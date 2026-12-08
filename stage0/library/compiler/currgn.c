#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 86 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;_Bool f4;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;_Bool f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1069
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1087
void*Cyc_Absyn_compress(void*);
# 1124
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc_Warn_Context;
# 164 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 29 "cyclone/library/compiler/currgn.h"
extern struct _fat_ptr Cyc_CurRgn_curr_rgn_name;
# 35 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 87 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_kind_to_bound(struct Cyc_Absyn_Kind*);
# 39 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_function_type(void*);
# 95
void*Cyc_Tcutil_copy_type(void*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
void*Cyc_Tcutil_substitute_nofun(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 218
int Cyc_Tcutil_new_tvar_id(struct Cyc_Session_Session*);
# 29 "./cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);static char _TmpG0[3U]="`C";
# 35 "cyclone/library/compiler/currgn.cyc"
struct _fat_ptr Cyc_CurRgn_curr_rgn_name={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 3U};
# 37
struct Cyc_Absyn_Tvar*Cyc_CurRgn_curr_rgn_tvar(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Absyn_Tvar*_T3;struct _fat_ptr*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Tvar*_T8;_T0= sess;_T1= _T0->curr_rgn;
if(_T1!=0)goto _TL0;_T2= sess;{struct Cyc_Absyn_Tvar*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));
*_TA= Cyc_CurRgn_curr_rgn_name;_T4= (struct _fat_ptr*)_TA;}_T9->name= _T4;({__typeof__(Cyc_Tcutil_new_tvar_id(sess))_TA=Cyc_Tcutil_new_tvar_id(sess);_T9->identity= _TA;});_T5= & Cyc_Kinds_ek;_T6= (struct Cyc_Absyn_Kind*)_T5;
({__typeof__(Cyc_Kinds_kind_to_bound(_T6))_TA=Cyc_Kinds_kind_to_bound(_T6);_T9->kind= _TA;});_T9->aquals_bound= 0;_T3= (struct Cyc_Absyn_Tvar*)_T9;}
# 39
_T2->curr_rgn= _T3;goto _TL1;_TL0: _TL1: _T7= sess;_T8= _T7->curr_rgn;
# 41
return _T8;}
# 44
void*Cyc_CurRgn_curr_rgn_type(struct Cyc_Session_Session*sess){struct Cyc_Absyn_Tvar*_T0;void*_T1;_T0= Cyc_CurRgn_curr_rgn_tvar(sess);_T1= Cyc_Absyn_var_type(_T0);return _T1;}struct _tuple14{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 46
void Cyc_CurRgn_subst_inst(struct Cyc_List_List*inst,struct Cyc_Absyn_Tvar*tv,void*t){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar**_T2;void**_T3;struct Cyc_Absyn_Tvar**_T4;struct Cyc_Absyn_Tvar*_T5;struct Cyc_Absyn_Tvar*_T6;int _T7;void**_T8;struct Cyc_List_List*_T9;
_TL5: if(inst!=0)goto _TL3;else{goto _TL4;}
_TL3: _T0= inst;_T1= _T0->hd;{struct _tuple14*_TA=(struct _tuple14*)_T1;void*_TB;void*_TC;{struct _tuple14 _TD=*_TA;_T2= & _TA->f0;_TC= (struct Cyc_Absyn_Tvar**)_T2;_T3= & _TA->f1;_TB= (void**)_T3;}{struct Cyc_Absyn_Tvar**tvi=(struct Cyc_Absyn_Tvar**)_TC;void**ti=(void**)_TB;_T4= tvi;_T5= *_T4;_T6= tv;_T7= 
Cyc_Absyn_tvar_cmp(_T5,_T6);if(_T7!=0)goto _TL6;_T8= ti;
*_T8= t;
return;_TL6:;}}_T9= inst;goto _TL5;_TL4:;}struct _tuple8;
# 59
static struct _tuple8*Cyc_CurRgn_argtype(struct Cyc_Session_Session*sess,struct _tuple8*arg){struct _tuple8*_T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_PtrInfo _T5;_Bool _T6;struct _tuple8*_T7;struct _tuple8*_T8;int*_T9;int _TA;struct Cyc_Absyn_PtrInfo _TB;int*_TC;int _TD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TE;struct Cyc_List_List**_TF;struct Cyc_List_List**_T10;struct Cyc_List_List**_T11;struct Cyc_List_List*_T12;struct _tuple8*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;void*_T18;struct Cyc_Absyn_Tqual _T19;struct _fat_ptr*_T1A;_T0= arg;{struct _tuple8 _T1B=*_T0;_T1A= _T1B.f0;_T19= _T1B.f1;_T18= _T1B.f2;}{struct _fat_ptr*vopt=_T1A;struct Cyc_Absyn_Tqual tq=_T19;void*t=_T18;{void*_T1B;_T1= t;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TL8;_T4= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4;_T5= _T1C->f1;_T1B= _T5.elt_type;}{void*t1=_T1B;_T6= 
# 64
Cyc_Tcutil_is_function_type(t1);if(_T6)goto _TLA;else{goto _TLC;}
_TLC: _T7= arg;return _T7;_TLA: goto _LL3;}_TL8: _T8= arg;
# 68
return _T8;_LL3:;}{
# 70
void*t2=Cyc_Tcutil_copy_type(t);
void*_T1B=Cyc_Absyn_compress(t2);void*_T1C;_T9= (int*)_T1B;_TA= *_T9;if(_TA!=4)goto _TLD;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1B;_TB= _T1D->f1;_T1C= _TB.elt_type;}{void*t1=_T1C;
# 73
void*_T1D=Cyc_Absyn_compress(t1);void*_T1E;_TC= (int*)_T1D;_TD= *_TC;if(_TD!=6)goto _TLF;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1D;_TE= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1D;_TF= & _TE->f1.tvars;_T1E= (struct Cyc_List_List**)_TF;}{struct Cyc_List_List**tvars=(struct Cyc_List_List**)_T1E;_T10= tvars;{
# 77
struct Cyc_List_List*tvars2=*_T10;_T11= tvars;{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_CurRgn_curr_rgn_tvar(sess))_T20=Cyc_CurRgn_curr_rgn_tvar(sess);_T1F->hd= _T20;});_T1F->tl= tvars2;_T12= (struct Cyc_List_List*)_T1F;}*_T11= _T12;{struct _tuple8*_T1F=_cycalloc(sizeof(struct _tuple8));
_T1F->f0= vopt;_T1F->f1= tq;_T1F->f2= t2;_T13= (struct _tuple8*)_T1F;}return _T13;}}_TLF: _T14= 
# 81
_tag_fat("internal compiler error: not a function type",sizeof(char),45U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T14,_T15);;}goto _TLE;_TLD: _T16= 
# 84
_tag_fat("internal compiler error: not a pointer type",sizeof(char),44U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T16,_T17);_TLE:;}}}static struct _tuple8*Cyc_CurRgn_argtype(struct Cyc_Session_Session*,struct _tuple8*);static void*Cyc_CurRgn_argtype__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_CurRgn_argtype((struct Cyc_Session_Session*)a0,(struct _tuple8*)a1);}static const struct _CycFn Cyc_CurRgn_argtype__fn={(void(*)(void))Cyc_CurRgn_argtype__entry,(void(*)(void))Cyc_CurRgn_argtype};struct _tuple14;
# 89
void*Cyc_CurRgn_instantiate(struct Cyc_Session_Session*sess,void*fntype,void*currgn){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_FnInfo _T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_Absyn_FnInfo _T6;struct Cyc_Absyn_FnInfo _T7;void*_T8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9;struct Cyc_List_List**_TA;struct Cyc_List_List**_TB;struct Cyc_List_List**_TC;const struct _CycFn*_TD;struct Cyc_Session_Session*_TE;void*_TF;struct Cyc_List_List**_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _tuple14*_T13;struct Cyc_List_List*_T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_Absyn_FnInfo _T19;void*_T1A;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1B;struct Cyc_List_List**_T1C;struct Cyc_List_List**_T1D;struct Cyc_List_List**_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;struct Cyc_Absyn_Tqual _T23;void*_T24;struct Cyc_List_List*_T25;_T0= fntype;_T1= (int*)_T0;_T2= *_T1;if(_T2!=6)goto _TL11;_T3= fntype;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= _T26->f1;_T25= _T4.tvars;_T5= _T26->f1;_T24= _T5.effect;_T6= _T26->f1;_T23= _T6.ret_tqual;_T7= _T26->f1;_T22= _T7.ret_type;_T8= fntype;_T9= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8;_TA= & _T9->f1.args;_T21= (struct Cyc_List_List**)_TA;}{struct Cyc_List_List*tvars=_T25;void*eff=_T24;struct Cyc_Absyn_Tqual res_tq=_T23;void*res_typ=_T22;struct Cyc_List_List**args_info=(struct Cyc_List_List**)_T21;_TB= args_info;{
# 95
struct Cyc_List_List*old_args_info=*_TB;_TC= args_info;_TD= & Cyc_CurRgn_argtype__fn;_TE= sess;_TF= (void*)_TE;_T10= args_info;_T11= *_T10;
# 97
({__typeof__(Cyc_List_map_c(_TD,_TF,_T11))_T26=Cyc_List_map_c(_TD,_TF,_T11);*_TC= _T26;});{
# 99
struct Cyc_List_List*inst;inst= _cycalloc(sizeof(struct Cyc_List_List));_T12= inst;{struct _tuple14*_T26=_cycalloc(sizeof(struct _tuple14));({__typeof__(Cyc_CurRgn_curr_rgn_tvar(sess))_T27=Cyc_CurRgn_curr_rgn_tvar(sess);_T26->f0= _T27;});_T26->f1= currgn;_T13= (struct _tuple14*)_T26;}_T12->hd= _T13;_T14= inst;_T14->tl= 0;{
void*fntype2=Cyc_Tcutil_substitute(sess,inst,fntype);{void*_T26;struct Cyc_List_List*_T27;_T15= fntype2;_T16= (int*)_T15;_T17= *_T16;if(_T17!=6)goto _TL13;_T18= fntype2;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T18;_T19= _T28->f1;_T27= _T19.tvars;_T1A= fntype2;_T1B= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1A;_T1C= & _T1B->f1.args;_T26= (struct Cyc_List_List**)_T1C;}{struct Cyc_List_List*tvars=_T27;struct Cyc_List_List**args_info2=(struct Cyc_List_List**)_T26;_T1D= args_info2;
# 104
*_T1D= old_args_info;{
struct Cyc_List_List*tvars2=tvars;goto _LL5;}}_TL13: goto _LL5;_LL5:;}_T1E= args_info;
# 110
*_T1E= old_args_info;_T1F= fntype2;
return _T1F;}}}}_TL11: _T20= fntype;
# 113
return _T20;;}
# 118
_Bool Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Tvar*v){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;int _T2;int _T3;_Bool _T4;_T0= v;_T1= 
Cyc_CurRgn_curr_rgn_tvar(sess);_T2= Cyc_Absyn_tvar_cmp(_T0,_T1);_T3= _T2!=0;_T4= (_Bool)_T3;return _T4;}
# 122
_Bool Cyc_CurRgn_is_curr_rgn(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Tvar*v){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;int _T2;int _T3;_Bool _T4;_T0= v;_T1= 
Cyc_CurRgn_curr_rgn_tvar(sess);_T2= Cyc_Absyn_tvar_cmp(_T0,_T1);_T3= _T2==0;_T4= (_Bool)_T3;return _T4;}struct Cyc_CurRgn_rgnsubenv{struct Cyc_List_List*inst;_Bool in_externC;_Bool toplevel;};
# 132
static void Cyc_CurRgn_rgnsubstmt(struct Cyc_Session_Session*,struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Stmt*);
static void Cyc_CurRgn_rgnsubexp(struct Cyc_Session_Session*,struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Exp*);
static void Cyc_CurRgn_rgnsubexpopt(struct Cyc_Session_Session*,struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Exp*);
static void Cyc_CurRgn_rgnsubds(struct Cyc_Session_Session*,struct Cyc_CurRgn_rgnsubenv,struct Cyc_List_List*);
# 137
static void Cyc_CurRgn_rgnsubdtdecl(struct Cyc_Session_Session*,unsigned,struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Datatypedecl*);
# 139
static void Cyc_CurRgn_rgnsubaggrdecl(struct Cyc_Session_Session*,unsigned,struct Cyc_CurRgn_rgnsubenv,struct Cyc_Absyn_Aggrdecl*);
# 142
static void Cyc_CurRgn_check_tvar(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Tvar_Warn_Warg_struct _T4;struct Cyc_Session_Session*_T5;struct Cyc_Warn_Context*_T6;unsigned _T7;struct _fat_ptr _T8;_T0= tv;_T1= 
Cyc_CurRgn_curr_rgn_tvar(sess);_T2= Cyc_Absyn_tvar_cmp(_T0,_T1);if(_T2!=0)goto _TL15;{struct Cyc_Warn_String_Warn_Warg_struct _T9;_T9.tag= 0;
({__typeof__(_tag_fat("Cannot abstract special type variable ",sizeof(char),39U))_TA=_tag_fat("Cannot abstract special type variable ",sizeof(char),39U);_T9.f1= _TA;});_T3= _T9;}{struct Cyc_Warn_String_Warn_Warg_struct _T9=_T3;{struct Cyc_Warn_Tvar_Warn_Warg_struct _TA;_TA.tag= 7;({__typeof__(Cyc_CurRgn_curr_rgn_tvar(sess))_TB=Cyc_CurRgn_curr_rgn_tvar(sess);_TA.f1= _TB;});_T4= _TA;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _TA=_T4;void*_TB[2];_TB[0]= & _T9;_TB[1]= & _TA;_T5= sess;_T6= _T5->diag;_T7= loc;_T8= _tag_fat(_TB,sizeof(void*),2);Cyc_Warn_error2(_T6,_T7,_T8);}}goto _TL16;_TL15: _TL16:;}
# 147
static void Cyc_CurRgn_check_tvars(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*tvs){struct Cyc_Session_Session*_T0;unsigned _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Tvar*_T4;struct Cyc_List_List*_T5;
_TL1A: if(tvs!=0)goto _TL18;else{goto _TL19;}
_TL18: _T0= sess;_T1= loc;_T2= tvs;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Tvar*)_T3;Cyc_CurRgn_check_tvar(_T0,_T1,_T4);_T5= tvs;
# 148
tvs= _T5->tl;goto _TL1A;_TL19:;}
# 152
static void Cyc_CurRgn_rgnsubtypes(struct Cyc_Session_Session*,unsigned,struct Cyc_CurRgn_rgnsubenv,struct Cyc_List_List*);
# 156
static void Cyc_CurRgn_rgnsubtype(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_CurRgn_rgnsubenv env,void*type){int*_T0;unsigned _T1;struct Cyc_CurRgn_rgnsubenv _T2;_Bool _T3;struct Cyc_Session_Session*_T4;unsigned _T5;struct Cyc_CurRgn_rgnsubenv _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_Absyn_ArrayInfo _T9;struct Cyc_Absyn_ArrayInfo _TA;struct Cyc_Absyn_ArrayInfo _TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrAtts _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PtrAtts _T14;struct Cyc_Session_Session*_T15;unsigned _T16;struct Cyc_CurRgn_rgnsubenv _T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Aggrfield*_T1A;void*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_CurRgn_rgnsubenv _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Aggrfield*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_List_List*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Absyn_TypeDecl*_T25;int*_T26;unsigned _T27;
# 158
void*_T28=Cyc_Absyn_compress(type);void**_T29;struct Cyc_Absyn_TypeDecl*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_List_List*_T2C;void*_T2D;void*_T2E;void*_T2F;void*_T30;void*_T31;_T0= (int*)_T28;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T28;_T31= _T32->f1;}{struct Cyc_Absyn_Tvar*v=_T31;_T2= env;_T3= _T2.toplevel;
# 160
if(!_T3)goto _TL1C;
Cyc_CurRgn_check_tvar(sess,loc,v);goto _TL1D;_TL1C: _TL1D:
 return;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T28;_T31= _T32->f2;}{struct Cyc_List_List*ts=_T31;
# 164
Cyc_CurRgn_rgnsubtypes(sess,loc,env,ts);
return;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T28;_T31= _T32->f1;_T30= _T32->f2;}{struct Cyc_Absyn_Vardecl*vd=_T31;struct Cyc_Absyn_Exp*e=_T30;_T4= sess;_T5= loc;_T6= env;_T7= vd;_T8= _T7->type;
# 167
Cyc_CurRgn_rgnsubtype(_T4,_T5,_T6,_T8);
Cyc_CurRgn_rgnsubexpopt(sess,env,e);
return;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T28;_T9= _T32->f1;_T31= _T9.elt_type;_TA= _T32->f1;_T30= _TA.num_elts;_TB= _T32->f1;_T2F= _TB.zero_term;}{void*t1=_T31;struct Cyc_Absyn_Exp*e=_T30;void*zt=_T2F;
# 171
Cyc_CurRgn_rgnsubtype(sess,loc,env,t1);
Cyc_CurRgn_rgnsubexpopt(sess,env,e);
Cyc_CurRgn_rgnsubtype(sess,loc,env,zt);
return;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T28;_TC= _T32->f1;_T31= _TC.elt_type;_TD= _T32->f1;_TE= _TD.ptr_atts;_T30= _TE.eff;_TF= _T32->f1;_T10= _TF.ptr_atts;_T2F= _T10.bounds;_T11= _T32->f1;_T12= _T11.ptr_atts;_T2E= _T12.zero_term;_T13= _T32->f1;_T14= _T13.ptr_atts;_T2D= _T14.autoreleased;}{void*t1=_T31;void*r=_T30;void*b=_T2F;void*zt=_T2E;void*rel=_T2D;
# 176
Cyc_CurRgn_rgnsubtype(sess,loc,env,t1);
Cyc_CurRgn_rgnsubtype(sess,loc,env,r);
Cyc_CurRgn_rgnsubtype(sess,loc,env,b);
Cyc_CurRgn_rgnsubtype(sess,loc,env,zt);
Cyc_CurRgn_rgnsubtype(sess,loc,env,rel);
return;}case 6:
# 184
 return;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T28;_T31= _T32->f3;}{struct Cyc_List_List*fs=_T31;
# 186
_TL21: if(fs!=0)goto _TL1F;else{goto _TL20;}
_TL1F: _T15= sess;_T16= loc;_T17= env;_T18= fs;_T19= _T18->hd;_T1A= (struct Cyc_Absyn_Aggrfield*)_T19;_T1B= _T1A->type;Cyc_CurRgn_rgnsubtype(_T15,_T16,_T17,_T1B);_T1C= sess;_T1D= env;_T1E= fs;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Aggrfield*)_T1F;_T21= _T20->requires_clause;
Cyc_CurRgn_rgnsubexpopt(_T1C,_T1D,_T21);_T22= fs;
# 186
fs= _T22->tl;goto _TL21;_TL20:
# 190
 return;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T32=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T28;_T31= _T32->f2;}{void*r=_T31;_T31= r;goto _LL12;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T32=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T28;_T31= _T32->f2;}_LL12: {void*r=_T31;
# 194
if(r==0)goto _TL22;
Cyc_CurRgn_rgnsubtype(sess,loc,env,r);goto _TL23;_TL22: _TL23:
 return;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T31= _T32->f1;_T2C= _T32->f2;}{void*c=_T31;struct Cyc_List_List*ts=_T2C;
# 198
Cyc_CurRgn_rgnsubtypes(sess,loc,env,ts);
return;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T28;_T2B= _T32->f1;}{struct Cyc_Absyn_Exp*e=_T2B;
# 201
Cyc_CurRgn_rgnsubexp(sess,env,e);
return;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T28;_T2B= _T32->f1;}{struct Cyc_Absyn_Exp*e=_T2B;
# 204
Cyc_CurRgn_rgnsubexp(sess,env,e);
return;}default:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T28;_T2A= _T32->f1;_T29= _T32->f2;}{struct Cyc_Absyn_TypeDecl*td=_T2A;void**topt=_T29;
# 207
if(topt!=0)goto _TL24;goto _TL25;_TL24: _T23= _tag_fat("topt == NULL",sizeof(char),13U);_T24= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T23,_T24,207U);_TL25: _T25= td;{
void*_T32=_T25->r;struct Cyc_Absyn_Datatypedecl*_T33;struct Cyc_Absyn_Aggrdecl*_T34;_T26= (int*)_T32;_T27= *_T26;switch(_T27){case 0:{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T35=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T32;_T34= _T35->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T34;
# 210
Cyc_CurRgn_rgnsubaggrdecl(sess,loc,env,ad);
return;}case 2:{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T35=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T32;_T33= _T35->f1;}{struct Cyc_Absyn_Datatypedecl*dtd=_T33;
# 213
Cyc_CurRgn_rgnsubdtdecl(sess,loc,env,dtd);
return;}default:
# 216
 return;};}
