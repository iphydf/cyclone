#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 138 "./cyclone/library/std/core.h"
int Cyc_Core_ptrcmp(void*,void*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 219
extern struct Cyc_List_List*Cyc_List_rimp_merge_sort(const struct _CycFn*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple0 Cyc_List_split(struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
# 38 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_segment(unsigned);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 178
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U,Cyc_Absyn_Bool_sz =7U,Cyc_Absyn_Size_sz =8U};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;_Bool f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};
# 871
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
int Cyc_Absyn_hash_qvar(struct _tuple1*);
# 1074
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_ptrdiff_type;
# 1112
void*Cyc_Absyn_gen_float_type(unsigned);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_false_type;
# 1140
void*Cyc_Absyn_exn_type (void);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1167
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1214
struct Cyc_Absyn_Exp*Cyc_Absyn_float_exp(struct _fat_ptr,int,unsigned);
# 1265
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,unsigned);
# 1312
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1367
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1376
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1380
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 61
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);struct Cyc_Set_Set;
# 76 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_union_two(struct Cyc_Set_Set*,struct Cyc_Set_Set*);
# 95
extern int Cyc_Set_cardinality(struct Cyc_Set_Set*);struct Cyc_AssnDef_Uint_AssnDef_Term_struct{int tag;unsigned f1;void*f2;};struct Cyc_AssnDef_Addr_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;void*f3;};struct Cyc_AssnDef_Alloc_AssnDef_Term_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;void*f4;void*f5;};struct Cyc_AssnDef_Offseti_AssnDef_Term_struct{int tag;void*f1;void*f2;void*f3;};
# 144 "cyclone/library/compiler/assndef.h"
extern int Cyc_AssnDef_termcmp(void*,void*);
extern int Cyc_AssnDef_termhash(void*);
# 152
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;
# 158
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_exception_vardecl (void);
# 161
extern void*Cyc_AssnDef_zero (void);
extern void*Cyc_AssnDef_one (void);
# 165
extern void*Cyc_AssnDef_uint(struct Cyc_Session_Session*,unsigned);
extern void*Cyc_AssnDef_cnst(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
extern void*Cyc_AssnDef_select(struct Cyc_Session_Session*,void*,void*,void*);
extern void*Cyc_AssnDef_update(struct Cyc_Session_Session*,void*,void*,void*);
# 170
extern void*Cyc_AssnDef_unop(struct Cyc_Session_Session*,enum Cyc_Absyn_Primop,void*,void*);
extern void*Cyc_AssnDef_binop(struct Cyc_Session_Session*,enum Cyc_Absyn_Primop,void*,void*,void*);
extern void*Cyc_AssnDef_cast(struct Cyc_Session_Session*,void*,void*);
# 175
extern void*Cyc_AssnDef_tagof_tm(struct Cyc_Session_Session*,void*);
extern void*Cyc_AssnDef_proj(struct Cyc_Session_Session*,void*,unsigned,void*);
# 178
extern void*Cyc_AssnDef_addr(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*);
extern void*Cyc_AssnDef_alloc(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,void*,void*,void*);
# 182
extern void*Cyc_AssnDef_offsetf(struct Cyc_Session_Session*,void*,unsigned,void*);
extern void*Cyc_AssnDef_offseti(struct Cyc_Session_Session*,void*,void*,void*);
# 186
extern void*Cyc_AssnDef_numelts_term(struct Cyc_Session_Session*,void*);
extern void*Cyc_AssnDef_plus(struct Cyc_Session_Session*,void*,void*,void*);
# 189
extern void*Cyc_AssnDef_struct_aggr(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
extern void*Cyc_AssnDef_datatype_aggr(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*,void*);
# 192
extern void*Cyc_AssnDef_union_aggr(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*,void*);
# 194
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*);struct _tuple12{void*f0;struct Cyc_List_List*f1;};
# 199
extern struct _tuple12 Cyc_AssnDef_split_addr(void*);
# 207
extern void*Cyc_AssnDef_apply_aggr_update(struct Cyc_Session_Session*,void*,struct Cyc_List_List*,void*);
# 210
extern void*Cyc_AssnDef_get_term_type(void*);
# 217
extern int Cyc_AssnDef_int_rank(void*);struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};struct Cyc_AssnDef_False_AssnDef_Assn_struct{int tag;};
# 254
extern struct _fat_ptr Cyc_AssnDef_assn2string(struct Cyc_Session_Session*,void*);
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;
extern struct Cyc_AssnDef_False_AssnDef_Assn_struct Cyc_AssnDef_false_assn;
# 258
extern void*Cyc_AssnDef_and(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_or(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_not(struct Cyc_Session_Session*,void*);
# 262
extern void*Cyc_AssnDef_eq(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_neq(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_slt(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_slte(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_ult(struct Cyc_Session_Session*,void*,void*);
extern void*Cyc_AssnDef_ulte(struct Cyc_Session_Session*,void*,void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 303
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_bound_ts_in_assn(struct Cyc_Session_Session*,void*,struct Cyc_List_List*);
# 306
extern void*Cyc_AssnDef_existassnfn2assn(struct Cyc_Session_Session*,struct Cyc_AssnDef_ExistAssnFn*,struct Cyc_List_List*);
# 310
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_false_assnmap (void);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_true_assnmap (void);
# 313
extern struct _fat_ptr Cyc_AssnDef_assnmap2dag(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap);
extern struct _fat_ptr Cyc_AssnDef_assnmap2string(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap);struct _tuple13{void*f0;struct Cyc_AssnDef_AssnMap f1;};
# 317
extern struct _tuple13 Cyc_AssnDef_lookup_var_map(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,struct Cyc_AssnDef_AssnMap);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_update_var_map(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*,struct Cyc_AssnDef_AssnMap);struct _tuple14{void*f0;void*f1;struct Cyc_Dict_Dict f2;};
# 322
extern struct _tuple14 Cyc_AssnDef_unify_var_maps_subst(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap,struct Cyc_AssnDef_AssnMap);
# 324
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_canonical_assnmap(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap);
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_force_canonical(struct Cyc_Session_Session*,struct Cyc_Set_Set*,struct Cyc_AssnDef_AssnMap);
# 329
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assnmap(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap,struct Cyc_AssnDef_AssnMap);
# 331
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_widen_assnmap(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap);
# 334
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_or_assnmap_assn(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap,void*);
# 337
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_and_assnmap_assn(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap,void*);
# 341
extern _Bool Cyc_AssnDef_simple_prove(struct Cyc_Session_Session*,void*,void*);
extern _Bool Cyc_AssnDef_better_prove(struct Cyc_Session_Session*,void*,void*);
# 377
extern void*Cyc_AssnDef_widen(struct Cyc_Session_Session*,void*);
# 392
extern struct Cyc_Set_Set*Cyc_AssnDef_assn_fr_logicvar(struct Cyc_Session_Session*,void*);
# 396
extern struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_stmt(struct Cyc_Absyn_Stmt*);
extern struct Cyc_Set_Set*Cyc_AssnDef_calc_changed_vars_exp(struct Cyc_Absyn_Exp*);struct Cyc_AssnDef_Tables;
# 70 "cyclone/library/compiler/attributes.h"
_Bool Cyc_Atts_is_noreturn_fn_type(void*);
# 162 "cyclone/library/compiler/cf_flowinfo.h"
extern int Cyc_CfFlowInfo_get_field_index(void*,struct _fat_ptr*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};
# 85
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName);struct Cyc_Warn_Context;
# 138
struct _fat_ptr Cyc_Warn_unmark(struct _fat_ptr);
# 151
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 195
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);struct _tuple17{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple17 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple18{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple18 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 52 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_allpaths;
# 106
extern unsigned Cyc_Flags_max_vc_summary;
# 41 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_pointer_type(void*);
# 49
_Bool Cyc_Tcutil_is_zeroterm_pointer_type(struct Cyc_Session_Session*,void*);
_Bool Cyc_Tcutil_is_nullable_pointer_type(struct Cyc_Session_Session*,void*,_Bool);
# 54
_Bool Cyc_Tcutil_is_fat_pointer_type(struct Cyc_Session_Session*,void*);
# 62
void*Cyc_Tcutil_pointer_elt_type(void*);
# 73
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(struct Cyc_Session_Session*,void*,void*,_Bool);
# 76
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(struct Cyc_Session_Session*,void*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 243
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 247
void*Cyc_Tcutil_promote_array(void*,void*,void*,_Bool);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};struct Cyc_Vcgen_ExpChecks{struct Cyc_AssnDef_AssnMap ctxt;void*bounds_check;void*null_check;};extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};extern int Cyc_Absyn_hash_qvar(struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_hash_qvar__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Absyn_hash_qvar((struct _tuple1*)a0));}const struct _CycFn Cyc_Absyn_hash_qvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_qvar__entry,(void(*)(void))Cyc_Absyn_hash_qvar};
# 76 "cyclone/library/compiler/vcgen.cyc"
static void Cyc_Vcgen_insert_fn_info(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Fndecl*fd,struct Cyc_List_List*pre_memory_and_actuals,void*result_term,void*final_memory,void*a){int _T0;unsigned _T1;unsigned _T2;struct Cyc_Session_Session*_T3;struct Cyc_Hashtable_Table*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Session_Session*_T8;struct Cyc_Hashtable_Table*_T9;struct Cyc_Absyn_Fndecl*_TA;struct _tuple1*_TB;void*_TC;struct Cyc_Session_Session*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_AssnDef_ExistAssnFn*_T11;void*_T12;
# 79
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assn_fr_logicvar(sess,a);_T0= 
Cyc_Set_cardinality(fvs);_T1= (unsigned)_T0;_T2= Cyc_Flags_max_vc_summary;if(_T1 <= _T2)goto _TL0;
a= Cyc_AssnDef_widen(sess,a);goto _TL1;_TL0: _TL1: {
# 83
struct Cyc_Hashtable_Table*h;_T3= sess;_T4= _T3->fn_ens_info;
if(_T4!=0)goto _TL2;_T5= & Cyc_Absyn_qvar_cmp__fn;_T6= & Cyc_Absyn_hash_qvar__fn;
h= Cyc_Hashtable_create(37,_T5,_T6);_T7= sess;
_T7->fn_ens_info= h;goto _TL3;
# 88
_TL2: _T8= sess;h= _T8->fn_ens_info;_TL3: _T9= h;_TA= fd;_TB= _TA->name;_TC= (void*)_TB;_TD= sess;_TE= a;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));
# 92
_T13->hd= result_term;{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));_T14->hd= final_memory;_T14->tl= pre_memory_and_actuals;_T10= (struct Cyc_List_List*)_T14;}_T13->tl= _T10;_TF= (struct Cyc_List_List*)_T13;}_T11= 
# 91
Cyc_AssnDef_bound_ts_in_assn(_TD,_TE,_TF);_T12= (void*)_T11;
# 89
Cyc_Hashtable_insert(_T9,_TC,_T12);}}
# 95
static void Cyc_Vcgen_insert_fn_precond_info(struct Cyc_Session_Session*sess,struct Cyc_Hashtable_Table*fn_precond_info,struct Cyc_Absyn_Exp*e,void*a,void*mem,struct Cyc_List_List*actuals){int _T0;unsigned _T1;unsigned _T2;struct Cyc_Session_Session*_T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Exp*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;_Bool _TF;struct Cyc_Hashtable_Table*_T10;struct Cyc_Absyn_Fndecl*_T11;struct _tuple1*_T12;void*_T13;void**_T14;struct Cyc_Hashtable_Table*_T15;struct Cyc_Absyn_Fndecl*_T16;struct _tuple1*_T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Hashtable_Table*_T1B;struct Cyc_Absyn_Fndecl*_T1C;struct _tuple1*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List**_T20;void*_T21;
# 97
struct Cyc_Set_Set*fvs=Cyc_AssnDef_assn_fr_logicvar(sess,a);_T0= 
Cyc_Set_cardinality(fvs);_T1= (unsigned)_T0;_T2= Cyc_Flags_max_vc_summary;if(_T1 <= _T2)goto _TL4;
a= Cyc_AssnDef_widen(sess,a);goto _TL5;_TL4: _TL5: _T3= sess;_T4= a;{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));
# 101
_T22->hd= mem;_T22->tl= actuals;_T5= (struct Cyc_List_List*)_T22;}{struct Cyc_AssnDef_ExistAssnFn*eaf=Cyc_AssnDef_bound_ts_in_assn(_T3,_T4,_T5);
struct Cyc_Hashtable_Table*h=fn_precond_info;_T6= e;{
void*_T22=_T6->r;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Fndecl*_T24;_T7= (int*)_T22;_T8= *_T7;switch(_T8){case 1: _T9= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T22;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=2)goto _TL7;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T22;_TD= _T25->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T26=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TD;_T24= _T26->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T24;_TE= fd;_TF= _TE->escapes;
# 106
if(!_TF)goto _TL9;goto _LL0;_TL9: _T10= h;_T11= fd;_T12= _T11->name;_T13= (void*)_T12;_T14= Cyc_Hashtable_lookup_opt(_T10,_T13);{
# 108
struct Cyc_List_List**eafs_opt=(struct Cyc_List_List**)_T14;
if(eafs_opt!=0)goto _TLB;_T15= h;_T16= fd;_T17= _T16->name;_T18= (void*)_T17;{struct Cyc_List_List*_T25=_cycalloc(sizeof(struct Cyc_List_List));
_T25->hd= eaf;_T25->tl= 0;_T19= (struct Cyc_List_List*)_T25;}_T1A= (void*)_T19;Cyc_Hashtable_insert(_T15,_T18,_T1A);goto _TLC;
# 112
_TLB: _T1B= h;_T1C= fd;_T1D= _T1C->name;_T1E= (void*)_T1D;{struct Cyc_List_List*_T25=_cycalloc(sizeof(struct Cyc_List_List));_T25->hd= eaf;_T20= eafs_opt;_T25->tl= *_T20;_T1F= (struct Cyc_List_List*)_T25;}_T21= (void*)_T1F;Cyc_Hashtable_insert(_T1B,_T1E,_T21);_TLC: goto _LL0;}}_TL7: goto _LL7;case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T22;_T23= _T25->f1;}{struct Cyc_Absyn_Exp*e1=_T23;
# 115
Cyc_Vcgen_insert_fn_precond_info(sess,h,e1,a,mem,actuals);goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T22;_T23= _T25->f1;}{struct Cyc_Absyn_Exp*e1=_T23;
# 118
Cyc_Vcgen_insert_fn_precond_info(sess,h,e1,a,mem,actuals);goto _LL0;}default: _LL7: goto _LL0;}_LL0:;}}}
# 125
static struct Cyc_AssnDef_ExistAssnFn*Cyc_Vcgen_lookup_fn_summary_info(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Session_Session*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Absyn_Exp*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6;void*_T7;int*_T8;unsigned _T9;void*_TA;struct Cyc_Hashtable_Table*_TB;struct Cyc_Absyn_Fndecl*_TC;struct _tuple1*_TD;void*_TE;void**_TF;struct Cyc_AssnDef_ExistAssnFn**_T10;struct Cyc_AssnDef_ExistAssnFn*_T11;void*_T12;struct Cyc_Hashtable_Table*_T13;struct Cyc_Absyn_Vardecl*_T14;struct _tuple1*_T15;void*_T16;void**_T17;struct Cyc_AssnDef_ExistAssnFn**_T18;struct Cyc_AssnDef_ExistAssnFn*_T19;struct Cyc_AssnDef_ExistAssnFn*_T1A;_T0= sess;_T1= _T0->fn_ens_info;
if(_T1!=0)goto _TLD;
return 0;_TLD: _T2= sess;{
struct Cyc_Hashtable_Table*h=_T2->fn_ens_info;_T3= e;{
void*_T1B=_T3->r;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Fndecl*_T1E;_T4= (int*)_T1B;_T5= *_T4;switch(_T5){case 1: _T6= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1B;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1B;_TA= _T1F->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T20=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TA;_T1E= _T20->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T1E;_TB= h;_TC= fd;_TD= _TC->name;_TE= (void*)_TD;_TF= Cyc_Hashtable_lookup_opt(_TB,_TE);{
# 131
struct Cyc_AssnDef_ExistAssnFn**fensinfo_opt=(struct Cyc_AssnDef_ExistAssnFn**)_TF;
if(fensinfo_opt!=0)goto _TL11;
return 0;
# 135
_TL11: _T10= fensinfo_opt;_T11= *_T10;return _T11;}}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1B;_T12= _T1F->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T20=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T12;_T1D= _T20->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T1D;_T13= h;_T14= vd;_T15= _T14->name;_T16= (void*)_T15;_T17= Cyc_Hashtable_lookup_opt(_T13,_T16);{
# 137
struct Cyc_AssnDef_ExistAssnFn**fensinfo_opt=(struct Cyc_AssnDef_ExistAssnFn**)_T17;
if(fensinfo_opt!=0)goto _TL13;
return 0;
# 141
_TL13: _T18= fensinfo_opt;_T19= *_T18;return _T19;}}default: goto _LL7;};case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T1B;_T1C= _T1F->f1;}{struct Cyc_Absyn_Exp*e1=_T1C;_T1A= 
# 143
Cyc_Vcgen_lookup_fn_summary_info(sess,e1);return _T1A;}default: _LL7:
# 145
 return 0;};}}}struct Cyc_Vcgen_Env{struct Cyc_Session_Session*sess;struct Cyc_Hashtable_Table*assn_table;struct Cyc_Hashtable_Table*succ_table;struct Cyc_Hashtable_Table**assn_info;struct Cyc_Hashtable_Table*fn_precond_info;struct Cyc_AssnDef_AssnMap*try_assnmap;void**exp_stmt;struct Cyc_Absyn_Vardecl*result;struct Cyc_AssnDef_AssnMap*res_assnmap;struct Cyc_AssnDef_AssnMap*continue_assnmap;_Bool widen_paths;_Bool pure_exp;void*invoke;struct Cyc_Hashtable_Table*checked;};
# 189
static int Cyc_Vcgen_hash_ptr(void*s){void*_T0;intptr_t _T1;int _T2;_T0= s;_T1= (intptr_t)_T0;_T2= (int)_T1;return _T2;}extern int Cyc_AssnDef_termcmp(void*,void*);void* __attribute__((weak )) Cyc_AssnDef_termcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_AssnDef_termcmp(a0,a1));}const struct _CycFn Cyc_AssnDef_termcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termcmp__entry,(void(*)(void))Cyc_AssnDef_termcmp};extern int Cyc_AssnDef_termhash(void*);void* __attribute__((weak )) Cyc_AssnDef_termhash__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_AssnDef_termhash(a0));}const struct _CycFn Cyc_AssnDef_termhash__fn  __attribute__((weak )) ={(void(*)(void))Cyc_AssnDef_termhash__entry,(void(*)(void))Cyc_AssnDef_termhash};extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_Vcgen_hash_ptr(void*);static void*Cyc_Vcgen_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Vcgen_hash_ptr(a0));}static const struct _CycFn Cyc_Vcgen_hash_ptr__fn={(void(*)(void))Cyc_Vcgen_hash_ptr__entry,(void(*)(void))Cyc_Vcgen_hash_ptr};
# 193
static struct Cyc_Vcgen_Env*Cyc_Vcgen_initial_env(struct Cyc_Session_Session*sess,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd,struct Cyc_Hashtable_Table**assn_info,struct Cyc_Hashtable_Table*fn_precond_info,struct Cyc_AssnDef_AssnMap*res_assnmap,struct Cyc_AssnDef_AssnMap*try_assnmap,struct Cyc_Absyn_Vardecl*result){struct Cyc_JumpAnalysis_Jump_Anal_Result*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Fndecl*_T2;void*_T3;void*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_Vcgen_Env*_T11;int _T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Vcgen_Env*_T15;const struct _CycFn*_T16;const struct _CycFn*_T17;struct Cyc_Vcgen_Env*_T18;_T0= tables;_T1= _T0->succ_tables;_T2= fd;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup(_T1,_T3);{
# 198
struct Cyc_Hashtable_Table*succ_table=(struct Cyc_Hashtable_Table*)_T4;_T5= & Cyc_Core_ptrcmp__fn;_T6= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*assn_table=Cyc_Hashtable_create(57,_T5,_T6);
struct Cyc_Vcgen_Env*env;env= _cycalloc(sizeof(struct Cyc_Vcgen_Env));_T7= env;_T7->sess= sess;_T8= env;
_T8->assn_table= assn_table;_T9= env;
_T9->succ_table= succ_table;_TA= env;
_TA->assn_info= assn_info;_TB= env;
_TB->fn_precond_info= fn_precond_info;_TC= env;
_TC->try_assnmap= try_assnmap;_TD= env;
_TD->exp_stmt= 0;_TE= env;
_TE->result= result;_TF= env;
_TF->res_assnmap= res_assnmap;_T10= env;
_T10->continue_assnmap= 0;_T11= env;_T12= !Cyc_Flags_allpaths;
_T11->widen_paths= (_Bool)_T12;_T13= env;
_T13->pure_exp= (_Bool)0;_T14= env;
({__typeof__(Cyc_AssnDef_fresh_var(sess,0,0))_T19=Cyc_AssnDef_fresh_var(sess,0,0);_T14->invoke= _T19;});_T15= env;_T16= & Cyc_AssnDef_termcmp__fn;_T17= & Cyc_AssnDef_termhash__fn;
({__typeof__(Cyc_Hashtable_create(17,_T16,_T17))_T19=Cyc_Hashtable_create(17,_T16,_T17);_T15->checked= _T19;});_T18= env;
return _T18;}}}
# 220
static struct Cyc_Vcgen_Env*Cyc_Vcgen_bogus_env(struct Cyc_Session_Session*sess){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;struct Cyc_Hashtable_Table**_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;const struct _CycFn*_T7;const struct _CycFn*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Vcgen_Env*_T15;struct Cyc_Vcgen_Env*_T16;const struct _CycFn*_T17;const struct _CycFn*_T18;struct Cyc_Vcgen_Env*_T19;_T0= & Cyc_Core_ptrcmp__fn;_T1= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*succ_table=Cyc_Hashtable_create(1,_T0,_T1);_T2= & Cyc_Core_ptrcmp__fn;_T3= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*assn_table=Cyc_Hashtable_create(1,_T2,_T3);
struct Cyc_Hashtable_Table**assn_info;assn_info= _cycalloc(sizeof(struct Cyc_Hashtable_Table*));_T4= assn_info;_T5= & Cyc_Core_ptrcmp__fn;_T6= & Cyc_Vcgen_hash_ptr__fn;({__typeof__(Cyc_Hashtable_create(1,_T5,_T6))_T1A=Cyc_Hashtable_create(1,_T5,_T6);*_T4= _T1A;});_T7= & Cyc_Core_ptrcmp__fn;_T8= & Cyc_Vcgen_hash_ptr__fn;{
struct Cyc_Hashtable_Table*fn_precond_info=Cyc_Hashtable_create(1,_T7,_T8);
struct Cyc_Vcgen_Env*env;env= _cycalloc(sizeof(struct Cyc_Vcgen_Env));_T9= env;_T9->sess= sess;_TA= env;
_TA->assn_table= assn_table;_TB= env;
_TB->succ_table= succ_table;_TC= env;
_TC->assn_info= assn_info;_TD= env;
_TD->fn_precond_info= fn_precond_info;_TE= env;
_TE->try_assnmap= 0;_TF= env;
_TF->exp_stmt= 0;_T10= env;
_T10->result= 0;_T11= env;
_T11->res_assnmap= 0;_T12= env;
_T12->continue_assnmap= 0;_T13= env;
_T13->widen_paths= (_Bool)0;_T14= env;
_T14->pure_exp= (_Bool)1;_T15= env;
({__typeof__(Cyc_AssnDef_fresh_var(sess,0,0))_T1A=Cyc_AssnDef_fresh_var(sess,0,0);_T15->invoke= _T1A;});_T16= env;_T17= & Cyc_AssnDef_termcmp__fn;_T18= & Cyc_AssnDef_termhash__fn;
({__typeof__(Cyc_Hashtable_create(1,_T17,_T18))_T1A=Cyc_Hashtable_create(1,_T17,_T18);_T16->checked= _T1A;});_T19= env;
return _T19;}}}}
# 243
static void*Cyc_Vcgen_myaddr(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Vardecl*vd){struct Cyc_Vcgen_Env*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Vcgen_Env*_T3;void*_T4;void*_T5;_T0= env;_T1= _T0->sess;_T2= vd;_T3= env;_T4= _T3->invoke;_T5= Cyc_AssnDef_addr(_T1,_T2,_T4);return _T5;}
static void*Cyc_Vcgen_myalloc(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,void*nelts,void*tp){struct Cyc_Vcgen_Env*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Vcgen_Env*_T4;void*_T5;void*_T6;void*_T7;_T0= env;_T1= _T0->sess;_T2= e;_T3= nelts;_T4= env;_T5= _T4->invoke;_T6= tp;_T7= 
Cyc_AssnDef_alloc(_T1,_T2,_T3,_T5,_T6);return _T7;}
# 249
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_may_widen(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am){struct Cyc_Vcgen_Env*_T0;_Bool _T1;struct Cyc_Vcgen_Env*_T2;struct Cyc_Session_Session*_T3;struct Cyc_AssnDef_AssnMap _T4;struct Cyc_AssnDef_AssnMap _T5;struct Cyc_AssnDef_AssnMap _T6;_T0= env;_T1= _T0->widen_paths;
if(!_T1)goto _TL15;_T2= env;_T3= _T2->sess;_T4= am;_T5= 
Cyc_AssnDef_widen_assnmap(_T3,_T4);return _T5;_TL15: _T6= am;
# 253
return _T6;}
# 260
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_lookup_stmt_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Vcgen_Env*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void**_T4;struct Cyc_AssnDef_AssnMap**_T5;struct Cyc_AssnDef_AssnMap*_T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_AssnDef_AssnMap _T8;_T0= env;_T1= _T0->assn_table;_T2= s;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{
struct Cyc_AssnDef_AssnMap**preconopt=(struct Cyc_AssnDef_AssnMap**)_T4;
if(preconopt==0)goto _TL17;_T5= preconopt;_T6= *_T5;_T7= *_T6;
return _T7;
# 265
_TL17: _T8= Cyc_AssnDef_false_assnmap();return _T8;}}
# 269
static void Cyc_Vcgen_update_stmt_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s,struct Cyc_AssnDef_AssnMap newam){struct Cyc_Vcgen_Env*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void**_T4;struct Cyc_AssnDef_AssnMap**_T5;struct Cyc_AssnDef_AssnMap*_T6;struct Cyc_Vcgen_Env*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Session_Session*_T9;struct Cyc_AssnDef_AssnMap**_TA;struct Cyc_AssnDef_AssnMap*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Hashtable_Table*_T10;struct Cyc_Absyn_Stmt*_T11;void*_T12;struct Cyc_AssnDef_AssnMap*_T13;void*_T14;_T0= env;_T1= _T0->assn_table;_T2= s;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{
struct Cyc_AssnDef_AssnMap**preconopt=(struct Cyc_AssnDef_AssnMap**)_T4;
if(preconopt==0)goto _TL19;_T5= preconopt;_T6= *_T5;_T7= env;_T8= env;_T9= _T8->sess;_TA= preconopt;_TB= *_TA;_TC= *_TB;_TD= newam;_TE= 
Cyc_AssnDef_or_assnmap_assnmap(_T9,_TC,_TD);({__typeof__(Cyc_Vcgen_may_widen(_T7,_TE))_T15=Cyc_Vcgen_may_widen(_T7,_TE);*_T6= _T15;});goto _TL1A;
# 274
_TL19: _TF= env;_T10= _TF->assn_table;_T11= s;_T12= (void*)_T11;{struct Cyc_AssnDef_AssnMap*_T15=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));*_T15= newam;_T13= (struct Cyc_AssnDef_AssnMap*)_T15;}_T14= (void*)_T13;Cyc_Hashtable_insert(_T10,_T12,_T14);_TL1A:;}}
# 279
static void Cyc_Vcgen_replace_stmt_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s,struct Cyc_AssnDef_AssnMap newam){struct Cyc_Vcgen_Env*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;struct Cyc_AssnDef_AssnMap*_T4;void*_T5;_T0= env;_T1= _T0->assn_table;_T2= s;_T3= (void*)_T2;{struct Cyc_AssnDef_AssnMap*_T6=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
*_T6= newam;_T4= (struct Cyc_AssnDef_AssnMap*)_T6;}_T5= (void*)_T4;Cyc_Hashtable_insert(_T1,_T3,_T5);}
# 286
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_stmt(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Stmt*,struct Cyc_AssnDef_AssnMap);
# 290
static struct _tuple13 Cyc_Vcgen_vcgen_rexp(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);struct _tuple19{struct Cyc_List_List*f0;struct Cyc_AssnDef_AssnMap f1;};
# 293
static struct _tuple19 Cyc_Vcgen_vcgen_rexps(struct Cyc_Vcgen_Env*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap);
# 296
static struct _tuple13 Cyc_Vcgen_vcgen_lexp(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);struct _tuple20{struct Cyc_AssnDef_AssnMap f0;struct Cyc_AssnDef_AssnMap f1;};
# 300
static struct _tuple20 Cyc_Vcgen_vcgen_test(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Exp*,struct Cyc_AssnDef_AssnMap);
# 305
static struct _tuple20 Cyc_Vcgen_vcgen_pat(struct Cyc_Vcgen_Env*,struct Cyc_Absyn_Pat*,void*,void*,struct Cyc_AssnDef_AssnMap);
# 308
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_switch(struct Cyc_Vcgen_Env*,void*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap);
# 417 "cyclone/library/compiler/vcgen.cyc"
static _Bool Cyc_Vcgen_implies(struct Cyc_Session_Session*sess,void*a1,void*a2){int _T0;_Bool _T1;_Bool _T2;_T1= 
Cyc_AssnDef_simple_prove(sess,a1,a2);if(!_T1)goto _TL1B;_T0= 1;goto _TL1C;_TL1B: _T0= Cyc_AssnDef_better_prove(sess,a1,a2);_TL1C: _T2= (_Bool)_T0;return _T2;}
# 422
static struct Cyc_Absyn_Vardecl*Cyc_Vcgen_bind2vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;void*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Vardecl*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Absyn_Fndecl*_T10;struct Cyc_Absyn_Vardecl*_T11;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T3;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_T4= vd;
# 425
return _T4;}case 2: _T5= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T5;_T10= _T12->f1;}{struct Cyc_Absyn_Fndecl*fd=_T10;_T6= fd;_T7= _T6->fn_vardecl;
# 427
return _T7;}case 0: _T8= 
# 429
_tag_fat("vcgen bind2vardecl",sizeof(char),19U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8,_T9);case 3: _TA= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TA;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_TB= vd;
# 431
return _TB;}case 4: _TC= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TC;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_TD= vd;
# 433
return _TD;}default: _TE= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T12=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TE;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_TF= vd;
# 435
return _TF;}};}
# 443
static struct _tuple13 Cyc_Vcgen_deref_lterm(struct Cyc_Vcgen_Env*env,void*lt,struct Cyc_AssnDef_AssnMap am){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;_Bool _T5;struct Cyc_Vcgen_Env*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_AssnDef_AssnMap _T9;struct _tuple13 _TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Session_Session*_TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_AssnDef_AssnMap _TE;struct _tuple13 _TF;struct Cyc_Vcgen_Env*_T10;struct Cyc_Session_Session*_T11;void*_T12;void*_T13;struct Cyc_Absyn_Vardecl*_T14;_T0= lt;_T1= (int*)_T0;_T2= *_T1;if(_T2!=11)goto _TL1E;_T3= lt;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T15=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T3;_T14= _T15->f1;}{struct Cyc_Absyn_Vardecl*vd=_T14;_T4= vd;_T5= _T4->escapes;
# 446
if(_T5)goto _TL20;else{goto _TL22;}
_TL22: _T6= env;_T7= _T6->sess;_T8= vd;_T9= am;_TA= Cyc_AssnDef_lookup_var_map(_T7,_T8,_T9);return _TA;_TL20: goto _LL4;}_TL1E: _LL4: _TB= env;_TC= _TB->sess;_TD= Cyc_AssnDef_memory;_TE= am;{
# 451
struct _tuple13 _T15=Cyc_AssnDef_lookup_var_map(_TC,_TD,_TE);struct Cyc_AssnDef_AssnMap _T16;void*_T17;_T17= _T15.f0;_T16= _T15.f1;{void*mem=_T17;struct Cyc_AssnDef_AssnMap am1=_T16;{struct _tuple13 _T18;_T10= env;_T11= _T10->sess;_T12= mem;_T13= lt;
({__typeof__(Cyc_AssnDef_select(_T11,_T12,_T13,0))_T19=Cyc_AssnDef_select(_T11,_T12,_T13,0);_T18.f0= _T19;});_T18.f1= am1;_TF= _T18;}return _TF;}};}
# 459
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_do_assign(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am,void*lt,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Vardecl*_T4;_Bool _T5;struct Cyc_Vcgen_Env*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_AssnDef_AssnMap _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Session_Session*_TB;struct Cyc_Absyn_Vardecl*_TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Session_Session*_TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;void*_T12;struct Cyc_AssnDef_AssnMap _T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_Vcgen_Env*_T15;struct Cyc_Session_Session*_T16;struct Cyc_Absyn_Vardecl*_T17;struct Cyc_AssnDef_AssnMap _T18;struct Cyc_Vcgen_Env*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Absyn_Vardecl*_T1B;struct Cyc_Vcgen_Env*_T1C;struct Cyc_Session_Session*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;struct Cyc_AssnDef_AssnMap _T22;struct Cyc_AssnDef_AssnMap _T23;
struct _tuple12 _T24=Cyc_AssnDef_split_addr(lt);struct Cyc_List_List*_T25;void*_T26;_T26= _T24.f0;_T25= _T24.f1;{void*root=_T26;struct Cyc_List_List*fields=_T25;struct Cyc_Absyn_Vardecl*_T27;_T0= root;_T1= (int*)_T0;_T2= *_T1;if(_T2!=11)goto _TL23;_T3= root;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T28=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T3;_T27= _T28->f1;}_T4= (struct Cyc_Absyn_Vardecl*)_T27;_T5= _T4->escapes;if(_T5)goto _TL25;else{goto _TL27;}_TL27:{struct Cyc_Absyn_Vardecl*vd=_T27;_T6= env;_T7= _T6->sess;_T8= vd;_T9= am;{
# 463
struct _tuple13 _T28=Cyc_AssnDef_lookup_var_map(_T7,_T8,_T9);struct Cyc_AssnDef_AssnMap _T29;void*_T2A;_T2A= _T28.f0;_T29= _T28.f1;{void*oldv=_T2A;struct Cyc_AssnDef_AssnMap am1=_T29;_TA= env;_TB= _TA->sess;_TC= vd;_TD= env;_TE= _TD->sess;_TF= oldv;_T10= fields;_T11= t;_T12= 
Cyc_AssnDef_apply_aggr_update(_TE,_TF,_T10,_T11);_T13= am1;_T14= Cyc_AssnDef_update_var_map(_TB,_TC,_T12,_T13);return _T14;}}}_TL25: goto _LL6;_TL23: _LL6: _T15= env;_T16= _T15->sess;_T17= Cyc_AssnDef_memory;_T18= am;{
# 466
struct _tuple13 _T28=Cyc_AssnDef_lookup_var_map(_T16,_T17,_T18);struct Cyc_AssnDef_AssnMap _T29;void*_T2A;_T2A= _T28.f0;_T29= _T28.f1;{void*mem=_T2A;struct Cyc_AssnDef_AssnMap am1=_T29;_T19= env;_T1A= _T19->sess;_T1B= Cyc_AssnDef_memory;_T1C= env;_T1D= _T1C->sess;_T1E= mem;_T1F= lt;_T20= t;_T21= 
Cyc_AssnDef_update(_T1D,_T1E,_T1F,_T20);_T22= am1;_T23= Cyc_AssnDef_update_var_map(_T1A,_T1B,_T21,_T22);return _T23;}};}}
# 473
static void Cyc_Vcgen_update_try_assnmap(struct Cyc_Vcgen_Env*env,struct Cyc_AssnDef_AssnMap am,void*exn_value){struct Cyc_Vcgen_Env*_T0;struct Cyc_AssnDef_AssnMap*_T1;struct Cyc_Vcgen_Env*_T2;struct Cyc_AssnDef_AssnMap _T3;struct Cyc_Vcgen_Env*_T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;void*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Session_Session*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_AssnDef_AssnMap*_TC;struct Cyc_AssnDef_AssnMap*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_AssnDef_AssnMap _TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_AssnDef_AssnMap*_T12;struct Cyc_AssnDef_AssnMap*_T13;_T0= env;_T1= _T0->try_assnmap;
if(_T1!=0)goto _TL28;
return;_TL28: _T2= env;_T3= am;_T4= env;_T5= 
Cyc_AssnDef_exception_vardecl();_T6= Cyc_Vcgen_myaddr(_T4,_T5);_T7= exn_value;am= Cyc_Vcgen_do_assign(_T2,_T3,_T6,_T7);_T8= env;_T9= env;_TA= _T9->sess;_TB= env;_TC= _TB->try_assnmap;_TD= 
_check_null(_TC);_TE= *_TD;_TF= am;_T10= Cyc_AssnDef_or_assnmap_assnmap(_TA,_TE,_TF);am= Cyc_Vcgen_may_widen(_T8,_T10);_T11= env;_T12= _T11->try_assnmap;_T13= 
_check_null(_T12);*_T13= am;}
# 481
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_local_decl(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Decl*d,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Vcgen_Env*_T3;struct Cyc_AssnDef_AssnMap _T4;void*_T5;struct Cyc_Vcgen_Env*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Vardecl*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Vardecl*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_AssnDef_AssnMap _T13;void*_T14;void*_T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_AssnDef_AssnMap _T17;struct Cyc_AssnDef_AssnMap _T18;void*_T19;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1A;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T1B;void*_T1C;struct Cyc_Vcgen_Env*_T1D;struct Cyc_AssnDef_AssnMap _T1E;struct Cyc_Vcgen_Env*_T1F;struct Cyc_Session_Session*_T20;void*_T21;void*_T22;struct Cyc_AssnDef_AssnMap _T23;struct Cyc_AssnDef_AssnMap _T24;struct Cyc_Vcgen_Env*_T25;struct Cyc_AssnDef_AssnMap _T26;void*_T27;void*_T28;struct Cyc_AssnDef_AssnMap _T29;struct Cyc_AssnDef_AssnMap _T2A;struct Cyc_AssnDef_AssnMap _T2B;_T0= d;{
void*_T2C=_T0->r;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Pat*_T30;void*_T31;_T1= (int*)_T2C;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T32=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2C;_T31= _T32->f1;}{struct Cyc_Absyn_Vardecl*vd=_T31;_T3= env;_T4= amin;_T5= 
# 486
Cyc_Vcgen_myaddr(env,vd);_T6= env;_T7= _T6->sess;_T8= vd;_T9= vd;_TA= _T9->type;_TB= Cyc_AssnDef_fresh_var(_T7,_T8,_TA);amin= Cyc_Vcgen_do_assign(_T3,_T4,_T5,_TB);_TC= vd;_TD= _TC->initializer;
if(_TD==0)goto _TL2B;_TE= env;_TF= vd;_T10= _TF->initializer;_T11= amin;{
struct _tuple13 _T32=Cyc_Vcgen_vcgen_rexp(_TE,_T10,_T11);struct Cyc_AssnDef_AssnMap _T33;void*_T34;_T34= _T32.f0;_T33= _T32.f1;{void*t=_T34;struct Cyc_AssnDef_AssnMap am=_T33;_T12= env;_T13= am;_T14= 
Cyc_Vcgen_myaddr(env,vd);_T15= t;am= Cyc_Vcgen_do_assign(_T12,_T13,_T14,_T15);_T16= am;
return _T16;}}_TL2B: _T17= amin;
# 492
return _T17;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T32=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T2C;_T30= _T32->f1;_T2F= _T32->f3;_T31= _T32->f4;}{struct Cyc_Absyn_Pat*p=_T30;struct Cyc_Absyn_Exp*e=_T2F;void*dtree=_T31;
# 494
struct _tuple13 _T32=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T33;void*_T34;_T34= _T32.f0;_T33= _T32.f1;{void*v=_T34;struct Cyc_AssnDef_AssnMap am=_T33;
struct _tuple20 _T35=Cyc_Vcgen_vcgen_pat(env,p,0,v,am);struct Cyc_AssnDef_AssnMap _T36;struct Cyc_AssnDef_AssnMap _T37;_T37= _T35.f0;_T36= _T35.f1;{struct Cyc_AssnDef_AssnMap amt=_T37;struct Cyc_AssnDef_AssnMap amf=_T36;_T18= amf;_T19= _T18.assn;_T1A= & Cyc_AssnDef_false_assn;_T1B= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T1A;_T1C= (void*)_T1B;
# 499
if(_T19==_T1C)goto _TL2D;_T1D= env;_T1E= amf;_T1F= env;_T20= _T1F->sess;_T21= 
Cyc_Absyn_exn_type();_T22= Cyc_AssnDef_fresh_var(_T20,0,_T21);Cyc_Vcgen_update_try_assnmap(_T1D,_T1E,_T22);goto _TL2E;_TL2D: _TL2E: _T23= amt;
return _T23;}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T32=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T2C;_T2E= _T32->f1;}{struct Cyc_List_List*vds=_T2E;_T24= amin;
# 505
return _T24;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T32=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T2C;_T2D= _T32->f2;_T2F= _T32->f3;}{struct Cyc_Absyn_Vardecl*vd=_T2D;struct Cyc_Absyn_Exp*eopt=_T2F;
# 507
if(eopt==0)goto _TL2F;{
struct _tuple13 _T32=Cyc_Vcgen_vcgen_rexp(env,eopt,amin);struct Cyc_AssnDef_AssnMap _T33;void*_T34;_T34= _T32.f0;_T33= _T32.f1;{void*t=_T34;struct Cyc_AssnDef_AssnMap am=_T33;_T25= env;_T26= am;_T27= 
Cyc_Vcgen_myaddr(env,vd);_T28= t;am= Cyc_Vcgen_do_assign(_T25,_T26,_T27,_T28);_T29= am;
return _T29;}}_TL2F: _T2A= amin;
# 512
return _T2A;}default: _T2B= amin;
# 514
return _T2B;};}}struct _tuple21{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_AssnDef_ExistAssnFn*f2;struct Cyc_AssnDef_ExistAssnFn*f3;struct Cyc_AssnDef_ExistAssnFn*f4;struct Cyc_AssnDef_ExistAssnFn*f5;struct Cyc_Absyn_Vardecl*f6;};
# 520
static struct _tuple21 Cyc_Vcgen_get_requires_and_ensures_info(struct Cyc_Absyn_FnInfo*fi){struct _tuple21 _T0;struct Cyc_Absyn_FnInfo*_T1;struct Cyc_Absyn_FnInfo*_T2;struct Cyc_Absyn_FnInfo*_T3;struct Cyc_Absyn_FnInfo*_T4;struct Cyc_Absyn_FnInfo*_T5;struct Cyc_Absyn_FnInfo*_T6;struct Cyc_Absyn_FnInfo*_T7;{struct _tuple21 _T8;_T1= fi;
# 524
_T8.f0= _T1->args;_T2= fi;_T8.f1= _T2->arg_vardecls;_T3= fi;_T8.f2= _T3->checks_assn;_T4= fi;_T8.f3= _T4->requires_assn;_T5= fi;_T8.f4= _T5->ensures_assn;_T6= fi;
_T8.f5= _T6->throws_assn;_T7= fi;_T8.f6= _T7->return_value;_T0= _T8;}
# 524
return _T0;}
# 528
static struct _tuple21 Cyc_Vcgen_get_requires_and_ensures(void*topt){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnInfo*_T6;struct _tuple21 _T7;struct _tuple21 _T8;
# 532
if(topt==0)goto _TL31;{
void*t=Cyc_Tcutil_pointer_elt_type(topt);void*_T9;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=6)goto _TL33;_T3= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= t;_T5= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4;_T6= & _T5->f1;_T9= (struct Cyc_Absyn_FnInfo*)_T6;}{struct Cyc_Absyn_FnInfo*fi=(struct Cyc_Absyn_FnInfo*)_T9;_T7= 
# 536
Cyc_Vcgen_get_requires_and_ensures_info(fi);return _T7;}_TL33: goto _LL0;_LL0:;}goto _TL32;_TL31: _TL32:{struct _tuple21 _T9;
# 541
_T9.f0= 0;_T9.f1= 0;_T9.f2= 0;_T9.f3= 0;_T9.f4= 0;_T9.f5= 0;_T9.f6= 0;_T8= _T9;}return _T8;}
# 544
static unsigned Cyc_Vcgen_datatype_constructor_index(struct Cyc_Absyn_Datatypedecl*dd,struct Cyc_Absyn_Datatypefield*df){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Datatypefield*_T6;struct Cyc_Absyn_Datatypefield*_T7;unsigned _T8;struct Cyc_Absyn_Datatypefield*_T9;struct _tuple1*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Datatypefield*_TD;struct _tuple1*_TE;int _TF;unsigned _T10;struct Cyc_List_List*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;
unsigned i=0U;_T0= dd;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;
_TL38: if(fs!=0)goto _TL36;else{goto _TL37;}
_TL36: _T4= fs;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Datatypefield*)_T5;_T7= df;if(_T6!=_T7)goto _TL39;_T8= i;
return _T8;_TL39: _T9= df;_TA= _T9->name;_TB= fs;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Datatypefield*)_TC;_TE= _TD->name;_TF= 
Cyc_Absyn_qvar_cmp(_TA,_TE);if(_TF!=0)goto _TL3B;_T10= i;
return _T10;_TL3B: _T11= fs;
# 547
fs= _T11->tl;i= i + 1;goto _TL38;_TL37: _T12= 
# 553
_tag_fat("vcgen: datatype_constructor_index",sizeof(char),34U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T12,_T13);}}struct _tuple22{_Bool f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};
# 556
static struct _tuple22 Cyc_Vcgen_get_aggr_info(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct _tuple22 _T8;struct Cyc_Absyn_Aggrdecl*_T9;struct Cyc_Absyn_AggrdeclImpl*_TA;struct Cyc_Absyn_AggrdeclImpl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_AggrdeclImpl*_TE;struct _tuple22 _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;
loop: {
void*_T12=Cyc_Absyn_compress(t);struct Cyc_List_List*_T13;_Bool _T14;enum Cyc_Absyn_AggrKind _T15;union Cyc_Absyn_AggrInfo _T16;struct Cyc_Absyn_Vardecl*_T17;_T0= (int*)_T12;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T12;_T17= _T18->f1;}{struct Cyc_Absyn_Vardecl*vd=_T17;_T2= vd;
# 560
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TL3E;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T7= _T18->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T19=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T16= _T19->f1;}}{union Cyc_Absyn_AggrInfo info=_T16;
# 563
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);{struct _tuple22 _T18;_T9= ad;_TA= _T9->impl;_TB= 
_check_null(_TA);_T18.f0= _TB->tagged;_TC= ad;_T18.f1= _TC->kind;_TD= ad;_TE= _TD->impl;_T18.f2= _TE->fields;_T8= _T18;}return _T8;}_TL3E: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T12;_T15= _T18->f1;_T14= _T18->f2;_T13= _T18->f3;}{enum Cyc_Absyn_AggrKind ak=_T15;_Bool is_tuple=_T14;struct Cyc_List_List*fs=_T13;{struct _tuple22 _T18;
# 566
_T18.f0= (_Bool)0;_T18.f1= ak;_T18.f2= fs;_TF= _T18;}return _TF;}default: _LL7: _T10= 
# 568
_tag_fat("vcgen: bad type in get_aggr_info",sizeof(char),33U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10,_T11);};}}struct _tuple23{int f0;void*f1;};
# 572
static int Cyc_Vcgen_cmp_index(struct _tuple23*x,struct _tuple23*y){struct _tuple23*_T0;int _T1;struct _tuple23*_T2;int _T3;int _T4;_T0= x;_T1= _T0->f0;_T2= y;_T3= _T2->f0;_T4= _T1 - _T3;return _T4;}
static void*Cyc_Vcgen_index_term(struct _tuple23*x){struct _tuple23*_T0;void*_T1;_T0= x;_T1= _T0->f1;return _T1;}
# 575
struct Cyc_Vcgen_ExpChecks*Cyc_Vcgen_exp2ctxt_checks(struct Cyc_Hashtable_Table**assn_info,struct Cyc_Absyn_Exp*e){struct Cyc_Hashtable_Table**_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void**_T4;struct Cyc_Vcgen_ExpChecks*_T5;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T6;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T7;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T8;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T9;struct Cyc_Vcgen_ExpChecks*_TA;struct Cyc_Vcgen_ExpChecks**_TB;struct Cyc_Vcgen_ExpChecks*_TC;_T0= 
_check_null(assn_info);_T1= *_T0;_T2= e;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{struct Cyc_Vcgen_ExpChecks**result=(struct Cyc_Vcgen_ExpChecks**)_T4;
if(result!=0)goto _TL40;{
static struct Cyc_Vcgen_ExpChecks*b=0;
if(b!=0)goto _TL42;{struct Cyc_Vcgen_ExpChecks*_TD=_cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));
# 581
({__typeof__(Cyc_AssnDef_true_assnmap())_TE=Cyc_AssnDef_true_assnmap();_TD->ctxt= _TE;});_T6= & Cyc_AssnDef_false_assn;_T7= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T6;_TD->bounds_check= (void*)_T7;_T8= & Cyc_AssnDef_false_assn;_T9= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T8;_TD->null_check= (void*)_T9;_T5= (struct Cyc_Vcgen_ExpChecks*)_TD;}
# 580
b= _T5;goto _TL43;_TL42: _TL43: _TA= b;
# 585
return _TA;}
# 587
_TL40: _TB= result;_TC= *_TB;return _TC;}}
# 591
static void Cyc_Vcgen_insert_exp_checks(struct Cyc_Hashtable_Table**assn_info,struct Cyc_Absyn_Exp*e,struct Cyc_Vcgen_ExpChecks*exp_check){struct Cyc_Hashtable_Table**_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Vcgen_ExpChecks*_T4;void*_T5;_T0= 
_check_null(assn_info);_T1= *_T0;_T2= e;_T3= (void*)_T2;_T4= exp_check;_T5= (void*)_T4;Cyc_Hashtable_insert(_T1,_T3,_T5);
return;}
# 596
static struct Cyc_Absyn_Exp*Cyc_Vcgen_zero_exp (void){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;
struct Cyc_Absyn_Exp*ans=Cyc_Absyn_uint_exp(0U,0U);_T0= ans;
_T0->topt= Cyc_Absyn_uint_type;_T1= ans;
return _T1;}
# 602
static struct _tuple17 Cyc_Vcgen_okderef(struct Cyc_Session_Session*sess,void*root,void*i){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple17 _T4;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T5;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T6;void*_T7;struct Cyc_Session_Session*_T8;void*_T9;void*_TA;struct _tuple17 _TB;struct Cyc_Session_Session*_TC;struct Cyc_Session_Session*_TD;void*_TE;void*_TF;void*_T10;void*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Session_Session*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Vardecl*_T19;void*_T1A;int*_T1B;int _T1C;struct Cyc_Absyn_ArrayInfo _T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Vcgen_Env*_T1F;struct Cyc_Absyn_ArrayInfo _T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_AssnDef_AssnMap _T22;struct _tuple17 _T23;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T24;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T25;struct _tuple17 _T26;struct Cyc_Session_Session*_T27;void*_T28;void*_T29;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T2B;int*_T2C;int _T2D;struct Cyc_Session_Session*_T2E;void*_T2F;struct Cyc_Absyn_PtrInfo _T30;struct Cyc_Absyn_PtrAtts _T31;void*_T32;_Bool _T33;struct Cyc_Session_Session*_T34;void*_T35;_Bool _T36;void*_T37;_Bool _T38;struct Cyc_Session_Session*_T39;void*_T3A;void*_T3B;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T3C;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T3D;struct _tuple17 _T3E;struct Cyc_Session_Session*_T3F;struct Cyc_Session_Session*_T40;void*_T41;void*_T42;void*_T43;struct Cyc_Session_Session*_T44;void*_T45;void*_T46;void*_T47;struct _tuple17 _T48;struct Cyc_Session_Session*_T49;void*_T4A;void*_T4B;struct Cyc_Session_Session*_T4C;void*_T4D;void*_T4E;{struct Cyc_Absyn_Vardecl*_T4F;void*_T50;void*_T51;_T0= root;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 12: _T3= root;{struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*_T52=(struct Cyc_AssnDef_Alloc_AssnDef_Term_struct*)_T3;_T51= _T52->f3;}{void*size=_T51;{struct _tuple17 _T52;
# 605
({__typeof__(Cyc_AssnDef_ult(sess,i,size))_T53=Cyc_AssnDef_ult(sess,i,size);_T52.f0= _T53;});_T5= & Cyc_AssnDef_true_assn;_T6= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T5;_T52.f1= (void*)_T6;_T4= _T52;}return _T4;}case 14: _T7= root;{struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*_T52=(struct Cyc_AssnDef_Offseti_AssnDef_Term_struct*)_T7;_T51= _T52->f1;_T50= _T52->f2;}{void*r=_T51;void*i0=_T50;_T8= sess;_T9= r;_TA= 
# 607
Cyc_AssnDef_plus(sess,i,i0,Cyc_Absyn_ptrdiff_type);{struct _tuple17 _T52=Cyc_Vcgen_okderef(_T8,_T9,_TA);void*_T53;void*_T54;_T54= _T52.f0;_T53= _T52.f1;{void*bndck=_T54;void*nullck=_T53;{struct _tuple17 _T55;_TC= sess;_TD= sess;_TE= i;_TF= 
Cyc_AssnDef_numelts_term(sess,root);_T10= Cyc_AssnDef_ult(_TD,_TE,_TF);_T11= bndck;({__typeof__(Cyc_AssnDef_or(_TC,_T10,_T11))_T56=Cyc_AssnDef_or(_TC,_T10,_T11);_T55.f0= _T56;});_T12= sess;_T13= sess;_T14= root;_T15= 
Cyc_AssnDef_zero();_T16= Cyc_AssnDef_neq(_T13,_T14,_T15);_T17= nullck;({__typeof__(Cyc_AssnDef_or(_T12,_T16,_T17))_T56=Cyc_AssnDef_or(_T12,_T16,_T17);_T55.f1= _T56;});_TB= _T55;}
# 608
return _TB;}}}case 11: _T18= root;{struct Cyc_AssnDef_Addr_AssnDef_Term_struct*_T52=(struct Cyc_AssnDef_Addr_AssnDef_Term_struct*)_T18;_T4F= _T52->f1;}{struct Cyc_Absyn_Vardecl*vd=_T4F;_T19= vd;_T1A= _T19->type;{
# 611
void*_T52=Cyc_Absyn_compress(_T1A);struct Cyc_Absyn_ArrayInfo _T53;_T1B= (int*)_T52;_T1C= *_T1B;if(_T1C!=5)goto _TL45;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T52;_T53= _T54->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T53;_T1D= ai;_T1E= _T1D.num_elts;
# 613
if(_T1E==0)goto _TL47;_T1F= 
Cyc_Vcgen_bogus_env(sess);_T20= ai;_T21= _T20.num_elts;_T22= Cyc_AssnDef_true_assnmap();{struct _tuple13 _T54=Cyc_Vcgen_vcgen_rexp(_T1F,_T21,_T22);void*_T55;_T55= _T54.f0;{void*size=_T55;{struct _tuple17 _T56;
({__typeof__(Cyc_AssnDef_ult(sess,i,size))_T57=Cyc_AssnDef_ult(sess,i,size);_T56.f0= _T57;});_T24= & Cyc_AssnDef_true_assn;_T25= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T24;_T56.f1= (void*)_T25;_T23= _T56;}return _T23;}}_TL47: goto _LLC;}_TL45: goto _LLC;_LLC:;}{struct _tuple17 _T52;_T27= sess;_T28= i;_T29= 
# 621
Cyc_AssnDef_numelts_term(sess,root);({__typeof__(Cyc_AssnDef_ult(_T27,_T28,_T29))_T53=Cyc_AssnDef_ult(_T27,_T28,_T29);_T52.f0= _T53;});_T2A= & Cyc_AssnDef_true_assn;_T2B= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T2A;_T52.f1= (void*)_T2B;_T26= _T52;}return _T26;}default:  {
# 623
void*tp=Cyc_AssnDef_get_term_type(root);
if(tp==0)goto _TL49;{
void*_T52=Cyc_Absyn_compress(tp);struct Cyc_Absyn_PtrInfo _T53;_T2C= (int*)_T52;_T2D= *_T2C;if(_T2D!=4)goto _TL4B;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T52;_T53= _T54->f1;}{struct Cyc_Absyn_PtrInfo p1=_T53;_T2E= sess;_T2F= 
# 627
Cyc_Absyn_bounds_one();_T30= p1;_T31= _T30.ptr_atts;_T32= _T31.bounds;_T33= (_Bool)1;{struct Cyc_Absyn_Exp*b1=Cyc_Tcutil_get_bounds_exp_constrain(_T2E,_T2F,_T32,_T33);_T34= sess;_T35= tp;_T36= (_Bool)0;{
# 629
_Bool b2=Cyc_Tcutil_is_nullable_pointer_type(_T34,_T35,_T36);_T38= b2;
if(!_T38)goto _TL4D;_T39= sess;_T3A= root;_T3B= Cyc_AssnDef_zero();_T37= Cyc_AssnDef_neq(_T39,_T3A,_T3B);goto _TL4E;_TL4D: _T3C= & Cyc_AssnDef_true_assn;_T3D= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T3C;_T37= (void*)_T3D;_TL4E: {void*nullck=_T37;
if(b1==0)goto _TL4F;{struct _tuple17 _T54;_T3F= sess;_T40= sess;_T41= i;_T42= 
# 638
Cyc_AssnDef_cnst(sess,b1);_T43= Cyc_AssnDef_ult(_T40,_T41,_T42);_T44= sess;_T45= i;_T46= 
Cyc_AssnDef_numelts_term(sess,root);_T47= Cyc_AssnDef_ult(_T44,_T45,_T46);
# 638
({__typeof__(Cyc_AssnDef_or(_T3F,_T43,_T47))_T55=Cyc_AssnDef_or(_T3F,_T43,_T47);_T54.f0= _T55;});
# 640
_T54.f1= nullck;_T3E= _T54;}
# 638
return _T3E;_TL4F: goto _LL14;}}}}_TL4B: goto _LL14;_LL14:;}goto _TL4A;_TL49: _TL4A: goto _LL0;}}_LL0:;}{struct _tuple17 _T4F;_T49= sess;_T4A= i;_T4B= 
# 648
Cyc_AssnDef_numelts_term(sess,root);({__typeof__(Cyc_AssnDef_ult(_T49,_T4A,_T4B))_T50=Cyc_AssnDef_ult(_T49,_T4A,_T4B);_T4F.f0= _T50;});_T4C= sess;_T4D= root;_T4E= Cyc_AssnDef_zero();({__typeof__(Cyc_AssnDef_neq(_T4C,_T4D,_T4E))_T50=Cyc_AssnDef_neq(_T4C,_T4D,_T4E);_T4F.f1= _T50;});_T48= _T4F;}return _T48;}struct _tuple24{void*f0;void*f1;struct Cyc_AssnDef_AssnMap f2;};
# 652
static struct _tuple24 Cyc_Vcgen_vcgen_deref(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*root,struct Cyc_Absyn_Exp*index,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;_Bool _T1;struct Cyc_Vcgen_Env*_T2;struct Cyc_Session_Session*_T3;void*_T4;void*_T5;struct Cyc_Vcgen_Env*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;void*_TA;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Session_Session*_TE;void*_TF;void*_T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_Hashtable_Table*_T12;void*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Session_Session*_T15;void*_T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_Hashtable_Table*_T18;void*_T19;void*_T1A;void**_T1B;struct Cyc_Vcgen_Env*_T1C;struct Cyc_Session_Session*_T1D;void*_T1E;void*_T1F;struct Cyc_Vcgen_Env*_T20;struct Cyc_Session_Session*_T21;void*_T22;void*_T23;struct Cyc_Vcgen_Env*_T24;struct Cyc_Session_Session*_T25;void*_T26;struct Cyc_Vcgen_Env*_T27;struct Cyc_Session_Session*_T28;void*_T29;void*_T2A;struct Cyc_Vcgen_Env*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_AssnDef_AssnMap _T2D;struct _tuple13 _T2E;struct Cyc_Vcgen_Env*_T2F;struct Cyc_Session_Session*_T30;void*_T31;void*_T32;struct Cyc_Vcgen_Env*_T33;struct Cyc_Vcgen_Env*_T34;struct Cyc_Session_Session*_T35;struct Cyc_AssnDef_AssnMap _T36;struct Cyc_Vcgen_Env*_T37;struct Cyc_Session_Session*_T38;struct Cyc_Vcgen_Env*_T39;struct Cyc_Session_Session*_T3A;void*_T3B;void*_T3C;struct Cyc_Vcgen_Env*_T3D;struct Cyc_Session_Session*_T3E;void*_T3F;void*_T40;void*_T41;struct Cyc_AssnDef_AssnMap _T42;struct Cyc_Vcgen_Env*_T43;struct Cyc_Session_Session*_T44;void*_T45;void*_T46;struct Cyc_Vcgen_ExpChecks*_T47;struct Cyc_Vcgen_ExpChecks*_T48;struct Cyc_Vcgen_ExpChecks*_T49;struct Cyc_Vcgen_Env*_T4A;struct Cyc_Hashtable_Table**_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_Vcgen_ExpChecks*_T4D;void*_T4E;struct Cyc_Vcgen_Env*_T4F;struct Cyc_Session_Session*_T50;struct Cyc_Vcgen_Env*_T51;struct Cyc_Session_Session*_T52;void*_T53;void*_T54;void*_T55;void*_T56;struct Cyc_Vcgen_Env*_T57;struct Cyc_Session_Session*_T58;struct Cyc_AssnDef_AssnMap _T59;struct Cyc_Vcgen_Env*_T5A;struct Cyc_Session_Session*_T5B;void*_T5C;void*_T5D;void*_T5E;struct _tuple24 _T5F;
# 654
struct _tuple13 _T60=Cyc_Vcgen_vcgen_rexp(env,root,amin);struct Cyc_AssnDef_AssnMap _T61;void*_T62;_T62= _T60.f0;_T61= _T60.f1;{void*t1=_T62;struct Cyc_AssnDef_AssnMap am1=_T61;
struct _tuple13 _T63=Cyc_Vcgen_vcgen_rexp(env,index,am1);struct Cyc_AssnDef_AssnMap _T64;void*_T65;_T65= _T63.f0;_T64= _T63.f1;{void*t2=_T65;struct Cyc_AssnDef_AssnMap am2=_T64;_T0= env;_T1= _T0->pure_exp;
if(_T1)goto _TL51;else{goto _TL53;}
# 659
_TL53: _T2= env;_T3= _T2->sess;_T4= t1;_T5= t2;{struct _tuple17 _T66=Cyc_Vcgen_okderef(_T3,_T4,_T5);void*_T67;void*_T68;_T68= _T66.f0;_T67= _T66.f1;{void*bnds_check=_T68;void*null_check=_T67;_T6= env;_T7= _T6->sess;_T8= root;_T9= _T8->topt;_TA= 
_check_null(_T9);{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(_T7,_TA);_TB= & Cyc_AssnDef_true_assn;_TC= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TB;{
# 664
void*checked=(void*)_TC;
if(eopt!=0)goto _TL54;_TD= env;_TE= _TD->sess;_TF= t1;_T10= t2;{
void*elt=Cyc_AssnDef_offseti(_TE,_TF,_T10,0);_T11= env;_T12= _T11->checked;_T13= elt;{
void**v=Cyc_Hashtable_lookup_opt(_T12,_T13);
void*ok;
if(v!=0)goto _TL56;_T14= env;_T15= _T14->sess;_T16= Cyc_Absyn_sint_type;
ok= Cyc_AssnDef_fresh_var(_T15,0,_T16);_T17= env;_T18= _T17->checked;_T19= elt;_T1A= ok;
Cyc_Hashtable_insert(_T18,_T19,_T1A);goto _TL57;
# 673
_TL56: _T1B= v;ok= *_T1B;_TL57: _T1C= env;_T1D= _T1C->sess;_T1E= ok;_T1F= 
Cyc_AssnDef_one();checked= Cyc_AssnDef_eq(_T1D,_T1E,_T1F);_T20= env;_T21= _T20->sess;_T22= bnds_check;_T23= checked;
bnds_check= Cyc_AssnDef_or(_T21,_T22,_T23);}}goto _TL55;_TL54: _TL55: {
# 682
void*term_numelts;
void*bnds_check_sufficient;
if(eopt!=0)goto _TL58;_T24= env;_T25= _T24->sess;_T26= t1;
# 686
term_numelts= Cyc_AssnDef_numelts_term(_T25,_T26);_T27= env;_T28= _T27->sess;_T29= t2;_T2A= term_numelts;
bnds_check_sufficient= Cyc_AssnDef_ult(_T28,_T29,_T2A);goto _TL59;
# 689
_TL58: _T2B= env;_T2C= eopt;_T2D= Cyc_AssnDef_true_assnmap();_T2E= Cyc_Vcgen_vcgen_rexp(_T2B,_T2C,_T2D);term_numelts= _T2E.f0;_T2F= env;_T30= _T2F->sess;_T31= t2;_T32= term_numelts;
bnds_check_sufficient= Cyc_AssnDef_ult(_T30,_T31,_T32);_TL59: _T33= env;_T34= env;_T35= _T34->sess;_T36= am2;_T37= env;_T38= _T37->sess;_T39= env;_T3A= _T39->sess;_T3B= bnds_check_sufficient;_T3C= 
# 694
Cyc_AssnDef_not(_T3A,_T3B);_T3D= env;_T3E= _T3D->sess;_T3F= null_check;_T40= 
Cyc_AssnDef_not(_T3E,_T3F);_T41= 
# 694
Cyc_AssnDef_or(_T38,_T3C,_T40);_T42= Cyc_AssnDef_and_assnmap_assn(_T35,_T36,_T41);_T43= env;_T44= _T43->sess;_T45= 
# 696
Cyc_Absyn_exn_type();_T46= Cyc_AssnDef_fresh_var(_T44,0,_T45);
# 692
Cyc_Vcgen_update_try_assnmap(_T33,_T42,_T46);{
# 698
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T47= exp_checks;
_T47->ctxt= am2;_T48= exp_checks;_T48->bounds_check= bnds_check;_T49= exp_checks;_T49->null_check= null_check;_T4A= env;_T4B= _T4A->assn_info;_T4C= root;_T4D= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T4B,_T4C,_T4D);
# 703
if(eopt!=0)goto _TL5A;_T4F= env;_T50= _T4F->sess;_T51= env;_T52= _T51->sess;_T53= t2;_T54= term_numelts;_T55= Cyc_AssnDef_slt(_T52,_T53,_T54);_T56= checked;_T4E= Cyc_AssnDef_and(_T50,_T55,_T56);goto _TL5B;_TL5A: _T4E= bnds_check;_TL5B: {
# 702
void*passed=_T4E;_T57= env;_T58= _T57->sess;_T59= am2;_T5A= env;_T5B= _T5A->sess;_T5C= passed;_T5D= null_check;_T5E= 
# 704
Cyc_AssnDef_and(_T5B,_T5C,_T5D);am2= Cyc_AssnDef_and_assnmap_assn(_T58,_T59,_T5E);}}}}}}}goto _TL52;_TL51: _TL52:{struct _tuple24 _T66;
# 706
_T66.f0= t1;_T66.f1= t2;_T66.f2= am2;_T5F= _T66;}return _T5F;}}}
# 709
static struct _tuple13 Cyc_Vcgen_vcgen_comprehension(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,void*res_type,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_AssnDef_AssnMap _T1;void*_T2;void*_T3;_Bool _T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_Session_Session*_T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Session_Session*_T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_AssnDef_AssnMap _TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Session_Session*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Session_Session*_T10;void*_T11;void*_T12;void*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Session_Session*_T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_Session_Session*_T18;void*_T19;void*_T1A;void*_T1B;struct Cyc_Vcgen_Env*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_AssnDef_AssnMap _T1F;struct Cyc_Vcgen_Env*_T20;struct Cyc_AssnDef_AssnMap _T21;void*_T22;struct Cyc_Vcgen_Env*_T23;struct Cyc_Session_Session*_T24;void*_T25;void*_T26;void*_T27;void*_T28;struct Cyc_Vcgen_Env*_T29;struct Cyc_Session_Session*_T2A;struct Cyc_AssnDef_AssnMap _T2B;struct Cyc_Vcgen_Env*_T2C;struct Cyc_Session_Session*_T2D;struct Cyc_AssnDef_AssnMap _T2E;struct Cyc_AssnDef_AssnMap _T2F;struct Cyc_Vcgen_Env*_T30;struct Cyc_Session_Session*_T31;void*_T32;void*_T33;_Bool _T34;struct Cyc_Vcgen_Env*_T35;struct Cyc_Session_Session*_T36;struct Cyc_AssnDef_AssnMap _T37;struct Cyc_Vcgen_Env*_T38;struct Cyc_Session_Session*_T39;void*_T3A;void*_T3B;struct Cyc_Vcgen_Env*_T3C;struct Cyc_Session_Session*_T3D;void*_T3E;struct Cyc_Vcgen_Env*_T3F;struct Cyc_Session_Session*_T40;struct Cyc_AssnDef_AssnMap _T41;struct Cyc_Vcgen_Env*_T42;struct Cyc_Session_Session*_T43;struct Cyc_Vcgen_Env*_T44;struct Cyc_Session_Session*_T45;void*_T46;void*_T47;void*_T48;void*_T49;struct _tuple13 _T4A;
# 713
struct _tuple13 _T4B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T4C;void*_T4D;_T4D= _T4B.f0;_T4C= _T4B.f1;{void*t1=_T4D;struct Cyc_AssnDef_AssnMap amin=_T4C;
# 715
void*v=Cyc_AssnDef_zero();_T0= env;_T1= amin;_T2= 
Cyc_Vcgen_myaddr(env,vd);_T3= v;amin= Cyc_Vcgen_do_assign(_T0,_T1,_T2,_T3);
_TL5C: _T4= (_Bool)1;if(_T4)goto _TL5D;else{goto _TL5E;}
_TL5D: _T5= env;_T6= _T5->sess;_T7= amin;amin= Cyc_AssnDef_canonical_assnmap(_T6,_T7);_T8= env;_T9= _T8->sess;_TA= vd;_TB= amin;{
# 720
struct _tuple13 _T4E=Cyc_AssnDef_lookup_var_map(_T9,_TA,_TB);struct Cyc_AssnDef_AssnMap _T4F;void*_T50;_T50= _T4E.f0;_T4F= _T4E.f1;{void*v2=_T50;struct Cyc_AssnDef_AssnMap am2=_T4F;
v= v2;
amin= am2;_TC= env;_TD= _TC->sess;_TE= amin;_TF= env;_T10= _TF->sess;_T11= v;_T12= t1;_T13= 
Cyc_AssnDef_ult(_T10,_T11,_T12);{struct Cyc_AssnDef_AssnMap amt=Cyc_AssnDef_and_assnmap_assn(_TD,_TE,_T13);_T14= env;_T15= _T14->sess;_T16= amin;_T17= env;_T18= _T17->sess;_T19= t1;_T1A= v;_T1B= 
Cyc_AssnDef_ulte(_T18,_T19,_T1A);{struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_and_assnmap_assn(_T15,_T16,_T1B);
struct _tuple13 _T51=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T52;_T52= _T51.f1;{struct Cyc_AssnDef_AssnMap ambody=_T52;_T1C= env;_T1D= _T1C->sess;_T1E= vd;_T1F= ambody;{
# 727
struct _tuple13 _T53=Cyc_AssnDef_lookup_var_map(_T1D,_T1E,_T1F);struct Cyc_AssnDef_AssnMap _T54;void*_T55;_T55= _T53.f0;_T54= _T53.f1;{void*v2=_T55;struct Cyc_AssnDef_AssnMap am2=_T54;_T20= env;_T21= am2;_T22= 
Cyc_Vcgen_myaddr(env,vd);_T23= env;_T24= _T23->sess;_T25= v2;_T26= 
Cyc_AssnDef_one();_T27= Cyc_Absyn_size_type;_T28= Cyc_AssnDef_plus(_T24,_T25,_T26,_T27);
# 728
ambody= Cyc_Vcgen_do_assign(_T20,_T21,_T22,_T28);_T29= env;_T2A= _T29->sess;_T2B= ambody;
# 730
ambody= Cyc_AssnDef_canonical_assnmap(_T2A,_T2B);_T2C= env;_T2D= _T2C->sess;_T2E= amin;_T2F= ambody;{
# 732
struct _tuple14 _T56=Cyc_AssnDef_unify_var_maps_subst(_T2D,_T2E,_T2F);struct Cyc_Dict_Dict _T57;void*_T58;void*_T59;_T59= _T56.f0;_T58= _T56.f1;_T57= _T56.f2;{void*a1=_T59;void*a2=_T58;struct Cyc_Dict_Dict map=_T57;_T30= env;_T31= _T30->sess;_T32= a2;_T33= a1;_T34= 
# 735
Cyc_Vcgen_implies(_T31,_T32,_T33);if(!_T34)goto _TL5F;
# 738
amin= amf;goto _TL5E;_TL5F: _T35= env;_T36= _T35->sess;{struct Cyc_AssnDef_AssnMap _T5A;_T38= env;_T39= _T38->sess;_T3A= a1;_T3B= a2;
# 741
({__typeof__(Cyc_AssnDef_or(_T39,_T3A,_T3B))_T5B=Cyc_AssnDef_or(_T39,_T3A,_T3B);_T5A.assn= _T5B;});_T5A.map= map;_T37= _T5A;}amin= Cyc_AssnDef_widen_assnmap(_T36,_T37);}}}}}}}}}goto _TL5C;_TL5E: _T3C= env;_T3D= _T3C->sess;_T3E= res_type;{
# 744
void*res=Cyc_AssnDef_fresh_var(_T3D,0,_T3E);_T3F= env;_T40= _T3F->sess;_T41= amin;_T42= env;_T43= _T42->sess;_T44= env;_T45= _T44->sess;_T46= res;_T47= 
# 746
Cyc_AssnDef_numelts_term(_T45,_T46);_T48= t1;_T49= Cyc_AssnDef_eq(_T43,_T47,_T48);amin= Cyc_AssnDef_and_assnmap_assn(_T40,_T41,_T49);{struct _tuple13 _T4E;
_T4E.f0= res;_T4E.f1= amin;_T4A= _T4E;}return _T4A;}}}
# 750
static struct _tuple13 Cyc_Vcgen_vcgen_binop(struct Cyc_Vcgen_Env*env,void*tp_opt,enum Cyc_Absyn_Primop p,void*t1,void*t2,struct Cyc_AssnDef_AssnMap am){_Bool _T0;enum Cyc_Absyn_Primop _T1;int _T2;struct Cyc_Vcgen_Env*_T3;_Bool _T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_Session_Session*_T6;void*_T7;_Bool _T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Session_Session*_TA;void*_TB;_Bool _TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Session_Session*_T10;void*_T11;void*_T12;struct _tuple13 _T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Session_Session*_T15;void*_T16;void*_T17;void*_T18;struct _tuple13 _T19;struct Cyc_Vcgen_Env*_T1A;struct Cyc_Session_Session*_T1B;void*_T1C;struct Cyc_Vcgen_Env*_T1D;struct Cyc_Session_Session*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Vcgen_Env*_T25;struct Cyc_Session_Session*_T26;enum Cyc_Absyn_Primop _T27;void*_T28;void*_T29;void*_T2A;struct Cyc_Vcgen_Env*_T2B;_Bool _T2C;enum Cyc_Absyn_Primop _T2D;int _T2E;int*_T2F;int _T30;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T31;void*_T32;int*_T33;int _T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T37;enum Cyc_Absyn_Sign _T38;struct Cyc_Vcgen_Env*_T39;struct Cyc_Session_Session*_T3A;struct Cyc_AssnDef_AssnMap _T3B;struct Cyc_Vcgen_Env*_T3C;struct Cyc_Session_Session*_T3D;void*_T3E;void*_T3F;void*_T40;struct _tuple13 _T41;
# 752
void*tp=_check_null(tp_opt);_T0= 
Cyc_Tcutil_is_pointer_type(tp);if(!_T0)goto _TL61;_T1= p;_T2= (int)_T1;switch(_T2){case Cyc_Absyn_Plus: _T3= env;_T4= _T3->pure_exp;
# 758
if(_T4)goto _TL64;else{goto _TL66;}_TL66: _T5= env;_T6= _T5->sess;_T7= tp;_T8= Cyc_Tcutil_is_zeroterm_pointer_type(_T6,_T7);if(!_T8)goto _TL64;_T9= env;_TA= _T9->sess;_TB= tp;_TC= 
Cyc_Tcutil_is_fat_pointer_type(_TA,_TB);
# 758
if(_TC)goto _TL64;else{goto _TL67;}
# 760
_TL67: _TD= env;_TE= am;_TF= env;_T10= _TF->sess;_T11= Cyc_Absyn_exn_type();_T12= Cyc_AssnDef_fresh_var(_T10,0,_T11);Cyc_Vcgen_update_try_assnmap(_TD,_TE,_T12);goto _TL65;_TL64: _TL65:{struct _tuple13 _T42;_T14= env;_T15= _T14->sess;_T16= t1;_T17= t2;_T18= tp;
({__typeof__(Cyc_AssnDef_offseti(_T15,_T16,_T17,_T18))_T43=Cyc_AssnDef_offseti(_T15,_T16,_T17,_T18);_T42.f0= _T43;});_T42.f1= am;_T13= _T42;}return _T13;case Cyc_Absyn_Minus:{struct _tuple13 _T42;_T1A= env;_T1B= _T1A->sess;_T1C= t1;_T1D= env;_T1E= _T1D->sess;_T1F= t2;_T20= Cyc_Absyn_ptrdiff_type;_T21= 
# 763
Cyc_AssnDef_unop(_T1E,2U,_T1F,_T20);_T22= tp;({__typeof__(Cyc_AssnDef_offseti(_T1B,_T1C,_T21,_T22))_T43=Cyc_AssnDef_offseti(_T1B,_T1C,_T21,_T22);_T42.f0= _T43;});
_T42.f1= am;_T19= _T42;}
# 763
return _T19;default: _T23= 
# 766
_tag_fat("vcgen: result has pointer type but uses bad primop",sizeof(char),51U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T23,_T24);}goto _TL62;_TL61: _TL62: _T25= env;_T26= _T25->sess;_T27= p;_T28= t1;_T29= t2;_T2A= tp;{
# 770
void*t=Cyc_AssnDef_binop(_T26,_T27,_T28,_T29,_T2A);_T2B= env;_T2C= _T2B->pure_exp;
# 773
if(_T2C)goto _TL68;else{goto _TL6A;}_TL6A: _T2D= p;_T2E= (int)_T2D;if(_T2E!=21)goto _TL68;{
void*_T42=Cyc_Absyn_compress(tp);_T2F= (int*)_T42;_T30= *_T2F;if(_T30!=0)goto _TL6B;_T31= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T32= _T31->f1;_T33= (int*)_T32;_T34= *_T33;if(_T34!=1)goto _TL6D;_T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T36= _T35->f1;_T37= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T36;_T38= _T37->f1;if(_T38!=Cyc_Absyn_Unsigned)goto _TL6F;_T39= env;_T3A= _T39->sess;_T3B= am;_T3C= env;_T3D= _T3C->sess;_T3E= t;_T3F= t2;_T40= 
# 776
Cyc_AssnDef_ult(_T3D,_T3E,_T3F);am= Cyc_AssnDef_and_assnmap_assn(_T3A,_T3B,_T40);goto _LL7;_TL6F: goto _LLA;_TL6D: goto _LLA;_TL6B: _LLA: goto _LL7;_LL7:;}goto _TL69;_TL68: _TL69:{struct _tuple13 _T42;
# 781
_T42.f0= t;_T42.f1= am;_T41= _T42;}return _T41;}}
# 784
static _Bool Cyc_Vcgen_visit_pure_stmt(_Bool*env,struct Cyc_Absyn_Stmt*s){_Bool*_T0;uintptr_t _T1;_Bool _T2;struct Cyc_Absyn_Stmt*_T3;int*_T4;unsigned _T5;_Bool*_T6;_Bool _T7;_Bool _T8;_T0= env;_T1= (uintptr_t)_T0;
if(_T1)goto _TL71;else{goto _TL73;}
_TL73: _T2= (_Bool)0;return _T2;_TL71: _T3= s;{
void*_T9=_T3->r;_T4= (int*)_T9;_T5= *_T4;switch(_T5){case 3: goto _LL4;case 5: _LL4: goto _LL6;case 6: _LL6: goto _LL8;case 7: _LL8: goto _LLA;case 8: _LLA: goto _LLC;case 9: _LLC: goto _LLE;case 14: _LLE: goto _LL10;case 15: _LL10: _T6= env;
# 796
*_T6= (_Bool)0;_T7= (_Bool)0;
return _T7;default: _T8= (_Bool)1;
# 799
return _T8;};}}
# 803
static _Bool Cyc_Vcgen_visit_pure_exp(_Bool*env,struct Cyc_Absyn_Exp*e){_Bool*_T0;uintptr_t _T1;_Bool _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;unsigned _T5;enum Cyc_Absyn_Primop _T6;int _T7;enum Cyc_Absyn_Primop _T8;int _T9;_Bool _TA;enum Cyc_Absyn_Coercion _TB;_Bool _TC;_Bool _TD;_Bool _TE;_Bool _TF;_Bool*_T10;_Bool _T11;_T0= env;_T1= (uintptr_t)_T0;
if(_T1)goto _TL75;else{goto _TL77;}
_TL77: _T2= (_Bool)0;return _T2;_TL75: _T3= e;{
void*_T12=_T3->r;_Bool _T13;enum Cyc_Absyn_Coercion _T14;enum Cyc_Absyn_Primop _T15;_T4= (int*)_T12;_T5= *_T4;switch(_T5){case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T12;_T15= _T16->f1;}{enum Cyc_Absyn_Primop p=_T15;_T6= p;_T7= (int)_T6;
# 808
if(_T7==3)goto _TL7B;else{goto _TL7C;}_TL7C: _T8= p;_T9= (int)_T8;if(_T9==4)goto _TL7B;else{goto _TL79;}
_TL7B: goto _LL0;_TL79: _TA= (_Bool)1;
return _TA;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T12;_T14= _T16->f4;}{enum Cyc_Absyn_Coercion c=_T14;_TB= c;if(_TB!=Cyc_Absyn_No_coercion)goto _TL7D;_TC= (_Bool)1;
# 814
return _TC;_TL7D: goto _LL1F;_LL1F: goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T12;_T13= _T16->f3;}_TD= (_Bool)_T13;if(!_TD)goto _TL7F;{_Bool is_tagged=_T13;goto _LL0;}_TL7F: goto _LL1D;case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T12;_T13= _T16->f2;}_TE= (_Bool)_T13;if(_TE)goto _TL81;else{goto _TL83;}_TL83:{_Bool static_only=_T13;goto _LL0;}_TL81: goto _LL1D;case 4: goto _LLC;case 5: _LLC: goto _LLE;case 10: _LLE: goto _LL10;case 11: _LL10: goto _LL12;case 20: _LL12: goto _LL14;case 22: _LL14: goto _LL16;case 23: _LL16: goto _LL18;case 34: _LL18: goto _LL1A;case 39: _LL1A: goto _LL1C;case 40: _LL1C: goto _LL0;default: _LL1D: _TF= (_Bool)1;
# 835
return _TF;}_LL0:;}_T10= env;
# 837
*_T10= (_Bool)0;_T11= (_Bool)0;
return _T11;}static _Bool Cyc_Vcgen_visit_pure_exp(_Bool*,struct Cyc_Absyn_Exp*);static void*Cyc_Vcgen_visit_pure_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Vcgen_visit_pure_exp((_Bool*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Vcgen_visit_pure_exp__fn={(void(*)(void))Cyc_Vcgen_visit_pure_exp__entry,(void(*)(void))Cyc_Vcgen_visit_pure_exp};static _Bool Cyc_Vcgen_visit_pure_stmt(_Bool*,struct Cyc_Absyn_Stmt*);static void*Cyc_Vcgen_visit_pure_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Vcgen_visit_pure_stmt((_Bool*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Vcgen_visit_pure_stmt__fn={(void(*)(void))Cyc_Vcgen_visit_pure_stmt__entry,(void(*)(void))Cyc_Vcgen_visit_pure_stmt};
# 841
static _Bool Cyc_Vcgen_is_pure_exp(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;_Bool*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_Bool _T5;
_Bool env=(_Bool)1;_T0= & Cyc_Vcgen_visit_pure_exp__fn;_T1= & Cyc_Vcgen_visit_pure_stmt__fn;_T2= & env;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);_T5= env;
return _T5;}
# 856
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_loop(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e1infor,struct Cyc_Absyn_Stmt*s1indo,struct Cyc_Absyn_Exp*cond,struct Cyc_Absyn_Stmt*dummy,struct Cyc_Absyn_Stmt*body,struct Cyc_Absyn_Exp*e3infor,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_Vcgen_Env*_T1;struct Cyc_AssnDef_AssnMap*_T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;int _T8;_Bool _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_TF;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T10;struct Cyc_AssnDef_AssnMap _T11;struct _tuple20 _T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T15;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T16;struct Cyc_AssnDef_AssnMap _T17;struct Cyc_Vcgen_Env*_T18;struct Cyc_Session_Session*_T19;struct Cyc_AssnDef_AssnMap _T1A;void*_T1B;struct Cyc_AssnDef_AssnMap _T1C;void*_T1D;_Bool _T1E;struct Cyc_String_pa_PrintArg_struct _T1F;struct Cyc_Vcgen_Env*_T20;struct Cyc_Session_Session*_T21;struct Cyc_AssnDef_AssnMap _T22;void*_T23;struct Cyc_String_pa_PrintArg_struct _T24;struct Cyc_Vcgen_Env*_T25;struct Cyc_Session_Session*_T26;struct Cyc_AssnDef_AssnMap _T27;struct Cyc_Vcgen_Env*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;struct Cyc_Absyn_Exp*_T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_Vcgen_Env*_T2F;struct Cyc_AssnDef_AssnMap _T30;struct Cyc_Set_Set*_T31;struct Cyc_Set_Set*_T32;struct Cyc_Set_Set*_T33;struct Cyc_Set_Set*_T34;struct Cyc_Vcgen_Env*_T35;struct Cyc_Session_Session*_T36;struct Cyc_Set_Set*_T37;struct Cyc_AssnDef_AssnMap _T38;_Bool _T39;struct Cyc_Vcgen_Env*_T3A;struct Cyc_Session_Session*_T3B;struct Cyc_AssnDef_AssnMap _T3C;struct Cyc_Vcgen_Env*_T3D;struct Cyc_Session_Session*_T3E;struct Cyc_AssnDef_AssnMap _T3F;struct Cyc_AssnDef_AssnMap _T40;struct Cyc_Vcgen_Env*_T41;struct Cyc_Session_Session*_T42;struct Cyc_AssnDef_AssnMap _T43;struct _tuple20 _T44;struct Cyc_Vcgen_Env*_T45;struct Cyc_Session_Session*_T46;struct Cyc_AssnDef_AssnMap _T47;struct Cyc_Vcgen_Env*_T48;struct Cyc_AssnDef_AssnMap*_T49;struct Cyc_AssnDef_AssnMap*_T4A;struct Cyc_AssnDef_AssnMap _T4B;struct Cyc_Vcgen_Env*_T4C;struct Cyc_Vcgen_Env*_T4D;struct Cyc_Vcgen_Env*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_AssnDef_AssnMap _T50;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T51;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T52;struct Cyc_AssnDef_AssnMap _T53;struct _tuple20 _T54;struct Cyc_Vcgen_Env*_T55;struct Cyc_AssnDef_AssnMap _T56;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T57;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T58;struct Cyc_AssnDef_AssnMap _T59;struct Cyc_Vcgen_Env*_T5A;struct Cyc_Session_Session*_T5B;struct Cyc_AssnDef_AssnMap _T5C;void*_T5D;struct Cyc_AssnDef_AssnMap _T5E;void*_T5F;_Bool _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc_Vcgen_Env*_T62;struct Cyc_Session_Session*_T63;struct Cyc_AssnDef_AssnMap _T64;void*_T65;struct Cyc_String_pa_PrintArg_struct _T66;struct Cyc_Vcgen_Env*_T67;struct Cyc_Session_Session*_T68;struct Cyc_AssnDef_AssnMap _T69;struct Cyc_Vcgen_Env*_T6A;struct Cyc_Session_Session*_T6B;struct Cyc_Warn_Context*_T6C;struct Cyc_Absyn_Exp*_T6D;unsigned _T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;struct Cyc_Vcgen_Env*_T71;struct Cyc_AssnDef_AssnMap _T72;struct Cyc_Vcgen_Env*_T73;struct Cyc_Session_Session*_T74;struct Cyc_AssnDef_AssnMap _T75;struct Cyc_AssnDef_AssnMap _T76;struct Cyc_AssnDef_AssnMap _T77;struct Cyc_Vcgen_Env*_T78;struct Cyc_Session_Session*_T79;void*_T7A;void*_T7B;_Bool _T7C;struct Cyc_Vcgen_Env*_T7D;struct Cyc_AssnDef_AssnMap _T7E;_T0= env;{
# 859
struct Cyc_AssnDef_AssnMap*old_continue_assnmap=_T0->continue_assnmap;_T1= env;{struct Cyc_AssnDef_AssnMap*_T7F=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
({__typeof__(Cyc_AssnDef_false_assnmap())_T80=Cyc_AssnDef_false_assnmap();*_T7F= _T80;});_T2= (struct Cyc_AssnDef_AssnMap*)_T7F;}_T1->continue_assnmap= _T2;
# 862
if(e1infor==0)goto _TL84;{
struct _tuple13 _T7F=Cyc_Vcgen_vcgen_rexp(env,e1infor,amin);struct Cyc_AssnDef_AssnMap _T80;_T80= _T7F.f1;{struct Cyc_AssnDef_AssnMap am=_T80;
amin= am;}}goto _TL85;_TL84: _TL85:
# 866
 if(s1indo==0)goto _TL86;
amin= Cyc_Vcgen_vcgen_stmt(env,s1indo,amin);goto _TL87;_TL86: _TL87: {
# 873
struct Cyc_Absyn_Exp*loop_inv_exp=0;
struct Cyc_AssnDef_AssnMap loop_inv_assnmap;_T3= cond;{
void*_T7F=_T3->r;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_Exp*_T81;_T4= (int*)_T7F;_T5= *_T4;if(_T5!=7)goto _TL88;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T82=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T7F;_T81= _T82->f1;_T80= _T82->f2;}{struct Cyc_Absyn_Exp*eleft=_T81;struct Cyc_Absyn_Exp*eright=_T80;_T6= eleft;{
# 877
void*_T82=_T6->r;_Bool _T83;struct Cyc_Absyn_Exp*_T84;_T7= (int*)_T82;_T8= *_T7;if(_T8!=41)goto _TL8A;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T85=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T82;_T84= _T85->f1;_T83= _T85->f2;}_T9= (_Bool)_T83;if(!_T9)goto _TL8C;{struct Cyc_Absyn_Exp*eassn=_T84;_Bool static_only=_T83;
# 879
loop_inv_exp= eassn;
cond= eright;goto _LL8;}_TL8C: goto _LLB;_TL8A: _LLB: goto _LL8;_LL8:;}goto _LL3;}_TL88: goto _LL3;_LL3:;}
# 895
if(loop_inv_exp==0)goto _TL8E;_TA= env;{
_Bool old_widen_paths=_TA->widen_paths;_TB= env;
_TB->widen_paths= (_Bool)0;_TC= env;_TD= loop_inv_exp;{struct Cyc_AssnDef_AssnMap _T7F;_TF= & Cyc_AssnDef_true_assn;_T10= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_TF;
_T7F.assn= (void*)_T10;_T11= amin;_T7F.map= _T11.map;_TE= _T7F;}_T12= Cyc_Vcgen_vcgen_test(_TC,_TD,_TE);loop_inv_assnmap= _T12.f0;_T13= env;
_T13->widen_paths= old_widen_paths;}goto _TL8F;
# 901
_TL8E:{struct Cyc_AssnDef_AssnMap _T7F;_T15= & Cyc_AssnDef_true_assn;_T16= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T15;_T7F.assn= (void*)_T16;_T17= amin;_T7F.map= _T17.map;_T14= _T7F;}loop_inv_assnmap= _T14;_TL8F: _T18= env;_T19= _T18->sess;_T1A= amin;_T1B= _T1A.assn;_T1C= loop_inv_assnmap;_T1D= _T1C.assn;_T1E= 
# 904
Cyc_Vcgen_implies(_T19,_T1B,_T1D);if(_T1E)goto _TL90;else{goto _TL92;}
_TL92:{struct Cyc_String_pa_PrintArg_struct _T7F;_T7F.tag= 0;_T20= env;_T21= _T20->sess;_T22= loop_inv_assnmap;_T23= _T22.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T21,_T23))_T80=Cyc_AssnDef_assn2string(_T21,_T23);_T7F.f1= _T80;});_T1F= _T7F;}{struct Cyc_String_pa_PrintArg_struct _T7F=_T1F;{struct Cyc_String_pa_PrintArg_struct _T80;_T80.tag= 0;_T25= env;_T26= _T25->sess;_T27= amin;({__typeof__(Cyc_AssnDef_assnmap2string(_T26,_T27))_T81=Cyc_AssnDef_assnmap2string(_T26,_T27);_T80.f1= _T81;});_T24= _T80;}{struct Cyc_String_pa_PrintArg_struct _T80=_T24;void*_T81[2];_T81[0]= & _T7F;_T81[1]= & _T80;_T28= env;_T29= _T28->sess;_T2A= _T29->diag;_T2B= cond;_T2C= _T2B->loc;_T2D= 
# 905
_tag_fat("cannot prove loop invariant %s from %s\n",sizeof(char),40U);_T2E= _tag_fat(_T81,sizeof(void*),2);Cyc_Warn_error(_T2A,_T2C,_T2D,_T2E);}}_T2F= env;
# 907
_T2F->continue_assnmap= old_continue_assnmap;_T30= 
Cyc_AssnDef_true_assnmap();return _T30;_TL90: {
# 915
struct Cyc_Set_Set*changed=Cyc_AssnDef_calc_changed_vars_exp(cond);_T31= changed;_T32= 
Cyc_AssnDef_calc_changed_vars_stmt(body);changed= Cyc_Set_union_two(_T31,_T32);
if(e3infor==0)goto _TL93;_T33= changed;_T34= 
Cyc_AssnDef_calc_changed_vars_exp(e3infor);changed= Cyc_Set_union_two(_T33,_T34);goto _TL94;_TL93: _TL94: _T35= env;_T36= _T35->sess;_T37= changed;_T38= amin;
# 922
amin= Cyc_AssnDef_force_canonical(_T36,_T37,_T38);
# 935
_TL95: _T39= (_Bool)1;if(_T39)goto _TL96;else{goto _TL97;}
# 939
_TL96: _T3A= env;_T3B= _T3A->sess;_T3C= amin;amin= Cyc_AssnDef_canonical_assnmap(_T3B,_T3C);{
# 944
struct Cyc_AssnDef_AssnMap amold=Cyc_Vcgen_lookup_stmt_assnmap(env,dummy);_T3D= env;_T3E= _T3D->sess;_T3F= amold;_T40= amin;
# 948
amin= Cyc_AssnDef_or_assnmap_assnmap(_T3E,_T3F,_T40);_T41= env;_T42= _T41->sess;_T43= amin;
# 952
amin= Cyc_AssnDef_widen_assnmap(_T42,_T43);
# 956
Cyc_Vcgen_replace_stmt_assnmap(env,dummy,amin);
# 958
if(loop_inv_exp==0)goto _TL98;_T44= 
Cyc_Vcgen_vcgen_test(env,loop_inv_exp,amin);amin= _T44.f0;goto _TL99;_TL98: _TL99: {
# 962
struct _tuple20 _T7F=Cyc_Vcgen_vcgen_test(env,cond,amin);struct Cyc_AssnDef_AssnMap _T80;struct Cyc_AssnDef_AssnMap _T81;_T81= _T7F.f0;_T80= _T7F.f1;{struct Cyc_AssnDef_AssnMap amt=_T81;struct Cyc_AssnDef_AssnMap amf=_T80;
amin= Cyc_Vcgen_vcgen_stmt(env,body,amt);_T45= env;_T46= _T45->sess;_T47= amin;_T48= env;_T49= _T48->continue_assnmap;_T4A= 
# 968
_check_null(_T49);_T4B= *_T4A;amin= Cyc_AssnDef_or_assnmap_assnmap(_T46,_T47,_T4B);
# 974
if(e3infor==0)goto _TL9A;{
struct _tuple13 _T82=Cyc_Vcgen_vcgen_rexp(env,e3infor,amin);struct Cyc_AssnDef_AssnMap _T83;_T83= _T82.f1;{struct Cyc_AssnDef_AssnMap am=_T83;
amin= am;}}goto _TL9B;_TL9A: _TL9B:
# 981
 if(loop_inv_exp==0)goto _TL9C;_T4C= env;{
_Bool old_widen_paths=_T4C->widen_paths;_T4D= env;
_T4D->widen_paths= (_Bool)0;_T4E= env;_T4F= loop_inv_exp;{struct Cyc_AssnDef_AssnMap _T82;_T51= & Cyc_AssnDef_true_assn;_T52= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T51;
_T82.assn= (void*)_T52;_T53= amin;_T82.map= _T53.map;_T50= _T82;}_T54= Cyc_Vcgen_vcgen_test(_T4E,_T4F,_T50);loop_inv_assnmap= _T54.f0;_T55= env;
_T55->widen_paths= old_widen_paths;}goto _TL9D;
# 987
_TL9C:{struct Cyc_AssnDef_AssnMap _T82;_T57= & Cyc_AssnDef_true_assn;_T58= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T57;_T82.assn= (void*)_T58;_T59= amin;_T82.map= _T59.map;_T56= _T82;}loop_inv_assnmap= _T56;_TL9D: _T5A= env;_T5B= _T5A->sess;_T5C= amin;_T5D= _T5C.assn;_T5E= loop_inv_assnmap;_T5F= _T5E.assn;_T60= 
Cyc_Vcgen_implies(_T5B,_T5D,_T5F);if(_T60)goto _TL9E;else{goto _TLA0;}
_TLA0:{struct Cyc_String_pa_PrintArg_struct _T82;_T82.tag= 0;_T62= env;_T63= _T62->sess;_T64= loop_inv_assnmap;_T65= _T64.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T63,_T65))_T83=Cyc_AssnDef_assn2string(_T63,_T65);_T82.f1= _T83;});_T61= _T82;}{struct Cyc_String_pa_PrintArg_struct _T82=_T61;{struct Cyc_String_pa_PrintArg_struct _T83;_T83.tag= 0;_T67= env;_T68= _T67->sess;_T69= amin;({__typeof__(Cyc_AssnDef_assnmap2string(_T68,_T69))_T84=Cyc_AssnDef_assnmap2string(_T68,_T69);_T83.f1= _T84;});_T66= _T83;}{struct Cyc_String_pa_PrintArg_struct _T83=_T66;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T6A= env;_T6B= _T6A->sess;_T6C= _T6B->diag;_T6D= cond;_T6E= _T6D->loc;_T6F= 
# 989
_tag_fat("cannot prove loop invariant %s from %s\n",sizeof(char),40U);_T70= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error(_T6C,_T6E,_T6F,_T70);}}_T71= env;
# 991
_T71->continue_assnmap= old_continue_assnmap;_T72= 
Cyc_AssnDef_true_assnmap();return _T72;_TL9E: _T73= env;_T74= _T73->sess;_T75= 
# 995
Cyc_Vcgen_lookup_stmt_assnmap(env,dummy);_T76= amin;{struct _tuple14 _T82=Cyc_AssnDef_unify_var_maps_subst(_T74,_T75,_T76);struct Cyc_Dict_Dict _T83;void*_T84;void*_T85;_T85= _T82.f0;_T84= _T82.f1;_T83= _T82.f2;{void*a1=_T85;void*a2=_T84;struct Cyc_Dict_Dict map=_T83;{struct Cyc_AssnDef_AssnMap _T86;
_T86.assn= a2;_T86.map= map;_T77= _T86;}amin= _T77;_T78= env;_T79= _T78->sess;_T7A= a2;_T7B= a1;_T7C= 
# 1001
Cyc_Vcgen_implies(_T79,_T7A,_T7B);if(!_T7C)goto _TLA1;_T7D= env;
_T7D->continue_assnmap= old_continue_assnmap;_T7E= amf;
return _T7E;_TLA1:;}}}}}goto _TL95;_TL97:;}}}}struct _tuple25{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple23;static int Cyc_Vcgen_cmp_index(struct _tuple23*,struct _tuple23*);static void*Cyc_Vcgen_cmp_index__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Vcgen_cmp_index((struct _tuple23*)a0,(struct _tuple23*)a1));}static const struct _CycFn Cyc_Vcgen_cmp_index__fn={(void(*)(void))Cyc_Vcgen_cmp_index__entry,(void(*)(void))Cyc_Vcgen_cmp_index};static void*Cyc_Vcgen_index_term(struct _tuple23*);static void*Cyc_Vcgen_index_term__entry(const struct _CycFn*self,void*a0){return Cyc_Vcgen_index_term((struct _tuple23*)a0);}static const struct _CycFn Cyc_Vcgen_index_term__fn={(void(*)(void))Cyc_Vcgen_index_term__entry,(void(*)(void))Cyc_Vcgen_index_term};
# 1008
static struct _tuple13 Cyc_Vcgen_vcgen_rexp_inner(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Vcgen_Env*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Absyn_Exp*_T5;_Bool _T6;struct _tuple13 _T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_Session_Session*_T9;unsigned _TA;struct _tuple13 _TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_Session_Session*_TD;struct Cyc_Absyn_Exp*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;int _T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_Vcgen_Env*_T16;struct Cyc_Session_Session*_T17;struct Cyc_AssnDef_AssnMap _T18;struct _fat_ptr _T19;struct Cyc___cycFILE*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;int _T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;struct Cyc_String_pa_PrintArg_struct _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct Cyc_Vcgen_Env*_T24;struct Cyc_Session_Session*_T25;struct Cyc_AssnDef_AssnMap _T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;int _T2D;struct Cyc_Vcgen_Env*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;int _T31;struct Cyc_Vcgen_Env*_T32;struct _tuple13 _T33;struct _tuple13 _T34;struct Cyc_Vcgen_Env*_T35;struct Cyc_Session_Session*_T36;struct Cyc_Absyn_Vardecl*_T37;_Bool _T38;struct Cyc_Vcgen_Env*_T39;struct Cyc_Session_Session*_T3A;struct Cyc_Absyn_Vardecl*_T3B;struct Cyc_AssnDef_AssnMap _T3C;struct _tuple13 _T3D;struct Cyc_Vcgen_Env*_T3E;struct Cyc_Session_Session*_T3F;void*_T40;void*_T41;struct Cyc_Absyn_Vardecl*_T42;void*_T43;struct Cyc_Absyn_Vardecl*_T44;void*_T45;int*_T46;int _T47;struct _tuple13 _T48;struct Cyc_Vcgen_Env*_T49;struct Cyc_Session_Session*_T4A;struct Cyc_Absyn_Vardecl*_T4B;struct Cyc_AssnDef_AssnMap _T4C;struct _tuple13 _T4D;struct Cyc_Vcgen_Env*_T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Absyn_Vardecl*_T50;struct Cyc_AssnDef_AssnMap _T51;struct _tuple13 _T52;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T53;struct Cyc_List_List*_T54;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;void*_T5A;struct _tuple13 _T5B;struct Cyc_Vcgen_Env*_T5C;struct Cyc_Session_Session*_T5D;enum Cyc_Absyn_Primop _T5E;void*_T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;struct Cyc_List_List*_T62;void*_T63;struct Cyc_List_List*_T64;void*_T65;struct Cyc_Vcgen_Env*_T66;struct Cyc_Absyn_Exp*_T67;void*_T68;enum Cyc_Absyn_Primop _T69;void*_T6A;void*_T6B;struct Cyc_AssnDef_AssnMap _T6C;struct _tuple13 _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc_Vcgen_Env*_T70;struct Cyc_Absyn_Exp*_T71;void*_T72;struct Cyc_Absyn_PrimopOpt*_T73;enum Cyc_Absyn_Primop _T74;void*_T75;void*_T76;struct Cyc_AssnDef_AssnMap _T77;struct _tuple13 _T78;struct _tuple13 _T79;enum Cyc_Absyn_Incrementor _T7A;int _T7B;struct Cyc_Vcgen_Env*_T7C;struct Cyc_Absyn_Exp*_T7D;void*_T7E;void*_T7F;void*_T80;struct Cyc_AssnDef_AssnMap _T81;struct Cyc_Vcgen_Env*_T82;struct Cyc_Absyn_Exp*_T83;void*_T84;void*_T85;void*_T86;struct Cyc_AssnDef_AssnMap _T87;struct Cyc_Vcgen_Env*_T88;struct Cyc_Absyn_Exp*_T89;void*_T8A;void*_T8B;void*_T8C;struct Cyc_AssnDef_AssnMap _T8D;struct Cyc_Vcgen_Env*_T8E;struct Cyc_Absyn_Exp*_T8F;void*_T90;void*_T91;void*_T92;struct Cyc_AssnDef_AssnMap _T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct _tuple13 _T96;struct Cyc_Vcgen_Env*_T97;struct Cyc_Session_Session*_T98;struct Cyc_Absyn_Exp*_T99;void*_T9A;struct Cyc_Vcgen_Env*_T9B;struct Cyc_Session_Session*_T9C;struct Cyc_AssnDef_AssnMap _T9D;struct Cyc_Vcgen_Env*_T9E;struct Cyc_Session_Session*_T9F;void*_TA0;void*_TA1;void*_TA2;struct Cyc_Vcgen_Env*_TA3;struct Cyc_Session_Session*_TA4;struct Cyc_AssnDef_AssnMap _TA5;struct Cyc_Vcgen_Env*_TA6;struct Cyc_Session_Session*_TA7;void*_TA8;void*_TA9;void*_TAA;struct _tuple13 _TAB;struct Cyc_Vcgen_Env*_TAC;struct Cyc_Vcgen_Env*_TAD;struct Cyc_Session_Session*_TAE;struct Cyc_AssnDef_AssnMap _TAF;struct Cyc_AssnDef_AssnMap _TB0;struct Cyc_AssnDef_AssnMap _TB1;struct Cyc_Vcgen_Env*_TB2;struct Cyc_Session_Session*_TB3;struct Cyc_Absyn_Exp*_TB4;void*_TB5;struct Cyc_Vcgen_Env*_TB6;struct Cyc_Session_Session*_TB7;struct Cyc_AssnDef_AssnMap _TB8;struct Cyc_Vcgen_Env*_TB9;struct Cyc_Session_Session*_TBA;void*_TBB;void*_TBC;void*_TBD;struct Cyc_Vcgen_Env*_TBE;struct Cyc_Session_Session*_TBF;struct Cyc_AssnDef_AssnMap _TC0;struct Cyc_Vcgen_Env*_TC1;struct Cyc_Session_Session*_TC2;void*_TC3;void*_TC4;void*_TC5;struct _tuple13 _TC6;struct Cyc_Vcgen_Env*_TC7;struct Cyc_Vcgen_Env*_TC8;struct Cyc_Session_Session*_TC9;struct Cyc_AssnDef_AssnMap _TCA;struct Cyc_AssnDef_AssnMap _TCB;struct Cyc_AssnDef_AssnMap _TCC;struct Cyc_Vcgen_Env*_TCD;struct Cyc_Session_Session*_TCE;struct Cyc_Absyn_Exp*_TCF;void*_TD0;struct Cyc_Vcgen_Env*_TD1;struct Cyc_Session_Session*_TD2;struct Cyc_AssnDef_AssnMap _TD3;struct Cyc_Vcgen_Env*_TD4;struct Cyc_Session_Session*_TD5;void*_TD6;void*_TD7;void*_TD8;struct Cyc_Vcgen_Env*_TD9;struct Cyc_Session_Session*_TDA;struct Cyc_AssnDef_AssnMap _TDB;struct Cyc_Vcgen_Env*_TDC;struct Cyc_Session_Session*_TDD;void*_TDE;void*_TDF;void*_TE0;struct _tuple13 _TE1;struct Cyc_Vcgen_Env*_TE2;struct Cyc_Vcgen_Env*_TE3;struct Cyc_Session_Session*_TE4;struct Cyc_AssnDef_AssnMap _TE5;struct Cyc_AssnDef_AssnMap _TE6;struct Cyc_AssnDef_AssnMap _TE7;struct _tuple13 _TE8;struct Cyc_Vcgen_Env*_TE9;struct Cyc_Session_Session*_TEA;struct Cyc_Absyn_Vardecl*_TEB;struct Cyc_AssnDef_AssnMap _TEC;struct Cyc_Absyn_Exp*_TED;void*_TEE;struct Cyc_Vcgen_Env*_TEF;struct Cyc_Session_Session*_TF0;struct Cyc_Vcgen_Env*_TF1;struct Cyc_Hashtable_Table*_TF2;struct Cyc_Absyn_Exp*_TF3;struct Cyc_AssnDef_AssnMap _TF4;void*_TF5;void*_TF6;struct Cyc_List_List*_TF7;struct Cyc_Vcgen_Env*_TF8;struct Cyc_Session_Session*_TF9;struct Cyc_Absyn_Exp*_TFA;struct Cyc_Vcgen_Env*_TFB;struct Cyc_Session_Session*_TFC;struct Cyc_Absyn_Exp*_TFD;void*_TFE;struct Cyc_List_List*_TFF;struct Cyc_List_List*_T100;struct Cyc_Vcgen_Env*_T101;struct Cyc_Session_Session*_T102;struct Cyc_AssnDef_ExistAssnFn*_T103;struct Cyc_List_List*_T104;struct Cyc_Vcgen_Env*_T105;struct Cyc_Session_Session*_T106;struct Cyc_AssnDef_AssnMap _T107;void*_T108;void*_T109;_Bool _T10A;struct Cyc_String_pa_PrintArg_struct _T10B;struct Cyc_Vcgen_Env*_T10C;struct Cyc_Session_Session*_T10D;struct Cyc_AssnDef_AssnMap _T10E;struct Cyc_String_pa_PrintArg_struct _T10F;struct Cyc_Vcgen_Env*_T110;struct Cyc_Session_Session*_T111;void*_T112;struct Cyc_Vcgen_Env*_T113;struct Cyc_Session_Session*_T114;struct Cyc_Warn_Context*_T115;struct Cyc_Absyn_Exp*_T116;unsigned _T117;struct _fat_ptr _T118;struct _fat_ptr _T119;struct Cyc_Vcgen_Env*_T11A;struct Cyc_Session_Session*_T11B;struct Cyc_Absyn_Vardecl*_T11C;struct Cyc_Vcgen_Env*_T11D;struct Cyc_Session_Session*_T11E;struct Cyc_Absyn_Vardecl*_T11F;void*_T120;struct Cyc_AssnDef_AssnMap _T121;struct Cyc_Vcgen_Env*_T122;struct Cyc_Session_Session*_T123;void*_T124;struct Cyc_Vcgen_Env*_T125;struct Cyc_Session_Session*_T126;struct Cyc_AssnDef_ExistAssnFn*_T127;struct Cyc_List_List*_T128;struct Cyc_Vcgen_Env*_T129;struct Cyc_Vcgen_Env*_T12A;struct Cyc_Session_Session*_T12B;struct Cyc_AssnDef_AssnMap _T12C;void*_T12D;struct Cyc_AssnDef_AssnMap _T12E;void*_T12F;struct Cyc_Vcgen_Env*_T130;struct Cyc_Session_Session*_T131;struct Cyc_AssnDef_ExistAssnFn*_T132;struct Cyc_List_List*_T133;struct Cyc_List_List*_T134;struct Cyc_Vcgen_Env*_T135;struct Cyc_Session_Session*_T136;struct Cyc_AssnDef_AssnMap _T137;void*_T138;struct Cyc_AssnDef_ExistAssnFn*_T139;struct Cyc_AssnDef_AssnFn*_T13A;struct Cyc_List_List*_T13B;int _T13C;int _T13D;int _T13E;struct Cyc_Vcgen_Env*_T13F;struct Cyc_Session_Session*_T140;struct Cyc_AssnDef_ExistAssnFn*_T141;struct Cyc_List_List*_T142;struct Cyc_List_List*_T143;struct Cyc_Vcgen_Env*_T144;struct Cyc_Session_Session*_T145;struct Cyc_AssnDef_AssnMap _T146;void*_T147;struct Cyc_Absyn_Exp*_T148;void*_T149;void*_T14A;_Bool _T14B;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14C;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T14D;struct _tuple13 _T14E;struct _tuple13 _T14F;struct Cyc_Vcgen_Env*_T150;struct Cyc_Session_Session*_T151;struct _tuple13 _T152;struct _tuple13 _T153;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T154;enum Cyc_Absyn_Coercion*_T155;enum Cyc_Absyn_Coercion*_T156;_Bool _T157;struct Cyc_Vcgen_Env*_T158;struct Cyc_Session_Session*_T159;struct Cyc_Absyn_Exp*_T15A;_Bool _T15B;struct _tuple13 _T15C;struct Cyc_Vcgen_Env*_T15D;struct Cyc_Session_Session*_T15E;unsigned _T15F;struct Cyc_Vcgen_Env*_T160;struct Cyc_Session_Session*_T161;void*_T162;struct Cyc_Absyn_Exp*_T163;void*_T164;void*_T165;_Bool _T166;struct _tuple13 _T167;struct _tuple17 _T168;struct Cyc_Absyn_Exp*_T169;void*_T16A;void*_T16B;void*_T16C;int*_T16D;int _T16E;void*_T16F;enum Cyc_Absyn_Coercion _T170;int _T171;struct _tuple13 _T172;void*_T173;int*_T174;int _T175;void*_T176;struct Cyc_Vcgen_Env*_T177;struct Cyc_Session_Session*_T178;struct Cyc_AssnDef_ExistAssnFn*_T179;struct Cyc_List_List*_T17A;struct Cyc_Vcgen_Env*_T17B;struct Cyc_Session_Session*_T17C;struct Cyc_AssnDef_AssnMap _T17D;void*_T17E;void*_T17F;_Bool _T180;struct Cyc_String_pa_PrintArg_struct _T181;struct Cyc_Vcgen_Env*_T182;struct Cyc_Session_Session*_T183;void*_T184;struct Cyc_String_pa_PrintArg_struct _T185;struct Cyc_Vcgen_Env*_T186;struct Cyc_Session_Session*_T187;struct Cyc_AssnDef_AssnMap _T188;struct Cyc_Vcgen_Env*_T189;struct Cyc_Session_Session*_T18A;struct Cyc_Warn_Context*_T18B;struct Cyc_Absyn_Exp*_T18C;unsigned _T18D;struct _fat_ptr _T18E;struct _fat_ptr _T18F;struct Cyc_Vcgen_Env*_T190;struct Cyc_Session_Session*_T191;struct Cyc_AssnDef_AssnMap _T192;void*_T193;void*_T194;struct _tuple13 _T195;void*_T196;int*_T197;int _T198;void*_T199;enum Cyc_Absyn_Coercion _T19A;int _T19B;struct _tuple13 _T19C;void*_T19D;int*_T19E;unsigned _T19F;void*_T1A0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A1;void*_T1A2;int*_T1A3;int _T1A4;void*_T1A5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A6;void*_T1A7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1A8;enum Cyc_Absyn_Size_of _T1A9;int _T1AA;void*_T1AB;int*_T1AC;unsigned _T1AD;void*_T1AE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1AF;void*_T1B0;int*_T1B1;int _T1B2;void*_T1B3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B4;void*_T1B5;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1B6;enum Cyc_Absyn_Size_of _T1B7;int _T1B8;void*_T1B9;int*_T1BA;int _T1BB;void*_T1BC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1BD;void*_T1BE;int*_T1BF;unsigned _T1C0;void*_T1C1;struct _tuple13 _T1C2;struct Cyc_Vcgen_Env*_T1C3;struct Cyc_Session_Session*_T1C4;struct Cyc_List_List*_T1C5;void*_T1C6;struct Cyc_Absyn_Exp*_T1C7;unsigned _T1C8;struct Cyc_Absyn_Exp*_T1C9;void*_T1CA;int*_T1CB;int _T1CC;void*_T1CD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1CE;void*_T1CF;int*_T1D0;unsigned _T1D1;void*_T1D2;struct _tuple13 _T1D3;struct Cyc_Vcgen_Env*_T1D4;struct Cyc_Session_Session*_T1D5;struct Cyc_List_List*_T1D6;void*_T1D7;struct Cyc_Absyn_Exp*_T1D8;unsigned _T1D9;struct Cyc_Absyn_Exp*_T1DA;void*_T1DB;int*_T1DC;int _T1DD;void*_T1DE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1DF;void*_T1E0;int*_T1E1;unsigned _T1E2;struct _tuple13 _T1E3;void*_T1E4;int*_T1E5;int _T1E6;void*_T1E7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E8;void*_T1E9;int*_T1EA;int _T1EB;void*_T1EC;void*_T1ED;void*_T1EE;void*_T1EF;enum Cyc_Absyn_Size_of _T1F0;int _T1F1;enum Cyc_Absyn_Size_of _T1F2;int _T1F3;struct _tuple13 _T1F4;void*_T1F5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F6;void*_T1F7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1F8;enum Cyc_Absyn_Size_of _T1F9;void*_T1FA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1FB;void*_T1FC;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1FD;enum Cyc_Absyn_Size_of _T1FE;void*_T1FF;int*_T200;int _T201;void*_T202;struct Cyc_Vcgen_Env*_T203;struct Cyc_Session_Session*_T204;void*_T205;struct Cyc_Absyn_PtrInfo _T206;struct Cyc_Absyn_PtrAtts _T207;void*_T208;_Bool _T209;struct Cyc_Absyn_Exp*_T20A;struct _tuple13 _T20B;void*_T20C;int*_T20D;int _T20E;void*_T20F;void*_T210;struct Cyc_Vcgen_Env*_T211;struct Cyc_Session_Session*_T212;_Bool _T213;struct Cyc_Absyn_PtrInfo _T214;struct Cyc_Absyn_PtrAtts _T215;void*_T216;struct Cyc_Vcgen_Env*_T217;struct Cyc_Session_Session*_T218;_Bool _T219;struct Cyc_Absyn_PtrInfo _T21A;struct Cyc_Absyn_PtrAtts _T21B;void*_T21C;struct Cyc_Vcgen_Env*_T21D;struct Cyc_Session_Session*_T21E;void*_T21F;struct Cyc_Absyn_PtrInfo _T220;struct Cyc_Absyn_PtrAtts _T221;void*_T222;_Bool _T223;struct Cyc_Vcgen_Env*_T224;struct Cyc_Session_Session*_T225;void*_T226;struct Cyc_Absyn_PtrInfo _T227;struct Cyc_Absyn_PtrAtts _T228;void*_T229;_Bool _T22A;struct _tuple25 _T22B;struct Cyc_Absyn_Exp*_T22C;struct Cyc_Absyn_Exp*_T22D;struct Cyc_Vcgen_Env*_T22E;_Bool _T22F;_Bool _T230;_Bool _T231;struct Cyc_Vcgen_Env*_T232;struct Cyc_Session_Session*_T233;void*_T234;void*_T235;struct Cyc_Vcgen_ExpChecks*_T236;struct Cyc_Vcgen_ExpChecks*_T237;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T238;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T239;struct Cyc_Vcgen_ExpChecks*_T23A;struct Cyc_Vcgen_Env*_T23B;struct Cyc_Hashtable_Table**_T23C;struct Cyc_Absyn_Exp*_T23D;struct Cyc_Vcgen_ExpChecks*_T23E;struct Cyc_Vcgen_Env*_T23F;struct Cyc_Vcgen_Env*_T240;struct Cyc_Session_Session*_T241;struct Cyc_AssnDef_AssnMap _T242;struct Cyc_Vcgen_Env*_T243;struct Cyc_Session_Session*_T244;void*_T245;void*_T246;void*_T247;struct Cyc_AssnDef_AssnMap _T248;struct Cyc_Vcgen_Env*_T249;struct Cyc_Session_Session*_T24A;void*_T24B;void*_T24C;struct _tuple13 _T24D;struct Cyc_Vcgen_Env*_T24E;struct Cyc_Session_Session*_T24F;struct Cyc_AssnDef_AssnMap _T250;void*_T251;struct _tuple13 _T252;struct _tuple13 _T253;struct Cyc_Absyn_Exp*_T254;struct Cyc_Vcgen_Env*_T255;_Bool _T256;void*_T257;struct Cyc_Vcgen_Env*_T258;_Bool _T259;_Bool _T25A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T25B;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T25C;struct Cyc_Vcgen_Env*_T25D;struct Cyc_Session_Session*_T25E;void*_T25F;void*_T260;struct Cyc_Vcgen_Env*_T261;struct Cyc_Absyn_Exp*_T262;struct Cyc_AssnDef_AssnMap _T263;struct Cyc_Vcgen_Env*_T264;struct Cyc_Session_Session*_T265;_Bool _T266;struct Cyc_Absyn_PtrInfo _T267;struct Cyc_Absyn_PtrAtts _T268;void*_T269;struct Cyc_Vcgen_Env*_T26A;struct Cyc_Session_Session*_T26B;_Bool _T26C;struct Cyc_Absyn_PtrInfo _T26D;struct Cyc_Absyn_PtrAtts _T26E;void*_T26F;_Bool _T270;_Bool _T271;struct Cyc_Vcgen_Env*_T272;struct Cyc_Session_Session*_T273;void*_T274;void*_T275;void*_T276;struct Cyc_Vcgen_Env*_T277;struct Cyc_Session_Session*_T278;void*_T279;struct Cyc_Vcgen_Env*_T27A;struct Cyc_Session_Session*_T27B;void*_T27C;void*_T27D;struct Cyc_Vcgen_ExpChecks*_T27E;struct Cyc_Vcgen_ExpChecks*_T27F;struct Cyc_Vcgen_ExpChecks*_T280;struct Cyc_Vcgen_Env*_T281;struct Cyc_Hashtable_Table**_T282;struct Cyc_Absyn_Exp*_T283;struct Cyc_Vcgen_ExpChecks*_T284;struct Cyc_Vcgen_Env*_T285;struct Cyc_Session_Session*_T286;void*_T287;void*_T288;struct Cyc_Vcgen_Env*_T289;struct Cyc_Vcgen_Env*_T28A;struct Cyc_Session_Session*_T28B;struct Cyc_AssnDef_AssnMap _T28C;struct Cyc_Vcgen_Env*_T28D;struct Cyc_Session_Session*_T28E;void*_T28F;void*_T290;struct Cyc_AssnDef_AssnMap _T291;struct Cyc_Vcgen_Env*_T292;struct Cyc_Session_Session*_T293;void*_T294;void*_T295;struct _tuple13 _T296;struct Cyc_Vcgen_Env*_T297;struct Cyc_Session_Session*_T298;struct Cyc_AssnDef_AssnMap _T299;void*_T29A;struct _tuple13 _T29B;struct Cyc_Vcgen_Env*_T29C;_Bool _T29D;enum Cyc_Absyn_Coercion _T29E;int _T29F;struct _tuple13 _T2A0;struct Cyc_Vcgen_Env*_T2A1;struct Cyc_Session_Session*_T2A2;void*_T2A3;void*_T2A4;struct Cyc_Vcgen_Env*_T2A5;struct Cyc_AssnDef_AssnMap _T2A6;struct Cyc_Vcgen_Env*_T2A7;struct Cyc_Session_Session*_T2A8;void*_T2A9;void*_T2AA;struct _tuple13 _T2AB;struct _tuple13 _T2AC;struct _tuple13 _T2AD;struct Cyc_Absyn_Exp*_T2AE;int*_T2AF;unsigned _T2B0;struct Cyc_Vcgen_Env*_T2B1;struct Cyc_Session_Session*_T2B2;int _T2B3;unsigned _T2B4;struct Cyc_Vcgen_Env*_T2B5;struct Cyc_Absyn_Exp*_T2B6;struct Cyc_Vcgen_Env*_T2B7;struct Cyc_Session_Session*_T2B8;int _T2B9;unsigned _T2BA;void*_T2BB;struct Cyc_Absyn_Exp*_T2BC;void*_T2BD;struct Cyc_Vcgen_Env*_T2BE;struct Cyc_Session_Session*_T2BF;struct Cyc_AssnDef_AssnMap _T2C0;struct Cyc_Vcgen_Env*_T2C1;struct Cyc_Session_Session*_T2C2;struct Cyc_Vcgen_Env*_T2C3;struct Cyc_Session_Session*_T2C4;void*_T2C5;void*_T2C6;void*_T2C7;struct Cyc_Vcgen_Env*_T2C8;struct Cyc_Session_Session*_T2C9;struct Cyc_Vcgen_Env*_T2CA;struct Cyc_Session_Session*_T2CB;void*_T2CC;void*_T2CD;void*_T2CE;void*_T2CF;void*_T2D0;struct _tuple13 _T2D1;struct Cyc_Vcgen_Env*_T2D2;struct Cyc_Absyn_Vardecl*_T2D3;struct Cyc_Absyn_Exp*_T2D4;struct Cyc_Absyn_Exp*_T2D5;struct Cyc_Absyn_Exp*_T2D6;void*_T2D7;void*_T2D8;struct Cyc_AssnDef_AssnMap _T2D9;struct Cyc_Vcgen_Env*_T2DA;struct Cyc_Session_Session*_T2DB;struct Cyc_AssnDef_AssnMap _T2DC;struct Cyc_Vcgen_Env*_T2DD;struct Cyc_Session_Session*_T2DE;void*_T2DF;void*_T2E0;void*_T2E1;struct _tuple13 _T2E2;struct Cyc_Vcgen_Env*_T2E3;struct Cyc_Absyn_Exp*_T2E4;void*_T2E5;struct Cyc_Absyn_Exp*_T2E6;void*_T2E7;struct Cyc_Vcgen_Env*_T2E8;struct Cyc_Session_Session*_T2E9;struct Cyc_Absyn_Vardecl*_T2EA;struct Cyc_AssnDef_AssnMap _T2EB;struct Cyc_Vcgen_Env*_T2EC;struct Cyc_Session_Session*_T2ED;struct Cyc_AssnDef_AssnMap _T2EE;struct Cyc_Vcgen_Env*_T2EF;struct Cyc_Session_Session*_T2F0;struct Cyc_Vcgen_Env*_T2F1;struct Cyc_Session_Session*_T2F2;struct Cyc_Vcgen_Env*_T2F3;struct Cyc_Session_Session*_T2F4;void*_T2F5;void*_T2F6;struct Cyc_Absyn_Exp*_T2F7;void*_T2F8;void*_T2F9;void*_T2FA;void*_T2FB;struct Cyc_Vcgen_Env*_T2FC;struct Cyc_Session_Session*_T2FD;void*_T2FE;void*_T2FF;void*_T300;void*_T301;struct _tuple13 _T302;struct Cyc_Vcgen_Env*_T303;struct Cyc_Session_Session*_T304;struct Cyc_Absyn_Exp*_T305;_Bool _T306;struct _tuple13 _T307;struct Cyc_Vcgen_Env*_T308;struct Cyc_Session_Session*_T309;unsigned _T30A;struct _tuple13 _T30B;struct Cyc_Vcgen_Env*_T30C;struct Cyc_Session_Session*_T30D;struct Cyc_Absyn_Exp*_T30E;struct Cyc_Absyn_Exp*_T30F;void*_T310;void*_T311;struct _fat_ptr*_T312;struct Cyc_Vcgen_Env*_T313;_Bool _T314;_Bool _T315;_Bool _T316;struct Cyc_Vcgen_Env*_T317;struct Cyc_Session_Session*_T318;struct Cyc_Vcgen_Env*_T319;struct Cyc_Session_Session*_T31A;void*_T31B;void*_T31C;struct Cyc_Vcgen_Env*_T31D;struct Cyc_Session_Session*_T31E;int _T31F;unsigned _T320;void*_T321;struct Cyc_Vcgen_Env*_T322;struct Cyc_Vcgen_Env*_T323;struct Cyc_Session_Session*_T324;struct Cyc_AssnDef_AssnMap _T325;struct Cyc_Vcgen_Env*_T326;struct Cyc_Session_Session*_T327;void*_T328;void*_T329;struct Cyc_AssnDef_AssnMap _T32A;struct Cyc_Vcgen_Env*_T32B;struct Cyc_Session_Session*_T32C;void*_T32D;void*_T32E;struct Cyc_Vcgen_Env*_T32F;struct Cyc_Session_Session*_T330;struct Cyc_AssnDef_AssnMap _T331;void*_T332;struct _tuple13 _T333;struct Cyc_Vcgen_Env*_T334;struct Cyc_Session_Session*_T335;void*_T336;int _T337;unsigned _T338;struct Cyc_Absyn_Exp*_T339;void*_T33A;struct Cyc_Absyn_Exp*_T33B;void*_T33C;void*_T33D;struct _fat_ptr*_T33E;struct Cyc_Vcgen_Env*_T33F;void*_T340;struct Cyc_Vcgen_Env*_T341;struct Cyc_Session_Session*_T342;void*_T343;void*_T344;struct Cyc_Vcgen_Env*_T345;struct Cyc_Session_Session*_T346;int _T347;unsigned _T348;void*_T349;struct Cyc_AssnDef_AssnMap _T34A;struct _tuple13 _T34B;struct _tuple13 _T34C;struct Cyc_Vcgen_Env*_T34D;struct Cyc_Absyn_Exp*_T34E;struct Cyc_Absyn_Exp*_T34F;struct Cyc_AssnDef_AssnMap _T350;struct Cyc_Vcgen_Env*_T351;struct Cyc_Session_Session*_T352;struct Cyc_Absyn_Vardecl*_T353;struct Cyc_AssnDef_AssnMap _T354;struct _tuple13 _T355;struct Cyc_Vcgen_Env*_T356;struct Cyc_Session_Session*_T357;void*_T358;void*_T359;struct Cyc_Absyn_Exp*_T35A;void*_T35B;struct Cyc_Vcgen_Env*_T35C;struct Cyc_Absyn_Exp*_T35D;struct Cyc_Absyn_Exp*_T35E;struct Cyc_AssnDef_AssnMap _T35F;struct Cyc_Absyn_Exp*_T360;void*_T361;void*_T362;void*_T363;struct _fat_ptr*_T364;struct Cyc_Vcgen_Env*_T365;struct Cyc_Session_Session*_T366;struct Cyc_Absyn_Vardecl*_T367;struct Cyc_AssnDef_AssnMap _T368;struct Cyc_Vcgen_Env*_T369;_Bool _T36A;_Bool _T36B;_Bool _T36C;struct Cyc_Vcgen_Env*_T36D;struct Cyc_Session_Session*_T36E;struct Cyc_Vcgen_Env*_T36F;struct Cyc_Session_Session*_T370;struct Cyc_Vcgen_Env*_T371;struct Cyc_Session_Session*_T372;void*_T373;void*_T374;void*_T375;void*_T376;struct Cyc_Vcgen_Env*_T377;struct Cyc_Session_Session*_T378;int _T379;unsigned _T37A;void*_T37B;struct Cyc_Vcgen_Env*_T37C;struct Cyc_Vcgen_Env*_T37D;struct Cyc_Session_Session*_T37E;struct Cyc_AssnDef_AssnMap _T37F;struct Cyc_Vcgen_Env*_T380;struct Cyc_Session_Session*_T381;void*_T382;void*_T383;struct Cyc_AssnDef_AssnMap _T384;struct Cyc_Vcgen_Env*_T385;struct Cyc_Session_Session*_T386;void*_T387;void*_T388;struct Cyc_Vcgen_Env*_T389;struct Cyc_Session_Session*_T38A;struct Cyc_AssnDef_AssnMap _T38B;void*_T38C;struct Cyc_Absyn_Exp*_T38D;void*_T38E;void*_T38F;struct _tuple13 _T390;struct Cyc_Vcgen_Env*_T391;struct Cyc_Session_Session*_T392;struct Cyc_Vcgen_Env*_T393;struct Cyc_Session_Session*_T394;void*_T395;void*_T396;void*_T397;void*_T398;int _T399;unsigned _T39A;struct Cyc_Absyn_Exp*_T39B;void*_T39C;struct Cyc_Vcgen_Env*_T39D;struct Cyc_Session_Session*_T39E;struct Cyc_Absyn_Vardecl*_T39F;struct Cyc_AssnDef_AssnMap _T3A0;struct _tuple13 _T3A1;struct Cyc_Vcgen_Env*_T3A2;struct Cyc_Session_Session*_T3A3;void*_T3A4;struct Cyc_Vcgen_Env*_T3A5;struct Cyc_Session_Session*_T3A6;void*_T3A7;void*_T3A8;void*_T3A9;struct Cyc_Absyn_Exp*_T3AA;void*_T3AB;struct _tuple13 _T3AC;struct Cyc_Vcgen_Env*_T3AD;struct Cyc_Session_Session*_T3AE;unsigned _T3AF;struct Cyc_List_List*_T3B0;struct Cyc_Absyn_Exp*_T3B1;void*_T3B2;struct Cyc_List_List*_T3B3;void*_T3B4;struct _tuple13 _T3B5;struct Cyc_List_List*_T3B6;struct _tuple13 _T3B7;struct Cyc_Vcgen_Env*_T3B8;struct Cyc_Session_Session*_T3B9;struct Cyc_Absyn_Exp*_T3BA;void*_T3BB;struct Cyc_List_List*_T3BC;void*_T3BD;struct Cyc_List_List*_T3BE;struct Cyc_List_List*_T3BF;void*_T3C0;int*_T3C1;int _T3C2;struct Cyc_List_List*_T3C3;struct Cyc_List_List*_T3C4;struct Cyc_List_List*_T3C5;struct Cyc_List_List*_T3C6;void*_T3C7;int _T3C8;struct Cyc_List_List*_T3C9;struct _tuple23*_T3CA;struct _fat_ptr _T3CB;struct _fat_ptr _T3CC;struct Cyc_List_List*_T3CD;const struct _CycFn*_T3CE;struct Cyc_List_List*_T3CF;const struct _CycFn*_T3D0;struct Cyc_List_List*_T3D1;void*_T3D2;enum Cyc_Absyn_AggrKind _T3D3;int _T3D4;struct Cyc_Vcgen_Env*_T3D5;struct Cyc_Session_Session*_T3D6;unsigned _T3D7;struct Cyc_List_List*_T3D8;struct Cyc_Absyn_Exp*_T3D9;void*_T3DA;struct Cyc_Vcgen_Env*_T3DB;struct Cyc_Session_Session*_T3DC;struct Cyc_List_List*_T3DD;struct Cyc_Absyn_Exp*_T3DE;void*_T3DF;struct _tuple13 _T3E0;struct Cyc_Vcgen_Env*_T3E1;struct Cyc_Absyn_Vardecl*_T3E2;struct Cyc_Absyn_Exp*_T3E3;struct Cyc_Absyn_Exp*_T3E4;struct Cyc_Absyn_Exp*_T3E5;void*_T3E6;void*_T3E7;struct Cyc_AssnDef_AssnMap _T3E8;struct _tuple13 _T3E9;struct _tuple13 _T3EA;struct Cyc_Vcgen_Env*_T3EB;struct Cyc_Session_Session*_T3EC;struct _tuple13 _T3ED;struct Cyc_Absyn_MallocInfo _T3EE;struct Cyc_Absyn_Exp*_T3EF;struct Cyc_Vcgen_Env*_T3F0;struct Cyc_Absyn_MallocInfo _T3F1;struct Cyc_Absyn_Exp*_T3F2;struct Cyc_AssnDef_AssnMap _T3F3;struct _tuple13 _T3F4;struct Cyc_Vcgen_Env*_T3F5;struct Cyc_Absyn_MallocInfo _T3F6;struct Cyc_Absyn_Exp*_T3F7;struct Cyc_AssnDef_AssnMap _T3F8;struct Cyc_Vcgen_Env*_T3F9;struct Cyc_Absyn_Exp*_T3FA;void*_T3FB;struct Cyc_Absyn_Exp*_T3FC;void*_T3FD;struct Cyc_Vcgen_Env*_T3FE;struct Cyc_Session_Session*_T3FF;struct Cyc_AssnDef_AssnMap _T400;struct Cyc_Vcgen_Env*_T401;struct Cyc_Session_Session*_T402;struct Cyc_Vcgen_Env*_T403;struct Cyc_Session_Session*_T404;void*_T405;void*_T406;void*_T407;struct Cyc_Vcgen_Env*_T408;struct Cyc_Session_Session*_T409;struct Cyc_Vcgen_Env*_T40A;struct Cyc_Session_Session*_T40B;void*_T40C;void*_T40D;void*_T40E;void*_T40F;void*_T410;struct _tuple13 _T411;struct _tuple13 _T412;struct Cyc_Vcgen_Env*_T413;struct Cyc_Session_Session*_T414;struct Cyc_Vcgen_Env*_T415;struct Cyc_Vcgen_Env*_T416;void**_T417;struct Cyc_Vcgen_Env*_T418;struct Cyc_Session_Session*_T419;struct Cyc_Vcgen_Env*_T41A;void**_T41B;void**_T41C;struct Cyc_Vcgen_Env*_T41D;struct _tuple13 _T41E;struct _tuple13 _T41F;struct Cyc_Vcgen_Env*_T420;struct Cyc_Session_Session*_T421;struct _tuple13 _T422;_Bool _T423;struct Cyc_Vcgen_Env*_T424;struct Cyc_Vcgen_Env*_T425;struct Cyc_Vcgen_Env*_T426;struct Cyc_Vcgen_Env*_T427;struct Cyc_Vcgen_Env*_T428;struct Cyc_Absyn_Exp*_T429;struct Cyc_AssnDef_AssnMap _T42A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T42B;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T42C;struct Cyc_AssnDef_AssnMap _T42D;struct Cyc_Vcgen_Env*_T42E;struct Cyc_Vcgen_Env*_T42F;struct Cyc_Vcgen_Env*_T430;struct Cyc_Session_Session*_T431;struct Cyc_AssnDef_AssnMap _T432;void*_T433;struct Cyc_AssnDef_AssnMap _T434;void*_T435;_Bool _T436;struct Cyc_String_pa_PrintArg_struct _T437;struct Cyc_Vcgen_Env*_T438;struct Cyc_Session_Session*_T439;struct Cyc_AssnDef_AssnMap _T43A;void*_T43B;struct Cyc_String_pa_PrintArg_struct _T43C;struct Cyc_Vcgen_Env*_T43D;struct Cyc_Session_Session*_T43E;struct Cyc_AssnDef_AssnMap _T43F;struct Cyc_Vcgen_Env*_T440;struct Cyc_Session_Session*_T441;struct Cyc_Warn_Context*_T442;struct Cyc_Absyn_Exp*_T443;unsigned _T444;struct _fat_ptr _T445;struct _fat_ptr _T446;struct _tuple13 _T447;struct Cyc_Vcgen_Env*_T448;struct Cyc_Session_Session*_T449;struct Cyc_AssnDef_AssnMap _T44A;struct Cyc_AssnDef_AssnMap _T44B;void*_T44C;struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T44D;_Bool*_T44E;struct Cyc_Vcgen_Env*_T44F;struct Cyc_Session_Session*_T450;struct Cyc_AssnDef_AssnMap _T451;void*_T452;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T453;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T454;void*_T455;_Bool _T456;_Bool _T457;_Bool*_T458;_Bool*_T459;_Bool*_T45A;_Bool _T45B;struct Cyc_Warn_String_Warn_Warg_struct _T45C;struct Cyc_Warn_Exp_Warn_Warg_struct _T45D;struct Cyc_Warn_String_Warn_Warg_struct _T45E;struct Cyc_Vcgen_Env*_T45F;struct Cyc_Session_Session*_T460;struct Cyc_Warn_Context*_T461;struct Cyc_Absyn_Exp*_T462;unsigned _T463;struct _fat_ptr _T464;struct Cyc_Vcgen_Env*_T465;struct Cyc_Session_Session*_T466;void*_T467;struct _tuple13 _T468;struct Cyc_Vcgen_Env*_T469;struct Cyc_Vcgen_Env*_T46A;struct Cyc_Vcgen_Env*_T46B;struct Cyc_Vcgen_Env*_T46C;struct Cyc_Vcgen_Env*_T46D;struct Cyc_Absyn_Exp*_T46E;struct Cyc_AssnDef_AssnMap _T46F;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T470;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T471;struct Cyc_AssnDef_AssnMap _T472;struct Cyc_Vcgen_Env*_T473;struct Cyc_Vcgen_Env*_T474;struct Cyc_Vcgen_Env*_T475;struct Cyc_Session_Session*_T476;struct Cyc_AssnDef_AssnMap _T477;void*_T478;struct Cyc_AssnDef_AssnMap _T479;void*_T47A;_Bool _T47B;struct Cyc_String_pa_PrintArg_struct _T47C;struct Cyc_Vcgen_Env*_T47D;struct Cyc_Session_Session*_T47E;struct Cyc_AssnDef_AssnMap _T47F;struct Cyc_String_pa_PrintArg_struct _T480;struct Cyc_Vcgen_Env*_T481;struct Cyc_Session_Session*_T482;struct Cyc_AssnDef_AssnMap _T483;struct Cyc_Vcgen_Env*_T484;struct Cyc_Session_Session*_T485;struct Cyc_Warn_Context*_T486;struct Cyc_Absyn_Exp*_T487;unsigned _T488;struct _fat_ptr _T489;struct _fat_ptr _T48A;struct _tuple13 _T48B;_T0= e;{
# 1051
void*_T48C=_T0->r;struct Cyc_Absyn_MallocInfo _T48D;struct Cyc_Absyn_Datatypefield*_T48E;struct Cyc_Absyn_Datatypedecl*_T48F;_Bool _T490;_Bool _T491;struct _fat_ptr*_T492;struct Cyc_Absyn_Exp*_T493;enum Cyc_Absyn_Incrementor _T494;struct Cyc_Absyn_Exp*_T495;void*_T496;enum Cyc_Absyn_Primop _T497;void*_T498;struct _fat_ptr _T499;union Cyc_Absyn_Cnst _T49A;_T1= (int*)_T48C;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T48C;_T49A= _T49B->f1;}{union Cyc_Absyn_Cnst c=_T49A;_T3= env;_T4= _T3->sess;_T5= e;{
# 1053
struct _tuple18 _T49B=Cyc_Evexp_eval_const_uint_exp(_T4,_T5);_Bool _T49C;unsigned _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{unsigned cn=_T49D;_Bool known=_T49C;_T6= known;
if(!_T6)goto _TLA4;{struct _tuple13 _T49E;_T8= env;_T9= _T8->sess;_TA= cn;
({__typeof__(Cyc_AssnDef_uint(_T9,_TA))_T49F=Cyc_AssnDef_uint(_T9,_TA);_T49E.f0= _T49F;});_T49E.f1= amin;_T7= _T49E;}return _T7;
# 1057
_TLA4:{struct _tuple13 _T49E;_TC= env;_TD= _TC->sess;_TE= e;({__typeof__(Cyc_AssnDef_cnst(_TD,_TE))_T49F=Cyc_AssnDef_cnst(_TD,_TE);_T49E.f0= _T49F;});_T49E.f1= amin;_TB= _T49E;}return _TB;}}}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T48C;_T499= _T49B->f1;}{struct _fat_ptr s=_T499;_TF= s;_T10= 
# 1059
_tag_fat("print_assn",sizeof(char),11U);_T11= Cyc_strcmp(_TF,_T10);if(_T11!=0)goto _TLA6;_T12= e;_T13= _T12->loc;{
struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_T13);{struct Cyc_String_pa_PrintArg_struct _T49B;_T49B.tag= 0;
_T49B.f1= seg_str;_T14= _T49B;}{struct Cyc_String_pa_PrintArg_struct _T49B=_T14;{struct Cyc_String_pa_PrintArg_struct _T49C;_T49C.tag= 0;_T16= env;_T17= _T16->sess;_T18= amin;_T19= Cyc_AssnDef_assnmap2string(_T17,_T18);({__typeof__(Cyc_Warn_unmark(_T19))_T49D=Cyc_Warn_unmark(_T19);_T49C.f1= _T49D;});_T15= _T49C;}{struct Cyc_String_pa_PrintArg_struct _T49C=_T15;void*_T49D[2];_T49D[0]= & _T49B;_T49D[1]= & _T49C;_T1A= Cyc_stderr;_T1B= _tag_fat("%s: %s\n",sizeof(char),8U);_T1C= _tag_fat(_T49D,sizeof(void*),2);Cyc_fprintf(_T1A,_T1B,_T1C);}}}goto _TLA7;_TLA6: _TLA7: _T1D= s;_T1E= 
# 1063
_tag_fat("print_dag",sizeof(char),10U);_T1F= Cyc_strcmp(_T1D,_T1E);if(_T1F!=0)goto _TLA8;_T20= e;_T21= _T20->loc;{
struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_T21);{struct Cyc_String_pa_PrintArg_struct _T49B;_T49B.tag= 0;
_T49B.f1= seg_str;_T22= _T49B;}{struct Cyc_String_pa_PrintArg_struct _T49B=_T22;{struct Cyc_String_pa_PrintArg_struct _T49C;_T49C.tag= 0;_T24= env;_T25= _T24->sess;_T26= amin;_T27= Cyc_AssnDef_assnmap2dag(_T25,_T26);({__typeof__(Cyc_Warn_unmark(_T27))_T49D=Cyc_Warn_unmark(_T27);_T49C.f1= _T49D;});_T23= _T49C;}{struct Cyc_String_pa_PrintArg_struct _T49C=_T23;void*_T49D[2];_T49D[0]= & _T49B;_T49D[1]= & _T49C;_T28= Cyc_stderr;_T29= _tag_fat("%s: %s\n",sizeof(char),8U);_T2A= _tag_fat(_T49D,sizeof(void*),2);Cyc_fprintf(_T28,_T29,_T2A);}}}goto _TLA9;_TLA8: _TLA9: _T2B= s;_T2C= 
# 1067
_tag_fat("all_paths",sizeof(char),10U);_T2D= Cyc_strcmp(_T2B,_T2C);if(_T2D!=0)goto _TLAA;_T2E= env;
_T2E->widen_paths= (_Bool)0;goto _TLAB;_TLAA: _TLAB: _T2F= s;_T30= 
# 1070
_tag_fat("one_path",sizeof(char),9U);_T31= Cyc_strcmp(_T2F,_T30);if(_T31!=0)goto _TLAC;_T32= env;
_T32->widen_paths= (_Bool)1;goto _TLAD;_TLAC: _TLAD:{struct _tuple13 _T49B;
# 1073
({__typeof__(Cyc_AssnDef_zero())_T49C=Cyc_AssnDef_zero();_T49B.f0= _T49C;});_T49B.f1= amin;_T33= _T49B;}return _T33;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{void*b=_T498;
# 1078
struct Cyc_Absyn_Vardecl*vdopt=Cyc_Vcgen_bind2vardecl(b);
if(vdopt!=0)goto _TLAE;{struct _tuple13 _T49B;_T35= env;_T36= _T35->sess;
({__typeof__(Cyc_AssnDef_fresh_var(_T36,0,0))_T49C=Cyc_AssnDef_fresh_var(_T36,0,0);_T49B.f0= _T49C;});_T49B.f1= amin;_T34= _T49B;}return _T34;_TLAE: {
struct Cyc_Absyn_Vardecl*vd=vdopt;_T37= vd;_T38= _T37->escapes;
if(!_T38)goto _TLB0;_T39= env;_T3A= _T39->sess;_T3B= Cyc_AssnDef_memory;_T3C= amin;{
struct _tuple13 _T49B=Cyc_AssnDef_lookup_var_map(_T3A,_T3B,_T3C);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*mem=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;{struct _tuple13 _T49E;_T3E= env;_T3F= _T3E->sess;_T40= mem;_T41= 
Cyc_Vcgen_myaddr(env,vd);_T42= vd;_T43= _T42->type;({__typeof__(Cyc_AssnDef_select(_T3F,_T40,_T41,_T43))_T49F=Cyc_AssnDef_select(_T3F,_T40,_T41,_T43);_T49E.f0= _T49F;});_T49E.f1= am1;_T3D= _T49E;}return _T3D;}}
# 1086
_TLB0: _T44= vd;_T45= _T44->type;{void*_T49B=Cyc_Absyn_compress(_T45);_T46= (int*)_T49B;_T47= *_T46;if(_T47!=5)goto _TLB2;{struct _tuple13 _T49C;
# 1090
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T49D=Cyc_Vcgen_myaddr(env,vd);_T49C.f0= _T49D;});_T49C.f1= amin;_T48= _T49C;}return _T48;_TLB2: goto _LL63;_LL63:;}_T49= env;_T4A= _T49->sess;_T4B= vd;_T4C= amin;{
# 1094
struct _tuple13 _T49B=Cyc_AssnDef_lookup_var_map(_T4A,_T4B,_T4C);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t=_T49D;struct Cyc_AssnDef_AssnMap am=_T49C;{struct _tuple13 _T49E;
_T49E.f0= t;_T49E.f1= am;_T4D= _T49E;}return _T4D;_T4E= env;_T4F= _T4E->sess;_T50= vd;_T51= amin;_T52= 
Cyc_AssnDef_lookup_var_map(_T4F,_T50,_T51);return _T52;}}}}case 3: _T53= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T48C;_T54= _T53->f2;if(_T54==0)goto _TLB4;_T55= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T48C;_T56= _T55->f2;_T57= (struct Cyc_List_List*)_T56;_T58= _T57->tl;if(_T58!=0)goto _TLB6;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T48C;_T497= _T49B->f1;_T59= _T49B->f2;{struct Cyc_List_List _T49C=*_T59;_T5A= _T49C.hd;_T498= (struct Cyc_Absyn_Exp*)_T5A;}}{enum Cyc_Absyn_Primop p=_T497;struct Cyc_Absyn_Exp*e1=_T498;
# 1100
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t=_T49D;struct Cyc_AssnDef_AssnMap am=_T49C;{struct _tuple13 _T49E;_T5C= env;_T5D= _T5C->sess;_T5E= p;_T5F= t;_T60= e;_T61= _T60->topt;
({__typeof__(Cyc_AssnDef_unop(_T5D,_T5E,_T5F,_T61))_T49F=Cyc_AssnDef_unop(_T5D,_T5E,_T5F,_T61);_T49E.f0= _T49F;});_T49E.f1= am;_T5B= _T49E;}return _T5B;}}_TLB6:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T48C;_T497= _T49B->f1;_T62= _T49B->f2;{struct Cyc_List_List _T49C=*_T62;_T63= _T49C.hd;_T498= (struct Cyc_Absyn_Exp*)_T63;_T64= _T49C.tl;{struct Cyc_List_List _T49D=*_T64;_T65= _T49D.hd;_T496= (struct Cyc_Absyn_Exp*)_T65;}}}{enum Cyc_Absyn_Primop p=_T497;struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_Exp*e2=_T496;
# 1104
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t1=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;
struct _tuple13 _T49E=Cyc_Vcgen_vcgen_rexp(env,e2,am1);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*t2=_T4A0;struct Cyc_AssnDef_AssnMap am2=_T49F;_T66= env;_T67= e;_T68= _T67->topt;_T69= p;_T6A= t1;_T6B= t2;_T6C= am2;_T6D= 
Cyc_Vcgen_vcgen_binop(_T66,_T68,_T69,_T6A,_T6B,_T6C);return _T6D;}}}_TLB4: _T6E= 
# 1108
_tag_fat("vcgen: bad primop",sizeof(char),18U);_T6F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T6E,_T6F);;case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T496= _T49B->f2;_T495= _T49B->f3;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_PrimopOpt*popt=_T496;struct Cyc_Absyn_Exp*e2=_T495;
# 1112
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e2,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t2=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;
struct _tuple13 _T49E=Cyc_Vcgen_vcgen_lexp(env,e1,am1);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*lt=_T4A0;struct Cyc_AssnDef_AssnMap am2=_T49F;
struct Cyc_AssnDef_AssnMap amout;
if(popt==0)goto _TLB8;{
struct _tuple13 _T4A1=Cyc_Vcgen_deref_lterm(env,lt,am2);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*t1=_T4A3;struct Cyc_AssnDef_AssnMap am3=_T4A2;_T70= env;_T71= e;_T72= _T71->topt;_T73= popt;_T74= _T73->v;_T75= t1;_T76= t2;_T77= am3;{
struct _tuple13 _T4A4=Cyc_Vcgen_vcgen_binop(_T70,_T72,_T74,_T75,_T76,_T77);struct Cyc_AssnDef_AssnMap _T4A5;void*_T4A6;_T4A6= _T4A4.f0;_T4A5= _T4A4.f1;{void*t2=_T4A6;struct Cyc_AssnDef_AssnMap am4=_T4A5;
amout= Cyc_Vcgen_do_assign(env,am4,lt,t2);{struct _tuple13 _T4A7;
_T4A7.f0= t2;_T4A7.f1= amout;_T78= _T4A7;}return _T78;}}}}
# 1121
_TLB8: amout= Cyc_Vcgen_do_assign(env,am2,lt,t2);{struct _tuple13 _T4A1;
_T4A1.f0= t2;_T4A1.f1= amout;_T79= _T4A1;}return _T79;}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T494= _T49B->f2;}{struct Cyc_Absyn_Exp*e=_T498;enum Cyc_Absyn_Incrementor i=_T494;
# 1125
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_lexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*lt=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;
struct _tuple13 _T49E=Cyc_Vcgen_deref_lterm(env,lt,am1);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*t1=_T4A0;struct Cyc_AssnDef_AssnMap am2=_T49F;
void*res;void*rvalue;
struct Cyc_AssnDef_AssnMap amout;_T7A= i;_T7B= (int)_T7A;switch(_T7B){case Cyc_Absyn_PostInc: _T7C= env;_T7D= e;_T7E= _T7D->topt;_T7F= t1;_T80= 
# 1131
Cyc_AssnDef_one();_T81= am2;{struct _tuple13 _T4A1=Cyc_Vcgen_vcgen_binop(_T7C,_T7E,0U,_T7F,_T80,_T81);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*t=_T4A3;struct Cyc_AssnDef_AssnMap am=_T4A2;
res= t1;
rvalue= t;
amout= am;goto _LL86;}}case Cyc_Absyn_PreInc: _T82= env;_T83= e;_T84= _T83->topt;_T85= t1;_T86= 
# 1137
Cyc_AssnDef_one();_T87= am2;{struct _tuple13 _T4A1=Cyc_Vcgen_vcgen_binop(_T82,_T84,0U,_T85,_T86,_T87);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*t=_T4A3;struct Cyc_AssnDef_AssnMap am=_T4A2;
rvalue= t;
res= rvalue;
amout= am;goto _LL86;}}case Cyc_Absyn_PostDec: _T88= env;_T89= e;_T8A= _T89->topt;_T8B= t1;_T8C= 
# 1143
Cyc_AssnDef_one();_T8D= am2;{struct _tuple13 _T4A1=Cyc_Vcgen_vcgen_binop(_T88,_T8A,2U,_T8B,_T8C,_T8D);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*t=_T4A3;struct Cyc_AssnDef_AssnMap am=_T4A2;
res= t1;
rvalue= t;
amout= am;goto _LL86;}}case Cyc_Absyn_PreDec: _T8E= env;_T8F= e;_T90= _T8F->topt;_T91= t1;_T92= 
# 1149
Cyc_AssnDef_one();_T93= am2;{struct _tuple13 _T4A1=Cyc_Vcgen_vcgen_binop(_T8E,_T90,2U,_T91,_T92,_T93);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*t=_T4A3;struct Cyc_AssnDef_AssnMap am=_T4A2;
rvalue= t;
res= rvalue;
amout= am;goto _LL86;}}default: _T94= 
# 1155
_tag_fat("vcgen rexp increment_e",sizeof(char),23U);_T95= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T94,_T95);}_LL86:
# 1157
 amout= Cyc_Vcgen_do_assign(env,amout,lt,rvalue);{struct _tuple13 _T4A1;
_T4A1.f0= res;_T4A1.f1= amout;_T96= _T4A1;}return _T96;}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T496= _T49B->f2;_T495= _T49B->f3;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_Exp*e2=_T496;struct Cyc_Absyn_Exp*e3=_T495;
# 1160
struct _tuple20 _T49B=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;struct Cyc_AssnDef_AssnMap _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{struct Cyc_AssnDef_AssnMap amt=_T49D;struct Cyc_AssnDef_AssnMap amf=_T49C;
struct _tuple13 _T49E=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*t1=_T4A0;struct Cyc_AssnDef_AssnMap amt=_T49F;
struct _tuple13 _T4A1=Cyc_Vcgen_vcgen_rexp(env,e3,amf);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*t2=_T4A3;struct Cyc_AssnDef_AssnMap amf=_T4A2;_T97= env;_T98= _T97->sess;_T99= e;_T9A= _T99->topt;{
void*v=Cyc_AssnDef_fresh_var(_T98,0,_T9A);_T9B= env;_T9C= _T9B->sess;_T9D= amt;_T9E= env;_T9F= _T9E->sess;_TA0= v;_TA1= t1;_TA2= 
Cyc_AssnDef_eq(_T9F,_TA0,_TA1);amt= Cyc_AssnDef_and_assnmap_assn(_T9C,_T9D,_TA2);_TA3= env;_TA4= _TA3->sess;_TA5= amf;_TA6= env;_TA7= _TA6->sess;_TA8= v;_TA9= t2;_TAA= 
Cyc_AssnDef_eq(_TA7,_TA8,_TA9);amf= Cyc_AssnDef_and_assnmap_assn(_TA4,_TA5,_TAA);{struct _tuple13 _T4A4;
_T4A4.f0= v;_TAC= env;_TAD= env;_TAE= _TAD->sess;_TAF= amt;_TB0= amf;_TB1= Cyc_AssnDef_or_assnmap_assnmap(_TAE,_TAF,_TB0);({__typeof__(Cyc_Vcgen_may_widen(_TAC,_TB1))_T4A5=Cyc_Vcgen_may_widen(_TAC,_TB1);_T4A4.f1= _T4A5;});_TAB= _T4A4;}return _TAB;}}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T496= _T49B->f2;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_Exp*e2=_T496;
# 1168
struct _tuple20 _T49B=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;struct Cyc_AssnDef_AssnMap _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{struct Cyc_AssnDef_AssnMap amt=_T49D;struct Cyc_AssnDef_AssnMap amf=_T49C;
struct _tuple13 _T49E=Cyc_Vcgen_vcgen_rexp(env,e2,amt);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*t=_T4A0;struct Cyc_AssnDef_AssnMap amt=_T49F;_TB2= env;_TB3= _TB2->sess;_TB4= e;_TB5= _TB4->topt;{
void*v=Cyc_AssnDef_fresh_var(_TB3,0,_TB5);_TB6= env;_TB7= _TB6->sess;_TB8= amt;_TB9= env;_TBA= _TB9->sess;_TBB= v;_TBC= t;_TBD= 
Cyc_AssnDef_eq(_TBA,_TBB,_TBC);amt= Cyc_AssnDef_and_assnmap_assn(_TB7,_TB8,_TBD);_TBE= env;_TBF= _TBE->sess;_TC0= amf;_TC1= env;_TC2= _TC1->sess;_TC3= v;_TC4= 
Cyc_AssnDef_zero();_TC5= Cyc_AssnDef_eq(_TC2,_TC3,_TC4);amf= Cyc_AssnDef_and_assnmap_assn(_TBF,_TC0,_TC5);{struct _tuple13 _T4A1;
_T4A1.f0= v;_TC7= env;_TC8= env;_TC9= _TC8->sess;_TCA= amt;_TCB= amf;_TCC= Cyc_AssnDef_or_assnmap_assnmap(_TC9,_TCA,_TCB);({__typeof__(Cyc_Vcgen_may_widen(_TC7,_TCC))_T4A2=Cyc_Vcgen_may_widen(_TC7,_TCC);_T4A1.f1= _T4A2;});_TC6= _T4A1;}return _TC6;}}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T496= _T49B->f2;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_Exp*e2=_T496;
# 1175
struct _tuple20 _T49B=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;struct Cyc_AssnDef_AssnMap _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{struct Cyc_AssnDef_AssnMap amt=_T49D;struct Cyc_AssnDef_AssnMap amf=_T49C;
struct _tuple13 _T49E=Cyc_Vcgen_vcgen_rexp(env,e2,amf);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*t=_T4A0;struct Cyc_AssnDef_AssnMap amf=_T49F;_TCD= env;_TCE= _TCD->sess;_TCF= e;_TD0= _TCF->topt;{
void*v=Cyc_AssnDef_fresh_var(_TCE,0,_TD0);_TD1= env;_TD2= _TD1->sess;_TD3= amt;_TD4= env;_TD5= _TD4->sess;_TD6= v;_TD7= 
Cyc_AssnDef_zero();_TD8= Cyc_AssnDef_neq(_TD5,_TD6,_TD7);amt= Cyc_AssnDef_and_assnmap_assn(_TD2,_TD3,_TD8);_TD9= env;_TDA= _TD9->sess;_TDB= amf;_TDC= env;_TDD= _TDC->sess;_TDE= v;_TDF= t;_TE0= 
Cyc_AssnDef_eq(_TDD,_TDE,_TDF);amf= Cyc_AssnDef_and_assnmap_assn(_TDA,_TDB,_TE0);{struct _tuple13 _T4A1;
_T4A1.f0= v;_TE2= env;_TE3= env;_TE4= _TE3->sess;_TE5= amt;_TE6= amf;_TE7= Cyc_AssnDef_or_assnmap_assnmap(_TE4,_TE5,_TE6);({__typeof__(Cyc_Vcgen_may_widen(_TE2,_TE7))_T4A2=Cyc_Vcgen_may_widen(_TE2,_TE7);_T4A1.f1= _T4A2;});_TE1= _T4A1;}return _TE1;}}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T496= _T49B->f2;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_Exp*e2=_T496;
# 1182
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;_T49C= _T49B.f1;{struct Cyc_AssnDef_AssnMap am1=_T49C;_TE8= 
Cyc_Vcgen_vcgen_rexp(env,e2,am1);return _TE8;}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T496= _T49B->f2;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_List_List*es=_T496;
# 1185
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*f=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;
struct _tuple19 _T49E=Cyc_Vcgen_vcgen_rexps(env,es,am1);struct Cyc_AssnDef_AssnMap _T49F;struct Cyc_List_List*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{struct Cyc_List_List*ts=_T4A0;struct Cyc_AssnDef_AssnMap am2=_T49F;_TE9= env;_TEA= _TE9->sess;_TEB= Cyc_AssnDef_memory;_TEC= am2;{
struct _tuple13 _T4A1=Cyc_AssnDef_lookup_var_map(_TEA,_TEB,_TEC);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*pre_memory=_T4A3;struct Cyc_AssnDef_AssnMap am2=_T4A2;_TED= e1;_TEE= _TED->topt;{
struct _tuple21 _T4A4=
Cyc_Vcgen_get_requires_and_ensures(_TEE);struct Cyc_Absyn_Vardecl*_T4A5;struct Cyc_AssnDef_ExistAssnFn*_T4A6;struct Cyc_AssnDef_ExistAssnFn*_T4A7;struct Cyc_AssnDef_ExistAssnFn*_T4A8;struct Cyc_AssnDef_ExistAssnFn*_T4A9;struct Cyc_List_List*_T4AA;struct Cyc_List_List*_T4AB;_T4AB= _T4A4.f0;_T4AA= _T4A4.f1;_T4A9= _T4A4.f2;_T4A8= _T4A4.f3;_T4A7= _T4A4.f4;_T4A6= _T4A4.f5;_T4A5= _T4A4.f6;{struct Cyc_List_List*args=_T4AB;struct Cyc_List_List*argvds=_T4AA;struct Cyc_AssnDef_ExistAssnFn*checkopt=_T4A9;struct Cyc_AssnDef_ExistAssnFn*reqopt=_T4A8;struct Cyc_AssnDef_ExistAssnFn*ensopt=_T4A7;struct Cyc_AssnDef_ExistAssnFn*thrwsopt=_T4A6;struct Cyc_Absyn_Vardecl*ret_value=_T4A5;_TEF= env;_TF0= _TEF->sess;_TF1= env;_TF2= _TF1->fn_precond_info;_TF3= e1;_TF4= am2;_TF5= _TF4.assn;_TF6= pre_memory;_TF7= ts;
# 1195
Cyc_Vcgen_insert_fn_precond_info(_TF0,_TF2,_TF3,_TF5,_TF6,_TF7);_TF8= env;_TF9= _TF8->sess;_TFA= e1;{
struct Cyc_AssnDef_ExistAssnFn*fensinfo=Cyc_Vcgen_lookup_fn_summary_info(_TF9,_TFA);_TFB= env;_TFC= _TFB->sess;_TFD= e;_TFE= _TFD->topt;{
# 1201
void*actual_ret=Cyc_AssnDef_fresh_var(_TFC,0,_TFE);
# 1203
struct Cyc_List_List*pre_memory_and_ts;pre_memory_and_ts= _cycalloc(sizeof(struct Cyc_List_List));_TFF= pre_memory_and_ts;_TFF->hd= pre_memory;_T100= pre_memory_and_ts;_T100->tl= ts;
if(reqopt==0)goto _TLBB;_T101= env;_T102= _T101->sess;_T103= reqopt;_T104= pre_memory_and_ts;{
# 1206
void*req_assn=Cyc_AssnDef_existassnfn2assn(_T102,_T103,_T104);_T105= env;_T106= _T105->sess;_T107= am2;_T108= _T107.assn;_T109= req_assn;_T10A= 
Cyc_Vcgen_implies(_T106,_T108,_T109);if(_T10A)goto _TLBD;else{goto _TLBF;}
_TLBF:{struct Cyc_String_pa_PrintArg_struct _T4AC;_T4AC.tag= 0;_T10C= env;_T10D= _T10C->sess;_T10E= am2;
# 1211
({__typeof__(Cyc_AssnDef_assnmap2string(_T10D,_T10E))_T4AD=Cyc_AssnDef_assnmap2string(_T10D,_T10E);_T4AC.f1= _T4AD;});_T10B= _T4AC;}{struct Cyc_String_pa_PrintArg_struct _T4AC=_T10B;{struct Cyc_String_pa_PrintArg_struct _T4AD;_T4AD.tag= 0;_T110= env;_T111= _T110->sess;_T112= req_assn;({__typeof__(Cyc_AssnDef_assn2string(_T111,_T112))_T4AE=Cyc_AssnDef_assn2string(_T111,_T112);_T4AD.f1= _T4AE;});_T10F= _T4AD;}{struct Cyc_String_pa_PrintArg_struct _T4AD=_T10F;void*_T4AE[2];_T4AE[0]= & _T4AC;_T4AE[1]= & _T4AD;_T113= env;_T114= _T113->sess;_T115= _T114->diag;_T116= e;_T117= _T116->loc;_T118= 
# 1210
_tag_fat("current assertion:\n%s\ndoes not satisfy the pre-condition of the function:\n%s\n",sizeof(char),78U);_T119= _tag_fat(_T4AE,sizeof(void*),2);Cyc_Warn_error(_T115,_T117,_T118,_T119);}}goto _TLBE;_TLBD: _TLBE:;}goto _TLBC;_TLBB: _TLBC: _T11A= env;_T11B= _T11A->sess;_T11C= Cyc_AssnDef_memory;{
# 1217
void*new_memory=Cyc_AssnDef_fresh_var(_T11B,_T11C,0);_T11D= env;_T11E= _T11D->sess;_T11F= Cyc_AssnDef_memory;_T120= new_memory;_T121= am2;{
struct Cyc_AssnDef_AssnMap am3=Cyc_AssnDef_update_var_map(_T11E,_T11F,_T120,_T121);_T122= env;_T123= _T122->sess;_T124= 
# 1221
Cyc_Absyn_exn_type();{void*v=Cyc_AssnDef_fresh_var(_T123,0,_T124);
if(thrwsopt==0)goto _TLC0;_T125= env;_T126= _T125->sess;_T127= thrwsopt;{struct Cyc_List_List*_T4AC=_cycalloc(sizeof(struct Cyc_List_List));
# 1224
_T4AC->hd= new_memory;_T4AC->tl= pre_memory_and_ts;_T128= (struct Cyc_List_List*)_T4AC;}{
# 1223
void*throws_assn=
Cyc_AssnDef_existassnfn2assn(_T126,_T127,_T128);_T129= env;_T12A= env;_T12B= _T12A->sess;_T12C= am3;_T12D= throws_assn;_T12E= 
Cyc_AssnDef_and_assnmap_assn(_T12B,_T12C,_T12D);_T12F= v;Cyc_Vcgen_update_try_assnmap(_T129,_T12E,_T12F);}goto _TLC1;
# 1227
_TLC0: Cyc_Vcgen_update_try_assnmap(env,am3,v);_TLC1:
# 1230
 if(ensopt==0)goto _TLC2;_T130= env;_T131= _T130->sess;_T132= ensopt;{struct Cyc_List_List*_T4AC=_cycalloc(sizeof(struct Cyc_List_List));
# 1232
_T4AC->hd= actual_ret;{struct Cyc_List_List*_T4AD=_cycalloc(sizeof(struct Cyc_List_List));_T4AD->hd= new_memory;_T4AD->tl= pre_memory_and_ts;_T134= (struct Cyc_List_List*)_T4AD;}_T4AC->tl= _T134;_T133= (struct Cyc_List_List*)_T4AC;}{
# 1231
void*ens_assn=Cyc_AssnDef_existassnfn2assn(_T131,_T132,_T133);_T135= env;_T136= _T135->sess;_T137= am3;_T138= ens_assn;
# 1233
am3= Cyc_AssnDef_and_assnmap_assn(_T136,_T137,_T138);}goto _TLC3;
_TLC2: if(fensinfo==0)goto _TLC4;_T139= fensinfo;_T13A= _T139->af;_T13B= _T13A->actuals;_T13C= 
Cyc_List_length(_T13B);_T13D= Cyc_List_length(ts);_T13E= _T13D + 3;if(_T13C==_T13E)goto _TLC6;goto _TLC7;
# 1240
_TLC6: _T13F= env;_T140= _T13F->sess;_T141= fensinfo;{struct Cyc_List_List*_T4AC=_cycalloc(sizeof(struct Cyc_List_List));
_T4AC->hd= actual_ret;{struct Cyc_List_List*_T4AD=_cycalloc(sizeof(struct Cyc_List_List));_T4AD->hd= new_memory;_T4AD->tl= pre_memory_and_ts;_T143= (struct Cyc_List_List*)_T4AD;}_T4AC->tl= _T143;_T142= (struct Cyc_List_List*)_T4AC;}{
# 1240
void*ens_assn=Cyc_AssnDef_existassnfn2assn(_T140,_T141,_T142);_T144= env;_T145= _T144->sess;_T146= am3;_T147= ens_assn;
# 1242
am3= Cyc_AssnDef_and_assnmap_assn(_T145,_T146,_T147);}_TLC7: goto _TLC5;_TLC4: _TLC5: _TLC3: _T148= e1;_T149= _T148->topt;_T14A= 
# 1247
_check_null(_T149);_T14B= Cyc_Atts_is_noreturn_fn_type(_T14A);if(!_T14B)goto _TLC8;_T14C= & Cyc_AssnDef_false_assn;_T14D= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T14C;
am3.assn= (void*)_T14D;goto _TLC9;_TLC8: _TLC9:{struct _tuple13 _T4AC;
_T4AC.f0= actual_ret;_T4AC.f1= am3;_T14E= _T4AC;}return _T14E;}}}}}}}}}}}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{struct Cyc_Absyn_Exp*e=_T498;
# 1251
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;
Cyc_Vcgen_update_try_assnmap(env,am1,t);{struct _tuple13 _T49E;_T150= env;_T151= _T150->sess;
({__typeof__(Cyc_AssnDef_fresh_var(_T151,0,0))_T49F=Cyc_AssnDef_fresh_var(_T151,0,0);_T49E.f0= _T49F;});({__typeof__(Cyc_AssnDef_false_assnmap())_T49F=Cyc_AssnDef_false_assnmap();_T49E.f1= _T49F;});_T14F= _T49E;}return _T14F;}}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{struct Cyc_Absyn_Exp*e=_T498;_T152= 
# 1255
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _T152;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{struct Cyc_Absyn_Exp*e=_T498;_T153= 
# 1257
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _T153;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T495= _T49B->f2;_T154= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T48C;_T155= & _T154->f4;_T496= (enum Cyc_Absyn_Coercion*)_T155;}{void*tp=_T498;struct Cyc_Absyn_Exp*e1=_T495;enum Cyc_Absyn_Coercion*coercion=(enum Cyc_Absyn_Coercion*)_T496;_T156= coercion;{
# 1259
enum Cyc_Absyn_Coercion c=*_T156;_T157= 
# 1263
Cyc_Tcutil_is_const_exp(e1);if(!_T157)goto _TLCA;_T158= env;_T159= _T158->sess;_T15A= e;{
struct _tuple18 _T49B=Cyc_Evexp_eval_const_uint_exp(_T159,_T15A);_Bool _T49C;unsigned _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{unsigned cn=_T49D;_Bool known=_T49C;_T15B= known;
if(!_T15B)goto _TLCC;{struct _tuple13 _T49E;_T15D= env;_T15E= _T15D->sess;_T15F= cn;
({__typeof__(Cyc_AssnDef_uint(_T15E,_T15F))_T49F=Cyc_AssnDef_uint(_T15E,_T15F);_T49E.f0= _T49F;});_T49E.f1= amin;_T15C= _T49E;}return _T15C;_TLCC:;}}goto _TLCB;_TLCA: _TLCB: {
# 1268
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t=_T49D;struct Cyc_AssnDef_AssnMap am=_T49C;_T160= env;_T161= _T160->sess;_T162= tp;_T163= e1;_T164= _T163->topt;_T165= 
# 1270
_check_null(_T164);_T166= Cyc_Unify_unify(_T161,_T162,_T165);if(!_T166)goto _TLCE;{struct _tuple13 _T49E;
_T49E.f0= t;_T49E.f1= am;_T167= _T49E;}return _T167;_TLCE:{struct _tuple17 _T49E;
# 1278
({__typeof__(Cyc_Absyn_compress(tp))_T49F=Cyc_Absyn_compress(tp);_T49E.f0= _T49F;});_T169= e1;_T16A= _T169->topt;_T16B= _check_null(_T16A);({__typeof__(Cyc_Absyn_compress(_T16B))_T49F=Cyc_Absyn_compress(_T16B);_T49E.f1= _T49F;});_T168= _T49E;}{struct _tuple17 _T49E=_T168;struct Cyc_Absyn_PtrInfo _T49F;struct Cyc_Absyn_PtrInfo _T4A0;enum Cyc_Absyn_Size_of _T4A1;enum Cyc_Absyn_Sign _T4A2;enum Cyc_Absyn_Size_of _T4A3;enum Cyc_Absyn_Sign _T4A4;struct Cyc_List_List*_T4A5;struct Cyc_Absyn_Vardecl*_T4A6;struct Cyc_AssnDef_ExistAssnFn*_T4A7;_T16C= _T49E.f0;_T16D= (int*)_T16C;_T16E= *_T16D;if(_T16E!=12)goto _TLD0;_T16F= _T49E.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T16F;_T4A7= _T4A8->f3;}_T170= c;_T171= (int)_T170;if(_T171!=1)goto _TLD2;{struct Cyc_AssnDef_ExistAssnFn*af=_T4A7;{struct _tuple13 _T4A8;
# 1282
_T4A8.f0= t;_T4A8.f1= am;_T172= _T4A8;}return _T172;}_TLD2: _T173= _T49E.f1;_T174= (int*)_T173;_T175= *_T174;if(_T175!=12)goto _TLD4;goto _LLCD;_TLD4: _T176= _T49E.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T176;_T4A6= _T4A8->f1;_T4A7= _T4A8->f3;}{struct Cyc_Absyn_Vardecl*vd=_T4A6;struct Cyc_AssnDef_ExistAssnFn*af=_T4A7;_T177= env;_T178= _T177->sess;_T179= 
# 1290
_check_null(af);{struct Cyc_List_List*_T4A8=_cycalloc(sizeof(struct Cyc_List_List));_T4A8->hd= t;_T4A8->tl= 0;_T17A= (struct Cyc_List_List*)_T4A8;}{void*check=Cyc_AssnDef_existassnfn2assn(_T178,_T179,_T17A);_T17B= env;_T17C= _T17B->sess;_T17D= am;_T17E= _T17D.assn;_T17F= check;_T180= 
Cyc_Vcgen_implies(_T17C,_T17E,_T17F);if(_T180)goto _TLD6;else{goto _TLD8;}
_TLD8:{struct Cyc_String_pa_PrintArg_struct _T4A8;_T4A8.tag= 0;_T182= env;_T183= _T182->sess;_T184= check;
# 1294
({__typeof__(Cyc_AssnDef_assn2string(_T183,_T184))_T4A9=Cyc_AssnDef_assn2string(_T183,_T184);_T4A8.f1= _T4A9;});_T181= _T4A8;}{struct Cyc_String_pa_PrintArg_struct _T4A8=_T181;{struct Cyc_String_pa_PrintArg_struct _T4A9;_T4A9.tag= 0;_T186= env;_T187= _T186->sess;_T188= amin;({__typeof__(Cyc_AssnDef_assnmap2string(_T187,_T188))_T4AA=Cyc_AssnDef_assnmap2string(_T187,_T188);_T4A9.f1= _T4AA;});_T185= _T4A9;}{struct Cyc_String_pa_PrintArg_struct _T4A9=_T185;void*_T4AA[2];_T4AA[0]= & _T4A8;_T4AA[1]= & _T4A9;_T189= env;_T18A= _T189->sess;_T18B= _T18A->diag;_T18C= e;_T18D= _T18C->loc;_T18E= 
# 1293
_tag_fat("cannot prove that @subset predicate\n\t%s\nholds from\n\t%s",sizeof(char),55U);_T18F= _tag_fat(_T4AA,sizeof(void*),2);Cyc_Warn_error(_T18B,_T18D,_T18E,_T18F);}}goto _TLD7;_TLD6: _TLD7: _T190= env;_T191= _T190->sess;_T192= am;_T193= _T192.assn;_T194= check;
# 1296
({__typeof__(Cyc_AssnDef_and(_T191,_T193,_T194))_T4A8=Cyc_AssnDef_and(_T191,_T193,_T194);am.assn= _T4A8;});{struct _tuple13 _T4A8;
_T4A8.f0= t;_T4A8.f1= am;_T195= _T4A8;}return _T195;}}_TLD0: _T196= _T49E.f1;_T197= (int*)_T196;_T198= *_T197;if(_T198!=12)goto _TLD9;_LLCD: _T199= _T49E.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T199;_T4A7= _T4A8->f3;}_T19A= c;_T19B= (int)_T19A;if(_T19B!=1)goto _TLDB;{struct Cyc_AssnDef_ExistAssnFn*af=_T4A7;{struct _tuple13 _T4A8;
# 1285
_T4A8.f0= t;_T4A8.f1= am;_T19C= _T4A8;}return _T19C;}_TLDB: _T19D= _T49E.f0;_T19E= (int*)_T19D;_T19F= *_T19E;switch(_T19F){case 0: _T1A0= _T49E.f0;_T1A1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A0;_T1A2= _T1A1->f1;_T1A3= (int*)_T1A2;_T1A4= *_T1A3;if(_T1A4!=1)goto _TLDE;_T1A5= _T49E.f0;_T1A6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A5;_T1A7= _T1A6->f1;_T1A8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1A7;_T1A9= _T1A8->f2;_T1AA= (int)_T1A9;switch(_T1AA){case Cyc_Absyn_Int_sz: goto _LLDD;case Cyc_Absyn_Long_sz: goto _LLDD;case Cyc_Absyn_Size_sz: goto _LLDD;case Cyc_Absyn_IntPtr_sz: goto _LLDD;default: goto _LLDD;}goto _TLDF;_TLDE: goto _LLDD;_TLDF:;case 4: goto _LLDD;default: goto _LLDD;}goto _TLDA;_TLD9: _T1AB= _T49E.f0;_T1AC= (int*)_T1AB;_T1AD= *_T1AC;switch(_T1AD){case 0: _T1AE= _T49E.f0;_T1AF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1AE;_T1B0= _T1AF->f1;_T1B1= (int*)_T1B0;_T1B2= *_T1B1;if(_T1B2!=1)goto _TLE2;_T1B3= _T49E.f0;_T1B4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B3;_T1B5= _T1B4->f1;_T1B6= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1B5;_T1B7= _T1B6->f2;_T1B8= (int)_T1B7;switch(_T1B8){case Cyc_Absyn_Int_sz: _T1B9= _T49E.f1;_T1BA= (int*)_T1B9;_T1BB= *_T1BA;if(_T1BB!=0)goto _TLE5;_T1BC= _T49E.f1;_T1BD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1BC;_T1BE= _T1BD->f1;_T1BF= (int*)_T1BE;_T1C0= *_T1BF;switch(_T1C0){case 5: _T1C1= _T49E.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C1;_T4A5= _T4A8->f2;}{struct Cyc_List_List*tagtps=_T4A5;{struct _tuple13 _T4A8;_T1C3= env;_T1C4= _T1C3->sess;_T1C5= 
# 1302
_check_null(tagtps);_T1C6= _T1C5->hd;_T1C7= e1;_T1C8= _T1C7->loc;_T1C9= Cyc_Absyn_valueof_exp(_T1C6,_T1C8);({__typeof__(Cyc_AssnDef_cnst(_T1C4,_T1C9))_T4A9=Cyc_AssnDef_cnst(_T1C4,_T1C9);_T4A8.f0= _T4A9;});_T4A8.f1= am;_T1C2= _T4A8;}return _T1C2;}case 1: goto _LLD7;default: goto _LLDD;}goto _TLE6;_TLE5: goto _LLDD;_TLE6:;case Cyc_Absyn_Long_sz: _T1CA= _T49E.f1;_T1CB= (int*)_T1CA;_T1CC= *_T1CB;if(_T1CC!=0)goto _TLE8;_T1CD= _T49E.f1;_T1CE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1CD;_T1CF= _T1CE->f1;_T1D0= (int*)_T1CF;_T1D1= *_T1D0;switch(_T1D1){case 5: _T1D2= _T49E.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D2;_T4A5= _T4A8->f2;}{struct Cyc_List_List*tagtps=_T4A5;{struct _tuple13 _T4A8;_T1D4= env;_T1D5= _T1D4->sess;_T1D6= 
# 1305
_check_null(tagtps);_T1D7= _T1D6->hd;_T1D8= e1;_T1D9= _T1D8->loc;_T1DA= Cyc_Absyn_valueof_exp(_T1D7,_T1D9);({__typeof__(Cyc_AssnDef_cnst(_T1D5,_T1DA))_T4A9=Cyc_AssnDef_cnst(_T1D5,_T1DA);_T4A8.f0= _T4A9;});_T4A8.f1= am;_T1D3= _T4A8;}return _T1D3;}case 1: goto _LLD7;default: goto _LLDD;}goto _TLE9;_TLE8: goto _LLDD;_TLE9:;case Cyc_Absyn_Size_sz: _T1DB= _T49E.f1;_T1DC= (int*)_T1DB;_T1DD= *_T1DC;if(_T1DD!=0)goto _TLEB;_T1DE= _T49E.f1;_T1DF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1DE;_T1E0= _T1DF->f1;_T1E1= (int*)_T1E0;_T1E2= *_T1E1;switch(_T1E2){case 5:{struct _tuple13 _T4A8;
# 1309
_T4A8.f0= t;_T4A8.f1= am;_T1E3= _T4A8;}return _T1E3;case 1: goto _LLD7;default: goto _LLDD;}goto _TLEC;_TLEB: goto _LLDD;_TLEC:;default: _T1E4= _T49E.f1;_T1E5= (int*)_T1E4;_T1E6= *_T1E5;if(_T1E6!=0)goto _TLEE;_T1E7= _T49E.f1;_T1E8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1E7;_T1E9= _T1E8->f1;_T1EA= (int*)_T1E9;_T1EB= *_T1EA;if(_T1EB!=1)goto _TLF0;_LLD7: _T1EC= _T49E.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1EC;_T1ED= _T4A8->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4A9=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1ED;_T4A4= _T4A9->f1;_T4A3= _T4A9->f2;}}_T1EE= _T49E.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1EE;_T1EF= _T4A8->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4A9=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1EF;_T4A2= _T4A9->f1;_T4A1= _T4A9->f2;}}{enum Cyc_Absyn_Sign u1=_T4A4;enum Cyc_Absyn_Size_of s1=_T4A3;enum Cyc_Absyn_Sign u2=_T4A2;enum Cyc_Absyn_Size_of s2=_T4A1;_T1F0= s1;_T1F1= (int)_T1F0;_T1F2= s2;_T1F3= (int)_T1F2;
# 1315
if(_T1F1!=_T1F3)goto _TLF2;{struct _tuple13 _T4A8;
_T4A8.f0= t;_T4A8.f1= am;_T1F4= _T4A8;}return _T1F4;_TLF2: goto _LLCA;}_TLF0: _T1F5= _T49E.f0;_T1F6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1F5;_T1F7= _T1F6->f1;_T1F8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1F7;_T1F9= _T1F8->f2;if(_T1F9!=Cyc_Absyn_IntPtr_sz)goto _TLF4;goto _LLDD;_TLF4: goto _LLDD;_TLEE: _T1FA= _T49E.f0;_T1FB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1FA;_T1FC= _T1FB->f1;_T1FD= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1FC;_T1FE= _T1FD->f2;if(_T1FE!=Cyc_Absyn_IntPtr_sz)goto _TLF6;_T1FF= _T49E.f1;_T200= (int*)_T1FF;_T201= *_T200;if(_T201!=4)goto _TLF8;_T202= _T49E.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T202;_T4A0= _T4A8->f1;}{struct Cyc_Absyn_PtrInfo pi=_T4A0;_T203= env;_T204= _T203->sess;_T205= 
# 1319
Cyc_Absyn_bounds_one();_T206= pi;_T207= _T206.ptr_atts;_T208= _T207.bounds;_T209= (_Bool)1;_T20A= Cyc_Tcutil_get_bounds_exp_constrain(_T204,_T205,_T208,_T209);if(_T20A==0)goto _TLFA;{struct _tuple13 _T4A8;
# 1324
_T4A8.f0= t;_T4A8.f1= am;_T20B= _T4A8;}return _T20B;_TLFA: goto _LLCA;}_TLF8: goto _LLDD;_TLF6: goto _LLDD;}goto _TLE3;_TLE2: goto _LLDD;_TLE3:;case 4: _T20C= _T49E.f1;_T20D= (int*)_T20C;_T20E= *_T20D;if(_T20E!=4)goto _TLFC;_T20F= _T49E.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T20F;_T4A0= _T4A8->f1;}_T210= _T49E.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4A8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T210;_T49F= _T4A8->f1;}{struct Cyc_Absyn_PtrInfo p2=_T4A0;struct Cyc_Absyn_PtrInfo p1=_T49F;_T211= env;_T212= _T211->sess;_T213= (_Bool)0;_T214= p1;_T215= _T214.ptr_atts;_T216= _T215.nullable;{
# 1328
_Bool n1=Cyc_Tcutil_force_type2bool(_T212,_T213,_T216);_T217= env;_T218= _T217->sess;_T219= (_Bool)0;_T21A= p2;_T21B= _T21A.ptr_atts;_T21C= _T21B.nullable;{
_Bool n2=Cyc_Tcutil_force_type2bool(_T218,_T219,_T21C);_T21D= env;_T21E= _T21D->sess;_T21F= 
Cyc_Absyn_bounds_one();_T220= p1;_T221= _T220.ptr_atts;_T222= _T221.bounds;_T223= (_Bool)1;{struct Cyc_Absyn_Exp*b1=Cyc_Tcutil_get_bounds_exp_constrain(_T21E,_T21F,_T222,_T223);_T224= env;_T225= _T224->sess;_T226= 
# 1332
Cyc_Absyn_bounds_one();_T227= p2;_T228= _T227.ptr_atts;_T229= _T228.bounds;_T22A= (_Bool)1;{struct Cyc_Absyn_Exp*b2=Cyc_Tcutil_get_bounds_exp_constrain(_T225,_T226,_T229,_T22A);{struct _tuple25 _T4A8;
# 1334
_T4A8.f0= b1;_T4A8.f1= b2;_T22B= _T4A8;}{struct _tuple25 _T4A8=_T22B;_T22C= _T4A8.f0;if(_T22C==0)goto _TLFE;_T22D= _T4A8.f1;if(_T22D==0)goto _TL100;_T22E= env;_T22F= _T22E->pure_exp;if(_T22F)goto _TL102;else{goto _TL104;}_TL104: _T230= n1;
# 1340
if(!_T230)goto _TL105;_T231= n2;if(_T231)goto _TL105;else{goto _TL107;}
_TL107: _T232= env;_T233= _T232->sess;_T234= Cyc_AssnDef_zero();_T235= t;{void*null_check=Cyc_AssnDef_neq(_T233,_T234,_T235);
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T236= exp_checks;
_T236->ctxt= am;_T237= exp_checks;_T238= & Cyc_AssnDef_true_assn;_T239= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T238;_T237->bounds_check= (void*)_T239;_T23A= exp_checks;_T23A->null_check= null_check;_T23B= env;_T23C= _T23B->assn_info;_T23D= e1;_T23E= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T23C,_T23D,_T23E);_T23F= env;_T240= env;_T241= _T240->sess;_T242= am;_T243= env;_T244= _T243->sess;_T245= t;_T246= 
Cyc_AssnDef_zero();_T247= Cyc_AssnDef_eq(_T244,_T245,_T246);_T248= Cyc_AssnDef_and_assnmap_assn(_T241,_T242,_T247);_T249= env;_T24A= _T249->sess;_T24B= 
Cyc_Absyn_exn_type();_T24C= Cyc_AssnDef_fresh_var(_T24A,0,_T24B);
# 1345
Cyc_Vcgen_update_try_assnmap(_T23F,_T248,_T24C);{struct _tuple13 _T4A9;
# 1347
_T4A9.f0= t;_T24E= env;_T24F= _T24E->sess;_T250= am;_T251= null_check;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T24F,_T250,_T251))_T4AA=Cyc_AssnDef_and_assnmap_assn(_T24F,_T250,_T251);_T4A9.f1= _T4AA;});_T24D= _T4A9;}return _T24D;}
# 1349
_TL105:{struct _tuple13 _T4A9;_T4A9.f0= t;_T4A9.f1= am;_T252= _T4A9;}return _T252;_TL102: goto _LLE6;_TL100:{struct _tuple13 _T4A9;
# 1351
_T4A9.f0= t;_T4A9.f1= am;_T253= _T4A9;}return _T253;_TLFE: _T254= _T4A8.f1;if(_T254==0)goto _TL108;_T255= env;_T256= _T255->pure_exp;if(_T256)goto _TL10A;else{goto _TL10C;}_TL10C: _T258= env;_T259= _T258->pure_exp;
# 1356
if(_T259)goto _TL10F;else{goto _TL110;}_TL110: _T25A= n2;if(_T25A)goto _TL10F;else{goto _TL10D;}_TL10F: _T25B= & Cyc_AssnDef_true_assn;_T25C= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T25B;_T257= (void*)_T25C;goto _TL10E;_TL10D: _T25D= env;_T25E= _T25D->sess;_T25F= Cyc_AssnDef_zero();_T260= t;_T257= Cyc_AssnDef_neq(_T25E,_T25F,_T260);_TL10E:{
# 1355
void*null_check=_T257;_T261= env;_T262= 
# 1357
_check_null(b2);_T263= am;{struct _tuple13 _T4A9=Cyc_Vcgen_vcgen_rexp(_T261,_T262,_T263);void*_T4AA;_T4AA= _T4A9.f0;{void*b=_T4AA;_T264= env;_T265= _T264->sess;_T266= (_Bool)0;_T267= p1;_T268= _T267.ptr_atts;_T269= _T268.zero_term;{
# 1366
_Bool zt1=Cyc_Tcutil_force_type2bool(_T265,_T266,_T269);_T26A= env;_T26B= _T26A->sess;_T26C= (_Bool)0;_T26D= p2;_T26E= _T26D.ptr_atts;_T26F= _T26E.zero_term;{
_Bool zt2=Cyc_Tcutil_force_type2bool(_T26B,_T26C,_T26F);_T270= zt1;
if(!_T270)goto _TL111;_T271= zt2;if(_T271)goto _TL111;else{goto _TL113;}
_TL113: _T272= env;_T273= _T272->sess;_T274= b;_T275= Cyc_AssnDef_one();_T276= Cyc_AssnDef_get_term_type(b);b= Cyc_AssnDef_plus(_T273,_T274,_T275,_T276);goto _TL112;_TL111: _TL112: _T277= env;_T278= _T277->sess;_T279= b;_T27A= env;_T27B= _T27A->sess;_T27C= t;_T27D= 
# 1371
Cyc_AssnDef_numelts_term(_T27B,_T27C);{void*bcheck=Cyc_AssnDef_ulte(_T278,_T279,_T27D);
struct Cyc_Vcgen_ExpChecks*exp_checks;exp_checks= _cycalloc(sizeof(struct Cyc_Vcgen_ExpChecks));_T27E= exp_checks;
_T27E->ctxt= am;_T27F= exp_checks;_T27F->bounds_check= bcheck;_T280= exp_checks;_T280->null_check= null_check;_T281= env;_T282= _T281->assn_info;_T283= e1;_T284= exp_checks;
Cyc_Vcgen_insert_exp_checks(_T282,_T283,_T284);_T285= env;_T286= _T285->sess;_T287= null_check;_T288= bcheck;{
void*checks=Cyc_AssnDef_and(_T286,_T287,_T288);_T289= env;_T28A= env;_T28B= _T28A->sess;_T28C= am;_T28D= env;_T28E= _T28D->sess;_T28F= checks;_T290= 
Cyc_AssnDef_not(_T28E,_T28F);_T291= Cyc_AssnDef_and_assnmap_assn(_T28B,_T28C,_T290);_T292= env;_T293= _T292->sess;_T294= 
Cyc_Absyn_exn_type();_T295= Cyc_AssnDef_fresh_var(_T293,0,_T294);
# 1376
Cyc_Vcgen_update_try_assnmap(_T289,_T291,_T295);{struct _tuple13 _T4AB;
# 1378
_T4AB.f0= t;_T297= env;_T298= _T297->sess;_T299= am;_T29A= checks;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T298,_T299,_T29A))_T4AC=Cyc_AssnDef_and_assnmap_assn(_T298,_T299,_T29A);_T4AB.f1= _T4AC;});_T296= _T4AB;}return _T296;}}}}}}}_TL10A: goto _LLE6;_TL108: _LLE6:{struct _tuple13 _T4A9;
# 1380
_T4A9.f0= t;_T4A9.f1= am;_T29B= _T4A9;}return _T29B;;}}}}}}goto _TLFD;_TLFC: goto _LLDD;_TLFD:;default: _LLDD: goto _LLCA;}_TLDA: _LLCA:;}_T29C= env;_T29D= _T29C->pure_exp;
# 1385
if(_T29D)goto _TL116;else{goto _TL117;}_TL117: _T29E= c;_T29F= (int)_T29E;if(_T29F==1)goto _TL116;else{goto _TL114;}
_TL116:{struct _tuple13 _T49E;_T2A1= env;_T2A2= _T2A1->sess;_T2A3= tp;_T2A4= t;({__typeof__(Cyc_AssnDef_cast(_T2A2,_T2A3,_T2A4))_T49F=Cyc_AssnDef_cast(_T2A2,_T2A3,_T2A4);_T49E.f0= _T49F;});_T49E.f1= am;_T2A0= _T49E;}return _T2A0;
# 1389
_TL114: _T2A5= env;_T2A6= amin;_T2A7= env;_T2A8= _T2A7->sess;_T2A9= 
Cyc_Absyn_exn_type();_T2AA= Cyc_AssnDef_fresh_var(_T2A8,0,_T2A9);
# 1389
Cyc_Vcgen_update_try_assnmap(_T2A5,_T2A6,_T2AA);{struct _tuple13 _T49E;
# 1391
_T49E.f0= t;_T49E.f1= am;_T2AB= _T49E;}return _T2AB;}}}}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T495= _T49B->f2;_T493= _T49B->f3;}{struct Cyc_Absyn_Exp*eopt=_T498;struct Cyc_Absyn_Exp*e1=_T495;struct Cyc_Absyn_Exp*qopt=_T493;
# 1394
if(eopt==0)goto _TL118;_T2AC= 
Cyc_Vcgen_vcgen_rexp(env,eopt,amin);amin= _T2AC.f1;goto _TL119;_TL118: _TL119:
 if(qopt==0)goto _TL11A;_T2AD= 
Cyc_Vcgen_vcgen_rexp(env,qopt,amin);amin= _T2AD.f1;goto _TL11B;_TL11A: _TL11B: _T2AE= e1;{
# 1399
void*_T49B=_T2AE->r;struct Cyc_Absyn_Exp*_T49C;struct Cyc_Absyn_Exp*_T49D;struct Cyc_Absyn_Vardecl*_T49E;struct Cyc_List_List*_T49F;_T2AF= (int*)_T49B;_T2B0= *_T2AF;switch(_T2B0){case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T4A0=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T49B;_T49F= _T4A0->f1;}{struct Cyc_List_List*dles=_T49F;
# 1404
struct _tuple13 _T4A0=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T4A1;_T4A1= _T4A0.f1;{struct Cyc_AssnDef_AssnMap amin=_T4A1;_T2B1= env;_T2B2= _T2B1->sess;_T2B3= 
Cyc_List_length(dles);_T2B4= (unsigned)_T2B3;{void*size=Cyc_AssnDef_uint(_T2B2,_T2B4);_T2B5= env;_T2B6= e;_T2B7= env;_T2B8= _T2B7->sess;_T2B9= 
Cyc_List_length(dles);_T2BA= (unsigned)_T2B9;_T2BB= Cyc_AssnDef_uint(_T2B8,_T2BA);_T2BC= e;_T2BD= _T2BC->topt;{void*res=Cyc_Vcgen_myalloc(_T2B5,_T2B6,_T2BB,_T2BD);_T2BE= env;_T2BF= _T2BE->sess;_T2C0= amin;_T2C1= env;_T2C2= _T2C1->sess;_T2C3= env;_T2C4= _T2C3->sess;_T2C5= res;_T2C6= 
# 1408
Cyc_AssnDef_zero();_T2C7= Cyc_AssnDef_neq(_T2C4,_T2C5,_T2C6);_T2C8= env;_T2C9= _T2C8->sess;_T2CA= env;_T2CB= _T2CA->sess;_T2CC= res;_T2CD= 
Cyc_AssnDef_numelts_term(_T2CB,_T2CC);_T2CE= size;_T2CF= Cyc_AssnDef_eq(_T2C9,_T2CD,_T2CE);_T2D0= 
# 1408
Cyc_AssnDef_and(_T2C2,_T2C7,_T2CF);
# 1407
amin= Cyc_AssnDef_and_assnmap_assn(_T2BF,_T2C0,_T2D0);{struct _tuple13 _T4A2;
# 1412
_T4A2.f0= res;_T4A2.f1= amin;_T2D1= _T4A2;}return _T2D1;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T4A0=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T49B;_T49E= _T4A0->f1;_T49D= _T4A0->f2;_T49C= _T4A0->f3;}{struct Cyc_Absyn_Vardecl*vd=_T49E;struct Cyc_Absyn_Exp*e1=_T49D;struct Cyc_Absyn_Exp*e2=_T49C;_T2D2= env;_T2D3= vd;_T2D4= e1;_T2D5= e2;_T2D6= e;_T2D7= _T2D6->topt;_T2D8= 
# 1414
_check_null(_T2D7);_T2D9= amin;{struct _tuple13 _T4A0=Cyc_Vcgen_vcgen_comprehension(_T2D2,_T2D3,_T2D4,_T2D5,_T2D8,_T2D9);struct Cyc_AssnDef_AssnMap _T4A1;void*_T4A2;_T4A2= _T4A0.f0;_T4A1= _T4A0.f1;{void*res=_T4A2;struct Cyc_AssnDef_AssnMap amin=_T4A1;_T2DA= env;_T2DB= _T2DA->sess;_T2DC= amin;_T2DD= env;_T2DE= _T2DD->sess;_T2DF= res;_T2E0= 
Cyc_AssnDef_zero();_T2E1= Cyc_AssnDef_neq(_T2DE,_T2DF,_T2E0);amin= Cyc_AssnDef_and_assnmap_assn(_T2DB,_T2DC,_T2E1);{struct _tuple13 _T4A3;
_T4A3.f0= res;_T4A3.f1= amin;_T2E2= _T4A3;}return _T2E2;}}}default:  {
# 1418
struct _tuple13 _T4A0=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T4A1;void*_T4A2;_T4A2= _T4A0.f0;_T4A1= _T4A0.f1;{void*t=_T4A2;struct Cyc_AssnDef_AssnMap amin=_T4A1;_T2E3= env;_T2E4= e;_T2E5= 
Cyc_AssnDef_one();_T2E6= e;_T2E7= _T2E6->topt;{void*res=Cyc_Vcgen_myalloc(_T2E3,_T2E4,_T2E5,_T2E7);_T2E8= env;_T2E9= _T2E8->sess;_T2EA= Cyc_AssnDef_memory;_T2EB= amin;{
struct _tuple13 _T4A3=Cyc_AssnDef_lookup_var_map(_T2E9,_T2EA,_T2EB);struct Cyc_AssnDef_AssnMap _T4A4;void*_T4A5;_T4A5= _T4A3.f0;_T4A4= _T4A3.f1;{void*mem=_T4A5;struct Cyc_AssnDef_AssnMap amin=_T4A4;_T2EC= env;_T2ED= _T2EC->sess;_T2EE= amin;_T2EF= env;_T2F0= _T2EF->sess;_T2F1= env;_T2F2= _T2F1->sess;_T2F3= env;_T2F4= _T2F3->sess;_T2F5= mem;_T2F6= res;_T2F7= e1;_T2F8= _T2F7->topt;_T2F9= 
# 1423
Cyc_AssnDef_select(_T2F4,_T2F5,_T2F6,_T2F8);_T2FA= t;_T2FB= Cyc_AssnDef_eq(_T2F2,_T2F9,_T2FA);_T2FC= env;_T2FD= _T2FC->sess;_T2FE= res;_T2FF= 
Cyc_AssnDef_zero();_T300= Cyc_AssnDef_neq(_T2FD,_T2FE,_T2FF);_T301= 
# 1423
Cyc_AssnDef_and(_T2F0,_T2FB,_T300);
# 1421
amin= Cyc_AssnDef_and_assnmap_assn(_T2ED,_T2EE,_T301);{struct _tuple13 _T4A6;
# 1425
_T4A6.f0= res;_T4A6.f1= amin;_T302= _T4A6;}return _T302;}}}}}};}}case 31: goto _LL28;case 32: _LL28: goto _LL2A;case 17: _LL2A: goto _LL2C;case 18: _LL2C: goto _LL2E;case 38: _LL2E: goto _LL30;case 19: _LL30: _T303= env;_T304= _T303->sess;_T305= e;{
# 1433
struct _tuple18 _T49B=Cyc_Evexp_eval_const_uint_exp(_T304,_T305);_Bool _T49C;unsigned _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{unsigned cn=_T49D;_Bool known=_T49C;_T306= known;
if(!_T306)goto _TL11D;{struct _tuple13 _T49E;_T308= env;_T309= _T308->sess;_T30A= cn;
({__typeof__(Cyc_AssnDef_uint(_T309,_T30A))_T49F=Cyc_AssnDef_uint(_T309,_T30A);_T49E.f0= _T49F;});_T49E.f1= amin;_T307= _T49E;}return _T307;_TL11D:{struct _tuple13 _T49E;_T30C= env;_T30D= _T30C->sess;_T30E= e;
({__typeof__(Cyc_AssnDef_cnst(_T30D,_T30E))_T49F=Cyc_AssnDef_cnst(_T30D,_T30E);_T49E.f0= _T49F;});_T49E.f1= amin;_T30B= _T49E;}return _T30B;}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T492= _T49B->f2;_T491= _T49B->f3;_T490= _T49B->f4;}{struct Cyc_Absyn_Exp*e1=_T498;struct _fat_ptr*f=_T492;_Bool is_tagged=_T491;_Bool is_read=_T490;
# 1438
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t=_T49D;struct Cyc_AssnDef_AssnMap amin=_T49C;_T30F= e1;_T310= _T30F->topt;_T311= 
_check_null(_T310);_T312= f;{int i=Cyc_CfFlowInfo_get_field_index(_T311,_T312);_T313= env;_T314= _T313->pure_exp;
# 1441
if(_T314)goto _TL11F;else{goto _TL121;}_TL121: _T315= is_tagged;if(!_T315)goto _TL11F;_T316= is_read;if(!_T316)goto _TL11F;_T317= env;_T318= _T317->sess;_T319= env;_T31A= _T319->sess;_T31B= t;_T31C= 
# 1443
Cyc_AssnDef_tagof_tm(_T31A,_T31B);_T31D= env;_T31E= _T31D->sess;_T31F= i;_T320= (unsigned)_T31F;_T321= Cyc_AssnDef_uint(_T31E,_T320);{void*ck=Cyc_AssnDef_eq(_T318,_T31C,_T321);_T322= env;_T323= env;_T324= _T323->sess;_T325= amin;_T326= env;_T327= _T326->sess;_T328= ck;_T329= 
Cyc_AssnDef_not(_T327,_T328);_T32A= Cyc_AssnDef_and_assnmap_assn(_T324,_T325,_T329);_T32B= env;_T32C= _T32B->sess;_T32D= 
Cyc_Absyn_exn_type();_T32E= Cyc_AssnDef_fresh_var(_T32C,0,_T32D);
# 1444
Cyc_Vcgen_update_try_assnmap(_T322,_T32A,_T32E);_T32F= env;_T330= _T32F->sess;_T331= amin;_T332= ck;
# 1446
amin= Cyc_AssnDef_and_assnmap_assn(_T330,_T331,_T332);}goto _TL120;_TL11F: _TL120:{struct _tuple13 _T49E;_T334= env;_T335= _T334->sess;_T336= t;_T337= i;_T338= (unsigned)_T337;_T339= e;_T33A= _T339->topt;
# 1448
({__typeof__(Cyc_AssnDef_proj(_T335,_T336,_T338,_T33A))_T49F=Cyc_AssnDef_proj(_T335,_T336,_T338,_T33A);_T49E.f0= _T49F;});_T49E.f1= amin;_T333= _T49E;}return _T333;}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T492= _T49B->f2;}{struct Cyc_Absyn_Exp*e1=_T498;struct _fat_ptr*f=_T492;_T33B= e1;_T33C= _T33B->topt;_T33D= 
# 1451
_check_null(_T33C);_T33E= f;{int i=Cyc_CfFlowInfo_get_field_index(_T33D,_T33E);
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t=_T49D;struct Cyc_AssnDef_AssnMap am=_T49C;_T33F= env;_T340= Cyc_Absyn_sint_type;_T341= env;_T342= _T341->sess;_T343= t;_T344= 
Cyc_AssnDef_tagof_tm(_T342,_T343);_T345= env;_T346= _T345->sess;_T347= i;_T348= (unsigned)_T347;_T349= 
Cyc_AssnDef_uint(_T346,_T348);_T34A= am;_T34B= 
# 1453
Cyc_Vcgen_vcgen_binop(_T33F,_T340,5U,_T344,_T349,_T34A);return _T34B;}}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{struct Cyc_Absyn_Exp*e1=_T498;_T34C= 
# 1456
Cyc_Vcgen_vcgen_lexp(env,e1,amin);return _T34C;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{struct Cyc_Absyn_Exp*e1=_T498;_T34D= env;_T34E= e1;_T34F= 
# 1458
Cyc_Vcgen_zero_exp();_T350= amin;{struct _tuple24 _T49B=Cyc_Vcgen_vcgen_deref(_T34D,_T34E,_T34F,_T350);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f2;{void*t1=_T49D;struct Cyc_AssnDef_AssnMap amin=_T49C;_T351= env;_T352= _T351->sess;_T353= Cyc_AssnDef_memory;_T354= amin;{
struct _tuple13 _T49E=Cyc_AssnDef_lookup_var_map(_T352,_T353,_T354);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*mem=_T4A0;struct Cyc_AssnDef_AssnMap amin=_T49F;{struct _tuple13 _T4A1;_T356= env;_T357= _T356->sess;_T358= mem;_T359= t1;_T35A= e;_T35B= _T35A->topt;
({__typeof__(Cyc_AssnDef_select(_T357,_T358,_T359,_T35B))_T4A2=Cyc_AssnDef_select(_T357,_T358,_T359,_T35B);_T4A1.f0= _T4A2;});_T4A1.f1= amin;_T355= _T4A1;}return _T355;}}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T492= _T49B->f2;_T491= _T49B->f3;_T490= _T49B->f4;}{struct Cyc_Absyn_Exp*e1=_T498;struct _fat_ptr*f=_T492;_Bool is_tagged=_T491;_Bool is_read=_T490;_T35C= env;_T35D= e1;_T35E= 
# 1462
Cyc_Vcgen_zero_exp();_T35F= amin;{struct _tuple24 _T49B=Cyc_Vcgen_vcgen_deref(_T35C,_T35D,_T35E,_T35F);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f2;{void*t1=_T49D;struct Cyc_AssnDef_AssnMap amin=_T49C;_T360= e1;_T361= _T360->topt;_T362= 
_check_null(_T361);_T363= Cyc_Tcutil_pointer_elt_type(_T362);_T364= f;{int i=Cyc_CfFlowInfo_get_field_index(_T363,_T364);_T365= env;_T366= _T365->sess;_T367= Cyc_AssnDef_memory;_T368= amin;{
struct _tuple13 _T49E=Cyc_AssnDef_lookup_var_map(_T366,_T367,_T368);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*mem=_T4A0;struct Cyc_AssnDef_AssnMap amin=_T49F;_T369= env;_T36A= _T369->pure_exp;
if(_T36A)goto _TL122;else{goto _TL124;}_TL124: _T36B= is_tagged;if(!_T36B)goto _TL122;_T36C= is_read;if(!_T36C)goto _TL122;_T36D= env;_T36E= _T36D->sess;_T36F= env;_T370= _T36F->sess;_T371= env;_T372= _T371->sess;_T373= mem;_T374= t1;_T375= 
Cyc_AssnDef_select(_T372,_T373,_T374,0);_T376= Cyc_AssnDef_tagof_tm(_T370,_T375);_T377= env;_T378= _T377->sess;_T379= i;_T37A= (unsigned)_T379;_T37B= 
Cyc_AssnDef_uint(_T378,_T37A);{
# 1466
void*ck=Cyc_AssnDef_eq(_T36E,_T376,_T37B);_T37C= env;_T37D= env;_T37E= _T37D->sess;_T37F= amin;_T380= env;_T381= _T380->sess;_T382= ck;_T383= 
# 1468
Cyc_AssnDef_not(_T381,_T382);_T384= Cyc_AssnDef_and_assnmap_assn(_T37E,_T37F,_T383);_T385= env;_T386= _T385->sess;_T387= 
Cyc_Absyn_exn_type();_T388= Cyc_AssnDef_fresh_var(_T386,0,_T387);
# 1468
Cyc_Vcgen_update_try_assnmap(_T37C,_T384,_T388);_T389= env;_T38A= _T389->sess;_T38B= amin;_T38C= ck;
# 1470
amin= Cyc_AssnDef_and_assnmap_assn(_T38A,_T38B,_T38C);}goto _TL123;_TL122: _TL123: _T38D= e1;_T38E= _T38D->topt;_T38F= 
# 1472
_check_null(_T38E);{void*elt_type=Cyc_Tcutil_pointer_elt_type(_T38F);{struct _tuple13 _T4A1;_T391= env;_T392= _T391->sess;_T393= env;_T394= _T393->sess;_T395= mem;_T396= t1;_T397= elt_type;_T398= 
Cyc_AssnDef_select(_T394,_T395,_T396,_T397);_T399= i;_T39A= (unsigned)_T399;_T39B= e;_T39C= _T39B->topt;({__typeof__(Cyc_AssnDef_proj(_T392,_T398,_T39A,_T39C))_T4A2=Cyc_AssnDef_proj(_T392,_T398,_T39A,_T39C);_T4A1.f0= _T4A2;});_T4A1.f1= amin;_T390= _T4A1;}return _T390;}}}}}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T495= _T49B->f2;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_Exp*e2=_T495;
# 1475
struct _tuple24 _T49B=Cyc_Vcgen_vcgen_deref(env,e1,e2,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;void*_T49E;_T49E= _T49B.f0;_T49D= _T49B.f1;_T49C= _T49B.f2;{void*t1=_T49E;void*t2=_T49D;struct Cyc_AssnDef_AssnMap amin=_T49C;_T39D= env;_T39E= _T39D->sess;_T39F= Cyc_AssnDef_memory;_T3A0= amin;{
struct _tuple13 _T49F=Cyc_AssnDef_lookup_var_map(_T39E,_T39F,_T3A0);struct Cyc_AssnDef_AssnMap _T4A0;void*_T4A1;_T4A1= _T49F.f0;_T4A0= _T49F.f1;{void*mem=_T4A1;struct Cyc_AssnDef_AssnMap amin=_T4A0;{struct _tuple13 _T4A2;_T3A2= env;_T3A3= _T3A2->sess;_T3A4= mem;_T3A5= env;_T3A6= _T3A5->sess;_T3A7= t1;_T3A8= t2;_T3A9= 
Cyc_AssnDef_plus(_T3A6,_T3A7,_T3A8,0);_T3AA= e;_T3AB= _T3AA->topt;({__typeof__(Cyc_AssnDef_select(_T3A3,_T3A4,_T3A9,_T3AB))_T4A3=Cyc_AssnDef_select(_T3A3,_T3A4,_T3A9,_T3AB);_T4A2.f0= _T4A3;});_T4A2.f1= amin;_T3A1= _T4A2;}return _T3A1;}}}}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T48F= _T49B->f2;_T48E= _T49B->f3;}{struct Cyc_List_List*es=_T498;struct Cyc_Absyn_Datatypedecl*dd=_T48F;struct Cyc_Absyn_Datatypefield*df=_T48E;
# 1479
struct _tuple19 _T49B=Cyc_Vcgen_vcgen_rexps(env,es,amin);struct Cyc_AssnDef_AssnMap _T49C;struct Cyc_List_List*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{struct Cyc_List_List*ts=_T49D;struct Cyc_AssnDef_AssnMap amin=_T49C;
unsigned i=Cyc_Vcgen_datatype_constructor_index(dd,df);{struct _tuple13 _T49E;_T3AD= env;_T3AE= _T3AD->sess;_T3AF= i;_T3B0= ts;_T3B1= e;_T3B2= _T3B1->topt;
({__typeof__(Cyc_AssnDef_datatype_aggr(_T3AE,_T3AF,_T3B0,_T3B2))_T49F=Cyc_AssnDef_datatype_aggr(_T3AE,_T3AF,_T3B0,_T3B2);_T49E.f0= _T49F;});_T49E.f1= amin;_T3AC= _T49E;}return _T3AC;}}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f2;}{struct Cyc_List_List*dles=_T498;_T498= dles;goto _LL42;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}_LL42: {struct Cyc_List_List*dles=_T498;_T498= dles;goto _LL44;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f2;}_LL44: {struct Cyc_List_List*dles=_T498;
# 1489
_TL128: if(dles!=0)goto _TL126;else{goto _TL127;}
_TL126: _T3B3= dles;_T3B4= _T3B3->hd;{struct _tuple26*_T49B=(struct _tuple26*)_T3B4;struct Cyc_Absyn_Exp*_T49C;{struct _tuple26 _T49D=*_T49B;_T49C= _T49D.f1;}{struct Cyc_Absyn_Exp*e=_T49C;_T3B5= 
Cyc_Vcgen_vcgen_rexp(env,e,amin);amin= _T3B5.f1;}}_T3B6= dles;
# 1489
dles= _T3B6->tl;goto _TL128;_TL127:{struct _tuple13 _T49B;_T3B8= env;_T3B9= _T3B8->sess;
# 1493
({__typeof__(Cyc_AssnDef_fresh_var(_T3B9,0,0))_T49C=Cyc_AssnDef_fresh_var(_T3B9,0,0);_T49B.f0= _T49C;});_T49B.f1= amin;_T3B7= _T49B;}return _T3B7;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f3;}{struct Cyc_List_List*dles=_T498;_T498= dles;goto _LL48;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f3;}_LL48: {struct Cyc_List_List*dles=_T498;_T3BA= e;_T3BB= _T3BA->topt;{
# 1497
void*atype=_check_null(_T3BB);
struct _tuple22 _T49B=Cyc_Vcgen_get_aggr_info(atype);enum Cyc_Absyn_AggrKind _T49C;_Bool _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{_Bool is_tagged=_T49D;enum Cyc_Absyn_AggrKind ak=_T49C;
struct Cyc_List_List*dlvs=0;
unsigned tag=0U;
_TL12C: if(dles!=0)goto _TL12A;else{goto _TL12B;}
_TL12A: _T3BC= dles;_T3BD= _T3BC->hd;{struct _tuple26*_T49E=(struct _tuple26*)_T3BD;struct Cyc_Absyn_Exp*_T49F;struct Cyc_List_List*_T4A0;{struct _tuple26 _T4A1=*_T49E;_T4A0= _T4A1.f0;_T49F= _T4A1.f1;}{struct Cyc_List_List*dl=_T4A0;struct Cyc_Absyn_Exp*e=_T49F;
struct _tuple13 _T4A1=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*v=_T4A3;struct Cyc_AssnDef_AssnMap a=_T4A2;
amin= a;{struct _fat_ptr*_T4A4;if(dl==0)goto _TL12D;_T3BE= dl;_T3BF= (struct Cyc_List_List*)_T3BE;_T3C0= _T3BF->hd;_T3C1= (int*)_T3C0;_T3C2= *_T3C1;if(_T3C2!=1)goto _TL12F;_T3C3= dl;_T3C4= (struct Cyc_List_List*)_T3C3;_T3C5= _T3C4->tl;if(_T3C5!=0)goto _TL131;_T3C6= dl;{struct Cyc_List_List _T4A5=*_T3C6;_T3C7= _T4A5.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T4A6=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T3C7;_T4A4= _T4A6->f1;}}{struct _fat_ptr*f=_T4A4;
# 1507
int i=Cyc_CfFlowInfo_get_field_index(atype,f);_T3C8= i;
tag= (unsigned)_T3C8;{struct Cyc_List_List*_T4A5=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T4A6=_cycalloc(sizeof(struct _tuple23));
_T4A6->f0= i;_T4A6->f1= v;_T3CA= (struct _tuple23*)_T4A6;}_T4A5->hd= _T3CA;_T4A5->tl= dlvs;_T3C9= (struct Cyc_List_List*)_T4A5;}dlvs= _T3C9;goto _LL128;}_TL131: goto _LL12B;_TL12F: goto _LL12B;_TL12D: _LL12B: _T3CB= 
# 1512
_tag_fat("no field name in designator!",sizeof(char),29U);_T3CC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3CB,_T3CC);_LL128:;}}}}_T3CD= dles;
# 1501
dles= _T3CD->tl;goto _TL12C;_TL12B: _T3CE= & Cyc_Vcgen_cmp_index__fn;_T3CF= dlvs;
# 1515
dlvs= Cyc_List_rimp_merge_sort(_T3CE,_T3CF);_T3D0= & Cyc_Vcgen_index_term__fn;_T3D1= dlvs;{
struct Cyc_List_List*vs=Cyc_List_map(_T3D0,_T3D1);_T3D3= ak;_T3D4= (int)_T3D3;
if(_T3D4!=1)goto _TL133;_T3D5= env;_T3D6= _T3D5->sess;_T3D7= tag;_T3D8= vs;_T3D9= e;_T3DA= _T3D9->topt;_T3D2= Cyc_AssnDef_union_aggr(_T3D6,_T3D7,_T3D8,_T3DA);goto _TL134;_TL133: _T3DB= env;_T3DC= _T3DB->sess;_T3DD= vs;_T3DE= e;_T3DF= _T3DE->topt;_T3D2= 
Cyc_AssnDef_struct_aggr(_T3DC,_T3DD,_T3DF);_TL134: {
# 1517
void*res=_T3D2;{struct _tuple13 _T49E;
# 1519
_T49E.f0= res;_T49E.f1= amin;_T3E0= _T49E;}return _T3E0;}}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T495= _T49B->f2;_T493= _T49B->f3;}{struct Cyc_Absyn_Vardecl*vd=_T498;struct Cyc_Absyn_Exp*e1=_T495;struct Cyc_Absyn_Exp*e2=_T493;_T3E1= env;_T3E2= vd;_T3E3= e1;_T3E4= e2;_T3E5= e;_T3E6= _T3E5->topt;_T3E7= 
# 1521
_check_null(_T3E6);_T3E8= amin;_T3E9= Cyc_Vcgen_vcgen_comprehension(_T3E1,_T3E2,_T3E3,_T3E4,_T3E7,_T3E8);return _T3E9;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{struct Cyc_Absyn_Exp*e=_T498;{struct _tuple13 _T49B;_T3EB= env;_T3EC= _T3EB->sess;
# 1523
({__typeof__(Cyc_AssnDef_fresh_var(_T3EC,0,0))_T49C=Cyc_AssnDef_fresh_var(_T3EC,0,0);_T49B.f0= _T49C;});_T3ED= Cyc_Vcgen_vcgen_rexp(env,e,amin);_T49B.f1= _T3ED.f1;_T3EA= _T49B;}return _T3EA;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T48C;_T48D= _T49B->f1;}{struct Cyc_Absyn_MallocInfo mi=_T48D;_T3EE= mi;_T3EF= _T3EE.rgn;
# 1525
if(_T3EF==0)goto _TL135;_T3F0= env;_T3F1= mi;_T3F2= _T3F1.rgn;_T3F3= amin;_T3F4= 
Cyc_Vcgen_vcgen_rexp(_T3F0,_T3F2,_T3F3);amin= _T3F4.f1;goto _TL136;_TL135: _TL136: _T3F5= env;_T3F6= mi;_T3F7= _T3F6.num_elts;_T3F8= amin;{
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_rexp(_T3F5,_T3F7,_T3F8);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*t=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;_T3F9= env;_T3FA= e;_T3FB= t;_T3FC= e;_T3FD= _T3FC->topt;{
void*res=Cyc_Vcgen_myalloc(_T3F9,_T3FA,_T3FB,_T3FD);_T3FE= env;_T3FF= _T3FE->sess;_T400= am1;_T401= env;_T402= _T401->sess;_T403= env;_T404= _T403->sess;_T405= res;_T406= 
# 1530
Cyc_AssnDef_zero();_T407= Cyc_AssnDef_neq(_T404,_T405,_T406);_T408= env;_T409= _T408->sess;_T40A= env;_T40B= _T40A->sess;_T40C= res;_T40D= 
Cyc_AssnDef_numelts_term(_T40B,_T40C);_T40E= t;_T40F= Cyc_AssnDef_eq(_T409,_T40D,_T40E);_T410= 
# 1530
Cyc_AssnDef_and(_T402,_T407,_T40F);{
# 1529
struct Cyc_AssnDef_AssnMap am2=Cyc_AssnDef_and_assnmap_assn(_T3FF,_T400,_T410);{struct _tuple13 _T49E;
# 1532
_T49E.f0= res;_T49E.f1= am2;_T411= _T49E;}return _T411;}}}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;_T495= _T49B->f2;}{struct Cyc_Absyn_Exp*e1=_T498;struct Cyc_Absyn_Exp*e2=_T495;
# 1535
struct _tuple13 _T49B=Cyc_Vcgen_vcgen_lexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;void*_T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{void*lt1=_T49D;struct Cyc_AssnDef_AssnMap am1=_T49C;
struct _tuple13 _T49E=Cyc_Vcgen_vcgen_lexp(env,e2,am1);struct Cyc_AssnDef_AssnMap _T49F;void*_T4A0;_T4A0= _T49E.f0;_T49F= _T49E.f1;{void*lt2=_T4A0;struct Cyc_AssnDef_AssnMap am2=_T49F;
struct _tuple13 _T4A1=Cyc_Vcgen_deref_lterm(env,lt1,am2);struct Cyc_AssnDef_AssnMap _T4A2;void*_T4A3;_T4A3= _T4A1.f0;_T4A2= _T4A1.f1;{void*t1=_T4A3;struct Cyc_AssnDef_AssnMap am3=_T4A2;
struct _tuple13 _T4A4=Cyc_Vcgen_deref_lterm(env,lt2,am3);struct Cyc_AssnDef_AssnMap _T4A5;void*_T4A6;_T4A6= _T4A4.f0;_T4A5= _T4A4.f1;{void*t2=_T4A6;struct Cyc_AssnDef_AssnMap am4=_T4A5;
struct Cyc_AssnDef_AssnMap am5=Cyc_Vcgen_do_assign(env,am4,lt1,t2);
struct Cyc_AssnDef_AssnMap am6=Cyc_Vcgen_do_assign(env,am5,lt2,t1);{struct _tuple13 _T4A7;_T413= env;_T414= _T413->sess;
({__typeof__(Cyc_AssnDef_fresh_var(_T414,0,0))_T4A8=Cyc_AssnDef_fresh_var(_T414,0,0);_T4A7.f0= _T4A8;});_T4A7.f1= am6;_T412= _T4A7;}return _T412;}}}}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T48C;_T498= _T49B->f1;}{struct Cyc_Absyn_Stmt*s=_T498;_T415= env;{
# 1543
void**old_exp_stmt=_T415->exp_stmt;_T416= env;{void**_T49B=_cycalloc(sizeof(void*));_T418= env;_T419= _T418->sess;
({__typeof__(Cyc_AssnDef_fresh_var(_T419,0,0))_T49C=Cyc_AssnDef_fresh_var(_T419,0,0);*_T49B= _T49C;});_T417= (void**)_T49B;}_T416->exp_stmt= _T417;{
struct Cyc_AssnDef_AssnMap amout=Cyc_Vcgen_vcgen_stmt(env,s,amin);_T41A= env;_T41B= _T41A->exp_stmt;_T41C= 
_check_null(_T41B);{void*t=*_T41C;_T41D= env;
_T41D->exp_stmt= old_exp_stmt;{struct _tuple13 _T49B;
_T49B.f0= t;_T49B.f1= amout;_T41E= _T49B;}return _T41E;}}}}case 39:{struct _tuple13 _T49B;_T420= env;_T421= _T420->sess;
# 1550
({__typeof__(Cyc_AssnDef_fresh_var(_T421,0,0))_T49C=Cyc_AssnDef_fresh_var(_T421,0,0);_T49B.f0= _T49C;});_T49B.f1= amin;_T41F= _T49B;}return _T41F;case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T48C;_T495= _T49B->f1;}{struct Cyc_Absyn_Exp*e=_T495;_T422= 
# 1552
Cyc_Vcgen_vcgen_rexp(env,e,amin);return _T422;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T48C;_T495= _T49B->f1;_T491= _T49B->f2;}_T423= (_Bool)_T491;if(!_T423)goto _TL137;{struct Cyc_Absyn_Exp*e1=_T495;_Bool static_only=_T491;_T424= env;{
# 1554
_Bool old_widen_paths=_T424->widen_paths;_T425= env;{
_Bool old_pure_exp=_T425->pure_exp;_T426= env;
_T426->widen_paths= (_Bool)0;_T427= env;
_T427->pure_exp= (_Bool)1;_T428= env;_T429= e1;{struct Cyc_AssnDef_AssnMap _T49B;_T42B= & Cyc_AssnDef_true_assn;_T42C= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T42B;
_T49B.assn= (void*)_T42C;_T42D= amin;_T49B.map= _T42D.map;_T42A= _T49B;}{struct _tuple20 _T49B=Cyc_Vcgen_vcgen_test(_T428,_T429,_T42A);struct Cyc_AssnDef_AssnMap _T49C;_T49C= _T49B.f0;{struct Cyc_AssnDef_AssnMap amt=_T49C;_T42E= env;
_T42E->widen_paths= old_widen_paths;_T42F= env;
_T42F->pure_exp= old_pure_exp;_T430= env;_T431= _T430->sess;_T432= amin;_T433= _T432.assn;_T434= amt;_T435= _T434.assn;_T436= 
Cyc_Vcgen_implies(_T431,_T433,_T435);if(_T436)goto _TL139;else{goto _TL13B;}
_TL13B:{struct Cyc_String_pa_PrintArg_struct _T49D;_T49D.tag= 0;_T438= env;_T439= _T438->sess;_T43A= amt;_T43B= _T43A.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T439,_T43B))_T49E=Cyc_AssnDef_assn2string(_T439,_T43B);_T49D.f1= _T49E;});_T437= _T49D;}{struct Cyc_String_pa_PrintArg_struct _T49D=_T437;{struct Cyc_String_pa_PrintArg_struct _T49E;_T49E.tag= 0;_T43D= env;_T43E= _T43D->sess;_T43F= amin;({__typeof__(Cyc_AssnDef_assnmap2string(_T43E,_T43F))_T49F=Cyc_AssnDef_assnmap2string(_T43E,_T43F);_T49E.f1= _T49F;});_T43C= _T49E;}{struct Cyc_String_pa_PrintArg_struct _T49E=_T43C;void*_T49F[2];_T49F[0]= & _T49D;_T49F[1]= & _T49E;_T440= env;_T441= _T440->sess;_T442= _T441->diag;_T443= e;_T444= _T443->loc;_T445= 
# 1562
_tag_fat("cannot prove @assert(%s)\nfrom\n %s",sizeof(char),34U);_T446= _tag_fat(_T49F,sizeof(void*),2);Cyc_Warn_error(_T442,_T444,_T445,_T446);}}goto _TL13A;_TL139: _TL13A:{struct _tuple13 _T49D;
# 1565
({__typeof__(Cyc_AssnDef_one())_T49E=Cyc_AssnDef_one();_T49D.f0= _T49E;});_T448= env;_T449= _T448->sess;_T44A= amin;_T44B= amt;_T44C= _T44B.assn;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T449,_T44A,_T44C))_T49E=Cyc_AssnDef_and_assnmap_assn(_T449,_T44A,_T44C);_T49D.f1= _T49E;});_T447= _T49D;}return _T447;}}}}}_TL137:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T48C;_T495= _T49B->f1;_T44D= (struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T48C;_T44E= & _T44D->f3;_T498= (_Bool*)_T44E;}{struct Cyc_Absyn_Exp*e1=_T495;_Bool*do_check=(_Bool*)_T498;
# 1569
struct _tuple20 _T49B=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _T49C;struct Cyc_AssnDef_AssnMap _T49D;_T49D= _T49B.f0;_T49C= _T49B.f1;{struct Cyc_AssnDef_AssnMap amt=_T49D;struct Cyc_AssnDef_AssnMap amf=_T49C;_T44F= env;_T450= _T44F->sess;_T451= amf;_T452= _T451.assn;_T453= & Cyc_AssnDef_false_assn;_T454= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T453;_T455= (void*)_T454;_T456= 
# 1571
Cyc_Vcgen_implies(_T450,_T452,_T455);if(!_T456)goto _TL13C;_T457= 
Cyc_Vcgen_is_pure_exp(e1);if(!_T457)goto _TL13E;_T458= do_check;
*_T458= (_Bool)0;goto _TL13F;
# 1575
_TL13E: _T459= do_check;*_T459= (_Bool)1;_TL13F: goto _TL13D;
# 1577
_TL13C: _T45A= do_check;*_T45A= (_Bool)1;_T45B= 
Cyc_Warn_enabled(35U);if(!_T45B)goto _TL140;{struct Cyc_Warn_String_Warn_Warg_struct _T49E;_T49E.tag= 0;
({__typeof__(_tag_fat("assert(",sizeof(char),8U))_T49F=_tag_fat("assert(",sizeof(char),8U);_T49E.f1= _T49F;});_T45C= _T49E;}{struct Cyc_Warn_String_Warn_Warg_struct _T49E=_T45C;{struct Cyc_Warn_Exp_Warn_Warg_struct _T49F;_T49F.tag= 4;_T49F.f1= e1;_T45D= _T49F;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T49F=_T45D;{struct Cyc_Warn_String_Warn_Warg_struct _T4A0;_T4A0.tag= 0;
({__typeof__(_tag_fat(") might fail at run-time",sizeof(char),25U))_T4A1=_tag_fat(") might fail at run-time",sizeof(char),25U);_T4A0.f1= _T4A1;});_T45E= _T4A0;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A0=_T45E;void*_T4A1[3];_T4A1[0]= & _T49E;_T4A1[1]= & _T49F;_T4A1[2]= & _T4A0;_T45F= env;_T460= _T45F->sess;_T461= _T460->diag;_T462= e;_T463= _T462->loc;_T464= _tag_fat(_T4A1,sizeof(void*),3);Cyc_Warn_warning2(_T461,35U,_T463,_T464);}}}goto _TL141;_TL140: _TL141: _T465= env;_T466= _T465->sess;_T467= 
Cyc_Absyn_exn_type();{void*v=Cyc_AssnDef_fresh_var(_T466,0,_T467);
Cyc_Vcgen_update_try_assnmap(env,amf,v);}_TL13D:{struct _tuple13 _T49E;
# 1584
({__typeof__(Cyc_AssnDef_one())_T49F=Cyc_AssnDef_one();_T49E.f0= _T49F;});_T49E.f1= amt;_T468= _T49E;}return _T468;}}default:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T49B=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T48C;_T495= _T49B->f1;}{struct Cyc_Absyn_Exp*e1=_T495;_T469= env;{
# 1586
_Bool old_widen_paths=_T469->widen_paths;_T46A= env;{
_Bool old_pure_exp=_T46A->pure_exp;_T46B= env;
_T46B->widen_paths= (_Bool)0;_T46C= env;
_T46C->pure_exp= (_Bool)1;_T46D= env;_T46E= e1;{struct Cyc_AssnDef_AssnMap _T49B;_T470= & Cyc_AssnDef_true_assn;_T471= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T470;
_T49B.assn= (void*)_T471;_T472= amin;_T49B.map= _T472.map;_T46F= _T49B;}{struct _tuple20 _T49B=Cyc_Vcgen_vcgen_test(_T46D,_T46E,_T46F);struct Cyc_AssnDef_AssnMap _T49C;_T49C= _T49B.f0;{struct Cyc_AssnDef_AssnMap amt=_T49C;_T473= env;
_T473->widen_paths= old_widen_paths;_T474= env;
_T474->pure_exp= old_pure_exp;_T475= env;_T476= _T475->sess;_T477= amin;_T478= _T477.assn;_T479= amt;_T47A= _T479.assn;_T47B= 
Cyc_Vcgen_implies(_T476,_T478,_T47A);if(!_T47B)goto _TL142;{struct Cyc_String_pa_PrintArg_struct _T49D;_T49D.tag= 0;_T47D= env;_T47E= _T47D->sess;_T47F= amt;
# 1595
({__typeof__(Cyc_AssnDef_assnmap2string(_T47E,_T47F))_T49E=Cyc_AssnDef_assnmap2string(_T47E,_T47F);_T49D.f1= _T49E;});_T47C= _T49D;}{struct Cyc_String_pa_PrintArg_struct _T49D=_T47C;{struct Cyc_String_pa_PrintArg_struct _T49E;_T49E.tag= 0;_T481= env;_T482= _T481->sess;_T483= amin;({__typeof__(Cyc_AssnDef_assnmap2string(_T482,_T483))_T49F=Cyc_AssnDef_assnmap2string(_T482,_T483);_T49E.f1= _T49F;});_T480= _T49E;}{struct Cyc_String_pa_PrintArg_struct _T49E=_T480;void*_T49F[2];_T49F[0]= & _T49D;_T49F[1]= & _T49E;_T484= env;_T485= _T484->sess;_T486= _T485->diag;_T487= e;_T488= _T487->loc;_T489= 
# 1594
_tag_fat("proved @assert_false(%s)\nfrom\n %s",sizeof(char),34U);_T48A= _tag_fat(_T49F,sizeof(void*),2);Cyc_Warn_error(_T486,_T488,_T489,_T48A);}}goto _TL143;_TL142: _TL143:{struct _tuple13 _T49D;
# 1597
({__typeof__(Cyc_AssnDef_one())_T49E=Cyc_AssnDef_one();_T49D.f0= _T49E;});_T49D.f1= amin;_T48B= _T49D;}return _T48B;}}}}}};}}
# 1603
static struct _tuple13 Cyc_Vcgen_vcgen_rexp(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_List_List _T5;struct Cyc_Vcgen_Env*_T6;struct Cyc_Session_Session*_T7;struct Cyc_AssnDef_ExistAssnFn*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Session_Session*_TC;struct Cyc_AssnDef_AssnMap _TD;void*_TE;void*_TF;struct _tuple13 _T10;
struct _tuple13 _T11=Cyc_Vcgen_vcgen_rexp_inner(env,e,amin);struct Cyc_AssnDef_AssnMap _T12;void*_T13;_T13= _T11.f0;_T12= _T11.f1;{void*t=_T13;struct Cyc_AssnDef_AssnMap am=_T12;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T14=Cyc_Absyn_compress(_T2);struct Cyc_AssnDef_ExistAssnFn*_T15;_T3= (int*)_T14;_T4= *_T3;if(_T4!=12)goto _TL144;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T16=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T14;_T15= _T16->f3;}{struct Cyc_AssnDef_ExistAssnFn*af=_T15;{struct Cyc_List_List _T16;
# 1607
_T16.hd= t;_T16.tl= 0;_T5= _T16;}{struct Cyc_List_List terms=_T5;_T6= env;_T7= _T6->sess;_T8= 
_check_null(af);_T9= & terms;_TA= (struct Cyc_List_List*)_T9;{void*assn=Cyc_AssnDef_existassnfn2assn(_T7,_T8,_TA);_TB= env;_TC= _TB->sess;_TD= am;_TE= _TD.assn;_TF= assn;
({__typeof__(Cyc_AssnDef_and(_TC,_TE,_TF))_T16=Cyc_AssnDef_and(_TC,_TE,_TF);am.assn= _T16;});goto _LL3;}}}_TL144: goto _LL3;_LL3:;}{struct _tuple13 _T14;
# 1614
_T14.f0= t;_T14.f1= am;_T10= _T14;}return _T10;}}
# 1617
static struct _tuple19 Cyc_Vcgen_vcgen_rexps(struct Cyc_Vcgen_Env*env,struct Cyc_List_List*es,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_AssnDef_AssnMap _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _tuple19 _T7;
struct Cyc_List_List*result=0;
_TL149: if(es!=0)goto _TL147;else{goto _TL148;}
_TL147: _T0= env;_T1= es;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Exp*)_T2;_T4= amin;{struct _tuple13 _T8=Cyc_Vcgen_vcgen_rexp(_T0,_T3,_T4);struct Cyc_AssnDef_AssnMap _T9;void*_TA;_TA= _T8.f0;_T9= _T8.f1;{void*t=_TA;struct Cyc_AssnDef_AssnMap am=_T9;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
_TB->hd= t;_TB->tl= result;_T5= (struct Cyc_List_List*)_TB;}result= _T5;
amin= am;}}_T6= es;
# 1619
es= _T6->tl;goto _TL149;_TL148:{struct _tuple19 _T8;
# 1624
({__typeof__(Cyc_List_imp_rev(result))_T9=Cyc_List_imp_rev(result);_T8.f0= _T9;});_T8.f1= amin;_T7= _T8;}return _T7;}
# 1629
static struct _tuple13 Cyc_Vcgen_vcgen_lexp(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;int*_TB;int _TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;void*_T10;_Bool _T11;struct _tuple13 _T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_Session_Session*_T14;void*_T15;void*_T16;void*_T17;struct _tuple13 _T18;void*_T19;void*_T1A;struct _tuple13 _T1B;struct Cyc_Vcgen_Env*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_AssnDef_AssnMap _T1F;struct _tuple13 _T20;struct _tuple13 _T21;struct Cyc_Vcgen_Env*_T22;struct Cyc_Session_Session*_T23;void*_T24;void*_T25;struct Cyc_Vcgen_Env*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_AssnDef_AssnMap _T29;struct Cyc_Absyn_Exp*_T2A;void*_T2B;void*_T2C;void*_T2D;struct _fat_ptr*_T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;struct Cyc_Absyn_Tqual _T34;void*_T35;void*_T36;struct _tuple13 _T37;struct Cyc_Vcgen_Env*_T38;struct Cyc_Session_Session*_T39;void*_T3A;int _T3B;unsigned _T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;void*_T40;struct _fat_ptr*_T41;struct Cyc_Absyn_Exp*_T42;void*_T43;void*_T44;void*_T45;void*_T46;struct Cyc_Absyn_Tqual _T47;void*_T48;void*_T49;struct _tuple13 _T4A;struct Cyc_Vcgen_Env*_T4B;struct Cyc_Session_Session*_T4C;void*_T4D;int _T4E;unsigned _T4F;void*_T50;struct _tuple13 _T51;struct Cyc_Absyn_Exp*_T52;void*_T53;void*_T54;void*_T55;void*_T56;struct Cyc_Absyn_Tqual _T57;void*_T58;void*_T59;struct _tuple13 _T5A;struct Cyc_Vcgen_Env*_T5B;struct Cyc_Session_Session*_T5C;void*_T5D;_T0= e;{
void*_T5E=_T0->r;struct _fat_ptr*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_Absyn_Vardecl*_T62;_T1= (int*)_T5E;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5E;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5E;_T7= _T63->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T64=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_T62= _T64->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T62;_T62= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5E;_T8= _T63->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T64=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T62= _T64->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T62;_T9= vd;_TA= _T9->type;{
# 1635
void*_T63=Cyc_Absyn_compress(_TA);struct Cyc_Absyn_ArrayInfo _T64;_TB= (int*)_T63;_TC= *_TB;if(_TC!=5)goto _TL14C;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T65=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T63;_T64= _T65->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T64;_TD= vd;_TE= _TD->type;_TF= Cyc_Absyn_heap_rgn_type;_T10= Cyc_Absyn_al_qual_type;_T11= (_Bool)0;{
# 1638
void*p=Cyc_Tcutil_promote_array(_TE,_TF,_T10,_T11);{struct _tuple13 _T65;_T13= env;_T14= _T13->sess;_T15= 
Cyc_Vcgen_myaddr(env,vd);_T16= Cyc_AssnDef_zero();_T17= p;({__typeof__(Cyc_AssnDef_offseti(_T14,_T15,_T16,_T17))_T66=Cyc_AssnDef_offseti(_T14,_T15,_T16,_T17);_T65.f0= _T66;});_T65.f1= amin;_T12= _T65;}return _T12;}}_TL14C:{struct _tuple13 _T65;
# 1641
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T66=Cyc_Vcgen_myaddr(env,vd);_T65.f0= _T66;});_T65.f1= amin;_T18= _T65;}return _T18;;}}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5E;_T19= _T63->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T64=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T19;_T62= _T64->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T62;_T62= vd;goto _LL8;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5E;_T1A= _T63->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T64=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T1A;_T62= _T64->f1;}}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T62;{struct _tuple13 _T63;
# 1648
({__typeof__(Cyc_Vcgen_myaddr(env,vd))_T64=Cyc_Vcgen_myaddr(env,vd);_T63.f0= _T64;});_T63.f1= amin;_T1B= _T63;}return _T1B;}default: goto _LL15;};case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T5E;_T61= _T63->f1;}{struct Cyc_Absyn_Exp*e1=_T61;_T1C= env;_T1D= e1;_T1E= 
# 1653
Cyc_Vcgen_zero_exp();_T1F= amin;{struct _tuple24 _T63=Cyc_Vcgen_vcgen_deref(_T1C,_T1D,_T1E,_T1F);struct Cyc_AssnDef_AssnMap _T64;void*_T65;void*_T66;_T66= _T63.f0;_T65= _T63.f1;_T64= _T63.f2;{void*t1=_T66;void*t2=_T65;struct Cyc_AssnDef_AssnMap am1=_T64;{struct _tuple13 _T67;
_T67.f0= t1;_T67.f1= am1;_T20= _T67;}return _T20;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T5E;_T61= _T63->f1;_T60= _T63->f2;}{struct Cyc_Absyn_Exp*e1=_T61;struct Cyc_Absyn_Exp*e2=_T60;
# 1658
struct _tuple24 _T63=Cyc_Vcgen_vcgen_deref(env,e1,e2,amin);struct Cyc_AssnDef_AssnMap _T64;void*_T65;void*_T66;_T66= _T63.f0;_T65= _T63.f1;_T64= _T63.f2;{void*t1=_T66;void*t2=_T65;struct Cyc_AssnDef_AssnMap am1=_T64;{struct _tuple13 _T67;_T22= env;_T23= _T22->sess;_T24= t1;_T25= t2;
({__typeof__(Cyc_AssnDef_offseti(_T23,_T24,_T25,0))_T68=Cyc_AssnDef_offseti(_T23,_T24,_T25,0);_T67.f0= _T68;});_T67.f1= am1;_T21= _T67;}return _T21;}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T5E;_T61= _T63->f1;_T5F= _T63->f2;}{struct Cyc_Absyn_Exp*e1=_T61;struct _fat_ptr*f=_T5F;_T26= env;_T27= e1;_T28= 
# 1662
Cyc_Vcgen_zero_exp();_T29= amin;{struct _tuple24 _T63=Cyc_Vcgen_vcgen_deref(_T26,_T27,_T28,_T29);struct Cyc_AssnDef_AssnMap _T64;void*_T65;void*_T66;_T66= _T63.f0;_T65= _T63.f1;_T64= _T63.f2;{void*t1=_T66;void*t2=_T65;struct Cyc_AssnDef_AssnMap am1=_T64;_T2A= e1;_T2B= _T2A->topt;_T2C= 
_check_null(_T2B);_T2D= Cyc_Tcutil_pointer_elt_type(_T2C);_T2E= f;{int i=Cyc_CfFlowInfo_get_field_index(_T2D,_T2E);_T2F= e;_T30= _T2F->topt;_T31= 
# 1665
_check_null(_T30);_T32= Cyc_Absyn_heap_rgn_type;_T33= Cyc_Absyn_al_qual_type;_T34= 
Cyc_Absyn_empty_tqual(0U);_T35= Cyc_Absyn_false_type;_T36= Cyc_Absyn_false_type;{
# 1665
void*tp=Cyc_Absyn_at_type(_T31,_T32,_T33,_T34,_T35,_T36);{struct _tuple13 _T67;_T38= env;_T39= _T38->sess;_T3A= t1;_T3B= i;_T3C= (unsigned)_T3B;_T3D= tp;
# 1667
({__typeof__(Cyc_AssnDef_offsetf(_T39,_T3A,_T3C,_T3D))_T68=Cyc_AssnDef_offsetf(_T39,_T3A,_T3C,_T3D);_T67.f0= _T68;});_T67.f1= am1;_T37= _T67;}return _T37;}}}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T5E;_T61= _T63->f1;_T5F= _T63->f2;}{struct Cyc_Absyn_Exp*e1=_T61;struct _fat_ptr*f=_T5F;
# 1669
struct _tuple13 _T63=Cyc_Vcgen_vcgen_lexp(env,e1,amin);struct Cyc_AssnDef_AssnMap _T64;void*_T65;_T65= _T63.f0;_T64= _T63.f1;{void*t1=_T65;struct Cyc_AssnDef_AssnMap am1=_T64;_T3E= e1;_T3F= _T3E->topt;_T40= 
_check_null(_T3F);_T41= f;{int i=Cyc_CfFlowInfo_get_field_index(_T40,_T41);_T42= e;_T43= _T42->topt;_T44= 
# 1672
_check_null(_T43);_T45= Cyc_Absyn_heap_rgn_type;_T46= Cyc_Absyn_al_qual_type;_T47= 
Cyc_Absyn_empty_tqual(0U);_T48= Cyc_Absyn_false_type;_T49= Cyc_Absyn_false_type;{
# 1672
void*tp=Cyc_Absyn_at_type(_T44,_T45,_T46,_T47,_T48,_T49);{struct _tuple13 _T66;_T4B= env;_T4C= _T4B->sess;_T4D= t1;_T4E= i;_T4F= (unsigned)_T4E;_T50= tp;
# 1674
({__typeof__(Cyc_AssnDef_offsetf(_T4C,_T4D,_T4F,_T50))_T67=Cyc_AssnDef_offsetf(_T4C,_T4D,_T4F,_T50);_T66.f0= _T67;});_T66.f1= am1;_T4A= _T66;}return _T4A;}}}}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T5E;_T61= _T63->f1;}{struct Cyc_Absyn_Exp*e1=_T61;_T61= e1;goto _LL14;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T63=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T5E;_T61= _T63->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T61;_T51= 
# 1678
Cyc_Vcgen_vcgen_lexp(env,e1,amin);return _T51;}default: _LL15: _T52= e;_T53= _T52->topt;_T54= 
# 1681
_check_null(_T53);_T55= Cyc_Absyn_heap_rgn_type;_T56= Cyc_Absyn_al_qual_type;_T57= 
Cyc_Absyn_empty_tqual(0U);_T58= Cyc_Absyn_false_type;_T59= Cyc_Absyn_false_type;{
# 1681
void*tp=Cyc_Absyn_at_type(_T54,_T55,_T56,_T57,_T58,_T59);{struct _tuple13 _T63;_T5B= env;_T5C= _T5B->sess;_T5D= tp;
# 1683
({__typeof__(Cyc_AssnDef_fresh_var(_T5C,0,_T5D))_T64=Cyc_AssnDef_fresh_var(_T5C,0,_T5D);_T63.f0= _T64;});_T63.f1= amin;_T5A= _T63;}return _T5A;}};}}
# 1689
static _Bool Cyc_Vcgen_unsigned_comparison(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct _tuple17 _T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T12;enum Cyc_Absyn_Sign _T13;_Bool _T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;void*_T1F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T20;enum Cyc_Absyn_Sign _T21;void*_T22;int*_T23;int _T24;void*_T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;int*_T28;int _T29;void*_T2A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B;void*_T2C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2D;enum Cyc_Absyn_Sign _T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;void*_T34;int*_T35;int _T36;void*_T37;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T38;void*_T39;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3A;enum Cyc_Absyn_Sign _T3B;_Bool _T3C;void*_T3D;int*_T3E;int _T3F;void*_T40;int*_T41;int _T42;void*_T43;int*_T44;int _T45;void*_T46;int*_T47;int _T48;_Bool _T49;_Bool _T4A;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);{struct _tuple17 _T4B;
_T4B.f0= t1;_T4B.f1= t2;_T6= _T4B;}{struct _tuple17 _T4B=_T6;_T7= _T4B.f0;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL14E;_TA= _T4B.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=1)goto _TL150;_TF= _T4B.f0;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T11;_T13= _T12->f1;if(_T13!=Cyc_Absyn_Unsigned)goto _TL152;_T14= (_Bool)1;
# 1694
return _T14;_TL152: _T15= _T4B.f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=0)goto _TL154;_T18= _T4B.f1;_T19= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T1A= _T19->f1;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=1)goto _TL156;_T1D= _T4B.f1;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D;_T1F= _T1E->f1;_T20= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1F;_T21= _T20->f1;if(_T21!=Cyc_Absyn_Unsigned)goto _TL158;goto _LL3;_TL158: goto _LL7;_TL156: goto _LL7;_TL154: goto _LL7;_TL150: _T22= _T4B.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=0)goto _TL15A;_T25= _T4B.f1;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T27= _T26->f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=1)goto _TL15C;_T2A= _T4B.f1;_T2B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2C= _T2B->f1;_T2D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2C;_T2E= _T2D->f1;if(_T2E!=Cyc_Absyn_Unsigned)goto _TL15E;goto _LL3;_TL15E: goto _LL7;_TL15C: goto _LL7;_TL15A: goto _LL7;_TL14E: _T2F= _T4B.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=0)goto _TL160;_T32= _T4B.f1;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T34= _T33->f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=1)goto _TL162;_T37= _T4B.f1;_T38= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T37;_T39= _T38->f1;_T3A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T39;_T3B= _T3A->f1;if(_T3B!=Cyc_Absyn_Unsigned)goto _TL164;_LL3: _T3C= (_Bool)1;
# 1696
return _T3C;_TL164: _T3D= _T4B.f0;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=4)goto _TL166;goto _LL7;_TL166: goto _LL7;_TL162: _T40= _T4B.f0;_T41= (int*)_T40;_T42= *_T41;if(_T42!=4)goto _TL168;goto _LL7;_TL168: goto _LL7;_TL160: _T43= _T4B.f0;_T44= (int*)_T43;_T45= *_T44;if(_T45!=4)goto _TL16A;_T46= _T4B.f1;_T47= (int*)_T46;_T48= *_T47;if(_T48!=4)goto _TL16C;_T49= (_Bool)1;
# 1698
return _T49;_TL16C: goto _LL7;_TL16A: _LL7: _T4A= (_Bool)0;
# 1700
return _T4A;;}}}}
# 1710
static struct _tuple20 Cyc_Vcgen_vcgen_test(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Exp*e,struct Cyc_AssnDef_AssnMap ain){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple20 _T3;struct Cyc_Vcgen_Env*_T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_Session_Session*_T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_AssnDef_AssnMap _T8;struct Cyc_AssnDef_AssnMap _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Vcgen_Env*_TB;struct Cyc_Session_Session*_TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_AssnDef_AssnMap _TE;struct Cyc_AssnDef_AssnMap _TF;struct _tuple20 _T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_Vcgen_Env*_T12;struct Cyc_Session_Session*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_AssnDef_AssnMap _T16;struct _tuple20 _T17;struct Cyc_Vcgen_Env*_T18;struct Cyc_Vcgen_Env*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_AssnDef_AssnMap _T1C;struct Cyc_AssnDef_AssnMap _T1D;struct _tuple20 _T1E;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1F;enum Cyc_Absyn_Primop _T20;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;struct _tuple20 _T25;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_List_List*_T34;void*_T35;enum Cyc_Absyn_Primop _T36;int _T37;struct Cyc_Vcgen_Env*_T38;struct Cyc_Session_Session*_T39;struct Cyc_AssnDef_AssnMap _T3A;struct Cyc_Vcgen_Env*_T3B;struct Cyc_Session_Session*_T3C;void*_T3D;void*_T3E;void*_T3F;struct Cyc_Vcgen_Env*_T40;struct Cyc_Session_Session*_T41;struct Cyc_AssnDef_AssnMap _T42;struct Cyc_Vcgen_Env*_T43;struct Cyc_Session_Session*_T44;void*_T45;void*_T46;void*_T47;struct Cyc_Vcgen_Env*_T48;struct Cyc_Session_Session*_T49;struct Cyc_AssnDef_AssnMap _T4A;struct Cyc_Vcgen_Env*_T4B;struct Cyc_Session_Session*_T4C;void*_T4D;void*_T4E;void*_T4F;struct Cyc_Vcgen_Env*_T50;struct Cyc_Session_Session*_T51;struct Cyc_AssnDef_AssnMap _T52;struct Cyc_Vcgen_Env*_T53;struct Cyc_Session_Session*_T54;void*_T55;void*_T56;void*_T57;struct Cyc_Vcgen_Env*_T58;struct Cyc_Session_Session*_T59;struct Cyc_AssnDef_AssnMap _T5A;struct Cyc_Vcgen_Env*_T5B;struct Cyc_Session_Session*_T5C;void*_T5D;void*_T5E;void*_T5F;struct Cyc_Vcgen_Env*_T60;struct Cyc_Session_Session*_T61;struct Cyc_AssnDef_AssnMap _T62;struct Cyc_Vcgen_Env*_T63;struct Cyc_Session_Session*_T64;void*_T65;void*_T66;void*_T67;struct Cyc_Vcgen_Env*_T68;struct Cyc_Session_Session*_T69;struct Cyc_AssnDef_AssnMap _T6A;struct Cyc_Vcgen_Env*_T6B;struct Cyc_Session_Session*_T6C;void*_T6D;void*_T6E;void*_T6F;struct Cyc_Vcgen_Env*_T70;struct Cyc_Session_Session*_T71;struct Cyc_AssnDef_AssnMap _T72;struct Cyc_Vcgen_Env*_T73;struct Cyc_Session_Session*_T74;void*_T75;void*_T76;void*_T77;struct Cyc_Vcgen_Env*_T78;struct Cyc_Session_Session*_T79;struct Cyc_AssnDef_AssnMap _T7A;struct Cyc_Vcgen_Env*_T7B;struct Cyc_Session_Session*_T7C;void*_T7D;void*_T7E;void*_T7F;struct Cyc_Vcgen_Env*_T80;struct Cyc_Session_Session*_T81;struct Cyc_AssnDef_AssnMap _T82;struct Cyc_Vcgen_Env*_T83;struct Cyc_Session_Session*_T84;void*_T85;void*_T86;void*_T87;struct Cyc_Vcgen_Env*_T88;struct Cyc_Session_Session*_T89;struct Cyc_AssnDef_AssnMap _T8A;struct Cyc_Vcgen_Env*_T8B;struct Cyc_Session_Session*_T8C;void*_T8D;void*_T8E;void*_T8F;struct Cyc_Vcgen_Env*_T90;struct Cyc_Session_Session*_T91;struct Cyc_AssnDef_AssnMap _T92;struct Cyc_Vcgen_Env*_T93;struct Cyc_Session_Session*_T94;void*_T95;void*_T96;void*_T97;struct Cyc_Vcgen_Env*_T98;struct Cyc_Session_Session*_T99;struct Cyc_AssnDef_AssnMap _T9A;struct Cyc_Vcgen_Env*_T9B;struct Cyc_Session_Session*_T9C;void*_T9D;void*_T9E;void*_T9F;struct Cyc_Vcgen_Env*_TA0;struct Cyc_Session_Session*_TA1;struct Cyc_AssnDef_AssnMap _TA2;struct Cyc_Vcgen_Env*_TA3;struct Cyc_Session_Session*_TA4;void*_TA5;void*_TA6;void*_TA7;struct Cyc_Vcgen_Env*_TA8;struct Cyc_Session_Session*_TA9;struct Cyc_AssnDef_AssnMap _TAA;struct Cyc_Vcgen_Env*_TAB;struct Cyc_Session_Session*_TAC;void*_TAD;void*_TAE;void*_TAF;struct Cyc_Vcgen_Env*_TB0;struct Cyc_Session_Session*_TB1;struct Cyc_AssnDef_AssnMap _TB2;struct Cyc_Vcgen_Env*_TB3;struct Cyc_Session_Session*_TB4;void*_TB5;void*_TB6;void*_TB7;struct Cyc_Vcgen_Env*_TB8;struct Cyc_Session_Session*_TB9;struct Cyc_AssnDef_AssnMap _TBA;struct Cyc_Vcgen_Env*_TBB;struct Cyc_Session_Session*_TBC;void*_TBD;void*_TBE;void*_TBF;struct Cyc_Vcgen_Env*_TC0;struct Cyc_Session_Session*_TC1;struct Cyc_AssnDef_AssnMap _TC2;struct Cyc_Vcgen_Env*_TC3;struct Cyc_Session_Session*_TC4;void*_TC5;void*_TC6;void*_TC7;struct Cyc_Vcgen_Env*_TC8;struct Cyc_Session_Session*_TC9;struct Cyc_AssnDef_AssnMap _TCA;struct Cyc_Vcgen_Env*_TCB;struct Cyc_Session_Session*_TCC;void*_TCD;void*_TCE;void*_TCF;struct Cyc_Vcgen_Env*_TD0;struct Cyc_Session_Session*_TD1;struct Cyc_AssnDef_AssnMap _TD2;struct Cyc_Vcgen_Env*_TD3;struct Cyc_Session_Session*_TD4;void*_TD5;void*_TD6;void*_TD7;struct Cyc_Vcgen_Env*_TD8;struct Cyc_Absyn_Exp*_TD9;void*_TDA;enum Cyc_Absyn_Primop _TDB;void*_TDC;void*_TDD;struct Cyc_AssnDef_AssnMap _TDE;struct Cyc_Vcgen_Env*_TDF;struct Cyc_Session_Session*_TE0;struct Cyc_AssnDef_AssnMap _TE1;struct Cyc_Vcgen_Env*_TE2;struct Cyc_Session_Session*_TE3;void*_TE4;void*_TE5;void*_TE6;struct Cyc_Vcgen_Env*_TE7;struct Cyc_Session_Session*_TE8;struct Cyc_AssnDef_AssnMap _TE9;struct Cyc_Vcgen_Env*_TEA;struct Cyc_Session_Session*_TEB;void*_TEC;void*_TED;void*_TEE;struct _tuple20 _TEF;struct Cyc_Vcgen_Env*_TF0;struct Cyc_Session_Session*_TF1;struct Cyc_Absyn_Exp*_TF2;void*_TF3;void*_TF4;struct _fat_ptr*_TF5;int _TF6;unsigned _TF7;struct Cyc_Vcgen_Env*_TF8;struct Cyc_Session_Session*_TF9;void*_TFA;struct Cyc_Vcgen_Env*_TFB;struct Cyc_Session_Session*_TFC;struct Cyc_AssnDef_AssnMap _TFD;struct Cyc_Vcgen_Env*_TFE;struct Cyc_Session_Session*_TFF;void*_T100;void*_T101;void*_T102;struct Cyc_Vcgen_Env*_T103;struct Cyc_Session_Session*_T104;struct Cyc_AssnDef_AssnMap _T105;struct Cyc_Vcgen_Env*_T106;struct Cyc_Session_Session*_T107;void*_T108;void*_T109;void*_T10A;struct _tuple20 _T10B;struct _tuple17 _T10C;struct Cyc_Absyn_Exp*_T10D;void*_T10E;void*_T10F;void*_T110;int*_T111;int _T112;void*_T113;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T114;void*_T115;int*_T116;int _T117;void*_T118;int*_T119;int _T11A;void*_T11B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11C;void*_T11D;int*_T11E;int _T11F;void*_T120;void*_T121;void*_T122;void*_T123;enum Cyc_Absyn_Size_of _T124;int _T125;enum Cyc_Absyn_Size_of _T126;int _T127;struct Cyc_Absyn_Exp*_T128;void*_T129;int _T12A;int _T12B;struct Cyc_Absyn_Exp*_T12C;void*_T12D;int _T12E;struct _tuple20 _T12F;void*_T130;int*_T131;int _T132;void*_T133;struct Cyc_AssnDef_Uint_AssnDef_Term_struct*_T134;unsigned _T135;struct _tuple20 _T136;struct Cyc_Vcgen_Env*_T137;struct Cyc_Session_Session*_T138;struct Cyc_AssnDef_AssnMap _T139;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T13A;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T13B;void*_T13C;struct _tuple20 _T13D;struct Cyc_Vcgen_Env*_T13E;struct Cyc_Session_Session*_T13F;struct Cyc_AssnDef_AssnMap _T140;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T141;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T142;void*_T143;struct _tuple20 _T144;struct Cyc_Vcgen_Env*_T145;struct Cyc_Session_Session*_T146;struct Cyc_AssnDef_AssnMap _T147;struct Cyc_Vcgen_Env*_T148;struct Cyc_Session_Session*_T149;void*_T14A;void*_T14B;void*_T14C;struct Cyc_Vcgen_Env*_T14D;struct Cyc_Session_Session*_T14E;struct Cyc_AssnDef_AssnMap _T14F;struct Cyc_Vcgen_Env*_T150;struct Cyc_Session_Session*_T151;void*_T152;void*_T153;void*_T154;_T0= e;{
void*_T155=_T0->r;struct _fat_ptr*_T156;enum Cyc_Absyn_Primop _T157;struct Cyc_Absyn_Exp*_T158;struct Cyc_Absyn_Exp*_T159;void*_T15A;_T1= (int*)_T155;_T2= *_T1;switch(_T2){case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T155;_T15A= _T15B->f1;_T159= _T15B->f2;_T158= _T15B->f3;}{struct Cyc_Absyn_Exp*e1=_T15A;struct Cyc_Absyn_Exp*e2=_T159;struct Cyc_Absyn_Exp*e3=_T158;
# 1713
struct _tuple20 _T15B=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _T15C;struct Cyc_AssnDef_AssnMap _T15D;_T15D= _T15B.f0;_T15C= _T15B.f1;{struct Cyc_AssnDef_AssnMap a1t=_T15D;struct Cyc_AssnDef_AssnMap a1f=_T15C;
struct _tuple20 _T15E=Cyc_Vcgen_vcgen_test(env,e2,a1t);struct Cyc_AssnDef_AssnMap _T15F;struct Cyc_AssnDef_AssnMap _T160;_T160= _T15E.f0;_T15F= _T15E.f1;{struct Cyc_AssnDef_AssnMap a2t=_T160;struct Cyc_AssnDef_AssnMap a2f=_T15F;
struct _tuple20 _T161=Cyc_Vcgen_vcgen_test(env,e3,a1f);struct Cyc_AssnDef_AssnMap _T162;struct Cyc_AssnDef_AssnMap _T163;_T163= _T161.f0;_T162= _T161.f1;{struct Cyc_AssnDef_AssnMap a3t=_T163;struct Cyc_AssnDef_AssnMap a3f=_T162;{struct _tuple20 _T164;_T4= env;_T5= env;_T6= _T5->sess;_T7= a2t;_T8= a3t;_T9= 
Cyc_AssnDef_or_assnmap_assnmap(_T6,_T7,_T8);({__typeof__(Cyc_Vcgen_may_widen(_T4,_T9))_T165=Cyc_Vcgen_may_widen(_T4,_T9);_T164.f0= _T165;});_TA= env;_TB= env;_TC= _TB->sess;_TD= a2f;_TE= a3f;_TF= 
Cyc_AssnDef_or_assnmap_assnmap(_TC,_TD,_TE);({__typeof__(Cyc_Vcgen_may_widen(_TA,_TF))_T165=Cyc_Vcgen_may_widen(_TA,_TF);_T164.f1= _T165;});_T3= _T164;}
# 1716
return _T3;}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T155;_T15A= _T15B->f1;_T159= _T15B->f2;}{struct Cyc_Absyn_Exp*e1=_T15A;struct Cyc_Absyn_Exp*e2=_T159;
# 1719
struct _tuple20 _T15B=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _T15C;struct Cyc_AssnDef_AssnMap _T15D;_T15D= _T15B.f0;_T15C= _T15B.f1;{struct Cyc_AssnDef_AssnMap a1t=_T15D;struct Cyc_AssnDef_AssnMap a1f=_T15C;
struct _tuple20 _T15E=Cyc_Vcgen_vcgen_test(env,e2,a1t);struct Cyc_AssnDef_AssnMap _T15F;struct Cyc_AssnDef_AssnMap _T160;_T160= _T15E.f0;_T15F= _T15E.f1;{struct Cyc_AssnDef_AssnMap a2t=_T160;struct Cyc_AssnDef_AssnMap a2f=_T15F;{struct _tuple20 _T161;
_T161.f0= a2t;_T11= env;_T12= env;_T13= _T12->sess;_T14= a1f;_T15= a2f;_T16= Cyc_AssnDef_or_assnmap_assnmap(_T13,_T14,_T15);({__typeof__(Cyc_Vcgen_may_widen(_T11,_T16))_T162=Cyc_Vcgen_may_widen(_T11,_T16);_T161.f1= _T162;});_T10= _T161;}return _T10;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T155;_T15A= _T15B->f1;_T159= _T15B->f2;}{struct Cyc_Absyn_Exp*e1=_T15A;struct Cyc_Absyn_Exp*e2=_T159;
# 1723
struct _tuple20 _T15B=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _T15C;struct Cyc_AssnDef_AssnMap _T15D;_T15D= _T15B.f0;_T15C= _T15B.f1;{struct Cyc_AssnDef_AssnMap a1t=_T15D;struct Cyc_AssnDef_AssnMap a1f=_T15C;
struct _tuple20 _T15E=Cyc_Vcgen_vcgen_test(env,e2,a1f);struct Cyc_AssnDef_AssnMap _T15F;struct Cyc_AssnDef_AssnMap _T160;_T160= _T15E.f0;_T15F= _T15E.f1;{struct Cyc_AssnDef_AssnMap a2t=_T160;struct Cyc_AssnDef_AssnMap a2f=_T15F;{struct _tuple20 _T161;_T18= env;_T19= env;_T1A= _T19->sess;_T1B= a1t;_T1C= a2t;_T1D= 
Cyc_AssnDef_or_assnmap_assnmap(_T1A,_T1B,_T1C);({__typeof__(Cyc_Vcgen_may_widen(_T18,_T1D))_T162=Cyc_Vcgen_may_widen(_T18,_T1D);_T161.f0= _T162;});_T161.f1= a2f;_T17= _T161;}return _T17;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T155;_T15A= _T15B->f1;_T159= _T15B->f2;}{struct Cyc_Absyn_Exp*e1=_T15A;struct Cyc_Absyn_Exp*e2=_T159;
# 1727
struct _tuple13 _T15B=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _T15C;_T15C= _T15B.f1;{struct Cyc_AssnDef_AssnMap ain=_T15C;_T1E= 
Cyc_Vcgen_vcgen_test(env,e2,ain);return _T1E;}}case 3: _T1F= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T20= _T1F->f1;if(_T20!=Cyc_Absyn_Not)goto _TL16F;_T21= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T22= _T21->f2;if(_T22==0)goto _TL171;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T23= _T15B->f2;{struct Cyc_List_List _T15C=*_T23;_T24= _T15C.hd;_T15A= (struct Cyc_Absyn_Exp*)_T24;}}{struct Cyc_Absyn_Exp*e1=_T15A;
# 1730
struct _tuple20 _T15B=Cyc_Vcgen_vcgen_test(env,e1,ain);struct Cyc_AssnDef_AssnMap _T15C;struct Cyc_AssnDef_AssnMap _T15D;_T15D= _T15B.f0;_T15C= _T15B.f1;{struct Cyc_AssnDef_AssnMap at=_T15D;struct Cyc_AssnDef_AssnMap af=_T15C;{struct _tuple20 _T15E;
_T15E.f0= af;_T15E.f1= at;_T25= _T15E;}return _T25;}}_TL171: goto _LL11;_TL16F: _T26= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T27= _T26->f2;if(_T27==0)goto _TL173;_T28= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T29= _T28->f2;_T2A= (struct Cyc_List_List*)_T29;_T2B= _T2A->tl;if(_T2B==0)goto _TL175;_T2C= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T2D= _T2C->f2;_T2E= (struct Cyc_List_List*)_T2D;_T2F= _T2E->tl;_T30= (struct Cyc_List_List*)_T2F;_T31= _T30->tl;if(_T31!=0)goto _TL177;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T155;_T157= _T15B->f1;_T32= _T15B->f2;{struct Cyc_List_List _T15C=*_T32;_T33= _T15C.hd;_T15A= (struct Cyc_Absyn_Exp*)_T33;_T34= _T15C.tl;{struct Cyc_List_List _T15D=*_T34;_T35= _T15D.hd;_T159= (struct Cyc_Absyn_Exp*)_T35;}}}{enum Cyc_Absyn_Primop p=_T157;struct Cyc_Absyn_Exp*e1=_T15A;struct Cyc_Absyn_Exp*e2=_T159;
# 1741
struct _tuple13 _T15B=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _T15C;void*_T15D;_T15D= _T15B.f0;_T15C= _T15B.f1;{void*t1=_T15D;struct Cyc_AssnDef_AssnMap a1=_T15C;
struct _tuple13 _T15E=Cyc_Vcgen_vcgen_rexp(env,e2,a1);struct Cyc_AssnDef_AssnMap _T15F;void*_T160;_T160= _T15E.f0;_T15F= _T15E.f1;{void*t2=_T160;struct Cyc_AssnDef_AssnMap a2=_T15F;
struct Cyc_AssnDef_AssnMap at=a2;
struct Cyc_AssnDef_AssnMap af=a2;_T36= p;_T37= (int)_T36;switch(_T37){case Cyc_Absyn_Eq: _T38= env;_T39= _T38->sess;_T3A= at;_T3B= env;_T3C= _T3B->sess;_T3D= t1;_T3E= t2;_T3F= 
# 1748
Cyc_AssnDef_eq(_T3C,_T3D,_T3E);at= Cyc_AssnDef_and_assnmap_assn(_T39,_T3A,_T3F);_T40= env;_T41= _T40->sess;_T42= af;_T43= env;_T44= _T43->sess;_T45= t1;_T46= t2;_T47= 
Cyc_AssnDef_neq(_T44,_T45,_T46);af= Cyc_AssnDef_and_assnmap_assn(_T41,_T42,_T47);goto _LL37;case Cyc_Absyn_Neq: _T48= env;_T49= _T48->sess;_T4A= at;_T4B= env;_T4C= _T4B->sess;_T4D= t1;_T4E= t2;_T4F= 
# 1752
Cyc_AssnDef_neq(_T4C,_T4D,_T4E);at= Cyc_AssnDef_and_assnmap_assn(_T49,_T4A,_T4F);_T50= env;_T51= _T50->sess;_T52= af;_T53= env;_T54= _T53->sess;_T55= t1;_T56= t2;_T57= 
Cyc_AssnDef_eq(_T54,_T55,_T56);af= Cyc_AssnDef_and_assnmap_assn(_T51,_T52,_T57);goto _LL37;case Cyc_Absyn_ULt: _T58= env;_T59= _T58->sess;_T5A= at;_T5B= env;_T5C= _T5B->sess;_T5D= t1;_T5E= t2;_T5F= 
# 1756
Cyc_AssnDef_ult(_T5C,_T5D,_T5E);at= Cyc_AssnDef_and_assnmap_assn(_T59,_T5A,_T5F);_T60= env;_T61= _T60->sess;_T62= af;_T63= env;_T64= _T63->sess;_T65= t2;_T66= t1;_T67= 
Cyc_AssnDef_ulte(_T64,_T65,_T66);af= Cyc_AssnDef_and_assnmap_assn(_T61,_T62,_T67);goto _LL37;case Cyc_Absyn_Lt: _T68= env;_T69= _T68->sess;_T6A= at;_T6B= env;_T6C= _T6B->sess;_T6D= t1;_T6E= t2;_T6F= 
# 1760
Cyc_AssnDef_slt(_T6C,_T6D,_T6E);at= Cyc_AssnDef_and_assnmap_assn(_T69,_T6A,_T6F);_T70= env;_T71= _T70->sess;_T72= af;_T73= env;_T74= _T73->sess;_T75= t2;_T76= t1;_T77= 
Cyc_AssnDef_slte(_T74,_T75,_T76);af= Cyc_AssnDef_and_assnmap_assn(_T71,_T72,_T77);goto _LL37;case Cyc_Absyn_ULte: _T78= env;_T79= _T78->sess;_T7A= at;_T7B= env;_T7C= _T7B->sess;_T7D= t1;_T7E= t2;_T7F= 
# 1764
Cyc_AssnDef_ulte(_T7C,_T7D,_T7E);at= Cyc_AssnDef_and_assnmap_assn(_T79,_T7A,_T7F);_T80= env;_T81= _T80->sess;_T82= af;_T83= env;_T84= _T83->sess;_T85= t2;_T86= t1;_T87= 
Cyc_AssnDef_ult(_T84,_T85,_T86);af= Cyc_AssnDef_and_assnmap_assn(_T81,_T82,_T87);goto _LL37;case Cyc_Absyn_Lte: _T88= env;_T89= _T88->sess;_T8A= at;_T8B= env;_T8C= _T8B->sess;_T8D= t1;_T8E= t2;_T8F= 
# 1768
Cyc_AssnDef_slte(_T8C,_T8D,_T8E);at= Cyc_AssnDef_and_assnmap_assn(_T89,_T8A,_T8F);_T90= env;_T91= _T90->sess;_T92= af;_T93= env;_T94= _T93->sess;_T95= t2;_T96= t1;_T97= 
Cyc_AssnDef_slt(_T94,_T95,_T96);af= Cyc_AssnDef_and_assnmap_assn(_T91,_T92,_T97);goto _LL37;case Cyc_Absyn_UGt: _T98= env;_T99= _T98->sess;_T9A= at;_T9B= env;_T9C= _T9B->sess;_T9D= t2;_T9E= t1;_T9F= 
# 1772
Cyc_AssnDef_ult(_T9C,_T9D,_T9E);at= Cyc_AssnDef_and_assnmap_assn(_T99,_T9A,_T9F);_TA0= env;_TA1= _TA0->sess;_TA2= af;_TA3= env;_TA4= _TA3->sess;_TA5= t1;_TA6= t2;_TA7= 
Cyc_AssnDef_ulte(_TA4,_TA5,_TA6);af= Cyc_AssnDef_and_assnmap_assn(_TA1,_TA2,_TA7);goto _LL37;case Cyc_Absyn_Gt: _TA8= env;_TA9= _TA8->sess;_TAA= at;_TAB= env;_TAC= _TAB->sess;_TAD= t2;_TAE= t1;_TAF= 
# 1776
Cyc_AssnDef_slt(_TAC,_TAD,_TAE);at= Cyc_AssnDef_and_assnmap_assn(_TA9,_TAA,_TAF);_TB0= env;_TB1= _TB0->sess;_TB2= af;_TB3= env;_TB4= _TB3->sess;_TB5= t1;_TB6= t2;_TB7= 
Cyc_AssnDef_slte(_TB4,_TB5,_TB6);af= Cyc_AssnDef_and_assnmap_assn(_TB1,_TB2,_TB7);goto _LL37;case Cyc_Absyn_UGte: _TB8= env;_TB9= _TB8->sess;_TBA= at;_TBB= env;_TBC= _TBB->sess;_TBD= t2;_TBE= t1;_TBF= 
# 1780
Cyc_AssnDef_ulte(_TBC,_TBD,_TBE);at= Cyc_AssnDef_and_assnmap_assn(_TB9,_TBA,_TBF);_TC0= env;_TC1= _TC0->sess;_TC2= af;_TC3= env;_TC4= _TC3->sess;_TC5= t1;_TC6= t2;_TC7= 
Cyc_AssnDef_ult(_TC4,_TC5,_TC6);af= Cyc_AssnDef_and_assnmap_assn(_TC1,_TC2,_TC7);goto _LL37;case Cyc_Absyn_Gte: _TC8= env;_TC9= _TC8->sess;_TCA= at;_TCB= env;_TCC= _TCB->sess;_TCD= t2;_TCE= t1;_TCF= 
# 1784
Cyc_AssnDef_slte(_TCC,_TCD,_TCE);at= Cyc_AssnDef_and_assnmap_assn(_TC9,_TCA,_TCF);_TD0= env;_TD1= _TD0->sess;_TD2= af;_TD3= env;_TD4= _TD3->sess;_TD5= t1;_TD6= t2;_TD7= 
Cyc_AssnDef_slt(_TD4,_TD5,_TD6);af= Cyc_AssnDef_and_assnmap_assn(_TD1,_TD2,_TD7);goto _LL37;default: _TD8= env;_TD9= e;_TDA= _TD9->topt;_TDB= p;_TDC= t1;_TDD= t2;_TDE= at;{
# 1788
struct _tuple13 _T161=Cyc_Vcgen_vcgen_binop(_TD8,_TDA,_TDB,_TDC,_TDD,_TDE);struct Cyc_AssnDef_AssnMap _T162;void*_T163;_T163= _T161.f0;_T162= _T161.f1;{void*t=_T163;struct Cyc_AssnDef_AssnMap am=_T162;_TDF= env;_TE0= _TDF->sess;_TE1= at;_TE2= env;_TE3= _TE2->sess;_TE4= 
Cyc_AssnDef_one();_TE5= t;_TE6= Cyc_AssnDef_ulte(_TE3,_TE4,_TE5);at= Cyc_AssnDef_and_assnmap_assn(_TE0,_TE1,_TE6);_TE7= env;_TE8= _TE7->sess;_TE9= af;_TEA= env;_TEB= _TEA->sess;_TEC= t;_TED= 
Cyc_AssnDef_zero();_TEE= Cyc_AssnDef_eq(_TEB,_TEC,_TED);af= Cyc_AssnDef_and_assnmap_assn(_TE8,_TE9,_TEE);goto _LL37;}}}_LL37:{struct _tuple20 _T161;
# 1793
_T161.f0= at;_T161.f1= af;_TEF= _T161;}return _TEF;}}}_TL177: goto _LL11;_TL175: goto _LL11;_TL173: goto _LL11;case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T155;_T15A= _T15B->f1;_T156= _T15B->f2;}{struct Cyc_Absyn_Exp*e1=_T15A;struct _fat_ptr*f=_T156;_TF0= env;_TF1= _TF0->sess;_TF2= e1;_TF3= _TF2->topt;_TF4= 
# 1734
_check_null(_TF3);_TF5= f;_TF6= Cyc_CfFlowInfo_get_field_index(_TF4,_TF5);_TF7= (unsigned)_TF6;{void*i=Cyc_AssnDef_uint(_TF1,_TF7);
struct _tuple13 _T15B=Cyc_Vcgen_vcgen_rexp(env,e1,ain);struct Cyc_AssnDef_AssnMap _T15C;void*_T15D;_T15D= _T15B.f0;_T15C= _T15B.f1;{void*t=_T15D;struct Cyc_AssnDef_AssnMap ain=_T15C;_TF8= env;_TF9= _TF8->sess;_TFA= t;{
void*tt=Cyc_AssnDef_tagof_tm(_TF9,_TFA);_TFB= env;_TFC= _TFB->sess;_TFD= ain;_TFE= env;_TFF= _TFE->sess;_T100= tt;_T101= i;_T102= 
Cyc_AssnDef_eq(_TFF,_T100,_T101);{struct Cyc_AssnDef_AssnMap at=Cyc_AssnDef_and_assnmap_assn(_TFC,_TFD,_T102);_T103= env;_T104= _T103->sess;_T105= ain;_T106= env;_T107= _T106->sess;_T108= tt;_T109= i;_T10A= 
Cyc_AssnDef_neq(_T107,_T108,_T109);{struct Cyc_AssnDef_AssnMap af=Cyc_AssnDef_and_assnmap_assn(_T104,_T105,_T10A);{struct _tuple20 _T15E;
_T15E.f0= at;_T15E.f1= af;_T10B= _T15E;}return _T10B;}}}}}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T15B=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T155;_T15A= _T15B->f1;_T159= _T15B->f2;}{void*tp=_T15A;struct Cyc_Absyn_Exp*e1=_T159;{struct _tuple17 _T15B;
# 1795
({__typeof__(Cyc_Absyn_compress(tp))_T15C=Cyc_Absyn_compress(tp);_T15B.f0= _T15C;});_T10D= e1;_T10E= _T10D->topt;_T10F= _check_null(_T10E);({__typeof__(Cyc_Absyn_compress(_T10F))_T15C=Cyc_Absyn_compress(_T10F);_T15B.f1= _T15C;});_T10C= _T15B;}{struct _tuple17 _T15B=_T10C;enum Cyc_Absyn_Size_of _T15C;enum Cyc_Absyn_Sign _T15D;enum Cyc_Absyn_Size_of _T15E;enum Cyc_Absyn_Sign _T15F;_T110= _T15B.f0;_T111= (int*)_T110;_T112= *_T111;if(_T112!=0)goto _TL17A;_T113= _T15B.f0;_T114= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_T115= _T114->f1;_T116= (int*)_T115;_T117= *_T116;if(_T117!=1)goto _TL17C;_T118= _T15B.f1;_T119= (int*)_T118;_T11A= *_T119;if(_T11A!=0)goto _TL17E;_T11B= _T15B.f1;_T11C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11B;_T11D= _T11C->f1;_T11E= (int*)_T11D;_T11F= *_T11E;if(_T11F!=1)goto _TL180;_T120= _T15B.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T160=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T120;_T121= _T160->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T161=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T121;_T15F= _T161->f1;_T15E= _T161->f2;}}_T122= _T15B.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T160=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T122;_T123= _T160->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T161=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T123;_T15D= _T161->f1;_T15C= _T161->f2;}}{enum Cyc_Absyn_Sign u1=_T15F;enum Cyc_Absyn_Size_of s1=_T15E;enum Cyc_Absyn_Sign u2=_T15D;enum Cyc_Absyn_Size_of s2=_T15C;_T124= s1;_T125= (int)_T124;_T126= s2;_T127= (int)_T126;
# 1800
if(_T125==_T127)goto _TL184;else{goto _TL185;}_TL185: _T128= e1;_T129= _T128->topt;_T12A= Cyc_AssnDef_int_rank(_T129);if(_T12A >= 0)goto _TL186;else{goto _TL182;}_TL186: _T12B= Cyc_AssnDef_int_rank(tp);_T12C= e1;_T12D= _T12C->topt;_T12E= Cyc_AssnDef_int_rank(_T12D);if(_T12B >= _T12E)goto _TL184;else{goto _TL182;}
_TL184: _T12F= Cyc_Vcgen_vcgen_test(env,e1,ain);return _T12F;_TL182: goto _LL51;}_TL180: goto _LL54;_TL17E: goto _LL54;_TL17C: goto _LL54;_TL17A: _LL54: goto _LL51;_LL51:;}goto _LL12;}default: _LL11: _LL12: {
# 1808
struct _tuple13 _T15B=Cyc_Vcgen_vcgen_rexp(env,e,ain);struct Cyc_AssnDef_AssnMap _T15C;void*_T15D;_T15D= _T15B.f0;_T15C= _T15B.f1;{void*t=_T15D;struct Cyc_AssnDef_AssnMap aout=_T15C;_T130= t;_T131= (int*)_T130;_T132= *_T131;if(_T132!=0)goto _TL187;_T133= t;_T134= (struct Cyc_AssnDef_Uint_AssnDef_Term_struct*)_T133;_T135= _T134->f1;if(_T135!=0)goto _TL189;{struct _tuple20 _T15E;_T137= env;_T138= _T137->sess;_T139= aout;_T13A= & Cyc_AssnDef_false_assn;_T13B= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T13A;_T13C= (void*)_T13B;
# 1811
({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T138,_T139,_T13C))_T15F=Cyc_AssnDef_and_assnmap_assn(_T138,_T139,_T13C);_T15E.f0= _T15F;});_T15E.f1= aout;_T136= _T15E;}return _T136;_TL189:{struct _tuple20 _T15E;
# 1813
_T15E.f0= aout;_T13E= env;_T13F= _T13E->sess;_T140= aout;_T141= & Cyc_AssnDef_false_assn;_T142= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T141;_T143= (void*)_T142;({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T13F,_T140,_T143))_T15F=Cyc_AssnDef_and_assnmap_assn(_T13F,_T140,_T143);_T15E.f1= _T15F;});_T13D= _T15E;}return _T13D;_TL187:{struct _tuple20 _T15E;_T145= env;_T146= _T145->sess;_T147= aout;_T148= env;_T149= _T148->sess;_T14A= 
# 1815
Cyc_AssnDef_one();_T14B= t;_T14C= Cyc_AssnDef_ulte(_T149,_T14A,_T14B);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T146,_T147,_T14C))_T15F=Cyc_AssnDef_and_assnmap_assn(_T146,_T147,_T14C);_T15E.f0= _T15F;});_T14D= env;_T14E= _T14D->sess;_T14F= aout;_T150= env;_T151= _T150->sess;_T152= t;_T153= 
Cyc_AssnDef_zero();_T154= Cyc_AssnDef_eq(_T151,_T152,_T153);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T14E,_T14F,_T154))_T15F=Cyc_AssnDef_and_assnmap_assn(_T14E,_T14F,_T154);_T15E.f1= _T15F;});_T144= _T15E;}
# 1815
return _T144;;}}};}}
# 1821
static void Cyc_Vcgen_update_return(struct Cyc_Vcgen_Env*env,void*topt,struct Cyc_AssnDef_AssnMap a,void*tp){struct Cyc_AssnDef_AssnMap _T0;void*_T1;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T2;struct Cyc_AssnDef_False_AssnDef_Assn_struct*_T3;void*_T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_Session_Session*_T6;void*_T7;struct Cyc_Vcgen_Env*_T8;struct Cyc_AssnDef_AssnMap*_T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Vcgen_Env*_TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Vcgen_Env*_TF;struct Cyc_Absyn_Vardecl*_T10;void*_T11;void*_T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Session_Session*_T15;struct Cyc_Vcgen_Env*_T16;struct Cyc_AssnDef_AssnMap*_T17;struct Cyc_AssnDef_AssnMap*_T18;struct Cyc_AssnDef_AssnMap _T19;struct Cyc_AssnDef_AssnMap _T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_Vcgen_Env*_T1C;struct Cyc_AssnDef_AssnMap*_T1D;struct Cyc_AssnDef_AssnMap*_T1E;_T0= a;_T1= _T0.assn;_T2= & Cyc_AssnDef_false_assn;_T3= (struct Cyc_AssnDef_False_AssnDef_Assn_struct*)_T2;_T4= (void*)_T3;
# 1823
if(_T1!=_T4)goto _TL18B;
return;_TL18B: {
void*t;
if(topt==0)goto _TL18D;
t= topt;goto _TL18E;
# 1829
_TL18D: _T5= env;_T6= _T5->sess;_T7= tp;t= Cyc_AssnDef_fresh_var(_T6,0,_T7);_TL18E: _T8= env;_T9= _T8->res_assnmap;
# 1831
if(_T9!=0)goto _TL18F;
return;_TL18F: _TA= env;_TB= _TA->result;
if(_TB==0)goto _TL191;_TC= env;_TD= a;_TE= env;_TF= env;_T10= _TF->result;_T11= 
Cyc_Vcgen_myaddr(_TE,_T10);_T12= t;a= Cyc_Vcgen_do_assign(_TC,_TD,_T11,_T12);goto _TL192;_TL191: _TL192: _T13= env;_T14= env;_T15= _T14->sess;_T16= env;_T17= _T16->res_assnmap;_T18= 
# 1836
_check_null(_T17);_T19= *_T18;_T1A= a;_T1B= Cyc_AssnDef_or_assnmap_assnmap(_T15,_T19,_T1A);a= Cyc_Vcgen_may_widen(_T13,_T1B);_T1C= env;_T1D= _T1C->res_assnmap;_T1E= 
_check_null(_T1D);*_T1E= a;}}
# 1840
static struct Cyc_Absyn_Exp*Cyc_Vcgen_find_assert_e(struct Cyc_Absyn_Stmt*s){_Bool _T0;struct Cyc_Absyn_Stmt*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;int*_T8;int _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;_Bool _TC;struct Cyc_Absyn_Exp*_TD;
_TL193: _T0= (_Bool)1;if(_T0)goto _TL194;else{goto _TL195;}
_TL194: _T1= s;{void*_TE=_T1->r;struct Cyc_Absyn_Stmt*_TF;_Bool _T10;struct Cyc_Absyn_Exp*_T11;_T2= (int*)_TE;_T3= *_T2;switch(_T3){case 1: _T4= (struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TE;_T5= _T4->f1;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= _T6->r;_T8= (int*)_T7;_T9= *_T8;if(_T9!=41)goto _TL197;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TE;_TA= _T12->f1;{struct Cyc_Absyn_Exp _T13=*_TA;_TB= _T13.r;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T14=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_TB;_T11= _T14->f1;_T10= _T14->f2;}}}_TC= (_Bool)_T10;if(!_TC)goto _TL199;{struct Cyc_Absyn_Exp*e=_T11;_Bool static_only=_T10;_TD= e;
# 1844
return _TD;}_TL199: goto _LL5;_TL197: goto _LL5;case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T12=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TE;_TF= _T12->f1;}{struct Cyc_Absyn_Stmt*sa=_TF;
# 1846
s= sa;goto _TL193;}default: _LL5:
# 1849
 return 0;};}goto _TL193;_TL195:;}
# 1862
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_stmt(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Stmt*s,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Vcgen_Env*_T0;struct Cyc_Session_Session*_T1;struct Cyc_AssnDef_AssnMap _T2;struct Cyc_AssnDef_AssnMap _T3;struct Cyc_Absyn_Stmt*_T4;int*_T5;unsigned _T6;struct Cyc_AssnDef_AssnMap _T7;struct Cyc_Vcgen_Env*_T8;void**_T9;struct Cyc_Vcgen_Env*_TA;void**_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Vcgen_Env*_TF;void*_T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_AssnDef_AssnMap _T14;struct Cyc_AssnDef_AssnMap _T15;struct Cyc_Vcgen_Env*_T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_Session_Session*_T18;struct Cyc_AssnDef_AssnMap _T19;struct Cyc_AssnDef_AssnMap _T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_AssnDef_AssnMap _T1C;struct Cyc_Vcgen_Env*_T1D;struct Cyc_AssnDef_AssnMap*_T1E;struct Cyc_AssnDef_AssnMap*_T1F;struct Cyc_Vcgen_Env*_T20;struct Cyc_Session_Session*_T21;struct Cyc_Vcgen_Env*_T22;struct Cyc_AssnDef_AssnMap*_T23;struct Cyc_AssnDef_AssnMap*_T24;struct Cyc_AssnDef_AssnMap _T25;struct Cyc_AssnDef_AssnMap _T26;struct Cyc_AssnDef_AssnMap _T27;struct Cyc_Vcgen_Env*_T28;struct Cyc_Hashtable_Table*_T29;struct Cyc_Absyn_Stmt*_T2A;void*_T2B;void*_T2C;struct Cyc_AssnDef_AssnMap _T2D;struct _tuple10 _T2E;struct _tuple10 _T2F;struct Cyc_AssnDef_AssnMap _T30;struct _tuple10 _T31;struct _tuple10 _T32;struct _tuple10 _T33;struct _tuple10 _T34;struct Cyc_AssnDef_AssnMap _T35;struct _tuple10 _T36;struct _tuple10 _T37;struct Cyc_AssnDef_AssnMap _T38;struct Cyc_AssnDef_AssnMap _T39;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T3A;struct Cyc_Absyn_Switch_clause**_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_Absyn_Switch_clause**_T3E;struct Cyc_Absyn_Switch_clause*_T3F;struct Cyc_Core_Opt*_T40;struct Cyc_Core_Opt*_T41;void*_T42;struct Cyc_List_List*_T43;struct _tuple0 _T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Vcgen_Env*_T48;struct Cyc_AssnDef_AssnMap _T49;void*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Vcgen_Env*_T4F;struct Cyc_Absyn_Switch_clause*_T50;struct Cyc_Absyn_Stmt*_T51;struct Cyc_AssnDef_AssnMap _T52;struct Cyc_AssnDef_AssnMap _T53;struct Cyc_Vcgen_Env*_T54;struct Cyc_Absyn_Exp*_T55;struct Cyc_AssnDef_AssnMap _T56;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T57;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T58;struct Cyc_AssnDef_AssnMap _T59;struct Cyc_Vcgen_Env*_T5A;struct Cyc_Session_Session*_T5B;struct Cyc_AssnDef_AssnMap _T5C;void*_T5D;struct Cyc_AssnDef_AssnMap _T5E;void*_T5F;_Bool _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc_Vcgen_Env*_T62;struct Cyc_Session_Session*_T63;struct Cyc_AssnDef_AssnMap _T64;struct Cyc_String_pa_PrintArg_struct _T65;struct Cyc_Vcgen_Env*_T66;struct Cyc_Session_Session*_T67;struct Cyc_AssnDef_AssnMap _T68;struct Cyc_Vcgen_Env*_T69;struct Cyc_Session_Session*_T6A;struct Cyc_Warn_Context*_T6B;struct Cyc_Absyn_Stmt*_T6C;unsigned _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc_Vcgen_Env*_T70;struct Cyc_Absyn_Exp*_T71;struct Cyc_AssnDef_AssnMap _T72;struct Cyc_Vcgen_Env*_T73;struct Cyc_Hashtable_Table*_T74;struct Cyc_Absyn_Stmt*_T75;void*_T76;void*_T77;struct Cyc_Absyn_Stmt*_T78;int*_T79;int _T7A;struct Cyc_Vcgen_Env*_T7B;struct Cyc_Absyn_Exp*_T7C;struct Cyc_AssnDef_AssnMap _T7D;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7E;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T7F;struct Cyc_AssnDef_AssnMap _T80;struct Cyc_Vcgen_Env*_T81;struct Cyc_Session_Session*_T82;struct Cyc_AssnDef_AssnMap _T83;void*_T84;struct Cyc_AssnDef_AssnMap _T85;void*_T86;_Bool _T87;struct Cyc_String_pa_PrintArg_struct _T88;struct Cyc_Vcgen_Env*_T89;struct Cyc_Session_Session*_T8A;struct Cyc_AssnDef_AssnMap _T8B;void*_T8C;struct Cyc_String_pa_PrintArg_struct _T8D;struct Cyc_Vcgen_Env*_T8E;struct Cyc_Session_Session*_T8F;struct Cyc_AssnDef_AssnMap _T90;struct Cyc_Vcgen_Env*_T91;struct Cyc_Session_Session*_T92;struct Cyc_Warn_Context*_T93;struct Cyc_Absyn_Stmt*_T94;unsigned _T95;struct _fat_ptr _T96;struct _fat_ptr _T97;struct _fat_ptr _T98;struct _fat_ptr _T99;struct Cyc_AssnDef_AssnMap _T9A;struct Cyc_Vcgen_Env*_T9B;struct Cyc_Vcgen_Env*_T9C;struct Cyc_AssnDef_AssnMap*_T9D;struct Cyc_Vcgen_Env*_T9E;struct Cyc_AssnDef_AssnMap*_T9F;struct Cyc_AssnDef_AssnMap*_TA0;struct Cyc_Vcgen_Env*_TA1;struct Cyc_Vcgen_Env*_TA2;struct Cyc_Session_Session*_TA3;struct Cyc_Absyn_Vardecl*_TA4;struct Cyc_AssnDef_AssnMap _TA5;struct Cyc_Vcgen_Env*_TA6;struct Cyc_Vcgen_Env*_TA7;struct Cyc_Session_Session*_TA8;struct Cyc_AssnDef_AssnMap _TA9;struct Cyc_AssnDef_AssnMap _TAA;struct Cyc_AssnDef_AssnMap _TAB;struct Cyc_AssnDef_AssnMap _TAC;
LOOP: {
struct Cyc_AssnDef_AssnMap oldam=Cyc_Vcgen_lookup_stmt_assnmap(env,s);_T0= env;_T1= _T0->sess;_T2= oldam;_T3= amin;
amin= Cyc_AssnDef_or_assnmap_assnmap(_T1,_T2,_T3);_T4= s;{
void*_TAD=_T4->r;struct Cyc_Absyn_Switch_clause*_TAE;struct Cyc_List_List*_TAF;struct Cyc_Absyn_Stmt*_TB0;struct Cyc_Absyn_Stmt*_TB1;struct Cyc_Absyn_Exp*_TB2;struct Cyc_Absyn_Stmt*_TB3;void*_TB4;void*_TB5;_T5= (int*)_TAD;_T6= *_T5;switch(_T6){case 0: _T7= amin;
# 1868
return _T7;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;}{struct Cyc_Absyn_Exp*e=_TB5;
# 1870
struct _tuple13 _TB6=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _TB7;void*_TB8;_TB8= _TB6.f0;_TB7= _TB6.f1;{void*t=_TB8;struct Cyc_AssnDef_AssnMap amout=_TB7;_T8= env;_T9= _T8->exp_stmt;
if(_T9==0)goto _TL19C;_TA= env;_TB= _TA->exp_stmt;
*_TB= t;goto _TL19D;_TL19C: _TL19D: _TC= amout;
return _TC;}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;_TB4= _TB6->f2;}{struct Cyc_Absyn_Stmt*s1=_TB5;struct Cyc_Absyn_Stmt*s2=_TB4;
# 1875
amin= Cyc_Vcgen_vcgen_stmt(env,s1,amin);
s= s2;goto LOOP;}case 3: _TD= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TAD;_TE= _TD->f1;if(_TE==0)goto _TL19E;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;}{struct Cyc_Absyn_Exp*e=_TB5;
# 1879
struct _tuple13 _TB6=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _TB7;void*_TB8;_TB8= _TB6.f0;_TB7= _TB6.f1;{void*t=_TB8;struct Cyc_AssnDef_AssnMap amout=_TB7;_TF= env;_T10= t;_T11= amout;_T12= e;_T13= _T12->topt;
Cyc_Vcgen_update_return(_TF,_T10,_T11,_T13);_T14= 
Cyc_AssnDef_false_assnmap();return _T14;}}_TL19E:
# 1883
 Cyc_Vcgen_update_return(env,0,amin,0);_T15= 
Cyc_AssnDef_false_assnmap();return _T15;case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;_TB4= _TB6->f2;_TB3= _TB6->f3;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Stmt*s1=_TB4;struct Cyc_Absyn_Stmt*s2=_TB3;
# 1886
struct _tuple20 _TB6=Cyc_Vcgen_vcgen_test(env,e1,amin);struct Cyc_AssnDef_AssnMap _TB7;struct Cyc_AssnDef_AssnMap _TB8;_TB8= _TB6.f0;_TB7= _TB6.f1;{struct Cyc_AssnDef_AssnMap amt=_TB8;struct Cyc_AssnDef_AssnMap amf=_TB7;
amt= Cyc_Vcgen_vcgen_stmt(env,s1,amt);
amf= Cyc_Vcgen_vcgen_stmt(env,s2,amf);_T16= env;_T17= env;_T18= _T17->sess;_T19= amt;_T1A= amf;_T1B= 
Cyc_AssnDef_or_assnmap_assnmap(_T18,_T19,_T1A);_T1C= Cyc_Vcgen_may_widen(_T16,_T1B);return _T1C;}}case 7: _T1D= env;_T1E= _T1D->continue_assnmap;_T1F= 
# 1891
_check_null(_T1E);_T20= env;_T21= _T20->sess;_T22= env;_T23= _T22->continue_assnmap;_T24= _check_null(_T23);_T25= *_T24;_T26= amin;({__typeof__(Cyc_AssnDef_or_assnmap_assnmap(_T21,_T25,_T26))_TB6=Cyc_AssnDef_or_assnmap_assnmap(_T21,_T25,_T26);*_T1F= _TB6;});_T27= 
Cyc_AssnDef_false_assnmap();return _T27;case 6: _T28= env;_T29= _T28->succ_table;_T2A= s;_T2B= (void*)_T2A;_T2C= Cyc_Hashtable_lookup(_T29,_T2B);{
# 1894
struct Cyc_Absyn_Stmt*dest=(struct Cyc_Absyn_Stmt*)_T2C;
if(dest!=0)goto _TL1A0;
Cyc_Vcgen_update_return(env,0,amin,0);goto _TL1A1;
# 1898
_TL1A0: Cyc_Vcgen_update_stmt_assnmap(env,dest,amin);_TL1A1: _T2D= 
Cyc_AssnDef_false_assnmap();return _T2D;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TAD;_T2E= _TB6->f1;_TB5= _T2E.f0;_T2F= _TB6->f1;_TB4= _T2F.f1;_TB3= _TB6->f2;}{struct Cyc_Absyn_Exp*e=_TB5;struct Cyc_Absyn_Stmt*dummy=_TB4;struct Cyc_Absyn_Stmt*s1=_TB3;_T30= 
# 1901
Cyc_Vcgen_vcgen_loop(env,0,0,e,dummy,s1,0,amin);return _T30;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;_T31= _TB6->f2;_TB4= _T31.f0;_T32= _TB6->f2;_TB3= _T32.f1;_T33= _TB6->f3;_TB2= _T33.f0;_T34= _TB6->f3;_TB1= _T34.f1;_TB0= _TB6->f4;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;struct Cyc_Absyn_Stmt*dummy2=_TB3;struct Cyc_Absyn_Exp*e3=_TB2;struct Cyc_Absyn_Stmt*dummy3=_TB1;struct Cyc_Absyn_Stmt*s1=_TB0;_T35= 
# 1903
Cyc_Vcgen_vcgen_loop(env,e1,0,e2,dummy2,s1,e3,amin);return _T35;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;_T36= _TB6->f2;_TB4= _T36.f0;_T37= _TB6->f2;_TB3= _T37.f1;}{struct Cyc_Absyn_Stmt*s1=_TB5;struct Cyc_Absyn_Exp*e=_TB4;struct Cyc_Absyn_Stmt*dummy=_TB3;_T38= 
# 1905
Cyc_Vcgen_vcgen_loop(env,0,s1,e,dummy,s1,0,amin);return _T38;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;_TAF= _TB6->f2;_TB4= _TB6->f3;}{struct Cyc_Absyn_Exp*e=_TB5;struct Cyc_List_List*scs=_TAF;void*dtree=_TB4;
# 1907
struct _tuple13 _TB6=Cyc_Vcgen_vcgen_rexp(env,e,amin);struct Cyc_AssnDef_AssnMap _TB7;void*_TB8;_TB8= _TB6.f0;_TB7= _TB6.f1;{void*t=_TB8;struct Cyc_AssnDef_AssnMap am=_TB7;_T39= 
Cyc_Vcgen_vcgen_switch(env,t,scs,am);return _T39;}}case 11: _T3A= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TAD;_T3B= _T3A->f2;if(_T3B!=0)goto _TL1A2;_T3C= 
# 1910
_tag_fat("vcgen fallthru",sizeof(char),15U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3C,_T3D);goto _TL1A3;_TL1A2:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;_T3E= _TB6->f2;{struct Cyc_Absyn_Switch_clause*_TB7=*_T3E;_TAE= _TB7;}}{struct Cyc_List_List*es=_TB5;struct Cyc_Absyn_Switch_clause*dest=_TAE;
# 1913
struct _tuple19 _TB6=Cyc_Vcgen_vcgen_rexps(env,es,amin);struct Cyc_AssnDef_AssnMap _TB7;struct Cyc_List_List*_TB8;_TB8= _TB6.f0;_TB7= _TB6.f1;{struct Cyc_List_List*ts=_TB8;struct Cyc_AssnDef_AssnMap am=_TB7;
if(ts==0)goto _TL1A4;_T3F= dest;_T40= _T3F->pat_vars;_T41= 
# 1916
_check_null(_T40);_T42= _T41->v;_T43= (struct Cyc_List_List*)_T42;_T44= Cyc_List_split(_T43);_T45= _T44.f0;{struct Cyc_List_List*x=Cyc_Tcutil_filter_nulls(_T45);
# 1918
_TL1A9: if(x!=0)goto _TL1A7;else{goto _TL1A8;}
_TL1A7: _T46= x;_T47= _T46->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T47;
if(vd==0)goto _TL1AA;_T48= env;_T49= am;_T4A= 
Cyc_Vcgen_myaddr(env,vd);_T4B= _check_null(ts);_T4C= _T4B->hd;am= Cyc_Vcgen_do_assign(_T48,_T49,_T4A,_T4C);goto _TL1AB;_TL1AA: _TL1AB:;}_T4D= x;
# 1918
x= _T4D->tl;_T4E= ts;ts= _T4E->tl;goto _TL1A9;_TL1A8:;}goto _TL1A5;_TL1A4: _TL1A5: _T4F= env;_T50= dest;_T51= _T50->body;_T52= am;
# 1924
Cyc_Vcgen_update_stmt_assnmap(_T4F,_T51,_T52);_T53= 
Cyc_AssnDef_false_assnmap();return _T53;}}_TL1A3:;case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TAD;_TB5= _TB6->f1;_TB3= _TB6->f2;}{struct Cyc_Absyn_Decl*d=_TB5;struct Cyc_Absyn_Stmt*s1=_TB3;
# 1927
amin= Cyc_Vcgen_vcgen_local_decl(env,d,amin);
s= s1;goto LOOP;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TAD;_TB3= _TB6->f2;}{struct Cyc_Absyn_Stmt*s1=_TB3;
# 1934
struct Cyc_Absyn_Exp*label_assn_opt=Cyc_Vcgen_find_assert_e(s1);
if(label_assn_opt!=0)goto _TL1AC;
# 1940
amin= Cyc_AssnDef_true_assnmap();goto _TL1AD;
# 1943
_TL1AC: _T54= env;_T55= label_assn_opt;{struct Cyc_AssnDef_AssnMap _TB6;_T57= & Cyc_AssnDef_true_assn;_T58= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T57;_TB6.assn= (void*)_T58;_T59= amin;_TB6.map= _T59.map;_T56= _TB6;}{struct _tuple20 _TB6=Cyc_Vcgen_vcgen_test(_T54,_T55,_T56);struct Cyc_AssnDef_AssnMap _TB7;_TB7= _TB6.f0;{struct Cyc_AssnDef_AssnMap amt=_TB7;_T5A= env;_T5B= _T5A->sess;_T5C= amin;_T5D= _T5C.assn;_T5E= amt;_T5F= _T5E.assn;_T60= 
Cyc_Vcgen_implies(_T5B,_T5D,_T5F);if(_T60)goto _TL1AE;else{goto _TL1B0;}
_TL1B0:{struct Cyc_String_pa_PrintArg_struct _TB8;_TB8.tag= 0;_T62= env;_T63= _T62->sess;_T64= amt;
({__typeof__(Cyc_AssnDef_assnmap2string(_T63,_T64))_TB9=Cyc_AssnDef_assnmap2string(_T63,_T64);_TB8.f1= _TB9;});_T61= _TB8;}{struct Cyc_String_pa_PrintArg_struct _TB8=_T61;{struct Cyc_String_pa_PrintArg_struct _TB9;_TB9.tag= 0;_T66= env;_T67= _T66->sess;_T68= amin;({__typeof__(Cyc_AssnDef_assnmap2string(_T67,_T68))_TBA=Cyc_AssnDef_assnmap2string(_T67,_T68);_TB9.f1= _TBA;});_T65= _TB9;}{struct Cyc_String_pa_PrintArg_struct _TB9=_T65;void*_TBA[2];_TBA[0]= & _TB8;_TBA[1]= & _TB9;_T69= env;_T6A= _T69->sess;_T6B= _T6A->diag;_T6C= s;_T6D= _T6C->loc;_T6E= 
# 1945
_tag_fat("can not prove @assert(%s) \n from %s",sizeof(char),36U);_T6F= _tag_fat(_TBA,sizeof(void*),2);Cyc_Warn_error(_T6B,_T6D,_T6E,_T6F);}}goto _TL1AF;_TL1AE: _TL1AF: _T70= env;_T71= label_assn_opt;_T72= 
# 1951
Cyc_AssnDef_true_assnmap();{struct _tuple20 _TB8=Cyc_Vcgen_vcgen_test(_T70,_T71,_T72);struct Cyc_AssnDef_AssnMap _TB9;_TB9= _TB8.f0;{struct Cyc_AssnDef_AssnMap amt=_TB9;
amin= amt;}}}}_TL1AD:
# 1954
 s= s1;goto LOOP;}case 8: _T73= env;_T74= _T73->succ_table;_T75= s;_T76= (void*)_T75;_T77= Cyc_Hashtable_lookup(_T74,_T76);{
# 1959
struct Cyc_Absyn_Stmt*destopt=(struct Cyc_Absyn_Stmt*)_T77;
if(destopt==0)goto _TL1B1;_T78= destopt;{
void*_TB6=_T78->r;struct Cyc_Absyn_Stmt*_TB7;_T79= (int*)_TB6;_T7A= *_T79;if(_T7A!=13)goto _TL1B3;{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TB8=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TB6;_TB7= _TB8->f2;}{struct Cyc_Absyn_Stmt*s1=_TB7;
# 1963
struct Cyc_Absyn_Exp*label_assn_opt=Cyc_Vcgen_find_assert_e(s1);
if(label_assn_opt!=0)goto _TL1B5;goto _LL3A;_TL1B5: {
# 1966
struct Cyc_Absyn_Exp*label_assn=label_assn_opt;_T7B= env;_T7C= label_assn;{struct Cyc_AssnDef_AssnMap _TB8;_T7E= & Cyc_AssnDef_true_assn;_T7F= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T7E;
_TB8.assn= (void*)_T7F;_T80= amin;_TB8.map= _T80.map;_T7D= _TB8;}{struct _tuple20 _TB8=Cyc_Vcgen_vcgen_test(_T7B,_T7C,_T7D);struct Cyc_AssnDef_AssnMap _TB9;_TB9= _TB8.f0;{struct Cyc_AssnDef_AssnMap amt=_TB9;_T81= env;_T82= _T81->sess;_T83= amin;_T84= _T83.assn;_T85= amt;_T86= _T85.assn;_T87= 
Cyc_Vcgen_implies(_T82,_T84,_T86);if(_T87)goto _TL1B7;else{goto _TL1B9;}
_TL1B9:{struct Cyc_String_pa_PrintArg_struct _TBA;_TBA.tag= 0;_T89= env;_T8A= _T89->sess;_T8B= amt;_T8C= _T8B.assn;
({__typeof__(Cyc_AssnDef_assn2string(_T8A,_T8C))_TBB=Cyc_AssnDef_assn2string(_T8A,_T8C);_TBA.f1= _TBB;});_T88= _TBA;}{struct Cyc_String_pa_PrintArg_struct _TBA=_T88;{struct Cyc_String_pa_PrintArg_struct _TBB;_TBB.tag= 0;_T8E= env;_T8F= _T8E->sess;_T90= amin;({__typeof__(Cyc_AssnDef_assnmap2string(_T8F,_T90))_TBC=Cyc_AssnDef_assnmap2string(_T8F,_T90);_TBB.f1= _TBC;});_T8D= _TBB;}{struct Cyc_String_pa_PrintArg_struct _TBB=_T8D;void*_TBC[2];_TBC[0]= & _TBA;_TBC[1]= & _TBB;_T91= env;_T92= _T91->sess;_T93= _T92->diag;_T94= s;_T95= _T94->loc;_T96= 
# 1969
_tag_fat("cannot prove @assert(%s)\nfrom %s",sizeof(char),33U);_T97= _tag_fat(_TBC,sizeof(void*),2);Cyc_Warn_error(_T93,_T95,_T96,_T97);}}goto _TL1B8;_TL1B7: _TL1B8: goto _LL3A;}}}}_TL1B3: _T98= 
# 1974
_tag_fat("vcgen goto",sizeof(char),11U);_T99= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T98,_T99);_LL3A:;}goto _TL1B2;_TL1B1: _TL1B2: _T9A= 
# 1977
Cyc_AssnDef_false_assnmap();return _T9A;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TB6=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TAD;_TB3= _TB6->f1;_TAF= _TB6->f2;_TB5= _TB6->f3;}{struct Cyc_Absyn_Stmt*s=_TB3;struct Cyc_List_List*scs=_TAF;void*dtree=_TB5;_T9B= env;{
# 1995 "cyclone/library/compiler/vcgen.cyc"
struct Cyc_AssnDef_AssnMap*old_try_assnmap=_T9B->try_assnmap;_T9C= env;{struct Cyc_AssnDef_AssnMap*_TB6=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
# 1997
({__typeof__(Cyc_AssnDef_false_assnmap())_TB7=Cyc_AssnDef_false_assnmap();*_TB6= _TB7;});_T9D= (struct Cyc_AssnDef_AssnMap*)_TB6;}_T9C->try_assnmap= _T9D;{
# 2000
struct Cyc_AssnDef_AssnMap am1=Cyc_Vcgen_vcgen_stmt(env,s,amin);_T9E= env;_T9F= _T9E->try_assnmap;_TA0= 
# 2002
_check_null(_T9F);{struct Cyc_AssnDef_AssnMap new_try_assnmap=*_TA0;_TA1= env;
_TA1->try_assnmap= old_try_assnmap;_TA2= env;_TA3= _TA2->sess;_TA4= 
# 2006
Cyc_AssnDef_exception_vardecl();_TA5= am1;{struct _tuple13 _TB6=Cyc_AssnDef_lookup_var_map(_TA3,_TA4,_TA5);struct Cyc_AssnDef_AssnMap _TB7;void*_TB8;_TB8= _TB6.f0;_TB7= _TB6.f1;{void*exc=_TB8;struct Cyc_AssnDef_AssnMap am2=_TB7;
struct Cyc_AssnDef_AssnMap am3=Cyc_Vcgen_vcgen_switch(env,exc,scs,new_try_assnmap);_TA6= env;_TA7= env;_TA8= _TA7->sess;_TA9= am1;_TAA= am2;_TAB= 
Cyc_AssnDef_or_assnmap_assnmap(_TA8,_TA9,_TAA);_TAC= Cyc_Vcgen_may_widen(_TA6,_TAB);return _TAC;}}}}}}};}}}struct _tuple27{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 2013
static struct _tuple20 Cyc_Vcgen_vcgen_pat(struct Cyc_Vcgen_Env*env,struct Cyc_Absyn_Pat*p,void*lvalue,void*v,struct Cyc_AssnDef_AssnMap amin){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct _tuple20 _T3;struct _tuple20 _T4;struct Cyc_Vcgen_Env*_T5;struct Cyc_AssnDef_AssnMap _T6;void*_T7;void*_T8;struct _tuple20 _T9;struct Cyc_Vcgen_Env*_TA;struct Cyc_AssnDef_AssnMap _TB;void*_TC;void*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _tuple20 _T10;struct Cyc_Vcgen_Env*_T11;struct Cyc_AssnDef_AssnMap _T12;void*_T13;void*_T14;struct _tuple20 _T15;struct Cyc_Vcgen_Env*_T16;struct Cyc_AssnDef_AssnMap _T17;void*_T18;void*_T19;struct _tuple20 _T1A;struct Cyc_Vcgen_Env*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_AssnDef_AssnMap _T1D;struct Cyc_Vcgen_Env*_T1E;struct Cyc_Session_Session*_T1F;void*_T20;void*_T21;void*_T22;struct Cyc_Vcgen_Env*_T23;struct Cyc_Session_Session*_T24;struct Cyc_AssnDef_AssnMap _T25;struct Cyc_Vcgen_Env*_T26;struct Cyc_Session_Session*_T27;void*_T28;void*_T29;void*_T2A;struct Cyc_Vcgen_Env*_T2B;struct Cyc_Session_Session*_T2C;int _T2D;unsigned _T2E;struct _tuple20 _T2F;struct Cyc_Vcgen_Env*_T30;struct Cyc_Session_Session*_T31;struct Cyc_AssnDef_AssnMap _T32;struct Cyc_Vcgen_Env*_T33;struct Cyc_Session_Session*_T34;void*_T35;void*_T36;void*_T37;struct Cyc_Vcgen_Env*_T38;struct Cyc_Session_Session*_T39;struct Cyc_AssnDef_AssnMap _T3A;struct Cyc_Vcgen_Env*_T3B;struct Cyc_Session_Session*_T3C;void*_T3D;void*_T3E;void*_T3F;struct Cyc_Vcgen_Env*_T40;struct Cyc_Session_Session*_T41;char _T42;unsigned _T43;struct _tuple20 _T44;struct Cyc_Vcgen_Env*_T45;struct Cyc_Session_Session*_T46;struct Cyc_AssnDef_AssnMap _T47;struct Cyc_Vcgen_Env*_T48;struct Cyc_Session_Session*_T49;void*_T4A;void*_T4B;void*_T4C;struct Cyc_Vcgen_Env*_T4D;struct Cyc_Session_Session*_T4E;struct Cyc_AssnDef_AssnMap _T4F;struct Cyc_Vcgen_Env*_T50;struct Cyc_Session_Session*_T51;void*_T52;void*_T53;void*_T54;struct Cyc_Absyn_Exp*_T55;int _T56;unsigned _T57;struct Cyc_Vcgen_Env*_T58;struct Cyc_Session_Session*_T59;struct Cyc_Absyn_Exp*_T5A;struct _tuple20 _T5B;struct Cyc_Vcgen_Env*_T5C;struct Cyc_Session_Session*_T5D;struct Cyc_AssnDef_AssnMap _T5E;struct Cyc_Vcgen_Env*_T5F;struct Cyc_Session_Session*_T60;void*_T61;void*_T62;void*_T63;struct Cyc_Vcgen_Env*_T64;struct Cyc_Session_Session*_T65;struct Cyc_AssnDef_AssnMap _T66;struct Cyc_Vcgen_Env*_T67;struct Cyc_Session_Session*_T68;void*_T69;void*_T6A;void*_T6B;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T6C;void*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_Absyn_Pat*_T6F;struct Cyc_Vcgen_Env*_T70;struct Cyc_Session_Session*_T71;struct Cyc_Absyn_Exp*_T72;struct _tuple20 _T73;struct Cyc_Vcgen_Env*_T74;struct Cyc_Session_Session*_T75;struct Cyc_AssnDef_AssnMap _T76;struct Cyc_Vcgen_Env*_T77;struct Cyc_Session_Session*_T78;void*_T79;void*_T7A;void*_T7B;struct Cyc_Vcgen_Env*_T7C;struct Cyc_Session_Session*_T7D;struct Cyc_AssnDef_AssnMap _T7E;struct Cyc_Vcgen_Env*_T7F;struct Cyc_Session_Session*_T80;void*_T81;void*_T82;void*_T83;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T84;void*_T85;struct Cyc_Absyn_Exp*_T86;struct Cyc_Absyn_Pat*_T87;struct Cyc_Vcgen_Env*_T88;struct Cyc_Session_Session*_T89;struct Cyc_Absyn_Exp*_T8A;struct _tuple20 _T8B;struct Cyc_Vcgen_Env*_T8C;struct Cyc_Session_Session*_T8D;struct Cyc_AssnDef_AssnMap _T8E;struct Cyc_Vcgen_Env*_T8F;struct Cyc_Session_Session*_T90;void*_T91;void*_T92;void*_T93;struct Cyc_Vcgen_Env*_T94;struct Cyc_Session_Session*_T95;struct Cyc_AssnDef_AssnMap _T96;struct Cyc_Vcgen_Env*_T97;struct Cyc_Session_Session*_T98;void*_T99;void*_T9A;void*_T9B;struct Cyc_Vcgen_Env*_T9C;struct Cyc_Session_Session*_T9D;struct Cyc_Absyn_Vardecl*_T9E;struct Cyc_AssnDef_AssnMap _T9F;struct Cyc_Vcgen_Env*_TA0;struct Cyc_Session_Session*_TA1;void*_TA2;void*_TA3;struct Cyc_Absyn_Pat*_TA4;void*_TA5;struct _tuple20 _TA6;struct Cyc_Vcgen_Env*_TA7;struct Cyc_Session_Session*_TA8;struct Cyc_AssnDef_AssnMap _TA9;struct Cyc_Vcgen_Env*_TAA;struct Cyc_Session_Session*_TAB;void*_TAC;void*_TAD;void*_TAE;struct Cyc_Vcgen_Env*_TAF;struct Cyc_Session_Session*_TB0;struct Cyc_AssnDef_AssnMap _TB1;struct Cyc_Vcgen_Env*_TB2;struct Cyc_Session_Session*_TB3;void*_TB4;void*_TB5;void*_TB6;struct Cyc_List_List*_TB7;void*_TB8;struct _tuple27*_TB9;struct Cyc_Absyn_Pat*_TBA;void*_TBB;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TBC;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TBD;void*_TBE;struct _tuple27*_TBF;struct Cyc_List_List*_TC0;_Bool _TC1;struct Cyc_Vcgen_Env*_TC2;struct Cyc_Session_Session*_TC3;struct Cyc_Vcgen_Env*_TC4;struct Cyc_Session_Session*_TC5;void*_TC6;void*_TC7;struct Cyc_Vcgen_Env*_TC8;struct Cyc_Session_Session*_TC9;int _TCA;unsigned _TCB;void*_TCC;struct Cyc_Vcgen_Env*_TCD;struct Cyc_Session_Session*_TCE;struct Cyc_AssnDef_AssnMap _TCF;void*_TD0;struct Cyc_Vcgen_Env*_TD1;struct Cyc_Session_Session*_TD2;struct Cyc_AssnDef_AssnMap _TD3;struct Cyc_Vcgen_Env*_TD4;struct Cyc_Session_Session*_TD5;void*_TD6;void*_TD7;struct Cyc_Vcgen_Env*_TD8;struct Cyc_Session_Session*_TD9;void*_TDA;int _TDB;unsigned _TDC;struct Cyc_Absyn_Pat*_TDD;void*_TDE;struct Cyc_Vcgen_Env*_TDF;struct Cyc_Session_Session*_TE0;void*_TE1;int _TE2;unsigned _TE3;struct Cyc_Vcgen_Env*_TE4;struct Cyc_Vcgen_Env*_TE5;struct Cyc_Session_Session*_TE6;struct Cyc_AssnDef_AssnMap _TE7;struct Cyc_AssnDef_AssnMap _TE8;struct Cyc_AssnDef_AssnMap _TE9;struct Cyc_List_List*_TEA;struct _tuple20 _TEB;unsigned _TEC;struct Cyc_Vcgen_Env*_TED;struct Cyc_Session_Session*_TEE;struct Cyc_Vcgen_Env*_TEF;struct Cyc_Session_Session*_TF0;void*_TF1;void*_TF2;struct Cyc_Vcgen_Env*_TF3;struct Cyc_Session_Session*_TF4;int _TF5;unsigned _TF6;void*_TF7;struct Cyc_Vcgen_Env*_TF8;struct Cyc_Session_Session*_TF9;struct Cyc_AssnDef_AssnMap _TFA;void*_TFB;struct Cyc_List_List*_TFC;void*_TFD;struct Cyc_Vcgen_Env*_TFE;struct Cyc_Session_Session*_TFF;void*_T100;unsigned _T101;struct Cyc_Absyn_Pat*_T102;void*_T103;struct Cyc_Vcgen_Env*_T104;struct Cyc_Session_Session*_T105;void*_T106;unsigned _T107;struct Cyc_Vcgen_Env*_T108;struct Cyc_Vcgen_Env*_T109;struct Cyc_Session_Session*_T10A;struct Cyc_AssnDef_AssnMap _T10B;struct Cyc_AssnDef_AssnMap _T10C;struct Cyc_AssnDef_AssnMap _T10D;struct Cyc_List_List*_T10E;struct Cyc_Vcgen_Env*_T10F;struct Cyc_Session_Session*_T110;struct Cyc_AssnDef_AssnMap _T111;struct Cyc_Vcgen_Env*_T112;struct Cyc_Session_Session*_T113;void*_T114;void*_T115;struct _tuple20 _T116;struct _fat_ptr _T117;struct _fat_ptr _T118;_T0= p;{
# 2015
void*_T119=_T0->r;struct Cyc_Absyn_Datatypefield*_T11A;struct Cyc_Absyn_Datatypedecl*_T11B;struct Cyc_List_List*_T11C;struct Cyc_Absyn_Enumfield*_T11D;struct _fat_ptr _T11E;char _T11F;int _T120;enum Cyc_Absyn_Sign _T121;struct Cyc_Absyn_Vardecl*_T122;struct Cyc_Absyn_Pat*_T123;void*_T124;_T1= (int*)_T119;_T2= *_T1;switch(_T2){case 0:{struct _tuple20 _T125;
# 2017
_T125.f0= amin;({__typeof__(Cyc_AssnDef_false_assnmap())_T126=Cyc_AssnDef_false_assnmap();_T125.f1= _T126;});_T3= _T125;}return _T3;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f1;_T123= _T125->f2;}{struct Cyc_Absyn_Vardecl*vd=_T124;struct Cyc_Absyn_Pat*p2=_T123;
# 2019
struct _tuple20 _T125=Cyc_Vcgen_vcgen_pat(env,p2,lvalue,v,amin);struct Cyc_AssnDef_AssnMap _T126;struct Cyc_AssnDef_AssnMap _T127;_T127= _T125.f0;_T126= _T125.f1;{struct Cyc_AssnDef_AssnMap amt=_T127;struct Cyc_AssnDef_AssnMap amf=_T126;{struct _tuple20 _T128;_T5= env;_T6= amt;_T7= 
Cyc_Vcgen_myaddr(env,vd);_T8= v;({__typeof__(Cyc_Vcgen_do_assign(_T5,_T6,_T7,_T8))_T129=Cyc_Vcgen_do_assign(_T5,_T6,_T7,_T8);_T128.f0= _T129;});_T128.f1= amf;_T4= _T128;}return _T4;}}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f1;_T122= _T125->f2;}{struct Cyc_Absyn_Tvar*tv=_T124;struct Cyc_Absyn_Vardecl*vd=_T122;{struct _tuple20 _T125;_TA= env;_TB= amin;_TC= 
# 2022
Cyc_Vcgen_myaddr(env,vd);_TD= v;({__typeof__(Cyc_Vcgen_do_assign(_TA,_TB,_TC,_TD))_T126=Cyc_Vcgen_do_assign(_TA,_TB,_TC,_TD);_T125.f0= _T126;});({__typeof__(Cyc_AssnDef_false_assnmap())_T126=Cyc_AssnDef_false_assnmap();_T125.f1= _T126;});_T9= _T125;}return _T9;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f1;_T123= _T125->f2;}{struct Cyc_Absyn_Vardecl*vd=_T124;struct Cyc_Absyn_Pat*p2=_T123;
# 2024
struct _tuple20 _T125=Cyc_Vcgen_vcgen_pat(env,p2,lvalue,v,amin);struct Cyc_AssnDef_AssnMap _T126;struct Cyc_AssnDef_AssnMap _T127;_T127= _T125.f0;_T126= _T125.f1;{struct Cyc_AssnDef_AssnMap amt=_T127;struct Cyc_AssnDef_AssnMap amf=_T126;
if(lvalue!=0)goto _TL1BB;_TE= 
_tag_fat("vcgen reference pattern matching",sizeof(char),33U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TE,_TF);goto _TL1BC;_TL1BB: _TL1BC:{struct _tuple20 _T128;_T11= env;_T12= amt;_T13= 
Cyc_Vcgen_myaddr(env,vd);_T14= lvalue;({__typeof__(Cyc_Vcgen_do_assign(_T11,_T12,_T13,_T14))_T129=Cyc_Vcgen_do_assign(_T11,_T12,_T13,_T14);_T128.f0= _T129;});_T128.f1= amf;_T10= _T128;}return _T10;}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f2;}{struct Cyc_Absyn_Vardecl*vd=_T124;{struct _tuple20 _T125;_T16= env;_T17= amin;_T18= 
# 2029
Cyc_Vcgen_myaddr(env,vd);_T19= v;({__typeof__(Cyc_Vcgen_do_assign(_T16,_T17,_T18,_T19))_T126=Cyc_Vcgen_do_assign(_T16,_T17,_T18,_T19);_T125.f0= _T126;});({__typeof__(Cyc_AssnDef_false_assnmap())_T126=Cyc_AssnDef_false_assnmap();_T125.f1= _T126;});_T15= _T125;}return _T15;}case 8:  {
# 2031
void*t=Cyc_AssnDef_zero();{struct _tuple20 _T125;_T1B= env;_T1C= _T1B->sess;_T1D= amin;_T1E= env;_T1F= _T1E->sess;_T20= v;_T21= t;_T22= 
Cyc_AssnDef_eq(_T1F,_T20,_T21);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T1C,_T1D,_T22))_T126=Cyc_AssnDef_and_assnmap_assn(_T1C,_T1D,_T22);_T125.f0= _T126;});_T23= env;_T24= _T23->sess;_T25= amin;_T26= env;_T27= _T26->sess;_T28= v;_T29= t;_T2A= 
Cyc_AssnDef_neq(_T27,_T28,_T29);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T24,_T25,_T2A))_T126=Cyc_AssnDef_and_assnmap_assn(_T24,_T25,_T2A);_T125.f1= _T126;});_T1A= _T125;}
# 2032
return _T1A;}case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T119;_T121= _T125->f1;_T120= _T125->f2;}{enum Cyc_Absyn_Sign s=_T121;int i=_T120;_T2B= env;_T2C= _T2B->sess;_T2D= i;_T2E= (unsigned)_T2D;{
# 2035
void*t=Cyc_AssnDef_uint(_T2C,_T2E);{struct _tuple20 _T125;_T30= env;_T31= _T30->sess;_T32= amin;_T33= env;_T34= _T33->sess;_T35= v;_T36= t;_T37= 
Cyc_AssnDef_eq(_T34,_T35,_T36);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T31,_T32,_T37))_T126=Cyc_AssnDef_and_assnmap_assn(_T31,_T32,_T37);_T125.f0= _T126;});_T38= env;_T39= _T38->sess;_T3A= amin;_T3B= env;_T3C= _T3B->sess;_T3D= v;_T3E= t;_T3F= 
Cyc_AssnDef_neq(_T3C,_T3D,_T3E);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T39,_T3A,_T3F))_T126=Cyc_AssnDef_and_assnmap_assn(_T39,_T3A,_T3F);_T125.f1= _T126;});_T2F= _T125;}
# 2036
return _T2F;}}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T119;_T11F= _T125->f1;}{char c=_T11F;_T40= env;_T41= _T40->sess;_T42= c;_T43= (unsigned)_T42;{
# 2039
void*t=Cyc_AssnDef_uint(_T41,_T43);{struct _tuple20 _T125;_T45= env;_T46= _T45->sess;_T47= amin;_T48= env;_T49= _T48->sess;_T4A= v;_T4B= t;_T4C= 
Cyc_AssnDef_eq(_T49,_T4A,_T4B);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T46,_T47,_T4C))_T126=Cyc_AssnDef_and_assnmap_assn(_T46,_T47,_T4C);_T125.f0= _T126;});_T4D= env;_T4E= _T4D->sess;_T4F= amin;_T50= env;_T51= _T50->sess;_T52= v;_T53= t;_T54= 
Cyc_AssnDef_neq(_T51,_T52,_T53);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T4E,_T4F,_T54))_T126=Cyc_AssnDef_and_assnmap_assn(_T4E,_T4F,_T54);_T125.f1= _T126;});_T44= _T125;}
# 2040
return _T44;}}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T119;_T11E= _T125->f1;_T120= _T125->f2;}{struct _fat_ptr f=_T11E;int i=_T120;
# 2043
struct Cyc_Absyn_Exp*e=Cyc_Absyn_float_exp(f,i,0U);_T55= e;_T56= i;_T57= (unsigned)_T56;
({__typeof__(Cyc_Absyn_gen_float_type(_T57))_T125=Cyc_Absyn_gen_float_type(_T57);_T55->topt= _T125;});_T58= env;_T59= _T58->sess;_T5A= e;{
void*t=Cyc_AssnDef_cnst(_T59,_T5A);{struct _tuple20 _T125;_T5C= env;_T5D= _T5C->sess;_T5E= amin;_T5F= env;_T60= _T5F->sess;_T61= v;_T62= t;_T63= 
Cyc_AssnDef_eq(_T60,_T61,_T62);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T5D,_T5E,_T63))_T126=Cyc_AssnDef_and_assnmap_assn(_T5D,_T5E,_T63);_T125.f0= _T126;});_T64= env;_T65= _T64->sess;_T66= amin;_T67= env;_T68= _T67->sess;_T69= v;_T6A= t;_T6B= 
Cyc_AssnDef_neq(_T68,_T69,_T6A);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T65,_T66,_T6B))_T126=Cyc_AssnDef_and_assnmap_assn(_T65,_T66,_T6B);_T125.f1= _T126;});_T5B= _T125;}
# 2046
return _T5B;}}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f1;_T11D= _T125->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T124;struct Cyc_Absyn_Enumfield*ef=_T11D;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T125=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T125->tag= 31;
# 2049
_T125->f1= ed;_T125->f2= ef;_T6C= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T125;}_T6D= (void*)_T6C;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_new_exp(_T6D,0U);_T6E= e;_T6F= p;
_T6E->topt= _T6F->topt;_T70= env;_T71= _T70->sess;_T72= e;{
void*t=Cyc_AssnDef_cnst(_T71,_T72);{struct _tuple20 _T125;_T74= env;_T75= _T74->sess;_T76= amin;_T77= env;_T78= _T77->sess;_T79= v;_T7A= t;_T7B= 
Cyc_AssnDef_eq(_T78,_T79,_T7A);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T75,_T76,_T7B))_T126=Cyc_AssnDef_and_assnmap_assn(_T75,_T76,_T7B);_T125.f0= _T126;});_T7C= env;_T7D= _T7C->sess;_T7E= amin;_T7F= env;_T80= _T7F->sess;_T81= v;_T82= t;_T83= 
Cyc_AssnDef_neq(_T80,_T81,_T82);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T7D,_T7E,_T83))_T126=Cyc_AssnDef_and_assnmap_assn(_T7D,_T7E,_T83);_T125.f1= _T126;});_T73= _T125;}
# 2052
return _T73;}}}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f1;_T11D= _T125->f2;}{void*type=_T124;struct Cyc_Absyn_Enumfield*ef=_T11D;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T125=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T125->tag= 32;
# 2055
_T125->f1= type;_T125->f2= ef;_T84= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T125;}_T85= (void*)_T84;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_new_exp(_T85,0U);_T86= e;_T87= p;
_T86->topt= _T87->topt;_T88= env;_T89= _T88->sess;_T8A= e;{
void*t=Cyc_AssnDef_cnst(_T89,_T8A);{struct _tuple20 _T125;_T8C= env;_T8D= _T8C->sess;_T8E= amin;_T8F= env;_T90= _T8F->sess;_T91= v;_T92= t;_T93= 
Cyc_AssnDef_eq(_T90,_T91,_T92);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T8D,_T8E,_T93))_T126=Cyc_AssnDef_and_assnmap_assn(_T8D,_T8E,_T93);_T125.f0= _T126;});_T94= env;_T95= _T94->sess;_T96= amin;_T97= env;_T98= _T97->sess;_T99= v;_T9A= t;_T9B= 
Cyc_AssnDef_neq(_T98,_T99,_T9A);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_T95,_T96,_T9B))_T126=Cyc_AssnDef_and_assnmap_assn(_T95,_T96,_T9B);_T125.f1= _T126;});_T8B= _T125;}
# 2058
return _T8B;}}}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f1;}{struct Cyc_Absyn_Pat*p2=_T124;_T9C= env;_T9D= _T9C->sess;_T9E= Cyc_AssnDef_memory;_T9F= amin;{
# 2062
struct _tuple13 _T125=Cyc_AssnDef_lookup_var_map(_T9D,_T9E,_T9F);struct Cyc_AssnDef_AssnMap _T126;void*_T127;_T127= _T125.f0;_T126= _T125.f1;{void*mem=_T127;struct Cyc_AssnDef_AssnMap amin=_T126;_TA0= env;_TA1= _TA0->sess;_TA2= mem;_TA3= v;_TA4= p;_TA5= _TA4->topt;{
void*v2=Cyc_AssnDef_select(_TA1,_TA2,_TA3,_TA5);
struct _tuple20 _T128=Cyc_Vcgen_vcgen_pat(env,p2,v,v2,amin);struct Cyc_AssnDef_AssnMap _T129;struct Cyc_AssnDef_AssnMap _T12A;_T12A= _T128.f0;_T129= _T128.f1;{struct Cyc_AssnDef_AssnMap amt=_T12A;struct Cyc_AssnDef_AssnMap amf=_T129;{struct _tuple20 _T12B;_TA7= env;_TA8= _TA7->sess;_TA9= amt;_TAA= env;_TAB= _TAA->sess;_TAC= 
# 2066
Cyc_AssnDef_zero();_TAD= v;_TAE= Cyc_AssnDef_neq(_TAB,_TAC,_TAD);({__typeof__(Cyc_AssnDef_and_assnmap_assn(_TA8,_TA9,_TAE))_T12C=Cyc_AssnDef_and_assnmap_assn(_TA8,_TA9,_TAE);_T12B.f0= _T12C;});_TAF= env;_TB0= _TAF->sess;_TB1= amf;_TB2= env;_TB3= _TB2->sess;_TB4= 
Cyc_AssnDef_zero();_TB5= v;_TB6= Cyc_AssnDef_eq(_TB3,_TB4,_TB5);({__typeof__(Cyc_AssnDef_or_assnmap_assn(_TB0,_TB1,_TB6))_T12C=Cyc_AssnDef_or_assnmap_assn(_TB0,_TB1,_TB6);_T12B.f1= _T12C;});_TA6= _T12B;}
# 2066
return _TA6;}}}}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T119;_T124= _T125->f1;_T11C= _T125->f4;}{void*topt=_T124;struct Cyc_List_List*dlps=_T11C;
# 2069
void*type=_check_null(topt);
struct _tuple22 _T125=Cyc_Vcgen_get_aggr_info(type);struct Cyc_List_List*_T126;_Bool _T127;_T127= _T125.f0;_T126= _T125.f2;{_Bool is_tagged=_T127;struct Cyc_List_List*fields=_T126;
struct Cyc_AssnDef_AssnMap amt=amin;
struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_false_assnmap();
_TL1C0: if(dlps!=0)goto _TL1BE;else{goto _TL1BF;}
_TL1BE: _TB7= dlps;_TB8= _TB7->hd;{struct _tuple27*tup=(struct _tuple27*)_TB8;_TB9= tup;{
struct Cyc_Absyn_Pat*p2=_TB9->f1;_TBA= p2;_TBB= _TBA->r;_TBC= & Cyc_Absyn_Wild_p_val;_TBD= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TBC;_TBE= (void*)_TBD;
if(_TBB!=_TBE)goto _TL1C1;goto _TL1BD;_TL1C1: _TBF= tup;_TC0= _TBF->f0;{
# 2078
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(_TC0);
int i=Cyc_CfFlowInfo_get_field_index(type,f);_TC1= is_tagged;
if(!_TC1)goto _TL1C3;_TC2= env;_TC3= _TC2->sess;_TC4= env;_TC5= _TC4->sess;_TC6= v;_TC7= 
# 2083
Cyc_AssnDef_tagof_tm(_TC5,_TC6);_TC8= env;_TC9= _TC8->sess;_TCA= i;_TCB= (unsigned)_TCA;_TCC= Cyc_AssnDef_uint(_TC9,_TCB);{void*tag_check=Cyc_AssnDef_eq(_TC3,_TC7,_TCC);_TCD= env;_TCE= _TCD->sess;_TCF= amt;_TD0= tag_check;
amt= Cyc_AssnDef_and_assnmap_assn(_TCE,_TCF,_TD0);_TD1= env;_TD2= _TD1->sess;_TD3= amf;_TD4= env;_TD5= _TD4->sess;_TD6= tag_check;_TD7= 
Cyc_AssnDef_not(_TD5,_TD6);amf= Cyc_AssnDef_or_assnmap_assn(_TD2,_TD3,_TD7);}goto _TL1C4;_TL1C3: _TL1C4: _TD8= env;_TD9= _TD8->sess;_TDA= v;_TDB= i;_TDC= (unsigned)_TDB;_TDD= p2;_TDE= _TDD->topt;{
# 2087
void*member=Cyc_AssnDef_proj(_TD9,_TDA,_TDC,_TDE);
void*path=0;
if(lvalue==0)goto _TL1C5;_TDF= env;_TE0= _TDF->sess;_TE1= lvalue;_TE2= i;_TE3= (unsigned)_TE2;
path= Cyc_AssnDef_offsetf(_TE0,_TE1,_TE3,0);goto _TL1C6;_TL1C5: _TL1C6: {
struct _tuple20 _T128=Cyc_Vcgen_vcgen_pat(env,p2,path,member,amt);struct Cyc_AssnDef_AssnMap _T129;struct Cyc_AssnDef_AssnMap _T12A;_T12A= _T128.f0;_T129= _T128.f1;{struct Cyc_AssnDef_AssnMap amt2=_T12A;struct Cyc_AssnDef_AssnMap amf2=_T129;_TE4= env;_TE5= env;_TE6= _TE5->sess;_TE7= amf;_TE8= amf2;_TE9= 
Cyc_AssnDef_or_assnmap_assnmap(_TE6,_TE7,_TE8);amf= Cyc_Vcgen_may_widen(_TE4,_TE9);
amt= amt2;}}}}}}_TL1BD: _TEA= dlps;
# 2073
dlps= _TEA->tl;goto _TL1C0;_TL1BF:{struct _tuple20 _T128;
# 2095
_T128.f0= amt;_T128.f1= amf;_TEB= _T128;}return _TEB;}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T125=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T119;_T11B= _T125->f1;_T11A= _T125->f2;_T11C= _T125->f3;}{struct Cyc_Absyn_Datatypedecl*dd=_T11B;struct Cyc_Absyn_Datatypefield*df=_T11A;struct Cyc_List_List*ps=_T11C;_TEC= 
# 2099
Cyc_Vcgen_datatype_constructor_index(dd,df);{int i=(int)_TEC;_TED= env;_TEE= _TED->sess;_TEF= env;_TF0= _TEF->sess;_TF1= v;_TF2= 
Cyc_AssnDef_tagof_tm(_TF0,_TF1);_TF3= env;_TF4= _TF3->sess;_TF5= i;_TF6= (unsigned)_TF5;_TF7= Cyc_AssnDef_uint(_TF4,_TF6);{void*tag_check=Cyc_AssnDef_eq(_TEE,_TF2,_TF7);_TF8= env;_TF9= _TF8->sess;_TFA= amin;_TFB= tag_check;{
struct Cyc_AssnDef_AssnMap amt=Cyc_AssnDef_and_assnmap_assn(_TF9,_TFA,_TFB);
struct Cyc_AssnDef_AssnMap amf=Cyc_AssnDef_false_assnmap();{
unsigned j=0U;_TL1CA: if(ps!=0)goto _TL1C8;else{goto _TL1C9;}
_TL1C8: _TFC= ps;_TFD= _TFC->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_TFD;_TFE= env;_TFF= _TFE->sess;_T100= v;_T101= j;_T102= p2;_T103= _T102->topt;{
void*member=Cyc_AssnDef_proj(_TFF,_T100,_T101,_T103);
void*path=0;
if(lvalue==0)goto _TL1CB;_T104= env;_T105= _T104->sess;_T106= lvalue;_T107= j;
path= Cyc_AssnDef_offsetf(_T105,_T106,_T107,0);goto _TL1CC;_TL1CB: _TL1CC: {
# 2110
struct _tuple20 _T125=Cyc_Vcgen_vcgen_pat(env,p2,path,member,amt);struct Cyc_AssnDef_AssnMap _T126;struct Cyc_AssnDef_AssnMap _T127;_T127= _T125.f0;_T126= _T125.f1;{struct Cyc_AssnDef_AssnMap amt2=_T127;struct Cyc_AssnDef_AssnMap amf2=_T126;_T108= env;_T109= env;_T10A= _T109->sess;_T10B= amf;_T10C= amf2;_T10D= 
Cyc_AssnDef_or_assnmap_assnmap(_T10A,_T10B,_T10C);amf= Cyc_Vcgen_may_widen(_T108,_T10D);
amt= amt2;}}}}_T10E= ps;
# 2103
ps= _T10E->tl;j= j + 1;goto _TL1CA;_TL1C9:;}_T10F= env;_T110= _T10F->sess;_T111= amf;_T112= env;_T113= _T112->sess;_T114= tag_check;_T115= 
# 2114
Cyc_AssnDef_not(_T113,_T114);amf= Cyc_AssnDef_or_assnmap_assn(_T110,_T111,_T115);{struct _tuple20 _T125;
_T125.f0= amt;_T125.f1= amf;_T116= _T125;}return _T116;}}}}case 14: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22: _T117= 
# 2119
_tag_fat("vcgen pat found bad pattern",sizeof(char),28U);_T118= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T117,_T118);};}}
# 2123
static struct Cyc_AssnDef_AssnMap Cyc_Vcgen_vcgen_switch(struct Cyc_Vcgen_Env*env,void*v,struct Cyc_List_List*scs,struct Cyc_AssnDef_AssnMap amin){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Vcgen_Env*_T2;struct Cyc_Absyn_Switch_clause*_T3;struct Cyc_Absyn_Pat*_T4;void*_T5;struct Cyc_AssnDef_AssnMap _T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Vcgen_Env*_T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_Vcgen_Env*_TD;struct Cyc_Vcgen_Env*_TE;struct Cyc_Session_Session*_TF;struct Cyc_AssnDef_AssnMap _T10;struct Cyc_AssnDef_AssnMap _T11;struct Cyc_AssnDef_AssnMap _T12;struct Cyc_Vcgen_Env*_T13;struct Cyc_Vcgen_Env*_T14;struct Cyc_Session_Session*_T15;struct Cyc_AssnDef_AssnMap _T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_Absyn_Switch_clause*_T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_AssnDef_AssnMap _T1A;struct Cyc_AssnDef_AssnMap _T1B;struct Cyc_AssnDef_AssnMap _T1C;struct Cyc_Vcgen_Env*_T1D;_Bool _T1E;struct Cyc_List_List*_T1F;struct Cyc_AssnDef_AssnMap _T20;
# 2127
struct Cyc_AssnDef_AssnMap res=Cyc_AssnDef_false_assnmap();
_TL1D0: if(scs!=0)goto _TL1CE;else{goto _TL1CF;}
_TL1CE: _T0= scs;_T1= _T0->hd;{struct Cyc_Absyn_Switch_clause*sc=(struct Cyc_Absyn_Switch_clause*)_T1;_T2= env;_T3= sc;_T4= _T3->pattern;_T5= v;_T6= amin;{
struct _tuple20 _T21=Cyc_Vcgen_vcgen_pat(_T2,_T4,0,_T5,_T6);struct Cyc_AssnDef_AssnMap _T22;struct Cyc_AssnDef_AssnMap _T23;_T23= _T21.f0;_T22= _T21.f1;{struct Cyc_AssnDef_AssnMap amt=_T23;struct Cyc_AssnDef_AssnMap amf=_T22;_T7= sc;_T8= _T7->where_clause;
if(_T8==0)goto _TL1D1;_T9= env;_TA= sc;_TB= _TA->where_clause;_TC= amt;{
struct _tuple20 _T24=Cyc_Vcgen_vcgen_test(_T9,_TB,_TC);struct Cyc_AssnDef_AssnMap _T25;struct Cyc_AssnDef_AssnMap _T26;_T26= _T24.f0;_T25= _T24.f1;{struct Cyc_AssnDef_AssnMap amt2=_T26;struct Cyc_AssnDef_AssnMap amf2=_T25;
amt= amt2;_TD= env;_TE= env;_TF= _TE->sess;_T10= amf;_T11= amf2;_T12= 
Cyc_AssnDef_or_assnmap_assnmap(_TF,_T10,_T11);amf= Cyc_Vcgen_may_widen(_TD,_T12);}}goto _TL1D2;_TL1D1: _TL1D2: _T13= env;_T14= env;_T15= _T14->sess;_T16= res;_T17= env;_T18= sc;_T19= _T18->body;_T1A= amt;_T1B= 
# 2136
Cyc_Vcgen_vcgen_stmt(_T17,_T19,_T1A);_T1C= Cyc_AssnDef_or_assnmap_assnmap(_T15,_T16,_T1B);res= Cyc_Vcgen_may_widen(_T13,_T1C);_T1D= env;_T1E= _T1D->widen_paths;
if(_T1E)goto _TL1D3;else{goto _TL1D5;}
_TL1D5: amin= amf;goto _TL1D4;_TL1D3: _TL1D4:;}}}_T1F= scs;
# 2128
scs= _T1F->tl;goto _TL1D0;_TL1CF: _T20= res;
# 2140
return _T20;}
# 2143
struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct _tuple20 _T0;struct Cyc_AssnDef_AssnMap _T1;
struct Cyc_Vcgen_Env*env=Cyc_Vcgen_bogus_env(sess);
# 2146
struct Cyc_AssnDef_AssnMap am=Cyc_AssnDef_true_assnmap();
struct _tuple13 _T2=Cyc_AssnDef_lookup_var_map(sess,Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T3;_T3= _T2.f1;{struct Cyc_AssnDef_AssnMap am=_T3;_T0= 
Cyc_Vcgen_vcgen_test(env,e,am);{struct Cyc_AssnDef_AssnMap res=_T0.f0;_T1= res;
return _T1;}}}
# 2275 "cyclone/library/compiler/vcgen.cyc"
static unsigned Cyc_Vcgen_clause_loc(struct Cyc_Absyn_Fndecl*fd,struct Cyc_Absyn_Exp*clause){unsigned _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_Stmt*_T3;
if(clause==0)goto _TL1D6;_T1= clause;_T0= _T1->loc;goto _TL1D7;_TL1D6: _T2= fd;_T3= _T2->body;_T0= _T3->loc;_TL1D7: return _T0;}struct _tuple1;
# 2279
void Cyc_Vcgen_vcgen_fundecl(struct Cyc_Session_Session*sess,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd,struct Cyc_Hashtable_Table**assn_info,struct Cyc_Hashtable_Table*fn_precond_info,_Bool use_precond){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo*_T1;struct Cyc_Absyn_FnInfo*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_AssnDef_AssnMap _TA;struct Cyc_AssnDef_AssnMap _TB;struct Cyc_AssnDef_AssnMap _TC;struct Cyc_AssnDef_AssnMap _TD;struct Cyc_AssnDef_AssnMap*_TE;struct Cyc_AssnDef_AssnMap*_TF;struct _tuple1*_T10;struct _tuple1*_T11;struct _fat_ptr*_T12;struct _tuple1*_T13;struct Cyc_Absyn_Fndecl*_T14;struct Cyc_Absyn_FnInfo _T15;void*_T16;struct Cyc_Vcgen_Env*_T17;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_AssnDef_AssnMap _T1A;struct Cyc_Vcgen_Env*_T1B;struct Cyc_AssnDef_AssnMap*_T1C;struct Cyc_AssnDef_AssnMap*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Session_Session*_T20;struct Cyc_AssnDef_ExistAssnFn*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;struct Cyc_Session_Session*_T24;struct Cyc_AssnDef_AssnMap _T25;void*_T26;void*_T27;_Bool _T28;struct Cyc_String_pa_PrintArg_struct _T29;struct Cyc_String_pa_PrintArg_struct _T2A;struct Cyc_Session_Session*_T2B;struct Cyc_Vcgen_Env*_T2C;struct Cyc_AssnDef_AssnMap*_T2D;struct Cyc_AssnDef_AssnMap*_T2E;struct Cyc_AssnDef_AssnMap _T2F;struct Cyc_Session_Session*_T30;struct Cyc_Warn_Context*_T31;struct Cyc_Absyn_Fndecl*_T32;struct Cyc_Absyn_Fndecl*_T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc_Session_Session*_T39;struct Cyc_Absyn_Fndecl*_T3A;struct Cyc_List_List*_T3B;void*_T3C;void*_T3D;struct Cyc_AssnDef_AssnMap _T3E;void*_T3F;struct Cyc_Vcgen_Env*_T40;struct Cyc_AssnDef_AssnMap*_T41;struct Cyc_AssnDef_AssnMap*_T42;struct Cyc_Session_Session*_T43;struct Cyc_AssnDef_ExistAssnFn*_T44;struct Cyc_List_List*_T45;struct Cyc_Session_Session*_T46;struct Cyc_AssnDef_AssnMap _T47;void*_T48;void*_T49;_Bool _T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct Cyc_String_pa_PrintArg_struct _T4C;struct Cyc_Session_Session*_T4D;struct Cyc_Vcgen_Env*_T4E;struct Cyc_AssnDef_AssnMap*_T4F;struct Cyc_AssnDef_AssnMap*_T50;struct Cyc_AssnDef_AssnMap _T51;struct Cyc_Session_Session*_T52;struct Cyc_Warn_Context*_T53;struct Cyc_Absyn_Fndecl*_T54;struct Cyc_Absyn_Fndecl*_T55;struct Cyc_Absyn_FnInfo _T56;struct Cyc_Absyn_Exp*_T57;unsigned _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;_T0= fd;_T1= & _T0->i;_T2= (struct Cyc_Absyn_FnInfo*)_T1;{
# 2286
struct _tuple21 _T5B=
Cyc_Vcgen_get_requires_and_ensures_info(_T2);struct Cyc_Absyn_Vardecl*_T5C;struct Cyc_AssnDef_ExistAssnFn*_T5D;struct Cyc_AssnDef_ExistAssnFn*_T5E;struct Cyc_AssnDef_ExistAssnFn*_T5F;struct Cyc_AssnDef_ExistAssnFn*_T60;struct Cyc_List_List*_T61;struct Cyc_List_List*_T62;_T62= _T5B.f0;_T61= _T5B.f1;_T60= _T5B.f2;_T5F= _T5B.f3;_T5E= _T5B.f4;_T5D= _T5B.f5;_T5C= _T5B.f6;{struct Cyc_List_List*args=_T62;struct Cyc_List_List*arvds=_T61;struct Cyc_AssnDef_ExistAssnFn*checkopt=_T60;struct Cyc_AssnDef_ExistAssnFn*reqopt=_T5F;struct Cyc_AssnDef_ExistAssnFn*ensopt=_T5E;struct Cyc_AssnDef_ExistAssnFn*thrwsopt=_T5D;struct Cyc_Absyn_Vardecl*ret_value=_T5C;
struct Cyc_AssnDef_AssnMap am=Cyc_AssnDef_true_assnmap();
# 2293
struct Cyc_List_List*actuals=0;{
struct Cyc_List_List*as=arvds;_TL1DB: if(as!=0)goto _TL1D9;else{goto _TL1DA;}
_TL1D9: _T3= as;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Vardecl*)_T4;{struct Cyc_Absyn_Vardecl*vd=_check_null(_T5);
struct _tuple13 _T63=Cyc_AssnDef_lookup_var_map(sess,vd,am);struct Cyc_AssnDef_AssnMap _T64;void*_T65;_T65= _T63.f0;_T64= _T63.f1;{void*actual=_T65;struct Cyc_AssnDef_AssnMap am2=_T64;
am= am2;{struct Cyc_List_List*_T66=_cycalloc(sizeof(struct Cyc_List_List));
_T66->hd= actual;_T66->tl= actuals;_T6= (struct Cyc_List_List*)_T66;}actuals= _T6;}}_T7= as;
# 2294
as= _T7->tl;goto _TL1DB;_TL1DA:;}
# 2300
actuals= Cyc_List_imp_rev(actuals);{
# 2302
struct _tuple13 _T63=Cyc_AssnDef_lookup_var_map(sess,Cyc_AssnDef_memory,am);struct Cyc_AssnDef_AssnMap _T64;void*_T65;_T65= _T63.f0;_T64= _T63.f1;{void*initmem=_T65;struct Cyc_AssnDef_AssnMap am2=_T64;
struct Cyc_AssnDef_AssnMap _T66=Cyc_AssnDef_update_var_map(sess,Cyc_AssnDef_pre_memory,initmem,am2);{struct Cyc_AssnDef_AssnMap am2=_T66;
am= am2;{
# 2306
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T8= args;_T8->hd= initmem;_T9= args;_T9->tl= actuals;
# 2308
if(checkopt==0)goto _TL1DC;{struct Cyc_AssnDef_AssnMap _T67;
({__typeof__(Cyc_AssnDef_existassnfn2assn(sess,checkopt,args))_T68=Cyc_AssnDef_existassnfn2assn(sess,checkopt,args);_T67.assn= _T68;});_TB= am;_T67.map= _TB.map;_TA= _T67;}am= _TA;goto _TL1DD;_TL1DC: _TL1DD:
# 2312
 if(reqopt==0)goto _TL1DE;{struct Cyc_AssnDef_AssnMap _T67;
({__typeof__(Cyc_AssnDef_existassnfn2assn(sess,reqopt,args))_T68=Cyc_AssnDef_existassnfn2assn(sess,reqopt,args);_T67.assn= _T68;});_TD= am;_T67.map= _TD.map;_TC= _T67;}am= _TC;goto _TL1DF;_TL1DE: _TL1DF: {
# 2340 "cyclone/library/compiler/vcgen.cyc"
struct Cyc_AssnDef_AssnMap*thrws_assn=0;
if(thrwsopt==0)goto _TL1E0;{struct Cyc_AssnDef_AssnMap*_T67=_cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));
({__typeof__(Cyc_AssnDef_false_assnmap())_T68=Cyc_AssnDef_false_assnmap();*_T67= _T68;});_TE= (struct Cyc_AssnDef_AssnMap*)_T67;}thrws_assn= _TE;goto _TL1E1;_TL1E0: _TL1E1: {
# 2345
struct Cyc_AssnDef_AssnMap*result_assn;result_assn= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_TF= result_assn;({__typeof__(Cyc_AssnDef_false_assnmap())_T67=Cyc_AssnDef_false_assnmap();*_TF= _T67;});
if(ret_value!=0)goto _TL1E2;{
struct _tuple1*v;v= _cycalloc(sizeof(struct _tuple1));_T10= v;({__typeof__(Cyc_Absyn_Loc_n())_T67=Cyc_Absyn_Loc_n();_T10->f0= _T67;});_T11= v;{struct _fat_ptr*_T67=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("return_value",sizeof(char),13U))_T68=_tag_fat("return_value",sizeof(char),13U);*_T67= _T68;});_T12= (struct _fat_ptr*)_T67;}_T11->f1= _T12;_T13= v;_T14= fd;_T15= _T14->i;_T16= _T15.ret_type;
ret_value= Cyc_Absyn_new_vardecl(0U,_T13,_T16,0,0);}goto _TL1E3;_TL1E2: _TL1E3: {
# 2350
struct Cyc_Vcgen_Env*env=
Cyc_Vcgen_initial_env(sess,tables,fd,assn_info,fn_precond_info,result_assn,thrws_assn,ret_value);_T17= env;_T18= fd;_T19= _T18->body;_T1A= am;{
# 2354
struct Cyc_AssnDef_AssnMap amout=Cyc_Vcgen_vcgen_stmt(_T17,_T19,_T1A);
# 2357
Cyc_Vcgen_update_return(env,0,amout,0);_T1B= env;_T1C= _T1B->res_assnmap;_T1D= 
# 2360
_check_null(_T1C);{struct Cyc_AssnDef_AssnMap res=*_T1D;
void*res_term=Cyc_AssnDef_fresh_var(sess,0,0);
if(ret_value==0)goto _TL1E4;{
struct _tuple13 _T67=Cyc_AssnDef_lookup_var_map(sess,ret_value,res);struct Cyc_AssnDef_AssnMap _T68;void*_T69;_T69= _T67.f0;_T68= _T67.f1;{void*r=_T69;struct Cyc_AssnDef_AssnMap a=_T68;
res_term= r;
res= a;}}goto _TL1E5;_TL1E4: _TL1E5: {
# 2367
struct _tuple13 _T67=Cyc_AssnDef_lookup_var_map(sess,Cyc_AssnDef_memory,res);struct Cyc_AssnDef_AssnMap _T68;void*_T69;_T69= _T67.f0;_T68= _T67.f1;{void*new_memory=_T69;struct Cyc_AssnDef_AssnMap res=_T68;
struct _tuple13 _T6A=Cyc_AssnDef_lookup_var_map(sess,Cyc_AssnDef_pre_memory,res);struct Cyc_AssnDef_AssnMap _T6B;void*_T6C;_T6C= _T6A.f0;_T6B= _T6A.f1;{void*pre_mem=_T6C;struct Cyc_AssnDef_AssnMap res=_T6B;
struct Cyc_List_List*pre_memory_and_actuals;pre_memory_and_actuals= _cycalloc(sizeof(struct Cyc_List_List));_T1E= pre_memory_and_actuals;_T1E->hd= pre_mem;_T1F= pre_memory_and_actuals;_T1F->tl= actuals;
if(ensopt==0)goto _TL1E6;_T20= sess;_T21= ensopt;{struct Cyc_List_List*_T6D=_cycalloc(sizeof(struct Cyc_List_List));
# 2372
_T6D->hd= res_term;{struct Cyc_List_List*_T6E=_cycalloc(sizeof(struct Cyc_List_List));_T6E->hd= new_memory;_T6E->tl= pre_memory_and_actuals;_T23= (struct Cyc_List_List*)_T6E;}_T6D->tl= _T23;_T22= (struct Cyc_List_List*)_T6D;}{
# 2371
void*ens=Cyc_AssnDef_existassnfn2assn(_T20,_T21,_T22);_T24= sess;_T25= res;_T26= _T25.assn;_T27= ens;_T28= 
# 2373
Cyc_Vcgen_implies(_T24,_T26,_T27);if(_T28)goto _TL1E8;else{goto _TL1EA;}
_TL1EA:{struct Cyc_String_pa_PrintArg_struct _T6D;_T6D.tag= 0;
({__typeof__(Cyc_AssnDef_assn2string(sess,ens))_T6E=Cyc_AssnDef_assn2string(sess,ens);_T6D.f1= _T6E;});_T29= _T6D;}{struct Cyc_String_pa_PrintArg_struct _T6D=_T29;{struct Cyc_String_pa_PrintArg_struct _T6E;_T6E.tag= 0;_T2B= sess;_T2C= env;_T2D= _T2C->res_assnmap;_T2E= 
_check_null(_T2D);_T2F= *_T2E;({__typeof__(Cyc_AssnDef_assnmap2string(_T2B,_T2F))_T6F=Cyc_AssnDef_assnmap2string(_T2B,_T2F);_T6E.f1= _T6F;});_T2A= _T6E;}{struct Cyc_String_pa_PrintArg_struct _T6E=_T2A;void*_T6F[2];_T6F[0]= & _T6D;_T6F[1]= & _T6E;_T30= sess;_T31= _T30->diag;_T32= fd;_T33= fd;_T34= _T33->i;_T35= _T34.ensures_clause;_T36= 
# 2374
Cyc_Vcgen_clause_loc(_T32,_T35);_T37= 
_tag_fat("cannot prove the @ensures clause\n\t%s\nfrom\n\t%s",sizeof(char),46U);_T38= _tag_fat(_T6F,sizeof(void*),2);Cyc_Warn_error(_T31,_T36,_T37,_T38);}}goto _TL1E9;_TL1E8: _TL1E9:;}goto _TL1E7;
# 2381
_TL1E6: _T39= sess;_T3A= fd;_T3B= pre_memory_and_actuals;_T3C= res_term;_T3D= new_memory;_T3E= res;_T3F= _T3E.assn;Cyc_Vcgen_insert_fn_info(_T39,_T3A,_T3B,_T3C,_T3D,_T3F);_TL1E7:
# 2401 "cyclone/library/compiler/vcgen.cyc"
 if(thrwsopt==0)goto _TL1EB;_T40= env;_T41= _T40->try_assnmap;_T42= 
_check_null(_T41);{struct Cyc_AssnDef_AssnMap res=*_T42;
# 2404
struct _tuple13 _T6D=Cyc_AssnDef_lookup_var_map(sess,Cyc_AssnDef_memory,res);struct Cyc_AssnDef_AssnMap _T6E;void*_T6F;_T6F= _T6D.f0;_T6E= _T6D.f1;{void*new_memory=_T6F;struct Cyc_AssnDef_AssnMap res=_T6E;_T43= sess;_T44= thrwsopt;{struct Cyc_List_List*_T70=_cycalloc(sizeof(struct Cyc_List_List));
_T70->hd= new_memory;_T70->tl= pre_memory_and_actuals;_T45= (struct Cyc_List_List*)_T70;}{void*thr=Cyc_AssnDef_existassnfn2assn(_T43,_T44,_T45);_T46= sess;_T47= res;_T48= _T47.assn;_T49= thr;_T4A= 
Cyc_Vcgen_implies(_T46,_T48,_T49);if(_T4A)goto _TL1ED;else{goto _TL1EF;}
_TL1EF:{struct Cyc_String_pa_PrintArg_struct _T70;_T70.tag= 0;
({__typeof__(Cyc_AssnDef_assn2string(sess,thr))_T71=Cyc_AssnDef_assn2string(sess,thr);_T70.f1= _T71;});_T4B= _T70;}{struct Cyc_String_pa_PrintArg_struct _T70=_T4B;{struct Cyc_String_pa_PrintArg_struct _T71;_T71.tag= 0;_T4D= sess;_T4E= env;_T4F= _T4E->try_assnmap;_T50= 
_check_null(_T4F);_T51= *_T50;({__typeof__(Cyc_AssnDef_assnmap2string(_T4D,_T51))_T72=Cyc_AssnDef_assnmap2string(_T4D,_T51);_T71.f1= _T72;});_T4C= _T71;}{struct Cyc_String_pa_PrintArg_struct _T71=_T4C;void*_T72[2];_T72[0]= & _T70;_T72[1]= & _T71;_T52= sess;_T53= _T52->diag;_T54= fd;_T55= fd;_T56= _T55->i;_T57= _T56.throws_clause;_T58= 
# 2407
Cyc_Vcgen_clause_loc(_T54,_T57);_T59= 
_tag_fat("cannot prove the @throws clause\n\t%s\nfrom\n\t%s",sizeof(char),45U);_T5A= _tag_fat(_T72,sizeof(void*),2);Cyc_Warn_error(_T53,_T58,_T59,_T5A);}}goto _TL1EE;_TL1ED: _TL1EE:;}}}goto _TL1EC;_TL1EB: _TL1EC:;}}}}}}}}}}}}}}}
