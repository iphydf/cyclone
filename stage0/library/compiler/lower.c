#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1087
void*Cyc_Absyn_compress(void*);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_typeof_type(struct Cyc_Absyn_Exp*);
# 1165
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1207
struct Cyc_Absyn_Exp*Cyc_Absyn_true_exp(unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_false_exp(unsigned);
# 1210
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1217
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple0*,unsigned);
# 1222
struct Cyc_Absyn_Exp*Cyc_Absyn_primop_exp(enum Cyc_Absyn_Primop,struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_prim1_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_prim2_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1226
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1241
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1248
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
# 1253
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,_Bool,enum Cyc_Absyn_Coercion,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1258
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1271
struct Cyc_Absyn_Exp*Cyc_Absyn_unresolvedmem_exp(struct Cyc_Core_Opt*,struct Cyc_List_List*,unsigned);
# 1282
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1286
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1292
struct Cyc_Absyn_Stmt*Cyc_Absyn_switch_stmt(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
# 1294
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
# 1296
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,unsigned);
# 1298
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,unsigned);
# 1312
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1373
struct _tuple0*Cyc_Absyn_binding2qvar(void*);struct Cyc_Hashtable_Table;struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_Session_Session*sess;struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;unsigned lower_labels;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;_Bool c_fn_ptrs;void*fn_value_type_cache;};
# 137 "cyclone/library/compiler/toc.h"
struct _tuple0*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 92
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*);
# 98 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool,struct Cyc_Absyn_Exp*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);struct Cyc_Lower_Env{struct Cyc_List_List*stmts;struct Cyc_List_List*temps;struct Cyc_Absyn_Exp*assign_last_exp;struct _fat_ptr*break_label;struct _fat_ptr*continue_label;};
# 61 "cyclone/library/compiler/lower.cyc"
static struct Cyc_Lower_Env*Cyc_Lower_new_env (void){struct Cyc_Lower_Env*_T0;{struct Cyc_Lower_Env*_T1=_cycalloc(sizeof(struct Cyc_Lower_Env));
_T1->stmts= 0;
_T1->temps= 0;
_T1->assign_last_exp= 0;
_T1->break_label= 0;
_T1->continue_label= 0;_T0= (struct Cyc_Lower_Env*)_T1;}
# 62
return _T0;}
# 69
static struct Cyc_Absyn_Stmt*Cyc_Lower_rev_seq_stmts(struct Cyc_List_List*ss){struct Cyc_Absyn_Stmt*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Stmt*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Absyn_Stmt*_TB;void*_TC;int*_TD;int _TE;struct _fat_ptr*_TF;struct Cyc_Absyn_Stmt*_T10;struct Cyc_Absyn_Stmt*_T11;unsigned _T12;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Stmt*_T14;struct Cyc_Absyn_Stmt*_T15;unsigned _T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Stmt*_T18;
if(ss!=0)goto _TL0;_T0= 
Cyc_Absyn_skip_stmt(0U);return _T0;_TL0: _T1= ss;_T2= _T1->hd;{
struct Cyc_Absyn_Stmt*res=(struct Cyc_Absyn_Stmt*)_T2;_T3= ss;
ss= _T3->tl;_TL5: if(ss!=0)goto _TL3;else{goto _TL4;}
_TL3: _T4= ss;_T5= _T4->hd;{struct Cyc_Absyn_Stmt*s=(struct Cyc_Absyn_Stmt*)_T5;_T6= s;{
void*_T19=_T6->r;struct _fat_ptr*_T1A;_T7= (int*)_T19;_T8= *_T7;switch(_T8){case 0: goto _TL2;case 13: _T9= (struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T19;_TA= _T9->f2;_TB= (struct Cyc_Absyn_Stmt*)_TA;_TC= _TB->r;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL7;{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T19;_T1A= _T1B->f1;}{struct _fat_ptr*x=_T1A;_TF= x;_T10= res;_T11= s;_T12= _T11->loc;
# 79
res= Cyc_Absyn_label_stmt(_TF,_T10,_T12);goto _TL2;}_TL7: goto _LL5;default: _LL5: _T13= s;_T14= res;_T15= s;_T16= _T15->loc;
# 82
res= Cyc_Absyn_seq_stmt(_T13,_T14,_T16);};}}_TL2: _T17= ss;
# 73
ss= _T17->tl;goto _TL5;_TL4: _T18= res;
# 85
return _T18;}}
# 88
static struct Cyc_Absyn_Exp*Cyc_Lower_deep_copy(struct Cyc_Absyn_Exp*e){_Bool _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;_T0= (_Bool)1;_T1= e;_T2= Cyc_Tcutil_deep_copy_exp(_T0,_T1);return _T2;}
# 91
static void Cyc_Lower_print_env(struct Cyc_Lower_Env*env){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_Lower_Env*_T3;struct Cyc_List_List*_T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Stmt*_T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= Cyc_stderr;_T1= 
_tag_fat("env->stmts:\n",sizeof(char),13U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);_T3= env;_T4= _T3->stmts;{
struct Cyc_List_List*ss=Cyc_List_rev(_T4);_TLC: if(ss!=0)goto _TLA;else{goto _TLB;}
_TLA:{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;_T6= ss;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Stmt*)_T7;({__typeof__(Cyc_Absynpp_stmt2string(_T8))_T11=Cyc_Absynpp_stmt2string(_T8);_T10.f1= _T11;});_T5= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T5;void*_T11[1];_T11[0]= & _T10;_T9= Cyc_stderr;_TA= _tag_fat("%s\n",sizeof(char),4U);_TB= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_T9,_TA,_TB);}_TC= ss;
# 93
ss= _TC->tl;goto _TLC;_TLB:;}_TD= Cyc_stderr;_TE= 
# 95
_tag_fat("-------------\n\n",sizeof(char),16U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD,_TE,_TF);}
# 99
static struct Cyc_Absyn_Stmt*Cyc_Lower_assign_it(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Stmt*_T2;
struct Cyc_Absyn_Exp*e=Cyc_Absyn_assign_exp(e1,e2,loc);_T0= e;_T1= e1;
# 102
_T0->topt= _T1->topt;_T2= 
Cyc_Absyn_exp_stmt(e,loc);return _T2;}
# 106
static struct Cyc_Absyn_Exp*Cyc_Lower_get_assign_last_exp(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct Cyc_Absyn_Exp*_T1;_T0= env;_T1= _T0->assign_last_exp;return _T1;}
# 108
static void Cyc_Lower_set_assign_last_exp(struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Lower_Env*_T0;_T0= env;_T0->assign_last_exp= e;}
# 110
static struct _fat_ptr*Cyc_Lower_get_break_label(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct _fat_ptr*_T1;_T0= env;_T1= _T0->break_label;return _T1;}
# 112
static struct _fat_ptr*Cyc_Lower_get_continue_label(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct _fat_ptr*_T1;_T0= env;_T1= _T0->continue_label;return _T1;}struct _tuple14{struct _fat_ptr*f0;struct _fat_ptr*f1;};
# 114
static struct _tuple14 Cyc_Lower_get_loop_labels(struct Cyc_Lower_Env*env){struct _tuple14 _T0;struct Cyc_Lower_Env*_T1;struct Cyc_Lower_Env*_T2;{struct _tuple14 _T3;_T1= env;
_T3.f0= _T1->continue_label;_T2= env;_T3.f1= _T2->break_label;_T0= _T3;}return _T0;}
# 118
static struct Cyc_Lower_Env*Cyc_Lower_set_loop_labels(struct Cyc_Lower_Env*env,struct _fat_ptr*continue_lab,struct _fat_ptr*break_lab){struct Cyc_Lower_Env*_T0;struct Cyc_Lower_Env*_T1;struct Cyc_Lower_Env*_T2;_T0= env;
_T0->continue_label= continue_lab;_T1= env;
_T1->break_label= break_lab;_T2= env;
return _T2;}
# 124
static struct Cyc_List_List*Cyc_Lower_prev_stmts(struct Cyc_Lower_Env*env){struct Cyc_Lower_Env*_T0;struct Cyc_List_List*_T1;_T0= env;_T1= _T0->stmts;return _T1;}
# 126
static void Cyc_Lower_set_prev_stmts(struct Cyc_Lower_Env*env,struct Cyc_List_List*ss){struct Cyc_Lower_Env*_T0;_T0= env;_T0->stmts= ss;}
# 129
static struct _fat_ptr*Cyc_Lower_new_label(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env){struct Cyc_Toc_TocContext*_T0;unsigned _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;_T0= ctxt;_T1= _T0->lower_labels;
_T0->lower_labels= _T1 + 1;{unsigned c=_T1;{struct _fat_ptr*_T7=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T8;_T8.tag= 1;
# 132
_T8.f1= c;_T4= _T8;}{struct Cyc_Int_pa_PrintArg_struct _T8=_T4;void*_T9[1];_T9[0]= & _T8;_T5= _tag_fat("_TL%X",sizeof(char),6U);_T6= _tag_fat(_T9,sizeof(void*),1);_T3= Cyc_aprintf(_T5,_T6);}*_T7= _T3;_T2= (struct _fat_ptr*)_T7;}return _T2;}}
# 138
static _Bool Cyc_Lower_is_macro(struct Cyc_Toc_TocContext*ctxt,struct _tuple0*x){struct _tuple0*_T0;struct _tuple0*_T1;union Cyc_Absyn_Nmspace _T2;struct _union_Nmspace_Loc_n _T3;unsigned _T4;struct _tuple0*_T5;struct Cyc_Toc_TocContext*_T6;struct _fat_ptr _T7;int _T8;size_t _T9;size_t _TA;struct _fat_ptr*_TB;struct Cyc_Toc_TocContext*_TC;struct _fat_ptr _TD;int _TE;size_t _TF;unsigned char*_T10;struct _fat_ptr**_T11;struct _fat_ptr*_T12;int _T13;_Bool _T14;_Bool _T15;{struct _fat_ptr*_T16;_T0= x;_T1= (struct _tuple0*)_T0;_T2= _T1->f0;_T3= _T2.Loc_n;_T4= _T3.tag;if(_T4!=4)goto _TLD;_T5= x;{struct _tuple0 _T17=*_T5;_T16= _T17.f1;}{struct _fat_ptr*v=_T16;_T6= 
# 141
_check_null(ctxt);_T7= _T6->globals;{size_t n=_get_fat_size(_T7,sizeof(struct _fat_ptr*));{
int i=0;_TL12: _T8= i;_T9= (size_t)_T8;_TA= n;if(_T9 < _TA)goto _TL10;else{goto _TL11;}
_TL10: _TB= v;_TC= ctxt;_TD= _TC->globals;_TE= i;_TF= (size_t)_TE;_T10= _check_fat_subscript(_TD,sizeof(struct _fat_ptr*),_TF);_T11= (struct _fat_ptr**)_T10;_T12= *_T11;_T13= Cyc_strptrcmp(_TB,_T12);if(_T13!=0)goto _TL13;_T14= (_Bool)1;
return _T14;_TL13:
# 142
 i= i + 1;goto _TL12;_TL11:;}goto _LL0;}}_TLD: goto _LL0;_LL0:;}_T15= (_Bool)0;
# 149
return _T15;}struct _tuple15{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple0;
# 155
static struct _tuple15 Cyc_Lower_fresh_var(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;struct Cyc_Toc_TocContext*_T5;struct _tuple0*_T6;_Bool _T7;void*_T8;int*_T9;unsigned _TA;void*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Vardecl*_T10;_Bool _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Session_Session*_T14;struct Cyc_Warn_Context*_T15;struct Cyc_Absyn_Exp*_T16;unsigned _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_Absyn_Exp*_T1A;int*_T1B;unsigned _T1C;struct Cyc_Absyn_ArrayInfo _T1D;struct Cyc_Absyn_ArrayInfo _T1E;struct Cyc_Absyn_Tqual _T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Lower_Env*_T21;struct Cyc_List_List*_T22;struct Cyc_Lower_Env*_T23;struct _tuple15 _T24;
void*t;
# 158
LOOP: _T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL15;{
_Bool ism=(_Bool)0;_T2= e;{
void*_T25=_T2->r;void*_T26;_T3= (int*)_T25;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T25;_T26= _T27->f1;}{void*b=_T26;_T5= ctxt;_T6= 
# 163
Cyc_Absyn_binding2qvar(b);_T7= Cyc_Lower_is_macro(_T5,_T6);if(!_T7)goto _TL18;
ism= (_Bool)1;goto _TL19;_TL18: _TL19: goto _LL0;{struct Cyc_Absyn_Vardecl*_T27;_T8= b;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 1: _TB= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TB;_T27= _T28->f1;}{struct Cyc_Absyn_Vardecl*vd=_T27;_T27= vd;goto _LL11;}case 3: _TC= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TC;_T27= _T28->f1;}_LL11: {struct Cyc_Absyn_Vardecl*vd=_T27;_T27= vd;goto _LL13;}case 4: _TD= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TD;_T27= _T28->f1;}_LL13: {struct Cyc_Absyn_Vardecl*vd=_T27;_T27= vd;goto _LL15;}case 5: _TE= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TE;_T27= _T28->f1;}_LL15: {struct Cyc_Absyn_Vardecl*vd=_T27;_TF= e;_T10= vd;
# 174
_TF->topt= _T10->type;goto LOOP;}default: goto _LLD;}_LLD:;}goto _LL0;}case 17:
# 181
 ism= (_Bool)1;goto _LL0;case 0:
# 184
 ism= (_Bool)1;goto _LL0;case 2:
# 187
 ism= (_Bool)1;goto _LL0;case 13:
# 190
 ism= (_Bool)1;goto _LL0;default: goto _LL0;}_LL0:;}_T11= ism;