# 218
return;}};}
# 222
static void Cyc_CurRgn_rgnsubtypes(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_List_List*ts){struct Cyc_Session_Session*_T0;unsigned _T1;struct Cyc_CurRgn_rgnsubenv _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_List_List*_T5;
# 224
_TL2A: if(ts!=0)goto _TL28;else{goto _TL29;}
_TL28: _T0= sess;_T1= loc;_T2= env;_T3= ts;_T4= _T3->hd;Cyc_CurRgn_rgnsubtype(_T0,_T1,_T2,_T4);_T5= ts;
# 224
ts= _T5->tl;goto _TL2A;_TL29:;}
# 230
static void Cyc_CurRgn_rgnsubexp(struct Cyc_Session_Session*sess,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T3;void**_T4;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T5;void**_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Exp*_T8;unsigned _T9;struct Cyc_CurRgn_rgnsubenv _TA;void**_TB;void*_TC;struct Cyc_CurRgn_rgnsubenv _TD;_Bool _TE;void**_TF;struct Cyc_Session_Session*_T10;struct Cyc_CurRgn_rgnsubenv _T11;struct Cyc_List_List*_T12;void**_T13;void*_T14;struct Cyc_Session_Session*_T15;struct Cyc_CurRgn_rgnsubenv _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1B;void**_T1C;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1D;void**_T1E;struct Cyc_Session_Session*_T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;struct Cyc_CurRgn_rgnsubenv _T22;void**_T23;void*_T24;struct Cyc_CurRgn_rgnsubenv _T25;_Bool _T26;void**_T27;struct Cyc_Session_Session*_T28;struct Cyc_CurRgn_rgnsubenv _T29;struct Cyc_List_List*_T2A;void**_T2B;void*_T2C;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T2D;void**_T2E;struct Cyc_Session_Session*_T2F;struct Cyc_Absyn_Exp*_T30;unsigned _T31;struct Cyc_CurRgn_rgnsubenv _T32;void**_T33;void*_T34;struct Cyc_CurRgn_rgnsubenv _T35;_Bool _T36;struct Cyc_Session_Session*_T37;struct Cyc_CurRgn_rgnsubenv _T38;struct Cyc_List_List*_T39;void**_T3A;void*_T3B;void*_T3C;void**_T3D;void*_T3E;int*_T3F;int _T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Absyn_Exp*_T46;void**_T47;struct Cyc_Session_Session*_T48;struct Cyc_CurRgn_rgnsubenv _T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Session_Session*_T4E;struct Cyc_Absyn_Exp*_T4F;unsigned _T50;struct Cyc_CurRgn_rgnsubenv _T51;struct Cyc_List_List*_T52;void*_T53;struct Cyc_CurRgn_rgnsubenv _T54;_Bool _T55;struct Cyc_List_List*_T56;struct Cyc_Session_Session*_T57;struct Cyc_CurRgn_rgnsubenv _T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;void*_T5B;struct Cyc_List_List*_T5C;struct Cyc_Session_Session*_T5D;struct Cyc_Absyn_Exp*_T5E;unsigned _T5F;struct Cyc_CurRgn_rgnsubenv _T60;struct _tuple8*_T61;struct _tuple8 _T62;void*_T63;struct Cyc_CurRgn_rgnsubenv _T64;_Bool _T65;struct _tuple8*_T66;struct Cyc_Session_Session*_T67;struct Cyc_CurRgn_rgnsubenv _T68;struct Cyc_List_List*_T69;struct _tuple8*_T6A;struct _tuple8 _T6B;void*_T6C;struct Cyc_Session_Session*_T6D;struct Cyc_Absyn_Exp*_T6E;unsigned _T6F;struct Cyc_CurRgn_rgnsubenv _T70;struct Cyc_List_List*_T71;void*_T72;struct Cyc_CurRgn_rgnsubenv _T73;_Bool _T74;struct Cyc_List_List*_T75;struct Cyc_Session_Session*_T76;struct Cyc_CurRgn_rgnsubenv _T77;struct Cyc_List_List*_T78;struct Cyc_List_List*_T79;void*_T7A;struct Cyc_List_List*_T7B;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T7C;void**_T7D;void**_T7E;void*_T7F;struct Cyc_Session_Session*_T80;struct Cyc_Absyn_Exp*_T81;unsigned _T82;struct Cyc_CurRgn_rgnsubenv _T83;void**_T84;void*_T85;struct Cyc_CurRgn_rgnsubenv _T86;_Bool _T87;void**_T88;struct Cyc_Session_Session*_T89;struct Cyc_CurRgn_rgnsubenv _T8A;struct Cyc_List_List*_T8B;void**_T8C;void*_T8D;void*_T8E;struct Cyc_Absyn_MallocInfo _T8F;struct Cyc_Absyn_MallocInfo _T90;struct Cyc_Absyn_MallocInfo _T91;struct Cyc_Absyn_MallocInfo _T92;struct Cyc_CurRgn_rgnsubenv _T93;_Bool _T94;struct _fat_ptr _T95;struct _fat_ptr _T96;struct Cyc_Session_Session*_T97;struct Cyc_Absyn_Exp*_T98;unsigned _T99;struct Cyc_CurRgn_rgnsubenv _T9A;void**_T9B;void*_T9C;void**_T9D;struct Cyc_Session_Session*_T9E;struct Cyc_CurRgn_rgnsubenv _T9F;struct Cyc_List_List*_TA0;void**_TA1;void*_TA2;struct Cyc_Absyn_Exp*_TA3;void*_TA4;struct Cyc_Session_Session*_TA5;struct Cyc_Absyn_Exp*_TA6;unsigned _TA7;struct Cyc_CurRgn_rgnsubenv _TA8;struct Cyc_Absyn_Exp*_TA9;void*_TAA;struct Cyc_CurRgn_rgnsubenv _TAB;_Bool _TAC;struct Cyc_Absyn_Exp*_TAD;struct Cyc_Session_Session*_TAE;struct Cyc_CurRgn_rgnsubenv _TAF;struct Cyc_List_List*_TB0;struct Cyc_Absyn_Exp*_TB1;void*_TB2;void*_TB3;_T0= e;{
void*_TB4=_T0->r;struct Cyc_Absyn_Stmt*_TB5;struct Cyc_List_List*_TB6;struct _tuple8*_TB7;struct Cyc_Absyn_VarargCallInfo*_TB8;struct Cyc_Absyn_Datatypefield*_TB9;struct Cyc_Absyn_Datatypedecl*_TBA;_Bool _TBB;struct Cyc_Absyn_Vardecl*_TBC;struct Cyc_Absyn_Exp*_TBD;struct Cyc_Absyn_Exp*_TBE;struct Cyc_Absyn_Exp*_TBF;struct Cyc_List_List*_TC0;void**_TC1;_T1= (int*)_TB4;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 31: _LL4: goto _LL6;case 32: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 39: _LLA: goto _LLC;case 1: _LLC: goto _LL0;case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_TB4;_T3= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_TB4;_T4= & _T3->f1;_TC1= (void**)_T4;_TC0= _TC2->f2;}{void**t=_TC1;struct Cyc_List_List*f=_TC0;_TC1= t;goto _LL10;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TB4;_T5= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TB4;_T6= & _T5->f1;_TC1= (void**)_T6;}_LL10: {void**t=_TC1;_T7= sess;_T8= e;_T9= _T8->loc;_TA= env;_TB= t;_TC= *_TB;
# 243
Cyc_CurRgn_rgnsubtype(_T7,_T9,_TA,_TC);_TD= env;_TE= _TD.toplevel;
if(_TE)goto _TL2C;else{goto _TL2E;}
_TL2E: _TF= t;_T10= sess;_T11= env;_T12= _T11.inst;_T13= t;_T14= *_T13;({__typeof__(Cyc_Tcutil_substitute_nofun(_T10,_T12,_T14))_TC2=Cyc_Tcutil_substitute_nofun(_T10,_T12,_T14);*_TF= _TC2;});goto _TL2D;_TL2C: _TL2D: goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f2;_TBD= _TC2->f3;}{struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;struct Cyc_Absyn_Exp*e3=_TBD;
# 249
Cyc_CurRgn_rgnsubexp(sess,env,e1);
Cyc_CurRgn_rgnsubexp(sess,env,e2);
Cyc_CurRgn_rgnsubexp(sess,env,e3);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_TB4;_TBC= _TC2->f1;_TBF= _TC2->f2;_TBE= _TC2->f3;_TBB= _TC2->f4;}{struct Cyc_Absyn_Vardecl*vd=_TBC;struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;_Bool res=_TBB;_TBF= e1;_TBE= e2;goto _LL16;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f3;}_LL16: {struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;_TBF= e1;_TBE= e2;goto _LL18;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f2;}_LL18: {struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;_TBF= e1;_TBE= e2;goto _LL1A;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f2;}_LL1A: {struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;_TBF= e1;_TBE= e2;goto _LL1C;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f2;}_LL1C: {struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;_TBF= e1;_TBE= e2;goto _LL1E;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f2;}_LL1E: {struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;_TBF= e1;_TBE= e2;goto _LL20;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f2;}_LL20: {struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_Absyn_Exp*e2=_TBE;
# 267
Cyc_CurRgn_rgnsubexp(sess,env,e1);
Cyc_CurRgn_rgnsubexp(sess,env,e2);goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TB4;_TC0= _TC2->f1;_TBA= _TC2->f2;_TB9= _TC2->f3;}{struct Cyc_List_List*es=_TC0;struct Cyc_Absyn_Datatypedecl*dtd=_TBA;struct Cyc_Absyn_Datatypefield*dtfd=_TB9;_TC0= es;goto _LL24;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TB4;_TC0= _TC2->f2;}_LL24: {struct Cyc_List_List*es=_TC0;
# 275
_TL32: if(es!=0)goto _TL30;else{goto _TL31;}
_TL30: _T15= sess;_T16= env;_T17= es;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Exp*)_T18;Cyc_CurRgn_rgnsubexp(_T15,_T16,_T19);_T1A= es;
# 275
es= _T1A->tl;goto _TL32;_TL31: goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_T1B= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TB4;_T1C= & _T1B->f2;_TC1= (void**)_T1C;}{struct Cyc_Absyn_Exp*e1=_TBF;void**t=_TC1;_TC1= t;_TBF= e1;goto _LL28;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TB4;_T1D= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TB4;_T1E= & _T1D->f1;_TC1= (void**)_T1E;_TBF= _TC2->f2;}_LL28: {void**t=_TC1;struct Cyc_Absyn_Exp*e1=_TBF;_T1F= sess;_T20= e;_T21= _T20->loc;_T22= env;_T23= t;_T24= *_T23;
# 282
Cyc_CurRgn_rgnsubtype(_T1F,_T21,_T22,_T24);_T25= env;_T26= _T25.toplevel;
if(_T26)goto _TL33;else{goto _TL35;}
_TL35: _T27= t;_T28= sess;_T29= env;_T2A= _T29.inst;_T2B= t;_T2C= *_T2B;({__typeof__(Cyc_Tcutil_substitute_nofun(_T28,_T2A,_T2C))_TC2=Cyc_Tcutil_substitute_nofun(_T28,_T2A,_T2C);*_T27= _TC2;});goto _TL34;_TL33: _TL34: _TBF= e1;goto _LL2A;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL2A: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL2C;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL2C: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL2E;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL30;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL30: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL32;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL32: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL34;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL34: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL36;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL36: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL38;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL38: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL3A;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL3A: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL3C;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL3C: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL3E;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL3E: {struct Cyc_Absyn_Exp*e1=_TBF;_TBF= e1;goto _LL40;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;}_LL40: {struct Cyc_Absyn_Exp*e1=_TBF;
# 310
Cyc_CurRgn_rgnsubexp(sess,env,e1);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TB4;_T2D= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TB4;_T2E= & _T2D->f1;_TC1= (void**)_T2E;}{void**t=_TC1;_T2F= sess;_T30= e;_T31= _T30->loc;_T32= env;_T33= t;_T34= *_T33;
# 314
Cyc_CurRgn_rgnsubtype(_T2F,_T31,_T32,_T34);_T35= env;_T36= _T35.toplevel;
if(_T36)goto _TL36;else{goto _TL38;}
_TL38: _T37= sess;_T38= env;_T39= _T38.inst;_T3A= t;_T3B= *_T3A;{void*new_typ=Cyc_Tcutil_substitute_nofun(_T37,_T39,_T3B);_T3C= new_typ;_T3D= t;_T3E= *_T3D;
if(_T3C!=_T3E)goto _TL39;goto _LL0;_TL39: {
# 320
void*_TC2=Cyc_Absyn_compress(new_typ);struct Cyc_Absyn_Exp*_TC3;_T3F= (int*)_TC2;_T40= *_T3F;if(_T40!=9)goto _TL3B;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TC4=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TC2;_TC3= _TC4->f1;}{struct Cyc_Absyn_Exp*e1=_TC3;_T41= e;_T42= e1;
# 322
_T41->r= _T42->r;_T43= e;_T44= e1;
_T43->topt= _T44->topt;_T45= e;_T46= e1;
_T45->annot= _T46->annot;goto _LL57;}_TL3B: _T47= t;
# 327
*_T47= new_typ;goto _LL57;_LL57:;}}goto _TL37;_TL36: _TL37: goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TC0= _TC2->f2;_TB8= _TC2->f3;_TBB= _TC2->f4;}{struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_List_List*es=_TC0;struct Cyc_Absyn_VarargCallInfo*vararg=_TB8;_Bool resv=_TBB;
# 333
_TL3D: if(es!=0)goto _TL3E;else{goto _TL3F;}
_TL3E: _T48= sess;_T49= env;_T4A= es;_T4B= _T4A->hd;_T4C= (struct Cyc_Absyn_Exp*)_T4B;Cyc_CurRgn_rgnsubexp(_T48,_T49,_T4C);_T4D= es;
es= _T4D->tl;goto _TL3D;_TL3F:
# 337
 Cyc_CurRgn_rgnsubexp(sess,env,e1);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TC0= _TC2->f2;}{struct Cyc_Absyn_Exp*e1=_TBF;struct Cyc_List_List*ts=_TC0;
# 340
_TL40: if(ts!=0)goto _TL41;else{goto _TL42;}
_TL41: _T4E= sess;_T4F= e;_T50= _T4F->loc;_T51= env;_T52= ts;_T53= _T52->hd;Cyc_CurRgn_rgnsubtype(_T4E,_T50,_T51,_T53);_T54= env;_T55= _T54.toplevel;
if(_T55)goto _TL43;else{goto _TL45;}
_TL45: _T56= ts;_T57= sess;_T58= env;_T59= _T58.inst;_T5A= ts;_T5B= _T5A->hd;({__typeof__(Cyc_Tcutil_substitute_nofun(_T57,_T59,_T5B))_TC2=Cyc_Tcutil_substitute_nofun(_T57,_T59,_T5B);_T56->hd= _TC2;});goto _TL44;_TL43: _TL44: _T5C= ts;
ts= _T5C->tl;goto _TL40;_TL42:
# 346
 Cyc_CurRgn_rgnsubexp(sess,env,e1);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_TB4;_TBF= _TC2->f1;_TBE= _TC2->f2;_TBD= _TC2->f3;}{struct Cyc_Absyn_Exp*eopt=_TBF;struct Cyc_Absyn_Exp*e1=_TBE;struct Cyc_Absyn_Exp*qopt=_TBD;
# 350
Cyc_CurRgn_rgnsubexpopt(sess,env,eopt);
Cyc_CurRgn_rgnsubexpopt(sess,env,qopt);
Cyc_CurRgn_rgnsubexp(sess,env,e1);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_TB4;_TB7= _TC2->f1;_TC0= _TC2->f2;}{struct _tuple8*i=_TB7;struct Cyc_List_List*ds=_TC0;_T5D= sess;_T5E= e;_T5F= _T5E->loc;_T60= env;_T61= i;_T62= *_T61;_T63= _T62.f2;
# 356
Cyc_CurRgn_rgnsubtype(_T5D,_T5F,_T60,_T63);_T64= env;_T65= _T64.toplevel;
if(_T65)goto _TL46;else{goto _TL48;}
_TL48: _T66= i;_T67= sess;_T68= env;_T69= _T68.inst;_T6A= i;_T6B= *_T6A;_T6C= _T6B.f2;({__typeof__(Cyc_Tcutil_substitute_nofun(_T67,_T69,_T6C))_TC2=Cyc_Tcutil_substitute_nofun(_T67,_T69,_T6C);(*_T66).f2= _TC2;});goto _TL47;_TL46: _TL47:
 Cyc_CurRgn_rgnsubds(sess,env,ds);goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_TB4;_TC0= _TC2->f2;}{struct Cyc_List_List*ds=_TC0;
# 363
Cyc_CurRgn_rgnsubds(sess,env,ds);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TB4;_TC0= _TC2->f1;}{struct Cyc_List_List*ds=_TC0;
# 366
Cyc_CurRgn_rgnsubds(sess,env,ds);goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TB4;_TC0= _TC2->f2;_TB6= _TC2->f3;}{struct Cyc_List_List*ts=_TC0;struct Cyc_List_List*ds=_TB6;
# 370
_TL4C: if(ts!=0)goto _TL4A;else{goto _TL4B;}
_TL4A: _T6D= sess;_T6E= e;_T6F= _T6E->loc;_T70= env;_T71= ts;_T72= _T71->hd;Cyc_CurRgn_rgnsubtype(_T6D,_T6F,_T70,_T72);_T73= env;_T74= _T73.toplevel;
if(_T74)goto _TL4D;else{goto _TL4F;}
_TL4F: _T75= ts;_T76= sess;_T77= env;_T78= _T77.inst;_T79= ts;_T7A= _T79->hd;({__typeof__(Cyc_Tcutil_substitute_nofun(_T76,_T78,_T7A))_TC2=Cyc_Tcutil_substitute_nofun(_T76,_T78,_T7A);_T75->hd= _TC2;});goto _TL4E;_TL4D: _TL4E: _T7B= ts;
# 370
ts= _T7B->tl;goto _TL4C;_TL4B:
# 375
 Cyc_CurRgn_rgnsubds(sess,env,ds);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TB4;_T7C= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TB4;_T7D= & _T7C->f1;_TC1= (void**)_T7D;_TC0= _TC2->f3;}{void**t=_TC1;struct Cyc_List_List*ds=_TC0;_T7E= t;_T7F= *_T7E;
# 379
if(_T7F==0)goto _TL50;_T80= sess;_T81= e;_T82= _T81->loc;_T83= env;_T84= t;_T85= *_T84;
Cyc_CurRgn_rgnsubtype(_T80,_T82,_T83,_T85);_T86= env;_T87= _T86.toplevel;
if(_T87)goto _TL52;else{goto _TL54;}
_TL54: _T88= t;_T89= sess;_T8A= env;_T8B= _T8A.inst;_T8C= t;_T8D= *_T8C;_T8E= _check_null(_T8D);({__typeof__(Cyc_Tcutil_substitute_nofun(_T89,_T8B,_T8E))_TC2=Cyc_Tcutil_substitute_nofun(_T89,_T8B,_T8E);*_T88= _TC2;});goto _TL53;_TL52: _TL53: goto _TL51;_TL50: _TL51:
# 384
 Cyc_CurRgn_rgnsubds(sess,env,ds);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_TB4;_T8F= _TC2->f1;_TBF= _T8F.rgn;_T90= _TC2->f1;_TBE= _T90.aqual;_T91= _TC2->f1;_TC1= _T91.elt_type;_T92= _TC2->f1;_TBD= _T92.num_elts;}{struct Cyc_Absyn_Exp*rgnopt=_TBF;struct Cyc_Absyn_Exp*aqopt=_TBE;void**elt_t=_TC1;struct Cyc_Absyn_Exp*e1=_TBD;_T93= env;_T94= _T93.toplevel;
# 388
if(_T94)goto _TL55;else{goto _TL57;}_TL57: goto _TL56;_TL55: _T95= _tag_fat("!env.toplevel",sizeof(char),14U);_T96= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T95,_T96,388U);_TL56:
 Cyc_CurRgn_rgnsubexpopt(sess,env,rgnopt);
