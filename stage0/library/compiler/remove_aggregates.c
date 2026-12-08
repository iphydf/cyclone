#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1087
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_sint_type;
# 1169
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1174
void*Cyc_Absyn_strctq(struct _tuple0*);
void*Cyc_Absyn_unionq_type(struct _tuple0*);
# 1210
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,unsigned);
# 1212
struct Cyc_Absyn_Exp*Cyc_Absyn_char_exp(char,unsigned);
# 1217
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple0*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1233
struct Cyc_Absyn_Exp*Cyc_Absyn_lt_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1241
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,unsigned);
# 1246
struct Cyc_Absyn_Exp*Cyc_Absyn_seq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1253
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,_Bool,enum Cyc_Absyn_Coercion,unsigned);
# 1258
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1263
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
# 1278
struct Cyc_Absyn_Exp*Cyc_Absyn_set_type(struct Cyc_Absyn_Exp*,void*);
# 1283
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1291
struct Cyc_Absyn_Stmt*Cyc_Absyn_for_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
# 1294
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
# 1376
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);struct Cyc_Hashtable_Table;struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_Session_Session*sess;struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;unsigned lower_labels;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;_Bool c_fn_ptrs;void*fn_value_type_cache;};
# 137 "cyclone/library/compiler/toc.h"
struct _tuple0*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*);extern char Cyc_Toc_NewInfo[8U];struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;void*f2;};
# 42 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_array_type(void*);
# 98
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool,struct Cyc_Absyn_Exp*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 164 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);
# 50 "cyclone/library/compiler/remove_aggregates.cyc"
static struct Cyc_Absyn_Exp*Cyc_RemoveAggrs_deep_copy(struct Cyc_Absyn_Exp*e){_Bool _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;_T0= (_Bool)1;_T1= e;_T2= Cyc_Tcutil_deep_copy_exp(_T0,_T1);return _T2;}
# 54
static struct Cyc_Absyn_Exp*Cyc_RemoveAggrs_member_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,unsigned loc){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=20)goto _TL0;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f1;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= 
# 57
Cyc_Absyn_aggrarrow_exp(e1,f,loc);return _T3;}_TL0: _T4= 
# 59
Cyc_Absyn_aggrmember_exp(e,f,loc);return _T4;;}}
# 65
enum Cyc_RemoveAggrs_ExpContext{Cyc_RemoveAggrs_Initializer =0U,Cyc_RemoveAggrs_NewDest =1U,Cyc_RemoveAggrs_AggrField =2U,Cyc_RemoveAggrs_Other =3U};struct Cyc_RemoveAggrs_Env{enum Cyc_RemoveAggrs_ExpContext ctxt;struct Cyc_Absyn_Exp*dest;};
# 76
static struct Cyc_RemoveAggrs_Env Cyc_RemoveAggrs_other_env={Cyc_RemoveAggrs_Other,0};
# 78
static struct Cyc_RemoveAggrs_Env Cyc_RemoveAggrs_no_init(struct Cyc_RemoveAggrs_Env env){struct Cyc_RemoveAggrs_Env _T0;struct Cyc_RemoveAggrs_Env _T1;enum Cyc_RemoveAggrs_ExpContext _T2;int _T3;_T1= env;_T2= _T1.ctxt;_T3= (int)_T2;if(_T3!=0)goto _TL2;_T0= Cyc_RemoveAggrs_other_env;goto _TL3;_TL2: _T0= env;_TL3: return _T0;}
# 80
enum Cyc_RemoveAggrs_ExpResult{Cyc_RemoveAggrs_WasArray =0U,Cyc_RemoveAggrs_UsedInitializer =1U,Cyc_RemoveAggrs_OtherRes =2U};struct Cyc_RemoveAggrs_Result{enum Cyc_RemoveAggrs_ExpResult res;};
# 84
static struct Cyc_RemoveAggrs_Result Cyc_RemoveAggrs_remove_aggrs_exp(struct Cyc_Toc_TocContext*,struct Cyc_RemoveAggrs_Env,struct Cyc_Absyn_Exp*);
static void Cyc_RemoveAggrs_remove_aggrs_stmt(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);
# 87
static void Cyc_RemoveAggrs_noarray_remove_aggrs_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_RemoveAggrs_Env env,struct Cyc_Absyn_Exp*e){enum Cyc_RemoveAggrs_ExpResult _T0;int _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Exp_Warn_Warg_struct _T3;struct _fat_ptr _T4;
struct Cyc_RemoveAggrs_Result _T5=Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,env,e);enum Cyc_RemoveAggrs_ExpResult _T6;_T6= _T5.res;{enum Cyc_RemoveAggrs_ExpResult r=_T6;_T0= r;_T1= (int)_T0;
if(_T1!=0)goto _TL4;{struct Cyc_Warn_String_Warn_Warg_struct _T7;_T7.tag= 0;
({__typeof__(_tag_fat("remove_aggrs_exp -- unexpected array or comprehension: ",sizeof(char),56U))_T8=_tag_fat("remove_aggrs_exp -- unexpected array or comprehension: ",sizeof(char),56U);_T7.f1= _T8;});_T2= _T7;}{struct Cyc_Warn_String_Warn_Warg_struct _T7=_T2;{struct Cyc_Warn_Exp_Warn_Warg_struct _T8;_T8.tag= 4;_T8.f1= e;_T3= _T8;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T8=_T3;void*_T9[2];_T9[0]= & _T7;_T9[1]= & _T8;_T4= _tag_fat(_T9,sizeof(void*),2);Cyc_Warn_impos2(_T4);}}goto _TL5;_TL4: _TL5:;}}
# 93
static _Bool Cyc_RemoveAggrs_can_use_initializer(struct Cyc_Absyn_Exp*e,void*t){int _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;uintptr_t _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;_Bool _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;void*_TA;int _TB;_Bool _TC;_T1= e;_T2= _T1->topt;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL6;_T4= e;_T5= _T4->topt;_T6= Cyc_Tcutil_is_array_type(_T5);if(_T6)goto _TL6;else{goto _TL8;}_TL8: _T7= e;_T8= _T7->topt;_T9= 
_check_null(_T8);_TA= t;_TB= Cyc_Tcutil_typecmp(_T9,_TA);_T0= _TB==0;goto _TL7;_TL6: _T0= 0;_TL7: _TC= (_Bool)_T0;
# 94
return _TC;}struct _tuple13{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple13;struct _tuple0;extern void*Cyc_Absyn_unionq_type(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_unionq_type__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_unionq_type((struct _tuple0*)a0);}const struct _CycFn Cyc_Absyn_unionq_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_unionq_type__entry,(void(*)(void))Cyc_Absyn_unionq_type};extern void*Cyc_Absyn_strctq(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_strctq__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_strctq((struct _tuple0*)a0);}const struct _CycFn Cyc_Absyn_strctq__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_strctq__entry,(void(*)(void))Cyc_Absyn_strctq};
# 98
static struct Cyc_RemoveAggrs_Result Cyc_RemoveAggrs_remove_aggrs_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_RemoveAggrs_Env env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct Cyc_RemoveAggrs_Env _T9;enum Cyc_RemoveAggrs_ExpContext _TA;int _TB;struct Cyc_Absyn_Exp*_TC;void*_TD;void*_TE;_Bool _TF;struct _fat_ptr _T10;unsigned _T11;size_t _T12;size_t _T13;struct _fat_ptr _T14;unsigned char*_T15;const char*_T16;const char*_T17;unsigned _T18;size_t _T19;char _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_List_List*_T1C;struct _tuple13*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1F;struct Cyc_RemoveAggrs_Result _T20;struct Cyc_Absyn_Exp*_T21;char**_T22;char*_T23;char*_T24;struct Cyc_RemoveAggrs_Env _T25;enum Cyc_RemoveAggrs_ExpContext _T26;int _T27;struct Cyc_RemoveAggrs_Env _T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Exp*_T2A;void*_T2B;_Bool _T2C;struct Cyc_Toc_TocContext*_T2D;struct Cyc_RemoveAggrs_Env _T2E;struct Cyc_RemoveAggrs_Env _T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_RemoveAggrs_Env _T32;struct Cyc_Absyn_Exp*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_RemoveAggrs_Env _T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;void*_T40;struct Cyc_Toc_TocContext*_T41;struct Cyc_RemoveAggrs_Env _T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;void*_T45;struct Cyc_Absyn_Exp*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;_Bool _T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;void*_T4C;void*_T4D;struct _tuple0*_T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Stmt*_T51;struct Cyc_Absyn_Stmt*_T52;struct Cyc_Absyn_Stmt*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;int _T58;struct Cyc_RemoveAggrs_Env _T59;enum Cyc_RemoveAggrs_ExpContext _T5A;int _T5B;struct Cyc_RemoveAggrs_Env _T5C;enum Cyc_RemoveAggrs_ExpContext _T5D;int _T5E;const struct _CycFn*_T5F;struct Cyc_Absyn_Aggrdecl*_T60;uintptr_t _T61;struct Cyc_Absyn_Aggrdecl*_T62;enum Cyc_Absyn_AggrKind _T63;int _T64;void*_T65;void(*_T66)(void);void*(*_T67)(const struct _CycFn*self,void*);struct _tuple0*_T68;void*_T69;_Bool _T6A;struct _tuple0**_T6B;struct _tuple0**_T6C;struct _tuple0*_T6D;struct Cyc_Absyn_Exp*_T6E;void*_T6F;struct Cyc_RemoveAggrs_Env _T70;struct Cyc_Absyn_Exp*_T71;struct Cyc_RemoveAggrs_Env _T72;enum Cyc_RemoveAggrs_ExpContext _T73;int _T74;struct Cyc_Absyn_Exp*_T75;void*_T76;struct Cyc_List_List*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;struct _fat_ptr*_T7A;struct Cyc_Absyn_Exp*_T7B;struct Cyc_Absyn_Exp*_T7C;void*_T7D;void*_T7E;struct Cyc_Toc_TocContext*_T7F;struct Cyc_RemoveAggrs_Env _T80;struct Cyc_Absyn_Exp*_T81;struct Cyc_List_List*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;struct Cyc_List_List*_T85;void*_T86;struct _tuple13*_T87;struct _tuple13 _T88;struct Cyc_List_List*_T89;struct Cyc_List_List*_T8A;void*_T8B;struct _tuple13*_T8C;struct _tuple13 _T8D;struct Cyc_Absyn_Exp*_T8E;void*_T8F;struct Cyc_Warn_String_Warn_Warg_struct _T90;struct Cyc_Warn_Exp_Warn_Warg_struct _T91;struct Cyc_Warn_String_Warn_Warg_struct _T92;struct _fat_ptr _T93;struct Cyc_Absyn_Exp*_T94;struct Cyc_Absyn_Exp*_T95;void*_T96;void*_T97;struct Cyc_List_List*_T98;_Bool _T99;struct Cyc_Absyn_Exp*_T9A;struct _tuple0**_T9B;struct _tuple0*_T9C;void*_T9D;struct Cyc_Absyn_Stmt*_T9E;struct Cyc_Absyn_Stmt*_T9F;struct Cyc_Absyn_Stmt*_TA0;struct Cyc_Absyn_Stmt*_TA1;struct Cyc_Absyn_Exp*_TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_Absyn_Exp*_TA4;struct Cyc_Absyn_Exp*_TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Absyn_Exp*_TA8;void*_TA9;struct Cyc_Absyn_Exp*_TAA;struct Cyc_RemoveAggrs_Env _TAB;struct _fat_ptr _TAC;struct _fat_ptr _TAD;struct Cyc_RemoveAggrs_Env _TAE;struct Cyc_Absyn_Exp*_TAF;struct Cyc_Absyn_Exp*_TB0;void*_TB1;void*_TB2;int*_TB3;int _TB4;struct Cyc_Absyn_ArrayInfo _TB5;void*_TB6;struct Cyc_Absyn_ArrayInfo _TB7;struct Cyc_Absyn_Tqual _TB8;struct Cyc_Absyn_Exp*_TB9;void*_TBA;struct Cyc_List_List*_TBB;void*_TBC;struct Cyc_Absyn_Exp*_TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;struct Cyc_Absyn_Exp*_TC0;struct Cyc_Absyn_Exp*_TC1;void*_TC2;struct Cyc_Toc_TocContext*_TC3;struct Cyc_RemoveAggrs_Env _TC4;struct Cyc_Absyn_Exp*_TC5;struct Cyc_List_List*_TC6;struct Cyc_List_List*_TC7;void*_TC8;struct _tuple13*_TC9;struct _tuple13 _TCA;struct Cyc_List_List*_TCB;struct Cyc_List_List*_TCC;void*_TCD;struct _tuple13*_TCE;struct _tuple13 _TCF;struct Cyc_Absyn_Exp*_TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;void*_TD3;struct Cyc_List_List*_TD4;struct Cyc_Absyn_Exp*_TD5;struct Cyc_Absyn_Exp*_TD6;struct Cyc_Absyn_Exp*_TD7;struct Cyc_Absyn_Exp*_TD8;struct Cyc_RemoveAggrs_Env _TD9;struct _fat_ptr _TDA;struct _fat_ptr _TDB;struct Cyc_Absyn_Vardecl*_TDC;struct Cyc_Absyn_Exp*_TDD;void*_TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_Absyn_Exp*_TE0;void*_TE1;struct Cyc_Absyn_Exp*_TE2;struct Cyc_Absyn_Exp*_TE3;void*_TE4;struct Cyc_Absyn_Exp*_TE5;struct Cyc_Absyn_Exp*_TE6;void*_TE7;struct Cyc_Absyn_Exp*_TE8;struct Cyc_Absyn_Exp*_TE9;void*_TEA;struct Cyc_Absyn_Exp*_TEB;struct Cyc_RemoveAggrs_Env _TEC;struct Cyc_Absyn_Exp*_TED;struct Cyc_Absyn_Exp*_TEE;void*_TEF;void*_TF0;int*_TF1;int _TF2;struct Cyc_Absyn_ArrayInfo _TF3;void*_TF4;struct Cyc_Absyn_ArrayInfo _TF5;struct Cyc_Absyn_Tqual _TF6;struct Cyc_Absyn_Exp*_TF7;void*_TF8;struct Cyc_RemoveAggrs_Env _TF9;struct Cyc_Absyn_Exp*_TFA;struct Cyc_Absyn_Exp*_TFB;void*_TFC;struct Cyc_Absyn_Exp*_TFD;struct Cyc_Toc_TocContext*_TFE;struct Cyc_RemoveAggrs_Env _TFF;struct Cyc_Absyn_Exp*_T100;struct Cyc_Absyn_Exp*_T101;struct Cyc_Absyn_Exp*_T102;struct Cyc_Absyn_Exp*_T103;struct Cyc_Absyn_Stmt*_T104;_Bool _T105;struct Cyc_RemoveAggrs_Env _T106;struct Cyc_Absyn_Exp*_T107;struct Cyc_Absyn_Exp*_T108;struct Cyc_Absyn_Exp*_T109;void*_T10A;struct Cyc_Absyn_Exp*_T10B;struct Cyc_Absyn_Exp*_T10C;struct Cyc_Absyn_Exp*_T10D;void*_T10E;struct Cyc_Absyn_Exp*_T10F;struct Cyc_Absyn_Stmt*_T110;struct Cyc_Absyn_Stmt*_T111;struct Cyc_Absyn_Exp*_T112;struct _tuple0*_T113;void*_T114;struct Cyc_Absyn_Exp*_T115;struct Cyc_Absyn_Stmt*_T116;struct Cyc_Absyn_Stmt*_T117;struct Cyc_Absyn_Exp*_T118;void*_T119;struct Cyc_Absyn_Exp*_T11A;struct Cyc_Absyn_Stmt*_T11B;struct Cyc_Absyn_Stmt*_T11C;struct Cyc_Absyn_Exp*_T11D;struct Cyc_Absyn_Exp*_T11E;struct Cyc_RemoveAggrs_Env _T11F;struct Cyc_Warn_String_Warn_Warg_struct _T120;struct _fat_ptr _T121;struct Cyc_Absyn_Exp*_T122;struct Cyc_Absyn_Exp*_T123;struct Cyc_Toc_TocContext*_T124;struct Cyc_RemoveAggrs_Env _T125;struct Cyc_Absyn_Exp*_T126;struct Cyc_Toc_TocContext*_T127;struct Cyc_RemoveAggrs_Env _T128;struct Cyc_Absyn_Exp*_T129;struct Cyc_RemoveAggrs_Env _T12A;struct Cyc_RemoveAggrs_Env _T12B;struct Cyc_RemoveAggrs_Env _T12C;struct Cyc_Absyn_Exp*_T12D;struct Cyc_RemoveAggrs_Env _T12E;struct Cyc_Absyn_Exp*_T12F;struct Cyc_Toc_TocContext*_T130;struct Cyc_RemoveAggrs_Env _T131;struct Cyc_Absyn_Exp*_T132;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T133;struct Cyc_Absyn_VarargCallInfo*_T134;struct Cyc_Toc_TocContext*_T135;struct Cyc_RemoveAggrs_Env _T136;struct Cyc_List_List*_T137;void*_T138;struct Cyc_Absyn_Exp*_T139;struct Cyc_List_List*_T13A;struct Cyc_Warn_String_Warn_Warg_struct _T13B;struct Cyc_Warn_Exp_Warn_Warg_struct _T13C;struct _fat_ptr _T13D;struct Cyc_RemoveAggrs_Env _T13E;enum Cyc_RemoveAggrs_ExpContext _T13F;int _T140;_Bool _T141;struct Cyc_Absyn_Exp*_T142;struct Cyc_RemoveAggrs_Env _T143;struct Cyc_Absyn_Exp*_T144;struct Cyc_Absyn_Exp*_T145;struct Cyc_Absyn_Exp*_T146;struct Cyc_Absyn_Exp*_T147;struct Cyc_RemoveAggrs_Env _T148;enum Cyc_RemoveAggrs_ExpContext _T149;int _T14A;_Bool _T14B;struct Cyc_Absyn_Exp*_T14C;struct Cyc_RemoveAggrs_Env _T14D;struct Cyc_Absyn_Exp*_T14E;struct Cyc_Absyn_Exp*_T14F;struct Cyc_Absyn_Exp*_T150;struct Cyc_Absyn_Exp*_T151;void*_T152;void*_T153;struct Cyc_Absyn_Exp*_T154;struct Cyc_Absyn_Exp*_T155;struct Cyc_Absyn_Exp*_T156;struct Cyc_RemoveAggrs_Result _T157;
enum Cyc_RemoveAggrs_ExpResult res=2U;
_Bool did_assign=(_Bool)0;_T0= e;{
# 102
void*_T158=_T0->r;struct Cyc_Absyn_Stmt*_T159;struct Cyc_Absyn_Exp*_T15A;_Bool _T15B;struct Cyc_Absyn_Exp*_T15C;struct Cyc_Absyn_Vardecl*_T15D;struct Cyc_Absyn_Aggrdecl*_T15E;struct Cyc_List_List*_T15F;struct _tuple0*_T160;struct Cyc_Absyn_Exp*_T161;struct _fat_ptr _T162;_T1= (int*)_T158;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T158;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=10)goto _TLA;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T158;_T7= _T163->f1;_T8= _T7.String_c;_T162= _T8.val;}{struct _fat_ptr s=_T162;_T9= env;_TA= _T9.ctxt;_TB= (int)_TA;
# 105
if(_TB!=2)goto _TLC;_TC= e;_TD= _TC->topt;_TE= _check_null(_TD);_TF= Cyc_Tcutil_is_array_type(_TE);if(!_TF)goto _TLC;{
struct Cyc_List_List*dles=0;_T10= s;{
size_t n=_get_fat_size(_T10,sizeof(char));{
unsigned i=0U;_TL11: _T11= i;_T12= (size_t)_T11;_T13= n;if(_T12 < _T13)goto _TLF;else{goto _TL10;}
_TLF: _T14= s;_T15= _T14.curr;_T16= (const char*)_T15;_T17= _check_null(_T16);_T18= i;_T19= (size_t)_T18;_T1A= _T17[_T19];{struct Cyc_Absyn_Exp*c=Cyc_Absyn_char_exp(_T1A,0U);_T1B= c;
_T1B->topt= Cyc_Absyn_char_type;{struct Cyc_List_List*_T163=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T164=_cycalloc(sizeof(struct _tuple13));
_T164->f0= 0;_T164->f1= c;_T1D= (struct _tuple13*)_T164;}_T163->hd= _T1D;_T163->tl= dles;_T1C= (struct Cyc_List_List*)_T163;}dles= _T1C;}
# 108
i= i + 1;goto _TL11;_TL10:;}
# 113
dles= Cyc_List_imp_rev(dles);_T1E= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T163->tag= 25;
_T163->f1= dles;_T1F= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T163;}_T1E->r= (void*)_T1F;_T20= 
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,env,e);return _T20;}}_TLC: goto _LL0;}_TLA: goto _LL6;case 17: _LL6: goto _LL8;case 19: _LL8: goto _LLA;case 32: _LLA: goto _LLC;case 31: _LLC: goto _LLE;case 39: _LLE: goto _LL10;case 1: _LL10: goto _LL0;case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f2;}{struct Cyc_Absyn_Exp*e1=_T161;_T21= e;{
# 128
void*_T163=_T21->annot;void*_T164;struct Cyc_Absyn_Exp*_T165;_T22= (char**)_T163;_T23= *_T22;_T24= Cyc_Toc_NewInfo;if(_T23!=_T24)goto _TL12;{struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T166=(struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*)_T163;_T165= _T166->f1;_T164= _T166->f2;}{struct Cyc_Absyn_Exp*mexp=_T165;void*typ=_T164;_T25= env;_T26= _T25.ctxt;_T27= (int)_T26;
# 131
if(_T27!=0)goto _TL14;_T28= env;_T29= _T28.dest;_T2A= _check_null(_T29);_T2B= typ;_T2C= Cyc_RemoveAggrs_can_use_initializer(_T2A,_T2B);if(!_T2C)goto _TL14;_T2D= ctxt;{struct Cyc_RemoveAggrs_Env _T166;
_T166.ctxt= 1U;_T2F= env;_T166.dest= _T2F.dest;_T2E= _T166;}_T30= e1;Cyc_RemoveAggrs_remove_aggrs_exp(_T2D,_T2E,_T30);_T31= e;_T32= env;_T33= _T32.dest;_T34= mexp;_T35= 
Cyc_Absyn_assign_exp(_T33,_T34,0U);_T36= env;_T37= _T36.dest;_T38= _T37->topt;_T39= _check_null(_T38);_T3A= Cyc_Absyn_set_type(_T35,_T39);_T3B= e1;_T3C= Cyc_Absyn_seq_exp(_T3A,_T3B,0U);_T31->r= _T3C->r;_T3D= e;_T3E= e1;
# 136
_T3D->topt= _T3E->topt;
res= 1U;goto _LL41;_TL14: {
# 140
struct _tuple0*xvar=Cyc_Toc_temp_var(ctxt);_T3F= 
Cyc_Absyn_var_exp(xvar,0U);_T40= typ;{struct Cyc_Absyn_Exp*xexp=Cyc_Absyn_set_type(_T3F,_T40);_T41= ctxt;{struct Cyc_RemoveAggrs_Env _T166;
_T166.ctxt= 1U;_T166.dest= xexp;_T42= _T166;}_T43= e1;Cyc_RemoveAggrs_remove_aggrs_exp(_T41,_T42,_T43);{
struct Cyc_Absyn_Exp*body_exp=xexp;_T44= e;_T45= _T44->topt;
if(_T45==0)goto _TL16;_T46= e;_T47= _T46->topt;_T48= xexp;_T49= (_Bool)0;_T4A= 
# 146
Cyc_Absyn_cast_exp(_T47,_T48,_T49,1U,0U);_T4B= e;_T4C= _T4B->topt;_T4D= _check_null(_T4C);
# 145
body_exp= 
Cyc_Absyn_set_type(_T4A,_T4D);goto _TL17;_TL16: _TL17: _T4E= xvar;_T4F= typ;_T50= mexp;_T51= 
# 148
Cyc_Absyn_exp_stmt(e1,0U);_T52= Cyc_Absyn_exp_stmt(body_exp,0U);_T53= Cyc_Absyn_seq_stmt(_T51,_T52,0U);{
# 147
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T4E,_T4F,_T50,_T53,0U);_T54= e;_T55= 
# 149
Cyc_Absyn_stmt_exp(s,0U);_T54->r= _T55->r;goto _LL41;}}}}}_TL12: _T56= 
# 152
_tag_fat("removeAggrs: toc did not set a new-destination",sizeof(char),47U);_T57= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T56,_T57);_LL41:;}goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T158;_T160= _T163->f1;_T15F= _T163->f3;_T15E= _T163->f4;}{struct _tuple0*tdn=_T160;struct Cyc_List_List*dles=_T15F;struct Cyc_Absyn_Aggrdecl*sdopt=_T15E;
# 157
did_assign= (_Bool)1;_T59= env;_T5A= _T59.ctxt;_T5B= (int)_T5A;
if(_T5B==2)goto _TL18;_T5C= env;_T5D= _T5C.ctxt;_T5E= (int)_T5D;_T58= _T5E!=1;goto _TL19;_TL18: _T58= 0;_TL19: {_Bool do_stmt_exp=(_Bool)_T58;
struct Cyc_Absyn_Exp*dest;
struct _tuple0**v;_T60= sdopt;_T61= (uintptr_t)_T60;
if(!_T61)goto _TL1A;_T62= sdopt;_T63= _T62->kind;_T64= (int)_T63;if(_T64!=1)goto _TL1A;_T5F= & Cyc_Absyn_unionq_type__fn;goto _TL1B;_TL1A: _T5F= & Cyc_Absyn_strctq__fn;_TL1B: {const struct _CycFn*f=_T5F;{const struct _CycFn*_T163=f;_T66= _T163->call;_T67= (void*(*)(const struct _CycFn*self,void*))_T66;_T68= tdn;_T69= (void*)_T68;_T65= _T67(_T163,_T69);}{
void*ty=_T65;_T6A= do_stmt_exp;
if(!_T6A)goto _TL1C;{struct _tuple0**_T163=_cycalloc(sizeof(struct _tuple0*));
({__typeof__(Cyc_Toc_temp_var(ctxt))_T164=Cyc_Toc_temp_var(ctxt);*_T163= _T164;});_T6B= (struct _tuple0**)_T163;}v= _T6B;_T6C= v;_T6D= *_T6C;_T6E= 
Cyc_Absyn_var_exp(_T6D,0U);_T6F= ty;dest= Cyc_Absyn_set_type(_T6E,_T6F);goto _TL1D;
# 167
_TL1C: v= 0;_T70= env;_T71= _T70.dest;
dest= _check_null(_T71);_T72= env;_T73= _T72.ctxt;_T74= (int)_T73;
if(_T74!=1)goto _TL1E;_T75= 
Cyc_Absyn_deref_exp(dest,0U);_T76= ty;dest= Cyc_Absyn_set_type(_T75,_T76);goto _TL1F;_TL1E: _TL1F: _TL1D:{
# 173
struct Cyc_List_List*dles2=dles;_TL23: if(dles2!=0)goto _TL21;else{goto _TL22;}
_TL21: _T77= dles2;_T78= _T77->hd;{struct _tuple13*_T163=(struct _tuple13*)_T78;struct Cyc_Absyn_Exp*_T164;struct Cyc_List_List*_T165;{struct _tuple13 _T166=*_T163;_T165= _T166.f0;_T164= _T166.f1;}{struct Cyc_List_List*ds=_T165;struct Cyc_Absyn_Exp*field_exp=_T164;
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(ds);_T79= 
Cyc_RemoveAggrs_deep_copy(dest);_T7A= f;_T7B= Cyc_RemoveAggrs_member_exp(_T79,_T7A,0U);_T7C= field_exp;_T7D= _T7C->topt;_T7E= _check_null(_T7D);{struct Cyc_Absyn_Exp*field_dest=Cyc_Absyn_set_type(_T7B,_T7E);_T7F= ctxt;{struct Cyc_RemoveAggrs_Env _T166;
_T166.ctxt= 2U;_T166.dest= field_dest;_T80= _T166;}_T81= field_exp;Cyc_RemoveAggrs_remove_aggrs_exp(_T7F,_T80,_T81);}}}_T82= dles2;
# 173
dles2= _T82->tl;goto _TL23;_TL22:;}
# 180
if(dles!=0)goto _TL24;_T83= 
_tag_fat("zero-field aggregate",sizeof(char),21U);_T84= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T83,_T84);goto _TL25;_TL24: _TL25: _T85= dles;_T86= _T85->hd;_T87= (struct _tuple13*)_T86;_T88= *_T87;{
# 183
struct Cyc_Absyn_Exp*init_e=_T88.f1;_T89= dles;
dles= _T89->tl;_TL29: if(dles!=0)goto _TL27;else{goto _TL28;}
_TL27: _T8A= dles;_T8B= _T8A->hd;_T8C= (struct _tuple13*)_T8B;_T8D= *_T8C;{struct Cyc_Absyn_Exp*e2=_T8D.f1;_T8E= e2;_T8F= _T8E->topt;
if(_T8F!=0)goto _TL2A;{struct Cyc_Warn_String_Warn_Warg_struct _T163;_T163.tag= 0;
({__typeof__(_tag_fat("expression ",sizeof(char),12U))_T164=_tag_fat("expression ",sizeof(char),12U);_T163.f1= _T164;});_T90= _T163;}{struct Cyc_Warn_String_Warn_Warg_struct _T163=_T90;{struct Cyc_Warn_Exp_Warn_Warg_struct _T164;_T164.tag= 4;_T164.f1= e2;_T91= _T164;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T164=_T91;{struct Cyc_Warn_String_Warn_Warg_struct _T165;_T165.tag= 0;({__typeof__(_tag_fat(" missing type!",sizeof(char),15U))_T166=_tag_fat(" missing type!",sizeof(char),15U);_T165.f1= _T166;});_T92= _T165;}{struct Cyc_Warn_String_Warn_Warg_struct _T165=_T92;void*_T166[3];_T166[0]= & _T163;_T166[1]= & _T164;_T166[2]= & _T165;_T93= _tag_fat(_T166,sizeof(void*),3);Cyc_Warn_impos2(_T93);}}}goto _TL2B;_TL2A: _TL2B: _T94= 
Cyc_Absyn_seq_exp(init_e,e2,0U);_T95= e2;_T96= _T95->topt;_T97= _check_null(_T96);init_e= Cyc_Absyn_set_type(_T94,_T97);}_T98= dles;
# 184
dles= _T98->tl;goto _TL29;_TL28: _T99= do_stmt_exp;
# 190
if(!_T99)goto _TL2C;_T9A= e;_T9B= 
_check_null(v);_T9C= *_T9B;_T9D= ty;_T9E= 
Cyc_Absyn_exp_stmt(init_e,0U);_T9F= Cyc_Absyn_exp_stmt(dest,0U);_TA0= Cyc_Absyn_seq_stmt(_T9E,_T9F,0U);_TA1= 
# 191
Cyc_Absyn_declare_stmt(_T9C,_T9D,0,_TA0,0U);_TA2= Cyc_Absyn_stmt_exp(_TA1,0U);_T9A->r= _TA2->r;goto _TL2D;
# 196
_TL2C: _TA3= e;_TA4= init_e;_TA3->r= _TA4->r;_TA5= e;_TA6= init_e;
_TA5->topt= _TA6->topt;_TL2D: goto _LL0;}}}}}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T158;_T15F= _T163->f1;}{struct Cyc_List_List*dles=_T15F;
# 205
res= 0U;
if(dles!=0)goto _TL2E;_TA7= e;_TA8= 
Cyc_Absyn_signed_int_exp(0,0U);_TA9= Cyc_Absyn_sint_type;_TAA= Cyc_Absyn_set_type(_TA8,_TA9);*_TA7= *_TAA;goto _LL0;_TL2E: _TAB= env;{
# 210
enum Cyc_RemoveAggrs_ExpContext _T163=_TAB.ctxt;if(_T163!=Cyc_RemoveAggrs_Other)goto _TL30;_TAC= 
# 212
_tag_fat("remove-aggrs: Array_e in bad position",sizeof(char),38U);_TAD= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TAC,_TAD);goto _TL31;_TL30: goto _LL49;_TL31: _LL49:;}
# 216
did_assign= (_Bool)1;_TAE= env;_TAF= _TAE.dest;{
struct Cyc_Absyn_Exp*dest=_check_null(_TAF);
void*dest_type;_TB0= dest;_TB1= _TB0->topt;_TB2= 
_check_null(_TB1);{void*_T163=Cyc_Absyn_compress(_TB2);struct Cyc_Absyn_ArrayInfo _T164;_TB3= (int*)_T163;_TB4= *_TB3;if(_TB4!=5)goto _TL32;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T165=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T163;_T164= _T165->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T164;_TB5= ai;_TB6= _TB5.elt_type;_TB7= ai;_TB8= _TB7.tq;
# 221
dest_type= Cyc_Absyn_cstar_type(_TB6,_TB8);goto _LL4E;}_TL32: _TB9= dest;_TBA= _TB9->topt;
# 224
dest_type= _check_null(_TBA);goto _LL4E;_LL4E:;}{
# 228
int i=0;{
struct Cyc_List_List*dles2=dles;_TL37: if(dles2!=0)goto _TL35;else{goto _TL36;}
# 232
_TL35: _TBB= dles2;_TBC= _TBB->hd;{struct _tuple13*_T163=(struct _tuple13*)_TBC;struct Cyc_Absyn_Exp*_T164;{struct _tuple13 _T165=*_T163;_T164= _T165.f1;}{struct Cyc_Absyn_Exp*field_exp=_T164;_TBD= 
# 234
Cyc_RemoveAggrs_deep_copy(dest);_TBE= Cyc_Absyn_signed_int_exp(i,0U);_TBF= Cyc_Absyn_sint_type;_TC0= Cyc_Absyn_set_type(_TBE,_TBF);_TC1= Cyc_Absyn_subscript_exp(_TBD,_TC0,0U);_TC2= dest_type;{
# 233
struct Cyc_Absyn_Exp*fielddest=
Cyc_Absyn_set_type(_TC1,_TC2);_TC3= ctxt;{struct Cyc_RemoveAggrs_Env _T165;
# 236
_T165.ctxt= 2U;_T165.dest= fielddest;_TC4= _T165;}_TC5= field_exp;Cyc_RemoveAggrs_remove_aggrs_exp(_TC3,_TC4,_TC5);}}}_TC6= dles2;
# 229
dles2= _TC6->tl;i= i + 1;goto _TL37;_TL36:;}_TC7= dles;_TC8= _TC7->hd;_TC9= (struct _tuple13*)_TC8;_TCA= *_TC9;{
# 238
struct Cyc_Absyn_Exp*init_e=_TCA.f1;_TCB= dles;
dles= _TCB->tl;_TL3B: if(dles!=0)goto _TL39;else{goto _TL3A;}
_TL39: _TCC= dles;_TCD= _TCC->hd;_TCE= (struct _tuple13*)_TCD;_TCF= *_TCE;{struct Cyc_Absyn_Exp*e2=_TCF.f1;_TD0= 
Cyc_Absyn_seq_exp(init_e,e2,0U);_TD1= e2;_TD2= _TD1->topt;_TD3= _check_null(_TD2);init_e= Cyc_Absyn_set_type(_TD0,_TD3);}_TD4= dles;
# 239
dles= _TD4->tl;goto _TL3B;_TL3A: _TD5= e;_TD6= init_e;
# 243
_TD5->r= _TD6->r;_TD7= e;_TD8= init_e;
_TD7->topt= _TD8->topt;goto _LL0;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T158;_T15D= _T163->f1;_T161= _T163->f2;_T15C= _T163->f3;_T15B= _T163->f4;}{struct Cyc_Absyn_Vardecl*vd=_T15D;struct Cyc_Absyn_Exp*bd=_T161;struct Cyc_Absyn_Exp*body=_T15C;_Bool zero_term=_T15B;
# 250
did_assign= (_Bool)1;
res= 0U;_TD9= env;{
enum Cyc_RemoveAggrs_ExpContext _T163=_TD9.ctxt;if(_T163!=Cyc_RemoveAggrs_Other)goto _TL3C;_TDA= 
# 254
_tag_fat("remove-aggrs: comprehension in bad position",sizeof(char),44U);_TDB= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TDA,_TDB);goto _TL3D;_TL3C: goto _LL56;_TL3D: _LL56:;}{
# 258
struct _tuple0*max=Cyc_Toc_temp_var(ctxt);_TDC= vd;{
struct _tuple0*i=_TDC->name;_TDD= 
Cyc_Absyn_var_exp(i,0U);_TDE= Cyc_Absyn_sint_type;_TDF= Cyc_Absyn_set_type(_TDD,_TDE);_TE0= 
Cyc_Absyn_signed_int_exp(0,0U);_TE1= Cyc_Absyn_sint_type;_TE2= Cyc_Absyn_set_type(_TE0,_TE1);{
# 260
struct Cyc_Absyn_Exp*ea=Cyc_Absyn_assign_exp(_TDF,_TE2,0U);_TE3= 
# 263
Cyc_Absyn_var_exp(i,0U);_TE4= Cyc_Absyn_size_type;_TE5= Cyc_Absyn_set_type(_TE3,_TE4);_TE6= Cyc_Absyn_var_exp(max,0U);_TE7= Cyc_Absyn_size_type;_TE8= Cyc_Absyn_set_type(_TE6,_TE7);{
# 262
struct Cyc_Absyn_Exp*eb=
Cyc_Absyn_lt_exp(_TE5,_TE8,0U);_TE9= 
Cyc_Absyn_var_exp(i,0U);_TEA= Cyc_Absyn_size_type;_TEB= Cyc_Absyn_set_type(_TE9,_TEA);{struct Cyc_Absyn_Exp*ec=Cyc_Absyn_increment_exp(_TEB,0U,0U);_TEC= env;_TED= _TEC.dest;{
struct Cyc_Absyn_Exp*dest=_check_null(_TED);
void*dest_type;_TEE= dest;_TEF= _TEE->topt;_TF0= 
_check_null(_TEF);{void*_T163=Cyc_Absyn_compress(_TF0);struct Cyc_Absyn_ArrayInfo _T164;_TF1= (int*)_T163;_TF2= *_TF1;if(_TF2!=5)goto _TL3E;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T165=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T163;_T164= _T165->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T164;_TF3= ai;_TF4= _TF3.elt_type;_TF5= ai;_TF6= _TF5.tq;
# 269
dest_type= Cyc_Absyn_cstar_type(_TF4,_TF6);goto _LL5B;}_TL3E: _TF7= dest;_TF8= _TF7->topt;
# 272
dest_type= _check_null(_TF8);_LL5B:;}_TF9= env;_TFA= _TF9.dest;_TFB= 
# 274
Cyc_Absyn_var_exp(i,0U);_TFC= Cyc_Absyn_size_type;_TFD= Cyc_Absyn_set_type(_TFB,_TFC);{struct Cyc_Absyn_Exp*lval=Cyc_Absyn_subscript_exp(_TFA,_TFD,0U);
Cyc_Absyn_set_type(lval,dest_type);_TFE= ctxt;{struct Cyc_RemoveAggrs_Env _T163;
_T163.ctxt= 2U;({__typeof__(Cyc_RemoveAggrs_deep_copy(lval))_T164=Cyc_RemoveAggrs_deep_copy(lval);_T163.dest= _T164;});_TFF= _T163;}_T100= body;Cyc_RemoveAggrs_remove_aggrs_exp(_TFE,_TFF,_T100);_T101= ea;_T102= eb;_T103= ec;_T104= 
Cyc_Absyn_exp_stmt(body,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_for_stmt(_T101,_T102,_T103,_T104,0U);_T105= zero_term;
if(!_T105)goto _TL40;_T106= env;_T107= _T106.dest;_T108= 
# 286
Cyc_RemoveAggrs_deep_copy(_T107);_T109= Cyc_Absyn_var_exp(max,0U);_T10A= Cyc_Absyn_size_type;_T10B= Cyc_Absyn_set_type(_T109,_T10A);_T10C= Cyc_Absyn_subscript_exp(_T108,_T10B,0U);_T10D= 
Cyc_Absyn_signed_int_exp(0,0U);_T10E= Cyc_Absyn_sint_type;_T10F= Cyc_Absyn_set_type(_T10D,_T10E);{
# 285
struct Cyc_Absyn_Exp*ex=Cyc_Absyn_assign_exp(_T10C,_T10F,0U);_T110= s;_T111= 
# 288
Cyc_Absyn_exp_stmt(ex,0U);s= Cyc_Absyn_seq_stmt(_T110,_T111,0U);}goto _TL41;_TL40: _TL41:
# 292
 Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,bd);_T112= e;_T113= max;_T114= Cyc_Absyn_size_type;_T115= bd;_T116= 
# 294
Cyc_Absyn_declare_stmt(i,Cyc_Absyn_size_type,0,s,0U);_T117= 
# 293
Cyc_Absyn_declare_stmt(_T113,_T114,_T115,_T116,0U);_T118= 
# 295
Cyc_Absyn_signed_int_exp(0,0U);_T119= Cyc_Absyn_sint_type;_T11A= Cyc_Absyn_set_type(_T118,_T119);_T11B= Cyc_Absyn_exp_stmt(_T11A,0U);_T11C= 
# 293
Cyc_Absyn_seq_stmt(_T117,_T11B,0U);_T11D= Cyc_Absyn_stmt_exp(_T11C,0U);_T112->r= _T11D->r;_T11E= e;
# 298
_T11E->topt= Cyc_Absyn_sint_type;goto _LL0;}}}}}}}}}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}{struct Cyc_Absyn_Exp*bd=_T161;
# 302
did_assign= (_Bool)1;
res= 0U;_T11F= env;{
enum Cyc_RemoveAggrs_ExpContext _T163=_T11F.ctxt;if(_T163!=Cyc_RemoveAggrs_Other)goto _TL42;{struct Cyc_Warn_String_Warn_Warg_struct _T164;_T164.tag= 0;
# 306
({__typeof__(_tag_fat("remove-aggrs: no-init-comp in bad position",sizeof(char),43U))_T165=_tag_fat("remove-aggrs: no-init-comp in bad position",sizeof(char),43U);_T164.f1= _T165;});_T120= _T164;}{struct Cyc_Warn_String_Warn_Warg_struct _T164=_T120;void*_T165[1];_T165[0]= & _T164;_T121= _tag_fat(_T165,sizeof(void*),1);Cyc_Warn_impos2(_T121);}goto _TL43;_TL42: goto _LL60;_TL43: _LL60:;}_T122= e;_T123= bd;
# 311
*_T122= *_T123;goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;_T15C= _T163->f3;}{struct Cyc_Absyn_Exp*e1=_T161;struct Cyc_Absyn_Exp*e2=_T15C;
# 315
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e2);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;_T15C= _T163->f2;}{struct Cyc_Absyn_Exp*e1=_T161;struct Cyc_Absyn_Exp*e2=_T15C;
# 319
did_assign= (_Bool)1;
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);_T124= ctxt;_T125= 
Cyc_RemoveAggrs_no_init(env);_T126= e2;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T124,_T125,_T126);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;_T15C= _T163->f2;_T15A= _T163->f3;}{struct Cyc_Absyn_Exp*e1=_T161;struct Cyc_Absyn_Exp*e2=_T15C;struct Cyc_Absyn_Exp*e3=_T15A;
# 324
did_assign= (_Bool)1;
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);_T127= ctxt;_T128= 
Cyc_RemoveAggrs_no_init(env);_T129= e2;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T127,_T128,_T129);{struct Cyc_RemoveAggrs_Env _T163;_T12B= env;
_T163.ctxt= _T12B.ctxt;_T12C= env;_T12D= _T12C.dest;if(_T12D!=0)goto _TL44;_T163.dest= 0;goto _TL45;_TL44: _T12E= env;_T12F= _T12E.dest;({__typeof__(Cyc_RemoveAggrs_deep_copy(_T12F))_T164=Cyc_RemoveAggrs_deep_copy(_T12F);_T163.dest= _T164;});_TL45: _T12A= _T163;}{struct Cyc_RemoveAggrs_Env env3=_T12A;_T130= ctxt;_T131= 
Cyc_RemoveAggrs_no_init(env3);_T132= e3;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T130,_T131,_T132);goto _LL0;}}case 10: _T133= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T158;_T134= _T133->f3;if(_T134!=0)goto _TL46;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;_T15F= _T163->f2;}{struct Cyc_Absyn_Exp*e=_T161;struct Cyc_List_List*es=_T15F;
# 332
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e);_T15F= es;goto _LL24;}_TL46: goto _LL3F;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T158;_T15F= _T163->f2;}_LL24: {struct Cyc_List_List*es=_T15F;
# 335
_TL4B: if(es!=0)goto _TL49;else{goto _TL4A;}
_TL49: _T135= ctxt;_T136= Cyc_RemoveAggrs_other_env;_T137= es;_T138= _T137->hd;_T139= (struct Cyc_Absyn_Exp*)_T138;Cyc_RemoveAggrs_noarray_remove_aggrs_exp(_T135,_T136,_T139);_T13A= es;
# 335
es= _T13A->tl;goto _TL4B;_TL4A: goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;_T15C= _T163->f2;}{struct Cyc_Absyn_Exp*e1=_T161;struct Cyc_Absyn_Exp*e2=_T15C;_T161= e1;_T15C= e2;goto _LL28;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;_T15C= _T163->f2;}_LL28: {struct Cyc_Absyn_Exp*e1=_T161;struct Cyc_Absyn_Exp*e2=_T15C;_T161= e1;_T15C= e2;goto _LL2A;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;_T15C= _T163->f2;}_LL2A: {struct Cyc_Absyn_Exp*e1=_T161;struct Cyc_Absyn_Exp*e2=_T15C;
# 344
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e2);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}{struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL2E;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL30;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f2;}_LL30: {struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL32;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}_LL32: {struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL34;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}_LL34: {struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL36;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}_LL36: {struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL38;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}_LL38: {struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL3A;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}_LL3A: {struct Cyc_Absyn_Exp*e1=_T161;_T161= e1;goto _LL3C;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T158;_T161= _T163->f1;}_LL3C: {struct Cyc_Absyn_Exp*e1=_T161;
# 366
Cyc_RemoveAggrs_noarray_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e1);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T163=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T158;_T159= _T163->f1;}{struct Cyc_Absyn_Stmt*s=_T159;
# 371
Cyc_RemoveAggrs_remove_aggrs_stmt(ctxt,s);goto _LL0;}default: _LL3F:{struct Cyc_Warn_String_Warn_Warg_struct _T163;_T163.tag= 0;
# 375
({__typeof__(_tag_fat("bad exp after translation to C: ",sizeof(char),33U))_T164=_tag_fat("bad exp after translation to C: ",sizeof(char),33U);_T163.f1= _T164;});_T13B= _T163;}{struct Cyc_Warn_String_Warn_Warg_struct _T163=_T13B;{struct Cyc_Warn_Exp_Warn_Warg_struct _T164;_T164.tag= 4;_T164.f1= e;_T13C= _T164;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T164=_T13C;void*_T165[2];_T165[0]= & _T163;_T165[1]= & _T164;_T13D= _tag_fat(_T165,sizeof(void*),2);Cyc_Warn_impos2(_T13D);}}}_LL0:;}_T13E= env;_T13F= _T13E.ctxt;_T140= (int)_T13F;
# 377
if(_T140!=2)goto _TL4C;_T141= did_assign;if(_T141)goto _TL4C;else{goto _TL4E;}
_TL4E: _T142= e;_T143= env;_T144= _T143.dest;_T145= _check_null(_T144);_T146= Cyc_RemoveAggrs_deep_copy(e);_T147= Cyc_Absyn_assign_exp(_T145,_T146,0U);_T142->r= _T147->r;goto _TL4D;_TL4C: _TL4D: _T148= env;_T149= _T148.ctxt;_T14A= (int)_T149;
if(_T14A!=1)goto _TL4F;_T14B= did_assign;if(_T14B)goto _TL4F;else{goto _TL51;}
_TL51: _T14C= e;_T14D= env;_T14E= _T14D.dest;_T14F= 
_check_null(_T14E);_T150= Cyc_Absyn_deref_exp(_T14F,0U);_T151= e;_T152= _T151->topt;_T153= _check_null(_T152);_T154= Cyc_Absyn_set_type(_T150,_T153);_T155= Cyc_RemoveAggrs_deep_copy(e);_T156= Cyc_Absyn_assign_exp(_T154,_T155,0U);
# 380
_T14C->r= _T156->r;goto _TL50;_TL4F: _TL50:{struct Cyc_RemoveAggrs_Result _T158;
# 383
_T158.res= res;_T157= _T158;}return _T157;}
# 390
static _Bool Cyc_RemoveAggrs_remove_aggrs_stmt_f1(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){_Bool _T0;
Cyc_RemoveAggrs_remove_aggrs_exp(ctxt,Cyc_RemoveAggrs_other_env,e);_T0= (_Bool)0;
return _T0;}
# 394
static _Bool Cyc_RemoveAggrs_remove_aggrs_stmt_f2(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Vardecl*_T6;enum Cyc_Absyn_Scope _T7;int _T8;_Bool _T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Toc_TocContext*_T10;struct Cyc_RemoveAggrs_Env _T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_Absyn_Exp*_T14;enum Cyc_RemoveAggrs_ExpResult _T15;int _T16;enum Cyc_RemoveAggrs_ExpResult _T17;int _T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Decl*_T1A;struct Cyc_Absyn_Vardecl*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Stmt*_T1E;struct Cyc_Absyn_Stmt*_T1F;struct Cyc_Absyn_Stmt*_T20;struct Cyc_Absyn_Stmt*_T21;struct Cyc_Absyn_Vardecl*_T22;_Bool _T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_Absyn_Fndecl*_T25;struct Cyc_Absyn_Stmt*_T26;_Bool _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;_Bool _T2A;_T0= s;{
void*_T2B=_T0->r;struct Cyc_Absyn_Stmt*_T2C;struct Cyc_Absyn_Decl*_T2D;_T1= (int*)_T2B;_T2= *_T1;if(_T2!=12)goto _TL52;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2E=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2B;_T2D= _T2E->f1;_T2C= _T2E->f2;}{struct Cyc_Absyn_Decl*d=_T2D;struct Cyc_Absyn_Stmt*s2=_T2C;
# 397
Cyc_RemoveAggrs_remove_aggrs_stmt(ctxt,s2);_T3= d;{
void*_T2E=_T3->r;struct Cyc_Absyn_Fndecl*_T2F;struct Cyc_Absyn_Vardecl*_T30;_T4= (int*)_T2E;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2E;_T30= _T31->f1;}{struct Cyc_Absyn_Vardecl*vd=_T30;_T6= vd;_T7= _T6->sc;_T8= (int)_T7;
# 400
if(_T8!=0)goto _TL55;_T9= (_Bool)0;
return _T9;_TL55: _TA= vd;_TB= _TA->initializer;
# 409
if(_TB==0)goto _TL57;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T31=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T31->tag= 4;
_T31->f1= vd;_TC= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T31;}_TD= (void*)_TC;{struct Cyc_Absyn_Exp*var_exp=Cyc_Absyn_varb_exp(_TD,0U);_TE= var_exp;_TF= vd;
_TE->topt= _TF->type;_T10= ctxt;{struct Cyc_RemoveAggrs_Env _T31;
_T31.ctxt= 0U;_T31.dest= var_exp;_T11= _T31;}_T12= vd;_T13= _T12->initializer;_T14= _check_null(_T13);{struct Cyc_RemoveAggrs_Result _T31=Cyc_RemoveAggrs_remove_aggrs_exp(_T10,_T11,_T14);enum Cyc_RemoveAggrs_ExpResult _T32;_T32= _T31.res;{enum Cyc_RemoveAggrs_ExpResult r=_T32;_T15= r;_T16= (int)_T15;
if(_T16==0)goto _TL5B;else{goto _TL5C;}_TL5C: _T17= r;_T18= (int)_T17;if(_T18==1)goto _TL5B;else{goto _TL59;}
_TL5B: _T19= s;_T1A= d;_T1B= vd;_T1C= _T1B->initializer;_T1D= _check_null(_T1C);_T1E= Cyc_Absyn_exp_stmt(_T1D,0U);_T1F= s2;_T20= Cyc_Absyn_seq_stmt(_T1E,_T1F,0U);_T21= Cyc_Absyn_decl_stmt(_T1A,_T20,0U);_T19->r= _T21->r;_T22= vd;
_T22->initializer= 0;goto _TL5A;_TL59: _TL5A:;}}}goto _TL58;_TL57: _TL58: _T23= (_Bool)0;
# 418
return _T23;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2E;_T2F= _T31->f1;}{struct Cyc_Absyn_Fndecl*fd=_T2F;_T24= ctxt;_T25= fd;_T26= _T25->body;
# 420
Cyc_RemoveAggrs_remove_aggrs_stmt(_T24,_T26);_T27= (_Bool)0;
return _T27;}default: _T28= 
# 423
_tag_fat("bad local declaration after xlation to C",sizeof(char),41U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T28,_T29);};}}goto _TL53;_TL52: _T2A= (_Bool)1;
# 426
return _T2A;_TL53:;}}static _Bool Cyc_RemoveAggrs_remove_aggrs_stmt_f1(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);static void*Cyc_RemoveAggrs_remove_aggrs_stmt_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_RemoveAggrs_remove_aggrs_stmt_f1((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_RemoveAggrs_remove_aggrs_stmt_f1__fn={(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f1__entry,(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f1};static _Bool Cyc_RemoveAggrs_remove_aggrs_stmt_f2(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);static void*Cyc_RemoveAggrs_remove_aggrs_stmt_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_RemoveAggrs_remove_aggrs_stmt_f2((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_RemoveAggrs_remove_aggrs_stmt_f2__fn={(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f2__entry,(void(*)(void))Cyc_RemoveAggrs_remove_aggrs_stmt_f2};
# 429
static void Cyc_RemoveAggrs_remove_aggrs_stmt(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_RemoveAggrs_remove_aggrs_stmt_f1__fn;_T1= & Cyc_RemoveAggrs_remove_aggrs_stmt_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= s;
Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 433
struct Cyc_List_List*Cyc_RemoveAggrs_remove_aggrs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Fndecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;struct Cyc_Toc_TocContext*_T8;struct Cyc_Absyn_Fndecl*_T9;struct Cyc_Absyn_Stmt*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;{
struct Cyc_List_List*ds2=ds;_TL60: if(ds2!=0)goto _TL5E;else{goto _TL5F;}
_TL5E: _T0= ds2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T11=_T2->r;struct Cyc_Absyn_Fndecl*_T12;_T3= (int*)_T11;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T13=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T11;_T12= _T13->f1;}{struct Cyc_Absyn_Fndecl*fd=_T12;_T5= fd;_T6= _T5->orig_scope;_T7= (int)_T6;
# 437
if(_T7==4)goto _TL62;_T8= ctxt;_T9= fd;_TA= _T9->body;
Cyc_RemoveAggrs_remove_aggrs_stmt(_T8,_TA);goto _TL63;_TL62: _TL63: goto _LL0;}case 0: goto _LL6;case 5: _LL6: goto _LL8;case 7: _LL8: goto _LLA;case 8: _LLA: goto _LL0;case 4: goto _LLE;case 6: _LLE: goto _LL10;case 2: _LL10: goto _LL12;case 3: _LL12: _TB= 
# 449
_tag_fat("Cyclone decl after xlation to C",sizeof(char),32U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);case 9: goto _LL16;case 10: _LL16: goto _LL18;case 11: _LL18: goto _LL1A;case 12: _LL1A: goto _LL1C;case 13: _LL1C: goto _LL1E;case 14: _LL1E: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: _TD= 
# 458
_tag_fat("translation unit after xlation to C",sizeof(char),36U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD,_TE);}_LL0:;}_TF= ds2;
# 434
ds2= _TF->tl;goto _TL60;_TL5F:;}_T10= ds;
# 460
return _T10;}