# 195
if(_T11)goto _TL1B;else{goto _TL1D;}
_TL1D:{struct Cyc_String_pa_PrintArg_struct _T25;_T25.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(e))_T26=Cyc_Absynpp_exp2string(e);_T25.f1= _T26;});_T12= _T25;}{struct Cyc_String_pa_PrintArg_struct _T25=_T12;void*_T26[1];_T26[0]= & _T25;_T13= 
# 196
_check_null(ctxt);_T14= _T13->sess;_T15= _T14->diag;_T16= e;_T17= _T16->loc;_T18= _tag_fat("expression missing type: %s",sizeof(char),28U);_T19= _tag_fat(_T26,sizeof(void*),1);Cyc_Warn_warning(_T15,36U,_T17,_T18,_T19);}goto _TL1C;_TL1B: _TL1C:
# 198
 t= Cyc_Absyn_typeof_type(e);}goto _TL16;
# 200
_TL15: _T1A= e;t= _T1A->topt;_TL16:{
# 202
void*_T25=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tqual _T26;void*_T27;_T1B= (int*)_T25;_T1C= *_T1B;switch(_T1C){case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T25;_T1D= _T28->f1;_T27= _T1D.elt_type;_T1E= _T28->f1;_T26= _T1E.tq;}{void*t2=_T27;struct Cyc_Absyn_Tqual tq=_T26;
# 204
t= Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);goto _LL18;}case 6:{struct Cyc_Absyn_Tqual _T28;
# 207
_T28.print_const= (_Bool)0;_T28.q_volatile= (_Bool)0;_T28.q_restrict= (_Bool)0;_T28.real_const= (_Bool)0;_T28.loc= 0U;_T1F= _T28;}{struct Cyc_Absyn_Tqual tq=_T1F;
t= Cyc_Absyn_star_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);goto _LL18;}default: goto _LL18;}_LL18:;}{
# 213
struct _tuple0*v=Cyc_Toc_temp_var(ctxt);
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,v,t,0,0);
struct Cyc_Absyn_Exp*e=Cyc_Absyn_var_exp(v,0U);_T20= e;
_T20->topt= t;_T21= env;{struct Cyc_List_List*_T25=_cycalloc(sizeof(struct Cyc_List_List));
_T25->hd= vd;_T23= env;_T25->tl= _T23->temps;_T22= (struct Cyc_List_List*)_T25;}_T21->temps= _T22;{struct _tuple15 _T25;
_T25.f0= vd;_T25.f1= e;_T24= _T25;}return _T24;}}
# 222
static void Cyc_Lower_emit_stmt(struct Cyc_Lower_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Lower_Env*_T0;struct Cyc_List_List*_T1;struct Cyc_Lower_Env*_T2;_T0= env;{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));_T3->hd= s;_T2= env;_T3->tl= _T2->stmts;_T1= (struct Cyc_List_List*)_T3;}_T0->stmts= _T1;}
# 224
static void Cyc_Lower_emit_assign(struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*lhs,struct Cyc_Absyn_Exp*rhs,unsigned loc){struct Cyc_Lower_Env*_T0;struct Cyc_Absyn_Stmt*_T1;_T0= env;_T1= 
Cyc_Lower_assign_it(lhs,rhs,loc);Cyc_Lower_emit_stmt(_T0,_T1);}
# 228
static void Cyc_Lower_emit_label(struct Cyc_Lower_Env*env,struct _fat_ptr*label,unsigned loc){struct Cyc_Lower_Env*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Stmt*_T2;unsigned _T3;struct Cyc_Absyn_Stmt*_T4;_T0= env;_T1= label;_T2= 
Cyc_Absyn_skip_stmt(0U);_T3= loc;_T4= Cyc_Absyn_label_stmt(_T1,_T2,_T3);Cyc_Lower_emit_stmt(_T0,_T4);}
# 233
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,_Bool,_Bool,struct Cyc_Absyn_Exp*);
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs_subs(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*);
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_lhs(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*);
# 237
static void Cyc_Lower_lower_cond(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*,struct _fat_ptr*,struct _fat_ptr*,unsigned);
static struct _fat_ptr*Cyc_Lower_lower_true(struct Cyc_Toc_TocContext*,struct Cyc_Lower_Env*,struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
static struct Cyc_Absyn_Fndecl*Cyc_Lower_lower_fn(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Fndecl*);struct _tuple16{struct _fat_ptr*f0;struct _fat_ptr*f1;struct _fat_ptr*f2;};
# 246
static _Bool Cyc_Lower_lower_stmt(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;_Bool _T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Lower_Env*_T5;_Bool _T6;_Bool _T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Lower_Env*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Lower_Env*_TC;_Bool _TD;_Bool _TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;_Bool _T11;struct Cyc_Toc_TocContext*_T12;struct Cyc_Lower_Env*_T13;_Bool _T14;_Bool _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Lower_Env*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Stmt*_T19;unsigned _T1A;struct Cyc_Absyn_Stmt*_T1B;struct Cyc_Lower_Env*_T1C;struct Cyc_Absyn_Stmt*_T1D;unsigned _T1E;struct Cyc_Absyn_Stmt*_T1F;_Bool _T20;struct _tuple14 _T21;struct Cyc_Toc_TocContext*_T22;struct Cyc_Lower_Env*_T23;struct Cyc_Absyn_Exp*_T24;struct _fat_ptr*_T25;struct Cyc_Absyn_Stmt*_T26;unsigned _T27;struct Cyc_Lower_Env*_T28;struct _fat_ptr*_T29;struct Cyc_Absyn_Stmt*_T2A;unsigned _T2B;_Bool _T2C;struct Cyc_Lower_Env*_T2D;struct Cyc_Absyn_Stmt*_T2E;struct Cyc_Lower_Env*_T2F;struct _fat_ptr*_T30;struct Cyc_Absyn_Stmt*_T31;unsigned _T32;_Bool _T33;_Bool _T34;_Bool _T35;_Bool _T36;struct _tuple9 _T37;struct _tuple16 _T38;struct Cyc_Lower_Env*_T39;struct _fat_ptr*_T3A;struct Cyc_Absyn_Exp*_T3B;unsigned _T3C;struct Cyc_Toc_TocContext*_T3D;struct Cyc_Lower_Env*_T3E;struct Cyc_Absyn_Exp*_T3F;struct _fat_ptr*_T40;struct _fat_ptr*_T41;struct Cyc_Absyn_Stmt*_T42;unsigned _T43;struct Cyc_Lower_Env*_T44;struct _fat_ptr*_T45;struct Cyc_Absyn_Stmt*_T46;unsigned _T47;struct Cyc_Toc_TocContext*_T48;struct Cyc_Lower_Env*_T49;struct Cyc_Absyn_Stmt*_T4A;struct Cyc_Absyn_Stmt*_T4B;struct Cyc_Absyn_Stmt*_T4C;_Bool _T4D;struct Cyc_Lower_Env*_T4E;struct _fat_ptr*_T4F;struct _fat_ptr*_T50;struct Cyc_Absyn_Stmt*_T51;_Bool _T52;struct Cyc_Lower_Env*_T53;struct _fat_ptr*_T54;struct _fat_ptr*_T55;struct Cyc_Absyn_Stmt*_T56;_Bool _T57;struct Cyc_Lower_Env*_T58;struct Cyc_Absyn_Stmt*_T59;_Bool _T5A;struct _tuple9 _T5B;struct _tuple9 _T5C;struct Cyc_Toc_TocContext*_T5D;struct Cyc_Lower_Env*_T5E;_Bool _T5F;_Bool _T60;struct Cyc_Absyn_Exp*_T61;struct _tuple16 _T62;struct Cyc_Lower_Env*_T63;struct _fat_ptr*_T64;struct Cyc_Absyn_Exp*_T65;unsigned _T66;struct Cyc_Toc_TocContext*_T67;struct Cyc_Lower_Env*_T68;struct Cyc_Absyn_Exp*_T69;struct _fat_ptr*_T6A;struct _fat_ptr*_T6B;struct Cyc_Absyn_Stmt*_T6C;unsigned _T6D;struct Cyc_Lower_Env*_T6E;struct _fat_ptr*_T6F;struct Cyc_Absyn_Stmt*_T70;unsigned _T71;struct Cyc_Toc_TocContext*_T72;struct Cyc_Lower_Env*_T73;struct Cyc_Absyn_Stmt*_T74;struct _fat_ptr*_T75;struct Cyc_Absyn_Exp*_T76;struct Cyc_Absyn_Exp*_T77;unsigned _T78;struct Cyc_Absyn_Stmt*_T79;struct Cyc_Absyn_Stmt*_T7A;struct Cyc_Absyn_Stmt*_T7B;struct Cyc_Absyn_Stmt*_T7C;struct Cyc_Absyn_Stmt*_T7D;_Bool _T7E;struct Cyc_Toc_TocContext*_T7F;struct Cyc_Lower_Env*_T80;_Bool _T81;_Bool _T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_List_List*_T84;void*_T85;struct Cyc_List_List*_T86;struct Cyc_Absyn_Switch_clause*_T87;struct Cyc_Absyn_Switch_clause*_T88;struct Cyc_Absyn_Switch_clause*_T89;struct Cyc_Absyn_Switch_clause*_T8A;struct Cyc_Absyn_Switch_clause*_T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;struct Cyc_Lower_Env*_T8E;struct Cyc_Absyn_Exp*_T8F;struct Cyc_List_List*_T90;struct Cyc_Absyn_Stmt*_T91;unsigned _T92;struct Cyc_Absyn_Stmt*_T93;_Bool _T94;struct Cyc_Absyn_Decl*_T95;int*_T96;unsigned _T97;struct Cyc_Absyn_Vardecl*_T98;struct Cyc_Absyn_Vardecl*_T99;struct Cyc_Absyn_Vardecl*_T9A;enum Cyc_Absyn_Scope _T9B;int _T9C;struct Cyc_Absyn_Vardecl*_T9D;struct Cyc_Absyn_Exp*_T9E;struct Cyc_Absyn_Vardecl*_T9F;struct Cyc_Absyn_Vardecl*_TA0;struct Cyc_Toc_TocContext*_TA1;struct Cyc_Lower_Env*_TA2;_Bool _TA3;_Bool _TA4;struct Cyc_Absyn_Exp*_TA5;struct Cyc_List_List*_TA6;struct Cyc_Lower_Env*_TA7;struct Cyc_Absyn_Decl*_TA8;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA9;struct Cyc_Absyn_Decl*_TAA;struct Cyc_Absyn_Stmt*_TAB;struct Cyc_Absyn_Stmt*_TAC;_Bool _TAD;struct Cyc_Absyn_Decl*_TAE;struct Cyc_Absyn_Fndecl*_TAF;enum Cyc_Absyn_Scope _TB0;int _TB1;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TB2;struct Cyc_List_List*_TB3;struct Cyc_Lower_Env*_TB4;struct Cyc_Absyn_Decl*_TB5;struct Cyc_Absyn_Decl*_TB6;struct Cyc_Absyn_Decl*_TB7;struct Cyc_Absyn_Stmt*_TB8;struct Cyc_Absyn_Stmt*_TB9;_Bool _TBA;struct _fat_ptr _TBB;struct _fat_ptr _TBC;struct _fat_ptr _TBD;struct _fat_ptr _TBE;struct _fat_ptr _TBF;struct _fat_ptr _TC0;struct _fat_ptr _TC1;struct _fat_ptr _TC2;struct _fat_ptr _TC3;struct _fat_ptr _TC4;struct _fat_ptr _TC5;struct _fat_ptr _TC6;struct _fat_ptr _TC7;struct _fat_ptr _TC8;struct _fat_ptr _TC9;struct _fat_ptr _TCA;struct _fat_ptr _TCB;struct _fat_ptr _TCC;struct _fat_ptr _TCD;struct _fat_ptr _TCE;struct _fat_ptr _TCF;struct _fat_ptr _TD0;struct _fat_ptr _TD1;struct _fat_ptr _TD2;struct _fat_ptr _TD3;struct _fat_ptr _TD4;struct _fat_ptr _TD5;struct _fat_ptr _TD6;struct _fat_ptr _TD7;struct _fat_ptr _TD8;struct Cyc_Lower_Env*_TD9;struct _fat_ptr*_TDA;struct Cyc_Absyn_Stmt*_TDB;unsigned _TDC;_Bool _TDD;struct _tuple9 _TDE;struct _tuple14 _TDF;struct Cyc_Lower_Env*_TE0;struct _fat_ptr*_TE1;struct Cyc_Absyn_Stmt*_TE2;unsigned _TE3;struct Cyc_Toc_TocContext*_TE4;struct Cyc_Lower_Env*_TE5;struct Cyc_Absyn_Stmt*_TE6;struct Cyc_Toc_TocContext*_TE7;struct Cyc_Lower_Env*_TE8;struct Cyc_Absyn_Exp*_TE9;struct _fat_ptr*_TEA;struct _fat_ptr*_TEB;struct Cyc_Absyn_Stmt*_TEC;unsigned _TED;_Bool _TEE;struct _fat_ptr _TEF;struct _fat_ptr _TF0;struct _fat_ptr _TF1;struct _fat_ptr _TF2;
# 251
LOOP: _T0= s;{
void*_TF3=_T0->r;struct Cyc_Absyn_Decl*_TF4;struct Cyc_List_List*_TF5;struct Cyc_Absyn_Exp*_TF6;struct Cyc_Absyn_Exp*_TF7;struct _fat_ptr*_TF8;struct Cyc_Absyn_Stmt*_TF9;struct Cyc_Absyn_Stmt*_TFA;struct Cyc_Absyn_Exp*_TFB;_T1= (int*)_TF3;_T2= *_T1;switch(_T2){case 0: _T3= (_Bool)1;
# 254
return _T3;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TF3;_TFB= _TFC->f1;}{struct Cyc_Absyn_Exp*e=_TFB;{
# 256
struct Cyc_Absyn_Exp*_TFC=Cyc_Lower_get_assign_last_exp(env);struct Cyc_Absyn_Exp*_TFD;if(_TFC!=0)goto _TL20;_T4= ctxt;_T5= env;_T6= (_Bool)1;_T7= (_Bool)0;_T8= e;
# 258
Cyc_Lower_lower_rhs(_T4,_T5,_T6,_T7,_T8);goto _LL21;_TL20: _TFD= _TFC;{struct Cyc_Absyn_Exp*v=_TFD;
# 261
Cyc_Lower_set_assign_last_exp(env,0);_T9= env;_TA= v;_TB= ctxt;_TC= env;_TD= (_Bool)0;_TE= (_Bool)1;_TF= e;_T10= 
Cyc_Lower_lower_rhs(_TB,_TC,_TD,_TE,_TF);Cyc_Lower_emit_assign(_T9,_TA,_T10,0U);goto _LL21;}_LL21:;}_T11= (_Bool)1;
# 265
return _T11;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TF3;_TFA= _TFC->f1;_TF9= _TFC->f2;}{struct Cyc_Absyn_Stmt*s1=_TFA;struct Cyc_Absyn_Stmt*s2=_TF9;
# 267
struct Cyc_Absyn_Exp*eopt=Cyc_Lower_get_assign_last_exp(env);
Cyc_Lower_set_assign_last_exp(env,0);
Cyc_Lower_lower_stmt(ctxt,env,s1);
Cyc_Lower_set_assign_last_exp(env,eopt);
s= s2;goto LOOP;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TF3;_TFB= _TFC->f1;}{struct Cyc_Absyn_Exp*e=_TFB;
# 274
if(e==0)goto _TL22;_T12= ctxt;_T13= env;_T14= (_Bool)0;_T15= (_Bool)0;_T16= e;{
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_T12,_T13,_T14,_T15,_T16);_T17= env;_T18= v;_T19= s;_T1A= _T19->loc;_T1B= 
Cyc_Absyn_return_stmt(_T18,_T1A);Cyc_Lower_emit_stmt(_T17,_T1B);}goto _TL23;
# 278
_TL22: _T1C= env;_T1D= s;_T1E= _T1D->loc;_T1F= Cyc_Absyn_return_stmt(0,_T1E);Cyc_Lower_emit_stmt(_T1C,_T1F);_TL23: _T20= (_Bool)0;
return _T20;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TF3;_TFB= _TFC->f1;_TFA= _TFC->f2;_TF9= _TFC->f3;}{struct Cyc_Absyn_Exp*e=_TFB;struct Cyc_Absyn_Stmt*s1=_TFA;struct Cyc_Absyn_Stmt*s2=_TF9;{struct _tuple14 _TFC;
# 281
({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f0= _TFD;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f1= _TFD;});_T21= _TFC;}{struct _tuple14 _TFC=_T21;struct _fat_ptr*_TFD;struct _fat_ptr*_TFE;_TFE= _TFC.f0;_TFD= _TFC.f1;{struct _fat_ptr*f_lab=_TFE;struct _fat_ptr*j_lab=_TFD;_T22= ctxt;_T23= env;_T24= e;_T25= f_lab;_T26= s;_T27= _T26->loc;{
struct _fat_ptr*t_lab_opt=Cyc_Lower_lower_true(_T22,_T23,_T24,_T25,_T27);
if(t_lab_opt==0)goto _TL24;_T28= env;_T29= t_lab_opt;_T2A= s1;_T2B= _T2A->loc;
Cyc_Lower_emit_label(_T28,_T29,_T2B);goto _TL25;_TL24: _TL25: {
_Bool a=Cyc_Lower_lower_stmt(ctxt,env,s1);_T2C= a;
if(!_T2C)goto _TL26;_T2D= env;_T2E= 
Cyc_Absyn_goto_stmt(j_lab,0U);Cyc_Lower_emit_stmt(_T2D,_T2E);goto _TL27;_TL26: _TL27: _T2F= env;_T30= f_lab;_T31= s2;_T32= _T31->loc;
Cyc_Lower_emit_label(_T2F,_T30,_T32);{
_Bool b=Cyc_Lower_lower_stmt(ctxt,env,s2);_T33= a;
if(_T33)goto _TL2A;else{goto _TL2B;}_TL2B: _T34= b;if(_T34)goto _TL2A;else{goto _TL28;}
_TL2A: Cyc_Lower_emit_label(env,j_lab,0U);_T35= (_Bool)1;
return _T35;_TL28: _T36= (_Bool)0;
# 294
return _T36;}}}}}}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TF3;_T37= _TFC->f1;_TFB= _T37.f0;_TFA= _TFC->f2;}{struct Cyc_Absyn_Exp*e=_TFB;struct Cyc_Absyn_Stmt*s1=_TFA;{struct _tuple16 _TFC;
# 296
({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f0= _TFD;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f1= _TFD;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f2= _TFD;});_T38= _TFC;}{struct _tuple16 _TFC=_T38;struct _fat_ptr*_TFD;struct _fat_ptr*_TFE;struct _fat_ptr*_TFF;_TFF= _TFC.f0;_TFE= _TFC.f1;_TFD= _TFC.f2;{struct _fat_ptr*c_lab=_TFF;struct _fat_ptr*t_lab=_TFE;struct _fat_ptr*b_lab=_TFD;_T39= env;_T3A= c_lab;_T3B= e;_T3C= _T3B->loc;
Cyc_Lower_emit_label(_T39,_T3A,_T3C);_T3D= ctxt;_T3E= env;_T3F= e;_T40= t_lab;_T41= b_lab;_T42= s;_T43= _T42->loc;
Cyc_Lower_lower_cond(_T3D,_T3E,_T3F,_T40,_T41,_T43);_T44= env;_T45= t_lab;_T46= s1;_T47= _T46->loc;
Cyc_Lower_emit_label(_T44,_T45,_T47);{
struct _tuple14 _T100=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_T101;struct _fat_ptr*_T102;_T102= _T100.f0;_T101= _T100.f1;{struct _fat_ptr*old_c_lab=_T102;struct _fat_ptr*old_b_lab=_T101;_T48= ctxt;_T49= 
Cyc_Lower_set_loop_labels(env,c_lab,b_lab);_T4A= s1;_T4B= Cyc_Absyn_goto_stmt(c_lab,0U);_T4C= Cyc_Absyn_seq_stmt(_T4A,_T4B,0U);Cyc_Lower_lower_stmt(_T48,_T49,_T4C);
Cyc_Lower_emit_label(env,b_lab,0U);
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);_T4D= (_Bool)1;
return _T4D;}}}}}case 6: _T4E= env;_T4F= 
# 306
Cyc_Lower_get_break_label(env);_T50= _check_null(_T4F);_T51= Cyc_Absyn_goto_stmt(_T50,0U);Cyc_Lower_emit_stmt(_T4E,_T51);_T52= (_Bool)0;
return _T52;case 7: _T53= env;_T54= 
# 309
Cyc_Lower_get_continue_label(env);_T55= _check_null(_T54);_T56= Cyc_Absyn_goto_stmt(_T55,0U);Cyc_Lower_emit_stmt(_T53,_T56);_T57= (_Bool)0;
return _T57;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_TF3;_TF8= _TFC->f1;}{struct _fat_ptr*x=_TF8;_T58= env;_T59= 
# 312
Cyc_Absyn_goto_stmt(x,0U);Cyc_Lower_emit_stmt(_T58,_T59);_T5A= (_Bool)0;
return _T5A;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TF3;_TFB= _TFC->f1;_T5B= _TFC->f2;_TF7= _T5B.f0;_T5C= _TFC->f3;_TF6= _T5C.f0;_TFA= _TFC->f4;}{struct Cyc_Absyn_Exp*e1=_TFB;struct Cyc_Absyn_Exp*e2=_TF7;struct Cyc_Absyn_Exp*e3=_TF6;struct Cyc_Absyn_Stmt*s1=_TFA;_T5D= ctxt;_T5E= env;_T5F= (_Bool)1;_T60= (_Bool)0;_T61= e1;
# 315
Cyc_Lower_lower_rhs(_T5D,_T5E,_T5F,_T60,_T61);{struct _tuple16 _TFC;
({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f0= _TFD;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f1= _TFD;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f2= _TFD;});_T62= _TFC;}{struct _tuple16 _TFC=_T62;struct _fat_ptr*_TFD;struct _fat_ptr*_TFE;struct _fat_ptr*_TFF;_TFF= _TFC.f0;_TFE= _TFC.f1;_TFD= _TFC.f2;{struct _fat_ptr*c_lab=_TFF;struct _fat_ptr*t_lab=_TFE;struct _fat_ptr*b_lab=_TFD;
struct _fat_ptr*l_lab=Cyc_Lower_new_label(ctxt,env);_T63= env;_T64= l_lab;_T65= e2;_T66= _T65->loc;
Cyc_Lower_emit_label(_T63,_T64,_T66);_T67= ctxt;_T68= env;_T69= e2;_T6A= t_lab;_T6B= b_lab;_T6C= s;_T6D= _T6C->loc;
Cyc_Lower_lower_cond(_T67,_T68,_T69,_T6A,_T6B,_T6D);_T6E= env;_T6F= t_lab;_T70= s1;_T71= _T70->loc;
Cyc_Lower_emit_label(_T6E,_T6F,_T71);{
struct _tuple14 _T100=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_T101;struct _fat_ptr*_T102;_T102= _T100.f0;_T101= _T100.f1;{struct _fat_ptr*old_c_lab=_T102;struct _fat_ptr*old_b_lab=_T101;_T72= ctxt;_T73= 
# 323
Cyc_Lower_set_loop_labels(env,c_lab,b_lab);_T74= s1;_T75= c_lab;_T76= e3;_T77= e3;_T78= _T77->loc;_T79= 
# 325
Cyc_Absyn_exp_stmt(_T76,_T78);_T7A= Cyc_Absyn_goto_stmt(l_lab,0U);_T7B= Cyc_Absyn_seq_stmt(_T79,_T7A,0U);_T7C= Cyc_Absyn_label_stmt(_T75,_T7B,0U);_T7D= 
# 324
Cyc_Absyn_seq_stmt(_T74,_T7C,0U);
# 322
Cyc_Lower_lower_stmt(_T72,_T73,_T7D);
# 327
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);
Cyc_Lower_emit_label(env,b_lab,0U);_T7E= (_Bool)1;
return _T7E;}}}}}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TF3;_TFB= _TFC->f1;_TF5= _TFC->f2;}{struct Cyc_Absyn_Exp*e=_TFB;struct Cyc_List_List*scs=_TF5;
# 331
struct _fat_ptr*b_lab=Cyc_Lower_new_label(ctxt,env);_T7F= ctxt;_T80= env;_T81= (_Bool)0;_T82= (_Bool)0;_T83= e;{
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_T7F,_T80,_T81,_T82,_T83);
struct Cyc_List_List*prev=Cyc_Lower_prev_stmts(env);
struct _tuple14 _TFC=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_TFD;struct _fat_ptr*_TFE;_TFE= _TFC.f0;_TFD= _TFC.f1;{struct _fat_ptr*old_c_lab=_TFE;struct _fat_ptr*old_b_lab=_TFD;
env= Cyc_Lower_set_loop_labels(env,old_c_lab,b_lab);{
struct Cyc_List_List*newscs=0;
_TL2F: if(scs!=0)goto _TL2D;else{goto _TL2E;}
_TL2D: _T84= scs;_T85= _T84->hd;{struct Cyc_Absyn_Switch_clause*_TFF=(struct Cyc_Absyn_Switch_clause*)_T85;unsigned _T100;struct Cyc_Absyn_Stmt*_T101;struct Cyc_Absyn_Exp*_T102;struct Cyc_Core_Opt*_T103;struct Cyc_Absyn_Pat*_T104;{struct Cyc_Absyn_Switch_clause _T105=*_TFF;_T104= _T105.pattern;_T103= _T105.pat_vars;_T102= _T105.where_clause;_T101= _T105.body;_T100= _T105.loc;}{struct Cyc_Absyn_Pat*pat=_T104;struct Cyc_Core_Opt*pvs=_T103;struct Cyc_Absyn_Exp*w=_T102;struct Cyc_Absyn_Stmt*body=_T101;unsigned loc=_T100;
Cyc_Lower_set_prev_stmts(env,0);
Cyc_Lower_lower_stmt(ctxt,env,body);_T86= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*new_body=Cyc_Lower_rev_seq_stmts(_T86);
# 344
struct Cyc_Absyn_Switch_clause*newsc;newsc= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T87= newsc;_T87->pattern= pat;_T88= newsc;_T88->pat_vars= pvs;_T89= newsc;_T89->where_clause= w;_T8A= newsc;_T8A->body= new_body;_T8B= newsc;_T8B->loc= loc;{struct Cyc_List_List*_T105=_cycalloc(sizeof(struct Cyc_List_List));
_T105->hd= newsc;_T105->tl= newscs;_T8C= (struct Cyc_List_List*)_T105;}newscs= _T8C;}}}_T8D= scs;
# 337
scs= _T8D->tl;goto _TL2F;_TL2E:
# 347
 Cyc_Lower_set_prev_stmts(env,prev);
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);_T8E= env;_T8F= v;_T90= 
Cyc_List_imp_rev(newscs);_T91= s;_T92= _T91->loc;_T93= Cyc_Absyn_switch_stmt(_T8F,_T90,_T92);Cyc_Lower_emit_stmt(_T8E,_T93);
Cyc_Lower_emit_label(env,b_lab,0U);_T94= (_Bool)1;
return _T94;}}}}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TF3;_TF4= _TFC->f1;_TFA= _TFC->f2;}{struct Cyc_Absyn_Decl*d=_TF4;struct Cyc_Absyn_Stmt*s1=_TFA;_T95= d;{
# 353
void*_TFC=_T95->r;struct Cyc_Absyn_Fndecl*_TFD;struct Cyc_Absyn_Vardecl*_TFE;_T96= (int*)_TFC;_T97= *_T96;switch(_T97){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TFF=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TFC;_TFE= _TFF->f1;}{struct Cyc_Absyn_Vardecl*vd=_TFE;
# 355
struct Cyc_Absyn_Vardecl*newvd;newvd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T98= newvd;_T99= vd;*_T98= *_T99;_T9A= vd;_T9B= _T9A->sc;_T9C= (int)_T9B;
# 358
if(_T9C==0)goto _TL31;_T9D= newvd;_T9E= _T9D->initializer;
if(_T9E==0)goto _TL33;_T9F= newvd;{
struct Cyc_Absyn_Exp*e=_T9F->initializer;_TA0= newvd;_TA1= ctxt;_TA2= env;_TA3= (_Bool)0;_TA4= (_Bool)1;_TA5= e;
({__typeof__(Cyc_Lower_lower_rhs(_TA1,_TA2,_TA3,_TA4,_TA5))_TFF=Cyc_Lower_lower_rhs(_TA1,_TA2,_TA3,_TA4,_TA5);_TA0->initializer= _TFF;});}goto _TL34;_TL33: _TL34: goto _TL32;_TL31: _TL32: {
# 363
struct Cyc_List_List*p=Cyc_Lower_prev_stmts(env);
Cyc_Lower_set_prev_stmts(env,0);{
_Bool a=Cyc_Lower_lower_stmt(ctxt,env,s1);_TA6= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*body=Cyc_Lower_rev_seq_stmts(_TA6);
Cyc_Lower_set_prev_stmts(env,p);_TA7= env;{struct Cyc_Absyn_Decl*_TFF=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T100=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T100->tag= 0;
_T100->f1= newvd;_TA9= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T100;}_TFF->r= (void*)_TA9;_TAA= d;_TFF->loc= _TAA->loc;_TA8= (struct Cyc_Absyn_Decl*)_TFF;}_TAB= body;_TAC= Cyc_Absyn_decl_stmt(_TA8,_TAB,0U);Cyc_Lower_emit_stmt(_TA7,_TAC);_TAD= a;
return _TAD;}}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TFF=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TFC;_TFD= _TFF->f1;}{struct Cyc_Absyn_Fndecl*fd=_TFD;_TAE= d;{
# 371
void*fn_r=_TAE->r;_TAF= fd;_TB0= _TAF->orig_scope;_TB1= (int)_TB0;
if(_TB1==4)goto _TL35;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TFF=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_TFF->tag= 1;
({__typeof__(Cyc_Lower_lower_fn(ctxt,fd))_T100=Cyc_Lower_lower_fn(ctxt,fd);_TFF->f1= _T100;});_TB2= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TFF;}fn_r= (void*)_TB2;goto _TL36;_TL35: _TL36: {
struct Cyc_List_List*p=Cyc_Lower_prev_stmts(env);
Cyc_Lower_set_prev_stmts(env,0);{
_Bool a=Cyc_Lower_lower_stmt(ctxt,env,s1);_TB3= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*body=Cyc_Lower_rev_seq_stmts(_TB3);
Cyc_Lower_set_prev_stmts(env,p);_TB4= env;{struct Cyc_Absyn_Decl*_TFF=_cycalloc(sizeof(struct Cyc_Absyn_Decl));_TB6= d;
_TFF->r= _TB6->r;_TB7= d;_TFF->loc= _TB7->loc;_TB5= (struct Cyc_Absyn_Decl*)_TFF;}_TB8= body;_TB9= Cyc_Absyn_decl_stmt(_TB5,_TB8,0U);Cyc_Lower_emit_stmt(_TB4,_TB9);_TBA= a;
return _TBA;}}}}}case 5: _TBB= 
# 385
_tag_fat("Aggregate decl in lower_stmt",sizeof(char),29U);_TBC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TBB,_TBC);case 7: _TBD= 
# 387
_tag_fat("Enum decl in lower_stmt",sizeof(char),24U);_TBE= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TBD,_TBE);case 10: _TBF= 
# 389
_tag_fat("Using decl in lower",sizeof(char),20U);_TC0= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TBF,_TC0);case 11: _TC1= 
# 391
_tag_fat("Extern-C decl in lower",sizeof(char),23U);_TC2= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC1,_TC2);case 12: _TC3= 
# 393
_tag_fat("Extern-C include in lower",sizeof(char),26U);_TC4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC3,_TC4);case 13: _TC5= 
# 395
_tag_fat("Porton in lower",sizeof(char),16U);_TC6= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC5,_TC6);case 14: _TC7= 
# 397
_tag_fat("Portoff in lower",sizeof(char),17U);_TC8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC7,_TC8);case 15: _TC9= 
# 399
_tag_fat("Tempeston in lower",sizeof(char),19U);_TCA= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TC9,_TCA);case 16: _TCB= 
# 401
_tag_fat("Tempestoff in lower",sizeof(char),20U);_TCC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TCB,_TCC);case 6: _TCD= 
# 403
_tag_fat("Datatype_d in lower",sizeof(char),20U);_TCE= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TCD,_TCE);case 2: _TCF= 
# 405
_tag_fat("Let_d in lower",sizeof(char),15U);_TD0= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TCF,_TD0);case 3: _TD1= 
# 407
_tag_fat("Letv_d in lower",sizeof(char),16U);_TD2= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD1,_TD2);case 4: _TD3= 
# 409
_tag_fat("Region_d in lower",sizeof(char),18U);_TD4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD3,_TD4);case 8: _TD5= 
# 411
_tag_fat("Typedef_d in lower",sizeof(char),19U);_TD6= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD5,_TD6);default: _TD7= 
# 413
_tag_fat("Namespace_d in lower",sizeof(char),21U);_TD8= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD7,_TD8);};}goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TF3;_TF8= _TFC->f1;_TFA= _TFC->f2;}{struct _fat_ptr*x=_TF8;struct Cyc_Absyn_Stmt*s1=_TFA;_TD9= env;_TDA= x;_TDB= s;_TDC= _TDB->loc;
# 417
Cyc_Lower_emit_label(_TD9,_TDA,_TDC);_TDD= 
Cyc_Lower_lower_stmt(ctxt,env,s1);return _TDD;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TFC=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TF3;_TFA= _TFC->f1;_TDE= _TFC->f2;_TFB= _TDE.f0;}{struct Cyc_Absyn_Stmt*s1=_TFA;struct Cyc_Absyn_Exp*e=_TFB;{struct _tuple14 _TFC;
# 420
({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f0= _TFD;});({__typeof__(Cyc_Lower_new_label(ctxt,env))_TFD=Cyc_Lower_new_label(ctxt,env);_TFC.f1= _TFD;});_TDF= _TFC;}{struct _tuple14 _TFC=_TDF;struct _fat_ptr*_TFD;struct _fat_ptr*_TFE;_TFE= _TFC.f0;_TFD= _TFC.f1;{struct _fat_ptr*c_lab=_TFE;struct _fat_ptr*b_lab=_TFD;_TE0= env;_TE1= c_lab;_TE2= s1;_TE3= _TE2->loc;
Cyc_Lower_emit_label(_TE0,_TE1,_TE3);{
struct _tuple14 _TFF=Cyc_Lower_get_loop_labels(env);struct _fat_ptr*_T100;struct _fat_ptr*_T101;_T101= _TFF.f0;_T100= _TFF.f1;{struct _fat_ptr*old_c_lab=_T101;struct _fat_ptr*old_b_lab=_T100;_TE4= ctxt;_TE5= 
Cyc_Lower_set_loop_labels(env,c_lab,b_lab);_TE6= s1;Cyc_Lower_lower_stmt(_TE4,_TE5,_TE6);
Cyc_Lower_set_loop_labels(env,old_c_lab,old_b_lab);_TE7= ctxt;_TE8= env;_TE9= e;_TEA= c_lab;_TEB= b_lab;_TEC= s;_TED= _TEC->loc;
Cyc_Lower_lower_cond(_TE7,_TE8,_TE9,_TEA,_TEB,_TED);
Cyc_Lower_emit_label(env,b_lab,0U);_TEE= (_Bool)1;
return _TEE;}}}}}case 11: _TEF= 
# 429
_tag_fat("fallthru in lower.cyc",sizeof(char),22U);_TF0= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TEF,_TF0);default: _TF1= 
# 431
_tag_fat("try-catch in lower.cyc",sizeof(char),23U);_TF2= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TF1,_TF2);}_LL0:;}}
# 438
static _Bool Cyc_Lower_is_temp(struct _tuple0*qv){struct _tuple0*_T0;struct _tuple0 _T1;struct _fat_ptr*_T2;int _T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;struct _fat_ptr _T7;unsigned char*_T8;const char*_T9;const char*_TA;char _TB;int _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;char _T10;int _T11;struct _fat_ptr _T12;unsigned char*_T13;const char*_T14;char _T15;int _T16;struct _fat_ptr _T17;unsigned char*_T18;const char*_T19;char _T1A;int _T1B;_Bool _T1C;_T0= qv;_T1= *_T0;_T2= _T1.f1;{
struct _fat_ptr v=*_T2;_T4= v;_T5= 
# 441
_get_fat_size(_T4,sizeof(char));_T6= (size_t)4;if(_T5 <= _T6)goto _TL37;_T7= v;_T8= _T7.curr;_T9= (const char*)_T8;_TA= _check_null(_T9);_TB= _TA[0U];_TC= (int)_TB;if(_TC!=95)goto _TL37;_TD= v;_TE= _TD.curr;_TF= (const char*)_TE;_T10= _TF[1U];_T11= (int)_T10;if(_T11!=116)goto _TL37;_T12= v;_T13= _T12.curr;_T14= (const char*)_T13;_T15= _T14[2U];_T16= (int)_T15;if(_T16!=109)goto _TL37;_T17= v;_T18= _T17.curr;_T19= (const char*)_T18;_T1A= _T19[3U];_T1B= (int)_T1A;_T3= _T1B==112;goto _TL38;_TL37: _T3= 0;_TL38: _T1C= (_Bool)_T3;return _T1C;}}
# 448
static struct Cyc_List_List*Cyc_Lower_lower_rhs_list(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_List_List*es){_Bool _T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;int*_T4;unsigned _T5;struct Cyc_List_List*_T6;_Bool _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Lower_Env*_TB;_Bool _TC;_Bool _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;
# 451
_Bool no_eff=(_Bool)1;{
# 453
struct Cyc_List_List*es2=es;_TL3C: _T0= no_eff;if(_T0)goto _TL3D;else{goto _TL3B;}_TL3D: if(es2!=0)goto _TL3A;else{goto _TL3B;}
_TL3A: _T1= es2;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Exp*)_T2;{void*_T13=_T3->r;_T4= (int*)_T13;_T5= *_T4;switch(_T5){case 0: goto _LL4;case 1: _LL4: goto _TL39;default:
# 459
 no_eff= (_Bool)0;goto _LL0;}_LL0:;}_TL39: _T6= es2;
# 453
es2= _T6->tl;goto _TL3C;_TL3B:;}_T7= no_eff;
# 463
if(!_T7)goto _TL3F;_T8= es;
return _T8;_TL3F: {
struct Cyc_List_List*res=0;
_TL44: if(es!=0)goto _TL42;else{goto _TL43;}
_TL42:{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TA= ctxt;_TB= env;_TC= (_Bool)0;_TD= (_Bool)0;_TE= es;_TF= _TE->hd;_T10= (struct Cyc_Absyn_Exp*)_TF;({__typeof__(Cyc_Lower_lower_rhs(_TA,_TB,_TC,_TD,_T10))_T14=Cyc_Lower_lower_rhs(_TA,_TB,_TC,_TD,_T10);_T13->hd= _T14;});_T13->tl= res;_T9= (struct Cyc_List_List*)_T13;}res= _T9;_T11= es;
# 466
es= _T11->tl;goto _TL44;_TL43: _T12= 
# 468
Cyc_List_imp_rev(res);return _T12;}}
# 472
static _Bool Cyc_Lower_might_have_effect(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_Bool _T3;_Bool _T4;_T0= e;{
void*_T5=_T0->r;_T1= (int*)_T5;_T2= *_T1;switch(_T2){case 4: goto _LL4;case 10: _LL4: goto _LL6;case 39: _LL6: _T3= (_Bool)1;
# 477
return _T3;default: _T4= (_Bool)0;
# 479
return _T4;};}}struct _tuple17{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple17;
# 490
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs_inner(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,_Bool effect_only,_Bool has_target,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Session_Session*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;_Bool _T7;struct Cyc_Absyn_Exp*_T8;int*_T9;unsigned _TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;unsigned _TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_Exp*_T13;_Bool _T14;_Bool _T15;struct Cyc_Absyn_Exp*_T16;enum Cyc_Absyn_Primop _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;unsigned _T1A;struct Cyc_Toc_TocContext*_T1B;struct Cyc_Lower_Env*_T1C;_Bool _T1D;_Bool _T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Lower_Env*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_PrimopOpt*_T22;enum Cyc_Absyn_Primop _T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;unsigned _T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_Lower_Env*_T2A;_Bool _T2B;_Bool _T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Lower_Env*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;unsigned _T32;enum Cyc_Absyn_Incrementor _T33;int _T34;_Bool _T35;struct Cyc_Lower_Env*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_Absyn_Exp*_T3A;unsigned _T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Exp*_T3D;unsigned _T3E;struct Cyc_Lower_Env*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Exp*_T43;unsigned _T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Absyn_Exp*_T46;unsigned _T47;_Bool _T48;struct Cyc_Lower_Env*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;int _T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_Absyn_Exp*_T4E;unsigned _T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;unsigned _T52;struct Cyc_Lower_Env*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;int _T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Exp*_T58;unsigned _T59;struct Cyc_Absyn_Exp*_T5A;struct Cyc_Absyn_Exp*_T5B;unsigned _T5C;_Bool _T5D;struct Cyc_Toc_TocContext*_T5E;struct Cyc_Lower_Env*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Stmt*_T61;struct Cyc_Absyn_Stmt*_T62;struct Cyc_Absyn_Exp*_T63;unsigned _T64;struct Cyc_Absyn_Stmt*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Toc_TocContext*_T67;struct Cyc_Lower_Env*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Stmt*_T6A;struct Cyc_Absyn_Exp*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Stmt*_T6D;struct Cyc_Absyn_Exp*_T6E;unsigned _T6F;struct Cyc_Absyn_Stmt*_T70;struct Cyc_Absyn_Exp*_T71;_Bool _T72;struct Cyc_Toc_TocContext*_T73;struct Cyc_Lower_Env*_T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_Absyn_Stmt*_T76;struct Cyc_Absyn_Exp*_T77;struct Cyc_Absyn_Stmt*_T78;struct Cyc_Absyn_Exp*_T79;unsigned _T7A;struct Cyc_Absyn_Stmt*_T7B;struct Cyc_Absyn_Exp*_T7C;struct Cyc_Toc_TocContext*_T7D;struct Cyc_Lower_Env*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Stmt*_T80;struct Cyc_Absyn_Exp*_T81;struct Cyc_Absyn_Exp*_T82;struct Cyc_Absyn_Stmt*_T83;struct Cyc_Absyn_Exp*_T84;unsigned _T85;struct Cyc_Absyn_Stmt*_T86;struct Cyc_Absyn_Exp*_T87;_Bool _T88;struct Cyc_Toc_TocContext*_T89;struct Cyc_Lower_Env*_T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Absyn_Stmt*_T8D;struct Cyc_Absyn_Stmt*_T8E;struct Cyc_Absyn_Exp*_T8F;unsigned _T90;struct Cyc_Absyn_Stmt*_T91;struct Cyc_Absyn_Exp*_T92;struct Cyc_Toc_TocContext*_T93;struct Cyc_Lower_Env*_T94;struct Cyc_Absyn_Exp*_T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Stmt*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Stmt*_T9B;struct Cyc_Absyn_Exp*_T9C;unsigned _T9D;struct Cyc_Absyn_Stmt*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_Toc_TocContext*_TA0;struct Cyc_Lower_Env*_TA1;_Bool _TA2;_Bool _TA3;struct Cyc_Absyn_Exp*_TA4;_Bool _TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_Absyn_Exp*_TA7;int*_TA8;unsigned _TA9;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TAA;void*_TAB;int*_TAC;int _TAD;void*_TAE;struct _tuple0*_TAF;struct _fat_ptr*_TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;int _TB3;struct Cyc_Toc_TocContext*_TB4;struct Cyc_Lower_Env*_TB5;_Bool _TB6;_Bool _TB7;struct Cyc_Absyn_Exp*_TB8;_Bool _TB9;struct Cyc_Absyn_Exp*_TBA;struct Cyc_List_List*_TBB;struct Cyc_Absyn_Exp*_TBC;unsigned _TBD;void*_TBE;struct Cyc_Toc_TocContext*_TBF;struct Cyc_Lower_Env*_TC0;_Bool _TC1;_Bool _TC2;struct Cyc_Absyn_Exp*_TC3;struct Cyc_Absyn_Exp*_TC4;_Bool _TC5;enum Cyc_Absyn_Coercion _TC6;struct Cyc_Absyn_Exp*_TC7;unsigned _TC8;struct Cyc_Absyn_Exp*_TC9;struct Cyc_Absyn_Exp*_TCA;unsigned _TCB;struct Cyc_Absyn_Exp*_TCC;struct Cyc_Toc_TocContext*_TCD;struct Cyc_Lower_Env*_TCE;_Bool _TCF;_Bool _TD0;struct Cyc_Absyn_Exp*_TD1;struct Cyc_Absyn_Exp*_TD2;struct Cyc_Absyn_Exp*_TD3;unsigned _TD4;struct Cyc_Toc_TocContext*_TD5;struct Cyc_Lower_Env*_TD6;_Bool _TD7;_Bool _TD8;struct Cyc_Absyn_Exp*_TD9;struct Cyc_Absyn_Exp*_TDA;struct _fat_ptr*_TDB;struct Cyc_Absyn_Exp*_TDC;unsigned _TDD;struct Cyc_Toc_TocContext*_TDE;struct Cyc_Lower_Env*_TDF;_Bool _TE0;_Bool _TE1;struct Cyc_Absyn_Exp*_TE2;struct Cyc_Absyn_Exp*_TE3;struct _fat_ptr*_TE4;struct Cyc_Absyn_Exp*_TE5;unsigned _TE6;struct Cyc_Absyn_Exp*_TE7;struct Cyc_Absyn_Exp*_TE8;_Bool _TE9;struct Cyc_Absyn_Exp*_TEA;struct Cyc_Absyn_Exp*_TEB;struct Cyc_Absyn_Exp*_TEC;struct Cyc_List_List*_TED;void*_TEE;struct _tuple17*_TEF;struct Cyc_Toc_TocContext*_TF0;struct Cyc_Lower_Env*_TF1;_Bool _TF2;_Bool _TF3;struct Cyc_Absyn_Exp*_TF4;struct Cyc_List_List*_TF5;struct _tuple17*_TF6;struct Cyc_List_List*_TF7;struct Cyc_Core_Opt*_TF8;struct Cyc_List_List*_TF9;struct Cyc_Absyn_Exp*_TFA;unsigned _TFB;struct Cyc_Absyn_Exp*_TFC;struct Cyc_String_pa_PrintArg_struct _TFD;struct _fat_ptr _TFE;struct _fat_ptr _TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct _fat_ptr _T102;struct _fat_ptr _T103;struct _fat_ptr _T104;struct _fat_ptr _T105;struct Cyc_String_pa_PrintArg_struct _T106;struct _fat_ptr _T107;struct _fat_ptr _T108;struct Cyc_String_pa_PrintArg_struct _T109;struct _fat_ptr _T10A;struct _fat_ptr _T10B;struct Cyc_String_pa_PrintArg_struct _T10C;struct _fat_ptr _T10D;struct _fat_ptr _T10E;struct Cyc_String_pa_PrintArg_struct _T10F;struct _fat_ptr _T110;struct _fat_ptr _T111;struct Cyc_String_pa_PrintArg_struct _T112;struct _fat_ptr _T113;struct _fat_ptr _T114;struct Cyc_String_pa_PrintArg_struct _T115;struct _fat_ptr _T116;struct _fat_ptr _T117;struct Cyc_String_pa_PrintArg_struct _T118;struct _fat_ptr _T119;struct _fat_ptr _T11A;struct Cyc_String_pa_PrintArg_struct _T11B;struct _fat_ptr _T11C;struct _fat_ptr _T11D;struct Cyc_String_pa_PrintArg_struct _T11E;struct _fat_ptr _T11F;struct _fat_ptr _T120;struct Cyc_String_pa_PrintArg_struct _T121;struct _fat_ptr _T122;struct _fat_ptr _T123;struct Cyc_String_pa_PrintArg_struct _T124;struct _fat_ptr _T125;struct _fat_ptr _T126;_Bool _T127;_Bool _T128;struct Cyc_Lower_Env*_T129;struct Cyc_Absyn_Stmt*_T12A;struct Cyc_Absyn_Exp*_T12B;_Bool _T12C;struct Cyc_Absyn_Exp*_T12D;struct Cyc_Absyn_Exp*_T12E;
# 492
struct Cyc_Absyn_Exp*res;_T0= e;_T1= _T0->topt;
# 494
if(_T1==0)goto _TL46;_T2= _check_null(ctxt);_T3= _T2->sess;_T4= e;_T5= _T4->topt;_T6= Cyc_Absyn_void_type;_T7= Cyc_Unify_unify(_T3,_T5,_T6);if(!_T7)goto _TL46;
effect_only= (_Bool)1;goto _TL47;_TL46: _TL47: _T8= e;{
void*_T12F=_T8->r;struct Cyc_Absyn_Aggrdecl*_T130;struct Cyc_List_List*_T131;struct Cyc_Absyn_Enumfield*_T132;_Bool _T133;struct _fat_ptr*_T134;enum Cyc_Absyn_Coercion _T135;_Bool _T136;struct Cyc_Absyn_VarargCallInfo*_T137;struct Cyc_List_List*_T138;struct Cyc_Absyn_Exp*_T139;enum Cyc_Absyn_Incrementor _T13A;struct Cyc_Absyn_Exp*_T13B;struct Cyc_Absyn_PrimopOpt*_T13C;enum Cyc_Absyn_Primop _T13D;void*_T13E;_T9= (int*)_T12F;_TA= *_T9;switch(_TA){case 0: _TB= e;
# 498
return _TB;case 2: _TC= e;_TD= _TC->loc;_TE= 
# 500
Cyc_Absyn_uint_exp(1U,_TD);return _TE;case 1: _TF= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T12F;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=2)goto _TL49;_T13= e;
# 502
return _T13;_TL49:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;}{void*b=_T13E;
# 507
struct _tuple0*q=Cyc_Absyn_binding2qvar(b);_T14= 
Cyc_Lower_is_macro(ctxt,q);if(_T14)goto _TL4D;else{goto _TL4E;}_TL4E: _T15= Cyc_Lower_is_temp(q);if(_T15)goto _TL4D;else{goto _TL4B;}
_TL4D: _T16= e;return _T16;_TL4B:
 res= e;goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T12F;_T13D= _T13F->f1;_T13E= _T13F->f2;}{enum Cyc_Absyn_Primop p=_T13D;struct Cyc_List_List*es=_T13E;
# 513
struct Cyc_List_List*vs=Cyc_Lower_lower_rhs_list(ctxt,env,es);_T17= p;_T18= vs;_T19= e;_T1A= _T19->loc;
res= Cyc_Absyn_primop_exp(_T17,_T18,_T1A);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13C= _T13F->f2;_T13B= _T13F->f3;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_Absyn_PrimopOpt*popt=_T13C;struct Cyc_Absyn_Exp*e2=_T13B;
# 522
struct Cyc_Absyn_Exp*v1=Cyc_Lower_lower_lhs(ctxt,env,e1);
if(popt==0)goto _TL4F;_T1B= ctxt;_T1C= env;_T1D= (_Bool)0;_T1E= (_Bool)0;_T1F= e2;{
struct Cyc_Absyn_Exp*v2=Cyc_Lower_lower_rhs(_T1B,_T1C,_T1D,_T1E,_T1F);_T20= env;_T21= v1;_T22= popt;_T23= _T22->v;_T24= 
Cyc_Lower_deep_copy(v1);_T25= v2;_T26= Cyc_Absyn_prim2_exp(_T23,_T24,_T25,0U);_T27= e;_T28= _T27->loc;Cyc_Lower_emit_assign(_T20,_T21,_T26,_T28);
res= Cyc_Lower_deep_copy(v1);}goto _TL50;
# 528
_TL4F: _T29= ctxt;_T2A= env;_T2B= (_Bool)0;_T2C= (_Bool)1;_T2D= e2;{struct Cyc_Absyn_Exp*v2=Cyc_Lower_lower_rhs(_T29,_T2A,_T2B,_T2C,_T2D);_T2E= env;_T2F= v1;_T30= v2;_T31= e;_T32= _T31->loc;
Cyc_Lower_emit_assign(_T2E,_T2F,_T30,_T32);
res= Cyc_Lower_deep_copy(v1);}_TL50: goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13A= _T13F->f2;}{struct Cyc_Absyn_Exp*e1=_T13E;enum Cyc_Absyn_Incrementor incr=_T13A;
# 534
struct Cyc_Absyn_Exp*v1=Cyc_Lower_lower_lhs(ctxt,env,e1);_T33= incr;_T34= (int)_T33;switch(_T34){case Cyc_Absyn_PostInc: _T35= effect_only;if(!_T35)goto _TL52;goto _LL5D;_TL52: {
# 547
struct _tuple15 _T13F=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T140;struct Cyc_Absyn_Vardecl*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct Cyc_Absyn_Vardecl*vd=_T141;struct Cyc_Absyn_Exp*temp=_T140;
Cyc_Lower_emit_assign(env,temp,v1,0U);_T36= env;_T37= v1;_T38= 
Cyc_Lower_deep_copy(temp);_T39= Cyc_Absyn_signed_int_exp(1,0U);_T3A= e;_T3B= _T3A->loc;_T3C= Cyc_Absyn_add_exp(_T38,_T39,_T3B);_T3D= e;_T3E= _T3D->loc;Cyc_Lower_emit_assign(_T36,_T37,_T3C,_T3E);
res= Cyc_Lower_deep_copy(temp);goto _LL59;}}case Cyc_Absyn_PreInc: _LL5D: _T3F= env;_T40= v1;_T41= 
# 538
Cyc_Lower_deep_copy(v1);_T42= Cyc_Absyn_signed_int_exp(1,0U);_T43= e;_T44= _T43->loc;_T45= Cyc_Absyn_add_exp(_T41,_T42,_T44);_T46= e;_T47= _T46->loc;Cyc_Lower_emit_assign(_T3F,_T40,_T45,_T47);
res= Cyc_Lower_deep_copy(v1);goto _LL59;case Cyc_Absyn_PostDec: _T48= effect_only;if(!_T48)goto _TL54;goto _LL61;_TL54: goto _LL64;case Cyc_Absyn_PreDec: _LL61: _T49= env;_T4A= v1;_T4B= 
# 543
Cyc_Lower_deep_copy(v1);_T4C= - 1;_T4D= Cyc_Absyn_signed_int_exp(_T4C,0U);_T4E= e;_T4F= _T4E->loc;_T50= Cyc_Absyn_add_exp(_T4B,_T4D,_T4F);_T51= e;_T52= _T51->loc;Cyc_Lower_emit_assign(_T49,_T4A,_T50,_T52);
res= Cyc_Lower_deep_copy(v1);goto _LL59;default: _LL64: {
# 553
struct _tuple15 _T13F=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T140;struct Cyc_Absyn_Vardecl*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct Cyc_Absyn_Vardecl*vd=_T141;struct Cyc_Absyn_Exp*temp=_T140;
Cyc_Lower_emit_assign(env,temp,v1,0U);_T53= env;_T54= v1;_T55= 
Cyc_Lower_deep_copy(temp);_T56= - 1;_T57= Cyc_Absyn_signed_int_exp(_T56,0U);_T58= e;_T59= _T58->loc;_T5A= Cyc_Absyn_add_exp(_T55,_T57,_T59);_T5B= e;_T5C= _T5B->loc;Cyc_Lower_emit_assign(_T53,_T54,_T5A,_T5C);
res= Cyc_Lower_deep_copy(temp);goto _LL59;}}}_LL59: goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13B= _T13F->f2;_T139= _T13F->f3;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_Absyn_Exp*e2=_T13B;struct Cyc_Absyn_Exp*e3=_T139;_T5D= effect_only;
# 561
if(!_T5D)goto _TL56;_T5E= ctxt;_T5F= env;_T60= e1;_T61= 
Cyc_Absyn_exp_stmt(e2,0U);_T62= Cyc_Absyn_exp_stmt(e3,0U);_T63= e;_T64= _T63->loc;_T65= Cyc_Absyn_ifthenelse_stmt(_T60,_T61,_T62,_T64);Cyc_Lower_lower_stmt(_T5E,_T5F,_T65);_T66= 
Cyc_Absyn_uint_exp(0U,0U);return _T66;
# 565
_TL56: {struct _tuple15 _T13F=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T140;struct Cyc_Absyn_Vardecl*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct Cyc_Absyn_Vardecl*vd=_T141;struct Cyc_Absyn_Exp*temp=_T140;_T67= ctxt;_T68= env;_T69= e1;_T6A= 
Cyc_Lower_assign_it(temp,e2,0U);_T6B= 
Cyc_Lower_deep_copy(temp);_T6C= e3;_T6D= Cyc_Lower_assign_it(_T6B,_T6C,0U);_T6E= e;_T6F= _T6E->loc;_T70= 
# 566
Cyc_Absyn_ifthenelse_stmt(_T69,_T6A,_T6D,_T6F);Cyc_Lower_lower_stmt(_T67,_T68,_T70);_T71= 
# 568
Cyc_Lower_deep_copy(temp);return _T71;}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13B= _T13F->f2;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_Absyn_Exp*e2=_T13B;_T72= effect_only;
# 571
if(!_T72)goto _TL58;_T73= ctxt;_T74= env;_T75= e1;_T76= 
Cyc_Absyn_exp_stmt(e2,0U);_T77= Cyc_Absyn_false_exp(0U);_T78= Cyc_Absyn_exp_stmt(_T77,0U);_T79= e;_T7A= _T79->loc;_T7B= Cyc_Absyn_ifthenelse_stmt(_T75,_T76,_T78,_T7A);Cyc_Lower_lower_stmt(_T73,_T74,_T7B);_T7C= 
Cyc_Absyn_uint_exp(0U,0U);return _T7C;
# 575
_TL58: {struct _tuple15 _T13F=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T140;struct Cyc_Absyn_Vardecl*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct Cyc_Absyn_Vardecl*vd=_T141;struct Cyc_Absyn_Exp*temp=_T140;_T7D= ctxt;_T7E= env;_T7F= e1;_T80= 
Cyc_Lower_assign_it(temp,e2,0U);_T81= 
Cyc_Lower_deep_copy(temp);_T82= Cyc_Absyn_false_exp(0U);_T83= Cyc_Lower_assign_it(_T81,_T82,0U);_T84= e;_T85= _T84->loc;_T86= 
# 576
Cyc_Absyn_ifthenelse_stmt(_T7F,_T80,_T83,_T85);Cyc_Lower_lower_stmt(_T7D,_T7E,_T86);_T87= 
# 578
Cyc_Lower_deep_copy(temp);return _T87;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13B= _T13F->f2;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_Absyn_Exp*e2=_T13B;_T88= effect_only;
# 581
if(!_T88)goto _TL5A;_T89= ctxt;_T8A= env;_T8B= e1;_T8C= 
Cyc_Absyn_true_exp(0U);_T8D= Cyc_Absyn_exp_stmt(_T8C,0U);_T8E= Cyc_Absyn_exp_stmt(e2,0U);_T8F= e;_T90= _T8F->loc;_T91= Cyc_Absyn_ifthenelse_stmt(_T8B,_T8D,_T8E,_T90);Cyc_Lower_lower_stmt(_T89,_T8A,_T91);_T92= 
Cyc_Absyn_uint_exp(0U,0U);return _T92;
# 585
_TL5A: {struct _tuple15 _T13F=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T140;struct Cyc_Absyn_Vardecl*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct Cyc_Absyn_Vardecl*vd=_T141;struct Cyc_Absyn_Exp*temp=_T140;_T93= ctxt;_T94= env;_T95= e1;_T96= temp;_T97= 
Cyc_Absyn_true_exp(0U);_T98= Cyc_Lower_assign_it(_T96,_T97,0U);_T99= 
Cyc_Lower_deep_copy(temp);_T9A= e2;_T9B= Cyc_Lower_assign_it(_T99,_T9A,0U);_T9C= e;_T9D= _T9C->loc;_T9E= 
# 586
Cyc_Absyn_ifthenelse_stmt(_T95,_T98,_T9B,_T9D);Cyc_Lower_lower_stmt(_T93,_T94,_T9E);_T9F= 
# 588
Cyc_Lower_deep_copy(temp);return _T9F;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13B= _T13F->f2;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_Absyn_Exp*e2=_T13B;_TA0= ctxt;_TA1= env;_TA2= (_Bool)1;_TA3= (_Bool)0;_TA4= e1;
# 591
Cyc_Lower_lower_rhs(_TA0,_TA1,_TA2,_TA3,_TA4);
res= Cyc_Lower_lower_rhs(ctxt,env,effect_only,has_target,e2);_TA5= effect_only;
# 594
if(!_TA5)goto _TL5C;_TA6= res;
return _TA6;_TL5C: goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T138= _T13F->f2;_T137= _T13F->f3;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_List_List*es=_T138;struct Cyc_Absyn_VarargCallInfo*vai=_T137;
# 598
struct Cyc_Absyn_Exp*v1;
_Bool is_setjmp=(_Bool)0;
LOOP: _TA7= e1;{
void*_T13F=_TA7->r;struct _fat_ptr*_T140;struct Cyc_Absyn_Exp*_T141;_TA8= (int*)_T13F;_TA9= *_TA8;switch(_TA9){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T142=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T13F;_T141= _T142->f1;}{struct Cyc_Absyn_Exp*e2=_T141;
# 603
e1= e2;goto LOOP;}case 1: _TAA= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T13F;_TAB= _TAA->f1;_TAC= (int*)_TAB;_TAD= *_TAC;if(_TAD!=0)goto _TL5F;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T142=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T13F;_TAE= _T142->f1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T143=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_TAE;_TAF= _T143->f1;{struct _tuple0 _T144=*_TAF;_T140= _T144.f1;}}}{struct _fat_ptr*n=_T140;_TB0= n;_TB1= *_TB0;_TB2= 
# 608
_tag_fat("setjmp",sizeof(char),7U);_TB3= Cyc_strcmp(_TB1,_TB2);if(_TB3!=0)goto _TL61;
is_setjmp= (_Bool)1;goto _TL62;_TL61: _TL62: goto _LL7B;}_TL5F: _LL7B:
# 612
 v1= e1;goto _LL75;default: _TB4= ctxt;_TB5= env;_TB6= (_Bool)0;_TB7= (_Bool)0;_TB8= e1;
# 615
v1= Cyc_Lower_lower_rhs(_TB4,_TB5,_TB6,_TB7,_TB8);goto _LL75;}_LL75:;}{
# 618
struct Cyc_List_List*vs;_TB9= is_setjmp;
if(!_TB9)goto _TL63;
vs= es;goto _TL64;
# 622
_TL63: vs= Cyc_Lower_lower_rhs_list(ctxt,env,es);_TL64: _TBA= v1;_TBB= vs;_TBC= e;_TBD= _TBC->loc;
res= Cyc_Absyn_fncall_exp(_TBA,_TBB,_TBD);goto _LL0;}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13B= _T13F->f2;_T136= _T13F->f3;_T135= _T13F->f4;}{void*t=_T13E;struct Cyc_Absyn_Exp*e1=_T13B;_Bool b=_T136;enum Cyc_Absyn_Coercion c=_T135;_TBE= t;_TBF= ctxt;_TC0= env;_TC1= effect_only;_TC2= (_Bool)0;_TC3= e1;_TC4= 
# 626
Cyc_Lower_lower_rhs(_TBF,_TC0,_TC1,_TC2,_TC3);_TC5= b;_TC6= c;_TC7= e;_TC8= _TC7->loc;res= Cyc_Absyn_cast_exp(_TBE,_TC4,_TC5,_TC6,_TC8);goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;}{struct Cyc_Absyn_Exp*e1=_T13E;_TC9= 
# 629
Cyc_Lower_lower_lhs(ctxt,env,e1);_TCA= e;_TCB= _TCA->loc;res= Cyc_Absyn_address_exp(_TC9,_TCB);goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;}{void*t=_T13E;_TCC= e;
# 632
return _TCC;goto _LL0;}case 18:
# 636
 res= e;goto _LL0;case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T138= _T13F->f2;}{void*t=_T13E;struct Cyc_List_List*fs=_T138;
# 639
res= e;goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;}{struct Cyc_Absyn_Exp*e1=_T13E;_TCD= ctxt;_TCE= env;_TCF= (_Bool)0;_TD0= (_Bool)0;_TD1= e1;_TD2= 
# 642
Cyc_Lower_lower_rhs(_TCD,_TCE,_TCF,_TD0,_TD1);_TD3= e;_TD4= _TD3->loc;res= Cyc_Absyn_deref_exp(_TD2,_TD4);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T134= _T13F->f2;_T136= _T13F->f3;_T133= _T13F->f4;}{struct Cyc_Absyn_Exp*e1=_T13E;struct _fat_ptr*f=_T134;_Bool it=_T136;_Bool ir=_T133;_TD5= ctxt;_TD6= env;_TD7= (_Bool)0;_TD8= (_Bool)0;_TD9= e1;_TDA= 
# 647
Cyc_Lower_lower_rhs(_TD5,_TD6,_TD7,_TD8,_TD9);_TDB= f;_TDC= e;_TDD= _TDC->loc;res= Cyc_Absyn_aggrmember_exp(_TDA,_TDB,_TDD);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T134= _T13F->f2;_T136= _T13F->f3;_T133= _T13F->f4;}{struct Cyc_Absyn_Exp*e1=_T13E;struct _fat_ptr*f=_T134;_Bool it=_T136;_Bool ir=_T133;_TDE= ctxt;_TDF= env;_TE0= (_Bool)0;_TE1= (_Bool)0;_TE2= e1;_TE3= 
# 651
Cyc_Lower_lower_rhs(_TDE,_TDF,_TE0,_TE1,_TE2);_TE4= f;_TE5= e;_TE6= _TE5->loc;res= Cyc_Absyn_aggrarrow_exp(_TE3,_TE4,_TE6);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T13B= _T13F->f2;}{struct Cyc_Absyn_Exp*e1=_T13E;struct Cyc_Absyn_Exp*e2=_T13B;
# 656
res= Cyc_Lower_lower_rhs_subs(ctxt,env,e);goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T132= _T13F->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T13E;struct Cyc_Absyn_Enumfield*ef=_T132;_TE7= e;
# 659
return _TE7;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T132= _T13F->f2;}{void*tp=_T13E;struct Cyc_Absyn_Enumfield*ef=_T132;_TE8= e;
# 661
return _TE8;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;}{struct Cyc_Absyn_Stmt*s=_T13E;
# 663
struct Cyc_Absyn_Exp*eopt=Cyc_Lower_get_assign_last_exp(env);_TE9= effect_only;
if(!_TE9)goto _TL65;
Cyc_Lower_set_assign_last_exp(env,0);
Cyc_Lower_lower_stmt(ctxt,env,s);
Cyc_Lower_set_assign_last_exp(env,eopt);_TEA= 
Cyc_Absyn_uint_exp(0U,0U);return _TEA;
# 672
_TL65:{struct _tuple15 _T13F=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T140;struct Cyc_Absyn_Vardecl*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct Cyc_Absyn_Vardecl*vd=_T141;struct Cyc_Absyn_Exp*temp=_T140;
Cyc_Lower_set_assign_last_exp(env,temp);
Cyc_Lower_lower_stmt(ctxt,env,s);
Cyc_Lower_set_assign_last_exp(env,eopt);_TEB= 
Cyc_Lower_deep_copy(temp);return _TEB;}}goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;}{struct Cyc_Absyn_Exp*e=_T13E;_TEC= 
# 680
Cyc_Lower_lower_rhs(ctxt,env,effect_only,has_target,e);return _TEC;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T138= _T13F->f2;}{struct Cyc_Core_Opt*tdn=_T13E;struct Cyc_List_List*dles=_T138;
# 687
struct Cyc_List_List*dles2=0;
_TL6A: if(dles!=0)goto _TL68;else{goto _TL69;}
_TL68: _TED= dles;_TEE= _TED->hd;_TEF= (struct _tuple17*)_TEE;{struct _tuple17 _T13F=*_TEF;struct Cyc_Absyn_Exp*_T140;struct Cyc_List_List*_T141;_T141= _T13F.f0;_T140= _T13F.f1;{struct Cyc_List_List*ds=_T141;struct Cyc_Absyn_Exp*e=_T140;_TF0= ctxt;_TF1= env;_TF2= (_Bool)0;_TF3= (_Bool)0;_TF4= e;{
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_TF0,_TF1,_TF2,_TF3,_TF4);{struct Cyc_List_List*_T142=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple17*_T143=_cycalloc(sizeof(struct _tuple17));
_T143->f0= ds;_T143->f1= v;_TF6= (struct _tuple17*)_T143;}_T142->hd= _TF6;_T142->tl= dles2;_TF5= (struct Cyc_List_List*)_T142;}dles2= _TF5;}}}_TF7= dles;
# 688
dles= _TF7->tl;goto _TL6A;_TL69: _TF8= tdn;_TF9= 
# 693
Cyc_List_imp_rev(dles2);_TFA= e;_TFB= _TFA->loc;_TFC= Cyc_Absyn_unresolvedmem_exp(_TF8,_TF9,_TFB);return _TFC;}case 39:
# 695
 res= e;goto _LL0;case 12:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 698
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_TFD= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_TFD;void*_T140[1];_T140[0]= & _T13F;_TFE= _tag_fat("no instantiate expression in lower_rhs (%s)",sizeof(char),44U);_TFF= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_TFE,_TFF);}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;}{struct Cyc_List_List*dles=_T13E;_T100= 
# 700
_tag_fat("array in lower_rhs",sizeof(char),19U);_T101= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T100,_T101);}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T138= _T13F->f2;_T131= _T13F->f3;_T130= _T13F->f4;}{struct _tuple0*tdn=_T13E;struct Cyc_List_List*ts=_T138;struct Cyc_List_List*es=_T131;struct Cyc_Absyn_Aggrdecl*ad=_T130;_T102= 
# 702
_tag_fat("aggregate in lower_rhs",sizeof(char),23U);_T103= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T102,_T103);}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T13F=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T12F;_T13E= _T13F->f1;_T136= _T13F->f2;_T138= _T13F->f3;}{void*topt=_T13E;_Bool tuple=_T136;struct Cyc_List_List*dles=_T138;_T104= 
# 704
_tag_fat("anonstrct in lower_rhs",sizeof(char),23U);_T105= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T104,_T105);}case 33:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 707
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T106= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T106;void*_T140[1];_T140[0]= & _T13F;_T107= _tag_fat("malloc expression in lower_rhs (%s)",sizeof(char),36U);_T108= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T107,_T108);}case 24:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 709
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T109= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T109;void*_T140[1];_T140[0]= & _T13F;_T10A= _tag_fat("compoundlit expression in lower_rhs (%s)",sizeof(char),41U);_T10B= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T10A,_T10B);}case 37:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 711
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T10C= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T10C;void*_T140[1];_T140[0]= & _T13F;_T10D= _tag_fat("tagcheck expression in lower_rhs (%s)",sizeof(char),38U);_T10E= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T10D,_T10E);}case 38:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 713
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T10F= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T10F;void*_T140[1];_T140[0]= & _T13F;_T110= _tag_fat("valueof expression in lower_rhs (%s)",sizeof(char),37U);_T111= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T110,_T111);}case 40:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 715
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T112= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T112;void*_T140[1];_T140[0]= & _T13F;_T113= _tag_fat("extension expression in lower_rhs (%s)",sizeof(char),39U);_T114= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T113,_T114);}case 41: goto _LL4C;case 42: _LL4C:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 718
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T115= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T115;void*_T140[1];_T140[0]= & _T13F;_T116= _tag_fat("assert expression in lower_rhs (%s)",sizeof(char),36U);_T117= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T116,_T117);}case 34:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 720
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T118= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T118;void*_T140[1];_T140[0]= & _T13F;_T119= _tag_fat("swap expression in lower_rhs (%s)",sizeof(char),34U);_T11A= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T119,_T11A);}case 30:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 722
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T11B= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T11B;void*_T140[1];_T140[0]= & _T13F;_T11C= _tag_fat("datatype expression in lower_rhs (%s)",sizeof(char),38U);_T11D= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T11C,_T11D);}case 26: goto _LL54;case 27: _LL54:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 725
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T11E= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T11E;void*_T140[1];_T140[0]= & _T13F;_T11F= _tag_fat("comprehension expression in lower_rhs (%s)",sizeof(char),43U);_T120= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T11F,_T120);}case 11:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 727
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T121= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T121;void*_T140[1];_T140[0]= & _T13F;_T122= _tag_fat("throw expression in lower_rhs (%s)",sizeof(char),35U);_T123= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T122,_T123);}default:{struct Cyc_String_pa_PrintArg_struct _T13F;_T13F.tag= 0;
# 729
({__typeof__(Cyc_Absynpp_exp2string(e))_T140=Cyc_Absynpp_exp2string(e);_T13F.f1= _T140;});_T124= _T13F;}{struct Cyc_String_pa_PrintArg_struct _T13F=_T124;void*_T140[1];_T140[0]= & _T13F;_T125= _tag_fat("new expression in lower_rhs (%s)",sizeof(char),33U);_T126= _tag_fat(_T140,sizeof(void*),1);Cyc_Warn_impos(_T125,_T126);}}_LL0:;}_T127= effect_only;
# 731
if(!_T127)goto _TL6B;_T128= 
Cyc_Lower_might_have_effect(res);if(!_T128)goto _TL6D;_T129= env;_T12A= 
Cyc_Absyn_exp_stmt(res,0U);Cyc_Lower_emit_stmt(_T129,_T12A);goto _TL6E;_TL6D: _TL6E: _T12B= res;
return _T12B;
# 738
_TL6B: _T12C= has_target;if(_T12C)goto _TL6F;else{goto _TL71;}
_TL71:{struct _tuple15 _T12F=Cyc_Lower_fresh_var(ctxt,env,e);struct Cyc_Absyn_Exp*_T130;struct Cyc_Absyn_Vardecl*_T131;_T131= _T12F.f0;_T130= _T12F.f1;{struct Cyc_Absyn_Vardecl*vd=_T131;struct Cyc_Absyn_Exp*temp=_T130;
Cyc_Lower_emit_assign(env,temp,res,0U);_T12D= temp;
return _T12D;}}
# 743
_TL6F: _T12E= res;return _T12E;}
# 750
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,_Bool effect_only,_Bool has_target,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
struct Cyc_Absyn_Exp*eopt=Cyc_Lower_get_assign_last_exp(env);
Cyc_Lower_set_assign_last_exp(env,0);{
struct Cyc_Absyn_Exp*res=Cyc_Lower_lower_rhs_inner(ctxt,env,effect_only,has_target,e);
Cyc_Lower_set_assign_last_exp(env,eopt);_T0= res;
return _T0;}}
# 760
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_rhs_subs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Lower_Env*_T5;_Bool _T6;_Bool _T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;unsigned _TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Lower_Env*_TE;_Bool _TF;_Bool _T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;_T0= e;{
void*_T13=_T0->r;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T13;_T2= *_T1;if(_T2!=23)goto _TL72;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T13;_T15= _T16->f1;_T14= _T16->f2;}{struct Cyc_Absyn_Exp*e1=_T15;struct Cyc_Absyn_Exp*e2=_T14;_T3= 
# 763
Cyc_Lower_lower_rhs_subs(ctxt,env,e1);_T4= ctxt;_T5= env;_T6= (_Bool)0;_T7= (_Bool)0;_T8= e2;_T9= Cyc_Lower_lower_rhs(_T4,_T5,_T6,_T7,_T8);_TA= e;_TB= _TA->loc;_TC= Cyc_Absyn_subscript_exp(_T3,_T9,_TB);return _TC;}_TL72: _TD= ctxt;_TE= env;_TF= (_Bool)0;_T10= (_Bool)0;_T11= e;_T12= 
# 765
Cyc_Lower_lower_rhs(_TD,_TE,_TF,_T10,_T11);return _T12;;}}
# 771
static struct Cyc_Absyn_Exp*Cyc_Lower_lower_lhs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr*_T7;struct Cyc_Absyn_Exp*_T8;unsigned _T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Lower_Env*_TD;_Bool _TE;_Bool _TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct _fat_ptr*_T12;struct Cyc_Absyn_Exp*_T13;unsigned _T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_Lower_Env*_T17;_Bool _T18;_Bool _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;unsigned _T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;struct Cyc_Toc_TocContext*_T21;struct Cyc_Session_Session*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;void*_T25;_Bool _T26;struct Cyc_String_pa_PrintArg_struct _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_Absyn_Exp*_T29;void*_T2A;void*_T2B;struct Cyc_String_pa_PrintArg_struct _T2C;struct Cyc_Toc_TocContext*_T2D;struct Cyc_Session_Session*_T2E;struct Cyc_Warn_Context*_T2F;struct Cyc_Absyn_Exp*_T30;unsigned _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_String_pa_PrintArg_struct _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;_T0= e;{
void*_T38=_T0->r;struct Cyc_Absyn_Exp*_T39;_Bool _T3A;_Bool _T3B;struct _fat_ptr*_T3C;void*_T3D;_T1= (int*)_T38;_T2= *_T1;switch(_T2){case 1: _T3= e;
# 774
return _T3;case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T38;_T3D= _T3E->f1;}{struct Cyc_Absyn_Exp*e=_T3D;_T4= 
# 776
Cyc_Lower_lower_lhs(ctxt,env,e);return _T4;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T38;_T3D= _T3E->f1;}{struct Cyc_Absyn_Exp*e=_T3D;_T5= 
# 778
Cyc_Lower_lower_lhs(ctxt,env,e);return _T5;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T38;_T3D= _T3E->f1;_T3C= _T3E->f2;_T3B= _T3E->f3;_T3A= _T3E->f4;}{struct Cyc_Absyn_Exp*e1=_T3D;struct _fat_ptr*f=_T3C;_Bool it=_T3B;_Bool ir=_T3A;_T6= 
# 780
Cyc_Lower_lower_lhs(ctxt,env,e1);_T7= f;_T8= e;_T9= _T8->loc;_TA= Cyc_Absyn_aggrmember_exp(_T6,_T7,_T9);return _TA;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T38;_T3D= _T3E->f1;_T39= _T3E->f2;}{struct Cyc_Absyn_Exp*e1=_T3D;struct Cyc_Absyn_Exp*e2=_T39;_TB= 
# 783
Cyc_Lower_lower_rhs_subs(ctxt,env,e);return _TB;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T38;_T3D= _T3E->f1;_T3C= _T3E->f2;_T3B= _T3E->f3;_T3A= _T3E->f4;}{struct Cyc_Absyn_Exp*e1=_T3D;struct _fat_ptr*f=_T3C;_Bool it=_T3B;_Bool ir=_T3A;_TC= ctxt;_TD= env;_TE= (_Bool)0;_TF= (_Bool)0;_T10= e1;_T11= 
# 805 "cyclone/library/compiler/lower.cyc"
Cyc_Lower_lower_rhs(_TC,_TD,_TE,_TF,_T10);_T12= f;_T13= e;_T14= _T13->loc;_T15= Cyc_Absyn_aggrarrow_exp(_T11,_T12,_T14);return _T15;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T38;_T3D= _T3E->f1;}{struct Cyc_Absyn_Exp*e1=_T3D;_T16= ctxt;_T17= env;_T18= (_Bool)0;_T19= (_Bool)0;_T1A= e1;_T1B= 
# 807
Cyc_Lower_lower_rhs(_T16,_T17,_T18,_T19,_T1A);_T1C= e;_T1D= _T1C->loc;_T1E= Cyc_Absyn_deref_exp(_T1B,_T1D);return _T1E;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T38;_T3D= _T3E->f1;_T39= _T3E->f2;}{void*t=_T3D;struct Cyc_Absyn_Exp*e1=_T39;_T1F= e1;_T20= _T1F->topt;
# 810
if(_T20==0)goto _TL77;else{goto _TL78;}_TL78: _T21= _check_null(ctxt);_T22= _T21->sess;_T23= t;_T24= e1;_T25= _T24->topt;_T26= Cyc_Unify_unify(_T22,_T23,_T25);if(_T26)goto _TL75;else{goto _TL77;}
_TL77:{struct Cyc_String_pa_PrintArg_struct _T3E;_T3E.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(e1))_T3F=Cyc_Absynpp_exp2string(e1);_T3E.f1= _T3F;});_T27= _T3E;}{struct Cyc_String_pa_PrintArg_struct _T3E=_T27;{struct Cyc_String_pa_PrintArg_struct _T3F;_T3F.tag= 0;_T29= e1;_T2A= _T29->topt;_T2B= _check_null(_T2A);({__typeof__(Cyc_Absynpp_typ2string(_T2B))_T40=Cyc_Absynpp_typ2string(_T2B);_T3F.f1= _T40;});_T28= _T3F;}{struct Cyc_String_pa_PrintArg_struct _T3F=_T28;{struct Cyc_String_pa_PrintArg_struct _T40;_T40.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t))_T41=Cyc_Absynpp_typ2string(t);_T40.f1= _T41;});_T2C= _T40;}{struct Cyc_String_pa_PrintArg_struct _T40=_T2C;void*_T41[3];_T41[0]= & _T3E;_T41[1]= & _T3F;_T41[2]= & _T40;_T2D= 
# 811
_check_null(ctxt);_T2E= _T2D->sess;_T2F= _T2E->diag;_T30= e;_T31= _T30->loc;_T32= _tag_fat("cast on lhs %s : %s --> %s\n",sizeof(char),28U);_T33= _tag_fat(_T41,sizeof(void*),3);Cyc_Warn_warning(_T2F,36U,_T31,_T32,_T33);}}}goto _TL76;_TL75: _TL76: _T34= 
# 814
Cyc_Lower_lower_lhs(ctxt,env,e1);return _T34;}default:{struct Cyc_String_pa_PrintArg_struct _T3E;_T3E.tag= 0;
# 816
({__typeof__(Cyc_Absynpp_exp2string(e))_T3F=Cyc_Absynpp_exp2string(e);_T3E.f1= _T3F;});_T35= _T3E;}{struct Cyc_String_pa_PrintArg_struct _T3E=_T35;void*_T3F[1];_T3F[0]= & _T3E;_T36= _tag_fat("lower_lhs applied to %s\n",sizeof(char),25U);_T37= _tag_fat(_T3F,sizeof(void*),1);Cyc_Warn_impos(_T36,_T37);}};}}struct _tuple18{enum Cyc_Absyn_Primop f0;struct Cyc_List_List*f1;};
# 820
static struct _tuple18 Cyc_Lower_negate(enum Cyc_Absyn_Primop p,struct Cyc_List_List*vs,unsigned loc){enum Cyc_Absyn_Primop _T0;int _T1;struct _tuple18 _T2;struct _tuple18 _T3;struct _tuple18 _T4;struct _tuple18 _T5;struct _tuple18 _T6;struct _tuple18 _T7;struct _tuple18 _T8;struct _tuple18 _T9;struct _tuple18 _TA;struct _tuple18 _TB;struct _tuple18 _TC;struct Cyc_List_List*_TD;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Eq:{struct _tuple18 _TE;
# 823
_TE.f0= 6U;_TE.f1= vs;_T2= _TE;}return _T2;case Cyc_Absyn_Neq:{struct _tuple18 _TE;
# 825
_TE.f0= 5U;_TE.f1= vs;_T3= _TE;}return _T3;case Cyc_Absyn_Gt:{struct _tuple18 _TE;
# 827
_TE.f0= 10U;_TE.f1= vs;_T4= _TE;}return _T4;case Cyc_Absyn_Lt:{struct _tuple18 _TE;
# 829
_TE.f0= 9U;_TE.f1= vs;_T5= _TE;}return _T5;case Cyc_Absyn_Gte:{struct _tuple18 _TE;
# 831
_TE.f0= 8U;_TE.f1= vs;_T6= _TE;}return _T6;case Cyc_Absyn_Lte:{struct _tuple18 _TE;
# 833
_TE.f0= 7U;_TE.f1= vs;_T7= _TE;}return _T7;case Cyc_Absyn_UGt:{struct _tuple18 _TE;
# 835
_TE.f0= 25U;_TE.f1= vs;_T8= _TE;}return _T8;case Cyc_Absyn_ULt:{struct _tuple18 _TE;
# 837
_TE.f0= 24U;_TE.f1= vs;_T9= _TE;}return _T9;case Cyc_Absyn_UGte:{struct _tuple18 _TE;
# 839
_TE.f0= 23U;_TE.f1= vs;_TA= _TE;}return _TA;case Cyc_Absyn_ULte:{struct _tuple18 _TE;
# 841
_TE.f0= 22U;_TE.f1= vs;_TB= _TE;}return _TB;default:{struct _tuple18 _TE;
# 843
_TE.f0= 11U;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Absyn_primop_exp(p,vs,loc))_T10=Cyc_Absyn_primop_exp(p,vs,loc);_TF->hd= _T10;});_TF->tl= 0;_TD= (struct Cyc_List_List*)_TF;}_TE.f1= _TD;_TC= _TE;}return _TC;};}
# 850
static struct _fat_ptr*Cyc_Lower_lower_true(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e,struct _fat_ptr*falselab,unsigned loc){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _fat_ptr*_T3;struct _fat_ptr*_T4;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T5;enum Cyc_Absyn_Primop _T6;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct _fat_ptr*_TF;enum Cyc_Absyn_Primop _T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;struct Cyc_Lower_Env*_T14;enum Cyc_Absyn_Primop _T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Stmt*_T1A;struct Cyc_Absyn_Stmt*_T1B;unsigned _T1C;struct Cyc_Absyn_Stmt*_T1D;struct Cyc_Toc_TocContext*_T1E;struct Cyc_Lower_Env*_T1F;_Bool _T20;_Bool _T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Lower_Env*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Stmt*_T25;struct Cyc_Absyn_Stmt*_T26;unsigned _T27;struct Cyc_Absyn_Stmt*_T28;_T0= e;{
void*_T29=_T0->r;struct Cyc_List_List*_T2A;enum Cyc_Absyn_Primop _T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;_T1= (int*)_T29;_T2= *_T1;switch(_T2){case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T29;_T2D= _T2E->f1;_T2C= _T2E->f2;}{struct Cyc_Absyn_Exp*e1=_T2D;struct Cyc_Absyn_Exp*e2=_T2C;
# 853
struct _fat_ptr*topt=Cyc_Lower_lower_true(ctxt,env,e1,falselab,loc);
if(topt==0)goto _TL7B;
Cyc_Lower_emit_label(env,topt,0U);goto _TL7C;_TL7B: _TL7C:
 topt= Cyc_Lower_lower_true(ctxt,env,e2,falselab,loc);_T3= topt;
return _T3;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T29;_T2D= _T2E->f1;_T2C= _T2E->f2;}{struct Cyc_Absyn_Exp*e1=_T2D;struct Cyc_Absyn_Exp*e2=_T2C;
# 859
struct _fat_ptr*truelab=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e,truelab,falselab,loc);_T4= truelab;
return _T4;}case 3: _T5= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T29;_T6= _T5->f1;if(_T6!=Cyc_Absyn_Not)goto _TL7D;_T7= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T29;_T8= _T7->f2;if(_T8==0)goto _TL7F;_T9= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T29;_TA= _T9->f2;_TB= (struct Cyc_List_List*)_TA;_TC= _TB->tl;if(_TC!=0)goto _TL81;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T29;_TD= _T2E->f2;{struct Cyc_List_List _T2F=*_TD;_TE= _T2F.hd;_T2D= (struct Cyc_Absyn_Exp*)_TE;}}{struct Cyc_Absyn_Exp*e1=_T2D;
# 863
struct _fat_ptr*truelab=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e1,falselab,truelab,loc);_TF= truelab;
return _TF;}_TL81: goto _LL7;_TL7F: goto _LL7;_TL7D: _LL7:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T2E=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T29;_T2B= _T2E->f1;_T2A= _T2E->f2;}{enum Cyc_Absyn_Primop p=_T2B;struct Cyc_List_List*es=_T2A;
# 867
struct Cyc_List_List*vs=Cyc_Lower_lower_rhs_list(ctxt,env,es);_T10= p;_T11= vs;_T12= e;_T13= _T12->loc;{
struct _tuple18 _T2E=Cyc_Lower_negate(_T10,_T11,_T13);struct Cyc_List_List*_T2F;enum Cyc_Absyn_Primop _T30;_T30= _T2E.f0;_T2F= _T2E.f1;{enum Cyc_Absyn_Primop p=_T30;struct Cyc_List_List*vs=_T2F;_T14= env;_T15= p;_T16= vs;_T17= e;_T18= _T17->loc;_T19= 
Cyc_Absyn_primop_exp(_T15,_T16,_T18);_T1A= Cyc_Absyn_goto_stmt(falselab,0U);_T1B= 
Cyc_Absyn_skip_stmt(0U);_T1C= loc;_T1D= 
# 869
Cyc_Absyn_ifthenelse_stmt(_T19,_T1A,_T1B,_T1C);Cyc_Lower_emit_stmt(_T14,_T1D);
# 875
return 0;}}}default: _T1E= ctxt;_T1F= env;_T20= (_Bool)0;_T21= (_Bool)0;_T22= e;{
# 877
struct Cyc_Absyn_Exp*v=Cyc_Lower_lower_rhs(_T1E,_T1F,_T20,_T21,_T22);_T23= env;_T24= 
# 879
Cyc_Absyn_prim1_exp(11U,v,0U);_T25= Cyc_Absyn_goto_stmt(falselab,0U);_T26= Cyc_Absyn_skip_stmt(0U);_T27= loc;_T28= Cyc_Absyn_ifthenelse_stmt(_T24,_T25,_T26,_T27);
# 878
Cyc_Lower_emit_stmt(_T23,_T28);
# 880
return 0;}};}}
# 886
static void Cyc_Lower_lower_cond(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Lower_Env*env,struct Cyc_Absyn_Exp*e,struct _fat_ptr*truelab,struct _fat_ptr*falselab,unsigned loc){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T3;enum Cyc_Absyn_Primop _T4;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Lower_Env*_TD;enum Cyc_Absyn_Primop _TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Exp*_T10;unsigned _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Stmt*_T14;unsigned _T15;struct Cyc_Absyn_Stmt*_T16;struct Cyc_Lower_Env*_T17;struct Cyc_Toc_TocContext*_T18;struct Cyc_Lower_Env*_T19;_Bool _T1A;_Bool _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Stmt*_T1E;struct Cyc_Absyn_Stmt*_T1F;unsigned _T20;struct Cyc_Absyn_Stmt*_T21;_T0= e;{
void*_T22=_T0->r;struct Cyc_List_List*_T23;enum Cyc_Absyn_Primop _T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Exp*_T26;_T1= (int*)_T22;_T2= *_T1;switch(_T2){case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T22;_T26= _T27->f1;_T25= _T27->f2;}{struct Cyc_Absyn_Exp*e1=_T26;struct Cyc_Absyn_Exp*e2=_T25;
# 889
struct _fat_ptr*x=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e1,x,falselab,loc);
Cyc_Lower_emit_label(env,x,0U);
Cyc_Lower_lower_cond(ctxt,env,e2,truelab,falselab,loc);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T22;_T26= _T27->f1;_T25= _T27->f2;}{struct Cyc_Absyn_Exp*e1=_T26;struct Cyc_Absyn_Exp*e2=_T25;
# 895
struct _fat_ptr*x=Cyc_Lower_new_label(ctxt,env);
Cyc_Lower_lower_cond(ctxt,env,e1,truelab,x,loc);
Cyc_Lower_emit_label(env,x,0U);
Cyc_Lower_lower_cond(ctxt,env,e2,truelab,falselab,loc);goto _LL0;}case 3: _T3= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T22;_T4= _T3->f1;if(_T4!=Cyc_Absyn_Not)goto _TL84;_T5= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T22;_T6= _T5->f2;if(_T6==0)goto _TL86;_T7= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T22;_T8= _T7->f2;_T9= (struct Cyc_List_List*)_T8;_TA= _T9->tl;if(_TA!=0)goto _TL88;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T22;_TB= _T27->f2;{struct Cyc_List_List _T28=*_TB;_TC= _T28.hd;_T26= (struct Cyc_Absyn_Exp*)_TC;}}{struct Cyc_Absyn_Exp*e1=_T26;
# 901
Cyc_Lower_lower_cond(ctxt,env,e1,falselab,truelab,loc);goto _LL0;}_TL88: goto _LL7;_TL86: goto _LL7;_TL84: _LL7:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T22;_T24= _T27->f1;_T23= _T27->f2;}{enum Cyc_Absyn_Primop p=_T24;struct Cyc_List_List*es=_T23;
# 904
struct Cyc_List_List*vs=Cyc_Lower_lower_rhs_list(ctxt,env,es);_TD= env;_TE= p;_TF= vs;_T10= e;_T11= _T10->loc;_T12= 
Cyc_Absyn_primop_exp(_TE,_TF,_T11);_T13= Cyc_Absyn_goto_stmt(truelab,0U);_T14= 
Cyc_Absyn_goto_stmt(falselab,0U);_T15= loc;_T16= 
# 905
Cyc_Absyn_ifthenelse_stmt(_T12,_T13,_T14,_T15);Cyc_Lower_emit_stmt(_TD,_T16);goto _LL0;}default: _T17= env;_T18= ctxt;_T19= env;_T1A= (_Bool)0;_T1B= (_Bool)0;_T1C= e;_T1D= 
# 909
Cyc_Lower_lower_rhs(_T18,_T19,_T1A,_T1B,_T1C);_T1E= Cyc_Absyn_goto_stmt(truelab,0U);_T1F= 
Cyc_Absyn_goto_stmt(falselab,0U);_T20= loc;_T21= 
# 909
Cyc_Absyn_ifthenelse_stmt(_T1D,_T1E,_T1F,_T20);Cyc_Lower_emit_stmt(_T17,_T21);goto _LL0;}_LL0:;}}
# 915
static struct Cyc_Absyn_Fndecl*Cyc_Lower_lower_fn(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Lower_Env*_T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_Stmt*_T4;struct Cyc_List_List*_T5;struct Cyc_Lower_Env*_T6;struct Cyc_Absyn_Decl*_T7;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Absyn_Fndecl*_TE;
struct Cyc_Absyn_Fndecl*_TF;_TF= _cycalloc(sizeof(struct Cyc_Absyn_Fndecl));_T0= fd;*_TF= *_T0;{struct Cyc_Absyn_Fndecl*fd=_TF;
struct Cyc_Lower_Env*env=Cyc_Lower_new_env();_T1= ctxt;_T2= env;_T3= fd;_T4= _T3->body;
# 919
Cyc_Lower_lower_stmt(_T1,_T2,_T4);_T5= 
Cyc_Lower_prev_stmts(env);{struct Cyc_Absyn_Stmt*body=Cyc_Lower_rev_seq_stmts(_T5);_T6= env;{
struct Cyc_List_List*ts=_T6->temps;_TL8D: if(ts!=0)goto _TL8B;else{goto _TL8C;}
_TL8B:{struct Cyc_Absyn_Decl*_T10=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T11=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T11->tag= 0;_T9= ts;_TA= _T9->hd;_T11->f1= (struct Cyc_Absyn_Vardecl*)_TA;_T8= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T11;}_T10->r= (void*)_T8;_T10->loc= 0U;_T7= (struct Cyc_Absyn_Decl*)_T10;}_TB= body;body= Cyc_Absyn_decl_stmt(_T7,_TB,0U);_TC= ts;
# 921
ts= _TC->tl;goto _TL8D;_TL8C:;}_TD= fd;
# 923
_TD->body= body;_TE= fd;
return _TE;}}}
# 927
static struct Cyc_List_List*Cyc_Lower_anormalize(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;int _T4;struct Cyc_Absyn_Fndecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Decl*_T9;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TA;struct Cyc_Absyn_Decl*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;
struct Cyc_List_List*res=0;
_TL91: if(ds!=0)goto _TL8F;else{goto _TL90;}
_TL8F: _T0= ds;_T1= _T0->hd;{struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T1;_T2= d;{
void*_T10=_T2->r;struct Cyc_Absyn_Fndecl*_T11;_T3= (int*)_T10;_T4= *_T3;if(_T4!=1)goto _TL92;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T12=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T10;_T11= _T12->f1;}{struct Cyc_Absyn_Fndecl*fd=_T11;_T5= fd;_T6= _T5->orig_scope;_T7= (int)_T6;
# 934
if(_T7==4)goto _TL94;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Decl*_T13=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T14=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_T14->tag= 1;
({__typeof__(Cyc_Lower_lower_fn(ctxt,fd))_T15=Cyc_Lower_lower_fn(ctxt,fd);_T14->f1= _T15;});_TA= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T14;}_T13->r= (void*)_TA;_TB= d;_T13->loc= _TB->loc;_T9= (struct Cyc_Absyn_Decl*)_T13;}_T12->hd= _T9;_T12->tl= res;_T8= (struct Cyc_List_List*)_T12;}res= _T8;goto _TL95;
# 937
_TL94:{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));_T12->hd= d;_T12->tl= res;_TC= (struct Cyc_List_List*)_T12;}res= _TC;_TL95: goto _LL0;}_TL92:{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));
# 940
_T12->hd= d;_T12->tl= res;_TD= (struct Cyc_List_List*)_T12;}res= _TD;goto _LL0;_LL0:;}}_TE= ds;
# 929
ds= _TE->tl;goto _TL91;_TL90: _TF= 
# 944
Cyc_List_imp_rev(res);return _TF;}
# 947
struct Cyc_List_List*Cyc_Lower_lower(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;
# 949
ds= Cyc_Lower_anormalize(ctxt,ds);_T0= ds;
return _T0;}