Cyc_CurRgn_rgnsubexpopt(sess,env,aqopt);
if(elt_t==0)goto _TL58;_T97= sess;_T98= e;_T99= _T98->loc;_T9A= env;_T9B= elt_t;_T9C= *_T9B;
Cyc_CurRgn_rgnsubtype(_T97,_T99,_T9A,_T9C);_T9D= elt_t;_T9E= sess;_T9F= env;_TA0= _T9F.inst;_TA1= elt_t;_TA2= *_TA1;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T9E,_TA0,_TA2))_TC2=Cyc_Tcutil_substitute_nofun(_T9E,_TA0,_TA2);*_T9D= _TC2;});goto _TL59;_TL58: _TL59:
# 395
 Cyc_CurRgn_rgnsubexp(sess,env,e1);goto _LL0;}default:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_TC2=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_TB4;_TB5= _TC2->f1;}{struct Cyc_Absyn_Stmt*s=_TB5;
# 399
Cyc_CurRgn_rgnsubstmt(sess,env,s);goto _LL0;}}_LL0:;}_TA3= e;_TA4= _TA3->topt;
# 402
if(_TA4==0)goto _TL5A;_TA5= sess;_TA6= e;_TA7= _TA6->loc;_TA8= env;_TA9= e;_TAA= _TA9->topt;
Cyc_CurRgn_rgnsubtype(_TA5,_TA7,_TA8,_TAA);_TAB= env;_TAC= _TAB.toplevel;
if(_TAC)goto _TL5C;else{goto _TL5E;}
_TL5E: _TAD= e;_TAE= sess;_TAF= env;_TB0= _TAF.inst;_TB1= e;_TB2= _TB1->topt;_TB3= _check_null(_TB2);({__typeof__(Cyc_Tcutil_substitute_nofun(_TAE,_TB0,_TB3))_TB4=Cyc_Tcutil_substitute_nofun(_TAE,_TB0,_TB3);_TAD->topt= _TB4;});goto _TL5D;_TL5C: _TL5D: goto _TL5B;_TL5A: _TL5B:;}
# 409
static void Cyc_CurRgn_rgnsubexpopt(struct Cyc_Session_Session*sess,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Exp*e){
if(e!=0)goto _TL5F;
return;_TL5F:
 Cyc_CurRgn_rgnsubexp(sess,env,e);}struct _tuple15{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 415
static void Cyc_CurRgn_rgnsubds(struct Cyc_Session_Session*sess,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_List_List*ds){struct Cyc_Session_Session*_T0;struct Cyc_CurRgn_rgnsubenv _T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple15*_T4;struct _tuple15 _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_List_List*_T7;
# 417
_TL64: if(ds!=0)goto _TL62;else{goto _TL63;}
_TL62: _T0= sess;_T1= env;_T2= ds;_T3= _T2->hd;_T4= (struct _tuple15*)_T3;_T5= *_T4;_T6= _T5.f1;Cyc_CurRgn_rgnsubexp(_T0,_T1,_T6);_T7= ds;
# 417
ds= _T7->tl;goto _TL64;_TL63:;}struct _tuple16{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 421
static void Cyc_CurRgn_rgnsubpat(struct Cyc_Session_Session*sess,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Pat*p){struct Cyc_CurRgn_rgnsubenv _T0;_Bool _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Pat*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_Session_Session*_T9;struct Cyc_Absyn_Pat*_TA;unsigned _TB;struct Cyc_CurRgn_rgnsubenv _TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Session_Session*_T10;struct Cyc_CurRgn_rgnsubenv _T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Vardecl*_T13;void*_T14;struct Cyc_Session_Session*_T15;struct Cyc_Absyn_Pat*_T16;unsigned _T17;struct Cyc_Absyn_Tvar*_T18;struct Cyc_Absyn_Vardecl*_T19;void*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Absyn_Pat*_T1C;unsigned _T1D;struct Cyc_CurRgn_rgnsubenv _T1E;struct Cyc_Absyn_Vardecl*_T1F;void*_T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_Session_Session*_T22;struct Cyc_CurRgn_rgnsubenv _T23;struct Cyc_List_List*_T24;struct Cyc_Absyn_Vardecl*_T25;void*_T26;struct Cyc_Absyn_Vardecl*_T27;void*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Absyn_Pat*_T2A;unsigned _T2B;struct Cyc_CurRgn_rgnsubenv _T2C;struct Cyc_Absyn_Vardecl*_T2D;void*_T2E;struct Cyc_Absyn_Vardecl*_T2F;struct Cyc_Session_Session*_T30;struct Cyc_CurRgn_rgnsubenv _T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Vardecl*_T33;void*_T34;struct Cyc_Session_Session*_T35;struct Cyc_Absyn_Pat*_T36;unsigned _T37;struct Cyc_Absyn_Tvar*_T38;struct Cyc_Session_Session*_T39;struct Cyc_Absyn_Pat*_T3A;unsigned _T3B;struct Cyc_List_List*_T3C;void*_T3D;struct Cyc_Absyn_Tvar*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Session_Session*_T40;struct Cyc_CurRgn_rgnsubenv _T41;struct Cyc_List_List*_T42;void*_T43;struct _tuple16*_T44;struct _tuple16 _T45;struct Cyc_Absyn_Pat*_T46;struct Cyc_List_List*_T47;struct Cyc_Session_Session*_T48;struct Cyc_CurRgn_rgnsubenv _T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Absyn_Pat*_T4C;struct Cyc_List_List*_T4D;_T0= env;_T1= _T0.toplevel;
if(_T1)goto _TL65;else{goto _TL67;}_TL67: goto _TL66;_TL65: _T2= _tag_fat("!env.toplevel",sizeof(char),14U);_T3= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T2,_T3,422U);_TL66: _T4= p;{
void*_T4E=_T4->r;struct Cyc_Absyn_Exp*_T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;struct Cyc_Absyn_Tvar*_T52;struct Cyc_Absyn_Pat*_T53;struct Cyc_Absyn_Vardecl*_T54;_T5= (int*)_T4E;_T6= *_T5;switch(_T6){case 0:
# 425
 return;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T4E;_T54= _T55->f1;_T53= _T55->f2;}{struct Cyc_Absyn_Vardecl*vd=_T54;struct Cyc_Absyn_Pat*p1=_T53;_T54= vd;_T53= p1;goto _LL6;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T4E;_T54= _T55->f1;_T53= _T55->f2;}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T54;struct Cyc_Absyn_Pat*p1=_T53;_T7= vd;_T8= _T7->type;
# 431
if(_T8==0)goto _TL69;_T9= sess;_TA= p;_TB= _TA->loc;_TC= env;_TD= vd;_TE= _TD->type;
Cyc_CurRgn_rgnsubtype(_T9,_TB,_TC,_TE);_TF= vd;_T10= sess;_T11= env;_T12= _T11.inst;_T13= vd;_T14= _T13->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T10,_T12,_T14))_T55=Cyc_Tcutil_substitute_nofun(_T10,_T12,_T14);_TF->type= _T55;});goto _TL6A;_TL69: _TL6A:
# 435
 Cyc_CurRgn_rgnsubpat(sess,env,p1);
