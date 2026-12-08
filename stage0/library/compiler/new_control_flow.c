#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 123 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);
# 138
int Cyc_Core_ptrcmp(void*,void*);
# 329 "./cyclone/library/std/core.h"
void Cyc_Core_rethrow(void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 73
extern struct Cyc_List_List*Cyc_List_copy(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 314
extern _Bool Cyc_List_memq(struct Cyc_List_List*,void*);
# 38 "./cyclone/library/std/position.h"
extern struct _fat_ptr Cyc_Position_string_of_segment(unsigned);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple2*datatype_name;struct _tuple2*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple3{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple3 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple5{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple5 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple6{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple7 val;};struct _tuple8{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple8 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple8 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple8 val;};struct _tuple9{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple9 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple11{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple11 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple11 f2;struct _tuple11 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple11 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple2*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple2*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1087
void*Cyc_Absyn_compress(void*);
# 1124
extern void*Cyc_Absyn_void_type;
# 1210
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1367
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1369
_Bool Cyc_Absyn_is_nontagged_nonrequire_union_type(void*);
# 1371
_Bool Cyc_Absyn_is_require_union_type(void*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};
# 87 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 111
extern void*Cyc_Dict_lookup_other(struct Cyc_Dict_Dict,const struct _CycFn*,void*);
# 124
extern _Bool Cyc_Dict_lookup_bool(struct Cyc_Dict_Dict,void*,void**);
# 147
extern void Cyc_Dict_iter_c(const struct _CycFn*,void*,struct Cyc_Dict_Dict);struct Cyc_Set_Set;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;};struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct{int tag;int f1;void*f2;};struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct{int tag;int f1;};struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct{int tag;};struct Cyc_CfFlowInfo_Place{void*root;struct Cyc_List_List*path;};
# 69 "cyclone/library/compiler/cf_flowinfo.h"
enum Cyc_CfFlowInfo_InitLevel{Cyc_CfFlowInfo_NoneIL =0U,Cyc_CfFlowInfo_AllIL =1U};struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_CfFlowInfo_NotZero[8U];struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_CfFlowInfo_UnknownZ[9U];struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct{char*tag;};
# 82
extern struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_IsZero_val;
extern struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_NotZero_val;
extern struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_CfFlowInfo_UnknownZ_val;struct _union_AbsLVal_PlaceL{int tag;struct Cyc_CfFlowInfo_Place*val;};struct _union_AbsLVal_UnknownL{int tag;int val;};union Cyc_CfFlowInfo_AbsLVal{struct _union_AbsLVal_PlaceL PlaceL;struct _union_AbsLVal_UnknownL UnknownL;};
# 91
extern union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_PlaceL(struct Cyc_CfFlowInfo_Place*);
extern union Cyc_CfFlowInfo_AbsLVal Cyc_CfFlowInfo_UnknownL (void);struct Cyc_CfFlowInfo_UnionRInfo{_Bool is_union;int fieldnum;};struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct{int tag;enum Cyc_CfFlowInfo_InitLevel f1;};struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_Place*f1;};struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct{int tag;void*f1;};struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_CfFlowInfo_UnionRInfo f1;struct _fat_ptr f2;};struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Exp*f1;int f2;void*f3;_Bool f4;};struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct{int tag;struct Cyc_Absyn_Vardecl*f1;void*f2;};struct _union_FlowInfo_BottomFL{int tag;int val;};struct _union_FlowInfo_ReachableFL{int tag;struct Cyc_Dict_Dict val;};union Cyc_CfFlowInfo_FlowInfo{struct _union_FlowInfo_BottomFL BottomFL;struct _union_FlowInfo_ReachableFL ReachableFL;};
# 139
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_BottomFL (void);
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_ReachableFL(struct Cyc_Dict_Dict);struct Cyc_CfFlowInfo_FlowEnv{struct Cyc_Session_Session*sess;_Bool anal_error;void*zero;void*notzeroall;void*unknown_none;void*unknown_all;void*esc_none;void*esc_all;struct Cyc_Dict_Dict mt_flowdict;struct Cyc_CfFlowInfo_Place*dummy_place;};
# 158
extern void Cyc_CfFlowInfo_aerr(struct Cyc_CfFlowInfo_FlowEnv*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 160
extern struct Cyc_CfFlowInfo_FlowEnv*Cyc_CfFlowInfo_new_flow_env(struct Cyc_Session_Session*);
# 162
extern int Cyc_CfFlowInfo_get_field_index(void*,struct _fat_ptr*);
extern int Cyc_CfFlowInfo_get_field_index_fs(struct Cyc_List_List*,struct _fat_ptr*);
extern int Cyc_CfFlowInfo_root_cmp(void*,void*);
# 167
extern struct _fat_ptr Cyc_CfFlowInfo_aggrfields_to_aggrdict(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_List_List*,_Bool,void*);
# 169
extern void*Cyc_CfFlowInfo_typ_to_absrval(struct Cyc_CfFlowInfo_FlowEnv*,void*,_Bool,void*);
# 171
extern void*Cyc_CfFlowInfo_make_unique_consumed(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_List_List*,void*,struct Cyc_Absyn_Exp*,int,void*,_Bool);
# 173
extern _Bool Cyc_CfFlowInfo_is_unique_consumed(struct Cyc_Absyn_Exp*,int,void*,_Bool*);
extern void*Cyc_CfFlowInfo_make_unique_unconsumed(struct Cyc_CfFlowInfo_FlowEnv*,void*);struct _tuple13{void*f0;struct Cyc_List_List*f1;};
extern struct _tuple13 Cyc_CfFlowInfo_unname_rval(void*);
# 177
extern enum Cyc_CfFlowInfo_InitLevel Cyc_CfFlowInfo_initlevel(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
extern void*Cyc_CfFlowInfo_lookup_place(struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*);
# 180
extern _Bool Cyc_CfFlowInfo_is_init_pointer(void*);
extern _Bool Cyc_CfFlowInfo_flow_lessthan_approx(union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);
# 183
extern void Cyc_CfFlowInfo_print_absrval(void*);
# 190
extern void Cyc_CfFlowInfo_print_flow(union Cyc_CfFlowInfo_FlowInfo);
# 212 "cyclone/library/compiler/cf_flowinfo.h"
extern struct Cyc_Dict_Dict Cyc_CfFlowInfo_escape_deref(struct Cyc_CfFlowInfo_FlowEnv*,struct Cyc_Dict_Dict,void*);
extern struct Cyc_Dict_Dict Cyc_CfFlowInfo_assign_place(struct Cyc_CfFlowInfo_FlowEnv*,unsigned,struct Cyc_Dict_Dict,struct Cyc_CfFlowInfo_Place*,void*);
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_tryflow(struct Cyc_CfFlowInfo_FlowEnv*,union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);
extern union Cyc_CfFlowInfo_FlowInfo Cyc_CfFlowInfo_join_flow(struct Cyc_CfFlowInfo_FlowEnv*,union Cyc_CfFlowInfo_FlowInfo,union Cyc_CfFlowInfo_FlowInfo);struct _tuple14{union Cyc_CfFlowInfo_FlowInfo f0;void*f1;};
extern struct _tuple14 Cyc_CfFlowInfo_join_flow_and_rval(struct Cyc_CfFlowInfo_FlowEnv*,struct _tuple14,struct _tuple14);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);
# 61
extern void**Cyc_Hashtable_lookup_opt(struct Cyc_Hashtable_Table*,void*);struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};
# 85
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName);struct Cyc_Warn_Context;
# 124
unsigned Cyc_Warn_num_errors(struct Cyc_Warn_Context*);
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple0 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 70 "cyclone/library/compiler/attributes.h"
_Bool Cyc_Atts_is_noreturn_fn_type(void*);
# 116 "cyclone/library/compiler/tcpat.h"
_Bool Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*);
# 30 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_void_type(void*);
# 32
_Bool Cyc_Tcutil_is_any_int_type(void*);
_Bool Cyc_Tcutil_is_any_float_type(void*);
# 49
_Bool Cyc_Tcutil_is_zeroterm_pointer_type(struct Cyc_Session_Session*,void*);
# 52
_Bool Cyc_Tcutil_is_bound_one(struct Cyc_Session_Session*,void*,_Bool);
# 62
void*Cyc_Tcutil_pointer_elt_type(void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 161
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 188
_Bool Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*,void**,_Bool*,void**);
# 196
_Bool Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,_Bool);
# 206
_Bool Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 243
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 269
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*);
# 92 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 94
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple2*);struct Cyc_NewControlFlow_CFStmtAnnot{int visited;};static char Cyc_NewControlFlow_CFAnnot[8U]="CFAnnot";struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_NewControlFlow_CFStmtAnnot f1;};struct Cyc_NewControlFlow_AnalEnv{struct Cyc_JumpAnalysis_Jump_Anal_Result*all_tables;struct Cyc_Hashtable_Table*succ_table;struct Cyc_Hashtable_Table*pat_pop_table;struct Cyc_CfFlowInfo_FlowEnv*fenv;_Bool iterate_again;int iteration_num;_Bool in_try;union Cyc_CfFlowInfo_FlowInfo tryflow;_Bool noreturn;void*return_type;struct Cyc_List_List*unique_pat_vars;struct Cyc_List_List*param_roots;struct Cyc_List_List*noconsume_params;struct Cyc_Hashtable_Table*flow_table;struct Cyc_List_List*aquals_bounds;};struct _tuple17{void*f0;_Bool f1;};
# 99 "cyclone/library/compiler/new_control_flow.cyc"
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_stmt(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Stmt*,struct _tuple17*);
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_decl(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Decl*);struct _tuple18{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_AbsLVal f1;};
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,_Bool,_Bool,struct Cyc_Absyn_Exp*);
# 104
static struct _tuple14 Cyc_NewControlFlow_anal_Rexp(struct Cyc_NewControlFlow_AnalEnv*,_Bool,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Exp*,_Bool);struct _tuple19{union Cyc_CfFlowInfo_FlowInfo f0;union Cyc_CfFlowInfo_FlowInfo f1;};
static struct _tuple19 Cyc_NewControlFlow_anal_test(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Exp*);
# 107
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_expand_unique_places(struct Cyc_NewControlFlow_AnalEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_List_List*);
# 111
static struct Cyc_NewControlFlow_CFStmtAnnot*Cyc_NewControlFlow_get_stmt_annot(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;char**_T1;char*_T2;char*_T3;struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_T4;struct Cyc_NewControlFlow_CFStmtAnnot*_T5;struct Cyc_NewControlFlow_CFStmtAnnot*_T6;struct Cyc_Absyn_Stmt*_T7;struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_T8;struct Cyc_NewControlFlow_CFStmtAnnot*_T9;_T0= s;{
void*_TA=_T0->annot;void*_TB;_T1= (char**)_TA;_T2= *_T1;_T3= Cyc_NewControlFlow_CFAnnot;if(_T2!=_T3)goto _TL0;{struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_TC=(struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TA;_T4= (struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TA;_T5= & _T4->f1;_TB= (struct Cyc_NewControlFlow_CFStmtAnnot*)_T5;}{struct Cyc_NewControlFlow_CFStmtAnnot*x=(struct Cyc_NewControlFlow_CFStmtAnnot*)_TB;_T6= x;
# 114
return _T6;}_TL0: _T7= s;{struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*_TC=_cycalloc(sizeof(struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct));_TC->tag= Cyc_NewControlFlow_CFAnnot;
# 116
_TC->f1.visited= 0;_T8= (struct Cyc_NewControlFlow_CFAnnot_Absyn_AbsynAnnot_struct*)_TC;}_T7->annot= (void*)_T8;_T9= 
Cyc_NewControlFlow_get_stmt_annot(s);return _T9;;}}
# 121
static union Cyc_CfFlowInfo_FlowInfo*Cyc_NewControlFlow_get_stmt_flow(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void**_T4;union Cyc_CfFlowInfo_FlowInfo*_T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_Hashtable_Table*_T7;struct Cyc_Absyn_Stmt*_T8;void*_T9;union Cyc_CfFlowInfo_FlowInfo*_TA;void*_TB;union Cyc_CfFlowInfo_FlowInfo*_TC;union Cyc_CfFlowInfo_FlowInfo**_TD;union Cyc_CfFlowInfo_FlowInfo*_TE;_T0= env;_T1= _T0->flow_table;_T2= s;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup_opt(_T1,_T3);{
union Cyc_CfFlowInfo_FlowInfo**sflow=(union Cyc_CfFlowInfo_FlowInfo**)_T4;
if(sflow!=0)goto _TL2;{
union Cyc_CfFlowInfo_FlowInfo*res;res= _cycalloc(sizeof(union Cyc_CfFlowInfo_FlowInfo));_T5= res;({__typeof__(Cyc_CfFlowInfo_BottomFL())_TF=Cyc_CfFlowInfo_BottomFL();*_T5= _TF;});_T6= env;_T7= _T6->flow_table;_T8= s;_T9= (void*)_T8;_TA= res;_TB= (void*)_TA;
Cyc_Hashtable_insert(_T7,_T9,_TB);_TC= res;
return _TC;}_TL2: _TD= sflow;_TE= *_TD;
# 128
return _TE;}}struct _tuple20{struct Cyc_NewControlFlow_CFStmtAnnot*f0;union Cyc_CfFlowInfo_FlowInfo*f1;};
# 131
static struct _tuple20 Cyc_NewControlFlow_pre_stmt_check(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*s){union Cyc_CfFlowInfo_FlowInfo*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;struct Cyc_CfFlowInfo_FlowEnv*_T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo*_T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_NewControlFlow_CFStmtAnnot*_T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct _tuple20 _T8;
struct Cyc_NewControlFlow_CFStmtAnnot*annot=Cyc_NewControlFlow_get_stmt_annot(s);
union Cyc_CfFlowInfo_FlowInfo*sflow=Cyc_NewControlFlow_get_stmt_flow(env,s);_T0= sflow;_T1= env;_T2= _T1->fenv;_T3= inflow;_T4= sflow;_T5= *_T4;
# 135
({__typeof__(Cyc_CfFlowInfo_join_flow(_T2,_T3,_T5))_T9=Cyc_CfFlowInfo_join_flow(_T2,_T3,_T5);*_T0= _T9;});_T6= annot;_T7= env;
# 143
_T6->visited= _T7->iteration_num;{struct _tuple20 _T9;
_T9.f0= annot;_T9.f1= sflow;_T8= _T9;}return _T8;}
# 153
static void Cyc_NewControlFlow_update_tryflow(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo new_flow){struct Cyc_NewControlFlow_AnalEnv*_T0;_Bool _T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_NewControlFlow_AnalEnv*_T3;struct Cyc_CfFlowInfo_FlowEnv*_T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;_T0= env;_T1= _T0->in_try;
if(!_T1)goto _TL4;_T2= env;_T3= env;_T4= _T3->fenv;_T5= new_flow;_T6= env;_T7= _T6->tryflow;
# 161
({__typeof__(Cyc_CfFlowInfo_join_tryflow(_T4,_T5,_T7))_T8=Cyc_CfFlowInfo_join_tryflow(_T4,_T5,_T7);_T2->tryflow= _T8;});goto _TL5;_TL4: _TL5:;}struct _tuple21{struct Cyc_NewControlFlow_AnalEnv*f0;unsigned f1;struct Cyc_Dict_Dict f2;};
# 168
static void Cyc_NewControlFlow_check_unique_root(struct _tuple21*ckenv,void*root,void*rval){struct _tuple21*_T0;struct _tuple21 _T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_CfFlowInfo_FlowEnv*_T3;struct _tuple21*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Dict_Dict _T9;void*_TA;void**_TB;_Bool _TC;struct Cyc_Session_Session*_TD;struct Cyc_NewControlFlow_AnalEnv*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Vardecl*_T10;void*_T11;_Bool _T12;void*_T13;int*_T14;unsigned _T15;void*_T16;void*_T17;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T18;enum Cyc_CfFlowInfo_InitLevel _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct Cyc_Absyn_Vardecl*_T1B;struct _tuple2*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Warn_Context*_T1E;unsigned _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;_T0= ckenv;_T1= *_T0;_T2= _T1.f0;_T3= _T2->fenv;{
struct Cyc_Session_Session*sess=_T3->sess;struct Cyc_Dict_Dict _T22;unsigned _T23;struct Cyc_NewControlFlow_AnalEnv*_T24;_T4= ckenv;{struct _tuple21 _T25=*_T4;_T24= _T25.f0;_T23= _T25.f1;_T22= _T25.f2;}{struct Cyc_NewControlFlow_AnalEnv*env=_T24;unsigned loc=_T23;struct Cyc_Dict_Dict new_fd=_T22;struct Cyc_Absyn_Vardecl*_T25;_T5= root;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL6;_T8= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T26=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T8;_T25= _T26->f1;}{struct Cyc_Absyn_Vardecl*vd=_T25;_T9= new_fd;_TA= root;_TB= & rval;_TC= 
# 173
Cyc_Dict_lookup_bool(_T9,_TA,_TB);if(_TC)goto _TL8;else{goto _TLA;}_TLA: _TD= sess;_TE= env;_TF= _TE->aquals_bounds;_T10= vd;_T11= _T10->type;_T12= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TD,_TF,_T11);
# 173
if(!_T12)goto _TL8;
# 175
retry:{void*_T26;_T13= rval;_T14= (int*)_T13;_T15= *_T14;switch(_T15){case 8: _T16= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T27=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T16;_T26= _T27->f2;}{void*r=_T26;
# 178
rval= r;goto retry;}case 7: goto _LLE;case 2: _T17= rval;_T18= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T17;_T19= _T18->f1;if(_T19!=Cyc_CfFlowInfo_NoneIL)goto _TLC;_LLE: goto _LL10;_TLC: goto _LL11;case 0: _LL10: goto _LL8;default: _LL11:{struct Cyc_String_pa_PrintArg_struct _T27;_T27.tag= 0;_T1B= vd;_T1C= _T1B->name;
# 189
({__typeof__(Cyc_Absynpp_qvar2string(_T1C))_T28=Cyc_Absynpp_qvar2string(_T1C);_T27.f1= _T28;});_T1A= _T27;}{struct Cyc_String_pa_PrintArg_struct _T27=_T1A;void*_T28[1];_T28[0]= & _T27;_T1D= sess;_T1E= _T1D->diag;_T1F= loc;_T20= 
# 188
_tag_fat("alias-free pointer(s) reachable from %s may become unreachable.",sizeof(char),64U);_T21= _tag_fat(_T28,sizeof(void*),1);Cyc_Warn_warning(_T1E,8U,_T1F,_T20,_T21);}goto _LL8;}_LL8:;}goto _TL9;_TL8: _TL9: goto _LL3;}_TL6: goto _LL3;_LL3:;}}}struct _tuple21;static void Cyc_NewControlFlow_check_unique_root(struct _tuple21*,void*,void*);static void Cyc_NewControlFlow_check_unique_root__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_NewControlFlow_check_unique_root((struct _tuple21*)a0,a1,a2);}static const struct _CycFn Cyc_NewControlFlow_check_unique_root__fn={(void(*)(void))Cyc_NewControlFlow_check_unique_root__entry,(void(*)(void))Cyc_NewControlFlow_check_unique_root};
# 202
static void Cyc_NewControlFlow_update_flow(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*s,union Cyc_CfFlowInfo_FlowInfo flow){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_CfFlowInfo_FlowEnv*_T1;union Cyc_CfFlowInfo_FlowInfo _T2;union Cyc_CfFlowInfo_FlowInfo*_T3;union Cyc_CfFlowInfo_FlowInfo _T4;_Bool _T5;struct _tuple19 _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct _union_FlowInfo_ReachableFL _T8;unsigned _T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct _union_FlowInfo_ReachableFL _TB;unsigned _TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct _union_FlowInfo_ReachableFL _TE;union Cyc_CfFlowInfo_FlowInfo _TF;struct _union_FlowInfo_ReachableFL _T10;struct _tuple21 _T11;struct Cyc_Absyn_Stmt*_T12;const struct _CycFn*_T13;struct _tuple21*_T14;struct _tuple21*_T15;void*_T16;struct Cyc_Dict_Dict _T17;union Cyc_CfFlowInfo_FlowInfo _T18;union Cyc_CfFlowInfo_FlowInfo*_T19;union Cyc_CfFlowInfo_FlowInfo _T1A;_Bool _T1B;union Cyc_CfFlowInfo_FlowInfo*_T1C;struct Cyc_NewControlFlow_CFStmtAnnot*_T1D;int _T1E;struct Cyc_NewControlFlow_AnalEnv*_T1F;int _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;
struct Cyc_NewControlFlow_CFStmtAnnot*annot=Cyc_NewControlFlow_get_stmt_annot(s);
union Cyc_CfFlowInfo_FlowInfo*sflow=Cyc_NewControlFlow_get_stmt_flow(env,s);_T0= env;_T1= _T0->fenv;_T2= flow;_T3= sflow;_T4= *_T3;{
union Cyc_CfFlowInfo_FlowInfo new_flow=Cyc_CfFlowInfo_join_flow(_T1,_T2,_T4);_T5= 
# 209
Cyc_Warn_enabled(9U);if(!_T5)goto _TLE;{struct _tuple19 _T22;
_T22.f0= flow;_T22.f1= new_flow;_T6= _T22;}{struct _tuple19 _T22=_T6;struct Cyc_Dict_Dict _T23;struct Cyc_Dict_Dict _T24;_T7= _T22.f0;_T8= _T7.ReachableFL;_T9= _T8.tag;if(_T9!=2)goto _TL10;_TA= _T22.f1;_TB= _TA.ReachableFL;_TC= _TB.tag;if(_TC!=2)goto _TL12;_TD= _T22.f0;_TE= _TD.ReachableFL;_T24= _TE.val;_TF= _T22.f1;_T10= _TF.ReachableFL;_T23= _T10.val;{struct Cyc_Dict_Dict fd=_T24;struct Cyc_Dict_Dict new_fd=_T23;{struct _tuple21 _T25;
# 212
_T25.f0= env;_T12= s;_T25.f1= _T12->loc;_T25.f2= new_fd;_T11= _T25;}{struct _tuple21 ckenv=_T11;_T13= & Cyc_NewControlFlow_check_unique_root__fn;_T14= & ckenv;_T15= (struct _tuple21*)_T14;_T16= (void*)_T15;_T17= fd;
Cyc_Dict_iter_c(_T13,_T16,_T17);goto _LL0;}}_TL12: goto _LL3;_TL10: _LL3: goto _LL0;_LL0:;}goto _TLF;_TLE: _TLF: _T18= new_flow;_T19= sflow;_T1A= *_T19;_T1B= 
# 218
Cyc_CfFlowInfo_flow_lessthan_approx(_T18,_T1A);if(_T1B)goto _TL14;else{goto _TL16;}
# 224
_TL16: _T1C= sflow;*_T1C= new_flow;_T1D= annot;_T1E= _T1D->visited;_T1F= env;_T20= _T1F->iteration_num;
# 228
if(_T1E!=_T20)goto _TL17;_T21= env;
# 230
_T21->iterate_again= (_Bool)1;goto _TL18;_TL17: _TL18: goto _TL15;_TL14: _TL15:;}}
# 235
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_add_vars(struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*vds,void*leafval,unsigned loc,_Bool nameit){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T6;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_CfFlowInfo_FlowEnv*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;_Bool _TF;void*_T10;_Bool _T11;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Dict_Dict _T15;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T16;void*_T17;void*_T18;struct Cyc_List_List*_T19;union Cyc_CfFlowInfo_FlowInfo _T1A;struct Cyc_Dict_Dict _T1B;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL19;_T3= 
# 239
Cyc_CfFlowInfo_BottomFL();return _T3;_TL19: _T4= inflow;_T5= _T4.ReachableFL;_T1B= _T5.val;{struct Cyc_Dict_Dict d=_T1B;
# 241
_TL1E: if(vds!=0)goto _TL1C;else{goto _TL1D;}
_TL1C:{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T6= root;_T6->tag= 0;_T7= root;_T8= vds;_T9= _T8->hd;_T7->f1= (struct Cyc_Absyn_Vardecl*)_T9;_TA= fenv;_TB= vds;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Vardecl*)_TC;_TE= _TD->type;_TF= (_Bool)0;_T10= leafval;{
void*rval=Cyc_CfFlowInfo_typ_to_absrval(_TA,_TE,_TF,_T10);_T11= nameit;
if(!_T11)goto _TL1F;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T1C=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T1C->tag= 8;_T13= vds;_T14= _T13->hd;
_T1C->f1= (struct Cyc_Absyn_Vardecl*)_T14;_T1C->f2= rval;_T12= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T1C;}rval= (void*)_T12;goto _TL20;_TL1F: _TL20: _T15= d;_T16= root;_T17= (void*)_T16;_T18= rval;
# 247
d= Cyc_Dict_insert(_T15,_T17,_T18);}}_T19= vds;
# 241
vds= _T19->tl;goto _TL1E;_TL1D: _T1A= 
# 249
Cyc_CfFlowInfo_ReachableFL(d);return _T1A;};}
# 253
static struct Cyc_Absyn_Exp*Cyc_NewControlFlow_strip_cast(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=14)goto _TL21;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f2;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= e1;
# 256
return _T3;}_TL21: _T4= e;
# 258
return _T4;;}}
# 262
static void Cyc_NewControlFlow_check_union_requires(unsigned loc,void*t,struct _fat_ptr*f,union Cyc_CfFlowInfo_FlowInfo inflow){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL23;
# 265
return;_TL23:
# 267
 return;;}
# 271
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_use_Rval(struct Cyc_NewControlFlow_AnalEnv*env,unsigned loc,union Cyc_CfFlowInfo_FlowInfo inflow,void*r){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_CfFlowInfo_FlowEnv*_T7;struct Cyc_Dict_Dict _T8;void*_T9;enum Cyc_CfFlowInfo_InitLevel _TA;int _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;unsigned _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_NewControlFlow_AnalEnv*_T11;struct Cyc_CfFlowInfo_FlowEnv*_T12;struct Cyc_Dict_Dict _T13;void*_T14;struct Cyc_Dict_Dict _T15;const struct Cyc_Dict_T*_T16;struct Cyc_Dict_Dict _T17;const struct Cyc_Dict_T*_T18;union Cyc_CfFlowInfo_FlowInfo _T19;union Cyc_CfFlowInfo_FlowInfo _T1A;struct Cyc_Dict_Dict _T1B;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL25;_T3= 
# 274
Cyc_CfFlowInfo_BottomFL();return _T3;_TL25: _T4= inflow;_T5= _T4.ReachableFL;_T1B= _T5.val;{struct Cyc_Dict_Dict d=_T1B;_T6= env;_T7= _T6->fenv;_T8= d;_T9= r;_TA= 
# 276
Cyc_CfFlowInfo_initlevel(_T7,_T8,_T9);_TB= (int)_TA;if(_TB==1)goto _TL27;_TC= env;_TD= _TC->fenv;_TE= loc;_TF= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TD,_TE,_TF,_T10);goto _TL28;_TL27: _TL28: _T11= env;_T12= _T11->fenv;_T13= d;_T14= r;{
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T12,_T13,_T14);_T15= d;_T16= _T15.t;_T17= ans_d;_T18= _T17.t;
if(_T16!=_T18)goto _TL29;_T19= inflow;
return _T19;_TL29: {
union Cyc_CfFlowInfo_FlowInfo ans=Cyc_CfFlowInfo_ReachableFL(ans_d);
Cyc_NewControlFlow_update_tryflow(env,ans);_T1A= ans;
return _T1A;}}};}struct _tuple22{struct Cyc_Absyn_Tqual f0;void*f1;};
# 287
static void Cyc_NewControlFlow_check_nounique(struct Cyc_NewControlFlow_AnalEnv*env,unsigned loc,void*t,void*r){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T5;enum Cyc_CfFlowInfo_InitLevel _T6;void*_T7;int*_T8;unsigned _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T12;union Cyc_Absyn_DatatypeFieldInfo _T13;struct _union_DatatypeFieldInfo_KnownDatatypefield _T14;unsigned _T15;void*_T16;void*_T17;int*_T18;unsigned _T19;void*_T1A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B;void*_T1C;int*_T1D;unsigned _T1E;void*_T1F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20;void*_T21;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T22;union Cyc_Absyn_DatatypeFieldInfo _T23;struct _union_DatatypeFieldInfo_KnownDatatypefield _T24;unsigned _T25;void*_T26;int*_T27;int _T28;void*_T29;void*_T2A;union Cyc_Absyn_DatatypeFieldInfo _T2B;struct _union_DatatypeFieldInfo_KnownDatatypefield _T2C;struct _tuple3 _T2D;union Cyc_Absyn_DatatypeFieldInfo _T2E;struct _union_DatatypeFieldInfo_KnownDatatypefield _T2F;struct _tuple3 _T30;void*_T31;struct Cyc_Absyn_Datatypefield*_T32;struct Cyc_List_List*_T33;struct _RegionHandle*_T34;struct _RegionHandle*_T35;struct Cyc_Absyn_Datatypedecl*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_Datatypefield*_T39;size_t _T3A;struct _fat_ptr _T3B;size_t _T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_NewControlFlow_AnalEnv*_T3F;struct Cyc_CfFlowInfo_FlowEnv*_T40;struct Cyc_Session_Session*_T41;struct _RegionHandle*_T42;struct Cyc_List_List*_T43;void*_T44;struct Cyc_NewControlFlow_AnalEnv*_T45;unsigned _T46;void*_T47;struct _fat_ptr _T48;unsigned char*_T49;void**_T4A;void**_T4B;size_t _T4C;void*_T4D;struct Cyc_List_List*_T4E;void*_T4F;int*_T50;int _T51;void*_T52;void*_T53;void*_T54;struct Cyc_Absyn_Aggrdecl*_T55;struct Cyc_Absyn_AggrdeclImpl*_T56;struct Cyc_Absyn_Aggrdecl*_T57;struct Cyc_Absyn_AggrdeclImpl*_T58;struct _RegionHandle*_T59;struct _RegionHandle*_T5A;struct Cyc_Absyn_Aggrdecl*_T5B;struct Cyc_List_List*_T5C;struct Cyc_List_List*_T5D;size_t _T5E;struct _fat_ptr _T5F;size_t _T60;struct Cyc_List_List*_T61;void*_T62;struct Cyc_Absyn_Aggrfield*_T63;struct Cyc_NewControlFlow_AnalEnv*_T64;struct Cyc_CfFlowInfo_FlowEnv*_T65;struct Cyc_Session_Session*_T66;struct _RegionHandle*_T67;struct Cyc_List_List*_T68;void*_T69;struct Cyc_NewControlFlow_AnalEnv*_T6A;unsigned _T6B;void*_T6C;struct _fat_ptr _T6D;unsigned char*_T6E;void**_T6F;void**_T70;size_t _T71;void*_T72;struct Cyc_List_List*_T73;void*_T74;int*_T75;int _T76;void*_T77;void*_T78;size_t _T79;struct _fat_ptr _T7A;size_t _T7B;struct Cyc_NewControlFlow_AnalEnv*_T7C;unsigned _T7D;struct Cyc_List_List*_T7E;void*_T7F;struct Cyc_Absyn_Aggrfield*_T80;void*_T81;struct _fat_ptr _T82;unsigned char*_T83;void**_T84;void**_T85;size_t _T86;void*_T87;struct Cyc_List_List*_T88;struct Cyc_NewControlFlow_AnalEnv*_T89;struct Cyc_List_List*_T8A;void*_T8B;_Bool _T8C;_Bool _T8D;struct Cyc_NewControlFlow_AnalEnv*_T8E;struct Cyc_CfFlowInfo_FlowEnv*_T8F;struct Cyc_Session_Session*_T90;struct Cyc_Warn_Context*_T91;unsigned _T92;struct _fat_ptr _T93;struct _fat_ptr _T94;{struct _tuple0 _T95;
({__typeof__(Cyc_Absyn_compress(t))_T96=Cyc_Absyn_compress(t);_T95.f0= _T96;});_T95.f1= r;_T0= _T95;}{struct _tuple0 _T95=_T0;enum Cyc_Absyn_AggrKind _T96;union Cyc_Absyn_AggrInfo _T97;struct _fat_ptr _T98;struct Cyc_List_List*_T99;struct Cyc_Absyn_Datatypefield*_T9A;struct Cyc_Absyn_Datatypedecl*_T9B;void*_T9C;_T1= _T95.f1;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T95.f1;_T5= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T4;_T6= _T5->f1;if(_T6!=Cyc_CfFlowInfo_NoneIL)goto _TL2C;
# 290
return;_TL2C: _T7= _T95.f0;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 0: _TA= _T95.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 23: _TF= _T95.f0;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T11;_T13= _T12->f1;_T14= _T13.KnownDatatypefield;_T15= _T14.tag;if(_T15!=2)goto _TL30;goto _LL11;_TL30: goto _LL11;case 24: goto _LL11;default: goto _LL11;};case 7: goto _LL11;case 4: goto _LLF;default: goto _LL11;};case 0:
# 292
 return;case 7:
# 294
 return;case 8: _T16= _T95.f1;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T9D=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T16;_T9C= _T9D->f2;}{void*r=_T9C;
# 296
Cyc_NewControlFlow_check_nounique(env,loc,t,r);
return;}default: _T17= _T95.f0;_T18= (int*)_T17;_T19= *_T18;switch(_T19){case 0: _T1A= _T95.f0;_T1B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1A;_T1C= _T1B->f1;_T1D= (int*)_T1C;_T1E= *_T1D;switch(_T1E){case 23: _T1F= _T95.f0;_T20= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1F;_T21= _T20->f1;_T22= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T21;_T23= _T22->f1;_T24= _T23.KnownDatatypefield;_T25= _T24.tag;if(_T25!=2)goto _TL34;_T26= _T95.f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=6)goto _TL36;_T29= _T95.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T2A= _T9D->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T9E=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T2A;_T2B= _T9E->f1;_T2C= _T2B.KnownDatatypefield;_T2D= _T2C.val;_T9B= _T2D.f0;_T2E= _T9E->f1;_T2F= _T2E.KnownDatatypefield;_T30= _T2F.val;_T9A= _T30.f1;}_T99= _T9D->f2;}_T31= _T95.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T9D=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T31;_T98= _T9D->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T9B;struct Cyc_Absyn_Datatypefield*tuf=_T9A;struct Cyc_List_List*targs=_T99;struct _fat_ptr ad=_T98;_T32= tuf;_T33= _T32->typs;
# 300
if(_T33!=0)goto _TL38;
return;_TL38: {struct _RegionHandle _T9D=_new_region(0U,"temp");struct _RegionHandle*temp=& _T9D;_push_region(temp);_T34= temp;_T35= temp;_T36= tud;_T37= _T36->tvs;_T38= targs;{
# 303
struct Cyc_List_List*inst=Cyc_List_rzip(_T34,_T35,_T37,_T38);_T39= tuf;{
struct Cyc_List_List*fs=_T39->typs;{
size_t i=(size_t)0U;_TL3D: _T3A= i;_T3B= ad;_T3C= _get_fat_size(_T3B,sizeof(void*));if(_T3A < _T3C)goto _TL3B;else{goto _TL3C;}
_TL3B: _T3D= _check_null(fs);_T3E= _T3D->hd;{struct _tuple22*_T9E=(struct _tuple22*)_T3E;void*_T9F;{struct _tuple22 _TA0=*_T9E;_T9F= _TA0.f1;}{void*t=_T9F;
if(inst==0)goto _TL3E;_T3F= env;_T40= _T3F->fenv;_T41= _T40->sess;_T42= temp;_T43= inst;_T44= t;
t= Cyc_Tcutil_rsubstitute(_T41,_T42,_T43,_T44);goto _TL3F;_TL3E: _TL3F: _T45= env;_T46= loc;_T47= t;_T48= ad;_T49= _T48.curr;_T4A= (void**)_T49;_T4B= 
_check_null(_T4A);_T4C= i;_T4D= _T4B[_T4C];Cyc_NewControlFlow_check_nounique(_T45,_T46,_T47,_T4D);}}
# 305
i= i + 1;_T4E= fs;fs= _T4E->tl;goto _TL3D;_TL3C:;}_npop_handler(0);return;}}_pop_region();}}goto _TL37;_TL36: goto _LL11;_TL37: goto _TL35;_TL34: goto _LL11;_TL35:;case 24: _T4F= _T95.f1;_T50= (int*)_T4F;_T51= *_T50;if(_T51!=6)goto _TL40;_T52= _T95.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T53= _T9D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T53;_T97= _T9E->f1;}_T99= _T9D->f2;}_T54= _T95.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T9D=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T54;_T98= _T9D->f2;}{union Cyc_Absyn_AggrInfo info=_T97;struct Cyc_List_List*targs=_T99;struct _fat_ptr d=_T98;
# 315
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T55= ad;_T56= _T55->impl;
if(_T56!=0)goto _TL42;
return;_TL42: _T57= ad;_T58= _T57->impl;{
struct Cyc_List_List*fs=_T58->fields;struct _RegionHandle _T9D=_new_region(0U,"temp");struct _RegionHandle*temp=& _T9D;_push_region(temp);_T59= temp;_T5A= temp;_T5B= ad;_T5C= _T5B->tvs;_T5D= targs;{
# 320
struct Cyc_List_List*inst=Cyc_List_rzip(_T59,_T5A,_T5C,_T5D);{
size_t i=(size_t)0U;_TL47: _T5E= i;_T5F= d;_T60= _get_fat_size(_T5F,sizeof(void*));if(_T5E < _T60)goto _TL45;else{goto _TL46;}
_TL45: _T61= _check_null(fs);_T62= _T61->hd;_T63= (struct Cyc_Absyn_Aggrfield*)_T62;{void*t=_T63->type;
if(inst==0)goto _TL48;_T64= env;_T65= _T64->fenv;_T66= _T65->sess;_T67= temp;_T68= inst;_T69= t;
t= Cyc_Tcutil_rsubstitute(_T66,_T67,_T68,_T69);goto _TL49;_TL48: _TL49: _T6A= env;_T6B= loc;_T6C= t;_T6D= d;_T6E= _T6D.curr;_T6F= (void**)_T6E;_T70= 
_check_null(_T6F);_T71= i;_T72= _T70[_T71];Cyc_NewControlFlow_check_nounique(_T6A,_T6B,_T6C,_T72);}
# 321
i= i + 1;_T73= fs;fs= _T73->tl;goto _TL47;_TL46:;}_npop_handler(0);return;}_pop_region();}}goto _TL41;_TL40: goto _LL11;_TL41:;default: goto _LL11;};case 7: _T74= _T95.f1;_T75= (int*)_T74;_T76= *_T75;if(_T76!=6)goto _TL4A;_T77= _T95.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T9D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T77;_T96= _T9D->f1;_T99= _T9D->f3;}_T78= _T95.f1;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T9D=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T78;_T98= _T9D->f2;}{enum Cyc_Absyn_AggrKind k=_T96;struct Cyc_List_List*fs=_T99;struct _fat_ptr d=_T98;{
# 330
size_t i=(size_t)0U;_TL4F: _T79= i;_T7A= d;_T7B= _get_fat_size(_T7A,sizeof(void*));if(_T79 < _T7B)goto _TL4D;else{goto _TL4E;}
_TL4D: _T7C= env;_T7D= loc;_T7E= _check_null(fs);_T7F= _T7E->hd;_T80= (struct Cyc_Absyn_Aggrfield*)_T7F;_T81= _T80->type;_T82= d;_T83= _T82.curr;_T84= (void**)_T83;_T85= _check_null(_T84);_T86= i;_T87= _T85[_T86];Cyc_NewControlFlow_check_nounique(_T7C,_T7D,_T81,_T87);
# 330
i= i + 1;_T88= fs;fs= _T88->tl;goto _TL4F;_TL4E:;}
# 332
return;}_TL4A: goto _LL11;case 4: _LLF: _T89= env;_T8A= _T89->aquals_bounds;_T8B= t;_T8C= (_Bool)0;_T8D= 
# 334
Cyc_Tcutil_is_noalias_pointer(_T8A,_T8B,_T8C);if(!_T8D)goto _TL50;_T8E= env;_T8F= _T8E->fenv;_T90= _T8F->sess;_T91= _T90->diag;_T92= loc;_T93= 
# 336
_tag_fat("argument may still contain alias-free pointers",sizeof(char),47U);_T94= _tag_fat(0U,sizeof(void*),0);
# 335
Cyc_Warn_warning(_T91,8U,_T92,_T93,_T94);goto _TL51;_TL50: _TL51:
# 337
 return;default: _LL11:
# 339
 return;};};}}
# 343
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_use_nounique_Rval(struct Cyc_NewControlFlow_AnalEnv*env,unsigned loc,void*t,union Cyc_CfFlowInfo_FlowInfo inflow,void*r){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_List_List*_T7;void*_T8;_Bool _T9;_Bool _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;int*_TE;unsigned _TF;void*_T10;void*_T11;void*_T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_CfFlowInfo_FlowEnv*_T14;struct Cyc_Session_Session*_T15;struct Cyc_NewControlFlow_AnalEnv*_T16;struct Cyc_List_List*_T17;void*_T18;_Bool _T19;struct Cyc_NewControlFlow_AnalEnv*_T1A;struct Cyc_CfFlowInfo_FlowEnv*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;union Cyc_CfFlowInfo_FlowInfo _T21;struct Cyc_NewControlFlow_AnalEnv*_T22;struct Cyc_CfFlowInfo_FlowEnv*_T23;struct Cyc_Dict_Dict _T24;void*_T25;struct Cyc_Dict_Dict _T26;const struct Cyc_Dict_T*_T27;struct Cyc_Dict_Dict _T28;const struct Cyc_Dict_T*_T29;union Cyc_CfFlowInfo_FlowInfo _T2A;union Cyc_CfFlowInfo_FlowInfo _T2B;struct Cyc_Dict_Dict _T2C;_T0= inflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL52;_T3= 
# 347
Cyc_CfFlowInfo_BottomFL();return _T3;_TL52: _T4= inflow;_T5= _T4.ReachableFL;_T2C= _T5.val;{struct Cyc_Dict_Dict d=_T2C;_T6= env;_T7= _T6->aquals_bounds;_T8= t;_T9= (_Bool)0;_TA= 
# 349
Cyc_Tcutil_is_noalias_pointer(_T7,_T8,_T9);if(_TA)goto _TL54;else{goto _TL56;}
_TL56: _TB= _tag_fat("noliveunique attribute requires alias-free pointer",sizeof(char),51U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);goto _TL55;_TL54: _TL55: {
void*elt_type=Cyc_Tcutil_pointer_elt_type(t);
retry:{void*_T2D;_TD= r;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 8: _T10= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2E=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T10;_T2D= _T2E->f2;}{void*r2=_T2D;
# 355
r= r2;goto retry;}case 4: _T11= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T2E=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T11;_T2D= _T2E->f1;}{struct Cyc_CfFlowInfo_Place*p=_T2D;_T2D= 
# 358
Cyc_CfFlowInfo_lookup_place(d,p);goto _LLB;}case 5: _T12= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T2E=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T12;_T2D= _T2E->f1;}_LLB: {void*r=_T2D;
# 360
Cyc_NewControlFlow_check_nounique(env,loc,elt_type,r);goto _LL5;}default: _T13= env;_T14= _T13->fenv;_T15= _T14->sess;_T16= env;_T17= _T16->aquals_bounds;_T18= elt_type;_T19= 
# 363
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T15,_T17,_T18);if(!_T19)goto _TL58;_T1A= env;_T1B= _T1A->fenv;_T1C= _T1B->sess;_T1D= _T1C->diag;_T1E= loc;_T1F= 
# 365
_tag_fat("argument may contain live alias-free pointers",sizeof(char),46U);_T20= _tag_fat(0U,sizeof(void*),0);
# 364
Cyc_Warn_warning(_T1D,8U,_T1E,_T1F,_T20);goto _TL59;_TL58: _TL59: _T21= 
# 366
Cyc_NewControlFlow_use_Rval(env,loc,inflow,r);return _T21;}_LL5:;}_T22= env;_T23= _T22->fenv;_T24= d;_T25= r;{
# 368
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T23,_T24,_T25);_T26= d;_T27= _T26.t;_T28= ans_d;_T29= _T28.t;
if(_T27!=_T29)goto _TL5A;_T2A= inflow;
return _T2A;_TL5A: {
union Cyc_CfFlowInfo_FlowInfo ans=Cyc_CfFlowInfo_ReachableFL(ans_d);
Cyc_NewControlFlow_update_tryflow(env,ans);_T2B= ans;
return _T2B;}}}};}struct _tuple23{union Cyc_CfFlowInfo_FlowInfo f0;struct Cyc_List_List*f1;};
# 379
static struct _tuple23 Cyc_NewControlFlow_anal_Rexps(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es,_Bool first_is_copy,_Bool others_are_copy){struct _tuple23 _T0;struct Cyc_NewControlFlow_AnalEnv*_T1;_Bool _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_Bool _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct _tuple23 _TA;
# 381
struct Cyc_List_List*rvals=0;
if(es!=0)goto _TL5C;{struct _tuple23 _TB;
_TB.f0= inflow;_TB.f1= 0;_T0= _TB;}return _T0;_TL5C:
# 386
 _TL5E: _T1= env;_T2= first_is_copy;_T3= inflow;_T4= es;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= (_Bool)0;{struct _tuple14 _TB=Cyc_NewControlFlow_anal_Rexp(_T1,_T2,_T3,_T6,_T7);void*_TC;union Cyc_CfFlowInfo_FlowInfo _TD;_TD= _TB.f0;_TC= _TB.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD;void*r=_TC;
inflow= f;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));
_TE->hd= r;_TE->tl= rvals;_T8= (struct Cyc_List_List*)_TE;}rvals= _T8;_T9= es;
es= _T9->tl;
first_is_copy= others_are_copy;}}
# 384
if(es!=0)goto _TL5E;else{goto _TL5F;}_TL5F:
# 393
 Cyc_NewControlFlow_update_tryflow(env,inflow);{struct _tuple23 _TB;
_TB.f0= inflow;({__typeof__(Cyc_List_imp_rev(rvals))_TC=Cyc_List_imp_rev(rvals);_TB.f1= _TC;});_TA= _TB;}return _TA;}
# 399
static struct _tuple14 Cyc_NewControlFlow_anal_use_ints(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct Cyc_List_List*_T2;_Bool _T3;_Bool _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;unsigned _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_ReachableFL _T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_CfFlowInfo_FlowEnv*_TB;struct Cyc_Dict_Dict _TC;struct Cyc_List_List*_TD;void*_TE;enum Cyc_CfFlowInfo_InitLevel _TF;int _T10;struct Cyc_NewControlFlow_AnalEnv*_T11;struct Cyc_CfFlowInfo_FlowEnv*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;unsigned _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct _tuple14 _T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_CfFlowInfo_FlowEnv*_T1D;_T0= env;_T1= inflow;_T2= es;_T3= (_Bool)0;_T4= (_Bool)0;{
struct _tuple23 _T1E=Cyc_NewControlFlow_anal_Rexps(_T0,_T1,_T2,_T3,_T4);struct Cyc_List_List*_T1F;union Cyc_CfFlowInfo_FlowInfo _T20;_T20= _T1E.f0;_T1F= _T1E.f1;{union Cyc_CfFlowInfo_FlowInfo afterflow=_T20;struct Cyc_List_List*rvals=_T1F;{struct Cyc_Dict_Dict _T21;_T5= afterflow;_T6= _T5.ReachableFL;_T7= _T6.tag;if(_T7!=2)goto _TL60;_T8= afterflow;_T9= _T8.ReachableFL;_T21= _T9.val;{struct Cyc_Dict_Dict d=_T21;
# 403
_TL65: if(rvals!=0)goto _TL63;else{goto _TL64;}
_TL63: _TA= env;_TB= _TA->fenv;_TC= d;_TD= rvals;_TE= _TD->hd;_TF= Cyc_CfFlowInfo_initlevel(_TB,_TC,_TE);_T10= (int)_TF;if(_T10!=0)goto _TL66;_T11= env;_T12= _T11->fenv;_T13= 
_check_null(es);_T14= _T13->hd;_T15= (struct Cyc_Absyn_Exp*)_T14;_T16= _T15->loc;_T17= _tag_fat("expression may not be initialized",sizeof(char),34U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T12,_T16,_T17,_T18);goto _TL67;_TL66: _TL67: _T19= rvals;
# 403
rvals= _T19->tl;_T1A= _check_null(es);es= _T1A->tl;goto _TL65;_TL64: goto _LL3;}_TL60: goto _LL3;_LL3:;}{struct _tuple14 _T21;
# 410
_T21.f0= afterflow;_T1C= env;_T1D= _T1C->fenv;_T21.f1= _T1D->unknown_all;_T1B= _T21;}return _T1B;}}}
# 417
static void*Cyc_NewControlFlow_consume_zero_rval(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Dict_Dict new_dict,struct Cyc_CfFlowInfo_Place*p,struct Cyc_Absyn_Exp*e,void*new_rval){struct Cyc_Absyn_Exp*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;int _T2;void*_T3;_Bool*_T4;_Bool _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_Bool _T8;struct Cyc_NewControlFlow_AnalEnv*_T9;struct Cyc_CfFlowInfo_FlowEnv*_TA;struct Cyc_NewControlFlow_AnalEnv*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_NewControlFlow_AnalEnv*_T11;int _T12;void*_T13;_Bool _T14;void*_T15;void*_T16;
# 421
_Bool needs_unconsume=(_Bool)0;
void*old_rval=Cyc_CfFlowInfo_lookup_place(new_dict,p);_T0= e;_T1= env;_T2= _T1->iteration_num;_T3= old_rval;_T4= & needs_unconsume;_T5= 
# 424
Cyc_CfFlowInfo_is_unique_consumed(_T0,_T2,_T3,_T4);if(!_T5)goto _TL68;_T6= 
_tag_fat("consume_zero_rval",sizeof(char),18U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T6,_T7);goto _TL69;
# 427
_TL68: _T8= needs_unconsume;if(!_T8)goto _TL6A;_T9= env;_TA= _T9->fenv;_TB= env;_TC= _TB->aquals_bounds;_TD= e;_TE= _TD->topt;_TF= 
_check_null(_TE);_T10= e;_T11= env;_T12= _T11->iteration_num;_T13= new_rval;_T14= (_Bool)0;_T15= Cyc_CfFlowInfo_make_unique_consumed(_TA,_TC,_TF,_T10,_T12,_T13,_T14);return _T15;
# 431
_TL6A: _T16= new_rval;return _T16;_TL69:;}
# 444
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_notzero(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*e,enum Cyc_CfFlowInfo_InitLevel il,struct Cyc_List_List*names){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;_Bool _T8;_Bool _T9;struct Cyc_Absyn_Exp*_TA;struct _tuple18 _TB;struct _union_AbsLVal_UnknownL _TC;unsigned _TD;union Cyc_CfFlowInfo_FlowInfo _TE;struct _union_AbsLVal_PlaceL _TF;void*_T10;enum Cyc_CfFlowInfo_InitLevel _T11;int _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_CfFlowInfo_FlowEnv*_T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_CfFlowInfo_FlowEnv*_T16;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_NewControlFlow_AnalEnv*_T1B;struct Cyc_CfFlowInfo_FlowEnv*_T1C;struct Cyc_Absyn_Exp*_T1D;unsigned _T1E;struct Cyc_Dict_Dict _T1F;struct Cyc_CfFlowInfo_Place*_T20;void*_T21;struct Cyc_Dict_Dict _T22;union Cyc_CfFlowInfo_FlowInfo _T23;struct Cyc_Dict_Dict _T24;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL6C;_T3= outflow;
# 451
return _T3;_TL6C: _T4= outflow;_T5= _T4.ReachableFL;_T24= _T5.val;{struct Cyc_Dict_Dict d=_T24;_T6= env;_T7= inflow;_T8= (_Bool)0;_T9= (_Bool)0;_TA= e;_TB= 
# 453
Cyc_NewControlFlow_anal_Lexp(_T6,_T7,_T8,_T9,_TA);{union Cyc_CfFlowInfo_AbsLVal _T25=_TB.f1;struct Cyc_CfFlowInfo_Place*_T26;_TC= _T25.UnknownL;_TD= _TC.tag;if(_TD!=2)goto _TL6E;_TE= outflow;
# 457
return _TE;_TL6E: _TF= _T25.PlaceL;_T26= _TF.val;{struct Cyc_CfFlowInfo_Place*p=_T26;_T11= il;_T12= (int)_T11;
# 461
if(_T12!=1)goto _TL70;_T13= env;_T14= _T13->fenv;_T10= _T14->notzeroall;goto _TL71;_TL70: _T15= env;_T16= _T15->fenv;_T10= _T16->unknown_none;_TL71: {void*nzval=_T10;
_TL75: if(names!=0)goto _TL73;else{goto _TL74;}
_TL73:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T27=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T27->tag= 8;_T18= names;_T19= _T18->hd;_T27->f1= (struct Cyc_Absyn_Vardecl*)_T19;_T27->f2= nzval;_T17= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T27;}nzval= (void*)_T17;_T1A= names;
# 462
names= _T1A->tl;goto _TL75;_TL74:
# 465
 nzval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,nzval);_T1B= env;_T1C= _T1B->fenv;_T1D= e;_T1E= _T1D->loc;_T1F= d;_T20= p;_T21= nzval;_T22= 
Cyc_CfFlowInfo_assign_place(_T1C,_T1E,_T1F,_T20,_T21);{union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(_T22);_T23= outflow;
# 469
return _T23;}}};}};}
# 478
static struct _tuple19 Cyc_NewControlFlow_splitzero(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*e,enum Cyc_CfFlowInfo_InitLevel il,struct Cyc_List_List*names){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _tuple19 _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;_Bool _T8;_Bool _T9;struct Cyc_Absyn_Exp*_TA;struct _tuple18 _TB;struct _union_AbsLVal_UnknownL _TC;unsigned _TD;struct _tuple19 _TE;struct _union_AbsLVal_PlaceL _TF;void*_T10;enum Cyc_CfFlowInfo_InitLevel _T11;int _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;struct Cyc_CfFlowInfo_FlowEnv*_T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_CfFlowInfo_FlowEnv*_T16;struct Cyc_NewControlFlow_AnalEnv*_T17;struct Cyc_CfFlowInfo_FlowEnv*_T18;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct _tuple19 _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;struct Cyc_CfFlowInfo_FlowEnv*_T22;struct Cyc_Absyn_Exp*_T23;unsigned _T24;struct Cyc_Dict_Dict _T25;struct Cyc_CfFlowInfo_Place*_T26;void*_T27;struct Cyc_Dict_Dict _T28;struct Cyc_NewControlFlow_AnalEnv*_T29;struct Cyc_CfFlowInfo_FlowEnv*_T2A;struct Cyc_Absyn_Exp*_T2B;unsigned _T2C;struct Cyc_Dict_Dict _T2D;struct Cyc_CfFlowInfo_Place*_T2E;void*_T2F;struct Cyc_Dict_Dict _T30;struct Cyc_Dict_Dict _T31;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL76;{struct _tuple19 _T32;
# 482
_T32.f0= outflow;_T32.f1= outflow;_T3= _T32;}return _T3;_TL76: _T4= outflow;_T5= _T4.ReachableFL;_T31= _T5.val;{struct Cyc_Dict_Dict d=_T31;_T6= env;_T7= inflow;_T8= (_Bool)0;_T9= (_Bool)0;_TA= e;_TB= 
# 484
Cyc_NewControlFlow_anal_Lexp(_T6,_T7,_T8,_T9,_TA);{union Cyc_CfFlowInfo_AbsLVal _T32=_TB.f1;struct Cyc_CfFlowInfo_Place*_T33;_TC= _T32.UnknownL;_TD= _TC.tag;if(_TD!=2)goto _TL78;{struct _tuple19 _T34;
# 486
_T34.f0= outflow;_T34.f1= outflow;_TE= _T34;}return _TE;_TL78: _TF= _T32.PlaceL;_T33= _TF.val;{struct Cyc_CfFlowInfo_Place*p=_T33;_T11= il;_T12= (int)_T11;
# 488
if(_T12!=1)goto _TL7A;_T13= env;_T14= _T13->fenv;_T10= _T14->notzeroall;goto _TL7B;_TL7A: _T15= env;_T16= _T15->fenv;_T10= _T16->unknown_none;_TL7B: {void*nzval=_T10;_T17= env;_T18= _T17->fenv;{
void*zval=_T18->zero;
_TL7F: if(names!=0)goto _TL7D;else{goto _TL7E;}
_TL7D:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T34=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T34->tag= 8;_T1A= names;_T1B= _T1A->hd;_T34->f1= (struct Cyc_Absyn_Vardecl*)_T1B;_T34->f2= nzval;_T19= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T34;}nzval= (void*)_T19;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T34=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T34->tag= 8;_T1D= names;_T1E= _T1D->hd;
_T34->f1= (struct Cyc_Absyn_Vardecl*)_T1E;_T34->f2= zval;_T1C= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T34;}zval= (void*)_T1C;_T1F= names;
# 490
names= _T1F->tl;goto _TL7F;_TL7E:
# 494
 nzval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,nzval);
zval= Cyc_NewControlFlow_consume_zero_rval(env,d,p,e,zval);{struct _tuple19 _T34;_T21= env;_T22= _T21->fenv;_T23= e;_T24= _T23->loc;_T25= d;_T26= p;_T27= nzval;_T28= 
Cyc_CfFlowInfo_assign_place(_T22,_T24,_T25,_T26,_T27);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T28))_T35=Cyc_CfFlowInfo_ReachableFL(_T28);_T34.f0= _T35;});_T29= env;_T2A= _T29->fenv;_T2B= e;_T2C= _T2B->loc;_T2D= d;_T2E= p;_T2F= zval;_T30= 
Cyc_CfFlowInfo_assign_place(_T2A,_T2C,_T2D,_T2E,_T2F);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T30))_T35=Cyc_CfFlowInfo_ReachableFL(_T30);_T34.f1= _T35;});_T20= _T34;}
# 496
return _T20;}}};}};}
# 502
static struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct Cyc_NewControlFlow_mt_notzero_v={Cyc_CfFlowInfo_NotZero};
static struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct Cyc_NewControlFlow_mt_unknownz_v={Cyc_CfFlowInfo_UnknownZ};
# 510
static struct _tuple14 Cyc_NewControlFlow_anal_derefR(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,union Cyc_CfFlowInfo_FlowInfo f,struct Cyc_Absyn_Exp*e,void*r,struct Cyc_Absyn_Exp*index){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_PtrInfo _T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_BottomFL _T9;unsigned _TA;struct _tuple14 _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;void*_TE;_Bool _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;void*_T12;union Cyc_CfFlowInfo_FlowInfo _T13;struct _union_FlowInfo_ReachableFL _T14;void*_T15;int*_T16;unsigned _T17;void*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T1C;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T20;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T21;struct Cyc_NewControlFlow_AnalEnv*_T22;struct Cyc_CfFlowInfo_FlowEnv*_T23;struct Cyc_Session_Session*_T24;void*_T25;_Bool _T26;_Bool _T27;struct _tuple14 _T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T2B;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T2C;struct Cyc_NewControlFlow_AnalEnv*_T2D;struct Cyc_CfFlowInfo_FlowEnv*_T2E;struct Cyc_Session_Session*_T2F;void*_T30;_Bool _T31;_Bool _T32;struct _tuple14 _T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T35;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T36;struct _tuple14 _T37;struct Cyc_NewControlFlow_AnalEnv*_T38;struct Cyc_CfFlowInfo_FlowEnv*_T39;void*_T3A;_Bool _T3B;struct Cyc_NewControlFlow_AnalEnv*_T3C;struct Cyc_CfFlowInfo_FlowEnv*_T3D;void*_T3E;void*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T41;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T42;struct Cyc_NewControlFlow_AnalEnv*_T43;struct Cyc_CfFlowInfo_FlowEnv*_T44;struct Cyc_Dict_Dict _T45;void*_T46;void*_T47;int*_T48;int _T49;struct Cyc_NewControlFlow_AnalEnv*_T4A;struct Cyc_CfFlowInfo_FlowEnv*_T4B;struct Cyc_Absyn_Exp*_T4C;unsigned _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc_NewControlFlow_AnalEnv*_T50;struct Cyc_CfFlowInfo_FlowEnv*_T51;struct Cyc_Absyn_Exp*_T52;unsigned _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct _tuple14 _T56;struct Cyc_NewControlFlow_AnalEnv*_T57;struct Cyc_CfFlowInfo_FlowEnv*_T58;void*_T59;_Bool _T5A;struct Cyc_NewControlFlow_AnalEnv*_T5B;struct Cyc_CfFlowInfo_FlowEnv*_T5C;void*_T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;_T0= e;_T1= _T0->topt;_T2= 
# 512
_check_null(_T1);{void*_T60=Cyc_Absyn_compress(_T2);void*_T61;void*_T62;_T3= (int*)_T60;_T4= *_T3;if(_T4!=4)goto _TL80;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T63=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T60;_T5= _T63->f1;_T62= _T5.elt_type;_T6= _T63->f1;_T7= _T6.ptr_atts;_T61= _T7.bounds;}{void*elttype=_T62;void*bd=_T61;struct Cyc_Dict_Dict _T63;_T8= f;_T9= _T8.BottomFL;_TA= _T9.tag;if(_TA!=1)goto _TL82;{struct _tuple14 _T64;
# 516
_T64.f0= f;_TC= env;_TD= _TC->fenv;_TE= elttype;_TF= (_Bool)0;_T10= env;_T11= _T10->fenv;_T12= _T11->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_TD,_TE,_TF,_T12))_T65=Cyc_CfFlowInfo_typ_to_absrval(_TD,_TE,_TF,_T12);_T64.f1= _T65;});_TB= _T64;}return _TB;_TL82: _T13= f;_T14= _T13.ReachableFL;_T63= _T14.val;{struct Cyc_Dict_Dict outdict=_T63;
# 518
struct _tuple13 _T64=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T65;void*_T66;_T66= _T64.f0;_T65= _T64.f1;{void*r=_T66;struct Cyc_List_List*names=_T65;{enum Cyc_CfFlowInfo_InitLevel _T67;void*_T68;void*_T69;_T15= r;_T16= (int*)_T15;_T17= *_T16;switch(_T17){case 8: _T18= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T6A=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T18;_T69= _T6A->f1;_T68= _T6A->f2;}{struct Cyc_Absyn_Vardecl*n=_T69;void*r2=_T68;_T19= 
# 521
_tag_fat("named location in anal_derefR",sizeof(char),30U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T19,_T1A);}case 1: _T1B= e;_T1C= & Cyc_CfFlowInfo_NotZero_val;_T1D= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T1C;
# 523
_T1B->annot= (void*)_T1D;goto _LLD;case 4: _T1E= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T6A=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T1E;_T69= _T6A->f1;}{struct Cyc_CfFlowInfo_Place*p=_T69;_T1F= e;_T20= & Cyc_CfFlowInfo_NotZero_val;_T21= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T20;
# 526
_T1F->annot= (void*)_T21;
if(index!=0)goto _TL85;_T22= env;_T23= _T22->fenv;_T24= _T23->sess;_T25= bd;_T26= (_Bool)0;_T27= Cyc_Tcutil_is_bound_one(_T24,_T25,_T26);if(!_T27)goto _TL85;{struct _tuple14 _T6A;
_T6A.f0= f;({__typeof__(Cyc_CfFlowInfo_lookup_place(outdict,p))_T6B=Cyc_CfFlowInfo_lookup_place(outdict,p);_T6A.f1= _T6B;});_T28= _T6A;}return _T28;_TL85: goto _LLD;}case 5: _T29= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T6A=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T29;_T69= _T6A->f1;}{void*r=_T69;_T2A= e;_T2B= & Cyc_CfFlowInfo_UnknownZ_val;_T2C= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T2B;
# 532
_T2A->annot= (void*)_T2C;
if(index!=0)goto _TL87;_T2D= env;_T2E= _T2D->fenv;_T2F= _T2E->sess;_T30= bd;_T31= (_Bool)0;_T32= Cyc_Tcutil_is_bound_one(_T2F,_T30,_T31);if(!_T32)goto _TL87;{struct _tuple14 _T6A;
_T6A.f0= f;_T6A.f1= r;_T33= _T6A;}return _T33;_TL87: goto _LLD;}case 0: _T34= e;_T35= & Cyc_CfFlowInfo_IsZero_val;_T36= (struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*)_T35;
# 537
_T34->annot= (void*)_T36;{struct _tuple14 _T6A;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T6B=Cyc_CfFlowInfo_BottomFL();_T6A.f0= _T6B;});_T38= env;_T39= _T38->fenv;_T3A= elttype;_T3B= (_Bool)0;_T3C= env;_T3D= _T3C->fenv;_T3E= _T3D->unknown_all;
({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T39,_T3A,_T3B,_T3E))_T6B=Cyc_CfFlowInfo_typ_to_absrval(_T39,_T3A,_T3B,_T3E);_T6A.f1= _T6B;});_T37= _T6A;}
# 538
return _T37;case 2: _T3F= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T6A=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T3F;_T67= _T6A->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T67;
# 541
f= Cyc_NewControlFlow_notzero(env,inflow,f,e,il,names);goto _LL1B;}default: _LL1B: _T40= e;_T41= & Cyc_CfFlowInfo_UnknownZ_val;_T42= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T41;
# 544
_T40->annot= (void*)_T42;goto _LLD;}_LLD:;}_T43= env;_T44= _T43->fenv;_T45= outdict;_T46= r;{
# 547
enum Cyc_CfFlowInfo_InitLevel _T67=Cyc_CfFlowInfo_initlevel(_T44,_T45,_T46);if(_T67!=Cyc_CfFlowInfo_NoneIL)goto _TL89;{
# 549
struct _tuple13 _T68=Cyc_CfFlowInfo_unname_rval(r);void*_T69;_T69= _T68.f0;{void*r=_T69;_T47= r;_T48= (int*)_T47;_T49= *_T48;if(_T49!=7)goto _TL8B;_T4A= env;_T4B= _T4A->fenv;_T4C= e;_T4D= _T4C->loc;_T4E= 
# 552
_tag_fat("attempt to dereference a consumed alias-free pointer",sizeof(char),53U);_T4F= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T4B,_T4D,_T4E,_T4F);goto _LL24;_TL8B: _T50= env;_T51= _T50->fenv;_T52= e;_T53= _T52->loc;_T54= 
# 555
_tag_fat("dereference of possibly uninitialized pointer",sizeof(char),46U);_T55= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T51,_T53,_T54,_T55);_LL24: goto _LL20;}}_TL89: _LL20:{struct _tuple14 _T68;
# 559
_T68.f0= f;_T57= env;_T58= _T57->fenv;_T59= elttype;_T5A= (_Bool)0;_T5B= env;_T5C= _T5B->fenv;_T5D= _T5C->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T58,_T59,_T5A,_T5D))_T69=Cyc_CfFlowInfo_typ_to_absrval(_T58,_T59,_T5A,_T5D);_T68.f1= _T69;});_T56= _T68;}return _T56;;}}};}goto _TL81;_TL80: _T5E= 
# 563
_tag_fat("right deref of non-pointer-type",sizeof(char),32U);_T5F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T5E,_T5F);_TL81:;}}
# 572
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_restore_noconsume_arg(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*exp,unsigned loc,void*old_rval){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;_Bool _T2;_Bool _T3;struct Cyc_Absyn_Exp*_T4;struct _tuple18 _T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct _union_FlowInfo_ReachableFL _T7;unsigned _T8;union Cyc_CfFlowInfo_AbsLVal _T9;struct _union_AbsLVal_PlaceL _TA;unsigned _TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct _union_FlowInfo_ReachableFL _TD;union Cyc_CfFlowInfo_AbsLVal _TE;struct _union_AbsLVal_PlaceL _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;void*_T14;_Bool _T15;struct Cyc_NewControlFlow_AnalEnv*_T16;struct Cyc_CfFlowInfo_FlowEnv*_T17;void*_T18;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct Cyc_NewControlFlow_AnalEnv*_T1D;struct Cyc_CfFlowInfo_FlowEnv*_T1E;unsigned _T1F;struct Cyc_Dict_Dict _T20;struct Cyc_CfFlowInfo_Place*_T21;void*_T22;union Cyc_CfFlowInfo_AbsLVal _T23;struct _union_AbsLVal_UnknownL _T24;union Cyc_CfFlowInfo_FlowInfo _T25;_T0= env;_T1= inflow;_T2= (_Bool)1;_T3= (_Bool)1;_T4= exp;{
# 574
struct _tuple18 _T26=Cyc_NewControlFlow_anal_Lexp(_T0,_T1,_T2,_T3,_T4);union Cyc_CfFlowInfo_AbsLVal _T27;_T27= _T26.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T27;{struct _tuple18 _T28;
_T28.f0= inflow;_T28.f1= lval;_T5= _T28;}{struct _tuple18 _T28=_T5;int _T29;struct Cyc_CfFlowInfo_Place*_T2A;struct Cyc_Dict_Dict _T2B;_T6= _T28.f0;_T7= _T6.ReachableFL;_T8= _T7.tag;if(_T8!=2)goto _TL8D;_T9= _T28.f1;_TA= _T9.PlaceL;_TB= _TA.tag;if(_TB!=1)goto _TL8F;_TC= _T28.f0;_TD= _TC.ReachableFL;_T2B= _TD.val;_TE= _T28.f1;_TF= _TE.PlaceL;_T2A= _TF.val;{struct Cyc_Dict_Dict fd=_T2B;struct Cyc_CfFlowInfo_Place*p=_T2A;_T10= env;_T11= _T10->fenv;_T12= exp;_T13= _T12->topt;_T14= 
# 577
_check_null(_T13);_T15= (_Bool)0;_T16= env;_T17= _T16->fenv;_T18= _T17->unknown_all;{void*new_rval=Cyc_CfFlowInfo_typ_to_absrval(_T11,_T14,_T15,_T18);
struct _tuple13 _T2C=Cyc_CfFlowInfo_unname_rval(old_rval);struct Cyc_List_List*_T2D;void*_T2E;_T2E= _T2C.f0;_T2D= _T2C.f1;{void*old_rval=_T2E;struct Cyc_List_List*names=_T2D;
_TL94: if(names!=0)goto _TL92;else{goto _TL93;}
_TL92:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T2F=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T2F->tag= 8;_T1A= names;_T1B= _T1A->hd;_T2F->f1= (struct Cyc_Absyn_Vardecl*)_T1B;_T2F->f2= new_rval;_T19= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T2F;}new_rval= (void*)_T19;_T1C= names;
# 579
names= _T1C->tl;goto _TL94;_TL93: _T1D= env;_T1E= _T1D->fenv;_T1F= loc;_T20= fd;_T21= p;_T22= new_rval;
# 583
fd= Cyc_CfFlowInfo_assign_place(_T1E,_T1F,_T20,_T21,_T22);
inflow= Cyc_CfFlowInfo_ReachableFL(fd);
Cyc_NewControlFlow_update_tryflow(env,inflow);goto _LL3;}}}_TL8F: _T23= _T28.f1;_T24= _T23.UnknownL;_T29= _T24.val;{int u=_T29;goto _LL3;}_TL8D: goto _LL3;_LL3:;}_T25= inflow;
# 605
return _T25;}}}
# 610
static struct _tuple14 Cyc_NewControlFlow_do_assign(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo outflow,struct Cyc_Absyn_Exp*lexp,union Cyc_CfFlowInfo_AbsLVal lval,struct Cyc_Absyn_Exp*rexp,void*rval,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _tuple14 _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;union Cyc_CfFlowInfo_AbsLVal _T6;struct _union_AbsLVal_PlaceL _T7;unsigned _T8;union Cyc_CfFlowInfo_AbsLVal _T9;struct _union_AbsLVal_PlaceL _TA;_Bool _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;struct Cyc_Session_Session*_TE;struct Cyc_NewControlFlow_AnalEnv*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;_Bool _T13;void*_T14;void*_T15;int*_T16;unsigned _T17;void*_T18;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T19;enum Cyc_CfFlowInfo_InitLevel _T1A;struct Cyc_NewControlFlow_AnalEnv*_T1B;struct Cyc_CfFlowInfo_FlowEnv*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Warn_Context*_T1E;struct Cyc_Absyn_Exp*_T1F;unsigned _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct _tuple14 _T23;struct _tuple14 _T24;struct Cyc_NewControlFlow_AnalEnv*_T25;struct Cyc_Absyn_Exp*_T26;unsigned _T27;union Cyc_CfFlowInfo_FlowInfo _T28;void*_T29;struct Cyc_Dict_Dict _T2A;_T0= outflow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL95;{struct _tuple14 _T2B;
# 615
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T2C=Cyc_CfFlowInfo_BottomFL();_T2B.f0= _T2C;});_T2B.f1= rval;_T3= _T2B;}return _T3;_TL95: _T4= outflow;_T5= _T4.ReachableFL;_T2A= _T5.val;{struct Cyc_Dict_Dict indict=_T2A;struct Cyc_CfFlowInfo_Place*_T2B;_T6= lval;_T7= _T6.PlaceL;_T8= _T7.tag;if(_T8!=1)goto _TL97;_T9= lval;_TA= _T9.PlaceL;_T2B= _TA.val;{struct Cyc_CfFlowInfo_Place*p=_T2B;
# 625
struct Cyc_Dict_Dict outdict=Cyc_CfFlowInfo_assign_place(fenv,loc,indict,p,rval);
outflow= Cyc_CfFlowInfo_ReachableFL(outdict);_TB= 
Cyc_Warn_enabled(9U);if(!_TB)goto _TL99;_TC= env;_TD= _TC->fenv;_TE= _TD->sess;_TF= env;_T10= _TF->aquals_bounds;_T11= lexp;_T12= _T11->topt;_T13= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TE,_T10,_T12);
# 627
if(!_T13)goto _TL99;_T14= 
# 631
Cyc_CfFlowInfo_lookup_place(indict,p);{struct _tuple13 _T2C=Cyc_CfFlowInfo_unname_rval(_T14);void*_T2D;_T2D= _T2C.f0;{void*rv=_T2D;_T15= rv;_T16= (int*)_T15;_T17= *_T16;switch(_T17){case 2: _T18= rv;_T19= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T18;_T1A= _T19->f1;if(_T1A!=Cyc_CfFlowInfo_NoneIL)goto _TL9C;goto _LL11;_TL9C: goto _LL14;case 7: _LL11: goto _LL13;case 0: _LL13: goto _LLD;default: _LL14: _T1B= env;_T1C= _T1B->fenv;_T1D= _T1C->sess;_T1E= _T1D->diag;_T1F= lexp;_T20= _T1F->loc;_T21= 
# 639
_tag_fat("assignment may overwrite alias-free pointer(s)",sizeof(char),47U);_T22= _tag_fat(0U,sizeof(void*),0);
# 638
Cyc_Warn_warning(_T1E,9U,_T20,_T21,_T22);goto _LLD;}_LLD:;}}goto _TL9A;_TL99: _TL9A:
# 644
 Cyc_NewControlFlow_update_tryflow(env,outflow);{struct _tuple14 _T2C;
_T2C.f0= outflow;_T2C.f1= rval;_T23= _T2C;}return _T23;}_TL97:{struct _tuple14 _T2C;_T25= env;_T26= rexp;_T27= _T26->loc;_T28= outflow;_T29= rval;
# 650
({__typeof__(Cyc_NewControlFlow_use_Rval(_T25,_T27,_T28,_T29))_T2D=Cyc_NewControlFlow_use_Rval(_T25,_T27,_T28,_T29);_T2C.f0= _T2D;});_T2C.f1= rval;_T24= _T2C;}return _T24;;};}
# 657
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_do_initialize_var(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo f,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*rexp,void*rval,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_CfFlowInfo_FlowEnv*_T6;unsigned _T7;struct Cyc_Dict_Dict _T8;struct Cyc_CfFlowInfo_Place*_T9;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TA;void*_TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct Cyc_Dict_Dict _TD;_T0= f;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL9E;_T3= 
# 661
Cyc_CfFlowInfo_BottomFL();return _T3;_TL9E: _T4= f;_T5= _T4.ReachableFL;_TD= _T5.val;{struct Cyc_Dict_Dict outdict=_TD;_T6= fenv;_T7= loc;_T8= outdict;{struct Cyc_CfFlowInfo_Place*_TE=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TF=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TF->tag= 0;
# 665
_TF->f1= vd;_TA= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TF;}_TE->root= (void*)_TA;_TE->path= 0;_T9= (struct Cyc_CfFlowInfo_Place*)_TE;}_TB= rval;outdict= Cyc_CfFlowInfo_assign_place(_T6,_T7,_T8,_T9,_TB);{
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(outdict);
Cyc_NewControlFlow_update_tryflow(env,outflow);_TC= outflow;
# 669
return _TC;}};}struct _tuple24{struct Cyc_Absyn_Vardecl**f0;struct Cyc_Absyn_Exp*f1;};
# 673
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_initialize_pat_vars(struct Cyc_CfFlowInfo_FlowEnv*fenv,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*vds,_Bool name_locs,unsigned pat_loc,unsigned exp_loc,_Bool isAliasPat){union Cyc_CfFlowInfo_FlowInfo _T0;struct _tuple1 _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple24*_T5;struct _tuple24 _T6;struct Cyc_Absyn_Vardecl**_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple24*_TB;struct _tuple24 _TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_List_List*_TE;struct Cyc_CfFlowInfo_FlowEnv*_TF;union Cyc_CfFlowInfo_FlowInfo _T10;struct Cyc_List_List*_T11;struct Cyc_CfFlowInfo_FlowEnv*_T12;void*_T13;unsigned _T14;_Bool _T15;struct Cyc_NewControlFlow_AnalEnv*_T16;_Bool _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;_Bool _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;struct Cyc_String_pa_PrintArg_struct _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_List_List _T25;struct Cyc_NewControlFlow_AnalEnv*_T26;union Cyc_CfFlowInfo_FlowInfo _T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_NewControlFlow_AnalEnv*_T2A;union Cyc_CfFlowInfo_FlowInfo _T2B;_Bool _T2C;_Bool _T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_NewControlFlow_AnalEnv*_T2F;_Bool _T30;union Cyc_CfFlowInfo_FlowInfo _T31;struct Cyc_Absyn_Exp*_T32;_Bool _T33;union Cyc_CfFlowInfo_FlowInfo _T34;struct _union_FlowInfo_ReachableFL _T35;unsigned _T36;union Cyc_CfFlowInfo_FlowInfo _T37;struct _union_FlowInfo_ReachableFL _T38;_Bool _T39;union Cyc_CfFlowInfo_AbsLVal _T3A;struct _union_AbsLVal_PlaceL _T3B;unsigned _T3C;union Cyc_CfFlowInfo_AbsLVal _T3D;struct _union_AbsLVal_PlaceL _T3E;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T3F;struct Cyc_Absyn_Vardecl**_T40;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T41;struct Cyc_Absyn_Vardecl**_T42;struct Cyc_NewControlFlow_AnalEnv*_T43;struct Cyc_CfFlowInfo_FlowEnv*_T44;struct Cyc_Session_Session*_T45;struct Cyc_NewControlFlow_AnalEnv*_T46;struct Cyc_List_List*_T47;struct Cyc_Absyn_Exp*_T48;void*_T49;void*_T4A;_Bool _T4B;struct Cyc_NewControlFlow_AnalEnv*_T4C;struct Cyc_CfFlowInfo_FlowEnv*_T4D;struct Cyc_Session_Session*_T4E;struct Cyc_NewControlFlow_AnalEnv*_T4F;struct Cyc_List_List*_T50;struct Cyc_Absyn_Vardecl**_T51;struct Cyc_Absyn_Vardecl*_T52;void*_T53;_Bool _T54;struct Cyc_String_pa_PrintArg_struct _T55;struct Cyc_NewControlFlow_AnalEnv*_T56;struct Cyc_CfFlowInfo_FlowEnv*_T57;unsigned _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc_CfFlowInfo_FlowEnv*_T5B;struct Cyc_NewControlFlow_AnalEnv*_T5C;union Cyc_CfFlowInfo_FlowInfo _T5D;struct Cyc_Absyn_Vardecl**_T5E;struct Cyc_Absyn_Vardecl*_T5F;struct Cyc_Absyn_Exp*_T60;void*_T61;unsigned _T62;struct Cyc_List_List*_T63;union Cyc_CfFlowInfo_FlowInfo _T64;
# 677
if(vds!=0)goto _TLA0;_T0= inflow;
return _T0;_TLA0: _T1= 
# 681
Cyc_List_split(vds);_T2= _T1.f0;{struct Cyc_List_List*vs=Cyc_Tcutil_filter_nulls(_T2);
struct Cyc_List_List*es=0;{
struct Cyc_List_List*x=vds;_TLA5: if(x!=0)goto _TLA3;else{goto _TLA4;}
_TLA3: _T3= x;_T4= _T3->hd;_T5= (struct _tuple24*)_T4;_T6= *_T5;_T7= _T6.f0;if(_T7!=0)goto _TLA6;{struct Cyc_List_List*_T65=_cycalloc(sizeof(struct Cyc_List_List));_T9= x;_TA= _T9->hd;_TB= (struct _tuple24*)_TA;_TC= *_TB;_TD= _TC.f1;
({__typeof__(_check_null(_TD))_T66=_check_null(_TD);_T65->hd= _T66;});_T65->tl= es;_T8= (struct Cyc_List_List*)_T65;}es= _T8;goto _TLA7;_TLA6: _TLA7: _TE= x;
# 683
x= _TE->tl;goto _TLA5;_TLA4:;}_TF= fenv;_T10= inflow;_T11= vs;_T12= fenv;_T13= _T12->unknown_all;_T14= pat_loc;_T15= name_locs;
# 687
inflow= Cyc_NewControlFlow_add_vars(_TF,_T10,_T11,_T13,_T14,_T15);
# 689
inflow= Cyc_NewControlFlow_expand_unique_places(env,inflow,es);{
struct Cyc_List_List*x=es;_TLAB: if(x!=0)goto _TLA9;else{goto _TLAA;}
# 695
_TLA9: _T16= env;_T17= (_Bool)1;_T18= inflow;_T19= x;_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Exp*)_T1A;_T1C= (_Bool)0;{struct _tuple14 _T65=Cyc_NewControlFlow_anal_Rexp(_T16,_T17,_T18,_T1B,_T1C);void*_T66;union Cyc_CfFlowInfo_FlowInfo _T67;_T67= _T65.f0;_T66= _T65.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T67;void*r=_T66;
inflow= Cyc_NewControlFlow_use_Rval(env,exp_loc,f,r);}}_T1D= x;
# 690
x= _T1D->tl;goto _TLAB;_TLAA:;}{
# 703
struct Cyc_List_List*_T65=Cyc_List_rev(vds);struct Cyc_List_List*vds=_T65;
_TLAF: if(vds!=0)goto _TLAD;else{goto _TLAE;}
_TLAD: _T1E= vds;_T1F= _T1E->hd;{struct _tuple24*_T66=(struct _tuple24*)_T1F;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Vardecl**_T68;{struct _tuple24 _T69=*_T66;_T68= _T69.f0;_T67= _T69.f1;}{struct Cyc_Absyn_Vardecl**vd=_T68;struct Cyc_Absyn_Exp*ve=_T67;
if(vd==0)goto _TLB0;if(ve==0)goto _TLB0;_T20= ve;_T21= _T20->topt;
if(_T21!=0)goto _TLB2;{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(ve))_T6A=Cyc_Absynpp_exp2string(ve);_T69.f1= _T6A;});_T22= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T22;void*_T6A[1];_T6A[0]= & _T69;_T23= _tag_fat("oops! pattern init expr %s has no type!\n",sizeof(char),41U);_T24= _tag_fat(_T6A,sizeof(void*),1);Cyc_Warn_impos(_T23,_T24);}goto _TLB3;_TLB2: _TLB3:{struct Cyc_List_List _T69;
# 716
_T69.hd= ve;_T69.tl= 0;_T25= _T69;}{
# 715
struct Cyc_List_List l=_T25;_T26= env;_T27= inflow;_T28= & l;_T29= (struct Cyc_List_List*)_T28;{
# 718
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_expand_unique_places(_T26,_T27,_T29);_T2A= env;_T2B= f;_T2C= (_Bool)0;_T2D= (_Bool)0;_T2E= ve;{
struct _tuple18 _T69=Cyc_NewControlFlow_anal_Lexp(_T2A,_T2B,_T2C,_T2D,_T2E);union Cyc_CfFlowInfo_AbsLVal _T6A;_T6A= _T69.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T6A;_T2F= env;_T30= (_Bool)1;_T31= f;_T32= ve;_T33= isAliasPat;{
struct _tuple14 _T6B=Cyc_NewControlFlow_anal_Rexp(_T2F,_T30,_T31,_T32,_T33);void*_T6C;union Cyc_CfFlowInfo_FlowInfo _T6D;_T6D= _T6B.f0;_T6C= _T6B.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T6D;void*rval=_T6C;struct Cyc_Dict_Dict _T6E;_T34= f;_T35= _T34.ReachableFL;_T36= _T35.tag;if(_T36!=2)goto _TLB4;_T37= f;_T38= _T37.ReachableFL;_T6E= _T38.val;{struct Cyc_Dict_Dict fd=_T6E;_T39= name_locs;
# 723
if(!_T39)goto _TLB6;{struct Cyc_CfFlowInfo_Place*_T6F;_T3A= lval;_T3B= _T3A.PlaceL;_T3C= _T3B.tag;if(_T3C!=1)goto _TLB8;_T3D= lval;_T3E= _T3D.PlaceL;_T6F= _T3E.val;{struct Cyc_CfFlowInfo_Place*p=_T6F;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T70=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T70->tag= 8;_T40= vd;
# 726
_T70->f1= *_T40;_T70->f2= rval;_T3F= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T70;}rval= (void*)_T3F;{
# 729
void*new_rval=Cyc_CfFlowInfo_lookup_place(fd,p);{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T70=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T70->tag= 8;_T42= vd;
_T70->f1= *_T42;_T70->f2= new_rval;_T41= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T70;}new_rval= (void*)_T41;
fd= Cyc_CfFlowInfo_assign_place(fenv,exp_loc,fd,p,new_rval);
f= Cyc_CfFlowInfo_ReachableFL(fd);goto _LL11;}}_TLB8: _T43= env;_T44= _T43->fenv;_T45= _T44->sess;_T46= env;_T47= _T46->aquals_bounds;_T48= ve;_T49= _T48->topt;_T4A= 
# 737
_check_null(_T49);_T4B= 
# 736
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T45,_T47,_T4A);if(!_T4B)goto _TLBA;_T4C= env;_T4D= _T4C->fenv;_T4E= _T4D->sess;_T4F= env;_T50= _T4F->aquals_bounds;_T51= vd;_T52= *_T51;_T53= _T52->type;_T54= 
# 738
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T4E,_T50,_T53);
# 736
if(_T54)goto _TLBA;else{goto _TLBC;}
# 740
_TLBC:{struct Cyc_String_pa_PrintArg_struct _T70;_T70.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(ve))_T71=Cyc_Absynpp_exp2string(ve);_T70.f1= _T71;});_T55= _T70;}{struct Cyc_String_pa_PrintArg_struct _T70=_T55;void*_T71[1];_T71[0]= & _T70;_T56= env;_T57= _T56->fenv;_T58= exp_loc;_T59= 
# 740
_tag_fat("aliased pattern expression not an l-value: %s",sizeof(char),46U);_T5A= _tag_fat(_T71,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T57,_T58,_T59,_T5A);}goto _TLBB;_TLBA: _TLBB: _LL11:;}goto _TLB7;_TLB6: _TLB7: _T5B= fenv;_T5C= env;_T5D= f;_T5E= vd;_T5F= *_T5E;_T60= ve;_T61= rval;_T62= pat_loc;
# 748
inflow= Cyc_NewControlFlow_do_initialize_var(_T5B,_T5C,_T5D,_T5F,_T60,_T61,_T62);goto _LLC;}_TLB4: goto _LLC;_LLC:;}}}}}}goto _TLB1;_TLB0: _TLB1:;}}_T63= vds;
# 704
vds= _T63->tl;goto _TLAF;_TLAE: _T64= inflow;
# 757
return _T64;}}}
# 760
static _Bool Cyc_NewControlFlow_is_local_var_rooted_path(struct Cyc_Absyn_Exp*e,_Bool cast_ok){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;_Bool _T7;_Bool _T8;_Bool _T9;_Bool _TA;_Bool _TB;_Bool _TC;_Bool _TD;_T0= e;{
void*_TE=_T0->r;struct Cyc_Absyn_Exp*_TF;_T1= (int*)_TE;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TE;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 4: goto _LL4;case 3: _LL4: goto _LL6;case 5: _LL6: _T7= (_Bool)1;
# 765
return _T7;default: goto _LL11;};case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Absyn_Exp*e=_TF;_TF= e;goto _LLA;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}_LLA: {struct Cyc_Absyn_Exp*e=_TF;_TF= e;goto _LLC;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}_LLC: {struct Cyc_Absyn_Exp*e=_TF;_T8= 
# 771
Cyc_NewControlFlow_is_local_var_rooted_path(e,cast_ok);return _T8;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Absyn_Exp*e=_TF;_T9= (_Bool)0;
# 773
return _T9;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T10=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TE;_TF= _T10->f2;}{struct Cyc_Absyn_Exp*e=_TF;_TA= cast_ok;
# 775
if(!_TA)goto _TLBF;_TB= 
Cyc_NewControlFlow_is_local_var_rooted_path(e,cast_ok);return _TB;
# 778
_TLBF: _TC= (_Bool)0;return _TC;}default: _LL11: _TD= (_Bool)0;
# 780
return _TD;};}}extern int Cyc_CfFlowInfo_root_cmp(void*,void*);void* __attribute__((weak )) Cyc_CfFlowInfo_root_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_CfFlowInfo_root_cmp(a0,a1));}const struct _CycFn Cyc_CfFlowInfo_root_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CfFlowInfo_root_cmp__entry,(void(*)(void))Cyc_CfFlowInfo_root_cmp};struct _tuple25{union Cyc_CfFlowInfo_AbsLVal f0;union Cyc_CfFlowInfo_FlowInfo f1;};struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 785
static struct _tuple14 Cyc_NewControlFlow_anal_Rexp(struct Cyc_NewControlFlow_AnalEnv*env,_Bool copy_ctxt,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e,_Bool local_alias){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;struct _tuple14 _T4;struct Cyc_CfFlowInfo_FlowEnv*_T5;union Cyc_CfFlowInfo_FlowInfo _T6;struct _union_FlowInfo_ReachableFL _T7;_Bool _T8;struct Cyc_Absyn_Exp*_T9;_Bool _TA;_Bool _TB;struct Cyc_NewControlFlow_AnalEnv*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;struct Cyc_Session_Session*_TE;struct Cyc_NewControlFlow_AnalEnv*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;_Bool _T13;struct Cyc_NewControlFlow_AnalEnv*_T14;union Cyc_CfFlowInfo_FlowInfo _T15;_Bool _T16;_Bool _T17;struct Cyc_Absyn_Exp*_T18;struct _tuple18 _T19;union Cyc_CfFlowInfo_FlowInfo _T1A;struct _union_FlowInfo_ReachableFL _T1B;unsigned _T1C;union Cyc_CfFlowInfo_AbsLVal _T1D;struct _union_AbsLVal_PlaceL _T1E;unsigned _T1F;union Cyc_CfFlowInfo_FlowInfo _T20;struct _union_FlowInfo_ReachableFL _T21;union Cyc_CfFlowInfo_AbsLVal _T22;struct _union_AbsLVal_PlaceL _T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_NewControlFlow_AnalEnv*_T25;int _T26;void*_T27;_Bool*_T28;_Bool _T29;struct Cyc_NewControlFlow_AnalEnv*_T2A;struct Cyc_CfFlowInfo_FlowEnv*_T2B;struct Cyc_Absyn_Exp*_T2C;unsigned _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _tuple14 _T30;struct Cyc_CfFlowInfo_FlowEnv*_T31;_Bool _T32;struct _tuple14 _T33;struct Cyc_CfFlowInfo_FlowEnv*_T34;struct Cyc_NewControlFlow_AnalEnv*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_NewControlFlow_AnalEnv*_T3A;int _T3B;void*_T3C;_Bool _T3D;struct Cyc_CfFlowInfo_FlowEnv*_T3E;struct Cyc_Absyn_Exp*_T3F;unsigned _T40;struct Cyc_Dict_Dict _T41;struct Cyc_CfFlowInfo_Place*_T42;void*_T43;struct _tuple14 _T44;struct Cyc_Absyn_Exp*_T45;int*_T46;unsigned _T47;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T48;enum Cyc_Absyn_Coercion _T49;struct _tuple14 _T4A;struct _tuple14 _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;int _T4E;struct Cyc_Absyn_Exp*_T4F;unsigned _T50;struct Cyc_String_pa_PrintArg_struct _T51;struct Cyc___cycFILE*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct Cyc___cycFILE*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;int _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;int _T5D;struct _tuple14 _T5E;struct Cyc_CfFlowInfo_FlowEnv*_T5F;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T60;union Cyc_Absyn_Cnst _T61;struct _union_Cnst_Wstring_c _T62;unsigned _T63;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T64;union Cyc_Absyn_Cnst _T65;struct _union_Cnst_Int_c _T66;struct _tuple7 _T67;int _T68;struct _tuple14 _T69;struct Cyc_CfFlowInfo_FlowEnv*_T6A;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6B;void*_T6C;int*_T6D;unsigned _T6E;struct _tuple14 _T6F;struct Cyc_CfFlowInfo_FlowEnv*_T70;struct _tuple14 _T71;struct Cyc_CfFlowInfo_FlowEnv*_T72;struct Cyc_Absyn_Exp*_T73;void*_T74;void*_T75;_Bool _T76;struct Cyc_CfFlowInfo_FlowEnv*_T77;void*_T78;void*_T79;struct Cyc_Absyn_Vardecl*_T7A;enum Cyc_Absyn_Scope _T7B;int _T7C;struct _tuple14 _T7D;struct Cyc_CfFlowInfo_FlowEnv*_T7E;struct Cyc_Absyn_Exp*_T7F;void*_T80;void*_T81;_Bool _T82;struct Cyc_CfFlowInfo_FlowEnv*_T83;void*_T84;void*_T85;void*_T86;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T87;struct _tuple14 _T88;struct Cyc_Dict_Dict _T89;const struct _CycFn*_T8A;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T8B;void*_T8C;_Bool _T8D;struct _tuple14 _T8E;struct Cyc_CfFlowInfo_FlowEnv*_T8F;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T90;struct Cyc_List_List*_T91;struct Cyc_NewControlFlow_AnalEnv*_T92;union Cyc_CfFlowInfo_FlowInfo _T93;struct Cyc_List_List*_T94;_Bool _T95;_Bool _T96;int _T97;int _T98;struct _fat_ptr _T99;unsigned _T9A;void**_T9B;unsigned _T9C;size_t _T9D;struct Cyc_CfFlowInfo_FlowEnv*_T9E;struct _fat_ptr _T9F;unsigned char*_TA0;void**_TA1;struct Cyc_CfFlowInfo_FlowEnv*_TA2;struct _fat_ptr _TA3;unsigned char*_TA4;void**_TA5;unsigned _TA6;size_t _TA7;struct Cyc_List_List*_TA8;struct Cyc_List_List*_TA9;struct _tuple14 _TAA;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_TAB;struct _tuple14 _TAC;struct Cyc_CfFlowInfo_FlowEnv*_TAD;enum Cyc_Absyn_Primop _TAE;int _TAF;struct Cyc_NewControlFlow_AnalEnv*_TB0;_Bool _TB1;union Cyc_CfFlowInfo_FlowInfo _TB2;struct Cyc_List_List*_TB3;void*_TB4;struct Cyc_Absyn_Exp*_TB5;_Bool _TB6;struct Cyc_NewControlFlow_AnalEnv*_TB7;union Cyc_CfFlowInfo_FlowInfo _TB8;union Cyc_CfFlowInfo_FlowInfo _TB9;struct Cyc_List_List*_TBA;void*_TBB;struct Cyc_Absyn_Exp*_TBC;void*_TBD;struct Cyc_NewControlFlow_AnalEnv*_TBE;struct Cyc_List_List*_TBF;void*_TC0;struct Cyc_Absyn_Exp*_TC1;unsigned _TC2;union Cyc_CfFlowInfo_FlowInfo _TC3;void*_TC4;struct _tuple14 _TC5;struct Cyc_NewControlFlow_AnalEnv*_TC6;struct Cyc_CfFlowInfo_FlowEnv*_TC7;struct _tuple14 _TC8;struct Cyc_List_List _TC9;struct Cyc_NewControlFlow_AnalEnv*_TCA;union Cyc_CfFlowInfo_FlowInfo _TCB;struct Cyc_List_List*_TCC;struct Cyc_List_List*_TCD;struct Cyc_NewControlFlow_AnalEnv*_TCE;union Cyc_CfFlowInfo_FlowInfo _TCF;_Bool _TD0;_Bool _TD1;struct Cyc_Absyn_Exp*_TD2;struct Cyc_NewControlFlow_AnalEnv*_TD3;struct Cyc_CfFlowInfo_FlowEnv*_TD4;struct Cyc_Session_Session*_TD5;struct Cyc_Absyn_Exp*_TD6;void*_TD7;void*_TD8;_Bool _TD9;struct Cyc_NewControlFlow_AnalEnv*_TDA;_Bool _TDB;union Cyc_CfFlowInfo_FlowInfo _TDC;struct Cyc_Absyn_Exp*_TDD;_Bool _TDE;struct _tuple25 _TDF;union Cyc_CfFlowInfo_AbsLVal _TE0;struct _union_AbsLVal_PlaceL _TE1;unsigned _TE2;union Cyc_CfFlowInfo_FlowInfo _TE3;struct _union_FlowInfo_ReachableFL _TE4;unsigned _TE5;union Cyc_CfFlowInfo_AbsLVal _TE6;struct _union_AbsLVal_PlaceL _TE7;union Cyc_CfFlowInfo_FlowInfo _TE8;struct _union_FlowInfo_ReachableFL _TE9;struct Cyc_CfFlowInfo_FlowEnv*_TEA;struct Cyc_Absyn_Exp*_TEB;unsigned _TEC;struct Cyc_Dict_Dict _TED;struct Cyc_CfFlowInfo_Place*_TEE;struct Cyc_CfFlowInfo_FlowEnv*_TEF;void*_TF0;struct Cyc_Dict_Dict _TF1;_Bool _TF2;struct _tuple14 _TF3;struct Cyc_CfFlowInfo_FlowEnv*_TF4;struct _tuple14 _TF5;struct Cyc_CfFlowInfo_FlowEnv*_TF6;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_TF7;struct Cyc_Absyn_PrimopOpt*_TF8;_Bool _TF9;struct Cyc_NewControlFlow_AnalEnv*_TFA;struct Cyc_CfFlowInfo_FlowEnv*_TFB;struct Cyc_Session_Session*_TFC;struct Cyc_NewControlFlow_AnalEnv*_TFD;struct Cyc_List_List*_TFE;struct Cyc_Absyn_Exp*_TFF;void*_T100;void*_T101;_Bool _T102;struct Cyc_NewControlFlow_AnalEnv*_T103;struct Cyc_CfFlowInfo_FlowEnv*_T104;struct Cyc_Absyn_Exp*_T105;unsigned _T106;struct _fat_ptr _T107;struct _fat_ptr _T108;struct _tuple14 _T109;struct Cyc_CfFlowInfo_FlowEnv*_T10A;struct Cyc_NewControlFlow_AnalEnv*_T10B;_Bool _T10C;union Cyc_CfFlowInfo_FlowInfo _T10D;struct Cyc_Absyn_Exp*_T10E;_Bool _T10F;struct Cyc_NewControlFlow_AnalEnv*_T110;union Cyc_CfFlowInfo_FlowInfo _T111;_Bool _T112;_Bool _T113;struct Cyc_Absyn_Exp*_T114;union Cyc_CfFlowInfo_FlowInfo _T115;struct _union_FlowInfo_ReachableFL _T116;unsigned _T117;union Cyc_CfFlowInfo_FlowInfo _T118;struct _union_FlowInfo_ReachableFL _T119;union Cyc_CfFlowInfo_AbsLVal _T11A;struct _union_AbsLVal_PlaceL _T11B;unsigned _T11C;union Cyc_CfFlowInfo_AbsLVal _T11D;struct _union_AbsLVal_PlaceL _T11E;struct Cyc_CfFlowInfo_FlowEnv*_T11F;struct Cyc_Absyn_Exp*_T120;unsigned _T121;struct Cyc_Dict_Dict _T122;struct Cyc_CfFlowInfo_Place*_T123;struct Cyc_CfFlowInfo_FlowEnv*_T124;void*_T125;struct _tuple14 _T126;struct Cyc_CfFlowInfo_FlowEnv*_T127;_Bool _T128;struct Cyc_NewControlFlow_AnalEnv*_T129;struct Cyc_CfFlowInfo_FlowEnv*_T12A;struct Cyc_Session_Session*_T12B;struct Cyc_NewControlFlow_AnalEnv*_T12C;struct Cyc_List_List*_T12D;struct Cyc_Absyn_Exp*_T12E;void*_T12F;void*_T130;_Bool _T131;struct Cyc_NewControlFlow_AnalEnv*_T132;struct Cyc_CfFlowInfo_FlowEnv*_T133;struct Cyc_Absyn_Exp*_T134;unsigned _T135;struct _fat_ptr _T136;struct _fat_ptr _T137;struct _tuple14 _T138;struct Cyc_CfFlowInfo_FlowEnv*_T139;struct Cyc_NewControlFlow_AnalEnv*_T13A;union Cyc_CfFlowInfo_FlowInfo _T13B;struct Cyc_List_List*_T13C;struct Cyc_Absyn_Exp*_T13D;struct Cyc_Absyn_Exp*_T13E;struct _fat_ptr _T13F;struct Cyc_NewControlFlow_AnalEnv*_T140;_Bool _T141;union Cyc_CfFlowInfo_FlowInfo _T142;struct Cyc_Absyn_Exp*_T143;_Bool _T144;struct Cyc_NewControlFlow_AnalEnv*_T145;union Cyc_CfFlowInfo_FlowInfo _T146;_Bool _T147;_Bool _T148;struct Cyc_Absyn_Exp*_T149;struct Cyc_CfFlowInfo_FlowEnv*_T14A;struct Cyc_NewControlFlow_AnalEnv*_T14B;union Cyc_CfFlowInfo_FlowInfo _T14C;struct Cyc_Absyn_Exp*_T14D;union Cyc_CfFlowInfo_AbsLVal _T14E;struct Cyc_Absyn_Exp*_T14F;void*_T150;struct Cyc_Absyn_Exp*_T151;unsigned _T152;struct _tuple14 _T153;struct Cyc_NewControlFlow_AnalEnv*_T154;_Bool _T155;union Cyc_CfFlowInfo_FlowInfo _T156;struct Cyc_Absyn_Exp*_T157;_Bool _T158;struct _tuple14 _T159;struct Cyc_NewControlFlow_AnalEnv*_T15A;_Bool _T15B;union Cyc_CfFlowInfo_FlowInfo _T15C;struct Cyc_Absyn_Exp*_T15D;_Bool _T15E;struct Cyc_NewControlFlow_AnalEnv*_T15F;struct Cyc_Absyn_Exp*_T160;unsigned _T161;union Cyc_CfFlowInfo_FlowInfo _T162;void*_T163;struct _tuple14 _T164;struct Cyc_CfFlowInfo_FlowEnv*_T165;struct Cyc_Absyn_Exp*_T166;void*_T167;void*_T168;_Bool _T169;struct Cyc_CfFlowInfo_FlowEnv*_T16A;void*_T16B;struct Cyc_NewControlFlow_AnalEnv*_T16C;_Bool _T16D;union Cyc_CfFlowInfo_FlowInfo _T16E;struct Cyc_Absyn_Exp*_T16F;_Bool _T170;struct Cyc_NewControlFlow_AnalEnv*_T171;union Cyc_CfFlowInfo_FlowInfo _T172;struct Cyc_List_List*_T173;_Bool _T174;_Bool _T175;struct Cyc_NewControlFlow_AnalEnv*_T176;struct Cyc_Absyn_Exp*_T177;unsigned _T178;union Cyc_CfFlowInfo_FlowInfo _T179;void*_T17A;struct Cyc_Absyn_Exp*_T17B;void*_T17C;void*_T17D;int*_T17E;int _T17F;struct Cyc_Absyn_PtrInfo _T180;int*_T181;int _T182;struct Cyc_Absyn_FnInfo _T183;struct Cyc_List_List*_T184;int*_T185;unsigned _T186;struct Cyc_List_List*_T187;int _T188;intptr_t _T189;struct Cyc_List_List*_T18A;int _T18B;intptr_t _T18C;struct Cyc_List_List*_T18D;int _T18E;intptr_t _T18F;struct Cyc_List_List*_T190;int _T191;intptr_t _T192;struct Cyc_List_List*_T193;struct _fat_ptr _T194;struct _fat_ptr _T195;struct _fat_ptr _T196;struct _fat_ptr _T197;struct Cyc_List_List*_T198;int _T199;intptr_t _T19A;void*_T19B;_Bool _T19C;union Cyc_CfFlowInfo_FlowInfo _T19D;struct _union_FlowInfo_BottomFL _T19E;unsigned _T19F;union Cyc_CfFlowInfo_FlowInfo _T1A0;struct _union_FlowInfo_ReachableFL _T1A1;struct Cyc_List_List*_T1A2;void*_T1A3;struct Cyc_NewControlFlow_AnalEnv*_T1A4;struct Cyc_CfFlowInfo_FlowEnv*_T1A5;struct Cyc_Dict_Dict _T1A6;struct Cyc_List_List*_T1A7;void*_T1A8;enum Cyc_CfFlowInfo_InitLevel _T1A9;int _T1AA;struct Cyc_List_List*_T1AB;void*_T1AC;_Bool _T1AD;struct Cyc_NewControlFlow_AnalEnv*_T1AE;struct Cyc_CfFlowInfo_FlowEnv*_T1AF;struct Cyc_List_List*_T1B0;void*_T1B1;struct Cyc_Absyn_Exp*_T1B2;unsigned _T1B3;struct _fat_ptr _T1B4;struct _fat_ptr _T1B5;union Cyc_CfFlowInfo_FlowInfo _T1B6;struct _union_FlowInfo_BottomFL _T1B7;unsigned _T1B8;union Cyc_CfFlowInfo_FlowInfo _T1B9;struct _union_FlowInfo_ReachableFL _T1BA;struct Cyc_CfFlowInfo_FlowEnv*_T1BB;struct Cyc_Dict_Dict _T1BC;struct Cyc_List_List*_T1BD;void*_T1BE;struct Cyc_List_List*_T1BF;int*_T1C0;unsigned _T1C1;struct Cyc_List_List*_T1C2;void*_T1C3;struct Cyc_Absyn_Exp*_T1C4;void*_T1C5;int*_T1C6;int _T1C7;struct Cyc_Absyn_PtrInfo _T1C8;struct Cyc_CfFlowInfo_FlowEnv*_T1C9;struct Cyc_List_List*_T1CA;void*_T1CB;struct Cyc_Absyn_Exp*_T1CC;unsigned _T1CD;struct Cyc_Dict_Dict _T1CE;struct Cyc_CfFlowInfo_Place*_T1CF;struct Cyc_CfFlowInfo_FlowEnv*_T1D0;void*_T1D1;_Bool _T1D2;struct Cyc_CfFlowInfo_FlowEnv*_T1D3;void*_T1D4;void*_T1D5;struct _fat_ptr _T1D6;struct _fat_ptr _T1D7;struct _fat_ptr _T1D8;struct _fat_ptr _T1D9;struct Cyc_List_List*_T1DA;int _T1DB;intptr_t _T1DC;void*_T1DD;_Bool _T1DE;struct Cyc_NewControlFlow_AnalEnv*_T1DF;struct Cyc_List_List*_T1E0;void*_T1E1;struct Cyc_Absyn_Exp*_T1E2;unsigned _T1E3;struct Cyc_List_List*_T1E4;void*_T1E5;struct Cyc_Absyn_Exp*_T1E6;void*_T1E7;void*_T1E8;union Cyc_CfFlowInfo_FlowInfo _T1E9;struct Cyc_List_List*_T1EA;void*_T1EB;struct Cyc_NewControlFlow_AnalEnv*_T1EC;struct Cyc_List_List*_T1ED;void*_T1EE;struct Cyc_Absyn_Exp*_T1EF;unsigned _T1F0;union Cyc_CfFlowInfo_FlowInfo _T1F1;struct Cyc_List_List*_T1F2;void*_T1F3;struct Cyc_List_List*_T1F4;int _T1F5;intptr_t _T1F6;void*_T1F7;_Bool _T1F8;struct Cyc_NewControlFlow_AnalEnv*_T1F9;struct Cyc_List_List*_T1FA;struct Cyc_List_List*_T1FB;void*_T1FC;struct Cyc_Absyn_Exp*_T1FD;void*_T1FE;void*_T1FF;_Bool _T200;_Bool _T201;struct Cyc_NewControlFlow_AnalEnv*_T202;union Cyc_CfFlowInfo_FlowInfo _T203;struct Cyc_List_List*_T204;void*_T205;struct Cyc_Absyn_Exp*_T206;struct Cyc_List_List*_T207;void*_T208;struct Cyc_Absyn_Exp*_T209;unsigned _T20A;struct Cyc_List_List*_T20B;void*_T20C;struct Cyc_List_List*_T20D;struct Cyc_List_List*_T20E;struct Cyc_Absyn_Exp*_T20F;void*_T210;void*_T211;_Bool _T212;struct _tuple14 _T213;struct Cyc_CfFlowInfo_FlowEnv*_T214;struct Cyc_Absyn_Exp*_T215;void*_T216;void*_T217;_Bool _T218;struct Cyc_CfFlowInfo_FlowEnv*_T219;void*_T21A;struct Cyc_Absyn_MallocInfo _T21B;struct Cyc_Absyn_MallocInfo _T21C;struct Cyc_Absyn_MallocInfo _T21D;struct Cyc_Absyn_MallocInfo _T21E;struct Cyc_Absyn_MallocInfo _T21F;struct Cyc_Absyn_MallocInfo _T220;_Bool _T221;struct Cyc_CfFlowInfo_FlowEnv*_T222;enum Cyc_Absyn_MallocKind _T223;int _T224;struct Cyc_CfFlowInfo_FlowEnv*_T225;void**_T226;void*_T227;_Bool _T228;struct Cyc_CfFlowInfo_FlowEnv*_T229;void*_T22A;struct Cyc_CfFlowInfo_FlowEnv*_T22B;void**_T22C;void*_T22D;_Bool _T22E;struct Cyc_CfFlowInfo_FlowEnv*_T22F;void*_T230;struct Cyc_NewControlFlow_AnalEnv*_T231;_Bool _T232;union Cyc_CfFlowInfo_FlowInfo _T233;struct Cyc_Absyn_Exp*_T234;_Bool _T235;struct Cyc_List_List*_T236;struct Cyc_List_List*_T237;struct Cyc_Absyn_Exp*_T238;uintptr_t _T239;struct Cyc_List_List*_T23A;struct Cyc_Absyn_Exp*_T23B;uintptr_t _T23C;struct Cyc_List_List*_T23D;struct Cyc_NewControlFlow_AnalEnv*_T23E;union Cyc_CfFlowInfo_FlowInfo _T23F;struct Cyc_List_List*_T240;_Bool _T241;_Bool _T242;struct Cyc_NewControlFlow_AnalEnv*_T243;struct Cyc_List_List*_T244;struct Cyc_Absyn_Exp*_T245;void*_T246;void*_T247;_Bool _T248;_Bool _T249;struct _tuple14 _T24A;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T24B;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T24C;struct Cyc_Absyn_Exp*_T24D;void*_T24E;struct Cyc_CfFlowInfo_Place*_T24F;struct Cyc_CfFlowInfo_Place*_T250;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T251;union Cyc_CfFlowInfo_FlowInfo _T252;struct _union_FlowInfo_BottomFL _T253;unsigned _T254;struct _tuple14 _T255;union Cyc_CfFlowInfo_FlowInfo _T256;struct _union_FlowInfo_ReachableFL _T257;struct _tuple14 _T258;struct Cyc_Dict_Dict _T259;struct Cyc_NewControlFlow_AnalEnv*_T25A;union Cyc_CfFlowInfo_FlowInfo _T25B;struct Cyc_List_List*_T25C;struct Cyc_Absyn_Exp*_T25D;struct Cyc_Absyn_Exp*_T25E;struct _fat_ptr _T25F;_Bool _T260;_Bool _T261;struct Cyc_List_List*_T262;struct Cyc_List_List*_T263;struct Cyc_List_List*_T264;struct Cyc_List_List*_T265;struct Cyc_Absyn_Exp*_T266;void**_T267;_Bool*_T268;void**_T269;_Bool _T26A;void*_T26B;int*_T26C;int _T26D;struct Cyc_NewControlFlow_AnalEnv*_T26E;struct Cyc_CfFlowInfo_FlowEnv*_T26F;struct Cyc_Absyn_Exp*_T270;unsigned _T271;struct _fat_ptr _T272;struct _fat_ptr _T273;struct Cyc_Absyn_Exp*_T274;void**_T275;_Bool*_T276;void**_T277;_Bool _T278;void*_T279;int*_T27A;int _T27B;struct Cyc_NewControlFlow_AnalEnv*_T27C;struct Cyc_CfFlowInfo_FlowEnv*_T27D;struct Cyc_Absyn_Exp*_T27E;unsigned _T27F;struct _fat_ptr _T280;struct _fat_ptr _T281;struct Cyc_NewControlFlow_AnalEnv*_T282;union Cyc_CfFlowInfo_FlowInfo _T283;_Bool _T284;_Bool _T285;struct Cyc_Absyn_Exp*_T286;struct Cyc_NewControlFlow_AnalEnv*_T287;union Cyc_CfFlowInfo_FlowInfo _T288;_Bool _T289;_Bool _T28A;struct Cyc_Absyn_Exp*_T28B;union Cyc_CfFlowInfo_FlowInfo _T28C;struct _union_FlowInfo_ReachableFL _T28D;unsigned _T28E;union Cyc_CfFlowInfo_FlowInfo _T28F;struct _union_FlowInfo_ReachableFL _T290;union Cyc_CfFlowInfo_AbsLVal _T291;struct _union_AbsLVal_PlaceL _T292;unsigned _T293;union Cyc_CfFlowInfo_AbsLVal _T294;struct _union_AbsLVal_PlaceL _T295;struct Cyc_CfFlowInfo_FlowEnv*_T296;struct Cyc_Absyn_Exp*_T297;unsigned _T298;struct Cyc_Dict_Dict _T299;struct Cyc_CfFlowInfo_Place*_T29A;void*_T29B;enum Cyc_CfFlowInfo_InitLevel _T29C;int _T29D;struct Cyc_NewControlFlow_AnalEnv*_T29E;struct Cyc_CfFlowInfo_FlowEnv*_T29F;struct Cyc_Absyn_Exp*_T2A0;unsigned _T2A1;struct _fat_ptr _T2A2;struct _fat_ptr _T2A3;union Cyc_CfFlowInfo_AbsLVal _T2A4;struct _union_AbsLVal_PlaceL _T2A5;unsigned _T2A6;union Cyc_CfFlowInfo_AbsLVal _T2A7;struct _union_AbsLVal_PlaceL _T2A8;struct Cyc_CfFlowInfo_FlowEnv*_T2A9;struct Cyc_Absyn_Exp*_T2AA;unsigned _T2AB;struct Cyc_Dict_Dict _T2AC;struct Cyc_CfFlowInfo_Place*_T2AD;void*_T2AE;enum Cyc_CfFlowInfo_InitLevel _T2AF;int _T2B0;struct Cyc_NewControlFlow_AnalEnv*_T2B1;struct Cyc_CfFlowInfo_FlowEnv*_T2B2;struct Cyc_Absyn_Exp*_T2B3;unsigned _T2B4;struct _fat_ptr _T2B5;struct _fat_ptr _T2B6;struct _tuple14 _T2B7;struct Cyc_CfFlowInfo_FlowEnv*_T2B8;struct Cyc_NewControlFlow_AnalEnv*_T2B9;_Bool _T2BA;union Cyc_CfFlowInfo_FlowInfo _T2BB;struct Cyc_Absyn_Exp*_T2BC;_Bool _T2BD;struct Cyc_List_List*_T2BE;struct Cyc_List_List*_T2BF;struct Cyc_Absyn_Exp*_T2C0;uintptr_t _T2C1;struct Cyc_List_List*_T2C2;struct Cyc_Absyn_Exp*_T2C3;uintptr_t _T2C4;struct Cyc_List_List*_T2C5;struct Cyc_NewControlFlow_AnalEnv*_T2C6;union Cyc_CfFlowInfo_FlowInfo _T2C7;struct Cyc_List_List*_T2C8;_Bool _T2C9;_Bool _T2CA;void*_T2CB;struct Cyc_List_List*_T2CC;struct Cyc_List_List*_T2CD;struct Cyc_List_List*_T2CE;struct Cyc_List_List*_T2CF;struct Cyc_List_List*_T2D0;struct Cyc_List_List*_T2D1;struct Cyc_List_List*_T2D2;struct Cyc_List_List*_T2D3;struct Cyc_NewControlFlow_AnalEnv*_T2D4;struct Cyc_List_List*_T2D5;struct Cyc_Absyn_Exp*_T2D6;void*_T2D7;void*_T2D8;_Bool _T2D9;_Bool _T2DA;struct _tuple14 _T2DB;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T2DC;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T2DD;struct Cyc_Absyn_Exp*_T2DE;void*_T2DF;struct Cyc_CfFlowInfo_Place*_T2E0;struct Cyc_CfFlowInfo_Place*_T2E1;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T2E2;union Cyc_CfFlowInfo_FlowInfo _T2E3;struct _union_FlowInfo_BottomFL _T2E4;unsigned _T2E5;struct _tuple14 _T2E6;union Cyc_CfFlowInfo_FlowInfo _T2E7;struct _union_FlowInfo_ReachableFL _T2E8;struct _tuple14 _T2E9;struct Cyc_Dict_Dict _T2EA;struct Cyc_NewControlFlow_AnalEnv*_T2EB;union Cyc_CfFlowInfo_FlowInfo _T2EC;_Bool _T2ED;_Bool _T2EE;struct Cyc_Absyn_Exp*_T2EF;union Cyc_CfFlowInfo_AbsLVal _T2F0;struct _union_AbsLVal_UnknownL _T2F1;unsigned _T2F2;struct _tuple14 _T2F3;struct Cyc_CfFlowInfo_FlowEnv*_T2F4;union Cyc_CfFlowInfo_AbsLVal _T2F5;struct _union_AbsLVal_PlaceL _T2F6;struct _tuple14 _T2F7;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T2F8;struct Cyc_NewControlFlow_AnalEnv*_T2F9;_Bool _T2FA;union Cyc_CfFlowInfo_FlowInfo _T2FB;struct Cyc_Absyn_Exp*_T2FC;_Bool _T2FD;struct _tuple14 _T2FE;struct Cyc_NewControlFlow_AnalEnv*_T2FF;_Bool _T300;union Cyc_CfFlowInfo_FlowInfo _T301;struct Cyc_Absyn_Exp*_T302;_Bool _T303;struct Cyc_Absyn_Exp*_T304;void*_T305;_Bool _T306;struct _tuple14 _T307;struct Cyc_CfFlowInfo_FlowEnv*_T308;struct Cyc_Absyn_Exp*_T309;void*_T30A;void*_T30B;_Bool _T30C;struct Cyc_CfFlowInfo_FlowEnv*_T30D;void*_T30E;_Bool _T30F;struct Cyc_Absyn_Exp*_T310;unsigned _T311;void*_T312;struct _fat_ptr*_T313;union Cyc_CfFlowInfo_FlowInfo _T314;void*_T315;int*_T316;int _T317;void*_T318;struct Cyc_CfFlowInfo_UnionRInfo _T319;struct Cyc_CfFlowInfo_UnionRInfo _T31A;struct Cyc_Absyn_Exp*_T31B;void*_T31C;void*_T31D;struct _fat_ptr*_T31E;_Bool _T31F;int _T320;int _T321;struct _tuple14 _T322;struct Cyc_CfFlowInfo_FlowEnv*_T323;struct Cyc_Absyn_Exp*_T324;void*_T325;void*_T326;_Bool _T327;struct Cyc_CfFlowInfo_FlowEnv*_T328;void*_T329;struct _tuple14 _T32A;struct _fat_ptr _T32B;int _T32C;size_t _T32D;unsigned char*_T32E;void**_T32F;struct Cyc___cycFILE*_T330;struct _fat_ptr _T331;struct _fat_ptr _T332;struct Cyc_String_pa_PrintArg_struct _T333;struct _fat_ptr _T334;struct _fat_ptr _T335;struct Cyc_NewControlFlow_AnalEnv*_T336;_Bool _T337;union Cyc_CfFlowInfo_FlowInfo _T338;struct Cyc_Absyn_Exp*_T339;_Bool _T33A;struct Cyc_Absyn_Exp*_T33B;void*_T33C;void*_T33D;_Bool _T33E;struct _tuple14 _T33F;struct Cyc_CfFlowInfo_FlowEnv*_T340;void*_T341;int*_T342;int _T343;void*_T344;struct Cyc_CfFlowInfo_UnionRInfo _T345;struct Cyc_CfFlowInfo_UnionRInfo _T346;struct Cyc_Absyn_Exp*_T347;void*_T348;void*_T349;struct _fat_ptr*_T34A;_Bool _T34B;int _T34C;int _T34D;struct _tuple14 _T34E;struct Cyc_CfFlowInfo_FlowEnv*_T34F;struct _tuple14 _T350;struct Cyc_CfFlowInfo_FlowEnv*_T351;struct _tuple14 _T352;struct Cyc_CfFlowInfo_FlowEnv*_T353;struct Cyc_String_pa_PrintArg_struct _T354;struct _fat_ptr _T355;struct _fat_ptr _T356;struct Cyc_NewControlFlow_AnalEnv*_T357;_Bool _T358;union Cyc_CfFlowInfo_FlowInfo _T359;struct Cyc_Absyn_Exp*_T35A;_Bool _T35B;struct Cyc_Absyn_Exp*_T35C;void*_T35D;void*_T35E;int*_T35F;int _T360;struct Cyc_Absyn_PtrInfo _T361;_Bool _T362;struct _tuple14 _T363;struct Cyc_CfFlowInfo_FlowEnv*_T364;struct Cyc_Absyn_Exp*_T365;void*_T366;void*_T367;_Bool _T368;struct Cyc_CfFlowInfo_FlowEnv*_T369;void*_T36A;_Bool _T36B;struct Cyc_Absyn_Exp*_T36C;unsigned _T36D;void*_T36E;struct _fat_ptr*_T36F;union Cyc_CfFlowInfo_FlowInfo _T370;void*_T371;int*_T372;int _T373;void*_T374;struct Cyc_CfFlowInfo_UnionRInfo _T375;struct Cyc_CfFlowInfo_UnionRInfo _T376;_Bool _T377;int _T378;int _T379;struct _tuple14 _T37A;struct Cyc_CfFlowInfo_FlowEnv*_T37B;struct Cyc_Absyn_Exp*_T37C;void*_T37D;void*_T37E;_Bool _T37F;struct Cyc_CfFlowInfo_FlowEnv*_T380;void*_T381;struct _tuple14 _T382;struct _fat_ptr _T383;int _T384;size_t _T385;unsigned char*_T386;void**_T387;struct _fat_ptr _T388;struct _fat_ptr _T389;struct _fat_ptr _T38A;struct _fat_ptr _T38B;struct _tuple14 _T38C;struct _tuple14 _T38D;struct _tuple14 _T38E;struct Cyc_CfFlowInfo_FlowEnv*_T38F;struct _tuple14 _T390;struct _tuple14 _T391;struct _tuple14 _T392;struct Cyc_CfFlowInfo_FlowEnv*_T393;struct _tuple14 _T394;struct Cyc_NewControlFlow_AnalEnv*_T395;union Cyc_CfFlowInfo_FlowInfo _T396;struct Cyc_List_List*_T397;struct Cyc_Absyn_Exp*_T398;struct Cyc_Absyn_Exp*_T399;struct _fat_ptr _T39A;_Bool _T39B;_Bool _T39C;union Cyc_CfFlowInfo_FlowInfo _T39D;struct _union_FlowInfo_ReachableFL _T39E;unsigned _T39F;union Cyc_CfFlowInfo_FlowInfo _T3A0;struct _union_FlowInfo_ReachableFL _T3A1;struct Cyc_NewControlFlow_AnalEnv*_T3A2;struct Cyc_CfFlowInfo_FlowEnv*_T3A3;struct Cyc_Dict_Dict _T3A4;struct Cyc_List_List*_T3A5;struct Cyc_List_List*_T3A6;struct Cyc_List_List*_T3A7;void*_T3A8;enum Cyc_CfFlowInfo_InitLevel _T3A9;int _T3AA;struct Cyc_NewControlFlow_AnalEnv*_T3AB;struct Cyc_CfFlowInfo_FlowEnv*_T3AC;struct Cyc_Absyn_Exp*_T3AD;unsigned _T3AE;struct _fat_ptr _T3AF;struct _fat_ptr _T3B0;struct Cyc_NewControlFlow_AnalEnv*_T3B1;union Cyc_CfFlowInfo_FlowInfo _T3B2;union Cyc_CfFlowInfo_FlowInfo _T3B3;struct Cyc_Absyn_Exp*_T3B4;struct Cyc_List_List*_T3B5;void*_T3B6;struct Cyc_Absyn_Exp*_T3B7;union Cyc_CfFlowInfo_FlowInfo _T3B8;struct _union_FlowInfo_BottomFL _T3B9;unsigned _T3BA;struct _tuple14 _T3BB;struct _tuple14 _T3BC;struct Cyc_Absyn_Exp*_T3BD;void*_T3BE;void*_T3BF;int*_T3C0;int _T3C1;struct _fat_ptr _T3C2;struct _fat_ptr _T3C3;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3C4;struct Cyc_Absyn_Aggrdecl*_T3C5;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T3C6;struct Cyc_Absyn_Aggrdecl*_T3C7;struct Cyc_Absyn_Aggrdecl*_T3C8;struct Cyc_Absyn_AggrdeclImpl*_T3C9;struct Cyc_Absyn_Aggrdecl*_T3CA;struct Cyc_Absyn_AggrdeclImpl*_T3CB;struct Cyc_Absyn_Exp*_T3CC;void*_T3CD;struct Cyc_NewControlFlow_AnalEnv*_T3CE;union Cyc_CfFlowInfo_FlowInfo _T3CF;const struct _CycFn*_T3D0;struct Cyc_List_List*_T3D1;struct Cyc_List_List*_T3D2;_Bool _T3D3;_Bool _T3D4;struct Cyc_CfFlowInfo_FlowEnv*_T3D5;struct Cyc_List_List*_T3D6;enum Cyc_Absyn_AggrKind _T3D7;int _T3D8;int _T3D9;_Bool _T3DA;struct Cyc_CfFlowInfo_FlowEnv*_T3DB;void*_T3DC;struct Cyc_List_List*_T3DD;void*_T3DE;struct _tuple26*_T3DF;struct _tuple26 _T3E0;struct Cyc_List_List*_T3E1;int*_T3E2;int _T3E3;struct _fat_ptr _T3E4;struct _fat_ptr _T3E5;struct _fat_ptr _T3E6;int _T3E7;size_t _T3E8;unsigned char*_T3E9;void**_T3EA;struct Cyc_List_List*_T3EB;enum Cyc_Absyn_AggrKind _T3EC;int _T3ED;struct Cyc_List_List*_T3EE;void*_T3EF;struct _tuple26*_T3F0;struct _tuple26 _T3F1;struct Cyc_NewControlFlow_AnalEnv*_T3F2;struct Cyc_Absyn_Exp*_T3F3;unsigned _T3F4;union Cyc_CfFlowInfo_FlowInfo _T3F5;struct Cyc_List_List*_T3F6;void*_T3F7;_Bool _T3F8;struct Cyc_Absyn_Exp*_T3F9;unsigned _T3FA;void*_T3FB;struct _fat_ptr*_T3FC;union Cyc_CfFlowInfo_FlowInfo _T3FD;struct Cyc_List_List*_T3FE;struct Cyc_List_List*_T3FF;struct Cyc_List_List*_T400;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T401;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T402;enum Cyc_Absyn_AggrKind _T403;int _T404;int _T405;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T406;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T407;struct _tuple14 _T408;struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T409;struct Cyc_String_pa_PrintArg_struct _T40A;struct _fat_ptr _T40B;struct _fat_ptr _T40C;const struct _CycFn*_T40D;struct Cyc_List_List*_T40E;struct Cyc_NewControlFlow_AnalEnv*_T40F;union Cyc_CfFlowInfo_FlowInfo _T410;struct Cyc_List_List*_T411;_Bool _T412;_Bool _T413;struct Cyc_NewControlFlow_AnalEnv*_T414;struct Cyc_List_List*_T415;void*_T416;struct Cyc_Absyn_Exp*_T417;unsigned _T418;union Cyc_CfFlowInfo_FlowInfo _T419;struct Cyc_List_List*_T41A;void*_T41B;struct Cyc_List_List*_T41C;struct Cyc_List_List*_T41D;struct _tuple14 _T41E;struct Cyc_CfFlowInfo_FlowEnv*_T41F;struct Cyc_Absyn_Exp*_T420;void*_T421;void*_T422;_Bool _T423;struct Cyc_CfFlowInfo_FlowEnv*_T424;void*_T425;struct Cyc_NewControlFlow_AnalEnv*_T426;_Bool _T427;union Cyc_CfFlowInfo_FlowInfo _T428;struct Cyc_Absyn_Exp*_T429;_Bool _T42A;union Cyc_CfFlowInfo_FlowInfo _T42B;struct _union_FlowInfo_BottomFL _T42C;unsigned _T42D;struct _tuple14 _T42E;struct Cyc_CfFlowInfo_FlowEnv*_T42F;union Cyc_CfFlowInfo_FlowInfo _T430;struct _union_FlowInfo_ReachableFL _T431;struct Cyc_NewControlFlow_AnalEnv*_T432;struct Cyc_CfFlowInfo_FlowEnv*_T433;struct Cyc_Dict_Dict _T434;void*_T435;enum Cyc_CfFlowInfo_InitLevel _T436;int _T437;struct Cyc_NewControlFlow_AnalEnv*_T438;struct Cyc_CfFlowInfo_FlowEnv*_T439;struct Cyc_Absyn_Exp*_T43A;unsigned _T43B;struct _fat_ptr _T43C;struct _fat_ptr _T43D;void*_T43E;int*_T43F;unsigned _T440;struct _tuple14 _T441;struct Cyc_CfFlowInfo_FlowEnv*_T442;struct Cyc_List_List _T443;struct Cyc_CfFlowInfo_FlowEnv*_T444;union Cyc_CfFlowInfo_FlowInfo _T445;struct Cyc_List_List*_T446;struct Cyc_List_List*_T447;struct Cyc_CfFlowInfo_FlowEnv*_T448;void*_T449;struct Cyc_Absyn_Exp*_T44A;unsigned _T44B;_Bool _T44C;struct Cyc_NewControlFlow_AnalEnv*_T44D;_Bool _T44E;union Cyc_CfFlowInfo_FlowInfo _T44F;struct Cyc_Absyn_Exp*_T450;_Bool _T451;union Cyc_CfFlowInfo_FlowInfo _T452;struct _union_FlowInfo_BottomFL _T453;unsigned _T454;struct _tuple14 _T455;struct Cyc_CfFlowInfo_FlowEnv*_T456;union Cyc_CfFlowInfo_FlowInfo _T457;struct _union_FlowInfo_ReachableFL _T458;enum Cyc_CfFlowInfo_InitLevel _T459;int _T45A;struct Cyc_NewControlFlow_AnalEnv*_T45B;struct Cyc_CfFlowInfo_FlowEnv*_T45C;struct Cyc_Absyn_Exp*_T45D;unsigned _T45E;struct _fat_ptr _T45F;struct _fat_ptr _T460;struct _tuple14 _T461;struct Cyc_CfFlowInfo_FlowEnv*_T462;_Bool _T463;struct Cyc_List_List _T464;struct Cyc_CfFlowInfo_FlowEnv*_T465;union Cyc_CfFlowInfo_FlowInfo _T466;struct Cyc_List_List*_T467;struct Cyc_List_List*_T468;struct Cyc_CfFlowInfo_FlowEnv*_T469;void*_T46A;struct Cyc_Absyn_Exp*_T46B;unsigned _T46C;_Bool _T46D;struct Cyc_NewControlFlow_AnalEnv*_T46E;_Bool _T46F;union Cyc_CfFlowInfo_FlowInfo _T470;struct Cyc_Absyn_Exp*_T471;_Bool _T472;union Cyc_CfFlowInfo_FlowInfo _T473;struct _union_FlowInfo_BottomFL _T474;unsigned _T475;union Cyc_CfFlowInfo_FlowInfo _T476;struct _union_FlowInfo_ReachableFL _T477;enum Cyc_CfFlowInfo_InitLevel _T478;int _T479;struct Cyc_NewControlFlow_AnalEnv*_T47A;struct Cyc_CfFlowInfo_FlowEnv*_T47B;struct Cyc_Absyn_Exp*_T47C;unsigned _T47D;struct _fat_ptr _T47E;struct _fat_ptr _T47F;struct _tuple14 _T480;struct Cyc_CfFlowInfo_FlowEnv*_T481;_Bool _T482;struct _tuple14 _T483;struct Cyc_CfFlowInfo_FlowEnv*_T484;struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T485;struct Cyc_Absyn_Exp*_T486;void*_T487;struct Cyc_CfFlowInfo_Place*_T488;struct Cyc_CfFlowInfo_Place*_T489;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T48A;struct Cyc_CfFlowInfo_FlowEnv*_T48B;void*_T48C;_Bool _T48D;struct Cyc_CfFlowInfo_FlowEnv*_T48E;void*_T48F;struct Cyc_NewControlFlow_AnalEnv*_T490;_Bool _T491;union Cyc_CfFlowInfo_FlowInfo _T492;struct Cyc_Absyn_Exp*_T493;_Bool _T494;union Cyc_CfFlowInfo_FlowInfo _T495;struct _union_FlowInfo_BottomFL _T496;unsigned _T497;struct _tuple14 _T498;union Cyc_CfFlowInfo_FlowInfo _T499;struct _union_FlowInfo_ReachableFL _T49A;struct _tuple14 _T49B;struct Cyc_Dict_Dict _T49C;struct _tuple17 _T49D;struct Cyc_NewControlFlow_AnalEnv*_T49E;struct Cyc_CfFlowInfo_FlowEnv*_T49F;struct Cyc_NewControlFlow_AnalEnv*_T4A0;union Cyc_CfFlowInfo_FlowInfo _T4A1;struct Cyc_Absyn_Stmt*_T4A2;struct _tuple17*_T4A3;struct _tuple14 _T4A4;struct _tuple17 _T4A5;struct _fat_ptr _T4A6;struct _fat_ptr _T4A7;_T0= env;{
# 789
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;
struct Cyc_Dict_Dict d;{struct Cyc_Dict_Dict _T4A8;_T1= inflow;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TLC1;{struct _tuple14 _T4A9;
# 797
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4AA=Cyc_CfFlowInfo_BottomFL();_T4A9.f0= _T4AA;});_T5= fenv;_T4A9.f1= _T5->unknown_all;_T4= _T4A9;}return _T4;_TLC1: _T6= inflow;_T7= _T6.ReachableFL;_T4A8= _T7.val;{struct Cyc_Dict_Dict d2=_T4A8;
# 799
d= d2;};}_T8= copy_ctxt;
# 807
if(!_T8)goto _TLC3;_T9= e;_TA= (_Bool)0;_TB= Cyc_NewControlFlow_is_local_var_rooted_path(_T9,_TA);if(!_TB)goto _TLC3;_TC= env;_TD= _TC->fenv;_TE= _TD->sess;_TF= env;_T10= _TF->aquals_bounds;_T11= e;_T12= _T11->topt;_T13= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TE,_T10,_T12);
# 807
if(!_T13)goto _TLC3;_T14= env;_T15= inflow;_T16= (_Bool)1;_T17= (_Bool)0;_T18= e;{
# 828
struct _tuple18 _T4A8=Cyc_NewControlFlow_anal_Lexp(_T14,_T15,_T16,_T17,_T18);union Cyc_CfFlowInfo_AbsLVal _T4A9;union Cyc_CfFlowInfo_FlowInfo _T4AA;_T4AA= _T4A8.f0;_T4A9= _T4A8.f1;{union Cyc_CfFlowInfo_FlowInfo flval=_T4AA;union Cyc_CfFlowInfo_AbsLVal lval=_T4A9;{struct _tuple18 _T4AB;
_T4AB.f0= flval;_T4AB.f1= lval;_T19= _T4AB;}{struct _tuple18 _T4AB=_T19;struct Cyc_CfFlowInfo_Place*_T4AC;struct Cyc_Dict_Dict _T4AD;_T1A= _T4AB.f0;_T1B= _T1A.ReachableFL;_T1C= _T1B.tag;if(_T1C!=2)goto _TLC5;_T1D= _T4AB.f1;_T1E= _T1D.PlaceL;_T1F= _T1E.tag;if(_T1F!=1)goto _TLC7;_T20= _T4AB.f0;_T21= _T20.ReachableFL;_T4AD= _T21.val;_T22= _T4AB.f1;_T23= _T22.PlaceL;_T4AC= _T23.val;{struct Cyc_Dict_Dict fd=_T4AD;struct Cyc_CfFlowInfo_Place*p=_T4AC;
# 831
void*old_rval=Cyc_CfFlowInfo_lookup_place(fd,p);
_Bool needs_unconsume=(_Bool)0;_T24= e;_T25= env;_T26= _T25->iteration_num;_T27= old_rval;_T28= & needs_unconsume;_T29= 
Cyc_CfFlowInfo_is_unique_consumed(_T24,_T26,_T27,_T28);if(!_T29)goto _TLC9;_T2A= env;_T2B= _T2A->fenv;_T2C= e;_T2D= _T2C->loc;_T2E= 
_tag_fat("expression attempts to copy a consumed alias-free value",sizeof(char),56U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T2B,_T2D,_T2E,_T2F);{struct _tuple14 _T4AE;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4AF=Cyc_CfFlowInfo_BottomFL();_T4AE.f0= _T4AF;});_T31= fenv;_T4AE.f1= _T31->unknown_all;_T30= _T4AE;}return _T30;
_TLC9: _T32= needs_unconsume;if(!_T32)goto _TLCB;{struct _tuple14 _T4AE;
# 838
_T4AE.f0= flval;({__typeof__(Cyc_CfFlowInfo_make_unique_unconsumed(fenv,old_rval))_T4AF=Cyc_CfFlowInfo_make_unique_unconsumed(fenv,old_rval);_T4AE.f1= _T4AF;});_T33= _T4AE;}return _T33;
# 840
_TLCB: _T34= fenv;_T35= env;_T36= _T35->aquals_bounds;_T37= e;_T38= _T37->topt;_T39= e;_T3A= env;_T3B= _T3A->iteration_num;_T3C= old_rval;_T3D= local_alias;{void*new_rval=Cyc_CfFlowInfo_make_unique_consumed(_T34,_T36,_T38,_T39,_T3B,_T3C,_T3D);_T3E= fenv;_T3F= e;_T40= _T3F->loc;_T41= fd;_T42= p;_T43= new_rval;{
# 842
struct Cyc_Dict_Dict outdict=Cyc_CfFlowInfo_assign_place(_T3E,_T40,_T41,_T42,_T43);{struct _tuple14 _T4AE;
# 853
({__typeof__(Cyc_CfFlowInfo_ReachableFL(outdict))_T4AF=Cyc_CfFlowInfo_ReachableFL(outdict);_T4AE.f0= _T4AF;});_T4AE.f1= old_rval;_T44= _T4AE;}return _T44;}}}_TLC7: goto _LLB;_TLC5: _LLB: goto _LL8;_LL8:;}}}goto _TLC4;_TLC3: _TLC4: _T45= e;{
# 861
void*_T4A8=_T45->r;struct Cyc_Absyn_Stmt*_T4A9;enum Cyc_Absyn_AggrKind _T4AA;struct _fat_ptr*_T4AB;struct Cyc_Absyn_Exp*_T4AC;void**_T4AD;enum Cyc_Absyn_MallocKind _T4AE;struct Cyc_List_List*_T4AF;struct Cyc_Absyn_Exp*_T4B0;enum Cyc_Absyn_Primop _T4B1;struct Cyc_Absyn_Datatypedecl*_T4B2;_Bool _T4B3;struct _fat_ptr _T4B4;void*_T4B5;_T46= (int*)_T4A8;_T47= *_T46;switch(_T47){case 14: _T48= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T4A8;_T49= _T48->f4;if(_T49!=Cyc_Absyn_Null_to_NonNull)goto _TLCE;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;
# 865
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,inflow,e1,local_alias);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T4B8;void*r1=_T4B7;
struct _tuple14 _T4B9=Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);void*_T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T4BB;void*r2=_T4BA;{struct _tuple14 _T4BC;
_T4BC.f0= f2;_T4BC.f1= r1;_T4A= _T4BC;}return _T4A;}}}_TLCE:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;_T4B5= e1;goto _LL13;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}_LL13: {struct Cyc_Absyn_Exp*e1=_T4B5;_T4B5= e1;goto _LL15;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}_LL15: {struct Cyc_Absyn_Exp*e1=_T4B5;_T4B5= e1;goto _LL17;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}_LL17: {struct Cyc_Absyn_Exp*e1=_T4B5;_T4B= 
# 878
Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,inflow,e1,local_alias);return _T4B;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T4A8;_T4B4= _T4B6->f1;}{struct _fat_ptr p=_T4B4;_T4C= p;_T4D= 
# 881
_tag_fat("print_flow",sizeof(char),11U);_T4E= Cyc_strcmp(_T4C,_T4D);if(_T4E)goto _TLD0;else{goto _TLD2;}
_TLD2: _T4F= e;_T50= _T4F->loc;{struct _fat_ptr seg_str=Cyc_Position_string_of_segment(_T50);{struct Cyc_String_pa_PrintArg_struct _T4B6;_T4B6.tag= 0;
_T4B6.f1= seg_str;_T51= _T4B6;}{struct Cyc_String_pa_PrintArg_struct _T4B6=_T51;void*_T4B7[1];_T4B7[0]= & _T4B6;_T52= Cyc_stderr;_T53= _tag_fat("%s: current flow is\n",sizeof(char),21U);_T54= _tag_fat(_T4B7,sizeof(void*),1);Cyc_fprintf(_T52,_T53,_T54);}
Cyc_CfFlowInfo_print_flow(inflow);_T55= Cyc_stderr;_T56= 
_tag_fat("\n",sizeof(char),2U);_T57= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T55,_T56,_T57);}goto _TLD1;
_TLD0: _T58= p;_T59= _tag_fat("debug_on",sizeof(char),9U);_T5A= Cyc_strcmp(_T58,_T59);if(_T5A)goto _TLD3;else{goto _TLD5;}_TLD5: goto _TLD4;
# 890
_TLD3: _T5B= p;_T5C= _tag_fat("debug_off",sizeof(char),10U);_T5D= Cyc_strcmp(_T5B,_T5C);if(_T5D)goto _TLD6;else{goto _TLD8;}_TLD8: goto _TLD7;_TLD6: _TLD7: _TLD4: _TLD1:{struct _tuple14 _T4B6;
# 900
_T4B6.f0= inflow;_T5F= fenv;_T4B6.f1= _T5F->zero;_T5E= _T4B6;}return _T5E;}case 39: goto _LL1D;case 0: _T60= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4A8;_T61= _T60->f1;_T62= _T61.Wstring_c;_T63= _T62.tag;switch(_T63){case 1: _LL1D: goto _LL1F;case 5: _T64= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4A8;_T65= _T64->f1;_T66= _T65.Int_c;_T67= _T66.val;_T68= _T67.f1;if(_T68!=0)goto _TLDA;_LL1F:{struct _tuple14 _T4B6;
# 905
_T4B6.f0= inflow;_T6A= fenv;_T4B6.f1= _T6A->zero;_T69= _T4B6;}return _T69;_TLDA: goto _LL23;case 10: _LL23: goto _LL25;case 11: _LL25: goto _LL27;default: _LL2D: goto _LL2F;};case 1: _T6B= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T4A8;_T6C= _T6B->f1;_T6D= (int*)_T6C;_T6E= *_T6D;switch(_T6E){case 2: _LL27:{struct _tuple14 _T4B6;
# 910
_T4B6.f0= inflow;_T70= fenv;_T4B6.f1= _T70->notzeroall;_T6F= _T4B6;}return _T6F;case 1:{struct _tuple14 _T4B6;
# 929
_T4B6.f0= inflow;_T72= fenv;_T73= e;_T74= _T73->topt;_T75= _check_null(_T74);_T76= (_Bool)0;_T77= fenv;_T78= _T77->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T72,_T75,_T76,_T78))_T4B7=Cyc_CfFlowInfo_typ_to_absrval(_T72,_T75,_T76,_T78);_T4B6.f1= _T4B7;});_T71= _T4B6;}return _T71;case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T4A8;_T79= _T4B6->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T4B7=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T79;_T4B5= _T4B7->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T4B5;_T7A= vd;_T7B= _T7A->sc;_T7C= (int)_T7B;
# 933
if(_T7C!=0)goto _TLDD;{struct _tuple14 _T4B6;
_T4B6.f0= inflow;_T7E= fenv;_T7F= e;_T80= _T7F->topt;_T81= _check_null(_T80);_T82= (_Bool)0;_T83= fenv;_T84= _T83->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T7E,_T81,_T82,_T84))_T4B7=Cyc_CfFlowInfo_typ_to_absrval(_T7E,_T81,_T82,_T84);_T4B6.f1= _T4B7;});_T7D= _T4B6;}return _T7D;_TLDD: _T4B5= vd;goto _LL3F;}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T4A8;_T85= _T4B6->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T4B7=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T85;_T4B5= _T4B7->f1;}}_LL3F: {struct Cyc_Absyn_Vardecl*vd=_T4B5;_T4B5= vd;goto _LL41;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T4A8;_T86= _T4B6->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T4B7=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T86;_T4B5= _T4B7->f1;}}_LL41: {struct Cyc_Absyn_Vardecl*vd=_T4B5;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T4B6;_T4B6.tag= 0;
# 940
_T4B6.f1= vd;_T87= _T4B6;}{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct vdroot=_T87;{struct _tuple14 _T4B6;
_T4B6.f0= inflow;_T89= d;_T8A= & Cyc_CfFlowInfo_root_cmp__fn;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T4B7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));*_T4B7= vdroot;_T8B= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T4B7;}_T8C= (void*)_T8B;({__typeof__(Cyc_Dict_lookup_other(_T89,_T8A,_T8C))_T4B7=Cyc_Dict_lookup_other(_T89,_T8A,_T8C);_T4B6.f1= _T4B7;});_T88= _T4B6;}return _T88;}}default: goto _LL7B;};case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B3= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;_Bool static_only=_T4B3;_T8D= static_only;
# 913
if(!_T8D)goto _TLDF;goto _LL2B;_TLDF: {
# 915
struct _tuple19 _T4B6=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T4B8;union Cyc_CfFlowInfo_FlowInfo f1f=_T4B7;{struct _tuple14 _T4B9;
_T4B9.f0= f1t;_T8F= fenv;_T4B9.f1= _T8F->notzeroall;_T8E= _T4B9;}return _T8E;}}}case 30: _T90= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T4A8;_T91= _T90->f1;if(_T91!=0)goto _TLE1;_LL2B: goto _LL2D;_TLE1:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B2= _T4B6->f2;}{struct Cyc_List_List*es=_T4B5;struct Cyc_Absyn_Datatypedecl*tud=_T4B2;_T92= env;_T93= inflow;_T94= es;_T95= (_Bool)1;_T96= (_Bool)1;{
# 1428
struct _tuple23 _T4B6=Cyc_NewControlFlow_anal_Rexps(_T92,_T93,_T94,_T95,_T96);struct Cyc_List_List*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;struct Cyc_List_List*rvals=_T4B7;_T97= 
Cyc_List_length(es);_T98= _T97 + 1;{unsigned sz=(unsigned)_T98;_T9A= sz;{size_t _T4B9=(size_t)_T9A;_T9C= _check_times(_T4B9,sizeof(void*));{void**_T4BA=_cycalloc(_T9C);{size_t _T4BB=_T4B9;size_t i;i= 0;_TLE6: if(i < _T4BB)goto _TLE4;else{goto _TLE5;}_TLE4: _T9D= i;_T9E= fenv;
# 1431
_T4BA[_T9D]= _T9E->unknown_none;i= i + 1;goto _TLE6;_TLE5:;}_T9B= (void**)_T4BA;}_T99= 
# 1430
_tag_fat(_T9B,sizeof(void*),_T4B9);}{struct _fat_ptr aggrdict=_T99;_T9F= aggrdict;_TA0= _check_fat_subscript(_T9F,sizeof(void*),0U);_TA1= (void**)_TA0;_TA2= fenv;
# 1433
*_TA1= _TA2->unknown_all;{
unsigned i=1U;_TLEA: if(i < sz)goto _TLE8;else{goto _TLE9;}
_TLE8: _TA3= aggrdict;_TA4= _TA3.curr;_TA5= (void**)_TA4;_TA6= i;_TA7= (size_t)_TA6;_TA8= _check_null(rvals);_TA5[_TA7]= _TA8->hd;
# 1434
i= i + 1;_TA9= rvals;rvals= _TA9->tl;goto _TLEA;_TLE9:;}{struct _tuple14 _T4B9;
# 1436
_T4B9.f0= f;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T4BA=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T4BA->tag= 6;_T4BA->f1.is_union= (_Bool)0;_T4BA->f1.fieldnum= - 1;_T4BA->f2= aggrdict;_TAB= (struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T4BA;}_T4B9.f1= (void*)_TAB;_TAA= _T4B9;}return _TAA;}}}}}case 42: _LL2F: goto _LL31;case 18: _LL31: goto _LL33;case 17: _LL33: goto _LL35;case 19: _LL35: goto _LL37;case 32: _LL37: goto _LL39;case 31: _LL39:{struct _tuple14 _T4B6;
# 926
_T4B6.f0= inflow;_TAD= fenv;_T4B6.f1= _TAD->unknown_all;_TAC= _T4B6;}return _TAC;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T4A8;_T4B1= _T4B6->f1;_T4B5= _T4B6->f2;}{enum Cyc_Absyn_Primop p=_T4B1;struct Cyc_List_List*es=_T4B5;_TAE= p;_TAF= (int)_TAE;
# 947
if(_TAF!=19)goto _TLEB;_TB0= env;_TB1= (_Bool)0;_TB2= inflow;_TB3= 
# 950
_check_null(es);_TB4= _TB3->hd;_TB5= (struct Cyc_Absyn_Exp*)_TB4;_TB6= local_alias;{struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_TB0,_TB1,_TB2,_TB5,_TB6);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;_TB7= env;_TB8= inflow;_TB9= f;_TBA= es;_TBB= _TBA->hd;_TBC= (struct Cyc_Absyn_Exp*)_TBB;_TBD= r;{
struct _tuple14 _T4B9=Cyc_NewControlFlow_anal_derefR(_TB7,_TB8,_TB9,_TBC,_TBD,0);void*_T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T4BB;void*r2=_T4BA;_TBE= env;_TBF= es;_TC0= _TBF->hd;_TC1= (struct Cyc_Absyn_Exp*)_TC0;_TC2= _TC1->loc;_TC3= f2;_TC4= r;
f2= Cyc_NewControlFlow_use_Rval(_TBE,_TC2,_TC3,_TC4);{struct _tuple14 _T4BC;
_T4BC.f0= f2;_TC6= env;_TC7= _TC6->fenv;_T4BC.f1= _TC7->unknown_all;_TC5= _T4BC;}return _TC5;}}}}
# 955
_TLEB: {struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_use_ints(env,inflow,es);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;{struct _tuple14 _T4B9;
_T4B9.f0= f;_T4B9.f1= r;_TC8= _T4B9;}return _TC8;}}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}{struct Cyc_Absyn_Exp*e1=_T4B5;{struct Cyc_List_List _T4B6;
# 959
_T4B6.hd= e1;_T4B6.tl= 0;_TC9= _T4B6;}{struct Cyc_List_List arg=_TC9;_TCA= env;_TCB= inflow;_TCC= & arg;_TCD= (struct Cyc_List_List*)_TCC;{
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_use_ints(_TCA,_TCB,_TCD);union Cyc_CfFlowInfo_FlowInfo _T4B7;_T4B7= _T4B6.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T4B7;_TCE= env;_TCF= f;_TD0= (_Bool)0;_TD1= (_Bool)0;_TD2= e1;{
struct _tuple18 _T4B8=Cyc_NewControlFlow_anal_Lexp(_TCE,_TCF,_TD0,_TD1,_TD2);union Cyc_CfFlowInfo_AbsLVal _T4B9;_T4B9= _T4B8.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T4B9;_TD3= env;_TD4= _TD3->fenv;_TD5= _TD4->sess;_TD6= e1;_TD7= _TD6->topt;_TD8= 
_check_null(_TD7);{_Bool iszt=Cyc_Tcutil_is_zeroterm_pointer_type(_TD5,_TD8);_TD9= iszt;
if(!_TD9)goto _TLED;_TDA= env;_TDB= (_Bool)0;_TDC= inflow;_TDD= e1;_TDE= local_alias;{
# 966
struct _tuple14 _T4BA=Cyc_NewControlFlow_anal_Rexp(_TDA,_TDB,_TDC,_TDD,_TDE);void*_T4BB;union Cyc_CfFlowInfo_FlowInfo _T4BC;_T4BC= _T4BA.f0;_T4BB= _T4BA.f1;{union Cyc_CfFlowInfo_FlowInfo g=_T4BC;void*r=_T4BB;
Cyc_NewControlFlow_anal_derefR(env,inflow,g,e1,r,0);}}goto _TLEE;_TLED: _TLEE:{struct _tuple25 _T4BA;
# 969
_T4BA.f0= lval;_T4BA.f1= f;_TDF= _T4BA;}{struct _tuple25 _T4BA=_TDF;struct Cyc_Dict_Dict _T4BB;struct Cyc_CfFlowInfo_Place*_T4BC;_TE0= _T4BA.f0;_TE1= _TE0.PlaceL;_TE2= _TE1.tag;if(_TE2!=1)goto _TLEF;_TE3= _T4BA.f1;_TE4= _TE3.ReachableFL;_TE5= _TE4.tag;if(_TE5!=2)goto _TLF1;_TE6= _T4BA.f0;_TE7= _TE6.PlaceL;_T4BC= _TE7.val;_TE8= _T4BA.f1;_TE9= _TE8.ReachableFL;_T4BB= _TE9.val;{struct Cyc_CfFlowInfo_Place*p=_T4BC;struct Cyc_Dict_Dict outdict=_T4BB;_TEA= fenv;_TEB= e1;_TEC= _TEB->loc;_TED= outdict;_TEE= p;_TEF= fenv;_TF0= _TEF->unknown_all;_TF1= 
# 971
Cyc_CfFlowInfo_assign_place(_TEA,_TEC,_TED,_TEE,_TF0);f= Cyc_CfFlowInfo_ReachableFL(_TF1);goto _LL9B;}_TLF1: goto _LL9E;_TLEF: _LL9E: goto _LL9B;_LL9B:;}_TF2= iszt;
# 978
if(!_TF2)goto _TLF3;{struct _tuple14 _T4BA;
_T4BA.f0= f;_TF4= fenv;_T4BA.f1= _TF4->notzeroall;_TF3= _T4BA;}return _TF3;
# 981
_TLF3:{struct _tuple14 _T4BA;_T4BA.f0= f;_TF6= fenv;_T4BA.f1= _TF6->unknown_all;_TF5= _T4BA;}return _TF5;}}}}}}}case 4: _TF7= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T4A8;_TF8= _TF7->f2;if(_TF8==0)goto _TLF5;{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f3;}{struct Cyc_Absyn_Exp*l=_T4B5;struct Cyc_Absyn_Exp*r=_T4B0;_TF9= copy_ctxt;
# 984
if(!_TF9)goto _TLF7;_TFA= env;_TFB= _TFA->fenv;_TFC= _TFB->sess;_TFD= env;_TFE= _TFD->aquals_bounds;_TFF= e;_T100= _TFF->topt;_T101= 
_check_null(_T100);_T102= 
# 984
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TFC,_TFE,_T101);if(!_T102)goto _TLF7;_T103= env;_T104= _T103->fenv;_T105= e;_T106= _T105->loc;_T107= 
# 986
_tag_fat("cannot track alias-free pointers through multiple assignments",sizeof(char),62U);_T108= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T104,_T106,_T107,_T108);{struct _tuple14 _T4B6;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4B7=Cyc_CfFlowInfo_BottomFL();_T4B6.f0= _T4B7;});_T10A= fenv;_T4B6.f1= _T10A->unknown_all;_T109= _T4B6;}return _T109;_TLF7: _T10B= env;_T10C= (_Bool)1;_T10D= inflow;_T10E= r;_T10F= local_alias;{
# 989
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T10B,_T10C,_T10D,_T10E,_T10F);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo right_out=_T4B8;void*rval=_T4B7;_T110= env;_T111= right_out;_T112= (_Bool)0;_T113= (_Bool)0;_T114= l;{
struct _tuple18 _T4B9=Cyc_NewControlFlow_anal_Lexp(_T110,_T111,_T112,_T113,_T114);union Cyc_CfFlowInfo_AbsLVal _T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4BB;union Cyc_CfFlowInfo_AbsLVal lval=_T4BA;{struct Cyc_Dict_Dict _T4BC;_T115= f;_T116= _T115.ReachableFL;_T117= _T116.tag;if(_T117!=2)goto _TLF9;_T118= f;_T119= _T118.ReachableFL;_T4BC= _T119.val;{struct Cyc_Dict_Dict outdict=_T4BC;{struct Cyc_CfFlowInfo_Place*_T4BD;_T11A= lval;_T11B= _T11A.PlaceL;_T11C= _T11B.tag;if(_T11C!=1)goto _TLFB;_T11D= lval;_T11E= _T11D.PlaceL;_T4BD= _T11E.val;{struct Cyc_CfFlowInfo_Place*p=_T4BD;_T11F= fenv;_T120= l;_T121= _T120->loc;_T122= outdict;_T123= p;_T124= fenv;_T125= _T124->unknown_all;
# 997
outdict= Cyc_CfFlowInfo_assign_place(_T11F,_T121,_T122,_T123,_T125);
f= Cyc_CfFlowInfo_ReachableFL(outdict);goto _LLAB;}_TLFB: goto _LLAB;_LLAB:;}goto _LLA6;}_TLF9: goto _LLA6;_LLA6:;}{struct _tuple14 _T4BC;
# 1011
_T4BC.f0= f;_T127= fenv;_T4BC.f1= _T127->unknown_all;_T126= _T4BC;}return _T126;}}}}}_TLF5:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f3;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;_T128= copy_ctxt;
# 1014
if(!_T128)goto _TLFD;_T129= env;_T12A= _T129->fenv;_T12B= _T12A->sess;_T12C= env;_T12D= _T12C->aquals_bounds;_T12E= e;_T12F= _T12E->topt;_T130= 
_check_null(_T12F);_T131= 
# 1014
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T12B,_T12D,_T130);if(!_T131)goto _TLFD;_T132= env;_T133= _T132->fenv;_T134= e;_T135= _T134->loc;_T136= 
# 1016
_tag_fat("cannot track alias-free pointers through multiple assignments",sizeof(char),62U);_T137= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T133,_T135,_T136,_T137);{struct _tuple14 _T4B6;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4B7=Cyc_CfFlowInfo_BottomFL();_T4B6.f0= _T4B7;});_T139= fenv;_T4B6.f1= _T139->unknown_all;_T138= _T4B6;}return _T138;_TLFD: _T13A= env;_T13B= inflow;{void*_T4B6[2];_T13D= e1;_T4B6[0]= (void*)_T13D;_T13E= e2;_T4B6[1]= (void*)_T13E;_T13F= _tag_fat(_T4B6,sizeof(void*),2);_T13C= Cyc_List_list(_T13F);}
# 1021
inflow= Cyc_NewControlFlow_expand_unique_places(_T13A,_T13B,_T13C);_T140= env;_T141= (_Bool)1;_T142= inflow;_T143= e2;_T144= local_alias;{
# 1023
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T140,_T141,_T142,_T143,_T144);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo right_out=_T4B8;void*rval=_T4B7;_T145= env;_T146= right_out;_T147= (_Bool)0;_T148= (_Bool)0;_T149= e1;{
struct _tuple18 _T4B9=Cyc_NewControlFlow_anal_Lexp(_T145,_T146,_T147,_T148,_T149);union Cyc_CfFlowInfo_AbsLVal _T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T4BB;union Cyc_CfFlowInfo_AbsLVal lval=_T4BA;_T14A= fenv;_T14B= env;_T14C= outflow;_T14D= e1;_T14E= lval;_T14F= e2;_T150= rval;_T151= e;_T152= _T151->loc;{
struct _tuple14 _T4BC=Cyc_NewControlFlow_do_assign(_T14A,_T14B,_T14C,_T14D,_T14E,_T14F,_T150,_T152);void*_T4BD;union Cyc_CfFlowInfo_FlowInfo _T4BE;_T4BE= _T4BC.f0;_T4BD= _T4BC.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T4BE;void*rval=_T4BD;{struct _tuple14 _T4BF;
# 1029
_T4BF.f0= outflow;_T4BF.f1= rval;_T153= _T4BF;}return _T153;}}}}}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;_T154= env;_T155= (_Bool)0;_T156= inflow;_T157= e1;_T158= local_alias;{
# 1032
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T154,_T155,_T156,_T157,_T158);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;_T159= 
Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f,e2,local_alias);return _T159;}}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}{struct Cyc_Absyn_Exp*e1=_T4B5;_T15A= env;_T15B= (_Bool)1;_T15C= inflow;_T15D= e1;_T15E= local_alias;{
# 1036
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T15A,_T15B,_T15C,_T15D,_T15E);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;_T15F= env;_T160= e1;_T161= _T160->loc;_T162= f;_T163= r;
Cyc_NewControlFlow_use_Rval(_T15F,_T161,_T162,_T163);{struct _tuple14 _T4B9;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4BA=Cyc_CfFlowInfo_BottomFL();_T4B9.f0= _T4BA;});_T165= fenv;_T166= e;_T167= _T166->topt;_T168= _check_null(_T167);_T169= (_Bool)0;_T16A= fenv;_T16B= _T16A->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T165,_T168,_T169,_T16B))_T4BA=Cyc_CfFlowInfo_typ_to_absrval(_T165,_T168,_T169,_T16B);_T4B9.f1= _T4BA;});_T164= _T4B9;}return _T164;}}}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4AF= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_List_List*es=_T4AF;
# 1041
struct Cyc_List_List*orig_es=es;_T16C= env;_T16D= (_Bool)0;_T16E= inflow;_T16F= e1;_T170= local_alias;{
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T16C,_T16D,_T16E,_T16F,_T170);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T4B8;void*r1=_T4B7;
# 1044
Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);_T171= env;_T172= f1;_T173= 
# 1049
Cyc_List_copy(es);_T174= (_Bool)1;_T175= (_Bool)1;{struct _tuple23 _T4B9=Cyc_NewControlFlow_anal_Rexps(_T171,_T172,_T173,_T174,_T175);struct Cyc_List_List*_T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo fst_outflow=_T4BB;struct Cyc_List_List*rvals=_T4BA;_T176= env;_T177= e1;_T178= _T177->loc;_T179= fst_outflow;_T17A= r1;{
# 1051
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_NewControlFlow_use_Rval(_T176,_T178,_T179,_T17A);
# 1053
struct Cyc_List_List*init_params=0;
struct Cyc_List_List*nolive_unique_params=0;
struct Cyc_List_List*consume_params=0;_T17B= e1;_T17C= _T17B->topt;_T17D= 
_check_null(_T17C);{void*_T4BC=Cyc_Absyn_compress(_T17D);void*_T4BD;_T17E= (int*)_T4BC;_T17F= *_T17E;if(_T17F!=4)goto _TLFF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4BE=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4BC;_T180= _T4BE->f1;_T4BD= _T180.elt_type;}{void*t=_T4BD;{
# 1058
void*_T4BE=Cyc_Absyn_compress(t);struct Cyc_List_List*_T4BF;_T181= (int*)_T4BE;_T182= *_T181;if(_T182!=6)goto _TL101;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4C0=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4BE;_T183= _T4C0->f1;_T4BF= _T183.attributes;}{struct Cyc_List_List*atts=_T4BF;
# 1060
_TL106: if(atts!=0)goto _TL104;else{goto _TL105;}
# 1062
_TL104: _T184= atts;{void*_T4C0=_T184->hd;int _T4C1;_T185= (int*)_T4C0;_T186= *_T185;switch(_T186){case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_T4C2=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T4C0;_T4C1= _T4C2->f1;}{int i=_T4C1;{struct Cyc_List_List*_T4C2=_cycalloc(sizeof(struct Cyc_List_List));_T188= i;_T189= (intptr_t)_T188;
# 1064
_T4C2->hd= (void*)_T189;_T4C2->tl= init_params;_T187= (struct Cyc_List_List*)_T4C2;}init_params= _T187;goto _LLCF;}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T4C2=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T4C0;_T4C1= _T4C2->f1;}{int i=_T4C1;{struct Cyc_List_List*_T4C2=_cycalloc(sizeof(struct Cyc_List_List));_T18B= i;_T18C= (intptr_t)_T18B;
# 1067
_T4C2->hd= (void*)_T18C;_T4C2->tl= nolive_unique_params;_T18A= (struct Cyc_List_List*)_T4C2;}nolive_unique_params= _T18A;{struct Cyc_List_List*_T4C2=_cycalloc(sizeof(struct Cyc_List_List));_T18E= i;_T18F= (intptr_t)_T18E;
_T4C2->hd= (void*)_T18F;_T4C2->tl= consume_params;_T18D= (struct Cyc_List_List*)_T4C2;}consume_params= _T18D;goto _LLCF;}case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T4C2=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T4C0;_T4C1= _T4C2->f1;}{int i=_T4C1;{struct Cyc_List_List*_T4C2=_cycalloc(sizeof(struct Cyc_List_List));_T191= i;_T192= (intptr_t)_T191;
# 1071
_T4C2->hd= (void*)_T192;_T4C2->tl= consume_params;_T190= (struct Cyc_List_List*)_T4C2;}consume_params= _T190;goto _LLCF;}default: goto _LLCF;}_LLCF:;}_T193= atts;
# 1060
atts= _T193->tl;goto _TL106;_TL105: goto _LLCA;}_TL101: _T194= 
# 1078
_tag_fat("anal_Rexp: bad function type",sizeof(char),29U);_T195= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T194,_T195);_LLCA:;}goto _LLC5;}_TLFF: _T196= 
# 1082
_tag_fat("anal_Rexp: bad function type",sizeof(char),29U);_T197= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T196,_T197);_LLC5:;}{
# 1084
int i=1;_TL10B: if(rvals!=0)goto _TL109;else{goto _TL10A;}
_TL109: _T198= init_params;_T199= i;_T19A= (intptr_t)_T199;_T19B= (void*)_T19A;_T19C= Cyc_List_memq(_T198,_T19B);if(!_T19C)goto _TL10C;{struct Cyc_Dict_Dict _T4BC;_T19D= fst_outflow;_T19E= _T19D.BottomFL;_T19F= _T19E.tag;if(_T19F!=1)goto _TL10E;goto _LLD8;_TL10E: _T1A0= fst_outflow;_T1A1= _T1A0.ReachableFL;_T4BC= _T1A1.val;{struct Cyc_Dict_Dict fst_d=_T4BC;_T1A2= rvals;_T1A3= _T1A2->hd;{
# 1090
struct _tuple13 _T4BD=Cyc_CfFlowInfo_unname_rval(_T1A3);void*_T4BE;_T4BE= _T4BD.f0;{void*r=_T4BE;_T1A4= env;_T1A5= _T1A4->fenv;_T1A6= fst_d;_T1A7= rvals;_T1A8= _T1A7->hd;_T1A9= 
Cyc_CfFlowInfo_initlevel(_T1A5,_T1A6,_T1A8);_T1AA= (int)_T1A9;if(_T1AA!=0)goto _TL110;_T1AB= rvals;_T1AC= _T1AB->hd;_T1AD= Cyc_CfFlowInfo_is_init_pointer(_T1AC);if(_T1AD)goto _TL110;else{goto _TL112;}
_TL112: _T1AE= env;_T1AF= _T1AE->fenv;_T1B0= es;_T1B1= _T1B0->hd;_T1B2= (struct Cyc_Absyn_Exp*)_T1B1;_T1B3= _T1B2->loc;_T1B4= _tag_fat("expression may not be initialized",sizeof(char),34U);_T1B5= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T1AF,_T1B3,_T1B4,_T1B5);goto _TL111;_TL110: _TL111:{struct Cyc_Dict_Dict _T4BF;_T1B6= outflow;_T1B7= _T1B6.BottomFL;_T1B8= _T1B7.tag;if(_T1B8!=1)goto _TL113;goto _LLE0;_TL113: _T1B9= outflow;_T1BA= _T1B9.ReachableFL;_T4BF= _T1BA.val;{struct Cyc_Dict_Dict d=_T4BF;_T1BB= fenv;_T1BC= d;_T1BD= rvals;_T1BE= _T1BD->hd;{
# 1099
struct Cyc_Dict_Dict ans_d=Cyc_CfFlowInfo_escape_deref(_T1BB,_T1BC,_T1BE);_T1BF= rvals;{
void*_T4C0=_T1BF->hd;struct Cyc_CfFlowInfo_Place*_T4C1;_T1C0= (int*)_T4C0;_T1C1= *_T1C0;switch(_T1C1){case 4:{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T4C2=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T4C0;_T4C1= _T4C2->f1;}{struct Cyc_CfFlowInfo_Place*p=_T4C1;_T1C2= es;_T1C3= _T1C2->hd;_T1C4= (struct Cyc_Absyn_Exp*)_T1C3;_T1C5= _T1C4->topt;{
# 1102
void*_T4C2=Cyc_Absyn_compress(_T1C5);void*_T4C3;_T1C6= (int*)_T4C2;_T1C7= *_T1C6;if(_T1C7!=4)goto _TL116;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4C4=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C2;_T1C8= _T4C4->f1;_T4C3= _T1C8.elt_type;}{void*t=_T4C3;_T1C9= fenv;_T1CA= es;_T1CB= _T1CA->hd;_T1CC= (struct Cyc_Absyn_Exp*)_T1CB;_T1CD= _T1CC->loc;_T1CE= ans_d;_T1CF= p;_T1D0= fenv;_T1D1= t;_T1D2= (_Bool)0;_T1D3= fenv;_T1D4= _T1D3->esc_all;_T1D5= 
# 1105
Cyc_CfFlowInfo_typ_to_absrval(_T1D0,_T1D1,_T1D2,_T1D4);
# 1104
ans_d= Cyc_CfFlowInfo_assign_place(_T1C9,_T1CD,_T1CE,_T1CF,_T1D5);goto _LLEC;}_TL116: _T1D6= 
# 1109
_tag_fat("anal_Rexp:bad type for initialized arg",sizeof(char),39U);_T1D7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1D6,_T1D7);_LLEC:;}goto _LLE5;}case 5: _T1D8= 
# 1115
_tag_fat("anal_Rexp:initialize attribute on unique pointers not yet supported",sizeof(char),68U);_T1D9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1D8,_T1D9);default: goto _LLE5;}_LLE5:;}
# 1119
outflow= Cyc_CfFlowInfo_ReachableFL(ans_d);goto _LLE0;}}_LLE0:;}goto _LLD8;}}}_LLD8:;}goto _TL10D;
# 1124
_TL10C: _T1DA= nolive_unique_params;_T1DB= i;_T1DC= (intptr_t)_T1DB;_T1DD= (void*)_T1DC;_T1DE= Cyc_List_memq(_T1DA,_T1DD);if(!_T1DE)goto _TL118;_T1DF= env;_T1E0= 
# 1129
_check_null(es);_T1E1= _T1E0->hd;_T1E2= (struct Cyc_Absyn_Exp*)_T1E1;_T1E3= _T1E2->loc;_T1E4= es;_T1E5= _T1E4->hd;_T1E6= (struct Cyc_Absyn_Exp*)_T1E5;_T1E7= _T1E6->topt;_T1E8= _check_null(_T1E7);_T1E9= outflow;_T1EA= rvals;_T1EB= _T1EA->hd;outflow= Cyc_NewControlFlow_use_nounique_Rval(_T1DF,_T1E3,_T1E8,_T1E9,_T1EB);goto _TL119;
# 1137
_TL118: _T1EC= env;_T1ED= _check_null(es);_T1EE= _T1ED->hd;_T1EF= (struct Cyc_Absyn_Exp*)_T1EE;_T1F0= _T1EF->loc;_T1F1= outflow;_T1F2= rvals;_T1F3= _T1F2->hd;outflow= Cyc_NewControlFlow_use_Rval(_T1EC,_T1F0,_T1F1,_T1F3);_T1F4= consume_params;_T1F5= i;_T1F6= (intptr_t)_T1F5;_T1F7= (void*)_T1F6;_T1F8= 
Cyc_List_memq(_T1F4,_T1F7);if(_T1F8)goto _TL11A;else{goto _TL11C;}_TL11C: _T1F9= env;_T1FA= _T1F9->aquals_bounds;_T1FB= es;_T1FC= _T1FB->hd;_T1FD= (struct Cyc_Absyn_Exp*)_T1FC;_T1FE= _T1FD->topt;_T1FF= 
_check_null(_T1FE);_T200= (_Bool)0;_T201= Cyc_Tcutil_is_noalias_pointer(_T1FA,_T1FF,_T200);
# 1138
if(!_T201)goto _TL11A;_T202= env;_T203= outflow;_T204= es;_T205= _T204->hd;_T206= (struct Cyc_Absyn_Exp*)_T205;_T207= es;_T208= _T207->hd;_T209= (struct Cyc_Absyn_Exp*)_T208;_T20A= _T209->loc;_T20B= rvals;_T20C= _T20B->hd;
# 1140
outflow= Cyc_NewControlFlow_restore_noconsume_arg(_T202,_T203,_T206,_T20A,_T20C);goto _TL11B;_TL11A: _TL11B: _TL119: _TL10D: _T20D= rvals;
# 1084
rvals= _T20D->tl;_T20E= es;es= _T20E->tl;i= i + 1;goto _TL10B;_TL10A:;}_T20F= e1;_T210= _T20F->topt;_T211= 
# 1149
_check_null(_T210);_T212= Cyc_Atts_is_noreturn_fn_type(_T211);if(!_T212)goto _TL11D;
outflow= Cyc_CfFlowInfo_BottomFL();goto _TL11E;_TL11D: _TL11E:{struct _tuple14 _T4BC;
_T4BC.f0= outflow;_T214= fenv;_T215= e;_T216= _T215->topt;_T217= _check_null(_T216);_T218= (_Bool)0;_T219= fenv;_T21A= _T219->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T214,_T217,_T218,_T21A))_T4BD=Cyc_CfFlowInfo_typ_to_absrval(_T214,_T217,_T218,_T21A);_T4BC.f1= _T4BD;});_T213= _T4BC;}return _T213;}}}}}}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T4A8;_T21B= _T4B6->f1;_T4AE= _T21B.mknd;_T21C= _T4B6->f1;_T4B5= _T21C.rgn;_T21D= _T4B6->f1;_T4B0= _T21D.aqual;_T21E= _T4B6->f1;_T4AD= _T21E.elt_type;_T21F= _T4B6->f1;_T4AC= _T21F.num_elts;_T220= _T4B6->f1;_T4B3= _T220.fat_result;}{enum Cyc_Absyn_MallocKind mknd=_T4AE;struct Cyc_Absyn_Exp*ropt=_T4B5;struct Cyc_Absyn_Exp*aqopt=_T4B0;void**topt=_T4AD;struct Cyc_Absyn_Exp*exp=_T4AC;_Bool isfat=_T4B3;
# 1154
void*place_val;_T221= isfat;
if(!_T221)goto _TL11F;_T222= fenv;
place_val= _T222->notzeroall;goto _TL120;
_TL11F: _T223= mknd;_T224= (int)_T223;if(_T224!=1)goto _TL121;_T225= fenv;_T226= 
_check_null(topt);_T227= *_T226;_T228= (_Bool)0;_T229= fenv;_T22A= _T229->zero;place_val= Cyc_CfFlowInfo_typ_to_absrval(_T225,_T227,_T228,_T22A);goto _TL122;
# 1160
_TL121: _T22B= fenv;_T22C= _check_null(topt);_T22D= *_T22C;_T22E= (_Bool)0;_T22F= fenv;_T230= _T22F->unknown_none;place_val= Cyc_CfFlowInfo_typ_to_absrval(_T22B,_T22D,_T22E,_T230);_TL122: _TL120: {
union Cyc_CfFlowInfo_FlowInfo outflow;
if(ropt!=0)goto _TL123;if(aqopt!=0)goto _TL123;_T231= env;_T232= (_Bool)1;_T233= inflow;_T234= exp;_T235= local_alias;{
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T231,_T232,_T233,_T234,_T235);union Cyc_CfFlowInfo_FlowInfo _T4B7;_T4B7= _T4B6.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T4B7;
outflow= f;}}goto _TL124;
# 1166
_TL123:{struct Cyc_List_List*expl;expl= _cycalloc(sizeof(struct Cyc_List_List));_T236= expl;_T236->hd= exp;_T237= expl;_T237->tl= 0;_T238= aqopt;_T239= (uintptr_t)_T238;
if(!_T239)goto _TL125;{struct Cyc_List_List*_T4B6=_cycalloc(sizeof(struct Cyc_List_List));
_T4B6->hd= aqopt;_T4B6->tl= expl;_T23A= (struct Cyc_List_List*)_T4B6;}expl= _T23A;goto _TL126;_TL125: _TL126: _T23B= ropt;_T23C= (uintptr_t)_T23B;
if(!_T23C)goto _TL127;{struct Cyc_List_List*_T4B6=_cycalloc(sizeof(struct Cyc_List_List));
_T4B6->hd= ropt;_T4B6->tl= expl;_T23D= (struct Cyc_List_List*)_T4B6;}expl= _T23D;goto _TL128;_TL127: _TL128: _T23E= env;_T23F= inflow;_T240= expl;_T241= (_Bool)1;_T242= (_Bool)1;{
struct _tuple23 _T4B6=Cyc_NewControlFlow_anal_Rexps(_T23E,_T23F,_T240,_T241,_T242);struct Cyc_List_List*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;struct Cyc_List_List*rvals=_T4B7;
outflow= f;}}}_TL124: _T243= env;_T244= _T243->aquals_bounds;_T245= e;_T246= _T245->topt;_T247= 
# 1176
_check_null(_T246);_T248= (_Bool)1;_T249= Cyc_Tcutil_is_noalias_pointer(_T244,_T247,_T248);if(!_T249)goto _TL129;{struct _tuple14 _T4B6;
_T4B6.f0= outflow;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T4B7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T4B7->tag= 5;_T4B7->f1= place_val;_T24B= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T4B7;}_T4B6.f1= (void*)_T24B;_T24A= _T4B6;}return _T24A;
# 1179
_TL129:{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T4B6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T4B6->tag= 1;_T4B6->f1= exp;_T24D= e;_T24E= _T24D->topt;({__typeof__(_check_null(_T24E))_T4B7=_check_null(_T24E);_T4B6->f2= _T4B7;});_T24C= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T4B6;}{void*root=(void*)_T24C;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T24F= place;_T24F->root= root;_T250= place;_T250->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T4B6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T4B6->tag= 4;
_T4B6->f1= place;_T251= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T4B6;}{void*rval=(void*)_T251;struct Cyc_Dict_Dict _T4B6;_T252= outflow;_T253= _T252.BottomFL;_T254= _T253.tag;if(_T254!=1)goto _TL12B;{struct _tuple14 _T4B7;
# 1184
_T4B7.f0= outflow;_T4B7.f1= rval;_T255= _T4B7;}return _T255;_TL12B: _T256= outflow;_T257= _T256.ReachableFL;_T4B6= _T257.val;{struct Cyc_Dict_Dict d2=_T4B6;{struct _tuple14 _T4B7;_T259= 
# 1186
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T259))_T4B8=Cyc_CfFlowInfo_ReachableFL(_T259);_T4B7.f0= _T4B8;});_T4B7.f1= rval;_T258= _T4B7;}return _T258;};}};}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;
# 1191
void*left_rval;
void*right_rval;
union Cyc_CfFlowInfo_FlowInfo outflow;_T25A= env;_T25B= inflow;{void*_T4B6[2];_T25D= e1;_T4B6[0]= (void*)_T25D;_T25E= e2;_T4B6[1]= (void*)_T25E;_T25F= _tag_fat(_T4B6,sizeof(void*),2);_T25C= Cyc_List_list(_T25F);}_T260= (_Bool)0;_T261= (_Bool)0;{
# 1197
struct _tuple23 _T4B6=Cyc_NewControlFlow_anal_Rexps(_T25A,_T25B,_T25C,_T260,_T261);struct Cyc_List_List*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;struct Cyc_List_List*rvals=_T4B7;_T262= 
_check_null(rvals);left_rval= _T262->hd;_T263= rvals;_T264= _T263->tl;_T265= 
_check_null(_T264);right_rval= _T265->hd;
outflow= f;{
# 1203
void*t_ign1=Cyc_Absyn_void_type;void*t_ign2=Cyc_Absyn_void_type;
_Bool b_ign1=(_Bool)0;_T266= e1;_T267= & t_ign1;_T268= & b_ign1;_T269= & t_ign2;_T26A= 
Cyc_Tcutil_is_zero_ptr_deref(_T266,_T267,_T268,_T269);if(!_T26A)goto _TL12D;_T26B= right_rval;_T26C= (int*)_T26B;_T26D= *_T26C;if(_T26D!=0)goto _TL12F;goto _LLFF;_TL12F: _T26E= env;_T26F= _T26E->fenv;_T270= e1;_T271= _T270->loc;_T272= 
# 1210
_tag_fat("cannot swap value into zeroterm array not known to be 0",sizeof(char),56U);_T273= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T26F,_T271,_T272,_T273);_LLFF: goto _TL12E;
# 1215
_TL12D: _T274= e2;_T275= & t_ign1;_T276= & b_ign1;_T277= & t_ign2;_T278= Cyc_Tcutil_is_zero_ptr_deref(_T274,_T275,_T276,_T277);if(!_T278)goto _TL131;_T279= left_rval;_T27A= (int*)_T279;_T27B= *_T27A;if(_T27B!=0)goto _TL133;goto _LL104;_TL133: _T27C= env;_T27D= _T27C->fenv;_T27E= e2;_T27F= _T27E->loc;_T280= 
# 1220
_tag_fat("cannot swap value into zeroterm array not known to be 0",sizeof(char),56U);_T281= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T27D,_T27F,_T280,_T281);_LL104: goto _TL132;_TL131: _TL132: _TL12E: _T282= env;_T283= outflow;_T284= (_Bool)0;_T285= (_Bool)0;_T286= e1;{
# 1224
struct _tuple18 _T4B9=Cyc_NewControlFlow_anal_Lexp(_T282,_T283,_T284,_T285,_T286);union Cyc_CfFlowInfo_AbsLVal _T4BA;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_AbsLVal left_lval=_T4BA;_T287= env;_T288= outflow;_T289= (_Bool)0;_T28A= (_Bool)0;_T28B= e2;{
struct _tuple18 _T4BB=Cyc_NewControlFlow_anal_Lexp(_T287,_T288,_T289,_T28A,_T28B);union Cyc_CfFlowInfo_AbsLVal _T4BC;_T4BC= _T4BB.f1;{union Cyc_CfFlowInfo_AbsLVal right_lval=_T4BC;{struct Cyc_Dict_Dict _T4BD;_T28C= outflow;_T28D= _T28C.ReachableFL;_T28E= _T28D.tag;if(_T28E!=2)goto _TL135;_T28F= outflow;_T290= _T28F.ReachableFL;_T4BD= _T290.val;{struct Cyc_Dict_Dict outdict=_T4BD;{struct Cyc_CfFlowInfo_Place*_T4BE;_T291= left_lval;_T292= _T291.PlaceL;_T293= _T292.tag;if(_T293!=1)goto _TL137;_T294= left_lval;_T295= _T294.PlaceL;_T4BE= _T295.val;{struct Cyc_CfFlowInfo_Place*lp=_T4BE;_T296= fenv;_T297= e1;_T298= _T297->loc;_T299= outdict;_T29A= lp;_T29B= right_rval;
# 1230
outdict= Cyc_CfFlowInfo_assign_place(_T296,_T298,_T299,_T29A,_T29B);goto _LL114;}_TL137: _T29C= 
# 1236
Cyc_CfFlowInfo_initlevel(fenv,outdict,right_rval);_T29D= (int)_T29C;if(_T29D==1)goto _TL139;_T29E= env;_T29F= _T29E->fenv;_T2A0= e2;_T2A1= _T2A0->loc;_T2A2= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_T2A3= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T29F,_T2A1,_T2A2,_T2A3);goto _TL13A;_TL139: _TL13A: goto _LL114;_LL114:;}{struct Cyc_CfFlowInfo_Place*_T4BE;_T2A4= right_lval;_T2A5= _T2A4.PlaceL;_T2A6= _T2A5.tag;if(_T2A6!=1)goto _TL13B;_T2A7= right_lval;_T2A8= _T2A7.PlaceL;_T4BE= _T2A8.val;{struct Cyc_CfFlowInfo_Place*rp=_T4BE;_T2A9= fenv;_T2AA= e2;_T2AB= _T2AA->loc;_T2AC= outdict;_T2AD= rp;_T2AE= left_rval;
# 1242
outdict= Cyc_CfFlowInfo_assign_place(_T2A9,_T2AB,_T2AC,_T2AD,_T2AE);goto _LL119;}_TL13B: _T2AF= 
# 1245
Cyc_CfFlowInfo_initlevel(fenv,outdict,left_rval);_T2B0= (int)_T2AF;if(_T2B0==1)goto _TL13D;_T2B1= env;_T2B2= _T2B1->fenv;_T2B3= e1;_T2B4= _T2B3->loc;_T2B5= 
_tag_fat("expression may not be fully initialized",sizeof(char),40U);_T2B6= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T2B2,_T2B4,_T2B5,_T2B6);goto _TL13E;_TL13D: _TL13E: goto _LL119;_LL119:;}
# 1251
outflow= Cyc_CfFlowInfo_ReachableFL(outdict);
Cyc_NewControlFlow_update_tryflow(env,outflow);goto _LL10F;}_TL135: goto _LL10F;_LL10F:;}{struct _tuple14 _T4BD;
# 1259
_T4BD.f0= outflow;_T2B8= fenv;_T4BD.f1= _T2B8->unknown_all;_T2B7= _T4BD;}return _T2B7;}}}}}}}}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;_T4AC= _T4B6->f3;}{struct Cyc_Absyn_Exp*eopt=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;struct Cyc_Absyn_Exp*qopt=_T4AC;
# 1262
union Cyc_CfFlowInfo_FlowInfo outflow;
void*place_val;
if(eopt!=0)goto _TL13F;if(qopt!=0)goto _TL13F;_T2B9= env;_T2BA= (_Bool)1;_T2BB= inflow;_T2BC= e2;_T2BD= local_alias;{
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T2B9,_T2BA,_T2BB,_T2BC,_T2BD);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;
outflow= f;
place_val= r;}}goto _TL140;
# 1269
_TL13F:{struct Cyc_List_List*expl;expl= _cycalloc(sizeof(struct Cyc_List_List));_T2BE= expl;_T2BE->hd= e2;_T2BF= expl;_T2BF->tl= 0;{
int depth=0;_T2C0= qopt;_T2C1= (uintptr_t)_T2C0;
if(!_T2C1)goto _TL141;{struct Cyc_List_List*_T4B6=_cycalloc(sizeof(struct Cyc_List_List));
_T4B6->hd= qopt;_T4B6->tl= expl;_T2C2= (struct Cyc_List_List*)_T4B6;}expl= _T2C2;
depth= depth + 1;goto _TL142;_TL141: _TL142: _T2C3= eopt;_T2C4= (uintptr_t)_T2C3;
# 1275
if(!_T2C4)goto _TL143;{struct Cyc_List_List*_T4B6=_cycalloc(sizeof(struct Cyc_List_List));
_T4B6->hd= eopt;_T4B6->tl= expl;_T2C5= (struct Cyc_List_List*)_T4B6;}expl= _T2C5;
depth= depth + 1;goto _TL144;_TL143: _TL144: _T2C6= env;_T2C7= inflow;_T2C8= expl;_T2C9= (_Bool)1;_T2CA= (_Bool)1;{
# 1279
struct _tuple23 _T4B6=Cyc_NewControlFlow_anal_Rexps(_T2C6,_T2C7,_T2C8,_T2C9,_T2CA);struct Cyc_List_List*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;struct Cyc_List_List*rvals=_T4B7;
outflow= f;
if(depth!=1)goto _TL145;_T2CC= _check_null(rvals);_T2CD= _T2CC->tl;_T2CE= _check_null(_T2CD);_T2CB= _T2CE->hd;goto _TL146;_TL145: _T2CF= _check_null(rvals);_T2D0= _T2CF->tl;_T2D1= _check_null(_T2D0);_T2D2= _T2D1->tl;_T2D3= _check_null(_T2D2);_T2CB= _T2D3->hd;_TL146: place_val= _T2CB;}}}}_TL140: _T2D4= env;_T2D5= _T2D4->aquals_bounds;_T2D6= e;_T2D7= _T2D6->topt;_T2D8= 
# 1284
_check_null(_T2D7);_T2D9= (_Bool)1;_T2DA= Cyc_Tcutil_is_noalias_pointer(_T2D5,_T2D8,_T2D9);if(!_T2DA)goto _TL147;{struct _tuple14 _T4B6;
_T4B6.f0= outflow;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T4B7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_T4B7->tag= 5;_T4B7->f1= place_val;_T2DC= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T4B7;}_T4B6.f1= (void*)_T2DC;_T2DB= _T4B6;}return _T2DB;
# 1287
_TL147:{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T4B6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T4B6->tag= 1;_T4B6->f1= e2;_T2DE= e;_T2DF= _T2DE->topt;({__typeof__(_check_null(_T2DF))_T4B7=_check_null(_T2DF);_T4B6->f2= _T4B7;});_T2DD= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T4B6;}{void*root=(void*)_T2DD;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T2E0= place;_T2E0->root= root;_T2E1= place;_T2E1->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T4B6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T4B6->tag= 4;
_T4B6->f1= place;_T2E2= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T4B6;}{void*rval=(void*)_T2E2;struct Cyc_Dict_Dict _T4B6;_T2E3= outflow;_T2E4= _T2E3.BottomFL;_T2E5= _T2E4.tag;if(_T2E5!=1)goto _TL149;{struct _tuple14 _T4B7;
# 1292
_T4B7.f0= outflow;_T4B7.f1= rval;_T2E6= _T4B7;}return _T2E6;_TL149: _T2E7= outflow;_T2E8= _T2E7.ReachableFL;_T4B6= _T2E8.val;{struct Cyc_Dict_Dict d2=_T4B6;{struct _tuple14 _T4B7;_T2EA= 
# 1294
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T2EA))_T4B8=Cyc_CfFlowInfo_ReachableFL(_T2EA);_T4B7.f0= _T4B8;});_T4B7.f1= rval;_T2E9= _T4B7;}return _T2E9;};}};}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}{struct Cyc_Absyn_Exp*e1=_T4B5;_T2EB= env;_T2EC= inflow;_T2ED= (_Bool)0;_T2EE= (_Bool)0;_T2EF= e1;{
# 1299
struct _tuple18 _T4B6=Cyc_NewControlFlow_anal_Lexp(_T2EB,_T2EC,_T2ED,_T2EE,_T2EF);union Cyc_CfFlowInfo_AbsLVal _T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;union Cyc_CfFlowInfo_AbsLVal l=_T4B7;struct Cyc_CfFlowInfo_Place*_T4B9;_T2F0= l;_T2F1= _T2F0.UnknownL;_T2F2= _T2F1.tag;if(_T2F2!=2)goto _TL14B;{struct _tuple14 _T4BA;
# 1302
_T4BA.f0= f;_T2F4= fenv;_T4BA.f1= _T2F4->notzeroall;_T2F3= _T4BA;}return _T2F3;_TL14B: _T2F5= l;_T2F6= _T2F5.PlaceL;_T4B9= _T2F6.val;{struct Cyc_CfFlowInfo_Place*p=_T4B9;{struct _tuple14 _T4BA;
# 1304
_T4BA.f0= f;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T4BB=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T4BB->tag= 4;_T4BB->f1= p;_T2F8= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T4BB;}_T4BA.f1= (void*)_T2F8;_T2F7= _T4BA;}return _T2F7;};}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}{struct Cyc_Absyn_Exp*e1=_T4B5;_T2F9= env;_T2FA= (_Bool)0;_T2FB= inflow;_T2FC= e1;_T2FD= local_alias;{
# 1308
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T2F9,_T2FA,_T2FB,_T2FC,_T2FD);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;_T2FE= 
Cyc_NewControlFlow_anal_derefR(env,inflow,f,e1,r,0);return _T2FE;}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4AB= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct _fat_ptr*field=_T4AB;_T2FF= env;_T300= (_Bool)0;_T301= inflow;_T302= e1;_T303= local_alias;{
# 1312
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T2FF,_T300,_T301,_T302,_T303);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;_T304= e1;_T305= _T304->topt;{
void*e1_type=_check_null(_T305);_T306= 
# 1315
Cyc_Absyn_is_nontagged_nonrequire_union_type(e1_type);if(!_T306)goto _TL14D;{struct _tuple14 _T4B9;
_T4B9.f0= f;_T308= fenv;_T309= e;_T30A= _T309->topt;_T30B= _check_null(_T30A);_T30C= (_Bool)0;_T30D= fenv;_T30E= _T30D->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T308,_T30B,_T30C,_T30E))_T4BA=Cyc_CfFlowInfo_typ_to_absrval(_T308,_T30B,_T30C,_T30E);_T4B9.f1= _T4BA;});_T307= _T4B9;}return _T307;_TL14D: _T30F= 
Cyc_Absyn_is_require_union_type(e1_type);if(!_T30F)goto _TL14F;_T310= e1;_T311= _T310->loc;_T312= e1_type;_T313= field;_T314= f;
Cyc_NewControlFlow_check_union_requires(_T311,_T312,_T313,_T314);goto _TL150;_TL14F: _TL150: {
struct _tuple13 _T4B9=Cyc_CfFlowInfo_unname_rval(r);void*_T4BA;_T4BA= _T4B9.f0;{void*r=_T4BA;struct _fat_ptr _T4BB;int _T4BC;_Bool _T4BD;_T315= r;_T316= (int*)_T315;_T317= *_T316;if(_T317!=6)goto _TL151;_T318= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T4BE=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T318;_T319= _T4BE->f1;_T4BD= _T319.is_union;_T31A= _T4BE->f1;_T4BC= _T31A.fieldnum;_T4BB= _T4BE->f2;}{_Bool is_union=_T4BD;int fnum=_T4BC;struct _fat_ptr rdict=_T4BB;_T31B= e1;_T31C= _T31B->topt;_T31D= 
# 1322
_check_null(_T31C);_T31E= field;{int field_no=Cyc_CfFlowInfo_get_field_index(_T31D,_T31E);_T31F= is_union;
if(!_T31F)goto _TL153;_T320= fnum;_T321= - 1;if(_T320==_T321)goto _TL153;if(fnum==field_no)goto _TL153;{struct _tuple14 _T4BE;
_T4BE.f0= f;_T323= fenv;_T324= e;_T325= _T324->topt;_T326= _check_null(_T325);_T327= (_Bool)1;_T328= fenv;_T329= _T328->unknown_none;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T323,_T326,_T327,_T329))_T4BF=Cyc_CfFlowInfo_typ_to_absrval(_T323,_T326,_T327,_T329);_T4BE.f1= _T4BF;});_T322= _T4BE;}return _T322;_TL153:{struct _tuple14 _T4BE;
_T4BE.f0= f;_T32B= rdict;_T32C= field_no;_T32D= (size_t)_T32C;_T32E= _check_fat_subscript(_T32B,sizeof(void*),_T32D);_T32F= (void**)_T32E;_T4BE.f1= *_T32F;_T32A= _T4BE;}return _T32A;}}_TL151: _T330= Cyc_stderr;_T331= 
# 1327
_tag_fat("the bad rexp is :",sizeof(char),18U);_T332= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T330,_T331,_T332);
Cyc_CfFlowInfo_print_absrval(r);{struct Cyc_String_pa_PrintArg_struct _T4BE;_T4BE.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(e))_T4BF=Cyc_Absynpp_exp2string(e);_T4BE.f1= _T4BF;});_T333= _T4BE;}{struct Cyc_String_pa_PrintArg_struct _T4BE=_T333;void*_T4BF[1];_T4BF[0]= & _T4BE;_T334= _tag_fat("\nanal_Rexp: AggrMember: %s",sizeof(char),27U);_T335= _tag_fat(_T4BF,sizeof(void*),1);Cyc_Warn_impos(_T334,_T335);};}}}}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4AB= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct _fat_ptr*field=_T4AB;_T336= env;_T337= (_Bool)0;_T338= inflow;_T339= e1;_T33A= local_alias;{
# 1335
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T336,_T337,_T338,_T339,_T33A);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;void*r=_T4B7;_T33B= e1;_T33C= _T33B->topt;_T33D= 
# 1337
_check_null(_T33C);_T33E= Cyc_Absyn_is_nontagged_nonrequire_union_type(_T33D);if(!_T33E)goto _TL155;{struct _tuple14 _T4B9;
_T4B9.f0= f;_T340= fenv;_T4B9.f1= _T340->unknown_all;_T33F= _T4B9;}return _T33F;_TL155: {
struct _tuple13 _T4B9=Cyc_CfFlowInfo_unname_rval(r);void*_T4BA;_T4BA= _T4B9.f0;{void*r=_T4BA;struct _fat_ptr _T4BB;int _T4BC;_Bool _T4BD;_T341= r;_T342= (int*)_T341;_T343= *_T342;if(_T343!=6)goto _TL157;_T344= r;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T4BE=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T344;_T345= _T4BE->f1;_T4BD= _T345.is_union;_T346= _T4BE->f1;_T4BC= _T346.fieldnum;_T4BB= _T4BE->f2;}{_Bool is_union=_T4BD;int fnum=_T4BC;struct _fat_ptr rdict=_T4BB;_T347= e1;_T348= _T347->topt;_T349= 
# 1342
_check_null(_T348);_T34A= field;{int field_no=Cyc_CfFlowInfo_get_field_index(_T349,_T34A);_T34B= is_union;
if(!_T34B)goto _TL159;_T34C= fnum;_T34D= - 1;if(_T34C==_T34D)goto _TL159;
if(fnum==field_no)goto _TL15B;{struct _tuple14 _T4BE;
_T4BE.f0= f;_T34F= fenv;_T4BE.f1= _T34F->zero;_T34E= _T4BE;}return _T34E;
# 1347
_TL15B:{struct _tuple14 _T4BE;_T4BE.f0= f;_T351= fenv;_T4BE.f1= _T351->notzeroall;_T350= _T4BE;}return _T350;
# 1349
_TL159:{struct _tuple14 _T4BE;_T4BE.f0= f;_T353= fenv;_T4BE.f1= _T353->unknown_all;_T352= _T4BE;}return _T352;}}_TL157:{struct Cyc_String_pa_PrintArg_struct _T4BE;_T4BE.tag= 0;
# 1351
({__typeof__(Cyc_Absynpp_exp2string(e))_T4BF=Cyc_Absynpp_exp2string(e);_T4BE.f1= _T4BF;});_T354= _T4BE;}{struct Cyc_String_pa_PrintArg_struct _T4BE=_T354;void*_T4BF[1];_T4BF[0]= & _T4BE;_T355= _tag_fat("anal_Rexp: TagCheck_e: %s",sizeof(char),26U);_T356= _tag_fat(_T4BF,sizeof(void*),1);Cyc_Warn_impos(_T355,_T356);};}}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4AB= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct _fat_ptr*field=_T4AB;_T357= env;_T358= (_Bool)0;_T359= inflow;_T35A= e1;_T35B= local_alias;{
# 1355
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T357,_T358,_T359,_T35A,_T35B);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T4B8;void*r1=_T4B7;
# 1358
struct _tuple14 _T4B9=Cyc_NewControlFlow_anal_derefR(env,inflow,f1,e1,r1,0);void*_T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T4BB;void*r2=_T4BA;_T35C= e1;_T35D= _T35C->topt;_T35E= 
# 1361
_check_null(_T35D);{void*_T4BC=Cyc_Absyn_compress(_T35E);void*_T4BD;_T35F= (int*)_T4BC;_T360= *_T35F;if(_T360!=4)goto _TL15D;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4BE=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4BC;_T361= _T4BE->f1;_T4BD= _T361.elt_type;}{void*t2=_T4BD;_T362= 
# 1363
Cyc_Absyn_is_nontagged_nonrequire_union_type(t2);if(!_T362)goto _TL15F;{struct _tuple14 _T4BE;
# 1365
_T4BE.f0= f2;_T364= fenv;_T365= e;_T366= _T365->topt;_T367= _check_null(_T366);_T368= (_Bool)0;_T369= fenv;_T36A= _T369->unknown_all;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T364,_T367,_T368,_T36A))_T4BF=Cyc_CfFlowInfo_typ_to_absrval(_T364,_T367,_T368,_T36A);_T4BE.f1= _T4BF;});_T363= _T4BE;}return _T363;_TL15F: _T36B= 
Cyc_Absyn_is_require_union_type(t2);if(!_T36B)goto _TL161;_T36C= e1;_T36D= _T36C->loc;_T36E= t2;_T36F= field;_T370= f1;
Cyc_NewControlFlow_check_union_requires(_T36D,_T36E,_T36F,_T370);goto _TL162;_TL161: _TL162: {
struct _tuple13 _T4BE=Cyc_CfFlowInfo_unname_rval(r2);void*_T4BF;_T4BF= _T4BE.f0;{void*r2=_T4BF;struct _fat_ptr _T4C0;int _T4C1;_Bool _T4C2;_T371= r2;_T372= (int*)_T371;_T373= *_T372;if(_T373!=6)goto _TL163;_T374= r2;{struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*_T4C3=(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*)_T374;_T375= _T4C3->f1;_T4C2= _T375.is_union;_T376= _T4C3->f1;_T4C1= _T376.fieldnum;_T4C0= _T4C3->f2;}{_Bool is_union=_T4C2;int fnum=_T4C1;struct _fat_ptr rdict=_T4C0;
# 1371
int field_no=Cyc_CfFlowInfo_get_field_index(t2,field);_T377= is_union;
if(!_T377)goto _TL165;_T378= fnum;_T379= - 1;if(_T378==_T379)goto _TL165;if(fnum==field_no)goto _TL165;{struct _tuple14 _T4C3;
_T4C3.f0= f2;_T37B= fenv;_T37C= e;_T37D= _T37C->topt;_T37E= _check_null(_T37D);_T37F= (_Bool)1;_T380= fenv;_T381= _T380->unknown_none;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T37B,_T37E,_T37F,_T381))_T4C4=Cyc_CfFlowInfo_typ_to_absrval(_T37B,_T37E,_T37F,_T381);_T4C3.f1= _T4C4;});_T37A= _T4C3;}return _T37A;_TL165:{struct _tuple14 _T4C3;
_T4C3.f0= f2;_T383= rdict;_T384= field_no;_T385= (size_t)_T384;_T386= _check_fat_subscript(_T383,sizeof(void*),_T385);_T387= (void**)_T386;_T4C3.f1= *_T387;_T382= _T4C3;}return _T382;}_TL163: _T388= 
# 1376
_tag_fat("anal_Rexp: AggrArrow",sizeof(char),21U);_T389= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T388,_T389);;}}}goto _TL15E;_TL15D: _T38A= 
# 1379
_tag_fat("anal_Rexp: AggrArrow ptr",sizeof(char),25U);_T38B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T38A,_T38B);_TL15E:;}}}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;_T4AC= _T4B6->f3;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;struct Cyc_Absyn_Exp*e3=_T4AC;
# 1383
struct _tuple19 _T4B6=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T4B8;union Cyc_CfFlowInfo_FlowInfo f1f=_T4B7;
struct _tuple14 pr2=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1t,e2,local_alias);
struct _tuple14 pr3=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1f,e3,local_alias);_T38C= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T38C;}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;
# 1389
struct _tuple19 _T4B6=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T4B8;union Cyc_CfFlowInfo_FlowInfo f1f=_T4B7;
struct _tuple14 _T4B9=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1t,e2,local_alias);void*_T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T4BB;void*f2r=_T4BA;{struct _tuple14 _T4BC;
_T4BC.f0= f2t;_T4BC.f1= f2r;_T38D= _T4BC;}{struct _tuple14 pr2=_T38D;{struct _tuple14 _T4BC;
_T4BC.f0= f1f;_T38F= fenv;_T4BC.f1= _T38F->zero;_T38E= _T4BC;}{struct _tuple14 pr3=_T38E;_T390= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T390;}}}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;
# 1396
struct _tuple19 _T4B6=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T4B8;union Cyc_CfFlowInfo_FlowInfo f1f=_T4B7;
struct _tuple14 _T4B9=Cyc_NewControlFlow_anal_Rexp(env,copy_ctxt,f1f,e2,local_alias);void*_T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T4BB;void*f2r=_T4BA;{struct _tuple14 _T4BC;
_T4BC.f0= f2t;_T4BC.f1= f2r;_T391= _T4BC;}{struct _tuple14 pr2=_T391;{struct _tuple14 _T4BC;
_T4BC.f0= f1t;_T393= fenv;_T4BC.f1= _T393->notzeroall;_T392= _T4BC;}{struct _tuple14 pr3=_T392;_T394= 
Cyc_CfFlowInfo_join_flow_and_rval(fenv,pr2,pr3);return _T394;}}}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;}{struct Cyc_Absyn_Exp*e1=_T4B5;struct Cyc_Absyn_Exp*e2=_T4B0;_T395= env;_T396= inflow;{void*_T4B6[2];_T398= e1;_T4B6[0]= (void*)_T398;_T399= e2;_T4B6[1]= (void*)_T399;_T39A= _tag_fat(_T4B6,sizeof(void*),2);_T397= Cyc_List_list(_T39A);}_T39B= (_Bool)0;_T39C= (_Bool)1;{
# 1403
struct _tuple23 _T4B6=Cyc_NewControlFlow_anal_Rexps(_T395,_T396,_T397,_T39B,_T39C);struct Cyc_List_List*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;struct Cyc_List_List*rvals=_T4B7;
# 1406
union Cyc_CfFlowInfo_FlowInfo f2=f;{struct Cyc_Dict_Dict _T4B9;_T39D= f;_T39E= _T39D.ReachableFL;_T39F= _T39E.tag;if(_T39F!=2)goto _TL167;_T3A0= f;_T3A1= _T3A0.ReachableFL;_T4B9= _T3A1.val;{struct Cyc_Dict_Dict d2=_T4B9;_T3A2= env;_T3A3= _T3A2->fenv;_T3A4= d2;_T3A5= 
# 1412
_check_null(rvals);_T3A6= _T3A5->tl;_T3A7= _check_null(_T3A6);_T3A8= _T3A7->hd;_T3A9= Cyc_CfFlowInfo_initlevel(_T3A3,_T3A4,_T3A8);_T3AA= (int)_T3A9;if(_T3AA!=0)goto _TL169;_T3AB= env;_T3AC= _T3AB->fenv;_T3AD= e2;_T3AE= _T3AD->loc;_T3AF= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T3B0= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T3AC,_T3AE,_T3AF,_T3B0);goto _TL16A;_TL169: _TL16A:
 f2= Cyc_CfFlowInfo_ReachableFL(d2);goto _LL16F;}_TL167: goto _LL16F;_LL16F:;}_T3B1= env;_T3B2= inflow;_T3B3= f;_T3B4= e1;_T3B5= 
# 1419
_check_null(rvals);_T3B6= _T3B5->hd;_T3B7= e2;{struct _tuple14 _T4B9=Cyc_NewControlFlow_anal_derefR(_T3B1,_T3B2,_T3B3,_T3B4,_T3B6,_T3B7);void*_T4BA;union Cyc_CfFlowInfo_FlowInfo _T4BB;_T4BB= _T4B9.f0;_T4BA= _T4B9.f1;{union Cyc_CfFlowInfo_FlowInfo f3=_T4BB;void*r=_T4BA;_T3B8= f3;_T3B9= _T3B8.BottomFL;_T3BA= _T3B9.tag;if(_T3BA!=1)goto _TL16B;{struct _tuple14 _T4BC;
# 1422
_T4BC.f0= f3;_T4BC.f1= r;_T3BB= _T4BC;}return _T3BB;_TL16B:{struct _tuple14 _T4BC;
# 1424
_T4BC.f0= f2;_T4BC.f1= r;_T3BC= _T4BC;}return _T3BC;;}}}}}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f3;}{struct Cyc_List_List*des=_T4B5;
# 1439
struct Cyc_List_List*fs;_T3BD= e;_T3BE= _T3BD->topt;_T3BF= 
_check_null(_T3BE);{void*_T4B6=Cyc_Absyn_compress(_T3BF);struct Cyc_List_List*_T4B7;_T3C0= (int*)_T4B6;_T3C1= *_T3C0;if(_T3C1!=7)goto _TL16D;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T4B8=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T4B6;_T4B7= _T4B8->f3;}{struct Cyc_List_List*f=_T4B7;
# 1442
fs= f;goto _LL17F;}_TL16D: _T3C2= 
# 1445
_tag_fat("anal_Rexp:anon struct has bad type",sizeof(char),35U);_T3C3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3C2,_T3C3);_LL17F:;}_T4B5= des;_T4AA= 0U;_T4AF= fs;goto _LL6D;}case 28: _T3C4= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T4A8;_T3C5= _T3C4->f4;if(_T3C5==0)goto _TL16F;_T3C6= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T4A8;_T3C7= _T3C6->f4;_T3C8= (struct Cyc_Absyn_Aggrdecl*)_T3C7;_T3C9= _T3C8->impl;if(_T3C9==0)goto _TL171;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f3;_T3CA= _T4B6->f4;{struct Cyc_Absyn_Aggrdecl _T4B7=*_T3CA;_T4AA= _T4B7.kind;_T3CB= _T4B7.impl;{struct Cyc_Absyn_AggrdeclImpl _T4B8=*_T3CB;_T4AF= _T4B8.fields;}}}_LL6D:{struct Cyc_List_List*des=_T4B5;enum Cyc_Absyn_AggrKind kind=_T4AA;struct Cyc_List_List*fs=_T4AF;_T3CC= e;_T3CD= _T3CC->topt;{
# 1450
void*exp_type=_check_null(_T3CD);_T3CE= env;_T3CF= inflow;_T3D0= & Cyc_Core_snd__fn;_T3D1= des;_T3D2= 
Cyc_List_map(_T3D0,_T3D1);_T3D3= (_Bool)1;_T3D4= (_Bool)1;{struct _tuple23 _T4B6=Cyc_NewControlFlow_anal_Rexps(_T3CE,_T3CF,_T3D2,_T3D3,_T3D4);struct Cyc_List_List*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T4B8;struct Cyc_List_List*rvals=_T4B7;_T3D5= fenv;_T3D6= fs;_T3D7= kind;_T3D8= (int)_T3D7;_T3D9= _T3D8==1;_T3DA= (_Bool)_T3D9;_T3DB= fenv;_T3DC= _T3DB->unknown_all;{
struct _fat_ptr aggrdict=Cyc_CfFlowInfo_aggrfields_to_aggrdict(_T3D5,_T3D6,_T3DA,_T3DC);
# 1454
int field_no=- 1;{
int i=0;_TL176: if(rvals!=0)goto _TL174;else{goto _TL175;}
_TL174: _T3DD= _check_null(des);_T3DE= _T3DD->hd;_T3DF= (struct _tuple26*)_T3DE;_T3E0= *_T3DF;{struct Cyc_List_List*ds=_T3E0.f0;_TL17A: if(ds!=0)goto _TL178;else{goto _TL179;}
_TL178: _T3E1= ds;{void*_T4B9=_T3E1->hd;struct _fat_ptr*_T4BA;_T3E2= (int*)_T4B9;_T3E3= *_T3E2;if(_T3E3!=0)goto _TL17B;_T3E4= 
# 1459
_tag_fat("anal_Rexp:Aggregate_e",sizeof(char),22U);_T3E5= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3E4,_T3E5);goto _TL17C;_TL17B:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T4BB=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T4B9;_T4BA= _T4BB->f1;}{struct _fat_ptr*fld=_T4BA;
# 1462
field_no= Cyc_CfFlowInfo_get_field_index_fs(fs,fld);_T3E6= aggrdict;_T3E7= field_no;_T3E8= (size_t)_T3E7;_T3E9= _check_fat_subscript(_T3E6,sizeof(void*),_T3E8);_T3EA= (void**)_T3E9;_T3EB= rvals;
*_T3EA= _T3EB->hd;_T3EC= kind;_T3ED= (int)_T3EC;
# 1465
if(_T3ED!=1)goto _TL17D;_T3EE= des;_T3EF= _T3EE->hd;_T3F0= (struct _tuple26*)_T3EF;_T3F1= *_T3F0;{
struct Cyc_Absyn_Exp*e=_T3F1.f1;_T3F2= env;_T3F3= e;_T3F4= _T3F3->loc;_T3F5= f;_T3F6= rvals;_T3F7= _T3F6->hd;
f= Cyc_NewControlFlow_use_Rval(_T3F2,_T3F4,_T3F5,_T3F7);_T3F8= 
# 1469
Cyc_Absyn_is_require_union_type(exp_type);if(!_T3F8)goto _TL17F;_T3F9= e;_T3FA= _T3F9->loc;_T3FB= exp_type;_T3FC= fld;_T3FD= f;
Cyc_NewControlFlow_check_union_requires(_T3FA,_T3FB,_T3FC,_T3FD);goto _TL180;_TL17F: _TL180:;}goto _TL17E;_TL17D: _TL17E:;}_TL17C:;}_T3FE= ds;
# 1456
ds= _T3FE->tl;goto _TL17A;_TL179:;}_T3FF= rvals;
# 1455
rvals= _T3FF->tl;_T400= des;des= _T400->tl;i= i + 1;goto _TL176;_TL175:;}{
# 1473
struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct*res;res= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Aggregate_CfFlowInfo_AbsRVal_struct));_T401= res;_T401->tag= 6;_T402= res;_T403= kind;_T404= (int)_T403;_T405= _T404==1;_T402->f1.is_union= (_Bool)_T405;_T406= res;_T406->f1.fieldnum= field_no;_T407= res;_T407->f2= aggrdict;{struct _tuple14 _T4B9;
_T4B9.f0= f;_T409= res;_T4B9.f1= (void*)_T409;_T408= _T4B9;}return _T408;}}}}}}_TL171: goto _LL6E;_TL16F: _LL6E:{struct Cyc_String_pa_PrintArg_struct _T4B6;_T4B6.tag= 0;
# 1477
({__typeof__(Cyc_Absynpp_exp2string(e))_T4B7=Cyc_Absynpp_exp2string(e);_T4B6.f1= _T4B7;});_T40A= _T4B6;}{struct Cyc_String_pa_PrintArg_struct _T4B6=_T40A;void*_T4B7[1];_T4B7[0]= & _T4B6;_T40B= _tag_fat("anal_Rexp:missing aggrdeclimpl in %s",sizeof(char),37U);_T40C= _tag_fat(_T4B7,sizeof(void*),1);Cyc_Warn_impos(_T40B,_T40C);};case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;}{struct Cyc_List_List*dles=_T4B5;_T40D= & Cyc_Core_snd__fn;_T40E= dles;{
# 1479
struct Cyc_List_List*es=Cyc_List_map(_T40D,_T40E);_T40F= env;_T410= inflow;_T411= es;_T412= (_Bool)1;_T413= (_Bool)1;{
struct _tuple23 _T4B6=Cyc_NewControlFlow_anal_Rexps(_T40F,_T410,_T411,_T412,_T413);struct Cyc_List_List*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo outflow=_T4B8;struct Cyc_List_List*rvals=_T4B7;
_TL184: if(rvals!=0)goto _TL182;else{goto _TL183;}
_TL182: _T414= env;_T415= _check_null(es);_T416= _T415->hd;_T417= (struct Cyc_Absyn_Exp*)_T416;_T418= _T417->loc;_T419= outflow;_T41A= rvals;_T41B= _T41A->hd;outflow= Cyc_NewControlFlow_use_Rval(_T414,_T418,_T419,_T41B);_T41C= rvals;
# 1481
rvals= _T41C->tl;_T41D= es;es= _T41D->tl;goto _TL184;_TL183:{struct _tuple14 _T4B9;
# 1484
_T4B9.f0= outflow;_T41F= fenv;_T420= e;_T421= _T420->topt;_T422= _check_null(_T421);_T423= (_Bool)0;_T424= fenv;_T425= _T424->notzeroall;({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T41F,_T422,_T423,_T425))_T4BA=Cyc_CfFlowInfo_typ_to_absrval(_T41F,_T422,_T423,_T425);_T4B9.f1= _T4BA;});_T41E= _T4B9;}return _T41E;}}}}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T4A8;_T4B5= _T4B6->f1;_T4B0= _T4B6->f2;_T4AC= _T4B6->f3;_T4B3= _T4B6->f4;}{struct Cyc_Absyn_Vardecl*vd=_T4B5;struct Cyc_Absyn_Exp*e1=_T4B0;struct Cyc_Absyn_Exp*e2=_T4AC;_Bool zt=_T4B3;_T426= env;_T427= (_Bool)1;_T428= inflow;_T429= e1;_T42A= local_alias;{
# 1488
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T426,_T427,_T428,_T429,_T42A);void*_T4B7;union Cyc_CfFlowInfo_FlowInfo _T4B8;_T4B8= _T4B6.f0;_T4B7= _T4B6.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T4B8;void*r1=_T4B7;struct Cyc_Dict_Dict _T4B9;_T42B= f1;_T42C= _T42B.BottomFL;_T42D= _T42C.tag;if(_T42D!=1)goto _TL185;{struct _tuple14 _T4BA;
# 1491
_T4BA.f0= f1;_T42F= fenv;_T4BA.f1= _T42F->unknown_all;_T42E= _T4BA;}return _T42E;_TL185: _T430= f1;_T431= _T430.ReachableFL;_T4B9= _T431.val;{struct Cyc_Dict_Dict d1=_T4B9;_T432= env;_T433= _T432->fenv;_T434= d1;_T435= r1;_T436= 
# 1493
Cyc_CfFlowInfo_initlevel(_T433,_T434,_T435);_T437= (int)_T436;if(_T437!=0)goto _TL187;_T438= env;_T439= _T438->fenv;_T43A= e1;_T43B= _T43A->loc;_T43C= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T43D= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T439,_T43B,_T43C,_T43D);goto _TL188;_TL187: _TL188:
# 1497
 f1= Cyc_CfFlowInfo_ReachableFL(d1);_T43E= r1;_T43F= (int*)_T43E;_T440= *_T43F;switch(_T440){case 0:{struct _tuple14 _T4BA;
# 1502
_T4BA.f0= f1;_T442= fenv;_T4BA.f1= _T442->unknown_all;_T441= _T4BA;}return _T441;case 1: goto _LL19D;case 4: _LL19D:{struct Cyc_List_List _T4BA;
# 1505
_T4BA.hd= vd;_T4BA.tl= 0;_T443= _T4BA;}{struct Cyc_List_List l=_T443;_T444= fenv;_T445= f1;_T446= & l;_T447= (struct Cyc_List_List*)_T446;_T448= fenv;_T449= _T448->unknown_all;_T44A= e;_T44B= _T44A->loc;_T44C= (_Bool)0;
f1= Cyc_NewControlFlow_add_vars(_T444,_T445,_T447,_T449,_T44B,_T44C);_T44D= env;_T44E= (_Bool)1;_T44F= f1;_T450= e2;_T451= local_alias;{
# 1508
struct _tuple14 _T4BA=Cyc_NewControlFlow_anal_Rexp(_T44D,_T44E,_T44F,_T450,_T451);void*_T4BB;union Cyc_CfFlowInfo_FlowInfo _T4BC;_T4BC= _T4BA.f0;_T4BB= _T4BA.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T4BC;void*r2=_T4BB;{struct Cyc_Dict_Dict _T4BD;_T452= f2;_T453= _T452.BottomFL;_T454= _T453.tag;if(_T454!=1)goto _TL18A;{struct _tuple14 _T4BE;
# 1511
_T4BE.f0= f2;_T456= fenv;_T4BE.f1= _T456->unknown_all;_T455= _T4BE;}return _T455;_TL18A: _T457= f2;_T458= _T457.ReachableFL;_T4BD= _T458.val;{struct Cyc_Dict_Dict d2=_T4BD;_T459= 
# 1513
Cyc_CfFlowInfo_initlevel(fenv,d2,r2);_T45A= (int)_T459;if(_T45A==1)goto _TL18C;_T45B= env;_T45C= _T45B->fenv;_T45D= e1;_T45E= _T45D->loc;_T45F= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T460= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T45C,_T45E,_T45F,_T460);{struct _tuple14 _T4BE;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4BF=Cyc_CfFlowInfo_BottomFL();_T4BE.f0= _T4BF;});_T462= fenv;_T4BE.f1= _T462->unknown_all;_T461= _T4BE;}return _T461;_TL18C:;};}
# 1518
f1= f2;goto _LL19F;}}}default: _LL19F:
# 1521
 _TL18E: _T463= (_Bool)1;if(_T463)goto _TL18F;else{goto _TL190;}
_TL18F:{struct Cyc_List_List _T4BA;_T4BA.hd= vd;_T4BA.tl= 0;_T464= _T4BA;}{struct Cyc_List_List l=_T464;_T465= fenv;_T466= f1;_T467= & l;_T468= (struct Cyc_List_List*)_T467;_T469= fenv;_T46A= _T469->unknown_all;_T46B= e;_T46C= _T46B->loc;_T46D= (_Bool)0;
f1= Cyc_NewControlFlow_add_vars(_T465,_T466,_T468,_T46A,_T46C,_T46D);_T46E= env;_T46F= (_Bool)1;_T470= f1;_T471= e2;_T472= local_alias;{
struct _tuple14 _T4BA=Cyc_NewControlFlow_anal_Rexp(_T46E,_T46F,_T470,_T471,_T472);void*_T4BB;union Cyc_CfFlowInfo_FlowInfo _T4BC;_T4BC= _T4BA.f0;_T4BB= _T4BA.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T4BC;void*r2=_T4BB;{struct Cyc_Dict_Dict _T4BD;_T473= f2;_T474= _T473.BottomFL;_T475= _T474.tag;if(_T475!=1)goto _TL191;goto _LL1AB;_TL191: _T476= f2;_T477= _T476.ReachableFL;_T4BD= _T477.val;{struct Cyc_Dict_Dict d2=_T4BD;_T478= 
# 1529
Cyc_CfFlowInfo_initlevel(fenv,d2,r2);_T479= (int)_T478;if(_T479==1)goto _TL193;_T47A= env;_T47B= _T47A->fenv;_T47C= e1;_T47D= _T47C->loc;_T47E= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_T47F= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T47B,_T47D,_T47E,_T47F);{struct _tuple14 _T4BE;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4BF=Cyc_CfFlowInfo_BottomFL();_T4BE.f0= _T4BF;});_T481= fenv;_T4BE.f1= _T481->unknown_all;_T480= _T4BE;}return _T480;_TL193:;}_LL1AB:;}{
# 1534
union Cyc_CfFlowInfo_FlowInfo newflow=Cyc_CfFlowInfo_join_flow(fenv,f1,f2);_T482= 
Cyc_CfFlowInfo_flow_lessthan_approx(newflow,f1);if(!_T482)goto _TL195;goto _TL190;_TL195:
# 1537
 f1= newflow;}}}}goto _TL18E;_TL190:{struct _tuple14 _T4BA;
# 1539
_T4BA.f0= f1;_T484= fenv;_T4BA.f1= _T484->notzeroall;_T483= _T4BA;}return _T483;};};}}}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T4A8;_T4B0= _T4B6->f1;_T4B5= _T4B6->f2;_T4B3= _T4B6->f3;}{struct Cyc_Absyn_Exp*exp=_T4B0;void*typ=_T4B5;_Bool iszeroterm=_T4B3;{struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*_T4B6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct));_T4B6->tag= 1;
# 1545
_T4B6->f1= exp;_T486= e;_T487= _T486->topt;({__typeof__(_check_null(_T487))_T4B7=_check_null(_T487);_T4B6->f2= _T4B7;});_T485= (struct Cyc_CfFlowInfo_MallocPt_CfFlowInfo_Root_struct*)_T4B6;}{void*root=(void*)_T485;
struct Cyc_CfFlowInfo_Place*place;place= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T488= place;_T488->root= root;_T489= place;_T489->path= 0;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T4B6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_T4B6->tag= 4;
_T4B6->f1= place;_T48A= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T4B6;}{void*rval=(void*)_T48A;
void*place_val;_T48B= fenv;_T48C= typ;_T48D= (_Bool)0;_T48E= fenv;_T48F= _T48E->unknown_none;
# 1555
place_val= Cyc_CfFlowInfo_typ_to_absrval(_T48B,_T48C,_T48D,_T48F);{
union Cyc_CfFlowInfo_FlowInfo outflow;_T490= env;_T491= (_Bool)1;_T492= inflow;_T493= exp;_T494= local_alias;{
struct _tuple14 _T4B6=Cyc_NewControlFlow_anal_Rexp(_T490,_T491,_T492,_T493,_T494);union Cyc_CfFlowInfo_FlowInfo _T4B7;_T4B7= _T4B6.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T4B7;
outflow= f;{struct Cyc_Dict_Dict _T4B8;_T495= outflow;_T496= _T495.BottomFL;_T497= _T496.tag;if(_T497!=1)goto _TL197;{struct _tuple14 _T4B9;
# 1561
_T4B9.f0= outflow;_T4B9.f1= rval;_T498= _T4B9;}return _T498;_TL197: _T499= outflow;_T49A= _T499.ReachableFL;_T4B8= _T49A.val;{struct Cyc_Dict_Dict d2=_T4B8;{struct _tuple14 _T4B9;_T49C= 
# 1563
Cyc_Dict_insert(d2,root,place_val);({__typeof__(Cyc_CfFlowInfo_ReachableFL(_T49C))_T4BA=Cyc_CfFlowInfo_ReachableFL(_T49C);_T4B9.f0= _T4BA;});_T4B9.f1= rval;_T49B= _T4B9;}return _T49B;};}}}}}}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T4B6=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T4A8;_T4A9= _T4B6->f1;}{struct Cyc_Absyn_Stmt*s=_T4A9;{struct _tuple17 _T4B6;_T49E= env;_T49F= _T49E->fenv;
# 1567
_T4B6.f0= _T49F->unknown_all;_T4B6.f1= copy_ctxt;_T49D= _T4B6;}{struct _tuple17 rval_opt=_T49D;_T4A0= env;_T4A1= inflow;_T4A2= s;_T4A3= & rval_opt;{
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_anal_stmt(_T4A0,_T4A1,_T4A2,_T4A3);{struct _tuple14 _T4B6;
_T4B6.f0= f;_T4A5= rval_opt;_T4B6.f1= _T4A5.f0;_T4A4= _T4B6;}return _T4A4;}}}case 35: _LL7B: goto _LL7D;case 24: _LL7D: goto _LL7F;default: _LL7F: _T4A6= 
# 1575
_tag_fat("anal_Rexp, unexpected exp form",sizeof(char),31U);_T4A7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4A6,_T4A7);};}}}
# 1587
static struct _tuple18 Cyc_NewControlFlow_anal_derefL(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e,union Cyc_CfFlowInfo_FlowInfo f,void*r,_Bool passthrough_consumes,_Bool expanded_place_possibly_null,struct Cyc_List_List*path){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;union Cyc_CfFlowInfo_FlowInfo _T8;struct _union_FlowInfo_BottomFL _T9;unsigned _TA;struct _tuple18 _TB;union Cyc_CfFlowInfo_FlowInfo _TC;struct _union_FlowInfo_ReachableFL _TD;void*_TE;int*_TF;unsigned _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T14;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T15;void*_T16;_Bool _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T19;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T1A;struct Cyc_Absyn_Exp*_T1B;char**_T1C;char*_T1D;char*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T20;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T23;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T24;struct Cyc_NewControlFlow_AnalEnv*_T25;struct Cyc_CfFlowInfo_FlowEnv*_T26;struct Cyc_Session_Session*_T27;void*_T28;_Bool _T29;_Bool _T2A;struct _tuple18 _T2B;void*_T2C;struct Cyc_CfFlowInfo_Place*_T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T2F;struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*_T30;struct Cyc_NewControlFlow_AnalEnv*_T31;struct Cyc_CfFlowInfo_FlowEnv*_T32;struct Cyc_Session_Session*_T33;void*_T34;_Bool _T35;_Bool _T36;struct _tuple18 _T37;struct Cyc_CfFlowInfo_Place*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T3A;struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*_T3B;struct _tuple18 _T3C;void*_T3D;struct Cyc_NewControlFlow_AnalEnv*_T3E;struct Cyc_CfFlowInfo_FlowEnv*_T3F;struct Cyc_Session_Session*_T40;void*_T41;_Bool _T42;_Bool _T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T45;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T46;void*_T47;_Bool _T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T4A;struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*_T4B;enum Cyc_CfFlowInfo_InitLevel _T4C;int _T4D;void*_T4E;int*_T4F;int _T50;struct Cyc_NewControlFlow_AnalEnv*_T51;struct Cyc_CfFlowInfo_FlowEnv*_T52;struct Cyc_Absyn_Exp*_T53;unsigned _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct Cyc_NewControlFlow_AnalEnv*_T57;struct Cyc_CfFlowInfo_FlowEnv*_T58;struct Cyc_Absyn_Exp*_T59;unsigned _T5A;struct _fat_ptr _T5B;struct _fat_ptr _T5C;struct _tuple18 _T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;_T0= env;{
# 1593
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);{void*_T60=Cyc_Absyn_compress(_T3);void*_T61;_T4= (int*)_T60;_T5= *_T4;if(_T5!=4)goto _TL199;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T62=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T60;_T6= _T62->f1;_T7= _T6.ptr_atts;_T61= _T7.bounds;}{void*bd=_T61;struct Cyc_Dict_Dict _T62;_T8= f;_T9= _T8.BottomFL;_TA= _T9.tag;if(_TA!=1)goto _TL19B;{struct _tuple18 _T63;
# 1598
_T63.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T64=Cyc_CfFlowInfo_UnknownL();_T63.f1= _T64;});_TB= _T63;}return _TB;_TL19B: _TC= f;_TD= _TC.ReachableFL;_T62= _TD.val;{struct Cyc_Dict_Dict outdict=_T62;
# 1601
struct _tuple13 _T63=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T64;void*_T65;_T65= _T63.f0;_T64= _T63.f1;{void*r=_T65;struct Cyc_List_List*names=_T64;
retry:{enum Cyc_CfFlowInfo_InitLevel _T66;struct Cyc_List_List*_T67;void*_T68;_TE= r;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 8: _T11= 
# 1605
_tag_fat("named location in anal_derefL",sizeof(char),30U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);case 1: _T13= e;_T14= & Cyc_CfFlowInfo_NotZero_val;_T15= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T14;
# 1607
_T13->annot= (void*)_T15;goto _LLD;case 5: _T16= r;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T69=(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_T16;_T68= _T69->f1;}{void*rv=_T68;_T17= expanded_place_possibly_null;
# 1612
if(!_T17)goto _TL19E;_T18= e;_T19= & Cyc_CfFlowInfo_UnknownZ_val;_T1A= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T19;
# 1614
_T18->annot= (void*)_T1A;goto _TL19F;
# 1616
_TL19E: _T1B= e;{void*_T69=_T1B->annot;_T1C= (char**)_T69;_T1D= *_T1C;_T1E= Cyc_CfFlowInfo_UnknownZ;if(_T1D!=_T1E)goto _TL1A0;_T1F= e;_T20= & Cyc_CfFlowInfo_UnknownZ_val;_T21= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T20;
# 1620
_T1F->annot= (void*)_T21;goto _LL1E;_TL1A0: _T22= e;_T23= & Cyc_CfFlowInfo_NotZero_val;_T24= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T23;
# 1623
_T22->annot= (void*)_T24;goto _LL1E;_LL1E:;}_TL19F: _T25= env;_T26= _T25->fenv;_T27= _T26->sess;_T28= bd;_T29= (_Bool)1;_T2A= 
# 1628
Cyc_Tcutil_is_bound_one(_T27,_T28,_T29);if(!_T2A)goto _TL1A2;{struct _tuple18 _T69;
_T69.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T6A=Cyc_CfFlowInfo_UnknownL();_T69.f1= _T6A;});_T2B= _T69;}return _T2B;_TL1A2: goto _LLD;}case 4: _T2C= r;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T69=(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_T2C;_T2D= _T69->f1;{struct Cyc_CfFlowInfo_Place _T6A=*_T2D;_T68= _T6A.root;_T67= _T6A.path;}}{void*root=_T68;struct Cyc_List_List*path2=_T67;_T2E= e;_T2F= & Cyc_CfFlowInfo_NotZero_val;_T30= (struct Cyc_CfFlowInfo_NotZero_Absyn_AbsynAnnot_struct*)_T2F;
# 1633
_T2E->annot= (void*)_T30;_T31= env;_T32= _T31->fenv;_T33= _T32->sess;_T34= bd;_T35= (_Bool)0;_T36= 
Cyc_Tcutil_is_bound_one(_T33,_T34,_T35);if(!_T36)goto _TL1A4;{struct _tuple18 _T69;
_T69.f0= f;{struct Cyc_CfFlowInfo_Place*_T6A=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T6A->root= root;({__typeof__(Cyc_List_append(path2,path))_T6B=Cyc_List_append(path2,path);_T6A->path= _T6B;});_T38= (struct Cyc_CfFlowInfo_Place*)_T6A;}({__typeof__(Cyc_CfFlowInfo_PlaceL(_T38))_T6A=Cyc_CfFlowInfo_PlaceL(_T38);_T69.f1= _T6A;});_T37= _T69;}return _T37;_TL1A4: goto _LLD;}case 0: _T39= e;_T3A= & Cyc_CfFlowInfo_IsZero_val;_T3B= (struct Cyc_CfFlowInfo_IsZero_Absyn_AbsynAnnot_struct*)_T3A;
# 1638
_T39->annot= (void*)_T3B;{struct _tuple18 _T69;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T6A=Cyc_CfFlowInfo_BottomFL();_T69.f0= _T6A;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_T6A=Cyc_CfFlowInfo_UnknownL();_T69.f1= _T6A;});_T3C= _T69;}return _T3C;case 2: _T3D= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T69=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T3D;_T66= _T69->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T66;_T3E= env;_T3F= _T3E->fenv;_T40= _T3F->sess;_T41= bd;_T42= (_Bool)0;_T43= 
# 1646
Cyc_Tcutil_is_bound_one(_T40,_T41,_T42);if(!_T43)goto _TL1A6;
f= Cyc_NewControlFlow_notzero(env,inflow,f,e,il,names);goto _TL1A7;_TL1A6: _TL1A7: _T44= e;_T45= & Cyc_CfFlowInfo_UnknownZ_val;_T46= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T45;
_T44->annot= (void*)_T46;goto _LLD;}case 7: _T47= r;{struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T69=(struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T47;_T68= _T69->f3;}{void*r2=_T68;_T48= passthrough_consumes;
# 1651
if(!_T48)goto _TL1A8;
r= r2;goto retry;_TL1A8: goto _LL1D;}default: _LL1D: _T49= e;_T4A= & Cyc_CfFlowInfo_UnknownZ_val;_T4B= (struct Cyc_CfFlowInfo_UnknownZ_Absyn_AbsynAnnot_struct*)_T4A;
# 1657
_T49->annot= (void*)_T4B;goto _LLD;}_LLD:;}_T4C= 
# 1660
Cyc_CfFlowInfo_initlevel(fenv,outdict,r);_T4D= (int)_T4C;if(_T4D!=0)goto _TL1AA;{
struct _tuple13 _T66=Cyc_CfFlowInfo_unname_rval(r);void*_T67;_T67= _T66.f0;{void*r=_T67;_T4E= r;_T4F= (int*)_T4E;_T50= *_T4F;if(_T50!=7)goto _TL1AC;_T51= env;_T52= _T51->fenv;_T53= e;_T54= _T53->loc;_T55= 
# 1666
_tag_fat("attempt to dereference an alias-free that has already been copied",sizeof(char),66U);_T56= _tag_fat(0U,sizeof(void*),0);
# 1664
Cyc_CfFlowInfo_aerr(_T52,_T54,_T55,_T56);goto _LL26;_TL1AC: _T57= env;_T58= _T57->fenv;_T59= e;_T5A= _T59->loc;_T5B= 
# 1669
_tag_fat("dereference of possibly uninitialized pointer",sizeof(char),46U);_T5C= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T58,_T5A,_T5B,_T5C);goto _LL26;_LL26:;}}goto _TL1AB;_TL1AA: _TL1AB:{struct _tuple18 _T66;
# 1673
_T66.f0= f;({__typeof__(Cyc_CfFlowInfo_UnknownL())_T67=Cyc_CfFlowInfo_UnknownL();_T66.f1= _T67;});_T5D= _T66;}return _T5D;}};}goto _TL19A;_TL199: _T5E= 
# 1676
_tag_fat("left deref of non-pointer-type",sizeof(char),31U);_T5F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T5E,_T5F);_TL19A:;}}}
# 1682
static struct Cyc_CfFlowInfo_Place*Cyc_NewControlFlow_make_expanded_place(struct Cyc_CfFlowInfo_Place*p,struct Cyc_List_List*path){struct Cyc_CfFlowInfo_Place*_T0;struct Cyc_List_List*_T1;struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*_T2;struct Cyc_CfFlowInfo_Place*_T3;struct Cyc_List_List*_T4;void*_T5;_T0= p;{struct Cyc_CfFlowInfo_Place _T6=*_T0;_T5= _T6.root;_T4= _T6.path;}{void*proot=_T5;struct Cyc_List_List*ppath=_T4;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*_T7=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct));
# 1684
_T7->tag= 1;_T2= (struct Cyc_CfFlowInfo_Star_CfFlowInfo_PathCon_struct*)_T7;}_T6->hd= (void*)_T2;_T6->tl= path;_T1= (struct Cyc_List_List*)_T6;}path= _T1;{struct Cyc_CfFlowInfo_Place*_T6=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));
_T6->root= proot;({__typeof__(Cyc_List_append(ppath,path))_T7=Cyc_List_append(ppath,path);_T6->path= _T7;});_T3= (struct Cyc_CfFlowInfo_Place*)_T6;}return _T3;}}
# 1692
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp_rec(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,_Bool expand_unique,_Bool passthrough_consumes,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*path){struct Cyc_NewControlFlow_AnalEnv*_T0;union Cyc_CfFlowInfo_FlowInfo _T1;struct _union_FlowInfo_BottomFL _T2;unsigned _T3;struct _tuple18 _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;struct Cyc_Absyn_Exp*_T7;int*_T8;unsigned _T9;struct _tuple18 _TA;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;struct Cyc_Absyn_Vardecl*_T10;enum Cyc_Absyn_Scope _T11;int _T12;struct _tuple18 _T13;void*_T14;void*_T15;struct _tuple18 _T16;struct Cyc_CfFlowInfo_Place*_T17;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T18;void*_T19;struct _tuple18 _T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;void*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_PtrInfo _T20;_Bool _T21;_Bool _T22;struct Cyc_Absyn_Exp*_T23;unsigned _T24;void*_T25;struct _fat_ptr*_T26;union Cyc_CfFlowInfo_FlowInfo _T27;struct Cyc_List_List*_T28;struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_NewControlFlow_AnalEnv*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Exp*_T2E;void*_T2F;void*_T30;_Bool _T31;_Bool _T32;struct _tuple18 _T33;union Cyc_CfFlowInfo_FlowInfo _T34;struct _union_FlowInfo_ReachableFL _T35;unsigned _T36;union Cyc_CfFlowInfo_AbsLVal _T37;struct _union_AbsLVal_PlaceL _T38;unsigned _T39;union Cyc_CfFlowInfo_FlowInfo _T3A;struct _union_FlowInfo_ReachableFL _T3B;union Cyc_CfFlowInfo_AbsLVal _T3C;struct _union_AbsLVal_PlaceL _T3D;_Bool _T3E;void*_T3F;int*_T40;unsigned _T41;void*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;void*_T45;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T46;void*_T47;int*_T48;unsigned _T49;struct Cyc_NewControlFlow_AnalEnv*_T4A;union Cyc_CfFlowInfo_FlowInfo _T4B;struct Cyc_Absyn_Exp*_T4C;union Cyc_CfFlowInfo_FlowInfo _T4D;void*_T4E;_Bool _T4F;_Bool _T50;struct Cyc_List_List*_T51;struct _tuple18 _T52;struct Cyc_NewControlFlow_AnalEnv*_T53;union Cyc_CfFlowInfo_FlowInfo _T54;struct Cyc_Absyn_Exp*_T55;union Cyc_CfFlowInfo_FlowInfo _T56;void*_T57;_Bool _T58;_Bool _T59;struct Cyc_List_List*_T5A;struct _tuple18 _T5B;struct Cyc_CfFlowInfo_Place*_T5C;void*_T5D;enum Cyc_CfFlowInfo_InitLevel _T5E;int _T5F;struct Cyc_CfFlowInfo_FlowEnv*_T60;struct Cyc_CfFlowInfo_FlowEnv*_T61;struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_T62;struct Cyc_CfFlowInfo_FlowEnv*_T63;struct Cyc_Absyn_Exp*_T64;void*_T65;void*_T66;void*_T67;_Bool _T68;void*_T69;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T6A;struct Cyc_List_List*_T6B;void*_T6C;struct Cyc_List_List*_T6D;struct Cyc_CfFlowInfo_FlowEnv*_T6E;struct Cyc_Absyn_Exp*_T6F;unsigned _T70;struct Cyc_Dict_Dict _T71;struct Cyc_CfFlowInfo_Place*_T72;void*_T73;struct _tuple18 _T74;struct Cyc_CfFlowInfo_Place*_T75;void*_T76;int*_T77;unsigned _T78;void*_T79;struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*_T7A;void*_T7B;int*_T7C;int _T7D;struct Cyc_NewControlFlow_AnalEnv*_T7E;union Cyc_CfFlowInfo_FlowInfo _T7F;struct Cyc_Absyn_Exp*_T80;union Cyc_CfFlowInfo_FlowInfo _T81;void*_T82;_Bool _T83;_Bool _T84;struct Cyc_List_List*_T85;struct _tuple18 _T86;struct Cyc_CfFlowInfo_Place*_T87;struct Cyc_NewControlFlow_AnalEnv*_T88;_Bool _T89;union Cyc_CfFlowInfo_FlowInfo _T8A;struct Cyc_Absyn_Exp*_T8B;_Bool _T8C;struct Cyc_NewControlFlow_AnalEnv*_T8D;union Cyc_CfFlowInfo_FlowInfo _T8E;struct Cyc_Absyn_Exp*_T8F;union Cyc_CfFlowInfo_FlowInfo _T90;void*_T91;_Bool _T92;_Bool _T93;struct Cyc_List_List*_T94;struct _tuple18 _T95;struct Cyc_NewControlFlow_AnalEnv*_T96;union Cyc_CfFlowInfo_FlowInfo _T97;struct Cyc_List_List*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Absyn_Exp*_T9A;struct _fat_ptr _T9B;_Bool _T9C;_Bool _T9D;union Cyc_CfFlowInfo_FlowInfo _T9E;struct _union_FlowInfo_ReachableFL _T9F;unsigned _TA0;union Cyc_CfFlowInfo_FlowInfo _TA1;struct _union_FlowInfo_ReachableFL _TA2;struct Cyc_CfFlowInfo_FlowEnv*_TA3;struct Cyc_Dict_Dict _TA4;struct Cyc_List_List*_TA5;struct Cyc_List_List*_TA6;struct Cyc_List_List*_TA7;void*_TA8;enum Cyc_CfFlowInfo_InitLevel _TA9;int _TAA;struct Cyc_NewControlFlow_AnalEnv*_TAB;struct Cyc_CfFlowInfo_FlowEnv*_TAC;struct Cyc_Absyn_Exp*_TAD;unsigned _TAE;struct _fat_ptr _TAF;struct _fat_ptr _TB0;struct Cyc_NewControlFlow_AnalEnv*_TB1;union Cyc_CfFlowInfo_FlowInfo _TB2;struct Cyc_Absyn_Exp*_TB3;union Cyc_CfFlowInfo_FlowInfo _TB4;struct Cyc_List_List*_TB5;void*_TB6;_Bool _TB7;_Bool _TB8;struct Cyc_List_List*_TB9;union Cyc_CfFlowInfo_FlowInfo _TBA;struct _union_FlowInfo_BottomFL _TBB;unsigned _TBC;struct _tuple18 _TBD;struct _tuple18 _TBE;struct Cyc_Absyn_Exp*_TBF;void*_TC0;_Bool _TC1;struct Cyc_Absyn_Exp*_TC2;unsigned _TC3;void*_TC4;struct _fat_ptr*_TC5;union Cyc_CfFlowInfo_FlowInfo _TC6;_Bool _TC7;struct _tuple18 _TC8;struct Cyc_NewControlFlow_AnalEnv*_TC9;union Cyc_CfFlowInfo_FlowInfo _TCA;_Bool _TCB;_Bool _TCC;struct Cyc_Absyn_Exp*_TCD;struct Cyc_List_List*_TCE;struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TCF;struct _tuple18 _TD0;struct _tuple18 _TD1;
# 1694
struct Cyc_Dict_Dict d;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;{struct Cyc_Dict_Dict _TD2;_T1= inflow;_T2= _T1.BottomFL;_T3= _T2.tag;if(_T3!=1)goto _TL1AE;{struct _tuple18 _TD3;
# 1699
({__typeof__(Cyc_CfFlowInfo_BottomFL())_TD4=Cyc_CfFlowInfo_BottomFL();_TD3.f0= _TD4;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD4=Cyc_CfFlowInfo_UnknownL();_TD3.f1= _TD4;});_T4= _TD3;}return _T4;_TL1AE: _T5= inflow;_T6= _T5.ReachableFL;_TD2= _T6.val;{struct Cyc_Dict_Dict d2=_TD2;
# 1701
d= d2;};}_T7= e;{
# 1707
void*_TD2=_T7->r;struct Cyc_Absyn_Exp*_TD3;struct _fat_ptr*_TD4;struct Cyc_Absyn_Vardecl*_TD5;struct Cyc_Absyn_Exp*_TD6;_T8= (int*)_TD2;_T9= *_T8;switch(_T9){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TD2;_TD6= _TD7->f2;}{struct Cyc_Absyn_Exp*e1=_TD6;_TD6= e1;goto _LL9;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TD2;_TD6= _TD7->f1;}_LL9: {struct Cyc_Absyn_Exp*e1=_TD6;_TD6= e1;goto _LLB;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TD2;_TD6= _TD7->f1;}_LLB: {struct Cyc_Absyn_Exp*e1=_TD6;_TA= 
# 1713
Cyc_NewControlFlow_anal_Lexp_rec(env,inflow,expand_unique,passthrough_consumes,e1,path);return _TA;}case 1: _TB= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD2;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD2;_TF= _TD7->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD8=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TF;_TD5= _TD8->f1;}}{struct Cyc_Absyn_Vardecl*vd=_TD5;_T10= vd;_T11= _T10->sc;_T12= (int)_T11;
# 1716
if(_T12!=0)goto _TL1B2;{struct _tuple18 _TD7;
_TD7.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD8=Cyc_CfFlowInfo_UnknownL();_TD7.f1= _TD8;});_T13= _TD7;}return _T13;_TL1B2: _TD5= vd;goto _LLF;}case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD2;_T14= _TD7->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TD8=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T14;_TD5= _TD8->f1;}}_LLF: {struct Cyc_Absyn_Vardecl*vd=_TD5;_TD5= vd;goto _LL11;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD2;_T15= _TD7->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TD8=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T15;_TD5= _TD8->f1;}}_LL11: {struct Cyc_Absyn_Vardecl*vd=_TD5;{struct _tuple18 _TD7;
# 1722
_TD7.f0= inflow;{struct Cyc_CfFlowInfo_Place*_TD8=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TD9=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TD9->tag= 0;_TD9->f1= vd;_T18= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TD9;}_TD8->root= (void*)_T18;_TD8->path= path;_T17= (struct Cyc_CfFlowInfo_Place*)_TD8;}({__typeof__(Cyc_CfFlowInfo_PlaceL(_T17))_TD8=Cyc_CfFlowInfo_PlaceL(_T17);_TD7.f1= _TD8;});_T16= _TD7;}return _T16;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TD2;_T19= _TD7->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TD8=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T19;_TD5= _TD8->f1;}}{struct Cyc_Absyn_Vardecl*vd=_TD5;{struct _tuple18 _TD7;
# 1725
_TD7.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD8=Cyc_CfFlowInfo_UnknownL();_TD7.f1= _TD8;});_T1A= _TD7;}return _T1A;}default: goto _LL1C;};case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_TD2;_TD6= _TD7->f1;_TD4= _TD7->f2;}{struct Cyc_Absyn_Exp*e1=_TD6;struct _fat_ptr*f=_TD4;_T1B= e1;_T1C= _T1B->topt;_T1D= 
# 1728
_check_null(_T1C);{void*_TD7=Cyc_Absyn_compress(_T1D);void*_TD8;_T1E= (int*)_TD7;_T1F= *_T1E;if(_T1F!=4)goto _TL1B4;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD7;_T20= _TD9->f1;_TD8= _T20.elt_type;}{void*t2=_TD8;_T21= 
# 1730
Cyc_Absyn_is_nontagged_nonrequire_union_type(t2);if(_T21)goto _TL1B6;else{goto _TL1B8;}
_TL1B8: _T22= Cyc_Absyn_is_require_union_type(t2);if(!_T22)goto _TL1B9;_T23= e1;_T24= _T23->loc;_T25= t2;_T26= f;_T27= inflow;
Cyc_NewControlFlow_check_union_requires(_T24,_T25,_T26,_T27);goto _TL1BA;_TL1B9: _TL1BA:{struct Cyc_List_List*_TD9=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TDA=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct));_TDA->tag= 0;
({__typeof__(Cyc_CfFlowInfo_get_field_index(t2,f))_TDB=Cyc_CfFlowInfo_get_field_index(t2,f);_TDA->f1= _TDB;});_T29= (struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TDA;}_TD9->hd= (void*)_T29;_TD9->tl= path;_T28= (struct Cyc_List_List*)_TD9;}path= _T28;goto _TL1B7;_TL1B6: _TL1B7: goto _LL1E;}_TL1B4: _T2A= 
# 1737
_tag_fat("anal_Lexp: AggrArrow ptr",sizeof(char),25U);_T2B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2A,_T2B);_LL1E:;}_TD6= e1;goto _LL17;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TD2;_TD6= _TD7->f1;}_LL17: {struct Cyc_Absyn_Exp*e1=_TD6;_T2C= env;_T2D= _T2C->aquals_bounds;_T2E= e1;_T2F= _T2E->topt;_T30= 
# 1744
_check_null(_T2F);_T31= (_Bool)1;_T32= Cyc_Tcutil_is_noalias_pointer(_T2D,_T30,_T31);if(!_T32)goto _TL1BB;{
# 1746
struct _tuple18 _TD7=Cyc_NewControlFlow_anal_Lexp(env,inflow,expand_unique,passthrough_consumes,e1);union Cyc_CfFlowInfo_AbsLVal _TD8;union Cyc_CfFlowInfo_FlowInfo _TD9;_TD9= _TD7.f0;_TD8= _TD7.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD9;union Cyc_CfFlowInfo_AbsLVal lval=_TD8;{struct _tuple18 _TDA;
_TDA.f0= f;_TDA.f1= lval;_T33= _TDA;}{struct _tuple18 _TDA=_T33;struct Cyc_CfFlowInfo_Place*_TDB;struct Cyc_Dict_Dict _TDC;_T34= _TDA.f0;_T35= _T34.ReachableFL;_T36= _T35.tag;if(_T36!=2)goto _TL1BD;_T37= _TDA.f1;_T38= _T37.PlaceL;_T39= _T38.tag;if(_T39!=1)goto _TL1BF;_T3A= _TDA.f0;_T3B= _T3A.ReachableFL;_TDC= _T3B.val;_T3C= _TDA.f1;_T3D= _T3C.PlaceL;_TDB= _T3D.val;{struct Cyc_Dict_Dict fd=_TDC;struct Cyc_CfFlowInfo_Place*p=_TDB;
# 1749
void*old_rval=Cyc_CfFlowInfo_lookup_place(fd,p);
struct _tuple13 _TDD=Cyc_CfFlowInfo_unname_rval(old_rval);struct Cyc_List_List*_TDE;void*_TDF;_TDF= _TDD.f0;_TDE= _TDD.f1;{void*rval=_TDF;struct Cyc_List_List*names=_TDE;_T3E= expand_unique;
if(!_T3E)goto _TL1C1;{
_Bool possibly_null=(_Bool)1;void*_TE0;struct Cyc_Absyn_Vardecl*_TE1;_T3F= rval;_T40= (int*)_T3F;_T41= *_T40;switch(_T41){case 8: _T42= rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TE2=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T42;_TE1= _TE2->f1;_TE0= _TE2->f2;}{struct Cyc_Absyn_Vardecl*n=_TE1;void*r=_TE0;_T43= 
# 1755
_tag_fat("bad named location in anal_Lexp:deref",sizeof(char),38U);_T44= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T43,_T44);}case 7: _T45= rval;_T46= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T45;_T47= _T46->f3;_T48= (int*)_T47;_T49= *_T48;switch(_T49){case 4: goto _LL34;case 5: goto _LL38;default: goto _LL3B;};case 4: _LL34: _T4A= env;_T4B= f;_T4C= e1;_T4D= f;_T4E= old_rval;_T4F= passthrough_consumes;_T50= (_Bool)0;_T51= path;_T52= 
# 1759
Cyc_NewControlFlow_anal_derefL(_T4A,_T4B,_T4C,_T4D,_T4E,_T4F,_T50,_T51);return _T52;case 5: _LL38: _T53= env;_T54= f;_T55= e1;_T56= f;_T57= old_rval;_T58= passthrough_consumes;_T59= (_Bool)0;_T5A= path;{
# 1765
struct _tuple18 _TE2=
Cyc_NewControlFlow_anal_derefL(_T53,_T54,_T55,_T56,_T57,_T58,_T59,_T5A);union Cyc_CfFlowInfo_FlowInfo _TE3;_TE3= _TE2.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TE3;{struct _tuple18 _TE4;
_TE4.f0= f;_T5C= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T5C))_TE5=Cyc_CfFlowInfo_PlaceL(_T5C);_TE4.f1= _TE5;});_T5B= _TE4;}return _T5B;}}case 1:
# 1769
 possibly_null= (_Bool)0;goto _LL3C;default: _LL3B: _LL3C: {
# 1777
enum Cyc_CfFlowInfo_InitLevel il=Cyc_CfFlowInfo_initlevel(fenv,fd,rval);_T5E= il;_T5F= (int)_T5E;
if(_T5F!=1)goto _TL1C5;_T60= fenv;_T5D= _T60->unknown_all;goto _TL1C6;_TL1C5: _T61= fenv;_T5D= _T61->unknown_none;_TL1C6: {void*leaf=_T5D;{struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*_TE2=_cycalloc(sizeof(struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct));_TE2->tag= 5;_T63= fenv;_T64= e1;_T65= _T64->topt;_T66= 
# 1780
_check_null(_T65);_T67= Cyc_Tcutil_pointer_elt_type(_T66);_T68= (_Bool)0;_T69= leaf;
# 1779
({__typeof__(Cyc_CfFlowInfo_typ_to_absrval(_T63,_T67,_T68,_T69))_TE3=Cyc_CfFlowInfo_typ_to_absrval(_T63,_T67,_T68,_T69);_TE2->f1= _TE3;});_T62= (struct Cyc_CfFlowInfo_UniquePtr_CfFlowInfo_AbsRVal_struct*)_TE2;}{void*res=(void*)_T62;
# 1781
_TL1CA: if(names!=0)goto _TL1C8;else{goto _TL1C9;}
_TL1C8:{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_TE2=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_TE2->tag= 8;_T6B= names;_T6C= _T6B->hd;_TE2->f1= (struct Cyc_Absyn_Vardecl*)_T6C;_TE2->f2= res;_T6A= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TE2;}res= (void*)_T6A;_T6D= names;
# 1781
names= _T6D->tl;goto _TL1CA;_TL1C9: _T6E= fenv;_T6F= e;_T70= _T6F->loc;_T71= fd;_T72= p;_T73= res;
# 1783
fd= Cyc_CfFlowInfo_assign_place(_T6E,_T70,_T71,_T72,_T73);{
union Cyc_CfFlowInfo_FlowInfo outflow=Cyc_CfFlowInfo_ReachableFL(fd);
# 1791
struct _tuple18 _TE2=Cyc_NewControlFlow_anal_derefL(env,outflow,e1,outflow,res,passthrough_consumes,possibly_null,path);union Cyc_CfFlowInfo_FlowInfo _TE3;_TE3= _TE2.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TE3;{struct _tuple18 _TE4;
# 1793
_TE4.f0= f;_T75= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T75))_TE5=Cyc_CfFlowInfo_PlaceL(_T75);_TE4.f1= _TE5;});_T74= _TE4;}return _T74;}}}}}};}goto _TL1C2;
# 1796
_TL1C1: _T76= rval;_T77= (int*)_T76;_T78= *_T77;switch(_T78){case 7: _T79= rval;_T7A= (struct Cyc_CfFlowInfo_Consumed_CfFlowInfo_AbsRVal_struct*)_T79;_T7B= _T7A->f3;_T7C= (int*)_T7B;_T7D= *_T7C;if(_T7D!=5)goto _TL1CC;goto _LL47;_TL1CC: goto _LL48;case 5: _LL47: _T7E= env;_T7F= f;_T80= e1;_T81= f;_T82= old_rval;_T83= passthrough_consumes;_T84= (_Bool)0;_T85= path;{
# 1802
struct _tuple18 _TE0=
Cyc_NewControlFlow_anal_derefL(_T7E,_T7F,_T80,_T81,_T82,_T83,_T84,_T85);union Cyc_CfFlowInfo_FlowInfo _TE1;_TE1= _TE0.f0;{union Cyc_CfFlowInfo_FlowInfo f=_TE1;{struct _tuple18 _TE2;
_TE2.f0= f;_T87= Cyc_NewControlFlow_make_expanded_place(p,path);({__typeof__(Cyc_CfFlowInfo_PlaceL(_T87))_TE3=Cyc_CfFlowInfo_PlaceL(_T87);_TE2.f1= _TE3;});_T86= _TE2;}return _T86;}}default: _LL48: goto _LL43;}_LL43: _TL1C2: goto _LL26;}}_TL1BF: goto _LL29;_TL1BD: _LL29: goto _LL26;_LL26:;}}}goto _TL1BC;_TL1BB: _TL1BC: _T88= env;_T89= (_Bool)0;_T8A= inflow;_T8B= e1;_T8C= (_Bool)0;{
# 1816
struct _tuple14 _TD7=Cyc_NewControlFlow_anal_Rexp(_T88,_T89,_T8A,_T8B,_T8C);void*_TD8;union Cyc_CfFlowInfo_FlowInfo _TD9;_TD9= _TD7.f0;_TD8= _TD7.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD9;void*r=_TD8;_T8D= env;_T8E= inflow;_T8F= e1;_T90= f;_T91= r;_T92= passthrough_consumes;_T93= (_Bool)0;_T94= path;_T95= 
# 1818
Cyc_NewControlFlow_anal_derefL(_T8D,_T8E,_T8F,_T90,_T91,_T92,_T93,_T94);return _T95;}}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TD2;_TD6= _TD7->f1;_TD3= _TD7->f2;}{struct Cyc_Absyn_Exp*e1=_TD6;struct Cyc_Absyn_Exp*e2=_TD3;_T96= env;_T97= inflow;{void*_TD7[2];_T99= e1;_TD7[0]= (void*)_T99;_T9A= e2;_TD7[1]= (void*)_T9A;_T9B= _tag_fat(_TD7,sizeof(void*),2);_T98= Cyc_List_list(_T9B);}_T9C= (_Bool)0;_T9D= (_Bool)1;{
# 1820
struct _tuple23 _TD7=Cyc_NewControlFlow_anal_Rexps(_T96,_T97,_T98,_T9C,_T9D);struct Cyc_List_List*_TD8;union Cyc_CfFlowInfo_FlowInfo _TD9;_TD9= _TD7.f0;_TD8= _TD7.f1;{union Cyc_CfFlowInfo_FlowInfo f=_TD9;struct Cyc_List_List*rvals=_TD8;
union Cyc_CfFlowInfo_FlowInfo f2=f;{struct Cyc_Dict_Dict _TDA;_T9E= f;_T9F= _T9E.ReachableFL;_TA0= _T9F.tag;if(_TA0!=2)goto _TL1CE;_TA1= f;_TA2= _TA1.ReachableFL;_TDA= _TA2.val;{struct Cyc_Dict_Dict d2=_TDA;_TA3= fenv;_TA4= d2;_TA5= 
# 1824
_check_null(rvals);_TA6= _TA5->tl;_TA7= _check_null(_TA6);_TA8= _TA7->hd;_TA9= Cyc_CfFlowInfo_initlevel(_TA3,_TA4,_TA8);_TAA= (int)_TA9;if(_TAA!=0)goto _TL1D0;_TAB= env;_TAC= _TAB->fenv;_TAD= e2;_TAE= _TAD->loc;_TAF= 
_tag_fat("expression may not be initialized",sizeof(char),34U);_TB0= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TAC,_TAE,_TAF,_TB0);goto _TL1D1;_TL1D0: _TL1D1:
 f2= Cyc_CfFlowInfo_ReachableFL(d2);goto _LL53;}_TL1CE: goto _LL53;_LL53:;}_TB1= env;_TB2= inflow;_TB3= e1;_TB4= f;_TB5= 
# 1832
_check_null(rvals);_TB6= _TB5->hd;_TB7= passthrough_consumes;_TB8= (_Bool)0;_TB9= path;{struct _tuple18 _TDA=Cyc_NewControlFlow_anal_derefL(_TB1,_TB2,_TB3,_TB4,_TB6,_TB7,_TB8,_TB9);union Cyc_CfFlowInfo_AbsLVal _TDB;union Cyc_CfFlowInfo_FlowInfo _TDC;_TDC= _TDA.f0;_TDB= _TDA.f1;{union Cyc_CfFlowInfo_FlowInfo f3=_TDC;union Cyc_CfFlowInfo_AbsLVal r=_TDB;_TBA= f3;_TBB= _TBA.BottomFL;_TBC= _TBB.tag;if(_TBC!=1)goto _TL1D2;{struct _tuple18 _TDD;
# 1835
_TDD.f0= f3;_TDD.f1= r;_TBD= _TDD;}return _TBD;_TL1D2:{struct _tuple18 _TDD;
# 1837
_TDD.f0= f2;_TDD.f1= r;_TBE= _TDD;}return _TBE;;}}}}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TD7=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TD2;_TD6= _TD7->f1;_TD4= _TD7->f2;}{struct Cyc_Absyn_Exp*e1=_TD6;struct _fat_ptr*fld=_TD4;_TBF= e1;_TC0= _TBF->topt;{
# 1841
void*e1_type=_check_null(_TC0);_TC1= 
Cyc_Absyn_is_require_union_type(e1_type);if(!_TC1)goto _TL1D4;_TC2= e1;_TC3= _TC2->loc;_TC4= e1_type;_TC5= fld;_TC6= inflow;
Cyc_NewControlFlow_check_union_requires(_TC3,_TC4,_TC5,_TC6);goto _TL1D5;_TL1D4: _TL1D5: _TC7= 
Cyc_Absyn_is_nontagged_nonrequire_union_type(e1_type);if(!_TC7)goto _TL1D6;{struct _tuple18 _TD7;
_TD7.f0= inflow;({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD8=Cyc_CfFlowInfo_UnknownL();_TD7.f1= _TD8;});_TC8= _TD7;}return _TC8;_TL1D6: _TC9= env;_TCA= inflow;_TCB= expand_unique;_TCC= passthrough_consumes;_TCD= e1;{struct Cyc_List_List*_TD7=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*_TD8=_cycalloc(sizeof(struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct));_TD8->tag= 0;
# 1847
({__typeof__(Cyc_CfFlowInfo_get_field_index(e1_type,fld))_TD9=Cyc_CfFlowInfo_get_field_index(e1_type,fld);_TD8->f1= _TD9;});_TCF= (struct Cyc_CfFlowInfo_Dot_CfFlowInfo_PathCon_struct*)_TD8;}_TD7->hd= (void*)_TCF;_TD7->tl= path;_TCE= (struct Cyc_List_List*)_TD7;}_TD0= 
# 1846
Cyc_NewControlFlow_anal_Lexp_rec(_TC9,_TCA,_TCB,_TCC,_TCD,_TCE);return _TD0;}}default: _LL1C:{struct _tuple18 _TD7;
# 1850
({__typeof__(Cyc_CfFlowInfo_BottomFL())_TD8=Cyc_CfFlowInfo_BottomFL();_TD7.f0= _TD8;});({__typeof__(Cyc_CfFlowInfo_UnknownL())_TD8=Cyc_CfFlowInfo_UnknownL();_TD7.f1= _TD8;});_TD1= _TD7;}return _TD1;};}}}
# 1854
static struct _tuple18 Cyc_NewControlFlow_anal_Lexp(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,_Bool expand_unique,_Bool passthrough_consumes,struct Cyc_Absyn_Exp*e){struct _tuple18 _T0;
# 1856
struct _tuple18 _T1=Cyc_NewControlFlow_anal_Lexp_rec(env,inflow,expand_unique,passthrough_consumes,e,0);union Cyc_CfFlowInfo_AbsLVal _T2;union Cyc_CfFlowInfo_FlowInfo _T3;_T3= _T1.f0;_T2= _T1.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3;union Cyc_CfFlowInfo_AbsLVal r=_T2;{struct _tuple18 _T4;
_T4.f0= f;_T4.f1= r;_T0= _T4;}return _T0;}}
# 1863
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_expand_unique_places(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;_Bool _T3;_Bool _T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_CfFlowInfo_FlowEnv*_T6;struct Cyc_Session_Session*_T7;struct Cyc_NewControlFlow_AnalEnv*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;void*_TD;void*_TE;_Bool _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;_Bool _T12;_Bool _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_List_List*_T17;union Cyc_CfFlowInfo_FlowInfo _T18;{
# 1865
struct Cyc_List_List*x=es;_TL1DB: if(x!=0)goto _TL1D9;else{goto _TL1DA;}
# 1868
_TL1D9: _T0= x;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Exp*)_T1;_T3= (_Bool)1;_T4= Cyc_NewControlFlow_is_local_var_rooted_path(_T2,_T3);if(!_T4)goto _TL1DC;_T5= env;_T6= _T5->fenv;_T7= _T6->sess;_T8= env;_T9= _T8->aquals_bounds;_TA= x;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Exp*)_TB;_TD= _TC->topt;_TE= 
# 1870
_check_null(_TD);_TF= 
# 1869
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T7,_T9,_TE);
# 1868
if(!_TF)goto _TL1DC;_T10= env;_T11= inflow;_T12= (_Bool)1;_T13= (_Bool)0;_T14= x;_T15= _T14->hd;_T16= (struct Cyc_Absyn_Exp*)_T15;{
# 1872
struct _tuple18 _T19=Cyc_NewControlFlow_anal_Lexp(_T10,_T11,_T12,_T13,_T16);union Cyc_CfFlowInfo_FlowInfo _T1A;_T1A= _T19.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T1A;
inflow= f;}}goto _TL1DD;_TL1DC: _TL1DD: _T17= x;
# 1865
x= _T17->tl;goto _TL1DB;_TL1DA:;}_T18= inflow;
# 1877
return _T18;}
# 1883
static struct _tuple19 Cyc_NewControlFlow_anal_primop_test(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;_Bool _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_Bool _T7;struct Cyc_NewControlFlow_AnalEnv*_T8;_Bool _T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;_Bool _T10;union Cyc_CfFlowInfo_FlowInfo _T11;struct _union_FlowInfo_BottomFL _T12;unsigned _T13;struct _tuple19 _T14;union Cyc_CfFlowInfo_FlowInfo _T15;struct _union_FlowInfo_ReachableFL _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_CfFlowInfo_FlowEnv*_T1D;struct Cyc_Dict_Dict _T1E;void*_T1F;enum Cyc_CfFlowInfo_InitLevel _T20;int _T21;_Bool _T22;struct Cyc_NewControlFlow_AnalEnv*_T23;struct Cyc_CfFlowInfo_FlowEnv*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Exp*_T27;unsigned _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc_NewControlFlow_AnalEnv*_T2B;struct Cyc_CfFlowInfo_FlowEnv*_T2C;struct Cyc_Dict_Dict _T2D;void*_T2E;enum Cyc_CfFlowInfo_InitLevel _T2F;int _T30;_Bool _T31;struct Cyc_NewControlFlow_AnalEnv*_T32;struct Cyc_CfFlowInfo_FlowEnv*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;void*_T36;struct Cyc_Absyn_Exp*_T37;unsigned _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;enum Cyc_Absyn_Primop _T3B;int _T3C;enum Cyc_Absyn_Primop _T3D;int _T3E;struct _tuple0 _T3F;void*_T40;int*_T41;unsigned _T42;void*_T43;int*_T44;int _T45;void*_T46;enum Cyc_Absyn_Primop _T47;int _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;void*_T4B;int*_T4C;unsigned _T4D;void*_T4E;enum Cyc_Absyn_Primop _T4F;int _T50;struct _fat_ptr _T51;struct _fat_ptr _T52;enum Cyc_Absyn_Primop _T53;int _T54;void*_T55;int*_T56;int _T57;void*_T58;int*_T59;int _T5A;enum Cyc_Absyn_Primop _T5B;int _T5C;struct _tuple19 _T5D;_T0= env;{
# 1885
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= env;_T2= (_Bool)0;_T3= inflow;_T4= 
# 1889
_check_null(es);_T5= _T4->hd;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= (_Bool)0;{struct _tuple14 _T5E=Cyc_NewControlFlow_anal_Rexp(_T1,_T2,_T3,_T6,_T7);void*_T5F;union Cyc_CfFlowInfo_FlowInfo _T60;_T60= _T5E.f0;_T5F= _T5E.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T60;void*r1=_T5F;_T8= env;_T9= (_Bool)0;_TA= f1;_TB= es;_TC= _TB->tl;_TD= 
_check_null(_TC);_TE= _TD->hd;_TF= (struct Cyc_Absyn_Exp*)_TE;_T10= (_Bool)0;{struct _tuple14 _T61=Cyc_NewControlFlow_anal_Rexp(_T8,_T9,_TA,_TF,_T10);void*_T62;union Cyc_CfFlowInfo_FlowInfo _T63;_T63= _T61.f0;_T62= _T61.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T63;void*r2=_T62;
union Cyc_CfFlowInfo_FlowInfo f=f2;struct Cyc_Dict_Dict _T64;_T11= f;_T12= _T11.BottomFL;_T13= _T12.tag;if(_T13!=1)goto _TL1DE;{struct _tuple19 _T65;
# 1896
_T65.f0= f;_T65.f1= f;_T14= _T65;}return _T14;_TL1DE: _T15= f;_T16= _T15.ReachableFL;_T64= _T16.val;{struct Cyc_Dict_Dict d=_T64;_T17= es;_T18= _T17->hd;{
# 1898
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T18;_T19= es;_T1A= _T19->tl;_T1B= _T1A->hd;{
struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T1B;_T1C= env;_T1D= _T1C->fenv;_T1E= d;_T1F= r1;_T20= 
Cyc_CfFlowInfo_initlevel(_T1D,_T1E,_T1F);_T21= (int)_T20;if(_T21!=0)goto _TL1E0;_T22= Cyc_CfFlowInfo_is_init_pointer(r1);if(_T22)goto _TL1E0;else{goto _TL1E2;}
_TL1E2: _T23= env;_T24= _T23->fenv;_T25= es;_T26= _T25->hd;_T27= (struct Cyc_Absyn_Exp*)_T26;_T28= _T27->loc;_T29= _tag_fat("expression may not be initialized",sizeof(char),34U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T24,_T28,_T29,_T2A);goto _TL1E1;_TL1E0: _TL1E1: _T2B= env;_T2C= _T2B->fenv;_T2D= d;_T2E= r2;_T2F= 
Cyc_CfFlowInfo_initlevel(_T2C,_T2D,_T2E);_T30= (int)_T2F;if(_T30!=0)goto _TL1E3;_T31= Cyc_CfFlowInfo_is_init_pointer(r1);if(_T31)goto _TL1E3;else{goto _TL1E5;}
_TL1E5: _T32= env;_T33= _T32->fenv;_T34= es;_T35= _T34->tl;_T36= _T35->hd;_T37= (struct Cyc_Absyn_Exp*)_T36;_T38= _T37->loc;_T39= _tag_fat("expression may not be initialized",sizeof(char),34U);_T3A= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T33,_T38,_T39,_T3A);goto _TL1E4;_TL1E3: _TL1E4: {
# 1905
union Cyc_CfFlowInfo_FlowInfo ft=f;
union Cyc_CfFlowInfo_FlowInfo ff=f;_T3B= p;_T3C= (int)_T3B;
# 1910
if(_T3C==5)goto _TL1E8;else{goto _TL1E9;}_TL1E9: _T3D= p;_T3E= (int)_T3D;if(_T3E==6)goto _TL1E8;else{goto _TL1E6;}
_TL1E8:{struct _tuple13 _T65=Cyc_CfFlowInfo_unname_rval(r1);struct Cyc_List_List*_T66;void*_T67;_T67= _T65.f0;_T66= _T65.f1;{void*r1=_T67;struct Cyc_List_List*r1n=_T66;
struct _tuple13 _T68=Cyc_CfFlowInfo_unname_rval(r2);struct Cyc_List_List*_T69;void*_T6A;_T6A= _T68.f0;_T69= _T68.f1;{void*r2=_T6A;struct Cyc_List_List*r2n=_T69;{struct _tuple0 _T6B;
_T6B.f0= r1;_T6B.f1= r2;_T3F= _T6B;}{struct _tuple0 _T6B=_T3F;enum Cyc_CfFlowInfo_InitLevel _T6C;_T40= _T6B.f0;_T41= (int*)_T40;_T42= *_T41;switch(_T42){case 2: _T43= _T6B.f1;_T44= (int*)_T43;_T45= *_T44;if(_T45!=0)goto _TL1EB;_T46= _T6B.f0;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T6D=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T46;_T6C= _T6D->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T6C;
# 1915
struct _tuple19 _T6D=Cyc_NewControlFlow_splitzero(env,inflow,f,e1,il,r1n);union Cyc_CfFlowInfo_FlowInfo _T6E;union Cyc_CfFlowInfo_FlowInfo _T6F;_T6F= _T6D.f0;_T6E= _T6D.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T6F;union Cyc_CfFlowInfo_FlowInfo f2=_T6E;_T47= p;_T48= (int)_T47;switch(_T48){case Cyc_Absyn_Eq:
# 1918
 ft= f2;
ff= f1;goto _LL25;case Cyc_Absyn_Neq:
# 1922
 ft= f1;
ff= f2;goto _LL25;default: _T49= 
# 1926
_tag_fat("anal_test, zero-split",sizeof(char),22U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T49,_T4A);}_LL25: goto _LL11;}}_TL1EB: goto _LL20;case 0: _T4B= _T6B.f1;_T4C= (int*)_T4B;_T4D= *_T4C;switch(_T4D){case 2: _T4E= _T6B.f1;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T6D=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T4E;_T6C= _T6D->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T6C;
# 1930
struct _tuple19 _T6D=Cyc_NewControlFlow_splitzero(env,f2,f,e2,il,r2n);union Cyc_CfFlowInfo_FlowInfo _T6E;union Cyc_CfFlowInfo_FlowInfo _T6F;_T6F= _T6D.f0;_T6E= _T6D.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T6F;union Cyc_CfFlowInfo_FlowInfo f2=_T6E;_T4F= p;_T50= (int)_T4F;switch(_T50){case Cyc_Absyn_Eq:
# 1933
 ft= f2;
ff= f1;goto _LL2F;case Cyc_Absyn_Neq:
# 1937
 ft= f1;
ff= f2;goto _LL2F;default: _T51= 
# 1941
_tag_fat("anal_test, zero-split",sizeof(char),22U);_T52= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T51,_T52);}_LL2F: goto _LL11;}}case 0: _T53= p;_T54= (int)_T53;
# 1945
if(_T54!=5)goto _TL1F0;
ff= Cyc_CfFlowInfo_BottomFL();goto _TL1F1;
# 1948
_TL1F0: ft= Cyc_CfFlowInfo_BottomFL();_TL1F1: goto _LL11;case 1: goto _LL1B;case 4: _LL1B: goto _LL1D;default: goto _LL20;};case 1: _T55= _T6B.f1;_T56= (int*)_T55;_T57= *_T56;if(_T57!=0)goto _TL1F2;_LL1D: goto _LL1F;_TL1F2: goto _LL20;case 4: _T58= _T6B.f1;_T59= (int*)_T58;_T5A= *_T59;if(_T5A!=0)goto _TL1F4;_LL1F: _T5B= p;_T5C= (int)_T5B;
# 1957
if(_T5C!=6)goto _TL1F6;
ff= Cyc_CfFlowInfo_BottomFL();goto _TL1F7;
# 1960
_TL1F6: ft= Cyc_CfFlowInfo_BottomFL();_TL1F7: goto _LL11;_TL1F4: goto _LL20;default: _LL20: goto _LL11;}_LL11:;}}}}goto _TL1E7;_TL1E6: _TL1E7:{struct _tuple19 _T65;
# 1967
_T65.f0= ft;_T65.f1= ff;_T5D= _T65;}return _T5D;}}}};}}}}}}
# 1973
static struct _tuple19 Cyc_NewControlFlow_anal_test(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Exp*e){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct _tuple19 _T4;struct _tuple19 _T5;struct _tuple19 _T6;struct Cyc_NewControlFlow_AnalEnv*_T7;_Bool _T8;union Cyc_CfFlowInfo_FlowInfo _T9;struct Cyc_Absyn_Exp*_TA;_Bool _TB;struct _tuple19 _TC;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TD;enum Cyc_Absyn_Primop _TE;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple19 _T17;struct _tuple19 _T18;struct Cyc_NewControlFlow_AnalEnv*_T19;_Bool _T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct Cyc_Absyn_Exp*_T1C;_Bool _T1D;union Cyc_CfFlowInfo_FlowInfo _T1E;struct _union_FlowInfo_BottomFL _T1F;unsigned _T20;struct _tuple19 _T21;union Cyc_CfFlowInfo_FlowInfo _T22;struct _union_FlowInfo_ReachableFL _T23;void*_T24;int*_T25;unsigned _T26;void*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct _tuple19 _T2A;struct _tuple19 _T2B;void*_T2C;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T2D;enum Cyc_CfFlowInfo_InitLevel _T2E;void*_T2F;struct _tuple19 _T30;void*_T31;struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*_T32;enum Cyc_CfFlowInfo_InitLevel _T33;struct _tuple19 _T34;struct Cyc_NewControlFlow_AnalEnv*_T35;struct Cyc_CfFlowInfo_FlowEnv*_T36;struct Cyc_Absyn_Exp*_T37;unsigned _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _tuple19 _T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= e;{
# 1976
void*_T3E=_T1->r;struct Cyc_List_List*_T3F;enum Cyc_Absyn_Primop _T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Exp*_T43;_T2= (int*)_T3E;_T3= *_T2;switch(_T3){case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T3E;_T43= _T44->f1;_T42= _T44->f2;_T41= _T44->f3;}{struct Cyc_Absyn_Exp*e1=_T43;struct Cyc_Absyn_Exp*e2=_T42;struct Cyc_Absyn_Exp*e3=_T41;
# 1978
struct _tuple19 _T44=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T45;union Cyc_CfFlowInfo_FlowInfo _T46;_T46= _T44.f0;_T45= _T44.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T46;union Cyc_CfFlowInfo_FlowInfo f1f=_T45;
struct _tuple19 _T47=Cyc_NewControlFlow_anal_test(env,f1t,e2);union Cyc_CfFlowInfo_FlowInfo _T48;union Cyc_CfFlowInfo_FlowInfo _T49;_T49= _T47.f0;_T48= _T47.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T49;union Cyc_CfFlowInfo_FlowInfo f2f=_T48;
struct _tuple19 _T4A=Cyc_NewControlFlow_anal_test(env,f1f,e3);union Cyc_CfFlowInfo_FlowInfo _T4B;union Cyc_CfFlowInfo_FlowInfo _T4C;_T4C= _T4A.f0;_T4B= _T4A.f1;{union Cyc_CfFlowInfo_FlowInfo f3t=_T4C;union Cyc_CfFlowInfo_FlowInfo f3f=_T4B;{struct _tuple19 _T4D;
({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f2t,f3t))_T4E=Cyc_CfFlowInfo_join_flow(fenv,f2t,f3t);_T4D.f0= _T4E;});({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f2f,f3f))_T4E=Cyc_CfFlowInfo_join_flow(fenv,f2f,f3f);_T4D.f1= _T4E;});_T4= _T4D;}return _T4;}}}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T3E;_T43= _T44->f1;_T42= _T44->f2;}{struct Cyc_Absyn_Exp*e1=_T43;struct Cyc_Absyn_Exp*e2=_T42;
# 1983
struct _tuple19 _T44=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T45;union Cyc_CfFlowInfo_FlowInfo _T46;_T46= _T44.f0;_T45= _T44.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T46;union Cyc_CfFlowInfo_FlowInfo f1f=_T45;
struct _tuple19 _T47=Cyc_NewControlFlow_anal_test(env,f1t,e2);union Cyc_CfFlowInfo_FlowInfo _T48;union Cyc_CfFlowInfo_FlowInfo _T49;_T49= _T47.f0;_T48= _T47.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T49;union Cyc_CfFlowInfo_FlowInfo f2f=_T48;{struct _tuple19 _T4A;
_T4A.f0= f2t;({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f1f,f2f))_T4B=Cyc_CfFlowInfo_join_flow(fenv,f1f,f2f);_T4A.f1= _T4B;});_T5= _T4A;}return _T5;}}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T3E;_T43= _T44->f1;_T42= _T44->f2;}{struct Cyc_Absyn_Exp*e1=_T43;struct Cyc_Absyn_Exp*e2=_T42;
# 1987
struct _tuple19 _T44=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T45;union Cyc_CfFlowInfo_FlowInfo _T46;_T46= _T44.f0;_T45= _T44.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T46;union Cyc_CfFlowInfo_FlowInfo f1f=_T45;
struct _tuple19 _T47=Cyc_NewControlFlow_anal_test(env,f1f,e2);union Cyc_CfFlowInfo_FlowInfo _T48;union Cyc_CfFlowInfo_FlowInfo _T49;_T49= _T47.f0;_T48= _T47.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T49;union Cyc_CfFlowInfo_FlowInfo f2f=_T48;{struct _tuple19 _T4A;
({__typeof__(Cyc_CfFlowInfo_join_flow(fenv,f1t,f2t))_T4B=Cyc_CfFlowInfo_join_flow(fenv,f1t,f2t);_T4A.f0= _T4B;});_T4A.f1= f2f;_T6= _T4A;}return _T6;}}}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3E;_T43= _T44->f1;_T42= _T44->f2;}{struct Cyc_Absyn_Exp*e1=_T43;struct Cyc_Absyn_Exp*e2=_T42;_T7= env;_T8= (_Bool)0;_T9= inflow;_TA= e1;_TB= (_Bool)0;{
# 1991
struct _tuple14 _T44=Cyc_NewControlFlow_anal_Rexp(_T7,_T8,_T9,_TA,_TB);void*_T45;union Cyc_CfFlowInfo_FlowInfo _T46;_T46= _T44.f0;_T45= _T44.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T46;void*r=_T45;_TC= 
Cyc_NewControlFlow_anal_test(env,f,e2);return _TC;}}}case 3: _TD= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3E;_TE= _TD->f1;if(_TE!=Cyc_Absyn_Not)goto _TL1F9;_TF= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3E;_T10= _TF->f2;if(_T10==0)goto _TL1FB;_T11= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3E;_T12= _T11->f2;_T13= (struct Cyc_List_List*)_T12;_T14= _T13->tl;if(_T14!=0)goto _TL1FD;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3E;_T15= _T44->f2;{struct Cyc_List_List _T45=*_T15;_T16= _T45.hd;_T43= (struct Cyc_Absyn_Exp*)_T16;}}{struct Cyc_Absyn_Exp*e1=_T43;
# 1994
struct _tuple19 _T44=Cyc_NewControlFlow_anal_test(env,inflow,e1);union Cyc_CfFlowInfo_FlowInfo _T45;union Cyc_CfFlowInfo_FlowInfo _T46;_T46= _T44.f0;_T45= _T44.f1;{union Cyc_CfFlowInfo_FlowInfo f1=_T46;union Cyc_CfFlowInfo_FlowInfo f2=_T45;{struct _tuple19 _T47;
_T47.f0= f2;_T47.f1= f1;_T17= _T47;}return _T17;}}_TL1FD: goto _LLB;_TL1FB: goto _LLB;_TL1F9: _LLB:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T3E;_T40= _T44->f1;_T3F= _T44->f2;}{enum Cyc_Absyn_Primop p=_T40;struct Cyc_List_List*es=_T3F;_T18= 
# 1997
Cyc_NewControlFlow_anal_primop_test(env,inflow,p,es);return _T18;}default: _T19= env;_T1A= (_Bool)0;_T1B= inflow;_T1C= e;_T1D= (_Bool)0;{
# 2001
struct _tuple14 _T44=Cyc_NewControlFlow_anal_Rexp(_T19,_T1A,_T1B,_T1C,_T1D);void*_T45;union Cyc_CfFlowInfo_FlowInfo _T46;_T46= _T44.f0;_T45= _T44.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T46;void*r=_T45;struct Cyc_Dict_Dict _T47;_T1E= f;_T1F= _T1E.BottomFL;_T20= _T1F.tag;if(_T20!=1)goto _TL1FF;{struct _tuple19 _T48;
# 2004
_T48.f0= f;_T48.f1= f;_T21= _T48;}return _T21;_TL1FF: _T22= f;_T23= _T22.ReachableFL;_T47= _T23.val;{struct Cyc_Dict_Dict d=_T47;
# 2006
struct _tuple13 _T48=Cyc_CfFlowInfo_unname_rval(r);struct Cyc_List_List*_T49;void*_T4A;_T4A= _T48.f0;_T49= _T48.f1;{void*r=_T4A;struct Cyc_List_List*names=_T49;enum Cyc_CfFlowInfo_InitLevel _T4B;void*_T4C;struct Cyc_Absyn_Vardecl*_T4D;_T24= r;_T25= (int*)_T24;_T26= *_T25;switch(_T26){case 8: _T27= r;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T4E=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T27;_T4D= _T4E->f1;_T4C= _T4E->f2;}{struct Cyc_Absyn_Vardecl*n=_T4D;void*r2=_T4C;_T28= 
# 2009
_tag_fat("anal_test: bad namedlocation",sizeof(char),29U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T28,_T29);}case 0:{struct _tuple19 _T4E;
# 2011
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4F=Cyc_CfFlowInfo_BottomFL();_T4E.f0= _T4F;});_T4E.f1= f;_T2A= _T4E;}return _T2A;case 1: goto _LL3D;case 5: _LL3D: goto _LL3F;case 4: _LL3F:{struct _tuple19 _T4E;
# 2015
_T4E.f0= f;({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4F=Cyc_CfFlowInfo_BottomFL();_T4E.f1= _T4F;});_T2B= _T4E;}return _T2B;case 2: _T2C= r;_T2D= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T2C;_T2E= _T2D->f1;if(_T2E!=Cyc_CfFlowInfo_NoneIL)goto _TL202;goto _LL43;_TL202: _T2F= r;{struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T4E=(struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T2F;_T4B= _T4E->f1;}{enum Cyc_CfFlowInfo_InitLevel il=_T4B;_T30= 
# 2022
Cyc_NewControlFlow_splitzero(env,inflow,f,e,il,names);return _T30;}case 3: _T31= r;_T32= (struct Cyc_CfFlowInfo_Esc_CfFlowInfo_AbsRVal_struct*)_T31;_T33= _T32->f1;if(_T33!=Cyc_CfFlowInfo_NoneIL)goto _TL204;_LL43: goto _LL45;_TL204:{struct _tuple19 _T4E;
# 2024
_T4E.f0= f;_T4E.f1= f;_T34= _T4E;}return _T34;case 7: _LL45: _T35= env;_T36= _T35->fenv;_T37= e;_T38= _T37->loc;_T39= 
# 2019
_tag_fat("expression may not be initialized",sizeof(char),34U);_T3A= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T36,_T38,_T39,_T3A);{struct _tuple19 _T4E;
({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4F=Cyc_CfFlowInfo_BottomFL();_T4E.f0= _T4F;});({__typeof__(Cyc_CfFlowInfo_BottomFL())_T4F=Cyc_CfFlowInfo_BottomFL();_T4E.f1= _T4F;});_T3B= _T4E;}return _T3B;default: _T3C= 
# 2026
_tag_fat("anal_test",sizeof(char),10U);_T3D= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3C,_T3D);};}};}}};}}}struct _tuple27{unsigned f0;struct Cyc_NewControlFlow_AnalEnv*f1;struct Cyc_Dict_Dict f2;};
# 2032
static void Cyc_NewControlFlow_check_for_unused_unique(struct _tuple27*ckenv,void*root,void*rval){struct _tuple27*_T0;struct _tuple27 _T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_CfFlowInfo_FlowEnv*_T3;struct _tuple27*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Session_Session*_T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;_Bool _TE;void*_TF;int*_T10;unsigned _T11;void*_T12;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T13;enum Cyc_CfFlowInfo_InitLevel _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_Absyn_Vardecl*_T16;struct _tuple2*_T17;struct Cyc_Session_Session*_T18;struct Cyc_Warn_Context*_T19;unsigned _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;_T0= ckenv;_T1= *_T0;_T2= _T1.f1;_T3= _T2->fenv;{
# 2034
struct Cyc_Session_Session*sess=_T3->sess;struct Cyc_Dict_Dict _T1D;struct Cyc_NewControlFlow_AnalEnv*_T1E;unsigned _T1F;_T4= ckenv;{struct _tuple27 _T20=*_T4;_T1F= _T20.f0;_T1E= _T20.f1;_T1D= _T20.f2;}{unsigned loc=_T1F;struct Cyc_NewControlFlow_AnalEnv*env=_T1E;struct Cyc_Dict_Dict fd=_T1D;struct Cyc_Absyn_Vardecl*_T20;_T5= root;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL206;_T8= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T21=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T8;_T20= _T21->f1;}{struct Cyc_Absyn_Vardecl*vd=_T20;_T9= sess;_TA= env;_TB= _TA->aquals_bounds;_TC= vd;_TD= _TC->type;_TE= 
# 2038
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T9,_TB,_TD);if(!_TE)goto _TL208;{
struct _tuple13 _T21=Cyc_CfFlowInfo_unname_rval(rval);void*_T22;_T22= _T21.f0;{void*rval=_T22;_TF= rval;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 7: goto _LLF;case 0: _LLF: goto _LL11;case 2: _T12= rval;_T13= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T12;_T14= _T13->f1;if(_T14!=Cyc_CfFlowInfo_NoneIL)goto _TL20B;_LL11: goto _LLB;_TL20B: goto _LL12;default: _LL12:{struct Cyc_String_pa_PrintArg_struct _T23;_T23.tag= 0;_T16= vd;_T17= _T16->name;
# 2048
({__typeof__(Cyc_Absynpp_qvar2string(_T17))_T24=Cyc_Absynpp_qvar2string(_T17);_T23.f1= _T24;});_T15= _T23;}{struct Cyc_String_pa_PrintArg_struct _T23=_T15;void*_T24[1];_T24[0]= & _T23;_T18= sess;_T19= _T18->diag;_T1A= loc;_T1B= 
# 2047
_tag_fat("unique pointers reachable from %s may become unreachable",sizeof(char),57U);_T1C= _tag_fat(_T24,sizeof(void*),1);Cyc_Warn_warning(_T19,9U,_T1A,_T1B,_T1C);}goto _LLB;}_LLB:;}}goto _TL209;_TL208: _TL209: goto _LL3;}_TL206: goto _LL3;_LL3:;}}}struct _tuple27;static void Cyc_NewControlFlow_check_for_unused_unique(struct _tuple27*,void*,void*);static void Cyc_NewControlFlow_check_for_unused_unique__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_NewControlFlow_check_for_unused_unique((struct _tuple27*)a0,a1,a2);}static const struct _CycFn Cyc_NewControlFlow_check_for_unused_unique__fn={(void(*)(void))Cyc_NewControlFlow_check_for_unused_unique__entry,(void(*)(void))Cyc_NewControlFlow_check_for_unused_unique};
# 2058
static void Cyc_NewControlFlow_check_init_params(unsigned loc,struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo flow){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct _union_FlowInfo_ReachableFL _T4;struct Cyc_NewControlFlow_AnalEnv*_T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_CfFlowInfo_FlowEnv*_T7;struct Cyc_Dict_Dict _T8;struct Cyc_Dict_Dict _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_CfFlowInfo_Place*_TC;void*_TD;enum Cyc_CfFlowInfo_InitLevel _TE;int _TF;struct Cyc_NewControlFlow_AnalEnv*_T10;struct Cyc_CfFlowInfo_FlowEnv*_T11;unsigned _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;_Bool _T16;struct _tuple27 _T17;const struct _CycFn*_T18;struct _tuple27*_T19;struct _tuple27*_T1A;void*_T1B;struct Cyc_Dict_Dict _T1C;struct Cyc_Dict_Dict _T1D;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL20D;goto _LL0;_TL20D: _T3= flow;_T4= _T3.ReachableFL;_T1D= _T4.val;{struct Cyc_Dict_Dict d=_T1D;_T5= env;{
# 2063
struct Cyc_List_List*inits=_T5->param_roots;_TL212: if(inits!=0)goto _TL210;else{goto _TL211;}
_TL210: _T6= env;_T7= _T6->fenv;_T8= d;_T9= d;_TA= inits;_TB= _TA->hd;_TC= (struct Cyc_CfFlowInfo_Place*)_TB;_TD= Cyc_CfFlowInfo_lookup_place(_T9,_TC);_TE= Cyc_CfFlowInfo_initlevel(_T7,_T8,_TD);_TF= (int)_TE;if(_TF==1)goto _TL213;_T10= env;_T11= _T10->fenv;_T12= loc;_T13= 
# 2067
_tag_fat("function may not initialize all the parameters with attribute 'initializes'",sizeof(char),76U);_T14= _tag_fat(0U,sizeof(void*),0);
# 2065
Cyc_CfFlowInfo_aerr(_T11,_T12,_T13,_T14);goto _TL214;_TL213: _TL214: _T15= inits;
# 2063
inits= _T15->tl;goto _TL212;_TL211:;}_T16= 
# 2068
Cyc_Warn_enabled(9U);if(!_T16)goto _TL215;{struct _tuple27 _T1E;
_T1E.f0= loc;_T1E.f1= env;_T1E.f2= d;_T17= _T1E;}{struct _tuple27 check_env=_T17;_T18= & Cyc_NewControlFlow_check_for_unused_unique__fn;_T19= & check_env;_T1A= (struct _tuple27*)_T19;_T1B= (void*)_T1A;_T1C= d;
Cyc_Dict_iter_c(_T18,_T1B,_T1C);}goto _TL216;_TL215: _TL216: goto _LL0;}_LL0:;}
# 2080
static struct _tuple1 Cyc_NewControlFlow_get_unconsume_pat_vars(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_List_List*vds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;_Bool _T7;_Bool _T8;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T9;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TA;struct Cyc_Absyn_Vardecl**_TB;struct Cyc_CfFlowInfo_Place*_TC;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TD;struct Cyc_CfFlowInfo_Place*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct _tuple1 _T12;
# 2082
struct Cyc_List_List*roots=0;
struct Cyc_List_List*es=0;{
# 2085
struct Cyc_List_List*x=vds;_TL21A: if(x!=0)goto _TL218;else{goto _TL219;}
_TL218: _T0= x;_T1= _T0->hd;{struct _tuple24*_T13=(struct _tuple24*)_T1;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Vardecl**_T15;{struct _tuple24 _T16=*_T13;_T15= _T16.f0;_T14= _T16.f1;}{struct Cyc_Absyn_Vardecl**vopt=_T15;struct Cyc_Absyn_Exp*eopt=_T14;
if(vopt==0)goto _TL21B;if(eopt==0)goto _TL21B;_T2= env;_T3= _T2->aquals_bounds;_T4= eopt;_T5= _T4->topt;_T6= 
_check_null(_T5);_T7= (_Bool)0;_T8= Cyc_Tcutil_is_noalias_pointer(_T3,_T6,_T7);
# 2087
if(!_T8)goto _TL21B;{
# 2089
struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T9= root;_T9->tag= 0;_TA= root;_TB= vopt;_TA->f1= *_TB;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_TC= rp;_TD= root;_TC->root= (void*)_TD;_TE= rp;_TE->path= 0;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));
_T16->hd= rp;_T16->tl= roots;_TF= (struct Cyc_List_List*)_T16;}roots= _TF;{struct Cyc_List_List*_T16=_cycalloc(sizeof(struct Cyc_List_List));
_T16->hd= eopt;_T16->tl= es;_T10= (struct Cyc_List_List*)_T16;}es= _T10;}}goto _TL21C;_TL21B: _TL21C:;}}_T11= x;
# 2085
x= _T11->tl;goto _TL21A;_TL219:;}{struct _tuple1 _T13;
# 2095
_T13.f0= roots;_T13.f1= es;_T12= _T13;}return _T12;}struct _tuple28{_Bool f0;void*f1;};
# 2101
static struct _tuple28 Cyc_NewControlFlow_noconsume_place_ok(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_CfFlowInfo_Place*place,_Bool do_unconsume,struct Cyc_Absyn_Vardecl*vd,union Cyc_CfFlowInfo_FlowInfo flow,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct _union_FlowInfo_ReachableFL _T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_NewControlFlow_AnalEnv*_TB;struct Cyc_CfFlowInfo_FlowEnv*_TC;struct Cyc_Session_Session*_TD;struct Cyc_NewControlFlow_AnalEnv*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Vardecl*_T10;void*_T11;_Bool _T12;struct Cyc_Absyn_Exp*_T13;int _T14;void*_T15;_Bool*_T16;_Bool _T17;_Bool _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_Absyn_Vardecl*_T1A;struct _tuple2*_T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_CfFlowInfo_FlowEnv*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;struct Cyc_CfFlowInfo_FlowEnv*_T22;struct Cyc_Dict_Dict _T23;void*_T24;enum Cyc_CfFlowInfo_InitLevel _T25;int _T26;_Bool _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc_Absyn_Vardecl*_T29;struct _tuple2*_T2A;struct Cyc_NewControlFlow_AnalEnv*_T2B;struct Cyc_CfFlowInfo_FlowEnv*_T2C;unsigned _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_NewControlFlow_AnalEnv*_T30;struct Cyc_CfFlowInfo_FlowEnv*_T31;struct Cyc_Session_Session*_T32;struct Cyc_NewControlFlow_AnalEnv*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Vardecl*_T35;void*_T36;_Bool _T37;_Bool _T38;struct Cyc_String_pa_PrintArg_struct _T39;struct Cyc_Absyn_Vardecl*_T3A;struct _tuple2*_T3B;struct Cyc_NewControlFlow_AnalEnv*_T3C;struct Cyc_CfFlowInfo_FlowEnv*_T3D;unsigned _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct _tuple28 _T41;struct Cyc_Dict_Dict _T42;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL21D;_T3= 
# 2105
_tag_fat("noconsume_place_ok: flow became Bottom!",sizeof(char),40U);_T4= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3,_T4);goto _TL21E;_TL21D: _T5= flow;_T6= _T5.ReachableFL;_T42= _T6.val;{struct Cyc_Dict_Dict d=_T42;
# 2112
struct Cyc_Absyn_Exp*bogus_exp=Cyc_Absyn_uint_exp(1U,0U);
_Bool bogus_bool=(_Bool)0;
int bogus_int=1;
void*curr_rval=Cyc_CfFlowInfo_lookup_place(d,place);
void*rval=curr_rval;
# 2124
_Bool varok=(_Bool)0;{void*_T43;struct Cyc_Absyn_Vardecl*_T44;_T7= curr_rval;_T8= (int*)_T7;_T9= *_T8;if(_T9!=8)goto _TL21F;_TA= curr_rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T45=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_TA;_T44= _T45->f1;_T43= _T45->f2;}{struct Cyc_Absyn_Vardecl*n=_T44;void*r=_T43;
# 2127
if(vd!=n)goto _TL221;
rval= r;_TB= env;_TC= _TB->fenv;_TD= _TC->sess;_TE= env;_TF= _TE->aquals_bounds;_T10= vd;_T11= _T10->type;_T12= 
# 2130
Cyc_Tcutil_is_noalias_pointer_or_aggr(_TD,_TF,_T11);if(!_T12)goto _TL223;_T13= bogus_exp;_T14= bogus_int;_T15= rval;_T16= & bogus_bool;_T17= 
# 2132
Cyc_CfFlowInfo_is_unique_consumed(_T13,_T14,_T15,_T16);if(!_T17)goto _TL225;_T18= do_unconsume;
if(_T18)goto _TL227;else{goto _TL229;}
_TL229:{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;_T1A= vd;_T1B= _T1A->name;
# 2137
({__typeof__(Cyc_Absynpp_qvar2string(_T1B))_T46=Cyc_Absynpp_qvar2string(_T1B);_T45.f1= _T46;});_T19= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T19;void*_T46[1];_T46[0]= & _T45;_T1C= env;_T1D= _T1C->fenv;_T1E= loc;_T1F= 
# 2136
_tag_fat("function consumes parameter %s which is does not have the 'consume' attribute",sizeof(char),78U);_T20= _tag_fat(_T46,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T1D,_T1E,_T1F,_T20);}goto _TL228;_TL227: _TL228: goto _TL226;
# 2140
_TL225: _T21= env;_T22= _T21->fenv;_T23= d;_T24= rval;_T25= Cyc_CfFlowInfo_initlevel(_T22,_T23,_T24);_T26= (int)_T25;if(_T26==1)goto _TL22A;_T27= do_unconsume;if(_T27)goto _TL22A;else{goto _TL22C;}
_TL22C:{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;_T29= vd;_T2A= _T29->name;
# 2144
({__typeof__(Cyc_Absynpp_qvar2string(_T2A))_T46=Cyc_Absynpp_qvar2string(_T2A);_T45.f1= _T46;});_T28= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T28;void*_T46[1];_T46[0]= & _T45;_T2B= env;_T2C= _T2B->fenv;_T2D= loc;_T2E= 
# 2143
_tag_fat("function consumes value pointed to by parameter %s, which does not have the 'consume' attribute",sizeof(char),96U);_T2F= _tag_fat(_T46,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T2C,_T2D,_T2E,_T2F);}goto _TL22B;
# 2147
_TL22A: varok= (_Bool)1;_TL22B: _TL226: goto _TL224;
# 2151
_TL223: varok= (_Bool)1;_TL224: goto _TL222;
# 2155
_TL221: goto _LL9;_TL222: goto _LL5;}_TL21F: _LL9: _T30= env;_T31= _T30->fenv;_T32= _T31->sess;_T33= env;_T34= _T33->aquals_bounds;_T35= vd;_T36= _T35->type;_T37= 
# 2159
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T32,_T34,_T36);if(_T37)goto _TL22D;else{goto _TL22F;}
_TL22F: varok= (_Bool)1;goto _TL22E;
_TL22D: _T38= do_unconsume;if(_T38)goto _TL230;else{goto _TL232;}
_TL232:{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;_T3A= vd;_T3B= _T3A->name;
# 2165
({__typeof__(Cyc_Absynpp_qvar2string(_T3B))_T46=Cyc_Absynpp_qvar2string(_T3B);_T45.f1= _T46;});_T39= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T39;void*_T46[1];_T46[0]= & _T45;_T3C= env;_T3D= _T3C->fenv;_T3E= loc;_T3F= 
# 2164
_tag_fat("function parameter %s without 'consume' attribute no longer set to its original value",sizeof(char),86U);_T40= _tag_fat(_T46,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T3D,_T3E,_T3F,_T40);}goto _TL231;_TL230: _TL231: _TL22E: goto _LL5;_LL5:;}{struct _tuple28 _T43;
# 2172
_T43.f0= varok;_T43.f1= rval;_T41= _T43;}return _T41;}_TL21E:;}
# 2178
static struct Cyc_Absyn_Vardecl*Cyc_NewControlFlow_get_vd_from_place(struct Cyc_CfFlowInfo_Place*p){struct Cyc_CfFlowInfo_Place*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;void*_TB;_T0= p;{struct Cyc_CfFlowInfo_Place _TC=*_T0;_TB= _TC.root;_TA= _TC.path;}{void*root=_TB;struct Cyc_List_List*fs=_TA;
# 2181
if(fs==0)goto _TL233;_T1= 
_tag_fat("unconsume_params: param to unconsume is non-variable",sizeof(char),53U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1,_T2);goto _TL234;_TL233: _TL234: {
struct Cyc_Absyn_Vardecl*vd;struct Cyc_Absyn_Vardecl*_TC;_T3= root;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL235;_T6= root;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TD=(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T6;_TC= _TD->f1;}{struct Cyc_Absyn_Vardecl*vd=_TC;_T7= vd;
# 2186
return _T7;}_TL235: _T8= 
# 2188
_tag_fat("unconsume_params: root is not a varroot",sizeof(char),40U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T8,_T9);;}}}
# 2200
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_exp(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Exp*unconsume_exp,struct Cyc_Absyn_Vardecl*vd,_Bool varok,void*ropt,union Cyc_CfFlowInfo_FlowInfo flow,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;union Cyc_CfFlowInfo_FlowInfo _T4;struct _union_FlowInfo_ReachableFL _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;union Cyc_CfFlowInfo_FlowInfo _T7;_Bool _T8;_Bool _T9;struct Cyc_Absyn_Exp*_TA;union Cyc_CfFlowInfo_AbsLVal _TB;struct _union_AbsLVal_PlaceL _TC;unsigned _TD;union Cyc_CfFlowInfo_AbsLVal _TE;struct _union_AbsLVal_PlaceL _TF;void*_T10;int*_T11;int _T12;void*_T13;_Bool _T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_CfFlowInfo_FlowEnv*_T16;void*_T17;struct Cyc_NewControlFlow_AnalEnv*_T18;struct Cyc_CfFlowInfo_FlowEnv*_T19;struct _tuple14 _T1A;struct _tuple14 _T1B;union Cyc_CfFlowInfo_FlowInfo _T1C;struct _union_FlowInfo_ReachableFL _T1D;unsigned _T1E;union Cyc_CfFlowInfo_FlowInfo _T1F;struct _union_FlowInfo_ReachableFL _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;struct Cyc_CfFlowInfo_FlowEnv*_T22;unsigned _T23;struct Cyc_Dict_Dict _T24;struct Cyc_CfFlowInfo_Place*_T25;void*_T26;struct Cyc_Dict_Dict _T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_NewControlFlow_AnalEnv*_T2A;struct Cyc_CfFlowInfo_FlowEnv*_T2B;struct Cyc_Session_Session*_T2C;struct Cyc_NewControlFlow_AnalEnv*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Vardecl*_T2F;void*_T30;_Bool _T31;struct Cyc_String_pa_PrintArg_struct _T32;struct Cyc_NewControlFlow_AnalEnv*_T33;struct Cyc_CfFlowInfo_FlowEnv*_T34;unsigned _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;union Cyc_CfFlowInfo_FlowInfo _T38;{struct Cyc_Dict_Dict _T39;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL237;_T3= flow;
# 2204
return _T3;_TL237: _T4= flow;_T5= _T4.ReachableFL;_T39= _T5.val;{struct Cyc_Dict_Dict d=_T39;_T6= env;_T7= flow;_T8= (_Bool)0;_T9= (_Bool)1;_TA= unconsume_exp;{
# 2210
struct _tuple18 _T3A=Cyc_NewControlFlow_anal_Lexp(_T6,_T7,_T8,_T9,_TA);union Cyc_CfFlowInfo_AbsLVal _T3B;union Cyc_CfFlowInfo_FlowInfo _T3C;_T3C= _T3A.f0;_T3B= _T3A.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T3C;union Cyc_CfFlowInfo_AbsLVal lval=_T3B;{struct Cyc_CfFlowInfo_Place*_T3D;_TB= lval;_TC= _TB.PlaceL;_TD= _TC.tag;if(_TD!=1)goto _TL239;_TE= lval;_TF= _TE.PlaceL;_T3D= _TF.val;{struct Cyc_CfFlowInfo_Place*p=_T3D;
# 2217
void*old_rval=Cyc_CfFlowInfo_lookup_place(d,p);{void*_T3E;struct Cyc_Absyn_Vardecl*_T3F;_T10= old_rval;_T11= (int*)_T10;_T12= *_T11;if(_T12!=8)goto _TL23B;_T13= old_rval;{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T40=(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T13;_T3F= _T40->f1;_T3E= _T40->f2;}{struct Cyc_Absyn_Vardecl*old_vd=_T3F;void*r=_T3E;
# 2223
void*new_rval;
if(old_vd!=vd)goto _TL23D;_T14= varok;
# 2227
if(!_T14)goto _TL23F;_T15= env;_T16= _T15->fenv;_T17= r;
# 2229
old_rval= Cyc_CfFlowInfo_make_unique_unconsumed(_T16,_T17);
# 2234
if(ropt==0)goto _TL241;_T18= env;_T19= _T18->fenv;{struct _tuple14 _T40;
# 2241
_T40.f0= f;_T40.f1= old_rval;_T1A= _T40;}{struct _tuple14 _T40;_T40.f0= f;_T40.f1= ropt;_T1B= _T40;}{
# 2240
struct _tuple14 _T40=
Cyc_CfFlowInfo_join_flow_and_rval(_T19,_T1A,_T1B);void*_T41;union Cyc_CfFlowInfo_FlowInfo _T42;_T42= _T40.f0;_T41= _T40.f1;{union Cyc_CfFlowInfo_FlowInfo f2=_T42;void*new_rval2=_T41;
f= f2;
new_rval= new_rval2;}}goto _TL242;
# 2248
_TL241: new_rval= old_rval;_TL242: goto _TL240;
# 2251
_TL23F: new_rval= r;_TL240:{struct Cyc_Dict_Dict _T40;_T1C= f;_T1D= _T1C.ReachableFL;_T1E= _T1D.tag;if(_T1E!=2)goto _TL243;_T1F= f;_T20= _T1F.ReachableFL;_T40= _T20.val;{struct Cyc_Dict_Dict d2=_T40;_T21= env;_T22= _T21->fenv;_T23= loc;_T24= d2;_T25= p;_T26= new_rval;_T27= 
# 2255
Cyc_CfFlowInfo_assign_place(_T22,_T23,_T24,_T25,_T26);flow= Cyc_CfFlowInfo_ReachableFL(_T27);goto _LL15;}_TL243: _T28= 
# 2261
_tag_fat("unconsume_params: joined flow became bot!",sizeof(char),42U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T28,_T29);_LL15:;}goto _LLD;
# 2265
_TL23D: goto _LL11;goto _LLD;}_TL23B: _LL11:
# 2272
 if(ropt==0)goto _TL245;_T2A= env;_T2B= _T2A->fenv;_T2C= _T2B->sess;_T2D= env;_T2E= _T2D->aquals_bounds;_T2F= vd;_T30= _T2F->type;_T31= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T2C,_T2E,_T30);if(_T31)goto _TL245;else{goto _TL247;}
# 2274
_TL247:{struct Cyc_String_pa_PrintArg_struct _T40;_T40.tag= 0;
({__typeof__(Cyc_Absynpp_exp2string(unconsume_exp))_T41=Cyc_Absynpp_exp2string(unconsume_exp);_T40.f1= _T41;});_T32= _T40;}{struct Cyc_String_pa_PrintArg_struct _T40=_T32;void*_T41[1];_T41[0]= & _T40;_T33= env;_T34= _T33->fenv;_T35= loc;_T36= 
# 2274
_tag_fat("aliased expression %s was overwritten",sizeof(char),38U);_T37= _tag_fat(_T41,sizeof(void*),1);Cyc_CfFlowInfo_aerr(_T34,_T35,_T36,_T37);}goto _TL246;_TL245: _TL246: goto _LLD;_LLD:;}goto _LL8;}_TL239: goto _LL8;_LL8:;}goto _LL0;}}}_LL0:;}_T38= flow;
# 2310 "cyclone/library/compiler/new_control_flow.cyc"
return _T38;}
# 2323
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_params(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_List_List*consumed_vals,struct Cyc_List_List*unconsume_exps,_Bool is_region_open,union Cyc_CfFlowInfo_FlowInfo flow,unsigned loc){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_BottomFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_CfFlowInfo_Place*_T6;struct _tuple28 _T7;_Bool _T8;struct _tuple28 _T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_CfFlowInfo_Place*_TD;int _TE;_Bool _TF;struct Cyc_Absyn_Vardecl*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;unsigned _T12;int _T13;struct Cyc_NewControlFlow_AnalEnv*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Vardecl*_T18;_Bool _T19;void*_T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;unsigned _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;union Cyc_CfFlowInfo_FlowInfo _T1F;_T0= flow;_T1= _T0.BottomFL;_T2= _T1.tag;if(_T2!=1)goto _TL248;_T3= flow;
# 2328
return _T3;_TL248: goto _LL0;_LL0: {
# 2332
int do_unconsume=unconsume_exps!=0;
struct Cyc_List_List*_T20=Cyc_List_rev(consumed_vals);struct Cyc_List_List*consumed_vals=_T20;
struct Cyc_List_List*_T21=Cyc_List_rev(unconsume_exps);struct Cyc_List_List*unconsume_exps=_T21;{
struct Cyc_List_List*params=consumed_vals;_TL24D: if(params!=0)goto _TL24B;else{goto _TL24C;}
# 2339
_TL24B: _T4= params;_T5= _T4->hd;_T6= (struct Cyc_CfFlowInfo_Place*)_T5;{struct Cyc_Absyn_Vardecl*vd=Cyc_NewControlFlow_get_vd_from_place(_T6);_T8= is_region_open;
if(!_T8)goto _TL24E;{struct _tuple28 _T22;
_T22.f0= (_Bool)1;_T22.f1= 0;_T9= _T22;}_T7= _T9;goto _TL24F;_TL24E: _TA= env;_TB= params;_TC= _TB->hd;_TD= (struct Cyc_CfFlowInfo_Place*)_TC;_TE= do_unconsume;_TF= (_Bool)_TE;_T10= vd;_T11= flow;_T12= loc;_T7= 
Cyc_NewControlFlow_noconsume_place_ok(_TA,_TD,_TF,_T10,_T11,_T12);_TL24F: {
# 2340
struct _tuple28 _T22=_T7;void*_T23;_Bool _T24;_T24= _T22.f0;_T23= _T22.f1;{_Bool varok=_T24;void*rval=_T23;_T13= do_unconsume;
# 2346
if(!_T13)goto _TL250;_T14= env;_T15= unconsume_exps;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Exp*)_T16;_T18= vd;_T19= varok;_T1A= rval;_T1B= flow;_T1C= loc;
flow= Cyc_NewControlFlow_unconsume_exp(_T14,_T17,_T18,_T19,_T1A,_T1B,_T1C);goto _TL251;_TL250: _TL251:;}}}_T1D= params;
# 2336
params= _T1D->tl;if(unconsume_exps==0)goto _TL252;_T1E= unconsume_exps;unconsume_exps= _T1E->tl;goto _TL253;_TL252: _TL253: goto _TL24D;_TL24C:;}
# 2349
Cyc_NewControlFlow_update_tryflow(env,flow);_T1F= flow;
return _T1F;}}struct _tuple29{_Bool f0;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;};struct _tuple29;
# 2353
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_scs(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_List_List*scs,unsigned exp_loc){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_NewControlFlow_AnalEnv*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct Cyc_CfFlowInfo_FlowEnv*_T8;struct Cyc_NewControlFlow_AnalEnv*_T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_Core_Opt*_TB;void*_TC;struct Cyc_List_List*_TD;int _TE;_Bool _TF;unsigned _T10;unsigned _T11;_Bool _T12;struct Cyc_NewControlFlow_AnalEnv*_T13;_Bool _T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_List_List*_T16;struct _tuple29*_T17;struct Cyc_NewControlFlow_AnalEnv*_T18;union Cyc_CfFlowInfo_FlowInfo _T19;struct _union_FlowInfo_BottomFL _T1A;unsigned _T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;_Bool _T1F;union Cyc_CfFlowInfo_FlowInfo _T20;unsigned _T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;union Cyc_CfFlowInfo_FlowInfo _T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Switch_clause*_T28;struct Cyc_Core_Opt*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_NewControlFlow_AnalEnv*_T2C;struct Cyc_CfFlowInfo_FlowEnv*_T2D;struct Cyc_Absyn_Stmt*_T2E;unsigned _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc_NewControlFlow_AnalEnv*_T32;struct Cyc_CfFlowInfo_FlowEnv*_T33;struct Cyc_Session_Session*_T34;struct Cyc_Warn_Context*_T35;struct Cyc_Absyn_Stmt*_T36;unsigned _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_NewControlFlow_AnalEnv*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;void*_T3D;struct Cyc_Absyn_Switch_clause*_T3E;struct Cyc_Absyn_Stmt*_T3F;union Cyc_CfFlowInfo_FlowInfo _T40;struct Cyc_List_List*_T41;union Cyc_CfFlowInfo_FlowInfo _T42;_T0= env;{
# 2355
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;
# 2357
_TL257: if(scs!=0)goto _TL255;else{goto _TL256;}
_TL255: _T1= scs;_T2= _T1->hd;{struct Cyc_Absyn_Switch_clause*_T43=(struct Cyc_Absyn_Switch_clause*)_T2;unsigned _T44;struct Cyc_Absyn_Stmt*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Core_Opt*_T47;{struct Cyc_Absyn_Switch_clause _T48=*_T43;_T47= _T48.pat_vars;_T46= _T48.where_clause;_T45= _T48.body;_T44= _T48.loc;}{struct Cyc_Core_Opt*vds_opt=_T47;struct Cyc_Absyn_Exp*where_opt=_T46;struct Cyc_Absyn_Stmt*body=_T45;unsigned loc=_T44;_T3= env;_T4= 
_check_null(vds_opt);_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;{struct _tuple1 _T48=Cyc_NewControlFlow_get_unconsume_pat_vars(_T3,_T6);struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;_T4A= _T48.f0;_T49= _T48.f1;{struct Cyc_List_List*roots=_T4A;struct Cyc_List_List*es=_T49;_T7= env;_T8= _T7->fenv;_T9= env;_TA= inflow;_TB= vds_opt;_TC= _TB->v;_TD= (struct Cyc_List_List*)_TC;_TE= roots!=0;_TF= (_Bool)_TE;_T10= loc;_T11= exp_loc;_T12= (_Bool)0;{
union Cyc_CfFlowInfo_FlowInfo clause_inflow=
Cyc_NewControlFlow_initialize_pat_vars(_T8,_T9,_TA,_TD,_TF,_T10,_T11,_T12);
union Cyc_CfFlowInfo_FlowInfo clause_outflow;_T13= env;{
struct Cyc_List_List*old_unique_pat_vars=_T13->unique_pat_vars;_T14= 
# 2365
Cyc_Tcpat_has_vars(vds_opt);if(!_T14)goto _TL258;_T15= env;{struct Cyc_List_List*_T4B=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T4C=_cycalloc(sizeof(struct _tuple29));
_T4C->f0= (_Bool)0;_T4C->f1= body;_T4C->f2= roots;_T4C->f3= es;_T17= (struct _tuple29*)_T4C;}_T4B->hd= _T17;_T4B->tl= old_unique_pat_vars;_T16= (struct Cyc_List_List*)_T4B;}_T15->unique_pat_vars= _T16;goto _TL259;_TL258: _TL259:
 if(where_opt==0)goto _TL25A;{
struct Cyc_Absyn_Exp*wexp=where_opt;
struct _tuple19 _T4B=Cyc_NewControlFlow_anal_test(env,clause_inflow,wexp);union Cyc_CfFlowInfo_FlowInfo _T4C;union Cyc_CfFlowInfo_FlowInfo _T4D;_T4D= _T4B.f0;_T4C= _T4B.f1;{union Cyc_CfFlowInfo_FlowInfo ft=_T4D;union Cyc_CfFlowInfo_FlowInfo ff=_T4C;
inflow= ff;
clause_outflow= Cyc_NewControlFlow_anal_stmt(env,ft,body,0);}}goto _TL25B;
# 2373
_TL25A: clause_outflow= Cyc_NewControlFlow_anal_stmt(env,clause_inflow,body,0);_TL25B: _T18= env;
_T18->unique_pat_vars= old_unique_pat_vars;_T19= clause_outflow;_T1A= _T19.BottomFL;_T1B= _T1A.tag;if(_T1B!=1)goto _TL25C;goto _LL9;_TL25C: _T1C= env;_T1D= roots;_T1E= es;_T1F= (_Bool)0;_T20= clause_outflow;_T21= loc;
# 2380
clause_outflow= Cyc_NewControlFlow_unconsume_params(_T1C,_T1D,_T1E,_T1F,_T20,_T21);_T22= scs;_T23= _T22->tl;
# 2382
if(_T23!=0)goto _TL25E;_T24= clause_outflow;
return _T24;
# 2387
_TL25E: _T25= scs;_T26= _T25->tl;_T27= _T26->hd;_T28= (struct Cyc_Absyn_Switch_clause*)_T27;_T29= _T28->pat_vars;_T2A= _T29->v;_T2B= (struct Cyc_List_List*)_T2A;if(_T2B==0)goto _TL260;_T2C= env;_T2D= _T2C->fenv;_T2E= body;_T2F= _T2E->loc;_T30= 
_tag_fat("switch clause may implicitly fallthru",sizeof(char),38U);_T31= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T2D,_T2F,_T30,_T31);goto _TL261;
# 2390
_TL260: _T32= env;_T33= _T32->fenv;_T34= _T33->sess;_T35= _T34->diag;_T36= body;_T37= _T36->loc;_T38= 
_tag_fat("switch clause may implicitly fallthru",sizeof(char),38U);_T39= _tag_fat(0U,sizeof(void*),0);
# 2390
Cyc_Warn_warning(_T35,11U,_T37,_T38,_T39);_TL261: _T3A= env;_T3B= scs;_T3C= _T3B->tl;_T3D= _T3C->hd;_T3E= (struct Cyc_Absyn_Switch_clause*)_T3D;_T3F= _T3E->body;_T40= clause_outflow;
# 2393
Cyc_NewControlFlow_update_flow(_T3A,_T3F,_T40);goto _LL9;_LL9:;}}}}}}_T41= scs;
# 2357
scs= _T41->tl;goto _TL257;_TL256: _T42= 
# 2398
Cyc_CfFlowInfo_BottomFL();return _T42;}}struct _tuple30{struct Cyc_NewControlFlow_AnalEnv*f0;struct Cyc_Dict_Dict f1;unsigned f2;};
# 2403
static void Cyc_NewControlFlow_check_dropped_unique_vd(struct _tuple30*vdenv,struct Cyc_Absyn_Vardecl*vd){struct _tuple30*_T0;struct _tuple30 _T1;struct Cyc_NewControlFlow_AnalEnv*_T2;struct Cyc_CfFlowInfo_FlowEnv*_T3;struct _tuple30*_T4;struct Cyc_Session_Session*_T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;_Bool _TA;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _TB;struct Cyc_Dict_Dict _TC;const struct _CycFn*_TD;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TE;void*_TF;void*_T10;void*_T11;int*_T12;unsigned _T13;void*_T14;struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*_T15;enum Cyc_CfFlowInfo_InitLevel _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct Cyc_Absyn_Vardecl*_T18;struct _tuple2*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;_T0= vdenv;_T1= *_T0;_T2= _T1.f0;_T3= _T2->fenv;{
struct Cyc_Session_Session*sess=_T3->sess;unsigned _T1F;struct Cyc_Dict_Dict _T20;struct Cyc_NewControlFlow_AnalEnv*_T21;_T4= vdenv;{struct _tuple30 _T22=*_T4;_T21= _T22.f0;_T20= _T22.f1;_T1F= _T22.f2;}{struct Cyc_NewControlFlow_AnalEnv*env=_T21;struct Cyc_Dict_Dict fd=_T20;unsigned loc=_T1F;_T5= sess;_T6= env;_T7= _T6->aquals_bounds;_T8= vd;_T9= _T8->type;_TA= 
# 2406
Cyc_Tcutil_is_noalias_pointer_or_aggr(_T5,_T7,_T9);if(!_TA)goto _TL262;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct _T22;_T22.tag= 0;
# 2408
_T22.f1= vd;_TB= _T22;}{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct vdroot=_TB;_TC= fd;_TD= & Cyc_CfFlowInfo_root_cmp__fn;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T22=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));
*_T22= vdroot;_TE= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_T22;}_TF= (void*)_TE;_T10= Cyc_Dict_lookup_other(_TC,_TD,_TF);{struct _tuple13 _T22=Cyc_CfFlowInfo_unname_rval(_T10);void*_T23;_T23= _T22.f0;{void*rval=_T23;_T11= rval;_T12= (int*)_T11;_T13= *_T12;switch(_T13){case 7: goto _LLA;case 0: _LLA: goto _LLC;case 2: _T14= rval;_T15= (struct Cyc_CfFlowInfo_UnknownR_CfFlowInfo_AbsRVal_struct*)_T14;_T16= _T15->f1;if(_T16!=Cyc_CfFlowInfo_NoneIL)goto _TL265;_LLC: goto _LL6;_TL265: goto _LLD;default: _LLD:{struct Cyc_String_pa_PrintArg_struct _T24;_T24.tag= 0;_T18= vd;_T19= _T18->name;
# 2419
({__typeof__(Cyc_Absynpp_qvar2string(_T19))_T25=Cyc_Absynpp_qvar2string(_T19);_T24.f1= _T25;});_T17= _T24;}{struct Cyc_String_pa_PrintArg_struct _T24=_T17;void*_T25[1];_T25[0]= & _T24;_T1A= sess;_T1B= _T1A->diag;_T1C= loc;_T1D= 
# 2418
_tag_fat("unique pointers may still exist after variable %s goes out of scope",sizeof(char),68U);_T1E= _tag_fat(_T25,sizeof(void*),1);Cyc_Warn_warning(_T1B,9U,_T1C,_T1D,_T1E);}goto _LL6;}_LL6:;}}}goto _TL263;_TL262: _TL263:;}}}struct _tuple30;static void Cyc_NewControlFlow_check_dropped_unique_vd(struct _tuple30*,struct Cyc_Absyn_Vardecl*);static void Cyc_NewControlFlow_check_dropped_unique_vd__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_NewControlFlow_check_dropped_unique_vd((struct _tuple30*)a0,(struct Cyc_Absyn_Vardecl*)a1);}static const struct _CycFn Cyc_NewControlFlow_check_dropped_unique_vd__fn={(void(*)(void))Cyc_NewControlFlow_check_dropped_unique_vd__entry,(void(*)(void))Cyc_NewControlFlow_check_dropped_unique_vd};
# 2426
static void Cyc_NewControlFlow_check_dropped_unique(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Decl*decl){union Cyc_CfFlowInfo_FlowInfo _T0;struct _union_FlowInfo_ReachableFL _T1;unsigned _T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct _union_FlowInfo_ReachableFL _T4;struct _tuple30 _T5;struct Cyc_Absyn_Decl*_T6;struct Cyc_NewControlFlow_AnalEnv*_T7;struct Cyc_Absyn_Decl*_T8;int*_T9;unsigned _TA;struct _tuple30*_TB;struct Cyc_Absyn_Vardecl*_TC;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_TD;struct Cyc_Core_Opt*_TE;struct Cyc_Core_Opt*_TF;void*_T10;const struct _CycFn*_T11;struct _tuple30*_T12;void*_T13;struct Cyc_List_List*_T14;{struct Cyc_Dict_Dict _T15;_T0= inflow;_T1= _T0.ReachableFL;_T2= _T1.tag;if(_T2!=2)goto _TL267;_T3= inflow;_T4= _T3.ReachableFL;_T15= _T4.val;{struct Cyc_Dict_Dict fd=_T15;{struct _tuple30 _T16;
# 2429
_T16.f0= env;_T16.f1= fd;_T6= decl;_T16.f2= _T6->loc;_T5= _T16;}{struct _tuple30 vdenv=_T5;_T7= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T7->fenv;_T8= decl;{
void*_T16=_T8->r;struct Cyc_List_List*_T17;struct Cyc_Absyn_Vardecl*_T18;_T9= (int*)_T16;_TA= *_T9;switch(_TA){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T19=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T16;_T18= _T19->f1;}{struct Cyc_Absyn_Vardecl*vd=_T18;_TB= & vdenv;_TC= vd;
# 2433
Cyc_NewControlFlow_check_dropped_unique_vd(_TB,_TC);goto _LL5;}case 2: _TD= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T16;_TE= _TD->f2;if(_TE==0)goto _TL26A;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T19=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T16;_TF= _T19->f2;{struct Cyc_Core_Opt _T1A=*_TF;_T10= _T1A.v;_T17= (struct Cyc_List_List*)_T10;}}{struct Cyc_List_List*vds=_T17;
# 2436
struct _tuple1 _T19=Cyc_List_split(vds);struct Cyc_List_List*_T1A;_T1A= _T19.f0;{struct Cyc_List_List*vs=_T1A;
struct Cyc_List_List*_T1B=Cyc_Tcutil_filter_nulls(vs);{struct Cyc_List_List*vs=_T1B;_T17= vs;goto _LLB;}}}_TL26A: goto _LLC;case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T19=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T16;_T17= _T19->f1;}_LLB: {struct Cyc_List_List*vds=_T17;_T11= & Cyc_NewControlFlow_check_dropped_unique_vd__fn;_T12= & vdenv;_T13= (void*)_T12;_T14= vds;
# 2440
Cyc_List_iter_c(_T11,_T13,_T14);goto _LL5;}default: _LLC: goto _LL5;}_LL5:;}goto _LL0;}}}_TL267: goto _LL0;_LL0:;}
# 2449
return;}
# 2455
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_unconsume_pat_vars(struct Cyc_NewControlFlow_AnalEnv*env,struct Cyc_Absyn_Stmt*src,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*dest){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Hashtable_Table*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;void*_T4;intptr_t _T5;struct Cyc_NewControlFlow_AnalEnv*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_NewControlFlow_AnalEnv*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;_Bool _TC;union Cyc_CfFlowInfo_FlowInfo _TD;struct Cyc_Absyn_Stmt*_TE;unsigned _TF;struct Cyc_List_List*_T10;union Cyc_CfFlowInfo_FlowInfo _T11;_T0= env;_T1= _T0->pat_pop_table;_T2= src;_T3= (void*)_T2;_T4= Cyc_Hashtable_lookup(_T1,_T3);_T5= (intptr_t)_T4;{
int num_pop=(int)_T5;_T6= env;{
# 2458
struct Cyc_List_List*x=_T6->unique_pat_vars;_TL26F: if(num_pop > 0)goto _TL26D;else{goto _TL26E;}
_TL26D: _T7= _check_null(x);_T8= _T7->hd;{struct _tuple29*_T12=(struct _tuple29*)_T8;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Stmt*_T15;_Bool _T16;{struct _tuple29 _T17=*_T12;_T16= _T17.f0;_T15= _T17.f1;_T14= _T17.f2;_T13= _T17.f3;}{_Bool is_open=_T16;struct Cyc_Absyn_Stmt*pat_stmt=_T15;struct Cyc_List_List*roots=_T14;struct Cyc_List_List*es=_T13;_T9= env;_TA= roots;_TB= es;_TC= is_open;_TD= inflow;_TE= dest;_TF= _TE->loc;
inflow= Cyc_NewControlFlow_unconsume_params(_T9,_TA,_TB,_TC,_TD,_TF);}}_T10= x;
# 2458
x= _T10->tl;num_pop= num_pop + -1;goto _TL26F;_TL26E:;}_T11= inflow;
# 2462
return _T11;}}struct _tuple17;
# 2468
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_stmt(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Stmt*s,struct _tuple17*rval_opt){union Cyc_CfFlowInfo_FlowInfo*_T0;struct Cyc_NewControlFlow_AnalEnv*_T1;struct Cyc_Absyn_Stmt*_T2;int*_T3;unsigned _T4;union Cyc_CfFlowInfo_FlowInfo _T5;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_NewControlFlow_AnalEnv*_T8;_Bool _T9;struct Cyc_NewControlFlow_AnalEnv*_TA;struct Cyc_CfFlowInfo_FlowEnv*_TB;struct Cyc_Absyn_Stmt*_TC;unsigned _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Stmt*_T10;unsigned _T11;struct Cyc_NewControlFlow_AnalEnv*_T12;union Cyc_CfFlowInfo_FlowInfo _T13;struct Cyc_NewControlFlow_AnalEnv*_T14;struct Cyc_NewControlFlow_AnalEnv*_T15;struct Cyc_List_List*_T16;_Bool _T17;union Cyc_CfFlowInfo_FlowInfo _T18;struct Cyc_Absyn_Stmt*_T19;unsigned _T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct Cyc_NewControlFlow_AnalEnv*_T1C;_Bool _T1D;struct Cyc_NewControlFlow_AnalEnv*_T1E;struct Cyc_CfFlowInfo_FlowEnv*_T1F;struct Cyc_Absyn_Stmt*_T20;unsigned _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_NewControlFlow_AnalEnv*_T24;_Bool _T25;union Cyc_CfFlowInfo_FlowInfo _T26;struct Cyc_Absyn_Exp*_T27;_Bool _T28;struct Cyc_NewControlFlow_AnalEnv*_T29;struct Cyc_Absyn_Exp*_T2A;unsigned _T2B;union Cyc_CfFlowInfo_FlowInfo _T2C;void*_T2D;struct Cyc_Absyn_Stmt*_T2E;unsigned _T2F;struct Cyc_NewControlFlow_AnalEnv*_T30;union Cyc_CfFlowInfo_FlowInfo _T31;struct Cyc_NewControlFlow_AnalEnv*_T32;struct Cyc_NewControlFlow_AnalEnv*_T33;struct Cyc_List_List*_T34;_Bool _T35;union Cyc_CfFlowInfo_FlowInfo _T36;struct Cyc_Absyn_Stmt*_T37;unsigned _T38;union Cyc_CfFlowInfo_FlowInfo _T39;struct _tuple17*_T3A;struct _tuple17*_T3B;void**_T3C;struct Cyc_NewControlFlow_AnalEnv*_T3D;_Bool _T3E;union Cyc_CfFlowInfo_FlowInfo _T3F;struct Cyc_Absyn_Exp*_T40;_Bool _T41;void**_T42;union Cyc_CfFlowInfo_FlowInfo _T43;struct Cyc_NewControlFlow_AnalEnv*_T44;_Bool _T45;union Cyc_CfFlowInfo_FlowInfo _T46;struct Cyc_Absyn_Exp*_T47;_Bool _T48;struct _tuple14 _T49;union Cyc_CfFlowInfo_FlowInfo _T4A;struct Cyc_NewControlFlow_AnalEnv*_T4B;union Cyc_CfFlowInfo_FlowInfo _T4C;struct Cyc_Absyn_Stmt*_T4D;struct _tuple17*_T4E;union Cyc_CfFlowInfo_FlowInfo _T4F;union Cyc_CfFlowInfo_FlowInfo _T50;struct _tuple11 _T51;struct _tuple11 _T52;union Cyc_CfFlowInfo_FlowInfo*_T53;union Cyc_CfFlowInfo_FlowInfo _T54;struct _tuple11 _T55;struct _tuple11 _T56;union Cyc_CfFlowInfo_FlowInfo*_T57;union Cyc_CfFlowInfo_FlowInfo _T58;struct _tuple11 _T59;struct _tuple11 _T5A;struct _tuple11 _T5B;struct _tuple11 _T5C;struct Cyc_NewControlFlow_AnalEnv*_T5D;_Bool _T5E;union Cyc_CfFlowInfo_FlowInfo _T5F;struct Cyc_Absyn_Exp*_T60;_Bool _T61;struct _tuple14 _T62;union Cyc_CfFlowInfo_FlowInfo*_T63;union Cyc_CfFlowInfo_FlowInfo*_T64;struct Cyc_NewControlFlow_AnalEnv*_T65;_Bool _T66;union Cyc_CfFlowInfo_FlowInfo _T67;struct Cyc_Absyn_Exp*_T68;_Bool _T69;struct _tuple14 _T6A;union Cyc_CfFlowInfo_FlowInfo _T6B;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T6C;struct Cyc_Absyn_Switch_clause**_T6D;struct Cyc_Absyn_Switch_clause**_T6E;struct Cyc_NewControlFlow_AnalEnv*_T6F;union Cyc_CfFlowInfo_FlowInfo _T70;struct Cyc_List_List*_T71;_Bool _T72;_Bool _T73;struct Cyc_NewControlFlow_AnalEnv*_T74;struct Cyc_Absyn_Stmt*_T75;union Cyc_CfFlowInfo_FlowInfo _T76;struct Cyc_Absyn_Switch_clause*_T77;struct Cyc_Absyn_Stmt*_T78;struct Cyc_Absyn_Switch_clause*_T79;struct Cyc_Core_Opt*_T7A;struct Cyc_Core_Opt*_T7B;void*_T7C;struct Cyc_List_List*_T7D;struct _tuple1 _T7E;struct Cyc_List_List*_T7F;struct Cyc_CfFlowInfo_FlowEnv*_T80;union Cyc_CfFlowInfo_FlowInfo _T81;struct Cyc_List_List*_T82;struct Cyc_CfFlowInfo_FlowEnv*_T83;void*_T84;struct Cyc_Absyn_Stmt*_T85;unsigned _T86;_Bool _T87;struct Cyc_Absyn_Switch_clause*_T88;struct Cyc_Core_Opt*_T89;struct Cyc_Core_Opt*_T8A;void*_T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_CfFlowInfo_FlowEnv*_T8E;struct Cyc_NewControlFlow_AnalEnv*_T8F;union Cyc_CfFlowInfo_FlowInfo _T90;struct Cyc_Absyn_Vardecl**_T91;struct Cyc_Absyn_Vardecl*_T92;struct Cyc_List_List*_T93;void*_T94;struct Cyc_Absyn_Exp*_T95;struct Cyc_List_List*_T96;void*_T97;struct Cyc_Absyn_Stmt*_T98;unsigned _T99;struct Cyc_List_List*_T9A;struct Cyc_List_List*_T9B;struct Cyc_List_List*_T9C;struct Cyc_NewControlFlow_AnalEnv*_T9D;struct Cyc_Absyn_Switch_clause*_T9E;struct Cyc_Absyn_Stmt*_T9F;union Cyc_CfFlowInfo_FlowInfo _TA0;union Cyc_CfFlowInfo_FlowInfo _TA1;struct _fat_ptr _TA2;struct _fat_ptr _TA3;struct Cyc_NewControlFlow_AnalEnv*_TA4;struct Cyc_Hashtable_Table*_TA5;struct Cyc_Absyn_Stmt*_TA6;void*_TA7;void*_TA8;struct Cyc_Absyn_Stmt*_TA9;union Cyc_CfFlowInfo_FlowInfo _TAA;struct _union_FlowInfo_ReachableFL _TAB;unsigned _TAC;struct Cyc_NewControlFlow_AnalEnv*_TAD;void*_TAE;_Bool _TAF;struct Cyc_NewControlFlow_AnalEnv*_TB0;void*_TB1;_Bool _TB2;struct Cyc_NewControlFlow_AnalEnv*_TB3;void*_TB4;_Bool _TB5;struct Cyc_NewControlFlow_AnalEnv*_TB6;struct Cyc_CfFlowInfo_FlowEnv*_TB7;struct Cyc_Session_Session*_TB8;struct Cyc_Warn_Context*_TB9;struct Cyc_Absyn_Stmt*_TBA;unsigned _TBB;struct _fat_ptr _TBC;struct _fat_ptr _TBD;struct Cyc_NewControlFlow_AnalEnv*_TBE;struct Cyc_CfFlowInfo_FlowEnv*_TBF;struct Cyc_Absyn_Stmt*_TC0;unsigned _TC1;struct _fat_ptr _TC2;struct _fat_ptr _TC3;struct Cyc_NewControlFlow_AnalEnv*_TC4;_Bool _TC5;struct Cyc_NewControlFlow_AnalEnv*_TC6;struct Cyc_CfFlowInfo_FlowEnv*_TC7;struct Cyc_Absyn_Stmt*_TC8;unsigned _TC9;struct _fat_ptr _TCA;struct _fat_ptr _TCB;struct Cyc_Absyn_Stmt*_TCC;unsigned _TCD;struct Cyc_NewControlFlow_AnalEnv*_TCE;union Cyc_CfFlowInfo_FlowInfo _TCF;struct Cyc_NewControlFlow_AnalEnv*_TD0;struct Cyc_NewControlFlow_AnalEnv*_TD1;struct Cyc_List_List*_TD2;_Bool _TD3;union Cyc_CfFlowInfo_FlowInfo _TD4;struct Cyc_Absyn_Stmt*_TD5;unsigned _TD6;union Cyc_CfFlowInfo_FlowInfo _TD7;struct Cyc_NewControlFlow_AnalEnv*_TD8;struct Cyc_Hashtable_Table*_TD9;struct Cyc_Absyn_Stmt*_TDA;void*_TDB;void*_TDC;struct Cyc_NewControlFlow_AnalEnv*_TDD;struct Cyc_CfFlowInfo_FlowEnv*_TDE;struct Cyc_Absyn_Stmt*_TDF;unsigned _TE0;struct _fat_ptr _TE1;struct _fat_ptr _TE2;struct Cyc_NewControlFlow_AnalEnv*_TE3;struct Cyc_Absyn_Stmt*_TE4;union Cyc_CfFlowInfo_FlowInfo _TE5;struct Cyc_Absyn_Stmt*_TE6;union Cyc_CfFlowInfo_FlowInfo _TE7;struct Cyc_NewControlFlow_AnalEnv*_TE8;union Cyc_CfFlowInfo_FlowInfo _TE9;struct Cyc_List_List*_TEA;struct Cyc_Absyn_Exp*_TEB;unsigned _TEC;union Cyc_CfFlowInfo_FlowInfo _TED;struct Cyc_NewControlFlow_AnalEnv*_TEE;struct Cyc_NewControlFlow_AnalEnv*_TEF;struct Cyc_NewControlFlow_AnalEnv*_TF0;struct Cyc_NewControlFlow_AnalEnv*_TF1;struct Cyc_NewControlFlow_AnalEnv*_TF2;struct Cyc_NewControlFlow_AnalEnv*_TF3;struct Cyc_NewControlFlow_AnalEnv*_TF4;union Cyc_CfFlowInfo_FlowInfo _TF5;struct _union_FlowInfo_BottomFL _TF6;unsigned _TF7;struct Cyc_NewControlFlow_AnalEnv*_TF8;struct Cyc_CfFlowInfo_FlowEnv*_TF9;struct Cyc_Absyn_Stmt*_TFA;unsigned _TFB;struct _fat_ptr _TFC;struct _fat_ptr _TFD;union Cyc_CfFlowInfo_FlowInfo _TFE;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TFF;struct Cyc_Absyn_Decl*_T100;struct Cyc_Absyn_Decl*_T101;void*_T102;int*_T103;unsigned _T104;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T105;struct Cyc_Absyn_Decl*_T106;struct Cyc_Absyn_Decl*_T107;void*_T108;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T109;struct Cyc_Core_Opt*_T10A;struct Cyc_Absyn_Decl*_T10B;void*_T10C;struct Cyc_Core_Opt*_T10D;void*_T10E;struct Cyc___cycFILE*_T10F;struct _fat_ptr _T110;struct _fat_ptr _T111;struct Cyc_Absyn_Pat*_T112;int*_T113;int _T114;struct Cyc_CfFlowInfo_FlowEnv*_T115;struct Cyc_NewControlFlow_AnalEnv*_T116;union Cyc_CfFlowInfo_FlowInfo _T117;struct Cyc_List_List*_T118;int _T119;_Bool _T11A;unsigned _T11B;struct Cyc_Absyn_Exp*_T11C;unsigned _T11D;_Bool _T11E;struct Cyc_NewControlFlow_AnalEnv*_T11F;struct Cyc_NewControlFlow_AnalEnv*_T120;struct Cyc_List_List*_T121;struct _tuple29*_T122;struct Cyc_NewControlFlow_AnalEnv*_T123;struct Cyc_NewControlFlow_AnalEnv*_T124;struct Cyc_List_List*_T125;struct Cyc_List_List*_T126;_Bool _T127;union Cyc_CfFlowInfo_FlowInfo _T128;unsigned _T129;union Cyc_CfFlowInfo_FlowInfo _T12A;struct Cyc_Absyn_Decl*_T12B;void*_T12C;struct Cyc_Absyn_Exp*_T12D;struct Cyc_List_List _T12E;struct Cyc_NewControlFlow_AnalEnv*_T12F;union Cyc_CfFlowInfo_FlowInfo _T130;struct Cyc_List_List*_T131;struct Cyc_List_List*_T132;struct Cyc_NewControlFlow_AnalEnv*_T133;union Cyc_CfFlowInfo_FlowInfo _T134;_Bool _T135;_Bool _T136;struct Cyc_Absyn_Exp*_T137;struct Cyc_NewControlFlow_AnalEnv*_T138;_Bool _T139;union Cyc_CfFlowInfo_FlowInfo _T13A;struct Cyc_Absyn_Exp*_T13B;_Bool _T13C;union Cyc_CfFlowInfo_FlowInfo _T13D;struct _union_FlowInfo_ReachableFL _T13E;unsigned _T13F;union Cyc_CfFlowInfo_FlowInfo _T140;struct _union_FlowInfo_ReachableFL _T141;union Cyc_CfFlowInfo_AbsLVal _T142;struct _union_AbsLVal_PlaceL _T143;unsigned _T144;union Cyc_CfFlowInfo_AbsLVal _T145;struct _union_AbsLVal_PlaceL _T146;struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T147;struct Cyc_CfFlowInfo_FlowEnv*_T148;struct Cyc_Absyn_Exp*_T149;unsigned _T14A;struct Cyc_Dict_Dict _T14B;struct Cyc_CfFlowInfo_Place*_T14C;void*_T14D;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T14E;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T14F;struct Cyc_CfFlowInfo_Place*_T150;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T151;struct Cyc_CfFlowInfo_Place*_T152;struct Cyc_List_List*_T153;struct Cyc_List_List*_T154;struct Cyc_List_List _T155;struct Cyc_CfFlowInfo_FlowEnv*_T156;union Cyc_CfFlowInfo_FlowInfo _T157;struct Cyc_List_List*_T158;struct Cyc_List_List*_T159;struct Cyc_CfFlowInfo_FlowEnv*_T15A;void*_T15B;unsigned _T15C;_Bool _T15D;struct Cyc_NewControlFlow_AnalEnv*_T15E;struct Cyc_NewControlFlow_AnalEnv*_T15F;struct Cyc_List_List*_T160;struct _tuple29*_T161;struct Cyc_NewControlFlow_AnalEnv*_T162;struct Cyc_NewControlFlow_AnalEnv*_T163;struct Cyc_List_List*_T164;struct Cyc_List_List*_T165;_Bool _T166;union Cyc_CfFlowInfo_FlowInfo _T167;unsigned _T168;union Cyc_CfFlowInfo_FlowInfo _T169;struct Cyc_NewControlFlow_AnalEnv*_T16A;union Cyc_CfFlowInfo_FlowInfo _T16B;struct Cyc_Absyn_Stmt*_T16C;struct _tuple17*_T16D;_Bool _T16E;union Cyc_CfFlowInfo_FlowInfo _T16F;union Cyc_CfFlowInfo_FlowInfo _T170;
union Cyc_CfFlowInfo_FlowInfo outflow;
# 2471
struct _tuple20 _T171=Cyc_NewControlFlow_pre_stmt_check(env,inflow,s);union Cyc_CfFlowInfo_FlowInfo*_T172;struct Cyc_NewControlFlow_CFStmtAnnot*_T173;_T173= _T171.f0;_T172= _T171.f1;{struct Cyc_NewControlFlow_CFStmtAnnot*annot=_T173;union Cyc_CfFlowInfo_FlowInfo*sflow=_T172;_T0= sflow;
inflow= *_T0;_T1= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T1->fenv;_T2= s;{
# 2479
void*_T174=_T2->r;struct Cyc_Absyn_Decl*_T175;struct Cyc_Absyn_Vardecl*_T176;unsigned _T177;struct Cyc_Absyn_Pat*_T178;struct Cyc_List_List*_T179;struct Cyc_Absyn_Stmt*_T17A;struct Cyc_Absyn_Stmt*_T17B;struct Cyc_Absyn_Exp*_T17C;struct Cyc_Absyn_Stmt*_T17D;void*_T17E;void*_T17F;_T3= (int*)_T174;_T4= *_T3;switch(_T4){case 0: _T5= inflow;
# 2481
return _T5;case 3: _T6= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T174;_T7= _T6->f1;if(_T7!=0)goto _TL271;_T8= env;_T9= _T8->noreturn;
# 2484
if(!_T9)goto _TL273;_TA= env;_TB= _TA->fenv;_TC= s;_TD= _TC->loc;_TE= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TB,_TD,_TE,_TF);goto _TL274;_TL273: _TL274: _T10= s;_T11= _T10->loc;_T12= env;_T13= inflow;
Cyc_NewControlFlow_check_init_params(_T11,_T12,_T13);_T14= env;_T15= env;_T16= _T15->noconsume_params;_T17= (_Bool)0;_T18= inflow;_T19= s;_T1A= _T19->loc;
Cyc_NewControlFlow_unconsume_params(_T14,_T16,0,_T17,_T18,_T1A);_T1B= 
Cyc_CfFlowInfo_BottomFL();return _T1B;_TL271:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;}{struct Cyc_Absyn_Exp*e=_T17F;_T1C= env;_T1D= _T1C->noreturn;
# 2490
if(!_T1D)goto _TL275;_T1E= env;_T1F= _T1E->fenv;_T20= s;_T21= _T20->loc;_T22= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T1F,_T21,_T22,_T23);goto _TL276;_TL275: _TL276: _T24= env;_T25= (_Bool)1;_T26= inflow;_T27= e;_T28= (_Bool)0;{
struct _tuple14 _T180=Cyc_NewControlFlow_anal_Rexp(_T24,_T25,_T26,_T27,_T28);void*_T181;union Cyc_CfFlowInfo_FlowInfo _T182;_T182= _T180.f0;_T181= _T180.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T182;void*r=_T181;_T29= env;_T2A= e;_T2B= _T2A->loc;_T2C= f;_T2D= r;
f= Cyc_NewControlFlow_use_Rval(_T29,_T2B,_T2C,_T2D);_T2E= s;_T2F= _T2E->loc;_T30= env;_T31= f;
Cyc_NewControlFlow_check_init_params(_T2F,_T30,_T31);_T32= env;_T33= env;_T34= _T33->noconsume_params;_T35= (_Bool)0;_T36= f;_T37= s;_T38= _T37->loc;
Cyc_NewControlFlow_unconsume_params(_T32,_T34,0,_T35,_T36,_T38);_T39= 
Cyc_CfFlowInfo_BottomFL();return _T39;}}}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;}{struct Cyc_Absyn_Exp*e=_T17F;_Bool _T180;void*_T181;if(rval_opt==0)goto _TL277;_T3A= rval_opt;{struct _tuple17 _T182=*_T3A;_T3B= rval_opt;_T3C= & _T3B->f0;_T181= (void**)_T3C;_T180= _T182.f1;}{void**rval=(void**)_T181;_Bool copy_ctxt=_T180;_T3D= env;_T3E= copy_ctxt;_T3F= inflow;_T40= e;_T41= (_Bool)0;{
# 2501
struct _tuple14 _T182=Cyc_NewControlFlow_anal_Rexp(_T3D,_T3E,_T3F,_T40,_T41);void*_T183;union Cyc_CfFlowInfo_FlowInfo _T184;_T184= _T182.f0;_T183= _T182.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T184;void*r=_T183;_T42= rval;
*_T42= r;_T43= f;
return _T43;}}}_TL277: _T44= env;_T45= (_Bool)0;_T46= inflow;_T47= e;_T48= (_Bool)0;_T49= 
# 2505
Cyc_NewControlFlow_anal_Rexp(_T44,_T45,_T46,_T47,_T48);_T4A= _T49.f0;return _T4A;;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;_T17E= _T180->f2;}{struct Cyc_Absyn_Stmt*s1=_T17F;struct Cyc_Absyn_Stmt*s2=_T17E;_T4B= env;_T4C= 
# 2509
Cyc_NewControlFlow_anal_stmt(env,inflow,s1,0);_T4D= s2;_T4E= rval_opt;_T4F= Cyc_NewControlFlow_anal_stmt(_T4B,_T4C,_T4D,_T4E);return _T4F;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;_T17E= _T180->f2;_T17D= _T180->f3;}{struct Cyc_Absyn_Exp*e=_T17F;struct Cyc_Absyn_Stmt*s1=_T17E;struct Cyc_Absyn_Stmt*s2=_T17D;
# 2512
struct _tuple19 _T180=Cyc_NewControlFlow_anal_test(env,inflow,e);union Cyc_CfFlowInfo_FlowInfo _T181;union Cyc_CfFlowInfo_FlowInfo _T182;_T182= _T180.f0;_T181= _T180.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T182;union Cyc_CfFlowInfo_FlowInfo f1f=_T181;
# 2519
union Cyc_CfFlowInfo_FlowInfo ff=Cyc_NewControlFlow_anal_stmt(env,f1f,s2,0);
union Cyc_CfFlowInfo_FlowInfo ft=Cyc_NewControlFlow_anal_stmt(env,f1t,s1,0);_T50= 
Cyc_CfFlowInfo_join_flow(fenv,ft,ff);return _T50;}}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T174;_T51= _T180->f1;_T17F= _T51.f0;_T52= _T180->f1;_T17E= _T52.f1;_T17D= _T180->f2;}{struct Cyc_Absyn_Exp*e=_T17F;struct Cyc_Absyn_Stmt*cont=_T17E;struct Cyc_Absyn_Stmt*body=_T17D;
# 2526
struct _tuple20 _T180=Cyc_NewControlFlow_pre_stmt_check(env,inflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T181;_T181= _T180.f1;{union Cyc_CfFlowInfo_FlowInfo*eflow_ptr=_T181;_T53= eflow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e_inflow=*_T53;
struct _tuple19 _T182=Cyc_NewControlFlow_anal_test(env,e_inflow,e);union Cyc_CfFlowInfo_FlowInfo _T183;union Cyc_CfFlowInfo_FlowInfo _T184;_T184= _T182.f0;_T183= _T182.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T184;union Cyc_CfFlowInfo_FlowInfo f1f=_T183;
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,f1t,body,0);
Cyc_NewControlFlow_update_flow(env,cont,body_outflow);_T54= f1f;
return _T54;}}}}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;_T55= _T180->f2;_T17E= _T55.f0;_T56= _T180->f2;_T17D= _T56.f1;}{struct Cyc_Absyn_Stmt*body=_T17F;struct Cyc_Absyn_Exp*e=_T17E;struct Cyc_Absyn_Stmt*cont=_T17D;
# 2535
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,inflow,body,0);
struct _tuple20 _T180=Cyc_NewControlFlow_pre_stmt_check(env,body_outflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T181;_T181= _T180.f1;{union Cyc_CfFlowInfo_FlowInfo*eflow_ptr=_T181;_T57= eflow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e_inflow=*_T57;
struct _tuple19 _T182=Cyc_NewControlFlow_anal_test(env,e_inflow,e);union Cyc_CfFlowInfo_FlowInfo _T183;union Cyc_CfFlowInfo_FlowInfo _T184;_T184= _T182.f0;_T183= _T182.f1;{union Cyc_CfFlowInfo_FlowInfo f1t=_T184;union Cyc_CfFlowInfo_FlowInfo f1f=_T183;
Cyc_NewControlFlow_update_flow(env,body,f1t);_T58= f1f;
return _T58;}}}}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;_T59= _T180->f2;_T17E= _T59.f0;_T5A= _T180->f2;_T17D= _T5A.f1;_T5B= _T180->f3;_T17C= _T5B.f0;_T5C= _T180->f3;_T17B= _T5C.f1;_T17A= _T180->f4;}{struct Cyc_Absyn_Exp*e1=_T17F;struct Cyc_Absyn_Exp*e2=_T17E;struct Cyc_Absyn_Stmt*guard=_T17D;struct Cyc_Absyn_Exp*e3=_T17C;struct Cyc_Absyn_Stmt*cont=_T17B;struct Cyc_Absyn_Stmt*body=_T17A;_T5D= env;_T5E= (_Bool)0;_T5F= inflow;_T60= e1;_T61= (_Bool)0;_T62= 
# 2544
Cyc_NewControlFlow_anal_Rexp(_T5D,_T5E,_T5F,_T60,_T61);{union Cyc_CfFlowInfo_FlowInfo e1_outflow=_T62.f0;
struct _tuple20 _T180=Cyc_NewControlFlow_pre_stmt_check(env,e1_outflow,guard);union Cyc_CfFlowInfo_FlowInfo*_T181;_T181= _T180.f1;{union Cyc_CfFlowInfo_FlowInfo*e2flow_ptr=_T181;_T63= e2flow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e2_inflow=*_T63;
struct _tuple19 _T182=Cyc_NewControlFlow_anal_test(env,e2_inflow,e2);union Cyc_CfFlowInfo_FlowInfo _T183;union Cyc_CfFlowInfo_FlowInfo _T184;_T184= _T182.f0;_T183= _T182.f1;{union Cyc_CfFlowInfo_FlowInfo f2t=_T184;union Cyc_CfFlowInfo_FlowInfo f2f=_T183;
union Cyc_CfFlowInfo_FlowInfo body_outflow=Cyc_NewControlFlow_anal_stmt(env,f2t,body,0);
struct _tuple20 _T185=Cyc_NewControlFlow_pre_stmt_check(env,body_outflow,cont);union Cyc_CfFlowInfo_FlowInfo*_T186;_T186= _T185.f1;{union Cyc_CfFlowInfo_FlowInfo*e3flow_ptr=_T186;_T64= e3flow_ptr;{
union Cyc_CfFlowInfo_FlowInfo e3_inflow=*_T64;_T65= env;_T66= (_Bool)0;_T67= e3_inflow;_T68= e3;_T69= (_Bool)0;_T6A= 
Cyc_NewControlFlow_anal_Rexp(_T65,_T66,_T67,_T68,_T69);{union Cyc_CfFlowInfo_FlowInfo e3_outflow=_T6A.f0;
Cyc_NewControlFlow_update_flow(env,guard,e3_outflow);_T6B= f2f;
return _T6B;}}}}}}}}case 11: _T6C= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T174;_T6D= _T6C->f2;if(_T6D==0)goto _TL279;{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;_T6E= _T180->f2;{struct Cyc_Absyn_Switch_clause*_T181=*_T6E;_T17E= _T181;}}{struct Cyc_List_List*es=_T17F;struct Cyc_Absyn_Switch_clause*destclause=_T17E;_T6F= env;_T70= inflow;_T71= es;_T72= (_Bool)1;_T73= (_Bool)1;{
# 2556
struct _tuple23 _T180=Cyc_NewControlFlow_anal_Rexps(_T6F,_T70,_T71,_T72,_T73);struct Cyc_List_List*_T181;union Cyc_CfFlowInfo_FlowInfo _T182;_T182= _T180.f0;_T181= _T180.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T182;struct Cyc_List_List*rvals=_T181;_T74= env;_T75= s;_T76= inflow;_T77= destclause;_T78= _T77->body;
# 2558
inflow= Cyc_NewControlFlow_unconsume_pat_vars(_T74,_T75,_T76,_T78);_T79= destclause;_T7A= _T79->pat_vars;_T7B= 
# 2560
_check_null(_T7A);_T7C= _T7B->v;_T7D= (struct Cyc_List_List*)_T7C;_T7E= Cyc_List_split(_T7D);_T7F= _T7E.f0;{struct Cyc_List_List*vds=Cyc_Tcutil_filter_nulls(_T7F);_T80= fenv;_T81= f;_T82= vds;_T83= fenv;_T84= _T83->unknown_all;_T85= s;_T86= _T85->loc;_T87= (_Bool)0;
f= Cyc_NewControlFlow_add_vars(_T80,_T81,_T82,_T84,_T86,_T87);_T88= destclause;_T89= _T88->pat_vars;_T8A= 
# 2563
_check_null(_T89);_T8B= _T8A->v;{struct Cyc_List_List*x=(struct Cyc_List_List*)_T8B;_TL27E: if(x!=0)goto _TL27C;else{goto _TL27D;}
_TL27C: _T8C= x;_T8D= _T8C->hd;{struct _tuple24*_T183=(struct _tuple24*)_T8D;struct Cyc_Absyn_Exp*_T184;struct Cyc_Absyn_Vardecl**_T185;{struct _tuple24 _T186=*_T183;_T185= _T186.f0;_T184= _T186.f1;}{struct Cyc_Absyn_Vardecl**vd=_T185;struct Cyc_Absyn_Exp*ve=_T184;
if(vd==0)goto _TL27F;_T8E= fenv;_T8F= env;_T90= f;_T91= vd;_T92= *_T91;_T93= 
_check_null(es);_T94= _T93->hd;_T95= (struct Cyc_Absyn_Exp*)_T94;_T96= _check_null(rvals);_T97= _T96->hd;_T98= s;_T99= _T98->loc;f= Cyc_NewControlFlow_do_initialize_var(_T8E,_T8F,_T90,_T92,_T95,_T97,_T99);_T9A= rvals;
rvals= _T9A->tl;_T9B= es;
es= _T9B->tl;goto _TL280;_TL27F: _TL280:;}}_T9C= x;
# 2563
x= _T9C->tl;goto _TL27E;_TL27D:;}_T9D= env;_T9E= destclause;_T9F= _T9E->body;_TA0= f;
# 2571
Cyc_NewControlFlow_update_flow(_T9D,_T9F,_TA0);_TA1= 
Cyc_CfFlowInfo_BottomFL();return _TA1;}}}}_TL279: _TA2= 
# 2755
_tag_fat("anal_stmt: bad stmt syntax or unimplemented stmt form",sizeof(char),54U);_TA3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA2,_TA3);;case 6: _TA4= env;_TA5= _TA4->succ_table;_TA6= s;_TA7= (void*)_TA6;_TA8= Cyc_Hashtable_lookup(_TA5,_TA7);_TA9= (struct Cyc_Absyn_Stmt*)_TA8;
# 2577
if(_TA9!=0)goto _TL281;_TAA= inflow;_TAB= _TAA.ReachableFL;_TAC= _TAB.tag;if(_TAC!=2)goto _TL283;_TAD= env;_TAE= _TAD->return_type;_TAF= 
# 2580
Cyc_Tcutil_is_void_type(_TAE);if(_TAF)goto _TL285;else{goto _TL287;}
_TL287: _TB0= env;_TB1= _TB0->return_type;_TB2= Cyc_Tcutil_is_any_float_type(_TB1);if(_TB2)goto _TL28A;else{goto _TL28B;}_TL28B: _TB3= env;_TB4= _TB3->return_type;_TB5= 
Cyc_Tcutil_is_any_int_type(_TB4);
# 2581
if(_TB5)goto _TL28A;else{goto _TL288;}
# 2583
_TL28A: _TB6= env;_TB7= _TB6->fenv;_TB8= _TB7->sess;_TB9= _TB8->diag;_TBA= s;_TBB= _TBA->loc;_TBC= 
_tag_fat("break may cause function not to return a value",sizeof(char),47U);_TBD= _tag_fat(0U,sizeof(void*),0);
# 2583
Cyc_Warn_warning(_TB9,10U,_TBB,_TBC,_TBD);goto _TL289;
# 2586
_TL288: _TBE= env;_TBF= _TBE->fenv;_TC0= s;_TC1= _TC0->loc;_TC2= _tag_fat("break may cause function not to return a value",sizeof(char),47U);_TC3= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TBF,_TC1,_TC2,_TC3);_TL289: goto _TL286;_TL285: _TL286: goto _LL55;_TL283: goto _LL55;_LL55: _TC4= env;_TC5= _TC4->noreturn;
# 2592
if(!_TC5)goto _TL28C;_TC6= env;_TC7= _TC6->fenv;_TC8= s;_TC9= _TC8->loc;_TCA= 
_tag_fat("`noreturn' function might return",sizeof(char),33U);_TCB= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TC7,_TC9,_TCA,_TCB);goto _TL28D;_TL28C: _TL28D: _TCC= s;_TCD= _TCC->loc;_TCE= env;_TCF= inflow;
Cyc_NewControlFlow_check_init_params(_TCD,_TCE,_TCF);_TD0= env;_TD1= env;_TD2= _TD1->noconsume_params;_TD3= (_Bool)0;_TD4= inflow;_TD5= s;_TD6= _TD5->loc;
Cyc_NewControlFlow_unconsume_params(_TD0,_TD2,0,_TD3,_TD4,_TD6);_TD7= 
Cyc_CfFlowInfo_BottomFL();return _TD7;_TL281: goto _LL1B;case 7: _LL1B: goto _LL1D;case 8: _LL1D: _TD8= env;_TD9= _TD8->succ_table;_TDA= s;_TDB= (void*)_TDA;_TDC= Cyc_Hashtable_lookup(_TD9,_TDB);{
# 2603
struct Cyc_Absyn_Stmt*dest=(struct Cyc_Absyn_Stmt*)_TDC;
if(dest!=0)goto _TL28E;_TDD= env;_TDE= _TDD->fenv;_TDF= s;_TE0= _TDF->loc;_TE1= 
_tag_fat("jump has no target (should be impossible)",sizeof(char),42U);_TE2= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TDE,_TE0,_TE1,_TE2);goto _TL28F;_TL28E: _TL28F: _TE3= env;_TE4= s;_TE5= inflow;_TE6= 
_check_null(dest);inflow= Cyc_NewControlFlow_unconsume_pat_vars(_TE3,_TE4,_TE5,_TE6);
# 2608
Cyc_NewControlFlow_update_flow(env,dest,inflow);_TE7= 
Cyc_CfFlowInfo_BottomFL();return _TE7;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T174;_T17F= _T180->f1;_T179= _T180->f2;_T17E= _T180->f3;}{struct Cyc_Absyn_Exp*e=_T17F;struct Cyc_List_List*scs=_T179;void*dec_tree=_T17E;_TE8= env;_TE9= inflow;_TEA= scs;_TEB= e;_TEC= _TEB->loc;_TED= 
# 2614
Cyc_NewControlFlow_anal_scs(_TE8,_TE9,_TEA,_TEC);return _TED;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T174;_T17D= _T180->f1;_T179= _T180->f2;_T17F= _T180->f3;}{struct Cyc_Absyn_Stmt*s1=_T17D;struct Cyc_List_List*scs=_T179;void*dec_tree=_T17F;_TEE= env;{
# 2619
_Bool old_in_try=_TEE->in_try;_TEF= env;{
union Cyc_CfFlowInfo_FlowInfo old_tryflow=_TEF->tryflow;_TF0= env;
_TF0->in_try= (_Bool)1;_TF1= env;
_TF1->tryflow= inflow;{
union Cyc_CfFlowInfo_FlowInfo s1_outflow=Cyc_NewControlFlow_anal_stmt(env,inflow,s1,0);_TF2= env;{
union Cyc_CfFlowInfo_FlowInfo scs_inflow=_TF2->tryflow;_TF3= env;
# 2627
_TF3->in_try= old_in_try;_TF4= env;
_TF4->tryflow= old_tryflow;
# 2630
Cyc_NewControlFlow_update_tryflow(env,scs_inflow);{
# 2633
union Cyc_CfFlowInfo_FlowInfo scs_outflow=Cyc_NewControlFlow_anal_scs(env,scs_inflow,scs,0U);_TF5= scs_outflow;_TF6= _TF5.BottomFL;_TF7= _TF6.tag;if(_TF7!=1)goto _TL290;goto _LL5A;_TL290: _TF8= env;_TF9= _TF8->fenv;_TFA= s;_TFB= _TFA->loc;_TFC= 
# 2638
_tag_fat("last catch clause may implicitly fallthru",sizeof(char),42U);_TFD= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TF9,_TFB,_TFC,_TFD);_LL5A:
# 2640
 outflow= s1_outflow;_TFE= outflow;
# 2642
return _TFE;}}}}}}case 12: _TFF= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T174;_T100= _TFF->f1;_T101= (struct Cyc_Absyn_Decl*)_T100;_T102= _T101->r;_T103= (int*)_T102;_T104= *_T103;switch(_T104){case 2: _T105= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T174;_T106= _T105->f1;_T107= (struct Cyc_Absyn_Decl*)_T106;_T108= _T107->r;_T109= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T108;_T10A= _T109->f2;if(_T10A==0)goto _TL293;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T174;_T10B= _T180->f1;{struct Cyc_Absyn_Decl _T181=*_T10B;_T10C= _T181.r;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T182=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T10C;_T178= _T182->f1;_T10D= _T182->f2;{struct Cyc_Core_Opt _T183=*_T10D;_T10E= _T183.v;_T179= (struct Cyc_List_List*)_T10E;}_T17C= _T182->f3;}_T177= _T181.loc;}_T17D= _T180->f2;}{struct Cyc_Absyn_Pat*letpat=_T178;struct Cyc_List_List*vds=_T179;struct Cyc_Absyn_Exp*e=_T17C;unsigned loc=_T177;struct Cyc_Absyn_Stmt*s1=_T17D;_T10F= Cyc_stderr;_T110= 
# 2647
_tag_fat("",sizeof(char),1U);_T111= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T10F,_T110,_T111);{
# 2653
_Bool isAliasPat=(_Bool)0;_T112= letpat;{
void*_T180=_T112->r;_T113= (int*)_T180;_T114= *_T113;if(_T114!=2)goto _TL295;
# 2656
isAliasPat= (_Bool)1;goto _LL5F;_TL295: goto _LL5F;_LL5F:;}{
# 2661
struct _tuple1 _T180=Cyc_NewControlFlow_get_unconsume_pat_vars(env,vds);struct Cyc_List_List*_T181;struct Cyc_List_List*_T182;_T182= _T180.f0;_T181= _T180.f1;{struct Cyc_List_List*roots=_T182;struct Cyc_List_List*es=_T181;_T115= fenv;_T116= env;_T117= inflow;_T118= vds;_T119= roots!=0;_T11A= (_Bool)_T119;_T11B= loc;_T11C= e;_T11D= _T11C->loc;_T11E= isAliasPat;
inflow= Cyc_NewControlFlow_initialize_pat_vars(_T115,_T116,_T117,_T118,_T11A,_T11B,_T11D,_T11E);_T11F= env;{
struct Cyc_List_List*old_unique_pat_vars=_T11F->unique_pat_vars;_T120= env;{struct Cyc_List_List*_T183=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T184=_cycalloc(sizeof(struct _tuple29));
# 2665
_T184->f0= (_Bool)0;_T184->f1= s;_T184->f2= roots;_T184->f3= es;_T122= (struct _tuple29*)_T184;}_T183->hd= _T122;_T183->tl= old_unique_pat_vars;_T121= (struct Cyc_List_List*)_T183;}_T120->unique_pat_vars= _T121;
# 2669
inflow= Cyc_NewControlFlow_anal_stmt(env,inflow,s1,rval_opt);_T123= env;
_T123->unique_pat_vars= old_unique_pat_vars;_T124= env;_T125= roots;_T126= es;_T127= (_Bool)0;_T128= inflow;_T129= loc;
# 2673
inflow= Cyc_NewControlFlow_unconsume_params(_T124,_T125,_T126,_T127,_T128,_T129);_T12A= inflow;
# 2677
return _T12A;}}}}}_TL293: goto _LL26;case 4:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T174;_T12B= _T180->f1;{struct Cyc_Absyn_Decl _T181=*_T12B;_T12C= _T181.r;{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T182=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T12C;_T176= _T182->f2;_T17C= _T182->f3;}_T177= _T181.loc;}_T17D= _T180->f2;}_T12D= (struct Cyc_Absyn_Exp*)_T17C;if(_T12D==0)goto _TL297;{struct Cyc_Absyn_Vardecl*vd=_T176;struct Cyc_Absyn_Exp*open_exp_opt=_T17C;unsigned loc=_T177;struct Cyc_Absyn_Stmt*s1=_T17D;{struct Cyc_List_List _T180;
# 2690
_T180.hd= open_exp_opt;_T180.tl= 0;_T12E= _T180;}{
# 2689
struct Cyc_List_List l=_T12E;_T12F= env;_T130= inflow;_T131= & l;_T132= (struct Cyc_List_List*)_T131;{
# 2692
union Cyc_CfFlowInfo_FlowInfo f=Cyc_NewControlFlow_expand_unique_places(_T12F,_T130,_T132);_T133= env;_T134= f;_T135= (_Bool)0;_T136= (_Bool)0;_T137= open_exp_opt;{
struct _tuple18 _T180=Cyc_NewControlFlow_anal_Lexp(_T133,_T134,_T135,_T136,_T137);union Cyc_CfFlowInfo_AbsLVal _T181;_T181= _T180.f1;{union Cyc_CfFlowInfo_AbsLVal lval=_T181;_T138= env;_T139= (_Bool)1;_T13A= f;_T13B= open_exp_opt;_T13C= (_Bool)0;{
struct _tuple14 _T182=Cyc_NewControlFlow_anal_Rexp(_T138,_T139,_T13A,_T13B,_T13C);union Cyc_CfFlowInfo_FlowInfo _T183;_T183= _T182.f0;{union Cyc_CfFlowInfo_FlowInfo f=_T183;
struct Cyc_List_List*roots=0;
struct Cyc_List_List*es=0;{struct Cyc_Dict_Dict _T184;_T13D= f;_T13E= _T13D.ReachableFL;_T13F= _T13E.tag;if(_T13F!=2)goto _TL299;_T140= f;_T141= _T140.ReachableFL;_T184= _T141.val;{struct Cyc_Dict_Dict fd=_T184;{struct Cyc_CfFlowInfo_Place*_T185;_T142= lval;_T143= _T142.PlaceL;_T144= _T143.tag;if(_T144!=1)goto _TL29B;_T145= lval;_T146= _T145.PlaceL;_T185= _T146.val;{struct Cyc_CfFlowInfo_Place*p=_T185;
# 2703
void*new_rval=Cyc_CfFlowInfo_lookup_place(fd,p);{struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*_T186=_cycalloc(sizeof(struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct));_T186->tag= 8;
_T186->f1= vd;_T186->f2= new_rval;_T147= (struct Cyc_CfFlowInfo_NamedLocation_CfFlowInfo_AbsRVal_struct*)_T186;}new_rval= (void*)_T147;_T148= fenv;_T149= open_exp_opt;_T14A= _T149->loc;_T14B= fd;_T14C= p;_T14D= new_rval;
fd= Cyc_CfFlowInfo_assign_place(_T148,_T14A,_T14B,_T14C,_T14D);
f= Cyc_CfFlowInfo_ReachableFL(fd);{
struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T14E= root;_T14E->tag= 0;_T14F= root;_T14F->f1= vd;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T150= rp;_T151= root;_T150->root= (void*)_T151;_T152= rp;_T152->path= 0;{struct Cyc_List_List*_T186=_cycalloc(sizeof(struct Cyc_List_List));
_T186->hd= rp;_T186->tl= roots;_T153= (struct Cyc_List_List*)_T186;}roots= _T153;{struct Cyc_List_List*_T186=_cycalloc(sizeof(struct Cyc_List_List));
_T186->hd= open_exp_opt;_T186->tl= es;_T154= (struct Cyc_List_List*)_T186;}es= _T154;goto _LL72;}}}_TL29B: goto _LL72;_LL72:;}goto _LL6D;}_TL299: goto _LL6D;_LL6D:;}{struct Cyc_List_List _T184;
# 2726
_T184.hd= vd;_T184.tl= 0;_T155= _T184;}{struct Cyc_List_List vds=_T155;_T156= fenv;_T157= f;_T158= & vds;_T159= (struct Cyc_List_List*)_T158;_T15A= fenv;_T15B= _T15A->unknown_all;_T15C= loc;_T15D= (_Bool)0;
f= Cyc_NewControlFlow_add_vars(_T156,_T157,_T159,_T15B,_T15C,_T15D);_T15E= env;{
# 2730
struct Cyc_List_List*old_unique_pat_vars=_T15E->unique_pat_vars;_T15F= env;{struct Cyc_List_List*_T184=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple29*_T185=_cycalloc(sizeof(struct _tuple29));
_T185->f0= (_Bool)1;_T185->f1= s;_T185->f2= roots;_T185->f3= es;_T161= (struct _tuple29*)_T185;}_T184->hd= _T161;_T184->tl= old_unique_pat_vars;_T160= (struct Cyc_List_List*)_T184;}_T15F->unique_pat_vars= _T160;
# 2735
f= Cyc_NewControlFlow_anal_stmt(env,f,s1,rval_opt);_T162= env;
_T162->unique_pat_vars= old_unique_pat_vars;_T163= env;_T164= roots;_T165= es;_T166= (_Bool)1;_T167= f;_T168= loc;
# 2739
f= Cyc_NewControlFlow_unconsume_params(_T163,_T164,_T165,_T166,_T167,_T168);_T169= f;
# 2743
return _T169;}}}}}}}}}_TL297: goto _LL26;default: _LL26:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T174;_T175= _T180->f1;_T17D= _T180->f2;}{struct Cyc_Absyn_Decl*d=_T175;struct Cyc_Absyn_Stmt*s=_T17D;_T16A= env;_T16B= 
# 2746
Cyc_NewControlFlow_anal_decl(env,inflow,d);_T16C= s;_T16D= rval_opt;outflow= Cyc_NewControlFlow_anal_stmt(_T16A,_T16B,_T16C,_T16D);_T16E= 
Cyc_Warn_enabled(9U);if(!_T16E)goto _TL29D;
Cyc_NewControlFlow_check_dropped_unique(env,outflow,d);goto _TL29E;_TL29D: _TL29E: _T16F= outflow;
return _T16F;}};default:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T180=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T174;_T17D= _T180->f2;}{struct Cyc_Absyn_Stmt*s=_T17D;_T170= 
# 2752
Cyc_NewControlFlow_anal_stmt(env,inflow,s,rval_opt);return _T170;}};}}}}
# 2759
static void Cyc_NewControlFlow_check_nested_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_CfFlowInfo_FlowEnv*,union Cyc_CfFlowInfo_FlowInfo,struct Cyc_Absyn_Fndecl*);
# 2763
static union Cyc_CfFlowInfo_FlowInfo Cyc_NewControlFlow_anal_decl(struct Cyc_NewControlFlow_AnalEnv*env,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Decl*decl){struct Cyc_NewControlFlow_AnalEnv*_T0;struct Cyc_Absyn_Decl*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Vardecl*_T4;enum Cyc_Absyn_Scope _T5;int _T6;union Cyc_CfFlowInfo_FlowInfo _T7;struct Cyc_List_List _T8;struct Cyc_CfFlowInfo_FlowEnv*_T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_CfFlowInfo_FlowEnv*_TD;void*_TE;struct Cyc_Absyn_Decl*_TF;unsigned _T10;_Bool _T11;struct Cyc_Absyn_Vardecl*_T12;union Cyc_CfFlowInfo_FlowInfo _T13;struct Cyc_NewControlFlow_AnalEnv*_T14;_Bool _T15;union Cyc_CfFlowInfo_FlowInfo _T16;struct Cyc_Absyn_Exp*_T17;_Bool _T18;struct Cyc_CfFlowInfo_FlowEnv*_T19;struct Cyc_NewControlFlow_AnalEnv*_T1A;union Cyc_CfFlowInfo_FlowInfo _T1B;struct Cyc_Absyn_Vardecl*_T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;struct Cyc_Absyn_Decl*_T1F;unsigned _T20;union Cyc_CfFlowInfo_FlowInfo _T21;struct Cyc_CfFlowInfo_FlowEnv*_T22;union Cyc_CfFlowInfo_FlowInfo _T23;struct Cyc_List_List*_T24;struct Cyc_CfFlowInfo_FlowEnv*_T25;void*_T26;struct Cyc_Absyn_Decl*_T27;unsigned _T28;_Bool _T29;union Cyc_CfFlowInfo_FlowInfo _T2A;struct Cyc_NewControlFlow_AnalEnv*_T2B;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T2C;struct Cyc_CfFlowInfo_FlowEnv*_T2D;union Cyc_CfFlowInfo_FlowInfo _T2E;struct Cyc_Absyn_Fndecl*_T2F;struct Cyc_Absyn_Fndecl*_T30;struct Cyc_CfFlowInfo_FlowEnv*_T31;union Cyc_CfFlowInfo_FlowInfo _T32;struct Cyc_List_List*_T33;struct Cyc_CfFlowInfo_FlowEnv*_T34;void*_T35;struct Cyc_Absyn_Decl*_T36;unsigned _T37;_Bool _T38;union Cyc_CfFlowInfo_FlowInfo _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc_List_List _T3C;struct Cyc_CfFlowInfo_FlowEnv*_T3D;union Cyc_CfFlowInfo_FlowInfo _T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;struct Cyc_CfFlowInfo_FlowEnv*_T41;void*_T42;struct Cyc_Absyn_Decl*_T43;unsigned _T44;_Bool _T45;union Cyc_CfFlowInfo_FlowInfo _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;_T0= env;{
struct Cyc_CfFlowInfo_FlowEnv*fenv=_T0->fenv;_T1= decl;{
# 2766
void*_T49=_T1->r;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Tvar*_T4B;struct Cyc_Absyn_Fndecl*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Vardecl*_T4E;_T2= (int*)_T49;_T3= *_T2;switch(_T3){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T49;_T4E= _T4F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T4E;_T4= vd;_T5= _T4->sc;_T6= (int)_T5;
# 2772
if(_T6!=0)goto _TL2A0;_T7= inflow;
return _T7;_TL2A0:{struct Cyc_List_List _T4F;
# 2777
_T4F.hd= vd;_T4F.tl= 0;_T8= _T4F;}{struct Cyc_List_List vds=_T8;_T9= fenv;_TA= inflow;_TB= & vds;_TC= (struct Cyc_List_List*)_TB;_TD= fenv;_TE= _TD->unknown_none;_TF= decl;_T10= _TF->loc;_T11= (_Bool)0;
inflow= Cyc_NewControlFlow_add_vars(_T9,_TA,_TC,_TE,_T10,_T11);_T12= vd;{
struct Cyc_Absyn_Exp*e=_T12->initializer;
if(e!=0)goto _TL2A2;_T13= inflow;
return _T13;_TL2A2: _T14= env;_T15= (_Bool)1;_T16= inflow;_T17= e;_T18= (_Bool)0;{
struct _tuple14 _T4F=Cyc_NewControlFlow_anal_Rexp(_T14,_T15,_T16,_T17,_T18);void*_T50;union Cyc_CfFlowInfo_FlowInfo _T51;_T51= _T4F.f0;_T50= _T4F.f1;{union Cyc_CfFlowInfo_FlowInfo f=_T51;void*r=_T50;_T19= fenv;_T1A= env;_T1B= f;_T1C= vd;_T1D= e;_T1E= r;_T1F= decl;_T20= _T1F->loc;_T21= 
Cyc_NewControlFlow_do_initialize_var(_T19,_T1A,_T1B,_T1C,_T1D,_T1E,_T20);return _T21;}}}}}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T49;_T4D= _T4F->f1;}{struct Cyc_List_List*vds=_T4D;_T22= fenv;_T23= inflow;_T24= vds;_T25= fenv;_T26= _T25->unknown_none;_T27= decl;_T28= _T27->loc;_T29= (_Bool)0;_T2A= 
# 2786
Cyc_NewControlFlow_add_vars(_T22,_T23,_T24,_T26,_T28,_T29);return _T2A;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T49;_T4C= _T4F->f1;}{struct Cyc_Absyn_Fndecl*fd=_T4C;_T2B= env;_T2C= _T2B->all_tables;_T2D= fenv;_T2E= inflow;_T2F= fd;
# 2789
Cyc_NewControlFlow_check_nested_fun(_T2C,_T2D,_T2E,_T2F);_T30= fd;{
struct Cyc_Absyn_Vardecl*vd=_T30->fn_vardecl;_T31= fenv;_T32= inflow;{struct Cyc_List_List*_T4F=_cycalloc(sizeof(struct Cyc_List_List));
# 2794
({__typeof__(_check_null(vd))_T50=_check_null(vd);_T4F->hd= _T50;});_T4F->tl= 0;_T33= (struct Cyc_List_List*)_T4F;}_T34= fenv;_T35= _T34->unknown_all;_T36= decl;_T37= _T36->loc;_T38= (_Bool)0;_T39= Cyc_NewControlFlow_add_vars(_T31,_T32,_T33,_T35,_T37,_T38);return _T39;}}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T4F=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T49;_T4B= _T4F->f1;_T4E= _T4F->f2;_T4A= _T4F->f3;}{struct Cyc_Absyn_Tvar*tv=_T4B;struct Cyc_Absyn_Vardecl*vd=_T4E;struct Cyc_Absyn_Exp*open_exp_opt=_T4A;
# 2798
if(open_exp_opt==0)goto _TL2A4;_T3A= 
_tag_fat("found open expression in declaration!",sizeof(char),38U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3A,_T3B);goto _TL2A5;_TL2A4: _TL2A5:{struct Cyc_List_List _T4F;
_T4F.hd= vd;_T4F.tl= 0;_T3C= _T4F;}{struct Cyc_List_List vds=_T3C;_T3D= fenv;_T3E= inflow;_T3F= & vds;_T40= (struct Cyc_List_List*)_T3F;_T41= fenv;_T42= _T41->unknown_all;_T43= decl;_T44= _T43->loc;_T45= (_Bool)0;_T46= 
Cyc_NewControlFlow_add_vars(_T3D,_T3E,_T40,_T42,_T44,_T45);return _T46;}}default: _T47= 
# 2805
_tag_fat("anal_decl: unexpected decl variant",sizeof(char),35U);_T48= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T47,_T48);};}}}struct _try_env314{int exit;struct Cyc_Session_Session**v0;struct Cyc_JumpAnalysis_Jump_Anal_Result**v1;struct Cyc_Absyn_Fndecl**v2;};static void _try_body314(void*env_void){void*_T0;struct _try_env314*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env314*_T4;struct Cyc_JumpAnalysis_Jump_Anal_Result**_T5;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T6;struct Cyc_CfFlowInfo_FlowEnv*_T7;struct Cyc_CfFlowInfo_FlowEnv*_T8;struct Cyc_Dict_Dict _T9;union Cyc_CfFlowInfo_FlowInfo _TA;struct _try_env314*_TB;struct Cyc_Absyn_Fndecl**_TC;struct Cyc_Absyn_Fndecl*_TD;_T0= env_void;{struct _try_env314*env=(struct _try_env314*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;{
# 2815
struct Cyc_CfFlowInfo_FlowEnv*fenv=Cyc_CfFlowInfo_new_flow_env(_T3);_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= fenv;_T8= fenv;_T9= _T8->mt_flowdict;_TA= 
Cyc_CfFlowInfo_ReachableFL(_T9);_TB= env;_TC= _TB->v2;_TD= *_TC;Cyc_NewControlFlow_check_nested_fun(_T6,_T7,_TA,_TD);}_pop_handler();}}
# 2813
static void Cyc_NewControlFlow_check_fun(struct Cyc_Session_Session*sess,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_Absyn_Fndecl*fd){void(*_T0)(void*env_void);struct _try_env314*_T1;int _T2;void*_T3;char**_T4;char*_T5;char*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Warn_Context*_T8;unsigned _T9;struct Cyc_Dict_Absent_exn_struct*_TA;void*_TB;struct _try_env314 _TC;_TC.exit= 0;_TC.v0= & sess;_TC.v1= & tables;_TC.v2= & fd;_T0= _try_body314;_T1= & _TC;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL2A6;_T3= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T3;void*_TE;_T4= (char**)_TD;_T5= *_T4;_T6= Cyc_Dict_Absent;if(_T5!=_T6)goto _TL2A8;_T7= sess;_T8= _T7->diag;_T9= 
# 2821
Cyc_Warn_num_errors(_T8);if(_T9 <= 0U)goto _TL2AA;goto _LL0;
# 2824
_TL2AA:{struct Cyc_Dict_Absent_exn_struct*_TF=_cycalloc(sizeof(struct Cyc_Dict_Absent_exn_struct));_TF->tag= Cyc_Dict_Absent;_TA= (struct Cyc_Dict_Absent_exn_struct*)_TF;}_TB= (void*)_TA;Cyc_Core_rethrow(_TB);goto _TL2A9;_TL2A8: _TE= _TD;{void*exn=_TE;_rethrow(exn);}_TL2A9: _LL0:;}goto _TL2A7;_TL2A6: _TL2A7:;}
# 2828
static int Cyc_NewControlFlow_hash_ptr(void*s){void*_T0;intptr_t _T1;int _T2;_T0= s;_T1= (intptr_t)_T0;_T2= (int)_T1;return _T2;}
# 2833
static struct Cyc_List_List*Cyc_NewControlFlow_get_noconsume_params(struct Cyc_List_List*aqb,struct Cyc_List_List*param_vardecls,struct Cyc_List_List*atts){struct _fat_ptr _T0;int _T1;_Bool*_T2;struct _RegionHandle*_T3;unsigned _T4;size_t _T5;struct Cyc_List_List*_T6;int*_T7;unsigned _T8;struct _fat_ptr _T9;int _TA;size_t _TB;unsigned char*_TC;_Bool*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;_Bool _T14;_Bool _T15;struct _fat_ptr _T16;int _T17;size_t _T18;unsigned char*_T19;_Bool*_T1A;_Bool _T1B;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1C;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1D;struct Cyc_CfFlowInfo_Place*_T1E;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T1F;struct Cyc_CfFlowInfo_Place*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;struct _RegionHandle _T23=_new_region(0U,"r");struct _RegionHandle*r=& _T23;_push_region(r);{
# 2836
int len=Cyc_List_length(param_vardecls);_T1= len;{size_t _T24=(size_t)_T1;_T3= r;_T4= _check_times(_T24,sizeof(_Bool));{_Bool*_T25=_region_malloc(_T3,0U,_T4);{size_t _T26=_T24;size_t i;i= 0;_TL2AF: if(i < _T26)goto _TL2AD;else{goto _TL2AE;}_TL2AD: _T5= i;
# 2838
_T25[_T5]= (_Bool)0;i= i + 1;goto _TL2AF;_TL2AE:;}_T2= (_Bool*)_T25;}_T0= 
# 2837
_tag_fat(_T2,sizeof(_Bool),_T24);}{struct _fat_ptr cons=_T0;
# 2841
_TL2B3: if(atts!=0)goto _TL2B1;else{goto _TL2B2;}
_TL2B1: _T6= atts;{void*_T24=_T6->hd;int _T25;_T7= (int*)_T24;_T8= *_T7;switch(_T8){case 23:{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_T26=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T24;_T25= _T26->f1;}{int i=_T25;_T25= i;goto _LL4;}case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_T26=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T24;_T25= _T26->f1;}_LL4: {int i=_T25;_T9= cons;_TA= i - 1;_TB= (size_t)_TA;_TC= _check_fat_subscript(_T9,sizeof(_Bool),_TB);_TD= (_Bool*)_TC;
# 2846
*_TD= (_Bool)1;goto _LL0;}default: goto _LL0;}_LL0:;}_TE= atts;
# 2841
atts= _TE->tl;goto _TL2B3;_TL2B2: {
# 2852
struct Cyc_List_List*noconsume_roots=0;{
int i=0;_TL2B8: if(param_vardecls!=0)goto _TL2B6;else{goto _TL2B7;}
_TL2B6: _TF= param_vardecls;_T10= _TF->hd;{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T10;_T11= aqb;_T12= vd;_T13= _T12->type;_T14= (_Bool)0;_T15= 
Cyc_Tcutil_is_noalias_pointer(_T11,_T13,_T14);if(!_T15)goto _TL2B9;_T16= cons;_T17= i;_T18= (size_t)_T17;_T19= _check_fat_subscript(_T16,sizeof(_Bool),_T18);_T1A= (_Bool*)_T19;_T1B= *_T1A;if(_T1B)goto _TL2B9;else{goto _TL2BB;}
_TL2BB:{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*root;root= _cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_T1C= root;_T1C->tag= 0;_T1D= root;_T1D->f1= vd;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T1E= rp;_T1F= root;_T1E->root= (void*)_T1F;_T20= rp;_T20->path= 0;{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));
_T24->hd= rp;_T24->tl= noconsume_roots;_T21= (struct Cyc_List_List*)_T24;}noconsume_roots= _T21;}}goto _TL2BA;_TL2B9: _TL2BA:;}_T22= param_vardecls;
# 2853
param_vardecls= _T22->tl;i= i + 1;goto _TL2B8;_TL2B7:;}{struct Cyc_List_List*_T24=noconsume_roots;_npop_handler(0);return _T24;}}}}_pop_region();}extern int Cyc_Core_ptrcmp(void*,void*);void* __attribute__((weak )) Cyc_Core_ptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Core_ptrcmp(a0,a1));}const struct _CycFn Cyc_Core_ptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_ptrcmp__entry,(void(*)(void))Cyc_Core_ptrcmp};static int Cyc_NewControlFlow_hash_ptr(void*);static void*Cyc_NewControlFlow_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_NewControlFlow_hash_ptr(a0));}static const struct _CycFn Cyc_NewControlFlow_hash_ptr__fn={(void(*)(void))Cyc_NewControlFlow_hash_ptr__entry,(void(*)(void))Cyc_NewControlFlow_hash_ptr};
# 2864
static void Cyc_NewControlFlow_check_nested_fun(struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_CfFlowInfo_FlowEnv*fenv,union Cyc_CfFlowInfo_FlowInfo inflow,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_CfFlowInfo_FlowEnv*_T2;union Cyc_CfFlowInfo_FlowInfo _T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_CfFlowInfo_FlowEnv*_T9;void*_TA;unsigned _TB;_Bool _TC;struct Cyc_Dict_Dict _TD;struct _union_FlowInfo_ReachableFL _TE;unsigned _TF;struct _union_FlowInfo_ReachableFL _T10;struct Cyc_Absyn_Fndecl*_T11;void*_T12;void*_T13;int*_T14;int _T15;struct Cyc_Absyn_FnInfo _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Fndecl*_T1A;struct Cyc_Core_Opt*_T1B;struct Cyc_Core_Opt*_T1C;void*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;int*_T21;unsigned _T22;int _T23;struct Cyc_Absyn_Fndecl*_T24;struct Cyc_Core_Opt*_T25;void*_T26;struct Cyc_List_List*_T27;int _T28;void*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_CfFlowInfo_FlowEnv*_T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_Absyn_Exp*_T2F;int _T30;struct Cyc_CfFlowInfo_FlowEnv*_T31;void*_T32;_Bool _T33;struct Cyc_CfFlowInfo_FlowEnv*_T34;void*_T35;void*_T36;_Bool _T37;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T38;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T39;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T3A;struct Cyc_CfFlowInfo_Place*_T3B;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T3C;struct Cyc_CfFlowInfo_Place*_T3D;struct Cyc_Dict_Dict _T3E;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T3F;void*_T40;void*_T41;struct Cyc_Dict_Dict _T42;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T43;void*_T44;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T45;void*_T46;struct Cyc_Absyn_Fndecl*_T47;struct Cyc_Core_Opt*_T48;struct Cyc_Core_Opt*_T49;void*_T4A;struct Cyc_List_List*_T4B;int _T4C;void*_T4D;struct Cyc_Absyn_Vardecl*_T4E;void*_T4F;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T50;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T51;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T52;struct Cyc_CfFlowInfo_Place*_T53;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T54;struct Cyc_CfFlowInfo_Place*_T55;struct Cyc_Dict_Dict _T56;struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*_T57;void*_T58;struct Cyc_CfFlowInfo_FlowEnv*_T59;void*_T5A;_Bool _T5B;struct Cyc_CfFlowInfo_FlowEnv*_T5C;void*_T5D;void*_T5E;struct Cyc_Dict_Dict _T5F;struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_T60;void*_T61;struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_T62;void*_T63;struct Cyc_List_List*_T64;struct Cyc_List_List*_T65;void*_T66;const struct _CycFn*_T67;const struct _CycFn*_T68;struct Cyc_NewControlFlow_AnalEnv*_T69;struct Cyc_NewControlFlow_AnalEnv*_T6A;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T6B;struct Cyc_Hashtable_Table*_T6C;struct Cyc_Absyn_Fndecl*_T6D;void*_T6E;void*_T6F;struct Cyc_NewControlFlow_AnalEnv*_T70;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T71;struct Cyc_Hashtable_Table*_T72;struct Cyc_Absyn_Fndecl*_T73;void*_T74;void*_T75;struct Cyc_NewControlFlow_AnalEnv*_T76;struct Cyc_NewControlFlow_AnalEnv*_T77;struct Cyc_NewControlFlow_AnalEnv*_T78;struct Cyc_NewControlFlow_AnalEnv*_T79;struct Cyc_NewControlFlow_AnalEnv*_T7A;struct Cyc_NewControlFlow_AnalEnv*_T7B;struct Cyc_NewControlFlow_AnalEnv*_T7C;struct Cyc_Absyn_Fndecl*_T7D;struct Cyc_Absyn_FnInfo _T7E;struct Cyc_NewControlFlow_AnalEnv*_T7F;struct Cyc_NewControlFlow_AnalEnv*_T80;struct Cyc_NewControlFlow_AnalEnv*_T81;struct Cyc_NewControlFlow_AnalEnv*_T82;struct Cyc_NewControlFlow_AnalEnv*_T83;struct Cyc_NewControlFlow_AnalEnv*_T84;_Bool _T85;struct Cyc_NewControlFlow_AnalEnv*_T86;struct Cyc_CfFlowInfo_FlowEnv*_T87;_Bool _T88;struct Cyc_NewControlFlow_AnalEnv*_T89;struct Cyc_NewControlFlow_AnalEnv*_T8A;struct Cyc_NewControlFlow_AnalEnv*_T8B;union Cyc_CfFlowInfo_FlowInfo _T8C;struct Cyc_Absyn_Fndecl*_T8D;struct Cyc_Absyn_Stmt*_T8E;union Cyc_CfFlowInfo_FlowInfo _T8F;struct _union_FlowInfo_BottomFL _T90;unsigned _T91;struct Cyc_NewControlFlow_AnalEnv*_T92;struct Cyc_NewControlFlow_AnalEnv*_T93;struct Cyc_List_List*_T94;_Bool _T95;union Cyc_CfFlowInfo_FlowInfo _T96;unsigned _T97;_Bool _T98;struct Cyc_CfFlowInfo_FlowEnv*_T99;unsigned _T9A;struct _fat_ptr _T9B;struct _fat_ptr _T9C;struct Cyc_Absyn_Fndecl*_T9D;struct Cyc_Absyn_FnInfo _T9E;void*_T9F;_Bool _TA0;struct Cyc_Absyn_Fndecl*_TA1;struct Cyc_Absyn_FnInfo _TA2;void*_TA3;_Bool _TA4;struct Cyc_Absyn_Fndecl*_TA5;struct Cyc_Absyn_FnInfo _TA6;void*_TA7;_Bool _TA8;struct Cyc_CfFlowInfo_FlowEnv*_TA9;struct Cyc_Session_Session*_TAA;struct Cyc_Warn_Context*_TAB;unsigned _TAC;struct _fat_ptr _TAD;struct _fat_ptr _TAE;struct Cyc_CfFlowInfo_FlowEnv*_TAF;unsigned _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;_T0= fd;_T1= _T0->body;{
# 2870
unsigned loc=_T1->loc;_T2= fenv;_T3= inflow;_T4= fd;_T5= _T4->param_vardecls;_T6= 
_check_null(_T5);_T7= _T6->v;_T8= (struct Cyc_List_List*)_T7;_T9= fenv;_TA= _T9->unknown_all;_TB= loc;_TC= (_Bool)1;inflow= Cyc_NewControlFlow_add_vars(_T2,_T3,_T8,_TA,_TB,_TC);{
# 2875
struct Cyc_List_List*param_roots=0;{union Cyc_CfFlowInfo_FlowInfo _TB3=inflow;_TE= _TB3.ReachableFL;_TF= _TE.tag;if(_TF==2)goto _TL2BC;_throw_match();goto _TL2BD;_TL2BC: _TL2BD: _T10= _TB3.ReachableFL;_TD= _T10.val;}{
struct Cyc_Dict_Dict d=_TD;
# 2885
struct Cyc_List_List*aquals_bounds=Cyc_Tcutil_get_aquals_bounds(fd);
# 2888
struct Cyc_List_List*atts;_T11= fd;_T12= _T11->cached_type;_T13= 
_check_null(_T12);{void*_TB3=Cyc_Absyn_compress(_T13);struct Cyc_List_List*_TB4;_T14= (int*)_TB3;_T15= *_T14;if(_T15!=6)goto _TL2BE;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TB3;_T16= _TB5->f1;_TB4= _T16.attributes;}{struct Cyc_List_List*as=_TB4;
# 2891
atts= as;goto _LL0;}_TL2BE: _T17= 
# 2894
_tag_fat("check_fun: non-function type cached with fndecl_t",sizeof(char),50U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);_LL0:;}_T19= aquals_bounds;_T1A= fd;_T1B= _T1A->param_vardecls;_T1C= 
# 2897
_check_null(_T1B);_T1D= _T1C->v;_T1E= (struct Cyc_List_List*)_T1D;_T1F= atts;{
# 2896
struct Cyc_List_List*noconsume_roots=
Cyc_NewControlFlow_get_noconsume_params(_T19,_T1E,_T1F);
# 2900
_TL2C3: if(atts!=0)goto _TL2C1;else{goto _TL2C2;}
_TL2C1: _T20= atts;{void*_TB3=_T20->hd;int _TB4;_T21= (int*)_TB3;_T22= *_T21;switch(_T22){case 22:{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_TB5=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_TB3;_TB4= _TB5->f1;}{int i=_TB4;_T23= - 1;{
# 2903
struct Cyc_Absyn_Exp*bogus_exp=Cyc_Absyn_signed_int_exp(_T23,0U);_T24= fd;_T25= _T24->param_vardecls;_T26= _T25->v;_T27= (struct Cyc_List_List*)_T26;_T28= i - 1;_T29= Cyc_List_nth(_T27,_T28);{
struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T29;_T2A= vd;_T2B= _T2A->type;{
void*t=Cyc_Absyn_compress(_T2B);
void*elttype=Cyc_Tcutil_pointer_elt_type(t);_T2C= fenv;_T2D= aquals_bounds;_T2E= elttype;_T2F= bogus_exp;_T30= - 1;_T31= fenv;_T32= elttype;_T33= (_Bool)0;_T34= fenv;_T35= _T34->unknown_all;_T36= 
# 2909
Cyc_CfFlowInfo_typ_to_absrval(_T31,_T32,_T33,_T35);_T37= (_Bool)0;{
# 2907
void*rval=
Cyc_CfFlowInfo_make_unique_consumed(_T2C,_T2D,_T2E,_T2F,_T30,_T36,_T37);
# 2910
struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*r;r= _cycalloc(sizeof(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct));_T38= r;_T38->tag= 2;_T39= r;_T39->f1= i;_T3A= r;_T3A->f2= t;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T3B= rp;_T3C= r;_T3B->root= (void*)_T3C;_T3D= rp;_T3D->path= 0;_T3E= d;_T3F= r;_T40= (void*)_T3F;_T41= rval;
d= Cyc_Dict_insert(_T3E,_T40,_T41);_T42= d;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TB5=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TB5->tag= 0;
_TB5->f1= vd;_T43= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TB5;}_T44= (void*)_T43;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_TB5=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_TB5->tag= 4;_TB5->f1= rp;_T45= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_TB5;}_T46= (void*)_T45;d= Cyc_Dict_insert(_T42,_T44,_T46);goto _LL5;}}}}}}case 21:{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_TB5=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_TB3;_TB4= _TB5->f1;}{int i=_TB4;_T47= fd;_T48= _T47->param_vardecls;_T49= 
# 2916
_check_null(_T48);_T4A= _T49->v;_T4B= (struct Cyc_List_List*)_T4A;_T4C= i - 1;_T4D= Cyc_List_nth(_T4B,_T4C);{struct Cyc_Absyn_Vardecl*vd=(struct Cyc_Absyn_Vardecl*)_T4D;_T4E= vd;_T4F= _T4E->type;{
void*elttype=Cyc_Tcutil_pointer_elt_type(_T4F);
struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct*r;r= _cycalloc(sizeof(struct Cyc_CfFlowInfo_InitParam_CfFlowInfo_Root_struct));_T50= r;_T50->tag= 2;_T51= r;_T51->f1= i;_T52= r;_T52->f2= elttype;{
struct Cyc_CfFlowInfo_Place*rp;rp= _cycalloc(sizeof(struct Cyc_CfFlowInfo_Place));_T53= rp;_T54= r;_T53->root= (void*)_T54;_T55= rp;_T55->path= 0;_T56= d;_T57= r;_T58= (void*)_T57;_T59= fenv;_T5A= elttype;_T5B= (_Bool)0;_T5C= fenv;_T5D= _T5C->esc_none;_T5E= 
Cyc_CfFlowInfo_typ_to_absrval(_T59,_T5A,_T5B,_T5D);d= Cyc_Dict_insert(_T56,_T58,_T5E);_T5F= d;{struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*_TB5=_cycalloc(sizeof(struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct));_TB5->tag= 0;
_TB5->f1= vd;_T60= (struct Cyc_CfFlowInfo_VarRoot_CfFlowInfo_Root_struct*)_TB5;}_T61= (void*)_T60;{struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*_TB5=_cycalloc(sizeof(struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct));_TB5->tag= 4;_TB5->f1= rp;_T62= (struct Cyc_CfFlowInfo_AddressOf_CfFlowInfo_AbsRVal_struct*)_TB5;}_T63= (void*)_T62;d= Cyc_Dict_insert(_T5F,_T61,_T63);{struct Cyc_List_List*_TB5=_cycalloc(sizeof(struct Cyc_List_List));
_TB5->hd= rp;_TB5->tl= param_roots;_T64= (struct Cyc_List_List*)_TB5;}param_roots= _T64;goto _LL5;}}}}default: goto _LL5;}_LL5:;}_T65= atts;
# 2900
atts= _T65->tl;goto _TL2C3;_TL2C2:
# 2928
 inflow= Cyc_CfFlowInfo_ReachableFL(d);_T66= 
# 2930
Cyc_Tcutil_fndecl2type(fd);{_Bool noreturn=Cyc_Atts_is_noreturn_fn_type(_T66);_T67= & Cyc_Core_ptrcmp__fn;_T68= & Cyc_NewControlFlow_hash_ptr__fn;{
struct Cyc_Hashtable_Table*flow_table=Cyc_Hashtable_create(33,_T67,_T68);
struct Cyc_NewControlFlow_AnalEnv*env;env= _cycalloc(sizeof(struct Cyc_NewControlFlow_AnalEnv));_T69= env;_T69->all_tables= tables;_T6A= env;_T6B= tables;_T6C= _T6B->succ_tables;_T6D= fd;_T6E= (void*)_T6D;_T6F= Cyc_Hashtable_lookup(_T6C,_T6E);_T6A->succ_table= (struct Cyc_Hashtable_Table*)_T6F;_T70= env;_T71= tables;_T72= _T71->pat_pop_tables;_T73= fd;_T74= (void*)_T73;_T75= Cyc_Hashtable_lookup(_T72,_T74);
_T70->pat_pop_table= (struct Cyc_Hashtable_Table*)_T75;_T76= env;_T76->fenv= fenv;_T77= env;_T77->iterate_again= (_Bool)1;_T78= env;_T78->iteration_num= 0;_T79= env;_T79->in_try= (_Bool)0;_T7A= env;
_T7A->tryflow= inflow;_T7B= env;_T7B->noreturn= noreturn;_T7C= env;_T7D= fd;_T7E= _T7D->i;_T7C->return_type= _T7E.ret_type;_T7F= env;_T7F->unique_pat_vars= 0;_T80= env;_T80->param_roots= param_roots;_T81= env;_T81->noconsume_params= noconsume_roots;_T82= env;
_T82->flow_table= flow_table;_T83= env;_T83->aquals_bounds= aquals_bounds;{
union Cyc_CfFlowInfo_FlowInfo outflow=inflow;
_TL2C5: _T84= env;_T85= _T84->iterate_again;if(_T85)goto _TL2C8;else{goto _TL2C7;}_TL2C8: _T86= env;_T87= _T86->fenv;_T88= _T87->anal_error;if(_T88)goto _TL2C7;else{goto _TL2C6;}
_TL2C6: _T89= env;_T89->iteration_num= _T89->iteration_num + 1;_T8A= env;
# 2942
_T8A->iterate_again= (_Bool)0;_T8B= env;_T8C= inflow;_T8D= fd;_T8E= _T8D->body;
outflow= Cyc_NewControlFlow_anal_stmt(_T8B,_T8C,_T8E,0);goto _TL2C5;_TL2C7: _T8F= outflow;_T90= _T8F.BottomFL;_T91= _T90.tag;if(_T91!=1)goto _TL2C9;goto _LLC;_TL2C9:
# 2949
 Cyc_NewControlFlow_check_init_params(loc,env,outflow);_T92= env;_T93= env;_T94= _T93->noconsume_params;_T95= (_Bool)0;_T96= outflow;_T97= loc;
Cyc_NewControlFlow_unconsume_params(_T92,_T94,0,_T95,_T96,_T97);_T98= noreturn;
# 2953
if(!_T98)goto _TL2CB;_T99= fenv;_T9A= loc;_T9B= 
_tag_fat("`noreturn' function might (implicitly) return",sizeof(char),46U);_T9C= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_T99,_T9A,_T9B,_T9C);goto _TL2CC;
_TL2CB: _T9D= fd;_T9E= _T9D->i;_T9F= _T9E.ret_type;_TA0= Cyc_Tcutil_is_void_type(_T9F);if(_TA0)goto _TL2CD;else{goto _TL2CF;}
_TL2CF: _TA1= fd;_TA2= _TA1->i;_TA3= _TA2.ret_type;_TA4= Cyc_Tcutil_is_any_float_type(_TA3);if(_TA4)goto _TL2D2;else{goto _TL2D3;}_TL2D3: _TA5= fd;_TA6= _TA5->i;_TA7= _TA6.ret_type;_TA8= Cyc_Tcutil_is_any_int_type(_TA7);if(_TA8)goto _TL2D2;else{goto _TL2D0;}
_TL2D2: _TA9= fenv;_TAA= _TA9->sess;_TAB= _TAA->diag;_TAC= loc;_TAD= 
_tag_fat("function may not return a value",sizeof(char),32U);_TAE= _tag_fat(0U,sizeof(void*),0);
# 2957
Cyc_Warn_warning(_TAB,10U,_TAC,_TAD,_TAE);goto _TL2D1;
# 2960
_TL2D0: _TAF= fenv;_TB0= loc;_TB1= _tag_fat("function may not return a value",sizeof(char),32U);_TB2= _tag_fat(0U,sizeof(void*),0);Cyc_CfFlowInfo_aerr(_TAF,_TB0,_TB1,_TB2);_TL2D1: goto _LLC;_TL2CD: _TL2CC: goto _LLC;_LLC:;}}}}}}}}
# 2967
void Cyc_NewControlFlow_cf_check(struct Cyc_Session_Session*sess,struct Cyc_JumpAnalysis_Jump_Anal_Result*tables,struct Cyc_List_List*ds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;unsigned _T4;struct Cyc_List_List*_T5;
_TL2D7: if(ds!=0)goto _TL2D5;else{goto _TL2D6;}
_TL2D5: _T0= ds;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_T6=_T2->r;struct Cyc_List_List*_T7;struct Cyc_Absyn_Fndecl*_T8;_T3= (int*)_T6;_T4= *_T3;switch(_T4){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T6;_T8= _T9->f1;}{struct Cyc_Absyn_Fndecl*fd=_T8;
# 2971
Cyc_NewControlFlow_check_fun(sess,tables,fd);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f1;}{struct Cyc_List_List*ds2=_T7;_T7= ds2;goto _LL6;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f2;}_LL6: {struct Cyc_List_List*ds2=_T7;_T7= ds2;goto _LL8;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T9=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T6;_T7= _T9->f2;}_LL8: {struct Cyc_List_List*ds2=_T7;
# 2979
Cyc_NewControlFlow_cf_check(sess,tables,ds2);goto _LL0;}case 12: goto _LL0;default: goto _LL0;}_LL0:;}_T5= ds;
# 2968
ds= _T5->tl;goto _TL2D7;_TL2D6:;}
