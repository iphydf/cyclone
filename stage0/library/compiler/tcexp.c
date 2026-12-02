#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 108 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};
# 166
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);extern char Cyc_List_Nth[4U];struct Cyc_List_Nth_exn_struct{char*tag;};
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 243
extern struct Cyc_List_List*Cyc_List_nth_tail(struct Cyc_List_List*,int);
# 262
extern void*Cyc_List_find_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern long Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 191
enum Cyc_Absyn_AliasQualVal{Cyc_Absyn_Aliasable_qual =0U,Cyc_Absyn_Unique_qual =1U,Cyc_Absyn_Refcnt_qual =2U,Cyc_Absyn_Restricted_qual =3U};
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;long is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 365
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 373
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 493
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 675
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;long fat_result;long inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;long f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;long f5;};
# 854
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1052
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
int Cyc_Absyn_tvar_id(struct Cyc_Absyn_Tvar*);
# 1057
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1063
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1070
void*Cyc_Absyn_compress(void*);
# 1083
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1085
void*Cyc_Absyn_wildtyp(struct Cyc_Core_Opt*);
# 1088
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_ushort_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_uint128_type;
# 1090
extern void*Cyc_Absyn_schar_type;extern void*Cyc_Absyn_sshort_type;extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_sint128_type;
# 1092
extern void*Cyc_Absyn_double_type;extern void*Cyc_Absyn_wchar_type (void);
void*Cyc_Absyn_gen_float_type(unsigned);
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1099
extern void*Cyc_Absyn_al_qual_type;extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 1103
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1105
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_tag_type(void*);extern void*Cyc_Absyn_rgn_handle_type(void*);extern void*Cyc_Absyn_aqual_handle_type(void*);extern void*Cyc_Absyn_aqual_var_type(void*,void*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);extern void*Cyc_Absyn_tuple_type(struct Cyc_List_List*);
# 1117
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*Cyc_Absyn_tuple_field_designator(int);
# 1121
void*Cyc_Absyn_exn_type (void);
# 1129
extern void*Cyc_Absyn_fat_bound_type;
# 1131
void*Cyc_Absyn_thin_bounds_exp(struct Cyc_Absyn_Exp*);
# 1133
void*Cyc_Absyn_bounds_one (void);
# 1136
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1139
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1144
void*Cyc_Absyn_atb_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*,void*);
# 1147
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1149
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1153
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1161
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,unsigned);
# 1165
void*Cyc_Absyn_datatype_field_type(union Cyc_Absyn_DatatypeFieldInfo,struct Cyc_List_List*);
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1171
union Cyc_Absyn_Cnst Cyc_Absyn_Char_c(enum Cyc_Absyn_Sign,char);
# 1173
union Cyc_Absyn_Cnst Cyc_Absyn_Short_c(enum Cyc_Absyn_Sign,short);
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
# 1182
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1184
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,unsigned);
# 1192
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1199
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1207
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1229
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
# 1234
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,long,enum Cyc_Absyn_Coercion,unsigned);
# 1236
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);
# 1243
struct Cyc_Absyn_Exp*Cyc_Absyn_tuple_exp(struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
# 1246
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,unsigned);
# 1250
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_exp(struct Cyc_Absyn_Exp*,long,unsigned);
# 1256
struct Cyc_Absyn_Exp*Cyc_Absyn_uniqueaqual_exp (void);
# 1264
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1275
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
# 1284
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1288
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1293
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1326
void*Cyc_Absyn_pointer_expand(void*,long);
# 1328
long Cyc_Absyn_is_lvalue(struct Cyc_Absyn_Exp*);
# 1333
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1335
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_decl_field(struct Cyc_Absyn_Aggrdecl*,struct _fat_ptr*);
# 1363
void Cyc_Absyn_visit_type(const struct _CycFn*,void*,void*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 93
int Cyc_Atts_attribute_cmp(void*,void*);
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 32
long Cyc_BansheeIf_add_constraint(unsigned,void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;long allow_valueof: 1;long in_extern_c_include: 1;long in_tempest: 1;long tempest_generalize: 1;long in_extern_c_inc_repeat: 1;};
# 75 "cyclone/library/compiler/tcenv.h"
void*Cyc_Tcenv_lookup_ordinary_global(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*,long);
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
# 82
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
# 88
enum Cyc_Tcenv_NewStatus{Cyc_Tcenv_NoneNew =0U,Cyc_Tcenv_InNew =1U,Cyc_Tcenv_InNewAggr =2U};
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_new_status(enum Cyc_Tcenv_NewStatus,struct Cyc_Tcenv_Tenv*);
enum Cyc_Tcenv_NewStatus Cyc_Tcenv_new_status(struct Cyc_Tcenv_Tenv*);
# 92
long Cyc_Tcenv_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
# 98
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*);
# 112
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_notreadctxt(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_notreadctxt(struct Cyc_Tcenv_Tenv*);
long Cyc_Tcenv_in_notreadctxt(struct Cyc_Tcenv_Tenv*);
# 117
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_lhs(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_lhs(struct Cyc_Tcenv_Tenv*);
# 121
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_stmt_exp(struct Cyc_Tcenv_Tenv*);
# 128
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(unsigned,struct Cyc_Tcenv_Tenv*);
# 137
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*);
void*Cyc_Tcenv_curr_lifo_rgn(struct Cyc_Tcenv_Tenv*);
# 140
struct Cyc_List_List*Cyc_Tcenv_curr_effect_constraints(struct Cyc_Tcenv_Tenv*);
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 147
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*,unsigned,void*);
# 149
void Cyc_Tcenv_check_effect_accessible(struct Cyc_Tcenv_Tenv*,unsigned,void*);
# 151
void Cyc_Tcenv_check_effect_constraints(struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_List_List*);
# 33 "cyclone/library/compiler/currgn.h"
void*Cyc_CurRgn_instantiate(void*,void*);struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);struct _tuple14{unsigned f0;long f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 33
extern long Cyc_Evexp_c_can_eval(struct Cyc_Absyn_Exp*);
# 42
extern long Cyc_Evexp_same_uint_const_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 54
extern long Cyc_Evexp_okay_szofarg(void*);
# 55 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_tc_aggressive_warn;
# 28 "cyclone/library/compiler/formatstr.h"
struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,long,unsigned);
# 32
struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,long,unsigned);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 59 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_ako;
# 61
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
# 63
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 66
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 91 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 101
long Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
long Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 10 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible(unsigned,void*,void*);
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(unsigned,void*,void*);
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(unsigned,void*,void*);
# 19
long Cyc_Subtype_check_aqual_bounds(struct Cyc_List_List*,void*,void*);struct Cyc_Tc_TcContext{long debug;struct _fat_ptr tc_msg;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);struct _tuple15{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};struct Cyc_Tcpat_TcPatResult{struct _tuple15*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};
# 59 "cyclone/library/compiler/tcpat.h"
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**,struct Cyc_Absyn_Exp*);
# 111
long Cyc_Tcpat_check_let_pat_exhaustive(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,long);
# 48 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,long,long,void*);
# 35 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_arithmetic_type(void*);
# 37
long Cyc_Tcutil_is_tag_type(void*);
# 41
long Cyc_Tcutil_is_pointer_type(void*);
long Cyc_Tcutil_is_array_type(void*);
long Cyc_Tcutil_is_boxed(void*);
# 51
long Cyc_Tcutil_is_fat_pointer_type(void*);
# 54
long Cyc_Tcutil_is_bits_only_type(void*);
# 59
void*Cyc_Tcutil_pointer_elt_type(void*);
# 61
void*Cyc_Tcutil_pointer_region(void*);
# 64
long Cyc_Tcutil_rgn_of_pointer(void*,void**);
# 66
void*Cyc_Tcutil_pointer_aqual(void*);
# 69
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 75
long Cyc_Tcutil_is_fat_pointer_type_elt(void*,void**);
# 77
long Cyc_Tcutil_is_zero_pointer_type_elt(void*,void**);
# 82
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 85
long Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*);
long Cyc_Tcutil_is_numeric(struct Cyc_Absyn_Exp*);
long Cyc_Tcutil_is_zero(struct Cyc_Absyn_Exp*);
# 92
void*Cyc_Tcutil_copy_type(void*);
# 95
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(long,struct Cyc_Absyn_Exp*);
# 99
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
void Cyc_Tcutil_unchecked_cast(struct Cyc_Absyn_Exp*,void*,enum Cyc_Absyn_Coercion);
long Cyc_Tcutil_coerce_uint_type(struct Cyc_Absyn_Exp*);
long Cyc_Tcutil_coerce_sint_type(struct Cyc_Absyn_Exp*);
long Cyc_Tcutil_coerce_to_bool(struct Cyc_Absyn_Exp*);
# 105
long Cyc_Tcutil_coerce_arg(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*,long*);
long Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
long Cyc_Tcutil_coerce_list(struct Cyc_List_List*,void*,struct Cyc_List_List*);
# 120
long Cyc_Tcutil_zero_to_null(void*,struct Cyc_Absyn_Exp*);struct _tuple16{struct Cyc_Absyn_Decl*f0;struct Cyc_Absyn_Exp*f1;long f2;};
# 123
struct _tuple16 Cyc_Tcutil_insert_alias(struct Cyc_Absyn_Exp*,void*);
# 125
void*Cyc_Tcutil_max_arithmetic_type(void*,void*);
# 131
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 137
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 144
long Cyc_Tcutil_subset_effect(long,void*,void*);
# 150
void*Cyc_Tcutil_evaluate_effect(struct Cyc_List_List*,void*);
# 155
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);struct _tuple17{struct Cyc_List_List*f0;struct _RegionHandle*f1;};struct _tuple18{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 160
struct _tuple18*Cyc_Tcutil_r_make_inst_var(struct _tuple17*,struct Cyc_Absyn_Tvar*);
# 170
void Cyc_Tcutil_check_nonzero_bound(unsigned,void*);
# 172
void Cyc_Tcutil_check_bound(unsigned,unsigned,void*,long);
# 174
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*,unsigned,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 188
long Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,long);
# 193
long Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 198
long Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*,void*);struct _tuple19{long f0;void*f1;};
# 202
struct _tuple19 Cyc_Tcutil_addressof_props(struct Cyc_Absyn_Exp*);
# 205
void*Cyc_Tcutil_normalize_effect(void*);
# 219
long Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 228
void Cyc_Tcutil_check_no_qual(unsigned,void*);
# 239
void*Cyc_Tcutil_promote_array(void*,void*,void*,long);
# 242
long Cyc_Tcutil_zeroable_type(void*);
# 246
long Cyc_Tcutil_force_type2bool(long,void*);
# 249
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*);
# 251
void*Cyc_Tcutil_any_bounds(struct Cyc_List_List*);
# 264
void*Cyc_Tcutil_eval_aquals_of(struct Cyc_List_List*,void*);
# 270
long Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
void*Cyc_Tcutil_get_pointer_bounds(void*);
# 280
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure (void);
# 29
long Cyc_Unify_unify(void*,void*);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(unsigned,struct _fat_ptr,struct _fat_ptr);
# 46
void Cyc_Warn_err(unsigned,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 77
void Cyc_Warn_verr2(unsigned,struct _fat_ptr);
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 84
void*Cyc_Warn_impos_loc2(unsigned,struct _fat_ptr);
# 53 "cyclone/library/compiler/tcexp.cyc"
static void*Cyc_Tcexp_expr_err(struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct _fat_ptr ap){void*_T0;void**_T1;struct Cyc_Core_Opt*_T2;
Cyc_Warn_verr2(loc,ap);
if(topt==0)goto _TL0;_T1= topt;_T0= *_T1;goto _TL1;_TL0: _T2= Cyc_Tcenv_lookup_opt_type_vars(te);_T0= Cyc_Absyn_wildtyp(_T2);_TL1: return _T0;}
# 57
static void Cyc_Tcexp_err_and_explain(unsigned loc,struct _fat_ptr ap){
Cyc_Warn_verr2(loc,ap);
Cyc_Unify_explain_failure();}
# 62
void Cyc_Tcexp_check_consume(unsigned loc,struct Cyc_List_List*aqb,void*t,struct Cyc_Absyn_Exp*e){long _T0;long _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;unsigned _T3;struct _fat_ptr _T4;_T0= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(aqb,t);if(!_T0)goto _TL2;_T1= Cyc_Tcutil_is_noalias_path(aqb,e);if(_T1)goto _TL2;else{goto _TL4;}
# 67
_TL4:{struct Cyc_Warn_String_Warn_Warg_struct _T5;_T5.tag= 0;({__typeof__(_tag_fat("Cannot consume non-unique paths; do swap instead",sizeof(char),49U))_T6=_tag_fat("Cannot consume non-unique paths; do swap instead",sizeof(char),49U);_T5.f1= _T6;});_T2= _T5;}{struct Cyc_Warn_String_Warn_Warg_struct _T5=_T2;void*_T6[1];_T6[0]= & _T5;_T3= loc;_T4= _tag_fat(_T6,sizeof(void*),1);Cyc_Warn_err2(_T3,_T4);}goto _TL3;_TL2: _TL3:;}
# 71
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type_with_aqual(struct Cyc_Tcenv_Tenv*te,void*aq){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Absyn_PtrInfo _T6;
struct Cyc_List_List*tenv_tvs=Cyc_Tcenv_lookup_type_vars(te);_T0= & Cyc_Kinds_ako;_T1= (struct Cyc_Core_Opt*)_T0;{struct Cyc_Core_Opt*_T7=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T7->v= tenv_tvs;_T2= (struct Cyc_Core_Opt*)_T7;}{void*t2=Cyc_Absyn_new_evar(_T1,_T2);_T3= & Cyc_Kinds_eko;_T4= (struct Cyc_Core_Opt*)_T3;{struct Cyc_Core_Opt*_T7=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T7->v= tenv_tvs;_T5= (struct Cyc_Core_Opt*)_T7;}{void*rt=Cyc_Absyn_new_evar(_T4,_T5);
void*nbl=Cyc_Tcutil_any_bool(tenv_tvs);
void*b=Cyc_Tcutil_any_bounds(tenv_tvs);
void*zt=Cyc_Tcutil_any_bool(tenv_tvs);
void*rel=Cyc_Tcutil_any_bool(tenv_tvs);{struct Cyc_Absyn_PtrInfo _T7;
_T7.elt_type= t2;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T8=Cyc_Absyn_empty_tqual(0U);_T7.elt_tq= _T8;});_T7.ptr_atts.eff= rt;_T7.ptr_atts.nullable= nbl;_T7.ptr_atts.bounds= b;_T7.ptr_atts.zero_term= zt;_T7.ptr_atts.ptrloc= 0;_T7.ptr_atts.autoreleased= rel;_T7.ptr_atts.aqual= aq;_T6= _T7;}return _T6;}}}
# 82
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;
struct Cyc_List_List*tenv_tvs=Cyc_Tcenv_lookup_type_vars(te);_T0= te;_T1= & Cyc_Kinds_aqko;_T2= (struct Cyc_Core_Opt*)_T1;{struct Cyc_Core_Opt*_T8=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 85
_T8->v= tenv_tvs;_T3= (struct Cyc_Core_Opt*)_T8;}_T4= Cyc_Absyn_new_evar(_T2,_T3);_T5= Cyc_Absyn_rtd_qual_type;_T6= Cyc_Absyn_aqual_var_type(_T4,_T5);_T7= 
# 84
Cyc_Tcexp_fresh_pointer_type_with_aqual(_T0,_T6);return _T7;}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 88
static void Cyc_Tcexp_resolve_unresolved_mem(unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*des){struct Cyc_List_List*_T0;void*_T1;struct _tuple20*_T2;struct Cyc_List_List*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T9;void**_TA;int*_TB;unsigned _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;unsigned _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;unsigned _T16;struct _fat_ptr _T17;union Cyc_Absyn_AggrInfo _T18;struct _union_AggrInfo_KnownAggr _T19;struct Cyc_Absyn_Aggrdecl**_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_ArrayInfo _T1E;struct Cyc_Absyn_ArrayInfo _T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T23;struct Cyc_Absyn_Vardecl*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T26;
# 91
if(topt!=0)goto _TL5;
# 95
if(des==0)goto _TL7;_T0= des;_T1= _T0->hd;_T2= (struct _tuple20*)_T1;{
struct _tuple20 _T27=*_T2;struct Cyc_List_List*_T28;_T28= _T27.f0;{struct Cyc_List_List*dls=_T28;
if(dls==0)goto _TL9;_T3= dls;{
void*_T29=_T3->hd;struct _fat_ptr*_T2A;_T4= (int*)_T29;_T5= *_T4;if(_T5!=1)goto _TLB;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T2B=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T29;_T2A= _T2B->f1;}{struct _fat_ptr*n=_T2A;_T6= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T2B=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T2B->tag= 29;
# 100
_T2B->f1= 0;_T2B->f2= 0;_T2B->f3= des;_T7= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2B;}_T6->r= (void*)_T7;
return;}_TLB: goto _LL3;_LL3:;}goto _TLA;_TL9: _TLA:;}}goto _TL8;_TL7: _TL8: _T8= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T27=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T27->tag= 25;
# 107
_T27->f1= des;_T9= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T27;}_T8->r= (void*)_T9;
return;_TL5: _TA= topt;{
# 111
void*t=*_TA;
loop: {
void*_T27=Cyc_Absyn_compress(t);struct Cyc_Absyn_Vardecl*_T28;long _T29;struct Cyc_Absyn_Tqual _T2A;void*_T2B;union Cyc_Absyn_AggrInfo _T2C;_TB= (int*)_T27;_TC= *_TB;switch(_TC){case 0: _TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=24)goto _TLE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T11= _T2D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T2C= _T2E->f1;}}{union Cyc_Absyn_AggrInfo info=_T2C;{struct Cyc_Absyn_Aggrdecl*_T2D;_T12= info;_T13= _T12.UnknownAggr;_T14= _T13.tag;if(_T14!=1)goto _TL10;{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;
# 117
({__typeof__(_tag_fat("struct type improperly set",sizeof(char),27U))_T2F=_tag_fat("struct type improperly set",sizeof(char),27U);_T2E.f1= _T2F;});_T15= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T15;void*_T2F[1];_T2F[0]= & _T2E;_T16= loc;_T17= _tag_fat(_T2F,sizeof(void*),1);Cyc_Warn_impos_loc2(_T16,_T17);}goto _TL11;_TL10: _T18= info;_T19= _T18.KnownAggr;_T1A= _T19.val;{struct Cyc_Absyn_Aggrdecl*_T2E=*_T1A;_T2D= _T2E;}{struct Cyc_Absyn_Aggrdecl*ad=_T2D;_T1B= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T2E=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T2E->tag= 28;_T1D= ad;
# 119
_T2E->f1= _T1D->name;_T2E->f2= 0;_T2E->f3= des;_T2E->f4= ad;_T1C= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T2E;}_T1B->r= (void*)_T1C;}_TL11:;}goto _LL8;}_TLE: goto _LL11;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T27;_T1E= _T2D->f1;_T2B= _T1E.elt_type;_T1F= _T2D->f1;_T2A= _T1F.tq;}{void*at=_T2B;struct Cyc_Absyn_Tqual aq=_T2A;_T20= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T2D->tag= 25;
# 123
_T2D->f1= des;_T21= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2D;}_T20->r= (void*)_T21;goto _LL8;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T27;_T29= _T2D->f2;}{long it=_T29;_T22= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T2D->tag= 29;
# 126
_T2D->f1= t;_T2D->f2= it;_T2D->f3= des;_T23= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2D;}_T22->r= (void*)_T23;goto _LL8;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T27;_T28= _T2D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T28;_T24= vd;
# 129
t= _T24->type;goto loop;}default: _LL11: _T25= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T2D->tag= 25;
# 132
_T2D->f1= des;_T26= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2D;}_T25->r= (void*)_T26;goto _LL8;}_LL8:;}}}
# 140
static void Cyc_Tcexp_tcExpNoInst(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
static void*Cyc_Tcexp_tcExpNoPromote(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 144
static void Cyc_Tcexp_check_contains_assign(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T3;struct Cyc_Absyn_PrimopOpt*_T4;long _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Absyn_Exp*_T7;unsigned _T8;struct _fat_ptr _T9;_T0= e;{
void*_TA=_T0->r;_T1= (int*)_TA;_T2= *_T1;if(_T2!=4)goto _TL12;_T3= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_TA;_T4= _T3->f2;if(_T4!=0)goto _TL14;_T5= Cyc_Flags_tc_aggressive_warn;
# 147
if(!_T5)goto _TL16;{struct Cyc_Warn_String_Warn_Warg_struct _TB;_TB.tag= 0;
({__typeof__(_tag_fat("assignment in test",sizeof(char),19U))_TC=_tag_fat("assignment in test",sizeof(char),19U);_TB.f1= _TC;});_T6= _TB;}{struct Cyc_Warn_String_Warn_Warg_struct _TB=_T6;void*_TC[1];_TC[0]= & _TB;_T7= e;_T8= _T7->loc;_T9= _tag_fat(_TC,sizeof(void*),1);Cyc_Warn_warn2(_T8,_T9);}goto _TL17;_TL16: _TL17: goto _LL0;_TL14: goto _LL3;_TL12: _LL3: goto _LL0;_LL0:;}}
# 156
void Cyc_Tcexp_tcTest(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,struct _fat_ptr msg_part){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;void**_T2;struct Cyc_Absyn_Exp*_T3;long _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Absyn_Exp*_TB;unsigned _TC;struct _fat_ptr _TD;
Cyc_Tcexp_check_contains_assign(e);_T0= ctx;_T1= te;_T2= & Cyc_Absyn_sint_type;_T3= e;
Cyc_Tcexp_tcExp(_T0,_T1,_T2,_T3);_T4= 
Cyc_Tcutil_coerce_to_bool(e);if(_T4)goto _TL18;else{goto _TL1A;}
_TL1A:{struct Cyc_Warn_String_Warn_Warg_struct _TE;_TE.tag= 0;({__typeof__(_tag_fat("test of ",sizeof(char),9U))_TF=_tag_fat("test of ",sizeof(char),9U);_TE.f1= _TF;});_T5= _TE;}{struct Cyc_Warn_String_Warn_Warg_struct _TE=_T5;{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;_TF.f1= msg_part;_T6= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_T6;{struct Cyc_Warn_String_Warn_Warg_struct _T10;_T10.tag= 0;({__typeof__(_tag_fat(" has type ",sizeof(char),11U))_T11=_tag_fat(" has type ",sizeof(char),11U);_T10.f1= _T11;});_T7= _T10;}{struct Cyc_Warn_String_Warn_Warg_struct _T10=_T7;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T11;_T11.tag= 3;_T9= e;_T11.f1= _T9->topt;_T8= _T11;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T11=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
({__typeof__(_tag_fat(" instead of integral or pointer type",sizeof(char),37U))_T13=_tag_fat(" instead of integral or pointer type",sizeof(char),37U);_T12.f1= _T13;});_TA= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TA;void*_T13[5];_T13[0]= & _TE;_T13[1]= & _TF;_T13[2]= & _T10;_T13[3]= & _T11;_T13[4]= & _T12;_TB= e;_TC= _TB->loc;_TD= _tag_fat(_T13,sizeof(void*),5);Cyc_Warn_err2(_TC,_TD);}}}}}goto _TL19;_TL18: _TL19:;}
# 178
static int Cyc_Tcexp_wchar_numelts(struct _fat_ptr s){return 1;}
# 181
static void*Cyc_Tcexp_tcConst(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,union Cyc_Absyn_Cnst*c,struct Cyc_Absyn_Exp*e){union Cyc_Absyn_Cnst*_T0;struct _union_Cnst_String_c _T1;unsigned _T2;struct _union_Cnst_Char_c _T3;struct _tuple4 _T4;enum Cyc_Absyn_Sign _T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _union_Cnst_Short_c _TB;struct _tuple5 _TC;enum Cyc_Absyn_Sign _TD;void*_TE;void*_TF;struct _union_Cnst_LongLong_c _T10;struct _tuple7 _T11;enum Cyc_Absyn_Sign _T12;void*_T13;void*_T14;struct _union_Cnst_Int128_c _T15;struct _tuple7 _T16;enum Cyc_Absyn_Sign _T17;void*_T18;void*_T19;struct _union_Cnst_Float_c _T1A;struct _tuple8 _T1B;int _T1C;unsigned _T1D;void*_T1E;void**_T1F;void*_T20;int*_T21;int _T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;void*_T27;int _T28;unsigned _T29;void*_T2A;int _T2B;unsigned _T2C;void*_T2D;struct _union_Cnst_Int_c _T2E;struct _tuple6 _T2F;struct _union_Cnst_Int_c _T30;struct _tuple6 _T31;void*_T32;enum Cyc_Absyn_Sign _T33;int _T34;void**_T35;void*_T36;int*_T37;unsigned _T38;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39;void*_T3A;int*_T3B;unsigned _T3C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D;void*_T3E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3F;enum Cyc_Absyn_Size_of _T40;int _T41;void*_T42;union Cyc_Absyn_Cnst*_T43;enum Cyc_Absyn_Sign _T44;int _T45;char _T46;void*_T47;void*_T48;union Cyc_Absyn_Cnst*_T49;enum Cyc_Absyn_Sign _T4A;int _T4B;short _T4C;void*_T4D;void*_T4E;void*_T4F;union Cyc_Absyn_Cnst*_T50;void*_T51;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T52;struct Cyc_List_List*_T53;struct Cyc_List_List*_T54;void*_T55;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T56;int _T57;unsigned _T58;void*_T59;void*_T5A;struct Cyc_Absyn_Exp*_T5B;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5C;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5D;union Cyc_Absyn_Cnst*_T5E;union Cyc_Absyn_Cnst _T5F;void*_T60;void*_T61;enum Cyc_Absyn_Sign _T62;int _T63;void**_T64;void*_T65;int*_T66;int _T67;struct Cyc_Absyn_PtrInfo _T68;struct Cyc_Absyn_PtrAtts _T69;long _T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;struct Cyc_Warn_Typ_Warn_Warg_struct _T6C;void**_T6D;struct Cyc_Absyn_Exp*_T6E;unsigned _T6F;struct _fat_ptr _T70;void**_T71;void*_T72;void*_T73;struct _union_Cnst_String_c _T74;struct _fat_ptr _T75;unsigned _T76;struct _union_Cnst_Wstring_c _T77;union Cyc_Absyn_Cnst _T78;unsigned _T79;struct Cyc_Absyn_Exp*_T7A;void*_T7B;void*_T7C;void*_T7D;struct Cyc_Absyn_Tqual _T7E;void*_T7F;void*_T80;void*_T81;void*_T82;void**_T83;void*_T84;int*_T85;unsigned _T86;struct Cyc_Absyn_ArrayInfo _T87;void*_T88;struct Cyc_Absyn_Tqual _T89;struct Cyc_Absyn_Exp*_T8A;struct Cyc_List_List*_T8B;void*_T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;unsigned _T8F;void*_T90;void**_T91;void*_T92;enum Cyc_Absyn_Coercion _T93;int _T94;enum Cyc_Absyn_Coercion _T95;int _T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Exp*_T98;void**_T99;void*_T9A;void**_T9B;void*_T9C;void*_T9D;void*_T9E;
void*string_elt_typ=Cyc_Absyn_char_type;
int string_numelts=0;_T0= 
_check_null(c);{union Cyc_Absyn_Cnst _T9F=*_T0;struct _fat_ptr _TA0;enum Cyc_Absyn_Sign _TA1;int _TA2;_T1= _T9F.String_c;_T2= _T1.tag;switch(_T2){case 2: _T3= _T9F.Char_c;_T4= _T3.val;_T5= _T4.f0;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_Signed: _T7= Cyc_Absyn_schar_type;
# 186
return _T7;case Cyc_Absyn_Unsigned: _T8= Cyc_Absyn_uchar_type;
# 188
return _T8;default: _T9= Cyc_Absyn_char_type;
# 190
return _T9;};case 3: _TA= 
# 192
Cyc_Absyn_wchar_type();return _TA;case 4: _TB= _T9F.Short_c;_TC= _TB.val;_TD= _TC.f0;if(_TD!=Cyc_Absyn_Unsigned)goto _TL1D;_TE= Cyc_Absyn_ushort_type;
# 194
return _TE;_TL1D: _TF= Cyc_Absyn_sshort_type;
# 196
return _TF;case 6: _T10= _T9F.LongLong_c;_T11= _T10.val;_T12= _T11.f0;if(_T12!=Cyc_Absyn_Unsigned)goto _TL1F;_T13= Cyc_Absyn_ulonglong_type;
# 198
return _T13;_TL1F: _T14= Cyc_Absyn_slonglong_type;
# 200
return _T14;case 7: _T15= _T9F.Int128_c;_T16= _T15.val;_T17= _T16.f0;if(_T17!=Cyc_Absyn_Unsigned)goto _TL21;_T18= Cyc_Absyn_uint128_type;
# 202
return _T18;_TL21: _T19= Cyc_Absyn_sint128_type;
# 204
return _T19;case 8: _T1A= _T9F.Float_c;_T1B= _T1A.val;_TA2= _T1B.f1;{int i=_TA2;
# 208
if(topt!=0)goto _TL23;_T1C= i;_T1D= (unsigned)_T1C;_T1E= 
Cyc_Absyn_gen_float_type(_T1D);return _T1E;_TL23: _T1F= topt;_T20= *_T1F;{
void*_TA3=Cyc_Absyn_compress(_T20);int _TA4;_T21= (int*)_TA3;_T22= *_T21;if(_T22!=0)goto _TL25;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=2)goto _TL27;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA5=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T27= _TA5->f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TA6=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T27;_TA4= _TA6->f1;}}{int i=_TA4;_T28= i;_T29= (unsigned)_T28;_T2A= 
# 212
Cyc_Absyn_gen_float_type(_T29);return _T2A;}_TL27: goto _LL22;_TL25: _LL22: _T2B= i;_T2C= (unsigned)_T2B;_T2D= 
# 214
Cyc_Absyn_gen_float_type(_T2C);return _T2D;;}}case 5: _T2E= _T9F.Int_c;_T2F= _T2E.val;_TA1= _T2F.f0;_T30= _T9F.Int_c;_T31= _T30.val;_TA2= _T31.f1;{enum Cyc_Absyn_Sign csn=_TA1;int i=_TA2;
# 221
if(topt!=0)goto _TL29;_T33= csn;_T34= (int)_T33;
if(_T34!=1)goto _TL2B;_T32= Cyc_Absyn_uint_type;goto _TL2C;_TL2B: _T32= Cyc_Absyn_sint_type;_TL2C: return _T32;_TL29: _T35= topt;_T36= *_T35;{
void*_TA3=Cyc_Absyn_compress(_T36);void*_TA4;enum Cyc_Absyn_Sign _TA5;_T37= (int*)_TA3;_T38= *_T37;switch(_T38){case 0: _T39= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T3A= _T39->f1;_T3B= (int*)_T3A;_T3C= *_T3B;switch(_T3C){case 1: _T3D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T3E= _T3D->f1;_T3F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3E;_T40= _T3F->f2;_T41= (int)_T40;switch(_T41){case Cyc_Absyn_Char_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T42= _TA6->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA7=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T42;_TA5= _TA7->f1;}}{enum Cyc_Absyn_Sign sn=_TA5;_T43= c;_T44= sn;_T45= i;_T46= (char)_T45;
# 225
({__typeof__(Cyc_Absyn_Char_c(_T44,_T46))_TA6=Cyc_Absyn_Char_c(_T44,_T46);*_T43= _TA6;});_T47= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T47;}case Cyc_Absyn_Short_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T48= _TA6->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA7=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T48;_TA5= _TA7->f1;}}{enum Cyc_Absyn_Sign sn=_TA5;_T49= c;_T4A= sn;_T4B= i;_T4C= (short)_T4B;
# 228
({__typeof__(Cyc_Absyn_Short_c(_T4A,_T4C))_TA6=Cyc_Absyn_Short_c(_T4A,_T4C);*_T49= _TA6;});_T4D= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T4D;}case Cyc_Absyn_Int_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T4E= _TA6->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA7=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4E;_TA5= _TA7->f1;}}{enum Cyc_Absyn_Sign sn=_TA5;_TA5= sn;goto _LL2C;}case Cyc_Absyn_Long_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T4F= _TA6->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA7=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4F;_TA5= _TA7->f1;}}_LL2C: {enum Cyc_Absyn_Sign sn=_TA5;_T50= c;
# 235
({__typeof__(Cyc_Absyn_Int_c(sn,i))_TA6=Cyc_Absyn_Int_c(sn,i);*_T50= _TA6;});_T51= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T51;}default: goto _LL31;};case 5: _T52= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T53= _T52->f2;if(_T53==0)goto _TL30;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T54= _TA6->f2;{struct Cyc_List_List _TA7=*_T54;_T55= _TA7.hd;_TA4= (void*)_T55;}}{void*t1=_TA4;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA6=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TA6->tag= 9;_T57= i;_T58= (unsigned)_T57;
# 245
({__typeof__(Cyc_Absyn_uint_exp(_T58,0U))_TA7=Cyc_Absyn_uint_exp(_T58,0U);_TA6->f1= _TA7;});_T56= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TA6;}_T59= (void*)_T56;_T5A= Cyc_Absyn_tag_type(_T59);return _T5A;}_TL30: goto _LL31;default: goto _LL31;};case 4: if(i!=0)goto _TL32;{
# 240
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct nullc={0,{.Null_c={1,0}}};_T5B= e;_T5C= & nullc;_T5D= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T5C;
_T5B->r= (void*)_T5D;_T5E= c;{union Cyc_Absyn_Cnst _TA6;_TA6.Null_c.tag= 1U;
_TA6.Null_c.val= 0;_T5F= _TA6;}*_T5E= _T5F;_T60= 
Cyc_Tcexp_tcConst(ctx,te,loc,topt,c,e);return _T60;}_TL32: goto _LL31;default: _LL31: _T62= csn;_T63= (int)_T62;
# 247
if(_T63!=1)goto _TL34;_T61= Cyc_Absyn_uint_type;goto _TL35;_TL34: _T61= Cyc_Absyn_sint_type;_TL35: return _T61;};}}case 1:
# 250
 if(topt==0)goto _TL36;_T64= topt;_T65= *_T64;{
void*_TA3=Cyc_Absyn_compress(_T65);void*_TA4;_T66= (int*)_TA3;_T67= *_T66;if(_T67!=4)goto _TL38;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA5=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA3;_T68= _TA5->f1;_T69= _T68.ptr_atts;_TA4= _T69.nullable;}{void*nbl=_TA4;_T6A= 
# 253
Cyc_Tcutil_force_type2bool(1,nbl);if(_T6A)goto _TL3A;else{goto _TL3C;}
_TL3C:{struct Cyc_Warn_String_Warn_Warg_struct _TA5;_TA5.tag= 0;({__typeof__(_tag_fat("Used NULL when expecting a value of type ",sizeof(char),42U))_TA6=_tag_fat("Used NULL when expecting a value of type ",sizeof(char),42U);_TA5.f1= _TA6;});_T6B= _TA5;}{struct Cyc_Warn_String_Warn_Warg_struct _TA5=_T6B;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA6;_TA6.tag= 2;_T6D= topt;_TA6.f1= *_T6D;_T6C= _TA6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA6=_T6C;void*_TA7[2];_TA7[0]= & _TA5;_TA7[1]= & _TA6;_T6E= e;_T6F= _T6E->loc;_T70= _tag_fat(_TA7,sizeof(void*),2);Cyc_Warn_err2(_T6F,_T70);}}goto _TL3B;_TL3A: _TL3B: _T71= topt;_T72= *_T71;
return _T72;}_TL38: goto _LL33;_LL33:;}goto _TL37;_TL36: _TL37: {
# 259
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.ptr_atts.nullable= Cyc_Absyn_true_type;_T73= 
Cyc_Absyn_pointer_type(pi);return _T73;}case 9: _T74= _T9F.String_c;_TA0= _T74.val;{struct _fat_ptr s=_TA0;_T75= s;_T76= 
# 264
_get_fat_size(_T75,sizeof(char));string_numelts= (int)_T76;_TA0= s;goto _LL1E;}default: _T77= _T9F.Wstring_c;_TA0= _T77.val;_LL1E: {struct _fat_ptr s=_TA0;
# 267
if(string_numelts!=0)goto _TL3D;
string_numelts= Cyc_Tcexp_wchar_numelts(s);
string_elt_typ= Cyc_Absyn_wchar_type();goto _TL3E;_TL3D: _TL3E: _T78= 
# 271
Cyc_Absyn_Int_c(1U,string_numelts);_T79= loc;{struct Cyc_Absyn_Exp*elen=Cyc_Absyn_const_exp(_T78,_T79);_T7A= elen;
_T7A->topt= Cyc_Absyn_uint_type;_T7B= string_elt_typ;_T7C= Cyc_Absyn_heap_rgn_type;_T7D= Cyc_Absyn_al_qual_type;_T7E= 
# 276
Cyc_Absyn_const_tqual(0U);_T7F= 
Cyc_Absyn_thin_bounds_exp(elen);_T80= Cyc_Absyn_true_type;_T81= Cyc_Absyn_false_type;{
# 276
void*t=Cyc_Absyn_atb_type(_T7B,_T7C,_T7D,_T7E,_T7F,_T80,_T81);
# 278
if(topt!=0)goto _TL3F;_T82= t;
return _T82;_TL3F: _T83= topt;_T84= *_T83;{
void*_TA3=Cyc_Absyn_compress(_T84);struct Cyc_Absyn_Tqual _TA4;_T85= (int*)_TA3;_T86= *_T85;switch(_T86){case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA5=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA3;_T87= _TA5->f1;_TA4= _T87.tq;}{struct Cyc_Absyn_Tqual tq=_TA4;_T88= string_elt_typ;_T89= tq;_T8A= elen;_T8B= 
# 284
Cyc_Tcenv_lookup_type_vars(te);_T8C= Cyc_Tcutil_any_bool(_T8B);_T8D= Cyc_Absyn_array_type(_T88,_T89,_T8A,_T8C,0U);return _T8D;}case 4: _T8E= e;_T8F= _T8E->loc;_T90= t;_T91= topt;_T92= *_T91;{
# 288
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T8F,_T90,_T92);_T93= c;_T94= (int)_T93;
# 290
if(_T94==0)goto _TL42;_T95= c;_T96= (int)_T95;if(_T96==1)goto _TL42;_T97= e;
_T97->topt= t;_T98= e;_T99= topt;_T9A= *_T99;
Cyc_Tcutil_unchecked_cast(_T98,_T9A,4U);_T9B= topt;_T9C= *_T9B;
return _T9C;_TL42: _T9D= t;
# 295
return _T9D;}default: _T9E= t;
# 297
return _T9E;};}}}}};}}
# 303
static void*Cyc_Tcexp_tcVar(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,void**b){void**_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4;unsigned _T5;struct _fat_ptr _T6;struct Cyc_Tcenv_Tenv*_T7;unsigned _T8;struct Cyc_Absyn_Vardecl*_T9;struct _tuple1*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Tcenv_Tenv*_TF;unsigned _T10;struct Cyc_Absyn_Fndecl*_T11;struct _tuple1*_T12;void*_T13;struct Cyc_Tcenv_Tenv*_T14;long _T15;struct Cyc_Absyn_Vardecl*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;void*_T1B;int*_T1C;int _T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T23;struct Cyc_Absyn_Vardecl*_T24;void*_T25;_T0= 
_check_null(b);{void*_T26=*_T0;struct Cyc_Absyn_Fndecl*_T27;struct Cyc_Absyn_Vardecl*_T28;struct _tuple1*_T29;_T1= (int*)_T26;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T2A=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T26;_T29= _T2A->f1;}{struct _tuple1*q=_T29;{struct Cyc_Warn_String_Warn_Warg_struct _T2A;_T2A.tag= 0;
# 306
({__typeof__(_tag_fat("unresolved binding in tcVar: ",sizeof(char),30U))_T2B=_tag_fat("unresolved binding in tcVar: ",sizeof(char),30U);_T2A.f1= _T2B;});_T3= _T2A;}{struct Cyc_Warn_String_Warn_Warg_struct _T2A=_T3;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2B;_T2B.tag= 1;_T2B.f1= q;_T4= _T2B;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2B=_T4;void*_T2C[2];_T2C[0]= & _T2A;_T2C[1]= & _T2B;_T5= loc;_T6= _tag_fat(_T2C,sizeof(void*),2);Cyc_Warn_impos_loc2(_T5,_T6);}}}case 1:{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2A=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T26;_T28= _T2A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T28;_T7= te;_T8= loc;_T9= vd;_TA= _T9->name;
# 310
Cyc_Tcenv_lookup_ordinary_global(_T7,_T8,_TA,1);_TB= vd;_TC= _TB->type;
return _TC;}case 2:{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2A=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T26;_T27= _T2A->f1;}{struct Cyc_Absyn_Fndecl*fd=_T27;_TD= fd;_TE= _TD->fn_vardecl;
# 317
if(_TE!=0)goto _TL45;_TF= te;_T10= loc;_T11= fd;_T12= _T11->name;
Cyc_Tcenv_lookup_ordinary_global(_TF,_T10,_T12,1);goto _TL46;_TL45: _TL46: _T13= 
Cyc_Tcutil_fndecl2type(fd);return _T13;}case 5:{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T2A=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T26;_T28= _T2A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T28;_T28= vd;goto _LLA;}case 4:{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2A=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T26;_T28= _T2A->f1;}_LLA: {struct Cyc_Absyn_Vardecl*vd=_T28;_T28= vd;goto _LLC;}default:{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T2A=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T26;_T28= _T2A->f1;}_LLC: {struct Cyc_Absyn_Vardecl*vd=_T28;_T14= te;_T15= _T14->allow_valueof;
# 325
if(!_T15)goto _TL47;_T16= vd;_T17= _T16->type;{
void*_T2A=Cyc_Absyn_compress(_T17);void*_T2B;_T18= (int*)_T2A;_T19= *_T18;if(_T19!=0)goto _TL49;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T1B= _T1A->f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=5)goto _TL4B;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T1F= _T1E->f2;if(_T1F==0)goto _TL4D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T20= _T2C->f2;{struct Cyc_List_List _T2D=*_T20;_T21= _T2D.hd;_T2B= (void*)_T21;}}{void*i=_T2B;_T22= e;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T2C=_cycalloc(sizeof(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct));_T2C->tag= 38;
# 328
_T2C->f1= i;_T23= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T2C;}_T22->r= (void*)_T23;goto _LLD;}_TL4D: goto _LL10;_TL4B: goto _LL10;_TL49: _LL10: goto _LLD;_LLD:;}goto _TL48;_TL47: _TL48: _T24= vd;_T25= _T24->type;
# 333
return _T25;}};}}
# 337
static void Cyc_Tcexp_check_format_args(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*fmt,struct Cyc_Core_Opt*opt_args,int arg_cnt,struct Cyc_List_List**alias_arg_exps,long isCproto,const struct _CycFn*type_getter){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T13;union Cyc_Absyn_Cnst _T14;struct _union_Cnst_String_c _T15;unsigned _T16;struct Cyc_Absyn_Exp*_T17;void*_T18;union Cyc_Absyn_Cnst _T19;struct _union_Cnst_String_c _T1A;struct Cyc_List_List*_T1B;void(*_T1C)(void);void*(*_T1D)(const struct _CycFn*self,void*,struct _fat_ptr,void*,void*);struct Cyc_Tcenv_Tenv*_T1E;void*_T1F;struct _fat_ptr _T20;long _T21;long _T22;void*_T23;struct Cyc_Absyn_Exp*_T24;unsigned _T25;long _T26;void*_T27;void*_T28;struct Cyc_Core_Opt*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;void**_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;long*_T35;long _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;unsigned _T3D;struct _fat_ptr _T3E;long _T3F;struct Cyc_List_List**_T40;struct Cyc_List_List*_T41;int _T42;struct Cyc_List_List**_T43;struct Cyc_Absyn_Exp*_T44;unsigned _T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Absyn_Exp*_T4C;unsigned _T4D;struct _fat_ptr _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_List_List*_T50;void*_T51;struct Cyc_Absyn_Exp*_T52;unsigned _T53;struct _fat_ptr _T54;struct Cyc_Tc_TcContext*_T55;struct Cyc_Tcenv_Tenv*_T56;struct Cyc_List_List*_T57;void*_T58;struct Cyc_Absyn_Exp*_T59;struct Cyc_List_List*_T5A;struct Cyc_Core_Opt*_T5B;void*_T5C;struct Cyc_Tc_TcContext*_T5D;struct Cyc_Tcenv_Tenv*_T5E;struct Cyc_List_List*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_List_List*_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;unsigned _T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;void*_T68;struct Cyc_Absyn_Exp*_T69;void*_T6A;void*_T6B;struct Cyc_List_List*_T6C;void*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_List_List*_T6F;_T0= fmt;{
# 342
void*_T70=_T0->r;struct _fat_ptr _T71;_T1= (int*)_T70;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T70;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=9)goto _TL50;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T72=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T70;_T7= _T72->f1;_T8= _T7.String_c;_T71= _T8.val;}{struct _fat_ptr s=_T71;_T71= s;goto _LL4;}_TL50: goto _LL5;case 14: _T9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T70;_TA= _T9->f2;_TB= (struct Cyc_Absyn_Exp*)_TA;_TC= _TB->r;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL52;_TF= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T70;_T10= _TF->f2;_T11= (struct Cyc_Absyn_Exp*)_T10;_T12= _T11->r;_T13= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T12;_T14= _T13->f1;_T15= _T14.String_c;_T16= _T15.tag;if(_T16!=9)goto _TL54;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T72=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T70;_T17= _T72->f2;{struct Cyc_Absyn_Exp _T73=*_T17;_T18= _T73.r;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T74=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T18;_T19= _T74->f1;_T1A= _T19.String_c;_T71= _T1A.val;}}}_LL4:{struct _fat_ptr s=_T71;{const struct _CycFn*_T72=type_getter;_T1C= _T72->call;_T1D= (void*(*)(const struct _CycFn*self,void*,struct _fat_ptr,void*,void*))_T1C;_T1E= te;_T1F= (void*)_T1E;_T20= s;_T21= isCproto;_T22= (long)_T21;_T23= (void*)_T22;_T24= fmt;_T25= _T24->loc;_T26= (long)_T25;_T27= (void*)_T26;_T28= _T1D(_T72,_T1F,_T20,_T23,_T27);_T1B= (struct Cyc_List_List*)_T28;}{
# 346
struct Cyc_List_List*desc_types=_T1B;
if(opt_args!=0)goto _TL56;
return;_TL56: _T29= opt_args;_T2A= _T29->v;{
struct Cyc_List_List*args=(struct Cyc_List_List*)_T2A;
# 351
_TL5B: if(desc_types!=0)goto _TL5C;else{goto _TL5A;}_TL5C: if(args!=0)goto _TL59;else{goto _TL5A;}
# 353
_TL59:{long alias_coercion=0;_T2B= desc_types;{
void*t=_T2B->hd;_T2C= args;_T2D= _T2C->hd;{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T2D;_T2E= ctx;_T2F= te;_T30= & t;_T31= e;
Cyc_Tcexp_tcExp(_T2E,_T2F,_T30,_T31);_T32= 
Cyc_Tcenv_curr_aquals_bounds(te);_T33= e;_T34= t;_T35= & alias_coercion;_T36= Cyc_Tcutil_coerce_arg(_T32,_T33,_T34,_T35);if(_T36)goto _TL5D;else{goto _TL5F;}
_TL5F:{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;({__typeof__(_tag_fat("descriptor has type ",sizeof(char),21U))_T73=_tag_fat("descriptor has type ",sizeof(char),21U);_T72.f1= _T73;});_T37= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T73;_T73.tag= 2;_T73.f1= t;_T38= _T73;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T73=_T38;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;({__typeof__(_tag_fat(" but argument has type ",sizeof(char),24U))_T75=_tag_fat(" but argument has type ",sizeof(char),24U);_T74.f1= _T75;});_T39= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T39;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T75;_T75.tag= 3;_T3B= e;_T75.f1= _T3B->topt;_T3A= _T75;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T75=_T3A;void*_T76[4];_T76[0]= & _T72;_T76[1]= & _T73;_T76[2]= & _T74;_T76[3]= & _T75;_T3C= e;_T3D= _T3C->loc;_T3E= _tag_fat(_T76,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T3D,_T3E);}}}}goto _TL5E;_TL5D: _TL5E: _T3F= alias_coercion;
if(!_T3F)goto _TL60;_T40= alias_arg_exps;{struct Cyc_List_List*_T72=_cycalloc(sizeof(struct Cyc_List_List));_T42= arg_cnt;
_T72->hd= (void*)_T42;_T43= alias_arg_exps;_T72->tl= *_T43;_T41= (struct Cyc_List_List*)_T72;}*_T40= _T41;goto _TL61;_TL60: _TL61: _T44= e;_T45= _T44->loc;_T46= 
Cyc_Tcenv_curr_aquals_bounds(te);_T47= t;_T48= e;Cyc_Tcexp_check_consume(_T45,_T46,_T47,_T48);}}}_T49= desc_types;
# 352
desc_types= _T49->tl;_T4A= args;args= _T4A->tl;arg_cnt= arg_cnt + 1;goto _TL5B;_TL5A:
# 364
 if(desc_types==0)goto _TL62;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;
({__typeof__(_tag_fat("too few arguments",sizeof(char),18U))_T73=_tag_fat("too few arguments",sizeof(char),18U);_T72.f1= _T73;});_T4B= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T4B;void*_T73[1];_T73[0]= & _T72;_T4C= fmt;_T4D= _T4C->loc;_T4E= _tag_fat(_T73,sizeof(void*),1);Cyc_Warn_err2(_T4D,_T4E);}goto _TL63;_TL62: _TL63:
 if(args==0)goto _TL64;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;
({__typeof__(_tag_fat("too many arguments",sizeof(char),19U))_T73=_tag_fat("too many arguments",sizeof(char),19U);_T72.f1= _T73;});_T4F= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T4F;void*_T73[1];_T73[0]= & _T72;_T50= args;_T51= _T50->hd;_T52= (struct Cyc_Absyn_Exp*)_T51;_T53= _T52->loc;_T54= _tag_fat(_T73,sizeof(void*),1);Cyc_Warn_err2(_T53,_T54);}
# 369
_TL69: if(args!=0)goto _TL67;else{goto _TL68;}
_TL67: _T55= ctx;_T56= te;_T57= args;_T58= _T57->hd;_T59= (struct Cyc_Absyn_Exp*)_T58;Cyc_Tcexp_tcExp(_T55,_T56,0,_T59);_T5A= args;
# 369
args= _T5A->tl;goto _TL69;_TL68: goto _TL65;_TL64: _TL65:
# 372
 return;}}}_TL54: goto _LL5;_TL52: goto _LL5;default: _LL5:
# 376
 if(opt_args!=0)goto _TL6A;
return;_TL6A: _T5B= opt_args;_T5C= _T5B->v;{
struct Cyc_List_List*args=(struct Cyc_List_List*)_T5C;_TL6F: if(args!=0)goto _TL6D;else{goto _TL6E;}
_TL6D: _T5D= ctx;_T5E= te;_T5F= args;_T60= _T5F->hd;_T61= (struct Cyc_Absyn_Exp*)_T60;Cyc_Tcexp_tcExp(_T5D,_T5E,0,_T61);_T62= args;_T63= _T62->hd;_T64= (struct Cyc_Absyn_Exp*)_T63;_T65= _T64->loc;_T66= 
Cyc_Tcenv_curr_aquals_bounds(te);_T67= args;_T68= _T67->hd;_T69= (struct Cyc_Absyn_Exp*)_T68;_T6A= _T69->topt;_T6B= _check_null(_T6A);_T6C= args;_T6D= _T6C->hd;_T6E= (struct Cyc_Absyn_Exp*)_T6D;Cyc_Tcexp_check_consume(_T65,_T66,_T6B,_T6E);_T6F= args;
# 378
args= _T6F->tl;goto _TL6F;_TL6E:;}
# 382
return;};}}
# 386
static void*Cyc_Tcexp_tcUnPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;enum Cyc_Absyn_Primop _T3;int _T4;long _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_Typ_Warn_Warg_struct _T7;unsigned _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;long _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_Typ_Warn_Warg_struct _TF;unsigned _T10;struct _fat_ptr _T11;void*_T12;long _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;unsigned _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Exp*_T18;void*_T19;void*_T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;struct Cyc_Absyn_PtrInfo _T1F;struct Cyc_Absyn_PtrAtts _T20;long _T21;unsigned _T22;void*_T23;void*_T24;void*_T25;void*_T26;long _T27;struct Cyc_Tcenv_Tenv*_T28;long _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;unsigned _T2B;struct _fat_ptr _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Warn_Typ_Warn_Warg_struct _T2E;unsigned _T2F;struct _fat_ptr _T30;void*_T31;long _T32;enum Cyc_Absyn_Coercion _T33;int _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;struct Cyc_Warn_Typ_Warn_Warg_struct _T36;unsigned _T37;struct _fat_ptr _T38;void*_T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;unsigned _T3C;struct _fat_ptr _T3D;void*_T3E;void*_T3F;void*_T40;int*_T41;int _T42;void*_T43;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44;void*_T45;int*_T46;unsigned _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Warn_Typ_Warn_Warg_struct _T49;unsigned _T4A;struct _fat_ptr _T4B;void*_T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;unsigned _T4E;struct _fat_ptr _T4F;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t=Cyc_Absyn_compress(_T2);_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: goto _LL4;case Cyc_Absyn_Minus: _LL4: _T5= 
# 391
Cyc_Tcutil_is_numeric(e);if(_T5)goto _TL71;else{goto _TL73;}
_TL73:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting numeric type but found ",sizeof(char),34U))_T51=_tag_fat("expecting numeric type but found ",sizeof(char),34U);_T50.f1= _T51;});_T6= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T6;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T7= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T7;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T8= loc;_T9= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T8,_T9);}}goto _TL72;_TL71: _TL72: _TA= e;_TB= _TA->topt;_TC= 
_check_null(_TB);return _TC;case Cyc_Absyn_Not:
# 395
 Cyc_Tcexp_check_contains_assign(e);_TD= 
Cyc_Tcutil_coerce_to_bool(e);if(_TD)goto _TL74;else{goto _TL76;}
_TL76:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting integral or * type but found ",sizeof(char),40U))_T51=_tag_fat("expecting integral or * type but found ",sizeof(char),40U);_T50.f1= _T51;});_TE= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_TE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_TF= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_TF;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T10= loc;_T11= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T10,_T11);}}goto _TL75;_TL74: _TL75: _T12= Cyc_Absyn_sint_type;
return _T12;case Cyc_Absyn_Bitnot: _T13= 
# 400
Cyc_Tcutil_is_integral(e);if(_T13)goto _TL77;else{goto _TL79;}
_TL79:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting integral type but found ",sizeof(char),35U))_T51=_tag_fat("expecting integral type but found ",sizeof(char),35U);_T50.f1= _T51;});_T14= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T15= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T15;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T16= loc;_T17= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T16,_T17);}}goto _TL78;_TL77: _TL78: _T18= e;_T19= _T18->topt;_T1A= 
_check_null(_T19);return _T1A;case Cyc_Absyn_Numelts:{void*_T50;_T1B= t;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=4)goto _TL7A;_T1E= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1E;_T1F= _T51->f1;_T20= _T1F.ptr_atts;_T50= _T20.bounds;}{void*b=_T50;_T21= 
# 406
Cyc_Tcutil_is_cvar_type(b);if(!_T21)goto _TL7C;_T22= loc;_T23= 
# 410
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T24= _check_null(_T23);_T25= Cyc_Absyn_fatconst();_T26= 
# 409
Cyc_BansheeIf_equality_constraint(_T24,_T25);Cyc_BansheeIf_add_constraint(_T22,_T26);goto _TL7D;
# 412
_TL7C:{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(Cyc_Absyn_fat_bound_type,b);
if(eopt==0)goto _TL7E;_T27= Cyc_Evexp_c_can_eval(eopt);if(_T27)goto _TL7E;else{goto _TL80;}_TL80: _T28= te;_T29= _T28->allow_valueof;if(_T29)goto _TL7E;else{goto _TL81;}
_TL81:{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;({__typeof__(_tag_fat("cannot use numelts on a pointer with abstract bounds",sizeof(char),53U))_T52=_tag_fat("cannot use numelts on a pointer with abstract bounds",sizeof(char),53U);_T51.f1= _T52;});_T2A= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2A;void*_T52[1];_T52[0]= & _T51;_T2B= loc;_T2C= _tag_fat(_T52,sizeof(void*),1);Cyc_Warn_err2(_T2B,_T2C);}goto _TL7F;_TL7E: _TL7F:;}_TL7D: goto _LLF;}_TL7A:{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;
# 418
({__typeof__(_tag_fat("numelts requires pointer type, not ",sizeof(char),36U))_T52=_tag_fat("numelts requires pointer type, not ",sizeof(char),36U);_T51.f1= _T52;});_T2D= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T52;_T52.tag= 2;_T52.f1= t;_T2E= _T52;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T52=_T2E;void*_T53[2];_T53[0]= & _T51;_T53[1]= & _T52;_T2F= loc;_T30= _tag_fat(_T53,sizeof(void*),2);Cyc_Warn_err2(_T2F,_T30);}}_LLF:;}_T31= Cyc_Absyn_uint_type;
# 420
return _T31;case Cyc_Absyn_Tagof:  {
# 424
struct Cyc_Absyn_PtrInfo pinfo=Cyc_Tcexp_fresh_pointer_type(te);
pinfo.ptr_atts.nullable= Cyc_Absyn_false_type;
({__typeof__(Cyc_Absyn_bounds_one())_T50=Cyc_Absyn_bounds_one();pinfo.ptr_atts.bounds= _T50;});
pinfo.ptr_atts.zero_term= Cyc_Absyn_false_type;{
void*p=Cyc_Absyn_pointer_type(pinfo);_T32= 
Cyc_Tcutil_is_pointer_type(t);if(!_T32)goto _TL82;{
# 440
enum Cyc_Absyn_Coercion coercion=Cyc_Subtype_coercible_exact(loc,t,p);_T33= coercion;_T34= (int)_T33;
if(_T34!=0)goto _TL84;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U))_T51=_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U);_T50.f1= _T51;});_T35= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T35;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T36= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T36;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T37= loc;_T38= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T37,_T38);}}_T39= Cyc_Absyn_uint_type;
return _T39;_TL84:;}goto _TL83;
# 446
_TL82:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U))_T51=_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found %s",sizeof(char),64U);_T50.f1= _T51;});_T3A= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T3A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t;_T3B= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T3B;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T3C= loc;_T3D= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T3C,_T3D);}}_T3E= Cyc_Absyn_uint_type;
return _T3E;_TL83: _T3F= 
# 450
Cyc_Tcutil_pointer_elt_type(p);{void*elt_type=Cyc_Absyn_compress(_T3F);
void*rgn_type=Cyc_Tcutil_pointer_region(p);_T40= elt_type;_T41= (int*)_T40;_T42= *_T41;if(_T42!=0)goto _TL86;_T43= elt_type;_T44= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T43;_T45= _T44->f1;_T46= (int*)_T45;_T47= *_T46;switch(_T47){case 22: goto _LL14;case 23: goto _LL14;default: goto _LL19;}goto _TL87;_TL86: _LL19:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
# 458
({__typeof__(_tag_fat("expecting pointer to datatype but found %s",sizeof(char),43U))_T51=_tag_fat("expecting pointer to datatype but found %s",sizeof(char),43U);_T50.f1= _T51;});_T48= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T48;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= elt_type;_T49= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T49;void*_T52[2];_T52[0]= & _T50;_T52[1]= & _T51;_T4A= loc;_T4B= _tag_fat(_T52,sizeof(void*),2);Cyc_Warn_err2(_T4A,_T4B);}}_TL87: _LL14:
# 460
 Cyc_Tcenv_check_effect_accessible(te,loc,rgn_type);_T4C= Cyc_Absyn_uint_type;
return _T4C;}}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
# 463
({__typeof__(_tag_fat("Non-unary primop",sizeof(char),17U))_T51=_tag_fat("Non-unary primop",sizeof(char),17U);_T50.f1= _T51;});_T4D= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T4D;void*_T51[1];_T51[0]= & _T50;_T4E= loc;_T4F= _tag_fat(_T51,sizeof(void*),1);Cyc_Warn_impos_loc2(_T4E,_T4F);}};}}
# 469
static void*Cyc_Tcexp_arith_convert(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;long _T4;long _T5;void*_T6;_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= e2;_T3= _T2->topt;{
void*t2=_check_null(_T3);
void*new_typ=Cyc_Tcutil_max_arithmetic_type(t1,t2);_T4= 
Cyc_Unify_unify(t1,new_typ);if(_T4)goto _TL89;else{goto _TL8B;}
_TL8B: Cyc_Tcutil_unchecked_cast(e1,new_typ,1U);goto _TL8A;_TL89: _TL8A: _T5= 
Cyc_Unify_unify(t2,new_typ);if(_T5)goto _TL8C;else{goto _TL8E;}
_TL8E: Cyc_Tcutil_unchecked_cast(e2,new_typ,1U);goto _TL8D;_TL8C: _TL8D: _T6= new_typ;
return _T6;}}}
# 481
static void*Cyc_Tcexp_tcArithBinop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,const struct _CycFn*checker){long _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;long _T6;void*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Tcenv_Tenv*_TC;struct Cyc_Absyn_Exp*_TD;unsigned _TE;struct _fat_ptr _TF;long _T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*);struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;long _T16;void*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_Absyn_Exp*_T1D;unsigned _T1E;struct _fat_ptr _T1F;void*_T20;{const struct _CycFn*_T21=checker;_T1= _T21->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T3= e1;_T4= (void*)_T3;_T5= _T2(_T21,_T4);_T6= (long)_T5;_T0= (long)_T6;}
# 483
if(_T0)goto _TL8F;else{goto _TL91;}
_TL91:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T22=_tag_fat("type ",sizeof(char),6U);_T21.f1= _T22;});_T8= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T8;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22;_T22.tag= 3;_TA= e1;_T22.f1= _TA->topt;_T9= _T22;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat(" cannot be used here",sizeof(char),21U))_T24=_tag_fat(" cannot be used here",sizeof(char),21U);_T23.f1= _T24;});_TB= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_TB;void*_T24[3];_T24[0]= & _T21;_T24[1]= & _T22;_T24[2]= & _T23;_TC= te;_TD= e1;_TE= _TD->loc;_TF= _tag_fat(_T24,sizeof(void*),3);_T7= Cyc_Tcexp_expr_err(_TC,_TE,0,_TF);}}}return _T7;_TL8F:{const struct _CycFn*_T21=checker;_T11= _T21->call;_T12= (void*(*)(const struct _CycFn*self,void*))_T11;_T13= e2;_T14= (void*)_T13;_T15= _T12(_T21,_T14);_T16= (long)_T15;_T10= (long)_T16;}
if(_T10)goto _TL92;else{goto _TL94;}
_TL94:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T22=_tag_fat("type ",sizeof(char),6U);_T21.f1= _T22;});_T18= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T18;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22;_T22.tag= 3;_T1A= e2;_T22.f1= _T1A->topt;_T19= _T22;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat(" cannot be used here",sizeof(char),21U))_T24=_tag_fat(" cannot be used here",sizeof(char),21U);_T23.f1= _T24;});_T1B= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T1B;void*_T24[3];_T24[0]= & _T21;_T24[1]= & _T22;_T24[2]= & _T23;_T1C= te;_T1D= e2;_T1E= _T1D->loc;_T1F= _tag_fat(_T24,sizeof(void*),3);_T17= Cyc_Tcexp_expr_err(_T1C,_T1E,0,_T1F);}}}return _T17;_TL92: _T20= 
Cyc_Tcexp_arith_convert(te,e1,e2);return _T20;}extern long Cyc_Tcutil_is_numeric(struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_is_numeric__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcutil_is_numeric((struct Cyc_Absyn_Exp*)a0));}const struct _CycFn Cyc_Tcutil_is_numeric__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_is_numeric__entry,(void(*)(void))Cyc_Tcutil_is_numeric};
# 490
static void*Cyc_Tcexp_tcPlus(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrAtts _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrAtts _T13;struct Cyc_Absyn_PtrInfo _T14;struct Cyc_Absyn_PtrAtts _T15;struct Cyc_Absyn_PtrInfo _T16;struct Cyc_Absyn_PtrAtts _T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;struct Cyc_Absyn_Kind*_T1A;long _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct Cyc_Absyn_Exp*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;void*_T21;long _T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;struct Cyc_Absyn_Exp*_T24;unsigned _T25;struct _fat_ptr _T26;long _T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Typ_Warn_Warg_struct _T29;struct Cyc_Absyn_Exp*_T2A;unsigned _T2B;struct _fat_ptr _T2C;long _T2D;void*_T2E;long _T2F;long _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_Absyn_Exp*_T32;unsigned _T33;struct _fat_ptr _T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;void*_T37;void*_T38;void*_T39;long _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_Typ_Warn_Warg_struct _T3C;struct Cyc_Absyn_Exp*_T3D;unsigned _T3E;struct _fat_ptr _T3F;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T40;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T41;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T42;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T43;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T45;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T46;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T47;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T48;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4B;void*_T4C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4D;void*_T4E;struct Cyc_Tc_TcContext*_T4F;struct Cyc_Tcenv_Tenv*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Exp*_T52;const struct _CycFn*_T53;void*_T54;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);void*_T55;void*_T56;void*_T57;void*_T58;void*_T59;void*_T5A;struct Cyc_Absyn_Tqual _T5B;void*_T5C;_T6= t1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=4)goto _TL95;_T9= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_TA= _T5D->f1;_T5C= _TA.elt_type;_TB= _T5D->f1;_T5B= _TB.elt_tq;_TC= _T5D->f1;_TD= _TC.ptr_atts;_T5A= _TD.eff;_TE= _T5D->f1;_TF= _TE.ptr_atts;_T59= _TF.nullable;_T10= _T5D->f1;_T11= _T10.ptr_atts;_T58= _T11.bounds;_T12= _T5D->f1;_T13= _T12.ptr_atts;_T57= _T13.zero_term;_T14= _T5D->f1;_T15= _T14.ptr_atts;_T56= _T15.autoreleased;_T16= _T5D->f1;_T17= _T16.ptr_atts;_T55= _T17.aqual;}{void*et=_T5C;struct Cyc_Absyn_Tqual tq=_T5B;void*r=_T5A;void*n=_T59;void*b=_T58;void*zt=_T57;void*rel=_T56;void*aq=_T55;_T18= 
# 495
Cyc_Tcutil_type_kind(et);_T19= & Cyc_Kinds_mk;_T1A= (struct Cyc_Absyn_Kind*)_T19;_T1B= Cyc_Kinds_kind_leq(_T18,_T1A);if(_T1B)goto _TL97;else{goto _TL99;}
_TL99:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("can't do arithmetic on abstract pointer type",sizeof(char),45U))_T5E=_tag_fat("can't do arithmetic on abstract pointer type",sizeof(char),45U);_T5D.f1= _T5E;});_T1C= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T1C;void*_T5E[1];_T5E[0]= & _T5D;_T1D= e1;_T1E= _T1D->loc;_T1F= _tag_fat(_T5E,sizeof(void*),1);Cyc_Warn_err2(_T1E,_T1F);}goto _TL98;_TL97: _TL98: _T20= 
Cyc_Tcenv_curr_aquals_bounds(te);_T21= t1;_T22= Cyc_Tcutil_is_noalias_pointer(_T20,_T21,1);if(!_T22)goto _TL9A;{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;
({__typeof__(_tag_fat("can't do arithmetic on unique pointer",sizeof(char),38U))_T5E=_tag_fat("can't do arithmetic on unique pointer",sizeof(char),38U);_T5D.f1= _T5E;});_T23= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T23;void*_T5E[1];_T5E[0]= & _T5D;_T24= e1;_T25= _T24->loc;_T26= _tag_fat(_T5E,sizeof(void*),1);Cyc_Warn_err2(_T25,_T26);}goto _TL9B;_TL9A: _TL9B: _T27= 
Cyc_Tcutil_coerce_sint_type(e2);if(_T27)goto _TL9C;else{goto _TL9E;}
_TL9E:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("expecting int but found ",sizeof(char),25U))_T5E=_tag_fat("expecting int but found ",sizeof(char),25U);_T5D.f1= _T5E;});_T28= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T28;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E;_T5E.tag= 2;_T5E.f1= t2;_T29= _T5E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E=_T29;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T2A= e2;_T2B= _T2A->loc;_T2C= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_err2(_T2B,_T2C);}}goto _TL9D;_TL9C: _TL9D: _T2D= 
Cyc_Tcutil_is_cvar_type(b);if(_T2D)goto _TL9F;else{goto _TLA1;}
_TLA1:{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(Cyc_Absyn_fat_bound_type,b);
if(eopt!=0)goto _TLA2;_T2E= t1;
return _T2E;_TLA2: _T2F= 
# 507
Cyc_Tcutil_force_type2bool(0,zt);if(!_T2F)goto _TLA4;{
# 510
struct _tuple14 _T5D=Cyc_Evexp_eval_const_uint_exp(eopt);long _T5E;unsigned _T5F;_T5F= _T5D.f0;_T5E= _T5D.f1;{unsigned i=_T5F;long known=_T5E;_T30= known;
if(!_T30)goto _TLA6;if(i!=1U)goto _TLA6;{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;
# 514
({__typeof__(_tag_fat("pointer arithmetic on thin, zero-terminated pointer may be expensive.",sizeof(char),70U))_T61=_tag_fat("pointer arithmetic on thin, zero-terminated pointer may be expensive.",sizeof(char),70U);_T60.f1= _T61;});_T31= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T31;void*_T61[1];_T61[0]= & _T60;_T32= e1;_T33= _T32->loc;_T34= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_warn2(_T33,_T34);}goto _TLA7;_TLA6: _TLA7:;}}goto _TLA5;_TLA4: _TLA5:;}goto _TLA0;
# 520
_TL9F: _T35= e1;_T36= _T35->loc;_T37= b;_T38= Cyc_Absyn_fatconst();_T39= Cyc_BansheeIf_equality_constraint(_T37,_T38);_T3A= Cyc_BansheeIf_add_constraint(_T36,_T39);if(_T3A)goto _TLA8;else{goto _TLAA;}
_TLAA:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U))_T5E=_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U);_T5D.f1= _T5E;});_T3B= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T3B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E;_T5E.tag= 2;_T5E.f1= t1;_T3C= _T5E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E=_T3C;void*_T5F[2];_T5F[0]= & _T5D;_T5F[1]= & _T5E;_T3D= e1;_T3E= _T3D->loc;_T3F= _tag_fat(_T5F,sizeof(void*),2);Cyc_Warn_err2(_T3E,_T3F);}}goto _TLA9;_TLA8: _TLA9: _TLA0: {
# 529
struct Cyc_Absyn_PointerType_Absyn_Type_struct*new_t1;new_t1= _cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T40= new_t1;_T40->tag= 4;_T41= new_t1;
_T41->f1.elt_type= et;_T42= new_t1;_T42->f1.elt_tq= tq;_T43= new_t1;_T43->f1.ptr_atts.eff= r;_T44= new_t1;_T44->f1.ptr_atts.nullable= Cyc_Absyn_true_type;_T45= new_t1;_T45->f1.ptr_atts.bounds= Cyc_Absyn_fat_bound_type;_T46= new_t1;_T46->f1.ptr_atts.zero_term= zt;_T47= new_t1;_T47->f1.ptr_atts.ptrloc= 0;_T48= new_t1;_T48->f1.ptr_atts.autoreleased= rel;_T49= new_t1;_T49->f1.ptr_atts.aqual= aq;_T4A= e1;_T4B= new_t1;_T4C= (void*)_T4B;
Cyc_Tcutil_unchecked_cast(_T4A,_T4C,4U);_T4D= new_t1;_T4E= (void*)_T4D;
return _T4E;}}_TL95: _T4F= ctx;_T50= te;_T51= e1;_T52= e2;_T53= & Cyc_Tcutil_is_numeric__fn;_T54= 
# 534
Cyc_Tcexp_tcArithBinop(_T4F,_T50,_T51,_T52,_T53);return _T54;;}}}
# 537
static void*Cyc_Tcexp_relqual(void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;struct Cyc_Absyn_PtrAtts _T5;void*_T6;void*_T7;void*_T8;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TLAB;_T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T9->f1;_T5= _T4.ptr_atts;_T8= _T5.autoreleased;}{void*rel=_T8;_T6= rel;
# 540
return _T6;}_TLAB: _T7= Cyc_Absyn_false_type;
# 542
return _T7;;}
# 550
static void*Cyc_Tcexp_tcMinus(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;long _T4;long _T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;const struct _CycFn*_TA;void*_TB;long _TC;void**_TD;unsigned long long _TE;void**_TF;void*_T10;long _T11;void**_T12;unsigned long long _T13;long _T14;void*_T15;long _T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;void*_T19;void*_T1A;void*_T1B;long _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;struct Cyc_Absyn_Exp*_T1F;unsigned _T20;struct _fat_ptr _T21;void*_T22;long _T23;void*_T24;void*_T25;long _T26;struct Cyc_Absyn_Exp*_T27;unsigned _T28;void*_T29;void*_T2A;void*_T2B;void*_T2C;long _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_Typ_Warn_Warg_struct _T2F;struct Cyc_Absyn_Exp*_T30;unsigned _T31;struct _fat_ptr _T32;void*_T33;struct Cyc_Absyn_Exp*_T34;unsigned _T35;void*_T36;void*_T37;enum Cyc_Absyn_Coercion _T38;int _T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_Typ_Warn_Warg_struct _T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Absyn_Exp*_T40;unsigned _T41;struct _fat_ptr _T42;struct Cyc_Absyn_Kind*_T43;struct Cyc_Absyn_Kind*_T44;struct Cyc_Absyn_Kind*_T45;long _T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Absyn_Exp*_T48;unsigned _T49;struct _fat_ptr _T4A;struct Cyc_List_List*_T4B;void*_T4C;long _T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct Cyc_Absyn_Exp*_T4F;unsigned _T50;struct _fat_ptr _T51;long _T52;long _T53;void*_T54;long _T55;struct Cyc_Absyn_Exp*_T56;void*_T57;void*_T58;void*_T59;struct Cyc_Absyn_Tqual _T5A;void*_T5B;void*_T5C;void*_T5D;struct Cyc_Absyn_Exp*_T5E;void*_T5F;void*_T60;void*_T61;struct Cyc_Absyn_Tqual _T62;void*_T63;void*_T64;void*_T65;void*_T66;_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= e2;_T3= _T2->topt;{
void*t2=_check_null(_T3);
void*t1_elt=Cyc_Absyn_void_type;
void*t2_elt=Cyc_Absyn_void_type;_T4= 
# 556
Cyc_Tcutil_is_pointer_type(t1);if(_T4)goto _TLAD;else{goto _TLAF;}
_TLAF: _T5= Cyc_Tcutil_is_pointer_type(t2);if(!_T5)goto _TLB0;
Cyc_Tcutil_unchecked_cast(e2,Cyc_Absyn_sint_type,4U);goto _TLB1;_TLB0: _TLB1: _T6= ctx;_T7= te;_T8= e1;_T9= e2;_TA= & Cyc_Tcutil_is_numeric__fn;_TB= 
Cyc_Tcexp_tcArithBinop(_T6,_T7,_T8,_T9,_TA);return _TB;_TLAD: _TC= 
# 563
Cyc_Tcutil_is_pointer_type(t2);if(_TC)goto _TLB2;else{goto _TLB4;}
# 566
_TLB4: _TD= topt;_TE= (unsigned long long)_TD;if(_TE)goto _TLB9;else{goto _TLB8;}_TLB9: _TF= topt;_T10= *_TF;_T11= Cyc_Tcutil_is_pointer_type(_T10);if(_T11)goto _TLB7;else{goto _TLB8;}_TLB8: _T12= topt;_T13= (unsigned long long)_T12;if(_T13)goto _TLB5;else{goto _TLB7;}
# 568
_TLB7: _T14= Cyc_Tcutil_is_fat_pointer_type(t1);if(_T14)goto _TLBA;else{goto _TLBC;}
_TLBC:{void*pb=Cyc_Tcutil_get_pointer_bounds(t1);_T15= 
_check_null(pb);_T16= Cyc_Tcutil_is_cvar_type(_T15);if(_T16)goto _TLC0;else{goto _TLBF;}_TLC0: _T17= e1;_T18= _T17->loc;_T19= pb;_T1A= 
# 572
Cyc_Absyn_fatconst();_T1B= Cyc_BansheeIf_equality_constraint(_T19,_T1A);_T1C= 
# 571
Cyc_BansheeIf_add_constraint(_T18,_T1B);
# 570
if(_T1C)goto _TLBD;else{goto _TLBF;}
# 573
_TLBF:{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;({__typeof__(_tag_fat("Expected fat pointer type but got ",sizeof(char),35U))_T68=_tag_fat("Expected fat pointer type but got ",sizeof(char),35U);_T67.f1= _T68;});_T1D= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T1D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T68;_T68.tag= 2;_T68.f1= t1;_T1E= _T68;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T68=_T1E;void*_T69[2];_T69[0]= & _T67;_T69[1]= & _T68;_T1F= e1;_T20= _T1F->loc;_T21= _tag_fat(_T69,sizeof(void*),2);Cyc_Warn_err2(_T20,_T21);}}goto _TLBE;_TLBD: _TLBE:;}goto _TLBB;_TLBA: _TLBB: _T22= t1;
# 576
return _T22;
# 578
_TLB5: _T23= Cyc_Tcutil_is_fat_pointer_type(t1);if(_T23)goto _TLC3;else{goto _TLC4;}_TLC4: _T24= 
Cyc_Tcutil_get_pointer_bounds(t2);_T25= _check_null(_T24);_T26= Cyc_Tcutil_is_cvar_type(_T25);
# 578
if(_T26)goto _TLC5;else{goto _TLC1;}_TLC5: _T27= e1;_T28= _T27->loc;_T29= 
# 582
Cyc_Tcutil_get_pointer_bounds(t1);_T2A= _check_null(_T29);_T2B= Cyc_Absyn_thinconst();_T2C= Cyc_BansheeIf_equality_constraint(_T2A,_T2B);_T2D= 
# 580
Cyc_BansheeIf_add_constraint(_T28,_T2C);
# 578
if(_T2D)goto _TLC1;else{goto _TLC3;}
# 583
_TLC3:{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;({__typeof__(_tag_fat("Expected thin pointer type but got ",sizeof(char),36U))_T68=_tag_fat("Expected thin pointer type but got ",sizeof(char),36U);_T67.f1= _T68;});_T2E= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T2E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T68;_T68.tag= 2;_T68.f1= t2;_T2F= _T68;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T68=_T2F;void*_T69[2];_T69[0]= & _T67;_T69[1]= & _T68;_T30= e1;_T31= _T30->loc;_T32= _tag_fat(_T69,sizeof(void*),2);Cyc_Warn_err2(_T31,_T32);}}goto _TLC2;_TLC1: _TLC2:
# 585
 Cyc_Tcutil_unchecked_cast(e1,Cyc_Absyn_sint_type,4U);
Cyc_Tcutil_unchecked_cast(e2,Cyc_Absyn_sint_type,4U);_T33= Cyc_Absyn_sint_type;
return _T33;_TLB2: {
# 592
void*t1_elt=Cyc_Tcutil_pointer_elt_type(t1);
void*t2_elt=Cyc_Tcutil_pointer_elt_type(t2);_T34= e1;_T35= _T34->loc;_T36= t1_elt;_T37= t2_elt;{
enum Cyc_Absyn_Coercion coercion=Cyc_Subtype_coercible_exact(_T35,_T36,_T37);_T38= coercion;_T39= (int)_T38;
if(_T39!=0)goto _TLC6;{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;
({__typeof__(_tag_fat("pointer arithmetic on values of different ",sizeof(char),43U))_T68=_tag_fat("pointer arithmetic on values of different ",sizeof(char),43U);_T67.f1= _T68;});_T3A= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T3A;{struct Cyc_Warn_String_Warn_Warg_struct _T68;_T68.tag= 0;({__typeof__(_tag_fat("types (",sizeof(char),8U))_T69=_tag_fat("types (",sizeof(char),8U);_T68.f1= _T69;});_T3B= _T68;}{struct Cyc_Warn_String_Warn_Warg_struct _T68=_T3B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T69;_T69.tag= 2;_T69.f1= t1;_T3C= _T69;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T69=_T3C;{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;
({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T6B=_tag_fat(" != ",sizeof(char),5U);_T6A.f1= _T6B;});_T3D= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T3D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B;_T6B.tag= 2;_T6B.f1= t2;_T3E= _T6B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B=_T3E;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T6D=_tag_fat(")",sizeof(char),2U);_T6C.f1= _T6D;});_T3F= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T3F;void*_T6D[6];_T6D[0]= & _T67;_T6D[1]= & _T68;_T6D[2]= & _T69;_T6D[3]= & _T6A;_T6D[4]= & _T6B;_T6D[5]= & _T6C;_T40= e1;_T41= _T40->loc;_T42= _tag_fat(_T6D,sizeof(void*),6);Cyc_Tcexp_err_and_explain(_T41,_T42);}}}}}}goto _TLC7;_TLC6: _TLC7: _T43= 
# 600
Cyc_Tcutil_type_kind(t1_elt);_T44= & Cyc_Kinds_mk;_T45= (struct Cyc_Absyn_Kind*)_T44;_T46= Cyc_Kinds_kind_leq(_T43,_T45);if(_T46)goto _TLC8;else{goto _TLCA;}
_TLCA:{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;({__typeof__(_tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U))_T68=_tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U);_T67.f1= _T68;});_T47= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T47;void*_T68[1];_T68[0]= & _T67;_T48= e1;_T49= _T48->loc;_T4A= _tag_fat(_T68,sizeof(void*),1);Cyc_Warn_err2(_T49,_T4A);}goto _TLC9;_TLC8: _TLC9: _T4B= 
Cyc_Tcenv_curr_aquals_bounds(te);_T4C= t1;_T4D= Cyc_Tcutil_is_noalias_pointer(_T4B,_T4C,1);if(!_T4D)goto _TLCB;{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;
({__typeof__(_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U))_T68=_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U);_T67.f1= _T68;});_T4E= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T4E;void*_T68[1];_T68[0]= & _T67;_T4F= e1;_T50= _T4F->loc;_T51= _tag_fat(_T68,sizeof(void*),1);Cyc_Warn_err2(_T50,_T51);}goto _TLCC;_TLCB: _TLCC: _T52= 
# 606
Cyc_Tcutil_is_fat_pointer_type(t1);_T53= Cyc_Tcutil_is_fat_pointer_type(t2);if(_T52 ^ _T53)goto _TLCD;else{goto _TLCF;}
_TLCF: _T54= Cyc_Absyn_sint_type;return _T54;_TLCD: _T55= 
# 609
Cyc_Tcutil_is_fat_pointer_type(t1);if(!_T55)goto _TLD0;_T56= e1;_T57= 
# 611
Cyc_Tcutil_pointer_elt_type(t1);_T58= Cyc_Tcutil_pointer_region(t1);_T59= Cyc_Tcutil_pointer_aqual(t1);_T5A= 
Cyc_Absyn_empty_tqual(0U);_T5B= Cyc_Absyn_false_type;_T5C= Cyc_Tcexp_relqual(t1);_T5D= 
# 611
Cyc_Absyn_star_type(_T57,_T58,_T59,_T5A,_T5B,_T5C);
# 610
Cyc_Tcutil_unchecked_cast(_T56,_T5D,4U);goto _TLD1;
# 615
_TLD0: _T5E= e2;_T5F= 
Cyc_Tcutil_pointer_elt_type(t2);_T60= Cyc_Tcutil_pointer_region(t2);_T61= Cyc_Tcutil_pointer_aqual(t2);_T62= 
Cyc_Absyn_empty_tqual(0U);_T63= Cyc_Absyn_false_type;_T64= Cyc_Tcexp_relqual(t2);_T65= 
# 616
Cyc_Absyn_star_type(_T5F,_T60,_T61,_T62,_T63,_T64);
# 615
Cyc_Tcutil_unchecked_cast(_T5E,_T65,4U);_TLD1: _T66= Cyc_Absyn_sint_type;
# 621
return _T66;}}}}}
# 624
static void*Cyc_Tcexp_tcCmpBinop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;long _T6;long _T7;void*_T8;struct Cyc_Absyn_Kind*_T9;enum Cyc_Absyn_KindQual _TA;int _TB;struct Cyc_Absyn_Kind*_TC;enum Cyc_Absyn_KindQual _TD;int _TE;long _TF;long _T10;void*_T11;enum Cyc_Absyn_Coercion _T12;int _T13;enum Cyc_Absyn_Coercion _T14;int _T15;void*_T16;void*_T17;struct _tuple0 _T18;void*_T19;int*_T1A;unsigned _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;int*_T1F;int _T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25;void*_T26;int*_T27;int _T28;void*_T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;struct Cyc_Absyn_PtrInfo _T2E;void*_T2F;struct Cyc_Absyn_PtrInfo _T30;enum Cyc_Absyn_Coercion _T31;int _T32;enum Cyc_Absyn_Coercion _T33;int _T34;void*_T35;enum Cyc_Absyn_Coercion _T36;int _T37;void*_T38;enum Cyc_Absyn_Coercion _T39;int _T3A;void*_T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_Typ_Warn_Warg_struct _T3F;unsigned _T40;struct _fat_ptr _T41;struct Cyc_Core_Opt*_T42;void*_T43;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);_T6= 
Cyc_Tcutil_is_numeric(e1);if(!_T6)goto _TLD2;_T7= Cyc_Tcutil_is_numeric(e2);if(!_T7)goto _TLD2;
Cyc_Tcexp_arith_convert(te,e1,e2);_T8= Cyc_Absyn_sint_type;
return _T8;_TLD2: _T9= 
# 631
Cyc_Tcutil_type_kind(t1);_TA= _T9->kind;_TB= (int)_TA;if(_TB!=2)goto _TLD4;_TC= Cyc_Tcutil_type_kind(t2);_TD= _TC->kind;_TE= (int)_TD;if(_TE!=2)goto _TLD4;_TF= 
Cyc_Tcutil_zero_to_null(t2,e1);if(_TF)goto _TLD8;else{goto _TLD9;}_TLD9: _T10= Cyc_Tcutil_zero_to_null(t1,e2);if(_T10)goto _TLD8;else{goto _TLD6;}
_TLD8: _T11= Cyc_Absyn_sint_type;return _T11;_TLD6:{
# 637
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(loc,t1,t2);_T12= c;_T13= (int)_T12;
if(_T13!=0)goto _TLDA;
c= Cyc_Subtype_coercible(loc,t2,t1);_T14= c;_T15= (int)_T14;
if(_T15==0)goto _TLDC;
Cyc_Tcutil_unchecked_cast(e2,t1,c);_T16= Cyc_Absyn_sint_type;
return _T16;_TLDC: goto _TLDB;
# 645
_TLDA: Cyc_Tcutil_unchecked_cast(e1,t2,c);_T17= Cyc_Absyn_sint_type;
return _T17;_TLDB:;}goto _TLD5;_TLD4: _TLD5:{struct _tuple0 _T44;
# 651
({__typeof__(Cyc_Absyn_compress(t1))_T45=Cyc_Absyn_compress(t1);_T44.f0= _T45;});({__typeof__(Cyc_Absyn_compress(t2))_T45=Cyc_Absyn_compress(t2);_T44.f1= _T45;});_T18= _T44;}{struct _tuple0 _T44=_T18;void*_T45;void*_T46;_T19= _T44.f0;_T1A= (int*)_T19;_T1B= *_T1A;switch(_T1B){case 0: _T1C= _T44.f0;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=4)goto _TLDF;_T21= _T44.f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=0)goto _TLE1;_T24= _T44.f1;_T25= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T26= _T25->f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=4)goto _TLE3;_T29= Cyc_Absyn_sint_type;
# 653
return _T29;_TLE3: goto _LL5;_TLE1: goto _LL5;_TLDF: goto _LL5;case 4: _T2A= _T44.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=4)goto _TLE5;_T2D= _T44.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2D;_T2E= _T47->f1;_T46= _T2E.elt_type;}_T2F= _T44.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2F;_T30= _T47->f1;_T45= _T30.elt_type;}{void*t1a=_T46;void*t2a=_T45;_T31= 
# 655
Cyc_Subtype_coercible_exact(loc,t1a,t2a);_T32= (int)_T31;if(_T32!=0)goto _TLE9;else{goto _TLEA;}_TLEA: _T33= 
Cyc_Subtype_coercible_exact(loc,t2a,t1a);_T34= (int)_T33;
# 655
if(_T34!=0)goto _TLE9;else{goto _TLE7;}
# 658
_TLE9: _T35= Cyc_Absyn_sint_type;return _T35;_TLE7: goto _LL6;}_TLE5: goto _LL5;default: _LL5: _LL6: {
# 662
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(loc,t1,t2);_T36= c;_T37= (int)_T36;
if(_T37==0)goto _TLEB;
Cyc_Tcutil_unchecked_cast(e1,t2,c);_T38= Cyc_Absyn_sint_type;
return _T38;
# 667
_TLEB: c= Cyc_Subtype_coercible(loc,t2,t1);_T39= c;_T3A= (int)_T39;
if(_T3A==0)goto _TLED;
Cyc_Tcutil_unchecked_cast(e2,t1,c);_T3B= Cyc_Absyn_sint_type;
return _T3B;_TLED: goto _LL0;}}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
# 676
({__typeof__(_tag_fat("comparison not allowed between ",sizeof(char),32U))_T45=_tag_fat("comparison not allowed between ",sizeof(char),32U);_T44.f1= _T45;});_T3C= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T3C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T45;_T45.tag= 2;_T45.f1= t1;_T3D= _T45;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T45=_T3D;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T47=_tag_fat(" and ",sizeof(char),6U);_T46.f1= _T47;});_T3E= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T3E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T47;_T47.tag= 2;_T47.f1= t2;_T3F= _T47;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T47=_T3F;void*_T48[4];_T48[0]= & _T44;_T48[1]= & _T45;_T48[2]= & _T46;_T48[3]= & _T47;_T40= loc;_T41= _tag_fat(_T48,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T40,_T41);}}}}_T42= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T43= Cyc_Absyn_wildtyp(_T42);return _T43;}}}extern long Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_is_integral__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcutil_is_integral((struct Cyc_Absyn_Exp*)a0));}const struct _CycFn Cyc_Tcutil_is_integral__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_is_integral__entry,(void(*)(void))Cyc_Tcutil_is_integral};
# 682
static void*Cyc_Tcexp_tcBinPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,enum Cyc_Absyn_Primop*p,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){enum Cyc_Absyn_Primop*_T0;int _T1;void*_T2;void*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;const struct _CycFn*_T8;void*_T9;struct Cyc_Tc_TcContext*_TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;const struct _CycFn*_TE;int*_TF;int _T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;void*_T16;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T17;enum Cyc_Absyn_Sign _T18;enum Cyc_Absyn_Primop*_T19;void*_T1A;void*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;const struct _CycFn*_T20;int*_T21;int _T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27;void*_T28;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T29;enum Cyc_Absyn_Sign _T2A;enum Cyc_Absyn_Primop*_T2B;void*_T2C;void*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;const struct _CycFn*_T32;void*_T33;long _T34;void*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Tcenv_Tenv*_T3A;struct Cyc_Absyn_Exp*_T3B;unsigned _T3C;struct _fat_ptr _T3D;long _T3E;void*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Tcenv_Tenv*_T44;struct Cyc_Absyn_Exp*_T45;unsigned _T46;struct _fat_ptr _T47;struct Cyc_Absyn_Exp*_T48;void*_T49;void*_T4A;void*_T4B;struct _tuple0 _T4C;struct Cyc_Absyn_Exp*_T4D;void*_T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;void*_T51;void*_T52;void*_T53;int*_T54;int _T55;void*_T56;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57;void*_T58;int*_T59;int _T5A;void*_T5B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5C;void*_T5D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5E;enum Cyc_Absyn_Sign _T5F;void*_T60;int*_T61;unsigned _T62;void*_T63;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T64;void*_T65;int*_T66;int _T67;void*_T68;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T69;void*_T6A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T6B;enum Cyc_Absyn_Sign _T6C;void*_T6D;int*_T6E;unsigned _T6F;void*_T70;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T71;void*_T72;int*_T73;int _T74;void*_T75;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76;void*_T77;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T78;enum Cyc_Absyn_Sign _T79;void*_T7A;int*_T7B;int _T7C;void*_T7D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7E;void*_T7F;int*_T80;int _T81;void*_T82;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T83;void*_T84;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T85;enum Cyc_Absyn_Sign _T86;void*_T87;int*_T88;int _T89;void*_T8A;int*_T8B;int _T8C;void*_T8D;int*_T8E;int _T8F;void*_T90;int*_T91;int _T92;enum Cyc_Absyn_Primop*_T93;enum Cyc_Absyn_Primop _T94;int _T95;enum Cyc_Absyn_Primop*_T96;enum Cyc_Absyn_Primop*_T97;enum Cyc_Absyn_Primop _T98;int _T99;enum Cyc_Absyn_Primop*_T9A;enum Cyc_Absyn_Primop*_T9B;enum Cyc_Absyn_Primop _T9C;int _T9D;enum Cyc_Absyn_Primop*_T9E;enum Cyc_Absyn_Primop*_T9F;enum Cyc_Absyn_Primop _TA0;int _TA1;enum Cyc_Absyn_Primop*_TA2;void*_TA3;struct Cyc_Warn_String_Warn_Warg_struct _TA4;struct _fat_ptr _TA5;_T0= p;{
enum Cyc_Absyn_Primop _TA6=*_T0;_T1= (int)_TA6;switch(_T1){case Cyc_Absyn_Plus: _T2= 
# 685
Cyc_Tcexp_tcPlus(ctx,te,e1,e2);return _T2;case Cyc_Absyn_Minus: _T3= 
# 687
Cyc_Tcexp_tcMinus(ctx,te,topt,e1,e2);return _T3;case Cyc_Absyn_Times: _T4= ctx;_T5= te;_T6= e1;_T7= e2;_T8= & Cyc_Tcutil_is_numeric__fn;_T9= 
# 690
Cyc_Tcexp_tcArithBinop(_T4,_T5,_T6,_T7,_T8);return _T9;case Cyc_Absyn_UDiv: goto _LLA;case Cyc_Absyn_Div: _LLA: _TA= ctx;_TB= te;_TC= e1;_TD= e2;_TE= & Cyc_Tcutil_is_numeric__fn;{
# 694
void*res=Cyc_Tcexp_tcArithBinop(_TA,_TB,_TC,_TD,_TE);
void*_TA7=Cyc_Absyn_compress(res);_TF= (int*)_TA7;_T10= *_TF;if(_T10!=0)goto _TLF0;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TLF2;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T16= _T15->f1;_T17= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f1;if(_T18!=Cyc_Absyn_Unsigned)goto _TLF4;_T19= p;
# 697
*_T19= 20U;_T1A= res;
return _T1A;_TLF4: goto _LL32;_TLF2: goto _LL32;_TLF0: _LL32: _T1B= res;
# 700
return _T1B;;}case Cyc_Absyn_UMod: goto _LLE;case Cyc_Absyn_Mod: _LLE: _T1C= ctx;_T1D= te;_T1E= e1;_T1F= e2;_T20= & Cyc_Tcutil_is_integral__fn;{
# 706
void*res=Cyc_Tcexp_tcArithBinop(_T1C,_T1D,_T1E,_T1F,_T20);
void*_TA7=Cyc_Absyn_compress(res);_T21= (int*)_TA7;_T22= *_T21;if(_T22!=0)goto _TLF6;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=1)goto _TLF8;_T27= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T28= _T27->f1;_T29= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T28;_T2A= _T29->f1;if(_T2A!=Cyc_Absyn_Unsigned)goto _TLFA;_T2B= p;
# 709
*_T2B= 21U;_T2C= res;
return _T2C;_TLFA: goto _LL37;_TLF8: goto _LL37;_TLF6: _LL37: _T2D= res;
# 712
return _T2D;;}case Cyc_Absyn_Bitand: goto _LL12;case Cyc_Absyn_Bitor: _LL12: goto _LL14;case Cyc_Absyn_Bitxor: _LL14: _T2E= ctx;_T2F= te;_T30= e1;_T31= e2;_T32= & Cyc_Tcutil_is_integral__fn;_T33= 
# 718
Cyc_Tcexp_tcArithBinop(_T2E,_T2F,_T30,_T31,_T32);return _T33;case Cyc_Absyn_Bitlshift: goto _LL18;case Cyc_Absyn_Bitlrshift: _LL18: _T34= 
# 721
Cyc_Tcutil_is_integral(e1);if(_T34)goto _TLFC;else{goto _TLFE;}
_TLFE:{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_TA8=_tag_fat("type ",sizeof(char),6U);_TA7.f1= _TA8;});_T36= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_T36;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8;_TA8.tag= 3;_T38= e1;_TA8.f1= _T38->topt;_T37= _TA8;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8=_T37;{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;({__typeof__(_tag_fat(" cannot be used with << or >>",sizeof(char),30U))_TAA=_tag_fat(" cannot be used with << or >>",sizeof(char),30U);_TA9.f1= _TAA;});_T39= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T39;void*_TAA[3];_TAA[0]= & _TA7;_TAA[1]= & _TA8;_TAA[2]= & _TA9;_T3A= te;_T3B= e1;_T3C= _T3B->loc;_T3D= _tag_fat(_TAA,sizeof(void*),3);_T35= Cyc_Tcexp_expr_err(_T3A,_T3C,0,_T3D);}}}return _T35;_TLFC: _T3E= 
Cyc_Tcutil_is_integral(e2);if(_T3E)goto _TLFF;else{goto _TL101;}
_TL101:{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_TA8=_tag_fat("type ",sizeof(char),6U);_TA7.f1= _TA8;});_T40= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_T40;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8;_TA8.tag= 3;_T42= e2;_TA8.f1= _T42->topt;_T41= _TA8;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TA8=_T41;{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;({__typeof__(_tag_fat(" cannot be used with << or >>",sizeof(char),30U))_TAA=_tag_fat(" cannot be used with << or >>",sizeof(char),30U);_TA9.f1= _TAA;});_T43= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T43;void*_TAA[3];_TAA[0]= & _TA7;_TAA[1]= & _TA8;_TAA[2]= & _TA9;_T44= te;_T45= e2;_T46= _T45->loc;_T47= _tag_fat(_TAA,sizeof(void*),3);_T3F= Cyc_Tcexp_expr_err(_T44,_T46,0,_T47);}}}return _T3F;_TLFF: _T48= e1;_T49= _T48->topt;_T4A= 
_check_null(_T49);return _T4A;case Cyc_Absyn_Eq: goto _LL1C;case Cyc_Absyn_Neq: _LL1C: _T4B= 
# 731
Cyc_Tcexp_tcCmpBinop(ctx,te,loc,e1,e2);return _T4B;case Cyc_Absyn_Gt: goto _LL20;case Cyc_Absyn_Lt: _LL20: goto _LL22;case Cyc_Absyn_Gte: _LL22: goto _LL24;case Cyc_Absyn_Lte: _LL24: goto _LL26;case Cyc_Absyn_UGt: _LL26: goto _LL28;case Cyc_Absyn_ULt: _LL28: goto _LL2A;case Cyc_Absyn_UGte: _LL2A: goto _LL2C;case Cyc_Absyn_ULte: _LL2C: {
# 742
void*res=Cyc_Tcexp_tcCmpBinop(ctx,te,loc,e1,e2);{struct _tuple0 _TA7;_T4D= e1;_T4E= _T4D->topt;_T4F= 
_check_null(_T4E);({__typeof__(Cyc_Absyn_compress(_T4F))_TA8=Cyc_Absyn_compress(_T4F);_TA7.f0= _TA8;});_T50= e2;_T51= _T50->topt;_T52= _check_null(_T51);({__typeof__(Cyc_Absyn_compress(_T52))_TA8=Cyc_Absyn_compress(_T52);_TA7.f1= _TA8;});_T4C= _TA7;}{struct _tuple0 _TA7=_T4C;_T53= _TA7.f0;_T54= (int*)_T53;_T55= *_T54;if(_T55!=0)goto _TL102;_T56= _TA7.f0;_T57= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T56;_T58= _T57->f1;_T59= (int*)_T58;_T5A= *_T59;if(_T5A!=1)goto _TL104;_T5B= _TA7.f0;_T5C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5B;_T5D= _T5C->f1;_T5E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5D;_T5F= _T5E->f1;if(_T5F!=Cyc_Absyn_Unsigned)goto _TL106;goto _LL3D;_TL106: _T60= _TA7.f1;_T61= (int*)_T60;_T62= *_T61;switch(_T62){case 0: _T63= _TA7.f1;_T64= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T63;_T65= _T64->f1;_T66= (int*)_T65;_T67= *_T66;if(_T67!=1)goto _TL109;_T68= _TA7.f1;_T69= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T68;_T6A= _T69->f1;_T6B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T6A;_T6C= _T6B->f1;if(_T6C!=Cyc_Absyn_Unsigned)goto _TL10B;goto _LL3C;_TL10B: goto _LL42;_TL109: goto _LL42;case 4: goto _LL40;default: goto _LL42;}goto _TL105;_TL104: _T6D= _TA7.f1;_T6E= (int*)_T6D;_T6F= *_T6E;switch(_T6F){case 0: _T70= _TA7.f1;_T71= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T70;_T72= _T71->f1;_T73= (int*)_T72;_T74= *_T73;if(_T74!=1)goto _TL10E;_T75= _TA7.f1;_T76= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T75;_T77= _T76->f1;_T78= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T77;_T79= _T78->f1;if(_T79!=Cyc_Absyn_Unsigned)goto _TL110;goto _LL3C;_TL110: goto _LL42;_TL10E: goto _LL42;case 4: goto _LL40;default: goto _LL42;}_TL105: goto _TL103;_TL102: _T7A= _TA7.f1;_T7B= (int*)_T7A;_T7C= *_T7B;if(_T7C!=0)goto _TL112;_T7D= _TA7.f1;_T7E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7D;_T7F= _T7E->f1;_T80= (int*)_T7F;_T81= *_T80;if(_T81!=1)goto _TL114;_T82= _TA7.f1;_T83= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82;_T84= _T83->f1;_T85= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T84;_T86= _T85->f1;if(_T86!=Cyc_Absyn_Unsigned)goto _TL116;_LL3C: _LL3D: goto _LL3F;_TL116: _T87= _TA7.f0;_T88= (int*)_T87;_T89= *_T88;if(_T89!=4)goto _TL118;goto _LL3E;_TL118: goto _LL42;_TL114: _T8A= _TA7.f0;_T8B= (int*)_T8A;_T8C= *_T8B;if(_T8C!=4)goto _TL11A;goto _LL3E;_TL11A: goto _LL42;_TL112: _T8D= _TA7.f0;_T8E= (int*)_T8D;_T8F= *_T8E;if(_T8F!=4)goto _TL11C;_LL3E: _LL3F: goto _LL41;_TL11C: _T90= _TA7.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=4)goto _TL11E;_LL40: _LL41: _T93= p;_T94= *_T93;_T95= (int)_T94;
# 748
if(_T95!=7)goto _TL120;_T96= p;
*_T96= 22U;goto _TL121;_TL120: _TL121: _T97= p;_T98= *_T97;_T99= (int)_T98;
if(_T99!=8)goto _TL122;_T9A= p;
*_T9A= 23U;goto _TL123;_TL122: _TL123: _T9B= p;_T9C= *_T9B;_T9D= (int)_T9C;
if(_T9D!=9)goto _TL124;_T9E= p;
*_T9E= 24U;goto _TL125;_TL124: _TL125: _T9F= p;_TA0= *_T9F;_TA1= (int)_TA0;
if(_TA1!=10)goto _TL126;_TA2= p;
*_TA2= 25U;goto _TL127;_TL126: _TL127: goto _LL39;_TL11E: _LL42: goto _LL39;_TL103: _LL39:;}_TA3= res;
# 760
return _TA3;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TA7;_TA7.tag= 0;
# 762
({__typeof__(_tag_fat("bad binary primop",sizeof(char),18U))_TA8=_tag_fat("bad binary primop",sizeof(char),18U);_TA7.f1= _TA8;});_TA4= _TA7;}{struct Cyc_Warn_String_Warn_Warg_struct _TA7=_TA4;void*_TA8[1];_TA8[0]= & _TA7;_TA5= _tag_fat(_TA8,sizeof(void*),1);Cyc_Warn_impos2(_TA5);}};}}
# 766
static void*Cyc_Tcexp_tcPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,enum Cyc_Absyn_Primop*p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop*_T0;enum Cyc_Absyn_Primop _T1;int _T2;int _T3;struct Cyc_List_List*_T4;void*_T5;long _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Absyn_Exp*_T9;unsigned _TA;struct _fat_ptr _TB;void*_TC;struct Cyc_Tc_TcContext*_TD;struct Cyc_Tcenv_Tenv*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_List_List*_T12;int _T13;void*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Tcenv_Tenv*_T16;unsigned _T17;void**_T18;struct _fat_ptr _T19;struct Cyc_Tc_TcContext*_T1A;struct Cyc_Tcenv_Tenv*_T1B;unsigned _T1C;void**_T1D;enum Cyc_Absyn_Primop*_T1E;enum Cyc_Absyn_Primop _T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;void*_T23;struct Cyc_Tc_TcContext*_T24;struct Cyc_Tcenv_Tenv*_T25;unsigned _T26;void**_T27;enum Cyc_Absyn_Primop*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;void*_T31;void*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Tcenv_Tenv*_T34;unsigned _T35;void**_T36;struct _fat_ptr _T37;_T0= p;_T1= *_T0;_T2= (int)_T1;
# 773
if(_T2!=2)goto _TL128;_T3= Cyc_List_length(es);if(_T3!=1)goto _TL128;_T4= 
_check_null(es);_T5= _T4->hd;{struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T5;
void*t=Cyc_Tcexp_tcExp(ctx,te,topt,e);_T6= 
Cyc_Tcutil_is_numeric(e);if(_T6)goto _TL12A;else{goto _TL12C;}
_TL12C:{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;({__typeof__(_tag_fat("expecting numeric type but found ",sizeof(char),34U))_T39=_tag_fat("expecting numeric type but found ",sizeof(char),34U);_T38.f1= _T39;});_T7= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T39;_T39.tag= 2;_T39.f1= t;_T8= _T39;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T39=_T8;void*_T3A[2];_T3A[0]= & _T38;_T3A[1]= & _T39;_T9= e;_TA= _T9->loc;_TB= _tag_fat(_T3A,sizeof(void*),2);Cyc_Warn_err2(_TA,_TB);}}goto _TL12B;_TL12A: _TL12B: _TC= t;
return _TC;}_TL128:{
# 780
struct Cyc_List_List*es2=es;_TL130: if(es2!=0)goto _TL12E;else{goto _TL12F;}
_TL12E: _TD= ctx;_TE= te;_TF= es2;_T10= _TF->hd;_T11= (struct Cyc_Absyn_Exp*)_T10;Cyc_Tcexp_tcExp(_TD,_TE,0,_T11);_T12= es2;
# 780
es2= _T12->tl;goto _TL130;_TL12F:;}{
# 782
int _T38=Cyc_List_length(es);_T13= (int)_T38;switch(_T13){case 0:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 784
({__typeof__(_tag_fat("primitive operator has 0 arguments",sizeof(char),35U))_T3A=_tag_fat("primitive operator has 0 arguments",sizeof(char),35U);_T39.f1= _T3A;});_T15= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T15;void*_T3A[1];_T3A[0]= & _T39;_T16= te;_T17= loc;_T18= topt;_T19= _tag_fat(_T3A,sizeof(void*),1);_T14= Cyc_Tcexp_expr_err(_T16,_T17,_T18,_T19);}return _T14;case 1: _T1A= ctx;_T1B= te;_T1C= loc;_T1D= topt;_T1E= p;_T1F= *_T1E;_T20= 
# 786
_check_null(es);_T21= _T20->hd;_T22= (struct Cyc_Absyn_Exp*)_T21;_T23= Cyc_Tcexp_tcUnPrimop(_T1A,_T1B,_T1C,_T1D,_T1F,_T22);return _T23;case 2: _T24= ctx;_T25= te;_T26= loc;_T27= topt;_T28= p;_T29= 
# 788
_check_null(es);_T2A= _T29->hd;_T2B= (struct Cyc_Absyn_Exp*)_T2A;_T2C= es;_T2D= _T2C->tl;_T2E= _check_null(_T2D);_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Exp*)_T2F;_T31= Cyc_Tcexp_tcBinPrimop(_T24,_T25,_T26,_T27,_T28,_T2B,_T30);return _T31;default:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 790
({__typeof__(_tag_fat("primitive operator has > 2 arguments",sizeof(char),37U))_T3A=_tag_fat("primitive operator has > 2 arguments",sizeof(char),37U);_T39.f1= _T3A;});_T33= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T33;void*_T3A[1];_T3A[0]= & _T39;_T34= te;_T35= loc;_T36= topt;_T37= _tag_fat(_T3A,sizeof(void*),1);_T32= Cyc_Tcexp_expr_err(_T34,_T35,_T36,_T37);}return _T32;};}}struct _tuple21{struct Cyc_Absyn_Tqual f0;void*f1;};
# 794
static long Cyc_Tcexp_check_writable_aggr(unsigned loc,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;unsigned _TE;void*_TF;void*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;struct Cyc_Absyn_Aggrdecl**_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_AggrdeclImpl*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T17;unsigned _T18;struct _fat_ptr _T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T1F;union Cyc_Absyn_DatatypeFieldInfo _T20;struct _union_DatatypeFieldInfo_KnownDatatypefield _T21;unsigned _T22;void*_T23;void*_T24;union Cyc_Absyn_DatatypeFieldInfo _T25;struct _union_DatatypeFieldInfo_KnownDatatypefield _T26;struct _tuple2 _T27;struct Cyc_Absyn_Datatypefield*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_Absyn_Tqual _T2B;long _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2E;struct Cyc_Absyn_Datatypefield*_T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;unsigned _T31;struct _fat_ptr _T32;long _T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_Aggrfield*_T38;struct Cyc_Absyn_Tqual _T39;long _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Absyn_Aggrfield*_T3D;struct _fat_ptr*_T3E;unsigned _T3F;struct _fat_ptr _T40;unsigned _T41;struct Cyc_Absyn_Aggrfield*_T42;void*_T43;long _T44;struct Cyc_List_List*_T45;void*_T46;struct Cyc_Absyn_ArrayInfo _T47;struct Cyc_Absyn_ArrayInfo _T48;struct Cyc_Absyn_Tqual _T49;long _T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;unsigned _T4C;struct _fat_ptr _T4D;long _T4E;
t= Cyc_Absyn_compress(t);{struct Cyc_Absyn_Tqual _T4F;void*_T50;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 24: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TA;_TC= _TB->f1;_TD= _TC.KnownAggr;_TE= _TD.tag;if(_TE!=2)goto _TL134;_TF= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T10= _T51->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T52=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T10;_T11= _T52->f1;_T12= _T11.KnownAggr;_T13= _T12.val;{struct Cyc_Absyn_Aggrdecl*_T53=*_T13;_T50= _T53;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T50;_T14= ad;_T15= _T14->impl;
# 798
if(_T15!=0)goto _TL136;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;
({__typeof__(_tag_fat("attempt to write abstract ",sizeof(char),27U))_T52=_tag_fat("attempt to write abstract ",sizeof(char),27U);_T51.f1= _T52;});_T16= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T16;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T52;_T52.tag= 6;_T52.f1= ad;_T17= _T52;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T52=_T17;void*_T53[2];_T53[0]= & _T51;_T53[1]= & _T52;_T18= loc;_T19= _tag_fat(_T53,sizeof(void*),2);Cyc_Warn_err2(_T18,_T19);}}
return 0;_TL136: _T1A= ad;_T1B= _T1A->impl;_T50= _T1B->fields;goto _LL4;}_TL134: goto _LL9;case 23: _T1C= t;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f1;_T1F= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T1E;_T20= _T1F->f1;_T21= _T20.KnownDatatypefield;_T22= _T21.tag;if(_T22!=2)goto _TL138;_T23= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T24= _T51->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T52=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T24;_T25= _T52->f1;_T26= _T25.KnownDatatypefield;_T27= _T26.val;_T50= _T27.f1;}}{struct Cyc_Absyn_Datatypefield*df=_T50;_T28= df;{
# 815
struct Cyc_List_List*fs=_T28->typs;_TL13D: if(fs!=0)goto _TL13B;else{goto _TL13C;}
_TL13B: _T29= fs;_T2A= _T29->hd;{struct _tuple21*_T51=(struct _tuple21*)_T2A;void*_T52;struct Cyc_Absyn_Tqual _T53;{struct _tuple21 _T54=*_T51;_T53= _T54.f0;_T52= _T54.f1;}{struct Cyc_Absyn_Tqual tq=_T53;void*t=_T52;_T2B= tq;_T2C= _T2B.real_const;
if(!_T2C)goto _TL13E;{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite a datatype field (",sizeof(char),40U))_T55=_tag_fat("attempt to overwrite a datatype field (",sizeof(char),40U);_T54.f1= _T55;});_T2D= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T2D;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T55;_T55.tag= 1;_T2F= df;_T55.f1= _T2F->name;_T2E= _T55;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T55=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;
({__typeof__(_tag_fat(") with a const member",sizeof(char),22U))_T57=_tag_fat(") with a const member",sizeof(char),22U);_T56.f1= _T57;});_T30= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T30;void*_T57[3];_T57[0]= & _T54;_T57[1]= & _T55;_T57[2]= & _T56;_T31= loc;_T32= _tag_fat(_T57,sizeof(void*),3);Cyc_Warn_err2(_T31,_T32);}}}
return 0;_TL13E: _T33= 
# 822
Cyc_Tcexp_check_writable_aggr(loc,t);if(_T33)goto _TL140;else{goto _TL142;}
_TL142: return 0;_TL140:;}}_T34= fs;
# 815
fs= _T34->tl;goto _TL13D;_TL13C:;}
# 825
return 1;}_TL138: goto _LL9;default: goto _LL9;};case 7: _T35= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T35;_T50= _T51->f3;}_LL4: {struct Cyc_List_List*fs=_T50;
# 804
_TL146: if(fs!=0)goto _TL144;else{goto _TL145;}
_TL144: _T36= fs;_T37= _T36->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T37;_T38= f;_T39= _T38->tq;_T3A= _T39.real_const;
if(!_T3A)goto _TL147;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite an aggregate with const member ",sizeof(char),53U))_T52=_tag_fat("attempt to overwrite an aggregate with const member ",sizeof(char),53U);_T51.f1= _T52;});_T3B= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;_T3D= f;_T3E= _T3D->name;_T52.f1= *_T3E;_T3C= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T3C;void*_T53[2];_T53[0]= & _T51;_T53[1]= & _T52;_T3F= loc;_T40= _tag_fat(_T53,sizeof(void*),2);Cyc_Warn_err2(_T3F,_T40);}}
return 0;_TL147: _T41= loc;_T42= f;_T43= _T42->type;_T44= 
# 810
Cyc_Tcexp_check_writable_aggr(_T41,_T43);if(_T44)goto _TL149;else{goto _TL14B;}
_TL14B: return 0;_TL149:;}_T45= fs;
# 804
fs= _T45->tl;goto _TL146;_TL145:
# 813
 return 1;}case 5: _T46= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T46;_T47= _T51->f1;_T50= _T47.elt_type;_T48= _T51->f1;_T4F= _T48.tq;}{void*elt_type=_T50;struct Cyc_Absyn_Tqual tq=_T4F;_T49= tq;_T4A= _T49.real_const;
# 827
if(!_T4A)goto _TL14C;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite a const array",sizeof(char),35U))_T52=_tag_fat("attempt to overwrite a const array",sizeof(char),35U);_T51.f1= _T52;});_T4B= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T4B;void*_T52[1];_T52[0]= & _T51;_T4C= loc;_T4D= _tag_fat(_T52,sizeof(void*),1);Cyc_Warn_err2(_T4C,_T4D);}
return 0;_TL14C: _T4E= 
# 831
Cyc_Tcexp_check_writable_aggr(loc,elt_type);return _T4E;}default: _LL9:
# 833
 return 1;};}}
# 839
static void Cyc_Tcexp_check_writable(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;unsigned _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;long _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;void*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Tqual _T12;long _T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;int*_T17;unsigned _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_ArrayInfo _T1A;struct Cyc_Absyn_Tqual _T1B;long _T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;void*_T1F;int*_T20;unsigned _T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;void*_T23;int*_T24;int _T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T28;union Cyc_Absyn_AggrInfo _T29;struct _union_AggrInfo_KnownAggr _T2A;unsigned _T2B;void*_T2C;union Cyc_Absyn_AggrInfo _T2D;struct _union_AggrInfo_KnownAggr _T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct Cyc_Absyn_Aggrdecl**_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct _fat_ptr*_T32;struct Cyc_Absyn_Aggrfield*_T33;struct Cyc_Absyn_Tqual _T34;long _T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Tqual _T37;long _T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;void*_T3B;int*_T3C;int _T3D;struct Cyc_Absyn_PtrInfo _T3E;struct Cyc_Absyn_PtrInfo _T3F;struct Cyc_Absyn_Tqual _T40;long _T41;int*_T42;unsigned _T43;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44;void*_T45;int*_T46;int _T47;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48;void*_T49;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4A;union Cyc_Absyn_AggrInfo _T4B;struct _union_AggrInfo_KnownAggr _T4C;unsigned _T4D;void*_T4E;union Cyc_Absyn_AggrInfo _T4F;struct _union_AggrInfo_KnownAggr _T50;struct Cyc_Absyn_Aggrfield*_T51;struct Cyc_Absyn_Aggrdecl**_T52;struct Cyc_Absyn_Aggrdecl*_T53;struct _fat_ptr*_T54;struct Cyc_Absyn_Aggrfield*_T55;struct Cyc_Absyn_Tqual _T56;long _T57;struct Cyc_Absyn_Aggrfield*_T58;struct Cyc_Absyn_Tqual _T59;long _T5A;struct Cyc_Absyn_Exp*_T5B;void*_T5C;void*_T5D;int*_T5E;unsigned _T5F;struct Cyc_Absyn_PtrInfo _T60;struct Cyc_Absyn_ArrayInfo _T61;struct Cyc_Absyn_Tqual _T62;long _T63;struct Cyc_Warn_String_Warn_Warg_struct _T64;struct Cyc_Warn_Exp_Warn_Warg_struct _T65;struct Cyc_Absyn_Exp*_T66;unsigned _T67;struct _fat_ptr _T68;_T0= e;_T1= _T0->loc;_T2= e;_T3= _T2->topt;_T4= 
# 842
_check_null(_T3);_T5= Cyc_Tcexp_check_writable_aggr(_T1,_T4);if(_T5)goto _TL14E;else{goto _TL150;}
_TL150: return;_TL14E: _T6= e;{
void*_T69=_T6->r;struct _fat_ptr*_T6A;struct Cyc_Absyn_Exp*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Vardecl*_T6D;_T7= (int*)_T69;_T8= *_T7;switch(_T8){case 1: _T9= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TD= _T6E->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TD;_T6D= _T6F->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T6D;_T6D= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TE= _T6E->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TE;_T6D= _T6F->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T6D;_T6D= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_TF= _T6E->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TF;_T6D= _T6F->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T6D;_T6D= vd;goto _LL8;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T69;_T10= _T6E->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T6F=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T10;_T6D= _T6F->f1;}}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T6D;_T11= vd;_T12= _T11->tq;_T13= _T12.real_const;
# 852
if(_T13)goto _TL153;else{goto _TL155;}
_TL155: return;_TL153: goto _LL0;}default: goto _LL15;};case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;_T6B= _T6E->f2;}{struct Cyc_Absyn_Exp*e1=_T6C;struct Cyc_Absyn_Exp*e2=_T6B;_T14= e1;_T15= _T14->topt;_T16= 
# 856
_check_null(_T15);{void*_T6E=Cyc_Absyn_compress(_T16);struct Cyc_Absyn_Tqual _T6F;_T17= (int*)_T6E;_T18= *_T17;switch(_T18){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6E;_T19= _T70->f1;_T6F= _T19.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T6F;_T6F= tq;goto _LL1B;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T6E;_T1A= _T70->f1;_T6F= _T1A.tq;}_LL1B: {struct Cyc_Absyn_Tqual tq=_T6F;_T1B= tq;_T1C= _T1B.real_const;
# 860
if(_T1C)goto _TL157;else{goto _TL159;}
_TL159: return;_TL157: goto _LL17;}default: goto _LL17;}_LL17:;}goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;_T6A= _T6E->f2;}{struct Cyc_Absyn_Exp*e1=_T6C;struct _fat_ptr*f=_T6A;_T1D= e1;_T1E= _T1D->topt;_T1F= 
# 868
_check_null(_T1E);{void*_T6E=Cyc_Absyn_compress(_T1F);struct Cyc_List_List*_T6F;struct Cyc_Absyn_Aggrdecl**_T70;_T20= (int*)_T6E;_T21= *_T20;switch(_T21){case 0: _T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T23= _T22->f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=24)goto _TL15B;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T27= _T26->f1;_T28= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T27;_T29= _T28->f1;_T2A= _T29.KnownAggr;_T2B= _T2A.tag;if(_T2B!=2)goto _TL15D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T71=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T2C= _T71->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T72=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2C;_T2D= _T72->f1;_T2E= _T2D.KnownAggr;_T70= _T2E.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T70;
# 870
if(adp!=0)goto _TL15F;_T2F= 0;goto _TL160;_TL15F: _T30= adp;_T31= *_T30;_T32= f;_T2F= Cyc_Absyn_lookup_decl_field(_T31,_T32);_TL160: {struct Cyc_Absyn_Aggrfield*sf=_T2F;
if(sf==0)goto _TL163;else{goto _TL164;}_TL164: _T33= sf;_T34= _T33->tq;_T35= _T34.real_const;if(_T35)goto _TL161;else{goto _TL163;}
_TL163: return;_TL161: goto _LL1E;}}_TL15D: goto _LL23;_TL15B: goto _LL23;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T71=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T6E;_T6F= _T71->f3;}{struct Cyc_List_List*fs=_T6F;
# 875
struct Cyc_Absyn_Aggrfield*sf=Cyc_Absyn_lookup_field(fs,f);
if(sf==0)goto _TL167;else{goto _TL168;}_TL168: _T36= sf;_T37= _T36->tq;_T38= _T37.real_const;if(_T38)goto _TL165;else{goto _TL167;}
_TL167: return;_TL165: goto _LL1E;}default: _LL23: goto _LL1E;}_LL1E:;}goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;_T6A= _T6E->f2;}{struct Cyc_Absyn_Exp*e1=_T6C;struct _fat_ptr*f=_T6A;_T39= e1;_T3A= _T39->topt;_T3B= 
# 884
_check_null(_T3A);{void*_T6E=Cyc_Absyn_compress(_T3B);struct Cyc_Absyn_Tqual _T6F;void*_T70;_T3C= (int*)_T6E;_T3D= *_T3C;if(_T3D!=4)goto _TL169;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T71=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6E;_T3E= _T71->f1;_T70= _T3E.elt_type;_T3F= _T71->f1;_T6F= _T3F.elt_tq;}{void*elt_typ=_T70;struct Cyc_Absyn_Tqual tq=_T6F;_T40= tq;_T41= _T40.real_const;
# 886
if(_T41)goto _TL16B;else{goto _TL16D;}
_TL16D:{void*_T71=Cyc_Absyn_compress(elt_typ);struct Cyc_List_List*_T72;struct Cyc_Absyn_Aggrdecl**_T73;_T42= (int*)_T71;_T43= *_T42;switch(_T43){case 0: _T44= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T71;_T45= _T44->f1;_T46= (int*)_T45;_T47= *_T46;if(_T47!=24)goto _TL16F;_T48= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T71;_T49= _T48->f1;_T4A= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T49;_T4B= _T4A->f1;_T4C= _T4B.KnownAggr;_T4D= _T4C.tag;if(_T4D!=2)goto _TL171;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T74=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T71;_T4E= _T74->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T75=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4E;_T4F= _T75->f1;_T50= _T4F.KnownAggr;_T73= _T50.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T73;
# 889
if(adp!=0)goto _TL173;_T51= 0;goto _TL174;_TL173: _T52= adp;_T53= *_T52;_T54= f;_T51= Cyc_Absyn_lookup_decl_field(_T53,_T54);_TL174: {struct Cyc_Absyn_Aggrfield*sf=_T51;
if(sf==0)goto _TL177;else{goto _TL178;}_TL178: _T55= sf;_T56= _T55->tq;_T57= _T56.real_const;if(_T57)goto _TL175;else{goto _TL177;}
_TL177: return;_TL175: goto _LL2A;}}_TL171: goto _LL2F;_TL16F: goto _LL2F;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T74=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T71;_T72= _T74->f3;}{struct Cyc_List_List*fs=_T72;
# 894
struct Cyc_Absyn_Aggrfield*sf=Cyc_Absyn_lookup_field(fs,f);
if(sf==0)goto _TL17B;else{goto _TL17C;}_TL17C: _T58= sf;_T59= _T58->tq;_T5A= _T59.real_const;if(_T5A)goto _TL179;else{goto _TL17B;}
_TL17B: return;_TL179: goto _LL2A;}default: _LL2F: goto _LL2A;}_LL2A:;}goto _TL16C;_TL16B: _TL16C: goto _LL25;}_TL169: goto _LL25;_LL25:;}goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;}{struct Cyc_Absyn_Exp*e1=_T6C;_T5B= e1;_T5C= _T5B->topt;_T5D= 
# 908
_check_null(_T5C);{void*_T6E=Cyc_Absyn_compress(_T5D);struct Cyc_Absyn_Tqual _T6F;_T5E= (int*)_T6E;_T5F= *_T5E;switch(_T5F){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6E;_T60= _T70->f1;_T6F= _T60.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T6F;_T6F= tq;goto _LL35;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T6E;_T61= _T70->f1;_T6F= _T61.tq;}_LL35: {struct Cyc_Absyn_Tqual tq=_T6F;_T62= tq;_T63= _T62.real_const;
# 912
if(_T63)goto _TL17E;else{goto _TL180;}
_TL180: return;_TL17E: goto _LL31;}default: goto _LL31;}_LL31:;}goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;}{struct Cyc_Absyn_Exp*e1=_T6C;_T6C= e1;goto _LL14;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T6E=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T69;_T6C= _T6E->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T6C;
# 922
Cyc_Tcexp_check_writable(te,e1);
return;}default: _LL15: goto _LL0;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T69;_T69.tag= 0;
# 927
({__typeof__(_tag_fat("attempt to write a const location: ",sizeof(char),36U))_T6A=_tag_fat("attempt to write a const location: ",sizeof(char),36U);_T69.f1= _T6A;});_T64= _T69;}{struct Cyc_Warn_String_Warn_Warg_struct _T69=_T64;{struct Cyc_Warn_Exp_Warn_Warg_struct _T6A;_T6A.tag= 4;_T6A.f1= e;_T65= _T6A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T6A=_T65;void*_T6B[2];_T6B[0]= & _T69;_T6B[1]= & _T6A;_T66= e;_T67= _T66->loc;_T68= _tag_fat(_T6B,sizeof(void*),2);Cyc_Warn_err2(_T67,_T68);}}}
# 930
static void*Cyc_Tcexp_tcIncrement(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,enum Cyc_Absyn_Incrementor i){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;long _T3;void*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Tcenv_Tenv*_T6;unsigned _T7;void**_T8;struct _fat_ptr _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;long _TC;void*_TD;unsigned long long _TE;long _TF;struct Cyc_Absyn_Exp*_T10;unsigned _T11;void*_T12;void*_T13;void*_T14;long _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct Cyc_Absyn_Exp*_T18;unsigned _T19;struct _fat_ptr _T1A;void*_T1B;void**_T1C;long _T1D;void*_T1E;void**_T1F;long _T20;enum Cyc_Absyn_Incrementor _T21;int _T22;enum Cyc_Absyn_Incrementor _T23;int _T24;struct Cyc_Absyn_Kind*_T25;struct Cyc_Absyn_Kind*_T26;struct Cyc_Absyn_Kind*_T27;long _T28;struct Cyc_Absyn_Exp*_T29;unsigned _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc_List_List*_T2D;void*_T2E;long _T2F;struct Cyc_Absyn_Exp*_T30;unsigned _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Warn_Typ_Warn_Warg_struct _T35;struct Cyc_Absyn_Exp*_T36;unsigned _T37;struct _fat_ptr _T38;void*_T39;_T0= ctx;_T1= 
# 932
Cyc_Tcenv_enter_lhs(te);_T2= e;Cyc_Tcexp_tcExpNoPromote(_T0,_T1,0,_T2);_T3= 
Cyc_Absyn_is_lvalue(e);if(_T3)goto _TL181;else{goto _TL183;}
_TL183:{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat("increment/decrement of non-lvalue",sizeof(char),34U))_T3B=_tag_fat("increment/decrement of non-lvalue",sizeof(char),34U);_T3A.f1= _T3B;});_T5= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T5;void*_T3B[1];_T3B[0]= & _T3A;_T6= te;_T7= loc;_T8= topt;_T9= _tag_fat(_T3B,sizeof(void*),1);_T4= Cyc_Tcexp_expr_err(_T6,_T7,_T8,_T9);}return _T4;_TL181:
 Cyc_Tcexp_check_writable(te,e);_TA= e;_TB= _TA->topt;{
void*t=_check_null(_TB);_TC= 
# 938
Cyc_Tcutil_is_numeric(e);if(_TC)goto _TL184;else{goto _TL186;}
_TL186:{void*pb=Cyc_Tcutil_get_pointer_bounds(t);
void*telt=Cyc_Absyn_void_type;_TD= pb;_TE= (unsigned long long)_TD;
if(!_TE)goto _TL187;_TF= Cyc_Tcutil_is_cvar_type(pb);if(!_TF)goto _TL187;_T10= e;_T11= _T10->loc;_T12= pb;_T13= 
# 943
Cyc_Absyn_fatconst();_T14= Cyc_BansheeIf_equality_constraint(_T12,_T13);_T15= Cyc_BansheeIf_add_constraint(_T11,_T14);if(_T15)goto _TL189;else{goto _TL18B;}
_TL18B:{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat("constraint failure: expecting arithmetic or ? type but found ",sizeof(char),62U))_T3B=_tag_fat("constraint failure: expecting arithmetic or ? type but found ",sizeof(char),62U);_T3A.f1= _T3B;});_T16= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;_T3B.tag= 2;_T3B.f1= t;_T17= _T3B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B=_T17;void*_T3C[2];_T3C[0]= & _T3A;_T3C[1]= & _T3B;_T18= e;_T19= _T18->loc;_T1A= _tag_fat(_T3C,sizeof(void*),2);Cyc_Warn_err2(_T19,_T1A);}}goto _TL18A;_TL189: _TL18A: goto _TL188;
# 947
_TL187: _T1B= t;_T1C= & telt;_T1D= Cyc_Tcutil_is_fat_pointer_type_elt(_T1B,_T1C);if(_T1D)goto _TL18E;else{goto _TL18F;}_TL18F: _T1E= t;_T1F= & telt;_T20= 
Cyc_Tcutil_is_zero_pointer_type_elt(_T1E,_T1F);
# 947
if(_T20)goto _TL190;else{goto _TL18C;}_TL190: _T21= i;_T22= (int)_T21;if(_T22==0)goto _TL18E;else{goto _TL191;}_TL191: _T23= i;_T24= (int)_T23;if(_T24==1)goto _TL18E;else{goto _TL18C;}
# 949
_TL18E: _T25= Cyc_Tcutil_type_kind(telt);_T26= & Cyc_Kinds_mk;_T27= (struct Cyc_Absyn_Kind*)_T26;_T28= Cyc_Kinds_kind_leq(_T25,_T27);if(_T28)goto _TL192;else{goto _TL194;}
_TL194: _T29= e;_T2A= _T29->loc;_T2B= _tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T2A,_T2B,_T2C);goto _TL193;_TL192: _TL193: _T2D= 
Cyc_Tcenv_curr_aquals_bounds(te);_T2E= t;_T2F= Cyc_Tcutil_is_noalias_pointer(_T2D,_T2E,1);if(!_T2F)goto _TL195;_T30= e;_T31= _T30->loc;_T32= 
_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T31,_T32,_T33);goto _TL196;_TL195: _TL196: goto _TL18D;
# 954
_TL18C:{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat("expecting arithmetic or ? type but found ",sizeof(char),42U))_T3B=_tag_fat("expecting arithmetic or ? type but found ",sizeof(char),42U);_T3A.f1= _T3B;});_T34= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T34;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;_T3B.tag= 2;_T3B.f1= t;_T35= _T3B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3B=_T35;void*_T3C[2];_T3C[0]= & _T3A;_T3C[1]= & _T3B;_T36= e;_T37= _T36->loc;_T38= _tag_fat(_T3C,sizeof(void*),2);Cyc_Warn_err2(_T37,_T38);}}_TL18D: _TL188:;}goto _TL185;_TL184: _TL185: _T39= t;
# 956
return _T39;}}
# 960
static void*Cyc_Tcexp_tcConditional(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Core_Opt*_T4;long _T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_List_List _TA;struct Cyc_List_List _TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;long _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;struct _fat_ptr _T19;void*_T1A;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= e1;_T3= _tag_fat("conditional expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);
Cyc_Tcexp_tcExp(ctx,te,topt,e2);
Cyc_Tcexp_tcExp(ctx,te,topt,e3);_T5= 
Cyc_Tcenv_abstract_val_ok(te);if(!_T5)goto _TL197;_T6= & Cyc_Kinds_ako;_T4= (struct Cyc_Core_Opt*)_T6;goto _TL198;_TL197: _T7= & Cyc_Kinds_mko;_T4= (struct Cyc_Core_Opt*)_T7;_TL198: {struct Cyc_Core_Opt*ko=_T4;_T8= ko;_T9= 
Cyc_Tcenv_lookup_opt_type_vars(te);{void*t=Cyc_Absyn_new_evar(_T8,_T9);{struct Cyc_List_List _T1B;
_T1B.hd= e3;_T1B.tl= 0;_TA= _T1B;}{struct Cyc_List_List l1=_TA;{struct Cyc_List_List _T1B;
_T1B.hd= e2;_TC= & l1;_T1B.tl= (struct Cyc_List_List*)_TC;_TB= _T1B;}{struct Cyc_List_List l2=_TB;_TD= 
Cyc_Tcenv_curr_aquals_bounds(te);_TE= t;_TF= & l2;_T10= (struct Cyc_List_List*)_TF;_T11= Cyc_Tcutil_coerce_list(_TD,_TE,_T10);if(_T11)goto _TL199;else{goto _TL19B;}
_TL19B:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;({__typeof__(_tag_fat("conditional clause types do not match: ",sizeof(char),40U))_T1C=_tag_fat("conditional clause types do not match: ",sizeof(char),40U);_T1B.f1= _T1C;});_T12= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T12;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1C;_T1C.tag= 3;_T14= e2;_T1C.f1= _T14->topt;_T13= _T1C;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1C=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T1E=_tag_fat(" != ",sizeof(char),5U);_T1D.f1= _T1E;});_T15= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T15;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1E;_T1E.tag= 3;_T17= e3;_T1E.f1= _T17->topt;_T16= _T1E;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1E=_T16;void*_T1F[4];_T1F[0]= & _T1B;_T1F[1]= & _T1C;_T1F[2]= & _T1D;_T1F[3]= & _T1E;_T18= loc;_T19= _tag_fat(_T1F,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T18,_T19);}}}}goto _TL19A;_TL199: _TL19A: _T1A= t;
return _T1A;}}}}}
# 974
static void*Cyc_Tcexp_tcAnd(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr _T7;void*_T8;_T0= ctx;_T1= te;_T2= e1;_T3= 
# 976
_tag_fat("logical-and expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);_T4= ctx;_T5= te;_T6= e2;_T7= 
_tag_fat("logical-and expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T4,_T5,_T6,_T7);_T8= Cyc_Absyn_sint_type;
return _T8;}
# 980
static void*Cyc_Tcexp_tcOr(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr _T7;void*_T8;_T0= ctx;_T1= te;_T2= e1;_T3= 
# 982
_tag_fat("logical-or expression",sizeof(char),22U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);_T4= ctx;_T5= te;_T6= e2;_T7= 
_tag_fat("logical-or expression",sizeof(char),22U);Cyc_Tcexp_tcTest(_T4,_T5,_T6,_T7);_T8= Cyc_Absyn_sint_type;
return _T8;}
# 988
static void*Cyc_Tcexp_tcAssignOp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_PrimopOpt*po,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Tcenv_Tenv*_T7;void**_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;int*_TC;int _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;unsigned _TF;struct _fat_ptr _T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Absyn_Kind*_T13;long _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;unsigned _T16;struct _fat_ptr _T17;long _T18;void*_T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Tcenv_Tenv*_T1B;unsigned _T1C;void**_T1D;struct _fat_ptr _T1E;struct Cyc_Absyn_Exp*_T1F;unsigned _T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_List_List*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;long _T27;void*_T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct Cyc_Warn_Typ_Warn_Warg_struct _T2C;struct Cyc_Tcenv_Tenv*_T2D;unsigned _T2E;void**_T2F;struct _fat_ptr _T30;void*_T31;void*_T32;struct Cyc_Tc_TcContext*_T33;struct Cyc_Tcenv_Tenv*_T34;unsigned _T35;struct Cyc_Absyn_PrimopOpt*_T36;enum Cyc_Absyn_Primop*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Exp*_T39;long _T3A;long _T3B;long _T3C;long _T3D;void*_T3E;long _T3F;long _T40;long _T41;long _T42;void*_T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Warn_Typ_Warn_Warg_struct _T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Warn_Typ_Warn_Warg_struct _T48;struct Cyc_Tcenv_Tenv*_T49;unsigned _T4A;void**_T4B;struct _fat_ptr _T4C;void*_T4D;void*_T4E;_T0= ctx;_T1= 
# 995
Cyc_Tcenv_enter_notreadctxt(te);_T2= Cyc_Tcenv_enter_lhs(_T1);_T3= e1;Cyc_Tcexp_tcExpNoPromote(_T0,_T2,0,_T3);_T4= e1;_T5= _T4->topt;{
void*t1=_check_null(_T5);_T6= ctx;_T7= te;_T8= & t1;_T9= e2;
Cyc_Tcexp_tcExp(_T6,_T7,_T8,_T9);_TA= e2;_TB= _TA->topt;{
void*t2=_check_null(_TB);{
# 1000
void*_T4F=Cyc_Absyn_compress(t1);_TC= (int*)_T4F;_TD= *_TC;if(_TD!=5)goto _TL19C;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
# 1002
({__typeof__(_tag_fat("cannot assign to an array",sizeof(char),26U))_T51=_tag_fat("cannot assign to an array",sizeof(char),26U);_T50.f1= _T51;});_TE= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_TE;void*_T51[1];_T51[0]= & _T50;_TF= loc;_T10= _tag_fat(_T51,sizeof(void*),1);Cyc_Warn_err2(_TF,_T10);}goto _LL0;_TL19C: goto _LL0;_LL0:;}_T11= 
# 1008
Cyc_Tcutil_type_kind(t1);_T12= & Cyc_Kinds_mk;_T13= (struct Cyc_Absyn_Kind*)_T12;_T14= Cyc_Kinds_kind_leq(_T11,_T13);if(_T14)goto _TL19E;else{goto _TL1A0;}
_TL1A0:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("type is abstract (can't determine size)",sizeof(char),40U))_T50=_tag_fat("type is abstract (can't determine size)",sizeof(char),40U);_T4F.f1= _T50;});_T15= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T15;void*_T50[1];_T50[0]= & _T4F;_T16= loc;_T17= _tag_fat(_T50,sizeof(void*),1);Cyc_Warn_err2(_T16,_T17);}goto _TL19F;_TL19E: _TL19F: _T18= 
# 1012
Cyc_Absyn_is_lvalue(e1);if(_T18)goto _TL1A1;else{goto _TL1A3;}
_TL1A3:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("assignment to non-lvalue",sizeof(char),25U))_T50=_tag_fat("assignment to non-lvalue",sizeof(char),25U);_T4F.f1= _T50;});_T1A= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T1A;void*_T50[1];_T50[0]= & _T4F;_T1B= te;_T1C= loc;_T1D= topt;_T1E= _tag_fat(_T50,sizeof(void*),1);_T19= Cyc_Tcexp_expr_err(_T1B,_T1C,_T1D,_T1E);}return _T19;_TL1A1:
 Cyc_Tcexp_check_writable(te,e1);
if(po!=0)goto _TL1A4;_T1F= e2;_T20= _T1F->loc;_T21= 
Cyc_Tcenv_curr_aquals_bounds(te);_T22= t2;_T23= e2;Cyc_Tcexp_check_consume(_T20,_T21,_T22,_T23);_T24= 
Cyc_Tcenv_curr_aquals_bounds(te);_T25= e2;_T26= t1;_T27= Cyc_Tcutil_coerce_assign(_T24,_T25,_T26);if(_T27)goto _TL1A6;else{goto _TL1A8;}
_TL1A8:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("type mismatch: ",sizeof(char),16U))_T50=_tag_fat("type mismatch: ",sizeof(char),16U);_T4F.f1= _T50;});_T29= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _T50;_T50.tag= 2;_T50.f1= t1;_T2A= _T50;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T50=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T52=_tag_fat(" != ",sizeof(char),5U);_T51.f1= _T52;});_T2B= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T52;_T52.tag= 2;_T52.f1= t2;_T2C= _T52;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T52=_T2C;void*_T53[4];_T53[0]= & _T4F;_T53[1]= & _T50;_T53[2]= & _T51;_T53[3]= & _T52;_T2D= te;_T2E= loc;_T2F= topt;_T30= _tag_fat(_T53,sizeof(void*),4);_T28= Cyc_Tcexp_expr_err(_T2D,_T2E,_T2F,_T30);}}}}{void*result=_T28;
Cyc_Unify_unify(t1,t2);
Cyc_Unify_explain_failure();_T31= result;
return _T31;}_TL1A6: _T32= t1;
# 1023
return _T32;_TL1A4: {
# 1025
struct Cyc_Absyn_Exp*e1copy=Cyc_Absyn_copy_exp(e1);_T33= ctx;_T34= te;_T35= loc;_T36= po;_T37= & _T36->v;_T38= e1copy;_T39= e2;{
void*t_result=Cyc_Tcexp_tcBinPrimop(_T33,_T34,_T35,0,_T37,_T38,_T39);_T3A= 
Cyc_Unify_unify(t_result,t1);if(_T3A)goto _TL1A9;else{goto _TL1AB;}_TL1AB: _T3B= Cyc_Tcutil_is_arithmetic_type(t_result);if(!_T3B)goto _TL1A9;_T3C= Cyc_Tcutil_is_arithmetic_type(t1);if(!_T3C)goto _TL1A9;_T3D= 
Cyc_Tcutil_is_tag_type(t1);
# 1027
if(_T3D)goto _TL1A9;else{goto _TL1AC;}
# 1029
_TL1AC: _T3E= t1;return _T3E;_TL1A9: _T3F= 
Cyc_Unify_unify(t_result,t1);if(_T3F)goto _TL1AD;else{goto _TL1B0;}_TL1B0: _T40= 
Cyc_Tcutil_is_arithmetic_type(t_result);
# 1030
if(_T40)goto _TL1B2;else{goto _TL1AF;}_TL1B2: _T41= 
Cyc_Tcutil_is_arithmetic_type(t1);
# 1030
if(_T41)goto _TL1B1;else{goto _TL1AF;}_TL1B1: _T42= 
Cyc_Tcutil_is_tag_type(t1);
# 1030
if(_T42)goto _TL1AF;else{goto _TL1AD;}
# 1032
_TL1AF:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("Cannot use this operator in an assignment when ",sizeof(char),48U))_T50=_tag_fat("Cannot use this operator in an assignment when ",sizeof(char),48U);_T4F.f1= _T50;});_T44= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T44;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat("the arguments have types ",sizeof(char),26U))_T51=_tag_fat("the arguments have types ",sizeof(char),26U);_T50.f1= _T51;});_T45= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T45;{struct Cyc_Warn_Typ_Warn_Warg_struct _T51;_T51.tag= 2;_T51.f1= t1;_T46= _T51;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T51=_T46;{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T53=_tag_fat(" and ",sizeof(char),6U);_T52.f1= _T53;});_T47= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T47;{struct Cyc_Warn_Typ_Warn_Warg_struct _T53;_T53.tag= 2;_T53.f1= t2;_T48= _T53;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T53=_T48;void*_T54[5];_T54[0]= & _T4F;_T54[1]= & _T50;_T54[2]= & _T51;_T54[3]= & _T52;_T54[4]= & _T53;_T49= te;_T4A= loc;_T4B= topt;_T4C= _tag_fat(_T54,sizeof(void*),5);_T43= Cyc_Tcexp_expr_err(_T49,_T4A,_T4B,_T4C);}}}}}{
# 1032
void*result=_T43;
# 1034
Cyc_Unify_unify(t_result,t1);
Cyc_Unify_explain_failure();_T4D= result;
return _T4D;}_TL1AD: _T4E= t_result;
# 1038
return _T4E;}}}}}
# 1042
static void*Cyc_Tcexp_tcSeqExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Tcenv_Tenv*_T4;void**_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= e1;Cyc_Tcexp_tcExp(_T0,_T1,0,_T2);_T3= ctx;_T4= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T5= topt;_T6= e2;Cyc_Tcexp_tcExp(_T3,_T4,_T5,_T6);_T7= e2;_T8= _T7->topt;_T9= 
_check_null(_T8);return _T9;}
# 1051
static struct Cyc_Absyn_Datatypefield*Cyc_Tcexp_tcInjection(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,void*tu,struct Cyc_List_List*inst,struct Cyc_List_List*fs){struct Cyc_Absyn_Exp*_T0;void*_T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TA;int _TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TE;enum Cyc_Absyn_Size_of _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Datatypefield*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;struct _tuple21*_T19;struct _tuple21 _T1A;void*_T1B;long _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Datatypefield*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Datatypefield*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;void*_T28;struct _tuple21*_T29;struct _tuple21 _T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;unsigned _T2D;struct Cyc_Absyn_Exp*_T2E;void*_T2F;void*_T30;void*_T31;enum Cyc_Absyn_Coercion _T32;int _T33;enum Cyc_Absyn_Coercion _T34;int _T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_Datatypefield*_T38;struct Cyc_List_List*_T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;struct Cyc_Absyn_Exp*_T3E;unsigned _T3F;struct _fat_ptr _T40;
# 1054
struct Cyc_List_List*fields;_T0= e;_T1= _T0->topt;{
void*t1=_check_null(_T1);{
# 1057
void*_T41=Cyc_Absyn_compress(t1);_T2= (int*)_T41;_T3= *_T2;if(_T3!=0)goto _TL1B3;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 2: _T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_T9= _T8->f1;_TA= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T9;_TB= _TA->f1;if(_TB!=0)goto _TL1B6;
# 1059
Cyc_Tcutil_unchecked_cast(e,Cyc_Absyn_double_type,1U);
t1= Cyc_Absyn_double_type;goto _LL0;_TL1B6: goto _LL7;case 1: _TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41;_TD= _TC->f1;_TE= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TD;_TF= _TE->f2;_T10= (int)_TF;switch(_T10){case Cyc_Absyn_Char_sz: goto _LL6;case Cyc_Absyn_Short_sz: _LL6:
# 1064
 Cyc_Tcutil_unchecked_cast(e,Cyc_Absyn_sint_type,1U);
t1= Cyc_Absyn_sint_type;goto _LL0;default: goto _LL7;};default: goto _LL7;}goto _TL1B4;_TL1B3: _LL7: goto _LL0;_TL1B4: _LL0:;}
# 1071
fields= fs;_TL1BC: if(fields!=0)goto _TL1BA;else{goto _TL1BB;}
_TL1BA: _T11= fields;_T12= _T11->hd;_T13= (struct Cyc_Absyn_Datatypefield*)_T12;{struct Cyc_Absyn_Datatypefield _T41=*_T13;enum Cyc_Absyn_Scope _T42;unsigned _T43;struct Cyc_List_List*_T44;struct _tuple1*_T45;_T45= _T41.name;_T44= _T41.typs;_T43= _T41.loc;_T42= _T41.sc;{struct _tuple1*n=_T45;struct Cyc_List_List*typs=_T44;unsigned loc=_T43;enum Cyc_Absyn_Scope sc=_T42;
# 1074
if(typs==0)goto _TL1BF;else{goto _TL1C0;}_TL1C0: _T14= typs;_T15= _T14->tl;if(_T15!=0)goto _TL1BF;else{goto _TL1BD;}
_TL1BF: goto _TL1B9;_TL1BD: _T16= inst;_T17= typs;_T18= _T17->hd;_T19= (struct _tuple21*)_T18;_T1A= *_T19;_T1B= _T1A.f1;{
void*t2=Cyc_Tcutil_substitute(_T16,_T1B);_T1C= 
# 1078
Cyc_Unify_unify(t1,t2);if(!_T1C)goto _TL1C1;_T1D= fields;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Datatypefield*)_T1E;
return _T1F;_TL1C1:;}}}_TL1B9: _T20= fields;
# 1071
fields= _T20->tl;goto _TL1BC;_TL1BB:
# 1082
 fields= fs;_TL1C6: if(fields!=0)goto _TL1C4;else{goto _TL1C5;}
_TL1C4: _T21= fields;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Datatypefield*)_T22;{struct Cyc_Absyn_Datatypefield _T41=*_T23;enum Cyc_Absyn_Scope _T42;unsigned _T43;struct Cyc_List_List*_T44;struct _tuple1*_T45;_T45= _T41.name;_T44= _T41.typs;_T43= _T41.loc;_T42= _T41.sc;{struct _tuple1*n=_T45;struct Cyc_List_List*typs=_T44;unsigned loc=_T43;enum Cyc_Absyn_Scope sc=_T42;
# 1085
if(typs==0)goto _TL1C9;else{goto _TL1CA;}_TL1CA: _T24= typs;_T25= _T24->tl;if(_T25!=0)goto _TL1C9;else{goto _TL1C7;}
_TL1C9: goto _TL1C3;_TL1C7: _T26= inst;_T27= typs;_T28= _T27->hd;_T29= (struct _tuple21*)_T28;_T2A= *_T29;_T2B= _T2A.f1;{
void*t2=Cyc_Tcutil_substitute(_T26,_T2B);
# 1090
long bogus=0;_T2C= e;_T2D= _T2C->loc;_T2E= e;_T2F= _T2E->topt;_T30= 
# 1093
_check_null(_T2F);_T31= t2;{enum Cyc_Absyn_Coercion crc=Cyc_Subtype_coercible_warn(_T2D,_T30,_T31);_T32= crc;_T33= (int)_T32;
if(_T33==0)goto _TL1CB;_T34= crc;_T35= (int)_T34;
if(_T35==1)goto _TL1CD;
Cyc_Tcutil_unchecked_cast(e,t2,crc);goto _TL1CE;_TL1CD: _TL1CE: _T36= fields;_T37= _T36->hd;_T38= (struct Cyc_Absyn_Datatypefield*)_T37;
return _T38;_TL1CB:;}}}}_TL1C3: _T39= fields;
# 1082
fields= _T39->tl;goto _TL1C6;_TL1C5:{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;
# 1100
({__typeof__(_tag_fat("can't find a field in ",sizeof(char),23U))_T42=_tag_fat("can't find a field in ",sizeof(char),23U);_T41.f1= _T42;});_T3A= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T3A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T42;_T42.tag= 2;_T42.f1= tu;_T3B= _T42;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T42=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(" to inject value of type ",sizeof(char),26U))_T44=_tag_fat(" to inject value of type ",sizeof(char),26U);_T43.f1= _T44;});_T3C= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T3C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T44;_T44.tag= 2;_T44.f1= t1;_T3D= _T44;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T44=_T3D;void*_T45[4];_T45[0]= & _T41;_T45[1]= & _T42;_T45[2]= & _T43;_T45[3]= & _T44;_T3E= e;_T3F= _T3E->loc;_T40= _tag_fat(_T45,sizeof(void*),4);Cyc_Warn_err2(_T3F,_T40);}}}}
return 0;}}
# 1104
static void Cyc_Tcexp_check_all_aqual_bounds(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*fn_or_aggr_qual_bnd){struct Cyc_List_List*_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T7;void**_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1F;void**_T20;struct Cyc_List_List*_T21;void*_T22;void*_T23;long _T24;void*_T25;struct Cyc_List_List*_T26;void*_T27;long _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_List_List*_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;unsigned _T2E;struct _fat_ptr _T2F;void*_T30;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;int*_T38;int _T39;struct Cyc_List_List*_T3A;void*_T3B;void*_T3C;long _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_Typ_Warn_Warg_struct _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct Cyc_Warn_Typ_Warn_Warg_struct _T41;unsigned _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;void*_T45;void*_T46;long _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Warn_Typ_Warn_Warg_struct _T49;struct Cyc_Warn_String_Warn_Warg_struct _T4A;struct Cyc_Warn_Typ_Warn_Warg_struct _T4B;unsigned _T4C;struct _fat_ptr _T4D;struct Cyc_List_List*_T4E;
# 1109
struct Cyc_List_List*qbit=fn_or_aggr_qual_bnd;_TL1D2: if(qbit!=0)goto _TL1D0;else{goto _TL1D1;}
_TL1D0: _T0= qbit;_T1= _T0->hd;{struct _tuple0*_T4F=(struct _tuple0*)_T1;void*_T50;void*_T51;{struct _tuple0 _T52=*_T4F;_T51= _T52.f0;_T50= _T52.f1;}{void*qv=_T51;void*bnd=_T50;
void*qvc=Cyc_Absyn_compress(qv);struct Cyc_List_List*_T52;void*_T53;_T2= qvc;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 1: _T5= qvc;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T54=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5;_T6= qvc;_T7= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6;_T8= & _T7->f2;_T53= (void**)_T8;}{void**ref=_T53;goto _LL3;}case 0: _T9= qvc;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 17: _TE= qvc;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T10= _TF->f2;if(_T10==0)goto _TL1D5;_T11= qvc;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T13= _T12->f2;_T14= (struct Cyc_List_List*)_T13;_T15= _T14->hd;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL1D7;_T18= qvc;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T19= _T54->f2;{struct Cyc_List_List _T55=*_T19;_T1A= _T55.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T56=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1A;_T1B= qvc;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f2;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1E;_T20= & _T1F->f2;_T53= (void**)_T20;}_T52= _T55.tl;}}{void**ref=(void**)_T53;struct Cyc_List_List*ebnd=_T52;_T21= 
# 1119
_check_null(ebnd);_T22= _T21->hd;_T23= bnd;_T24= Cyc_Subtype_check_aqual_bounds(0,_T22,_T23);if(_T24)goto _TL1D9;else{goto _TL1DB;}_TL1DB: _T25= bnd;_T26= ebnd;_T27= _T26->hd;_T28= 
# 1121
Cyc_Subtype_check_aqual_bounds(0,_T25,_T27);
# 1119
if(_T28)goto _TL1D9;else{goto _TL1DC;}
# 1123
_TL1DC:{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T55=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T54.f1= _T55;});_T29= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _T55;_T55.tag= 2;_T2B= ebnd;_T55.f1= _T2B->hd;_T2A= _T55;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T55=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T57=_tag_fat(" <> ",sizeof(char),5U);_T56.f1= _T57;});_T2C= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T2C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= bnd;_T2D= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T2D;void*_T58[4];_T58[0]= & _T54;_T58[1]= & _T55;_T58[2]= & _T56;_T58[3]= & _T57;_T2E= loc;_T2F= _tag_fat(_T58,sizeof(void*),4);Cyc_Warn_err2(_T2E,_T2F);}}}}goto _TL1DA;_TL1D9: _TL1DA: goto _LL3;}_TL1D7: goto _LLA;_TL1D5: goto _LLA;case 15: _T30= qvc;_T31= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T32= _T31->f2;if(_T32==0)goto _TL1DD;_T33= qvc;_T34= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T35= _T34->f2;_T36= (struct Cyc_List_List*)_T35;_T37= _T36->hd;_T38= (int*)_T37;_T39= *_T38;if(_T39!=1)goto _TL1DF;_T3A= 
# 1128
Cyc_Tcenv_curr_aquals_bounds(te);_T3B= Cyc_Absyn_al_qual_type;_T3C= bnd;_T3D= Cyc_Subtype_check_aqual_bounds(_T3A,_T3B,_T3C);if(_T3D)goto _TL1E1;else{goto _TL1E3;}
_TL1E3:{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T55=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T54.f1= _T55;});_T3E= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T3E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T55;_T55.tag= 2;_T55.f1= qvc;_T3F= _T55;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T55=_T3F;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T57=_tag_fat(" <> ",sizeof(char),5U);_T56.f1= _T57;});_T40= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T40;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= bnd;_T41= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T41;void*_T58[4];_T58[0]= & _T54;_T58[1]= & _T55;_T58[2]= & _T56;_T58[3]= & _T57;_T42= loc;_T43= _tag_fat(_T58,sizeof(void*),4);Cyc_Warn_err2(_T42,_T43);}}}}goto _TL1E2;_TL1E1: _TL1E2: goto _LL3;_TL1DF: goto _LLA;_TL1DD: goto _LLA;default: goto _LLA;};default: _LLA: _T44= 
# 1132
Cyc_Tcenv_curr_aquals_bounds(te);_T45= qvc;_T46= bnd;_T47= Cyc_Subtype_check_aqual_bounds(_T44,_T45,_T46);if(_T47)goto _TL1E4;else{goto _TL1E6;}
_TL1E6:{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T55=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T54.f1= _T55;});_T48= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T48;{struct Cyc_Warn_Typ_Warn_Warg_struct _T55;_T55.tag= 2;_T55.f1= qvc;_T49= _T55;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T55=_T49;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T57=_tag_fat(" <> ",sizeof(char),5U);_T56.f1= _T57;});_T4A= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T4A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= bnd;_T4B= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T4B;void*_T58[4];_T58[0]= & _T54;_T58[1]= & _T55;_T58[2]= & _T56;_T58[3]= & _T57;_T4C= loc;_T4D= _tag_fat(_T58,sizeof(void*),4);Cyc_Warn_err2(_T4C,_T4D);}}}}goto _TL1E5;_TL1E4: _TL1E5: goto _LL3;}_LL3:;}}_T4E= qbit;
# 1109
qbit= _T4E->tl;goto _TL1D2;_TL1D1:;}char Cyc_Tcexp_Found_evar[11U]="Found_evar";struct Cyc_Tcexp_Found_evar_exn_struct{char*tag;};
# 1140
static struct Cyc_Tcexp_Found_evar_exn_struct Cyc_Tcexp_Found_evar_val={Cyc_Tcexp_Found_evar};
# 1142
static long Cyc_Tcexp_contains_free_evar(void*env,void*t){int*_T0;int _T1;struct Cyc_Tcexp_Found_evar_exn_struct*_T2;struct Cyc_Tcexp_Found_evar_exn_struct*_T3;{
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=1)goto _TL1E7;_T2= & Cyc_Tcexp_Found_evar_val;_T3= (struct Cyc_Tcexp_Found_evar_exn_struct*)_T2;_rethrow(_T3);goto _TL1E8;_TL1E7: goto _LL0;_TL1E8: _LL0:;}
# 1149
return 1;}static long Cyc_Tcexp_contains_free_evar(void*,void*);static void*Cyc_Tcexp_contains_free_evar__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcexp_contains_free_evar(a0,a1));}static const struct _CycFn Cyc_Tcexp_contains_free_evar__fn={(void(*)(void))Cyc_Tcexp_contains_free_evar__entry,(void(*)(void))Cyc_Tcexp_contains_free_evar};
# 1152
static struct Cyc_List_List*Cyc_Tcexp_fresh_effect_evars(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*inst,struct Cyc_List_List*orig){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_List_List*_T4;unsigned long long _T5;struct Cyc_List_List*_T6;unsigned long long _T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Kind*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;struct Cyc_Absyn_Kind*_TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;long _T11;struct Cyc_List_List*_T12;void*_T13;void**_T14;void*_T15;int*_T16;int _T17;void**_T18;struct Cyc_List_List*_T19;struct Cyc_Core_Opt*_T1A;struct Cyc_Core_Opt*_T1B;struct Cyc_Core_Opt*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct _handler_cons*_T21;int _T22;const struct _CycFn*_T23;int _T24;long _T25;void*_T26;void*_T27;void*_T28;struct Cyc_Tcexp_Found_evar_exn_struct*_T29;char*_T2A;char*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;void*_T2E;int*_T2F;int _T30;void*_T31;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32;void*_T33;int*_T34;int _T35;void*_T36;struct Cyc_List_List*_T37;unsigned long long _T38;struct Cyc_List_List*_T39;int*_T3A;int _T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc_List_List*_T41;struct Cyc_Core_Opt*_T42;struct Cyc_Core_Opt*_T43;struct Cyc_Core_Opt*_T44;void**_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;void*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;_T0= 
# 1155
Cyc_List_length(inst);_T1= Cyc_List_length(orig);if(_T0==_T1)goto _TL1E9;_T2= 
_tag_fat("injection orig and inst must have same length",sizeof(char),46U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL1EA;_TL1E9: _TL1EA: {
void*currrgn=Cyc_Tcenv_curr_rgn(te);
struct Cyc_List_List*fresh=0;
_TL1EE: _T4= inst;_T5= (unsigned long long)_T4;if(_T5)goto _TL1EF;else{goto _TL1ED;}_TL1EF: _T6= orig;_T7= (unsigned long long)_T6;if(_T7)goto _TL1EC;else{goto _TL1ED;}
_TL1EC: _T8= orig;_T9= _T8->hd;{struct _tuple18*_T4C=(struct _tuple18*)_T9;void*_T4D;struct Cyc_Absyn_Tvar*_T4E;{struct _tuple18 _T4F=*_T4C;_T4E= _T4F.f0;_T4D= _T4F.f1;}{struct Cyc_Absyn_Tvar*otv=_T4E;void*ot=_T4D;
struct Cyc_Core_Opt _T4F=Cyc_Kinds_tvar_kind_opt(otv);struct Cyc_Absyn_Kind*_T50;_TA= _T4F.v;if(_TA!=0)goto _TL1F0;_TB= 
# 1163
_tag_fat("Tvar kind must be set by now",sizeof(char),29U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);
return 0;_TL1F0: _TD= _T4F.v;_T50= (struct Cyc_Absyn_Kind*)_TD;{struct Cyc_Absyn_Kind*k=_T50;_TE= k;_TF= & Cyc_Kinds_ek;_T10= (struct Cyc_Absyn_Kind*)_TF;_T11= 
# 1166
Cyc_Kinds_kind_eq(_TE,_T10);if(!_T11)goto _TL1F2;{
void*cot=Cyc_Tcutil_normalize_effect(ot);_T12= inst;_T13= _T12->hd;{
struct _tuple18*_T51=(struct _tuple18*)_T13;void*_T52;{struct _tuple18 _T53=*_T51;_T14= & _T51->f1;_T52= (void**)_T14;}{void**t=(void**)_T52;_T15= cot;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL1F4;_T18= t;{void*_T53[2];
# 1171
_T53[0]= currrgn;_T1A= & Cyc_Kinds_eko;_T1B= (struct Cyc_Core_Opt*)_T1A;_T1C= Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T1B,_T1C))_T54=Cyc_Absyn_new_evar(_T1B,_T1C);_T53[1]= _T54;});_T1D= _tag_fat(_T53,sizeof(void*),2);_T19= Cyc_List_list(_T1D);}({__typeof__(Cyc_Absyn_join_eff(_T19))_T53=Cyc_Absyn_join_eff(_T19);*_T18= _T53;});{struct Cyc_List_List*_T53=_cycalloc(sizeof(struct Cyc_List_List));_T1F= inst;_T20= _T1F->hd;
_T53->hd= (struct _tuple18*)_T20;_T53->tl= fresh;_T1E= (struct Cyc_List_List*)_T53;}fresh= _T1E;goto _LLB;_TL1F4:{
# 1176
int dummy=0;{struct _handler_cons _T53;_T21= & _T53;_push_handler(_T21);{int _T54=0;_T22= setjmp(_T53.handler);if(!_T22)goto _TL1F6;_T54= 1;goto _TL1F7;_TL1F6: _TL1F7: if(_T54)goto _TL1F8;else{goto _TL1FA;}_TL1FA: _T23= & Cyc_Tcexp_contains_free_evar__fn;_T24= dummy;_T25= (long)_T24;_T26= (void*)_T25;_T27= cot;
# 1178
Cyc_Absyn_visit_type(_T23,_T26,_T27);_pop_handler();goto _TL1F9;_TL1F8: _T28= Cyc_Core_get_exn_thrown();{void*_T55=(void*)_T28;void*_T56;_T29= (struct Cyc_Tcexp_Found_evar_exn_struct*)_T55;_T2A= _T29->tag;_T2B= Cyc_Tcexp_Found_evar;if(_T2A!=_T2B)goto _TL1FB;{
# 1181
struct Cyc_List_List*inst_effect;inst_effect= _cycalloc(sizeof(struct Cyc_List_List));_T2C= inst_effect;_T2C->hd= currrgn;_T2D= inst_effect;_T2D->tl= 0;{struct Cyc_List_List*_T57;_T2E= cot;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=0)goto _TL1FD;_T31= cot;_T32= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T31;_T33= _T32->f1;_T34= (int*)_T33;_T35= *_T34;if(_T35!=9)goto _TL1FF;_T36= cot;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T58=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T36;_T57= _T58->f2;}{struct Cyc_List_List*ts=_T57;
# 1184
_TL204: _T37= ts;_T38= (unsigned long long)_T37;if(_T38)goto _TL202;else{goto _TL203;}
_TL202: _T39= ts;{void*_T58=_T39->hd;_T3A= (int*)_T58;_T3B= *_T3A;if(_T3B!=1)goto _TL205;goto _LL1A;_TL205:{struct Cyc_List_List*_T59=_cycalloc(sizeof(struct Cyc_List_List));_T3D= ts;
# 1189
_T59->hd= _T3D->hd;_T59->tl= inst_effect;_T3C= (struct Cyc_List_List*)_T59;}inst_effect= _T3C;goto _LL1A;_LL1A:;}_T3E= ts;
# 1184
ts= _T3E->tl;goto _TL204;_TL203: goto _LL15;}_TL1FF: goto _LL18;_TL1FD: _LL18: _T3F= 
# 1195
_tag_fat("!evar && Contains evar => JoinCon",sizeof(char),34U);_T40= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3F,_T40);_LL15:;}{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));_T42= & Cyc_Kinds_eko;_T43= (struct Cyc_Core_Opt*)_T42;_T44= 
# 1198
Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T43,_T44))_T58=Cyc_Absyn_new_evar(_T43,_T44);_T57->hd= _T58;});_T57->tl= inst_effect;_T41= (struct Cyc_List_List*)_T57;}
# 1197
inst_effect= _T41;_T45= t;
# 1199
({__typeof__(Cyc_Absyn_join_eff(inst_effect))_T57=Cyc_Absyn_join_eff(inst_effect);*_T45= _T57;});{struct Cyc_List_List*_T57=_cycalloc(sizeof(struct Cyc_List_List));_T47= inst;_T48= _T47->hd;
_T57->hd= (struct _tuple18*)_T48;_T57->tl= fresh;_T46= (struct Cyc_List_List*)_T57;}fresh= _T46;goto _LL10;}_TL1FB: _T56= _T55;{void*exn=_T56;_rethrow(exn);}_LL10:;}_TL1F9:;}}goto _LLB;}_LLB: goto _LL3;}}}_TL1F2: goto _LL3;}_LL3:;}}_T49= inst;
# 1159
inst= _T49->tl;_T4A= orig;orig= _T4A->tl;goto _TL1EE;_TL1ED: _T4B= fresh;
# 1210
return _T4B;}}
# 1213
static long Cyc_Tcexp_inst_with_joineff(struct Cyc_List_List*orig,struct Cyc_Hashtable_Table*inst_effects){struct Cyc_List_List*_T0;void*_T1;struct _handler_cons*_T2;int _T3;struct Cyc_Hashtable_Table*_T4;struct Cyc_Absyn_Tvar*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;long _TB;void*_TC;struct Cyc_Core_Not_found_exn_struct*_TD;char*_TE;char*_TF;struct Cyc_List_List*_T10;long _T11;
# 1215
volatile long found=0;
_TL20A: if(orig!=0)goto _TL208;else{goto _TL209;}
_TL208: _T0= orig;_T1= _T0->hd;{struct _tuple18*_T12=(struct _tuple18*)_T1;void*_T13;struct Cyc_Absyn_Tvar*_T14;{struct _tuple18 _T15=*_T12;_T14= _T15.f0;_T13= _T15.f1;}{struct Cyc_Absyn_Tvar*tv=_T14;void*origrgn=_T13;struct _handler_cons _T15;_T2= & _T15;_push_handler(_T2);{int _T16=0;_T3= setjmp(_T15.handler);if(!_T3)goto _TL20B;_T16= 1;goto _TL20C;_TL20B: _TL20C: if(_T16)goto _TL20D;else{goto _TL20F;}_TL20F: _T4= inst_effects;_T5= tv;_T6= (void*)_T5;_T7= Cyc_Hashtable_lookup(_T4,_T6);{
# 1219
struct Cyc_List_List*l=(struct Cyc_List_List*)_T7;
found= 1;_T8= origrgn;_T9= 
Cyc_Absyn_join_eff(l);_TA= Cyc_Tcutil_normalize_effect(_T9);_TB= Cyc_Unify_unify(_T8,_TA);if(_TB)goto _TL210;else{goto _TL212;}
_TL212:{long _T17=0;_npop_handler(0);return _T17;}_TL210:;}_pop_handler();goto _TL20E;_TL20D: _TC= Cyc_Core_get_exn_thrown();{void*_T17=(void*)_TC;void*_T18;_TD= (struct Cyc_Core_Not_found_exn_struct*)_T17;_TE= _TD->tag;_TF= Cyc_Core_Not_found;if(_TE!=_TF)goto _TL213;goto _LL3;_TL213: _T18= _T17;{void*exn=_T18;_rethrow(exn);}_LL3:;}_TL20E:;}}}_T10= orig;
# 1216
orig= _T10->tl;goto _TL20A;_TL209: _T11= found;
# 1228
return _T11;}extern struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,long,unsigned);void* __attribute__((weak )) Cyc_Formatstr_get_format_types__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1,void*a2,void*a3){return(void*)Cyc_Formatstr_get_format_types((struct Cyc_Tcenv_Tenv*)a0,a1,(long)((long)a2),(unsigned)((long)a3));}const struct _CycFn Cyc_Formatstr_get_format_types__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Formatstr_get_format_types__entry,(void(*)(void))Cyc_Formatstr_get_format_types};extern struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,long,unsigned);void* __attribute__((weak )) Cyc_Formatstr_get_scanf_types__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1,void*a2,void*a3){return(void*)Cyc_Formatstr_get_scanf_types((struct Cyc_Tcenv_Tenv*)a0,a1,(long)((long)a2),(unsigned)((long)a3));}const struct _CycFn Cyc_Formatstr_get_scanf_types__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Formatstr_get_scanf_types__entry,(void(*)(void))Cyc_Formatstr_get_scanf_types};extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};extern int Cyc_Absyn_tvar_id(struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_id__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Absyn_tvar_id((struct Cyc_Absyn_Tvar*)a0));}const struct _CycFn Cyc_Absyn_tvar_id__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_id__entry,(void(*)(void))Cyc_Absyn_tvar_id};struct _tuple22{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _tuple23{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};
# 1232
static void*Cyc_Tcexp_tcFnCall(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te_orig,unsigned loc,void**topt,struct Cyc_Absyn_Exp*call,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*args,struct Cyc_Absyn_VarargCallInfo**vararg_call_info,struct Cyc_List_List**alias_arg_exps){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;void*_T11;void*_T12;void*_T13;int*_T14;int _T15;void*_T16;struct Cyc_Absyn_FnInfo _T17;struct Cyc_Absyn_FnInfo _T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_Absyn_FnInfo _T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_Absyn_FnInfo _T1D;struct Cyc_Absyn_FnInfo _T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_FnInfo _T24;struct Cyc_Absyn_FnInfo _T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_Exp*_T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;void*_T2F;void**_T30;void*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_List_List*_T34;void*_T35;struct _tuple9*_T36;struct _tuple9 _T37;struct Cyc_Tc_TcContext*_T38;struct Cyc_Tcenv_Tenv*_T39;void**_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Absyn_Exp*_T3D;void*_T3E;long*_T3F;long _T40;struct Cyc_Absyn_Exp*_T41;void*_T42;void*_T43;unsigned long _T44;unsigned long _T45;unsigned long _T46;unsigned long _T47;unsigned long _T48;unsigned long _T49;unsigned long _T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;struct Cyc_Absyn_Exp*_T52;unsigned _T53;struct _fat_ptr _T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct Cyc_Warn_String_Warn_Warg_struct _T58;struct Cyc_Absyn_Exp*_T59;unsigned _T5A;struct _fat_ptr _T5B;struct Cyc_Absyn_Exp*_T5C;void*_T5D;void*_T5E;void*_T5F;long _T60;struct Cyc_List_List**_T61;struct Cyc_List_List*_T62;int _T63;struct Cyc_List_List**_T64;struct Cyc_Absyn_Exp*_T65;unsigned _T66;struct Cyc_List_List*_T67;void*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;int*_T6D;int _T6E;struct _handler_cons*_T6F;int _T70;struct Cyc_List_List*_T71;int _T72;void*_T73;struct Cyc_Core_Opt*_T74;struct Cyc_List_List*_T75;int _T76;enum Cyc_Absyn_Format_Type _T77;int _T78;struct Cyc_Tc_TcContext*_T79;struct Cyc_Tcenv_Tenv*_T7A;struct Cyc_Absyn_Exp*_T7B;struct Cyc_Core_Opt*_T7C;int _T7D;struct Cyc_List_List**_T7E;long _T7F;const struct _CycFn*_T80;struct Cyc_Tc_TcContext*_T81;struct Cyc_Tcenv_Tenv*_T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_Core_Opt*_T84;int _T85;struct Cyc_List_List**_T86;long _T87;const struct _CycFn*_T88;void*_T89;struct Cyc_List_Nth_exn_struct*_T8A;char*_T8B;char*_T8C;struct Cyc_Warn_String_Warn_Warg_struct _T8D;unsigned _T8E;struct _fat_ptr _T8F;struct Cyc_List_List*_T90;struct Cyc_Warn_String_Warn_Warg_struct _T91;struct Cyc_Warn_Exp_Warn_Warg_struct _T92;unsigned _T93;struct _fat_ptr _T94;long _T95;long _T96;struct Cyc_Tc_TcContext*_T97;struct Cyc_Tcenv_Tenv*_T98;struct Cyc_List_List*_T99;void*_T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_List_List*_T9C;struct Cyc_Warn_String_Warn_Warg_struct _T9D;struct Cyc_Warn_Exp_Warn_Warg_struct _T9E;unsigned _T9F;struct _fat_ptr _TA0;struct Cyc_Absyn_VarargInfo*_TA1;struct Cyc_Absyn_VarargCallInfo*_TA2;struct Cyc_Absyn_VarargCallInfo*_TA3;struct Cyc_Absyn_VarargCallInfo*_TA4;struct Cyc_Absyn_VarargCallInfo**_TA5;long _TA6;struct Cyc_List_List*_TA7;void*_TA8;struct Cyc_Absyn_VarargCallInfo*_TA9;struct Cyc_Tc_TcContext*_TAA;struct Cyc_Tcenv_Tenv*_TAB;void**_TAC;struct Cyc_Absyn_Exp*_TAD;struct Cyc_List_List*_TAE;struct Cyc_Absyn_Exp*_TAF;void*_TB0;long*_TB1;long _TB2;struct Cyc_Warn_String_Warn_Warg_struct _TB3;struct Cyc_Warn_Typ_Warn_Warg_struct _TB4;struct Cyc_Warn_String_Warn_Warg_struct _TB5;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TB6;struct Cyc_Absyn_Exp*_TB7;unsigned _TB8;struct _fat_ptr _TB9;long _TBA;struct Cyc_List_List**_TBB;struct Cyc_List_List*_TBC;int _TBD;struct Cyc_List_List**_TBE;struct Cyc_Absyn_Exp*_TBF;unsigned _TC0;struct Cyc_List_List*_TC1;void*_TC2;struct Cyc_Absyn_Exp*_TC3;struct Cyc_List_List*_TC4;void*_TC5;int*_TC6;int _TC7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC8;void*_TC9;int*_TCA;int _TCB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCC;void*_TCD;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TCE;union Cyc_Absyn_DatatypeInfo _TCF;struct _union_DatatypeInfo_KnownDatatype _TD0;unsigned _TD1;void*_TD2;union Cyc_Absyn_DatatypeInfo _TD3;struct _union_DatatypeInfo_KnownDatatype _TD4;struct Cyc_Absyn_Datatypedecl**_TD5;struct Cyc_Tcenv_Tenv*_TD6;unsigned _TD7;struct Cyc_Absyn_Datatypedecl*_TD8;struct _tuple1*_TD9;struct Cyc_Absyn_Datatypedecl**_TDA;struct Cyc_Absyn_Datatypedecl*_TDB;struct Cyc_Core_Opt*_TDC;struct Cyc_Warn_String_Warn_Warg_struct _TDD;struct Cyc_Warn_Typ_Warn_Warg_struct _TDE;unsigned _TDF;struct _fat_ptr _TE0;struct Cyc_Absyn_Datatypedecl*_TE1;struct Cyc_Core_Opt*_TE2;void*_TE3;struct Cyc_Absyn_Datatypedecl*_TE4;struct Cyc_List_List*_TE5;struct Cyc_List_List*_TE6;struct Cyc_Absyn_Datatypedecl*_TE7;struct Cyc_List_List*_TE8;struct Cyc_List_List*_TE9;const struct _CycFn*_TEA;const struct _CycFn*_TEB;struct Cyc_Absyn_VarargCallInfo*_TEC;struct Cyc_List_List*_TED;void*_TEE;long _TEF;struct Cyc_Absyn_Exp*_TF0;unsigned _TF1;struct Cyc_List_List*_TF2;struct Cyc_Absyn_Exp*_TF3;void*_TF4;void*_TF5;struct Cyc_Absyn_Exp*_TF6;struct Cyc_Tc_TcContext*_TF7;struct Cyc_Tcenv_Tenv*_TF8;struct Cyc_Absyn_Exp*_TF9;void*_TFA;struct Cyc_List_List*_TFB;struct Cyc_List_List*_TFC;struct Cyc_Absyn_VarargCallInfo*_TFD;struct Cyc_Absyn_VarargCallInfo*_TFE;struct Cyc_List_List*_TFF;struct Cyc_List_List*_T100;struct Cyc_List_List*_T101;void*_T102;void*_T103;int*_T104;int _T105;struct _handler_cons*_T106;int _T107;struct Cyc_Hashtable_Table*_T108;struct Cyc_Absyn_Tvar*_T109;void*_T10A;void*_T10B;void*_T10C;struct Cyc_Core_Not_found_exn_struct*_T10D;char*_T10E;char*_T10F;struct Cyc_Hashtable_Table*_T110;struct Cyc_Absyn_Tvar*_T111;void*_T112;struct Cyc_List_List*_T113;void*_T114;struct Cyc_List_List*_T115;struct Cyc_List_List*_T116;long _T117;long _T118;struct Cyc_Absyn_VarargCallInfo*_T119;int _T11A;int _T11B;struct Cyc_List_List*_T11C;unsigned long long _T11D;struct Cyc_List_List*_T11E;unsigned long long _T11F;struct Cyc_List_List*_T120;void*_T121;struct Cyc_Tc_TcContext*_T122;struct Cyc_Tcenv_Tenv*_T123;struct Cyc_Absyn_Exp*_T124;void*_T125;struct Cyc_List_List*_T126;struct Cyc_List_List*_T127;struct Cyc_Absyn_Datatypefield*_T128;struct Cyc_List_List*_T129;void*_T12A;struct Cyc_Absyn_Datatypefield*_T12B;struct Cyc_List_List*_T12C;struct Cyc_List_List*_T12D;struct Cyc_Warn_String_Warn_Warg_struct _T12E;unsigned _T12F;struct _fat_ptr _T130;struct Cyc_List_List**_T131;struct Cyc_List_List*_T132;struct Cyc_Tcenv_Tenv*_T133;unsigned _T134;void*_T135;struct Cyc_List_List*_T136;void*_T137;struct Cyc_List_List*_T138;struct _tuple21*_T139;struct _fat_ptr*_T13A;struct _fat_ptr _T13B;struct Cyc_Int_pa_PrintArg_struct _T13C;int _T13D;struct _fat_ptr _T13E;struct _fat_ptr _T13F;struct _tuple1*_T140;struct _tuple1*_T141;struct Cyc_List_List*_T142;struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T143;void*_T144;unsigned _T145;struct Cyc_Absyn_Exp*_T146;struct Cyc_List_List*_T147;struct Cyc_List_List*_T148;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T149;struct Cyc_List_List*_T14A;void*_T14B;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T14C;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T14D;void*_T14E;unsigned _T14F;void*_T150;unsigned _T151;struct Cyc_Absyn_Pat*_T152;struct Cyc_List_List*_T153;void*_T154;struct Cyc_Absyn_Vardecl*_T155;struct Cyc_List_List*_T156;struct _tuple22*_T157;struct Cyc_List_List*_T158;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T159;void*_T15A;unsigned _T15B;struct Cyc_Absyn_Pat*_T15C;struct Cyc_Absyn_Exp*_T15D;struct Cyc_List_List*_T15E;struct _tuple23*_T15F;struct Cyc_List_List*_T160;void*_T161;struct Cyc_List_List*_T162;void*_T163;struct Cyc_List_List*_T164;struct Cyc_List_List*_T165;struct Cyc_Absyn_Exp*_T166;struct Cyc_Absyn_Exp*_T167;unsigned _T168;struct _tuple1*_T169;struct _fat_ptr*_T16A;void*_T16B;struct Cyc_Absyn_Exp*_T16C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T16D;void*_T16E;unsigned _T16F;struct Cyc_Absyn_Exp*_T170;struct Cyc_Tc_TcContext*_T171;struct Cyc_Tcenv_Tenv*_T172;struct Cyc_Absyn_Pat*_T173;void**_T174;unsigned _T175;struct Cyc_Tcenv_Tenv*_T176;struct Cyc_Absyn_Pat*_T177;void**_T178;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T179;struct Cyc_Core_Opt*_T17A;struct Cyc_Tcpat_TcPatResult _T17B;struct Cyc_Absyn_Decl*_T17C;struct Cyc_Absyn_Stmt*_T17D;struct Cyc_Absyn_Stmt*_T17E;unsigned _T17F;struct Cyc_Absyn_Stmt*_T180;unsigned _T181;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T182;void*_T183;unsigned _T184;struct Cyc_Absyn_Decl*_T185;struct Cyc_Absyn_Stmt*_T186;unsigned _T187;struct Cyc_Absyn_Exp*_T188;struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T189;void*_T18A;void*_T18B;struct Cyc_Warn_String_Warn_Warg_struct _T18C;struct Cyc_Warn_Typ_Warn_Warg_struct _T18D;struct Cyc_Tcenv_Tenv*_T18E;unsigned _T18F;void**_T190;struct _fat_ptr _T191;void*_T192;struct Cyc_Warn_String_Warn_Warg_struct _T193;struct Cyc_Warn_Typ_Warn_Warg_struct _T194;struct Cyc_Tcenv_Tenv*_T195;unsigned _T196;void**_T197;struct _fat_ptr _T198;
# 1237
struct Cyc_List_List*es=args;
int arg_cnt=0;
struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_new_block(loc,te_orig);
struct Cyc_Tcenv_Tenv*_T199=Cyc_Tcenv_clear_abstract_val_ok(te);{struct Cyc_Tcenv_Tenv*te=_T199;
Cyc_Tcexp_tcExp(ctx,te,0,e);_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t=Cyc_Absyn_compress(_T2);void*_T19A;void*_T19B;void*_T19C;void*_T19D;struct Cyc_Absyn_Tqual _T19E;void*_T19F;_T3= t;_T4= (int*)_T3;_T5= *_T4;if(_T5!=4)goto _TL215;_T6= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1A0=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T1A0->f1;_T19F= _T7.elt_type;_T8= _T1A0->f1;_T19E= _T8.elt_tq;_T9= _T1A0->f1;_TA= _T9.ptr_atts;_T19D= _TA.eff;_TB= _T1A0->f1;_TC= _TB.ptr_atts;_T19C= _TC.nullable;_TD= _T1A0->f1;_TE= _TD.ptr_atts;_T19B= _TE.bounds;_TF= _T1A0->f1;_T10= _TF.ptr_atts;_T19A= _T10.zero_term;}{void*t1=_T19F;struct Cyc_Absyn_Tqual tq=_T19E;void*rgn=_T19D;void*x=_T19C;void*b=_T19B;void*zt=_T19A;
# 1251
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);
# 1253
Cyc_Tcutil_check_nonzero_bound(loc,b);_T11= 
# 1256
Cyc_Absyn_compress(t1);_T12= Cyc_Tcenv_curr_lifo_rgn(te);t1= Cyc_CurRgn_instantiate(_T11,_T12);{struct Cyc_List_List*_T1A0;struct Cyc_List_List*_T1A1;struct Cyc_Absyn_Vardecl*_T1A2;struct Cyc_AssnDef_ExistAssnFn*_T1A3;struct Cyc_Absyn_Exp*_T1A4;struct Cyc_AssnDef_ExistAssnFn*_T1A5;struct Cyc_Absyn_Exp*_T1A6;struct Cyc_AssnDef_ExistAssnFn*_T1A7;struct Cyc_Absyn_Exp*_T1A8;struct Cyc_AssnDef_ExistAssnFn*_T1A9;struct Cyc_Absyn_Exp*_T1AA;struct Cyc_List_List*_T1AB;struct Cyc_List_List*_T1AC;struct Cyc_Absyn_VarargInfo*_T1AD;long _T1AE;struct Cyc_List_List*_T1AF;void*_T1B0;struct Cyc_Absyn_Tqual _T1B1;void*_T1B2;struct Cyc_List_List*_T1B3;_T13= t1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=6)goto _TL217;_T16= t1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1B4=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T16;_T17= _T1B4->f1;_T1B3= _T17.tvars;_T18= _T1B4->f1;_T1B2= _T18.effect;_T19= _T1B4->f1;_T1B1= _T19.ret_tqual;_T1A= _T1B4->f1;_T1B0= _T1A.ret_type;_T1B= _T1B4->f1;_T1AF= _T1B.args;_T1C= _T1B4->f1;_T1AE= _T1C.c_varargs;_T1D= _T1B4->f1;_T1AD= _T1D.cyc_varargs;_T1E= _T1B4->f1;_T1AC= _T1E.qual_bnd;_T1F= _T1B4->f1;_T1AB= _T1F.attributes;_T20= _T1B4->f1;_T1AA= _T20.checks_clause;_T21= _T1B4->f1;_T1A9= _T21.checks_assn;_T22= _T1B4->f1;_T1A8= _T22.requires_clause;_T23= _T1B4->f1;_T1A7= _T23.requires_assn;_T24= _T1B4->f1;_T1A6= _T24.ensures_clause;_T25= _T1B4->f1;_T1A5= _T25.ensures_assn;_T26= _T1B4->f1;_T1A4= _T26.throws_clause;_T27= _T1B4->f1;_T1A3= _T27.throws_assn;_T28= _T1B4->f1;_T1A2= _T28.return_value;_T29= _T1B4->f1;_T1A1= _T29.arg_vardecls;_T2A= _T1B4->f1;_T1A0= _T2A.effconstr;}{struct Cyc_List_List*tvars=_T1B3;void*eff=_T1B2;struct Cyc_Absyn_Tqual res_tq=_T1B1;void*res_typ=_T1B0;struct Cyc_List_List*orig_args_info=_T1AF;long c_vararg=_T1AE;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T1AD;struct Cyc_List_List*qb=_T1AC;struct Cyc_List_List*atts=_T1AB;struct Cyc_Absyn_Exp*chk=_T1AA;struct Cyc_AssnDef_ExistAssnFn*chk_relns=_T1A9;struct Cyc_Absyn_Exp*req=_T1A8;struct Cyc_AssnDef_ExistAssnFn*req_relns=_T1A7;struct Cyc_Absyn_Exp*ens=_T1A6;struct Cyc_AssnDef_ExistAssnFn*ens_relns=_T1A5;struct Cyc_Absyn_Exp*thrws=_T1A4;struct Cyc_AssnDef_ExistAssnFn*thrws_relns=_T1A3;struct Cyc_Absyn_Vardecl*ret_var=_T1A2;struct Cyc_List_List*arg_vardecls=_T1A1;struct Cyc_List_List*effc=_T1A0;
# 1262
if(tvars!=0)goto _TL21B;else{goto _TL21C;}_TL21C: if(effc!=0)goto _TL21B;else{goto _TL219;}
_TL21B: _T2B= e;_T2C= _T2B->loc;_T2D= 
# 1265
_tag_fat("function should have been instantiated prior to use -- probably a compiler bug",sizeof(char),79U);_T2E= _tag_fat(0U,sizeof(void*),0);
# 1263
Cyc_Warn_err(_T2C,_T2D,_T2E);goto _TL21A;_TL219: _TL21A: {
# 1266
struct Cyc_List_List*args_info=orig_args_info;
# 1269
if(topt==0)goto _TL21D;_T2F= res_typ;_T30= topt;_T31= *_T30;
Cyc_Unify_unify(_T2F,_T31);goto _TL21E;_TL21D: _TL21E:
# 1272
 _TL21F: if(es!=0)goto _TL222;else{goto _TL221;}_TL222: if(args_info!=0)goto _TL220;else{goto _TL221;}
# 1274
_TL220:{long alias_coercion=0;_T32= es;_T33= _T32->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T33;_T34= args_info;_T35= _T34->hd;_T36= (struct _tuple9*)_T35;_T37= *_T36;{
void*t2=_T37.f2;_T38= ctx;_T39= te;_T3A= & t2;_T3B= e1;
Cyc_Tcexp_tcExp(_T38,_T39,_T3A,_T3B);_T3C= 
Cyc_Tcenv_curr_aquals_bounds(te);_T3D= e1;_T3E= t2;_T3F= & alias_coercion;_T40= Cyc_Tcutil_coerce_arg(_T3C,_T3D,_T3E,_T3F);if(_T40)goto _TL223;else{goto _TL225;}
_TL225:{struct _fat_ptr s0=_tag_fat("actual argument has type ",sizeof(char),26U);_T41= e1;_T42= _T41->topt;_T43= 
_check_null(_T42);{struct _fat_ptr s1=Cyc_Absynpp_typ2string(_T43);
struct _fat_ptr s2=_tag_fat(" but formal has type ",sizeof(char),22U);
struct _fat_ptr s3=Cyc_Absynpp_typ2string(t2);_T44= 
Cyc_strlen(s0);_T45= Cyc_strlen(s1);_T46= _T44 + _T45;_T47= Cyc_strlen(s2);_T48= _T46 + _T47;_T49= Cyc_strlen(s3);_T4A= _T48 + _T49;if(_T4A < 70U)goto _TL226;{struct Cyc_Warn_String_Warn_Warg_struct _T1B4;_T1B4.tag= 0;
_T1B4.f1= s0;_T4B= _T1B4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B4=_T4B;{struct Cyc_Warn_String_Warn_Warg_struct _T1B5;_T1B5.tag= 0;({__typeof__(_tag_fat("\n\t",sizeof(char),3U))_T1B6=_tag_fat("\n\t",sizeof(char),3U);_T1B5.f1= _T1B6;});_T4C= _T1B5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B5=_T4C;{struct Cyc_Warn_String_Warn_Warg_struct _T1B6;_T1B6.tag= 0;_T1B6.f1= s1;_T4D= _T1B6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B6=_T4D;{struct Cyc_Warn_String_Warn_Warg_struct _T1B7;_T1B7.tag= 0;({__typeof__(_tag_fat("\n",sizeof(char),2U))_T1B8=_tag_fat("\n",sizeof(char),2U);_T1B7.f1= _T1B8;});_T4E= _T1B7;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B7=_T4E;{struct Cyc_Warn_String_Warn_Warg_struct _T1B8;_T1B8.tag= 0;_T1B8.f1= s2;_T4F= _T1B8;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B8=_T4F;{struct Cyc_Warn_String_Warn_Warg_struct _T1B9;_T1B9.tag= 0;({__typeof__(_tag_fat("\n\t",sizeof(char),3U))_T1BA=_tag_fat("\n\t",sizeof(char),3U);_T1B9.f1= _T1BA;});_T50= _T1B9;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B9=_T50;{struct Cyc_Warn_String_Warn_Warg_struct _T1BA;_T1BA.tag= 0;_T1BA.f1= s3;_T51= _T1BA;}{struct Cyc_Warn_String_Warn_Warg_struct _T1BA=_T51;void*_T1BB[7];_T1BB[0]= & _T1B4;_T1BB[1]= & _T1B5;_T1BB[2]= & _T1B6;_T1BB[3]= & _T1B7;_T1BB[4]= & _T1B8;_T1BB[5]= & _T1B9;_T1BB[6]= & _T1BA;_T52= e1;_T53= _T52->loc;_T54= _tag_fat(_T1BB,sizeof(void*),7);Cyc_Warn_err2(_T53,_T54);}}}}}}}goto _TL227;
# 1286
_TL226:{struct Cyc_Warn_String_Warn_Warg_struct _T1B4;_T1B4.tag= 0;_T1B4.f1= s0;_T55= _T1B4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B4=_T55;{struct Cyc_Warn_String_Warn_Warg_struct _T1B5;_T1B5.tag= 0;_T1B5.f1= s1;_T56= _T1B5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B5=_T56;{struct Cyc_Warn_String_Warn_Warg_struct _T1B6;_T1B6.tag= 0;_T1B6.f1= s2;_T57= _T1B6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B6=_T57;{struct Cyc_Warn_String_Warn_Warg_struct _T1B7;_T1B7.tag= 0;_T1B7.f1= s3;_T58= _T1B7;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B7=_T58;void*_T1B8[4];_T1B8[0]= & _T1B4;_T1B8[1]= & _T1B5;_T1B8[2]= & _T1B6;_T1B8[3]= & _T1B7;_T59= e1;_T5A= _T59->loc;_T5B= _tag_fat(_T1B8,sizeof(void*),4);Cyc_Warn_err2(_T5A,_T5B);}}}}_TL227: _T5C= e1;_T5D= _T5C->topt;_T5E= 
_check_null(_T5D);_T5F= t2;Cyc_Unify_unify(_T5E,_T5F);
Cyc_Unify_explain_failure();}}goto _TL224;_TL223: _TL224: _T60= alias_coercion;
# 1291
if(!_T60)goto _TL228;_T61= alias_arg_exps;{struct Cyc_List_List*_T1B4=_cycalloc(sizeof(struct Cyc_List_List));_T63= arg_cnt;
_T1B4->hd= (void*)_T63;_T64= alias_arg_exps;_T1B4->tl= *_T64;_T62= (struct Cyc_List_List*)_T1B4;}*_T61= _T62;goto _TL229;_TL228: _TL229: _T65= e1;_T66= _T65->loc;_T67= 
Cyc_Tcenv_curr_aquals_bounds(te);_T68= t2;_T69= e1;Cyc_Tcexp_check_consume(_T66,_T67,_T68,_T69);_T6A= es;
es= _T6A->tl;_T6B= args_info;
args_info= _T6B->tl;
arg_cnt= arg_cnt + 1;}}}goto _TL21F;_TL221: {
# 1301
volatile long args_already_checked=0;{
struct Cyc_List_List*a=atts;_TL22D: if(a!=0)goto _TL22B;else{goto _TL22C;}
_TL22B: _T6C= a;{void*_T1B4=_T6C->hd;int _T1B5;int _T1B6;enum Cyc_Absyn_Format_Type _T1B7;_T6D= (int*)_T1B4;_T6E= *_T6D;if(_T6E!=20)goto _TL22E;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T1B8=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T1B4;_T1B7= _T1B8->f1;_T1B6= _T1B8->f2;_T1B5= _T1B8->f3;}{enum Cyc_Absyn_Format_Type ft=_T1B7;int fmt_arg_pos=_T1B6;int arg_start_pos=_T1B5;{struct _handler_cons _T1B8;_T6F= & _T1B8;_push_handler(_T6F);{int _T1B9=0;_T70= setjmp(_T1B8.handler);if(!_T70)goto _TL230;_T1B9= 1;goto _TL231;_TL230: _TL231: if(_T1B9)goto _TL232;else{goto _TL234;}_TL234: _T71= args;_T72= fmt_arg_pos - 1;_T73= Cyc_List_nth(_T71,_T72);{
# 1307
struct Cyc_Absyn_Exp*fmt_arg=(struct Cyc_Absyn_Exp*)_T73;
# 1309
struct Cyc_Core_Opt*fmt_args;
if(arg_start_pos!=0)goto _TL235;
fmt_args= 0;goto _TL236;
# 1313
_TL235:{struct Cyc_Core_Opt*_T1BA=_cycalloc(sizeof(struct Cyc_Core_Opt));_T75= args;_T76= arg_start_pos - 1;({__typeof__(Cyc_List_nth_tail(_T75,_T76))_T1BB=Cyc_List_nth_tail(_T75,_T76);_T1BA->v= _T1BB;});_T74= (struct Cyc_Core_Opt*)_T1BA;}fmt_args= _T74;_TL236:
 args_already_checked= 1;_T77= ft;_T78= (int)_T77;switch(_T78){case Cyc_Absyn_Printf_ft: _T79= ctx;_T7A= te;_T7B= fmt_arg;_T7C= fmt_args;_T7D= arg_start_pos - 1;_T7E= alias_arg_exps;_T7F= c_vararg;_T80= & Cyc_Formatstr_get_format_types__fn;
# 1317
Cyc_Tcexp_check_format_args(_T79,_T7A,_T7B,_T7C,_T7D,_T7E,_T7F,_T80);goto _LLF;case Cyc_Absyn_Scanf_ft: goto _LL15;default: _LL15: _T81= ctx;_T82= te;_T83= fmt_arg;_T84= fmt_args;_T85= arg_start_pos - 1;_T86= alias_arg_exps;_T87= c_vararg;_T88= & Cyc_Formatstr_get_scanf_types__fn;
# 1322
Cyc_Tcexp_check_format_args(_T81,_T82,_T83,_T84,_T85,_T86,_T87,_T88);goto _LLF;}_LLF:;}_pop_handler();goto _TL233;_TL232: _T89= Cyc_Core_get_exn_thrown();{void*_T1BA=(void*)_T89;void*_T1BB;_T8A= (struct Cyc_List_Nth_exn_struct*)_T1BA;_T8B= _T8A->tag;_T8C= Cyc_List_Nth;if(_T8B!=_T8C)goto _TL238;{struct Cyc_Warn_String_Warn_Warg_struct _T1BC;_T1BC.tag= 0;
# 1328
({__typeof__(_tag_fat("bad format arguments",sizeof(char),21U))_T1BD=_tag_fat("bad format arguments",sizeof(char),21U);_T1BC.f1= _T1BD;});_T8D= _T1BC;}{struct Cyc_Warn_String_Warn_Warg_struct _T1BC=_T8D;void*_T1BD[1];_T1BD[0]= & _T1BC;_T8E= loc;_T8F= _tag_fat(_T1BD,sizeof(void*),1);Cyc_Warn_err2(_T8E,_T8F);}goto _LL16;_TL238: _T1BB= _T1BA;{void*exn=_T1BB;_rethrow(exn);}_LL16:;}_TL233:;}}goto _LLA;}_TL22E: goto _LLA;_LLA:;}_T90= a;
# 1302
a= _T90->tl;goto _TL22D;_TL22C:;}
# 1336
if(args_info==0)goto _TL23A;{struct Cyc_Warn_String_Warn_Warg_struct _T1B4;_T1B4.tag= 0;
({__typeof__(_tag_fat("too few arguments for function ",sizeof(char),32U))_T1B5=_tag_fat("too few arguments for function ",sizeof(char),32U);_T1B4.f1= _T1B5;});_T91= _T1B4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B4=_T91;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1B5;_T1B5.tag= 4;_T1B5.f1= e;_T92= _T1B5;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1B5=_T92;void*_T1B6[2];_T1B6[0]= & _T1B4;_T1B6[1]= & _T1B5;_T93= loc;_T94= _tag_fat(_T1B6,sizeof(void*),2);Cyc_Warn_err2(_T93,_T94);}}goto _TL23B;
# 1339
_TL23A: if(es!=0)goto _TL23E;else{goto _TL240;}_TL240: _T95= c_vararg;if(_T95)goto _TL23E;else{goto _TL23F;}_TL23F: if(cyc_vararg!=0)goto _TL23E;else{goto _TL23C;}
_TL23E: _T96= c_vararg;if(!_T96)goto _TL241;
_TL246: if(es!=0)goto _TL244;else{goto _TL245;}
_TL244: _T97= ctx;_T98= te;_T99= es;_T9A= _T99->hd;_T9B= (struct Cyc_Absyn_Exp*)_T9A;Cyc_Tcexp_tcExp(_T97,_T98,0,_T9B);_T9C= es;
# 1341
es= _T9C->tl;goto _TL246;_TL245: goto _TL242;
# 1343
_TL241: if(cyc_vararg!=0)goto _TL247;{struct Cyc_Warn_String_Warn_Warg_struct _T1B4;_T1B4.tag= 0;
({__typeof__(_tag_fat("too many arguments for function ",sizeof(char),33U))_T1B5=_tag_fat("too many arguments for function ",sizeof(char),33U);_T1B4.f1= _T1B5;});_T9D= _T1B4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B4=_T9D;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1B5;_T1B5.tag= 4;_T1B5.f1= e;_T9E= _T1B5;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1B5=_T9E;void*_T1B6[2];_T1B6[0]= & _T1B4;_T1B6[1]= & _T1B5;_T9F= loc;_TA0= _tag_fat(_T1B6,sizeof(void*),2);Cyc_Warn_err2(_T9F,_TA0);}}goto _TL248;
# 1346
_TL247: _TA1= cyc_vararg;{struct Cyc_Absyn_VarargInfo _T1B4=*_TA1;long _T1B5;void*_T1B6;_T1B6= _T1B4.type;_T1B5= _T1B4.inject;{void*vt=_T1B6;long inject=_T1B5;
struct Cyc_Absyn_VarargCallInfo*vci;vci= _cycalloc(sizeof(struct Cyc_Absyn_VarargCallInfo));_TA2= vci;_TA2->num_varargs= 0;_TA3= vci;_TA3->injectors= 0;_TA4= vci;_TA4->vai= cyc_vararg;_TA5= vararg_call_info;
*_TA5= vci;_TA6= inject;
# 1350
if(_TA6)goto _TL249;else{goto _TL24B;}
# 1352
_TL24B: _TL24F: if(es!=0)goto _TL24D;else{goto _TL24E;}
_TL24D:{long alias_coercion=0;_TA7= es;_TA8= _TA7->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TA8;_TA9= vci;
_TA9->num_varargs= _TA9->num_varargs + 1;{
# 1357
void*expected=vt;_TAA= ctx;_TAB= te;_TAC= & expected;_TAD= e1;
Cyc_Tcexp_tcExp(_TAA,_TAB,_TAC,_TAD);_TAE= 
Cyc_Tcenv_curr_aquals_bounds(te);_TAF= e1;_TB0= vt;_TB1= & alias_coercion;_TB2= Cyc_Tcutil_coerce_arg(_TAE,_TAF,_TB0,_TB1);if(_TB2)goto _TL250;else{goto _TL252;}
_TL252:{struct Cyc_Warn_String_Warn_Warg_struct _T1B7;_T1B7.tag= 0;({__typeof__(_tag_fat("vararg requires type ",sizeof(char),22U))_T1B8=_tag_fat("vararg requires type ",sizeof(char),22U);_T1B7.f1= _T1B8;});_TB3= _T1B7;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B7=_TB3;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B8;_T1B8.tag= 2;_T1B8.f1= vt;_TB4= _T1B8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B8=_TB4;{struct Cyc_Warn_String_Warn_Warg_struct _T1B9;_T1B9.tag= 0;({__typeof__(_tag_fat(" but argument has type ",sizeof(char),24U))_T1BA=_tag_fat(" but argument has type ",sizeof(char),24U);_T1B9.f1= _T1BA;});_TB5= _T1B9;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B9=_TB5;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1BA;_T1BA.tag= 3;_TB7= e1;
_T1BA.f1= _TB7->topt;_TB6= _T1BA;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1BA=_TB6;void*_T1BB[4];_T1BB[0]= & _T1B7;_T1BB[1]= & _T1B8;_T1BB[2]= & _T1B9;_T1BB[3]= & _T1BA;_TB8= loc;_TB9= _tag_fat(_T1BB,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_TB8,_TB9);}}}}goto _TL251;_TL250: _TL251: _TBA= alias_coercion;
if(!_TBA)goto _TL253;_TBB= alias_arg_exps;{struct Cyc_List_List*_T1B7=_cycalloc(sizeof(struct Cyc_List_List));_TBD= arg_cnt;
_T1B7->hd= (void*)_TBD;_TBE= alias_arg_exps;_T1B7->tl= *_TBE;_TBC= (struct Cyc_List_List*)_T1B7;}*_TBB= _TBC;goto _TL254;_TL253: _TL254: _TBF= e1;_TC0= _TBF->loc;_TC1= 
Cyc_Tcenv_curr_aquals_bounds(te);_TC2= vt;_TC3= e1;Cyc_Tcexp_check_consume(_TC0,_TC1,_TC2,_TC3);}}}_TC4= es;
# 1352
es= _TC4->tl;arg_cnt= arg_cnt + 1;goto _TL24F;_TL24E: goto _TL24A;
# 1369
_TL249: _TC5= Cyc_Tcutil_pointer_elt_type(vt);{void*_T1B7=Cyc_Absyn_compress(_TC5);struct Cyc_List_List*_T1B8;struct Cyc_Absyn_Datatypedecl*_T1B9;_TC6= (int*)_T1B7;_TC7= *_TC6;if(_TC7!=0)goto _TL255;_TC8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B7;_TC9= _TC8->f1;_TCA= (int*)_TC9;_TCB= *_TCA;if(_TCB!=22)goto _TL257;_TCC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B7;_TCD= _TCC->f1;_TCE= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TCD;_TCF= _TCE->f1;_TD0= _TCF.KnownDatatype;_TD1= _TD0.tag;if(_TD1!=2)goto _TL259;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1BA=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B7;_TD2= _T1BA->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T1BB=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TD2;_TD3= _T1BB->f1;_TD4= _TD3.KnownDatatype;_TD5= _TD4.val;{struct Cyc_Absyn_Datatypedecl*_T1BC=*_TD5;_T1B9= _T1BC;}}_T1B8= _T1BA->f2;}{struct Cyc_Absyn_Datatypedecl*td=_T1B9;struct Cyc_List_List*targs=_T1B8;_TD6= te;_TD7= loc;_TD8= td;_TD9= _TD8->name;_TDA= 
# 1373
Cyc_Tcenv_lookup_datatypedecl(_TD6,_TD7,_TD9);{struct Cyc_Absyn_Datatypedecl*_T1BA=*_TDA;struct Cyc_Absyn_Datatypedecl*td=_T1BA;
struct Cyc_List_List*fields=0;_TDB= td;_TDC= _TDB->fields;
if(_TDC!=0)goto _TL25B;{struct Cyc_Warn_String_Warn_Warg_struct _T1BB;_T1BB.tag= 0;
({__typeof__(_tag_fat("can't inject into abstract ",sizeof(char),28U))_T1BC=_tag_fat("can't inject into abstract ",sizeof(char),28U);_T1BB.f1= _T1BC;});_TDD= _T1BB;}{struct Cyc_Warn_String_Warn_Warg_struct _T1BB=_TDD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1BC;_T1BC.tag= 2;_T1BC.f1= vt;_TDE= _T1BC;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1BC=_TDE;void*_T1BD[2];_T1BD[0]= & _T1BB;_T1BD[1]= & _T1BC;_TDF= loc;_TE0= _tag_fat(_T1BD,sizeof(void*),2);Cyc_Warn_err2(_TDF,_TE0);}}goto _TL25C;
# 1378
_TL25B: _TE1= td;_TE2= _TE1->fields;_TE3= _TE2->v;fields= (struct Cyc_List_List*)_TE3;_TL25C: _TE4= td;_TE5= _TE4->tvs;_TE6= targs;{
# 1387
struct Cyc_List_List*inst=Cyc_List_zip(_TE5,_TE6);_TE7= td;_TE8= _TE7->tvs;_TE9= targs;{
struct Cyc_List_List*orig=Cyc_List_zip(_TE8,_TE9);_TEA= & Cyc_Absyn_tvar_cmp__fn;_TEB= & Cyc_Absyn_tvar_id__fn;{
struct Cyc_Hashtable_Table*inst_effects=
Cyc_Hashtable_create(10,_TEA,_TEB);
long empty_inst_effects=1;
struct Cyc_List_List*espos=es;
_TL260: if(es!=0)goto _TL25E;else{goto _TL25F;}
_TL25E: _TEC= vci;_TEC->num_varargs= _TEC->num_varargs + 1;_TED= es;_TEE= _TED->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TEE;_TEF= args_already_checked;
# 1397
if(_TEF)goto _TL261;else{goto _TL263;}
_TL263: Cyc_Tcexp_tcExp(ctx,te,0,e1);_TF0= e1;_TF1= _TF0->loc;_TF2= 
Cyc_Tcenv_curr_aquals_bounds(te);_TF3= e1;_TF4= _TF3->topt;_TF5= _check_null(_TF4);_TF6= e1;Cyc_Tcexp_check_consume(_TF1,_TF2,_TF5,_TF6);goto _TL262;_TL261: _TL262: {
# 1401
struct Cyc_List_List*fresh=Cyc_Tcexp_fresh_effect_evars(te,inst,orig);_TF7= ctx;_TF8= te;_TF9= e1;_TFA= 
Cyc_Tcutil_pointer_elt_type(vt);_TFB= inst;_TFC= fields;{struct Cyc_Absyn_Datatypefield*f=Cyc_Tcexp_tcInjection(_TF7,_TF8,_TF9,_TFA,_TFB,_TFC);
if(f==0)goto _TL264;_TFD= vci;_TFE= vci;_TFF= _TFE->injectors;{struct Cyc_List_List*_T1BB=_cycalloc(sizeof(struct Cyc_List_List));
_T1BB->hd= f;_T1BB->tl= 0;_T100= (struct Cyc_List_List*)_T1BB;}({__typeof__(Cyc_List_append(_TFF,_T100))_T1BB=Cyc_List_append(_TFF,_T100);_TFD->injectors= _T1BB;});goto _TL265;_TL264: _TL265:
 _TL269: if(fresh!=0)goto _TL267;else{goto _TL268;}
_TL267: _T101= fresh;_T102= _T101->hd;{struct _tuple18*_T1BB=(struct _tuple18*)_T102;void*_T1BC;struct Cyc_Absyn_Tvar*_T1BD;{struct _tuple18 _T1BE=*_T1BB;_T1BD= _T1BE.f0;_T1BC= _T1BE.f1;}{struct Cyc_Absyn_Tvar*tv=_T1BD;void*ev=_T1BC;
void*cf=Cyc_Absyn_compress(ev);_T103= cf;_T104= (int*)_T103;_T105= *_T104;if(_T105!=1)goto _TL26A;goto _LL26;_TL26A:{
# 1412
struct Cyc_List_List*volatile l=0;{struct _handler_cons _T1BE;_T106= & _T1BE;_push_handler(_T106);{int _T1BF=0;_T107= setjmp(_T1BE.handler);if(!_T107)goto _TL26C;_T1BF= 1;goto _TL26D;_TL26C: _TL26D: if(_T1BF)goto _TL26E;else{goto _TL270;}_TL270: _T108= inst_effects;_T109= tv;_T10A= (void*)_T109;_T10B= Cyc_Hashtable_lookup(_T108,_T10A);
# 1414
l= (struct Cyc_List_List*)_T10B;_pop_handler();goto _TL26F;_TL26E: _T10C= Cyc_Core_get_exn_thrown();{void*_T1C0=(void*)_T10C;void*_T1C1;_T10D= (struct Cyc_Core_Not_found_exn_struct*)_T1C0;_T10E= _T10D->tag;_T10F= Cyc_Core_Not_found;if(_T10E!=_T10F)goto _TL271;
# 1417
l= 0;goto _LL2B;_TL271: _T1C1= _T1C0;{void*exn=_T1C1;_rethrow(exn);}_LL2B:;}_TL26F:;}}_T110= inst_effects;_T111= tv;_T112= (void*)_T111;{struct Cyc_List_List*_T1BE=_cycalloc(sizeof(struct Cyc_List_List));
# 1420
_T1BE->hd= cf;_T1BE->tl= l;_T113= (struct Cyc_List_List*)_T1BE;}_T114= (void*)_T113;Cyc_Hashtable_insert(_T110,_T112,_T114);
empty_inst_effects= 0;goto _LL26;}_LL26:;}}_T115= fresh;
# 1405
fresh= _T115->tl;goto _TL269;_TL268:;}}}_T116= es;
# 1393
es= _T116->tl;goto _TL260;_TL25F: _T117= empty_inst_effects;
# 1426
if(!_T117)goto _TL273;goto _LL1E;_TL273: _T118= 
# 1428
Cyc_Tcexp_inst_with_joineff(orig,inst_effects);if(!_T118)goto _TL275;{
# 1432
struct Cyc_List_List*es=espos;_T119= vci;{
struct Cyc_List_List*prevInjectors=_T119->injectors;_T11A= 
Cyc_List_length(prevInjectors);_T11B= Cyc_List_length(es);if(_T11A==_T11B)goto _TL277;goto _LL22;_TL277:
# 1436
 _TL27C: _T11C= es;_T11D= (unsigned long long)_T11C;if(_T11D)goto _TL27D;else{goto _TL27B;}_TL27D: _T11E= prevInjectors;_T11F= (unsigned long long)_T11E;if(_T11F)goto _TL27A;else{goto _TL27B;}
_TL27A: _T120= es;_T121= _T120->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T121;_T122= ctx;_T123= te;_T124= e1;_T125= 
Cyc_Tcutil_pointer_elt_type(vt);_T126= orig;_T127= fields;{struct Cyc_Absyn_Datatypefield*f=Cyc_Tcexp_tcInjection(_T122,_T123,_T124,_T125,_T126,_T127);
if(f==0)goto _TL280;else{goto _TL281;}_TL281: _T128= f;_T129= prevInjectors;_T12A= _T129->hd;_T12B= (struct Cyc_Absyn_Datatypefield*)_T12A;if(_T128!=_T12B)goto _TL280;else{goto _TL27E;}
_TL280: goto _LL22;_TL27E:;}}_T12C= es;
# 1436
es= _T12C->tl;_T12D= prevInjectors;prevInjectors= _T12D->tl;goto _TL27C;_TL27B:;}}goto _TL276;
# 1443
_TL275: goto _LL22;_TL276: goto _LL1E;}}}}}_TL259: goto _LL21;_TL257: goto _LL21;_TL255: _LL21: _LL22:{struct Cyc_Warn_String_Warn_Warg_struct _T1BA;_T1BA.tag= 0;
# 1446
({__typeof__(_tag_fat("bad inject vararg type",sizeof(char),23U))_T1BB=_tag_fat("bad inject vararg type",sizeof(char),23U);_T1BA.f1= _T1BB;});_T12E= _T1BA;}{struct Cyc_Warn_String_Warn_Warg_struct _T1BA=_T12E;void*_T1BB[1];_T1BB[0]= & _T1BA;_T12F= loc;_T130= _tag_fat(_T1BB,sizeof(void*),1);Cyc_Warn_err2(_T12F,_T130);}goto _LL1E;_LL1E:;}_TL24A:;}}_TL248: _TL242: goto _TL23D;_TL23C: _TL23D: _TL23B:
# 1455
 Cyc_Tcexp_check_all_aqual_bounds(loc,te,qb);_T131= alias_arg_exps;_T132= *_T131;
if(_T132!=0)goto _TL282;_T133= te;_T134= loc;_T135= 
# 1465
_check_null(eff);Cyc_Tcenv_check_effect_accessible(_T133,_T134,_T135);goto _TL283;_TL282: _TL283:
# 1486
 if(chk==0)goto _TL284;{
struct Cyc_List_List*vds=0;
struct Cyc_List_List*ts=0;
struct Cyc_List_List*new_args=0;
# 1492
int i=0;{
struct Cyc_List_List*ainfo=orig_args_info;_TL289: if(ainfo!=0)goto _TL287;else{goto _TL288;}
_TL287: _T136= ainfo;_T137= _T136->hd;{struct _tuple9*_T1B4=(struct _tuple9*)_T137;void*_T1B5;struct Cyc_Absyn_Tqual _T1B6;{struct _tuple9 _T1B7=*_T1B4;_T1B6= _T1B7.f1;_T1B5= _T1B7.f2;}{struct Cyc_Absyn_Tqual tq=_T1B6;void*t=_T1B5;{struct Cyc_List_List*_T1B7=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple21*_T1B8=_cycalloc(sizeof(struct _tuple21));
_T1B8->f0= tq;_T1B8->f1= t;_T139= (struct _tuple21*)_T1B8;}_T1B7->hd= _T139;_T1B7->tl= ts;_T138= (struct Cyc_List_List*)_T1B7;}ts= _T138;{
struct _fat_ptr*ux;ux= _cycalloc(sizeof(struct _fat_ptr));_T13A= ux;{struct Cyc_Int_pa_PrintArg_struct _T1B7;_T1B7.tag= 1;_T13D= i;_T1B7.f1= (unsigned long)_T13D;_T13C= _T1B7;}{struct Cyc_Int_pa_PrintArg_struct _T1B7=_T13C;void*_T1B8[1];_T1B8[0]= & _T1B7;_T13E= _tag_fat("arg%d",sizeof(char),6U);_T13F= _tag_fat(_T1B8,sizeof(void*),1);_T13B= Cyc_aprintf(_T13E,_T13F);}*_T13A= _T13B;{
struct _tuple1*x;x= _cycalloc(sizeof(struct _tuple1));_T140= x;({__typeof__(Cyc_Absyn_Loc_n())_T1B7=Cyc_Absyn_Loc_n();_T140->f0= _T1B7;});_T141= x;_T141->f1= ux;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(loc,x,t,0,0);{struct Cyc_List_List*_T1B7=_cycalloc(sizeof(struct Cyc_List_List));
_T1B7->hd= vd;_T1B7->tl= vds;_T142= (struct Cyc_List_List*)_T1B7;}vds= _T142;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T1B7=_cycalloc(sizeof(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct));_T1B7->tag= 5;
_T1B7->f1= vd;_T143= (struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T1B7;}_T144= (void*)_T143;_T145= loc;{struct Cyc_Absyn_Exp*new_arg=Cyc_Absyn_varb_exp(_T144,_T145);_T146= new_arg;
_T146->topt= t;{struct Cyc_List_List*_T1B7=_cycalloc(sizeof(struct Cyc_List_List));
_T1B7->hd= new_arg;_T1B7->tl= new_args;_T147= (struct Cyc_List_List*)_T1B7;}new_args= _T147;}}}}}}_T148= ainfo;
# 1493
ainfo= _T148->tl;i= i + 1;goto _TL289;_TL288:;}
# 1504
new_args= Cyc_List_imp_rev(new_args);
ts= Cyc_List_imp_rev(ts);
vds= Cyc_List_imp_rev(vds);{
# 1508
struct Cyc_List_List*ps=0;{
struct Cyc_List_List*vs=vds;_TL28D: if(vs!=0)goto _TL28B;else{goto _TL28C;}
_TL28B:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1B4=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T1B4->tag= 1;_T14A= vs;_T14B= _T14A->hd;_T1B4->f1= (struct Cyc_Absyn_Vardecl*)_T14B;_T14C= & Cyc_Absyn_Wild_p_val;_T14D= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T14C;_T14E= (void*)_T14D;_T14F= loc;({__typeof__(Cyc_Absyn_new_pat(_T14E,_T14F))_T1B5=Cyc_Absyn_new_pat(_T14E,_T14F);_T1B4->f2= _T1B5;});_T149= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T1B4;}_T150= (void*)_T149;_T151= loc;{struct Cyc_Absyn_Pat*p=Cyc_Absyn_new_pat(_T150,_T151);_T152= p;_T153= vs;_T154= _T153->hd;_T155= (struct Cyc_Absyn_Vardecl*)_T154;
_T152->topt= _T155->type;{struct Cyc_List_List*_T1B4=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T1B5=_cycalloc(sizeof(struct _tuple22));
_T1B5->f0= 0;_T1B5->f1= p;_T157= (struct _tuple22*)_T1B5;}_T1B4->hd= _T157;_T1B4->tl= ps;_T156= (struct Cyc_List_List*)_T1B4;}ps= _T156;}_T158= vs;
# 1509
vs= _T158->tl;goto _TL28D;_TL28C:;}
# 1514
ps= Cyc_List_imp_rev(ps);{
void*tup_type=Cyc_Absyn_tuple_type(ts);{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T1B4=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T1B4->tag= 6;
_T1B4->f1= tup_type;_T1B4->f2= 1;_T1B4->f3= 0;_T1B4->f4= ps;_T1B4->f5= 0;_T159= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T1B4;}_T15A= (void*)_T159;_T15B= loc;{struct Cyc_Absyn_Pat*tup_pat=Cyc_Absyn_new_pat(_T15A,_T15B);_T15C= tup_pat;
_T15C->topt= tup_type;{
struct Cyc_Absyn_Exp*tup_exp=Cyc_Absyn_tuple_exp(args,loc);_T15D= tup_exp;
_T15D->topt= tup_type;{
struct Cyc_Absyn_Exp*subst_chk=Cyc_Tcutil_deep_copy_exp(1,chk);
# 1522
struct Cyc_List_List*subst=0;{
struct Cyc_List_List*es=new_args;_TL291: if(arg_vardecls!=0)goto _TL28F;else{goto _TL290;}
# 1525
_TL28F:{struct Cyc_List_List*_T1B4=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T1B5=_cycalloc(sizeof(struct _tuple23));_T160= arg_vardecls;_T161= _T160->hd;_T1B5->f0= (struct Cyc_Absyn_Vardecl*)_T161;_T162= _check_null(es);_T163= _T162->hd;_T1B5->f1= (struct Cyc_Absyn_Exp*)_T163;_T15F= (struct _tuple23*)_T1B5;}_T1B4->hd= _T15F;_T1B4->tl= subst;_T15E= (struct Cyc_List_List*)_T1B4;}subst= _T15E;_T164= arg_vardecls;
# 1524
arg_vardecls= _T164->tl;_T165= es;es= _T165->tl;goto _TL291;_TL290:;}
# 1527
Cyc_Tcutil_substitute_vars(subst,subst_chk);{
struct Cyc_Absyn_Exp*asrt=Cyc_Absyn_assert_exp(subst_chk,0,loc);_T166= asrt;
_T166->topt= Cyc_Absyn_sint_type;{
struct Cyc_Absyn_Exp*fncall=Cyc_Absyn_fncall_exp(e,new_args,loc);_T167= fncall;
_T167->topt= res_typ;_T168= loc;{struct _tuple1*_T1B4=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T1B5=Cyc_Absyn_Loc_n();_T1B4->f0= _T1B5;});{struct _fat_ptr*_T1B5=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("temp",sizeof(char),5U))_T1B6=_tag_fat("temp",sizeof(char),5U);*_T1B5= _T1B6;});_T16A= (struct _fat_ptr*)_T1B5;}_T1B4->f1= _T16A;_T169= (struct _tuple1*)_T1B4;}_T16B= tup_type;_T16C= tup_exp;{struct Cyc_Absyn_Vardecl*tempvd=Cyc_Absyn_new_vardecl(_T168,_T169,_T16B,_T16C,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1B4=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T1B4->tag= 4;
_T1B4->f1= tempvd;_T16D= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T1B4;}_T16E= (void*)_T16D;_T16F= loc;{struct Cyc_Absyn_Exp*tempexp=Cyc_Absyn_varb_exp(_T16E,_T16F);_T170= tempexp;
_T170->topt= tup_type;_T171= ctx;_T172= te;_T173= tup_pat;_T174= & tup_type;{
struct Cyc_Tcpat_TcPatResult pat_res=Cyc_Tcpat_tcPat(_T171,_T172,_T173,_T174,0);
void*dp=0;_T175= loc;_T176= te;_T177= tup_pat;_T178= & dp;
Cyc_Tcpat_check_let_pat_exhaustive(_T175,_T176,_T177,_T178);{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1B4=_cycalloc(sizeof(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct));_T1B4->tag= 2;
_T1B4->f1= tup_pat;{struct Cyc_Core_Opt*_T1B5=_cycalloc(sizeof(struct Cyc_Core_Opt));_T17B= pat_res;_T1B5->v= _T17B.patvars;_T17A= (struct Cyc_Core_Opt*)_T1B5;}_T1B4->f2= _T17A;_T1B4->f3= tempexp;_T1B4->f4= dp;_T179= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1B4;}{void*rd=(void*)_T179;_T17C= 
Cyc_Absyn_new_decl(rd,loc);_T17D= 
Cyc_Absyn_exp_stmt(asrt,loc);_T17E= Cyc_Absyn_exp_stmt(fncall,loc);_T17F= loc;_T180= Cyc_Absyn_seq_stmt(_T17D,_T17E,_T17F);_T181= loc;{
# 1539
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_decl_stmt(_T17C,_T180,_T181);{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1B4=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T1B4->tag= 0;
# 1541
_T1B4->f1= tempvd;_T182= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1B4;}_T183= (void*)_T182;_T184= loc;_T185= Cyc_Absyn_new_decl(_T183,_T184);_T186= s;_T187= loc;s= Cyc_Absyn_decl_stmt(_T185,_T186,_T187);_T188= call;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1B4=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T1B4->tag= 36;
_T1B4->f1= s;_T189= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1B4;}_T188->r= (void*)_T189;}}}}}}}}}}}}}goto _TL285;_TL284: _TL285: _T18A= res_typ;
# 1544
return _T18A;}}}_TL217:{struct Cyc_Warn_String_Warn_Warg_struct _T1B4;_T1B4.tag= 0;
# 1546
({__typeof__(_tag_fat("expected pointer to function but found ",sizeof(char),40U))_T1B5=_tag_fat("expected pointer to function but found ",sizeof(char),40U);_T1B4.f1= _T1B5;});_T18C= _T1B4;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B4=_T18C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B5;_T1B5.tag= 2;_T1B5.f1= t;_T18D= _T1B5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B5=_T18D;void*_T1B6[2];_T1B6[0]= & _T1B4;_T1B6[1]= & _T1B5;_T18E= te;_T18F= loc;_T190= topt;_T191= _tag_fat(_T1B6,sizeof(void*),2);_T18B= Cyc_Tcexp_expr_err(_T18E,_T18F,_T190,_T191);}}return _T18B;;}}goto _TL216;_TL215:{struct Cyc_Warn_String_Warn_Warg_struct _T1A0;_T1A0.tag= 0;
# 1549
({__typeof__(_tag_fat("expected pointer to function but found ",sizeof(char),40U))_T1A1=_tag_fat("expected pointer to function but found ",sizeof(char),40U);_T1A0.f1= _T1A1;});_T193= _T1A0;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A0=_T193;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A1;_T1A1.tag= 2;_T1A1.f1= t;_T194= _T1A1;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A1=_T194;void*_T1A2[2];_T1A2[0]= & _T1A0;_T1A2[1]= & _T1A1;_T195= te;_T196= loc;_T197= topt;_T198= _tag_fat(_T1A2,sizeof(void*),2);_T192= Cyc_Tcexp_expr_err(_T195,_T196,_T197,_T198);}}return _T192;_TL216:;}}}
# 1553
static void*Cyc_Tcexp_tcThrow(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;void**_T2;struct Cyc_Absyn_Exp*_T3;unsigned _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;enum Cyc_Absyn_Coercion _T9;int _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TE;struct Cyc_Absyn_Exp*_TF;unsigned _T10;struct _fat_ptr _T11;void**_T12;void*_T13;struct Cyc_Core_Opt*_T14;void*_T15;
long bogus=0;
void*exception_type=Cyc_Absyn_exn_type();_T0= ctx;_T1= te;_T2= & exception_type;_T3= e;
Cyc_Tcexp_tcExp(_T0,_T1,_T2,_T3);_T4= loc;_T5= e;_T6= _T5->topt;_T7= 
# 1558
_check_null(_T6);_T8= exception_type;_T9= Cyc_Subtype_coercible(_T4,_T7,_T8);_TA= (int)_T9;if(_TA!=0)goto _TL292;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
({__typeof__(_tag_fat("expected ",sizeof(char),10U))_T17=_tag_fat("expected ",sizeof(char),10U);_T16.f1= _T17;});_TB= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T17;_T17.tag= 2;_T17.f1= exception_type;_TC= _T17;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T17=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T19=_tag_fat(" but found ",sizeof(char),12U);_T18.f1= _T19;});_TD= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TD;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19;_T19.tag= 3;_TF= e;_T19.f1= _TF->topt;_TE= _T19;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T19=_TE;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_T10= loc;_T11= _tag_fat(_T1A,sizeof(void*),4);Cyc_Warn_err2(_T10,_T11);}}}}goto _TL293;_TL292: _TL293:
 if(topt==0)goto _TL294;_T12= topt;_T13= *_T12;
return _T13;_TL294: _T14= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T15= Cyc_Absyn_wildtyp(_T14);return _T15;}
# 1565
static void*Cyc_Tcexp_doInstantiate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*ts){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;int*_TA;int _TB;struct Cyc_Absyn_FnInfo _TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Tvar*_TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Tc_TcContext*_T12;unsigned _T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_List_List*_T17;void*_T18;unsigned _T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct _tuple18*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Tcenv_Tenv*_T25;unsigned _T26;void**_T27;struct _fat_ptr _T28;struct _RegionHandle*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_List_List*_T2C;struct Cyc_Tcenv_Tenv*_T2D;unsigned _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T32;void*_T33;struct Cyc_Absyn_PtrInfo _T34;void*_T35;void*_T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct Cyc_Tcenv_Tenv*_T39;unsigned _T3A;void**_T3B;struct _fat_ptr _T3C;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);{struct Cyc_Absyn_PtrAtts _T3D;struct Cyc_Absyn_Tqual _T3E;void*_T3F;_T3= t1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=4)goto _TL296;_T6= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T40->f1;_T3F= _T7.elt_type;_T8= _T40->f1;_T3E= _T8.elt_tq;_T9= _T40->f1;_T3D= _T9.ptr_atts;}{void*t=_T3F;struct Cyc_Absyn_Tqual tq=_T3E;struct Cyc_Absyn_PtrAtts atts=_T3D;{
# 1569
void*_T40=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T41;_TA= (int*)_T40;_TB= *_TA;if(_TB!=6)goto _TL298;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T42=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T40;_T41= _T42->f1;}{struct Cyc_Absyn_FnInfo info=_T41;_TC= info;{
# 1571
struct Cyc_List_List*tvars=_TC.tvars;
struct Cyc_List_List*instantiation=0;
# 1574
_TL29D: if(ts!=0)goto _TL29E;else{goto _TL29C;}_TL29E: if(tvars!=0)goto _TL29B;else{goto _TL29C;}
_TL29B: _TD= tvars;_TE= _TD->hd;_TF= (struct Cyc_Absyn_Tvar*)_TE;_T10= & Cyc_Kinds_bk;_T11= (struct Cyc_Absyn_Kind*)_T10;{struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_TF,_T11);_T12= ctx;_T13= loc;_T14= te;_T15= 
Cyc_Tcenv_lookup_type_vars(te);_T16= k;_T17= ts;_T18= _T17->hd;Cyc_Tctyp_check_type(_T12,_T13,_T14,_T15,_T16,1,1,_T18);_T19= loc;_T1A= ts;_T1B= _T1A->hd;
Cyc_Tcutil_check_no_qual(_T19,_T1B);{struct Cyc_List_List*_T42=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T43=_cycalloc(sizeof(struct _tuple18));_T1E= tvars;_T1F= _T1E->hd;
_T43->f0= (struct Cyc_Absyn_Tvar*)_T1F;_T20= ts;_T43->f1= _T20->hd;_T1D= (struct _tuple18*)_T43;}_T42->hd= _T1D;_T42->tl= instantiation;_T1C= (struct Cyc_List_List*)_T42;}instantiation= _T1C;}_T21= ts;
# 1574
ts= _T21->tl;_T22= tvars;tvars= _T22->tl;goto _TL29D;_TL29C:
# 1580
 info.tvars= tvars;
if(ts==0)goto _TL29F;{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;
({__typeof__(_tag_fat("too many type variables in instantiation",sizeof(char),41U))_T43=_tag_fat("too many type variables in instantiation",sizeof(char),41U);_T42.f1= _T43;});_T24= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_T24;void*_T43[1];_T43[0]= & _T42;_T25= te;_T26= loc;_T27= topt;_T28= _tag_fat(_T43,sizeof(void*),1);_T23= Cyc_Tcexp_expr_err(_T25,_T26,_T27,_T28);}return _T23;_TL29F:
# 1586
 if(tvars!=0)goto _TL2A1;_T29= Cyc_Core_heap_region;_T2A= instantiation;_T2B= info;_T2C= _T2B.effconstr;
# 1589
({__typeof__(Cyc_Tcutil_rsubst_effconstr(_T29,_T2A,_T2C))_T42=Cyc_Tcutil_rsubst_effconstr(_T29,_T2A,_T2C);info.effconstr= _T42;});_T2D= te;_T2E= loc;_T2F= info;_T30= _T2F.effconstr;
Cyc_Tcenv_check_effect_constraints(_T2D,_T2E,_T30);
info.effconstr= 0;goto _TL2A2;_TL2A1: _TL2A2: _T31= instantiation;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T42=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T42->tag= 6;
# 1593
_T42->f1= info;_T32= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T42;}_T33= (void*)_T32;{void*new_fn_typ=Cyc_Tcutil_substitute(_T31,_T33);{struct Cyc_Absyn_PtrInfo _T42;
_T42.elt_type= new_fn_typ;_T42.elt_tq= tq;_T42.ptr_atts= atts;_T34= _T42;}_T35= Cyc_Absyn_pointer_type(_T34);return _T35;}}}_TL298: goto _LL5;_LL5:;}goto _LL0;}_TL296: goto _LL0;_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T3D;_T3D.tag= 0;
# 1602
({__typeof__(_tag_fat("expecting polymorphic type but found ",sizeof(char),38U))_T3E=_tag_fat("expecting polymorphic type but found ",sizeof(char),38U);_T3D.f1= _T3E;});_T37= _T3D;}{struct Cyc_Warn_String_Warn_Warg_struct _T3D=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;_T3E.tag= 2;_T3E.f1= t1;_T38= _T3E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3E=_T38;void*_T3F[2];_T3F[0]= & _T3D;_T3F[1]= & _T3E;_T39= te;_T3A= loc;_T3B= topt;_T3C= _tag_fat(_T3F,sizeof(void*),2);_T36= Cyc_Tcexp_expr_err(_T39,_T3A,_T3B,_T3C);}}return _T36;}}
# 1606
static void*Cyc_Tcexp_tcInstantiate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*ts){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;void*_T4;
Cyc_Tcexp_tcExpNoInst(ctx,te,0,e);_T0= e;_T1= e;_T2= _T1->topt;_T3= 
# 1609
_check_null(_T2);({__typeof__(Cyc_Absyn_pointer_expand(_T3,0))_T5=Cyc_Absyn_pointer_expand(_T3,0);_T0->topt= _T5;});_T4= 
Cyc_Tcexp_doInstantiate(ctx,te,loc,topt,e,ts);return _T4;}
# 1614
static void*Cyc_Tcexp_tcCast(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*t,struct Cyc_Absyn_Exp*e,enum Cyc_Absyn_Coercion*c){struct Cyc_Tc_TcContext*_T0;unsigned _T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Kind*_T4;long _T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_Absyn_Kind*_T7;void*_T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Tcenv_Tenv*_TA;void**_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;enum Cyc_Absyn_Coercion _TF;int _T10;void*_T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Typ_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;struct Cyc_Tcenv_Tenv*_T16;unsigned _T17;void**_T18;struct _fat_ptr _T19;void*_T1A;enum Cyc_Absyn_Coercion*_T1B;struct _tuple0 _T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;int*_T1F;int _T20;void*_T21;int*_T22;int _T23;void*_T24;struct Cyc_Absyn_MallocInfo _T25;void*_T26;struct Cyc_Absyn_PtrInfo _T27;struct Cyc_Absyn_PtrAtts _T28;struct Cyc_Absyn_PtrInfo _T29;struct Cyc_Absyn_PtrAtts _T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrAtts _T2C;struct Cyc_Absyn_PtrInfo _T2D;struct Cyc_Absyn_PtrAtts _T2E;long _T2F;long _T30;long _T31;long _T32;long _T33;void*_T34;void*_T35;struct _tuple14 _T36;unsigned _T37;unsigned _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;unsigned _T3B;void*_T3C;void*_T3D;void*_T3E;void*_T3F;long _T40;struct Cyc_Warn_String_Warn_Warg_struct _T41;struct Cyc_Warn_Typ_Warn_Warg_struct _T42;unsigned _T43;struct _fat_ptr _T44;void*_T45;_T0= ctx;_T1= loc;_T2= te;_T3= 
Cyc_Tcenv_lookup_type_vars(te);_T5= Cyc_Tcenv_abstract_val_ok(te);if(!_T5)goto _TL2A3;_T6= & Cyc_Kinds_ak;_T4= (struct Cyc_Absyn_Kind*)_T6;goto _TL2A4;_TL2A3: _T7= & Cyc_Kinds_mk;_T4= (struct Cyc_Absyn_Kind*)_T7;_TL2A4: _T8= t;Cyc_Tctyp_check_type(_T0,_T1,_T2,_T3,_T4,1,0,_T8);
# 1617
Cyc_Tcutil_check_no_qual(loc,t);_T9= ctx;_TA= te;_TB= & t;_TC= e;
Cyc_Tcexp_tcExp(_T9,_TA,_TB,_TC);_TD= e;_TE= _TD->topt;{
void*t2=_check_null(_TE);
enum Cyc_Absyn_Coercion cc=Cyc_Subtype_coercible(loc,t2,t);_TF= cc;_T10= (int)_TF;
if(_T10!=0)goto _TL2A5;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;
({__typeof__(_tag_fat("cannot cast ",sizeof(char),13U))_T47=_tag_fat("cannot cast ",sizeof(char),13U);_T46.f1= _T47;});_T12= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T12;{struct Cyc_Warn_Typ_Warn_Warg_struct _T47;_T47.tag= 2;_T47.f1= t2;_T13= _T47;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T47=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T49=_tag_fat(" to ",sizeof(char),5U);_T48.f1= _T49;});_T14= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T49;_T49.tag= 2;_T49.f1= t;_T15= _T49;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T49=_T15;void*_T4A[4];_T4A[0]= & _T46;_T4A[1]= & _T47;_T4A[2]= & _T48;_T4A[3]= & _T49;_T16= te;_T17= loc;_T18= & t;_T19= _tag_fat(_T4A,sizeof(void*),4);_T11= Cyc_Tcexp_expr_err(_T16,_T17,_T18,_T19);}}}}{void*result=_T11;_T1A= result;
return _T1A;}_TL2A5: _T1B= 
# 1625
_check_null(c);*_T1B= cc;{struct _tuple0 _T46;_T1D= e;
# 1630
_T46.f0= _T1D->r;({__typeof__(Cyc_Absyn_compress(t))_T47=Cyc_Absyn_compress(t);_T46.f1= _T47;});_T1C= _T46;}{struct _tuple0 _T46=_T1C;void*_T47;void*_T48;void*_T49;void*_T4A;long _T4B;_T1E= _T46.f0;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=33)goto _TL2A7;_T21= _T46.f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=4)goto _TL2A9;_T24= _T46.f0;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T4C=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T24;_T25= _T4C->f1;_T4B= _T25.fat_result;}_T26= _T46.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T26;_T27= _T4C->f1;_T28= _T27.ptr_atts;_T4A= _T28.nullable;_T29= _T4C->f1;_T2A= _T29.ptr_atts;_T49= _T2A.bounds;_T2B= _T4C->f1;_T2C= _T2B.ptr_atts;_T48= _T2C.zero_term;_T2D= _T4C->f1;_T2E= _T2D.ptr_atts;_T47= _T2E.autoreleased;}{long fat_result=_T4B;void*nbl=_T4A;void*bds=_T49;void*zt=_T48;void*rel=_T47;_T2F= fat_result;
# 1641
if(!_T2F)goto _TL2AB;_T30= Cyc_Tcutil_force_type2bool(0,zt);if(_T30)goto _TL2AB;else{goto _TL2AD;}_TL2AD: _T31= Cyc_Tcutil_force_type2bool(0,nbl);if(!_T31)goto _TL2AB;_T32= 
Cyc_Tcutil_force_type2bool(0,rel);
# 1641
if(_T32)goto _TL2AB;else{goto _TL2AE;}
# 1643
_TL2AE: _T33= Cyc_Tcutil_is_cvar_type(bds);if(_T33)goto _TL2AF;else{goto _TL2B1;}
_TL2B1: _T34= Cyc_Absyn_bounds_one();_T35= bds;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T34,_T35);
if(eopt==0)goto _TL2B2;_T36= 
# 1647
Cyc_Evexp_eval_const_uint_exp(eopt);_T37= _T36.f0;if(_T37!=1U)goto _TL2B4;_T38= loc;_T39= 
# 1650
_tag_fat("cast from ? pointer to * pointer will lose size information",sizeof(char),60U);_T3A= _tag_fat(0U,sizeof(void*),0);
# 1648
Cyc_Warn_warn(_T38,_T39,_T3A);goto _TL2B5;_TL2B4: _TL2B5: goto _TL2B3;_TL2B2: _TL2B3:;}goto _TL2B0;
# 1654
_TL2AF: _T3B= loc;_T3C= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(bds);_T3D= _check_null(_T3C);_T3E= 
Cyc_Absyn_fatconst();_T3F= 
# 1655
Cyc_BansheeIf_equality_constraint(_T3D,_T3E);_T40= 
# 1654
Cyc_BansheeIf_add_constraint(_T3B,_T3F);if(_T40)goto _TL2B6;else{goto _TL2B8;}
# 1657
_TL2B8:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("Unable to constrain pointer bound",sizeof(char),34U))_T4D=_tag_fat("Unable to constrain pointer bound",sizeof(char),34U);_T4C.f1= _T4D;});_T41= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T41;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4D;_T4D.tag= 2;_T4D.f1= t;_T42= _T4D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4D=_T42;void*_T4E[2];_T4E[0]= & _T4C;_T4E[1]= & _T4D;_T43= loc;_T44= _tag_fat(_T4E,sizeof(void*),2);Cyc_Warn_err2(_T43,_T44);}}goto _TL2B7;_TL2B6: _TL2B7: _TL2B0: goto _TL2AC;_TL2AB: _TL2AC: goto _LL4;}_TL2A9: goto _LL3;_TL2A7: _LL3: _LL4: _T45= t;
# 1663
return _T45;;}}}extern void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_star_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_star_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_star_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_star_type__entry,(void(*)(void))Cyc_Absyn_star_type};extern void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_at_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_at_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_at_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_at_type__entry,(void(*)(void))Cyc_Absyn_at_type};
# 1668
static void*Cyc_Tcexp_tcAddress(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e0,void**topt,struct Cyc_Absyn_Exp*e){void**_T0;void*_T1;int*_T2;int _T3;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4;void**_T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Tcenv_Tenv*_TC;void**_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void*_T12;long _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Absyn_Exp*_T15;unsigned _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Exp*_T18;int*_T19;int _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;int*_T1F;unsigned _T20;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T21;long _T22;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T23;long _T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct Cyc_Absyn_Exp*_T26;unsigned _T27;struct _fat_ptr _T28;long _T29;void*_T2A;const struct _CycFn*_T2B;long _T2C;void(*_T2D)(void);void*(*_T2E)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);struct Cyc_Absyn_Exp*_T2F;void*_T30;void*_T31;void*_T32;void*_T33;struct Cyc_Absyn_Tqual _T34;void*_T35;void*_T36;
void**topt2=0;
struct Cyc_Absyn_Tqual tq2=Cyc_Absyn_empty_tqual(0U);
long nullable=0;
if(topt==0)goto _TL2B9;_T0= topt;_T1= *_T0;{
void*_T37=Cyc_Absyn_compress(_T1);void*_T38;struct Cyc_Absyn_Tqual _T39;void*_T3A;_T2= (int*)_T37;_T3= *_T2;if(_T3!=4)goto _TL2BB;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T3B=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T37;_T4= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T37;_T5= & _T4->f1.elt_type;_T3A= (void**)_T5;_T6= _T3B->f1;_T39= _T6.elt_tq;_T7= _T3B->f1;_T8= _T7.ptr_atts;_T38= _T8.nullable;}{void**elttype=(void**)_T3A;struct Cyc_Absyn_Tqual tq=_T39;void*n=_T38;
# 1675
topt2= elttype;
tq2= tq;
nullable= Cyc_Tcutil_force_type2bool(0,n);goto _LL0;}_TL2BB: goto _LL0;_LL0:;}goto _TL2BA;_TL2B9: _TL2BA: _T9= ctx;_TA= 
# 1689
Cyc_Tcenv_clear_notreadctxt(te);_TB= Cyc_Tcenv_enter_lhs(_TA);_TC= Cyc_Tcenv_enter_abstract_val_ok(_TB);_TD= topt2;_TE= e;Cyc_Tcexp_tcExpNoInst(_T9,_TC,_TD,_TE);_TF= 
# 1691
Cyc_Tcenv_curr_aquals_bounds(te);_T10= e;_T11= _T10->topt;_T12= _check_null(_T11);_T13= Cyc_Tcutil_is_noalias_pointer_or_aggr(_TF,_T12);if(!_T13)goto _TL2BD;{struct Cyc_Warn_String_Warn_Warg_struct _T37;_T37.tag= 0;
({__typeof__(_tag_fat("cannot take the address of an alias-free path",sizeof(char),46U))_T38=_tag_fat("cannot take the address of an alias-free path",sizeof(char),46U);_T37.f1= _T38;});_T14= _T37;}{struct Cyc_Warn_String_Warn_Warg_struct _T37=_T14;void*_T38[1];_T38[0]= & _T37;_T15= e;_T16= _T15->loc;_T17= _tag_fat(_T38,sizeof(void*),1);Cyc_Warn_err2(_T16,_T17);}goto _TL2BE;_TL2BD: _TL2BE: _T18= e;{
# 1696
void*_T37=_T18->r;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Exp*_T39;_T19= (int*)_T37;_T1A= *_T19;if(_T1A!=23)goto _TL2BF;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T37;_T39= _T3A->f1;_T38= _T3A->f2;}{struct Cyc_Absyn_Exp*e1=_T39;struct Cyc_Absyn_Exp*e2=_T38;_T1B= e0;_T1C= 
# 1700
Cyc_Absyn_add_exp(e1,e2,0U);_T1B->r= _T1C->r;_T1D= 
Cyc_Tcexp_tcPlus(ctx,te,e1,e2);return _T1D;}_TL2BF: goto _LL5;_LL5:;}_T1E= e;{
# 1707
void*_T37=_T1E->r;_T1F= (int*)_T37;_T20= *_T1F;switch(_T20){case 21: _T21= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T37;_T22= _T21->f3;if(_T22!=1)goto _TL2C2;goto _LLE;_TL2C2: goto _LLF;case 22: _T23= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T37;_T24= _T23->f3;if(_T24!=1)goto _TL2C4;_LLE:{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;
# 1710
({__typeof__(_tag_fat("cannot take the address of a @tagged union member",sizeof(char),50U))_T39=_tag_fat("cannot take the address of a @tagged union member",sizeof(char),50U);_T38.f1= _T39;});_T25= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T25;void*_T39[1];_T39[0]= & _T38;_T26= e;_T27= _T26->loc;_T28= _tag_fat(_T39,sizeof(void*),1);Cyc_Warn_err2(_T27,_T28);}goto _LLA;_TL2C4: goto _LLF;default: _LLF: goto _LLA;}_LLA:;}{
# 1717
struct _tuple19 _T37=Cyc_Tcutil_addressof_props(e);void*_T38;long _T39;_T39= _T37.f0;_T38= _T37.f1;{long is_const=_T39;void*rgn=_T38;
# 1723
struct Cyc_Absyn_Tqual tq=Cyc_Absyn_empty_tqual(0U);_T29= is_const;
if(!_T29)goto _TL2C6;
tq.real_const= 1;tq.print_const= tq.real_const;goto _TL2C7;_TL2C6: _TL2C7: _T2C= nullable;
# 1727
if(!_T2C)goto _TL2C8;_T2B= & Cyc_Absyn_star_type__fn;goto _TL2C9;_TL2C8: _T2B= & Cyc_Absyn_at_type__fn;_TL2C9:{const struct _CycFn*_T3A=_T2B;_T2D= _T3A->call;_T2E= (void*(*)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*))_T2D;_T2F= e;_T30= _T2F->topt;_T31= _check_null(_T30);_T32= rgn;_T33= Cyc_Absyn_al_qual_type;_T34= tq;_T35= Cyc_Absyn_false_type;_T36= Cyc_Absyn_false_type;_T2A= _T2E(_T3A,_T31,_T32,_T33,_T34,_T35,_T36);}return _T2A;}}}
# 1732
static void*Cyc_Tcexp_tcSizeof(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*t){struct Cyc_Tcenv_Tenv*_T0;long _T1;void*_T2;struct Cyc_Tc_TcContext*_T3;unsigned _T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;void*_T9;long _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;unsigned _TE;struct _fat_ptr _TF;void*_T10;void**_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;void*_T16;int*_T17;int _T18;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;void*_T1C;void*_T1D;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T1E;void*_T1F;long _T20;void**_T21;void*_T22;void*_T23;void*_T24;void*_T25;_T0= te;_T1= _T0->allow_valueof;
# 1735
if(!_T1)goto _TL2CA;_T2= Cyc_Absyn_uint_type;
return _T2;_TL2CA: _T3= ctx;_T4= loc;_T5= te;_T6= 
Cyc_Tcenv_lookup_type_vars(te);_T7= & Cyc_Kinds_mk;_T8= (struct Cyc_Absyn_Kind*)_T7;_T9= t;Cyc_Tctyp_check_type(_T3,_T4,_T5,_T6,_T8,1,0,_T9);
Cyc_Tcutil_check_no_qual(loc,t);_TA= 
Cyc_Evexp_okay_szofarg(t);if(_TA)goto _TL2CC;else{goto _TL2CE;}
_TL2CE:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;({__typeof__(_tag_fat("sizeof applied to type ",sizeof(char),24U))_T27=_tag_fat("sizeof applied to type ",sizeof(char),24U);_T26.f1= _T27;});_TB= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27;_T27.tag= 2;_T27.f1= t;_TC= _T27;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat(" which has unknown size here",sizeof(char),29U))_T29=_tag_fat(" which has unknown size here",sizeof(char),29U);_T28.f1= _T29;});_TD= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_TD;void*_T29[3];_T29[0]= & _T26;_T29[1]= & _T27;_T29[2]= & _T28;_TE= loc;_TF= _tag_fat(_T29,sizeof(void*),3);Cyc_Warn_err2(_TE,_TF);}}}goto _TL2CD;_TL2CC: _TL2CD:
 if(topt!=0)goto _TL2CF;_T10= Cyc_Absyn_uint_type;
return _T10;_TL2CF: _T11= topt;_T12= *_T11;{
void*_T26=Cyc_Absyn_compress(_T12);void*_T27;_T13= (int*)_T26;_T14= *_T13;if(_T14!=0)goto _TL2D1;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T16= _T15->f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=5)goto _TL2D3;_T19= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T1A= _T19->f2;if(_T1A==0)goto _TL2D5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T1B= _T28->f2;{struct Cyc_List_List _T29=*_T1B;_T1C= _T29.hd;_T27= (void*)_T1C;}}{void*tt=_T27;_T1D= tt;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T28=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_T28->tag= 9;
# 1745
({__typeof__(Cyc_Absyn_sizeoftype_exp(t,0U))_T29=Cyc_Absyn_sizeoftype_exp(t,0U);_T28->f1= _T29;});_T1E= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T28;}_T1F= (void*)_T1E;_T20= Cyc_Unify_unify(_T1D,_T1F);if(!_T20)goto _TL2D7;_T21= topt;_T22= *_T21;_T23= 
Cyc_Absyn_compress(_T22);return _T23;_TL2D7: _T24= Cyc_Absyn_uint_type;
return _T24;}_TL2D5: goto _LL3;_TL2D3: goto _LL3;_TL2D1: _LL3: _T25= Cyc_Absyn_uint_type;
# 1749
return _T25;;}}
# 1753
void*Cyc_Tcexp_structfield_type(struct _fat_ptr*n,struct Cyc_Absyn_Aggrfield*sf){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_Aggrfield*_T6;void*_T7;_T0= n;_T1= *_T0;_T2= sf;_T3= _T2->name;_T4= *_T3;_T5= 
Cyc_strcmp(_T1,_T4);if(_T5!=0)goto _TL2D9;_T6= sf;_T7= _T6->type;
return _T7;_TL2D9:
 return 0;}void* __attribute__((weak )) Cyc_Tcexp_structfield_type__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcexp_structfield_type((struct _fat_ptr*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}const struct _CycFn Cyc_Tcexp_structfield_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcexp_structfield_type__entry,(void(*)(void))Cyc_Tcexp_structfield_type};
# 1761
static void*Cyc_Tcexp_tcOffsetof(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*t_orig,struct Cyc_List_List*fs){struct Cyc_Tc_TcContext*_T0;unsigned _T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;void*_T6;struct Cyc_List_List*_T7;void*_T8;int*_T9;unsigned _TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_KnownAggr _T13;unsigned _T14;void*_T15;union Cyc_Absyn_AggrInfo _T16;struct _union_AggrInfo_KnownAggr _T17;struct Cyc_Absyn_Aggrdecl**_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;struct Cyc_Absyn_Aggrdecl**_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;const struct _CycFn*_T1E;struct _fat_ptr*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;unsigned long long _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct _fat_ptr*_T26;unsigned _T27;struct _fat_ptr _T28;long _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;unsigned _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_String_pa_PrintArg_struct _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc_List_List*_T32;struct _fat_ptr _T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc_String_pa_PrintArg_struct _T35;struct _fat_ptr*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc_List_List*_T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_Typ_Warn_Warg_struct _T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;unsigned _T3E;struct _fat_ptr _T3F;struct Cyc_List_List*_T40;void*_T41;_T0= ctx;_T1= loc;_T2= te;_T3= 
# 1763
Cyc_Tcenv_lookup_type_vars(te);_T4= & Cyc_Kinds_mk;_T5= (struct Cyc_Absyn_Kind*)_T4;_T6= t_orig;Cyc_Tctyp_check_type(_T0,_T1,_T2,_T3,_T5,1,0,_T6);
Cyc_Tcutil_check_no_qual(loc,t_orig);{
struct Cyc_List_List*l=fs;
void*t=t_orig;
_TL2DE: if(l!=0)goto _TL2DC;else{goto _TL2DD;}
_TL2DC: _T7= l;{void*n=_T7->hd;struct _fat_ptr*_T42;_T8= n;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T43=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T8;_T42= _T43->f1;}{struct _fat_ptr*n=_T42;
# 1771
long bad_type=1;{
void*_T43=Cyc_Absyn_compress(t);struct Cyc_List_List*_T44;struct Cyc_Absyn_Aggrdecl**_T45;_T9= (int*)_T43;_TA= *_T9;switch(_TA){case 0: _TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T43;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=24)goto _TL2E0;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T43;_T10= _TF->f1;_T11= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T10;_T12= _T11->f1;_T13= _T12.KnownAggr;_T14= _T13.tag;if(_T14!=2)goto _TL2E2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T43;_T15= _T46->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T47=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T15;_T16= _T47->f1;_T17= _T16.KnownAggr;_T45= _T17.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T45;_T18= adp;_T19= *_T18;_T1A= _T19->impl;
# 1774
if(_T1A!=0)goto _TL2E4;goto _LL3;_TL2E4: _T1B= adp;_T1C= *_T1B;_T1D= _T1C->impl;_T44= _T1D->fields;goto _LL7;}_TL2E2: goto _LL8;_TL2E0: goto _LL8;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T43;_T44= _T46->f3;}_LL7: {struct Cyc_List_List*fields=_T44;_T1E= & Cyc_Tcexp_structfield_type__fn;_T1F= n;_T20= (void*)_T1F;_T21= fields;{
# 1778
void*t2=Cyc_List_find_c(_T1E,_T20,_T21);_T22= t2;_T23= (unsigned long long)_T22;
if(_T23)goto _TL2E6;else{goto _TL2E8;}
_TL2E8:{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat("no field of struct/union has name %s",sizeof(char),37U))_T47=_tag_fat("no field of struct/union has name %s",sizeof(char),37U);_T46.f1= _T47;});_T24= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T24;{struct Cyc_Warn_String_Warn_Warg_struct _T47;_T47.tag= 0;_T26= n;_T47.f1= *_T26;_T25= _T47;}{struct Cyc_Warn_String_Warn_Warg_struct _T47=_T25;void*_T48[2];_T48[0]= & _T46;_T48[1]= & _T47;_T27= loc;_T28= _tag_fat(_T48,sizeof(void*),2);Cyc_Warn_err2(_T27,_T28);}}goto _TL2E7;
# 1782
_TL2E6: t= t2;_TL2E7:
 bad_type= 0;goto _LL3;}}default: _LL8: goto _LL3;}_LL3:;}_T29= bad_type;
# 1788
if(!_T29)goto _TL2E9;
if(l!=fs)goto _TL2EB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T43;_T43.tag= 2;
_T43.f1= t;_T2A= _T43;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T43=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;({__typeof__(_tag_fat(" is not a known struct/union type",sizeof(char),34U))_T45=_tag_fat(" is not a known struct/union type",sizeof(char),34U);_T44.f1= _T45;});_T2B= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T2B;void*_T45[2];_T45[0]= & _T43;_T45[1]= & _T44;_T2C= loc;_T2D= _tag_fat(_T45,sizeof(void*),2);Cyc_Warn_err2(_T2C,_T2D);}}goto _TL2EC;
# 1792
_TL2EB:{struct Cyc_String_pa_PrintArg_struct _T43;_T43.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t_orig))_T44=Cyc_Absynpp_typ2string(t_orig);_T43.f1= _T44;});_T2F= _T43;}{struct Cyc_String_pa_PrintArg_struct _T43=_T2F;void*_T44[1];_T44[0]= & _T43;_T30= _tag_fat("(%s)",sizeof(char),5U);_T31= _tag_fat(_T44,sizeof(void*),1);_T2E= Cyc_aprintf(_T30,_T31);}{struct _fat_ptr s=_T2E;{
struct Cyc_List_List*x=fs;_TL2F0: if(x!=l)goto _TL2EE;else{goto _TL2EF;}
_TL2EE: _T32= _check_null(x);{void*_T43=_T32->hd;struct _fat_ptr*_T44;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T45=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T43;_T44= _T45->f1;}{struct _fat_ptr*n=_T44;{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;
# 1796
_T45.f1= s;_T34= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T34;{struct Cyc_String_pa_PrintArg_struct _T46;_T46.tag= 0;_T36= n;_T46.f1= *_T36;_T35= _T46;}{struct Cyc_String_pa_PrintArg_struct _T46=_T35;void*_T47[2];_T47[0]= & _T45;_T47[1]= & _T46;_T37= _tag_fat("%s.%s",sizeof(char),6U);_T38= _tag_fat(_T47,sizeof(void*),2);_T33= Cyc_aprintf(_T37,_T38);}}s= _T33;goto _LLA;}_LLA:;}_T39= x;
# 1793
x= _T39->tl;goto _TL2F0;_TL2EF:;}{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;
# 1799
_T43.f1= s;_T3A= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T3A;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;({__typeof__(_tag_fat(" == ",sizeof(char),5U))_T45=_tag_fat(" == ",sizeof(char),5U);_T44.f1= _T45;});_T3B= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T3B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T45;_T45.tag= 2;_T45.f1= t;_T3C= _T45;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T45=_T3C;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat(" is not a struct/union type",sizeof(char),28U))_T47=_tag_fat(" is not a struct/union type",sizeof(char),28U);_T46.f1= _T47;});_T3D= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T3D;void*_T47[4];_T47[0]= & _T43;_T47[1]= & _T44;_T47[2]= & _T45;_T47[3]= & _T46;_T3E= loc;_T3F= _tag_fat(_T47,sizeof(void*),4);Cyc_Warn_err2(_T3E,_T3F);}}}}}_TL2EC: goto _TL2EA;_TL2E9: _TL2EA: goto _LL0;}_LL0:;}_T40= l;
# 1767
l= _T40->tl;goto _TL2DE;_TL2DD: _T41= Cyc_Absyn_uint_type;
# 1805
return _T41;}}
# 1809
static void*Cyc_Tcexp_tcDeref(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*orig_e,struct Cyc_Absyn_Exp*e){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrAtts _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PtrAtts _T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Kind*_T17;long _T18;long _T19;int*_T1A;int _T1B;long _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;void*_T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;unsigned _T24;struct _fat_ptr _T25;void*_T26;void*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Typ_Warn_Warg_struct _T29;struct Cyc_Tcenv_Tenv*_T2A;unsigned _T2B;void**_T2C;struct _fat_ptr _T2D;_T0= 
Cyc_Tcenv_clear_notreadctxt(te);te= Cyc_Tcenv_clear_lhs(_T0);
Cyc_Tcexp_tcExp(ctx,te,0,e);_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);{void*t=Cyc_Absyn_compress(_T3);_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL2F1;{
# 1815
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);_T7= & Cyc_Kinds_ako;_T8= (struct Cyc_Core_Opt*)_T7;{struct Cyc_Core_Opt*_T2E=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2F=Cyc_Tcenv_lookup_type_vars(te);_T2E->v= _T2F;});_T9= (struct Cyc_Core_Opt*)_T2E;}({__typeof__(Cyc_Absyn_new_evar(_T8,_T9))_T2E=Cyc_Absyn_new_evar(_T8,_T9);pi.elt_type= _T2E;});{
void*new_typ=Cyc_Absyn_pointer_type(pi);
Cyc_Unify_unify(t,new_typ);
t= Cyc_Absyn_compress(t);goto _LL0;}}_TL2F1: goto _LL0;_LL0: {void*_T2E;void*_T2F;void*_T30;void*_T31;_TA= t;_TB= (int*)_TA;_TC= *_TB;if(_TC!=4)goto _TL2F3;_TD= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TE= _T32->f1;_T31= _TE.elt_type;_TF= _T32->f1;_T10= _TF.ptr_atts;_T30= _T10.eff;_T11= _T32->f1;_T12= _T11.ptr_atts;_T2F= _T12.bounds;_T13= _T32->f1;_T14= _T13.ptr_atts;_T2E= _T14.zero_term;}{void*t2=_T31;void*rt=_T30;void*b=_T2F;void*zt=_T2E;
# 1826
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rt);
Cyc_Tcutil_check_nonzero_bound(loc,b);_T15= 
Cyc_Tcutil_type_kind(t2);_T16= & Cyc_Kinds_mk;_T17= (struct Cyc_Absyn_Kind*)_T16;_T18= Cyc_Kinds_kind_leq(_T15,_T17);if(_T18)goto _TL2F5;else{goto _TL2F7;}_TL2F7: _T19= Cyc_Tcenv_abstract_val_ok(te);if(_T19)goto _TL2F5;else{goto _TL2F8;}
_TL2F8:{void*_T32=Cyc_Absyn_compress(t2);_T1A= (int*)_T32;_T1B= *_T1A;if(_T1B!=6)goto _TL2F9;_T1C= Cyc_Flags_tc_aggressive_warn;
# 1831
if(!_T1C)goto _TL2FB;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
({__typeof__(_tag_fat("unnecessary dereference for function type",sizeof(char),42U))_T34=_tag_fat("unnecessary dereference for function type",sizeof(char),42U);_T33.f1= _T34;});_T1D= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T1D;void*_T34[1];_T34[0]= & _T33;_T1E= loc;_T1F= _tag_fat(_T34,sizeof(void*),1);Cyc_Warn_warn2(_T1E,_T1F);}goto _TL2FC;_TL2FB: _TL2FC:
# 1834
 if(orig_e==0)goto _TL2FD;_T20= orig_e;_T21= e;
_T20->r= _T21->r;goto _TL2FE;_TL2FD: _TL2FE: _T22= t;
return _T22;_TL2F9:{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
# 1838
({__typeof__(_tag_fat("cannot dereference abstract pointer type",sizeof(char),41U))_T34=_tag_fat("cannot dereference abstract pointer type",sizeof(char),41U);_T33.f1= _T34;});_T23= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T23;void*_T34[1];_T34[0]= & _T33;_T24= loc;_T25= _tag_fat(_T34,sizeof(void*),1);Cyc_Warn_err2(_T24,_T25);};}goto _TL2F6;_TL2F5: _TL2F6: _T26= t2;
# 1840
return _T26;}_TL2F3:{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;
# 1842
({__typeof__(_tag_fat("expecting pointer type but found ",sizeof(char),34U))_T33=_tag_fat("expecting pointer type but found ",sizeof(char),34U);_T32.f1= _T33;});_T28= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_T28;{struct Cyc_Warn_Typ_Warn_Warg_struct _T33;_T33.tag= 2;_T33.f1= t;_T29= _T33;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T33=_T29;void*_T34[2];_T34[0]= & _T32;_T34[1]= & _T33;_T2A= te;_T2B= loc;_T2C= topt;_T2D= _tag_fat(_T34,sizeof(void*),2);_T27= Cyc_Tcexp_expr_err(_T2A,_T2B,_T2C,_T2D);}}return _T27;;}}}
# 1846
static void*Cyc_Tcexp_tcAggrMember2(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*aggr_type,struct _fat_ptr*f,long*is_tagged,long*is_read){long*_T0;long _T1;int*_T2;unsigned _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA;union Cyc_Absyn_AggrInfo _TB;struct _union_AggrInfo_KnownAggr _TC;unsigned _TD;void*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;struct Cyc_Absyn_Aggrdecl**_T11;void*_T12;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct _fat_ptr*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Tcenv_Tenv*_T18;unsigned _T19;void**_T1A;struct _fat_ptr _T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;long _T1F;long*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct Cyc_Absyn_Aggrdecl*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_Absyn_Aggrfield*_T26;void*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;long _T2B;long _T2C;int*_T2D;int _T2E;void*_T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct _fat_ptr*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Tcenv_Tenv*_T34;unsigned _T35;void**_T36;struct _fat_ptr _T37;struct Cyc_Absyn_Aggrdecl*_T38;enum Cyc_Absyn_AggrKind _T39;int _T3A;struct Cyc_Absyn_Aggrdecl*_T3B;struct Cyc_Absyn_AggrdeclImpl*_T3C;struct Cyc_Absyn_AggrdeclImpl*_T3D;long _T3E;long _T3F;long _T40;struct Cyc_Absyn_Aggrfield*_T41;struct Cyc_Absyn_Exp*_T42;void*_T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct _fat_ptr*_T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Tcenv_Tenv*_T48;unsigned _T49;void**_T4A;struct _fat_ptr _T4B;struct Cyc_Absyn_Aggrdecl*_T4C;struct Cyc_Absyn_AggrdeclImpl*_T4D;struct Cyc_Absyn_AggrdeclImpl*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_Core_Opt*_T51;void*_T52;long _T53;void*_T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Warn_String_Warn_Warg_struct _T56;struct _fat_ptr*_T57;struct Cyc_Warn_String_Warn_Warg_struct _T58;struct Cyc_Tcenv_Tenv*_T59;unsigned _T5A;void**_T5B;struct _fat_ptr _T5C;void*_T5D;void*_T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Warn_Typ_Warn_Warg_struct _T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct _fat_ptr*_T63;struct Cyc_Warn_String_Warn_Warg_struct _T64;struct Cyc_Tcenv_Tenv*_T65;unsigned _T66;void**_T67;struct _fat_ptr _T68;enum Cyc_Absyn_AggrKind _T69;int _T6A;struct Cyc_Absyn_Aggrfield*_T6B;void*_T6C;long _T6D;long _T6E;struct Cyc_Absyn_Aggrfield*_T6F;struct Cyc_Absyn_Exp*_T70;void*_T71;struct Cyc_Warn_String_Warn_Warg_struct _T72;struct Cyc_Warn_String_Warn_Warg_struct _T73;struct _fat_ptr*_T74;struct Cyc_Warn_String_Warn_Warg_struct _T75;struct Cyc_Tcenv_Tenv*_T76;unsigned _T77;void**_T78;struct _fat_ptr _T79;struct Cyc_Absyn_Aggrfield*_T7A;void*_T7B;void*_T7C;struct Cyc_Warn_String_Warn_Warg_struct _T7D;struct Cyc_Warn_Typ_Warn_Warg_struct _T7E;struct Cyc_Tcenv_Tenv*_T7F;unsigned _T80;void**_T81;struct _fat_ptr _T82;_T0= is_read;_T1= 
# 1849
Cyc_Tcenv_in_notreadctxt(te);*_T0= !_T1;{
void*_T83=Cyc_Absyn_compress(aggr_type);enum Cyc_Absyn_AggrKind _T84;struct Cyc_List_List*_T85;struct Cyc_Absyn_Aggrdecl*_T86;_T2= (int*)_T83;_T3= *_T2;switch(_T3){case 0: _T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=24)goto _TL300;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T9= _T8->f1;_TA= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T9;_TB= _TA->f1;_TC= _TB.KnownAggr;_TD= _TC.tag;if(_TD!=2)goto _TL302;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T87=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_TE= _T87->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T88=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_TF= _T88->f1;_T10= _TF.KnownAggr;_T11= _T10.val;{struct Cyc_Absyn_Aggrdecl*_T89=*_T11;_T86= _T89;}}_T85= _T87->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T86;struct Cyc_List_List*ts=_T85;
# 1852
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_decl_field(ad,f);
if(finfo!=0)goto _TL304;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T87;_T87.tag= 6;
_T87.f1= ad;_T13= _T87;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T87=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;({__typeof__(_tag_fat(" has no ",sizeof(char),9U))_T89=_tag_fat(" has no ",sizeof(char),9U);_T88.f1= _T89;});_T14= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;_T16= f;_T89.f1= *_T16;_T15= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;({__typeof__(_tag_fat(" member",sizeof(char),8U))_T8B=_tag_fat(" member",sizeof(char),8U);_T8A.f1= _T8B;});_T17= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T17;void*_T8B[4];_T8B[0]= & _T87;_T8B[1]= & _T88;_T8B[2]= & _T89;_T8B[3]= & _T8A;_T18= te;_T19= loc;_T1A= topt;_T1B= _tag_fat(_T8B,sizeof(void*),4);_T12= Cyc_Tcexp_expr_err(_T18,_T19,_T1A,_T1B);}}}}return _T12;_TL304: _T1C= ad;_T1D= _T1C->impl;_T1E= 
# 1856
_check_null(_T1D);_T1F= _T1E->tagged;if(!_T1F)goto _TL306;_T20= is_tagged;
*_T20= 1;goto _TL307;_TL306: _TL307: _T21= finfo;{
void*t2=_T21->type;
if(ts==0)goto _TL308;_T22= ad;_T23= _T22->tvs;_T24= ts;_T25= 
Cyc_List_zip(_T23,_T24);_T26= finfo;_T27= _T26->type;t2= Cyc_Tcutil_substitute(_T25,_T27);goto _TL309;_TL308: _TL309: {
struct Cyc_Absyn_Kind*t2_kind=Cyc_Tcutil_type_kind(t2);_T28= & Cyc_Kinds_ak;_T29= (struct Cyc_Absyn_Kind*)_T28;_T2A= t2_kind;_T2B= 
# 1865
Cyc_Kinds_kind_leq(_T29,_T2A);if(!_T2B)goto _TL30A;_T2C= Cyc_Tcenv_abstract_val_ok(te);if(_T2C)goto _TL30A;else{goto _TL30C;}
_TL30C:{void*_T87=Cyc_Absyn_compress(t2);_T2D= (int*)_T87;_T2E= *_T2D;if(_T2E!=5)goto _TL30D;goto _LL7;_TL30D:{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;
# 1870
({__typeof__(_tag_fat("cannot get member ",sizeof(char),19U))_T89=_tag_fat("cannot get member ",sizeof(char),19U);_T88.f1= _T89;});_T30= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T30;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;_T32= f;_T89.f1= *_T32;_T31= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T31;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;({__typeof__(_tag_fat(" since its type is abstract",sizeof(char),28U))_T8B=_tag_fat(" since its type is abstract",sizeof(char),28U);_T8A.f1= _T8B;});_T33= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T33;void*_T8B[3];_T8B[0]= & _T88;_T8B[1]= & _T89;_T8B[2]= & _T8A;_T34= te;_T35= loc;_T36= topt;_T37= _tag_fat(_T8B,sizeof(void*),3);_T2F= Cyc_Tcexp_expr_err(_T34,_T35,_T36,_T37);}}}return _T2F;_LL7:;}goto _TL30B;_TL30A: _TL30B: _T38= ad;_T39= _T38->kind;_T3A= (int)_T39;
# 1874
if(_T3A!=1)goto _TL30F;_T3B= ad;_T3C= _T3B->impl;_T3D= _check_null(_T3C);_T3E= _T3D->tagged;if(_T3E)goto _TL30F;else{goto _TL311;}_TL311: _T3F= Cyc_Tcutil_is_bits_only_type(t2);if(_T3F)goto _TL30F;else{goto _TL312;}_TL312: _T40= 
Cyc_Tcenv_in_notreadctxt(te);
# 1874
if(_T40)goto _TL30F;else{goto _TL313;}_TL313: _T41= finfo;_T42= _T41->requires_clause;if(_T42!=0)goto _TL30F;{struct Cyc_Warn_String_Warn_Warg_struct _T87;_T87.tag= 0;
# 1876
({__typeof__(_tag_fat("cannot read union member ",sizeof(char),26U))_T88=_tag_fat("cannot read union member ",sizeof(char),26U);_T87.f1= _T88;});_T44= _T87;}{struct Cyc_Warn_String_Warn_Warg_struct _T87=_T44;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;_T46= f;_T88.f1= *_T46;_T45= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T45;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
({__typeof__(_tag_fat(" since it is not `bits-only'",sizeof(char),29U))_T8A=_tag_fat(" since it is not `bits-only'",sizeof(char),29U);_T89.f1= _T8A;});_T47= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T47;void*_T8A[3];_T8A[0]= & _T87;_T8A[1]= & _T88;_T8A[2]= & _T89;_T48= te;_T49= loc;_T4A= topt;_T4B= _tag_fat(_T8A,sizeof(void*),3);_T43= Cyc_Tcexp_expr_err(_T48,_T49,_T4A,_T4B);}}}
# 1876
return _T43;_TL30F: _T4C= ad;_T4D= _T4C->impl;_T4E= 
# 1878
_check_null(_T4D);_T4F= _T4E->exist_vars;if(_T4F==0)goto _TL314;_T50= t2;_T51= 
# 1881
Cyc_Tcenv_lookup_opt_type_vars(te);_T52= Cyc_Absyn_wildtyp(_T51);_T53= Cyc_Unify_unify(_T50,_T52);if(_T53)goto _TL316;else{goto _TL318;}
_TL318:{struct Cyc_Warn_String_Warn_Warg_struct _T87;_T87.tag= 0;({__typeof__(_tag_fat("must use pattern-matching to access field ",sizeof(char),43U))_T88=_tag_fat("must use pattern-matching to access field ",sizeof(char),43U);_T87.f1= _T88;});_T55= _T87;}{struct Cyc_Warn_String_Warn_Warg_struct _T87=_T55;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;_T57= f;_T88.f1= *_T57;_T56= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T56;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
({__typeof__(_tag_fat("\n\tdue to existential type variables.",sizeof(char),37U))_T8A=_tag_fat("\n\tdue to existential type variables.",sizeof(char),37U);_T89.f1= _T8A;});_T58= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T58;void*_T8A[3];_T8A[0]= & _T87;_T8A[1]= & _T88;_T8A[2]= & _T89;_T59= te;_T5A= loc;_T5B= topt;_T5C= _tag_fat(_T8A,sizeof(void*),3);_T54= Cyc_Tcexp_expr_err(_T59,_T5A,_T5B,_T5C);}}}
# 1882
return _T54;_TL316: goto _TL315;_TL314: _TL315: _T5D= t2;
# 1885
return _T5D;}}}_TL302: goto _LL5;_TL300: goto _LL5;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T87=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T83;_T84= _T87->f1;_T85= _T87->f3;}{enum Cyc_Absyn_AggrKind k=_T84;struct Cyc_List_List*fs=_T85;
# 1887
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fs,f);
if(finfo!=0)goto _TL319;{struct Cyc_Warn_String_Warn_Warg_struct _T87;_T87.tag= 0;
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T88=_tag_fat("type ",sizeof(char),6U);_T87.f1= _T88;});_T5F= _T87;}{struct Cyc_Warn_String_Warn_Warg_struct _T87=_T5F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T88;_T88.tag= 2;_T88.f1= aggr_type;_T60= _T88;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T88=_T60;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;({__typeof__(_tag_fat(" has no ",sizeof(char),9U))_T8A=_tag_fat(" has no ",sizeof(char),9U);_T89.f1= _T8A;});_T61= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T61;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;_T63= f;_T8A.f1= *_T63;_T62= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T62;{struct Cyc_Warn_String_Warn_Warg_struct _T8B;_T8B.tag= 0;({__typeof__(_tag_fat(" member",sizeof(char),8U))_T8C=_tag_fat(" member",sizeof(char),8U);_T8B.f1= _T8C;});_T64= _T8B;}{struct Cyc_Warn_String_Warn_Warg_struct _T8B=_T64;void*_T8C[5];_T8C[0]= & _T87;_T8C[1]= & _T88;_T8C[2]= & _T89;_T8C[3]= & _T8A;_T8C[4]= & _T8B;_T65= te;_T66= loc;_T67= topt;_T68= _tag_fat(_T8C,sizeof(void*),5);_T5E= Cyc_Tcexp_expr_err(_T65,_T66,_T67,_T68);}}}}}return _T5E;_TL319: _T69= k;_T6A= (int)_T69;
# 1892
if(_T6A!=1)goto _TL31B;_T6B= finfo;_T6C= _T6B->type;_T6D= Cyc_Tcutil_is_bits_only_type(_T6C);if(_T6D)goto _TL31B;else{goto _TL31D;}_TL31D: _T6E= Cyc_Tcenv_in_notreadctxt(te);if(_T6E)goto _TL31B;else{goto _TL31E;}_TL31E: _T6F= finfo;_T70= _T6F->requires_clause;if(_T70!=0)goto _TL31B;{struct Cyc_Warn_String_Warn_Warg_struct _T87;_T87.tag= 0;
# 1894
({__typeof__(_tag_fat("cannot read union member ",sizeof(char),26U))_T88=_tag_fat("cannot read union member ",sizeof(char),26U);_T87.f1= _T88;});_T72= _T87;}{struct Cyc_Warn_String_Warn_Warg_struct _T87=_T72;{struct Cyc_Warn_String_Warn_Warg_struct _T88;_T88.tag= 0;_T74= f;_T88.f1= *_T74;_T73= _T88;}{struct Cyc_Warn_String_Warn_Warg_struct _T88=_T73;{struct Cyc_Warn_String_Warn_Warg_struct _T89;_T89.tag= 0;
({__typeof__(_tag_fat(" since it is not `bits-only'",sizeof(char),29U))_T8A=_tag_fat(" since it is not `bits-only'",sizeof(char),29U);_T89.f1= _T8A;});_T75= _T89;}{struct Cyc_Warn_String_Warn_Warg_struct _T89=_T75;void*_T8A[3];_T8A[0]= & _T87;_T8A[1]= & _T88;_T8A[2]= & _T89;_T76= te;_T77= loc;_T78= topt;_T79= _tag_fat(_T8A,sizeof(void*),3);_T71= Cyc_Tcexp_expr_err(_T76,_T77,_T78,_T79);}}}
# 1894
return _T71;_TL31B: _T7A= finfo;_T7B= _T7A->type;
# 1896
return _T7B;}default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T87;_T87.tag= 0;
# 1898
({__typeof__(_tag_fat("expecting struct or union, found ",sizeof(char),34U))_T88=_tag_fat("expecting struct or union, found ",sizeof(char),34U);_T87.f1= _T88;});_T7D= _T87;}{struct Cyc_Warn_String_Warn_Warg_struct _T87=_T7D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T88;_T88.tag= 2;_T88.f1= aggr_type;_T7E= _T88;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T88=_T7E;void*_T89[2];_T89[0]= & _T87;_T89[1]= & _T88;_T7F= te;_T80= loc;_T81= topt;_T82= _tag_fat(_T89,sizeof(void*),2);_T7C= Cyc_Tcexp_expr_err(_T7F,_T80,_T81,_T82);}}return _T7C;};}}
# 1903
static void*Cyc_Tcexp_tcAggrMember(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,long*is_tagged,long*is_read){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;int _T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;_T0= ctx;_T1= 
# 1906
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= e;{void*t2=Cyc_Tcexp_tcExpNoPromote(_T0,_T1,0,_T2);
# 1908
_TL31F: if(1)goto _TL320;else{goto _TL321;}
_TL320:{void*_T7=Cyc_Absyn_compress(t2);struct Cyc_Absyn_Vardecl*_T8;_T3= (int*)_T7;_T4= *_T3;if(_T4!=12)goto _TL322;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T7;_T8= _T9->f1;}{struct Cyc_Absyn_Vardecl*vd=_T8;_T5= vd;
# 1911
t2= _T5->type;goto _TL31F;}_TL322: goto _LL0;_LL0:;}goto _TL321;goto _TL31F;_TL321: _T6= 
# 1918
Cyc_Tcexp_tcAggrMember2(ctx,te,loc,topt,t2,f,is_tagged,is_read);return _T6;}}
# 1922
static void*Cyc_Tcexp_tcAggrArrow(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,long*is_tagged,long*is_read){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;_T0= ctx;_T1= 
# 1925
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= loc;_T3= e;{void*t2=Cyc_Tcexp_tcDeref(_T0,_T1,_T2,0,0,_T3);
_TL324: if(1)goto _TL325;else{goto _TL326;}
_TL325:{void*_T8=Cyc_Absyn_compress(t2);struct Cyc_Absyn_Vardecl*_T9;_T4= (int*)_T8;_T5= *_T4;if(_T5!=12)goto _TL327;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9;_T6= vd;
# 1929
t2= _T6->type;goto _TL324;}_TL327: goto _LL0;_LL0:;}goto _TL326;goto _TL324;_TL326: _T7= 
# 1936
Cyc_Tcexp_tcAggrMember2(ctx,te,loc,topt,t2,f,is_tagged,is_read);return _T7;}}
# 1941
static void*Cyc_Tcexp_tcSubscript(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te_orig,unsigned loc,void**topt,struct Cyc_Absyn_Exp*orig,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;long _TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Typ_Warn_Warg_struct _T10;struct Cyc_Tcenv_Tenv*_T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;void**_T14;struct _fat_ptr _T15;void*_T16;int*_T17;unsigned _T18;void*_T19;struct Cyc_Absyn_PtrInfo _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrInfo _T1C;struct Cyc_Absyn_PtrAtts _T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PtrInfo _T20;struct Cyc_Absyn_PtrAtts _T21;long _T22;unsigned _T23;void*_T24;void*_T25;void*_T26;long _T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Typ_Warn_Warg_struct _T29;unsigned _T2A;struct _fat_ptr _T2B;long _T2C;long _T2D;long _T2E;long _T2F;long _T30;unsigned _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;long _T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;long _T39;long _T3A;unsigned _T3B;unsigned _T3C;void*_T3D;long _T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_Absyn_Kind*_T40;struct Cyc_Absyn_Kind*_T41;long _T42;long _T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Absyn_Exp*_T45;unsigned _T46;struct _fat_ptr _T47;void*_T48;void*_T49;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T4A;enum Cyc_Absyn_AggrKind _T4B;void*_T4C;long _T4D;long _T4E;void*_T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Tcenv_Tenv*_T51;unsigned _T52;struct _fat_ptr _T53;unsigned _T54;int _T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T57;long _T58;void*_T59;struct Cyc_Warn_String_Warn_Warg_struct _T5A;struct Cyc_Warn_Int_Warn_Warg_struct _T5B;unsigned _T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct Cyc_Warn_Int_Warn_Warg_struct _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Tcenv_Tenv*_T60;unsigned _T61;struct _fat_ptr _T62;struct Cyc_Absyn_Aggrfield*_T63;void*_T64;void*_T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct Cyc_Warn_Typ_Warn_Warg_struct _T67;struct Cyc_Tcenv_Tenv*_T68;unsigned _T69;void**_T6A;struct _fat_ptr _T6B;_T0= 
Cyc_Tcenv_clear_notreadctxt(te_orig);{struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_clear_lhs(_T0);_T1= ctx;_T2= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T3= e1;Cyc_Tcexp_tcExp(_T1,_T2,0,_T3);_T4= ctx;_T5= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T6= e2;Cyc_Tcexp_tcExp(_T4,_T5,0,_T6);_T7= e1;_T8= _T7->topt;_T9= 
_check_null(_T8);{void*t1=Cyc_Absyn_compress(_T9);_TA= e2;_TB= _TA->topt;_TC= 
_check_null(_TB);{void*t2=Cyc_Absyn_compress(_TC);_TD= 
Cyc_Tcutil_coerce_sint_type(e2);if(_TD)goto _TL329;else{goto _TL32B;}
_TL32B:{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat("expecting int subscript, found ",sizeof(char),32U))_T6D=_tag_fat("expecting int subscript, found ",sizeof(char),32U);_T6C.f1= _T6D;});_TF= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_TF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6D;_T6D.tag= 2;_T6D.f1= t2;_T10= _T6D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6D=_T10;void*_T6E[2];_T6E[0]= & _T6C;_T6E[1]= & _T6D;_T11= te;_T12= e2;_T13= _T12->loc;_T14= topt;_T15= _tag_fat(_T6E,sizeof(void*),2);_TE= Cyc_Tcexp_expr_err(_T11,_T13,_T14,_T15);}}return _TE;_TL329: {struct Cyc_List_List*_T6C;long _T6D;void*_T6E;void*_T6F;void*_T70;struct Cyc_Absyn_Tqual _T71;void*_T72;_T16= t1;_T17= (int*)_T16;_T18= *_T17;switch(_T18){case 4: _T19= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T73=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T19;_T1A= _T73->f1;_T72= _T1A.elt_type;_T1B= _T73->f1;_T71= _T1B.elt_tq;_T1C= _T73->f1;_T1D= _T1C.ptr_atts;_T70= _T1D.eff;_T1E= _T73->f1;_T1F= _T1E.ptr_atts;_T6F= _T1F.bounds;_T20= _T73->f1;_T21= _T20.ptr_atts;_T6E= _T21.zero_term;}{void*t=_T72;struct Cyc_Absyn_Tqual tq=_T71;void*rt=_T70;void*b=_T6F;void*zt=_T6E;_T22= 
# 1953
Cyc_Tcutil_is_cvar_type(b);if(!_T22)goto _TL32D;_T23= loc;_T24= b;_T25= 
Cyc_Absyn_fatconst();_T26= Cyc_BansheeIf_equality_constraint(_T24,_T25);_T27= Cyc_BansheeIf_add_constraint(_T23,_T26);
# 1953
if(_T27)goto _TL32D;else{goto _TL32F;}
# 1956
_TL32F:{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;({__typeof__(_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U))_T74=_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U);_T73.f1= _T74;});_T28= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T28;{struct Cyc_Warn_Typ_Warn_Warg_struct _T74;_T74.tag= 2;_T74.f1= t1;_T29= _T74;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T74=_T29;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T2A= loc;_T2B= _tag_fat(_T75,sizeof(void*),2);Cyc_Warn_err2(_T2A,_T2B);}}goto _TL32E;_TL32D: _TL32E: _T2C= 
# 1960
Cyc_Tcutil_force_type2bool(0,zt);if(!_T2C)goto _TL330;{
long emit_warning=0;
# 1963
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(Cyc_Absyn_fat_bound_type,b);
if(eopt==0)goto _TL332;{
struct Cyc_Absyn_Exp*e3=eopt;
struct _tuple14 _T73=Cyc_Evexp_eval_const_uint_exp(e3);long _T74;unsigned _T75;_T75= _T73.f0;_T74= _T73.f1;{unsigned i=_T75;long known_i=_T74;_T2D= known_i;
if(!_T2D)goto _TL334;if(i!=1U)goto _TL334;
emit_warning= 1;goto _TL335;_TL334: _TL335: _T2E= 
Cyc_Tcutil_is_const_exp(e2);if(!_T2E)goto _TL336;{
struct _tuple14 _T76=Cyc_Evexp_eval_const_uint_exp(e2);long _T77;unsigned _T78;_T78= _T76.f0;_T77= _T76.f1;{unsigned j=_T78;long known_j=_T77;_T2F= known_j;
if(!_T2F)goto _TL338;{
struct _tuple14 _T79=Cyc_Evexp_eval_const_uint_exp(e3);long _T7A;unsigned _T7B;_T7B= _T79.f0;_T7A= _T79.f1;{unsigned j=_T7B;long knownj=_T7A;_T30= known_i;
if(!_T30)goto _TL33A;if(j <= i)goto _TL33A;if(i==1U)goto _TL33A;_T31= loc;_T32= 
_tag_fat("subscript will fail at run-time",sizeof(char),32U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T31,_T32,_T33);goto _TL33B;_TL33A: _TL33B:;}}goto _TL339;_TL338: _TL339:;}}goto _TL337;_TL336: _TL337:;}}goto _TL333;_TL332: _TL333: _T34= emit_warning;
# 1978
if(!_T34)goto _TL33C;_T35= e2;_T36= _T35->loc;_T37= 
_tag_fat("subscript on thin, zero-terminated pointer could be expensive.",sizeof(char),63U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T36,_T37,_T38);goto _TL33D;_TL33C: _TL33D:;}goto _TL331;
# 1982
_TL330: _T39= Cyc_Tcutil_is_const_exp(e2);if(!_T39)goto _TL33E;{
struct _tuple14 _T73=Cyc_Evexp_eval_const_uint_exp(e2);long _T74;unsigned _T75;_T75= _T73.f0;_T74= _T73.f1;{unsigned i=_T75;long known=_T74;_T3A= known;
if(!_T3A)goto _TL340;_T3B= loc;_T3C= i;_T3D= b;_T3E= 
# 1987
Cyc_Tcenv_abstract_val_ok(te);Cyc_Tcutil_check_bound(_T3B,_T3C,_T3D,_T3E);goto _TL341;_TL340: _TL341:;}}goto _TL33F;
# 1995
_TL33E: Cyc_Tcutil_check_nonzero_bound(loc,b);_TL33F: _TL331:
# 1998
 Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rt);_T3F= 
Cyc_Tcutil_type_kind(t);_T40= & Cyc_Kinds_mk;_T41= (struct Cyc_Absyn_Kind*)_T40;_T42= Cyc_Kinds_kind_leq(_T3F,_T41);if(_T42)goto _TL342;else{goto _TL344;}_TL344: _T43= Cyc_Tcenv_abstract_val_ok(te);if(_T43)goto _TL342;else{goto _TL345;}
_TL345:{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;({__typeof__(_tag_fat("can't subscript an abstract pointer",sizeof(char),36U))_T74=_tag_fat("can't subscript an abstract pointer",sizeof(char),36U);_T73.f1= _T74;});_T44= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T44;void*_T74[1];_T74[0]= & _T73;_T45= e1;_T46= _T45->loc;_T47= _tag_fat(_T74,sizeof(void*),1);Cyc_Warn_err2(_T46,_T47);}goto _TL343;_TL342: _TL343: _T48= t;
return _T48;}case 7: _T49= t1;_T4A= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T49;_T4B= _T4A->f1;if(_T4B!=Cyc_Absyn_StructA)goto _TL346;_T4C= t1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T73=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T4C;_T6D= _T73->f2;_T6C= _T73->f3;}_T4D= (long)_T6D;if(!_T4D)goto _TL348;{long is_tuple=_T6D;struct Cyc_List_List*fields=_T6C;
# 2003
struct _tuple14 _T73=Cyc_Evexp_eval_const_uint_exp(e2);long _T74;unsigned _T75;_T75= _T73.f0;_T74= _T73.f1;{unsigned i=_T75;long known=_T74;_T4E= known;
if(_T4E)goto _TL34A;else{goto _TL34C;}
_TL34C:{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;({__typeof__(_tag_fat("tuple projection cannot use sizeof or offsetof",sizeof(char),47U))_T77=_tag_fat("tuple projection cannot use sizeof or offsetof",sizeof(char),47U);_T76.f1= _T77;});_T50= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T50;void*_T77[1];_T77[0]= & _T76;_T51= te;_T52= loc;_T53= _tag_fat(_T77,sizeof(void*),1);_T4F= Cyc_Tcexp_expr_err(_T51,_T52,0,_T53);}return _T4F;_TL34A: _T54= i;_T55= (int)_T54;{
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T76=Cyc_Absyn_tuple_field_designator(_T55);struct _fat_ptr*_T77;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T78=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T76;_T77= _T78->f1;}{struct _fat_ptr*n=_T77;_T56= orig;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T78=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T78->tag= 21;
_T78->f1= e1;_T78->f2= n;_T78->f3= 0;_T58= Cyc_Tcenv_in_notreadctxt(te);_T78->f4= !_T58;_T57= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T78;}_T56->r= (void*)_T57;{
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fields,n);
if(finfo!=0)goto _TL34D;{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;
({__typeof__(_tag_fat("index is ",sizeof(char),10U))_T79=_tag_fat("index is ",sizeof(char),10U);_T78.f1= _T79;});_T5A= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T5A;{struct Cyc_Warn_Int_Warn_Warg_struct _T79;_T79.tag= 12;_T5C= i;_T79.f1= (int)_T5C;_T5B= _T79;}{struct Cyc_Warn_Int_Warn_Warg_struct _T79=_T5B;{struct Cyc_Warn_String_Warn_Warg_struct _T7A;_T7A.tag= 0;({__typeof__(_tag_fat(" but tuple has only ",sizeof(char),21U))_T7B=_tag_fat(" but tuple has only ",sizeof(char),21U);_T7A.f1= _T7B;});_T5D= _T7A;}{struct Cyc_Warn_String_Warn_Warg_struct _T7A=_T5D;{struct Cyc_Warn_Int_Warn_Warg_struct _T7B;_T7B.tag= 12;({__typeof__(Cyc_List_length(fields))_T7C=Cyc_List_length(fields);_T7B.f1= _T7C;});_T5E= _T7B;}{struct Cyc_Warn_Int_Warn_Warg_struct _T7B=_T5E;{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
({__typeof__(_tag_fat(" fields",sizeof(char),8U))_T7D=_tag_fat(" fields",sizeof(char),8U);_T7C.f1= _T7D;});_T5F= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T5F;void*_T7D[5];_T7D[0]= & _T78;_T7D[1]= & _T79;_T7D[2]= & _T7A;_T7D[3]= & _T7B;_T7D[4]= & _T7C;_T60= te;_T61= loc;_T62= _tag_fat(_T7D,sizeof(void*),5);_T59= Cyc_Tcexp_expr_err(_T60,_T61,0,_T62);}}}}}
# 2010
return _T59;_TL34D: _T63= finfo;_T64= _T63->type;
# 2013
return _T64;}}}}}_TL348: goto _LL5;_TL346: goto _LL5;default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;
# 2015
({__typeof__(_tag_fat("subscript applied to ",sizeof(char),22U))_T74=_tag_fat("subscript applied to ",sizeof(char),22U);_T73.f1= _T74;});_T66= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T66;{struct Cyc_Warn_Typ_Warn_Warg_struct _T74;_T74.tag= 2;_T74.f1= t1;_T67= _T74;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T74=_T67;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T68= te;_T69= loc;_T6A= topt;_T6B= _tag_fat(_T75,sizeof(void*),2);_T65= Cyc_Tcexp_expr_err(_T68,_T69,_T6A,_T6B);}}return _T65;};}}}}}
# 2020
static void*Cyc_Tcexp_tcCompoundLit(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*orig_exp,void**topt,struct _tuple9*targ,struct Cyc_List_List*des){struct _tuple9*_T0;struct Cyc_Tc_TcContext*_T1;unsigned _T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Kind*_T5;long _T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;void*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TB;unsigned _TC;void**_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void*_T12;void*_T13;_T0= targ;{struct _tuple9 _T14=*_T0;_T13= _T14.f2;}{void*t=_T13;_T1= ctx;_T2= loc;_T3= te;_T4= 
# 2025
Cyc_Tcenv_lookup_type_vars(te);_T6= Cyc_Tcenv_abstract_val_ok(te);if(!_T6)goto _TL34F;_T7= & Cyc_Kinds_ak;_T5= (struct Cyc_Absyn_Kind*)_T7;goto _TL350;_TL34F: _T8= & Cyc_Kinds_mk;_T5= (struct Cyc_Absyn_Kind*)_T8;_TL350: _T9= t;Cyc_Tctyp_check_type(_T1,_T2,_T3,_T4,_T5,1,0,_T9);_TA= orig_exp;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T14=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T14->tag= 35;
# 2027
_T14->f1= 0;_T14->f2= des;_TB= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T14;}_TA->r= (void*)_TB;_TC= loc;_TD= & t;_TE= orig_exp;_TF= des;
Cyc_Tcexp_resolve_unresolved_mem(_TC,_TD,_TE,_TF);
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,orig_exp);_T10= orig_exp;_T11= _T10->topt;_T12= 
_check_null(_T11);return _T12;}}extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 2040
static void*Cyc_Tcexp_tcArray(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**elt_topt,struct Cyc_Absyn_Tqual*elt_tqopt,long zero_term,struct Cyc_List_List*des){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T6;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T7;void*_T8;unsigned _T9;long _TA;struct Cyc_List_List*_TB;int _TC;void*_TD;long _TE;struct Cyc_Absyn_Exp*_TF;unsigned _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Tqual _T15;struct Cyc_Absyn_Tqual*_T16;unsigned long long _T17;struct Cyc_Absyn_Tqual*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;long _T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Tcenv_Tenv*_T1D;void**_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;long _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Warn_Typ_Warn_Warg_struct _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;unsigned _T2D;struct _fat_ptr _T2E;struct Cyc_List_List*_T2F;void*_T30;struct _tuple20*_T31;struct _tuple20 _T32;struct Cyc_List_List*_T33;int*_T34;int _T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;unsigned _T37;struct _fat_ptr _T38;long _T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Absyn_Exp*_T3B;unsigned _T3C;struct _fat_ptr _T3D;unsigned _T3E;int _T3F;unsigned _T40;struct Cyc_Warn_String_Warn_Warg_struct _T41;struct Cyc_Warn_Int_Warn_Warg_struct _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_Int_Warn_Warg_struct _T44;unsigned _T45;struct Cyc_Absyn_Exp*_T46;unsigned _T47;struct _fat_ptr _T48;struct Cyc_List_List*_T49;void*_T4A;
# 2042
void*res_t2;
int num_es=Cyc_List_length(des);_T0= & Cyc_Core_snd__fn;_T1= des;{
struct Cyc_List_List*es=Cyc_List_map(_T0,_T1);_T2= & Cyc_Kinds_mko;_T3= (struct Cyc_Core_Opt*)_T2;_T4= 
Cyc_Tcenv_lookup_opt_type_vars(te);{void*res=Cyc_Absyn_new_evar(_T3,_T4);
struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*sz_rexp;sz_rexp= _cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T5= sz_rexp;_T5->tag= 0;_T6= sz_rexp;({__typeof__(Cyc_Absyn_Int_c(1U,num_es))_T4B=Cyc_Absyn_Int_c(1U,num_es);_T6->f1= _T4B;});_T7= sz_rexp;_T8= (void*)_T7;_T9= loc;{
struct Cyc_Absyn_Exp*sz_exp=Cyc_Absyn_new_exp(_T8,_T9);_TA= zero_term;
# 2050
if(!_TA)goto _TL351;_TB= es;_TC= num_es - 1;_TD= Cyc_List_nth(_TB,_TC);{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_TD;_TE= 
Cyc_Tcutil_is_zero(e);if(_TE)goto _TL353;else{goto _TL355;}
_TL355: _TF= e;_T10= _TF->loc;_T11= _tag_fat("zero-terminated array doesn't end with zero.",sizeof(char),45U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_err(_T10,_T11,_T12);goto _TL354;_TL353: _TL354:;}goto _TL352;_TL351: _TL352: _T13= sz_exp;
# 2055
_T13->topt= Cyc_Absyn_uint_type;_T14= res;_T16= elt_tqopt;_T17= (unsigned long long)_T16;
if(!_T17)goto _TL356;_T18= elt_tqopt;_T15= *_T18;goto _TL357;_TL356: _T15= Cyc_Absyn_empty_tqual(0U);_TL357: _T19= sz_exp;_T1B= zero_term;
if(!_T1B)goto _TL358;_T1A= Cyc_Absyn_true_type;goto _TL359;_TL358: _T1A= Cyc_Absyn_false_type;_TL359:
# 2056
 res_t2= Cyc_Absyn_array_type(_T14,_T15,_T19,_T1A,0U);{
# 2059
struct Cyc_List_List*es2=es;_TL35D: if(es2!=0)goto _TL35B;else{goto _TL35C;}
_TL35B: _T1C= ctx;_T1D= te;_T1E= elt_topt;_T1F= es2;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Exp*)_T20;Cyc_Tcexp_tcExpInitializer(_T1C,_T1D,_T1E,_T21);_T22= es2;
# 2059
es2= _T22->tl;goto _TL35D;_TL35C:;}_T23= 
# 2062
Cyc_Tcenv_curr_aquals_bounds(te);_T24= res;_T25= es;_T26= Cyc_Tcutil_coerce_list(_T23,_T24,_T25);if(_T26)goto _TL35E;else{goto _TL360;}
# 2064
_TL360:{struct Cyc_Warn_String_Warn_Warg_struct _T4B;_T4B.tag= 0;({__typeof__(_tag_fat("elements of array do not all have the same type (",sizeof(char),50U))_T4C=_tag_fat("elements of array do not all have the same type (",sizeof(char),50U);_T4B.f1= _T4C;});_T27= _T4B;}{struct Cyc_Warn_String_Warn_Warg_struct _T4B=_T27;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4C;_T4C.tag= 2;_T4C.f1= res;_T28= _T4C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4C=_T28;{struct Cyc_Warn_String_Warn_Warg_struct _T4D;_T4D.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T4E=_tag_fat(")",sizeof(char),2U);_T4D.f1= _T4E;});_T29= _T4D;}{struct Cyc_Warn_String_Warn_Warg_struct _T4D=_T29;void*_T4E[3];_T4E[0]= & _T4B;_T4E[1]= & _T4C;_T4E[2]= & _T4D;_T2A= _check_null(es);_T2B= _T2A->hd;_T2C= (struct Cyc_Absyn_Exp*)_T2B;_T2D= _T2C->loc;_T2E= _tag_fat(_T4E,sizeof(void*),3);Cyc_Warn_err2(_T2D,_T2E);}}}goto _TL35F;_TL35E: _TL35F:{
# 2066
int offset=0;_TL364: if(des!=0)goto _TL362;else{goto _TL363;}
_TL362: _T2F= des;_T30= _T2F->hd;_T31= (struct _tuple20*)_T30;_T32= *_T31;{struct Cyc_List_List*ds=_T32.f0;
if(ds==0)goto _TL365;_T33= ds;{
void*_T4B=_T33->hd;struct Cyc_Absyn_Exp*_T4C;_T34= (int*)_T4B;_T35= *_T34;if(_T35!=1)goto _TL367;{struct Cyc_Warn_String_Warn_Warg_struct _T4D;_T4D.tag= 0;
# 2071
({__typeof__(_tag_fat("only array index designators are supported",sizeof(char),43U))_T4E=_tag_fat("only array index designators are supported",sizeof(char),43U);_T4D.f1= _T4E;});_T36= _T4D;}{struct Cyc_Warn_String_Warn_Warg_struct _T4D=_T36;void*_T4E[1];_T4E[0]= & _T4D;_T37= loc;_T38= _tag_fat(_T4E,sizeof(void*),1);Cyc_Warn_err2(_T37,_T38);}goto _LL0;_TL367:{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T4D=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T4B;_T4C= _T4D->f1;}{struct Cyc_Absyn_Exp*e=_T4C;
# 2074
Cyc_Tcexp_tcExpInitializer(ctx,te,0,e);{
struct _tuple14 _T4D=Cyc_Evexp_eval_const_uint_exp(e);long _T4E;unsigned _T4F;_T4F= _T4D.f0;_T4E= _T4D.f1;{unsigned i=_T4F;long known=_T4E;_T39= known;
if(_T39)goto _TL369;else{goto _TL36B;}
_TL36B:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;({__typeof__(_tag_fat("index designator cannot use sizeof or offsetof",sizeof(char),47U))_T51=_tag_fat("index designator cannot use sizeof or offsetof",sizeof(char),47U);_T50.f1= _T51;});_T3A= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T3A;void*_T51[1];_T51[0]= & _T50;_T3B= e;_T3C= _T3B->loc;_T3D= _tag_fat(_T51,sizeof(void*),1);Cyc_Warn_err2(_T3C,_T3D);}goto _TL36A;
_TL369: _T3E= i;_T3F= offset;_T40= (unsigned)_T3F;if(_T3E==_T40)goto _TL36C;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat("expecting index designator ",sizeof(char),28U))_T51=_tag_fat("expecting index designator ",sizeof(char),28U);_T50.f1= _T51;});_T41= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T41;{struct Cyc_Warn_Int_Warn_Warg_struct _T51;_T51.tag= 12;_T51.f1= offset;_T42= _T51;}{struct Cyc_Warn_Int_Warn_Warg_struct _T51=_T42;{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T53=_tag_fat(" but found ",sizeof(char),12U);_T52.f1= _T53;});_T43= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T43;{struct Cyc_Warn_Int_Warn_Warg_struct _T53;_T53.tag= 12;_T45= i;_T53.f1= (int)_T45;_T44= _T53;}{struct Cyc_Warn_Int_Warn_Warg_struct _T53=_T44;void*_T54[4];_T54[0]= & _T50;_T54[1]= & _T51;_T54[2]= & _T52;_T54[3]= & _T53;_T46= e;_T47= _T46->loc;_T48= _tag_fat(_T54,sizeof(void*),4);Cyc_Warn_err2(_T47,_T48);}}}}goto _TL36D;_TL36C: _TL36D: _TL36A: goto _LL0;}}}_LL0:;}goto _TL366;_TL365: _TL366:;}
# 2066
offset= offset + 1;_T49= des;des= _T49->tl;goto _TL364;_TL363:;}_T4A= res_t2;
# 2084
return _T4A;}}}}struct _tuple24{void**f0;struct Cyc_Absyn_Tqual*f1;void**f2;};
# 2089
static struct _tuple24 Cyc_Tcexp_ptrEltAtts(void**topt){void**_T0;unsigned long long _T1;struct _tuple24 _T2;void**_T3;void*_T4;int*_T5;unsigned _T6;struct _tuple24 _T7;void**_T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_Tqual*_TA;struct Cyc_Absyn_PtrInfo _TB;void**_TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct _tuple24 _TF;void**_T10;struct Cyc_Absyn_ArrayInfo _T11;struct Cyc_Absyn_Tqual*_T12;struct Cyc_Absyn_ArrayInfo _T13;void**_T14;struct Cyc_Absyn_ArrayInfo _T15;struct _tuple24 _T16;_T0= topt;_T1= (unsigned long long)_T0;
if(_T1)goto _TL36E;else{goto _TL370;}
_TL370:{struct _tuple24 _T17;_T17.f0= 0;_T17.f1= 0;_T17.f2= 0;_T2= _T17;}return _T2;_TL36E: _T3= topt;_T4= *_T3;{
void*_T17=Cyc_Absyn_compress(_T4);struct Cyc_Absyn_ArrayInfo _T18;struct Cyc_Absyn_PtrInfo _T19;_T5= (int*)_T17;_T6= *_T5;switch(_T6){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T17;_T19= _T1A->f1;}{struct Cyc_Absyn_PtrInfo x=_T19;{struct _tuple24 _T1A;{void**_T1B=_cycalloc(sizeof(void*));_T9= x;
# 2094
*_T1B= _T9.elt_type;_T8= (void**)_T1B;}_T1A.f0= _T8;{struct Cyc_Absyn_Tqual*_T1B=_cycalloc(sizeof(struct Cyc_Absyn_Tqual));_TB= x;*_T1B= _TB.elt_tq;_TA= (struct Cyc_Absyn_Tqual*)_T1B;}_T1A.f1= _TA;{void**_T1B=_cycalloc(sizeof(void*));_TD= x;_TE= _TD.ptr_atts;*_T1B= _TE.zero_term;_TC= (void**)_T1B;}_T1A.f2= _TC;_T7= _T1A;}return _T7;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T17;_T18= _T1A->f1;}{struct Cyc_Absyn_ArrayInfo x=_T18;{struct _tuple24 _T1A;{void**_T1B=_cycalloc(sizeof(void*));_T11= x;
# 2096
*_T1B= _T11.elt_type;_T10= (void**)_T1B;}_T1A.f0= _T10;{struct Cyc_Absyn_Tqual*_T1B=_cycalloc(sizeof(struct Cyc_Absyn_Tqual));_T13= x;*_T1B= _T13.tq;_T12= (struct Cyc_Absyn_Tqual*)_T1B;}_T1A.f1= _T12;{void**_T1B=_cycalloc(sizeof(void*));_T15= x;*_T1B= _T15.zero_term;_T14= (void**)_T1B;}_T1A.f2= _T14;_TF= _T1A;}return _TF;}default:{struct _tuple24 _T1A;
# 2098
_T1A.f0= 0;_T1A.f1= 0;_T1A.f2= 0;_T16= _T1A;}return _T16;};}}
# 2103
static void*Cyc_Tcexp_tcComprehension(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*bound,struct Cyc_Absyn_Exp*body,long*is_zero_term){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;enum Cyc_Tcenv_NewStatus _TD;int _TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;long _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;struct _fat_ptr _T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_Absyn_Tqual _T1B;long _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct _fat_ptr _T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_Tcenv_Fenv*_T20;struct Cyc_Absyn_Exp*_T21;unsigned _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Tcenv_Tenv*_T26;struct Cyc_Tcenv_Fenv*_T27;long _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Absyn_Exp*_T2A;unsigned _T2B;struct _fat_ptr _T2C;long _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Absyn_Exp*_T2F;unsigned _T30;struct _fat_ptr _T31;void**_T32;void*_T33;long _T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;long*_T37;struct Cyc_Absyn_Exp*_T38;unsigned _T39;struct Cyc_List_List*_T3A;struct Cyc_Absyn_Exp*_T3B;void*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;struct Cyc_Absyn_Tqual _T40;struct Cyc_Absyn_Tqual*_T41;struct Cyc_Absyn_Exp*_T42;void*_T43;void**_T44;void*_T45;
# 2105
Cyc_Tcexp_tcExp(ctx,te,0,bound);_T0= bound;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T46=Cyc_Absyn_compress(_T2);void*_T47;_T3= (int*)_T46;_T4= *_T3;if(_T4!=0)goto _TL372;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=5)goto _TL374;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_TA= _T9->f2;if(_TA==0)goto _TL376;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_TB= _T48->f2;{struct Cyc_List_List _T49=*_TB;_TC= _T49.hd;_T47= (void*)_TC;}}{void*t=_T47;_TD= 
# 2110
Cyc_Tcenv_new_status(te);_TE= (int)_TD;if(_TE!=2)goto _TL378;_TF= Cyc_Absyn_uint_type;_T10= 
Cyc_Absyn_valueof_exp(t,0U);{struct Cyc_Absyn_Exp*b=Cyc_Absyn_cast_exp(_TF,_T10,0,1U,0U);_T11= b;_T12= bound;
_T11->topt= _T12->topt;
bound= b;}goto _TL379;_TL378: _TL379: goto _LL0;}_TL376: goto _LL3;_TL374: goto _LL3;_TL372: _LL3: _T13= 
# 2117
Cyc_Tcutil_coerce_uint_type(bound);if(_T13)goto _TL37A;else{goto _TL37C;}
_TL37C:{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;({__typeof__(_tag_fat("expecting unsigned int, found ",sizeof(char),31U))_T49=_tag_fat("expecting unsigned int, found ",sizeof(char),31U);_T48.f1= _T49;});_T14= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T14;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T49;_T49.tag= 3;_T16= bound;_T49.f1= _T16->topt;_T15= _T49;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T49=_T15;void*_T4A[2];_T4A[0]= & _T48;_T4A[1]= & _T49;_T17= bound;_T18= _T17->loc;_T19= _tag_fat(_T4A,sizeof(void*),2);Cyc_Warn_err2(_T18,_T19);}}goto _TL37B;_TL37A: _TL37B: _LL0:;}_T1A= vd;_T1B= _T1A->tq;_T1C= _T1B.real_const;
# 2121
if(_T1C)goto _TL37D;else{goto _TL37F;}
_TL37F:{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat("comprehension index variable is not declared const!",sizeof(char),52U))_T47=_tag_fat("comprehension index variable is not declared const!",sizeof(char),52U);_T46.f1= _T47;});_T1D= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T1D;void*_T47[1];_T47[0]= & _T46;_T1E= _tag_fat(_T47,sizeof(void*),1);Cyc_Warn_impos2(_T1E);}goto _TL37E;_TL37D: _TL37E: _T1F= te;_T20= _T1F->le;
# 2124
if(_T20==0)goto _TL380;
te= Cyc_Tcenv_new_block(loc,te);goto _TL381;_TL380: _TL381: {
# 2127
struct _tuple24 _T46=Cyc_Tcexp_ptrEltAtts(topt);void**_T47;struct Cyc_Absyn_Tqual*_T48;void**_T49;_T49= _T46.f0;_T48= _T46.f1;_T47= _T46.f2;{void**topt2=_T49;struct Cyc_Absyn_Tqual*tqopt=_T48;void**ztopt=_T47;
# 2130
void*t=Cyc_Tcexp_tcExp(ctx,te,topt2,body);_T21= body;_T22= _T21->loc;_T23= 
# 2132
Cyc_Tcenv_curr_aquals_bounds(te);_T24= t;_T25= body;Cyc_Tcexp_check_consume(_T22,_T23,_T24,_T25);_T26= te;_T27= _T26->le;
if(_T27!=0)goto _TL382;_T28= 
# 2135
Cyc_Tcutil_is_const_exp(bound);if(_T28)goto _TL384;else{goto _TL386;}
_TL386:{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;({__typeof__(_tag_fat("bound is not constant",sizeof(char),22U))_T4B=_tag_fat("bound is not constant",sizeof(char),22U);_T4A.f1= _T4B;});_T29= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T29;void*_T4B[1];_T4B[0]= & _T4A;_T2A= bound;_T2B= _T2A->loc;_T2C= _tag_fat(_T4B,sizeof(void*),1);Cyc_Warn_err2(_T2B,_T2C);}goto _TL385;_TL384: _TL385: _T2D= 
Cyc_Tcutil_is_const_exp(body);if(_T2D)goto _TL387;else{goto _TL389;}
_TL389:{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;({__typeof__(_tag_fat("body is not constant",sizeof(char),21U))_T4B=_tag_fat("body is not constant",sizeof(char),21U);_T4A.f1= _T4B;});_T2E= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T2E;void*_T4B[1];_T4B[0]= & _T4A;_T2F= body;_T30= _T2F->loc;_T31= _tag_fat(_T4B,sizeof(void*),1);Cyc_Warn_err2(_T30,_T31);}goto _TL388;_TL387: _TL388: goto _TL383;_TL382: _TL383:
# 2140
 if(ztopt==0)goto _TL38A;_T32= ztopt;_T33= *_T32;_T34= Cyc_Tcutil_force_type2bool(0,_T33);if(!_T34)goto _TL38A;{
# 2142
struct Cyc_Absyn_Exp*e1=Cyc_Absyn_uint_exp(1U,0U);_T35= e1;
_T35->topt= Cyc_Absyn_uint_type;
bound= Cyc_Absyn_add_exp(bound,e1,0U);_T36= bound;
_T36->topt= Cyc_Absyn_uint_type;_T37= is_zero_term;
*_T37= 1;}goto _TL38B;_TL38A: _TL38B: _T38= body;_T39= _T38->loc;_T3A= 
# 2148
Cyc_Tcenv_curr_aquals_bounds(te);_T3B= body;_T3C= _T3B->topt;_T3D= _check_null(_T3C);_T3E= body;Cyc_Tcexp_check_consume(_T39,_T3A,_T3D,_T3E);_T3F= t;
# 2150
if(tqopt!=0)goto _TL38C;_T40= Cyc_Absyn_empty_tqual(0U);goto _TL38D;_TL38C: _T41= tqopt;_T40= *_T41;_TL38D: _T42= bound;
if(ztopt!=0)goto _TL38E;_T43= Cyc_Absyn_false_type;goto _TL38F;_TL38E: _T44= ztopt;_T43= *_T44;_TL38F: _T45= 
# 2150
Cyc_Absyn_array_type(_T3F,_T40,_T42,_T43,0U);return _T45;}}}
# 2155
static void*Cyc_Tcexp_tcComprehensionNoinit(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*bound,void*t,long*is_zero_term){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;enum Cyc_Tcenv_NewStatus _TD;int _TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;long _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;struct _fat_ptr _T19;struct Cyc_Tc_TcContext*_T1A;unsigned _T1B;struct Cyc_Tcenv_Tenv*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;void*_T20;void**_T21;void*_T22;void*_T23;struct Cyc_Tcenv_Tenv*_T24;struct Cyc_Tcenv_Fenv*_T25;long _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Absyn_Exp*_T28;unsigned _T29;struct _fat_ptr _T2A;void**_T2B;void*_T2C;long _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;unsigned _T2F;struct _fat_ptr _T30;void*_T31;struct Cyc_Absyn_Tqual _T32;struct Cyc_Absyn_Tqual*_T33;struct Cyc_Absyn_Exp*_T34;void*_T35;void**_T36;void*_T37;
# 2157
Cyc_Tcexp_tcExp(ctx,te,0,bound);_T0= bound;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T38=Cyc_Absyn_compress(_T2);void*_T39;_T3= (int*)_T38;_T4= *_T3;if(_T4!=0)goto _TL390;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T38;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=5)goto _TL392;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T38;_TA= _T9->f2;if(_TA==0)goto _TL394;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T38;_TB= _T3A->f2;{struct Cyc_List_List _T3B=*_TB;_TC= _T3B.hd;_T39= (void*)_TC;}}{void*t=_T39;_TD= 
# 2162
Cyc_Tcenv_new_status(te);_TE= (int)_TD;if(_TE!=2)goto _TL396;_TF= Cyc_Absyn_uint_type;_T10= 
Cyc_Absyn_valueof_exp(t,0U);{struct Cyc_Absyn_Exp*b=Cyc_Absyn_cast_exp(_TF,_T10,0,1U,0U);_T11= b;_T12= bound;
_T11->topt= _T12->topt;
bound= b;}goto _TL397;_TL396: _TL397: goto _LL0;}_TL394: goto _LL3;_TL392: goto _LL3;_TL390: _LL3: _T13= 
# 2169
Cyc_Tcutil_coerce_uint_type(bound);if(_T13)goto _TL398;else{goto _TL39A;}
_TL39A:{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;({__typeof__(_tag_fat("expecting unsigned int, found ",sizeof(char),31U))_T3B=_tag_fat("expecting unsigned int, found ",sizeof(char),31U);_T3A.f1= _T3B;});_T14= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T14;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3B;_T3B.tag= 3;_T16= bound;_T3B.f1= _T16->topt;_T15= _T3B;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3B=_T15;void*_T3C[2];_T3C[0]= & _T3A;_T3C[1]= & _T3B;_T17= bound;_T18= _T17->loc;_T19= _tag_fat(_T3C,sizeof(void*),2);Cyc_Warn_err2(_T18,_T19);}}goto _TL399;_TL398: _TL399: _LL0:;}{
# 2172
struct _tuple24 _T38=Cyc_Tcexp_ptrEltAtts(topt);void**_T39;struct Cyc_Absyn_Tqual*_T3A;void**_T3B;_T3B= _T38.f0;_T3A= _T38.f1;_T39= _T38.f2;{void**topt2=_T3B;struct Cyc_Absyn_Tqual*tqopt=_T3A;void**ztopt=_T39;_T1A= ctx;_T1B= loc;_T1C= te;_T1D= 
# 2175
Cyc_Tcenv_lookup_type_vars(te);_T1E= & Cyc_Kinds_mk;_T1F= (struct Cyc_Absyn_Kind*)_T1E;_T20= t;Cyc_Tctyp_check_type(_T1A,_T1B,_T1C,_T1D,_T1F,1,1,_T20);
if(topt2==0)goto _TL39B;_T21= topt2;_T22= *_T21;_T23= t;
Cyc_Unify_unify(_T22,_T23);goto _TL39C;_TL39B: _TL39C: _T24= te;_T25= _T24->le;
# 2179
if(_T25!=0)goto _TL39D;_T26= Cyc_Tcutil_is_const_exp(bound);if(_T26)goto _TL39D;else{goto _TL39F;}
_TL39F:{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;({__typeof__(_tag_fat("bound is not constant",sizeof(char),22U))_T3D=_tag_fat("bound is not constant",sizeof(char),22U);_T3C.f1= _T3D;});_T27= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T27;void*_T3D[1];_T3D[0]= & _T3C;_T28= bound;_T29= _T28->loc;_T2A= _tag_fat(_T3D,sizeof(void*),1);Cyc_Warn_err2(_T29,_T2A);}goto _TL39E;_TL39D: _TL39E:
# 2183
 if(ztopt==0)goto _TL3A0;_T2B= ztopt;_T2C= *_T2B;_T2D= Cyc_Tcutil_force_type2bool(0,_T2C);if(!_T2D)goto _TL3A0;{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;
# 2186
({__typeof__(_tag_fat("non-initializing comprehensions do not currently support @zeroterm arrays",sizeof(char),74U))_T3D=_tag_fat("non-initializing comprehensions do not currently support @zeroterm arrays",sizeof(char),74U);_T3C.f1= _T3D;});_T2E= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T2E;void*_T3D[1];_T3D[0]= & _T3C;_T2F= loc;_T30= _tag_fat(_T3D,sizeof(void*),1);Cyc_Warn_err2(_T2F,_T30);}goto _TL3A1;_TL3A0: _TL3A1: _T31= t;
# 2189
if(tqopt!=0)goto _TL3A2;_T32= Cyc_Absyn_empty_tqual(0U);goto _TL3A3;_TL3A2: _T33= tqopt;_T32= *_T33;_TL3A3: _T34= bound;
if(ztopt!=0)goto _TL3A4;_T35= Cyc_Absyn_false_type;goto _TL3A5;_TL3A4: _T36= ztopt;_T35= *_T36;_TL3A5: _T37= 
# 2189
Cyc_Absyn_array_type(_T31,_T32,_T34,_T35,0U);return _T37;}}}extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 2193
static long Cyc_Tcexp_ensure_typqual_nothrow(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnInfo*_T6;const struct _CycFn*_T7;struct Cyc_Absyn_FnInfo*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TA;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TB;void*_TC;long _TD;void*_TE;void*_TF;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T10;struct Cyc_Absyn_PtrInfo*_T11;struct Cyc_Absyn_PtrInfo*_T12;void*_T13;long _T14;void*_T15;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 6: _T3= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T16=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= t;_T5= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4;_T6= & _T5->f1;_T15= (struct Cyc_Absyn_FnInfo*)_T6;}{struct Cyc_Absyn_FnInfo*i=_T15;_T7= & Cyc_Atts_attribute_cmp__fn;_T8= i;_T9= _T8->attributes;_TA= & Cyc_Atts_No_throw_att_val;_TB= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_TA;_TC= (void*)_TB;_TD= 
# 2196
Cyc_List_mem(_T7,_T9,_TC);return _TD;}case 4: _TE= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T16=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_TF= t;_T10= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF;_T11= & _T10->f1;_T15= (struct Cyc_Absyn_PtrInfo*)_T11;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T15;_T12= pi;_T13= _T12->elt_type;_T14= 
# 2198
Cyc_Tcexp_ensure_typqual_nothrow(_T13);return _T14;}default:
# 2200
 return 1;};}
# 2204
static long Cyc_Tcexp_ensure_nothrow_initializer(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;long _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;long _T7;_T0= e;{
void*_T8=_T0->r;struct Cyc_Absyn_Exp*_T9;_T1= (int*)_T8;_T2= *_T1;if(_T2!=14)goto _TL3A7;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T8;_T9= _TA->f2;}{struct Cyc_Absyn_Exp*e1=_T9;_T3= 
# 2207
Cyc_Tcexp_ensure_nothrow_initializer(e1);return _T3;}_TL3A7: _T4= e;_T5= _T4->topt;_T6= 
# 2209
_check_null(_T5);_T7= Cyc_Tcexp_ensure_typqual_nothrow(_T6);return _T7;;}}struct _tuple25{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Exp*f1;};extern struct _tuple18*Cyc_Tcutil_r_make_inst_var(struct _tuple17*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_r_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_r_make_inst_var((struct _tuple17*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_r_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_r_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_r_make_inst_var};
# 2223
static void*Cyc_Tcexp_tcAggregate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct _tuple1**tn,struct Cyc_List_List**ts,struct Cyc_List_List*args,struct Cyc_Absyn_Aggrdecl**ad_opt){struct Cyc_Absyn_Aggrdecl**_T0;struct Cyc_Absyn_Aggrdecl*_T1;struct Cyc_Absyn_Aggrdecl**_T2;struct Cyc_Absyn_Aggrdecl**_T3;struct _handler_cons*_T4;int _T5;struct Cyc_Tcenv_Tenv*_T6;unsigned _T7;struct _tuple1**_T8;struct _tuple1*_T9;struct Cyc_Absyn_Aggrdecl**_TA;void*_TB;struct Cyc_Dict_Absent_exn_struct*_TC;char*_TD;char*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Qvar_Warn_Warg_struct _T10;struct _tuple1**_T11;unsigned _T12;struct _fat_ptr _T13;void*_T14;void**_T15;struct Cyc_Absyn_Aggrdecl**_T16;struct _tuple1**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;void*_T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T1D;struct Cyc_Tcenv_Tenv*_T1E;unsigned _T1F;struct _fat_ptr _T20;struct Cyc_Tcenv_Tenv*_T21;enum Cyc_Tcenv_NewStatus _T22;int _T23;struct _tuple17 _T24;const struct _CycFn*_T25;struct _tuple17*_T26;void*_T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_List_List*_T29;const struct _CycFn*_T2A;struct _tuple17*_T2B;void*_T2C;struct Cyc_Absyn_Aggrdecl*_T2D;struct Cyc_Absyn_AggrdeclImpl*_T2E;struct Cyc_Absyn_AggrdeclImpl*_T2F;struct Cyc_List_List*_T30;const struct _CycFn*_T31;struct Cyc_List_List*_T32;const struct _CycFn*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Aggrdecl*_T35;struct Cyc_Absyn_AggrdeclImpl*_T36;struct Cyc_Absyn_AggrdeclImpl*_T37;struct Cyc_List_List*_T38;struct _tuple0*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct _tuple0*_T3D;struct _tuple0 _T3E;void*_T3F;struct Cyc_List_List*_T40;struct Cyc_List_List*_T41;void*_T42;struct _tuple0*_T43;struct _tuple0 _T44;void*_T45;struct Cyc_List_List*_T46;void**_T47;int*_T48;unsigned _T49;struct Cyc_Absyn_Vardecl*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;int*_T4D;int _T4E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F;void*_T50;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T51;union Cyc_Absyn_AggrInfo _T52;struct _union_AggrInfo_KnownAggr _T53;unsigned _T54;void*_T55;union Cyc_Absyn_AggrInfo _T56;struct _union_AggrInfo_KnownAggr _T57;struct Cyc_Absyn_Aggrdecl**_T58;struct Cyc_Absyn_Aggrdecl*_T59;struct Cyc_Absyn_Aggrdecl**_T5A;struct Cyc_Absyn_Aggrdecl*_T5B;struct Cyc_List_List*_T5C;void*_T5D;struct Cyc_List_List*_T5E;void*_T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;union Cyc_Absyn_AggrInfo _T62;struct Cyc_List_List*_T63;union Cyc_Absyn_AggrInfo _T64;struct Cyc_List_List*_T65;struct Cyc_List_List**_T66;struct Cyc_Tc_TcContext*_T67;unsigned _T68;struct Cyc_Tcenv_Tenv*_T69;struct Cyc_List_List*_T6A;struct Cyc_Absyn_Kind*_T6B;struct Cyc_Absyn_Kind*_T6C;struct Cyc_List_List*_T6D;void*_T6E;unsigned _T6F;struct Cyc_List_List*_T70;void*_T71;struct Cyc_List_List*_T72;void*_T73;struct Cyc_List_List*_T74;void*_T75;long _T76;struct Cyc_Warn_String_Warn_Warg_struct _T77;unsigned _T78;struct _fat_ptr _T79;struct Cyc_List_List*_T7A;struct Cyc_List_List*_T7B;struct Cyc_Warn_String_Warn_Warg_struct _T7C;unsigned _T7D;struct _fat_ptr _T7E;struct Cyc_List_List**_T7F;struct _RegionHandle*_T80;unsigned _T81;struct Cyc_List_List*_T82;struct Cyc_Absyn_Aggrdecl*_T83;enum Cyc_Absyn_AggrKind _T84;struct Cyc_Absyn_Aggrdecl*_T85;struct Cyc_Absyn_AggrdeclImpl*_T86;struct Cyc_Absyn_AggrdeclImpl*_T87;struct Cyc_List_List*_T88;struct Cyc_Tcenv_Tenv*_T89;struct Cyc_Tcenv_Fenv*_T8A;struct Cyc_Absyn_Aggrdecl*_T8B;enum Cyc_Absyn_AggrKind _T8C;int _T8D;struct Cyc_List_List*_T8E;void*_T8F;struct Cyc_Absyn_Aggrdecl*_T90;struct Cyc_Absyn_AggrdeclImpl*_T91;struct Cyc_Absyn_AggrdeclImpl*_T92;struct Cyc_Absyn_Aggrfield*_T93;struct Cyc_List_List*_T94;void*_T95;struct Cyc_Absyn_Aggrfield*_T96;struct Cyc_Warn_String_Warn_Warg_struct _T97;unsigned _T98;struct _fat_ptr _T99;struct Cyc_List_List*_T9A;void*_T9B;struct Cyc_List_List*_T9C;struct Cyc_Absyn_Aggrfield*_T9D;void*_T9E;struct Cyc_Tc_TcContext*_T9F;struct Cyc_Tcenv_Tenv*_TA0;void**_TA1;struct Cyc_Absyn_Exp*_TA2;struct Cyc_List_List*_TA3;struct Cyc_Absyn_Exp*_TA4;void*_TA5;long*_TA6;long _TA7;struct Cyc_Warn_String_Warn_Warg_struct _TA8;struct Cyc_Warn_String_Warn_Warg_struct _TA9;struct Cyc_Absyn_Aggrfield*_TAA;struct _fat_ptr*_TAB;struct Cyc_Warn_String_Warn_Warg_struct _TAC;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TAD;struct Cyc_Warn_String_Warn_Warg_struct _TAE;struct Cyc_Warn_Typ_Warn_Warg_struct _TAF;struct Cyc_Warn_String_Warn_Warg_struct _TB0;struct Cyc_Warn_Typ_Warn_Warg_struct _TB1;struct Cyc_Absyn_Exp*_TB2;unsigned _TB3;struct _fat_ptr _TB4;const struct _CycFn*_TB5;struct Cyc_Absyn_Aggrfield*_TB6;struct Cyc_List_List*_TB7;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TB8;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TB9;void*_TBA;long _TBB;long _TBC;struct Cyc_Warn_String_Warn_Warg_struct _TBD;struct Cyc_Warn_String_Warn_Warg_struct _TBE;struct Cyc_Absyn_Aggrfield*_TBF;struct _fat_ptr*_TC0;struct Cyc_Warn_String_Warn_Warg_struct _TC1;struct Cyc_Absyn_Exp*_TC2;unsigned _TC3;struct _fat_ptr _TC4;struct Cyc_List_List*_TC5;struct _RegionHandle*_TC6;struct Cyc_List_List*_TC7;struct Cyc_Absyn_Aggrdecl*_TC8;struct Cyc_Absyn_AggrdeclImpl*_TC9;struct Cyc_Absyn_AggrdeclImpl*_TCA;struct Cyc_List_List*_TCB;struct Cyc_List_List*_TCC;int*_TCD;unsigned _TCE;void*_TCF;void*_TD0;struct Cyc_List_List*_TD1;void*_TD2;long _TD3;long _TD4;struct Cyc_Warn_String_Warn_Warg_struct _TD5;unsigned _TD6;struct _fat_ptr _TD7;void*_TD8;struct Cyc_List_List*_TD9;struct Cyc_List_List*_TDA;struct _fat_ptr _TDB;struct _fat_ptr _TDC;struct Cyc_List_List*_TDD;void*_TDE;
# 2226
struct Cyc_Absyn_Aggrdecl**volatile adptr;
struct Cyc_Absyn_Aggrdecl*volatile ad;_T0= ad_opt;_T1= *_T0;
if(_T1==0)goto _TL3A9;_T2= ad_opt;
ad= *_T2;{struct Cyc_Absyn_Aggrdecl**_TDF=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_TDF= ad;_T3= (struct Cyc_Absyn_Aggrdecl**)_TDF;}adptr= _T3;goto _TL3AA;
# 2232
_TL3A9:{struct _handler_cons _TDF;_T4= & _TDF;_push_handler(_T4);{int _TE0=0;_T5= setjmp(_TDF.handler);if(!_T5)goto _TL3AB;_TE0= 1;goto _TL3AC;_TL3AB: _TL3AC: if(_TE0)goto _TL3AD;else{goto _TL3AF;}_TL3AF: _T6= te;_T7= loc;_T8= tn;_T9= *_T8;
adptr= Cyc_Tcenv_lookup_aggrdecl(_T6,_T7,_T9);_TA= adptr;
ad= *_TA;_pop_handler();goto _TL3AE;_TL3AD: _TB= Cyc_Core_get_exn_thrown();{void*_TE1=(void*)_TB;void*_TE2;_TC= (struct Cyc_Dict_Absent_exn_struct*)_TE1;_TD= _TC->tag;_TE= Cyc_Dict_Absent;if(_TD!=_TE)goto _TL3B0;{struct Cyc_Warn_String_Warn_Warg_struct _TE3;_TE3.tag= 0;
# 2237
({__typeof__(_tag_fat("unbound struct/union name ",sizeof(char),27U))_TE4=_tag_fat("unbound struct/union name ",sizeof(char),27U);_TE3.f1= _TE4;});_TF= _TE3;}{struct Cyc_Warn_String_Warn_Warg_struct _TE3=_TF;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE4;_TE4.tag= 1;_T11= tn;_TE4.f1= *_T11;_T10= _TE4;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE4=_T10;void*_TE5[2];_TE5[0]= & _TE3;_TE5[1]= & _TE4;_T12= loc;_T13= _tag_fat(_TE5,sizeof(void*),2);Cyc_Warn_err2(_T12,_T13);}}
if(topt==0)goto _TL3B2;_T15= topt;_T14= *_T15;goto _TL3B3;_TL3B2: _T14= Cyc_Absyn_void_type;_TL3B3: return _T14;_TL3B0: _TE2= _TE1;{void*exn=_TE2;_rethrow(exn);};}_TL3AE:;}}_T16= ad_opt;
# 2240
*_T16= ad;_T17= tn;_T18= ad;
*_T17= _T18->name;_TL3AA: _T19= ad;_T1A= _T19->impl;
# 2243
if(_T1A!=0)goto _TL3B4;{struct Cyc_Warn_String_Warn_Warg_struct _TDF;_TDF.tag= 0;
({__typeof__(_tag_fat("can't construct abstract ",sizeof(char),26U))_TE0=_tag_fat("can't construct abstract ",sizeof(char),26U);_TDF.f1= _TE0;});_T1C= _TDF;}{struct Cyc_Warn_String_Warn_Warg_struct _TDF=_T1C;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE0;_TE0.tag= 6;_TE0.f1= ad;_T1D= _TE0;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE0=_T1D;void*_TE1[2];_TE1[0]= & _TDF;_TE1[1]= & _TE0;_T1E= te;_T1F= loc;_T20= _tag_fat(_TE1,sizeof(void*),2);_T1B= Cyc_Tcexp_expr_err(_T1E,_T1F,0,_T20);}}return _T1B;_TL3B4: _T22= 
# 2250
Cyc_Tcenv_new_status(te);_T23= (int)_T22;if(_T23!=1)goto _TL3B6;_T21= Cyc_Tcenv_set_new_status(2U,te);goto _TL3B7;_TL3B6: _T21= te;_TL3B7: {struct Cyc_Tcenv_Tenv*te2=_T21;{struct _tuple17 _TDF;
# 2256
({__typeof__(Cyc_Tcenv_lookup_type_vars(te2))_TE0=Cyc_Tcenv_lookup_type_vars(te2);_TDF.f0= _TE0;});_TDF.f1= Cyc_Core_heap_region;_T24= _TDF;}{struct _tuple17 env=_T24;_T25= & Cyc_Tcutil_r_make_inst_var__fn;_T26= & env;_T27= (void*)_T26;_T28= ad;_T29= _T28->tvs;{
struct Cyc_List_List*all_inst=Cyc_List_map_c(_T25,_T27,_T29);_T2A= & Cyc_Tcutil_r_make_inst_var__fn;_T2B= & env;_T2C= (void*)_T2B;_T2D= ad;_T2E= _T2D->impl;_T2F= 
_check_null(_T2E);_T30= _T2F->exist_vars;{struct Cyc_List_List*exist_inst=Cyc_List_map_c(_T2A,_T2C,_T30);_T31= & Cyc_Core_snd__fn;_T32= all_inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T31,_T32);_T33= & Cyc_Core_snd__fn;_T34= exist_inst;{
struct Cyc_List_List*exist_typs=Cyc_List_map(_T33,_T34);
struct Cyc_List_List*inst=Cyc_List_append(all_inst,exist_inst);
struct Cyc_List_List*qb_inst=0;_T35= ad;_T36= _T35->impl;_T37= 
_check_null(_T36);{struct Cyc_List_List*qbit=_T37->qual_bnd;_TL3BB: if(qbit!=0)goto _TL3B9;else{goto _TL3BA;}
_TL3B9:{struct Cyc_List_List*_TDF=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_TE0=_cycalloc(sizeof(struct _tuple0));_T3A= inst;_T3B= qbit;_T3C= _T3B->hd;_T3D= (struct _tuple0*)_T3C;_T3E= *_T3D;_T3F= _T3E.f0;({__typeof__(Cyc_Tcutil_substitute(_T3A,_T3F))_TE1=Cyc_Tcutil_substitute(_T3A,_T3F);_TE0->f0= _TE1;});_T40= inst;_T41= qbit;_T42= _T41->hd;_T43= (struct _tuple0*)_T42;_T44= *_T43;_T45= _T44.f1;({__typeof__(Cyc_Tcutil_substitute(_T40,_T45))_TE1=Cyc_Tcutil_substitute(_T40,_T45);_TE0->f1= _TE1;});_T39= (struct _tuple0*)_TE0;}_TDF->hd= _T39;
_TDF->tl= qb_inst;_T38= (struct Cyc_List_List*)_TDF;}
# 2264
qb_inst= _T38;_T46= qbit;
# 2263
qbit= _T46->tl;goto _TL3BB;_TL3BA:;}{
# 2266
void*res_typ;
# 2275
if(topt==0)goto _TL3BC;_T47= topt;{
void*tp=*_T47;
loop: {
void*_TDF=Cyc_Absyn_compress(tp);struct Cyc_List_List*_TE0;struct Cyc_Absyn_Aggrdecl**_TE1;struct Cyc_Absyn_Vardecl*_TE2;_T48= (int*)_TDF;_T49= *_T48;switch(_T49){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TE3=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TDF;_TE2= _TE3->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE2;_T4A= vd;
# 2280
tp= _T4A->type;goto loop;}case 0: _T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDF;_T4C= _T4B->f1;_T4D= (int*)_T4C;_T4E= *_T4D;if(_T4E!=24)goto _TL3BF;_T4F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDF;_T50= _T4F->f1;_T51= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T50;_T52= _T51->f1;_T53= _T52.KnownAggr;_T54= _T53.tag;if(_T54!=2)goto _TL3C1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDF;_T55= _TE3->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TE4=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T55;_T56= _TE4->f1;_T57= _T56.KnownAggr;_TE1= _T57.val;}_TE0= _TE3->f2;}{struct Cyc_Absyn_Aggrdecl**adptr2=_TE1;struct Cyc_List_List*all_typs2=_TE0;_T58= adptr2;_T59= *_T58;_T5A= adptr;_T5B= *_T5A;
# 2283
if(_T59==_T5B)goto _TL3C3;goto _LLB;_TL3C3:{
# 2285
struct Cyc_List_List*ats=all_typs;_TL3C8: if(ats!=0)goto _TL3C9;else{goto _TL3C7;}_TL3C9: if(all_typs2!=0)goto _TL3C6;else{goto _TL3C7;}
# 2287
_TL3C6: _T5C= ats;_T5D= _T5C->hd;_T5E= all_typs2;_T5F= _T5E->hd;Cyc_Unify_unify(_T5D,_T5F);_T60= ats;
# 2286
ats= _T60->tl;_T61= all_typs2;all_typs2= _T61->tl;goto _TL3C8;_TL3C7:;}
# 2289
res_typ= tp;goto _LL5;}_TL3C1: goto _LLA;_TL3BF: goto _LLA;default: _LLA: _LLB: _T62= 
# 2292
Cyc_Absyn_KnownAggr(adptr);_T63= all_typs;res_typ= Cyc_Absyn_aggr_type(_T62,_T63);}_LL5:;}}goto _TL3BD;
# 2295
_TL3BC: _T64= Cyc_Absyn_KnownAggr(adptr);_T65= all_typs;res_typ= Cyc_Absyn_aggr_type(_T64,_T65);_TL3BD: _T66= ts;{
# 2298
struct Cyc_List_List*user_ex_ts=*_T66;
struct Cyc_List_List*ex_ts=exist_typs;
_TL3CA: if(user_ex_ts!=0)goto _TL3CD;else{goto _TL3CC;}_TL3CD: if(ex_ts!=0)goto _TL3CB;else{goto _TL3CC;}
# 2302
_TL3CB: _T67= ctx;_T68= loc;_T69= te2;_T6A= Cyc_Tcenv_lookup_type_vars(te2);_T6B= & Cyc_Kinds_ak;_T6C= (struct Cyc_Absyn_Kind*)_T6B;_T6D= user_ex_ts;_T6E= _T6D->hd;Cyc_Tctyp_check_type(_T67,_T68,_T69,_T6A,_T6C,1,0,_T6E);_T6F= loc;_T70= user_ex_ts;_T71= _T70->hd;
Cyc_Tcutil_check_no_qual(_T6F,_T71);_T72= user_ex_ts;_T73= _T72->hd;_T74= ex_ts;_T75= _T74->hd;_T76= 
Cyc_Unify_unify(_T73,_T75);if(_T76)goto _TL3CE;else{goto _TL3D0;}
_TL3D0:{struct Cyc_Warn_String_Warn_Warg_struct _TDF;_TDF.tag= 0;({__typeof__(_tag_fat("bad instantiation of existential type",sizeof(char),38U))_TE0=_tag_fat("bad instantiation of existential type",sizeof(char),38U);_TDF.f1= _TE0;});_T77= _TDF;}{struct Cyc_Warn_String_Warn_Warg_struct _TDF=_T77;void*_TE0[1];_TE0[0]= & _TDF;_T78= loc;_T79= _tag_fat(_TE0,sizeof(void*),1);Cyc_Warn_err2(_T78,_T79);}
Cyc_Unify_explain_failure();goto _TL3CF;_TL3CE: _TL3CF: _T7A= user_ex_ts;
# 2308
user_ex_ts= _T7A->tl;_T7B= ex_ts;
ex_ts= _T7B->tl;goto _TL3CA;_TL3CC:
# 2311
 if(user_ex_ts==0)goto _TL3D1;{struct Cyc_Warn_String_Warn_Warg_struct _TDF;_TDF.tag= 0;
({__typeof__(_tag_fat("too many explicit witness types",sizeof(char),32U))_TE0=_tag_fat("too many explicit witness types",sizeof(char),32U);_TDF.f1= _TE0;});_T7C= _TDF;}{struct Cyc_Warn_String_Warn_Warg_struct _TDF=_T7C;void*_TE0[1];_TE0[0]= & _TDF;_T7D= loc;_T7E= _tag_fat(_TE0,sizeof(void*),1);Cyc_Warn_err2(_T7D,_T7E);}goto _TL3D2;_TL3D1: _TL3D2: _T7F= ts;
# 2314
*_T7F= exist_typs;_T80= Cyc_Core_heap_region;_T81= loc;_T82= args;_T83= ad;_T84= _T83->kind;_T85= ad;_T86= _T85->impl;_T87= 
# 2318
_check_null(_T86);_T88= _T87->fields;{
# 2317
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T80,_T81,_T82,_T84,_T88);_T89= te;_T8A= _T89->le;
# 2321
if(_T8A!=0)goto _TL3D3;_T8B= ad;_T8C= _T8B->kind;_T8D= (int)_T8C;if(_T8D!=1)goto _TL3D3;_T8E= 
_check_null(fields);_T8F= _T8E->hd;{struct _tuple25*_TDF=(struct _tuple25*)_T8F;struct Cyc_Absyn_Aggrfield*_TE0;{struct _tuple25 _TE1=*_TDF;_TE0= _TE1.f0;}{struct Cyc_Absyn_Aggrfield*f=_TE0;_T90= ad;_T91= _T90->impl;_T92= 
_check_null(_T91);{struct Cyc_List_List*fs=_T92->fields;
if(fs==0)goto _TL3D7;else{goto _TL3D8;}_TL3D8: _T93= f;_T94= fs;_T95= _T94->hd;_T96= (struct Cyc_Absyn_Aggrfield*)_T95;if(_T93!=_T96)goto _TL3D7;else{goto _TL3D5;}
_TL3D7:{struct Cyc_Warn_String_Warn_Warg_struct _TE1;_TE1.tag= 0;({__typeof__(_tag_fat("you can only initialize a union at top-level with the first member",sizeof(char),67U))_TE2=_tag_fat("you can only initialize a union at top-level with the first member",sizeof(char),67U);_TE1.f1= _TE2;});_T97= _TE1;}{struct Cyc_Warn_String_Warn_Warg_struct _TE1=_T97;void*_TE2[1];_TE2[0]= & _TE1;_T98= loc;_T99= _tag_fat(_TE2,sizeof(void*),1);Cyc_Warn_err2(_T98,_T99);}goto _TL3D6;_TL3D5: _TL3D6:;}}}goto _TL3D4;_TL3D3: _TL3D4:
# 2328
 _TL3DC: if(fields!=0)goto _TL3DA;else{goto _TL3DB;}
_TL3DA:{long bogus=0;_T9A= fields;_T9B= _T9A->hd;{
struct _tuple25*_TDF=(struct _tuple25*)_T9B;struct Cyc_Absyn_Exp*_TE0;struct Cyc_Absyn_Aggrfield*_TE1;{struct _tuple25 _TE2=*_TDF;_TE1= _TE2.f0;_TE0= _TE2.f1;}{struct Cyc_Absyn_Aggrfield*field=_TE1;struct Cyc_Absyn_Exp*field_exp=_TE0;_T9C= inst;_T9D= field;_T9E= _T9D->type;{
void*inst_fieldtyp=Cyc_Tcutil_substitute(_T9C,_T9E);_T9F= ctx;_TA0= 
Cyc_Tcenv_clear_abstract_val_ok(te2);_TA1= & inst_fieldtyp;_TA2= field_exp;{void*ftyp=Cyc_Tcexp_tcExpInitializer(_T9F,_TA0,_TA1,_TA2);_TA3= 
Cyc_Tcenv_curr_aquals_bounds(te);_TA4= field_exp;_TA5= inst_fieldtyp;_TA6= & bogus;_TA7= Cyc_Tcutil_coerce_arg(_TA3,_TA4,_TA5,_TA6);if(_TA7)goto _TL3DD;else{goto _TL3DF;}
_TL3DF: Cyc_Unify_unify(ftyp,inst_fieldtyp);{struct Cyc_Warn_String_Warn_Warg_struct _TE2;_TE2.tag= 0;
({__typeof__(_tag_fat("field ",sizeof(char),7U))_TE3=_tag_fat("field ",sizeof(char),7U);_TE2.f1= _TE3;});_TA8= _TE2;}{struct Cyc_Warn_String_Warn_Warg_struct _TE2=_TA8;{struct Cyc_Warn_String_Warn_Warg_struct _TE3;_TE3.tag= 0;_TAA= field;_TAB= _TAA->name;_TE3.f1= *_TAB;_TA9= _TE3;}{struct Cyc_Warn_String_Warn_Warg_struct _TE3=_TA9;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;({__typeof__(_tag_fat(" of ",sizeof(char),5U))_TE5=_tag_fat(" of ",sizeof(char),5U);_TE4.f1= _TE5;});_TAC= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_TAC;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE5;_TE5.tag= 6;_TE5.f1= ad;_TAD= _TE5;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TE5=_TAD;{struct Cyc_Warn_String_Warn_Warg_struct _TE6;_TE6.tag= 0;({__typeof__(_tag_fat(" expects type ",sizeof(char),15U))_TE7=_tag_fat(" expects type ",sizeof(char),15U);_TE6.f1= _TE7;});_TAE= _TE6;}{struct Cyc_Warn_String_Warn_Warg_struct _TE6=_TAE;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE7;_TE7.tag= 2;
_TE7.f1= inst_fieldtyp;_TAF= _TE7;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE7=_TAF;{struct Cyc_Warn_String_Warn_Warg_struct _TE8;_TE8.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_TE9=_tag_fat(" != ",sizeof(char),5U);_TE8.f1= _TE9;});_TB0= _TE8;}{struct Cyc_Warn_String_Warn_Warg_struct _TE8=_TB0;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE9;_TE9.tag= 2;_TE9.f1= ftyp;_TB1= _TE9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE9=_TB1;void*_TEA[8];_TEA[0]= & _TE2;_TEA[1]= & _TE3;_TEA[2]= & _TE4;_TEA[3]= & _TE5;_TEA[4]= & _TE6;_TEA[5]= & _TE7;_TEA[6]= & _TE8;_TEA[7]= & _TE9;_TB2= field_exp;_TB3= _TB2->loc;_TB4= _tag_fat(_TEA,sizeof(void*),8);Cyc_Tcexp_err_and_explain(_TB3,_TB4);}}}}}}}}goto _TL3DE;_TL3DD: _TL3DE: _TB5= & Cyc_Atts_attribute_cmp__fn;_TB6= field;_TB7= _TB6->attributes;_TB8= & Cyc_Atts_No_throw_att_val;_TB9= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_TB8;_TBA= (void*)_TB9;{
# 2338
long nothrow_fld=Cyc_List_mem(_TB5,_TB7,_TBA);_TBB= nothrow_fld;
if(!_TBB)goto _TL3E0;_TBC= Cyc_Tcexp_ensure_nothrow_initializer(field_exp);if(_TBC)goto _TL3E0;else{goto _TL3E2;}
_TL3E2:{struct Cyc_Warn_String_Warn_Warg_struct _TE2;_TE2.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_TE3=_tag_fat("field ",sizeof(char),7U);_TE2.f1= _TE3;});_TBD= _TE2;}{struct Cyc_Warn_String_Warn_Warg_struct _TE2=_TBD;{struct Cyc_Warn_String_Warn_Warg_struct _TE3;_TE3.tag= 0;_TBF= field;_TC0= _TBF->name;_TE3.f1= *_TC0;_TBE= _TE3;}{struct Cyc_Warn_String_Warn_Warg_struct _TE3=_TBE;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;({__typeof__(_tag_fat(" can only hold a no_throw function",sizeof(char),35U))_TE5=_tag_fat(" can only hold a no_throw function",sizeof(char),35U);_TE4.f1= _TE5;});_TC1= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_TC1;void*_TE5[3];_TE5[0]= & _TE2;_TE5[1]= & _TE3;_TE5[2]= & _TE4;_TC2= field_exp;_TC3= _TC2->loc;_TC4= _tag_fat(_TE5,sizeof(void*),3);Cyc_Warn_err2(_TC3,_TC4);}}}goto _TL3E1;_TL3E0: _TL3E1:;}}}}}}_TC5= fields;
# 2328
fields= _TC5->tl;goto _TL3DC;_TL3DB: {
# 2343
struct Cyc_List_List*constraint_checks=0;_TC6= Cyc_Core_heap_region;_TC7= inst;_TC8= ad;_TC9= _TC8->impl;_TCA= 
_check_null(_TC9);_TCB= _TCA->effconstr;{struct Cyc_List_List*effc=Cyc_Tcutil_rsubst_effconstr(_TC6,_TC7,_TCB);{
struct Cyc_List_List*ec=effc;_TL3E6: if(ec!=0)goto _TL3E4;else{goto _TL3E5;}
_TL3E4: _TCC= ec;{void*_TDF=_TCC->hd;void*_TE0;void*_TE1;_TCD= (int*)_TDF;_TCE= *_TCD;switch(_TCE){case 2:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TE2=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_TDF;_TCF= _TE2->f1;_TE1= (void*)_TCF;_TD0= _TE2->f2;_TE0= (void*)_TD0;}{void*e1s=_TE1;void*e2s=_TE0;_TD1= 
# 2348
Cyc_Tcenv_curr_effect_constraints(te);_TD2= e1s;{void*ev1=Cyc_Tcutil_evaluate_effect(_TD1,_TD2);_TD3= 
Cyc_Unify_unify(ev1,e2s);if(_TD3)goto _TL3E8;else{goto _TL3EA;}_TL3EA: _TD4= Cyc_Tcutil_subset_effect(0,ev1,e2s);if(_TD4)goto _TL3E8;else{goto _TL3EB;}
_TL3EB:{struct Cyc_Warn_String_Warn_Warg_struct _TE2;_TE2.tag= 0;({__typeof__(_tag_fat("Effect equality constraint not satisfied",sizeof(char),41U))_TE3=_tag_fat("Effect equality constraint not satisfied",sizeof(char),41U);_TE2.f1= _TE3;});_TD5= _TE2;}{struct Cyc_Warn_String_Warn_Warg_struct _TE2=_TD5;void*_TE3[1];_TE3[0]= & _TE2;_TD6= loc;_TD7= _tag_fat(_TE3,sizeof(void*),1);Cyc_Warn_err2(_TD6,_TD7);}goto _TL3E9;_TL3E8: _TL3E9: goto _LL12;}}case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TE2=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TDF;_TD8= _TE2->f1;_TE1= (void*)_TD8;}{void*e1=_TE1;{struct Cyc_List_List*_TE2=_cycalloc(sizeof(struct Cyc_List_List));_TDA= ec;
# 2354
_TE2->hd= _TDA->hd;_TE2->tl= constraint_checks;_TD9= (struct Cyc_List_List*)_TE2;}constraint_checks= _TD9;goto _LL12;}default: _TDB= 
# 2357
_tag_fat("Disjoint constraints in aggregates are not supported yet",sizeof(char),57U);_TDC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TDB,_TDC);}_LL12:;}_TDD= ec;
# 2345
ec= _TDD->tl;goto _TL3E6;_TL3E5:;}
# 2360
Cyc_Tcenv_check_effect_constraints(te,loc,constraint_checks);
# 2369
Cyc_Tcexp_check_all_aqual_bounds(loc,te2,qb_inst);_TDE= res_typ;
return _TDE;}}}}}}}}}}}}
# 2373
static void*Cyc_Tcexp_tcAnonStruct(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*orig,void**ts,long is_tuple,struct Cyc_List_List*args){void**_T0;void*_T1;void**_T2;void**_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;int _TD;void*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_UnknownAggr _T10;unsigned _T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;struct _tuple3 _T14;union Cyc_Absyn_AggrInfo _T15;struct _union_AggrInfo_KnownAggr _T16;struct Cyc_Absyn_Aggrdecl**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple20*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;int*_T21;int _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_Absyn_Aggrfield*_T25;struct Cyc_Absyn_Aggrfield*_T26;struct Cyc_Absyn_Aggrfield*_T27;struct Cyc_Core_Opt*_T28;struct Cyc_Core_Opt*_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Absyn_Aggrfield*_T2B;struct Cyc_Absyn_Aggrfield*_T2C;struct Cyc_Absyn_Aggrfield*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T31;void*_T32;void**_T33;enum Cyc_Absyn_AggrKind _T34;int _T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;unsigned _T37;struct _fat_ptr _T38;struct Cyc_List_List*_T39;void*_T3A;struct Cyc_Tc_TcContext*_T3B;struct Cyc_Tcenv_Tenv*_T3C;struct Cyc_Absyn_Aggrfield*_T3D;void**_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_List_List*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Aggrfield*_T42;void*_T43;long*_T44;long _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Absyn_Aggrfield*_T48;struct _fat_ptr*_T49;struct Cyc_Warn_String_Warn_Warg_struct _T4A;struct Cyc_Warn_Typ_Warn_Warg_struct _T4B;struct Cyc_Absyn_Aggrfield*_T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;unsigned _T51;struct _fat_ptr _T52;struct Cyc_List_List*_T53;void**_T54;void*_T55;void**_T56;void*_T57;void*_T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct Cyc_Warn_Typ_Warn_Warg_struct _T5A;struct Cyc_Warn_String_Warn_Warg_struct _T5B;struct Cyc_Warn_Exp_Warn_Warg_struct _T5C;struct _fat_ptr _T5D;void*_T5E;
# 2375
void*struct_type;_T0= ts;_T1= *_T0;
if(_T1==0)goto _TL3EC;_T2= ts;
struct_type= *_T2;goto _TL3ED;
_TL3EC: if(topt==0)goto _TL3EE;_T3= topt;
struct_type= *_T3;goto _TL3EF;
# 2381
_TL3EE: _T4= & Cyc_Kinds_mko;_T5= (struct Cyc_Core_Opt*)_T4;_T6= Cyc_Tcenv_lookup_opt_type_vars(te);struct_type= Cyc_Absyn_new_evar(_T5,_T6);_TL3EF: _TL3ED:
# 2383
 loop:{
void*_T5F=Cyc_Absyn_compress(struct_type);enum Cyc_Absyn_AggrKind _T60;struct Cyc_List_List*_T61;union Cyc_Absyn_AggrInfo _T62;struct Cyc_Absyn_Vardecl*_T63;_T7= (int*)_T5F;_T8= *_T7;switch(_T8){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T64=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T5F;_T63= _T64->f1;}{struct Cyc_Absyn_Vardecl*vd=_T63;_T9= vd;
# 2386
struct_type= _T9->type;goto loop;}case 0: _TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=24)goto _TL3F1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T64=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_TE= _T64->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T65=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_T62= _T65->f1;}_T61= _T64->f2;}{union Cyc_Absyn_AggrInfo ainfo=_T62;struct Cyc_List_List*ts=_T61;
# 2390
struct _tuple1*name;
struct Cyc_Absyn_Aggrdecl*adopt=0;{struct Cyc_Absyn_Aggrdecl*_T64;struct _tuple1*_T65;_TF= ainfo;_T10= _TF.UnknownAggr;_T11= _T10.tag;if(_T11!=1)goto _TL3F3;_T12= ainfo;_T13= _T12.UnknownAggr;_T14= _T13.val;_T65= _T14.f1;{struct _tuple1*n=_T65;
# 2394
name= n;goto _LLB;}_TL3F3: _T15= ainfo;_T16= _T15.KnownAggr;_T17= _T16.val;{struct Cyc_Absyn_Aggrdecl*_T66=*_T17;_T64= _T66;}{struct Cyc_Absyn_Aggrdecl*ad=_T64;_T18= ad;
# 2397
name= _T18->name;
adopt= ad;goto _LLB;}_LLB:;}_T19= orig;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T64=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T64->tag= 28;
# 2401
_T64->f1= name;_T64->f2= ts;_T64->f3= args;_T64->f4= adopt;_T1A= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T64;}_T19->r= (void*)_T1A;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,orig);goto _LL0;}_TL3F1: goto _LL9;case 1:  {
# 2407
struct Cyc_List_List*fs=0;
struct Cyc_Core_Opt*tvs=Cyc_Tcenv_lookup_opt_type_vars(te);
int i=0;{
struct Cyc_List_List*a=args;_TL3F8: if(a!=0)goto _TL3F6;else{goto _TL3F7;}
_TL3F6: _T1B= a;_T1C= _T1B->hd;_T1D= (struct _tuple20*)_T1C;{struct _tuple20 _T64=*_T1D;struct Cyc_List_List*_T65;_T65= _T64.f0;{struct Cyc_List_List*ds=_T65;
if(ds!=0)goto _TL3F9;_T1E= 
_tag_fat("tcAnonStruct -- missing designators!",sizeof(char),37U);_T1F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1E,_T1F);goto _TL3FA;_TL3F9: _TL3FA: {
struct _fat_ptr*n;_T20= ds;{
void*_T66=_T20->hd;struct _fat_ptr*_T67;_T21= (int*)_T66;_T22= *_T21;if(_T22!=1)goto _TL3FB;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T68=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T66;_T67= _T68->f1;}{struct _fat_ptr*name=_T67;
# 2417
n= name;goto _LL13;}_TL3FB: _T23= 
# 2420
_tag_fat("tcAnonStruct -- designator is array!",sizeof(char),37U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T23,_T24);_LL13:;}{
# 2422
struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T25= f;
_T25->name= n;_T26= f;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T66=Cyc_Absyn_empty_tqual(0U);_T26->tq= _T66;});_T27= f;_T28= & Cyc_Kinds_mko;_T29= (struct Cyc_Core_Opt*)_T28;_T2A= tvs;({__typeof__(Cyc_Absyn_new_evar(_T29,_T2A))_T66=Cyc_Absyn_new_evar(_T29,_T2A);_T27->type= _T66;});_T2B= f;_T2B->width= 0;_T2C= f;_T2C->attributes= 0;_T2D= f;_T2D->requires_clause= 0;{struct Cyc_List_List*_T66=_cycalloc(sizeof(struct Cyc_List_List));
_T66->hd= f;_T66->tl= fs;_T2E= (struct Cyc_List_List*)_T66;}fs= _T2E;}}}}_T2F= a;
# 2410
a= _T2F->tl;i= i + 1;goto _TL3F8;_TL3F7:;}
# 2426
fs= Cyc_List_imp_rev(fs);_T30= struct_type;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T64=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_T64->tag= 7;
_T64->f1= 0U;_T64->f2= is_tuple;_T64->f3= fs;_T31= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T64;}_T32= (void*)_T31;Cyc_Unify_unify(_T30,_T32);_T33= ts;
*_T33= struct_type;_T60= 0U;_T61= fs;goto _LL8;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T64=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T5F;_T60= _T64->f1;_T61= _T64->f3;}_LL8: {enum Cyc_Absyn_AggrKind k=_T60;struct Cyc_List_List*fs=_T61;_T34= k;_T35= (int)_T34;
# 2431
if(_T35!=1)goto _TL3FD;{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;
({__typeof__(_tag_fat("expecting struct but found union",sizeof(char),33U))_T65=_tag_fat("expecting struct but found union",sizeof(char),33U);_T64.f1= _T65;});_T36= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T36;void*_T65[1];_T65[0]= & _T64;_T37= loc;_T38= _tag_fat(_T65,sizeof(void*),1);Cyc_Warn_err2(_T37,_T38);}goto _TL3FE;_TL3FD: _TL3FE: {
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(Cyc_Core_heap_region,loc,args,0U,fs);
_TL402: if(fields!=0)goto _TL400;else{goto _TL401;}
_TL400:{long bogus=0;_T39= fields;_T3A= _T39->hd;{
struct _tuple25*_T64=(struct _tuple25*)_T3A;struct Cyc_Absyn_Exp*_T65;struct Cyc_Absyn_Aggrfield*_T66;{struct _tuple25 _T67=*_T64;_T66= _T67.f0;_T65= _T67.f1;}{struct Cyc_Absyn_Aggrfield*field=_T66;struct Cyc_Absyn_Exp*field_exp=_T65;_T3B= ctx;_T3C= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T3D= field;_T3E= & _T3D->type;_T3F= field_exp;Cyc_Tcexp_tcExpInitializer(_T3B,_T3C,_T3E,_T3F);_T40= 
Cyc_Tcenv_curr_aquals_bounds(te);_T41= field_exp;_T42= field;_T43= _T42->type;_T44= & bogus;_T45= Cyc_Tcutil_coerce_arg(_T40,_T41,_T43,_T44);if(_T45)goto _TL403;else{goto _TL405;}
_TL405:{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T68=_tag_fat("field ",sizeof(char),7U);_T67.f1= _T68;});_T46= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T46;{struct Cyc_Warn_String_Warn_Warg_struct _T68;_T68.tag= 0;_T48= field;_T49= _T48->name;_T68.f1= *_T49;_T47= _T68;}{struct Cyc_Warn_String_Warn_Warg_struct _T68=_T47;{struct Cyc_Warn_String_Warn_Warg_struct _T69;_T69.tag= 0;({__typeof__(_tag_fat(" of struct expects type ",sizeof(char),25U))_T6A=_tag_fat(" of struct expects type ",sizeof(char),25U);_T69.f1= _T6A;});_T4A= _T69;}{struct Cyc_Warn_String_Warn_Warg_struct _T69=_T4A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6A;_T6A.tag= 2;_T4C= field;
_T6A.f1= _T4C->type;_T4B= _T6A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6A=_T4B;{struct Cyc_Warn_String_Warn_Warg_struct _T6B;_T6B.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T6C=_tag_fat(" != ",sizeof(char),5U);_T6B.f1= _T6C;});_T4D= _T6B;}{struct Cyc_Warn_String_Warn_Warg_struct _T6B=_T4D;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T6C;_T6C.tag= 3;_T4F= field_exp;_T6C.f1= _T4F->topt;_T4E= _T6C;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T6C=_T4E;void*_T6D[6];_T6D[0]= & _T67;_T6D[1]= & _T68;_T6D[2]= & _T69;_T6D[3]= & _T6A;_T6D[4]= & _T6B;_T6D[5]= & _T6C;_T50= field_exp;_T51= _T50->loc;_T52= _tag_fat(_T6D,sizeof(void*),6);Cyc_Tcexp_err_and_explain(_T51,_T52);}}}}}}goto _TL404;_TL403: _TL404:;}}}_T53= fields;
# 2435
fields= _T53->tl;goto _TL402;_TL401: goto _LL0;}}default: _LL9: _T54= ts;_T55= *_T54;
# 2445
if(_T55!=0)goto _TL406;if(topt==0)goto _TL406;_T56= topt;_T57= *_T56;if(_T57==0)goto _TL406;_T58= 
# 2448
Cyc_Tcexp_tcAnonStruct(ctx,te,loc,0,orig,ts,is_tuple,args);return _T58;
# 2450
_TL406:{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;({__typeof__(_tag_fat("tcAnonStruct: wrong type ",sizeof(char),26U))_T65=_tag_fat("tcAnonStruct: wrong type ",sizeof(char),26U);_T64.f1= _T65;});_T59= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T59;{struct Cyc_Warn_Typ_Warn_Warg_struct _T65;_T65.tag= 2;_T65.f1= struct_type;_T5A= _T65;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T65=_T5A;{struct Cyc_Warn_String_Warn_Warg_struct _T66;_T66.tag= 0;({__typeof__(_tag_fat(" for exp ",sizeof(char),10U))_T67=_tag_fat(" for exp ",sizeof(char),10U);_T66.f1= _T67;});_T5B= _T66;}{struct Cyc_Warn_String_Warn_Warg_struct _T66=_T5B;{struct Cyc_Warn_Exp_Warn_Warg_struct _T67;_T67.tag= 4;_T67.f1= orig;_T5C= _T67;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T67=_T5C;void*_T68[4];_T68[0]= & _T64;_T68[1]= & _T65;_T68[2]= & _T66;_T68[3]= & _T67;_T5D= _tag_fat(_T68,sizeof(void*),4);Cyc_Warn_impos2(_T5D);}}}};}_LL0:;}_T5E= struct_type;
# 2452
return _T5E;}
# 2456
static void*Cyc_Tcexp_tcDatatype(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*es,struct Cyc_Absyn_Datatypedecl*tud,struct Cyc_Absyn_Datatypefield*tuf){struct _tuple17 _T0;const struct _CycFn*_T1;struct _tuple17*_T2;void*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct Cyc_List_List*_T5;const struct _CycFn*_T6;struct Cyc_List_List*_T7;union Cyc_Absyn_DatatypeFieldInfo _T8;struct Cyc_List_List*_T9;void**_TA;void*_TB;int*_TC;int _TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;int*_T10;int _T11;void**_T12;void*_T13;void*_T14;struct Cyc_Absyn_Datatypefield*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple21*_T1B;struct _tuple21 _T1C;void*_T1D;struct Cyc_Tc_TcContext*_T1E;struct Cyc_Tcenv_Tenv*_T1F;void**_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;void*_T24;long*_T25;long _T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Warn_Qvar_Warn_Warg_struct _T28;struct Cyc_Absyn_Datatypefield*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Absyn_Exp*_T2E;void*_T2F;struct _fat_ptr _T30;struct Cyc_Absyn_Exp*_T31;void*_T32;struct Cyc_Absyn_Exp*_T33;unsigned _T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3A;struct Cyc_Absyn_Datatypefield*_T3B;struct Cyc_Tcenv_Tenv*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;unsigned _T40;void**_T41;struct _fat_ptr _T42;void*_T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Warn_Qvar_Warn_Warg_struct _T45;struct Cyc_Absyn_Datatypefield*_T46;struct Cyc_Tcenv_Tenv*_T47;unsigned _T48;void**_T49;struct _fat_ptr _T4A;void*_T4B;{struct _tuple17 _T4C;
# 2458
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T4D=Cyc_Tcenv_lookup_type_vars(te);_T4C.f0= _T4D;});_T4C.f1= Cyc_Core_heap_region;_T0= _T4C;}{struct _tuple17 env=_T0;_T1= & Cyc_Tcutil_r_make_inst_var__fn;_T2= & env;_T3= (void*)_T2;_T4= tud;_T5= _T4->tvs;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T1,_T3,_T5);_T6= & Cyc_Core_snd__fn;_T7= inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T6,_T7);_T8= 
Cyc_Absyn_KnownDatatypefield(tud,tuf);_T9= all_typs;{void*res=Cyc_Absyn_datatype_field_type(_T8,_T9);
# 2463
if(topt==0)goto _TL408;_TA= topt;_TB= *_TA;{
void*_T4C=Cyc_Absyn_compress(_TB);_TC= (int*)_T4C;_TD= *_TC;if(_TD!=0)goto _TL40A;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4C;_TF= _TE->f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=23)goto _TL40C;_T12= topt;_T13= *_T12;_T14= res;
# 2466
Cyc_Unify_unify(_T13,_T14);goto _LL0;_TL40C: goto _LL3;_TL40A: _LL3: goto _LL0;_LL0:;}goto _TL409;_TL408: _TL409: _T15= tuf;{
# 2472
struct Cyc_List_List*ts=_T15->typs;
_TL411: if(es!=0)goto _TL412;else{goto _TL410;}_TL412: if(ts!=0)goto _TL40F;else{goto _TL410;}
_TL40F:{long bogus=0;_T16= es;_T17= _T16->hd;{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T17;_T18= inst;_T19= ts;_T1A= _T19->hd;_T1B= (struct _tuple21*)_T1A;_T1C= *_T1B;_T1D= _T1C.f1;{
void*t=Cyc_Tcutil_substitute(_T18,_T1D);_T1E= ctx;_T1F= te;_T20= & t;_T21= e;
Cyc_Tcexp_tcExpInitializer(_T1E,_T1F,_T20,_T21);_T22= 
Cyc_Tcenv_curr_aquals_bounds(te);_T23= e;_T24= t;_T25= & bogus;_T26= Cyc_Tcutil_coerce_arg(_T22,_T23,_T24,_T25);if(_T26)goto _TL413;else{goto _TL415;}
_TL415:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat("datatype constructor ",sizeof(char),22U))_T4D=_tag_fat("datatype constructor ",sizeof(char),22U);_T4C.f1= _T4D;});_T27= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T27;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D;_T4D.tag= 1;_T29= tuf;_T4D.f1= _T29->name;_T28= _T4D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D=_T28;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(" expects argument of type ",sizeof(char),27U))_T4F=_tag_fat(" expects argument of type ",sizeof(char),27U);_T4E.f1= _T4F;});_T2A= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T2A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F;_T4F.tag= 2;_T4F.f1= t;_T2B= _T4F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F=_T2B;{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
({__typeof__(_tag_fat(" but this argument has type ",sizeof(char),29U))_T51=_tag_fat(" but this argument has type ",sizeof(char),29U);_T50.f1= _T51;});_T2C= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T2C;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;_T2E= e;_T2F= _T2E->topt;
if(_T2F!=0)goto _TL416;_T30= _tag_fat("?",sizeof(char),2U);_T51.f1= _T30;goto _TL417;_TL416: _T31= e;_T32= _T31->topt;({__typeof__(Cyc_Absynpp_typ2string(_T32))_T52=Cyc_Absynpp_typ2string(_T32);_T51.f1= _T52;});_TL417: _T2D= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T2D;void*_T52[6];_T52[0]= & _T4C;_T52[1]= & _T4D;_T52[2]= & _T4E;_T52[3]= & _T4F;_T52[4]= & _T50;_T52[5]= & _T51;_T33= e;_T34= _T33->loc;_T35= _tag_fat(_T52,sizeof(void*),6);Cyc_Warn_err2(_T34,_T35);}}}}}}
Cyc_Unify_explain_failure();goto _TL414;_TL413: _TL414:;}}}_T36= es;
# 2473
es= _T36->tl;_T37= ts;ts= _T37->tl;goto _TL411;_TL410:
# 2485
 if(es==0)goto _TL418;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
({__typeof__(_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U))_T4D=_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U);_T4C.f1= _T4D;});_T39= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T39;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D;_T4D.tag= 1;_T3B= tuf;
_T4D.f1= _T3B->name;_T3A= _T4D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D=_T3A;void*_T4E[2];_T4E[0]= & _T4C;_T4E[1]= & _T4D;_T3C= te;_T3D= es;_T3E= _T3D->hd;_T3F= (struct Cyc_Absyn_Exp*)_T3E;_T40= _T3F->loc;_T41= topt;_T42= _tag_fat(_T4E,sizeof(void*),2);_T38= Cyc_Tcexp_expr_err(_T3C,_T40,_T41,_T42);}}
# 2486
return _T38;_TL418:
# 2488
 if(ts==0)goto _TL41A;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
({__typeof__(_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U))_T4D=_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U);_T4C.f1= _T4D;});_T44= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T44;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D;_T4D.tag= 1;_T46= tuf;_T4D.f1= _T46->name;_T45= _T4D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T4D=_T45;void*_T4E[2];_T4E[0]= & _T4C;_T4E[1]= & _T4D;_T47= te;_T48= loc;_T49= topt;_T4A= _tag_fat(_T4E,sizeof(void*),2);_T43= Cyc_Tcexp_expr_err(_T47,_T48,_T49,_T4A);}}return _T43;_TL41A: _T4B= res;
return _T4B;}}}}}}
# 2494
static long Cyc_Tcexp_check_malloc_type(long allow_zero,unsigned loc,void**topt,void*t){long _T0;long _T1;long _T2;void**_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_PtrInfo _T7;long _T8;_T0= 
Cyc_Tcutil_is_bits_only_type(t);if(_T0)goto _TL41E;else{goto _TL41F;}_TL41F: _T1= allow_zero;if(_T1)goto _TL420;else{goto _TL41C;}_TL420: _T2= Cyc_Tcutil_zeroable_type(t);if(_T2)goto _TL41E;else{goto _TL41C;}
_TL41E: return 1;_TL41C:
# 2498
 if(topt!=0)goto _TL421;
return 0;_TL421: _T3= topt;_T4= *_T3;{
void*_T9=Cyc_Absyn_compress(_T4);void*_TA;_T5= (int*)_T9;_T6= *_T5;if(_T6!=4)goto _TL423;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_T7= _TB->f1;_TA= _T7.elt_type;}{void*elt_typ=_TA;
# 2502
Cyc_Unify_unify(elt_typ,t);_T8= 
Cyc_Tcexp_check_malloc_type(allow_zero,loc,0,t);return _T8;}_TL423:
# 2505
 return 0;;}}
# 2509
static void*Cyc_Tcexp_mallocRgn(void*rgn){void*_T0;_T0= Cyc_Absyn_heap_rgn_type;
# 2511
return _T0;}extern void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_fatptr_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_fatptr_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_fatptr_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_fatptr_type__entry,(void(*)(void))Cyc_Absyn_fatptr_type};
# 2517
static void*Cyc_Tcexp_tcMalloc(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp**ropt,struct Cyc_Absyn_Exp**aqopt,void***t,struct Cyc_Absyn_Exp**e,enum Cyc_Absyn_MallocKind*mknd,long*is_fat){struct Cyc_Absyn_Exp**_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Tcenv_Tenv*_T7;void**_T8;struct Cyc_Absyn_Exp**_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;int*_TC;int _TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;int*_T10;int _T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct Cyc_Absyn_Exp**_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;unsigned _T1B;struct _fat_ptr _T1C;void**_T1D;void*_T1E;void**_T1F;long _T20;struct Cyc_Absyn_Exp**_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Core_Opt*_T23;struct Cyc_Core_Opt*_T24;struct Cyc_Core_Opt*_T25;void*_T26;struct Cyc_Tc_TcContext*_T27;struct Cyc_Tcenv_Tenv*_T28;void**_T29;struct Cyc_Absyn_Exp**_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;int*_T2D;int _T2E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F;void*_T30;int*_T31;int _T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;void*_T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct Cyc_Absyn_Exp**_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;unsigned _T3C;struct _fat_ptr _T3D;struct Cyc_List_List*_T3E;void**_T3F;void*_T40;void*_T41;int*_T42;int _T43;void*_T44;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T45;void*_T46;int*_T47;int _T48;void*_T49;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A;void*_T4B;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4C;enum Cyc_Absyn_AliasQualVal _T4D;struct Cyc_Absyn_Exp**_T4E;struct Cyc_Tc_TcContext*_T4F;struct Cyc_Tcenv_Tenv*_T50;void**_T51;struct Cyc_Absyn_Exp**_T52;struct Cyc_Absyn_Exp*_T53;enum Cyc_Absyn_MallocKind*_T54;enum Cyc_Absyn_MallocKind _T55;int _T56;void***_T57;void**_T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct _fat_ptr _T5A;void***_T5B;void**_T5C;struct Cyc_Tc_TcContext*_T5D;unsigned _T5E;struct Cyc_Tcenv_Tenv*_T5F;struct Cyc_List_List*_T60;struct Cyc_Absyn_Kind*_T61;struct Cyc_Absyn_Kind*_T62;void*_T63;long _T64;struct Cyc_Warn_String_Warn_Warg_struct _T65;struct Cyc_Warn_Typ_Warn_Warg_struct _T66;struct Cyc_Warn_String_Warn_Warg_struct _T67;unsigned _T68;struct _fat_ptr _T69;struct Cyc_Absyn_Exp**_T6A;struct Cyc_Absyn_Exp**_T6B;struct Cyc_Absyn_Exp*_T6C;void*_T6D;int*_T6E;unsigned _T6F;void*_T70;void*_T71;void***_T72;void**_T73;struct Cyc_Tc_TcContext*_T74;struct Cyc_Tcenv_Tenv*_T75;void**_T76;struct Cyc_Absyn_Exp*_T77;void*_T78;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T79;enum Cyc_Absyn_Primop _T7A;void*_T7B;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T7C;struct Cyc_List_List*_T7D;void*_T7E;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T7F;struct Cyc_List_List*_T80;struct Cyc_List_List*_T81;struct Cyc_List_List*_T82;void*_T83;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;struct Cyc_List_List*_T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;void*_T8A;struct Cyc_List_List*_T8B;void*_T8C;struct Cyc_List_List*_T8D;void*_T8E;struct _tuple0 _T8F;struct Cyc_Absyn_Exp*_T90;struct Cyc_Absyn_Exp*_T91;void*_T92;int*_T93;int _T94;void*_T95;void*_T96;void*_T97;int*_T98;int _T99;void*_T9A;void*_T9B;long _T9C;long _T9D;struct Cyc_Warn_String_Warn_Warg_struct _T9E;struct Cyc_Warn_Typ_Warn_Warg_struct _T9F;struct Cyc_Warn_String_Warn_Warg_struct _TA0;unsigned _TA1;struct _fat_ptr _TA2;enum Cyc_Absyn_MallocKind*_TA3;void***_TA4;void**_TA5;struct Cyc_Absyn_Exp**_TA6;struct Cyc_Absyn_Exp*_TA7;int*_TA8;int _TA9;struct Cyc_Absyn_Exp*_TAA;void*_TAB;void*_TAC;int*_TAD;int _TAE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAF;void*_TB0;int*_TB1;int _TB2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB3;struct Cyc_List_List*_TB4;struct Cyc_List_List*_TB5;void*_TB6;int*_TB7;int _TB8;struct Cyc_Absyn_Exp*_TB9;void***_TBA;void**_TBB;struct Cyc_Absyn_Exp**_TBC;long*_TBD;void*_TBE;int*_TBF;int _TC0;void*_TC1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC2;void*_TC3;int*_TC4;int _TC5;void*_TC6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC7;void*_TC8;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC9;union Cyc_Absyn_AggrInfo _TCA;struct _union_AggrInfo_KnownAggr _TCB;unsigned _TCC;void*_TCD;void*_TCE;union Cyc_Absyn_AggrInfo _TCF;struct _union_AggrInfo_KnownAggr _TD0;struct Cyc_Absyn_Aggrdecl**_TD1;struct Cyc_Absyn_Aggrdecl*_TD2;struct Cyc_Absyn_AggrdeclImpl*_TD3;struct Cyc_Absyn_Aggrdecl*_TD4;struct Cyc_Absyn_AggrdeclImpl*_TD5;struct Cyc_List_List*_TD6;struct Cyc_Warn_String_Warn_Warg_struct _TD7;unsigned _TD8;struct _fat_ptr _TD9;void**_TDA;void*_TDB;int*_TDC;int _TDD;struct Cyc_Absyn_PtrInfo _TDE;struct Cyc_Absyn_PtrAtts _TDF;struct Cyc_Absyn_PtrInfo _TE0;struct Cyc_Absyn_PtrAtts _TE1;struct Cyc_Absyn_PtrInfo _TE2;struct Cyc_Absyn_PtrAtts _TE3;struct Cyc_Absyn_PtrInfo _TE4;struct Cyc_Absyn_PtrAtts _TE5;long _TE6;struct Cyc_Warn_String_Warn_Warg_struct _TE7;unsigned _TE8;struct _fat_ptr _TE9;long _TEA;long _TEB;enum Cyc_Absyn_MallocKind*_TEC;enum Cyc_Absyn_MallocKind _TED;int _TEE;struct Cyc_Warn_String_Warn_Warg_struct _TEF;unsigned _TF0;struct _fat_ptr _TF1;enum Cyc_Absyn_MallocKind*_TF2;long _TF3;void*_TF4;void*_TF5;long _TF6;long _TF7;long _TF8;long*_TF9;void*_TFA;void*_TFB;void*_TFC;struct Cyc_Absyn_Tqual _TFD;void*_TFE;void*_TFF;void*_T100;void*_T101;struct Cyc_Absyn_Exp*_T102;void*_T103;void*_T104;int*_T105;int _T106;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T107;void*_T108;int*_T109;int _T10A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10B;struct Cyc_List_List*_T10C;struct Cyc_List_List*_T10D;void*_T10E;void*_T10F;struct Cyc_Absyn_Exp*_T110;long _T111;long*_T112;void*_T113;void*_T114;void*_T115;struct Cyc_Absyn_Tqual _T116;void*_T117;void*_T118;void*_T119;void*_T11A;enum Cyc_Absyn_MallocKind*_T11B;enum Cyc_Absyn_MallocKind _T11C;int _T11D;long _T11E;unsigned _T11F;void*_T120;void*_T121;void*_T122;void*_T123;long _T124;struct Cyc_Warn_String_Warn_Warg_struct _T125;struct Cyc_Warn_Typ_Warn_Warg_struct _T126;void**_T127;unsigned _T128;struct _fat_ptr _T129;long _T12A;void*_T12B;void(*_T12C)(void);void*(*_T12D)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void*_T12E;void*_T12F;void*_T130;struct Cyc_Absyn_Tqual _T131;void*_T132;void*_T133;
# 2521
void*rgn=Cyc_Absyn_heap_rgn_type;_T0= ropt;_T1= *_T0;
if(_T1==0)goto _TL425;_T2= & Cyc_Kinds_eko;_T3= (struct Cyc_Core_Opt*)_T2;_T4= 
# 2525
Cyc_Tcenv_lookup_opt_type_vars(te);_T5= Cyc_Absyn_new_evar(_T3,_T4);{void*expected_type=Cyc_Absyn_rgn_handle_type(_T5);_T6= ctx;_T7= te;_T8= & expected_type;_T9= ropt;_TA= *_T9;_TB= 
_check_null(_TA);{void*handle_type=Cyc_Tcexp_tcExp(_T6,_T7,_T8,_TB);
void*_T134=Cyc_Absyn_compress(handle_type);void*_T135;_TC= (int*)_T134;_TD= *_TC;if(_TD!=0)goto _TL427;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T134;_TF= _TE->f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=4)goto _TL429;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T134;_T13= _T12->f2;if(_T13==0)goto _TL42B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T136=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T134;_T14= _T136->f2;{struct Cyc_List_List _T137=*_T14;_T15= _T137.hd;_T135= (void*)_T15;}}{void*r=_T135;
# 2529
rgn= r;
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);goto _LL0;}_TL42B: goto _LL3;_TL429: goto _LL3;_TL427: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T136;_T136.tag= 0;
# 2533
({__typeof__(_tag_fat("expecting region_t type but found ",sizeof(char),35U))_T137=_tag_fat("expecting region_t type but found ",sizeof(char),35U);_T136.f1= _T137;});_T16= _T136;}{struct Cyc_Warn_String_Warn_Warg_struct _T136=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T137;_T137.tag= 2;_T137.f1= handle_type;_T17= _T137;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T137=_T17;void*_T138[2];_T138[0]= & _T136;_T138[1]= & _T137;_T18= ropt;_T19= *_T18;_T1A= _check_null(_T19);_T1B= _T1A->loc;_T1C= _tag_fat(_T138,sizeof(void*),2);Cyc_Warn_err2(_T1B,_T1C);}}goto _LL0;_LL0:;}}goto _TL426;
# 2539
_TL425: if(topt==0)goto _TL42D;{
void*optrgn=Cyc_Absyn_void_type;_T1D= topt;_T1E= *_T1D;_T1F= & optrgn;_T20= 
Cyc_Tcutil_rgn_of_pointer(_T1E,_T1F);if(!_T20)goto _TL42F;
rgn= Cyc_Tcexp_mallocRgn(optrgn);goto _TL430;_TL42F: _TL430:;}goto _TL42E;_TL42D: _TL42E: _TL426: {
# 2546
void*aqual_type=Cyc_Absyn_al_qual_type;_T21= aqopt;_T22= *_T21;
if(_T22==0)goto _TL431;_T23= & Cyc_Kinds_aqko;_T24= (struct Cyc_Core_Opt*)_T23;_T25= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T26= Cyc_Absyn_new_evar(_T24,_T25);{void*expected_type=Cyc_Absyn_aqual_handle_type(_T26);_T27= ctx;_T28= te;_T29= & expected_type;_T2A= aqopt;_T2B= *_T2A;_T2C= 
_check_null(_T2B);{void*qhandle_type=Cyc_Tcexp_tcExp(_T27,_T28,_T29,_T2C);
void*_T134=Cyc_Absyn_compress(qhandle_type);void*_T135;_T2D= (int*)_T134;_T2E= *_T2D;if(_T2E!=0)goto _TL433;_T2F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T134;_T30= _T2F->f1;_T31= (int*)_T30;_T32= *_T31;if(_T32!=18)goto _TL435;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T134;_T34= _T33->f2;if(_T34==0)goto _TL437;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T136=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T134;_T35= _T136->f2;{struct Cyc_List_List _T137=*_T35;_T36= _T137.hd;_T135= (void*)_T36;}}{void*aq=_T135;
# 2552
aqual_type= aq;goto _LL5;}_TL437: goto _LL8;_TL435: goto _LL8;_TL433: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T136;_T136.tag= 0;
# 2555
({__typeof__(_tag_fat("expecting aqual_t type but found ",sizeof(char),34U))_T137=_tag_fat("expecting aqual_t type but found ",sizeof(char),34U);_T136.f1= _T137;});_T37= _T136;}{struct Cyc_Warn_String_Warn_Warg_struct _T136=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T137;_T137.tag= 2;_T137.f1= qhandle_type;_T38= _T137;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T137=_T38;void*_T138[2];_T138[0]= & _T136;_T138[1]= & _T137;_T39= ropt;_T3A= *_T39;_T3B= _check_null(_T3A);_T3C= _T3B->loc;_T3D= _tag_fat(_T138,sizeof(void*),2);Cyc_Warn_err2(_T3C,_T3D);}}goto _LL5;_LL5:;}}goto _TL432;
# 2558
_TL431: if(topt==0)goto _TL439;_T3E= 
Cyc_Tcenv_curr_aquals_bounds(te);_T3F= topt;_T40= *_T3F;{void*aq=Cyc_Tcutil_eval_aquals_of(_T3E,_T40);
if(aq==0)goto _TL43B;if(aq==0)goto _TL43D;_T41= aq;_T42= (int*)_T41;_T43= *_T42;if(_T43!=0)goto _TL43F;_T44= aq;_T45= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T46= _T45->f1;_T47= (int*)_T46;_T48= *_T47;if(_T48!=16)goto _TL441;_T49= aq;_T4A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T49;_T4B= _T4A->f1;_T4C= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T4B;_T4D= _T4C->f1;if(_T4D!=Cyc_Absyn_Unique_qual)goto _TL443;
# 2563
aqual_type= Cyc_Absyn_un_qual_type;_T4E= aqopt;
({__typeof__(Cyc_Absyn_uniqueaqual_exp())_T134=Cyc_Absyn_uniqueaqual_exp();*_T4E= _T134;});goto _LLA;_TL443: goto _LLD;_TL441: goto _LLD;_TL43F: goto _LLD;_TL43D: _LLD: goto _LLA;_LLA: goto _TL43C;_TL43B: _TL43C:;}goto _TL43A;_TL439: _TL43A: _TL432: _T4F= ctx;_T50= 
# 2572
Cyc_Tcenv_clear_abstract_val_ok(te);_T51= & Cyc_Absyn_uint_type;_T52= e;_T53= *_T52;Cyc_Tcexp_tcExp(_T4F,_T50,_T51,_T53);{
# 2581
void*elt_type;
struct Cyc_Absyn_Exp*num_elts;
long one_elt;_T54= mknd;_T55= *_T54;_T56= (int)_T55;
if(_T56!=1)goto _TL445;_T57= t;_T58= *_T57;
if(_T58!=0)goto _TL447;{struct Cyc_Warn_String_Warn_Warg_struct _T134;_T134.tag= 0;
({__typeof__(_tag_fat("calloc with empty type",sizeof(char),23U))_T135=_tag_fat("calloc with empty type",sizeof(char),23U);_T134.f1= _T135;});_T59= _T134;}{struct Cyc_Warn_String_Warn_Warg_struct _T134=_T59;void*_T135[1];_T135[0]= & _T134;_T5A= _tag_fat(_T135,sizeof(void*),1);Cyc_Warn_impos2(_T5A);}goto _TL448;_TL447: _TL448: _T5B= t;_T5C= *_T5B;
elt_type= *_T5C;_T5D= ctx;_T5E= loc;_T5F= te;_T60= 
Cyc_Tcenv_lookup_type_vars(te);_T61= & Cyc_Kinds_mk;_T62= (struct Cyc_Absyn_Kind*)_T61;_T63= elt_type;Cyc_Tctyp_check_type(_T5D,_T5E,_T5F,_T60,_T62,1,0,_T63);
Cyc_Tcutil_check_no_qual(loc,elt_type);_T64= 
Cyc_Tcexp_check_malloc_type(1,loc,topt,elt_type);if(_T64)goto _TL449;else{goto _TL44B;}
_TL44B:{struct Cyc_Warn_String_Warn_Warg_struct _T134;_T134.tag= 0;({__typeof__(_tag_fat("calloc cannot be used with type ",sizeof(char),33U))_T135=_tag_fat("calloc cannot be used with type ",sizeof(char),33U);_T134.f1= _T135;});_T65= _T134;}{struct Cyc_Warn_String_Warn_Warg_struct _T134=_T65;{struct Cyc_Warn_Typ_Warn_Warg_struct _T135;_T135.tag= 2;_T135.f1= elt_type;_T66= _T135;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T135=_T66;{struct Cyc_Warn_String_Warn_Warg_struct _T136;_T136.tag= 0;
({__typeof__(_tag_fat("\n\t(type needs initialization)",sizeof(char),30U))_T137=_tag_fat("\n\t(type needs initialization)",sizeof(char),30U);_T136.f1= _T137;});_T67= _T136;}{struct Cyc_Warn_String_Warn_Warg_struct _T136=_T67;void*_T137[3];_T137[0]= & _T134;_T137[1]= & _T135;_T137[2]= & _T136;_T68= loc;_T69= _tag_fat(_T137,sizeof(void*),3);Cyc_Warn_err2(_T68,_T69);}}}goto _TL44A;_TL449: _TL44A: _T6A= e;
num_elts= *_T6A;
one_elt= 0;goto _TL446;
# 2596
_TL445: _T6B= e;_T6C= *_T6B;{void*er=_T6C->r;
retry_sizeof: {struct Cyc_Absyn_Exp*_T134;struct Cyc_Absyn_Exp*_T135;void*_T136;_T6D= er;_T6E= (int*)_T6D;_T6F= *_T6E;switch(_T6F){case 17: _T70= er;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T70;_T71= _T137->f1;_T136= (void*)_T71;}{void*t2=_T136;
# 2600
elt_type= t2;_T72= t;{void**_T137=_cycalloc(sizeof(void*));
*_T137= elt_type;_T73= (void**)_T137;}*_T72= _T73;
num_elts= Cyc_Absyn_uint_exp(1U,0U);_T74= ctx;_T75= te;_T76= & Cyc_Absyn_uint_type;_T77= num_elts;
Cyc_Tcexp_tcExp(_T74,_T75,_T76,_T77);
one_elt= 1;goto _LLF;}case 3: _T78= er;_T79= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T78;_T7A= _T79->f1;if(_T7A!=Cyc_Absyn_Times)goto _TL44D;_T7B= er;_T7C= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T7B;_T7D= _T7C->f2;if(_T7D==0)goto _TL44F;_T7E= er;_T7F= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T7E;_T80= _T7F->f2;_T81= (struct Cyc_List_List*)_T80;_T82= _T81->tl;if(_T82==0)goto _TL451;_T83= er;_T84= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T83;_T85= _T84->f2;_T86= (struct Cyc_List_List*)_T85;_T87= _T86->tl;_T88= (struct Cyc_List_List*)_T87;_T89= _T88->tl;if(_T89!=0)goto _TL453;_T8A= er;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T8A;_T8B= _T137->f2;{struct Cyc_List_List _T138=*_T8B;_T8C= _T138.hd;_T135= (struct Cyc_Absyn_Exp*)_T8C;_T8D= _T138.tl;{struct Cyc_List_List _T139=*_T8D;_T8E= _T139.hd;_T134= (struct Cyc_Absyn_Exp*)_T8E;}}}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T134;{struct _tuple0 _T137;_T90= e1;
# 2607
_T137.f0= _T90->r;_T91= e2;_T137.f1= _T91->r;_T8F= _T137;}{struct _tuple0 _T137=_T8F;void*_T138;_T92= _T137.f0;_T93= (int*)_T92;_T94= *_T93;if(_T94!=17)goto _TL455;_T95= _T137.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T95;_T96= _T139->f1;_T138= (void*)_T96;}{void*t1=_T138;
# 2609
e1= e2;_T138= t1;goto _LL1A;}_TL455: _T97= _T137.f1;_T98= (int*)_T97;_T99= *_T98;if(_T99!=17)goto _TL457;_T9A= _T137.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T9A;_T9B= _T139->f1;_T138= (void*)_T9B;}_LL1A:{void*t2=_T138;_T9C= 
# 2613
Cyc_Tcexp_check_malloc_type(0,loc,topt,t2);if(_T9C)goto _TL459;else{goto _TL45B;}
# 2616
_TL45B: _T9D= Cyc_Tcexp_check_malloc_type(1,loc,topt,t2);if(_T9D)goto _TL45C;else{goto _TL45E;}
_TL45E:{struct Cyc_Warn_String_Warn_Warg_struct _T139;_T139.tag= 0;({__typeof__(_tag_fat("malloc cannot be used with type ",sizeof(char),33U))_T13A=_tag_fat("malloc cannot be used with type ",sizeof(char),33U);_T139.f1= _T13A;});_T9E= _T139;}{struct Cyc_Warn_String_Warn_Warg_struct _T139=_T9E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T13A;_T13A.tag= 2;_T13A.f1= t2;_T9F= _T13A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T13A=_T9F;{struct Cyc_Warn_String_Warn_Warg_struct _T13B;_T13B.tag= 0;
({__typeof__(_tag_fat("\n\t(type needs initialization)",sizeof(char),30U))_T13C=_tag_fat("\n\t(type needs initialization)",sizeof(char),30U);_T13B.f1= _T13C;});_TA0= _T13B;}{struct Cyc_Warn_String_Warn_Warg_struct _T13B=_TA0;void*_T13C[3];_T13C[0]= & _T139;_T13C[1]= & _T13A;_T13C[2]= & _T13B;_TA1= loc;_TA2= _tag_fat(_T13C,sizeof(void*),3);Cyc_Warn_err2(_TA1,_TA2);}}}goto _TL45D;
# 2620
_TL45C: _TA3= mknd;*_TA3= 1U;_TL45D: goto _TL45A;_TL459: _TL45A:
# 2622
 elt_type= t2;_TA4= t;{void**_T139=_cycalloc(sizeof(void*));
*_T139= elt_type;_TA5= (void**)_T139;}*_TA4= _TA5;
num_elts= e1;
one_elt= 0;goto _LL16;}_TL457: goto No_sizeof;_LL16:;}goto _LLF;}_TL453: goto _LL14;_TL451: goto _LL14;_TL44F: goto _LL14;_TL44D: goto _LL14;default: _LL14:
# 2632
 No_sizeof: _TA6= e;{
# 2634
struct Cyc_Absyn_Exp*real_e=*_TA6;_TA7= real_e;{
void*_T137=_TA7->r;struct Cyc_Absyn_Exp*_T138;_TA8= (int*)_T137;_TA9= *_TA8;if(_TA9!=14)goto _TL45F;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T137;_T138= _T139->f2;}{struct Cyc_Absyn_Exp*e=_T138;
# 2637
real_e= e;goto _LL1D;}_TL45F: goto _LL1D;_LL1D:;}_TAA= real_e;_TAB= _TAA->topt;_TAC= 
# 2642
_check_null(_TAB);{void*_T137=Cyc_Absyn_compress(_TAC);void*_T138;_TAD= (int*)_T137;_TAE= *_TAD;if(_TAE!=0)goto _TL461;_TAF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T137;_TB0= _TAF->f1;_TB1= (int*)_TB0;_TB2= *_TB1;if(_TB2!=5)goto _TL463;_TB3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T137;_TB4= _TB3->f2;if(_TB4==0)goto _TL465;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T139=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T137;_TB5= _T139->f2;{struct Cyc_List_List _T13A=*_TB5;_TB6= _T13A.hd;_T138= (void*)_TB6;}}{void*tagt=_T138;{
# 2644
void*_T139=Cyc_Absyn_compress(tagt);struct Cyc_Absyn_Exp*_T13A;_TB7= (int*)_T139;_TB8= *_TB7;if(_TB8!=9)goto _TL467;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T13B=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T139;_T13A= _T13B->f1;}{struct Cyc_Absyn_Exp*vexp=_T13A;_TB9= vexp;
# 2646
er= _TB9->r;goto retry_sizeof;}_TL467: goto _LL27;_LL27:;}goto _LL22;}_TL465: goto _LL25;_TL463: goto _LL25;_TL461: _LL25: goto _LL22;_LL22:;}
# 2655
elt_type= Cyc_Absyn_char_type;_TBA= t;{void**_T137=_cycalloc(sizeof(void*));
*_T137= elt_type;_TBB= (void**)_T137;}*_TBA= _TBB;_TBC= e;
num_elts= *_TBC;
one_elt= 0;}goto _LLF;}_LLF:;}}_TL446: _TBD= is_fat;
# 2663
*_TBD= !one_elt;{struct Cyc_Absyn_Aggrdecl*_T134;_TBE= elt_type;_TBF= (int*)_TBE;_TC0= *_TBF;if(_TC0!=0)goto _TL469;_TC1= elt_type;_TC2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC1;_TC3= _TC2->f1;_TC4= (int*)_TC3;_TC5= *_TC4;if(_TC5!=24)goto _TL46B;_TC6= elt_type;_TC7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC6;_TC8= _TC7->f1;_TC9= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC8;_TCA= _TC9->f1;_TCB= _TCA.KnownAggr;_TCC= _TCB.tag;if(_TCC!=2)goto _TL46D;_TCD= elt_type;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCD;_TCE= _T135->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T136=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TCE;_TCF= _T136->f1;_TD0= _TCF.KnownAggr;_TD1= _TD0.val;{struct Cyc_Absyn_Aggrdecl*_T137=*_TD1;_T134= _T137;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T134;_TD2= ad;_TD3= _TD2->impl;
# 2668
if(_TD3==0)goto _TL46F;_TD4= ad;_TD5= _TD4->impl;_TD6= _TD5->exist_vars;if(_TD6==0)goto _TL46F;{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;
({__typeof__(_tag_fat("malloc with existential types not yet implemented",sizeof(char),50U))_T136=_tag_fat("malloc with existential types not yet implemented",sizeof(char),50U);_T135.f1= _T136;});_TD7= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_TD7;void*_T136[1];_T136[0]= & _T135;_TD8= loc;_TD9= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_err2(_TD8,_TD9);}goto _TL470;_TL46F: _TL470: goto _LL2C;}_TL46D: goto _LL2F;_TL46B: goto _LL2F;_TL469: _LL2F: goto _LL2C;_LL2C:;}{
# 2676
const struct _CycFn*ptr_maker=& Cyc_Absyn_at_type__fn;
void*zero_term=Cyc_Absyn_false_type;
if(topt==0)goto _TL471;_TDA= topt;_TDB= *_TDA;{
void*_T134=Cyc_Absyn_compress(_TDB);void*_T135;void*_T136;void*_T137;void*_T138;_TDC= (int*)_T134;_TDD= *_TDC;if(_TDD!=4)goto _TL473;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T139=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T134;_TDE= _T139->f1;_TDF= _TDE.ptr_atts;_T138= _TDF.nullable;_TE0= _T139->f1;_TE1= _TE0.ptr_atts;_T137= _TE1.bounds;_TE2= _T139->f1;_TE3= _TE2.ptr_atts;_T136= _TE3.zero_term;_TE4= _T139->f1;_TE5= _TE4.ptr_atts;_T135= _TE5.autoreleased;}{void*n=_T138;void*b=_T137;void*zt=_T136;void*rel=_T135;
# 2681
zero_term= zt;_TE6= 
Cyc_Tcutil_force_type2bool(0,rel);if(!_TE6)goto _TL475;{struct Cyc_Warn_String_Warn_Warg_struct _T139;_T139.tag= 0;
({__typeof__(_tag_fat("cannot malloc() an autoreleased pointer",sizeof(char),40U))_T13A=_tag_fat("cannot malloc() an autoreleased pointer",sizeof(char),40U);_T139.f1= _T13A;});_TE7= _T139;}{struct Cyc_Warn_String_Warn_Warg_struct _T139=_TE7;void*_T13A[1];_T13A[0]= & _T139;_TE8= loc;_TE9= _tag_fat(_T13A,sizeof(void*),1);Cyc_Warn_err2(_TE8,_TE9);}goto _TL476;_TL475: _TL476: _TEA= 
Cyc_Tcutil_force_type2bool(0,n);if(!_TEA)goto _TL477;
ptr_maker= & Cyc_Absyn_star_type__fn;goto _TL478;_TL477: _TL478: _TEB= 
# 2688
Cyc_Tcutil_force_type2bool(0,zt);if(!_TEB)goto _TL479;_TEC= mknd;_TED= *_TEC;_TEE= (int)_TED;if(_TEE==1)goto _TL479;else{goto _TL47B;}
_TL47B:{struct Cyc_Warn_String_Warn_Warg_struct _T139;_T139.tag= 0;({__typeof__(_tag_fat("converting malloc to calloc to ensure zero-termination",sizeof(char),55U))_T13A=_tag_fat("converting malloc to calloc to ensure zero-termination",sizeof(char),55U);_T139.f1= _T13A;});_TEF= _T139;}{struct Cyc_Warn_String_Warn_Warg_struct _T139=_TEF;void*_T13A[1];_T13A[0]= & _T139;_TF0= loc;_TF1= _tag_fat(_T13A,sizeof(void*),1);Cyc_Warn_warn2(_TF0,_TF1);}_TF2= mknd;
*_TF2= 1U;goto _TL47A;_TL479: _TL47A: _TF3= 
# 2694
Cyc_Tcutil_is_cvar_type(b);if(_TF3)goto _TL47C;else{goto _TL47E;}
_TL47E: _TF4= Cyc_Absyn_bounds_one();_TF5= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_TF4,_TF5);
if(eopt==0)goto _TL47F;_TF6= one_elt;if(_TF6)goto _TL47F;else{goto _TL481;}
_TL481:{struct Cyc_Absyn_Exp*upper_exp=eopt;
long is_constant=Cyc_Evexp_c_can_eval(num_elts);_TF7= is_constant;
if(!_TF7)goto _TL482;_TF8= Cyc_Evexp_same_uint_const_exp(upper_exp,num_elts);if(!_TF8)goto _TL482;_TF9= is_fat;
*_TF9= 0;_TFA= elt_type;_TFB= rgn;_TFC= aqual_type;_TFD= 
Cyc_Absyn_empty_tqual(0U);_TFE= b;_TFF= zero_term;_T100= Cyc_Absyn_false_type;_T101= Cyc_Absyn_atb_type(_TFA,_TFB,_TFC,_TFD,_TFE,_TFF,_T100);return _T101;_TL482: _T102= num_elts;_T103= _T102->topt;_T104= 
# 2703
_check_null(_T103);{void*_T139=Cyc_Absyn_compress(_T104);void*_T13A;_T105= (int*)_T139;_T106= *_T105;if(_T106!=0)goto _TL484;_T107= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T139;_T108= _T107->f1;_T109= (int*)_T108;_T10A= *_T109;if(_T10A!=5)goto _TL486;_T10B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T139;_T10C= _T10B->f2;if(_T10C==0)goto _TL488;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T139;_T10D= _T13B->f2;{struct Cyc_List_List _T13C=*_T10D;_T10E= _T13C.hd;_T13A= (void*)_T10E;}}{void*tagtyp=_T13A;_T10F= Cyc_Absyn_uint_type;_T110= 
# 2705
Cyc_Absyn_valueof_exp(tagtyp,0U);{struct Cyc_Absyn_Exp*tagtyp_exp=Cyc_Absyn_cast_exp(_T10F,_T110,0,1U,0U);_T111= 
Cyc_Evexp_same_uint_const_exp(tagtyp_exp,upper_exp);if(!_T111)goto _TL48A;_T112= is_fat;
*_T112= 0;_T113= elt_type;_T114= rgn;_T115= aqual_type;_T116= 
Cyc_Absyn_empty_tqual(0U);_T117= b;_T118= zero_term;_T119= Cyc_Absyn_false_type;_T11A= Cyc_Absyn_atb_type(_T113,_T114,_T115,_T116,_T117,_T118,_T119);return _T11A;_TL48A: goto _LL36;}}_TL488: goto _LL39;_TL486: goto _LL39;_TL484: _LL39: goto _LL36;_LL36:;}}goto _TL480;_TL47F: _TL480:;}goto _TL47D;
# 2716
_TL47C: _T11B= mknd;_T11C= *_T11B;_T11D= (int)_T11C;if(_T11D!=0)goto _TL48C;_T11E= Cyc_Tcutil_is_bits_only_type(elt_type);if(_T11E)goto _TL48C;else{goto _TL48E;}
# 2719
_TL48E: _T11F= loc;_T120= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T121= _check_null(_T120);_T122= 
Cyc_Absyn_thinconst();_T123= 
# 2720
Cyc_BansheeIf_equality_constraint(_T121,_T122);_T124= 
# 2719
Cyc_BansheeIf_add_constraint(_T11F,_T123);if(_T124)goto _TL48F;else{goto _TL491;}
# 2722
_TL491:{struct Cyc_Warn_String_Warn_Warg_struct _T139;_T139.tag= 0;({__typeof__(_tag_fat("Unable to constrain pointer bound",sizeof(char),34U))_T13A=_tag_fat("Unable to constrain pointer bound",sizeof(char),34U);_T139.f1= _T13A;});_T125= _T139;}{struct Cyc_Warn_String_Warn_Warg_struct _T139=_T125;{struct Cyc_Warn_Typ_Warn_Warg_struct _T13A;_T13A.tag= 2;_T127= topt;_T13A.f1= *_T127;_T126= _T13A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T13A=_T126;void*_T13B[2];_T13B[0]= & _T139;_T13B[1]= & _T13A;_T128= loc;_T129= _tag_fat(_T13B,sizeof(void*),2);Cyc_Warn_err2(_T128,_T129);}}goto _TL490;_TL48F: _TL490: goto _TL48D;_TL48C: _TL48D: _TL47D: goto _LL31;}_TL473: goto _LL31;_LL31:;}goto _TL472;_TL471: _TL472: _T12A= one_elt;
# 2729
if(_T12A)goto _TL492;else{goto _TL494;}
_TL494: ptr_maker= & Cyc_Absyn_fatptr_type__fn;goto _TL493;_TL492: _TL493:{const struct _CycFn*_T134=ptr_maker;_T12C= _T134->call;_T12D= (void*(*)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*))_T12C;_T12E= elt_type;_T12F= rgn;_T130= aqual_type;_T131= 
Cyc_Absyn_empty_tqual(0U);_T132= zero_term;_T133= Cyc_Absyn_false_type;_T12B= _T12D(_T134,_T12E,_T12F,_T130,_T131,_T132,_T133);}return _T12B;}}}}
# 2735
static void*Cyc_Tcexp_tcSwap(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tcenv_Tenv*_T3;void**_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;int*_TA;int _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;unsigned _TD;struct _fat_ptr _TE;long _TF;long _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;unsigned _T12;struct _fat_ptr _T13;long _T14;void*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Tcenv_Tenv*_T17;struct Cyc_Absyn_Exp*_T18;unsigned _T19;void**_T1A;struct _fat_ptr _T1B;long _T1C;void*_T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;void**_T22;struct _fat_ptr _T23;enum Cyc_Absyn_Coercion _T24;int _T25;void*_T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Warn_Typ_Warn_Warg_struct _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_Tcenv_Tenv*_T2B;unsigned _T2C;void**_T2D;struct _fat_ptr _T2E;void*_T2F;
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_enter_lhs(te);
Cyc_Tcexp_tcExpNoPromote(ctx,te2,0,e1);_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= ctx;_T3= te2;_T4= & t1;_T5= e2;
Cyc_Tcexp_tcExpNoPromote(_T2,_T3,_T4,_T5);_T6= e1;_T7= _T6->topt;{
void*t1=_check_null(_T7);_T8= e2;_T9= _T8->topt;{
void*t2=_check_null(_T9);{
# 2743
void*_T30=Cyc_Absyn_compress(t1);_TA= (int*)_T30;_TB= *_TA;if(_TB!=5)goto _TL495;{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;
# 2745
({__typeof__(_tag_fat("cannot assign to an array",sizeof(char),26U))_T32=_tag_fat("cannot assign to an array",sizeof(char),26U);_T31.f1= _T32;});_TC= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_TC;void*_T32[1];_T32[0]= & _T31;_TD= loc;_TE= _tag_fat(_T32,sizeof(void*),1);Cyc_Warn_err2(_TD,_TE);}goto _LL0;_TL495: goto _LL0;_LL0:;}_TF= 
# 2751
Cyc_Tcutil_is_boxed(t1);if(_TF)goto _TL497;else{goto _TL499;}_TL499: _T10= Cyc_Tcutil_is_pointer_type(t1);if(_T10)goto _TL497;else{goto _TL49A;}
_TL49A:{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;({__typeof__(_tag_fat("swap not allowed for non-pointer or non-word-sized types",sizeof(char),57U))_T31=_tag_fat("swap not allowed for non-pointer or non-word-sized types",sizeof(char),57U);_T30.f1= _T31;});_T11= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_T11;void*_T31[1];_T31[0]= & _T30;_T12= loc;_T13= _tag_fat(_T31,sizeof(void*),1);Cyc_Warn_err2(_T12,_T13);}goto _TL498;_TL497: _TL498: _T14= 
# 2755
Cyc_Absyn_is_lvalue(e1);if(_T14)goto _TL49B;else{goto _TL49D;}
_TL49D:{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;({__typeof__(_tag_fat("swap non-lvalue",sizeof(char),16U))_T31=_tag_fat("swap non-lvalue",sizeof(char),16U);_T30.f1= _T31;});_T16= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_T16;void*_T31[1];_T31[0]= & _T30;_T17= te;_T18= e1;_T19= _T18->loc;_T1A= topt;_T1B= _tag_fat(_T31,sizeof(void*),1);_T15= Cyc_Tcexp_expr_err(_T17,_T19,_T1A,_T1B);}return _T15;_TL49B: _T1C= 
Cyc_Absyn_is_lvalue(e2);if(_T1C)goto _TL49E;else{goto _TL4A0;}
_TL4A0:{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;({__typeof__(_tag_fat("swap non-lvalue",sizeof(char),16U))_T31=_tag_fat("swap non-lvalue",sizeof(char),16U);_T30.f1= _T31;});_T1E= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_T1E;void*_T31[1];_T31[0]= & _T30;_T1F= te;_T20= e2;_T21= _T20->loc;_T22= topt;_T23= _tag_fat(_T31,sizeof(void*),1);_T1D= Cyc_Tcexp_expr_err(_T1F,_T21,_T22,_T23);}return _T1D;_TL49E:
# 2760
 Cyc_Tcexp_check_writable(te,e1);
Cyc_Tcexp_check_writable(te,e2);_T24= 
# 2763
Cyc_Subtype_coercible_exact(loc,t1,t2);_T25= (int)_T24;if(_T25!=0)goto _TL4A1;{struct Cyc_Warn_String_Warn_Warg_struct _T30;_T30.tag= 0;
({__typeof__(_tag_fat("type mismatch: ",sizeof(char),16U))_T31=_tag_fat("type mismatch: ",sizeof(char),16U);_T30.f1= _T31;});_T27= _T30;}{struct Cyc_Warn_String_Warn_Warg_struct _T30=_T27;{struct Cyc_Warn_Typ_Warn_Warg_struct _T31;_T31.tag= 2;_T31.f1= t1;_T28= _T31;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T31=_T28;{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T33=_tag_fat(" != ",sizeof(char),5U);_T32.f1= _T33;});_T29= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _T33;_T33.tag= 2;_T33.f1= t2;_T2A= _T33;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T33=_T2A;void*_T34[4];_T34[0]= & _T30;_T34[1]= & _T31;_T34[2]= & _T32;_T34[3]= & _T33;_T2B= te;_T2C= loc;_T2D= topt;_T2E= _tag_fat(_T34,sizeof(void*),4);_T26= Cyc_Tcexp_expr_err(_T2B,_T2C,_T2D,_T2E);}}}}return _T26;_TL4A1: _T2F= Cyc_Absyn_void_type;
return _T2F;}}}}
# 2769
static void*Cyc_Tcexp_tcStmtExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Stmt*s){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Stmt*_T3;struct Cyc_Absyn_Stmt*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;struct Cyc_Core_Opt*_TA;void*_TB;long _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Typ_Warn_Warg_struct _TE;unsigned _TF;struct _fat_ptr _T10;void*_T11;void*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Tcenv_Tenv*_T14;unsigned _T15;void**_T16;struct _fat_ptr _T17;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= Cyc_Tcenv_enter_stmt_exp(_T1);_T3= s;Cyc_Tcstmt_tcStmt(_T0,_T2,_T3,1);
# 2772
_TL4A3: if(1)goto _TL4A4;else{goto _TL4A5;}
_TL4A4: _T4= s;{void*_T18=_T4->r;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Exp*_T1A;_T5= (int*)_T18;_T6= *_T5;switch(_T6){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T18;_T1A= _T1B->f1;}{struct Cyc_Absyn_Exp*e=_T1A;_T7= e;_T8= _T7->topt;{
# 2776
void*t=_check_null(_T8);_T9= t;_TA= 
Cyc_Tcenv_lookup_opt_type_vars(te);_TB= Cyc_Absyn_wildtyp(_TA);_TC= Cyc_Unify_unify(_T9,_TB);if(_TC)goto _TL4A7;else{goto _TL4A9;}
_TL4A9:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;({__typeof__(_tag_fat("statement expression returns type ",sizeof(char),35U))_T1C=_tag_fat("statement expression returns type ",sizeof(char),35U);_T1B.f1= _T1C;});_TD= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_TD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1C;_T1C.tag= 2;_T1C.f1= t;_TE= _T1C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1C=_TE;void*_T1D[2];_T1D[0]= & _T1B;_T1D[1]= & _T1C;_TF= loc;_T10= _tag_fat(_T1D,sizeof(void*),2);Cyc_Tcexp_err_and_explain(_TF,_T10);}}goto _TL4A8;_TL4A7: _TL4A8: _T11= t;
return _T11;}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T18;_T19= _T1B->f2;}{struct Cyc_Absyn_Stmt*s2=_T19;
# 2781
s= s2;goto _TL4A3;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T1B=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T18;_T19= _T1B->f2;}{struct Cyc_Absyn_Stmt*s1=_T19;
# 2784
s= s1;goto _TL4A3;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
# 2787
({__typeof__(_tag_fat("statement expression must end with expression",sizeof(char),46U))_T1C=_tag_fat("statement expression must end with expression",sizeof(char),46U);_T1B.f1= _T1C;});_T13= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T13;void*_T1C[1];_T1C[0]= & _T1B;_T14= te;_T15= loc;_T16= topt;_T17= _tag_fat(_T1C,sizeof(void*),1);_T12= Cyc_Tcexp_expr_err(_T14,_T15,_T16,_T17);}return _T12;};}goto _TL4A3;_TL4A5:;}
# 2791
static void*Cyc_Tcexp_tcTagcheck(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;unsigned _T12;void*_T13;void*_T14;union Cyc_Absyn_AggrInfo _T15;struct _union_AggrInfo_KnownAggr _T16;struct Cyc_Absyn_Aggrdecl**_T17;struct Cyc_Absyn_Aggrdecl*_T18;enum Cyc_Absyn_AggrKind _T19;int _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;long _T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Typ_Warn_Warg_struct _T21;unsigned _T22;struct _fat_ptr _T23;void*_T24;_T0= ctx;_T1= 
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= e;_T3= Cyc_Tcexp_tcExp(_T0,_T1,0,_T2);{void*t=Cyc_Absyn_compress(_T3);{struct Cyc_Absyn_Aggrdecl*_T25;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL4AA;_T7= t;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=24)goto _TL4AC;_TC= t;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_T10= _TF->f1;_T11= _T10.KnownAggr;_T12= _T11.tag;if(_T12!=2)goto _TL4AE;_T13= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T26->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T27=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T14;_T15= _T27->f1;_T16= _T15.KnownAggr;_T17= _T16.val;{struct Cyc_Absyn_Aggrdecl*_T28=*_T17;_T25= _T28;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T25;_T18= ad;_T19= _T18->kind;_T1A= (int)_T19;
# 2795
if(_T1A!=1)goto _TL4B0;_T1B= ad;_T1C= _T1B->impl;if(_T1C==0)goto _TL4B0;_T1D= ad;_T1E= _T1D->impl;_T1F= _T1E->tagged;if(!_T1F)goto _TL4B0;goto _LL0;_TL4B0: goto _LL4;}_TL4AE: goto _LL3;_TL4AC: goto _LL3;_TL4AA: _LL3: _LL4:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 2799
({__typeof__(_tag_fat("expecting @tagged union but found ",sizeof(char),35U))_T27=_tag_fat("expecting @tagged union but found ",sizeof(char),35U);_T26.f1= _T27;});_T20= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T20;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27;_T27.tag= 2;_T27.f1= t;_T21= _T27;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27=_T21;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T22= loc;_T23= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_err2(_T22,_T23);}}goto _LL0;_LL0:;}_T24= Cyc_Absyn_uint_type;
# 2802
return _T24;}}
# 2805
static void*Cyc_Tcexp_tcAssert(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e,long static_only){long _T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;struct Cyc_Tc_TcContext*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Absyn_Exp*_T7;struct _fat_ptr _T8;void*_T9;_T0= static_only;
if(!_T0)goto _TL4B2;_T1= ctx;_T2= 
# 2810
Cyc_Tcenv_allow_valueof(te);_T3= e;_T4= _tag_fat("@assert",sizeof(char),8U);Cyc_Tcexp_tcTest(_T1,_T2,_T3,_T4);goto _TL4B3;
# 2812
_TL4B2: _T5= ctx;_T6= te;_T7= e;_T8= _tag_fat("assert",sizeof(char),7U);Cyc_Tcexp_tcTest(_T5,_T6,_T7,_T8);_TL4B3: _T9= Cyc_Absyn_sint_type;
# 2814
return _T9;}
# 2818
static void*Cyc_Tcexp_tcNew(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp**rgn_handle,struct Cyc_Absyn_Exp**qual_hndl,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*e1){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Absyn_Exp**_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;void*_T6;struct Cyc_Tc_TcContext*_T7;struct Cyc_Tcenv_Tenv*_T8;void**_T9;struct Cyc_Absyn_Exp**_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Typ_Warn_Warg_struct _T18;struct Cyc_Absyn_Exp**_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;unsigned _T1C;struct _fat_ptr _T1D;void**_T1E;void*_T1F;void**_T20;long _T21;struct Cyc_Absyn_Exp**_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Core_Opt*_T24;struct Cyc_Core_Opt*_T25;struct Cyc_Core_Opt*_T26;void*_T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Tcenv_Tenv*_T29;void**_T2A;struct Cyc_Absyn_Exp**_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;int*_T2E;int _T2F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30;void*_T31;int*_T32;int _T33;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct Cyc_Warn_Typ_Warn_Warg_struct _T39;struct Cyc_Absyn_Exp**_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;unsigned _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;void**_T40;void*_T41;void*_T42;int*_T43;int _T44;void*_T45;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46;void*_T47;int*_T48;int _T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D;enum Cyc_Absyn_AliasQualVal _T4E;struct Cyc_Absyn_Exp**_T4F;struct Cyc_Absyn_Exp*_T50;int*_T51;unsigned _T52;long _T53;struct Cyc_Warn_String_Warn_Warg_struct _T54;struct _fat_ptr _T55;unsigned _T56;void*_T57;void**_T58;void*_T59;enum Cyc_Absyn_Coercion _T5A;int _T5B;enum Cyc_Absyn_Coercion _T5C;int _T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;void**_T60;void*_T61;void**_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T65;void**_T66;void*_T67;int*_T68;int _T69;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6A;void**_T6B;struct Cyc_Absyn_PtrInfo _T6C;struct Cyc_Absyn_PtrAtts _T6D;struct Cyc_Tc_TcContext*_T6E;struct Cyc_Tcenv_Tenv*_T6F;struct Cyc_Absyn_Exp*_T70;unsigned _T71;void**_T72;long _T73;struct Cyc_List_List*_T74;struct Cyc_Absyn_Exp*_T75;long _T76;struct Cyc_Warn_String_Warn_Warg_struct _T77;struct _fat_ptr _T78;unsigned _T79;void*_T7A;void**_T7B;void*_T7C;enum Cyc_Absyn_Coercion _T7D;int _T7E;enum Cyc_Absyn_Coercion _T7F;int _T80;struct Cyc_Absyn_Exp*_T81;struct Cyc_Absyn_Exp*_T82;void**_T83;void*_T84;void**_T85;void*_T86;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T87;union Cyc_Absyn_Cnst _T88;struct _union_Cnst_Wstring_c _T89;unsigned _T8A;void*_T8B;void*_T8C;void*_T8D;struct Cyc_Absyn_Tqual _T8E;void*_T8F;void*_T90;void*_T91;struct Cyc_Tc_TcContext*_T92;struct Cyc_Tcenv_Tenv*_T93;void**_T94;struct Cyc_Absyn_Exp*_T95;void*_T96;void*_T97;void*_T98;struct Cyc_Absyn_Tqual _T99;struct Cyc_Absyn_Exp*_T9A;void*_T9B;void*_T9C;void*_T9D;void*_T9E;void*_T9F;void*_TA0;void*_TA1;struct Cyc_Absyn_Tqual _TA2;void*_TA3;void*_TA4;void*_TA5;struct Cyc_Tc_TcContext*_TA6;struct Cyc_Tcenv_Tenv*_TA7;void**_TA8;struct Cyc_Absyn_Exp*_TA9;void*_TAA;void*_TAB;void*_TAC;struct Cyc_Absyn_Tqual _TAD;struct Cyc_Absyn_Exp*_TAE;void*_TAF;void*_TB0;void*_TB1;void*_TB2;void**_TB3;void*_TB4;int*_TB5;unsigned _TB6;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB7;void**_TB8;struct Cyc_Absyn_PtrInfo _TB9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBA;void*_TBB;int*_TBC;int _TBD;void**_TBE;struct Cyc_Absyn_Exp*_TBF;unsigned _TC0;struct Cyc_List_List*_TC1;void*_TC2;struct Cyc_Absyn_Exp*_TC3;unsigned _TC4;void*_TC5;void**_TC6;void*_TC7;enum Cyc_Absyn_Coercion _TC8;int _TC9;enum Cyc_Absyn_Coercion _TCA;int _TCB;struct Cyc_Absyn_Exp*_TCC;struct Cyc_Absyn_Exp*_TCD;void**_TCE;void*_TCF;enum Cyc_Absyn_Coercion _TD0;void**_TD1;void*_TD2;
# 2823
void*rgn=Cyc_Absyn_heap_rgn_type;_T0= 
Cyc_Tcenv_set_new_status(1U,te);te= Cyc_Tcenv_clear_abstract_val_ok(_T0);_T1= rgn_handle;_T2= *_T1;
if(_T2==0)goto _TL4B4;_T3= & Cyc_Kinds_eko;_T4= (struct Cyc_Core_Opt*)_T3;_T5= 
# 2828
Cyc_Tcenv_lookup_opt_type_vars(te);_T6= Cyc_Absyn_new_evar(_T4,_T5);{void*expected_type=Cyc_Absyn_rgn_handle_type(_T6);_T7= ctx;_T8= te;_T9= & expected_type;_TA= rgn_handle;_TB= *_TA;_TC= 
_check_null(_TB);{void*handle_type=Cyc_Tcexp_tcExp(_T7,_T8,_T9,_TC);
void*_TD3=Cyc_Absyn_compress(handle_type);void*_TD4;_TD= (int*)_TD3;_TE= *_TD;if(_TE!=0)goto _TL4B6;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TL4B8;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_T14= _T13->f2;if(_T14==0)goto _TL4BA;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD5=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_T15= _TD5->f2;{struct Cyc_List_List _TD6=*_T15;_T16= _TD6.hd;_TD4= (void*)_T16;}}{void*r=_TD4;
# 2832
rgn= r;
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);goto _LL0;}_TL4BA: goto _LL3;_TL4B8: goto _LL3;_TL4B6: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _TD5;_TD5.tag= 0;
# 2836
({__typeof__(_tag_fat("expecting region_t type but found ",sizeof(char),35U))_TD6=_tag_fat("expecting region_t type but found ",sizeof(char),35U);_TD5.f1= _TD6;});_T17= _TD5;}{struct Cyc_Warn_String_Warn_Warg_struct _TD5=_T17;{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6;_TD6.tag= 2;_TD6.f1= handle_type;_T18= _TD6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6=_T18;void*_TD7[2];_TD7[0]= & _TD5;_TD7[1]= & _TD6;_T19= rgn_handle;_T1A= *_T19;_T1B= _check_null(_T1A);_T1C= _T1B->loc;_T1D= _tag_fat(_TD7,sizeof(void*),2);Cyc_Warn_err2(_T1C,_T1D);}}goto _LL0;_LL0:;}}goto _TL4B5;
# 2839
_TL4B4: if(topt==0)goto _TL4BC;{
# 2842
void*optrgn=Cyc_Absyn_void_type;_T1E= topt;_T1F= *_T1E;_T20= & optrgn;_T21= 
Cyc_Tcutil_rgn_of_pointer(_T1F,_T20);if(!_T21)goto _TL4BE;
rgn= Cyc_Tcexp_mallocRgn(optrgn);goto _TL4BF;_TL4BE: _TL4BF:;}goto _TL4BD;_TL4BC: _TL4BD: _TL4B5: {
# 2848
void*aqual=Cyc_Absyn_al_qual_type;_T22= qual_hndl;_T23= *_T22;
if(_T23==0)goto _TL4C0;_T24= & Cyc_Kinds_aqko;_T25= (struct Cyc_Core_Opt*)_T24;_T26= 
# 2854
Cyc_Tcenv_lookup_opt_type_vars(te);_T27= Cyc_Absyn_new_evar(_T25,_T26);{
# 2852
void*expected_type=
# 2854
Cyc_Absyn_aqual_handle_type(_T27);_T28= ctx;_T29= te;_T2A= & expected_type;_T2B= qual_hndl;_T2C= *_T2B;_T2D= 
_check_null(_T2C);{void*qhndl_type=Cyc_Tcexp_tcExp(_T28,_T29,_T2A,_T2D);
void*_TD3=Cyc_Absyn_compress(qhndl_type);void*_TD4;_T2E= (int*)_TD3;_T2F= *_T2E;if(_T2F!=0)goto _TL4C2;_T30= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_T31= _T30->f1;_T32= (int*)_T31;_T33= *_T32;if(_T33!=18)goto _TL4C4;_T34= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_T35= _T34->f2;if(_T35==0)goto _TL4C6;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD5=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_T36= _TD5->f2;{struct Cyc_List_List _TD6=*_T36;_T37= _TD6.hd;_TD4= (void*)_T37;}}{void*aq=_TD4;
# 2858
aqual= aq;goto _LL5;}_TL4C6: goto _LL8;_TL4C4: goto _LL8;_TL4C2: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _TD5;_TD5.tag= 0;
# 2861
({__typeof__(_tag_fat("expecting aqual_t type but found ",sizeof(char),34U))_TD6=_tag_fat("expecting aqual_t type but found ",sizeof(char),34U);_TD5.f1= _TD6;});_T38= _TD5;}{struct Cyc_Warn_String_Warn_Warg_struct _TD5=_T38;{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6;_TD6.tag= 2;_TD6.f1= qhndl_type;_T39= _TD6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TD6=_T39;void*_TD7[2];_TD7[0]= & _TD5;_TD7[1]= & _TD6;_T3A= qual_hndl;_T3B= *_T3A;_T3C= _check_null(_T3B);_T3D= _T3C->loc;_T3E= _tag_fat(_TD7,sizeof(void*),2);Cyc_Warn_err2(_T3D,_T3E);}}goto _LL5;_LL5:;}}goto _TL4C1;
# 2864
_TL4C0: if(topt==0)goto _TL4C8;_T3F= 
Cyc_Tcenv_curr_aquals_bounds(te);_T40= topt;_T41= *_T40;{void*aq=Cyc_Tcutil_eval_aquals_of(_T3F,_T41);
if(aq==0)goto _TL4CA;if(aq==0)goto _TL4CC;_T42= aq;_T43= (int*)_T42;_T44= *_T43;if(_T44!=0)goto _TL4CE;_T45= aq;_T46= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T45;_T47= _T46->f1;_T48= (int*)_T47;_T49= *_T48;if(_T49!=16)goto _TL4D0;_T4A= aq;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4C= _T4B->f1;_T4D= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T4C;_T4E= _T4D->f1;if(_T4E!=Cyc_Absyn_Unique_qual)goto _TL4D2;
# 2869
aqual= Cyc_Absyn_un_qual_type;_T4F= qual_hndl;
({__typeof__(Cyc_Absyn_uniqueaqual_exp())_TD3=Cyc_Absyn_uniqueaqual_exp();*_T4F= _TD3;});goto _LLA;_TL4D2: goto _LLD;_TL4D0: goto _LLD;_TL4CE: goto _LLD;_TL4CC: _LLD: goto _LLA;_LLA: goto _TL4CB;_TL4CA: _TL4CB:;}goto _TL4C9;_TL4C8: _TL4C9: _TL4C1: _T50= e1;{
# 2878
void*_TD3=_T50->r;struct Cyc_List_List*_TD4;struct Cyc_Core_Opt*_TD5;_T51= (int*)_TD3;_T52= *_T51;switch(_T52){case 26: goto _LL13;case 27: _LL13: {
# 2883
void*res_typ=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e1);_T53= 
Cyc_Tcutil_is_array_type(res_typ);if(_T53)goto _TL4D5;else{goto _TL4D7;}
_TL4D7:{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;({__typeof__(_tag_fat("tcNew: comprehension returned non-array type",sizeof(char),45U))_TD7=_tag_fat("tcNew: comprehension returned non-array type",sizeof(char),45U);_TD6.f1= _TD7;});_T54= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T54;void*_TD7[1];_TD7[0]= & _TD6;_T55= _tag_fat(_TD7,sizeof(void*),1);Cyc_Warn_impos2(_T55);}goto _TL4D6;_TL4D5: _TL4D6:
 res_typ= Cyc_Tcutil_promote_array(res_typ,rgn,aqual,1);
if(topt==0)goto _TL4D8;_T56= loc;_T57= res_typ;_T58= topt;_T59= *_T58;{
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T56,_T57,_T59);_T5A= c;_T5B= (int)_T5A;
# 2890
if(_T5B==0)goto _TL4DA;_T5C= c;_T5D= (int)_T5C;if(_T5D==1)goto _TL4DA;_T5E= e;
_T5E->topt= res_typ;_T5F= e;_T60= topt;_T61= *_T60;
Cyc_Tcutil_unchecked_cast(_T5F,_T61,4U);_T62= topt;
res_typ= *_T62;goto _TL4DB;_TL4DA: _TL4DB:;}goto _TL4D9;_TL4D8: _TL4D9: _T63= res_typ;
# 2896
return _T63;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_TD3;_TD5= _TD6->f1;_TD4= _TD6->f2;}{struct Cyc_Core_Opt*nopt=_TD5;struct Cyc_List_List*des=_TD4;_T64= e1;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TD6=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_TD6->tag= 25;
# 2898
_TD6->f1= des;_T65= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TD6;}_T64->r= (void*)_T65;_TD4= des;goto _LL17;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TD6=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TD3;_TD4= _TD6->f1;}_LL17: {struct Cyc_List_List*des=_TD4;
# 2901
void**elt_typ_opt=0;
long zero_term=0;
if(topt==0)goto _TL4DC;_T66= topt;_T67= *_T66;{
void*_TD6=Cyc_Absyn_compress(_T67);void*_TD7;void*_TD8;_T68= (int*)_TD6;_T69= *_T68;if(_T69!=4)goto _TL4DE;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD6;_T6A= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD6;_T6B= & _T6A->f1.elt_type;_TD8= (void**)_T6B;_T6C= _TD9->f1;_T6D= _T6C.ptr_atts;_TD7= _T6D.zero_term;}{void**elt_typ=(void**)_TD8;void*zt=_TD7;
# 2907
elt_typ_opt= elt_typ;
zero_term= Cyc_Tcutil_force_type2bool(0,zt);goto _LL1E;}_TL4DE: goto _LL1E;_LL1E:;}goto _TL4DD;_TL4DC: _TL4DD: _T6E= ctx;_T6F= te;_T70= e1;_T71= _T70->loc;_T72= elt_typ_opt;_T73= zero_term;_T74= des;{
# 2913
void*res_typ=Cyc_Tcexp_tcArray(_T6E,_T6F,_T71,_T72,0,_T73,_T74);_T75= e1;
_T75->topt= res_typ;_T76= 
Cyc_Tcutil_is_array_type(res_typ);if(_T76)goto _TL4E0;else{goto _TL4E2;}
_TL4E2:{struct Cyc_Warn_String_Warn_Warg_struct _TD6;_TD6.tag= 0;({__typeof__(_tag_fat("tcExpNoPromote on Array_e returned non-array type",sizeof(char),50U))_TD7=_tag_fat("tcExpNoPromote on Array_e returned non-array type",sizeof(char),50U);_TD6.f1= _TD7;});_T77= _TD6;}{struct Cyc_Warn_String_Warn_Warg_struct _TD6=_T77;void*_TD7[1];_TD7[0]= & _TD6;_T78= _tag_fat(_TD7,sizeof(void*),1);Cyc_Warn_impos2(_T78);}goto _TL4E1;_TL4E0: _TL4E1:
 res_typ= Cyc_Tcutil_promote_array(res_typ,rgn,aqual,0);
if(topt==0)goto _TL4E3;_T79= loc;_T7A= res_typ;_T7B= topt;_T7C= *_T7B;{
# 2922
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T79,_T7A,_T7C);_T7D= c;_T7E= (int)_T7D;
if(_T7E==0)goto _TL4E5;_T7F= c;_T80= (int)_T7F;if(_T80==1)goto _TL4E5;_T81= e;
_T81->topt= res_typ;_T82= e;_T83= topt;_T84= *_T83;
Cyc_Tcutil_unchecked_cast(_T82,_T84,4U);_T85= topt;
res_typ= *_T85;goto _TL4E6;_TL4E5: _TL4E6:;}goto _TL4E4;_TL4E3: _TL4E4: _T86= res_typ;
# 2929
return _T86;}}case 0: _T87= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TD3;_T88= _T87->f1;_T89= _T88.Wstring_c;_T8A= _T89.tag;switch(_T8A){case 9: _T8B= Cyc_Absyn_char_type;_T8C= rgn;_T8D= aqual;_T8E= 
# 2935
Cyc_Absyn_const_tqual(0U);_T8F= Cyc_Absyn_fat_bound_type;_T90= Cyc_Absyn_true_type;_T91= Cyc_Absyn_false_type;{
# 2934
void*topt2=
Cyc_Absyn_atb_type(_T8B,_T8C,_T8D,_T8E,_T8F,_T90,_T91);_T92= ctx;_T93= te;_T94= & topt2;_T95= e1;{
void*t=Cyc_Tcexp_tcExp(_T92,_T93,_T94,_T95);_T96= t;_T97= rgn;_T98= aqual;_T99= 
Cyc_Absyn_empty_tqual(0U);_T9A= Cyc_Absyn_uint_exp(1U,0U);_T9B= Cyc_Absyn_thin_bounds_exp(_T9A);_T9C= Cyc_Absyn_false_type;_T9D= Cyc_Absyn_false_type;_T9E= Cyc_Absyn_atb_type(_T96,_T97,_T98,_T99,_T9B,_T9C,_T9D);return _T9E;}}case 10: _T9F= 
# 2942
Cyc_Absyn_wchar_type();_TA0= rgn;_TA1= aqual;_TA2= Cyc_Absyn_const_tqual(0U);_TA3= Cyc_Absyn_fat_bound_type;_TA4= Cyc_Absyn_true_type;_TA5= Cyc_Absyn_false_type;{
# 2941
void*topt2=
Cyc_Absyn_atb_type(_T9F,_TA0,_TA1,_TA2,_TA3,_TA4,_TA5);_TA6= ctx;_TA7= te;_TA8= & topt2;_TA9= e1;{
void*t=Cyc_Tcexp_tcExp(_TA6,_TA7,_TA8,_TA9);_TAA= t;_TAB= rgn;_TAC= aqual;_TAD= 
Cyc_Absyn_empty_tqual(0U);_TAE= Cyc_Absyn_uint_exp(1U,0U);_TAF= Cyc_Absyn_thin_bounds_exp(_TAE);_TB0= Cyc_Absyn_false_type;_TB1= Cyc_Absyn_false_type;_TB2= Cyc_Absyn_atb_type(_TAA,_TAB,_TAC,_TAD,_TAF,_TB0,_TB1);return _TB2;}}default: goto _LL1C;};default: _LL1C: {
# 2951
void*bogus=Cyc_Absyn_void_type;
void**topt2=0;
if(topt==0)goto _TL4E8;_TB3= topt;_TB4= *_TB3;{
void*_TD6=Cyc_Absyn_compress(_TB4);struct Cyc_Absyn_Tqual _TD7;void*_TD8;_TB5= (int*)_TD6;_TB6= *_TB5;switch(_TB6){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD6;_TB7= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD6;_TB8= & _TB7->f1.elt_type;_TD8= (void**)_TB8;_TB9= _TD9->f1;_TD7= _TB9.elt_tq;}{void**elttype=(void**)_TD8;struct Cyc_Absyn_Tqual tq=_TD7;
# 2956
topt2= elttype;goto _LL23;}case 0: _TBA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD6;_TBB= _TBA->f1;_TBC= (int*)_TBB;_TBD= *_TBC;if(_TBD!=22)goto _TL4EB;_TBE= topt;
# 2961
bogus= *_TBE;
topt2= & bogus;goto _LL23;_TL4EB: goto _LL28;default: _LL28: goto _LL23;}_LL23:;}goto _TL4E9;_TL4E8: _TL4E9: {
# 2968
void*telt=Cyc_Tcexp_tcExp(ctx,te,topt2,e1);_TBF= e1;_TC0= _TBF->loc;_TC1= 
# 2970
Cyc_Tcenv_curr_aquals_bounds(te);_TC2= telt;_TC3= e1;Cyc_Tcexp_check_consume(_TC0,_TC1,_TC2,_TC3);{
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type_with_aqual(te,aqual);
pi.elt_type= telt;
pi.ptr_atts.eff= rgn;
({__typeof__(Cyc_Absyn_bounds_one())_TD6=Cyc_Absyn_bounds_one();pi.ptr_atts.bounds= _TD6;});
pi.ptr_atts.zero_term= Cyc_Absyn_false_type;
pi.ptr_atts.autoreleased= Cyc_Absyn_false_type;{
void*res_typ=Cyc_Absyn_pointer_type(pi);
if(topt==0)goto _TL4ED;_TC4= loc;_TC5= res_typ;_TC6= topt;_TC7= *_TC6;{
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_TC4,_TC5,_TC7);_TC8= c;_TC9= (int)_TC8;
if(_TC9==0)goto _TL4EF;_TCA= c;_TCB= (int)_TCA;if(_TCB==1)goto _TL4EF;_TCC= e;
_TCC->topt= res_typ;_TCD= e;_TCE= topt;_TCF= *_TCE;_TD0= c;
Cyc_Tcutil_unchecked_cast(_TCD,_TCF,_TD0);_TD1= topt;
res_typ= *_TD1;goto _TL4F0;_TL4EF: _TL4F0:;}goto _TL4EE;_TL4ED: _TL4EE: _TD2= res_typ;
# 2986
return _TD2;}}}}};}}}
# 2993
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){long _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;struct _tuple19 _T3;void*_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_Vardecl*_T8;void**_T9;void*_TA;int*_TB;int _TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;
void*t=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e);_T0= 
Cyc_Tcutil_is_array_type(t);if(!_T0)goto _TL4F1;_T1= e;_T2= t;_T3= 
Cyc_Tcutil_addressof_props(e);_T4= _T3.f1;_T5= Cyc_Absyn_al_qual_type;t= Cyc_Tcutil_promote_array(_T2,_T4,_T5,0);_T1->topt= t;goto _TL4F2;_TL4F1: _TL4F2:
 _TL4F3: if(1)goto _TL4F4;else{goto _TL4F5;}
_TL4F4:{void*_TF=Cyc_Absyn_compress(t);struct Cyc_Absyn_Vardecl*_T10;_T6= (int*)_TF;_T7= *_T6;if(_T7!=12)goto _TL4F6;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T11=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TF;_T10= _T11->f1;}{struct Cyc_Absyn_Vardecl*vd=_T10;
# 3000
if(topt!=0)goto _TL4F8;_T8= vd;
t= _T8->type;
Cyc_Tcutil_unchecked_cast(e,t,1U);goto _TL4F3;
# 3005
_TL4F8: _T9= topt;_TA= *_T9;{void*_T11=Cyc_Absyn_compress(_TA);_TB= (int*)_T11;_TC= *_TB;if(_TC!=12)goto _TL4FA;goto _LL5;_TL4FA: _TD= vd;
# 3009
t= _TD->type;
Cyc_Tcutil_unchecked_cast(e,t,1U);goto _TL4F3;_LL5:;}goto _LL0;}_TL4F6: goto _LL0;_LL0:;}goto _TL4F5;goto _TL4F3;_TL4F5: _TE= t;
# 3020
return _TE;}
# 3026
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;unsigned _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_String_c _TA;unsigned _TB;void*_TC;long _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct _tuple19 _T10;void*_T11;void*_T12;void*_T13;
void*t=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e);_T0= e;_T1= _T0->loc;_T2= 
# 3030
Cyc_Tcenv_curr_aquals_bounds(te);_T3= t;_T4= e;Cyc_Tcexp_check_consume(_T1,_T2,_T3,_T4);_T5= e;{
void*_T14=_T5->r;_T6= (int*)_T14;_T7= *_T6;switch(_T7){case 25: goto _LL4;case 26: _LL4: goto _LL6;case 27: _LL6: goto _LL8;case 0: _T8= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T14;_T9= _T8->f1;_TA= _T9.String_c;_TB= _TA.tag;switch(_TB){case 10: _LL8: goto _LLA;case 9: _LLA: _TC= t;
# 3037
return _TC;default: goto _LLB;};default: _LLB: _TD= 
# 3039
Cyc_Tcutil_is_array_type(t);if(!_TD)goto _TL4FE;_TE= e;_TF= t;_T10= 
Cyc_Tcutil_addressof_props(e);_T11= _T10.f1;_T12= Cyc_Absyn_al_qual_type;t= Cyc_Tcutil_promote_array(_TF,_T11,_T12,0);_TE->topt= t;goto _TL4FF;_TL4FE: _TL4FF: _T13= t;
return _T13;};}}
# 3052
static void*Cyc_Tcexp_tcExpNoPromote(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;int*_T7;int _T8;void*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc_Absyn_PtrInfo _TE;int*_TF;int _T10;struct _tuple17 _T11;const struct _CycFn*_T12;struct _tuple17*_T13;void*_T14;struct Cyc_Absyn_FnInfo _T15;struct Cyc_List_List*_T16;const struct _CycFn*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_Absyn_Exp*_T1E;unsigned _T1F;void**_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;void*_T24;void*_T25;void*_T26;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);_T0= e;_T1= _T0->topt;{
void*cached_type=_check_null(_T1);_T2= e;_T3= e;_T4= _T3->topt;_T5= 
Cyc_Absyn_pointer_expand(_T4,0);({__typeof__(Cyc_Absyn_compress(_T5))_T27=Cyc_Absyn_compress(_T5);_T2->topt= _T27;});{void*t=_T2->topt;_T6= e;{
# 3057
void*_T27=_T6->r;struct Cyc_Absyn_Exp*_T28;_T7= (int*)_T27;_T8= *_T7;if(_T8!=12)goto _TL500;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e2=_T28;_T9= t;
# 3059
return _T9;}_TL500: goto _LL0;_LL0:;}{void*_T27;_TA= t;_TB= (int*)_TA;_TC= *_TB;if(_TC!=4)goto _TL502;_TD= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TE= _T28->f1;_T27= _TE.elt_type;}{void*t2=_T27;
# 3066
void*_T28=Cyc_Absyn_compress(t2);struct Cyc_Absyn_FnInfo _T29;_TF= (int*)_T28;_T10= *_TF;if(_T10!=6)goto _TL504;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2A=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T28;_T29= _T2A->f1;}{struct Cyc_Absyn_FnInfo info=_T29;{struct _tuple17 _T2A;
# 3068
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2B=Cyc_Tcenv_lookup_type_vars(te);_T2A.f0= _T2B;});_T2A.f1= Cyc_Core_heap_region;_T11= _T2A;}{struct _tuple17 env=_T11;_T12= & Cyc_Tcutil_r_make_inst_var__fn;_T13= & env;_T14= (void*)_T13;_T15= info;_T16= _T15.tvars;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T12,_T14,_T16);_T17= & Cyc_Core_snd__fn;_T18= inst;{
# 3072
struct Cyc_List_List*ts=Cyc_List_map(_T17,_T18);
struct Cyc_Absyn_Exp*inner=Cyc_Absyn_copy_exp(e);_T19= e;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2A=_cycalloc(sizeof(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct));_T2A->tag= 13;
_T2A->f1= inner;_T2A->f2= ts;_T1A= (struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T2A;}_T19->r= (void*)_T1A;_T1B= e;_T1C= ctx;_T1D= te;_T1E= e;_T1F= _T1E->loc;_T20= topt;_T21= inner;_T22= ts;
({__typeof__(Cyc_Tcexp_doInstantiate(_T1C,_T1D,_T1F,_T20,_T21,_T22))_T2A=Cyc_Tcexp_doInstantiate(_T1C,_T1D,_T1F,_T20,_T21,_T22);_T1B->topt= _T2A;});_T23= e;_T24= _T23->topt;
return _T24;}}}}_TL504: _T25= t;
# 3078
return _T25;;}goto _TL503;_TL502: _T26= t;
# 3081
return _T26;_TL503:;}}}}
# 3091
static long Cyc_Tcexp_insert_alias_stmts(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*fn_exp,struct Cyc_List_List*alias_arg_exps){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;int _T6;struct Cyc_List_List*_T7;void*_T8;int _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Int_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Int_Warn_Warg_struct _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;void*_T1B;void*_T1C;long _T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct _fat_ptr _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct _fat_ptr _T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Decl*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Exp*_T2A;unsigned _T2B;struct Cyc_Absyn_Stmt*_T2C;struct Cyc_Absyn_Exp*_T2D;unsigned _T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Absyn_Exp*_T30;unsigned _T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Exp*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;
struct Cyc_List_List*decls=0;_T0= fn_exp;{
# 3094
void*_T36=_T0->r;struct Cyc_List_List*_T37;_T1= (int*)_T36;_T2= *_T1;if(_T2!=10)goto _TL506;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T36;_T37= _T38->f2;}{struct Cyc_List_List*es=_T37;_T3= e;{
# 3096
void*_T38=_T3->r;struct Cyc_List_List*_T39;_T4= (int*)_T38;_T5= *_T4;if(_T5!=10)goto _TL508;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T3A=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T38;_T39= _T3A->f2;}{struct Cyc_List_List*es2=_T39;
# 3098
struct Cyc_List_List*arg_exps=alias_arg_exps;
int arg_cnt=0;
_TL50A: if(arg_exps!=0)goto _TL50B;else{goto _TL50C;}
_TL50B: _TL50D: _T6= arg_cnt;_T7= arg_exps;_T8= _T7->hd;_T9= (int)_T8;if(_T6!=_T9)goto _TL50E;else{goto _TL50F;}
_TL50E: if(es!=0)goto _TL510;{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;
({__typeof__(_tag_fat("bad count ",sizeof(char),11U))_T3B=_tag_fat("bad count ",sizeof(char),11U);_T3A.f1= _T3B;});_TA= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_TA;{struct Cyc_Warn_Int_Warn_Warg_struct _T3B;_T3B.tag= 12;_T3B.f1= arg_cnt;_TB= _T3B;}{struct Cyc_Warn_Int_Warn_Warg_struct _T3B=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;({__typeof__(_tag_fat("/",sizeof(char),2U))_T3D=_tag_fat("/",sizeof(char),2U);_T3C.f1= _T3D;});_TC= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_TC;{struct Cyc_Warn_Int_Warn_Warg_struct _T3D;_T3D.tag= 12;_TE= arg_exps;_TF= _TE->hd;_T3D.f1= (int)_TF;_TD= _T3D;}{struct Cyc_Warn_Int_Warn_Warg_struct _T3D=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;({__typeof__(_tag_fat(" for alias coercion!",sizeof(char),21U))_T3F=_tag_fat(" for alias coercion!",sizeof(char),21U);_T3E.f1= _T3F;});_T10= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T10;void*_T3F[5];_T3F[0]= & _T3A;_T3F[1]= & _T3B;_T3F[2]= & _T3C;_T3F[3]= & _T3D;_T3F[4]= & _T3E;_T11= _tag_fat(_T3F,sizeof(void*),5);Cyc_Warn_impos2(_T11);}}}}}goto _TL511;_TL510: _TL511:
 arg_cnt= arg_cnt + 1;_T12= es;
es= _T12->tl;_T13= 
_check_null(es2);es2= _T13->tl;goto _TL50D;_TL50F: _T14= 
# 3109
_check_null(es);_T15= _T14->hd;_T16= (struct Cyc_Absyn_Exp*)_T15;_T17= _check_null(es2);_T18= _T17->hd;_T19= (struct Cyc_Absyn_Exp*)_T18;_T1A= _T19->topt;_T1B= _check_null(_T1A);_T1C= Cyc_Tcutil_copy_type(_T1B);{struct _tuple16 _T3A=Cyc_Tcutil_insert_alias(_T16,_T1C);long _T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Decl*_T3D;_T3D= _T3A.f0;_T3C= _T3A.f1;_T3B= _T3A.f2;{struct Cyc_Absyn_Decl*d=_T3D;struct Cyc_Absyn_Exp*ve=_T3C;long succ=_T3B;_T1D= succ;
if(_T1D)goto _TL512;else{goto _TL514;}
_TL514: return 0;_TL512: _T1E= es;_T1F= ve;
_T1E->hd= (void*)_T1F;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));
_T3E->hd= d;_T3E->tl= decls;_T20= (struct Cyc_List_List*)_T3E;}decls= _T20;_T21= arg_exps;
arg_exps= _T21->tl;}}goto _TL50A;_TL50C: goto _LL5;}_TL508:{struct Cyc_Warn_String_Warn_Warg_struct _T3A;_T3A.tag= 0;
# 3118
({__typeof__(_tag_fat("not a function call!",sizeof(char),21U))_T3B=_tag_fat("not a function call!",sizeof(char),21U);_T3A.f1= _T3B;});_T22= _T3A;}{struct Cyc_Warn_String_Warn_Warg_struct _T3A=_T22;void*_T3B[1];_T3B[0]= & _T3A;_T23= _tag_fat(_T3B,sizeof(void*),1);Cyc_Warn_impos2(_T23);}_LL5:;}goto _LL0;}_TL506:{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;
# 3122
({__typeof__(_tag_fat("not a function call!",sizeof(char),21U))_T39=_tag_fat("not a function call!",sizeof(char),21U);_T38.f1= _T39;});_T24= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T24;void*_T39[1];_T39[0]= & _T38;_T25= _tag_fat(_T39,sizeof(void*),1);Cyc_Warn_impos2(_T25);}_LL0:;}
# 3125
_TL515: if(decls!=0)goto _TL516;else{goto _TL517;}
_TL516: _T26= decls;_T27= _T26->hd;{struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T27;_T28= d;_T29= fn_exp;_T2A= e;_T2B= _T2A->loc;_T2C= 
Cyc_Absyn_exp_stmt(_T29,_T2B);_T2D= e;_T2E= _T2D->loc;_T2F= Cyc_Absyn_decl_stmt(_T28,_T2C,_T2E);_T30= e;_T31= _T30->loc;fn_exp= Cyc_Absyn_stmt_exp(_T2F,_T31);_T32= decls;
decls= _T32->tl;}goto _TL515;_TL517: _T33= e;
# 3131
_T33->topt= 0;_T34= e;_T35= fn_exp;
_T34->r= _T35->r;
return 1;}
# 3137
static void Cyc_Tcexp_tcExpNoInst(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T6;long _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Exp_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TB;struct Cyc_Absyn_VarargCallInfo**_TC;struct _handler_cons*_TD;int _TE;void*_TF;struct Cyc_Core_Failure_exn_struct*_T10;char*_T11;char*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Tcenv_Tenv*_T14;unsigned _T15;void**_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_VarargCallInfo**_T1A;struct Cyc_List_List**_T1B;long _T1C;long _T1D;struct Cyc_Tc_TcContext*_T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;void**_T22;union Cyc_Absyn_Cnst*_T23;union Cyc_Absyn_Cnst*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Exp*_T26;int*_T27;int _T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2A;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B;void**_T2C;struct Cyc_Tc_TcContext*_T2D;struct Cyc_Tcenv_Tenv*_T2E;struct Cyc_Absyn_Exp*_T2F;unsigned _T30;void**_T31;enum Cyc_Absyn_Primop*_T32;struct Cyc_List_List*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T35;struct Cyc_Tc_TcContext*_T36;struct Cyc_Tcenv_Tenv*_T37;struct Cyc_Absyn_Exp*_T38;unsigned _T39;void**_T3A;struct Cyc_Absyn_Exp*_T3B;enum Cyc_Absyn_Incrementor _T3C;struct Cyc_Tc_TcContext*_T3D;struct Cyc_Tcenv_Tenv*_T3E;struct Cyc_Absyn_Exp*_T3F;unsigned _T40;void**_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Tc_TcContext*_T45;struct Cyc_Tcenv_Tenv*_T46;struct Cyc_Absyn_Exp*_T47;unsigned _T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Tc_TcContext*_T4B;struct Cyc_Tcenv_Tenv*_T4C;struct Cyc_Absyn_Exp*_T4D;unsigned _T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Tc_TcContext*_T51;struct Cyc_Tcenv_Tenv*_T52;struct Cyc_Absyn_Exp*_T53;unsigned _T54;void**_T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T58;struct Cyc_Tc_TcContext*_T59;struct Cyc_Tcenv_Tenv*_T5A;struct Cyc_Absyn_Exp*_T5B;unsigned _T5C;void**_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_List_List*_T5F;void*_T60;struct Cyc_Tc_TcContext*_T61;struct Cyc_Tcenv_Tenv*_T62;struct Cyc_Absyn_Exp*_T63;unsigned _T64;void**_T65;void*_T66;struct Cyc_Absyn_Exp*_T67;enum Cyc_Absyn_Coercion*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T6A;struct Cyc_Tc_TcContext*_T6B;struct Cyc_Tcenv_Tenv*_T6C;struct Cyc_Absyn_Exp*_T6D;unsigned _T6E;struct Cyc_Absyn_Exp*_T6F;void**_T70;struct Cyc_Absyn_Exp*_T71;struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T72;struct Cyc_Absyn_Exp**_T73;struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T74;struct Cyc_Absyn_Exp**_T75;void*_T76;struct Cyc_Tc_TcContext*_T77;struct Cyc_Tcenv_Tenv*_T78;struct Cyc_Absyn_Exp*_T79;unsigned _T7A;void**_T7B;void*_T7C;void*_T7D;struct Cyc_Tc_TcContext*_T7E;struct Cyc_Tcenv_Tenv*_T7F;struct Cyc_Absyn_Exp*_T80;unsigned _T81;void**_T82;void*_T83;struct Cyc_List_List*_T84;struct Cyc_Tc_TcContext*_T85;struct Cyc_Tcenv_Tenv*_T86;struct Cyc_Absyn_Exp*_T87;unsigned _T88;void**_T89;struct Cyc_Absyn_Exp*_T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Tc_TcContext*_T8C;struct Cyc_Tcenv_Tenv*_T8D;struct Cyc_Absyn_Exp*_T8E;unsigned _T8F;void**_T90;struct Cyc_Absyn_Exp*_T91;struct _fat_ptr*_T92;long*_T93;long*_T94;struct Cyc_Absyn_Exp*_T95;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T96;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T97;long*_T98;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T99;long*_T9A;struct Cyc_Tc_TcContext*_T9B;struct Cyc_Tcenv_Tenv*_T9C;struct Cyc_Absyn_Exp*_T9D;unsigned _T9E;void**_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_Absyn_Exp*_TA2;void**_TA3;void*_TA4;int*_TA5;int _TA6;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA7;void**_TA8;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA9;struct Cyc_Absyn_Tqual*_TAA;struct Cyc_Absyn_ArrayInfo _TAB;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TAC;long*_TAD;struct Cyc_Tc_TcContext*_TAE;struct Cyc_Tcenv_Tenv*_TAF;struct Cyc_Absyn_Exp*_TB0;unsigned _TB1;void**_TB2;struct Cyc_Absyn_Vardecl*_TB3;struct Cyc_Absyn_Exp*_TB4;struct Cyc_Absyn_Exp*_TB5;long*_TB6;struct Cyc_Absyn_Exp*_TB7;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TB8;long*_TB9;void*_TBA;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TBB;long*_TBC;struct Cyc_Tc_TcContext*_TBD;struct Cyc_Tcenv_Tenv*_TBE;struct Cyc_Absyn_Exp*_TBF;unsigned _TC0;void**_TC1;struct Cyc_Absyn_Exp*_TC2;void*_TC3;long*_TC4;struct Cyc_Absyn_Exp*_TC5;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TC6;long*_TC7;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TC8;struct _tuple1**_TC9;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TCA;struct Cyc_List_List**_TCB;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TCC;struct Cyc_Absyn_Aggrdecl**_TCD;void*_TCE;struct Cyc_Tc_TcContext*_TCF;struct Cyc_Tcenv_Tenv*_TD0;struct Cyc_Absyn_Exp*_TD1;unsigned _TD2;void**_TD3;struct Cyc_Absyn_Exp*_TD4;void**_TD5;long _TD6;struct Cyc_List_List*_TD7;struct Cyc_Absyn_Exp*_TD8;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TD9;struct Cyc_Tc_TcContext*_TDA;struct Cyc_Tcenv_Tenv*_TDB;struct Cyc_Absyn_Exp*_TDC;unsigned _TDD;void**_TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_List_List*_TE0;struct Cyc_Absyn_Datatypedecl*_TE1;struct Cyc_Absyn_Datatypefield*_TE2;struct Cyc_Absyn_Exp*_TE3;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TE4;struct Cyc_Absyn_Enumdecl*_TE5;struct _tuple1*_TE6;struct Cyc_Absyn_Enumdecl*_TE7;void*_TE8;struct Cyc_Absyn_MallocInfo _TE9;struct Cyc_Absyn_MallocInfo _TEA;struct Cyc_Absyn_MallocInfo _TEB;struct Cyc_Absyn_MallocInfo _TEC;struct Cyc_Absyn_MallocInfo _TED;struct Cyc_Absyn_MallocInfo _TEE;struct Cyc_Absyn_MallocInfo _TEF;struct Cyc_Tc_TcContext*_TF0;struct Cyc_Tcenv_Tenv*_TF1;struct Cyc_Absyn_Exp*_TF2;unsigned _TF3;void**_TF4;struct Cyc_Absyn_Exp**_TF5;struct Cyc_Absyn_Exp**_TF6;void***_TF7;struct Cyc_Absyn_Exp**_TF8;enum Cyc_Absyn_MallocKind*_TF9;long*_TFA;struct Cyc_Absyn_Exp*_TFB;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_TFC;void*_TFD;struct Cyc_Tcenv_Tenv*_TFE;long _TFF;struct Cyc_Warn_String_Warn_Warg_struct _T100;struct Cyc_Absyn_Exp*_T101;unsigned _T102;struct _fat_ptr _T103;struct Cyc_Absyn_Exp*_T104;_T0= e;{
unsigned loc=_T0->loc;
void*t;_T1= e;{
# 3141
void*_T105=_T1->r;struct _fat_ptr*_T106;struct Cyc_Absyn_Exp*_T107;void**_T108;struct Cyc_Absyn_Exp*_T109;enum Cyc_Absyn_MallocKind _T10A;struct Cyc_Absyn_Enumfield*_T10B;struct Cyc_Absyn_Datatypefield*_T10C;struct Cyc_Absyn_Datatypedecl*_T10D;struct Cyc_List_List*_T10E;void*_T10F;long _T110;enum Cyc_Absyn_Coercion _T111;long _T112;enum Cyc_Absyn_Incrementor _T113;enum Cyc_Absyn_Primop _T114;union Cyc_Absyn_Cnst _T115;void*_T116;void*_T117;void*_T118;_T2= (int*)_T105;_T3= *_T2;switch(_T3){case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Exp*e1=_T118;
# 3143
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e1);_T4= e;_T5= e1;
# 3145
_T4->topt= _T5->topt;
return;}case 10: _T6= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T105;_T7= _T6->f4;if(_T7!=0)goto _TL519;{struct Cyc_Warn_String_Warn_Warg_struct _T119;_T119.tag= 0;
# 3149
({__typeof__(_tag_fat("unresolved function: tcExpNoInst: ",sizeof(char),35U))_T11A=_tag_fat("unresolved function: tcExpNoInst: ",sizeof(char),35U);_T119.f1= _T11A;});_T8= _T119;}{struct Cyc_Warn_String_Warn_Warg_struct _T119=_T8;{struct Cyc_Warn_Exp_Warn_Warg_struct _T11A;_T11A.tag= 4;_T11A.f1= e;_T9= _T11A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T11A=_T9;void*_T11B[2];_T11B[0]= & _T119;_T11B[1]= & _T11A;_TA= _tag_fat(_T11B,sizeof(void*),2);Cyc_Warn_impos2(_TA);}}goto _TL51A;_TL519:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;_TB= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T105;_TC= & _TB->f3;_T116= (struct Cyc_Absyn_VarargCallInfo**)_TC;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_List_List*es=_T117;struct Cyc_Absyn_VarargCallInfo**vci=_T116;
# 3201
long ok=1;
struct Cyc_Absyn_Exp*volatile fn_exp;{struct _handler_cons _T119;_TD= & _T119;_push_handler(_TD);{int _T11A=0;_TE= setjmp(_T119.handler);if(!_TE)goto _TL51B;_T11A= 1;goto _TL51C;_TL51B: _TL51C: if(_T11A)goto _TL51D;else{goto _TL51F;}_TL51F:
# 3204
 fn_exp= Cyc_Tcutil_deep_copy_exp(0,e);_pop_handler();goto _TL51E;_TL51D: _TF= Cyc_Core_get_exn_thrown();{void*_T11B=(void*)_TF;void*_T11C;_T10= (struct Cyc_Core_Failure_exn_struct*)_T11B;_T11= _T10->tag;_T12= Cyc_Core_Failure;if(_T11!=_T12)goto _TL520;
# 3207
ok= 0;
fn_exp= e;goto _LL5E;_TL520: _T11C= _T11B;{void*exn=_T11C;_rethrow(exn);}_LL5E:;}_TL51E:;}}{
# 3211
struct Cyc_List_List*alias_arg_exps=0;_T13= ctx;_T14= te;_T15= loc;_T16= topt;_T17= e;_T18= e1;_T19= es;_T1A= vci;_T1B= & alias_arg_exps;
t= Cyc_Tcexp_tcFnCall(_T13,_T14,_T15,_T16,_T17,_T18,_T19,_T1A,_T1B);
if(alias_arg_exps==0)goto _TL522;_T1C= ok;if(!_T1C)goto _TL522;
alias_arg_exps= Cyc_List_imp_rev(alias_arg_exps);_T1D= 
Cyc_Tcexp_insert_alias_stmts(te,e,fn_exp,alias_arg_exps);if(!_T1D)goto _TL524;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);
return;_TL524: goto _TL523;_TL522: _TL523: goto _LL0;}}_TL51A:;case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;}{struct Cyc_Core_Opt*nopt=_T118;struct Cyc_List_List*des=_T117;
# 3153
Cyc_Tcexp_resolve_unresolved_mem(loc,topt,e,des);
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);
return;}case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T105;_T115= _T119->f1;}{union Cyc_Absyn_Cnst c=_T115;_T1E= ctx;_T1F= te;_T20= e;_T21= _T20->loc;_T22= topt;_T23= & c;_T24= (union Cyc_Absyn_Cnst*)_T23;_T25= e;
# 3158
t= Cyc_Tcexp_tcConst(_T1E,_T1F,_T21,_T22,_T24,_T25);_T26= e;{
void*_T119=_T26->r;_T27= (int*)_T119;_T28= *_T27;if(_T28!=0)goto _TL526;_T29= e;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T11A=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T11A->tag= 0;
# 3161
_T11A->f1= c;_T2A= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T11A;}_T29->r= (void*)_T2A;goto _LL59;_TL526: goto _LL59;_LL59:;}goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T105;_T2B= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T105;_T2C= & _T2B->f1;_T118= (void**)_T2C;}{void**b=_T118;
# 3168
t= Cyc_Tcexp_tcVar(ctx,te,loc,topt,e,b);goto _LL0;}case 2:
# 3171
 t= Cyc_Absyn_sint_type;goto _LL0;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T105;_T114= _T119->f1;_T118= _T119->f2;}{enum Cyc_Absyn_Primop p=_T114;struct Cyc_List_List*es=_T118;_T2D= ctx;_T2E= te;_T2F= e;_T30= _T2F->loc;_T31= topt;_T32= & p;_T33= es;
# 3174
t= Cyc_Tcexp_tcPrimop(_T2D,_T2E,_T30,_T31,_T32,_T33);_T34= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T119->tag= 3;
_T119->f1= p;_T119->f2= es;_T35= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T119;}_T34->r= (void*)_T35;goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T113= _T119->f2;}{struct Cyc_Absyn_Exp*e1=_T118;enum Cyc_Absyn_Incrementor i=_T113;_T36= ctx;_T37= te;_T38= e;_T39= _T38->loc;_T3A= topt;_T3B= e1;_T3C= i;
# 3179
t= Cyc_Tcexp_tcIncrement(_T36,_T37,_T39,_T3A,_T3B,_T3C);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;_T116= _T119->f3;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_Absyn_PrimopOpt*popt=_T117;struct Cyc_Absyn_Exp*e2=_T116;
# 3182
t= Cyc_Tcexp_tcAssignOp(ctx,te,loc,topt,e1,popt,e2);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;_T116= _T119->f3;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_Absyn_Exp*e2=_T117;struct Cyc_Absyn_Exp*e3=_T116;_T3D= ctx;_T3E= te;_T3F= e;_T40= _T3F->loc;_T41= topt;_T42= e1;_T43= e2;_T44= e3;
# 3185
t= Cyc_Tcexp_tcConditional(_T3D,_T3E,_T40,_T41,_T42,_T43,_T44);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_Absyn_Exp*e2=_T117;_T45= ctx;_T46= te;_T47= e;_T48= _T47->loc;_T49= e1;_T4A= e2;
# 3188
t= Cyc_Tcexp_tcAnd(_T45,_T46,_T48,_T49,_T4A);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_Absyn_Exp*e2=_T117;_T4B= ctx;_T4C= te;_T4D= e;_T4E= _T4D->loc;_T4F= e1;_T50= e2;
# 3191
t= Cyc_Tcexp_tcOr(_T4B,_T4C,_T4E,_T4F,_T50);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_Absyn_Exp*e2=_T117;
# 3194
t= Cyc_Tcexp_tcSeqExp(ctx,te,loc,topt,e1,e2);goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Exp*e1=_T118;_T51= ctx;_T52= te;_T53= e;_T54= _T53->loc;_T55= topt;_T56= e1;
# 3222
t= Cyc_Tcexp_tcThrow(_T51,_T52,_T54,_T55,_T56);_T57= e;{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T119->tag= 11;
_T119->f1= e1;_T119->f2= 1;_T58= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T119;}_T57->r= (void*)_T58;goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_List_List*ts=_T117;_T59= ctx;_T5A= te;_T5B= e;_T5C= _T5B->loc;_T5D= topt;_T5E= e1;_T5F= ts;
# 3226
t= Cyc_Tcexp_tcInstantiate(_T59,_T5A,_T5C,_T5D,_T5E,_T5F);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T105;_T60= _T119->f1;_T118= (void*)_T60;_T117= _T119->f2;_T112= _T119->f3;_T111= _T119->f4;}{void*ct=_T118;struct Cyc_Absyn_Exp*e1=_T117;long b=_T112;enum Cyc_Absyn_Coercion c=_T111;_T61= ctx;_T62= te;_T63= e;_T64= _T63->loc;_T65= topt;_T66= ct;_T67= e1;_T68= & c;
# 3229
t= Cyc_Tcexp_tcCast(_T61,_T62,_T64,_T65,_T66,_T67,_T68);_T69= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T119->tag= 14;
_T119->f1= ct;_T119->f2= e1;_T119->f3= b;_T119->f4= c;_T6A= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T119;}_T69->r= (void*)_T6A;goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Exp*e1=_T118;_T6B= ctx;_T6C= te;_T6D= e;_T6E= _T6D->loc;_T6F= e;_T70= topt;_T71= e1;
# 3233
t= Cyc_Tcexp_tcAddress(_T6B,_T6C,_T6E,_T6F,_T70,_T71);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T105;_T72= (struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T105;_T73= & _T72->f1;_T118= (struct Cyc_Absyn_Exp**)_T73;_T117= _T119->f2;_T74= (struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T105;_T75= & _T74->f3;_T116= (struct Cyc_Absyn_Exp**)_T75;}{struct Cyc_Absyn_Exp**rgn_handle=_T118;struct Cyc_Absyn_Exp*e1=_T117;struct Cyc_Absyn_Exp**qual_hndl=_T116;
# 3236
t= Cyc_Tcexp_tcNew(ctx,te,loc,topt,rgn_handle,qual_hndl,e,e1);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Exp*e1=_T118;_T118= 
# 3239
Cyc_Tcexp_tcExpNoPromote(ctx,te,0,e1);goto _LL2A;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T105;_T76= _T119->f1;_T118= (void*)_T76;}_LL2A: {void*st=_T118;_T77= ctx;_T78= te;_T79= e;_T7A= _T79->loc;_T7B= topt;_T7C= st;
# 3241
t= Cyc_Tcexp_tcSizeof(_T77,_T78,_T7A,_T7B,_T7C);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T105;_T7D= _T119->f1;_T118= (void*)_T7D;_T117= _T119->f2;}{void*ot=_T118;struct Cyc_List_List*fs=_T117;_T7E= ctx;_T7F= te;_T80= e;_T81= _T80->loc;_T82= topt;_T83= ot;_T84= fs;
# 3244
t= Cyc_Tcexp_tcOffsetof(_T7E,_T7F,_T81,_T82,_T83,_T84);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Exp*e1=_T118;_T85= ctx;_T86= te;_T87= e;_T88= _T87->loc;_T89= topt;_T8A= e;_T8B= e1;
# 3247
t= Cyc_Tcexp_tcDeref(_T85,_T86,_T88,_T89,_T8A,_T8B);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;_T112= _T119->f3;_T110= _T119->f4;}{struct Cyc_Absyn_Exp*e1=_T118;struct _fat_ptr*f=_T117;long is_tagged=_T112;long is_read=_T110;_T8C= ctx;_T8D= te;_T8E= e;_T8F= _T8E->loc;_T90= topt;_T91= e1;_T92= f;_T93= & is_tagged;_T94= & is_read;
# 3250
t= Cyc_Tcexp_tcAggrMember(_T8C,_T8D,_T8F,_T90,_T91,_T92,_T93,_T94);_T95= e;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T119->tag= 21;
_T119->f1= e1;_T119->f2= f;_T119->f3= is_tagged;_T119->f4= is_read;_T96= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T119;}_T95->r= (void*)_T96;goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;_T97= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T105;_T98= & _T97->f3;_T116= (long*)_T98;_T99= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T105;_T9A= & _T99->f4;_T10F= (long*)_T9A;}{struct Cyc_Absyn_Exp*e1=_T118;struct _fat_ptr*f=_T117;long*is_tagged=_T116;long*is_read=_T10F;
# 3254
t= Cyc_Tcexp_tcAggrArrow(ctx,te,loc,topt,e1,f,is_tagged,is_read);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_Absyn_Exp*e2=_T117;_T9B= ctx;_T9C= te;_T9D= e;_T9E= _T9D->loc;_T9F= topt;_TA0= e;_TA1= e1;_TA2= e2;
# 3257
t= Cyc_Tcexp_tcSubscript(_T9B,_T9C,_T9E,_T9F,_TA0,_TA1,_TA2);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;}{struct _tuple9*t1=_T118;struct Cyc_List_List*des=_T117;
# 3260
t= Cyc_Tcexp_tcCompoundLit(ctx,te,loc,e,topt,t1,des);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_List_List*des=_T118;
# 3265
void**elt_topt=0;
struct Cyc_Absyn_Tqual*elt_tqopt=0;
long zero_term=0;
if(topt==0)goto _TL528;_TA3= topt;_TA4= *_TA3;{
void*_T119=Cyc_Absyn_compress(_TA4);void*_T11A;void*_T11B;void*_T11C;_TA5= (int*)_T119;_TA6= *_TA5;if(_TA6!=5)goto _TL52A;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T11D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T119;_TA7= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T119;_TA8= & _TA7->f1.elt_type;_T11C= (void**)_TA8;_TA9= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T119;_TAA= & _TA9->f1.tq;_T11B= (struct Cyc_Absyn_Tqual*)_TAA;_TAB= _T11D->f1;_T11A= _TAB.zero_term;}{void**et=(void**)_T11C;struct Cyc_Absyn_Tqual*etq=(struct Cyc_Absyn_Tqual*)_T11B;void*zt=_T11A;
# 3271
elt_topt= et;
elt_tqopt= etq;
zero_term= Cyc_Tcutil_force_type2bool(0,zt);goto _LL63;}_TL52A: goto _LL63;_LL63:;}goto _TL529;_TL528: _TL529:
# 3278
 t= Cyc_Tcexp_tcArray(ctx,te,loc,elt_topt,elt_tqopt,zero_term,des);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Stmt*s=_T118;
# 3281
t= Cyc_Tcexp_tcStmtExp(ctx,te,loc,topt,s);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T117= _T119->f2;_T116= _T119->f3;_TAC= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T105;_TAD= & _TAC->f4;_T10F= (long*)_TAD;}{struct Cyc_Absyn_Vardecl*vd=_T118;struct Cyc_Absyn_Exp*e1=_T117;struct Cyc_Absyn_Exp*e2=_T116;long*b=(long*)_T10F;_TAE= ctx;_TAF= te;_TB0= e;_TB1= _TB0->loc;_TB2= topt;_TB3= vd;_TB4= e1;_TB5= e2;_TB6= b;
# 3284
t= Cyc_Tcexp_tcComprehension(_TAE,_TAF,_TB1,_TB2,_TB3,_TB4,_TB5,_TB6);_TB7= e;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct));_T119->tag= 26;
_T119->f1= vd;_T119->f2= e1;_T119->f3= e2;_TB9= b;_T119->f4= *_TB9;_TB8= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T119;}_TB7->r= (void*)_TB8;goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_TBA= _T119->f2;_T117= (void*)_TBA;_TBB= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T105;_TBC= & _TBB->f3;_T116= (long*)_TBC;}{struct Cyc_Absyn_Exp*e1=_T118;void*t1=_T117;long*b=_T116;_TBD= ctx;_TBE= te;_TBF= e;_TC0= _TBF->loc;_TC1= topt;_TC2= e1;_TC3= t1;_TC4= b;
# 3288
t= Cyc_Tcexp_tcComprehensionNoinit(_TBD,_TBE,_TC0,_TC1,_TC2,_TC3,_TC4);_TC5= e;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct));_T119->tag= 27;
_T119->f1= e1;_T119->f2= t1;_TC7= b;_T119->f3= *_TC7;_TC6= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T119;}_TC5->r= (void*)_TC6;goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T105;_TC8= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T105;_TC9= & _TC8->f1;_T118= (struct _tuple1**)_TC9;_TCA= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T105;_TCB= & _TCA->f2;_T117= (struct Cyc_List_List**)_TCB;_T10E= _T119->f3;_TCC= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T105;_TCD= & _TCC->f4;_T116= (struct Cyc_Absyn_Aggrdecl**)_TCD;}{struct _tuple1**tn=_T118;struct Cyc_List_List**ts=(struct Cyc_List_List**)_T117;struct Cyc_List_List*args=_T10E;struct Cyc_Absyn_Aggrdecl**sd_opt=(struct Cyc_Absyn_Aggrdecl**)_T116;
# 3292
t= Cyc_Tcexp_tcAggregate(ctx,te,loc,topt,tn,ts,args,sd_opt);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T105;_TCE= _T119->f1;_T118= (void*)_TCE;_T112= _T119->f2;_T10E= _T119->f3;}{void*t1=_T118;long is_tuple=_T112;struct Cyc_List_List*des=_T10E;_TCF= ctx;_TD0= te;_TD1= e;_TD2= _TD1->loc;_TD3= topt;_TD4= e;_TD5= & t1;_TD6= is_tuple;_TD7= des;
# 3295
t= Cyc_Tcexp_tcAnonStruct(_TCF,_TD0,_TD2,_TD3,_TD4,_TD5,_TD6,_TD7);_TD8= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T119->tag= 29;
_T119->f1= t1;_T119->f2= is_tuple;_T119->f3= des;_TD9= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T119;}_TD8->r= (void*)_TD9;goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T10D= _T119->f2;_T10C= _T119->f3;}{struct Cyc_List_List*c=_T118;struct Cyc_Absyn_Datatypedecl*es=_T10D;struct Cyc_Absyn_Datatypefield*td=_T10C;_TDA= ctx;_TDB= te;_TDC= e;_TDD= _TDC->loc;_TDE= topt;_TDF= e;_TE0= c;_TE1= es;_TE2= td;
# 3299
t= Cyc_Tcexp_tcDatatype(_TDA,_TDB,_TDD,_TDE,_TDF,_TE0,_TE1,_TE2);_TE3= e;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T119->tag= 30;
# 3301
_T119->f1= c;_T119->f2= es;_T119->f3= td;_TE4= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T119;}_TE3->r= (void*)_TE4;goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T10B= _T119->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T118;struct Cyc_Absyn_Enumfield*ef=_T10B;_TE5= ed;_TE6= _TE5->name;_TE7= ed;
# 3304
t= Cyc_Absyn_enum_type(_TE6,_TE7);goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T105;_TE8= _T119->f1;_T118= (void*)_TE8;_T10B= _T119->f2;}{void*t2=_T118;struct Cyc_Absyn_Enumfield*ef=_T10B;
# 3307
t= t2;goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T105;_TE9= _T119->f1;_T10A= _TE9.mknd;_TEA= _T119->f1;_T118= _TEA.rgn;_TEB= _T119->f1;_T109= _TEB.aqual;_TEC= _T119->f1;_T108= _TEC.elt_type;_TED= _T119->f1;_T107= _TED.num_elts;_TEE= _T119->f1;_T112= _TEE.fat_result;_TEF= _T119->f1;_T110= _TEF.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T10A;struct Cyc_Absyn_Exp*ropt=_T118;struct Cyc_Absyn_Exp*aqopt=_T109;void**elt_t=_T108;struct Cyc_Absyn_Exp*num_e=_T107;long fat_result=_T112;long num_elts_is_1=_T110;_TF0= ctx;_TF1= te;_TF2= e;_TF3= _TF2->loc;_TF4= topt;_TF5= & ropt;_TF6= & aqopt;_TF7= & elt_t;_TF8= & num_e;_TF9= & mknd;_TFA= & fat_result;
# 3310
t= Cyc_Tcexp_tcMalloc(_TF0,_TF1,_TF3,_TF4,_TF5,_TF6,_TF7,_TF8,_TF9,_TFA);_TFB= e;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T119=_cycalloc(sizeof(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct));_T119->tag= 33;
_T119->f1.mknd= mknd;_T119->f1.rgn= ropt;_T119->f1.aqual= aqopt;_T119->f1.elt_type= elt_t;_T119->f1.num_elts= num_e;_T119->f1.fat_result= fat_result;_T119->f1.inline_call= num_elts_is_1;_TFC= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T119;}_TFB->r= (void*)_TFC;goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T109= _T119->f2;}{struct Cyc_Absyn_Exp*e1=_T118;struct Cyc_Absyn_Exp*e2=_T109;
# 3314
t= Cyc_Tcexp_tcSwap(ctx,te,loc,topt,e1,e2);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T106= _T119->f2;}{struct Cyc_Absyn_Exp*e=_T118;struct _fat_ptr*f=_T106;
# 3317
t= Cyc_Tcexp_tcTagcheck(ctx,te,loc,topt,e,f);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Exp*e1=_T118;
# 3320
t= Cyc_Tcexp_tcExp(ctx,te,topt,e1);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;_T112= _T119->f2;}{struct Cyc_Absyn_Exp*e=_T118;long static_only=_T112;
# 3323
t= Cyc_Tcexp_tcAssert(ctx,te,loc,e,static_only);goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T105;_T118= _T119->f1;}{struct Cyc_Absyn_Exp*e=_T118;
# 3326
t= Cyc_Tcexp_tcAssert(ctx,te,loc,e,1);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T119=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T105;_TFD= _T119->f1;_T118= (void*)_TFD;}{void*t2=_T118;_TFE= te;_TFF= _TFE->allow_valueof;
# 3329
if(_TFF)goto _TL52C;else{goto _TL52E;}
_TL52E:{struct Cyc_Warn_String_Warn_Warg_struct _T119;_T119.tag= 0;({__typeof__(_tag_fat("valueof(-) can only occur within types",sizeof(char),39U))_T11A=_tag_fat("valueof(-) can only occur within types",sizeof(char),39U);_T119.f1= _T11A;});_T100= _T119;}{struct Cyc_Warn_String_Warn_Warg_struct _T119=_T100;void*_T11A[1];_T11A[0]= & _T119;_T101= e;_T102= _T101->loc;_T103= _tag_fat(_T11A,sizeof(void*),1);Cyc_Warn_err2(_T102,_T103);}goto _TL52D;_TL52C: _TL52D:
# 3337
 t= Cyc_Absyn_sint_type;goto _LL0;}default:
# 3341
 t= Cyc_Absyn_void_type;goto _LL0;}_LL0:;}_T104= e;
# 3344
_T104->topt= t;}}