return;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T4E;_T52= _T55->f1;_T54= _T55->f2;}{struct Cyc_Absyn_Tvar*tv=_T52;struct Cyc_Absyn_Vardecl*vd=_T54;_T15= sess;_T16= p;_T17= _T16->loc;_T18= tv;
# 439
Cyc_CurRgn_check_tvar(_T15,_T17,_T18);_T19= vd;_T1A= _T19->type;
if(_T1A==0)goto _TL6B;_T1B= sess;_T1C= p;_T1D= _T1C->loc;_T1E= env;_T1F= vd;_T20= _T1F->type;
Cyc_CurRgn_rgnsubtype(_T1B,_T1D,_T1E,_T20);_T21= vd;_T22= sess;_T23= env;_T24= _T23.inst;_T25= vd;_T26= _T25->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T22,_T24,_T26))_T55=Cyc_Tcutil_substitute_nofun(_T22,_T24,_T26);_T21->type= _T55;});goto _TL6C;_TL6B: _TL6C:
# 444
 return;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T4E;_T52= _T55->f1;_T54= _T55->f2;}{struct Cyc_Absyn_Tvar*tv=_T52;struct Cyc_Absyn_Vardecl*vd=_T54;_T27= vd;_T28= _T27->type;
# 448
if(_T28==0)goto _TL6D;_T29= sess;_T2A= p;_T2B= _T2A->loc;_T2C= env;_T2D= vd;_T2E= _T2D->type;
Cyc_CurRgn_rgnsubtype(_T29,_T2B,_T2C,_T2E);_T2F= vd;_T30= sess;_T31= env;_T32= _T31.inst;_T33= vd;_T34= _T33->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T30,_T32,_T34))_T55=Cyc_Tcutil_substitute_nofun(_T30,_T32,_T34);_T2F->type= _T55;});goto _TL6E;_TL6D: _TL6E: _T35= sess;_T36= p;_T37= _T36->loc;_T38= tv;
# 452
Cyc_CurRgn_check_tvar(_T35,_T37,_T38);
return;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T4E;_T53= _T55->f1;}{struct Cyc_Absyn_Pat*p1=_T53;
# 456
Cyc_CurRgn_rgnsubpat(sess,env,p1);
return;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T4E;_T51= _T55->f3;_T50= _T55->f4;}{struct Cyc_List_List*tvs=_T51;struct Cyc_List_List*ds=_T50;
# 460
_TL72: if(tvs!=0)goto _TL70;else{goto _TL71;}
_TL70: _T39= sess;_T3A= p;_T3B= _T3A->loc;_T3C= tvs;_T3D= _T3C->hd;_T3E= (struct Cyc_Absyn_Tvar*)_T3D;Cyc_CurRgn_check_tvar(_T39,_T3B,_T3E);_T3F= tvs;
# 460
tvs= _T3F->tl;goto _TL72;_TL71:
# 462
 _TL76: if(ds!=0)goto _TL74;else{goto _TL75;}
_TL74: _T40= sess;_T41= env;_T42= ds;_T43= _T42->hd;_T44= (struct _tuple16*)_T43;_T45= *_T44;_T46= _T45.f1;Cyc_CurRgn_rgnsubpat(_T40,_T41,_T46);_T47= ds;
# 462
ds= _T47->tl;goto _TL76;_TL75:
# 464
 return;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T4E;_T51= _T55->f3;}{struct Cyc_List_List*ps=_T51;_T51= ps;goto _LL12;}case 15:{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T4E;_T51= _T55->f2;}_LL12: {struct Cyc_List_List*ps=_T51;
# 470
_TL7A: if(ps!=0)goto _TL78;else{goto _TL79;}
_TL78: _T48= sess;_T49= env;_T4A= ps;_T4B= _T4A->hd;_T4C= (struct Cyc_Absyn_Pat*)_T4B;Cyc_CurRgn_rgnsubpat(_T48,_T49,_T4C);_T4D= ps;
# 470
ps= _T4D->tl;goto _TL7A;_TL79:
# 472
 return;}case 8: goto _LL16;case 9: _LL16: goto _LL18;case 10: _LL18: goto _LL1A;case 11: _LL1A: goto _LL1C;case 12: _LL1C: goto _LL1E;case 13: _LL1E: goto _LL20;case 14: _LL20:
