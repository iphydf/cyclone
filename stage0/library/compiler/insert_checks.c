#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 138 "./cyclone/library/std/core.h"
int Cyc_Core_ptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};extern char Cyc_Absyn_EmptyAnnot[11U];
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
int Cyc_Absyn_hash_qvar(struct _tuple0*);
# 1087
void*Cyc_Absyn_compress(void*);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 61
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};extern char Cyc_InsertChecks_FatBound[9U];struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NoCheck[8U];struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndFatBound[16U];struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndThinBound[17U];struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};extern char Cyc_InsertChecks_NullOnly[9U];struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_ThinBound[10U];struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};
# 35 "cyclone/library/compiler/insert_checks.h"
extern struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NoCheck_val;
extern struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NullOnly_val;
extern struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NullAndFatBound_val;
extern struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct Cyc_InsertChecks_FatBound_val;struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};struct Cyc_Double_pa_PrintArg_struct{int tag;double f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;
# 254 "cyclone/library/compiler/assndef.h"
extern struct _fat_ptr Cyc_AssnDef_assn2string(struct Cyc_Session_Session*,void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 314
extern struct _fat_ptr Cyc_AssnDef_assnmap2string(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap);
# 341
extern _Bool Cyc_AssnDef_simple_prove(struct Cyc_Session_Session*,void*,void*);struct Cyc_AssnDef_Tables;
# 405
void Cyc_AssnDef_reset_hash_cons_table(struct Cyc_Session_Session*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};
# 85
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName);struct Cyc_Warn_Context;
# 126
void Cyc_Warn_note(struct Cyc_Warn_Context*,struct _fat_ptr);
# 151
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);
# 169
void*Cyc_Warn_impos_loc(unsigned,struct _fat_ptr,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 92 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 85 "./cyclone/library/std/graph.h"
extern struct Cyc_List_List*Cyc_Graph_tsort(struct Cyc_Dict_Dict);
# 33 "cyclone/library/compiler/callgraph.h"
struct Cyc_Dict_Dict Cyc_Callgraph_compute_callgraph(struct Cyc_List_List*);extern char Cyc_CfFlowInfo_IsZero[7U];extern char Cyc_CfFlowInfo_NotZero[8U];extern char Cyc_CfFlowInfo_UnknownZ[9U];struct _tuple14{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 35
extern _Bool Cyc_Evexp_c_can_eval(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 45
extern _Bool Cyc_Evexp_lte_const_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 28 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_verbose;
# 7 "cyclone/library/compiler/pratt_prover.h"
_Bool Cyc_PrattProver_constraint_prove(struct Cyc_Session_Session*,void*,void*);
# 49 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_zeroterm_pointer_type(struct Cyc_Session_Session*,void*);
# 73
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(struct Cyc_Session_Session*,void*,void*,_Bool);
# 76
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(struct Cyc_Session_Session*,void*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);struct Cyc_Vcgen_ExpChecks{struct Cyc_AssnDef_AssnMap ctxt;void*bounds_check;void*null_check;};
# 36 "cyclone/library/compiler/vcgen.h"
extern void Cyc_Vcgen_vcgen_fundecl(struct Cyc_Session_Session*,struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_Absyn_Fndecl*,struct Cyc_Hashtable_Table**,struct Cyc_Hashtable_Table*,_Bool);
# 39
struct Cyc_Vcgen_ExpChecks*Cyc_Vcgen_exp2ctxt_checks(struct Cyc_Hashtable_Table**,struct Cyc_Absyn_Exp*);char Cyc_InsertChecks_FatBound[9U]="FatBound";char Cyc_InsertChecks_NoCheck[8U]="NoCheck";char Cyc_InsertChecks_NullAndFatBound[16U]="NullAndFatBound";char Cyc_InsertChecks_NullAndThinBound[17U]="NullAndThinBound";char Cyc_InsertChecks_NullOnly[9U]="NullOnly";char Cyc_InsertChecks_ThinBound[10U]="ThinBound";
# 67 "cyclone/library/compiler/insert_checks.cyc"
struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NoCheck_val={Cyc_InsertChecks_NoCheck};
struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NullOnly_val={Cyc_InsertChecks_NullOnly};
struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NullAndFatBound_val={Cyc_InsertChecks_NullAndFatBound};
struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct Cyc_InsertChecks_FatBound_val={Cyc_InsertChecks_FatBound};struct Cyc_InsertChecks_Stats{unsigned total_bounds_checks;unsigned types_eliminated_bounds_checks;unsigned simple_eliminated_bounds_checks;unsigned constraints_eliminated_bounds_checks;unsigned total_null_checks;unsigned types_eliminated_null_checks;unsigned flow_eliminated_null_checks;unsigned simple_eliminated_null_checks;unsigned constraints_eliminated_null_checks;};
# 87
static struct Cyc_Absyn_Exp*Cyc_InsertChecks_shared_zero_exp (void){struct Cyc_Absyn_Exp*_T0;uintptr_t _T1;struct Cyc_Absyn_Exp*_T2;
static struct Cyc_Absyn_Exp*ans=0;_T0= ans;_T1= (uintptr_t)_T0;
# 90
if(_T1)goto _TL0;else{goto _TL2;}
_TL2: ans= Cyc_Absyn_uint_exp(0U,0U);goto _TL1;_TL0: _TL1: _T2= ans;
return _T2;}struct Cyc_InsertChecks_Env{struct Cyc_Session_Session*sess;struct Cyc_InsertChecks_Stats*stats;struct Cyc_JumpAnalysis_Jump_Anal_Result*tables;struct Cyc_Hashtable_Table**assn_info;struct Cyc_Hashtable_Table*fn_precond_info;unsigned pass_counter;_Bool use_precond: 1;_Bool in_sizeof: 1;_Bool at_toplevel: 1;_Bool vcgen_r: 1;};
# 110
static int Cyc_InsertChecks_hash_ptr(void*s){void*_T0;intptr_t _T1;int _T2;_T0= s;_T1= (intptr_t)_T0;_T2= (int)_T1;return _T2;}extern int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple0*)a0,(struct _tuple0*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};extern int Cyc_Absyn_hash_qvar(struct _tuple0*);void* __attribute__((weak )) Cyc_Absyn_hash_qvar__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Absyn_hash_qvar((struct _tuple0*)a0));}const struct _CycFn Cyc_Absyn_hash_qvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_qvar__entry,(void(*)(void))Cyc_Absyn_hash_qvar};
# 112
static struct Cyc_InsertChecks_Env Cyc_InsertChecks_toplevel_env(struct Cyc_Session_Session*sess,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,_Bool do_vcgen){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_InsertChecks_Stats*_T2;struct Cyc_InsertChecks_Stats*_T3;struct Cyc_InsertChecks_Stats*_T4;struct Cyc_InsertChecks_Stats*_T5;struct Cyc_InsertChecks_Stats*_T6;struct Cyc_InsertChecks_Stats*_T7;struct Cyc_InsertChecks_Stats*_T8;struct Cyc_InsertChecks_Stats*_T9;struct Cyc_InsertChecks_Stats*_TA;struct Cyc_InsertChecks_Env _TB;_T0= & Cyc_Absyn_qvar_cmp__fn;_T1= & Cyc_Absyn_hash_qvar__fn;{
# 114
struct Cyc_Hashtable_Table*fn_precond_info=Cyc_Hashtable_create(313,_T0,_T1);
struct Cyc_InsertChecks_Stats*stats;stats= _cycalloc(sizeof(struct Cyc_InsertChecks_Stats));_T2= stats;_T2->total_bounds_checks= 0U;_T3= stats;_T3->types_eliminated_bounds_checks= 0U;_T4= stats;_T4->simple_eliminated_bounds_checks= 0U;_T5= stats;_T5->constraints_eliminated_bounds_checks= 0U;_T6= stats;_T6->total_null_checks= 0U;_T7= stats;_T7->types_eliminated_null_checks= 0U;_T8= stats;_T8->flow_eliminated_null_checks= 0U;_T9= stats;_T9->simple_eliminated_null_checks= 0U;_TA= stats;_TA->constraints_eliminated_null_checks= 0U;{struct Cyc_InsertChecks_Env _TC;
# 117
_TC.sess= sess;_TC.stats= stats;_TC.tables= tables;_TC.assn_info= 0;_TC.fn_precond_info= fn_precond_info;
_TC.pass_counter= 1U;
_TC.use_precond= (_Bool)0;
_TC.in_sizeof= (_Bool)0;
_TC.at_toplevel= (_Bool)1;
_TC.vcgen_r= do_vcgen;_TB= _TC;}
# 117
return _TB;}}
# 125
static struct Cyc_InsertChecks_Env Cyc_InsertChecks_fn_body_env(struct Cyc_InsertChecks_Env nv){struct Cyc_InsertChecks_Env _T0;struct Cyc_InsertChecks_Env _T1;struct Cyc_InsertChecks_Env _T2;struct Cyc_InsertChecks_Env _T3;struct Cyc_InsertChecks_Env _T4;struct Cyc_InsertChecks_Env _T5;struct Cyc_InsertChecks_Env _T6;struct Cyc_InsertChecks_Env _T7;struct Cyc_InsertChecks_Env _T8;{struct Cyc_InsertChecks_Env _T9;_T1= nv;
_T9.sess= _T1.sess;_T2= nv;_T9.stats= _T2.stats;_T3= nv;_T9.tables= _T3.tables;_T4= nv;_T9.assn_info= _T4.assn_info;_T5= nv;_T9.fn_precond_info= _T5.fn_precond_info;_T6= nv;_T9.pass_counter= _T6.pass_counter;_T7= nv;
_T9.use_precond= _T7.use_precond;_T9.in_sizeof= (_Bool)0;_T9.at_toplevel= (_Bool)0;_T8= nv;_T9.vcgen_r= _T8.vcgen_r;_T0= _T9;}
# 126
return _T0;}
# 130
static struct Cyc_InsertChecks_Env Cyc_InsertChecks_enter_sizeof(struct Cyc_InsertChecks_Env nv){struct Cyc_InsertChecks_Env _T0;struct Cyc_InsertChecks_Env _T1;struct Cyc_InsertChecks_Env _T2;struct Cyc_InsertChecks_Env _T3;struct Cyc_InsertChecks_Env _T4;struct Cyc_InsertChecks_Env _T5;struct Cyc_InsertChecks_Env _T6;struct Cyc_InsertChecks_Env _T7;struct Cyc_InsertChecks_Env _T8;struct Cyc_InsertChecks_Env _T9;{struct Cyc_InsertChecks_Env _TA;_T1= nv;
_TA.sess= _T1.sess;_T2= nv;_TA.stats= _T2.stats;_T3= nv;_TA.tables= _T3.tables;_T4= nv;_TA.assn_info= _T4.assn_info;_T5= nv;_TA.fn_precond_info= _T5.fn_precond_info;_T6= nv;_TA.pass_counter= _T6.pass_counter;_T7= nv;
_TA.use_precond= _T7.use_precond;_TA.in_sizeof= (_Bool)1;_T8= nv;_TA.at_toplevel= _T8.at_toplevel;_T9= nv;_TA.vcgen_r= _T9.vcgen_r;_T0= _TA;}
# 131
return _T0;}struct _tuple15{_Bool f0;_Bool f1;};
# 136
static struct _tuple15 Cyc_InsertChecks_need_bound_null_check_annot(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;char**_T1;char*_T2;char*_T3;char**_T4;char*_T5;char*_T6;char**_T7;char*_T8;char*_T9;char**_TA;char*_TB;char*_TC;struct _tuple15 _TD;
_Bool bds_ck;_Bool null_ck;_T0= e;{
# 139
void*_TE=_T0->annot;_T1= (char**)_TE;_T2= *_T1;_T3= Cyc_InsertChecks_NoCheck;if(_T2!=_T3)goto _TL3;
# 141
bds_ck= (_Bool)0;
null_ck= (_Bool)0;goto _LL0;_TL3: _T4= (char**)_TE;_T5= *_T4;_T6= Cyc_InsertChecks_FatBound;if(_T5!=_T6)goto _TL5;
# 145
bds_ck= (_Bool)1;
null_ck= (_Bool)0;goto _LL0;_TL5: _T7= (char**)_TE;_T8= *_T7;_T9= Cyc_InsertChecks_ThinBound;if(_T8!=_T9)goto _TL7;
# 149
bds_ck= (_Bool)1;
null_ck= (_Bool)0;goto _LL0;_TL7: _TA= (char**)_TE;_TB= *_TA;_TC= Cyc_InsertChecks_NullOnly;if(_TB!=_TC)goto _TL9;
# 153
bds_ck= (_Bool)0;
null_ck= (_Bool)1;goto _LL0;_TL9:
# 157
 bds_ck= (_Bool)1;
null_ck= (_Bool)1;_LL0:;}{struct _tuple15 _TE;
# 160
_TE.f0= bds_ck;_TE.f1= null_ck;_TD= _TE;}return _TD;}
# 165
static _Bool Cyc_InsertChecks_need_null_check(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*e0){struct Cyc_InsertChecks_Env _T0;unsigned _T1;_Bool _T2;struct Cyc_InsertChecks_Env _T3;_Bool _T4;_Bool _T5;struct Cyc_InsertChecks_Env _T6;struct Cyc_InsertChecks_Stats*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;void*_TA;int*_TB;int _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct Cyc_InsertChecks_Env _TF;struct Cyc_Session_Session*_T10;_Bool _T11;void*_T12;_Bool _T13;struct Cyc_InsertChecks_Env _T14;struct Cyc_InsertChecks_Stats*_T15;_Bool _T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Exp*_T1B;char**_T1C;char*_T1D;char*_T1E;char**_T1F;char*_T20;char*_T21;struct Cyc_InsertChecks_Env _T22;struct Cyc_InsertChecks_Stats*_T23;_Bool _T24;char**_T25;char*_T26;char*_T27;struct Cyc_InsertChecks_Env _T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;struct Cyc_Absyn_Exp*_T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;_Bool _T2F;char**_T30;char*_T31;char*_T32;struct Cyc_InsertChecks_Env _T33;struct Cyc_InsertChecks_Stats*_T34;_Bool _T35;struct Cyc_Absyn_Exp*_T36;unsigned _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_InsertChecks_Env _T3A;_Bool _T3B;struct Cyc_InsertChecks_Env _T3C;struct Cyc_Session_Session*_T3D;struct Cyc_Warn_Context*_T3E;struct Cyc_Absyn_Exp*_T3F;unsigned _T40;struct _fat_ptr _T41;struct _fat_ptr _T42;_Bool _T43;_Bool _T44;_T0= nv;_T1= _T0.pass_counter;
# 169
if(_T1 <= 1U)goto _TLB;{
struct _tuple15 _T45=Cyc_InsertChecks_need_bound_null_check_annot(e0);_Bool _T46;_T46= _T45.f1;{_Bool null_ck=_T46;_T2= null_ck;
return _T2;}}_TLB: _T3= nv;_T4= _T3.in_sizeof;
# 173
if(!_T4)goto _TLD;_T5= (_Bool)0;
return _T5;_TLD: _T6= nv;_T7= _T6.stats;
# 176
_T7->total_null_checks= _T7->total_null_checks + 1;_T8= e;_T9= _T8->topt;_TA= 
_check_null(_T9);{void*_T45=Cyc_Absyn_compress(_TA);void*_T46;_TB= (int*)_T45;_TC= *_TB;if(_TC!=4)goto _TLF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T45;_TD= _T47->f1;_TE= _TD.ptr_atts;_T46= _TE.nullable;}{void*n=_T46;_TF= nv;_T10= _TF.sess;_T11= (_Bool)0;_T12= n;_T13= 
# 179
Cyc_Tcutil_force_type2bool(_T10,_T11,_T12);if(_T13)goto _TL11;else{goto _TL13;}
_TL13: _T14= nv;_T15= _T14.stats;_T15->types_eliminated_null_checks= _T15->types_eliminated_null_checks + 1;_T16= (_Bool)0;
return _T16;_TL11: goto _LL3;}_TLF: _T17= e;_T18= _T17->loc;_T19= 
# 185
_tag_fat("need_null_check: non-pointer type",sizeof(char),34U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T18,_T19,_T1A);_LL3:;}_T1B= e;{
# 187
void*_T45=_T1B->annot;_T1C= (char**)_T45;_T1D= *_T1C;_T1E= Cyc_CfFlowInfo_UnknownZ;if(_T1D!=_T1E)goto _TL14;goto _LL8;_TL14: _T1F= (char**)_T45;_T20= *_T1F;_T21= Cyc_CfFlowInfo_NotZero;if(_T20!=_T21)goto _TL16;_T22= nv;_T23= _T22.stats;
# 191
_T23->flow_eliminated_null_checks= _T23->flow_eliminated_null_checks + 1;_T24= (_Bool)0;
return _T24;_TL16: _T25= (char**)_T45;_T26= *_T25;_T27= Cyc_CfFlowInfo_IsZero;if(_T26!=_T27)goto _TL18;_T28= nv;_T29= _T28.sess;_T2A= _T29->diag;_T2B= e;_T2C= _T2B->loc;_T2D= 
# 194
_tag_fat("NULL pointer check will definitely fail",sizeof(char),40U);_T2E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T2A,_T2C,_T2D,_T2E);_T2F= (_Bool)0;
return _T2F;_TL18: _T30= (char**)_T45;_T31= *_T30;_T32= Cyc_Absyn_EmptyAnnot;if(_T31!=_T32)goto _TL1A;_T33= nv;_T34= _T33.stats;
# 198
_T34->flow_eliminated_null_checks= _T34->flow_eliminated_null_checks + 1;_T35= (_Bool)0;
return _T35;_TL1A: _T36= e;_T37= _T36->loc;_T38= 
# 201
_tag_fat("need_null_check: unexpected annotation",sizeof(char),39U);_T39= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T37,_T38,_T39);_LL8:;}_T3A= nv;_T3B= _T3A.at_toplevel;
# 203
if(!_T3B)goto _TL1C;_T3C= nv;_T3D= _T3C.sess;_T3E= _T3D->diag;_T3F= e;_T40= _T3F->loc;_T41= 
_tag_fat("cannot perform NULL-pointer check at toplevel",sizeof(char),46U);_T42= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T3E,_T40,_T41,_T42);_T43= (_Bool)0;
return _T43;_TL1C: _T44= (_Bool)1;
# 211
return _T44;}
# 215
static _Bool Cyc_InsertChecks_simple_need_bounds_check(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Exp*a,struct Cyc_Absyn_Exp*i){struct Cyc_InsertChecks_Env _T0;_Bool _T1;_Bool _T2;struct Cyc_InsertChecks_Env _T3;struct Cyc_InsertChecks_Stats*_T4;struct Cyc_InsertChecks_Env _T5;_Bool _T6;struct Cyc_Absyn_Exp*_T7;unsigned _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct Cyc_InsertChecks_Env _TB;struct Cyc_Session_Session*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;_Bool _T10;_Bool _T11;_Bool _T12;_Bool _T13;struct Cyc_InsertChecks_Env _T14;struct Cyc_Session_Session*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_InsertChecks_Env _T17;struct Cyc_Session_Session*_T18;struct Cyc_Absyn_Exp*_T19;_Bool _T1A;_Bool _T1B;_Bool _T1C;struct Cyc_InsertChecks_Env _T1D;struct Cyc_InsertChecks_Stats*_T1E;_Bool _T1F;_T0= nv;_T1= _T0.in_sizeof;
if(!_T1)goto _TL1E;_T2= (_Bool)0;
return _T2;_TL1E: _T3= nv;_T4= _T3.stats;
_T4->total_bounds_checks= _T4->total_bounds_checks + 1;_T5= nv;_T6= _T5.at_toplevel;
if(!_T6)goto _TL20;_T7= a;_T8= _T7->loc;_T9= 
_tag_fat("InsertChecks: memory read at top-level",sizeof(char),39U);_TA= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T8,_T9,_TA);goto _TL21;_TL20: _TL21: _TB= nv;_TC= _TB.sess;_TD= a;_TE= _TD->topt;_TF= 
# 226
_check_null(_TE);{struct Cyc_Absyn_Exp*bound_opt=Cyc_Tcutil_get_type_bound(_TC,_TF);
# 228
if(bound_opt!=0)goto _TL22;_T10= (_Bool)1;
return _T10;_TL22: {
struct Cyc_Absyn_Exp*bound=bound_opt;_T11= 
# 232
Cyc_Tcutil_is_const_exp(bound);if(_T11)goto _TL27;else{goto _TL26;}_TL27: _T12= Cyc_Tcutil_is_const_exp(i);if(_T12)goto _TL24;else{goto _TL26;}
_TL26: _T13= (_Bool)1;return _T13;_TL24: _T14= nv;_T15= _T14.sess;_T16= bound;{
struct _tuple14 _T20=Cyc_Evexp_eval_const_uint_exp(_T15,_T16);_Bool _T21;unsigned _T22;_T22= _T20.f0;_T21= _T20.f1;{unsigned b=_T22;_Bool b_known=_T21;_T17= nv;_T18= _T17.sess;_T19= i;{
struct _tuple14 _T23=Cyc_Evexp_eval_const_uint_exp(_T18,_T19);_Bool _T24;unsigned _T25;_T25= _T23.f0;_T24= _T23.f1;{unsigned i=_T25;_Bool i_known=_T24;_T1A= b_known;
# 237
if(_T1A)goto _TL2C;else{goto _TL2A;}_TL2C: _T1B= i_known;if(_T1B)goto _TL2B;else{goto _TL2A;}_TL2B: if(i >= b)goto _TL2A;else{goto _TL28;}
_TL2A: _T1C= (_Bool)1;return _T1C;_TL28: _T1D= nv;_T1E= _T1D.stats;
# 240
_T1E->types_eliminated_bounds_checks= _T1E->types_eliminated_bounds_checks + 1;_T1F= (_Bool)0;
return _T1F;}}}}}}}
# 244
static void Cyc_InsertChecks_do_stmt(struct Cyc_InsertChecks_Env,struct Cyc_Absyn_Stmt*);
static void Cyc_InsertChecks_do_exp(struct Cyc_InsertChecks_Env,struct Cyc_Absyn_Exp*);
# 247
static void Cyc_InsertChecks_do_exp_opt(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Exp*eo){
if(eo==0)goto _TL2D;
Cyc_InsertChecks_do_exp(nv,eo);goto _TL2E;_TL2D: _TL2E:;}
# 252
static _Bool Cyc_InsertChecks_need_null_check_vcgen(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Exp*a){struct Cyc_InsertChecks_Env _T0;struct Cyc_Hashtable_Table**_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_InsertChecks_Env _T3;struct Cyc_Session_Session*_T4;struct Cyc_Vcgen_ExpChecks*_T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;struct Cyc_Vcgen_ExpChecks*_T8;void*_T9;_Bool _TA;struct Cyc_InsertChecks_Env _TB;struct Cyc_InsertChecks_Stats*_TC;struct Cyc_InsertChecks_Env _TD;struct Cyc_Session_Session*_TE;struct Cyc_Vcgen_ExpChecks*_TF;struct Cyc_AssnDef_AssnMap _T10;void*_T11;struct Cyc_Vcgen_ExpChecks*_T12;void*_T13;_Bool _T14;struct Cyc_InsertChecks_Env _T15;struct Cyc_InsertChecks_Stats*_T16;int _T17;_Bool _T18;_T0= nv;_T1= _T0.assn_info;_T2= a;{
struct Cyc_Vcgen_ExpChecks*ec=Cyc_Vcgen_exp2ctxt_checks(_T1,_T2);_T3= nv;_T4= _T3.sess;_T5= ec;_T6= _T5->ctxt;_T7= _T6.assn;_T8= ec;_T9= _T8->null_check;{
_Bool res=Cyc_AssnDef_simple_prove(_T4,_T7,_T9);_TA= res;
# 256
if(!_TA)goto _TL2F;_TB= nv;_TC= _TB.stats;
_TC->simple_eliminated_null_checks= _TC->simple_eliminated_null_checks + 1;goto _TL30;
# 259
_TL2F: _TD= nv;_TE= _TD.sess;_TF= ec;_T10= _TF->ctxt;_T11= _T10.assn;_T12= ec;_T13= _T12->null_check;res= Cyc_PrattProver_constraint_prove(_TE,_T11,_T13);_T14= res;
if(!_T14)goto _TL31;_T15= nv;_T16= _T15.stats;
_T16->constraints_eliminated_null_checks= _T16->constraints_eliminated_null_checks + 1;goto _TL32;_TL31: _TL32: _TL30: _T17= !res;_T18= (_Bool)_T17;
# 263
return _T18;}}}
# 266
static _Bool Cyc_InsertChecks_need_bounds_check_vcgen(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Exp*a){struct Cyc_InsertChecks_Env _T0;struct Cyc_Hashtable_Table**_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_InsertChecks_Env _T3;struct Cyc_Session_Session*_T4;struct Cyc_Vcgen_ExpChecks*_T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;struct Cyc_Vcgen_ExpChecks*_T8;void*_T9;_Bool _TA;struct Cyc_InsertChecks_Env _TB;struct Cyc_InsertChecks_Stats*_TC;struct Cyc_InsertChecks_Env _TD;struct Cyc_Session_Session*_TE;struct Cyc_Vcgen_ExpChecks*_TF;struct Cyc_AssnDef_AssnMap _T10;void*_T11;struct Cyc_Vcgen_ExpChecks*_T12;void*_T13;_Bool _T14;struct Cyc_InsertChecks_Env _T15;struct Cyc_InsertChecks_Stats*_T16;int _T17;_Bool _T18;_T0= nv;_T1= _T0.assn_info;_T2= a;{
struct Cyc_Vcgen_ExpChecks*ec=Cyc_Vcgen_exp2ctxt_checks(_T1,_T2);_T3= nv;_T4= _T3.sess;_T5= ec;_T6= _T5->ctxt;_T7= _T6.assn;_T8= ec;_T9= _T8->bounds_check;{
_Bool res=Cyc_AssnDef_simple_prove(_T4,_T7,_T9);_TA= res;
# 270
if(!_TA)goto _TL33;_TB= nv;_TC= _TB.stats;
_TC->simple_eliminated_bounds_checks= _TC->simple_eliminated_bounds_checks + 1;goto _TL34;
# 273
_TL33: _TD= nv;_TE= _TD.sess;_TF= ec;_T10= _TF->ctxt;_T11= _T10.assn;_T12= ec;_T13= _T12->bounds_check;res= Cyc_PrattProver_constraint_prove(_TE,_T11,_T13);_T14= res;
if(!_T14)goto _TL35;_T15= nv;_T16= _T15.stats;
_T16->constraints_eliminated_bounds_checks= _T16->constraints_eliminated_bounds_checks + 1;goto _TL36;_TL35: _TL36: _TL34: _T17= !res;_T18= (_Bool)_T17;
# 277
return _T18;}}}struct _tuple16{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple17{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 280
static void Cyc_InsertChecks_do_exp(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T4;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T7;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T8;struct Cyc_InsertChecks_Env _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TF;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T12;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T16;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T17;void*_T18;struct Cyc_InsertChecks_Env _T19;struct Cyc_Session_Session*_T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_InsertChecks_Env _T1F;struct Cyc_Session_Session*_T20;struct Cyc_Absyn_Exp*_T21;void*_T22;void*_T23;_Bool _T24;_Bool _T25;_Bool _T26;_Bool _T27;struct Cyc_InsertChecks_Env _T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;struct Cyc_Absyn_Exp*_T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T30;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T33;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T34;_Bool _T35;_Bool _T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T38;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T3B;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T3C;struct Cyc_InsertChecks_Env _T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_List_List*_T41;struct _tuple13 _T42;struct Cyc_Absyn_Exp*_T43;void*_T44;void*_T45;void*_T46;int*_T47;int _T48;void*_T49;int*_T4A;int _T4B;void*_T4C;void*_T4D;struct Cyc_InsertChecks_Env _T4E;struct Cyc_Session_Session*_T4F;_Bool _T50;struct Cyc_Absyn_PtrInfo _T51;struct Cyc_Absyn_PtrAtts _T52;void*_T53;struct Cyc_InsertChecks_Env _T54;struct Cyc_Session_Session*_T55;_Bool _T56;struct Cyc_Absyn_PtrInfo _T57;struct Cyc_Absyn_PtrAtts _T58;void*_T59;struct Cyc_InsertChecks_Env _T5A;struct Cyc_Session_Session*_T5B;void*_T5C;struct Cyc_Absyn_PtrInfo _T5D;struct Cyc_Absyn_PtrAtts _T5E;void*_T5F;_Bool _T60;struct Cyc_InsertChecks_Env _T61;struct Cyc_Session_Session*_T62;void*_T63;struct Cyc_Absyn_PtrInfo _T64;struct Cyc_Absyn_PtrAtts _T65;void*_T66;_Bool _T67;_Bool _T68;_Bool _T69;enum Cyc_Absyn_Coercion _T6A;int _T6B;struct Cyc_Absyn_Exp*_T6C;uintptr_t _T6D;struct Cyc_Absyn_Exp*_T6E;uintptr_t _T6F;struct Cyc_Absyn_Exp*_T70;unsigned _T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct Cyc_Absyn_Exp*_T74;uintptr_t _T75;struct Cyc_Absyn_Exp*_T76;uintptr_t _T77;enum Cyc_Absyn_Coercion _T78;int _T79;struct Cyc_Absyn_Exp*_T7A;unsigned _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;struct _tuple16 _T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_InsertChecks_Env _T81;struct Cyc_Session_Session*_T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_Absyn_Exp*_T84;_Bool _T85;struct Cyc_Absyn_Exp*_T86;unsigned _T87;struct _fat_ptr _T88;struct _fat_ptr _T89;_Bool _T8A;_Bool _T8B;_Bool _T8C;_Bool _T8D;_Bool _T8E;struct Cyc_InsertChecks_Env _T8F;struct Cyc_Session_Session*_T90;struct Cyc_Warn_Context*_T91;struct Cyc_Absyn_Exp*_T92;unsigned _T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T97;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T9A;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T9B;struct Cyc_InsertChecks_Env _T9C;struct Cyc_Session_Session*_T9D;struct Cyc_Absyn_Exp*_T9E;_Bool _T9F;struct Cyc_InsertChecks_Env _TA0;struct Cyc_Session_Session*_TA1;struct Cyc_Warn_Context*_TA2;struct Cyc_Absyn_Exp*_TA3;unsigned _TA4;struct _fat_ptr _TA5;struct _fat_ptr _TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TA8;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TA9;struct Cyc_Absyn_Exp*_TAA;struct Cyc_InsertChecks_Env _TAB;_Bool _TAC;struct Cyc_InsertChecks_Env _TAD;struct Cyc_Session_Session*_TAE;struct Cyc_Warn_Context*_TAF;struct Cyc_Absyn_Exp*_TB0;unsigned _TB1;struct _fat_ptr _TB2;struct _fat_ptr _TB3;_Bool _TB4;_Bool _TB5;struct Cyc_InsertChecks_Env _TB6;struct Cyc_Session_Session*_TB7;struct Cyc_Absyn_Exp*_TB8;_Bool _TB9;struct Cyc_InsertChecks_Env _TBA;struct Cyc_Session_Session*_TBB;struct Cyc_Warn_Context*_TBC;struct Cyc_Absyn_Exp*_TBD;unsigned _TBE;struct _fat_ptr _TBF;struct _fat_ptr _TC0;_Bool _TC1;_Bool _TC2;_Bool _TC3;_Bool _TC4;_Bool _TC5;struct Cyc_InsertChecks_Env _TC6;struct Cyc_Session_Session*_TC7;struct Cyc_Warn_Context*_TC8;struct Cyc_Absyn_Exp*_TC9;unsigned _TCA;struct _fat_ptr _TCB;struct _fat_ptr _TCC;struct Cyc_Absyn_Exp*_TCD;void*_TCE;_Bool _TCF;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_TD0;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_TD1;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_TD2;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;_Bool _TD6;struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*_TD7;struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*_TD8;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TD9;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TDA;struct Cyc_Absyn_Exp*_TDB;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TDC;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TDD;struct Cyc_Absyn_Exp*_TDE;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TDF;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TE0;struct Cyc_Absyn_Exp*_TE1;void*_TE2;void*_TE3;int*_TE4;int _TE5;struct Cyc_Absyn_PtrInfo _TE6;struct Cyc_Absyn_PtrInfo _TE7;struct Cyc_Absyn_PtrInfo _TE8;struct Cyc_Absyn_PtrAtts _TE9;struct Cyc_Absyn_PtrInfo _TEA;struct Cyc_Absyn_PtrAtts _TEB;struct Cyc_Absyn_PtrInfo _TEC;struct Cyc_Absyn_PtrAtts _TED;struct Cyc_Absyn_PtrInfo _TEE;struct Cyc_Absyn_PtrAtts _TEF;_Bool _TF0;_Bool _TF1;struct Cyc_InsertChecks_Env _TF2;_Bool _TF3;_Bool _TF4;_Bool _TF5;struct Cyc_String_pa_PrintArg_struct _TF6;struct Cyc_InsertChecks_Env _TF7;struct Cyc_Session_Session*_TF8;struct Cyc_Warn_Context*_TF9;struct Cyc_Absyn_Exp*_TFA;unsigned _TFB;struct _fat_ptr _TFC;struct _fat_ptr _TFD;struct Cyc_InsertChecks_Env _TFE;struct Cyc_Session_Session*_TFF;void*_T100;void*_T101;_Bool _T102;int _T103;_Bool _T104;int _T105;_Bool _T106;_Bool _T107;_Bool _T108;struct Cyc_InsertChecks_Env _T109;struct Cyc_Session_Session*_T10A;struct Cyc_Warn_Context*_T10B;struct Cyc_Absyn_Exp*_T10C;unsigned _T10D;struct _fat_ptr _T10E;struct _fat_ptr _T10F;_Bool _T110;struct Cyc_Absyn_Exp*_T111;uintptr_t _T112;struct Cyc_InsertChecks_Env _T113;struct Cyc_Session_Session*_T114;struct Cyc_Absyn_Exp*_T115;_Bool _T116;struct Cyc_InsertChecks_Env _T117;struct Cyc_Hashtable_Table**_T118;struct Cyc_Absyn_Exp*_T119;struct Cyc_String_pa_PrintArg_struct _T11A;struct Cyc_InsertChecks_Env _T11B;struct Cyc_Session_Session*_T11C;struct Cyc_Vcgen_ExpChecks*_T11D;void*_T11E;struct Cyc_InsertChecks_Env _T11F;struct Cyc_Session_Session*_T120;struct Cyc_Warn_Context*_T121;struct Cyc_Absyn_Exp*_T122;unsigned _T123;struct _fat_ptr _T124;struct _fat_ptr _T125;struct Cyc_InsertChecks_Env _T126;struct Cyc_Session_Session*_T127;struct Cyc_Warn_Context*_T128;struct _fat_ptr _T129;struct Cyc_String_pa_PrintArg_struct _T12A;struct Cyc_InsertChecks_Env _T12B;struct Cyc_Session_Session*_T12C;struct Cyc_Vcgen_ExpChecks*_T12D;struct Cyc_AssnDef_AssnMap _T12E;struct _fat_ptr _T12F;struct _fat_ptr _T130;struct Cyc_Absyn_Exp*_T131;void*_T132;_Bool _T133;struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*_T134;struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*_T135;struct Cyc_Absyn_Exp*_T136;void*_T137;_Bool _T138;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T139;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T13A;struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*_T13B;struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*_T13C;_Bool _T13D;struct Cyc_Absyn_Exp*_T13E;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T13F;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T140;struct Cyc_Absyn_Exp*_T141;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T142;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T143;struct Cyc_Absyn_Exp*_T144;unsigned _T145;struct _fat_ptr _T146;struct _fat_ptr _T147;struct Cyc_Absyn_Exp*_T148;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T149;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T14A;struct Cyc_InsertChecks_Env _T14B;struct Cyc_Absyn_Exp*_T14C;struct Cyc_Absyn_Exp*_T14D;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T14E;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T14F;struct Cyc_Absyn_MallocInfo _T150;struct Cyc_Absyn_MallocInfo _T151;struct Cyc_Absyn_MallocInfo _T152;struct Cyc_Absyn_Exp*_T153;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T154;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T155;struct Cyc_Absyn_Exp*_T156;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T157;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T158;struct Cyc_Absyn_Exp*_T159;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T15A;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T15B;struct Cyc_Absyn_Exp*_T15C;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T15D;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T15E;struct Cyc_Absyn_Exp*_T15F;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T160;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T161;struct Cyc_Absyn_Exp*_T162;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T163;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T164;struct Cyc_InsertChecks_Env _T165;struct Cyc_List_List*_T166;void*_T167;struct _tuple17*_T168;struct _tuple17 _T169;struct Cyc_Absyn_Exp*_T16A;struct Cyc_List_List*_T16B;struct Cyc_Absyn_Exp*_T16C;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T16D;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T16E;struct Cyc_Absyn_Exp*_T16F;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T170;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T171;struct Cyc_Absyn_Exp*_T172;unsigned _T173;struct _fat_ptr _T174;struct _fat_ptr _T175;_T0= e;{
void*_T176=_T0->r;struct Cyc_Absyn_Stmt*_T177;struct Cyc_Absyn_Exp*_T178;enum Cyc_Absyn_Coercion _T179;_Bool _T17A;struct Cyc_List_List*_T17B;enum Cyc_Absyn_Incrementor _T17C;struct Cyc_Absyn_Exp*_T17D;struct Cyc_Absyn_Exp*_T17E;void*_T17F;_T1= (int*)_T176;_T2= *_T1;switch(_T2){case 39: goto _LL4;case 0: _LL4: goto _LL6;case 1: _LL6: goto _LL8;case 2: _LL8: _T3= e;_T4= & Cyc_InsertChecks_NoCheck_val;_T5= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T4;
# 286
_T3->annot= (void*)_T5;goto _LL0;case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;}{struct Cyc_List_List*es=_T17F;_T17F= es;goto _LLC;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f2;}_LLC: {struct Cyc_List_List*es=_T17F;_T6= e;_T7= & Cyc_InsertChecks_NoCheck_val;_T8= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T7;
# 292
_T6->annot= (void*)_T8;
_TL3B: if(es!=0)goto _TL39;else{goto _TL3A;}
_TL39: _T9= nv;_TA= es;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Exp*)_TB;Cyc_InsertChecks_do_exp(_T9,_TC);_TD= es;
# 293
es= _TD->tl;goto _TL3B;_TL3A: goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17E= _T180->f3;}{struct Cyc_Absyn_Exp*e1=_T17F;struct Cyc_Absyn_Exp*e2=_T17E;_T17F= e1;_T17E= e2;goto _LL10;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17E= _T180->f2;}_LL10: {struct Cyc_Absyn_Exp*e1=_T17F;struct Cyc_Absyn_Exp*e2=_T17E;_T17F= e1;_T17E= e2;goto _LL12;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17E= _T180->f2;}_LL12: {struct Cyc_Absyn_Exp*e1=_T17F;struct Cyc_Absyn_Exp*e2=_T17E;_T17F= e1;_T17E= e2;goto _LL14;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17E= _T180->f2;}_LL14: {struct Cyc_Absyn_Exp*e1=_T17F;struct Cyc_Absyn_Exp*e2=_T17E;_TE= e;_TF= & Cyc_InsertChecks_NoCheck_val;_T10= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_TF;
# 306
_TE->annot= (void*)_T10;
Cyc_InsertChecks_do_exp(nv,e1);
Cyc_InsertChecks_do_exp(nv,e2);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17E= _T180->f2;_T17D= _T180->f3;}{struct Cyc_Absyn_Exp*e1=_T17F;struct Cyc_Absyn_Exp*e2=_T17E;struct Cyc_Absyn_Exp*e3=_T17D;_T11= e;_T12= & Cyc_InsertChecks_NoCheck_val;_T13= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T12;
# 311
_T11->annot= (void*)_T13;
Cyc_InsertChecks_do_exp(nv,e1);
Cyc_InsertChecks_do_exp(nv,e2);
Cyc_InsertChecks_do_exp(nv,e3);goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17C= _T180->f2;}{struct Cyc_Absyn_Exp*e2=_T17F;enum Cyc_Absyn_Incrementor incr=_T17C;_T14= e;_T15= _T14->annot;_T16= & Cyc_InsertChecks_NoCheck_val;_T17= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T16;_T18= (void*)_T17;
# 322
if(_T15==_T18)goto _TL3C;_T19= nv;_T1A= _T19.sess;_T1B= e2;_T1C= _T1B->topt;_T1D= _check_null(_T1C);_T1E= Cyc_Tcutil_get_type_bound(_T1A,_T1D);if(_T1E==0)goto _TL3C;_T1F= nv;_T20= _T1F.sess;_T21= e2;_T22= _T21->topt;_T23= 
_check_null(_T22);_T24= Cyc_Tcutil_is_zeroterm_pointer_type(_T20,_T23);
# 322
if(!_T24)goto _TL3C;_T25= 
# 324
Cyc_InsertChecks_need_null_check(nv,e2,e);
# 322
if(!_T25)goto _TL3C;_T26= 
# 324
Cyc_InsertChecks_need_null_check_vcgen(nv,e2);
# 322
if(!_T26)goto _TL3C;_T27= 
# 325
Cyc_Warn_enabled(1U);if(!_T27)goto _TL3E;_T28= nv;_T29= _T28.sess;_T2A= _T29->diag;_T2B= e;_T2C= _T2B->loc;_T2D= 
_tag_fat("inserted null check",sizeof(char),20U);_T2E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warning(_T2A,1U,_T2C,_T2D,_T2E);goto _TL3F;_TL3E: _TL3F: _T2F= e;_T30= & Cyc_InsertChecks_NullOnly_val;_T31= (struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*)_T30;
_T2F->annot= (void*)_T31;goto _TL3D;
# 329
_TL3C: _T32= e;_T33= & Cyc_InsertChecks_NoCheck_val;_T34= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T33;_T32->annot= (void*)_T34;_TL3D:
 Cyc_InsertChecks_do_exp(nv,e2);goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17B= _T180->f2;}{struct Cyc_Absyn_Exp*e1=_T17F;struct Cyc_List_List*es=_T17B;_T35= 
# 335
Cyc_InsertChecks_need_null_check(nv,e1,e);if(!_T35)goto _TL40;_T36= Cyc_InsertChecks_need_null_check_vcgen(nv,e1);if(!_T36)goto _TL40;_T37= e;_T38= & Cyc_InsertChecks_NullOnly_val;_T39= (struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*)_T38;
_T37->annot= (void*)_T39;goto _TL41;
# 338
_TL40: _T3A= e;_T3B= & Cyc_InsertChecks_NoCheck_val;_T3C= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T3B;_T3A->annot= (void*)_T3C;_TL41:
 Cyc_InsertChecks_do_exp(nv,e1);
_TL45: if(es!=0)goto _TL43;else{goto _TL44;}
_TL43: _T3D= nv;_T3E= es;_T3F= _T3E->hd;_T40= (struct Cyc_Absyn_Exp*)_T3F;Cyc_InsertChecks_do_exp(_T3D,_T40);_T41= es;
# 340
es= _T41->tl;goto _TL45;_TL44: goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T176;_T17F= _T180->f1;_T17E= _T180->f2;_T17A= _T180->f3;_T179= _T180->f4;}{void*t=_T17F;struct Cyc_Absyn_Exp*e1=_T17E;_Bool user_inserted=_T17A;enum Cyc_Absyn_Coercion coercion=_T179;{struct _tuple13 _T180;_T43= e1;_T44= _T43->topt;_T45= 
# 348
_check_null(_T44);({__typeof__(Cyc_Absyn_compress(_T45))_T181=Cyc_Absyn_compress(_T45);_T180.f0= _T181;});({__typeof__(Cyc_Absyn_compress(t))_T181=Cyc_Absyn_compress(t);_T180.f1= _T181;});_T42= _T180;}{struct _tuple13 _T180=_T42;struct Cyc_Absyn_PtrInfo _T181;struct Cyc_Absyn_PtrInfo _T182;_T46= _T180.f0;_T47= (int*)_T46;_T48= *_T47;if(_T48!=4)goto _TL46;_T49= _T180.f1;_T4A= (int*)_T49;_T4B= *_T4A;if(_T4B!=4)goto _TL48;_T4C= _T180.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T183=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C;_T182= _T183->f1;}_T4D= _T180.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T183=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4D;_T181= _T183->f1;}{struct Cyc_Absyn_PtrInfo p1=_T182;struct Cyc_Absyn_PtrInfo p2=_T181;_T4E= nv;_T4F= _T4E.sess;_T50= (_Bool)0;_T51= p1;_T52= _T51.ptr_atts;_T53= _T52.nullable;{
# 350
_Bool n1=Cyc_Tcutil_force_type2bool(_T4F,_T50,_T53);_T54= nv;_T55= _T54.sess;_T56= (_Bool)0;_T57= p2;_T58= _T57.ptr_atts;_T59= _T58.nullable;{
_Bool n2=Cyc_Tcutil_force_type2bool(_T55,_T56,_T59);_T5A= nv;_T5B= _T5A.sess;_T5C= 
# 353
Cyc_Absyn_bounds_one();_T5D= p1;_T5E= _T5D.ptr_atts;_T5F= _T5E.bounds;_T60= (_Bool)1;{
# 352
struct Cyc_Absyn_Exp*b1=
Cyc_Tcutil_get_bounds_exp_constrain(_T5B,_T5C,_T5F,_T60);_T61= nv;_T62= _T61.sess;_T63= 
# 355
Cyc_Absyn_bounds_one();_T64= p2;_T65= _T64.ptr_atts;_T66= _T65.bounds;_T67= (_Bool)1;{
# 354
struct Cyc_Absyn_Exp*b2=
Cyc_Tcutil_get_bounds_exp_constrain(_T62,_T63,_T66,_T67);_T68= n1;
# 358
if(!_T68)goto _TL4A;_T69= n2;if(_T69)goto _TL4A;else{goto _TL4C;}_TL4C: _T6A= coercion;_T6B= (int)_T6A;if(_T6B==2)goto _TL4A;_T6C= b1;_T6D= (uintptr_t)_T6C;if(_T6D)goto _TL4D;else{goto _TL4E;}_TL4E: _T6E= b2;_T6F= (uintptr_t)_T6E;if(_T6F)goto _TL4D;else{goto _TL4A;}
_TL4D: _T70= e;_T71= _T70->loc;_T72= _tag_fat("null-check conversion mis-classified",sizeof(char),37U);_T73= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T71,_T72,_T73);goto _TL4B;
_TL4A: _T74= b1;_T75= (uintptr_t)_T74;if(!_T75)goto _TL4F;_T76= b2;_T77= (uintptr_t)_T76;if(_T77)goto _TL4F;else{goto _TL51;}_TL51: _T78= coercion;_T79= (int)_T78;if(_T79!=2)goto _TL4F;_T7A= e;_T7B= _T7A->loc;_T7C= 
_tag_fat("conversion mis-classified as null-check",sizeof(char),40U);_T7D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T7B,_T7C,_T7D);goto _TL50;_TL4F: _TL50: _TL4B:{struct _tuple16 _T183;
_T183.f0= b1;_T183.f1= b2;_T7E= _T183;}{struct _tuple16 _T183=_T7E;_T7F= _T183.f0;if(_T7F==0)goto _TL52;_T80= _T183.f1;if(_T80==0)goto _TL54;_T81= nv;_T82= _T81.sess;_T83= b2;_T84= b1;_T85= 
# 365
Cyc_Evexp_lte_const_exp(_T82,_T83,_T84);if(_T85)goto _TL56;else{goto _TL58;}
_TL58: _T86= e;_T87= _T86->loc;_T88= _tag_fat("InsertChecks: cast to maybe-shorter pointer type",sizeof(char),49U);_T89= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T87,_T88,_T89);goto _TL57;_TL56: _TL57: _T8A= n1;
# 368
if(!_T8A)goto _TL59;_T8B= n2;if(_T8B)goto _TL59;else{goto _TL5B;}_TL5B: _T8C= Cyc_InsertChecks_need_null_check(nv,e1,e);if(!_T8C)goto _TL59;_T8D= Cyc_InsertChecks_need_null_check_vcgen(nv,e1);if(!_T8D)goto _TL59;_T8E= user_inserted;
if(_T8E)goto _TL5C;else{goto _TL5E;}
_TL5E: _T8F= nv;_T90= _T8F.sess;_T91= _T90->diag;_T92= e;_T93= _T92->loc;_T94= 
# 372
_tag_fat("inserted null check due to implicit cast from * to @ type",sizeof(char),58U);_T95= _tag_fat(0U,sizeof(void*),0);
# 370
Cyc_Warn_warning(_T91,0U,_T93,_T94,_T95);goto _TL5D;_TL5C: _TL5D: _T96= e;_T97= & Cyc_InsertChecks_NullOnly_val;_T98= (struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*)_T97;
# 373
_T96->annot= (void*)_T98;goto _TL5A;
# 375
_TL59: _T99= e;_T9A= & Cyc_InsertChecks_NoCheck_val;_T9B= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T9A;_T99->annot= (void*)_T9B;_TL5A: goto _LL5C;_TL54: _T9C= nv;_T9D= _T9C.sess;_T9E= 
# 379
_check_null(b1);_T9F= Cyc_Evexp_c_can_eval(_T9D,_T9E);if(_T9F)goto _TL5F;else{goto _TL61;}
_TL61: _TA0= nv;_TA1= _TA0.sess;_TA2= _TA1->diag;_TA3= e;_TA4= _TA3->loc;_TA5= 
_tag_fat("cannot perform coercion: numelts is statically unknown",sizeof(char),55U);_TA6= _tag_fat(0U,sizeof(void*),0);
# 380
Cyc_Warn_error(_TA2,_TA4,_TA5,_TA6);goto _TL60;_TL5F: _TL60: _TA7= e;_TA8= & Cyc_InsertChecks_NoCheck_val;_TA9= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_TA8;
# 382
_TA7->annot= (void*)_TA9;goto _LL5C;_TL52: _TAA= _T183.f1;if(_TAA==0)goto _TL62;_TAB= nv;_TAC= _TAB.at_toplevel;
# 385
if(!_TAC)goto _TL64;_TAD= nv;_TAE= _TAD.sess;_TAF= _TAE->diag;_TB0= e;_TB1= _TB0->loc;_TB2= 
# 387
_tag_fat("cannot coerce fat-pointer to thin-pointer at toplevel",sizeof(char),54U);_TB3= _tag_fat(0U,sizeof(void*),0);
# 386
Cyc_Warn_error(_TAF,_TB1,_TB2,_TB3);goto _TL65;_TL64: _TL65:{
# 391
struct _tuple15 _T184=Cyc_InsertChecks_need_bound_null_check_annot(e);_Bool _T185;_Bool _T186;_T186= _T184.f0;_T185= _T184.f1;{_Bool bds_ck=_T186;_Bool null_ck=_T185;_TB4= bds_ck;
if(!_TB4)goto _TL66;
bds_ck= Cyc_InsertChecks_need_bounds_check_vcgen(nv,e1);goto _TL67;_TL66: _TL67: _TB5= bds_ck;
# 396
if(!_TB5)goto _TL68;_TB6= nv;_TB7= _TB6.sess;_TB8= 
_check_null(b2);_TB9= Cyc_Evexp_c_can_eval(_TB7,_TB8);if(_TB9)goto _TL6A;else{goto _TL6C;}
_TL6C: _TBA= nv;_TBB= _TBA.sess;_TBC= _TBB->diag;_TBD= e;_TBE= _TBD->loc;_TBF= 
_tag_fat("cannot perform coercion: numelts is statically unknown",sizeof(char),55U);_TC0= _tag_fat(0U,sizeof(void*),0);
# 398
Cyc_Warn_error(_TBC,_TBE,_TBF,_TC0);goto _TL6B;_TL6A: _TL6B: goto _TL69;_TL68: _TL69: _TC1= null_ck;
# 401
if(!_TC1)goto _TL6D;_TC2= n2;if(_TC2)goto _TL6D;else{goto _TL6F;}_TL6F: _TC3= Cyc_InsertChecks_need_null_check(nv,e1,e);if(!_TC3)goto _TL6D;_TC4= Cyc_InsertChecks_need_null_check_vcgen(nv,e);if(!_TC4)goto _TL6D;_TC5= user_inserted;
if(_TC5)goto _TL70;else{goto _TL72;}
_TL72: _TC6= nv;_TC7= _TC6.sess;_TC8= _TC7->diag;_TC9= e;_TCA= _TC9->loc;_TCB= 
# 405
_tag_fat("inserted null check due to implicit cast from *@fat (?) to @ type",sizeof(char),66U);_TCC= _tag_fat(0U,sizeof(void*),0);
# 403
Cyc_Warn_warning(_TC8,0U,_TCA,_TCB,_TCC);goto _TL71;_TL70: _TL71: _TCD= e;_TCF= bds_ck;
# 406
if(!_TCF)goto _TL73;_TD0= & Cyc_InsertChecks_NullAndFatBound_val;_TD1= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_TD0;_TCE= (void*)_TD1;goto _TL74;_TL73: _TD2= & Cyc_InsertChecks_NullOnly_val;_TD3= (struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*)_TD2;_TCE= (void*)_TD3;_TL74: _TCD->annot= _TCE;goto _TL6E;
# 408
_TL6D: _TD4= e;_TD6= bds_ck;if(!_TD6)goto _TL75;_TD7= & Cyc_InsertChecks_FatBound_val;_TD8= (struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*)_TD7;_TD5= (void*)_TD8;goto _TL76;_TL75: _TD9= & Cyc_InsertChecks_NoCheck_val;_TDA= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_TD9;_TD5= (void*)_TDA;_TL76: _TD4->annot= _TD5;_TL6E: goto _LL5C;}}_TL62: _TDB= e;_TDC= & Cyc_InsertChecks_NoCheck_val;_TDD= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_TDC;
# 411
_TDB->annot= (void*)_TDD;goto _LL5C;_LL5C:;}goto _LL57;}}}}}_TL48: goto _LL5A;_TL46: _LL5A: _TDE= e;_TDF= & Cyc_InsertChecks_NoCheck_val;_TE0= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_TDF;
# 416
_TDE->annot= (void*)_TE0;goto _LL57;_LL57:;}
# 419
Cyc_InsertChecks_do_exp(nv,e1);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}{struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL20;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL20: {struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;_T17D= 
# 425
Cyc_InsertChecks_shared_zero_exp();goto _LL22;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;_T17D= _T180->f2;}_LL22: {struct Cyc_Absyn_Exp*e1=_T17E;struct Cyc_Absyn_Exp*e2=_T17D;_TE1= e1;_TE2= _TE1->topt;_TE3= 
# 427
_check_null(_TE2);{void*_T180=Cyc_Absyn_compress(_TE3);void*_T181;void*_T182;void*_T183;void*_T184;struct Cyc_Absyn_Tqual _T185;void*_T186;_TE4= (int*)_T180;_TE5= *_TE4;if(_TE5!=4)goto _TL77;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T187=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T180;_TE6= _T187->f1;_T186= _TE6.elt_type;_TE7= _T187->f1;_T185= _TE7.elt_tq;_TE8= _T187->f1;_TE9= _TE8.ptr_atts;_T184= _TE9.eff;_TEA= _T187->f1;_TEB= _TEA.ptr_atts;_T183= _TEB.nullable;_TEC= _T187->f1;_TED= _TEC.ptr_atts;_T182= _TED.bounds;_TEE= _T187->f1;_TEF= _TEE.ptr_atts;_T181= _TEF.zero_term;}{void*ta=_T186;struct Cyc_Absyn_Tqual tq=_T185;void*rgn=_T184;void*n=_T183;void*b=_T182;void*zt=_T181;
# 429
struct _tuple15 _T187=Cyc_InsertChecks_need_bound_null_check_annot(e);_Bool _T188;_Bool _T189;_T189= _T187.f0;_T188= _T187.f1;{_Bool bds_ck=_T189;_Bool null_ck=_T188;_TF0= bds_ck;
# 432
if(!_TF0)goto _TL79;
bds_ck= Cyc_InsertChecks_simple_need_bounds_check(nv,e1,e2);goto _TL7A;_TL79: _TL7A: _TF1= bds_ck;
if(!_TF1)goto _TL7B;_TF2= nv;_TF3= _TF2.vcgen_r;if(!_TF3)goto _TL7B;
# 436
bds_ck= Cyc_InsertChecks_need_bounds_check_vcgen(nv,e1);goto _TL7C;_TL7B: _TL7C: _TF4= bds_ck;
if(!_TF4)goto _TL7D;_TF5= Cyc_Warn_enabled(2U);if(!_TF5)goto _TL7D;{struct Cyc_String_pa_PrintArg_struct _T18A;_T18A.tag= 0;
# 439
({__typeof__(Cyc_Absynpp_exp2string(e))_T18B=Cyc_Absynpp_exp2string(e);_T18A.f1= _T18B;});_TF6= _T18A;}{struct Cyc_String_pa_PrintArg_struct _T18A=_TF6;void*_T18B[1];_T18B[0]= & _T18A;_TF7= nv;_TF8= _TF7.sess;_TF9= _TF8->diag;_TFA= e1;_TFB= _TFA->loc;_TFC= 
# 438
_tag_fat("inserted bounds check at %s",sizeof(char),28U);_TFD= _tag_fat(_T18B,sizeof(void*),1);Cyc_Warn_warning(_TF9,2U,_TFB,_TFC,_TFD);}goto _TL7E;_TL7D: _TL7E: _TFE= nv;_TFF= _TFE.sess;_T100= 
# 440
Cyc_Absyn_bounds_one();_T101= b;_T102= (_Bool)1;{struct Cyc_Absyn_Exp*bd=Cyc_Tcutil_get_bounds_exp_constrain(_TFF,_T100,_T101,_T102);_T103= bd==0;{
_Bool fat_ptr=(_Bool)_T103;_T104= null_ck;
# 445
if(!_T104)goto _TL7F;_T106= 
# 452
Cyc_InsertChecks_need_null_check(nv,e1,e);if(!_T106)goto _TL81;_T105= Cyc_InsertChecks_need_null_check_vcgen(nv,e1);goto _TL82;_TL81: _T105= 0;_TL82: null_ck= (_Bool)_T105;_T107= null_ck;
if(!_T107)goto _TL83;_T108= Cyc_Warn_enabled(1U);if(!_T108)goto _TL83;_T109= nv;_T10A= _T109.sess;_T10B= _T10A->diag;_T10C= e;_T10D= _T10C->loc;_T10E= 
_tag_fat("inserted null check",sizeof(char),20U);_T10F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warning(_T10B,1U,_T10D,_T10E,_T10F);goto _TL84;_TL83: _TL84: goto _TL80;_TL7F: _TL80: _T110= bds_ck;
# 459
if(!_T110)goto _TL85;_T111= bd;_T112= (uintptr_t)_T111;
if(!_T112)goto _TL87;_T113= nv;_T114= _T113.sess;_T115= bd;_T116= 
# 462
Cyc_Evexp_c_can_eval(_T114,_T115);if(_T116)goto _TL89;else{goto _TL8B;}
# 466
_TL8B: _T117= nv;_T118= _T117.assn_info;_T119= e1;{struct Cyc_Vcgen_ExpChecks*ec=Cyc_Vcgen_exp2ctxt_checks(_T118,_T119);{struct Cyc_String_pa_PrintArg_struct _T18A;_T18A.tag= 0;_T11B= nv;_T11C= _T11B.sess;_T11D= ec;_T11E= _T11D->bounds_check;
# 468
({__typeof__(Cyc_AssnDef_assn2string(_T11C,_T11E))_T18B=Cyc_AssnDef_assn2string(_T11C,_T11E);_T18A.f1= _T18B;});_T11A= _T18A;}{struct Cyc_String_pa_PrintArg_struct _T18A=_T11A;void*_T18B[1];_T18B[0]= & _T18A;_T11F= nv;_T120= _T11F.sess;_T121= _T120->diag;_T122= e;_T123= _T122->loc;_T124= 
# 467
_tag_fat("cannot determine subscript is in bounds (%s)",sizeof(char),45U);_T125= _tag_fat(_T18B,sizeof(void*),1);Cyc_Warn_error(_T121,_T123,_T124,_T125);}_T126= nv;_T127= _T126.sess;_T128= _T127->diag;{struct Cyc_String_pa_PrintArg_struct _T18A;_T18A.tag= 0;_T12B= nv;_T12C= _T12B.sess;_T12D= ec;_T12E= _T12D->ctxt;
# 470
({__typeof__(Cyc_AssnDef_assnmap2string(_T12C,_T12E))_T18B=Cyc_AssnDef_assnmap2string(_T12C,_T12E);_T18A.f1= _T18B;});_T12A= _T18A;}{struct Cyc_String_pa_PrintArg_struct _T18A=_T12A;void*_T18B[1];_T18B[0]= & _T18A;_T12F= 
# 469
_tag_fat("[all that I can prove is %s]\n",sizeof(char),30U);_T130= _tag_fat(_T18B,sizeof(void*),1);_T129= Cyc_aprintf(_T12F,_T130);}Cyc_Warn_note(_T128,_T129);}goto _TL8A;_TL89: _TL8A: _T131= e;_T133= null_ck;
# 472
if(!_T133)goto _TL8C;{struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*_T18A=_cycalloc(sizeof(struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct));_T18A->tag= Cyc_InsertChecks_NullAndThinBound;_T18A->f1= bd;_T134= (struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*)_T18A;}_T132= (void*)_T134;goto _TL8D;_TL8C:{struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*_T18A=_cycalloc(sizeof(struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct));_T18A->tag= Cyc_InsertChecks_ThinBound;_T18A->f1= bd;_T135= (struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*)_T18A;}_T132= (void*)_T135;_TL8D: _T131->annot= _T132;goto _TL88;
# 474
_TL87: _T136= e;_T138= null_ck;if(!_T138)goto _TL8E;_T139= & Cyc_InsertChecks_NullAndFatBound_val;_T13A= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_T139;_T137= (void*)_T13A;goto _TL8F;_TL8E: _T13B= & Cyc_InsertChecks_FatBound_val;_T13C= (struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*)_T13B;_T137= (void*)_T13C;_TL8F: _T136->annot= _T137;_TL88: goto _TL86;
_TL85: _T13D= null_ck;if(!_T13D)goto _TL90;_T13E= e;_T13F= & Cyc_InsertChecks_NullOnly_val;_T140= (struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*)_T13F;
_T13E->annot= (void*)_T140;goto _TL91;
# 478
_TL90: _T141= e;_T142= & Cyc_InsertChecks_NoCheck_val;_T143= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T142;_T141->annot= (void*)_T143;_TL91: _TL86: goto _LL68;}}}}_TL77: _T144= e;_T145= _T144->loc;_T146= 
# 481
_tag_fat("InsertChecks: non-pointer-type on dereference",sizeof(char),46U);_T147= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T145,_T146,_T147);_LL68:;}
# 483
Cyc_InsertChecks_do_exp(nv,e1);
Cyc_InsertChecks_do_exp(nv,e2);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}{struct Cyc_Absyn_Exp*e1=_T17E;_T148= e;_T149= & Cyc_InsertChecks_NoCheck_val;_T14A= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T149;
# 488
_T148->annot= (void*)_T14A;_T14B= 
Cyc_InsertChecks_enter_sizeof(nv);_T14C= e1;Cyc_InsertChecks_do_exp(_T14B,_T14C);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;_T17D= _T180->f2;_T178= _T180->f3;}{struct Cyc_Absyn_Exp*rgnopt=_T17E;struct Cyc_Absyn_Exp*e1=_T17D;struct Cyc_Absyn_Exp*qualopt=_T178;_T14D= e;_T14E= & Cyc_InsertChecks_NoCheck_val;_T14F= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T14E;
# 493
_T14D->annot= (void*)_T14F;
Cyc_InsertChecks_do_exp_opt(nv,rgnopt);
Cyc_InsertChecks_do_exp_opt(nv,qualopt);
Cyc_InsertChecks_do_exp(nv,e1);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T176;_T150= _T180->f1;_T17E= _T150.rgn;_T151= _T180->f1;_T17D= _T151.aqual;_T152= _T180->f1;_T178= _T152.num_elts;}{struct Cyc_Absyn_Exp*rgnopt=_T17E;struct Cyc_Absyn_Exp*aqopt=_T17D;struct Cyc_Absyn_Exp*sizeexp=_T178;_T153= e;_T154= & Cyc_InsertChecks_NoCheck_val;_T155= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T154;
# 501
_T153->annot= (void*)_T155;
Cyc_InsertChecks_do_exp_opt(nv,rgnopt);
Cyc_InsertChecks_do_exp_opt(nv,aqopt);
Cyc_InsertChecks_do_exp(nv,sizeexp);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}{struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL2C;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL2C: {struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL2E;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL30;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL30: {struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL32;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL32: {struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL34;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL34: {struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL36;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL36: {struct Cyc_Absyn_Exp*e1=_T17E;_T156= e;_T157= & Cyc_InsertChecks_NoCheck_val;_T158= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T157;
# 520
_T156->annot= (void*)_T158;
Cyc_InsertChecks_do_exp(nv,e1);goto _LL0;}case 31: goto _LL3A;case 32: _LL3A: goto _LL3C;case 17: _LL3C: goto _LL3E;case 19: _LL3E: _T159= e;_T15A= & Cyc_InsertChecks_NoCheck_val;_T15B= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T15A;
# 527
_T159->annot= (void*)_T15B;goto _LL0;case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}{struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL42;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL42: {struct Cyc_Absyn_Exp*e1=_T17E;_T17E= e1;goto _LL44;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;}_LL44: {struct Cyc_Absyn_Exp*e1=_T17E;_T15C= e;_T15D= & Cyc_InsertChecks_NoCheck_val;_T15E= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T15D;
# 534
_T15C->annot= (void*)_T15E;
Cyc_InsertChecks_do_exp(nv,e1);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f2;_T17D= _T180->f3;}{struct Cyc_Absyn_Exp*e1=_T17E;struct Cyc_Absyn_Exp*e2=_T17D;_T17E= e1;_T17D= e2;goto _LL48;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T176;_T17E= _T180->f1;_T17D= _T180->f2;}_LL48: {struct Cyc_Absyn_Exp*e1=_T17E;struct Cyc_Absyn_Exp*e2=_T17D;_T15F= e;_T160= & Cyc_InsertChecks_NoCheck_val;_T161= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T160;
# 540
_T15F->annot= (void*)_T161;
Cyc_InsertChecks_do_exp(nv,e1);
Cyc_InsertChecks_do_exp(nv,e2);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T176;_T17B= _T180->f1;}{struct Cyc_List_List*dles=_T17B;_T17B= dles;goto _LL4C;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T176;_T17B= _T180->f3;}_LL4C: {struct Cyc_List_List*dles=_T17B;_T17B= dles;goto _LL4E;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T176;_T17B= _T180->f3;}_LL4E: {struct Cyc_List_List*dles=_T17B;_T162= e;_T163= & Cyc_InsertChecks_NoCheck_val;_T164= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T163;
# 549
_T162->annot= (void*)_T164;
_TL95: if(dles!=0)goto _TL93;else{goto _TL94;}
_TL93: _T165= nv;_T166= dles;_T167= _T166->hd;_T168= (struct _tuple17*)_T167;_T169= *_T168;_T16A= _T169.f1;Cyc_InsertChecks_do_exp(_T165,_T16A);_T16B= dles;
# 550
dles= _T16B->tl;goto _TL95;_TL94: goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T180=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T176;_T177= _T180->f1;}{struct Cyc_Absyn_Stmt*s=_T177;_T16C= e;_T16D= & Cyc_InsertChecks_NoCheck_val;_T16E= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T16D;
# 554
_T16C->annot= (void*)_T16E;
Cyc_InsertChecks_do_stmt(nv,s);goto _LL0;}case 38: _T16F= e;_T170= & Cyc_InsertChecks_NoCheck_val;_T171= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T170;
# 558
_T16F->annot= (void*)_T171;goto _LL0;case 35: goto _LL56;default: _LL56: _T172= e;_T173= _T172->loc;_T174= 
# 562
_tag_fat("InsertChecks, unexpected exp form",sizeof(char),34U);_T175= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T173,_T174,_T175);}_LL0:;}}extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_InsertChecks_hash_ptr(void*);static void*Cyc_InsertChecks_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_InsertChecks_hash_ptr(a0));}static const struct _CycFn Cyc_InsertChecks_hash_ptr__fn={(void(*)(void))Cyc_InsertChecks_hash_ptr__entry,(void(*)(void))Cyc_InsertChecks_hash_ptr};
# 566
static void Cyc_InsertChecks_do_fndecl(struct Cyc_InsertChecks_Env env,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;_Bool _T1;struct Cyc_InsertChecks_Env _T2;_Bool _T3;struct Cyc_Hashtable_Table**_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;struct Cyc_InsertChecks_Env _T7;_Bool _T8;struct Cyc_InsertChecks_Env _T9;_Bool _TA;struct Cyc_InsertChecks_Env _TB;unsigned _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_InsertChecks_Env _TF;struct Cyc_Session_Session*_T10;struct Cyc_InsertChecks_Env _T11;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_InsertChecks_Env _T14;struct Cyc_Hashtable_Table**_T15;struct Cyc_InsertChecks_Env _T16;struct Cyc_Hashtable_Table*_T17;struct Cyc_InsertChecks_Env _T18;_Bool _T19;struct Cyc_InsertChecks_Env _T1A;struct Cyc_Absyn_Fndecl*_T1B;struct Cyc_Absyn_Stmt*_T1C;struct Cyc_InsertChecks_Env _T1D;struct Cyc_Session_Session*_T1E;_T0= fd;_T1= _T0->escapes;
# 569
if(!_T1)goto _TL96;_T2= env;_T3= _T2.use_precond;if(!_T3)goto _TL96;
return;
# 572
_TL96:{struct Cyc_InsertChecks_Env nv=Cyc_InsertChecks_fn_body_env(env);{struct Cyc_Hashtable_Table**_T1F=_cycalloc(sizeof(struct Cyc_Hashtable_Table*));_T5= & Cyc_Core_ptrcmp__fn;_T6= & Cyc_InsertChecks_hash_ptr__fn;
({__typeof__(Cyc_Hashtable_create(57,_T5,_T6))_T20=Cyc_Hashtable_create(57,_T5,_T6);*_T1F= _T20;});_T4= (struct Cyc_Hashtable_Table**)_T1F;}nv.assn_info= _T4;_T7= nv;_T8= _T7.vcgen_r;
if(!_T8)goto _TL98;_T9= env;_TA= _T9.use_precond;
# 579
if(!_TA)goto _TL9A;_TB= env;_TC= _TB.pass_counter;if(_TC > 1U)goto _TL9A;_TD= 
_tag_fat("Trying to use preconditions in vcgen at the first pass\n",sizeof(char),56U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TD,_TE);goto _TL9B;_TL9A: _TL9B: _TF= nv;_T10= _TF.sess;_T11= nv;_T12= _T11.tables;_T13= fd;_T14= nv;_T15= _T14.assn_info;_T16= nv;_T17= _T16.fn_precond_info;_T18= nv;_T19= _T18.use_precond;
Cyc_Vcgen_vcgen_fundecl(_T10,_T12,_T13,_T15,_T17,_T19);goto _TL99;_TL98: _TL99: _T1A= nv;_T1B= fd;_T1C= _T1B->body;
# 599 "cyclone/library/compiler/insert_checks.cyc"
Cyc_InsertChecks_do_stmt(_T1A,_T1C);_T1D= nv;_T1E= _T1D.sess;
Cyc_AssnDef_reset_hash_cons_table(_T1E);};}
# 617 "cyclone/library/compiler/insert_checks.cyc"
static void Cyc_InsertChecks_do_decl(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_InsertChecks_Env _T3;struct Cyc_Absyn_Vardecl*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_InsertChecks_Env _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Decl*_T9;struct Cyc_List_List*_TA;_T0= d;{
void*_TB=_T0->r;struct Cyc_List_List*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Absyn_Vardecl*_TF;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TB;_TF= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TF;_T3= nv;_T4= vd;_T5= _T4->initializer;
# 620
Cyc_InsertChecks_do_exp_opt(_T3,_T5);goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TB;_TE= _T10->f1;}{struct Cyc_Absyn_Fndecl*fd=_TE;goto _LL0;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_TB;_TD= _T10->f3;}{struct Cyc_Absyn_Exp*e=_TD;
# 625
Cyc_InsertChecks_do_exp(nv,e);goto _LL0;}case 3: goto _LL0;case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_TB;_TD= _T10->f3;}{struct Cyc_Absyn_Exp*eo=_TD;
# 630
Cyc_InsertChecks_do_exp_opt(nv,eo);goto _LL0;}case 5: goto _LLE;case 6: _LLE: goto _LL10;case 7: _LL10: goto _LL12;case 8: _LL12: goto _LL14;case 13: _LL14: goto _LL16;case 14: _LL16: goto _LL18;case 15: _LL18: goto _LL1A;case 16: _LL1A: goto _LL1C;case 12: _LL1C: goto _LL0;case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_TB;_TC= _T10->f1;}{struct Cyc_List_List*ds=_TC;_TC= ds;goto _LL20;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_TB;_TC= _T10->f2;}_LL20: {struct Cyc_List_List*ds=_TC;_TC= ds;goto _LL22;}default:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_TB;_TC= _T10->f2;}_LL22: {struct Cyc_List_List*ds=_TC;
# 647
_TLA0: if(ds!=0)goto _TL9E;else{goto _TL9F;}
_TL9E: _T6= nv;_T7= ds;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Decl*)_T8;Cyc_InsertChecks_do_decl(_T6,_T9);_TA= ds;
# 647
ds= _TA->tl;goto _TLA0;_TL9F:;}}_LL0:;}}
# 652
static void Cyc_InsertChecks_do_scs(struct Cyc_InsertChecks_Env nv,struct Cyc_List_List*scs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Switch_clause*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_InsertChecks_Env _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_InsertChecks_Env _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Switch_clause*_TC;struct Cyc_Absyn_Stmt*_TD;struct Cyc_List_List*_TE;
# 655
_TLA4: if(scs!=0)goto _TLA2;else{goto _TLA3;}
_TLA2: _T0= scs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Switch_clause*)_T1;_T3= _T2->where_clause;if(_T3==0)goto _TLA5;_T4= nv;_T5= scs;_T6= _T5->hd;_T7= (struct Cyc_Absyn_Switch_clause*)_T6;_T8= _T7->where_clause;
Cyc_InsertChecks_do_exp(_T4,_T8);goto _TLA6;_TLA5: _TLA6: _T9= nv;_TA= scs;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Switch_clause*)_TB;_TD= _TC->body;
Cyc_InsertChecks_do_stmt(_T9,_TD);_TE= scs;
# 655
scs= _TE->tl;goto _TLA4;_TLA3:;}
# 662
static void Cyc_InsertChecks_do_stmt(struct Cyc_InsertChecks_Env nv,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;uintptr_t _T4;struct _tuple9 _T5;struct _tuple9 _T6;struct _tuple9 _T7;struct _tuple9 _T8;struct Cyc_InsertChecks_Env _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_List_List*_TD;_T0= s;{
void*_TE=_T0->r;struct Cyc_Absyn_Decl*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Stmt*_T14;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_TE;_T2= *_T1;switch(_T2){case 0: goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TE;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*e=_T15;
# 667
Cyc_InsertChecks_do_exp(nv,e);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TE;_T14= _T16->f1;_T13= _T16->f2;}{struct Cyc_Absyn_Stmt*s1=_T14;struct Cyc_Absyn_Stmt*s2=_T13;
# 670
Cyc_InsertChecks_do_stmt(nv,s1);
Cyc_InsertChecks_do_stmt(nv,s2);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TE;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*eopt=_T15;_T3= eopt;_T4= (uintptr_t)_T3;
# 674
if(!_T4)goto _TLA8;
Cyc_InsertChecks_do_exp(nv,eopt);goto _TLA9;_TLA8: _TLA9: goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TE;_T15= _T16->f1;_T14= _T16->f2;_T13= _T16->f3;}{struct Cyc_Absyn_Exp*e=_T15;struct Cyc_Absyn_Stmt*s1=_T14;struct Cyc_Absyn_Stmt*s2=_T13;
# 678
Cyc_InsertChecks_do_exp(nv,e);
Cyc_InsertChecks_do_stmt(nv,s1);
Cyc_InsertChecks_do_stmt(nv,s2);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TE;_T14= _T16->f1;_T5= _T16->f2;_T15= _T5.f0;}{struct Cyc_Absyn_Stmt*s1=_T14;struct Cyc_Absyn_Exp*e=_T15;_T15= e;_T14= s1;goto _LLE;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TE;_T6= _T16->f1;_T15= _T6.f0;_T14= _T16->f2;}_LLE: {struct Cyc_Absyn_Exp*e=_T15;struct Cyc_Absyn_Stmt*s1=_T14;
# 685
Cyc_InsertChecks_do_exp(nv,e);
Cyc_InsertChecks_do_stmt(nv,s1);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TE;_T15= _T16->f1;_T7= _T16->f2;_T12= _T7.f0;_T8= _T16->f3;_T11= _T8.f0;_T14= _T16->f4;}{struct Cyc_Absyn_Exp*e1=_T15;struct Cyc_Absyn_Exp*e2=_T12;struct Cyc_Absyn_Exp*e3=_T11;struct Cyc_Absyn_Stmt*s1=_T14;
# 689
Cyc_InsertChecks_do_exp(nv,e1);
Cyc_InsertChecks_do_exp(nv,e2);
Cyc_InsertChecks_do_exp(nv,e3);
Cyc_InsertChecks_do_stmt(nv,s1);goto _LL0;}case 6: goto _LL14;case 7: _LL14: goto _LL16;case 8: _LL16:
# 697
 return;case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TE;_T10= _T16->f1;}{struct Cyc_List_List*es=_T10;
# 699
_TLAD: if(es!=0)goto _TLAB;else{goto _TLAC;}
_TLAB: _T9= nv;_TA= es;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Exp*)_TB;Cyc_InsertChecks_do_exp(_T9,_TC);_TD= es;
# 699
es= _TD->tl;goto _TLAD;_TLAC: goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TE;_T14= _T16->f2;}{struct Cyc_Absyn_Stmt*s1=_T14;
# 703
Cyc_InsertChecks_do_stmt(nv,s1);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TE;_TF= _T16->f1;_T14= _T16->f2;}{struct Cyc_Absyn_Decl*d=_TF;struct Cyc_Absyn_Stmt*s1=_T14;
# 706
Cyc_InsertChecks_do_decl(nv,d);
Cyc_InsertChecks_do_stmt(nv,s1);goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TE;_T15= _T16->f1;_T10= _T16->f2;}{struct Cyc_Absyn_Exp*e=_T15;struct Cyc_List_List*scs=_T10;
# 710
Cyc_InsertChecks_do_exp(nv,e);
Cyc_InsertChecks_do_scs(nv,scs);goto _LL0;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TE;_T14= _T16->f1;_T10= _T16->f2;}{struct Cyc_Absyn_Stmt*s1=_T14;struct Cyc_List_List*scs=_T10;
# 714
Cyc_InsertChecks_do_stmt(nv,s1);
Cyc_InsertChecks_do_scs(nv,scs);goto _LL0;}}_LL0:;}}
# 720
float Cyc_InsertChecks_percent(int i,int total){int _T0;float _T1;int _T2;float _T3;float _T4;float _T5;float _T6;
float ans=(float)1;
# 723
if(total==0)goto _TLAE;_T0= i;_T1= (float)_T0;_T2= total;_T3= (float)_T2;
ans= _T1 / _T3;goto _TLAF;_TLAE: _TLAF: _T4= ans;_T5= (float)100;_T6= _T4 * _T5;
return _T6;}
# 728
static _Bool Cyc_InsertChecks_visit_esc_fn_exp(struct Cyc_Hashtable_Table*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Hashtable_Table*_T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void**_TB;struct Cyc_Absyn_Exp**_TC;uintptr_t _TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Absyn_Exp*_TF;int*_T10;unsigned _T11;struct Cyc_Hashtable_Table*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Hashtable_Table*_T17;struct Cyc_Absyn_Exp*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;_Bool _T1C;_T0= e;{
void*_T1D=_T0->r;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Fndecl*_T1F;_T1= (int*)_T1D;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1D;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TLB1;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1D;_T7= _T20->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T21=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T7;_T1F= _T21->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T1F;_T8= env;_T9= e;_TA= (void*)_T9;_TB= Cyc_Hashtable_lookup_opt(_T8,_TA);_TC= (struct Cyc_Absyn_Exp**)_TB;_TD= (uintptr_t)_TC;
# 733
if(_TD)goto _TLB3;else{goto _TLB5;}
_TLB5: _TE= fd;_TE->escapes= (_Bool)1;goto _TLB4;_TLB3: _TLB4: goto _LL0;}_TLB1: goto _LL5;case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T1D;_T1E= _T20->f1;}{struct Cyc_Absyn_Exp*e1=_T1E;_TF= e1;{
# 737
void*_T20=_TF->r;struct Cyc_Absyn_Exp*_T21;_T10= (int*)_T20;_T11= *_T10;switch(_T11){case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T22=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T20;_T21= _T22->f1;}{struct Cyc_Absyn_Exp*f=_T21;_T21= f;goto _LLB;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T22=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T20;_T21= _T22->f1;}_LLB: {struct Cyc_Absyn_Exp*f=_T21;_T12= env;_T13= f;_T14= (void*)_T13;_T15= f;_T16= (void*)_T15;
# 741
Cyc_Hashtable_insert(_T12,_T14,_T16);goto _LL7;}default: _T17= env;_T18= e1;_T19= (void*)_T18;_T1A= e1;_T1B= (void*)_T1A;
# 744
Cyc_Hashtable_insert(_T17,_T19,_T1B);goto _LL7;}_LL7:;}goto _LL0;}default: _LL5: goto _LL0;}_LL0:;}_T1C= (_Bool)1;
# 751
return _T1C;}
# 754
static _Bool Cyc_InsertChecks_visit_esc_fn_stmt(struct Cyc_Hashtable_Table*env,struct Cyc_Absyn_Stmt*s){_Bool _T0;_T0= (_Bool)1;return _T0;}static _Bool Cyc_InsertChecks_visit_esc_fn_exp(struct Cyc_Hashtable_Table*,struct Cyc_Absyn_Exp*);static void*Cyc_InsertChecks_visit_esc_fn_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_InsertChecks_visit_esc_fn_exp((struct Cyc_Hashtable_Table*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_InsertChecks_visit_esc_fn_exp__fn={(void(*)(void))Cyc_InsertChecks_visit_esc_fn_exp__entry,(void(*)(void))Cyc_InsertChecks_visit_esc_fn_exp};static _Bool Cyc_InsertChecks_visit_esc_fn_stmt(struct Cyc_Hashtable_Table*,struct Cyc_Absyn_Stmt*);static void*Cyc_InsertChecks_visit_esc_fn_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_InsertChecks_visit_esc_fn_stmt((struct Cyc_Hashtable_Table*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_InsertChecks_visit_esc_fn_stmt__fn={(void(*)(void))Cyc_InsertChecks_visit_esc_fn_stmt__entry,(void(*)(void))Cyc_InsertChecks_visit_esc_fn_stmt};
# 756
static void Cyc_InsertChecks_mark_escaped_fns(struct Cyc_List_List*ds){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Exp*_T8;const struct _CycFn*_T9;const struct _CycFn*_TA;struct Cyc_Hashtable_Table*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Fndecl*_TF;enum Cyc_Absyn_Scope _T10;int _T11;struct Cyc_Absyn_Fndecl*_T12;const struct _CycFn*_T13;const struct _CycFn*_T14;struct Cyc_Hashtable_Table*_T15;void*_T16;struct Cyc_Absyn_Fndecl*_T17;struct Cyc_Absyn_Stmt*_T18;const struct _CycFn*_T19;const struct _CycFn*_T1A;struct Cyc_Hashtable_Table*_T1B;void*_T1C;struct Cyc_Absyn_Exp*_T1D;const struct _CycFn*_T1E;const struct _CycFn*_T1F;struct Cyc_Hashtable_Table*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_List_List*_T23;
_TLBA: if(ds!=0)goto _TLB8;else{goto _TLB9;}
_TLB8: _T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_InsertChecks_hash_ptr__fn;{struct Cyc_Hashtable_Table*table=Cyc_Hashtable_create(313,_T0,_T1);_T2= ds;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Decl*)_T3;{
void*_T24=_T4->r;struct Cyc_List_List*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Fndecl*_T27;struct Cyc_Absyn_Vardecl*_T28;_T5= (int*)_T24;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T24;_T28= _T29->f1;}{struct Cyc_Absyn_Vardecl*vd=_T28;_T7= vd;_T8= _T7->initializer;
# 761
if(_T8==0)goto _TLBC;_T9= & Cyc_InsertChecks_visit_esc_fn_exp__fn;_TA= & Cyc_InsertChecks_visit_esc_fn_stmt__fn;_TB= table;_TC= (void*)_TB;_TD= vd;_TE= _TD->initializer;
Cyc_Absyn_visit_exp(_T9,_TA,_TC,_TE);goto _TLBD;_TLBC: _TLBD: goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T24;_T27= _T29->f1;}{struct Cyc_Absyn_Fndecl*fd=_T27;_TF= fd;_T10= _TF->sc;_T11= (int)_T10;
# 766
if(_T11==0)goto _TLBE;_T12= fd;
_T12->escapes= (_Bool)1;goto _TLBF;_TLBE: _TLBF: _T13= & Cyc_InsertChecks_visit_esc_fn_exp__fn;_T14= & Cyc_InsertChecks_visit_esc_fn_stmt__fn;_T15= table;_T16= (void*)_T15;_T17= fd;_T18= _T17->body;
Cyc_Absyn_visit_stmt(_T13,_T14,_T16,_T18);goto _LL0;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T24;_T26= _T29->f3;}{struct Cyc_Absyn_Exp*e=_T26;_T19= & Cyc_InsertChecks_visit_esc_fn_exp__fn;_T1A= & Cyc_InsertChecks_visit_esc_fn_stmt__fn;_T1B= table;_T1C= (void*)_T1B;_T1D= e;
# 771
Cyc_Absyn_visit_exp(_T19,_T1A,_T1C,_T1D);goto _LL0;}case 3: goto _LL0;case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T24;_T26= _T29->f3;}{struct Cyc_Absyn_Exp*eo=_T26;
# 776
if(eo==0)goto _TLC0;_T1E= & Cyc_InsertChecks_visit_esc_fn_exp__fn;_T1F= & Cyc_InsertChecks_visit_esc_fn_stmt__fn;_T20= table;_T21= (void*)_T20;_T22= eo;
Cyc_Absyn_visit_exp(_T1E,_T1F,_T21,_T22);goto _TLC1;_TLC0: _TLC1: goto _LL0;}case 5: goto _LLE;case 6: _LLE: goto _LL10;case 7: _LL10: goto _LL12;case 8: _LL12: goto _LL14;case 13: _LL14: goto _LL16;case 14: _LL16: goto _LL18;case 15: _LL18: goto _LL1A;case 16: _LL1A: goto _LL1C;case 12: _LL1C: goto _LL0;case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T24;_T25= _T29->f1;}{struct Cyc_List_List*ds=_T25;_T25= ds;goto _LL20;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T24;_T25= _T29->f2;}_LL20: {struct Cyc_List_List*ds=_T25;_T25= ds;goto _LL22;}default:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T29=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T24;_T25= _T29->f2;}_LL22: {struct Cyc_List_List*ds=_T25;
# 794
Cyc_InsertChecks_mark_escaped_fns(ds);}}_LL0:;}}_T23= ds;
# 757
ds= _T23->tl;goto _TLBA;_TLB9:;}
# 799
void Cyc_InsertChecks_insert_checks(struct Cyc_Session_Session*sess,struct Cyc_List_List*tds,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,_Bool do_vcgen){struct Cyc_InsertChecks_Env _T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;struct Cyc_InsertChecks_Env _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_List_List*_T9;_Bool _TA;struct Cyc_InsertChecks_Env _TB;struct Cyc_InsertChecks_Stats*_TC;unsigned _TD;struct Cyc_InsertChecks_Env _TE;struct Cyc_InsertChecks_Stats*_TF;unsigned _T10;unsigned _T11;struct Cyc_InsertChecks_Env _T12;struct Cyc_InsertChecks_Stats*_T13;unsigned _T14;struct Cyc_InsertChecks_Env _T15;struct Cyc_InsertChecks_Stats*_T16;unsigned _T17;struct Cyc_InsertChecks_Env _T18;struct Cyc_InsertChecks_Stats*_T19;unsigned _T1A;unsigned _T1B;struct Cyc_InsertChecks_Env _T1C;struct Cyc_InsertChecks_Stats*_T1D;unsigned _T1E;unsigned _T1F;struct Cyc_InsertChecks_Env _T20;struct Cyc_InsertChecks_Stats*_T21;unsigned _T22;struct Cyc___cycFILE*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_Int_pa_PrintArg_struct _T26;unsigned _T27;struct Cyc_Int_pa_PrintArg_struct _T28;struct Cyc_InsertChecks_Env _T29;struct Cyc_InsertChecks_Stats*_T2A;unsigned _T2B;struct Cyc_InsertChecks_Env _T2C;struct Cyc_InsertChecks_Stats*_T2D;unsigned _T2E;unsigned _T2F;struct Cyc_Double_pa_PrintArg_struct _T30;unsigned _T31;int _T32;struct Cyc_InsertChecks_Env _T33;struct Cyc_InsertChecks_Stats*_T34;unsigned _T35;struct Cyc_InsertChecks_Env _T36;struct Cyc_InsertChecks_Stats*_T37;unsigned _T38;unsigned _T39;int _T3A;float _T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_Int_pa_PrintArg_struct _T3F;unsigned _T40;struct Cyc_Int_pa_PrintArg_struct _T41;struct Cyc_InsertChecks_Env _T42;struct Cyc_InsertChecks_Stats*_T43;unsigned _T44;struct Cyc_Double_pa_PrintArg_struct _T45;unsigned _T46;int _T47;struct Cyc_InsertChecks_Env _T48;struct Cyc_InsertChecks_Stats*_T49;unsigned _T4A;int _T4B;float _T4C;struct Cyc___cycFILE*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc_Int_pa_PrintArg_struct _T50;struct Cyc_InsertChecks_Env _T51;struct Cyc_InsertChecks_Stats*_T52;unsigned _T53;struct Cyc_Double_pa_PrintArg_struct _T54;struct Cyc_InsertChecks_Env _T55;struct Cyc_InsertChecks_Stats*_T56;unsigned _T57;int _T58;struct Cyc_InsertChecks_Env _T59;struct Cyc_InsertChecks_Stats*_T5A;unsigned _T5B;int _T5C;float _T5D;struct Cyc___cycFILE*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_Int_pa_PrintArg_struct _T61;struct Cyc_InsertChecks_Env _T62;struct Cyc_InsertChecks_Stats*_T63;unsigned _T64;struct Cyc_Double_pa_PrintArg_struct _T65;struct Cyc_InsertChecks_Env _T66;struct Cyc_InsertChecks_Stats*_T67;unsigned _T68;int _T69;struct Cyc_InsertChecks_Env _T6A;struct Cyc_InsertChecks_Stats*_T6B;unsigned _T6C;int _T6D;float _T6E;struct Cyc___cycFILE*_T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;struct Cyc_Int_pa_PrintArg_struct _T72;struct Cyc_InsertChecks_Env _T73;struct Cyc_InsertChecks_Stats*_T74;unsigned _T75;struct Cyc_Double_pa_PrintArg_struct _T76;struct Cyc_InsertChecks_Env _T77;struct Cyc_InsertChecks_Stats*_T78;unsigned _T79;int _T7A;struct Cyc_InsertChecks_Env _T7B;struct Cyc_InsertChecks_Stats*_T7C;unsigned _T7D;int _T7E;float _T7F;struct Cyc___cycFILE*_T80;struct _fat_ptr _T81;struct _fat_ptr _T82;struct Cyc_Int_pa_PrintArg_struct _T83;unsigned _T84;struct Cyc_Int_pa_PrintArg_struct _T85;struct Cyc_InsertChecks_Env _T86;struct Cyc_InsertChecks_Stats*_T87;unsigned _T88;struct Cyc_Double_pa_PrintArg_struct _T89;unsigned _T8A;int _T8B;struct Cyc_InsertChecks_Env _T8C;struct Cyc_InsertChecks_Stats*_T8D;unsigned _T8E;int _T8F;float _T90;struct Cyc___cycFILE*_T91;struct _fat_ptr _T92;struct _fat_ptr _T93;struct Cyc_Int_pa_PrintArg_struct _T94;struct Cyc_InsertChecks_Env _T95;struct Cyc_InsertChecks_Stats*_T96;unsigned _T97;struct Cyc_Double_pa_PrintArg_struct _T98;struct Cyc_InsertChecks_Env _T99;struct Cyc_InsertChecks_Stats*_T9A;unsigned _T9B;int _T9C;struct Cyc_InsertChecks_Env _T9D;struct Cyc_InsertChecks_Stats*_T9E;unsigned _T9F;int _TA0;float _TA1;struct Cyc___cycFILE*_TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct Cyc_Int_pa_PrintArg_struct _TA5;struct Cyc_InsertChecks_Env _TA6;struct Cyc_InsertChecks_Stats*_TA7;unsigned _TA8;struct Cyc_Double_pa_PrintArg_struct _TA9;struct Cyc_InsertChecks_Env _TAA;struct Cyc_InsertChecks_Stats*_TAB;unsigned _TAC;int _TAD;struct Cyc_InsertChecks_Env _TAE;struct Cyc_InsertChecks_Stats*_TAF;unsigned _TB0;int _TB1;float _TB2;struct Cyc___cycFILE*_TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;struct Cyc_Int_pa_PrintArg_struct _TB6;struct Cyc_InsertChecks_Env _TB7;struct Cyc_InsertChecks_Stats*_TB8;unsigned _TB9;struct Cyc_Double_pa_PrintArg_struct _TBA;struct Cyc_InsertChecks_Env _TBB;struct Cyc_InsertChecks_Stats*_TBC;unsigned _TBD;int _TBE;struct Cyc_InsertChecks_Env _TBF;struct Cyc_InsertChecks_Stats*_TC0;unsigned _TC1;int _TC2;float _TC3;struct Cyc___cycFILE*_TC4;struct _fat_ptr _TC5;struct _fat_ptr _TC6;struct Cyc_Int_pa_PrintArg_struct _TC7;struct Cyc_InsertChecks_Env _TC8;struct Cyc_InsertChecks_Stats*_TC9;unsigned _TCA;struct Cyc_Double_pa_PrintArg_struct _TCB;struct Cyc_InsertChecks_Env _TCC;struct Cyc_InsertChecks_Stats*_TCD;unsigned _TCE;int _TCF;struct Cyc_InsertChecks_Env _TD0;struct Cyc_InsertChecks_Stats*_TD1;unsigned _TD2;int _TD3;float _TD4;struct Cyc___cycFILE*_TD5;struct _fat_ptr _TD6;struct _fat_ptr _TD7;struct Cyc___cycFILE*_TD8;struct _fat_ptr _TD9;struct _fat_ptr _TDA;
# 801
struct Cyc_InsertChecks_Env nv=Cyc_InsertChecks_toplevel_env(sess,tables,do_vcgen);
# 806
struct Cyc_Dict_Dict cg=Cyc_Callgraph_compute_callgraph(tds);
# 813
Cyc_InsertChecks_mark_escaped_fns(tds);
# 816
_TLC5: if(tds!=0)goto _TLC3;else{goto _TLC4;}
_TLC3: _T0= nv;_T1= tds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_InsertChecks_do_decl(_T0,_T3);_T4= tds;
# 816
tds= _T4->tl;goto _TLC5;_TLC4: {
# 820
struct Cyc_List_List*cg_fds=Cyc_Graph_tsort(cg);{
# 825
struct Cyc_List_List*fds=Cyc_List_rev(cg_fds);_TLC9: if(fds!=0)goto _TLC7;else{goto _TLC8;}
_TLC7: _T5= nv;_T6= fds;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Fndecl*)_T7;Cyc_InsertChecks_do_fndecl(_T5,_T8);_T9= fds;
# 825
fds= _T9->tl;goto _TLC9;_TLC8:;}_TA= Cyc_Flags_verbose;
# 838
if(!_TA)goto _TLCA;_TB= nv;_TC= _TB.stats;_TD= _TC->types_eliminated_bounds_checks;_TE= nv;_TF= _TE.stats;_T10= _TF->simple_eliminated_bounds_checks;_T11= _TD + _T10;_T12= nv;_T13= _T12.stats;_T14= _T13->constraints_eliminated_bounds_checks;{
unsigned eliminated_bounds_checks=_T11 + _T14;_T15= nv;_T16= _T15.stats;_T17= _T16->types_eliminated_null_checks;_T18= nv;_T19= _T18.stats;_T1A= _T19->flow_eliminated_null_checks;_T1B= _T17 + _T1A;_T1C= nv;_T1D= _T1C.stats;_T1E= _T1D->simple_eliminated_null_checks;_T1F= _T1B + _T1E;_T20= nv;_T21= _T20.stats;_T22= _T21->constraints_eliminated_null_checks;{
# 842
unsigned eliminated_null_checks=_T1F + _T22;_T23= Cyc_stderr;_T24= 
# 845
_tag_fat("****INSERT CHECKS***********************************\n",sizeof(char),54U);_T25= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T23,_T24,_T25);{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_T27= eliminated_bounds_checks + eliminated_null_checks;
# 847
_TDB.f1= (int)_T27;_T26= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_T26;{struct Cyc_Int_pa_PrintArg_struct _TDC;_TDC.tag= 1;_T29= nv;_T2A= _T29.stats;_T2B= _T2A->total_bounds_checks;_T2C= nv;_T2D= _T2C.stats;_T2E= _T2D->total_null_checks;_T2F= _T2B + _T2E;
_TDC.f1= (int)_T2F;_T28= _TDC;}{struct Cyc_Int_pa_PrintArg_struct _TDC=_T28;{struct Cyc_Double_pa_PrintArg_struct _TDD;_TDD.tag= 3;_T31= eliminated_bounds_checks + eliminated_null_checks;_T32= (int)_T31;_T33= nv;_T34= _T33.stats;_T35= _T34->total_bounds_checks;_T36= nv;_T37= _T36.stats;_T38= _T37->total_null_checks;_T39= _T35 + _T38;_T3A= (int)_T39;_T3B= 
Cyc_InsertChecks_percent(_T32,_T3A);_TDD.f1= (double)_T3B;_T30= _TDD;}{struct Cyc_Double_pa_PrintArg_struct _TDD=_T30;void*_TDE[3];_TDE[0]= & _TDB;_TDE[1]= & _TDC;_TDE[2]= & _TDD;_T3C= Cyc_stderr;_T3D= 
# 846
_tag_fat("eliminated %d out of a total of %d checks (%g%%).\n",sizeof(char),51U);_T3E= _tag_fat(_TDE,sizeof(void*),3);Cyc_fprintf(_T3C,_T3D,_T3E);}}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_T40= eliminated_bounds_checks;
# 852
_TDB.f1= (int)_T40;_T3F= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_T3F;{struct Cyc_Int_pa_PrintArg_struct _TDC;_TDC.tag= 1;_T42= nv;_T43= _T42.stats;_T44= _T43->total_bounds_checks;_TDC.f1= (int)_T44;_T41= _TDC;}{struct Cyc_Int_pa_PrintArg_struct _TDC=_T41;{struct Cyc_Double_pa_PrintArg_struct _TDD;_TDD.tag= 3;_T46= eliminated_bounds_checks;_T47= (int)_T46;_T48= nv;_T49= _T48.stats;_T4A= _T49->total_bounds_checks;_T4B= (int)_T4A;_T4C= 
Cyc_InsertChecks_percent(_T47,_T4B);_TDD.f1= (double)_T4C;_T45= _TDD;}{struct Cyc_Double_pa_PrintArg_struct _TDD=_T45;void*_TDE[3];_TDE[0]= & _TDB;_TDE[1]= & _TDC;_TDE[2]= & _TDD;_T4D= Cyc_stderr;_T4E= 
# 851
_tag_fat("eliminated %d out of a total of %d bounds checks (%g%%).\n",sizeof(char),58U);_T4F= _tag_fat(_TDE,sizeof(void*),3);Cyc_fprintf(_T4D,_T4E,_T4F);}}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_T51= nv;_T52= _T51.stats;_T53= _T52->types_eliminated_bounds_checks;
# 855
_TDB.f1= (int)_T53;_T50= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_T50;{struct Cyc_Double_pa_PrintArg_struct _TDC;_TDC.tag= 3;_T55= nv;_T56= _T55.stats;_T57= _T56->types_eliminated_bounds_checks;_T58= (int)_T57;_T59= nv;_T5A= _T59.stats;_T5B= _T5A->total_bounds_checks;_T5C= (int)_T5B;_T5D= 
Cyc_InsertChecks_percent(_T58,_T5C);_TDC.f1= (double)_T5D;_T54= _TDC;}{struct Cyc_Double_pa_PrintArg_struct _TDC=_T54;void*_TDD[2];_TDD[0]= & _TDB;_TDD[1]= & _TDC;_T5E= Cyc_stderr;_T5F= 
# 854
_tag_fat("\tbounds checks eliminated by types            : %d (%g%%)\n",sizeof(char),59U);_T60= _tag_fat(_TDD,sizeof(void*),2);Cyc_fprintf(_T5E,_T5F,_T60);}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_T62= nv;_T63= _T62.stats;_T64= _T63->simple_eliminated_bounds_checks;
# 858
_TDB.f1= (int)_T64;_T61= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_T61;{struct Cyc_Double_pa_PrintArg_struct _TDC;_TDC.tag= 3;_T66= nv;_T67= _T66.stats;_T68= _T67->simple_eliminated_bounds_checks;_T69= (int)_T68;_T6A= nv;_T6B= _T6A.stats;_T6C= _T6B->total_bounds_checks;_T6D= (int)_T6C;_T6E= 
Cyc_InsertChecks_percent(_T69,_T6D);_TDC.f1= (double)_T6E;_T65= _TDC;}{struct Cyc_Double_pa_PrintArg_struct _TDC=_T65;void*_TDD[2];_TDD[0]= & _TDB;_TDD[1]= & _TDC;_T6F= Cyc_stderr;_T70= 
# 857
_tag_fat("\tbounds checks eliminated by simple prover    : %d (%g%%)\n",sizeof(char),59U);_T71= _tag_fat(_TDD,sizeof(void*),2);Cyc_fprintf(_T6F,_T70,_T71);}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_T73= nv;_T74= _T73.stats;_T75= _T74->constraints_eliminated_bounds_checks;
# 861
_TDB.f1= (int)_T75;_T72= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_T72;{struct Cyc_Double_pa_PrintArg_struct _TDC;_TDC.tag= 3;_T77= nv;_T78= _T77.stats;_T79= _T78->constraints_eliminated_bounds_checks;_T7A= (int)_T79;_T7B= nv;_T7C= _T7B.stats;_T7D= _T7C->total_bounds_checks;_T7E= (int)_T7D;_T7F= 
Cyc_InsertChecks_percent(_T7A,_T7E);_TDC.f1= (double)_T7F;_T76= _TDC;}{struct Cyc_Double_pa_PrintArg_struct _TDC=_T76;void*_TDD[2];_TDD[0]= & _TDB;_TDD[1]= & _TDC;_T80= Cyc_stderr;_T81= 
# 860
_tag_fat("\tbounds checks eliminated by constraint solver: %d (%g%%)\n",sizeof(char),59U);_T82= _tag_fat(_TDD,sizeof(void*),2);Cyc_fprintf(_T80,_T81,_T82);}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_T84= eliminated_null_checks;
# 864
_TDB.f1= (int)_T84;_T83= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_T83;{struct Cyc_Int_pa_PrintArg_struct _TDC;_TDC.tag= 1;_T86= nv;_T87= _T86.stats;_T88= _T87->total_null_checks;_TDC.f1= (int)_T88;_T85= _TDC;}{struct Cyc_Int_pa_PrintArg_struct _TDC=_T85;{struct Cyc_Double_pa_PrintArg_struct _TDD;_TDD.tag= 3;_T8A= eliminated_null_checks;_T8B= (int)_T8A;_T8C= nv;_T8D= _T8C.stats;_T8E= _T8D->total_null_checks;_T8F= (int)_T8E;_T90= 
Cyc_InsertChecks_percent(_T8B,_T8F);_TDD.f1= (double)_T90;_T89= _TDD;}{struct Cyc_Double_pa_PrintArg_struct _TDD=_T89;void*_TDE[3];_TDE[0]= & _TDB;_TDE[1]= & _TDC;_TDE[2]= & _TDD;_T91= Cyc_stderr;_T92= 
# 863
_tag_fat("eliminated %d out of a total of %d null checks (%g%%).\n",sizeof(char),56U);_T93= _tag_fat(_TDE,sizeof(void*),3);Cyc_fprintf(_T91,_T92,_T93);}}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_T95= nv;_T96= _T95.stats;_T97= _T96->types_eliminated_null_checks;
# 867
_TDB.f1= (int)_T97;_T94= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_T94;{struct Cyc_Double_pa_PrintArg_struct _TDC;_TDC.tag= 3;_T99= nv;_T9A= _T99.stats;_T9B= _T9A->types_eliminated_null_checks;_T9C= (int)_T9B;_T9D= nv;_T9E= _T9D.stats;_T9F= _T9E->total_null_checks;_TA0= (int)_T9F;_TA1= 
Cyc_InsertChecks_percent(_T9C,_TA0);_TDC.f1= (double)_TA1;_T98= _TDC;}{struct Cyc_Double_pa_PrintArg_struct _TDC=_T98;void*_TDD[2];_TDD[0]= & _TDB;_TDD[1]= & _TDC;_TA2= Cyc_stderr;_TA3= 
# 866
_tag_fat("\tnull checks eliminated by types              : %d (%g%%)\n",sizeof(char),59U);_TA4= _tag_fat(_TDD,sizeof(void*),2);Cyc_fprintf(_TA2,_TA3,_TA4);}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_TA6= nv;_TA7= _TA6.stats;_TA8= _TA7->flow_eliminated_null_checks;
# 870
_TDB.f1= (int)_TA8;_TA5= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_TA5;{struct Cyc_Double_pa_PrintArg_struct _TDC;_TDC.tag= 3;_TAA= nv;_TAB= _TAA.stats;_TAC= _TAB->flow_eliminated_null_checks;_TAD= (int)_TAC;_TAE= nv;_TAF= _TAE.stats;_TB0= _TAF->total_null_checks;_TB1= (int)_TB0;_TB2= 
Cyc_InsertChecks_percent(_TAD,_TB1);_TDC.f1= (double)_TB2;_TA9= _TDC;}{struct Cyc_Double_pa_PrintArg_struct _TDC=_TA9;void*_TDD[2];_TDD[0]= & _TDB;_TDD[1]= & _TDC;_TB3= Cyc_stderr;_TB4= 
# 869
_tag_fat("\tnull checks eliminated by flow analysis      : %d (%g%%)\n",sizeof(char),59U);_TB5= _tag_fat(_TDD,sizeof(void*),2);Cyc_fprintf(_TB3,_TB4,_TB5);}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_TB7= nv;_TB8= _TB7.stats;_TB9= _TB8->simple_eliminated_null_checks;
# 873
_TDB.f1= (int)_TB9;_TB6= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_TB6;{struct Cyc_Double_pa_PrintArg_struct _TDC;_TDC.tag= 3;_TBB= nv;_TBC= _TBB.stats;_TBD= _TBC->simple_eliminated_null_checks;_TBE= (int)_TBD;_TBF= nv;_TC0= _TBF.stats;_TC1= _TC0->total_null_checks;_TC2= (int)_TC1;_TC3= 
Cyc_InsertChecks_percent(_TBE,_TC2);_TDC.f1= (double)_TC3;_TBA= _TDC;}{struct Cyc_Double_pa_PrintArg_struct _TDC=_TBA;void*_TDD[2];_TDD[0]= & _TDB;_TDD[1]= & _TDC;_TC4= Cyc_stderr;_TC5= 
# 872
_tag_fat("\tnull checks eliminated by simple prover      : %d (%g%%)\n",sizeof(char),59U);_TC6= _tag_fat(_TDD,sizeof(void*),2);Cyc_fprintf(_TC4,_TC5,_TC6);}}{struct Cyc_Int_pa_PrintArg_struct _TDB;_TDB.tag= 1;_TC8= nv;_TC9= _TC8.stats;_TCA= _TC9->constraints_eliminated_null_checks;
# 876
_TDB.f1= (int)_TCA;_TC7= _TDB;}{struct Cyc_Int_pa_PrintArg_struct _TDB=_TC7;{struct Cyc_Double_pa_PrintArg_struct _TDC;_TDC.tag= 3;_TCC= nv;_TCD= _TCC.stats;_TCE= _TCD->constraints_eliminated_null_checks;_TCF= (int)_TCE;_TD0= nv;_TD1= _TD0.stats;_TD2= _TD1->total_null_checks;_TD3= (int)_TD2;_TD4= 
Cyc_InsertChecks_percent(_TCF,_TD3);_TDC.f1= (double)_TD4;_TCB= _TDC;}{struct Cyc_Double_pa_PrintArg_struct _TDC=_TCB;void*_TDD[2];_TDD[0]= & _TDB;_TDD[1]= & _TDC;_TD5= Cyc_stderr;_TD6= 
# 875
_tag_fat("\tnull checks eliminated by constraint solver  : %d (%g%%)\n",sizeof(char),59U);_TD7= _tag_fat(_TDD,sizeof(void*),2);Cyc_fprintf(_TD5,_TD6,_TD7);}}_TD8= Cyc_stderr;_TD9= 
# 878
_tag_fat("****************************************************\n",sizeof(char),54U);_TDA= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD8,_TD9,_TDA);}}goto _TLCB;_TLCA: _TLCB:;}}