# 481
 return;default:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T55=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T4E;_T4F= _T55->f1;}{struct Cyc_Absyn_Exp*e=_T4F;
# 484
Cyc_CurRgn_rgnsubexp(sess,env,e);
return;}};}}
# 489
static void Cyc_CurRgn_rgnsubaggrdecl(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Session_Session*_T0;unsigned _T1;struct Cyc_Absyn_Aggrdecl*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Aggrdecl*_T4;struct Cyc_Absyn_AggrdeclImpl*_T5;struct Cyc_Session_Session*_T6;unsigned _T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_Absyn_AggrdeclImpl*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_AggrdeclImpl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;struct Cyc_List_List*_TE;int*_TF;unsigned _T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Aggrdecl*_T12;struct Cyc_Absyn_AggrdeclImpl*_T13;struct Cyc_Session_Session*_T14;unsigned _T15;struct Cyc_CurRgn_rgnsubenv _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Aggrfield*_T19;void*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_CurRgn_rgnsubenv _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Aggrfield*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_List_List*_T21;_T0= sess;_T1= loc;_T2= ad;_T3= _T2->tvs;
# 491
Cyc_CurRgn_check_tvars(_T0,_T1,_T3);_T4= ad;_T5= _T4->impl;
if(_T5==0)goto _TL7B;_T6= sess;_T7= loc;_T8= ad;_T9= _T8->impl;_TA= _T9->exist_vars;
Cyc_CurRgn_check_tvars(_T6,_T7,_TA);_TB= ad;_TC= _TB->impl;_TD= 
_check_null(_TC);{struct Cyc_List_List*fc=_TD->effconstr;
_TL80: if(fc!=0)goto _TL7E;else{goto _TL7F;}
_TL7E: _TE= fc;{void*_T22=_TE->hd;void*_T23;void*_T24;_TF= (int*)_T22;_T10= *_TF;switch(_T10){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T25=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T22;_T24= _T25->f1;}{void*e=_T24;
# 498
Cyc_CurRgn_rgnsubtype(sess,loc,env,e);goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T25=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T22;_T24= _T25->f1;_T23= _T25->f2;}{void*e1=_T24;void*e2=_T23;_T24= e1;_T23= e2;goto _LL6;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T25=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T22;_T24= _T25->f1;_T23= _T25->f2;}_LL6: {void*e1=_T24;void*e2=_T23;
# 503
Cyc_CurRgn_rgnsubtype(sess,loc,env,e1);
Cyc_CurRgn_rgnsubtype(sess,loc,env,e2);goto _LL0;}}_LL0:;}_T11= fc;
# 495
fc= _T11->tl;goto _TL80;_TL7F: _T12= ad;_T13= _T12->impl;{
# 508
struct Cyc_List_List*fs=_T13->fields;
_TL85: if(fs!=0)goto _TL83;else{goto _TL84;}
_TL83: _T14= sess;_T15= loc;_T16= env;_T17= fs;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Aggrfield*)_T18;_T1A= _T19->type;Cyc_CurRgn_rgnsubtype(_T14,_T15,_T16,_T1A);_T1B= sess;_T1C= env;_T1D= fs;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Aggrfield*)_T1E;_T20= _T1F->requires_clause;
Cyc_CurRgn_rgnsubexpopt(_T1B,_T1C,_T20);_T21= fs;
# 509
fs= _T21->tl;goto _TL85;_TL84:;}}goto _TL7C;_TL7B: _TL7C:;}struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};
# 516
static void Cyc_CurRgn_rgnsubdtdecl(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Datatypedecl*tud){struct Cyc_Session_Session*_T0;unsigned _T1;struct Cyc_Absyn_Datatypedecl*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Datatypefield*_TB;struct Cyc_List_List*_TC;void*_TD;void**_TE;struct Cyc_Session_Session*_TF;unsigned _T10;struct Cyc_CurRgn_rgnsubenv _T11;void**_T12;void*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;_T0= sess;_T1= loc;_T2= tud;_T3= _T2->tvs;
# 518
Cyc_CurRgn_check_tvars(_T0,_T1,_T3);_T4= tud;_T5= _T4->fields;
if(_T5==0)goto _TL86;_T6= tud;_T7= _T6->fields;_T8= _T7->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T8;_TL8B: if(fs!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T9= fs;_TA= _T9->hd;_TB= (struct Cyc_Absyn_Datatypefield*)_TA;{struct Cyc_List_List*ts=_TB->typs;
_TL8C: if(ts!=0)goto _TL8D;else{goto _TL8E;}
_TL8D: _TC= ts;_TD= _TC->hd;{struct _tuple17*_T16=(struct _tuple17*)_TD;void*_T17;{struct _tuple17 _T18=*_T16;_TE= & _T16->f1;_T17= (void**)_TE;}{void**typ=(void**)_T17;_TF= sess;_T10= loc;_T11= env;_T12= typ;_T13= *_T12;
Cyc_CurRgn_rgnsubtype(_TF,_T10,_T11,_T13);_T14= ts;
ts= _T14->tl;}}goto _TL8C;_TL8E:;}_T15= fs;
# 520
fs= _T15->tl;goto _TL8B;_TL8A:;}goto _TL87;_TL86: _TL87:;}
# 530
static void Cyc_CurRgn_rgnsubdecls(struct Cyc_Session_Session*,struct Cyc_CurRgn_rgnsubenv,struct Cyc_List_List*);
static void Cyc_CurRgn_rgnsubdecl(struct Cyc_Session_Session*sess,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;struct Cyc_Absyn_Vardecl*_T4;void**_T5;struct Cyc_Session_Session*_T6;struct Cyc_Absyn_Decl*_T7;unsigned _T8;struct Cyc_CurRgn_rgnsubenv _T9;void**_TA;void*_TB;struct Cyc_CurRgn_rgnsubenv _TC;_Bool _TD;void**_TE;struct Cyc_Session_Session*_TF;struct Cyc_CurRgn_rgnsubenv _T10;struct Cyc_List_List*_T11;void**_T12;void*_T13;struct Cyc_List_List*_T14;struct _tuple14*_T15;struct Cyc_Session_Session*_T16;struct Cyc_CurRgn_rgnsubenv _T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_CurRgn_rgnsubenv _T1A;_Bool _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_Session_Session*_T1E;struct Cyc_Absyn_Decl*_T1F;unsigned _T20;struct Cyc_Absyn_Typedefdecl*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Typedefdecl*_T23;void*_T24;struct Cyc_Session_Session*_T25;struct Cyc_Absyn_Decl*_T26;unsigned _T27;struct Cyc_CurRgn_rgnsubenv _T28;struct Cyc_Absyn_Typedefdecl*_T29;void*_T2A;struct Cyc_CurRgn_rgnsubenv _T2B;_Bool _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_Session_Session*_T2F;struct Cyc_Absyn_Decl*_T30;unsigned _T31;struct Cyc_CurRgn_rgnsubenv _T32;struct Cyc_Absyn_Aggrdecl*_T33;struct Cyc_CurRgn_rgnsubenv _T34;_Bool _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_Session_Session*_T38;struct Cyc_Absyn_Decl*_T39;unsigned _T3A;struct Cyc_CurRgn_rgnsubenv _T3B;struct Cyc_Absyn_Datatypedecl*_T3C;struct Cyc_CurRgn_rgnsubenv _T3D;_Bool _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc_Session_Session*_T41;struct Cyc_Absyn_Decl*_T42;unsigned _T43;struct Cyc_CurRgn_rgnsubenv _T44;struct Cyc_List_List*_T45;void*_T46;struct Cyc_Absyn_Vardecl*_T47;void*_T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_Absyn_Vardecl*_T4B;struct Cyc_Session_Session*_T4C;struct Cyc_CurRgn_rgnsubenv _T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_Absyn_Vardecl*_T51;void*_T52;struct Cyc_List_List*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;_T0= d;{
void*_T56=_T0->r;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Pat*_T58;struct Cyc_List_List*_T59;struct _fat_ptr*_T5A;struct Cyc_Absyn_Datatypedecl*_T5B;struct Cyc_Absyn_Aggrdecl*_T5C;struct Cyc_Absyn_Typedefdecl*_T5D;struct Cyc_Absyn_Fndecl*_T5E;struct Cyc_Absyn_Vardecl*_T5F;_T1= (int*)_T56;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T56;_T5F= _T60->f1;}{struct Cyc_Absyn_Vardecl*vd=_T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;_T3= vd;{struct Cyc_Absyn_Vardecl _T62=*_T3;_T4= vd;_T5= & _T4->type;_T61= (void**)_T5;_T60= _T62.initializer;}{void**t=(void**)_T61;struct Cyc_Absyn_Exp*initializer=_T60;
# 535
Cyc_CurRgn_rgnsubexpopt(sess,env,initializer);_T6= sess;_T7= d;_T8= _T7->loc;_T9= env;_TA= t;_TB= *_TA;
Cyc_CurRgn_rgnsubtype(_T6,_T8,_T9,_TB);_TC= env;_TD= _TC.toplevel;
if(_TD)goto _TL90;else{goto _TL92;}
_TL92: _TE= t;_TF= sess;_T10= env;_T11= _T10.inst;_T12= t;_T13= *_T12;({__typeof__(Cyc_Tcutil_substitute_nofun(_TF,_T11,_T13))_T62=Cyc_Tcutil_substitute_nofun(_TF,_T11,_T13);*_TE= _T62;});goto _TL91;_TL90: _TL91:
 return;}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T56;_T5E= _T60->f1;}{struct Cyc_Absyn_Fndecl*fd=_T5E;
# 547
env.toplevel= (_Bool)0;{struct Cyc_List_List*_T60=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple14*_T61=_cycalloc(sizeof(struct _tuple14));
({__typeof__(Cyc_CurRgn_curr_rgn_tvar(sess))_T62=Cyc_CurRgn_curr_rgn_tvar(sess);_T61->f0= _T62;});({__typeof__(Cyc_CurRgn_curr_rgn_type(sess))_T62=Cyc_CurRgn_curr_rgn_type(sess);_T61->f1= _T62;});_T15= (struct _tuple14*)_T61;}_T60->hd= _T15;_T60->tl= 0;_T14= (struct Cyc_List_List*)_T60;}env.inst= _T14;_T16= sess;_T17= env;_T18= fd;_T19= _T18->body;
Cyc_CurRgn_rgnsubstmt(_T16,_T17,_T19);
return;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T56;_T5D= _T60->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T5D;_T1A= env;_T1B= _T1A.toplevel;
# 553
if(!_T1B)goto _TL93;goto _TL94;_TL93: _T1C= _tag_fat("env.toplevel",sizeof(char),13U);_T1D= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T1C,_T1D,553U);_TL94: _T1E= sess;_T1F= d;_T20= _T1F->loc;_T21= td;_T22= _T21->tvs;
Cyc_CurRgn_check_tvars(_T1E,_T20,_T22);_T23= td;_T24= _T23->defn;
if(_T24==0)goto _TL95;_T25= sess;_T26= d;_T27= _T26->loc;_T28= env;_T29= td;_T2A= _T29->defn;
Cyc_CurRgn_rgnsubtype(_T25,_T27,_T28,_T2A);goto _TL96;_TL95: _TL96:
 return;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T56;_T5C= _T60->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T5C;_T2B= env;_T2C= _T2B.toplevel;
# 560
if(!_T2C)goto _TL97;goto _TL98;_TL97: _T2D= _tag_fat("env.toplevel",sizeof(char),13U);_T2E= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T2D,_T2E,560U);_TL98: _T2F= sess;_T30= d;_T31= _T30->loc;_T32= env;_T33= ad;
Cyc_CurRgn_rgnsubaggrdecl(_T2F,_T31,_T32,_T33);
return;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T56;_T5B= _T60->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T5B;_T34= env;_T35= _T34.toplevel;
# 565
if(!_T35)goto _TL99;goto _TL9A;_TL99: _T36= _tag_fat("env.toplevel",sizeof(char),13U);_T37= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T36,_T37,565U);_TL9A: _T38= sess;_T39= d;_T3A= _T39->loc;_T3B= env;_T3C= tud;
Cyc_CurRgn_rgnsubdtdecl(_T38,_T3A,_T3B,_T3C);
return;}case 11: goto _LLE;case 12: _LLE: goto _LL10;case 7: _LL10: goto _LL12;case 13: _LL12: goto _LL14;case 14: _LL14: goto _LL16;case 15: _LL16: goto _LL18;case 16: _LL18:
# 578
 return;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T56;_T5A= _T60->f1;_T59= _T60->f2;}{struct _fat_ptr*v=_T5A;struct Cyc_List_List*ds2=_T59;_T59= ds2;goto _LL1C;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T56;_T59= _T60->f2;}_LL1C: {struct Cyc_List_List*ds2=_T59;
# 583
Cyc_CurRgn_rgnsubdecls(sess,env,ds2);
return;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T56;_T58= _T60->f1;_T57= _T60->f3;}{struct Cyc_Absyn_Pat*p=_T58;struct Cyc_Absyn_Exp*e=_T57;
# 587
Cyc_CurRgn_rgnsubpat(sess,env,p);
Cyc_CurRgn_rgnsubexp(sess,env,e);
return;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T60=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T56;_T59= _T60->f1;}{struct Cyc_List_List*vds=_T59;_T3D= env;_T3E= _T3D.toplevel;
# 592
if(_T3E)goto _TL9B;else{goto _TL9D;}_TL9D: goto _TL9C;_TL9B: _T3F= _tag_fat("!env.toplevel",sizeof(char),14U);_T40= _tag_fat("cyclone/library/compiler/currgn.cyc",sizeof(char),36U);Cyc___assert_fail(_T3F,_T40,592U);_TL9C:
 _TLA1: if(vds!=0)goto _TL9F;else{goto _TLA0;}
_TL9F: _T41= sess;_T42= d;_T43= _T42->loc;_T44= env;_T45= vds;_T46= _T45->hd;_T47= (struct Cyc_Absyn_Vardecl*)_T46;_T48= _T47->type;Cyc_CurRgn_rgnsubtype(_T41,_T43,_T44,_T48);_T49= vds;_T4A= _T49->hd;_T4B= (struct Cyc_Absyn_Vardecl*)_T4A;_T4C= sess;_T4D= env;_T4E= _T4D.inst;_T4F= vds;_T50= _T4F->hd;_T51= (struct Cyc_Absyn_Vardecl*)_T50;_T52= _T51->type;
({__typeof__(Cyc_Tcutil_substitute_nofun(_T4C,_T4E,_T52))_T60=Cyc_Tcutil_substitute_nofun(_T4C,_T4E,_T52);_T4B->type= _T60;});_T53= vds;
# 593
vds= _T53->tl;goto _TLA1;_TLA0:
# 597
 return;}default: _T54= 
# 599
_tag_fat("internal compiler error: region or pool at toplevel",sizeof(char),52U);_T55= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T54,_T55);};}}
# 603
static void Cyc_CurRgn_rgnsubstmt(struct Cyc_Session_Session*sess,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct _tuple9 _T3;struct _tuple9 _T4;struct _tuple9 _T5;struct _tuple9 _T6;struct _tuple9 _T7;struct _tuple9 _T8;struct Cyc_Session_Session*_T9;struct Cyc_CurRgn_rgnsubenv _TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Decl*_T15;int*_T16;int _T17;struct Cyc_Session_Session*_T18;struct Cyc_Absyn_Decl*_T19;unsigned _T1A;struct Cyc_Absyn_Tvar*_T1B;struct Cyc_CurRgn_rgnsubenv _T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Tvar*_T1E;void*_T1F;_T0= s;{
void*_T20=_T0->r;struct Cyc_Absyn_Decl*_T21;struct Cyc_List_List*_T22;struct _fat_ptr*_T23;struct Cyc_Absyn_Stmt*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Stmt*_T27;struct Cyc_Absyn_Stmt*_T28;struct Cyc_Absyn_Exp*_T29;_T1= (int*)_T20;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 6: _LL4: goto _LL6;case 7: _LL6: goto _LL8;case 8: _LL8: goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T20;_T29= _T2A->f1;}{struct Cyc_Absyn_Exp*e=_T29;
# 612
Cyc_CurRgn_rgnsubexp(sess,env,e);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T20;_T28= _T2A->f1;_T27= _T2A->f2;}{struct Cyc_Absyn_Stmt*s1=_T28;struct Cyc_Absyn_Stmt*s2=_T27;
# 615
Cyc_CurRgn_rgnsubstmt(sess,env,s1);
Cyc_CurRgn_rgnsubstmt(sess,env,s2);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T20;_T29= _T2A->f1;}{struct Cyc_Absyn_Exp*eopt=_T29;
# 619
Cyc_CurRgn_rgnsubexpopt(sess,env,eopt);goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T20;_T29= _T2A->f1;_T28= _T2A->f2;_T27= _T2A->f3;}{struct Cyc_Absyn_Exp*e=_T29;struct Cyc_Absyn_Stmt*s1=_T28;struct Cyc_Absyn_Stmt*s2=_T27;
# 623
Cyc_CurRgn_rgnsubexp(sess,env,e);
Cyc_CurRgn_rgnsubstmt(sess,env,s1);
Cyc_CurRgn_rgnsubstmt(sess,env,s2);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T20;_T28= _T2A->f1;_T3= _T2A->f2;_T29= _T3.f0;}{struct Cyc_Absyn_Stmt*s=_T28;struct Cyc_Absyn_Exp*e=_T29;_T29= e;_T28= s;goto _LL14;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T20;_T4= _T2A->f1;_T29= _T4.f0;_T28= _T2A->f2;}_LL14: {struct Cyc_Absyn_Exp*e=_T29;struct Cyc_Absyn_Stmt*s1=_T28;
# 631
Cyc_CurRgn_rgnsubexp(sess,env,e);
Cyc_CurRgn_rgnsubstmt(sess,env,s1);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T20;_T29= _T2A->f1;_T5= _T2A->f2;_T26= _T5.f0;_T6= _T2A->f2;_T28= _T6.f1;_T7= _T2A->f3;_T25= _T7.f0;_T8= _T2A->f3;_T27= _T8.f1;_T24= _T2A->f4;}{struct Cyc_Absyn_Exp*e1=_T29;struct Cyc_Absyn_Exp*e2=_T26;struct Cyc_Absyn_Stmt*guard_s=_T28;struct Cyc_Absyn_Exp*e3=_T25;struct Cyc_Absyn_Stmt*cont_s=_T27;struct Cyc_Absyn_Stmt*s1=_T24;
# 636
Cyc_CurRgn_rgnsubexp(sess,env,e1);
Cyc_CurRgn_rgnsubexp(sess,env,e2);
Cyc_CurRgn_rgnsubexp(sess,env,e3);
Cyc_CurRgn_rgnsubstmt(sess,env,s1);goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T20;_T23= _T2A->f1;_T28= _T2A->f2;}{struct _fat_ptr*l=_T23;struct Cyc_Absyn_Stmt*s1=_T28;
# 643
Cyc_CurRgn_rgnsubstmt(sess,env,s1);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T20;_T22= _T2A->f1;}{struct Cyc_List_List*es=_T22;
# 647
_TLA3: if(es!=0)goto _TLA4;else{goto _TLA5;}
_TLA4: _T9= sess;_TA= env;_TB= es;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Exp*)_TC;Cyc_CurRgn_rgnsubexp(_T9,_TA,_TD);_TE= es;
es= _TE->tl;goto _TLA3;_TLA5: goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T20;_T29= _T2A->f1;_T22= _T2A->f2;}{struct Cyc_Absyn_Exp*e=_T29;struct Cyc_List_List*scs=_T22;
# 654
Cyc_CurRgn_rgnsubexp(sess,env,e);
_TLA6: if(scs!=0)goto _TLA7;else{goto _TLA8;}
_TLA7: _TF= scs;_T10= _TF->hd;{struct Cyc_Absyn_Switch_clause*_T2A=(struct Cyc_Absyn_Switch_clause*)_T10;struct Cyc_Absyn_Stmt*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Pat*_T2D;{struct Cyc_Absyn_Switch_clause _T2E=*_T2A;_T2D= _T2E.pattern;_T2C= _T2E.where_clause;_T2B= _T2E.body;}{struct Cyc_Absyn_Pat*p=_T2D;struct Cyc_Absyn_Exp*eopt=_T2C;struct Cyc_Absyn_Stmt*s1=_T2B;
Cyc_CurRgn_rgnsubpat(sess,env,p);
Cyc_CurRgn_rgnsubexpopt(sess,env,eopt);
Cyc_CurRgn_rgnsubstmt(sess,env,s1);_T11= scs;
scs= _T11->tl;}}goto _TLA6;_TLA8: goto _LL0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T20;_T28= _T2A->f1;_T22= _T2A->f2;}{struct Cyc_Absyn_Stmt*s1=_T28;struct Cyc_List_List*scs=_T22;
# 665
_TLA9: if(scs!=0)goto _TLAA;else{goto _TLAB;}
_TLAA: _T12= scs;_T13= _T12->hd;{struct Cyc_Absyn_Switch_clause*_T2A=(struct Cyc_Absyn_Switch_clause*)_T13;struct Cyc_Absyn_Stmt*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Pat*_T2D;{struct Cyc_Absyn_Switch_clause _T2E=*_T2A;_T2D= _T2E.pattern;_T2C= _T2E.where_clause;_T2B= _T2E.body;}{struct Cyc_Absyn_Pat*p=_T2D;struct Cyc_Absyn_Exp*eopt=_T2C;struct Cyc_Absyn_Stmt*s1=_T2B;
Cyc_CurRgn_rgnsubpat(sess,env,p);
Cyc_CurRgn_rgnsubexpopt(sess,env,eopt);
Cyc_CurRgn_rgnsubstmt(sess,env,s1);_T14= scs;
scs= _T14->tl;}}goto _TLA9;_TLAB: goto _LL0;}default:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2A=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T20;_T21= _T2A->f1;_T28= _T2A->f2;}{struct Cyc_Absyn_Decl*d=_T21;struct Cyc_Absyn_Stmt*s1=_T28;_T15= d;{
# 675
void*_T2A=_T15->r;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Tvar*_T2D;_T16= (int*)_T2A;_T17= *_T16;if(_T17!=4)goto _TLAC;{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T2E=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T2A;_T2D= _T2E->f1;_T2C= _T2E->f2;_T2B= _T2E->f3;}{struct Cyc_Absyn_Tvar*tv=_T2D;struct Cyc_Absyn_Vardecl*vd=_T2C;struct Cyc_Absyn_Exp*open_exp_opt=_T2B;_T18= sess;_T19= d;_T1A= _T19->loc;_T1B= tv;
# 677
Cyc_CurRgn_check_tvar(_T18,_T1A,_T1B);
Cyc_CurRgn_rgnsubexpopt(sess,env,open_exp_opt);
# 682
if(open_exp_opt!=0)goto _TLAE;_T1C= env;_T1D= _T1C.inst;_T1E= 
Cyc_CurRgn_curr_rgn_tvar(sess);_T1F= Cyc_Absyn_var_type(tv);Cyc_CurRgn_subst_inst(_T1D,_T1E,_T1F);
Cyc_CurRgn_rgnsubstmt(sess,env,s1);goto _TLAF;
# 686
_TLAE: Cyc_CurRgn_rgnsubstmt(sess,env,s1);_TLAF: goto _LL27;}_TLAC:
# 690
 Cyc_CurRgn_rgnsubdecl(sess,env,d);
Cyc_CurRgn_rgnsubstmt(sess,env,s1);goto _LL27;_LL27:;}goto _LL0;}}_LL0:;}}
# 698
static void Cyc_CurRgn_rgnsubdecls(struct Cyc_Session_Session*sess,struct Cyc_CurRgn_rgnsubenv env,struct Cyc_List_List*ds){struct Cyc_Session_Session*_T0;struct Cyc_CurRgn_rgnsubenv _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;struct Cyc_List_List*_T5;
_TLB3: if(ds!=0)goto _TLB1;else{goto _TLB2;}
_TLB1: _T0= sess;_T1= env;_T2= ds;_T3= _T2->hd;_T4= (struct Cyc_Absyn_Decl*)_T3;Cyc_CurRgn_rgnsubdecl(_T0,_T1,_T4);_T5= ds;
# 699
ds= _T5->tl;goto _TLB3;_TLB2:;}
# 703
void Cyc_CurRgn_adjust_all(struct Cyc_Session_Session*sess,struct Cyc_List_List*tds){struct Cyc_CurRgn_rgnsubenv _T0;
Cyc_CurRgn_curr_rgn_type(sess);{struct Cyc_CurRgn_rgnsubenv _T1;
_T1.inst= 0;_T1.in_externC= (_Bool)0;_T1.toplevel= (_Bool)1;_T0= _T1;}{struct Cyc_CurRgn_rgnsubenv env=_T0;
Cyc_CurRgn_rgnsubdecls(sess,env,tds);}}
