#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 123 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);extern char Cyc_Core_Failure[8U];extern char Cyc_Core_Not_found[10U];
# 183
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74 "./cyclone/library/std/cycboot.h"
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
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);extern char Cyc_List_Nth[4U];
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 243
extern struct Cyc_List_List*Cyc_List_nth_tail(struct Cyc_List_List*,int);
# 262
extern void*Cyc_List_find_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 178
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U,Cyc_Absyn_Bool_sz =7U,Cyc_Absyn_Size_sz =8U};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 202
enum Cyc_Absyn_AliasQualVal{Cyc_Absyn_Aliasable_qual =0U,Cyc_Absyn_Unique_qual =1U,Cyc_Absyn_Refcnt_qual =2U,Cyc_Absyn_Restricted_qual =3U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 377
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 385
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 505
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U,Cyc_Absyn_Strftime_ft =2U};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};
# 871
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1069
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
int Cyc_Absyn_tvar_id(struct Cyc_Absyn_Tvar*);
# 1074
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1080
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1100
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*,struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1102
void*Cyc_Absyn_wildtyp(struct Cyc_Session_Session*,struct Cyc_Core_Opt*);
# 1105
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_ushort_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_uint128_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_schar_type;extern void*Cyc_Absyn_sshort_type;extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_sint128_type;extern void*Cyc_Absyn_sintptr_type;extern void*Cyc_Absyn_ptrdiff_type;
# 1111
extern void*Cyc_Absyn_double_type;extern void*Cyc_Absyn_wchar_type (void);
void*Cyc_Absyn_gen_float_type(unsigned);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 1122
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_tag_type(void*);extern void*Cyc_Absyn_rgn_handle_type(void*);extern void*Cyc_Absyn_aqual_handle_type(void*);extern void*Cyc_Absyn_aqual_var_type(void*,void*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);extern void*Cyc_Absyn_tuple_type(struct Cyc_List_List*);
# 1136
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*Cyc_Absyn_tuple_field_designator(int);
# 1140
void*Cyc_Absyn_exn_type (void);
# 1148
extern void*Cyc_Absyn_fat_bound_type;
# 1150
void*Cyc_Absyn_thin_bounds_exp(struct Cyc_Absyn_Exp*);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1154
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1157
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1162
void*Cyc_Absyn_atb_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*,void*);
# 1165
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1167
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1171
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1179
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,unsigned);
# 1183
void*Cyc_Absyn_datatype_field_type(union Cyc_Absyn_DatatypeFieldInfo,struct Cyc_List_List*);
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1189
union Cyc_Absyn_Cnst Cyc_Absyn_Char_c(enum Cyc_Absyn_Sign,char);
# 1191
union Cyc_Absyn_Cnst Cyc_Absyn_Short_c(enum Cyc_Absyn_Sign,short);
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1203
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,unsigned);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1218
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1226
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1248
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
# 1253
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,_Bool,enum Cyc_Absyn_Coercion,unsigned);
# 1255
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);
# 1262
struct Cyc_Absyn_Exp*Cyc_Absyn_tuple_exp(struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
# 1265
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,unsigned);
# 1269
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_exp(struct Cyc_Absyn_Exp*,_Bool,unsigned);
# 1275
struct Cyc_Absyn_Exp*Cyc_Absyn_uniqueaqual_exp (void);
# 1283
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1294
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
# 1303
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1307
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1312
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1346
void*Cyc_Absyn_pointer_expand(struct Cyc_Session_Session*,void*,_Bool);
# 1348
_Bool Cyc_Absyn_is_lvalue(struct Cyc_Absyn_Exp*);
# 1353
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1355
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_decl_field(struct Cyc_Absyn_Aggrdecl*,struct _fat_ptr*);
# 1367
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1383
void Cyc_Absyn_visit_type(const struct _CycFn*,void*,void*);
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Hashtable_Table;
# 42 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_create(int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 55
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 15 "cyclone/library/compiler/bounds.h"
void*Cyc_Bounds_equality_constraint(void*,void*);
# 24
_Bool Cyc_Bounds_add_constraint(struct Cyc_Session_Session*,unsigned,void*);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};
# 85
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName);struct Cyc_Warn_Context;
# 151
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
void Cyc_Warn_verror2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);
# 201
void*Cyc_Warn_impos_loc2(unsigned,struct _fat_ptr);struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple0 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 46 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct Cyc_Atts_No_throw_att_val;
# 97
int Cyc_Atts_attribute_cmp(void*,void*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 81 "cyclone/library/compiler/tcenv.h"
void*Cyc_Tcenv_lookup_ordinary_global(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*,_Bool);
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple1*);
# 88
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
# 94
enum Cyc_Tcenv_NewStatus{Cyc_Tcenv_NoneNew =0U,Cyc_Tcenv_InNew =1U,Cyc_Tcenv_InNewAggr =2U};
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_set_new_status(enum Cyc_Tcenv_NewStatus,struct Cyc_Tcenv_Tenv*);
enum Cyc_Tcenv_NewStatus Cyc_Tcenv_new_status(struct Cyc_Tcenv_Tenv*);
# 98
_Bool Cyc_Tcenv_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_abstract_val_ok(struct Cyc_Tcenv_Tenv*);
# 104
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*);
# 118
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_notreadctxt(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_notreadctxt(struct Cyc_Tcenv_Tenv*);
_Bool Cyc_Tcenv_in_notreadctxt(struct Cyc_Tcenv_Tenv*);
# 123
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_lhs(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_clear_lhs(struct Cyc_Tcenv_Tenv*);
# 127
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_enter_stmt_exp(struct Cyc_Tcenv_Tenv*);
# 134
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_new_block(unsigned,struct Cyc_Tcenv_Tenv*);
# 143
void*Cyc_Tcenv_curr_rgn(struct Cyc_Tcenv_Tenv*);
void*Cyc_Tcenv_curr_lifo_rgn(struct Cyc_Tcenv_Tenv*);
# 146
struct Cyc_List_List*Cyc_Tcenv_curr_effect_constraints(struct Cyc_Tcenv_Tenv*);
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 153
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*,unsigned,void*);
# 155
void Cyc_Tcenv_check_effect_accessible(struct Cyc_Tcenv_Tenv*,unsigned,void*);
# 157
void Cyc_Tcenv_check_effect_constraints(struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_List_List*);
# 33 "cyclone/library/compiler/currgn.h"
void*Cyc_CurRgn_instantiate(struct Cyc_Session_Session*,void*,void*);struct _tuple14{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 35
extern _Bool Cyc_Evexp_c_can_eval(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 44
extern _Bool Cyc_Evexp_same_uint_const_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 56
extern _Bool Cyc_Evexp_okay_szofarg(struct Cyc_Session_Session*,void*);
# 28 "cyclone/library/compiler/formatstr.h"
struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,_Bool,unsigned);
# 32
struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,_Bool,unsigned);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_wk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 60 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_ako;
# 63
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
# 65
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 68
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 93 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
_Bool Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 8 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible(struct Cyc_Session_Session*,unsigned,void*,void*);
# 10
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(struct Cyc_Session_Session*,unsigned,void*,void*);
# 12
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(struct Cyc_Session_Session*,unsigned,void*,void*);
# 17
_Bool Cyc_Subtype_check_aqual_bounds(struct Cyc_List_List*,void*,void*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);struct _tuple15{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};struct Cyc_Tcpat_TcPatResult{struct _tuple15*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};
# 59 "cyclone/library/compiler/tcpat.h"
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**,struct Cyc_Absyn_Exp*);
# 111
_Bool Cyc_Tcpat_check_let_pat_exhaustive(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Pat*,void**);
# 30 "cyclone/library/compiler/tcstmt.h"
void Cyc_Tcstmt_tcStmt(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_Absyn_Stmt*,_Bool);
# 56 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,_Bool,_Bool,void*);
# 34 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_integral_type(void*);
_Bool Cyc_Tcutil_is_arithmetic_type(void*);
# 37
_Bool Cyc_Tcutil_is_tag_type(void*);
# 41
_Bool Cyc_Tcutil_is_pointer_type(void*);
_Bool Cyc_Tcutil_is_array_type(void*);
_Bool Cyc_Tcutil_is_boxed(struct Cyc_Session_Session*,void*);
# 54
_Bool Cyc_Tcutil_is_fat_pointer_type(struct Cyc_Session_Session*,void*);
# 57
_Bool Cyc_Tcutil_is_bits_only_type(struct Cyc_Session_Session*,void*);
# 62
void*Cyc_Tcutil_pointer_elt_type(void*);
# 64
void*Cyc_Tcutil_pointer_region(void*);
# 67
_Bool Cyc_Tcutil_rgn_of_pointer(void*,void**);
# 69
void*Cyc_Tcutil_pointer_aqual(void*);
# 72
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 78
_Bool Cyc_Tcutil_is_fat_pointer_type_elt(struct Cyc_Session_Session*,void*,void**);
# 80
_Bool Cyc_Tcutil_is_zero_pointer_type_elt(void*,void**);
# 85
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 88
_Bool Cyc_Tcutil_is_integral(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
_Bool Cyc_Tcutil_is_numeric(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
_Bool Cyc_Tcutil_is_zero(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 95
void*Cyc_Tcutil_copy_type(void*);
# 98
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool,struct Cyc_Absyn_Exp*);
# 102
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
void Cyc_Tcutil_unchecked_cast(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,void*,enum Cyc_Absyn_Coercion);
_Bool Cyc_Tcutil_coerce_size_type(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
_Bool Cyc_Tcutil_coerce_ptrdiff_type(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
_Bool Cyc_Tcutil_coerce_to_bool(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 108
_Bool Cyc_Tcutil_coerce_arg(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*,_Bool*);
_Bool Cyc_Tcutil_coerce_assign(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
_Bool Cyc_Tcutil_coerce_list(struct Cyc_Session_Session*,struct Cyc_List_List*,void*,struct Cyc_List_List*);
# 123
_Bool Cyc_Tcutil_zero_to_null(struct Cyc_Session_Session*,void*,struct Cyc_Absyn_Exp*);struct _tuple16{struct Cyc_Absyn_Decl*f0;struct Cyc_Absyn_Exp*f1;_Bool f2;};
# 126
struct _tuple16 Cyc_Tcutil_insert_alias(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,void*);
# 128
void*Cyc_Tcutil_max_arithmetic_type(void*,void*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 142
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 150
_Bool Cyc_Tcutil_subset_effect(struct Cyc_Session_Session*,_Bool,void*,void*);
# 156
void*Cyc_Tcutil_evaluate_effect(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 161
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);struct _tuple17{struct Cyc_Session_Session*f0;struct Cyc_List_List*f1;struct _RegionHandle*f2;};struct _tuple18{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 166
struct _tuple18*Cyc_Tcutil_r_make_inst_var(struct _tuple17*,struct Cyc_Absyn_Tvar*);
# 178
void Cyc_Tcutil_check_nonzero_bound(struct Cyc_Session_Session*,unsigned,void*);
# 180
void Cyc_Tcutil_check_bound(struct Cyc_Session_Session*,unsigned,unsigned,void*,_Bool);
# 182
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct Cyc_Session_Session*,struct _RegionHandle*,unsigned,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 196
_Bool Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,_Bool);
# 201
_Bool Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 206
_Bool Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);struct _tuple19{_Bool f0;void*f1;};
# 210
struct _tuple19 Cyc_Tcutil_addressof_props(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 213
void*Cyc_Tcutil_normalize_effect(struct Cyc_Session_Session*,void*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 236
void Cyc_Tcutil_check_no_qual(struct Cyc_Session_Session*,unsigned,void*);
# 247
void*Cyc_Tcutil_promote_array(void*,void*,void*,_Bool);
# 250
_Bool Cyc_Tcutil_zeroable_type(struct Cyc_Session_Session*,void*);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 257
void*Cyc_Tcutil_any_bool(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 259
void*Cyc_Tcutil_any_bounds(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 272
void*Cyc_Tcutil_eval_aquals_of(struct Cyc_List_List*,void*);
# 282
_Bool Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
void*Cyc_Tcutil_get_pointer_bounds(void*);
# 287
_Bool Cyc_Tcutil_will_lose_precision(void*,void*);
# 289
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 27 "cyclone/library/compiler/unify.h"
void Cyc_Unify_explain_failure(struct Cyc_Session_Session*);
# 29
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 54 "cyclone/library/compiler/tcexp.cyc"
static void*Cyc_Tcexp_expr_err(struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct _fat_ptr ap){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Warn_Context*_T2;unsigned _T3;struct _fat_ptr _T4;void*_T5;void**_T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Session_Session*_T8;struct Cyc_Core_Opt*_T9;_T0= te;_T1= _T0->sess;_T2= _T1->diag;_T3= loc;_T4= ap;
Cyc_Warn_verror2(_T2,_T3,_T4);
if(topt==0)goto _TL0;_T6= topt;_T5= *_T6;goto _TL1;_TL0: _T7= te;_T8= _T7->sess;_T9= Cyc_Tcenv_lookup_opt_type_vars(te);_T5= Cyc_Absyn_wildtyp(_T8,_T9);_TL1: return _T5;}
# 58
static void Cyc_Tcexp_err_and_explain(struct Cyc_Session_Session*sess,unsigned loc,struct _fat_ptr ap){struct Cyc_Session_Session*_T0;struct Cyc_Warn_Context*_T1;unsigned _T2;struct _fat_ptr _T3;_T0= sess;_T1= _T0->diag;_T2= loc;_T3= ap;
Cyc_Warn_verror2(_T1,_T2,_T3);
Cyc_Unify_explain_failure(sess);}
# 63
void Cyc_Tcexp_check_consume(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*aqb,void*t,struct Cyc_Absyn_Exp*e){_Bool _T0;_Bool _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Session_Session*_T3;struct Cyc_Warn_Context*_T4;unsigned _T5;struct _fat_ptr _T6;_T0= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(sess,aqb,t);if(!_T0)goto _TL2;_T1= Cyc_Tcutil_is_noalias_path(aqb,e);if(_T1)goto _TL2;else{goto _TL4;}
# 68
_TL4:{struct Cyc_Warn_String_Warn_Warg_struct _T7;_T7.tag= 0;({__typeof__(_tag_fat("Cannot consume non-unique paths; do swap instead",sizeof(char),49U))_T8=_tag_fat("Cannot consume non-unique paths; do swap instead",sizeof(char),49U);_T7.f1= _T8;});_T2= _T7;}{struct Cyc_Warn_String_Warn_Warg_struct _T7=_T2;void*_T8[1];_T8[0]= & _T7;_T3= sess;_T4= _T3->diag;_T5= loc;_T6= _tag_fat(_T8,sizeof(void*),1);Cyc_Warn_error2(_T4,_T5,_T6);}goto _TL3;_TL2: _TL3:;}
# 72
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type_with_aqual(struct Cyc_Tcenv_Tenv*te,void*aq){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Session_Session*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Session_Session*_TB;struct Cyc_List_List*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Session_Session*_TE;struct Cyc_List_List*_TF;struct Cyc_Tcenv_Tenv*_T10;struct Cyc_Session_Session*_T11;struct Cyc_List_List*_T12;struct Cyc_Tcenv_Tenv*_T13;struct Cyc_Session_Session*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_PtrInfo _T16;
struct Cyc_List_List*tenv_tvs=Cyc_Tcenv_lookup_type_vars(te);_T0= te;_T1= _T0->sess;_T2= & Cyc_Kinds_ako;_T3= (struct Cyc_Core_Opt*)_T2;{struct Cyc_Core_Opt*_T17=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T17->v= tenv_tvs;_T4= (struct Cyc_Core_Opt*)_T17;}{void*t2=Cyc_Absyn_new_evar(_T1,_T3,_T4);_T5= te;_T6= _T5->sess;_T7= & Cyc_Kinds_eko;_T8= (struct Cyc_Core_Opt*)_T7;{struct Cyc_Core_Opt*_T17=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T17->v= tenv_tvs;_T9= (struct Cyc_Core_Opt*)_T17;}{void*rt=Cyc_Absyn_new_evar(_T6,_T8,_T9);_TA= te;_TB= _TA->sess;_TC= tenv_tvs;{
void*nbl=Cyc_Tcutil_any_bool(_TB,_TC);_TD= te;_TE= _TD->sess;_TF= tenv_tvs;{
void*b=Cyc_Tcutil_any_bounds(_TE,_TF);_T10= te;_T11= _T10->sess;_T12= tenv_tvs;{
void*zt=Cyc_Tcutil_any_bool(_T11,_T12);_T13= te;_T14= _T13->sess;_T15= tenv_tvs;{
void*rel=Cyc_Tcutil_any_bool(_T14,_T15);{struct Cyc_Absyn_PtrInfo _T17;
_T17.elt_type= t2;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T18=Cyc_Absyn_empty_tqual(0U);_T17.elt_tq= _T18;});_T17.ptr_atts.eff= rt;_T17.ptr_atts.nullable= nbl;_T17.ptr_atts.bounds= b;_T17.ptr_atts.zero_term= zt;_T17.ptr_atts.ptrloc= 0;_T17.ptr_atts.autoreleased= rel;_T17.ptr_atts.aqual= aq;_T16= _T17;}return _T16;}}}}}}}
# 83
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type(struct Cyc_Tcenv_Tenv*te){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Absyn_PtrInfo _T9;
struct Cyc_List_List*tenv_tvs=Cyc_Tcenv_lookup_type_vars(te);_T0= te;_T1= te;_T2= _T1->sess;_T3= & Cyc_Kinds_aqko;_T4= (struct Cyc_Core_Opt*)_T3;{struct Cyc_Core_Opt*_TA=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 87
_TA->v= tenv_tvs;_T5= (struct Cyc_Core_Opt*)_TA;}_T6= Cyc_Absyn_new_evar(_T2,_T4,_T5);_T7= Cyc_Absyn_rtd_qual_type;_T8= Cyc_Absyn_aqual_var_type(_T6,_T7);_T9= 
# 85
Cyc_Tcexp_fresh_pointer_type_with_aqual(_T0,_T8);return _T9;}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 90
static void Cyc_Tcexp_resolve_unresolved_mem(unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*des){struct Cyc_List_List*_T0;void*_T1;struct _tuple20*_T2;struct Cyc_List_List*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T9;void**_TA;int*_TB;unsigned _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;unsigned _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;unsigned _T16;struct _fat_ptr _T17;union Cyc_Absyn_AggrInfo _T18;struct _union_AggrInfo_KnownAggr _T19;struct Cyc_Absyn_Aggrdecl**_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_ArrayInfo _T1E;struct Cyc_Absyn_ArrayInfo _T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T23;struct Cyc_Absyn_Vardecl*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T26;
# 93
if(topt!=0)goto _TL5;
# 97
if(des==0)goto _TL7;_T0= des;_T1= _T0->hd;_T2= (struct _tuple20*)_T1;{
struct _tuple20 _T27=*_T2;struct Cyc_List_List*_T28;_T28= _T27.f0;{struct Cyc_List_List*dls=_T28;
if(dls==0)goto _TL9;_T3= dls;{
void*_T29=_T3->hd;struct _fat_ptr*_T2A;_T4= (int*)_T29;_T5= *_T4;if(_T5!=1)goto _TLB;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T2B=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T29;_T2A= _T2B->f1;}{struct _fat_ptr*n=_T2A;_T6= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T2B=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T2B->tag= 29;
# 102
_T2B->f1= 0;_T2B->f2= (_Bool)0;_T2B->f3= des;_T7= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2B;}_T6->r= (void*)_T7;
return;}_TLB: goto _LL3;_LL3:;}goto _TLA;_TL9: _TLA:;}}goto _TL8;_TL7: _TL8: _T8= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T27=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T27->tag= 25;
# 109
_T27->f1= des;_T9= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T27;}_T8->r= (void*)_T9;
return;_TL5: _TA= topt;{
# 113
void*t=*_TA;
loop: {
void*_T27=Cyc_Absyn_compress(t);struct Cyc_Absyn_Vardecl*_T28;_Bool _T29;struct Cyc_Absyn_Tqual _T2A;void*_T2B;union Cyc_Absyn_AggrInfo _T2C;_TB= (int*)_T27;_TC= *_TB;switch(_TC){case 0: _TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=24)goto _TLE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T11= _T2D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T2C= _T2E->f1;}}{union Cyc_Absyn_AggrInfo info=_T2C;{struct Cyc_Absyn_Aggrdecl*_T2D;_T12= info;_T13= _T12.UnknownAggr;_T14= _T13.tag;if(_T14!=1)goto _TL10;{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;
# 119
({__typeof__(_tag_fat("struct type improperly set",sizeof(char),27U))_T2F=_tag_fat("struct type improperly set",sizeof(char),27U);_T2E.f1= _T2F;});_T15= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T15;void*_T2F[1];_T2F[0]= & _T2E;_T16= loc;_T17= _tag_fat(_T2F,sizeof(void*),1);Cyc_Warn_impos_loc2(_T16,_T17);}goto _TL11;_TL10: _T18= info;_T19= _T18.KnownAggr;_T1A= _T19.val;{struct Cyc_Absyn_Aggrdecl*_T2E=*_T1A;_T2D= _T2E;}{struct Cyc_Absyn_Aggrdecl*ad=_T2D;_T1B= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T2E=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T2E->tag= 28;_T1D= ad;
# 121
_T2E->f1= _T1D->name;_T2E->f2= 0;_T2E->f3= des;_T2E->f4= ad;_T1C= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T2E;}_T1B->r= (void*)_T1C;}_TL11:;}goto _LL8;}_TLE: goto _LL11;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T27;_T1E= _T2D->f1;_T2B= _T1E.elt_type;_T1F= _T2D->f1;_T2A= _T1F.tq;}{void*at=_T2B;struct Cyc_Absyn_Tqual aq=_T2A;_T20= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T2D->tag= 25;
# 125
_T2D->f1= des;_T21= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2D;}_T20->r= (void*)_T21;goto _LL8;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T27;_T29= _T2D->f2;}{_Bool it=_T29;_T22= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T2D->tag= 29;
# 128
_T2D->f1= t;_T2D->f2= it;_T2D->f3= des;_T23= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T2D;}_T22->r= (void*)_T23;goto _LL8;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T27;_T28= _T2D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T28;_T24= vd;
# 131
t= _T24->type;goto loop;}default: _LL11: _T25= e;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T2D->tag= 25;
# 134
_T2D->f1= des;_T26= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T2D;}_T25->r= (void*)_T26;goto _LL8;}_LL8:;}}}
# 142
static void Cyc_Tcexp_tcExpNoInst(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
static void*Cyc_Tcexp_tcExpNoPromote(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 146
static void Cyc_Tcexp_check_contains_assign(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T3;struct Cyc_Absyn_PrimopOpt*_T4;_Bool _T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Session_Session*_T7;struct Cyc_Warn_Context*_T8;struct Cyc_Absyn_Exp*_T9;unsigned _TA;struct _fat_ptr _TB;_T0= e;{
void*_TC=_T0->r;_T1= (int*)_TC;_T2= *_T1;if(_T2!=4)goto _TL12;_T3= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_TC;_T4= _T3->f2;if(_T4!=0)goto _TL14;_T5= 
# 149
Cyc_Warn_enabled(24U);if(!_T5)goto _TL16;{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
({__typeof__(_tag_fat("assignment in test",sizeof(char),19U))_TE=_tag_fat("assignment in test",sizeof(char),19U);_TD.f1= _TE;});_T6= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T6;void*_TE[1];_TE[0]= & _TD;_T7= sess;_T8= _T7->diag;_T9= e;_TA= _T9->loc;_TB= _tag_fat(_TE,sizeof(void*),1);Cyc_Warn_warning2(_T8,24U,_TA,_TB);}goto _TL17;_TL16: _TL17: goto _LL0;_TL14: goto _LL3;_TL12: _LL3: goto _LL0;_LL0:;}}
# 158
void Cyc_Tcexp_tcTest(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,struct _fat_ptr msg_part){struct Cyc_Tc_TcContext*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Tcenv_Tenv*_T4;void**_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Tc_TcContext*_T7;struct Cyc_Session_Session*_T8;struct Cyc_Absyn_Exp*_T9;_Bool _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Tc_TcContext*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;struct Cyc_Absyn_Exp*_T14;unsigned _T15;struct _fat_ptr _T16;_T0= 
_check_null(ctx);_T1= _T0->sess;_T2= e;Cyc_Tcexp_check_contains_assign(_T1,_T2);_T3= ctx;_T4= te;_T5= & Cyc_Absyn_sint_type;_T6= e;
Cyc_Tcexp_tcExp(_T3,_T4,_T5,_T6);_T7= ctx;_T8= _T7->sess;_T9= e;_TA= 
Cyc_Tcutil_coerce_to_bool(_T8,_T9);if(_TA)goto _TL18;else{goto _TL1A;}
_TL1A:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;({__typeof__(_tag_fat("test of ",sizeof(char),9U))_T18=_tag_fat("test of ",sizeof(char),9U);_T17.f1= _T18;});_TB= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;_T18.f1= msg_part;_TC= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(_tag_fat(" has type ",sizeof(char),11U))_T1A=_tag_fat(" has type ",sizeof(char),11U);_T19.f1= _T1A;});_TD= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_TD;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1A;_T1A.tag= 3;_TF= e;_T1A.f1= _TF->topt;_TE= _T1A;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1A=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
({__typeof__(_tag_fat(" instead of integral or pointer type",sizeof(char),37U))_T1C=_tag_fat(" instead of integral or pointer type",sizeof(char),37U);_T1B.f1= _T1C;});_T10= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T10;void*_T1C[5];_T1C[0]= & _T17;_T1C[1]= & _T18;_T1C[2]= & _T19;_T1C[3]= & _T1A;_T1C[4]= & _T1B;_T11= ctx;_T12= _T11->sess;_T13= _T12->diag;_T14= e;_T15= _T14->loc;_T16= _tag_fat(_T1C,sizeof(void*),5);Cyc_Warn_error2(_T13,_T15,_T16);}}}}}goto _TL19;_TL18: _TL19:;}
# 180
static int Cyc_Tcexp_wchar_numelts(struct _fat_ptr s){return 1;}
# 183
static void*Cyc_Tcexp_tcConst(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,union Cyc_Absyn_Cnst*c,struct Cyc_Absyn_Exp*e){union Cyc_Absyn_Cnst*_T0;struct _union_Cnst_String_c _T1;unsigned _T2;struct _union_Cnst_Char_c _T3;struct _tuple4 _T4;enum Cyc_Absyn_Sign _T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _union_Cnst_Short_c _TB;struct _tuple5 _TC;enum Cyc_Absyn_Sign _TD;void*_TE;void*_TF;struct _union_Cnst_Long_c _T10;struct _tuple7 _T11;enum Cyc_Absyn_Sign _T12;void*_T13;void*_T14;struct _union_Cnst_LongLong_c _T15;struct _tuple7 _T16;enum Cyc_Absyn_Sign _T17;void*_T18;void*_T19;struct _union_Cnst_Int128_c _T1A;struct _tuple7 _T1B;enum Cyc_Absyn_Sign _T1C;void*_T1D;void*_T1E;struct _union_Cnst_Float_c _T1F;struct _tuple8 _T20;int _T21;unsigned _T22;void*_T23;void**_T24;void*_T25;int*_T26;int _T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;void*_T29;int*_T2A;int _T2B;void*_T2C;int _T2D;unsigned _T2E;void*_T2F;int _T30;unsigned _T31;void*_T32;struct _union_Cnst_Int_c _T33;struct _tuple6 _T34;struct _union_Cnst_Int_c _T35;struct _tuple6 _T36;void*_T37;enum Cyc_Absyn_Sign _T38;int _T39;void**_T3A;void*_T3B;int*_T3C;unsigned _T3D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E;void*_T3F;int*_T40;unsigned _T41;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T42;void*_T43;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T44;enum Cyc_Absyn_Size_of _T45;int _T46;void*_T47;union Cyc_Absyn_Cnst*_T48;enum Cyc_Absyn_Sign _T49;int _T4A;char _T4B;void*_T4C;void*_T4D;union Cyc_Absyn_Cnst*_T4E;enum Cyc_Absyn_Sign _T4F;int _T50;short _T51;void*_T52;void*_T53;void*_T54;void*_T55;void*_T56;union Cyc_Absyn_Cnst*_T57;void*_T58;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List*_T5B;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T5C;int _T5D;unsigned _T5E;void*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T62;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T63;union Cyc_Absyn_Cnst*_T64;union Cyc_Absyn_Cnst _T65;void*_T66;void*_T67;enum Cyc_Absyn_Sign _T68;int _T69;void**_T6A;void*_T6B;int*_T6C;int _T6D;struct Cyc_Absyn_PtrInfo _T6E;struct Cyc_Absyn_PtrAtts _T6F;struct Cyc_Tc_TcContext*_T70;struct Cyc_Session_Session*_T71;_Bool _T72;void*_T73;_Bool _T74;struct Cyc_Warn_String_Warn_Warg_struct _T75;struct Cyc_Warn_Typ_Warn_Warg_struct _T76;void**_T77;struct Cyc_Tc_TcContext*_T78;struct Cyc_Session_Session*_T79;struct Cyc_Warn_Context*_T7A;struct Cyc_Absyn_Exp*_T7B;unsigned _T7C;struct _fat_ptr _T7D;void**_T7E;void*_T7F;void*_T80;struct _union_Cnst_String_c _T81;struct _fat_ptr _T82;size_t _T83;struct _union_Cnst_Wstring_c _T84;union Cyc_Absyn_Cnst _T85;unsigned _T86;struct Cyc_Absyn_Exp*_T87;void*_T88;void*_T89;void*_T8A;struct Cyc_Absyn_Tqual _T8B;void*_T8C;void*_T8D;void*_T8E;void*_T8F;void**_T90;void*_T91;int*_T92;unsigned _T93;struct Cyc_Absyn_ArrayInfo _T94;void*_T95;struct Cyc_Absyn_Tqual _T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Tc_TcContext*_T98;struct Cyc_Session_Session*_T99;struct Cyc_List_List*_T9A;void*_T9B;void*_T9C;struct Cyc_Tc_TcContext*_T9D;struct Cyc_Session_Session*_T9E;struct Cyc_Absyn_Exp*_T9F;unsigned _TA0;void*_TA1;void**_TA2;void*_TA3;enum Cyc_Absyn_Coercion _TA4;int _TA5;enum Cyc_Absyn_Coercion _TA6;int _TA7;struct Cyc_Absyn_Exp*_TA8;struct Cyc_Tc_TcContext*_TA9;struct Cyc_Session_Session*_TAA;struct Cyc_Absyn_Exp*_TAB;void**_TAC;void*_TAD;void**_TAE;void*_TAF;void*_TB0;void*_TB1;
void*string_elt_typ=Cyc_Absyn_char_type;
int string_numelts=0;_T0= 
_check_null(c);{union Cyc_Absyn_Cnst _TB2=*_T0;struct _fat_ptr _TB3;enum Cyc_Absyn_Sign _TB4;int _TB5;_T1= _TB2.String_c;_T2= _T1.tag;switch(_T2){case 2: _T3= _TB2.Char_c;_T4= _T3.val;_T5= _T4.f0;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_Signed: _T7= Cyc_Absyn_schar_type;
# 188
return _T7;case Cyc_Absyn_Unsigned: _T8= Cyc_Absyn_uchar_type;
# 190
return _T8;default: _T9= Cyc_Absyn_char_type;
# 192
return _T9;};case 3: _TA= 
# 194
Cyc_Absyn_wchar_type();return _TA;case 4: _TB= _TB2.Short_c;_TC= _TB.val;_TD= _TC.f0;if(_TD!=Cyc_Absyn_Unsigned)goto _TL1D;_TE= Cyc_Absyn_ushort_type;
# 196
return _TE;_TL1D: _TF= Cyc_Absyn_sshort_type;
# 198
return _TF;case 6: _T10= _TB2.Long_c;_T11= _T10.val;_T12= _T11.f0;if(_T12!=Cyc_Absyn_Unsigned)goto _TL1F;_T13= Cyc_Absyn_ulong_type;
# 200
return _T13;_TL1F: _T14= Cyc_Absyn_slong_type;
# 202
return _T14;case 7: _T15= _TB2.LongLong_c;_T16= _T15.val;_T17= _T16.f0;if(_T17!=Cyc_Absyn_Unsigned)goto _TL21;_T18= Cyc_Absyn_ulonglong_type;
# 204
return _T18;_TL21: _T19= Cyc_Absyn_slonglong_type;
# 206
return _T19;case 8: _T1A= _TB2.Int128_c;_T1B= _T1A.val;_T1C= _T1B.f0;if(_T1C!=Cyc_Absyn_Unsigned)goto _TL23;_T1D= Cyc_Absyn_uint128_type;
# 208
return _T1D;_TL23: _T1E= Cyc_Absyn_sint128_type;
# 210
return _T1E;case 9: _T1F= _TB2.Float_c;_T20= _T1F.val;_TB5= _T20.f1;{int i=_TB5;
# 214
if(topt!=0)goto _TL25;_T21= i;_T22= (unsigned)_T21;_T23= 
Cyc_Absyn_gen_float_type(_T22);return _T23;_TL25: _T24= topt;_T25= *_T24;{
void*_TB6=Cyc_Absyn_compress(_T25);int _TB7;_T26= (int*)_TB6;_T27= *_T26;if(_T27!=0)goto _TL27;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T29= _T28->f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=2)goto _TL29;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T2C= _TB8->f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TB9=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T2C;_TB7= _TB9->f1;}}{int i=_TB7;_T2D= i;_T2E= (unsigned)_T2D;_T2F= 
# 218
Cyc_Absyn_gen_float_type(_T2E);return _T2F;}_TL29: goto _LL26;_TL27: _LL26: _T30= i;_T31= (unsigned)_T30;_T32= 
# 220
Cyc_Absyn_gen_float_type(_T31);return _T32;;}}case 5: _T33= _TB2.Int_c;_T34= _T33.val;_TB4= _T34.f0;_T35= _TB2.Int_c;_T36= _T35.val;_TB5= _T36.f1;{enum Cyc_Absyn_Sign csn=_TB4;int i=_TB5;
# 227
if(topt!=0)goto _TL2B;_T38= csn;_T39= (int)_T38;
if(_T39!=1)goto _TL2D;_T37= Cyc_Absyn_uint_type;goto _TL2E;_TL2D: _T37= Cyc_Absyn_sint_type;_TL2E: return _T37;_TL2B: _T3A= topt;_T3B= *_T3A;{
void*_TB6=Cyc_Absyn_compress(_T3B);void*_TB7;enum Cyc_Absyn_Sign _TB8;_T3C= (int*)_TB6;_T3D= *_T3C;switch(_T3D){case 0: _T3E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T3F= _T3E->f1;_T40= (int*)_T3F;_T41= *_T40;switch(_T41){case 1: _T42= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T43= _T42->f1;_T44= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T43;_T45= _T44->f2;_T46= (int)_T45;switch(_T46){case Cyc_Absyn_Char_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T47= _TB9->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBA=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T47;_TB8= _TBA->f1;}}{enum Cyc_Absyn_Sign sn=_TB8;_T48= c;_T49= sn;_T4A= i;_T4B= (char)_T4A;
# 231
({__typeof__(Cyc_Absyn_Char_c(_T49,_T4B))_TB9=Cyc_Absyn_Char_c(_T49,_T4B);*_T48= _TB9;});_T4C= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T4C;}case Cyc_Absyn_Short_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T4D= _TB9->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBA=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4D;_TB8= _TBA->f1;}}{enum Cyc_Absyn_Sign sn=_TB8;_T4E= c;_T4F= sn;_T50= i;_T51= (short)_T50;
# 234
({__typeof__(Cyc_Absyn_Short_c(_T4F,_T51))_TB9=Cyc_Absyn_Short_c(_T4F,_T51);*_T4E= _TB9;});_T52= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T52;}case Cyc_Absyn_Int_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T53= _TB9->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBA=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T53;_TB8= _TBA->f1;}}{enum Cyc_Absyn_Sign sn=_TB8;_TB8= sn;goto _LL30;}case Cyc_Absyn_IntPtr_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T54= _TB9->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBA=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T54;_TB8= _TBA->f1;}}_LL30: {enum Cyc_Absyn_Sign sn=_TB8;_TB8= sn;goto _LL32;}case Cyc_Absyn_Size_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T55= _TB9->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBA=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T55;_TB8= _TBA->f1;}}_LL32: {enum Cyc_Absyn_Sign sn=_TB8;_TB8= sn;goto _LL34;}case Cyc_Absyn_Long_sz:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T56= _TB9->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBA=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T56;_TB8= _TBA->f1;}}_LL34: {enum Cyc_Absyn_Sign sn=_TB8;_T57= c;
# 245
({__typeof__(Cyc_Absyn_Int_c(sn,i))_TB9=Cyc_Absyn_Int_c(sn,i);*_T57= _TB9;});_T58= 
Cyc_Tcexp_tcConst(ctx,te,loc,0,c,e);return _T58;}default: goto _LL39;};case 5: _T59= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T5A= _T59->f2;if(_T5A==0)goto _TL32;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_T5B= _TB9->f2;{struct Cyc_List_List _TBA=*_T5B;_TB7= _TBA.hd;}}{void*t1=_TB7;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB9=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TB9->tag= 9;_T5D= i;_T5E= (unsigned)_T5D;
# 255
({__typeof__(Cyc_Absyn_uint_exp(_T5E,0U))_TBA=Cyc_Absyn_uint_exp(_T5E,0U);_TB9->f1= _TBA;});_T5C= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB9;}_T5F= (void*)_T5C;_T60= Cyc_Absyn_tag_type(_T5F);return _T60;}_TL32: goto _LL39;default: goto _LL39;};case 4: if(i!=0)goto _TL34;{
# 250
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct nullc={0,{.Null_c={1,0}}};_T61= e;_T62= & nullc;_T63= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T62;
_T61->r= (void*)_T63;_T64= c;{union Cyc_Absyn_Cnst _TB9;_TB9.Null_c.tag= 1U;
_TB9.Null_c.val= 0;_T65= _TB9;}*_T64= _T65;_T66= 
Cyc_Tcexp_tcConst(ctx,te,loc,topt,c,e);return _T66;}_TL34: goto _LL39;default: _LL39: _T68= csn;_T69= (int)_T68;
# 257
if(_T69!=1)goto _TL36;_T67= Cyc_Absyn_uint_type;goto _TL37;_TL36: _T67= Cyc_Absyn_sint_type;_TL37: return _T67;};}}case 1:
# 260
 if(topt==0)goto _TL38;_T6A= topt;_T6B= *_T6A;{
void*_TB6=Cyc_Absyn_compress(_T6B);void*_TB7;_T6C= (int*)_TB6;_T6D= *_T6C;if(_T6D!=4)goto _TL3A;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB6;_T6E= _TB8->f1;_T6F= _T6E.ptr_atts;_TB7= _T6F.nullable;}{void*nbl=_TB7;_T70= 
# 263
_check_null(ctx);_T71= _T70->sess;_T72= (_Bool)1;_T73= nbl;_T74= Cyc_Tcutil_force_type2bool(_T71,_T72,_T73);if(_T74)goto _TL3C;else{goto _TL3E;}
_TL3E:{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;({__typeof__(_tag_fat("Used NULL when expecting a value of type ",sizeof(char),42U))_TB9=_tag_fat("Used NULL when expecting a value of type ",sizeof(char),42U);_TB8.f1= _TB9;});_T75= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T75;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB9;_TB9.tag= 2;_T77= topt;
_TB9.f1= *_T77;_T76= _TB9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB9=_T76;void*_TBA[2];_TBA[0]= & _TB8;_TBA[1]= & _TB9;_T78= ctx;_T79= _T78->sess;_T7A= _T79->diag;_T7B= e;_T7C= _T7B->loc;_T7D= _tag_fat(_TBA,sizeof(void*),2);Cyc_Warn_error2(_T7A,_T7C,_T7D);}}goto _TL3D;_TL3C: _TL3D: _T7E= topt;_T7F= *_T7E;
return _T7F;}_TL3A: goto _LL3B;_LL3B:;}goto _TL39;_TL38: _TL39: {
# 270
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.ptr_atts.nullable= Cyc_Absyn_true_type;_T80= 
Cyc_Absyn_pointer_type(pi);return _T80;}case 10: _T81= _TB2.String_c;_TB3= _T81.val;{struct _fat_ptr s=_TB3;_T82= s;_T83= 
# 275
_get_fat_size(_T82,sizeof(char));string_numelts= (int)_T83;_TB3= s;goto _LL22;}default: _T84= _TB2.Wstring_c;_TB3= _T84.val;_LL22: {struct _fat_ptr s=_TB3;
# 278
if(string_numelts!=0)goto _TL3F;
string_numelts= Cyc_Tcexp_wchar_numelts(s);
string_elt_typ= Cyc_Absyn_wchar_type();goto _TL40;_TL3F: _TL40: _T85= 
# 282
Cyc_Absyn_Int_c(1U,string_numelts);_T86= loc;{struct Cyc_Absyn_Exp*elen=Cyc_Absyn_const_exp(_T85,_T86);_T87= elen;
_T87->topt= Cyc_Absyn_size_type;_T88= string_elt_typ;_T89= Cyc_Absyn_heap_rgn_type;_T8A= Cyc_Absyn_al_qual_type;_T8B= 
# 287
Cyc_Absyn_const_tqual(0U);_T8C= 
Cyc_Absyn_thin_bounds_exp(elen);_T8D= Cyc_Absyn_true_type;_T8E= Cyc_Absyn_false_type;{
# 287
void*t=Cyc_Absyn_atb_type(_T88,_T89,_T8A,_T8B,_T8C,_T8D,_T8E);
# 289
if(topt!=0)goto _TL41;_T8F= t;
return _T8F;_TL41: _T90= topt;_T91= *_T90;{
void*_TB6=Cyc_Absyn_compress(_T91);struct Cyc_Absyn_Tqual _TB7;_T92= (int*)_TB6;_T93= *_T92;switch(_T93){case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TB6;_T94= _TB8->f1;_TB7= _T94.tq;}{struct Cyc_Absyn_Tqual tq=_TB7;_T95= string_elt_typ;_T96= tq;_T97= elen;_T98= 
# 295
_check_null(ctx);_T99= _T98->sess;_T9A= Cyc_Tcenv_lookup_type_vars(te);_T9B= Cyc_Tcutil_any_bool(_T99,_T9A);_T9C= Cyc_Absyn_array_type(_T95,_T96,_T97,_T9B,0U);return _T9C;}case 4: _T9D= 
# 299
_check_null(ctx);_T9E= _T9D->sess;_T9F= e;_TA0= _T9F->loc;_TA1= t;_TA2= topt;_TA3= *_TA2;{enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T9E,_TA0,_TA1,_TA3);_TA4= c;_TA5= (int)_TA4;
# 301
if(_TA5==0)goto _TL44;_TA6= c;_TA7= (int)_TA6;if(_TA7==1)goto _TL44;_TA8= e;
_TA8->topt= t;_TA9= ctx;_TAA= _TA9->sess;_TAB= e;_TAC= topt;_TAD= *_TAC;
Cyc_Tcutil_unchecked_cast(_TAA,_TAB,_TAD,4U);_TAE= topt;_TAF= *_TAE;
return _TAF;_TL44: _TB0= t;
# 306
return _TB0;}default: _TB1= t;
# 308
return _TB1;};}}}}};}}
# 314
static void*Cyc_Tcexp_tcVar(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,void**b){void**_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4;unsigned _T5;struct _fat_ptr _T6;struct Cyc_Tcenv_Tenv*_T7;unsigned _T8;struct Cyc_Absyn_Vardecl*_T9;struct _tuple1*_TA;_Bool _TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Tcenv_Tenv*_T10;unsigned _T11;struct Cyc_Absyn_Fndecl*_T12;struct _tuple1*_T13;_Bool _T14;void*_T15;struct Cyc_Tcenv_Tenv*_T16;_Bool _T17;struct Cyc_Absyn_Vardecl*_T18;void*_T19;int*_T1A;int _T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T24;struct Cyc_Absyn_Vardecl*_T25;void*_T26;_T0= 
_check_null(b);{void*_T27=*_T0;struct Cyc_Absyn_Fndecl*_T28;struct Cyc_Absyn_Vardecl*_T29;struct _tuple1*_T2A;_T1= (int*)_T27;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T27;_T2A= _T2B->f1;}{struct _tuple1*q=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;
# 317
({__typeof__(_tag_fat("unresolved binding in tcVar: ",sizeof(char),30U))_T2C=_tag_fat("unresolved binding in tcVar: ",sizeof(char),30U);_T2B.f1= _T2C;});_T3= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_T3;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C;_T2C.tag= 1;_T2C.f1= q;_T4= _T2C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C=_T4;void*_T2D[2];_T2D[0]= & _T2B;_T2D[1]= & _T2C;_T5= loc;_T6= _tag_fat(_T2D,sizeof(void*),2);Cyc_Warn_impos_loc2(_T5,_T6);}}}case 1:{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T27;_T29= _T2B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T29;_T7= te;_T8= loc;_T9= vd;_TA= _T9->name;_TB= (_Bool)1;
# 321
Cyc_Tcenv_lookup_ordinary_global(_T7,_T8,_TA,_TB);_TC= vd;_TD= _TC->type;
return _TD;}case 2:{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T27;_T28= _T2B->f1;}{struct Cyc_Absyn_Fndecl*fd=_T28;_TE= fd;_TF= _TE->fn_vardecl;
# 328
if(_TF!=0)goto _TL47;_T10= te;_T11= loc;_T12= fd;_T13= _T12->name;_T14= (_Bool)1;
Cyc_Tcenv_lookup_ordinary_global(_T10,_T11,_T13,_T14);goto _TL48;_TL47: _TL48: _T15= 
Cyc_Tcutil_fndecl2type(fd);return _T15;}case 5:{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T27;_T29= _T2B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T29;_T29= vd;goto _LLA;}case 4:{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T27;_T29= _T2B->f1;}_LLA: {struct Cyc_Absyn_Vardecl*vd=_T29;_T29= vd;goto _LLC;}default:{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T2B=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T27;_T29= _T2B->f1;}_LLC: {struct Cyc_Absyn_Vardecl*vd=_T29;_T16= te;_T17= _T16->allow_valueof;
# 336
if(!_T17)goto _TL49;_T18= vd;_T19= _T18->type;{
void*_T2B=Cyc_Absyn_compress(_T19);void*_T2C;_T1A= (int*)_T2B;_T1B= *_T1A;if(_T1B!=0)goto _TL4B;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=5)goto _TL4D;_T20= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T21= _T20->f2;if(_T21==0)goto _TL4F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T22= _T2D->f2;{struct Cyc_List_List _T2E=*_T22;_T2C= _T2E.hd;}}{void*i=_T2C;_T23= e;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct));_T2D->tag= 38;
# 339
_T2D->f1= i;_T24= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T2D;}_T23->r= (void*)_T24;goto _LLD;}_TL4F: goto _LL10;_TL4D: goto _LL10;_TL4B: _LL10: goto _LLD;_LLD:;}goto _TL4A;_TL49: _TL4A: _T25= vd;_T26= _T25->type;
# 344
return _T26;}};}}
# 348
static void Cyc_Tcexp_check_format_args(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*fmt,struct Cyc_Core_Opt*opt_args,int arg_cnt,struct Cyc_List_List**alias_arg_exps,_Bool isCproto,const struct _CycFn*type_getter){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_String_c _T5;unsigned _T6;union Cyc_Absyn_Cnst _T7;struct _union_Cnst_String_c _T8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T13;union Cyc_Absyn_Cnst _T14;struct _union_Cnst_String_c _T15;unsigned _T16;struct Cyc_Absyn_Exp*_T17;void*_T18;union Cyc_Absyn_Cnst _T19;struct _union_Cnst_String_c _T1A;struct Cyc_List_List*_T1B;void(*_T1C)(void);void*(*_T1D)(const struct _CycFn*self,void*,struct _fat_ptr,void*,void*);struct Cyc_Tcenv_Tenv*_T1E;void*_T1F;struct _fat_ptr _T20;_Bool _T21;intptr_t _T22;void*_T23;struct Cyc_Absyn_Exp*_T24;unsigned _T25;intptr_t _T26;void*_T27;void*_T28;struct Cyc_Core_Opt*_T29;void*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;void**_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Tc_TcContext*_T32;struct Cyc_Session_Session*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Exp*_T35;void*_T36;_Bool*_T37;_Bool _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_Typ_Warn_Warg_struct _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Session_Session*_T3F;struct Cyc_Absyn_Exp*_T40;unsigned _T41;struct _fat_ptr _T42;_Bool _T43;struct Cyc_List_List**_T44;struct Cyc_List_List*_T45;int _T46;intptr_t _T47;struct Cyc_List_List**_T48;struct Cyc_Tc_TcContext*_T49;struct Cyc_Session_Session*_T4A;struct Cyc_Absyn_Exp*_T4B;unsigned _T4C;struct Cyc_List_List*_T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct Cyc_Tc_TcContext*_T53;struct Cyc_Session_Session*_T54;struct Cyc_Warn_Context*_T55;struct Cyc_Absyn_Exp*_T56;unsigned _T57;struct _fat_ptr _T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct Cyc_Tc_TcContext*_T5A;struct Cyc_Session_Session*_T5B;struct Cyc_Warn_Context*_T5C;struct Cyc_List_List*_T5D;void*_T5E;struct Cyc_Absyn_Exp*_T5F;unsigned _T60;struct _fat_ptr _T61;struct Cyc_Tc_TcContext*_T62;struct Cyc_Tcenv_Tenv*_T63;struct Cyc_List_List*_T64;void*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_List_List*_T67;struct Cyc_Core_Opt*_T68;void*_T69;struct Cyc_Tc_TcContext*_T6A;struct Cyc_Tcenv_Tenv*_T6B;struct Cyc_List_List*_T6C;void*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_Tc_TcContext*_T6F;struct Cyc_Session_Session*_T70;struct Cyc_List_List*_T71;void*_T72;struct Cyc_Absyn_Exp*_T73;unsigned _T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;void*_T77;struct Cyc_Absyn_Exp*_T78;void*_T79;void*_T7A;struct Cyc_List_List*_T7B;void*_T7C;struct Cyc_Absyn_Exp*_T7D;struct Cyc_List_List*_T7E;_T0= fmt;{
# 353
void*_T7F=_T0->r;struct _fat_ptr _T80;_T1= (int*)_T7F;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T7F;_T4= _T3->f1;_T5= _T4.String_c;_T6= _T5.tag;if(_T6!=10)goto _TL52;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T81=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T7F;_T7= _T81->f1;_T8= _T7.String_c;_T80= _T8.val;}{struct _fat_ptr s=_T80;_T80= s;goto _LL4;}_TL52: goto _LL5;case 14: _T9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T7F;_TA= _T9->f2;_TB= (struct Cyc_Absyn_Exp*)_TA;_TC= _TB->r;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL54;_TF= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T7F;_T10= _TF->f2;_T11= (struct Cyc_Absyn_Exp*)_T10;_T12= _T11->r;_T13= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T12;_T14= _T13->f1;_T15= _T14.String_c;_T16= _T15.tag;if(_T16!=10)goto _TL56;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T81=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T7F;_T17= _T81->f2;{struct Cyc_Absyn_Exp _T82=*_T17;_T18= _T82.r;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T83=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T18;_T19= _T83->f1;_T1A= _T19.String_c;_T80= _T1A.val;}}}_LL4:{struct _fat_ptr s=_T80;{const struct _CycFn*_T81=type_getter;_T1C= _T81->call;_T1D= (void*(*)(const struct _CycFn*self,void*,struct _fat_ptr,void*,void*))_T1C;_T1E= te;_T1F= (void*)_T1E;_T20= s;_T21= isCproto;_T22= (intptr_t)_T21;_T23= (void*)_T22;_T24= fmt;_T25= _T24->loc;_T26= (intptr_t)_T25;_T27= (void*)_T26;_T28= _T1D(_T81,_T1F,_T20,_T23,_T27);_T1B= (struct Cyc_List_List*)_T28;}{
# 357
struct Cyc_List_List*desc_types=_T1B;
if(opt_args!=0)goto _TL58;
return;_TL58: _T29= opt_args;_T2A= _T29->v;{
struct Cyc_List_List*args=(struct Cyc_List_List*)_T2A;
# 362
_TL5D: if(desc_types!=0)goto _TL5E;else{goto _TL5C;}_TL5E: if(args!=0)goto _TL5B;else{goto _TL5C;}
# 364
_TL5B:{_Bool alias_coercion=(_Bool)0;_T2B= desc_types;{
void*t=_T2B->hd;_T2C= args;_T2D= _T2C->hd;{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T2D;_T2E= ctx;_T2F= te;_T30= & t;_T31= e;
Cyc_Tcexp_tcExp(_T2E,_T2F,_T30,_T31);_T32= 
_check_null(ctx);_T33= _T32->sess;_T34= Cyc_Tcenv_curr_aquals_bounds(te);_T35= e;_T36= t;_T37= & alias_coercion;_T38= Cyc_Tcutil_coerce_arg(_T33,_T34,_T35,_T36,_T37);if(_T38)goto _TL5F;else{goto _TL61;}
_TL61:{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;({__typeof__(_tag_fat("descriptor has type ",sizeof(char),21U))_T82=_tag_fat("descriptor has type ",sizeof(char),21U);_T81.f1= _T82;});_T39= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T39;{struct Cyc_Warn_Typ_Warn_Warg_struct _T82;_T82.tag= 2;_T82.f1= t;_T3A= _T82;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T82=_T3A;{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;({__typeof__(_tag_fat(" but argument has type ",sizeof(char),24U))_T84=_tag_fat(" but argument has type ",sizeof(char),24U);_T83.f1= _T84;});_T3B= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T3B;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T84;_T84.tag= 3;_T3D= e;
_T84.f1= _T3D->topt;_T3C= _T84;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T84=_T3C;void*_T85[4];_T85[0]= & _T81;_T85[1]= & _T82;_T85[2]= & _T83;_T85[3]= & _T84;_T3E= ctx;_T3F= _T3E->sess;_T40= e;_T41= _T40->loc;_T42= _tag_fat(_T85,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T3F,_T41,_T42);}}}}goto _TL60;_TL5F: _TL60: _T43= alias_coercion;
if(!_T43)goto _TL62;_T44= alias_arg_exps;{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));_T46= arg_cnt;_T47= (intptr_t)_T46;
_T81->hd= (void*)_T47;_T48= alias_arg_exps;_T81->tl= *_T48;_T45= (struct Cyc_List_List*)_T81;}*_T44= _T45;goto _TL63;_TL62: _TL63: _T49= ctx;_T4A= _T49->sess;_T4B= e;_T4C= _T4B->loc;_T4D= 
Cyc_Tcenv_curr_aquals_bounds(te);_T4E= t;_T4F= e;Cyc_Tcexp_check_consume(_T4A,_T4C,_T4D,_T4E,_T4F);}}}_T50= desc_types;
# 363
desc_types= _T50->tl;_T51= args;args= _T51->tl;arg_cnt= arg_cnt + 1;goto _TL5D;_TL5C:
# 376
 if(desc_types==0)goto _TL64;{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;
({__typeof__(_tag_fat("too few arguments",sizeof(char),18U))_T82=_tag_fat("too few arguments",sizeof(char),18U);_T81.f1= _T82;});_T52= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T52;void*_T82[1];_T82[0]= & _T81;_T53= _check_null(ctx);_T54= _T53->sess;_T55= _T54->diag;_T56= fmt;_T57= _T56->loc;_T58= _tag_fat(_T82,sizeof(void*),1);Cyc_Warn_error2(_T55,_T57,_T58);}goto _TL65;_TL64: _TL65:
 if(args==0)goto _TL66;{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;
({__typeof__(_tag_fat("too many arguments",sizeof(char),19U))_T82=_tag_fat("too many arguments",sizeof(char),19U);_T81.f1= _T82;});_T59= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T59;void*_T82[1];_T82[0]= & _T81;_T5A= _check_null(ctx);_T5B= _T5A->sess;_T5C= _T5B->diag;_T5D= args;_T5E= _T5D->hd;_T5F= (struct Cyc_Absyn_Exp*)_T5E;_T60= _T5F->loc;_T61= _tag_fat(_T82,sizeof(void*),1);Cyc_Warn_error2(_T5C,_T60,_T61);}
# 381
_TL6B: if(args!=0)goto _TL69;else{goto _TL6A;}
_TL69: _T62= ctx;_T63= te;_T64= args;_T65= _T64->hd;_T66= (struct Cyc_Absyn_Exp*)_T65;Cyc_Tcexp_tcExp(_T62,_T63,0,_T66);_T67= args;
# 381
args= _T67->tl;goto _TL6B;_TL6A: goto _TL67;_TL66: _TL67:
# 384
 return;}}}_TL56: goto _LL5;_TL54: goto _LL5;default: _LL5:
# 388
 if(opt_args!=0)goto _TL6C;
return;_TL6C: _T68= opt_args;_T69= _T68->v;{
struct Cyc_List_List*args=(struct Cyc_List_List*)_T69;_TL71: if(args!=0)goto _TL6F;else{goto _TL70;}
_TL6F: _T6A= ctx;_T6B= te;_T6C= args;_T6D= _T6C->hd;_T6E= (struct Cyc_Absyn_Exp*)_T6D;Cyc_Tcexp_tcExp(_T6A,_T6B,0,_T6E);_T6F= 
_check_null(ctx);_T70= _T6F->sess;_T71= args;_T72= _T71->hd;_T73= (struct Cyc_Absyn_Exp*)_T72;_T74= _T73->loc;_T75= Cyc_Tcenv_curr_aquals_bounds(te);_T76= args;_T77= _T76->hd;_T78= (struct Cyc_Absyn_Exp*)_T77;_T79= _T78->topt;_T7A= _check_null(_T79);_T7B= args;_T7C= _T7B->hd;_T7D= (struct Cyc_Absyn_Exp*)_T7C;Cyc_Tcexp_check_consume(_T70,_T74,_T75,_T7A,_T7D);_T7E= args;
# 390
args= _T7E->tl;goto _TL71;_TL70:;}
# 395
return;};}}
# 399
static void*Cyc_Tcexp_tcUnPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;enum Cyc_Absyn_Primop _T3;int _T4;struct Cyc_Tc_TcContext*_T5;struct Cyc_Session_Session*_T6;struct Cyc_Absyn_Exp*_T7;_Bool _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Tc_TcContext*_TB;struct Cyc_Session_Session*_TC;struct Cyc_Warn_Context*_TD;unsigned _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Tc_TcContext*_T16;struct Cyc_Session_Session*_T17;struct Cyc_Absyn_Exp*_T18;_Bool _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Warn_Context*_T1E;unsigned _T1F;struct _fat_ptr _T20;void*_T21;struct Cyc_Tc_TcContext*_T22;struct Cyc_Session_Session*_T23;struct Cyc_Absyn_Exp*_T24;_Bool _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Typ_Warn_Warg_struct _T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;unsigned _T2B;struct _fat_ptr _T2C;struct Cyc_Absyn_Exp*_T2D;void*_T2E;void*_T2F;void*_T30;int*_T31;int _T32;void*_T33;struct Cyc_Absyn_PtrInfo _T34;struct Cyc_Absyn_PtrAtts _T35;_Bool _T36;struct Cyc_Tc_TcContext*_T37;struct Cyc_Session_Session*_T38;unsigned _T39;void*_T3A;void*_T3B;void*_T3C;void*_T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Session_Session*_T3F;void*_T40;void*_T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Session_Session*_T43;struct Cyc_Absyn_Exp*_T44;_Bool _T45;struct Cyc_Tcenv_Tenv*_T46;_Bool _T47;struct Cyc_Warn_String_Warn_Warg_struct _T48;struct Cyc_Tc_TcContext*_T49;struct Cyc_Session_Session*_T4A;struct Cyc_Warn_Context*_T4B;unsigned _T4C;struct _fat_ptr _T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct Cyc_Warn_Typ_Warn_Warg_struct _T4F;struct Cyc_Tc_TcContext*_T50;struct Cyc_Session_Session*_T51;struct Cyc_Warn_Context*_T52;unsigned _T53;struct _fat_ptr _T54;void*_T55;_Bool _T56;struct Cyc_Tc_TcContext*_T57;struct Cyc_Session_Session*_T58;unsigned _T59;void*_T5A;void*_T5B;enum Cyc_Absyn_Coercion _T5C;int _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct Cyc_Warn_Typ_Warn_Warg_struct _T5F;struct Cyc_Tc_TcContext*_T60;struct Cyc_Session_Session*_T61;struct Cyc_Warn_Context*_T62;unsigned _T63;struct _fat_ptr _T64;void*_T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct Cyc_Warn_Typ_Warn_Warg_struct _T67;struct Cyc_Tc_TcContext*_T68;struct Cyc_Session_Session*_T69;struct Cyc_Warn_Context*_T6A;unsigned _T6B;struct _fat_ptr _T6C;void*_T6D;void*_T6E;void*_T6F;int*_T70;int _T71;void*_T72;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T73;void*_T74;int*_T75;unsigned _T76;struct Cyc_Warn_String_Warn_Warg_struct _T77;struct Cyc_Warn_Typ_Warn_Warg_struct _T78;struct Cyc_Tc_TcContext*_T79;struct Cyc_Session_Session*_T7A;struct Cyc_Warn_Context*_T7B;unsigned _T7C;struct _fat_ptr _T7D;void*_T7E;struct Cyc_Warn_String_Warn_Warg_struct _T7F;unsigned _T80;struct _fat_ptr _T81;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t=Cyc_Absyn_compress(_T2);_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: goto _LL4;case Cyc_Absyn_Minus: _LL4: _T5= 
# 404
_check_null(ctx);_T6= _T5->sess;_T7= e;_T8= Cyc_Tcutil_is_numeric(_T6,_T7);if(_T8)goto _TL73;else{goto _TL75;}
_TL75:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;({__typeof__(_tag_fat("expecting numeric type but found ",sizeof(char),34U))_T83=_tag_fat("expecting numeric type but found ",sizeof(char),34U);_T82.f1= _T83;});_T9= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= t;_TA= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_TA;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_TB= ctx;_TC= _TB->sess;_TD= _TC->diag;_TE= loc;_TF= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_TD,_TE,_TF);}}goto _TL74;_TL73: _TL74: _T10= e;_T11= _T10->topt;_T12= 
_check_null(_T11);return _T12;case Cyc_Absyn_Not: _T13= 
# 408
_check_null(ctx);_T14= _T13->sess;_T15= e;Cyc_Tcexp_check_contains_assign(_T14,_T15);_T16= ctx;_T17= _T16->sess;_T18= e;_T19= 
Cyc_Tcutil_coerce_to_bool(_T17,_T18);if(_T19)goto _TL76;else{goto _TL78;}
_TL78:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;({__typeof__(_tag_fat("expecting integral or * type but found ",sizeof(char),40U))_T83=_tag_fat("expecting integral or * type but found ",sizeof(char),40U);_T82.f1= _T83;});_T1A= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T1A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= t;_T1B= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_T1B;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T1C= ctx;_T1D= _T1C->sess;_T1E= _T1D->diag;_T1F= loc;_T20= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T1E,_T1F,_T20);}}goto _TL77;_TL76: _TL77: _T21= Cyc_Absyn_sint_type;
return _T21;case Cyc_Absyn_Bitnot: _T22= 
# 413
_check_null(ctx);_T23= _T22->sess;_T24= e;_T25= Cyc_Tcutil_is_integral(_T23,_T24);if(_T25)goto _TL79;else{goto _TL7B;}
_TL7B:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;({__typeof__(_tag_fat("expecting integral type but found ",sizeof(char),35U))_T83=_tag_fat("expecting integral type but found ",sizeof(char),35U);_T82.f1= _T83;});_T26= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T26;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= t;_T27= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_T27;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T28= ctx;_T29= _T28->sess;_T2A= _T29->diag;_T2B= loc;_T2C= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T2A,_T2B,_T2C);}}goto _TL7A;_TL79: _TL7A: _T2D= e;_T2E= _T2D->topt;_T2F= 
_check_null(_T2E);return _T2F;case Cyc_Absyn_Numelts:{void*_T82;_T30= t;_T31= (int*)_T30;_T32= *_T31;if(_T32!=4)goto _TL7C;_T33= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T83=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T33;_T34= _T83->f1;_T35= _T34.ptr_atts;_T82= _T35.bounds;}{void*b=_T82;_T36= 
# 419
Cyc_Tcutil_is_cvar_type(b);if(!_T36)goto _TL7E;_T37= 
# 422
_check_null(ctx);_T38= _T37->sess;_T39= loc;_T3A= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T3B= _check_null(_T3A);_T3C= Cyc_Absyn_fatconst();_T3D= 
# 422
Cyc_Bounds_equality_constraint(_T3B,_T3C);Cyc_Bounds_add_constraint(_T38,_T39,_T3D);goto _TL7F;
# 425
_TL7E: _T3E= _check_null(ctx);_T3F= _T3E->sess;_T40= Cyc_Absyn_fat_bound_type;_T41= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T3F,_T40,_T41);
if(eopt==0)goto _TL80;_T42= ctx;_T43= _T42->sess;_T44= eopt;_T45= Cyc_Evexp_c_can_eval(_T43,_T44);if(_T45)goto _TL80;else{goto _TL82;}_TL82: _T46= te;_T47= _T46->allow_valueof;if(_T47)goto _TL80;else{goto _TL83;}
_TL83:{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;
({__typeof__(_tag_fat("cannot use numelts on a pointer with abstract bounds",sizeof(char),53U))_T84=_tag_fat("cannot use numelts on a pointer with abstract bounds",sizeof(char),53U);_T83.f1= _T84;});_T48= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T48;void*_T84[1];_T84[0]= & _T83;_T49= ctx;_T4A= _T49->sess;_T4B= _T4A->diag;_T4C= loc;_T4D= _tag_fat(_T84,sizeof(void*),1);Cyc_Warn_error2(_T4B,_T4C,_T4D);}goto _TL81;_TL80: _TL81:;}_TL7F: goto _LLF;}_TL7C:{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;
# 432
({__typeof__(_tag_fat("numelts requires pointer type, not ",sizeof(char),36U))_T84=_tag_fat("numelts requires pointer type, not ",sizeof(char),36U);_T83.f1= _T84;});_T4E= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T4E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T84;_T84.tag= 2;_T84.f1= t;_T4F= _T84;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T84=_T4F;void*_T85[2];_T85[0]= & _T83;_T85[1]= & _T84;_T50= _check_null(ctx);_T51= _T50->sess;_T52= _T51->diag;_T53= loc;_T54= _tag_fat(_T85,sizeof(void*),2);Cyc_Warn_error2(_T52,_T53,_T54);}}_LLF:;}_T55= Cyc_Absyn_size_type;
# 434
return _T55;case Cyc_Absyn_Tagof:  {
# 438
struct Cyc_Absyn_PtrInfo pinfo=Cyc_Tcexp_fresh_pointer_type(te);
pinfo.ptr_atts.nullable= Cyc_Absyn_false_type;
({__typeof__(Cyc_Absyn_bounds_one())_T82=Cyc_Absyn_bounds_one();pinfo.ptr_atts.bounds= _T82;});
pinfo.ptr_atts.zero_term= Cyc_Absyn_false_type;{
void*p=Cyc_Absyn_pointer_type(pinfo);_T56= 
Cyc_Tcutil_is_pointer_type(t);if(!_T56)goto _TL84;_T57= 
# 454
_check_null(ctx);_T58= _T57->sess;_T59= loc;_T5A= t;_T5B= p;{enum Cyc_Absyn_Coercion coercion=Cyc_Subtype_coercible_exact(_T58,_T59,_T5A,_T5B);_T5C= coercion;_T5D= (int)_T5C;
if(_T5D!=0)goto _TL86;{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
# 457
({__typeof__(_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found ",sizeof(char),62U))_T83=_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found ",sizeof(char),62U);_T82.f1= _T83;});_T5E= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T5E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= t;_T5F= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_T5F;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T60= ctx;_T61= _T60->sess;_T62= _T61->diag;_T63= loc;_T64= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T62,_T63,_T64);}}_T65= Cyc_Absyn_uint_type;
return _T65;_TL86:;}goto _TL85;
# 461
_TL84:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
({__typeof__(_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found ",sizeof(char),62U))_T83=_tag_fat("expecting @thin@numelts(1)@nozeroterm pointer type but found ",sizeof(char),62U);_T82.f1= _T83;});_T66= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T66;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= t;_T67= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_T67;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T68= 
# 461
_check_null(ctx);_T69= _T68->sess;_T6A= _T69->diag;_T6B= loc;_T6C= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T6A,_T6B,_T6C);}}_T6D= Cyc_Absyn_uint_type;
# 463
return _T6D;_TL85: _T6E= 
# 466
Cyc_Tcutil_pointer_elt_type(p);{void*elt_type=Cyc_Absyn_compress(_T6E);
void*rgn_type=Cyc_Tcutil_pointer_region(p);_T6F= elt_type;_T70= (int*)_T6F;_T71= *_T70;if(_T71!=0)goto _TL88;_T72= elt_type;_T73= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T72;_T74= _T73->f1;_T75= (int*)_T74;_T76= *_T75;switch(_T76){case 22: goto _LL14;case 23: goto _LL14;default: goto _LL19;}goto _TL89;_TL88: _LL19:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
# 474
({__typeof__(_tag_fat("expecting pointer to datatype but found ",sizeof(char),41U))_T83=_tag_fat("expecting pointer to datatype but found ",sizeof(char),41U);_T82.f1= _T83;});_T77= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T77;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= elt_type;_T78= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_T78;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T79= ctx;_T7A= _T79->sess;_T7B= _T7A->diag;_T7C= loc;_T7D= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T7B,_T7C,_T7D);}}_TL89: _LL14:
# 476
 Cyc_Tcenv_check_effect_accessible(te,loc,rgn_type);_T7E= Cyc_Absyn_uint_type;
return _T7E;}}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
# 479
({__typeof__(_tag_fat("Non-unary primop",sizeof(char),17U))_T83=_tag_fat("Non-unary primop",sizeof(char),17U);_T82.f1= _T83;});_T7F= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T7F;void*_T83[1];_T83[0]= & _T82;_T80= loc;_T81= _tag_fat(_T83,sizeof(void*),1);Cyc_Warn_impos_loc2(_T80,_T81);}};}}
# 485
static void*Cyc_Tcexp_arith_convert(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Session_Session*_T5;void*_T6;void*_T7;_Bool _T8;struct Cyc_Tcenv_Tenv*_T9;struct Cyc_Session_Session*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Session_Session*_TE;void*_TF;void*_T10;_Bool _T11;struct Cyc_Tcenv_Tenv*_T12;struct Cyc_Session_Session*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= e2;_T3= _T2->topt;{
void*t2=_check_null(_T3);
void*new_typ=Cyc_Tcutil_max_arithmetic_type(t1,t2);_T4= te;_T5= _T4->sess;_T6= t1;_T7= new_typ;_T8= 
Cyc_Unify_unify(_T5,_T6,_T7);if(_T8)goto _TL8B;else{goto _TL8D;}
_TL8D: _T9= te;_TA= _T9->sess;_TB= e1;_TC= new_typ;Cyc_Tcutil_unchecked_cast(_TA,_TB,_TC,1U);goto _TL8C;_TL8B: _TL8C: _TD= te;_TE= _TD->sess;_TF= t2;_T10= new_typ;_T11= 
Cyc_Unify_unify(_TE,_TF,_T10);if(_T11)goto _TL8E;else{goto _TL90;}
_TL90: _T12= te;_T13= _T12->sess;_T14= e2;_T15= new_typ;Cyc_Tcutil_unchecked_cast(_T13,_T14,_T15,1U);goto _TL8F;_TL8E: _TL8F: _T16= new_typ;
return _T16;}}}
# 497
static void*Cyc_Tcexp_tcArithBinop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,const struct _CycFn*checker){_Bool _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*);struct Cyc_Tc_TcContext*_T3;struct Cyc_Session_Session*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;intptr_t _T9;void*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_Absyn_Exp*_T10;unsigned _T11;struct _fat_ptr _T12;_Bool _T13;void(*_T14)(void);void*(*_T15)(const struct _CycFn*self,void*,void*);struct Cyc_Tc_TcContext*_T16;struct Cyc_Session_Session*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;void*_T1B;intptr_t _T1C;void*_T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Tcenv_Tenv*_T22;struct Cyc_Absyn_Exp*_T23;unsigned _T24;struct _fat_ptr _T25;void*_T26;{const struct _CycFn*_T27=checker;_T1= _T27->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*))_T1;_T3= 
# 500
_check_null(ctx);_T4= _T3->sess;_T5= (void*)_T4;_T6= e1;_T7= (void*)_T6;_T8= _T2(_T27,_T5,_T7);_T9= (intptr_t)_T8;_T0= (_Bool)_T9;}if(_T0)goto _TL91;else{goto _TL93;}
_TL93:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T28=_tag_fat("type ",sizeof(char),6U);_T27.f1= _T28;});_TB= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_TB;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T28;_T28.tag= 3;_TD= e1;_T28.f1= _TD->topt;_TC= _T28;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T28=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;({__typeof__(_tag_fat(" cannot be used here",sizeof(char),21U))_T2A=_tag_fat(" cannot be used here",sizeof(char),21U);_T29.f1= _T2A;});_TE= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_TE;void*_T2A[3];_T2A[0]= & _T27;_T2A[1]= & _T28;_T2A[2]= & _T29;_TF= te;_T10= e1;_T11= _T10->loc;_T12= _tag_fat(_T2A,sizeof(void*),3);_TA= Cyc_Tcexp_expr_err(_TF,_T11,0,_T12);}}}return _TA;_TL91:{const struct _CycFn*_T27=checker;_T14= _T27->call;_T15= (void*(*)(const struct _CycFn*self,void*,void*))_T14;_T16= ctx;_T17= _T16->sess;_T18= (void*)_T17;_T19= e2;_T1A= (void*)_T19;_T1B= _T15(_T27,_T18,_T1A);_T1C= (intptr_t)_T1B;_T13= (_Bool)_T1C;}
if(_T13)goto _TL94;else{goto _TL96;}
_TL96:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T28=_tag_fat("type ",sizeof(char),6U);_T27.f1= _T28;});_T1E= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T1E;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T28;_T28.tag= 3;_T20= e2;_T28.f1= _T20->topt;_T1F= _T28;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T28=_T1F;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;({__typeof__(_tag_fat(" cannot be used here",sizeof(char),21U))_T2A=_tag_fat(" cannot be used here",sizeof(char),21U);_T29.f1= _T2A;});_T21= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T21;void*_T2A[3];_T2A[0]= & _T27;_T2A[1]= & _T28;_T2A[2]= & _T29;_T22= te;_T23= e2;_T24= _T23->loc;_T25= _tag_fat(_T2A,sizeof(void*),3);_T1D= Cyc_Tcexp_expr_err(_T22,_T24,0,_T25);}}}return _T1D;_TL94: _T26= 
Cyc_Tcexp_arith_convert(te,e1,e2);return _T26;}extern _Bool Cyc_Tcutil_is_numeric(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_is_numeric__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_is_numeric((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Exp*)a1));}const struct _CycFn Cyc_Tcutil_is_numeric__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_is_numeric__entry,(void(*)(void))Cyc_Tcutil_is_numeric};
# 507
static void*Cyc_Tcexp_tcPlus(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrAtts _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrAtts _T13;struct Cyc_Absyn_PtrInfo _T14;struct Cyc_Absyn_PtrAtts _T15;struct Cyc_Absyn_PtrInfo _T16;struct Cyc_Absyn_PtrAtts _T17;struct Cyc_Tc_TcContext*_T18;struct Cyc_Session_Session*_T19;void*_T1A;struct Cyc_Absyn_Kind*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;_Bool _T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct Cyc_Tc_TcContext*_T20;struct Cyc_Session_Session*_T21;struct Cyc_Warn_Context*_T22;struct Cyc_Absyn_Exp*_T23;unsigned _T24;struct _fat_ptr _T25;struct Cyc_List_List*_T26;void*_T27;_Bool _T28;_Bool _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Tc_TcContext*_T2B;struct Cyc_Session_Session*_T2C;struct Cyc_Warn_Context*_T2D;struct Cyc_Absyn_Exp*_T2E;unsigned _T2F;struct _fat_ptr _T30;struct Cyc_Tc_TcContext*_T31;struct Cyc_Session_Session*_T32;struct Cyc_Absyn_Exp*_T33;_Bool _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;struct Cyc_Warn_Typ_Warn_Warg_struct _T36;struct Cyc_Tc_TcContext*_T37;struct Cyc_Session_Session*_T38;struct Cyc_Warn_Context*_T39;struct Cyc_Absyn_Exp*_T3A;unsigned _T3B;struct _fat_ptr _T3C;_Bool _T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Session_Session*_T3F;void*_T40;void*_T41;void*_T42;struct Cyc_Tc_TcContext*_T43;struct Cyc_Session_Session*_T44;_Bool _T45;void*_T46;_Bool _T47;struct Cyc_Tc_TcContext*_T48;struct Cyc_Session_Session*_T49;struct Cyc_Absyn_Exp*_T4A;_Bool _T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct Cyc_Tc_TcContext*_T4D;struct Cyc_Session_Session*_T4E;struct Cyc_Warn_Context*_T4F;struct Cyc_Absyn_Exp*_T50;unsigned _T51;struct _fat_ptr _T52;struct Cyc_Tc_TcContext*_T53;struct Cyc_Session_Session*_T54;struct Cyc_Absyn_Exp*_T55;unsigned _T56;void*_T57;void*_T58;void*_T59;_Bool _T5A;struct Cyc_Warn_String_Warn_Warg_struct _T5B;struct Cyc_Warn_Typ_Warn_Warg_struct _T5C;struct Cyc_Tc_TcContext*_T5D;struct Cyc_Session_Session*_T5E;struct Cyc_Warn_Context*_T5F;struct Cyc_Absyn_Exp*_T60;unsigned _T61;struct _fat_ptr _T62;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T63;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T64;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T65;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T66;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T67;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T68;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T69;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6A;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6B;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6C;struct Cyc_Tc_TcContext*_T6D;struct Cyc_Session_Session*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T70;void*_T71;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T72;void*_T73;struct Cyc_Tc_TcContext*_T74;struct Cyc_Tcenv_Tenv*_T75;struct Cyc_Absyn_Exp*_T76;struct Cyc_Absyn_Exp*_T77;const struct _CycFn*_T78;void*_T79;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);void*_T7A;void*_T7B;void*_T7C;void*_T7D;void*_T7E;void*_T7F;struct Cyc_Absyn_Tqual _T80;void*_T81;_T6= t1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=4)goto _TL97;_T9= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T82=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_TA= _T82->f1;_T81= _TA.elt_type;_TB= _T82->f1;_T80= _TB.elt_tq;_TC= _T82->f1;_TD= _TC.ptr_atts;_T7F= _TD.eff;_TE= _T82->f1;_TF= _TE.ptr_atts;_T7E= _TF.nullable;_T10= _T82->f1;_T11= _T10.ptr_atts;_T7D= _T11.bounds;_T12= _T82->f1;_T13= _T12.ptr_atts;_T7C= _T13.zero_term;_T14= _T82->f1;_T15= _T14.ptr_atts;_T7B= _T15.autoreleased;_T16= _T82->f1;_T17= _T16.ptr_atts;_T7A= _T17.aqual;}{void*et=_T81;struct Cyc_Absyn_Tqual tq=_T80;void*r=_T7F;void*n=_T7E;void*b=_T7D;void*zt=_T7C;void*rel=_T7B;void*aq=_T7A;_T18= 
# 512
_check_null(ctx);_T19= _T18->sess;_T1A= et;_T1B= Cyc_Tcutil_type_kind(_T19,_T1A);_T1C= & Cyc_Kinds_mk;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= Cyc_Kinds_kind_leq(_T1B,_T1D);if(_T1E)goto _TL99;else{goto _TL9B;}
_TL9B:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;({__typeof__(_tag_fat("can't do arithmetic on abstract pointer type",sizeof(char),45U))_T83=_tag_fat("can't do arithmetic on abstract pointer type",sizeof(char),45U);_T82.f1= _T83;});_T1F= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T1F;void*_T83[1];_T83[0]= & _T82;_T20= ctx;_T21= _T20->sess;_T22= _T21->diag;_T23= e1;_T24= _T23->loc;_T25= _tag_fat(_T83,sizeof(void*),1);Cyc_Warn_error2(_T22,_T24,_T25);}goto _TL9A;_TL99: _TL9A: _T26= 
Cyc_Tcenv_curr_aquals_bounds(te);_T27= t1;_T28= (_Bool)1;_T29= Cyc_Tcutil_is_noalias_pointer(_T26,_T27,_T28);if(!_T29)goto _TL9C;{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
({__typeof__(_tag_fat("can't do arithmetic on unique pointer",sizeof(char),38U))_T83=_tag_fat("can't do arithmetic on unique pointer",sizeof(char),38U);_T82.f1= _T83;});_T2A= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T2A;void*_T83[1];_T83[0]= & _T82;_T2B= ctx;_T2C= _T2B->sess;_T2D= _T2C->diag;_T2E= e1;_T2F= _T2E->loc;_T30= _tag_fat(_T83,sizeof(void*),1);Cyc_Warn_error2(_T2D,_T2F,_T30);}goto _TL9D;_TL9C: _TL9D: _T31= ctx;_T32= _T31->sess;_T33= e2;_T34= 
Cyc_Tcutil_coerce_ptrdiff_type(_T32,_T33);if(_T34)goto _TL9E;else{goto _TLA0;}
_TLA0:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;({__typeof__(_tag_fat("expecting integral type but found ",sizeof(char),35U))_T83=_tag_fat("expecting integral type but found ",sizeof(char),35U);_T82.f1= _T83;});_T35= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T35;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= t2;_T36= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_T36;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T37= ctx;_T38= _T37->sess;_T39= _T38->diag;_T3A= e2;_T3B= _T3A->loc;_T3C= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T39,_T3B,_T3C);}}goto _TL9F;_TL9E: _TL9F: _T3D= 
Cyc_Tcutil_is_cvar_type(b);if(_T3D)goto _TLA1;else{goto _TLA3;}
_TLA3: _T3E= ctx;_T3F= _T3E->sess;_T40= Cyc_Absyn_fat_bound_type;_T41= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T3F,_T40,_T41);
if(eopt!=0)goto _TLA4;_T42= t1;
return _T42;_TLA4: _T43= ctx;_T44= _T43->sess;_T45= (_Bool)0;_T46= zt;_T47= 
# 524
Cyc_Tcutil_force_type2bool(_T44,_T45,_T46);if(!_T47)goto _TLA6;_T48= ctx;_T49= _T48->sess;_T4A= eopt;{
# 527
struct _tuple14 _T82=Cyc_Evexp_eval_const_uint_exp(_T49,_T4A);_Bool _T83;unsigned _T84;_T84= _T82.f0;_T83= _T82.f1;{unsigned i=_T84;_Bool known=_T83;_T4B= known;
if(!_T4B)goto _TLA8;if(i!=1U)goto _TLA8;{struct Cyc_Warn_String_Warn_Warg_struct _T85;_T85.tag= 0;
# 531
({__typeof__(_tag_fat("pointer arithmetic on thin, zero-terminated pointer may be expensive.",sizeof(char),70U))_T86=_tag_fat("pointer arithmetic on thin, zero-terminated pointer may be expensive.",sizeof(char),70U);_T85.f1= _T86;});_T4C= _T85;}{struct Cyc_Warn_String_Warn_Warg_struct _T85=_T4C;void*_T86[1];_T86[0]= & _T85;_T4D= ctx;_T4E= _T4D->sess;_T4F= _T4E->diag;_T50= e1;_T51= _T50->loc;_T52= _tag_fat(_T86,sizeof(void*),1);Cyc_Warn_warning2(_T4F,26U,_T51,_T52);}goto _TLA9;_TLA8: _TLA9:;}}goto _TLA7;_TLA6: _TLA7:;}goto _TLA2;
# 537
_TLA1: _T53= ctx;_T54= _T53->sess;_T55= e1;_T56= _T55->loc;_T57= b;_T58= 
Cyc_Absyn_fatconst();_T59= Cyc_Bounds_equality_constraint(_T57,_T58);_T5A= 
# 537
Cyc_Bounds_add_constraint(_T54,_T56,_T59);if(_T5A)goto _TLAA;else{goto _TLAC;}
# 539
_TLAC:{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;({__typeof__(_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U))_T83=_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U);_T82.f1= _T83;});_T5B= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T5B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T83;_T83.tag= 2;_T83.f1= t1;_T5C= _T83;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T83=_T5C;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T5D= ctx;_T5E= _T5D->sess;_T5F= _T5E->diag;_T60= e1;_T61= _T60->loc;_T62= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T5F,_T61,_T62);}}goto _TLAB;_TLAA: _TLAB: _TLA2: {
# 547
struct Cyc_Absyn_PointerType_Absyn_Type_struct*new_t1;new_t1= _cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T63= new_t1;_T63->tag= 4;_T64= new_t1;
_T64->f1.elt_type= et;_T65= new_t1;_T65->f1.elt_tq= tq;_T66= new_t1;_T66->f1.ptr_atts.eff= r;_T67= new_t1;_T67->f1.ptr_atts.nullable= Cyc_Absyn_true_type;_T68= new_t1;_T68->f1.ptr_atts.bounds= Cyc_Absyn_fat_bound_type;_T69= new_t1;_T69->f1.ptr_atts.zero_term= zt;_T6A= new_t1;_T6A->f1.ptr_atts.ptrloc= 0;_T6B= new_t1;_T6B->f1.ptr_atts.autoreleased= rel;_T6C= new_t1;_T6C->f1.ptr_atts.aqual= aq;_T6D= ctx;_T6E= _T6D->sess;_T6F= e1;_T70= new_t1;_T71= (void*)_T70;
Cyc_Tcutil_unchecked_cast(_T6E,_T6F,_T71,4U);_T72= new_t1;_T73= (void*)_T72;
return _T73;}}_TL97: _T74= ctx;_T75= te;_T76= e1;_T77= e2;_T78= & Cyc_Tcutil_is_numeric__fn;_T79= 
# 552
Cyc_Tcexp_tcArithBinop(_T74,_T75,_T76,_T77,_T78);return _T79;;}}}
# 555
static void*Cyc_Tcexp_relqual(void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;struct Cyc_Absyn_PtrAtts _T5;void*_T6;void*_T7;void*_T8;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TLAD;_T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T9->f1;_T5= _T4.ptr_atts;_T8= _T5.autoreleased;}{void*rel=_T8;_T6= rel;
# 558
return _T6;}_TLAD: _T7= Cyc_Absyn_false_type;
# 560
return _T7;;}
# 568
static void*Cyc_Tcexp_tcMinus(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;_Bool _T4;_Bool _T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;struct Cyc_Tc_TcContext*_TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;const struct _CycFn*_TE;void*_TF;_Bool _T10;void**_T11;uintptr_t _T12;void**_T13;void*_T14;_Bool _T15;void**_T16;uintptr_t _T17;struct Cyc_Tc_TcContext*_T18;struct Cyc_Session_Session*_T19;void*_T1A;_Bool _T1B;void*_T1C;_Bool _T1D;struct Cyc_Tc_TcContext*_T1E;struct Cyc_Session_Session*_T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;void*_T22;void*_T23;void*_T24;_Bool _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Warn_Typ_Warn_Warg_struct _T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;struct Cyc_Absyn_Exp*_T2B;unsigned _T2C;struct _fat_ptr _T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Session_Session*_T2F;struct Cyc_Absyn_Exp*_T30;_Bool _T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Warn_Typ_Warn_Warg_struct _T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;struct Cyc_Warn_Context*_T36;struct Cyc_Absyn_Exp*_T37;unsigned _T38;struct _fat_ptr _T39;void*_T3A;struct Cyc_Tc_TcContext*_T3B;struct Cyc_Session_Session*_T3C;void*_T3D;_Bool _T3E;void*_T3F;void*_T40;_Bool _T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Session_Session*_T43;struct Cyc_Absyn_Exp*_T44;unsigned _T45;void*_T46;void*_T47;void*_T48;void*_T49;_Bool _T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Warn_Typ_Warn_Warg_struct _T4C;struct Cyc_Tc_TcContext*_T4D;struct Cyc_Session_Session*_T4E;struct Cyc_Warn_Context*_T4F;struct Cyc_Absyn_Exp*_T50;unsigned _T51;struct _fat_ptr _T52;struct Cyc_Tc_TcContext*_T53;struct Cyc_Session_Session*_T54;struct Cyc_Absyn_Exp*_T55;void*_T56;struct Cyc_Tc_TcContext*_T57;struct Cyc_Session_Session*_T58;struct Cyc_Absyn_Exp*_T59;void*_T5A;void*_T5B;struct Cyc_Tc_TcContext*_T5C;struct Cyc_Session_Session*_T5D;struct Cyc_Absyn_Exp*_T5E;unsigned _T5F;void*_T60;void*_T61;_Bool _T62;_Bool _T63;struct Cyc_Tc_TcContext*_T64;struct Cyc_Session_Session*_T65;void*_T66;void*_T67;_Bool _T68;enum Cyc_Absyn_Coercion _T69;int _T6A;struct Cyc_Warn_String_Warn_Warg_struct _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Warn_Typ_Warn_Warg_struct _T6D;struct Cyc_Warn_String_Warn_Warg_struct _T6E;struct Cyc_Warn_Typ_Warn_Warg_struct _T6F;struct Cyc_Warn_String_Warn_Warg_struct _T70;struct Cyc_Tc_TcContext*_T71;struct Cyc_Session_Session*_T72;struct Cyc_Absyn_Exp*_T73;unsigned _T74;struct _fat_ptr _T75;struct Cyc_Tc_TcContext*_T76;struct Cyc_Session_Session*_T77;void*_T78;struct Cyc_Absyn_Kind*_T79;struct Cyc_Absyn_Kind*_T7A;struct Cyc_Absyn_Kind*_T7B;_Bool _T7C;struct Cyc_Warn_String_Warn_Warg_struct _T7D;struct Cyc_Tc_TcContext*_T7E;struct Cyc_Session_Session*_T7F;struct Cyc_Warn_Context*_T80;struct Cyc_Absyn_Exp*_T81;unsigned _T82;struct _fat_ptr _T83;struct Cyc_List_List*_T84;void*_T85;_Bool _T86;_Bool _T87;struct Cyc_Warn_String_Warn_Warg_struct _T88;struct Cyc_Tc_TcContext*_T89;struct Cyc_Session_Session*_T8A;struct Cyc_Warn_Context*_T8B;struct Cyc_Absyn_Exp*_T8C;unsigned _T8D;struct _fat_ptr _T8E;struct Cyc_Tc_TcContext*_T8F;struct Cyc_Session_Session*_T90;void*_T91;_Bool _T92;int _T93;struct Cyc_Tc_TcContext*_T94;struct Cyc_Session_Session*_T95;void*_T96;_Bool _T97;int _T98;void*_T99;struct Cyc_Tc_TcContext*_T9A;struct Cyc_Session_Session*_T9B;void*_T9C;_Bool _T9D;struct Cyc_Tc_TcContext*_T9E;struct Cyc_Session_Session*_T9F;struct Cyc_Absyn_Exp*_TA0;void*_TA1;void*_TA2;void*_TA3;struct Cyc_Absyn_Tqual _TA4;void*_TA5;void*_TA6;void*_TA7;struct Cyc_Tc_TcContext*_TA8;struct Cyc_Session_Session*_TA9;struct Cyc_Absyn_Exp*_TAA;void*_TAB;void*_TAC;void*_TAD;struct Cyc_Absyn_Tqual _TAE;void*_TAF;void*_TB0;void*_TB1;void*_TB2;_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= e2;_T3= _T2->topt;{
void*t2=_check_null(_T3);
void*t1_elt=Cyc_Absyn_void_type;
void*t2_elt=Cyc_Absyn_void_type;_T4= 
# 574
Cyc_Tcutil_is_pointer_type(t1);if(_T4)goto _TLAF;else{goto _TLB1;}
_TLB1: _T5= Cyc_Tcutil_is_pointer_type(t2);if(!_T5)goto _TLB2;_T6= 
_check_null(ctx);_T7= _T6->sess;_T8= e2;_T9= Cyc_Absyn_sintptr_type;Cyc_Tcutil_unchecked_cast(_T7,_T8,_T9,4U);goto _TLB3;_TLB2: _TLB3: _TA= ctx;_TB= te;_TC= e1;_TD= e2;_TE= & Cyc_Tcutil_is_numeric__fn;_TF= 
Cyc_Tcexp_tcArithBinop(_TA,_TB,_TC,_TD,_TE);return _TF;_TLAF: _T10= 
# 581
Cyc_Tcutil_is_pointer_type(t2);if(_T10)goto _TLB4;else{goto _TLB6;}
# 584
_TLB6: _T11= topt;_T12= (uintptr_t)_T11;if(_T12)goto _TLBB;else{goto _TLBA;}_TLBB: _T13= topt;_T14= *_T13;_T15= Cyc_Tcutil_is_pointer_type(_T14);if(_T15)goto _TLB9;else{goto _TLBA;}_TLBA: _T16= topt;_T17= (uintptr_t)_T16;if(_T17)goto _TLB7;else{goto _TLB9;}
# 586
_TLB9: _T18= _check_null(ctx);_T19= _T18->sess;_T1A= t1;_T1B= Cyc_Tcutil_is_fat_pointer_type(_T19,_T1A);if(_T1B)goto _TLBC;else{goto _TLBE;}
# 588
_TLBE: _T1C= Cyc_Tcutil_get_pointer_bounds(t1);{void*pb=_check_null(_T1C);_T1D= 
Cyc_Tcutil_is_cvar_type(pb);if(_T1D)goto _TLC2;else{goto _TLC1;}_TLC2: _T1E= ctx;_T1F= _T1E->sess;_T20= e1;_T21= _T20->loc;_T22= pb;_T23= 
# 591
Cyc_Absyn_fatconst();_T24= Cyc_Bounds_equality_constraint(_T22,_T23);_T25= 
# 590
Cyc_Bounds_add_constraint(_T1F,_T21,_T24);
# 589
if(_T25)goto _TLBF;else{goto _TLC1;}
# 592
_TLC1:{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;({__typeof__(_tag_fat("Expected fat pointer type but got ",sizeof(char),35U))_TB4=_tag_fat("Expected fat pointer type but got ",sizeof(char),35U);_TB3.f1= _TB4;});_T26= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T26;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB4;_TB4.tag= 2;_TB4.f1= t1;_T27= _TB4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB4=_T27;void*_TB5[2];_TB5[0]= & _TB3;_TB5[1]= & _TB4;_T28= ctx;_T29= _T28->sess;_T2A= _T29->diag;_T2B= e1;_T2C= _T2B->loc;_T2D= _tag_fat(_TB5,sizeof(void*),2);Cyc_Warn_error2(_T2A,_T2C,_T2D);}}goto _TLC0;_TLBF: _TLC0:;}goto _TLBD;_TLBC: _TLBD: _T2E= ctx;_T2F= _T2E->sess;_T30= e2;_T31= 
# 595
Cyc_Tcutil_coerce_ptrdiff_type(_T2F,_T30);if(_T31)goto _TLC3;else{goto _TLC5;}
_TLC5:{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;({__typeof__(_tag_fat("expecting integral type but found ",sizeof(char),35U))_TB4=_tag_fat("expecting integral type but found ",sizeof(char),35U);_TB3.f1= _TB4;});_T32= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T32;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB4;_TB4.tag= 2;_TB4.f1= t2;_T33= _TB4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB4=_T33;void*_TB5[2];_TB5[0]= & _TB3;_TB5[1]= & _TB4;_T34= ctx;_T35= _T34->sess;_T36= _T35->diag;_T37= e2;_T38= _T37->loc;_T39= _tag_fat(_TB5,sizeof(void*),2);Cyc_Warn_error2(_T36,_T38,_T39);}}goto _TLC4;_TLC3: _TLC4: _T3A= t1;
return _T3A;
# 599
_TLB7: _T3B= _check_null(ctx);_T3C= _T3B->sess;_T3D= t1;_T3E= Cyc_Tcutil_is_fat_pointer_type(_T3C,_T3D);if(_T3E)goto _TLC8;else{goto _TLC9;}_TLC9: _T3F= 
Cyc_Tcutil_get_pointer_bounds(t1);_T40= _check_null(_T3F);_T41= Cyc_Tcutil_is_cvar_type(_T40);
# 599
if(_T41)goto _TLCA;else{goto _TLC6;}_TLCA: _T42= ctx;_T43= _T42->sess;_T44= e1;_T45= _T44->loc;_T46= 
# 603
Cyc_Tcutil_get_pointer_bounds(t1);_T47= _check_null(_T46);_T48= Cyc_Absyn_thinconst();_T49= Cyc_Bounds_equality_constraint(_T47,_T48);_T4A= 
# 601
Cyc_Bounds_add_constraint(_T43,_T45,_T49);
# 599
if(_T4A)goto _TLC6;else{goto _TLC8;}
# 604
_TLC8:{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;({__typeof__(_tag_fat("Expected thin pointer type but got ",sizeof(char),36U))_TB4=_tag_fat("Expected thin pointer type but got ",sizeof(char),36U);_TB3.f1= _TB4;});_T4B= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T4B;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB4;_TB4.tag= 2;_TB4.f1= t1;_T4C= _TB4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB4=_T4C;void*_TB5[2];_TB5[0]= & _TB3;_TB5[1]= & _TB4;_T4D= ctx;_T4E= _T4D->sess;_T4F= _T4E->diag;_T50= e1;_T51= _T50->loc;_T52= _tag_fat(_TB5,sizeof(void*),2);Cyc_Warn_error2(_T4F,_T51,_T52);}}goto _TLC7;_TLC6: _TLC7: _T53= ctx;_T54= _T53->sess;_T55= e1;_T56= Cyc_Absyn_sintptr_type;
# 606
Cyc_Tcutil_unchecked_cast(_T54,_T55,_T56,4U);_T57= ctx;_T58= _T57->sess;_T59= e2;_T5A= Cyc_Absyn_sintptr_type;
Cyc_Tcutil_unchecked_cast(_T58,_T59,_T5A,4U);_T5B= Cyc_Absyn_sintptr_type;
return _T5B;_TLB4: {
# 613
void*t1_elt=Cyc_Tcutil_pointer_elt_type(t1);
void*t2_elt=Cyc_Tcutil_pointer_elt_type(t2);_T5C= 
_check_null(ctx);_T5D= _T5C->sess;_T5E= e1;_T5F= _T5E->loc;_T60= t1_elt;_T61= t2_elt;{enum Cyc_Absyn_Coercion coercion=Cyc_Subtype_coercible_exact(_T5D,_T5F,_T60,_T61);_T62= 
# 618
Cyc_Tcutil_is_arithmetic_type(t1_elt);if(!_T62)goto _TLCB;_T63= Cyc_Tcutil_is_arithmetic_type(t2_elt);if(!_T63)goto _TLCB;_T64= ctx;_T65= _T64->sess;_T66= t1_elt;_T67= t2_elt;_T68= 
Cyc_Unify_unify(_T65,_T66,_T67);
# 618
if(_T68)goto _TLCB;else{goto _TLCD;}
# 620
_TLCD: coercion= 0U;goto _TLCC;_TLCB: _TLCC: _T69= coercion;_T6A= (int)_T69;
if(_T6A!=0)goto _TLCE;{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;
({__typeof__(_tag_fat("pointer arithmetic on values of different ",sizeof(char),43U))_TB4=_tag_fat("pointer arithmetic on values of different ",sizeof(char),43U);_TB3.f1= _TB4;});_T6B= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T6B;{struct Cyc_Warn_String_Warn_Warg_struct _TB4;_TB4.tag= 0;({__typeof__(_tag_fat("types (",sizeof(char),8U))_TB5=_tag_fat("types (",sizeof(char),8U);_TB4.f1= _TB5;});_T6C= _TB4;}{struct Cyc_Warn_String_Warn_Warg_struct _TB4=_T6C;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB5;_TB5.tag= 2;_TB5.f1= t1;_T6D= _TB5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB5=_T6D;{struct Cyc_Warn_String_Warn_Warg_struct _TB6;_TB6.tag= 0;
({__typeof__(_tag_fat(" != ",sizeof(char),5U))_TB7=_tag_fat(" != ",sizeof(char),5U);_TB6.f1= _TB7;});_T6E= _TB6;}{struct Cyc_Warn_String_Warn_Warg_struct _TB6=_T6E;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB7;_TB7.tag= 2;_TB7.f1= t2;_T6F= _TB7;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB7=_T6F;{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_TB9=_tag_fat(")",sizeof(char),2U);_TB8.f1= _TB9;});_T70= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T70;void*_TB9[6];_TB9[0]= & _TB3;_TB9[1]= & _TB4;_TB9[2]= & _TB5;_TB9[3]= & _TB6;_TB9[4]= & _TB7;_TB9[5]= & _TB8;_T71= ctx;_T72= _T71->sess;_T73= e1;_T74= _T73->loc;_T75= _tag_fat(_TB9,sizeof(void*),6);Cyc_Tcexp_err_and_explain(_T72,_T74,_T75);}}}}}}goto _TLCF;_TLCE: _TLCF: _T76= ctx;_T77= _T76->sess;_T78= t1_elt;_T79= 
# 626
Cyc_Tcutil_type_kind(_T77,_T78);_T7A= & Cyc_Kinds_mk;_T7B= (struct Cyc_Absyn_Kind*)_T7A;_T7C= Cyc_Kinds_kind_leq(_T79,_T7B);if(_T7C)goto _TLD0;else{goto _TLD2;}
_TLD2:{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;({__typeof__(_tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U))_TB4=_tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U);_TB3.f1= _TB4;});_T7D= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T7D;void*_TB4[1];_TB4[0]= & _TB3;_T7E= ctx;_T7F= _T7E->sess;_T80= _T7F->diag;_T81= e1;_T82= _T81->loc;_T83= _tag_fat(_TB4,sizeof(void*),1);Cyc_Warn_error2(_T80,_T82,_T83);}goto _TLD1;_TLD0: _TLD1: _T84= 
Cyc_Tcenv_curr_aquals_bounds(te);_T85= t1;_T86= (_Bool)1;_T87= Cyc_Tcutil_is_noalias_pointer(_T84,_T85,_T86);if(!_T87)goto _TLD3;{struct Cyc_Warn_String_Warn_Warg_struct _TB3;_TB3.tag= 0;
({__typeof__(_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U))_TB4=_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U);_TB3.f1= _TB4;});_T88= _TB3;}{struct Cyc_Warn_String_Warn_Warg_struct _TB3=_T88;void*_TB4[1];_TB4[0]= & _TB3;_T89= ctx;_T8A= _T89->sess;_T8B= _T8A->diag;_T8C= e1;_T8D= _T8C->loc;_T8E= _tag_fat(_TB4,sizeof(void*),1);Cyc_Warn_error2(_T8B,_T8D,_T8E);}goto _TLD4;_TLD3: _TLD4: _T8F= ctx;_T90= _T8F->sess;_T91= t1;_T92= 
# 632
Cyc_Tcutil_is_fat_pointer_type(_T90,_T91);_T93= (int)_T92;_T94= ctx;_T95= _T94->sess;_T96= t2;_T97= Cyc_Tcutil_is_fat_pointer_type(_T95,_T96);_T98= (int)_T97;if(_T93 ^ _T98)goto _TLD5;else{goto _TLD7;}
_TLD7: _T99= Cyc_Absyn_ptrdiff_type;return _T99;_TLD5: _T9A= ctx;_T9B= _T9A->sess;_T9C= t1;_T9D= 
# 635
Cyc_Tcutil_is_fat_pointer_type(_T9B,_T9C);if(!_T9D)goto _TLD8;_T9E= ctx;_T9F= _T9E->sess;_TA0= e1;_TA1= 
# 637
Cyc_Tcutil_pointer_elt_type(t1);_TA2= Cyc_Tcutil_pointer_region(t1);_TA3= Cyc_Tcutil_pointer_aqual(t1);_TA4= 
Cyc_Absyn_empty_tqual(0U);_TA5= Cyc_Absyn_false_type;_TA6= Cyc_Tcexp_relqual(t1);_TA7= 
# 637
Cyc_Absyn_star_type(_TA1,_TA2,_TA3,_TA4,_TA5,_TA6);
# 636
Cyc_Tcutil_unchecked_cast(_T9F,_TA0,_TA7,4U);goto _TLD9;
# 641
_TLD8: _TA8= ctx;_TA9= _TA8->sess;_TAA= e2;_TAB= 
Cyc_Tcutil_pointer_elt_type(t2);_TAC= Cyc_Tcutil_pointer_region(t2);_TAD= Cyc_Tcutil_pointer_aqual(t2);_TAE= 
Cyc_Absyn_empty_tqual(0U);_TAF= Cyc_Absyn_false_type;_TB0= Cyc_Tcexp_relqual(t2);_TB1= 
# 642
Cyc_Absyn_star_type(_TAB,_TAC,_TAD,_TAE,_TAF,_TB0);
# 641
Cyc_Tcutil_unchecked_cast(_TA9,_TAA,_TB1,4U);_TLD9: _TB2= Cyc_Absyn_ptrdiff_type;
# 647
return _TB2;}}}}}
# 650
static void*Cyc_Tcexp_tcCmpBinop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Exp*_T8;_Bool _T9;struct Cyc_Tc_TcContext*_TA;struct Cyc_Session_Session*_TB;struct Cyc_Absyn_Exp*_TC;_Bool _TD;void*_TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Session_Session*_T10;void*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Absyn_Kind*_T13;struct Cyc_Absyn_Kind*_T14;_Bool _T15;struct Cyc_Tc_TcContext*_T16;struct Cyc_Session_Session*_T17;void*_T18;struct Cyc_Absyn_Kind*_T19;struct Cyc_Absyn_Kind*_T1A;struct Cyc_Absyn_Kind*_T1B;_Bool _T1C;struct Cyc_Tc_TcContext*_T1D;struct Cyc_Session_Session*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;_Bool _T21;struct Cyc_Tc_TcContext*_T22;struct Cyc_Session_Session*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;_Bool _T26;void*_T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Session_Session*_T29;unsigned _T2A;void*_T2B;void*_T2C;enum Cyc_Absyn_Coercion _T2D;int _T2E;struct Cyc_Tc_TcContext*_T2F;struct Cyc_Session_Session*_T30;unsigned _T31;void*_T32;void*_T33;enum Cyc_Absyn_Coercion _T34;int _T35;struct Cyc_Tc_TcContext*_T36;struct Cyc_Session_Session*_T37;struct Cyc_Absyn_Exp*_T38;void*_T39;enum Cyc_Absyn_Coercion _T3A;void*_T3B;struct Cyc_Tc_TcContext*_T3C;struct Cyc_Session_Session*_T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;enum Cyc_Absyn_Coercion _T40;void*_T41;struct _tuple0 _T42;void*_T43;int*_T44;unsigned _T45;void*_T46;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47;void*_T48;int*_T49;int _T4A;void*_T4B;int*_T4C;int _T4D;void*_T4E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F;void*_T50;int*_T51;int _T52;void*_T53;void*_T54;int*_T55;int _T56;void*_T57;struct Cyc_Absyn_PtrInfo _T58;void*_T59;struct Cyc_Absyn_PtrInfo _T5A;struct Cyc_Tc_TcContext*_T5B;struct Cyc_Session_Session*_T5C;unsigned _T5D;void*_T5E;void*_T5F;enum Cyc_Absyn_Coercion _T60;int _T61;struct Cyc_Tc_TcContext*_T62;struct Cyc_Session_Session*_T63;unsigned _T64;void*_T65;void*_T66;enum Cyc_Absyn_Coercion _T67;int _T68;void*_T69;struct Cyc_Tc_TcContext*_T6A;struct Cyc_Session_Session*_T6B;unsigned _T6C;void*_T6D;void*_T6E;enum Cyc_Absyn_Coercion _T6F;int _T70;struct Cyc_Tc_TcContext*_T71;struct Cyc_Session_Session*_T72;struct Cyc_Absyn_Exp*_T73;void*_T74;enum Cyc_Absyn_Coercion _T75;void*_T76;struct Cyc_Tc_TcContext*_T77;struct Cyc_Session_Session*_T78;unsigned _T79;void*_T7A;void*_T7B;enum Cyc_Absyn_Coercion _T7C;int _T7D;struct Cyc_Tc_TcContext*_T7E;struct Cyc_Session_Session*_T7F;struct Cyc_Absyn_Exp*_T80;void*_T81;enum Cyc_Absyn_Coercion _T82;void*_T83;struct Cyc_Warn_String_Warn_Warg_struct _T84;struct Cyc_Warn_Typ_Warn_Warg_struct _T85;struct Cyc_Warn_String_Warn_Warg_struct _T86;struct Cyc_Warn_Typ_Warn_Warg_struct _T87;struct Cyc_Tc_TcContext*_T88;struct Cyc_Session_Session*_T89;unsigned _T8A;struct _fat_ptr _T8B;struct Cyc_Tc_TcContext*_T8C;struct Cyc_Session_Session*_T8D;struct Cyc_Core_Opt*_T8E;void*_T8F;_T0= e1;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= e2;_T4= _T3->topt;_T5= 
_check_null(_T4);{void*t2=Cyc_Absyn_compress(_T5);_T6= 
_check_null(ctx);_T7= _T6->sess;_T8= e1;_T9= Cyc_Tcutil_is_numeric(_T7,_T8);if(!_T9)goto _TLDA;_TA= ctx;_TB= _TA->sess;_TC= e2;_TD= Cyc_Tcutil_is_numeric(_TB,_TC);if(!_TD)goto _TLDA;
Cyc_Tcexp_arith_convert(te,e1,e2);_TE= Cyc_Absyn_sint_type;
return _TE;_TLDA: _TF= ctx;_T10= _TF->sess;_T11= t1;_T12= 
# 657
Cyc_Tcutil_type_kind(_T10,_T11);_T13= & Cyc_Kinds_bk;_T14= (struct Cyc_Absyn_Kind*)_T13;_T15= Cyc_Kinds_kind_leq(_T12,_T14);if(!_T15)goto _TLDC;_T16= ctx;_T17= _T16->sess;_T18= t2;_T19= 
Cyc_Tcutil_type_kind(_T17,_T18);_T1A= & Cyc_Kinds_bk;_T1B= (struct Cyc_Absyn_Kind*)_T1A;_T1C= Cyc_Kinds_kind_leq(_T19,_T1B);
# 657
if(!_T1C)goto _TLDC;_T1D= ctx;_T1E= _T1D->sess;_T1F= t2;_T20= e1;_T21= 
# 659
Cyc_Tcutil_zero_to_null(_T1E,_T1F,_T20);if(_T21)goto _TLE0;else{goto _TLE1;}_TLE1: _T22= ctx;_T23= _T22->sess;_T24= t1;_T25= e2;_T26= Cyc_Tcutil_zero_to_null(_T23,_T24,_T25);if(_T26)goto _TLE0;else{goto _TLDE;}
_TLE0: _T27= Cyc_Absyn_sint_type;return _T27;_TLDE: _T28= ctx;_T29= _T28->sess;_T2A= loc;_T2B= t1;_T2C= t2;{
# 664
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T29,_T2A,_T2B,_T2C);_T2D= c;_T2E= (int)_T2D;
if(_T2E!=0)goto _TLE2;_T2F= ctx;_T30= _T2F->sess;_T31= loc;_T32= t2;_T33= t1;
c= Cyc_Subtype_coercible(_T30,_T31,_T32,_T33);_T34= c;_T35= (int)_T34;
if(_T35==0)goto _TLE4;_T36= ctx;_T37= _T36->sess;_T38= e2;_T39= t1;_T3A= c;
Cyc_Tcutil_unchecked_cast(_T37,_T38,_T39,_T3A);_T3B= Cyc_Absyn_sint_type;
return _T3B;_TLE4: goto _TLE3;
# 672
_TLE2: _T3C= ctx;_T3D= _T3C->sess;_T3E= e1;_T3F= t2;_T40= c;Cyc_Tcutil_unchecked_cast(_T3D,_T3E,_T3F,_T40);_T41= Cyc_Absyn_sint_type;
return _T41;_TLE3:;}goto _TLDD;_TLDC: _TLDD:{struct _tuple0 _T90;
# 678
({__typeof__(Cyc_Absyn_compress(t1))_T91=Cyc_Absyn_compress(t1);_T90.f0= _T91;});({__typeof__(Cyc_Absyn_compress(t2))_T91=Cyc_Absyn_compress(t2);_T90.f1= _T91;});_T42= _T90;}{struct _tuple0 _T90=_T42;void*_T91;void*_T92;_T43= _T90.f0;_T44= (int*)_T43;_T45= *_T44;switch(_T45){case 0: _T46= _T90.f0;_T47= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T48= _T47->f1;_T49= (int*)_T48;_T4A= *_T49;if(_T4A!=4)goto _TLE7;_T4B= _T90.f1;_T4C= (int*)_T4B;_T4D= *_T4C;if(_T4D!=0)goto _TLE9;_T4E= _T90.f1;_T4F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4E;_T50= _T4F->f1;_T51= (int*)_T50;_T52= *_T51;if(_T52!=4)goto _TLEB;_T53= Cyc_Absyn_sint_type;
# 680
return _T53;_TLEB: goto _LL5;_TLE9: goto _LL5;_TLE7: goto _LL5;case 4: _T54= _T90.f1;_T55= (int*)_T54;_T56= *_T55;if(_T56!=4)goto _TLED;_T57= _T90.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T93=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T57;_T58= _T93->f1;_T92= _T58.elt_type;}_T59= _T90.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T93=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T59;_T5A= _T93->f1;_T91= _T5A.elt_type;}{void*t1a=_T92;void*t2a=_T91;_T5B= ctx;_T5C= _T5B->sess;_T5D= loc;_T5E= t1a;_T5F= t2a;_T60= 
# 682
Cyc_Subtype_coercible_exact(_T5C,_T5D,_T5E,_T5F);_T61= (int)_T60;if(_T61!=0)goto _TLF1;else{goto _TLF2;}_TLF2: _T62= ctx;_T63= _T62->sess;_T64= loc;_T65= t2a;_T66= t1a;_T67= 
Cyc_Subtype_coercible_exact(_T63,_T64,_T65,_T66);_T68= (int)_T67;
# 682
if(_T68!=0)goto _TLF1;else{goto _TLEF;}
# 685
_TLF1: _T69= Cyc_Absyn_sint_type;return _T69;_TLEF: goto _LL6;}_TLED: goto _LL5;default: _LL5: _LL6: _T6A= ctx;_T6B= _T6A->sess;_T6C= loc;_T6D= t1;_T6E= t2;{
# 689
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T6B,_T6C,_T6D,_T6E);_T6F= c;_T70= (int)_T6F;
if(_T70==0)goto _TLF3;_T71= ctx;_T72= _T71->sess;_T73= e1;_T74= t2;_T75= c;
Cyc_Tcutil_unchecked_cast(_T72,_T73,_T74,_T75);_T76= Cyc_Absyn_sint_type;
return _T76;
# 694
_TLF3: _T77= ctx;_T78= _T77->sess;_T79= loc;_T7A= t2;_T7B= t1;c= Cyc_Subtype_coercible(_T78,_T79,_T7A,_T7B);_T7C= c;_T7D= (int)_T7C;
if(_T7D==0)goto _TLF5;_T7E= ctx;_T7F= _T7E->sess;_T80= e2;_T81= t1;_T82= c;
Cyc_Tcutil_unchecked_cast(_T7F,_T80,_T81,_T82);_T83= Cyc_Absyn_sint_type;
return _T83;_TLF5: goto _LL0;}}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T90;_T90.tag= 0;
# 703
({__typeof__(_tag_fat("comparison not allowed between ",sizeof(char),32U))_T91=_tag_fat("comparison not allowed between ",sizeof(char),32U);_T90.f1= _T91;});_T84= _T90;}{struct Cyc_Warn_String_Warn_Warg_struct _T90=_T84;{struct Cyc_Warn_Typ_Warn_Warg_struct _T91;_T91.tag= 2;_T91.f1= t1;_T85= _T91;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T91=_T85;{struct Cyc_Warn_String_Warn_Warg_struct _T92;_T92.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T93=_tag_fat(" and ",sizeof(char),6U);_T92.f1= _T93;});_T86= _T92;}{struct Cyc_Warn_String_Warn_Warg_struct _T92=_T86;{struct Cyc_Warn_Typ_Warn_Warg_struct _T93;_T93.tag= 2;_T93.f1= t2;_T87= _T93;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T93=_T87;void*_T94[4];_T94[0]= & _T90;_T94[1]= & _T91;_T94[2]= & _T92;_T94[3]= & _T93;_T88= ctx;_T89= _T88->sess;_T8A= loc;_T8B= _tag_fat(_T94,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T89,_T8A,_T8B);}}}}_T8C= ctx;_T8D= _T8C->sess;_T8E= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T8F= Cyc_Absyn_wildtyp(_T8D,_T8E);return _T8F;}}}extern _Bool Cyc_Tcutil_is_integral(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_is_integral__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_is_integral((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Exp*)a1));}const struct _CycFn Cyc_Tcutil_is_integral__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_is_integral__entry,(void(*)(void))Cyc_Tcutil_is_integral};
# 709
static void*Cyc_Tcexp_tcBinPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,enum Cyc_Absyn_Primop*p,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){enum Cyc_Absyn_Primop*_T0;int _T1;void*_T2;void*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;const struct _CycFn*_T8;void*_T9;struct Cyc_Tc_TcContext*_TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;const struct _CycFn*_TE;int*_TF;int _T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;void*_T16;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T17;enum Cyc_Absyn_Sign _T18;enum Cyc_Absyn_Primop*_T19;void*_T1A;void*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;const struct _CycFn*_T20;int*_T21;int _T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27;void*_T28;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T29;enum Cyc_Absyn_Sign _T2A;enum Cyc_Absyn_Primop*_T2B;void*_T2C;void*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;const struct _CycFn*_T32;void*_T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;struct Cyc_Absyn_Exp*_T36;_Bool _T37;void*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Tcenv_Tenv*_T3D;struct Cyc_Absyn_Exp*_T3E;unsigned _T3F;struct _fat_ptr _T40;struct Cyc_Tc_TcContext*_T41;struct Cyc_Session_Session*_T42;struct Cyc_Absyn_Exp*_T43;_Bool _T44;void*_T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_Warn_String_Warn_Warg_struct _T49;struct Cyc_Tcenv_Tenv*_T4A;struct Cyc_Absyn_Exp*_T4B;unsigned _T4C;struct _fat_ptr _T4D;struct Cyc_Absyn_Exp*_T4E;void*_T4F;void*_T50;void*_T51;struct _tuple0 _T52;struct Cyc_Absyn_Exp*_T53;void*_T54;void*_T55;struct Cyc_Absyn_Exp*_T56;void*_T57;void*_T58;void*_T59;int*_T5A;int _T5B;void*_T5C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D;void*_T5E;int*_T5F;int _T60;void*_T61;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T62;void*_T63;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T64;enum Cyc_Absyn_Sign _T65;void*_T66;int*_T67;unsigned _T68;void*_T69;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6A;void*_T6B;int*_T6C;int _T6D;void*_T6E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6F;void*_T70;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T71;enum Cyc_Absyn_Sign _T72;void*_T73;int*_T74;unsigned _T75;void*_T76;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T77;void*_T78;int*_T79;int _T7A;void*_T7B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7C;void*_T7D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7E;enum Cyc_Absyn_Sign _T7F;void*_T80;int*_T81;int _T82;void*_T83;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T84;void*_T85;int*_T86;int _T87;void*_T88;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T89;void*_T8A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8B;enum Cyc_Absyn_Sign _T8C;void*_T8D;int*_T8E;int _T8F;void*_T90;int*_T91;int _T92;void*_T93;int*_T94;int _T95;void*_T96;int*_T97;int _T98;enum Cyc_Absyn_Primop*_T99;enum Cyc_Absyn_Primop _T9A;int _T9B;enum Cyc_Absyn_Primop*_T9C;enum Cyc_Absyn_Primop*_T9D;enum Cyc_Absyn_Primop _T9E;int _T9F;enum Cyc_Absyn_Primop*_TA0;enum Cyc_Absyn_Primop*_TA1;enum Cyc_Absyn_Primop _TA2;int _TA3;enum Cyc_Absyn_Primop*_TA4;enum Cyc_Absyn_Primop*_TA5;enum Cyc_Absyn_Primop _TA6;int _TA7;enum Cyc_Absyn_Primop*_TA8;void*_TA9;struct Cyc_Warn_String_Warn_Warg_struct _TAA;struct _fat_ptr _TAB;_T0= p;{
enum Cyc_Absyn_Primop _TAC=*_T0;_T1= (int)_TAC;switch(_T1){case Cyc_Absyn_Plus: _T2= 
# 712
Cyc_Tcexp_tcPlus(ctx,te,e1,e2);return _T2;case Cyc_Absyn_Minus: _T3= 
# 714
Cyc_Tcexp_tcMinus(ctx,te,topt,e1,e2);return _T3;case Cyc_Absyn_Times: _T4= ctx;_T5= te;_T6= e1;_T7= e2;_T8= & Cyc_Tcutil_is_numeric__fn;_T9= 
# 717
Cyc_Tcexp_tcArithBinop(_T4,_T5,_T6,_T7,_T8);return _T9;case Cyc_Absyn_UDiv: goto _LLA;case Cyc_Absyn_Div: _LLA: _TA= ctx;_TB= te;_TC= e1;_TD= e2;_TE= & Cyc_Tcutil_is_numeric__fn;{
# 721
void*res=Cyc_Tcexp_tcArithBinop(_TA,_TB,_TC,_TD,_TE);
void*_TAD=Cyc_Absyn_compress(res);_TF= (int*)_TAD;_T10= *_TF;if(_T10!=0)goto _TLF8;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAD;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TLFA;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAD;_T16= _T15->f1;_T17= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f1;if(_T18!=Cyc_Absyn_Unsigned)goto _TLFC;_T19= p;
# 724
*_T19= 20U;_T1A= res;
return _T1A;_TLFC: goto _LL32;_TLFA: goto _LL32;_TLF8: _LL32: _T1B= res;
# 727
return _T1B;;}case Cyc_Absyn_UMod: goto _LLE;case Cyc_Absyn_Mod: _LLE: _T1C= ctx;_T1D= te;_T1E= e1;_T1F= e2;_T20= & Cyc_Tcutil_is_integral__fn;{
# 733
void*res=Cyc_Tcexp_tcArithBinop(_T1C,_T1D,_T1E,_T1F,_T20);
void*_TAD=Cyc_Absyn_compress(res);_T21= (int*)_TAD;_T22= *_T21;if(_T22!=0)goto _TLFE;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAD;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=1)goto _TL100;_T27= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAD;_T28= _T27->f1;_T29= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T28;_T2A= _T29->f1;if(_T2A!=Cyc_Absyn_Unsigned)goto _TL102;_T2B= p;
# 736
*_T2B= 21U;_T2C= res;
return _T2C;_TL102: goto _LL37;_TL100: goto _LL37;_TLFE: _LL37: _T2D= res;
# 739
return _T2D;;}case Cyc_Absyn_Bitand: goto _LL12;case Cyc_Absyn_Bitor: _LL12: goto _LL14;case Cyc_Absyn_Bitxor: _LL14: _T2E= ctx;_T2F= te;_T30= e1;_T31= e2;_T32= & Cyc_Tcutil_is_integral__fn;_T33= 
# 745
Cyc_Tcexp_tcArithBinop(_T2E,_T2F,_T30,_T31,_T32);return _T33;case Cyc_Absyn_Bitlshift: goto _LL18;case Cyc_Absyn_Bitlrshift: _LL18: _T34= 
# 748
_check_null(ctx);_T35= _T34->sess;_T36= e1;_T37= Cyc_Tcutil_is_integral(_T35,_T36);if(_T37)goto _TL104;else{goto _TL106;}
_TL106:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_TAE=_tag_fat("type ",sizeof(char),6U);_TAD.f1= _TAE;});_T39= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_T39;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TAE;_TAE.tag= 3;_T3B= e1;_TAE.f1= _T3B->topt;_T3A= _TAE;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TAE=_T3A;{struct Cyc_Warn_String_Warn_Warg_struct _TAF;_TAF.tag= 0;({__typeof__(_tag_fat(" cannot be used with << or >>",sizeof(char),30U))_TB0=_tag_fat(" cannot be used with << or >>",sizeof(char),30U);_TAF.f1= _TB0;});_T3C= _TAF;}{struct Cyc_Warn_String_Warn_Warg_struct _TAF=_T3C;void*_TB0[3];_TB0[0]= & _TAD;_TB0[1]= & _TAE;_TB0[2]= & _TAF;_T3D= te;_T3E= e1;_T3F= _T3E->loc;_T40= _tag_fat(_TB0,sizeof(void*),3);_T38= Cyc_Tcexp_expr_err(_T3D,_T3F,0,_T40);}}}return _T38;_TL104: _T41= ctx;_T42= _T41->sess;_T43= e2;_T44= 
Cyc_Tcutil_is_integral(_T42,_T43);if(_T44)goto _TL107;else{goto _TL109;}
_TL109:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_TAE=_tag_fat("type ",sizeof(char),6U);_TAD.f1= _TAE;});_T46= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_T46;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TAE;_TAE.tag= 3;_T48= e2;_TAE.f1= _T48->topt;_T47= _TAE;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _TAE=_T47;{struct Cyc_Warn_String_Warn_Warg_struct _TAF;_TAF.tag= 0;({__typeof__(_tag_fat(" cannot be used with << or >>",sizeof(char),30U))_TB0=_tag_fat(" cannot be used with << or >>",sizeof(char),30U);_TAF.f1= _TB0;});_T49= _TAF;}{struct Cyc_Warn_String_Warn_Warg_struct _TAF=_T49;void*_TB0[3];_TB0[0]= & _TAD;_TB0[1]= & _TAE;_TB0[2]= & _TAF;_T4A= te;_T4B= e2;_T4C= _T4B->loc;_T4D= _tag_fat(_TB0,sizeof(void*),3);_T45= Cyc_Tcexp_expr_err(_T4A,_T4C,0,_T4D);}}}return _T45;_TL107: _T4E= e1;_T4F= _T4E->topt;_T50= 
_check_null(_T4F);return _T50;case Cyc_Absyn_Eq: goto _LL1C;case Cyc_Absyn_Neq: _LL1C: _T51= 
# 758
Cyc_Tcexp_tcCmpBinop(ctx,te,loc,e1,e2);return _T51;case Cyc_Absyn_Gt: goto _LL20;case Cyc_Absyn_Lt: _LL20: goto _LL22;case Cyc_Absyn_Gte: _LL22: goto _LL24;case Cyc_Absyn_Lte: _LL24: goto _LL26;case Cyc_Absyn_UGt: _LL26: goto _LL28;case Cyc_Absyn_ULt: _LL28: goto _LL2A;case Cyc_Absyn_UGte: _LL2A: goto _LL2C;case Cyc_Absyn_ULte: _LL2C: {
# 769
void*res=Cyc_Tcexp_tcCmpBinop(ctx,te,loc,e1,e2);{struct _tuple0 _TAD;_T53= e1;_T54= _T53->topt;_T55= 
_check_null(_T54);({__typeof__(Cyc_Absyn_compress(_T55))_TAE=Cyc_Absyn_compress(_T55);_TAD.f0= _TAE;});_T56= e2;_T57= _T56->topt;_T58= _check_null(_T57);({__typeof__(Cyc_Absyn_compress(_T58))_TAE=Cyc_Absyn_compress(_T58);_TAD.f1= _TAE;});_T52= _TAD;}{struct _tuple0 _TAD=_T52;_T59= _TAD.f0;_T5A= (int*)_T59;_T5B= *_T5A;if(_T5B!=0)goto _TL10A;_T5C= _TAD.f0;_T5D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T5E= _T5D->f1;_T5F= (int*)_T5E;_T60= *_T5F;if(_T60!=1)goto _TL10C;_T61= _TAD.f0;_T62= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T61;_T63= _T62->f1;_T64= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T63;_T65= _T64->f1;if(_T65!=Cyc_Absyn_Unsigned)goto _TL10E;goto _LL3D;_TL10E: _T66= _TAD.f1;_T67= (int*)_T66;_T68= *_T67;switch(_T68){case 0: _T69= _TAD.f1;_T6A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T69;_T6B= _T6A->f1;_T6C= (int*)_T6B;_T6D= *_T6C;if(_T6D!=1)goto _TL111;_T6E= _TAD.f1;_T6F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T70= _T6F->f1;_T71= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T70;_T72= _T71->f1;if(_T72!=Cyc_Absyn_Unsigned)goto _TL113;goto _LL3C;_TL113: goto _LL42;_TL111: goto _LL42;case 4: goto _LL40;default: goto _LL42;}goto _TL10D;_TL10C: _T73= _TAD.f1;_T74= (int*)_T73;_T75= *_T74;switch(_T75){case 0: _T76= _TAD.f1;_T77= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76;_T78= _T77->f1;_T79= (int*)_T78;_T7A= *_T79;if(_T7A!=1)goto _TL116;_T7B= _TAD.f1;_T7C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7B;_T7D= _T7C->f1;_T7E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7D;_T7F= _T7E->f1;if(_T7F!=Cyc_Absyn_Unsigned)goto _TL118;goto _LL3C;_TL118: goto _LL42;_TL116: goto _LL42;case 4: goto _LL40;default: goto _LL42;}_TL10D: goto _TL10B;_TL10A: _T80= _TAD.f1;_T81= (int*)_T80;_T82= *_T81;if(_T82!=0)goto _TL11A;_T83= _TAD.f1;_T84= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T85= _T84->f1;_T86= (int*)_T85;_T87= *_T86;if(_T87!=1)goto _TL11C;_T88= _TAD.f1;_T89= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T88;_T8A= _T89->f1;_T8B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8A;_T8C= _T8B->f1;if(_T8C!=Cyc_Absyn_Unsigned)goto _TL11E;_LL3C: _LL3D: goto _LL3F;_TL11E: _T8D= _TAD.f0;_T8E= (int*)_T8D;_T8F= *_T8E;if(_T8F!=4)goto _TL120;goto _LL3E;_TL120: goto _LL42;_TL11C: _T90= _TAD.f0;_T91= (int*)_T90;_T92= *_T91;if(_T92!=4)goto _TL122;goto _LL3E;_TL122: goto _LL42;_TL11A: _T93= _TAD.f0;_T94= (int*)_T93;_T95= *_T94;if(_T95!=4)goto _TL124;_LL3E: _LL3F: goto _LL41;_TL124: _T96= _TAD.f1;_T97= (int*)_T96;_T98= *_T97;if(_T98!=4)goto _TL126;_LL40: _LL41: _T99= p;_T9A= *_T99;_T9B= (int)_T9A;
# 775
if(_T9B!=7)goto _TL128;_T9C= p;
*_T9C= 22U;goto _TL129;_TL128: _TL129: _T9D= p;_T9E= *_T9D;_T9F= (int)_T9E;
if(_T9F!=8)goto _TL12A;_TA0= p;
*_TA0= 23U;goto _TL12B;_TL12A: _TL12B: _TA1= p;_TA2= *_TA1;_TA3= (int)_TA2;
if(_TA3!=9)goto _TL12C;_TA4= p;
*_TA4= 24U;goto _TL12D;_TL12C: _TL12D: _TA5= p;_TA6= *_TA5;_TA7= (int)_TA6;
if(_TA7!=10)goto _TL12E;_TA8= p;
*_TA8= 25U;goto _TL12F;_TL12E: _TL12F: goto _LL39;_TL126: _LL42: goto _LL39;_TL10B: _LL39:;}_TA9= res;
# 787
return _TA9;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;
# 789
({__typeof__(_tag_fat("bad binary primop",sizeof(char),18U))_TAE=_tag_fat("bad binary primop",sizeof(char),18U);_TAD.f1= _TAE;});_TAA= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_TAA;void*_TAE[1];_TAE[0]= & _TAD;_TAB= _tag_fat(_TAE,sizeof(void*),1);Cyc_Warn_impos2(_TAB);}};}}
# 793
static void*Cyc_Tcexp_tcPrimop(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,enum Cyc_Absyn_Primop*p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop*_T0;enum Cyc_Absyn_Primop _T1;int _T2;int _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Exp*_T8;_Bool _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Typ_Warn_Warg_struct _TB;struct Cyc_Tc_TcContext*_TC;struct Cyc_Session_Session*_TD;struct Cyc_Warn_Context*_TE;struct Cyc_Absyn_Exp*_TF;unsigned _T10;struct _fat_ptr _T11;void*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;int _T19;void*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Tcenv_Tenv*_T1C;unsigned _T1D;void**_T1E;struct _fat_ptr _T1F;struct Cyc_Tc_TcContext*_T20;struct Cyc_Tcenv_Tenv*_T21;unsigned _T22;void**_T23;enum Cyc_Absyn_Primop*_T24;enum Cyc_Absyn_Primop _T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;struct Cyc_Tc_TcContext*_T2A;struct Cyc_Tcenv_Tenv*_T2B;unsigned _T2C;void**_T2D;enum Cyc_Absyn_Primop*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Absyn_Exp*_T36;void*_T37;void*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Tcenv_Tenv*_T3A;unsigned _T3B;void**_T3C;struct _fat_ptr _T3D;_T0= p;_T1= *_T0;_T2= (int)_T1;
# 800
if(_T2!=2)goto _TL130;_T3= Cyc_List_length(es);if(_T3!=1)goto _TL130;_T4= 
_check_null(es);_T5= _T4->hd;{struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T5;
void*t=Cyc_Tcexp_tcExp(ctx,te,topt,e);_T6= 
_check_null(ctx);_T7= _T6->sess;_T8= e;_T9= Cyc_Tcutil_is_numeric(_T7,_T8);if(_T9)goto _TL132;else{goto _TL134;}
_TL134:{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;({__typeof__(_tag_fat("expecting numeric type but found ",sizeof(char),34U))_T3F=_tag_fat("expecting numeric type but found ",sizeof(char),34U);_T3E.f1= _T3F;});_TA= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_TA;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3F;_T3F.tag= 2;_T3F.f1= t;_TB= _T3F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3F=_TB;void*_T40[2];_T40[0]= & _T3E;_T40[1]= & _T3F;_TC= ctx;_TD= _TC->sess;_TE= _TD->diag;_TF= e;_T10= _TF->loc;_T11= _tag_fat(_T40,sizeof(void*),2);Cyc_Warn_error2(_TE,_T10,_T11);}}goto _TL133;_TL132: _TL133: _T12= t;
return _T12;}_TL130:{
# 807
struct Cyc_List_List*es2=es;_TL138: if(es2!=0)goto _TL136;else{goto _TL137;}
_TL136: _T13= ctx;_T14= te;_T15= es2;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Exp*)_T16;Cyc_Tcexp_tcExp(_T13,_T14,0,_T17);_T18= es2;
# 807
es2= _T18->tl;goto _TL138;_TL137:;}{
# 809
int _T3E=Cyc_List_length(es);_T19= (int)_T3E;switch(_T19){case 0:{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
# 811
({__typeof__(_tag_fat("primitive operator has 0 arguments",sizeof(char),35U))_T40=_tag_fat("primitive operator has 0 arguments",sizeof(char),35U);_T3F.f1= _T40;});_T1B= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T1B;void*_T40[1];_T40[0]= & _T3F;_T1C= te;_T1D= loc;_T1E= topt;_T1F= _tag_fat(_T40,sizeof(void*),1);_T1A= Cyc_Tcexp_expr_err(_T1C,_T1D,_T1E,_T1F);}return _T1A;case 1: _T20= ctx;_T21= te;_T22= loc;_T23= topt;_T24= p;_T25= *_T24;_T26= 
# 813
_check_null(es);_T27= _T26->hd;_T28= (struct Cyc_Absyn_Exp*)_T27;_T29= Cyc_Tcexp_tcUnPrimop(_T20,_T21,_T22,_T23,_T25,_T28);return _T29;case 2: _T2A= ctx;_T2B= te;_T2C= loc;_T2D= topt;_T2E= p;_T2F= 
# 815
_check_null(es);_T30= _T2F->hd;_T31= (struct Cyc_Absyn_Exp*)_T30;_T32= es;_T33= _T32->tl;_T34= _check_null(_T33);_T35= _T34->hd;_T36= (struct Cyc_Absyn_Exp*)_T35;_T37= Cyc_Tcexp_tcBinPrimop(_T2A,_T2B,_T2C,_T2D,_T2E,_T31,_T36);return _T37;default:{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
# 817
({__typeof__(_tag_fat("primitive operator has > 2 arguments",sizeof(char),37U))_T40=_tag_fat("primitive operator has > 2 arguments",sizeof(char),37U);_T3F.f1= _T40;});_T39= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T39;void*_T40[1];_T40[0]= & _T3F;_T3A= te;_T3B= loc;_T3C= topt;_T3D= _tag_fat(_T40,sizeof(void*),1);_T38= Cyc_Tcexp_expr_err(_T3A,_T3B,_T3C,_T3D);}return _T38;};}}struct _tuple21{struct Cyc_Absyn_Tqual f0;void*f1;};
# 821
static _Bool Cyc_Tcexp_check_writable_aggr(struct Cyc_Session_Session*sess,unsigned loc,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;unsigned _TE;void*_TF;void*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;struct Cyc_Absyn_Aggrdecl**_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_AggrdeclImpl*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T17;struct Cyc_Session_Session*_T18;struct Cyc_Warn_Context*_T19;unsigned _T1A;struct _fat_ptr _T1B;_Bool _T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;void*_T1F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20;void*_T21;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T22;union Cyc_Absyn_DatatypeFieldInfo _T23;struct _union_DatatypeFieldInfo_KnownDatatypefield _T24;unsigned _T25;void*_T26;void*_T27;union Cyc_Absyn_DatatypeFieldInfo _T28;struct _union_DatatypeFieldInfo_KnownDatatypefield _T29;struct _tuple2 _T2A;struct Cyc_Absyn_Datatypefield*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Tqual _T2E;_Bool _T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;struct Cyc_Warn_Qvar_Warn_Warg_struct _T31;struct Cyc_Absyn_Datatypefield*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Session_Session*_T34;struct Cyc_Warn_Context*_T35;unsigned _T36;struct _fat_ptr _T37;_Bool _T38;_Bool _T39;_Bool _T3A;struct Cyc_List_List*_T3B;_Bool _T3C;void*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_Absyn_Aggrfield*_T40;struct Cyc_Absyn_Tqual _T41;_Bool _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Absyn_Aggrfield*_T45;struct _fat_ptr*_T46;struct Cyc_Session_Session*_T47;struct Cyc_Warn_Context*_T48;unsigned _T49;struct _fat_ptr _T4A;_Bool _T4B;struct Cyc_Session_Session*_T4C;unsigned _T4D;struct Cyc_Absyn_Aggrfield*_T4E;void*_T4F;_Bool _T50;_Bool _T51;struct Cyc_List_List*_T52;_Bool _T53;void*_T54;struct Cyc_Absyn_ArrayInfo _T55;struct Cyc_Absyn_ArrayInfo _T56;struct Cyc_Absyn_Tqual _T57;_Bool _T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct Cyc_Session_Session*_T5A;struct Cyc_Warn_Context*_T5B;unsigned _T5C;struct _fat_ptr _T5D;_Bool _T5E;_Bool _T5F;_Bool _T60;
t= Cyc_Absyn_compress(t);{struct Cyc_Absyn_Tqual _T61;void*_T62;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 24: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TA;_TC= _TB->f1;_TD= _TC.KnownAggr;_TE= _TD.tag;if(_TE!=2)goto _TL13C;_TF= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T63=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T10= _T63->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T64=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T10;_T11= _T64->f1;_T12= _T11.KnownAggr;_T13= _T12.val;{struct Cyc_Absyn_Aggrdecl*_T65=*_T13;_T62= _T65;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T62;_T14= ad;_T15= _T14->impl;
# 825
if(_T15!=0)goto _TL13E;{struct Cyc_Warn_String_Warn_Warg_struct _T63;_T63.tag= 0;
({__typeof__(_tag_fat("attempt to write abstract ",sizeof(char),27U))_T64=_tag_fat("attempt to write abstract ",sizeof(char),27U);_T63.f1= _T64;});_T16= _T63;}{struct Cyc_Warn_String_Warn_Warg_struct _T63=_T16;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T64;_T64.tag= 6;_T64.f1= ad;_T17= _T64;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T64=_T17;void*_T65[2];_T65[0]= & _T63;_T65[1]= & _T64;_T18= sess;_T19= _T18->diag;_T1A= loc;_T1B= _tag_fat(_T65,sizeof(void*),2);Cyc_Warn_error2(_T19,_T1A,_T1B);}}_T1C= (_Bool)0;
return _T1C;_TL13E: _T1D= ad;_T1E= _T1D->impl;_T62= _T1E->fields;goto _LL4;}_TL13C: goto _LL9;case 23: _T1F= t;_T20= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1F;_T21= _T20->f1;_T22= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T21;_T23= _T22->f1;_T24= _T23.KnownDatatypefield;_T25= _T24.tag;if(_T25!=2)goto _TL140;_T26= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T63=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T27= _T63->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T64=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T27;_T28= _T64->f1;_T29= _T28.KnownDatatypefield;_T2A= _T29.val;_T62= _T2A.f1;}}{struct Cyc_Absyn_Datatypefield*df=_T62;_T2B= df;{
# 843
struct Cyc_List_List*fs=_T2B->typs;_TL145: if(fs!=0)goto _TL143;else{goto _TL144;}
_TL143: _T2C= fs;_T2D= _T2C->hd;{struct _tuple21*_T63=(struct _tuple21*)_T2D;void*_T64;struct Cyc_Absyn_Tqual _T65;{struct _tuple21 _T66=*_T63;_T65= _T66.f0;_T64= _T66.f1;}{struct Cyc_Absyn_Tqual tq=_T65;void*t=_T64;_T2E= tq;_T2F= _T2E.real_const;
if(!_T2F)goto _TL146;{struct Cyc_Warn_String_Warn_Warg_struct _T66;_T66.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite a datatype field (",sizeof(char),40U))_T67=_tag_fat("attempt to overwrite a datatype field (",sizeof(char),40U);_T66.f1= _T67;});_T30= _T66;}{struct Cyc_Warn_String_Warn_Warg_struct _T66=_T30;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T67;_T67.tag= 1;_T32= df;_T67.f1= _T32->name;_T31= _T67;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T67=_T31;{struct Cyc_Warn_String_Warn_Warg_struct _T68;_T68.tag= 0;
({__typeof__(_tag_fat(") with a const member",sizeof(char),22U))_T69=_tag_fat(") with a const member",sizeof(char),22U);_T68.f1= _T69;});_T33= _T68;}{struct Cyc_Warn_String_Warn_Warg_struct _T68=_T33;void*_T69[3];_T69[0]= & _T66;_T69[1]= & _T67;_T69[2]= & _T68;_T34= sess;_T35= _T34->diag;_T36= loc;_T37= _tag_fat(_T69,sizeof(void*),3);Cyc_Warn_error2(_T35,_T36,_T37);}}}_T38= (_Bool)0;
return _T38;_TL146: _T39= 
# 850
Cyc_Tcexp_check_writable_aggr(sess,loc,t);if(_T39)goto _TL148;else{goto _TL14A;}
_TL14A: _T3A= (_Bool)0;return _T3A;_TL148:;}}_T3B= fs;
# 843
fs= _T3B->tl;goto _TL145;_TL144:;}_T3C= (_Bool)1;
# 853
return _T3C;}_TL140: goto _LL9;default: goto _LL9;};case 7: _T3D= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T63=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3D;_T62= _T63->f3;}_LL4: {struct Cyc_List_List*fs=_T62;
# 831
_TL14E: if(fs!=0)goto _TL14C;else{goto _TL14D;}
_TL14C: _T3E= fs;_T3F= _T3E->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T3F;_T40= f;_T41= _T40->tq;_T42= _T41.real_const;
if(!_T42)goto _TL14F;{struct Cyc_Warn_String_Warn_Warg_struct _T63;_T63.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite an aggregate with const member ",sizeof(char),53U))_T64=_tag_fat("attempt to overwrite an aggregate with const member ",sizeof(char),53U);_T63.f1= _T64;});_T43= _T63;}{struct Cyc_Warn_String_Warn_Warg_struct _T63=_T43;{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;_T45= f;_T46= _T45->name;
_T64.f1= *_T46;_T44= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T44;void*_T65[2];_T65[0]= & _T63;_T65[1]= & _T64;_T47= sess;_T48= _T47->diag;_T49= loc;_T4A= _tag_fat(_T65,sizeof(void*),2);Cyc_Warn_error2(_T48,_T49,_T4A);}}_T4B= (_Bool)0;
return _T4B;_TL14F: _T4C= sess;_T4D= loc;_T4E= f;_T4F= _T4E->type;_T50= 
# 838
Cyc_Tcexp_check_writable_aggr(_T4C,_T4D,_T4F);if(_T50)goto _TL151;else{goto _TL153;}
_TL153: _T51= (_Bool)0;return _T51;_TL151:;}_T52= fs;
# 831
fs= _T52->tl;goto _TL14E;_TL14D: _T53= (_Bool)1;
# 841
return _T53;}case 5: _T54= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T63=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T54;_T55= _T63->f1;_T62= _T55.elt_type;_T56= _T63->f1;_T61= _T56.tq;}{void*elt_type=_T62;struct Cyc_Absyn_Tqual tq=_T61;_T57= tq;_T58= _T57.real_const;
# 855
if(!_T58)goto _TL154;{struct Cyc_Warn_String_Warn_Warg_struct _T63;_T63.tag= 0;
({__typeof__(_tag_fat("attempt to overwrite a const array",sizeof(char),35U))_T64=_tag_fat("attempt to overwrite a const array",sizeof(char),35U);_T63.f1= _T64;});_T59= _T63;}{struct Cyc_Warn_String_Warn_Warg_struct _T63=_T59;void*_T64[1];_T64[0]= & _T63;_T5A= sess;_T5B= _T5A->diag;_T5C= loc;_T5D= _tag_fat(_T64,sizeof(void*),1);Cyc_Warn_error2(_T5B,_T5C,_T5D);}_T5E= (_Bool)0;
return _T5E;_TL154: _T5F= 
# 859
Cyc_Tcexp_check_writable_aggr(sess,loc,elt_type);return _T5F;}default: _LL9: _T60= (_Bool)1;
# 861
return _T60;};}}
# 867
static void Cyc_Tcexp_check_writable(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Absyn_Exp*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;_Bool _T7;struct Cyc_Absyn_Exp*_T8;int*_T9;unsigned _TA;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TB;void*_TC;int*_TD;unsigned _TE;void*_TF;void*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Tqual _T14;_Bool _T15;struct Cyc_Absyn_Exp*_T16;void*_T17;void*_T18;int*_T19;unsigned _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_ArrayInfo _T1C;struct Cyc_Absyn_Tqual _T1D;_Bool _T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;void*_T21;int*_T22;unsigned _T23;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T24;void*_T25;int*_T26;int _T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;void*_T29;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2A;union Cyc_Absyn_AggrInfo _T2B;struct _union_AggrInfo_KnownAggr _T2C;unsigned _T2D;void*_T2E;union Cyc_Absyn_AggrInfo _T2F;struct _union_AggrInfo_KnownAggr _T30;struct Cyc_Absyn_Aggrfield*_T31;struct Cyc_Absyn_Aggrdecl**_T32;struct Cyc_Absyn_Aggrdecl*_T33;struct _fat_ptr*_T34;struct Cyc_Absyn_Aggrfield*_T35;struct Cyc_Absyn_Tqual _T36;_Bool _T37;struct Cyc_Absyn_Aggrfield*_T38;struct Cyc_Absyn_Tqual _T39;_Bool _T3A;struct Cyc_Absyn_Exp*_T3B;void*_T3C;void*_T3D;int*_T3E;int _T3F;struct Cyc_Absyn_PtrInfo _T40;struct Cyc_Absyn_PtrInfo _T41;struct Cyc_Absyn_Tqual _T42;_Bool _T43;int*_T44;unsigned _T45;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46;void*_T47;int*_T48;int _T49;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A;void*_T4B;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4C;union Cyc_Absyn_AggrInfo _T4D;struct _union_AggrInfo_KnownAggr _T4E;unsigned _T4F;void*_T50;union Cyc_Absyn_AggrInfo _T51;struct _union_AggrInfo_KnownAggr _T52;struct Cyc_Absyn_Aggrfield*_T53;struct Cyc_Absyn_Aggrdecl**_T54;struct Cyc_Absyn_Aggrdecl*_T55;struct _fat_ptr*_T56;struct Cyc_Absyn_Aggrfield*_T57;struct Cyc_Absyn_Tqual _T58;_Bool _T59;struct Cyc_Absyn_Aggrfield*_T5A;struct Cyc_Absyn_Tqual _T5B;_Bool _T5C;struct Cyc_Absyn_Exp*_T5D;void*_T5E;void*_T5F;int*_T60;unsigned _T61;struct Cyc_Absyn_PtrInfo _T62;struct Cyc_Absyn_ArrayInfo _T63;struct Cyc_Absyn_Tqual _T64;_Bool _T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct Cyc_Warn_Exp_Warn_Warg_struct _T67;struct Cyc_Tcenv_Tenv*_T68;struct Cyc_Session_Session*_T69;struct Cyc_Warn_Context*_T6A;struct Cyc_Absyn_Exp*_T6B;unsigned _T6C;struct _fat_ptr _T6D;_T0= te;_T1= _T0->sess;_T2= e;_T3= _T2->loc;_T4= e;_T5= _T4->topt;_T6= 
# 870
_check_null(_T5);_T7= Cyc_Tcexp_check_writable_aggr(_T1,_T3,_T6);if(_T7)goto _TL156;else{goto _TL158;}
_TL158: return;_TL156: _T8= e;{
void*_T6E=_T8->r;struct _fat_ptr*_T6F;struct Cyc_Absyn_Exp*_T70;struct Cyc_Absyn_Exp*_T71;struct Cyc_Absyn_Vardecl*_T72;_T9= (int*)_T6E;_TA= *_T9;switch(_TA){case 1: _TB= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T6E;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T6E;_TF= _T73->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T74=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_TF;_T72= _T74->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T72;_T72= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T6E;_T10= _T73->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T74=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T10;_T72= _T74->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T72;_T72= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T6E;_T11= _T73->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T74=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T11;_T72= _T74->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T72;_T72= vd;goto _LL8;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T6E;_T12= _T73->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T74=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T12;_T72= _T74->f1;}}_LL8: {struct Cyc_Absyn_Vardecl*vd=_T72;_T13= vd;_T14= _T13->tq;_T15= _T14.real_const;
# 880
if(_T15)goto _TL15B;else{goto _TL15D;}
_TL15D: return;_TL15B: goto _LL0;}default: goto _LL15;};case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T6E;_T71= _T73->f1;_T70= _T73->f2;}{struct Cyc_Absyn_Exp*e1=_T71;struct Cyc_Absyn_Exp*e2=_T70;_T16= e1;_T17= _T16->topt;_T18= 
# 884
_check_null(_T17);{void*_T73=Cyc_Absyn_compress(_T18);struct Cyc_Absyn_Tqual _T74;_T19= (int*)_T73;_T1A= *_T19;switch(_T1A){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T75=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T73;_T1B= _T75->f1;_T74= _T1B.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T74;_T74= tq;goto _LL1B;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T75=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T73;_T1C= _T75->f1;_T74= _T1C.tq;}_LL1B: {struct Cyc_Absyn_Tqual tq=_T74;_T1D= tq;_T1E= _T1D.real_const;
# 888
if(_T1E)goto _TL15F;else{goto _TL161;}
_TL161: return;_TL15F: goto _LL17;}default: goto _LL17;}_LL17:;}goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T6E;_T71= _T73->f1;_T6F= _T73->f2;}{struct Cyc_Absyn_Exp*e1=_T71;struct _fat_ptr*f=_T6F;_T1F= e1;_T20= _T1F->topt;_T21= 
# 896
_check_null(_T20);{void*_T73=Cyc_Absyn_compress(_T21);struct Cyc_List_List*_T74;struct Cyc_Absyn_Aggrdecl**_T75;_T22= (int*)_T73;_T23= *_T22;switch(_T23){case 0: _T24= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T73;_T25= _T24->f1;_T26= (int*)_T25;_T27= *_T26;if(_T27!=24)goto _TL163;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T73;_T29= _T28->f1;_T2A= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T29;_T2B= _T2A->f1;_T2C= _T2B.KnownAggr;_T2D= _T2C.tag;if(_T2D!=2)goto _TL165;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T73;_T2E= _T76->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T77=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2E;_T2F= _T77->f1;_T30= _T2F.KnownAggr;_T75= _T30.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T75;
# 898
if(adp!=0)goto _TL167;_T31= 0;goto _TL168;_TL167: _T32= adp;_T33= *_T32;_T34= f;_T31= Cyc_Absyn_lookup_decl_field(_T33,_T34);_TL168: {struct Cyc_Absyn_Aggrfield*sf=_T31;
if(sf==0)goto _TL16B;else{goto _TL16C;}_TL16C: _T35= sf;_T36= _T35->tq;_T37= _T36.real_const;if(_T37)goto _TL169;else{goto _TL16B;}
_TL16B: return;_TL169: goto _LL1E;}}_TL165: goto _LL23;_TL163: goto _LL23;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T76=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T73;_T74= _T76->f3;}{struct Cyc_List_List*fs=_T74;
# 903
struct Cyc_Absyn_Aggrfield*sf=Cyc_Absyn_lookup_field(fs,f);
if(sf==0)goto _TL16F;else{goto _TL170;}_TL170: _T38= sf;_T39= _T38->tq;_T3A= _T39.real_const;if(_T3A)goto _TL16D;else{goto _TL16F;}
_TL16F: return;_TL16D: goto _LL1E;}default: _LL23: goto _LL1E;}_LL1E:;}goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T6E;_T71= _T73->f1;_T6F= _T73->f2;}{struct Cyc_Absyn_Exp*e1=_T71;struct _fat_ptr*f=_T6F;_T3B= e1;_T3C= _T3B->topt;_T3D= 
# 912
_check_null(_T3C);{void*_T73=Cyc_Absyn_compress(_T3D);struct Cyc_Absyn_Tqual _T74;void*_T75;_T3E= (int*)_T73;_T3F= *_T3E;if(_T3F!=4)goto _TL171;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T76=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T73;_T40= _T76->f1;_T75= _T40.elt_type;_T41= _T76->f1;_T74= _T41.elt_tq;}{void*elt_typ=_T75;struct Cyc_Absyn_Tqual tq=_T74;_T42= tq;_T43= _T42.real_const;
# 914
if(_T43)goto _TL173;else{goto _TL175;}
_TL175:{void*_T76=Cyc_Absyn_compress(elt_typ);struct Cyc_List_List*_T77;struct Cyc_Absyn_Aggrdecl**_T78;_T44= (int*)_T76;_T45= *_T44;switch(_T45){case 0: _T46= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76;_T47= _T46->f1;_T48= (int*)_T47;_T49= *_T48;if(_T49!=24)goto _TL177;_T4A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76;_T4B= _T4A->f1;_T4C= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4B;_T4D= _T4C->f1;_T4E= _T4D.KnownAggr;_T4F= _T4E.tag;if(_T4F!=2)goto _TL179;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76;_T50= _T79->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T7A=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T50;_T51= _T7A->f1;_T52= _T51.KnownAggr;_T78= _T52.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T78;
# 917
if(adp!=0)goto _TL17B;_T53= 0;goto _TL17C;_TL17B: _T54= adp;_T55= *_T54;_T56= f;_T53= Cyc_Absyn_lookup_decl_field(_T55,_T56);_TL17C: {struct Cyc_Absyn_Aggrfield*sf=_T53;
if(sf==0)goto _TL17F;else{goto _TL180;}_TL180: _T57= sf;_T58= _T57->tq;_T59= _T58.real_const;if(_T59)goto _TL17D;else{goto _TL17F;}
_TL17F: return;_TL17D: goto _LL2A;}}_TL179: goto _LL2F;_TL177: goto _LL2F;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T76;_T77= _T79->f3;}{struct Cyc_List_List*fs=_T77;
# 922
struct Cyc_Absyn_Aggrfield*sf=Cyc_Absyn_lookup_field(fs,f);
if(sf==0)goto _TL183;else{goto _TL184;}_TL184: _T5A= sf;_T5B= _T5A->tq;_T5C= _T5B.real_const;if(_T5C)goto _TL181;else{goto _TL183;}
_TL183: return;_TL181: goto _LL2A;}default: _LL2F: goto _LL2A;}_LL2A:;}goto _TL174;_TL173: _TL174: goto _LL25;}_TL171: goto _LL25;_LL25:;}goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T6E;_T71= _T73->f1;}{struct Cyc_Absyn_Exp*e1=_T71;_T5D= e1;_T5E= _T5D->topt;_T5F= 
# 936
_check_null(_T5E);{void*_T73=Cyc_Absyn_compress(_T5F);struct Cyc_Absyn_Tqual _T74;_T60= (int*)_T73;_T61= *_T60;switch(_T61){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T75=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T73;_T62= _T75->f1;_T74= _T62.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T74;_T74= tq;goto _LL35;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T75=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T73;_T63= _T75->f1;_T74= _T63.tq;}_LL35: {struct Cyc_Absyn_Tqual tq=_T74;_T64= tq;_T65= _T64.real_const;
# 940
if(_T65)goto _TL186;else{goto _TL188;}
_TL188: return;_TL186: goto _LL31;}default: goto _LL31;}_LL31:;}goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T6E;_T71= _T73->f1;}{struct Cyc_Absyn_Exp*e1=_T71;_T71= e1;goto _LL14;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T73=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T6E;_T71= _T73->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T71;
# 950
Cyc_Tcexp_check_writable(te,e1);
return;}default: _LL15: goto _LL0;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E;_T6E.tag= 0;
# 955
({__typeof__(_tag_fat("attempt to write a const location: ",sizeof(char),36U))_T6F=_tag_fat("attempt to write a const location: ",sizeof(char),36U);_T6E.f1= _T6F;});_T66= _T6E;}{struct Cyc_Warn_String_Warn_Warg_struct _T6E=_T66;{struct Cyc_Warn_Exp_Warn_Warg_struct _T6F;_T6F.tag= 4;_T6F.f1= e;_T67= _T6F;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T6F=_T67;void*_T70[2];_T70[0]= & _T6E;_T70[1]= & _T6F;_T68= te;_T69= _T68->sess;_T6A= _T69->diag;_T6B= e;_T6C= _T6B->loc;_T6D= _tag_fat(_T70,sizeof(void*),2);Cyc_Warn_error2(_T6A,_T6C,_T6D);}}}
# 958
static void*Cyc_Tcexp_tcIncrement(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,enum Cyc_Absyn_Incrementor i){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;_Bool _T3;void*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Tcenv_Tenv*_T6;unsigned _T7;void**_T8;struct _fat_ptr _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;struct Cyc_Tc_TcContext*_TC;struct Cyc_Session_Session*_TD;struct Cyc_Absyn_Exp*_TE;_Bool _TF;void*_T10;uintptr_t _T11;_Bool _T12;void*_T13;void**_T14;_Bool _T15;enum Cyc_Absyn_Incrementor _T16;int _T17;enum Cyc_Absyn_Incrementor _T18;int _T19;struct Cyc_Tc_TcContext*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Absyn_Exp*_T1C;unsigned _T1D;void*_T1E;void*_T1F;void*_T20;_Bool _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_Typ_Warn_Warg_struct _T23;struct Cyc_Tc_TcContext*_T24;struct Cyc_Session_Session*_T25;struct Cyc_Warn_Context*_T26;struct Cyc_Absyn_Exp*_T27;unsigned _T28;struct _fat_ptr _T29;struct Cyc_Tc_TcContext*_T2A;struct Cyc_Session_Session*_T2B;void*_T2C;void**_T2D;_Bool _T2E;void*_T2F;void**_T30;_Bool _T31;enum Cyc_Absyn_Incrementor _T32;int _T33;enum Cyc_Absyn_Incrementor _T34;int _T35;struct Cyc_Tc_TcContext*_T36;struct Cyc_Session_Session*_T37;void*_T38;struct Cyc_Absyn_Kind*_T39;struct Cyc_Absyn_Kind*_T3A;struct Cyc_Absyn_Kind*_T3B;_Bool _T3C;struct Cyc_Tc_TcContext*_T3D;struct Cyc_Session_Session*_T3E;struct Cyc_Warn_Context*_T3F;struct Cyc_Absyn_Exp*_T40;unsigned _T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;void*_T45;_Bool _T46;_Bool _T47;struct Cyc_Tc_TcContext*_T48;struct Cyc_Session_Session*_T49;struct Cyc_Warn_Context*_T4A;struct Cyc_Absyn_Exp*_T4B;unsigned _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_Typ_Warn_Warg_struct _T50;struct Cyc_Tc_TcContext*_T51;struct Cyc_Session_Session*_T52;struct Cyc_Warn_Context*_T53;struct Cyc_Absyn_Exp*_T54;unsigned _T55;struct _fat_ptr _T56;void*_T57;_T0= ctx;_T1= 
# 960
Cyc_Tcenv_enter_lhs(te);_T2= e;Cyc_Tcexp_tcExpNoPromote(_T0,_T1,0,_T2);_T3= 
Cyc_Absyn_is_lvalue(e);if(_T3)goto _TL189;else{goto _TL18B;}
_TL18B:{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;({__typeof__(_tag_fat("increment/decrement of non-lvalue",sizeof(char),34U))_T59=_tag_fat("increment/decrement of non-lvalue",sizeof(char),34U);_T58.f1= _T59;});_T5= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T5;void*_T59[1];_T59[0]= & _T58;_T6= te;_T7= loc;_T8= topt;_T9= _tag_fat(_T59,sizeof(void*),1);_T4= Cyc_Tcexp_expr_err(_T6,_T7,_T8,_T9);}return _T4;_TL189:
 Cyc_Tcexp_check_writable(te,e);_TA= e;_TB= _TA->topt;{
void*t=_check_null(_TB);_TC= 
# 966
_check_null(ctx);_TD= _TC->sess;_TE= e;_TF= Cyc_Tcutil_is_numeric(_TD,_TE);if(_TF)goto _TL18C;else{goto _TL18E;}
_TL18E:{void*pb=Cyc_Tcutil_get_pointer_bounds(t);
void*telt=Cyc_Absyn_void_type;_T10= pb;_T11= (uintptr_t)_T10;
if(!_T11)goto _TL18F;_T12= Cyc_Tcutil_is_cvar_type(pb);if(!_T12)goto _TL18F;_T13= t;_T14= & telt;_T15= 
# 972
Cyc_Tcutil_is_zero_pointer_type_elt(_T13,_T14);if(_T15)goto _TL194;else{goto _TL193;}_TL194: _T16= i;_T17= (int)_T16;if(_T17==0)goto _TL191;else{goto _TL195;}_TL195: _T18= i;_T19= (int)_T18;if(_T19==1)goto _TL191;else{goto _TL193;}_TL193: _T1A= ctx;_T1B= _T1A->sess;_T1C= e;_T1D= _T1C->loc;_T1E= pb;_T1F= 
# 974
Cyc_Absyn_fatconst();_T20= Cyc_Bounds_equality_constraint(_T1E,_T1F);_T21= 
# 973
Cyc_Bounds_add_constraint(_T1B,_T1D,_T20);
# 972
if(_T21)goto _TL191;else{goto _TL196;}
# 975
_TL196:{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;
({__typeof__(_tag_fat("constraint failure: expecting arithmetic or ? type but found ",sizeof(char),62U))_T59=_tag_fat("constraint failure: expecting arithmetic or ? type but found ",sizeof(char),62U);_T58.f1= _T59;});_T22= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T22;{struct Cyc_Warn_Typ_Warn_Warg_struct _T59;_T59.tag= 2;_T59.f1= t;_T23= _T59;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T59=_T23;void*_T5A[2];_T5A[0]= & _T58;_T5A[1]= & _T59;_T24= ctx;_T25= _T24->sess;_T26= _T25->diag;_T27= e;_T28= _T27->loc;_T29= _tag_fat(_T5A,sizeof(void*),2);Cyc_Warn_error2(_T26,_T28,_T29);}}goto _TL192;_TL191: _TL192: goto _TL190;
# 978
_TL18F: _T2A= ctx;_T2B= _T2A->sess;_T2C= t;_T2D= & telt;_T2E= Cyc_Tcutil_is_fat_pointer_type_elt(_T2B,_T2C,_T2D);if(_T2E)goto _TL199;else{goto _TL19A;}_TL19A: _T2F= t;_T30= & telt;_T31= 
Cyc_Tcutil_is_zero_pointer_type_elt(_T2F,_T30);
# 978
if(_T31)goto _TL19B;else{goto _TL197;}_TL19B: _T32= i;_T33= (int)_T32;if(_T33==0)goto _TL199;else{goto _TL19C;}_TL19C: _T34= i;_T35= (int)_T34;if(_T35==1)goto _TL199;else{goto _TL197;}
# 980
_TL199: _T36= ctx;_T37= _T36->sess;_T38= telt;_T39= Cyc_Tcutil_type_kind(_T37,_T38);_T3A= & Cyc_Kinds_mk;_T3B= (struct Cyc_Absyn_Kind*)_T3A;_T3C= Cyc_Kinds_kind_leq(_T39,_T3B);if(_T3C)goto _TL19D;else{goto _TL19F;}
_TL19F: _T3D= ctx;_T3E= _T3D->sess;_T3F= _T3E->diag;_T40= e;_T41= _T40->loc;_T42= _tag_fat("can't perform arithmetic on abstract pointer type",sizeof(char),50U);_T43= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T3F,_T41,_T42,_T43);goto _TL19E;_TL19D: _TL19E: _T44= 
Cyc_Tcenv_curr_aquals_bounds(te);_T45= t;_T46= (_Bool)1;_T47= Cyc_Tcutil_is_noalias_pointer(_T44,_T45,_T46);if(!_T47)goto _TL1A0;_T48= ctx;_T49= _T48->sess;_T4A= _T49->diag;_T4B= e;_T4C= _T4B->loc;_T4D= 
_tag_fat("can't perform arithmetic on unique pointer",sizeof(char),43U);_T4E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T4A,_T4C,_T4D,_T4E);goto _TL1A1;_TL1A0: _TL1A1: goto _TL198;
# 985
_TL197:{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;({__typeof__(_tag_fat("expecting arithmetic or ? type but found ",sizeof(char),42U))_T59=_tag_fat("expecting arithmetic or ? type but found ",sizeof(char),42U);_T58.f1= _T59;});_T4F= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T4F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T59;_T59.tag= 2;_T59.f1= t;_T50= _T59;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T59=_T50;void*_T5A[2];_T5A[0]= & _T58;_T5A[1]= & _T59;_T51= ctx;_T52= _T51->sess;_T53= _T52->diag;_T54= e;_T55= _T54->loc;_T56= _tag_fat(_T5A,sizeof(void*),2);Cyc_Warn_error2(_T53,_T55,_T56);}}_TL198: _TL190:;}goto _TL18D;_TL18C: _TL18D: _T57= t;
# 987
return _T57;}}
# 991
static void*Cyc_Tcexp_tcConditional(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Core_Opt*_T4;_Bool _T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Tc_TcContext*_T8;struct Cyc_Session_Session*_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Core_Opt*_TB;struct Cyc_List_List _TC;struct Cyc_List_List _TD;struct Cyc_List_List*_TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Session_Session*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;_Bool _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Session_Session*_T1D;unsigned _T1E;struct _fat_ptr _T1F;void*_T20;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= e1;_T3= _tag_fat("conditional expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);
Cyc_Tcexp_tcExp(ctx,te,topt,e2);
Cyc_Tcexp_tcExp(ctx,te,topt,e3);_T5= 
Cyc_Tcenv_abstract_val_ok(te);if(!_T5)goto _TL1A2;_T6= & Cyc_Kinds_ako;_T4= (struct Cyc_Core_Opt*)_T6;goto _TL1A3;_TL1A2: _T7= & Cyc_Kinds_mko;_T4= (struct Cyc_Core_Opt*)_T7;_TL1A3: {struct Cyc_Core_Opt*ko=_T4;_T8= 
_check_null(ctx);_T9= _T8->sess;_TA= ko;_TB= Cyc_Tcenv_lookup_opt_type_vars(te);{void*t=Cyc_Absyn_new_evar(_T9,_TA,_TB);{struct Cyc_List_List _T21;
_T21.hd= e3;_T21.tl= 0;_TC= _T21;}{struct Cyc_List_List l1=_TC;{struct Cyc_List_List _T21;
_T21.hd= e2;_TE= & l1;_T21.tl= (struct Cyc_List_List*)_TE;_TD= _T21;}{struct Cyc_List_List l2=_TD;_TF= ctx;_T10= _TF->sess;_T11= 
Cyc_Tcenv_curr_aquals_bounds(te);_T12= t;_T13= & l2;_T14= (struct Cyc_List_List*)_T13;_T15= Cyc_Tcutil_coerce_list(_T10,_T11,_T12,_T14);if(_T15)goto _TL1A4;else{goto _TL1A6;}
_TL1A6:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;({__typeof__(_tag_fat("conditional clause types do not match: ",sizeof(char),40U))_T22=_tag_fat("conditional clause types do not match: ",sizeof(char),40U);_T21.f1= _T22;});_T16= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T16;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22;_T22.tag= 3;_T18= e2;_T22.f1= _T18->topt;_T17= _T22;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T22=_T17;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;
({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T24=_tag_fat(" != ",sizeof(char),5U);_T23.f1= _T24;});_T19= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T19;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T24;_T24.tag= 3;_T1B= e3;_T24.f1= _T1B->topt;_T1A= _T24;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T24=_T1A;void*_T25[4];_T25[0]= & _T21;_T25[1]= & _T22;_T25[2]= & _T23;_T25[3]= & _T24;_T1C= ctx;_T1D= _T1C->sess;_T1E= loc;_T1F= _tag_fat(_T25,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_T1D,_T1E,_T1F);}}}}goto _TL1A5;_TL1A4: _TL1A5: _T20= t;
return _T20;}}}}}
# 1006
static void*Cyc_Tcexp_tcAnd(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr _T7;void*_T8;_T0= ctx;_T1= te;_T2= e1;_T3= 
# 1008
_tag_fat("logical-and expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);_T4= ctx;_T5= te;_T6= e2;_T7= 
_tag_fat("logical-and expression",sizeof(char),23U);Cyc_Tcexp_tcTest(_T4,_T5,_T6,_T7);_T8= Cyc_Absyn_sint_type;
return _T8;}
# 1012
static void*Cyc_Tcexp_tcOr(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct _fat_ptr _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct _fat_ptr _T7;void*_T8;_T0= ctx;_T1= te;_T2= e1;_T3= 
# 1014
_tag_fat("logical-or expression",sizeof(char),22U);Cyc_Tcexp_tcTest(_T0,_T1,_T2,_T3);_T4= ctx;_T5= te;_T6= e2;_T7= 
_tag_fat("logical-or expression",sizeof(char),22U);Cyc_Tcexp_tcTest(_T4,_T5,_T6,_T7);_T8= Cyc_Absyn_sint_type;
return _T8;}
# 1020
static void*Cyc_Tcexp_tcAssignOp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_PrimopOpt*po,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Tc_TcContext*_T6;struct Cyc_Tcenv_Tenv*_T7;void**_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;int*_TC;int _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Session_Session*_T10;struct Cyc_Warn_Context*_T11;unsigned _T12;struct _fat_ptr _T13;struct Cyc_Tc_TcContext*_T14;struct Cyc_Session_Session*_T15;void*_T16;struct Cyc_Absyn_Kind*_T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;_Bool _T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Tc_TcContext*_T1C;struct Cyc_Session_Session*_T1D;struct Cyc_Warn_Context*_T1E;unsigned _T1F;struct _fat_ptr _T20;_Bool _T21;void*_T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;struct Cyc_Tcenv_Tenv*_T24;unsigned _T25;void**_T26;struct _fat_ptr _T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Absyn_Exp*_T2A;unsigned _T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_Tc_TcContext*_T2F;struct Cyc_Session_Session*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;_Bool _T34;void*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_Typ_Warn_Warg_struct _T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct Cyc_Warn_Typ_Warn_Warg_struct _T39;struct Cyc_Tcenv_Tenv*_T3A;unsigned _T3B;void**_T3C;struct _fat_ptr _T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Session_Session*_T3F;void*_T40;void*_T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Session_Session*_T43;void*_T44;void*_T45;struct Cyc_Tc_TcContext*_T46;struct Cyc_Tcenv_Tenv*_T47;unsigned _T48;struct Cyc_Absyn_PrimopOpt*_T49;enum Cyc_Absyn_Primop*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_Tc_TcContext*_T4D;struct Cyc_Session_Session*_T4E;void*_T4F;void*_T50;_Bool _T51;_Bool _T52;_Bool _T53;_Bool _T54;void*_T55;struct Cyc_Tc_TcContext*_T56;struct Cyc_Session_Session*_T57;void*_T58;void*_T59;_Bool _T5A;_Bool _T5B;_Bool _T5C;_Bool _T5D;void*_T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Warn_String_Warn_Warg_struct _T60;struct Cyc_Warn_Typ_Warn_Warg_struct _T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct Cyc_Warn_Typ_Warn_Warg_struct _T63;struct Cyc_Tcenv_Tenv*_T64;unsigned _T65;void**_T66;struct _fat_ptr _T67;struct Cyc_Tc_TcContext*_T68;struct Cyc_Session_Session*_T69;void*_T6A;void*_T6B;struct Cyc_Tc_TcContext*_T6C;struct Cyc_Session_Session*_T6D;void*_T6E;void*_T6F;_T0= ctx;_T1= 
# 1027
Cyc_Tcenv_enter_notreadctxt(te);_T2= Cyc_Tcenv_enter_lhs(_T1);_T3= e1;Cyc_Tcexp_tcExpNoPromote(_T0,_T2,0,_T3);_T4= e1;_T5= _T4->topt;{
void*t1=_check_null(_T5);_T6= ctx;_T7= te;_T8= & t1;_T9= e2;
Cyc_Tcexp_tcExp(_T6,_T7,_T8,_T9);_TA= e2;_TB= _TA->topt;{
void*t2=_check_null(_TB);{
# 1032
void*_T70=Cyc_Absyn_compress(t1);_TC= (int*)_T70;_TD= *_TC;if(_TD!=5)goto _TL1A7;{struct Cyc_Warn_String_Warn_Warg_struct _T71;_T71.tag= 0;
# 1034
({__typeof__(_tag_fat("cannot assign to an array",sizeof(char),26U))_T72=_tag_fat("cannot assign to an array",sizeof(char),26U);_T71.f1= _T72;});_TE= _T71;}{struct Cyc_Warn_String_Warn_Warg_struct _T71=_TE;void*_T72[1];_T72[0]= & _T71;_TF= _check_null(ctx);_T10= _TF->sess;_T11= _T10->diag;_T12= loc;_T13= _tag_fat(_T72,sizeof(void*),1);Cyc_Warn_error2(_T11,_T12,_T13);}goto _LL0;_TL1A7: goto _LL0;_LL0:;}_T14= 
# 1040
_check_null(ctx);_T15= _T14->sess;_T16= t1;_T17= Cyc_Tcutil_type_kind(_T15,_T16);_T18= & Cyc_Kinds_mk;_T19= (struct Cyc_Absyn_Kind*)_T18;_T1A= Cyc_Kinds_kind_leq(_T17,_T19);if(_T1A)goto _TL1A9;else{goto _TL1AB;}
_TL1AB:{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;({__typeof__(_tag_fat("type is abstract (can't determine size)",sizeof(char),40U))_T71=_tag_fat("type is abstract (can't determine size)",sizeof(char),40U);_T70.f1= _T71;});_T1B= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T1B;void*_T71[1];_T71[0]= & _T70;_T1C= ctx;_T1D= _T1C->sess;_T1E= _T1D->diag;_T1F= loc;_T20= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_error2(_T1E,_T1F,_T20);}goto _TL1AA;_TL1A9: _TL1AA: _T21= 
# 1044
Cyc_Absyn_is_lvalue(e1);if(_T21)goto _TL1AC;else{goto _TL1AE;}
_TL1AE:{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;({__typeof__(_tag_fat("assignment to non-lvalue",sizeof(char),25U))_T71=_tag_fat("assignment to non-lvalue",sizeof(char),25U);_T70.f1= _T71;});_T23= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T23;void*_T71[1];_T71[0]= & _T70;_T24= te;_T25= loc;_T26= topt;_T27= _tag_fat(_T71,sizeof(void*),1);_T22= Cyc_Tcexp_expr_err(_T24,_T25,_T26,_T27);}return _T22;_TL1AC:
 Cyc_Tcexp_check_writable(te,e1);
if(po!=0)goto _TL1AF;_T28= ctx;_T29= _T28->sess;_T2A= e2;_T2B= _T2A->loc;_T2C= 
Cyc_Tcenv_curr_aquals_bounds(te);_T2D= t2;_T2E= e2;Cyc_Tcexp_check_consume(_T29,_T2B,_T2C,_T2D,_T2E);_T2F= ctx;_T30= _T2F->sess;_T31= 
Cyc_Tcenv_curr_aquals_bounds(te);_T32= e2;_T33= t1;_T34= Cyc_Tcutil_coerce_assign(_T30,_T31,_T32,_T33);if(_T34)goto _TL1B1;else{goto _TL1B3;}
_TL1B3:{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;({__typeof__(_tag_fat("type mismatch: ",sizeof(char),16U))_T71=_tag_fat("type mismatch: ",sizeof(char),16U);_T70.f1= _T71;});_T36= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T36;{struct Cyc_Warn_Typ_Warn_Warg_struct _T71;_T71.tag= 2;_T71.f1= t1;_T37= _T71;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T71=_T37;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T73=_tag_fat(" != ",sizeof(char),5U);_T72.f1= _T73;});_T38= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T38;{struct Cyc_Warn_Typ_Warn_Warg_struct _T73;_T73.tag= 2;_T73.f1= t2;_T39= _T73;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T73=_T39;void*_T74[4];_T74[0]= & _T70;_T74[1]= & _T71;_T74[2]= & _T72;_T74[3]= & _T73;_T3A= te;_T3B= loc;_T3C= topt;_T3D= _tag_fat(_T74,sizeof(void*),4);_T35= Cyc_Tcexp_expr_err(_T3A,_T3B,_T3C,_T3D);}}}}{void*result=_T35;_T3E= ctx;_T3F= _T3E->sess;_T40= t1;_T41= t2;
Cyc_Unify_unify(_T3F,_T40,_T41);_T42= ctx;_T43= _T42->sess;
Cyc_Unify_explain_failure(_T43);_T44= result;
return _T44;}_TL1B1: _T45= t1;
# 1055
return _T45;_TL1AF: {
# 1057
struct Cyc_Absyn_Exp*e1copy=Cyc_Absyn_copy_exp(e1);_T46= ctx;_T47= te;_T48= loc;_T49= po;_T4A= & _T49->v;_T4B= e1copy;_T4C= e2;{
void*t_result=Cyc_Tcexp_tcBinPrimop(_T46,_T47,_T48,0,_T4A,_T4B,_T4C);_T4D= ctx;_T4E= _T4D->sess;_T4F= t_result;_T50= t1;_T51= 
Cyc_Unify_unify(_T4E,_T4F,_T50);if(_T51)goto _TL1B4;else{goto _TL1B6;}_TL1B6: _T52= Cyc_Tcutil_is_arithmetic_type(t_result);if(!_T52)goto _TL1B4;_T53= 
Cyc_Tcutil_is_arithmetic_type(t1);
# 1059
if(!_T53)goto _TL1B4;_T54= 
Cyc_Tcutil_is_tag_type(t1);
# 1059
if(_T54)goto _TL1B4;else{goto _TL1B7;}
# 1061
_TL1B7: _T55= t1;return _T55;_TL1B4: _T56= ctx;_T57= _T56->sess;_T58= t_result;_T59= t1;_T5A= 
Cyc_Unify_unify(_T57,_T58,_T59);if(_T5A)goto _TL1B8;else{goto _TL1BB;}_TL1BB: _T5B= 
Cyc_Tcutil_is_arithmetic_type(t_result);
# 1062
if(_T5B)goto _TL1BD;else{goto _TL1BA;}_TL1BD: _T5C= 
Cyc_Tcutil_is_arithmetic_type(t1);
# 1062
if(_T5C)goto _TL1BC;else{goto _TL1BA;}_TL1BC: _T5D= 
Cyc_Tcutil_is_tag_type(t1);
# 1062
if(_T5D)goto _TL1BA;else{goto _TL1B8;}
# 1064
_TL1BA:{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;({__typeof__(_tag_fat("Cannot use this operator in an assignment when ",sizeof(char),48U))_T71=_tag_fat("Cannot use this operator in an assignment when ",sizeof(char),48U);_T70.f1= _T71;});_T5F= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T5F;{struct Cyc_Warn_String_Warn_Warg_struct _T71;_T71.tag= 0;
({__typeof__(_tag_fat("the arguments have types ",sizeof(char),26U))_T72=_tag_fat("the arguments have types ",sizeof(char),26U);_T71.f1= _T72;});_T60= _T71;}{struct Cyc_Warn_String_Warn_Warg_struct _T71=_T60;{struct Cyc_Warn_Typ_Warn_Warg_struct _T72;_T72.tag= 2;_T72.f1= t1;_T61= _T72;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T72=_T61;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T74=_tag_fat(" and ",sizeof(char),6U);_T73.f1= _T74;});_T62= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T62;{struct Cyc_Warn_Typ_Warn_Warg_struct _T74;_T74.tag= 2;_T74.f1= t2;_T63= _T74;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T74=_T63;void*_T75[5];_T75[0]= & _T70;_T75[1]= & _T71;_T75[2]= & _T72;_T75[3]= & _T73;_T75[4]= & _T74;_T64= te;_T65= loc;_T66= topt;_T67= _tag_fat(_T75,sizeof(void*),5);_T5E= Cyc_Tcexp_expr_err(_T64,_T65,_T66,_T67);}}}}}{
# 1064
void*result=_T5E;_T68= ctx;_T69= _T68->sess;_T6A= t_result;_T6B= t1;
# 1066
Cyc_Unify_unify(_T69,_T6A,_T6B);_T6C= ctx;_T6D= _T6C->sess;
Cyc_Unify_explain_failure(_T6D);_T6E= result;
return _T6E;}_TL1B8: _T6F= t_result;
# 1070
return _T6F;}}}}}
# 1074
static void*Cyc_Tcexp_tcSeqExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Tcenv_Tenv*_T4;void**_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= e1;Cyc_Tcexp_tcExp(_T0,_T1,0,_T2);_T3= ctx;_T4= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T5= topt;_T6= e2;Cyc_Tcexp_tcExp(_T3,_T4,_T5,_T6);_T7= e2;_T8= _T7->topt;_T9= 
_check_null(_T8);return _T9;}
# 1083
static struct Cyc_Absyn_Datatypefield*Cyc_Tcexp_tcInjection(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,void*tu,struct Cyc_List_List*inst,struct Cyc_List_List*fs){struct Cyc_Absyn_Exp*_T0;void*_T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TA;int _TB;struct Cyc_Tc_TcContext*_TC;struct Cyc_Session_Session*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T12;enum Cyc_Absyn_Size_of _T13;int _T14;struct Cyc_Tc_TcContext*_T15;struct Cyc_Session_Session*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Datatypefield*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Tc_TcContext*_T1E;struct Cyc_Session_Session*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple21*_T23;struct _tuple21 _T24;void*_T25;struct Cyc_Tc_TcContext*_T26;struct Cyc_Session_Session*_T27;void*_T28;void*_T29;_Bool _T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_Absyn_Datatypefield*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Datatypefield*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;void*_T38;struct _tuple21*_T39;struct _tuple21 _T3A;void*_T3B;int _T3C;_Bool _T3D;_Bool _T3E;_Bool _T3F;struct Cyc_Tc_TcContext*_T40;struct Cyc_Session_Session*_T41;struct Cyc_Absyn_Exp*_T42;unsigned _T43;struct Cyc_Absyn_Exp*_T44;void*_T45;void*_T46;void*_T47;enum Cyc_Absyn_Coercion _T48;int _T49;enum Cyc_Absyn_Coercion _T4A;int _T4B;struct Cyc_Tc_TcContext*_T4C;struct Cyc_Session_Session*_T4D;struct Cyc_Absyn_Exp*_T4E;void*_T4F;enum Cyc_Absyn_Coercion _T50;struct Cyc_List_List*_T51;void*_T52;struct Cyc_Absyn_Datatypefield*_T53;struct Cyc_List_List*_T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Warn_Typ_Warn_Warg_struct _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct Cyc_Warn_Typ_Warn_Warg_struct _T58;struct Cyc_Tc_TcContext*_T59;struct Cyc_Session_Session*_T5A;struct Cyc_Warn_Context*_T5B;struct Cyc_Absyn_Exp*_T5C;unsigned _T5D;struct _fat_ptr _T5E;
# 1086
struct Cyc_List_List*fields;_T0= e;_T1= _T0->topt;{
void*t1=_check_null(_T1);{
# 1089
void*_T5F=Cyc_Absyn_compress(t1);_T2= (int*)_T5F;_T3= *_T2;if(_T3!=0)goto _TL1BE;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 2: _T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_T9= _T8->f1;_TA= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T9;_TB= _TA->f1;if(_TB!=0)goto _TL1C1;_TC= 
# 1091
_check_null(ctx);_TD= _TC->sess;_TE= e;_TF= Cyc_Absyn_double_type;Cyc_Tcutil_unchecked_cast(_TD,_TE,_TF,1U);
t1= Cyc_Absyn_double_type;goto _LL0;_TL1C1: goto _LL9;case 1: _T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_T11= _T10->f1;_T12= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T11;_T13= _T12->f2;_T14= (int)_T13;switch(_T14){case Cyc_Absyn_Bool_sz: goto _LL6;case Cyc_Absyn_Char_sz: _LL6: goto _LL8;case Cyc_Absyn_Short_sz: _LL8: _T15= 
# 1097
_check_null(ctx);_T16= _T15->sess;_T17= e;_T18= Cyc_Absyn_sint_type;Cyc_Tcutil_unchecked_cast(_T16,_T17,_T18,1U);
t1= Cyc_Absyn_sint_type;goto _LL0;default: goto _LL9;};default: goto _LL9;}goto _TL1BF;_TL1BE: _LL9: goto _LL0;_TL1BF: _LL0:;}
# 1104
fields= fs;_TL1C7: if(fields!=0)goto _TL1C5;else{goto _TL1C6;}
_TL1C5: _T19= fields;_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Datatypefield*)_T1A;{struct Cyc_Absyn_Datatypefield _T5F=*_T1B;enum Cyc_Absyn_Scope _T60;unsigned _T61;struct Cyc_List_List*_T62;struct _tuple1*_T63;_T63= _T5F.name;_T62= _T5F.typs;_T61= _T5F.loc;_T60= _T5F.sc;{struct _tuple1*n=_T63;struct Cyc_List_List*typs=_T62;unsigned loc=_T61;enum Cyc_Absyn_Scope sc=_T60;
# 1107
if(typs==0)goto _TL1CA;else{goto _TL1CB;}_TL1CB: _T1C= typs;_T1D= _T1C->tl;if(_T1D!=0)goto _TL1CA;else{goto _TL1C8;}
_TL1CA: goto _TL1C4;_TL1C8: _T1E= 
_check_null(ctx);_T1F= _T1E->sess;_T20= inst;_T21= typs;_T22= _T21->hd;_T23= (struct _tuple21*)_T22;_T24= *_T23;_T25= _T24.f1;{void*t2=Cyc_Tcutil_substitute(_T1F,_T20,_T25);_T26= ctx;_T27= _T26->sess;_T28= t1;_T29= t2;_T2A= 
# 1111
Cyc_Unify_unify(_T27,_T28,_T29);if(!_T2A)goto _TL1CC;_T2B= fields;_T2C= _T2B->hd;_T2D= (struct Cyc_Absyn_Datatypefield*)_T2C;
return _T2D;_TL1CC:;}}}_TL1C4: _T2E= fields;
# 1104
fields= _T2E->tl;goto _TL1C7;_TL1C6:{
# 1116
int lossy=0;_TL1D1: if(lossy < 2)goto _TL1CF;else{goto _TL1D0;}
_TL1CF: fields= fs;_TL1D5: if(fields!=0)goto _TL1D3;else{goto _TL1D4;}
_TL1D3: _T2F= fields;_T30= _T2F->hd;_T31= (struct Cyc_Absyn_Datatypefield*)_T30;{struct Cyc_Absyn_Datatypefield _T5F=*_T31;enum Cyc_Absyn_Scope _T60;unsigned _T61;struct Cyc_List_List*_T62;struct _tuple1*_T63;_T63= _T5F.name;_T62= _T5F.typs;_T61= _T5F.loc;_T60= _T5F.sc;{struct _tuple1*n=_T63;struct Cyc_List_List*typs=_T62;unsigned loc=_T61;enum Cyc_Absyn_Scope sc=_T60;
# 1120
if(typs==0)goto _TL1D8;else{goto _TL1D9;}_TL1D9: _T32= typs;_T33= _T32->tl;if(_T33!=0)goto _TL1D8;else{goto _TL1D6;}
_TL1D8: goto _TL1D2;_TL1D6: _T34= 
_check_null(ctx);_T35= _T34->sess;_T36= inst;_T37= typs;_T38= _T37->hd;_T39= (struct _tuple21*)_T38;_T3A= *_T39;_T3B= _T3A.f1;{void*t2=Cyc_Tcutil_substitute(_T35,_T36,_T3B);_T3C= lossy;
if(_T3C)goto _TL1DA;else{goto _TL1DC;}_TL1DC: _T3D= Cyc_Tcutil_is_arithmetic_type(t1);if(!_T3D)goto _TL1DA;_T3E= Cyc_Tcutil_is_arithmetic_type(t2);if(!_T3E)goto _TL1DA;_T3F= 
Cyc_Tcutil_will_lose_precision(t1,t2);
# 1123
if(!_T3F)goto _TL1DA;goto _TL1D2;_TL1DA: {
# 1128
_Bool bogus=(_Bool)0;_T40= ctx;_T41= _T40->sess;_T42= e;_T43= _T42->loc;_T44= e;_T45= _T44->topt;_T46= 
# 1131
_check_null(_T45);_T47= t2;{enum Cyc_Absyn_Coercion crc=Cyc_Subtype_coercible_warn(_T41,_T43,_T46,_T47);_T48= crc;_T49= (int)_T48;
if(_T49==0)goto _TL1DD;_T4A= crc;_T4B= (int)_T4A;
if(_T4B==1)goto _TL1DF;_T4C= ctx;_T4D= _T4C->sess;_T4E= e;_T4F= t2;_T50= crc;
Cyc_Tcutil_unchecked_cast(_T4D,_T4E,_T4F,_T50);goto _TL1E0;_TL1DF: _TL1E0: _T51= fields;_T52= _T51->hd;_T53= (struct Cyc_Absyn_Datatypefield*)_T52;
return _T53;_TL1DD:;}}}}}_TL1D2: _T54= fields;
# 1117
fields= _T54->tl;goto _TL1D5;_TL1D4:
# 1116
 lossy= lossy + 1;goto _TL1D1;_TL1D0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;
# 1139
({__typeof__(_tag_fat("can't find a field in ",sizeof(char),23U))_T60=_tag_fat("can't find a field in ",sizeof(char),23U);_T5F.f1= _T60;});_T55= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T55;{struct Cyc_Warn_Typ_Warn_Warg_struct _T60;_T60.tag= 2;_T60.f1= tu;_T56= _T60;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T60=_T56;{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;({__typeof__(_tag_fat(" to inject value of type ",sizeof(char),26U))_T62=_tag_fat(" to inject value of type ",sizeof(char),26U);_T61.f1= _T62;});_T57= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T57;{struct Cyc_Warn_Typ_Warn_Warg_struct _T62;_T62.tag= 2;
_T62.f1= t1;_T58= _T62;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T62=_T58;void*_T63[4];_T63[0]= & _T5F;_T63[1]= & _T60;_T63[2]= & _T61;_T63[3]= & _T62;_T59= 
# 1139
_check_null(ctx);_T5A= _T59->sess;_T5B= _T5A->diag;_T5C= e;_T5D= _T5C->loc;_T5E= _tag_fat(_T63,sizeof(void*),4);Cyc_Warn_error2(_T5B,_T5D,_T5E);}}}}
# 1141
return 0;}}
# 1144
static void Cyc_Tcexp_check_all_aqual_bounds(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*fn_or_aggr_qual_bnd){struct Cyc_List_List*_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;void*_T6;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T7;void**_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;int*_T16;int _T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1F;void**_T20;struct Cyc_List_List*_T21;void*_T22;void*_T23;_Bool _T24;void*_T25;struct Cyc_List_List*_T26;void*_T27;_Bool _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;struct Cyc_List_List*_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;struct Cyc_Tcenv_Tenv*_T2E;struct Cyc_Session_Session*_T2F;struct Cyc_Warn_Context*_T30;unsigned _T31;struct _fat_ptr _T32;void*_T33;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34;struct Cyc_List_List*_T35;void*_T36;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;void*_T3A;int*_T3B;int _T3C;struct Cyc_List_List*_T3D;void*_T3E;void*_T3F;_Bool _T40;struct Cyc_Warn_String_Warn_Warg_struct _T41;struct Cyc_Warn_Typ_Warn_Warg_struct _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_Typ_Warn_Warg_struct _T44;struct Cyc_Tcenv_Tenv*_T45;struct Cyc_Session_Session*_T46;struct Cyc_Warn_Context*_T47;unsigned _T48;struct _fat_ptr _T49;struct Cyc_List_List*_T4A;void*_T4B;void*_T4C;_Bool _T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct Cyc_Warn_Typ_Warn_Warg_struct _T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Warn_Typ_Warn_Warg_struct _T51;struct Cyc_Tcenv_Tenv*_T52;struct Cyc_Session_Session*_T53;struct Cyc_Warn_Context*_T54;unsigned _T55;struct _fat_ptr _T56;struct Cyc_List_List*_T57;
# 1149
struct Cyc_List_List*qbit=fn_or_aggr_qual_bnd;_TL1E4: if(qbit!=0)goto _TL1E2;else{goto _TL1E3;}
_TL1E2: _T0= qbit;_T1= _T0->hd;{struct _tuple0*_T58=(struct _tuple0*)_T1;void*_T59;void*_T5A;{struct _tuple0 _T5B=*_T58;_T5A= _T5B.f0;_T59= _T5B.f1;}{void*qv=_T5A;void*bnd=_T59;
void*qvc=Cyc_Absyn_compress(qv);struct Cyc_List_List*_T5B;void*_T5C;_T2= qvc;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 1: _T5= qvc;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5;_T6= qvc;_T7= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6;_T8= & _T7->f2;_T5C= (void**)_T8;}{void**ref=_T5C;goto _LL3;}case 0: _T9= qvc;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 17: _TE= qvc;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T10= _TF->f2;if(_T10==0)goto _TL1E7;_T11= qvc;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T13= _T12->f2;_T14= (struct Cyc_List_List*)_T13;_T15= _T14->hd;_T16= (int*)_T15;_T17= *_T16;if(_T17!=1)goto _TL1E9;_T18= qvc;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T19= _T5D->f2;{struct Cyc_List_List _T5E=*_T19;_T1A= _T5E.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1A;_T1B= qvc;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f2;_T1E= _T1D->hd;_T1F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1E;_T20= & _T1F->f2;_T5C= (void**)_T20;}_T5B= _T5E.tl;}}{void**ref=(void**)_T5C;struct Cyc_List_List*ebnd=_T5B;_T21= 
# 1159
_check_null(ebnd);_T22= _T21->hd;_T23= bnd;_T24= Cyc_Subtype_check_aqual_bounds(0,_T22,_T23);if(_T24)goto _TL1EB;else{goto _TL1ED;}_TL1ED: _T25= bnd;_T26= ebnd;_T27= _T26->hd;_T28= 
# 1161
Cyc_Subtype_check_aqual_bounds(0,_T25,_T27);
# 1159
if(_T28)goto _TL1EB;else{goto _TL1EE;}
# 1163
_TL1EE:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T5E=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T5D.f1= _T5E;});_T29= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T29;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E;_T5E.tag= 2;_T2B= ebnd;_T5E.f1= _T2B->hd;_T2A= _T5E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T60=_tag_fat(" <> ",sizeof(char),5U);_T5F.f1= _T60;});_T2C= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T2C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T60;_T60.tag= 2;
_T60.f1= bnd;_T2D= _T60;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T60=_T2D;void*_T61[4];_T61[0]= & _T5D;_T61[1]= & _T5E;_T61[2]= & _T5F;_T61[3]= & _T60;_T2E= te;_T2F= _T2E->sess;_T30= _T2F->diag;_T31= loc;_T32= _tag_fat(_T61,sizeof(void*),4);Cyc_Warn_error2(_T30,_T31,_T32);}}}}goto _TL1EC;_TL1EB: _TL1EC: goto _LL3;}_TL1E9: goto _LLA;_TL1E7: goto _LLA;case 15: _T33= qvc;_T34= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T35= _T34->f2;if(_T35==0)goto _TL1EF;_T36= qvc;_T37= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T36;_T38= _T37->f2;_T39= (struct Cyc_List_List*)_T38;_T3A= _T39->hd;_T3B= (int*)_T3A;_T3C= *_T3B;if(_T3C!=1)goto _TL1F1;_T3D= 
# 1169
Cyc_Tcenv_curr_aquals_bounds(te);_T3E= Cyc_Absyn_al_qual_type;_T3F= bnd;_T40= Cyc_Subtype_check_aqual_bounds(_T3D,_T3E,_T3F);if(_T40)goto _TL1F3;else{goto _TL1F5;}
_TL1F5:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T5E=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T5D.f1= _T5E;});_T41= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T41;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E;_T5E.tag= 2;_T5E.f1= qvc;_T42= _T5E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E=_T42;{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T60=_tag_fat(" <> ",sizeof(char),5U);_T5F.f1= _T60;});_T43= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T43;{struct Cyc_Warn_Typ_Warn_Warg_struct _T60;_T60.tag= 2;_T60.f1= bnd;_T44= _T60;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T60=_T44;void*_T61[4];_T61[0]= & _T5D;_T61[1]= & _T5E;_T61[2]= & _T5F;_T61[3]= & _T60;_T45= te;_T46= _T45->sess;_T47= _T46->diag;_T48= loc;_T49= _tag_fat(_T61,sizeof(void*),4);Cyc_Warn_error2(_T47,_T48,_T49);}}}}goto _TL1F4;_TL1F3: _TL1F4: goto _LL3;_TL1F1: goto _LLA;_TL1EF: goto _LLA;default: goto _LLA;};default: _LLA: _T4A= 
# 1173
Cyc_Tcenv_curr_aquals_bounds(te);_T4B= qvc;_T4C= bnd;_T4D= Cyc_Subtype_check_aqual_bounds(_T4A,_T4B,_T4C);if(_T4D)goto _TL1F6;else{goto _TL1F8;}
_TL1F8:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;({__typeof__(_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U))_T5E=_tag_fat("alias qualifier bounds violated: ",sizeof(char),34U);_T5D.f1= _T5E;});_T4E= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T4E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E;_T5E.tag= 2;_T5E.f1= qvc;_T4F= _T5E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5E=_T4F;{struct Cyc_Warn_String_Warn_Warg_struct _T5F;_T5F.tag= 0;({__typeof__(_tag_fat(" <> ",sizeof(char),5U))_T60=_tag_fat(" <> ",sizeof(char),5U);_T5F.f1= _T60;});_T50= _T5F;}{struct Cyc_Warn_String_Warn_Warg_struct _T5F=_T50;{struct Cyc_Warn_Typ_Warn_Warg_struct _T60;_T60.tag= 2;_T60.f1= bnd;_T51= _T60;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T60=_T51;void*_T61[4];_T61[0]= & _T5D;_T61[1]= & _T5E;_T61[2]= & _T5F;_T61[3]= & _T60;_T52= te;_T53= _T52->sess;_T54= _T53->diag;_T55= loc;_T56= _tag_fat(_T61,sizeof(void*),4);Cyc_Warn_error2(_T54,_T55,_T56);}}}}goto _TL1F7;_TL1F6: _TL1F7: goto _LL3;}_LL3:;}}_T57= qbit;
# 1149
qbit= _T57->tl;goto _TL1E4;_TL1E3:;}char Cyc_Tcexp_Found_evar[11U]="Found_evar";struct Cyc_Tcexp_Found_evar_exn_struct{char*tag;};
# 1181
static struct Cyc_Tcexp_Found_evar_exn_struct Cyc_Tcexp_Found_evar_val={Cyc_Tcexp_Found_evar};
# 1183
static _Bool Cyc_Tcexp_contains_free_evar(void*env,void*t){int*_T0;int _T1;struct Cyc_Tcexp_Found_evar_exn_struct*_T2;struct Cyc_Tcexp_Found_evar_exn_struct*_T3;_Bool _T4;{
void*_T5=Cyc_Absyn_compress(t);_T0= (int*)_T5;_T1= *_T0;if(_T1!=1)goto _TL1F9;_T2= & Cyc_Tcexp_Found_evar_val;_T3= (struct Cyc_Tcexp_Found_evar_exn_struct*)_T2;_rethrow(_T3);goto _TL1FA;_TL1F9: goto _LL0;_TL1FA: _LL0:;}_T4= (_Bool)1;
# 1190
return _T4;}static _Bool Cyc_Tcexp_contains_free_evar(void*,void*);static void*Cyc_Tcexp_contains_free_evar__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcexp_contains_free_evar(a0,a1));}static const struct _CycFn Cyc_Tcexp_contains_free_evar__fn={(void(*)(void))Cyc_Tcexp_contains_free_evar__entry,(void(*)(void))Cyc_Tcexp_contains_free_evar};struct _try_env1CD{int exit;int*v0;void**v1;};static void _try_body1CD(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env1CD*_T2;int*_T3;int _T4;intptr_t _T5;void*_T6;struct _try_env1CD*_T7;void**_T8;void*_T9;_T0= env_void;{struct _try_env1CD*env=(struct _try_env1CD*)_T0;_T1= & Cyc_Tcexp_contains_free_evar__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= (intptr_t)_T4;_T6= (void*)_T5;_T7= env;_T8= _T7->v1;_T9= *_T8;
# 1220
Cyc_Absyn_visit_type(_T1,_T6,_T9);_pop_handler();}}
# 1193
static struct Cyc_List_List*Cyc_Tcexp_fresh_effect_evars(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*inst,struct Cyc_List_List*orig){int _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_List_List*_T4;uintptr_t _T5;struct Cyc_List_List*_T6;uintptr_t _T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Kind*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;struct Cyc_Absyn_Kind*_TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;_Bool _T11;struct Cyc_Tcenv_Tenv*_T12;struct Cyc_Session_Session*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;void**_T17;void*_T18;int*_T19;int _T1A;void**_T1B;struct Cyc_List_List*_T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_Session_Session*_T1E;struct Cyc_Core_Opt*_T1F;struct Cyc_Core_Opt*_T20;struct Cyc_Core_Opt*_T21;struct _fat_ptr _T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;void(*_T26)(void*env_void);struct _try_env1CD*_T27;int _T28;void*_T29;char**_T2A;char*_T2B;char*_T2C;struct Cyc_List_List*_T2D;struct Cyc_List_List*_T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;void*_T34;int*_T35;int _T36;void*_T37;struct Cyc_List_List*_T38;uintptr_t _T39;struct Cyc_List_List*_T3A;int*_T3B;int _T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc_List_List*_T42;struct Cyc_Tcenv_Tenv*_T43;struct Cyc_Session_Session*_T44;struct Cyc_Core_Opt*_T45;struct Cyc_Core_Opt*_T46;struct Cyc_Core_Opt*_T47;void**_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;_T0= 
# 1196
Cyc_List_length(inst);_T1= Cyc_List_length(orig);if(_T0==_T1)goto _TL1FB;_T2= 
_tag_fat("injection orig and inst must have same length",sizeof(char),46U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T2,_T3);goto _TL1FC;_TL1FB: _TL1FC: {
void*currrgn=Cyc_Tcenv_curr_rgn(te);
struct Cyc_List_List*fresh=0;
_TL200: _T4= inst;_T5= (uintptr_t)_T4;if(_T5)goto _TL201;else{goto _TL1FF;}_TL201: _T6= orig;_T7= (uintptr_t)_T6;if(_T7)goto _TL1FE;else{goto _TL1FF;}
_TL1FE: _T8= orig;_T9= _T8->hd;{struct _tuple18*_T4F=(struct _tuple18*)_T9;void*_T50;struct Cyc_Absyn_Tvar*_T51;{struct _tuple18 _T52=*_T4F;_T51= _T52.f0;_T50= _T52.f1;}{struct Cyc_Absyn_Tvar*otv=_T51;void*ot=_T50;
struct Cyc_Core_Opt _T52=Cyc_Kinds_tvar_kind_opt(otv);struct Cyc_Absyn_Kind*_T53;_TA= _T52.v;if(_TA!=0)goto _TL202;_TB= 
# 1204
_tag_fat("Tvar kind must be set by now",sizeof(char),29U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);
return 0;_TL202: _TD= _T52.v;_T53= (struct Cyc_Absyn_Kind*)_TD;{struct Cyc_Absyn_Kind*k=_T53;_TE= k;_TF= & Cyc_Kinds_ek;_T10= (struct Cyc_Absyn_Kind*)_TF;_T11= 
# 1207
Cyc_Kinds_kind_eq(_TE,_T10);if(!_T11)goto _TL204;_T12= te;_T13= _T12->sess;_T14= ot;{
void*cot=Cyc_Tcutil_normalize_effect(_T13,_T14);_T15= inst;_T16= _T15->hd;{
struct _tuple18*_T54=(struct _tuple18*)_T16;void*_T55;{struct _tuple18 _T56=*_T54;_T17= & _T54->f1;_T55= (void**)_T17;}{void**t=(void**)_T55;_T18= cot;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=1)goto _TL206;_T1B= t;{void*_T56[2];
# 1213
_T56[0]= currrgn;_T1D= te;_T1E= _T1D->sess;_T1F= & Cyc_Kinds_eko;_T20= (struct Cyc_Core_Opt*)_T1F;_T21= Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T1E,_T20,_T21))_T57=Cyc_Absyn_new_evar(_T1E,_T20,_T21);_T56[1]= _T57;});_T22= _tag_fat(_T56,sizeof(void*),2);_T1C= Cyc_List_list(_T22);}
# 1212
({__typeof__(Cyc_Absyn_join_eff(_T1C))_T56=Cyc_Absyn_join_eff(_T1C);*_T1B= _T56;});{struct Cyc_List_List*_T56=_cycalloc(sizeof(struct Cyc_List_List));_T24= inst;_T25= _T24->hd;
# 1214
_T56->hd= (struct _tuple18*)_T25;_T56->tl= fresh;_T23= (struct Cyc_List_List*)_T56;}fresh= _T23;goto _LLB;_TL206:{
# 1218
int dummy=0;{struct _try_env1CD _T56;_T56.exit= 0;_T56.v0= & dummy;_T56.v1= & cot;_T26= _try_body1CD;_T27= & _T56;_T28= _cyc_try(_T26,_T27);if(!_T28)goto _TL208;_T29= Cyc_Core_get_exn_thrown();{void*_T57=(void*)_T29;void*_T58;_T2A= (char**)_T57;_T2B= *_T2A;_T2C= Cyc_Tcexp_Found_evar;if(_T2B!=_T2C)goto _TL20A;{
# 1223
struct Cyc_List_List*inst_effect;inst_effect= _cycalloc(sizeof(struct Cyc_List_List));_T2D= inst_effect;_T2D->hd= currrgn;_T2E= inst_effect;_T2E->tl= 0;{struct Cyc_List_List*_T59;_T2F= cot;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=0)goto _TL20C;_T32= cot;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T34= _T33->f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=9)goto _TL20E;_T37= cot;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T37;_T59= _T5A->f2;}{struct Cyc_List_List*ts=_T59;
# 1226
_TL213: _T38= ts;_T39= (uintptr_t)_T38;if(_T39)goto _TL211;else{goto _TL212;}
_TL211: _T3A= ts;{void*_T5A=_T3A->hd;_T3B= (int*)_T5A;_T3C= *_T3B;if(_T3C!=1)goto _TL214;goto _LL1A;_TL214:{struct Cyc_List_List*_T5B=_cycalloc(sizeof(struct Cyc_List_List));_T3E= ts;
# 1231
_T5B->hd= _T3E->hd;_T5B->tl= inst_effect;_T3D= (struct Cyc_List_List*)_T5B;}inst_effect= _T3D;goto _LL1A;_LL1A:;}_T3F= ts;
# 1226
ts= _T3F->tl;goto _TL213;_TL212: goto _LL15;}_TL20E: goto _LL18;_TL20C: _LL18: _T40= 
# 1237
_tag_fat("!evar && Contains evar => JoinCon",sizeof(char),34U);_T41= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T40,_T41);_LL15:;}{struct Cyc_List_List*_T59=_cycalloc(sizeof(struct Cyc_List_List));_T43= te;_T44= _T43->sess;_T45= & Cyc_Kinds_eko;_T46= (struct Cyc_Core_Opt*)_T45;_T47= 
# 1240
Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T44,_T46,_T47))_T5A=Cyc_Absyn_new_evar(_T44,_T46,_T47);_T59->hd= _T5A;});
_T59->tl= inst_effect;_T42= (struct Cyc_List_List*)_T59;}
# 1239
inst_effect= _T42;_T48= t;
# 1242
({__typeof__(Cyc_Absyn_join_eff(inst_effect))_T59=Cyc_Absyn_join_eff(inst_effect);*_T48= _T59;});{struct Cyc_List_List*_T59=_cycalloc(sizeof(struct Cyc_List_List));_T4A= inst;_T4B= _T4A->hd;
_T59->hd= (struct _tuple18*)_T4B;_T59->tl= fresh;_T49= (struct Cyc_List_List*)_T59;}fresh= _T49;goto _LL10;}_TL20A: _T58= _T57;{void*exn=_T58;_rethrow(exn);}_LL10:;}goto _TL209;_TL208: _TL209:;}goto _LLB;}_LLB: goto _LL3;}}}_TL204: goto _LL3;}_LL3:;}}_T4C= inst;
# 1200
inst= _T4C->tl;_T4D= orig;orig= _T4D->tl;goto _TL200;_TL1FF: _T4E= fresh;
# 1253
return _T4E;}}struct _try_env1D5{int exit;_Bool ret;struct Cyc_Hashtable_Table**v0;struct Cyc_Absyn_Tvar**v1;_Bool*v2;struct Cyc_Session_Session**v3;void**v4;};static void _try_body1D5(void*env_void){void*_T0;struct _try_env1D5*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct _try_env1D5*_T4;struct Cyc_Absyn_Tvar**_T5;struct Cyc_Absyn_Tvar*_T6;void*_T7;void*_T8;struct _try_env1D5*_T9;_Bool*_TA;struct _try_env1D5*_TB;struct Cyc_Session_Session**_TC;struct Cyc_Session_Session*_TD;struct _try_env1D5*_TE;void**_TF;void*_T10;struct _try_env1D5*_T11;struct Cyc_Session_Session**_T12;struct Cyc_Session_Session*_T13;void*_T14;void*_T15;_Bool _T16;struct _try_env1D5*_T17;struct _try_env1D5*_T18;_T0= env_void;{struct _try_env1D5*env=(struct _try_env1D5*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= (void*)_T6;_T8= Cyc_Hashtable_lookup(_T3,_T7);{
# 1262
struct Cyc_List_List*l=(struct Cyc_List_List*)_T8;_T9= env;_TA= _T9->v2;
*_TA= (_Bool)1;_TB= env;_TC= _TB->v3;_TD= *_TC;_TE= env;_TF= _TE->v4;_T10= *_TF;_T11= env;_T12= _T11->v3;_T13= *_T12;_T14= 
Cyc_Absyn_join_eff(l);_T15= Cyc_Tcutil_normalize_effect(_T13,_T14);_T16= Cyc_Unify_unify(_TD,_T10,_T15);if(_T16)goto _TL216;else{goto _TL218;}
_TL218:{_Bool _T19=(_Bool)0;_npop_handler(0);_T17= env;_T17->ret= _T19;_T18= env;_T18->exit= 1;return;}_TL216:;}_pop_handler();}}
# 1256
static _Bool Cyc_Tcexp_inst_with_joineff(struct Cyc_Session_Session*sess,struct Cyc_List_List*orig,struct Cyc_Hashtable_Table*inst_effects){struct Cyc_List_List*_T0;void*_T1;void(*_T2)(void*env_void);struct _try_env1D5*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;int _T9;_Bool _TA;struct Cyc_List_List*_TB;_Bool _TC;
# 1258
_Bool found=(_Bool)0;
_TL21C: if(orig!=0)goto _TL21A;else{goto _TL21B;}
_TL21A: _T0= orig;_T1= _T0->hd;{struct _tuple18*_TD=(struct _tuple18*)_T1;void*_TE;struct Cyc_Absyn_Tvar*_TF;{struct _tuple18 _T10=*_TD;_TF= _T10.f0;_TE= _T10.f1;}{struct Cyc_Absyn_Tvar*tv=_TF;void*origrgn=_TE;struct _try_env1D5 _T10;_T10.exit= 0;_T10.v0= & inst_effects;_T10.v1= & tv;_T10.v2= & found;_T10.v3= & sess;_T10.v4= & origrgn;_T2= _try_body1D5;_T3= & _T10;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL21D;_T5= Cyc_Core_get_exn_thrown();{void*_T11=(void*)_T5;void*_T12;_T6= (char**)_T11;_T7= *_T6;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TL21F;goto _LL3;_TL21F: _T12= _T11;{void*exn=_T12;_rethrow(exn);}_LL3:;}goto _TL21E;_TL21D: _T9= _T10.exit;if(_T9!=1)goto _TL221;_TA= _T10.ret;return _TA;_TL221: _TL21E:;}}_TB= orig;
# 1259
orig= _TB->tl;goto _TL21C;_TL21B: _TC= found;
# 1271
return _TC;}extern struct Cyc_List_List*Cyc_Formatstr_get_format_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,_Bool,unsigned);void* __attribute__((weak )) Cyc_Formatstr_get_format_types__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1,void*a2,void*a3){return(void*)Cyc_Formatstr_get_format_types((struct Cyc_Tcenv_Tenv*)a0,a1,(_Bool)((intptr_t)a2),(unsigned)((intptr_t)a3));}const struct _CycFn Cyc_Formatstr_get_format_types__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Formatstr_get_format_types__entry,(void(*)(void))Cyc_Formatstr_get_format_types};extern struct Cyc_List_List*Cyc_Formatstr_get_scanf_types(struct Cyc_Tcenv_Tenv*,struct _fat_ptr,_Bool,unsigned);void* __attribute__((weak )) Cyc_Formatstr_get_scanf_types__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1,void*a2,void*a3){return(void*)Cyc_Formatstr_get_scanf_types((struct Cyc_Tcenv_Tenv*)a0,a1,(_Bool)((intptr_t)a2),(unsigned)((intptr_t)a3));}const struct _CycFn Cyc_Formatstr_get_scanf_types__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Formatstr_get_scanf_types__entry,(void(*)(void))Cyc_Formatstr_get_scanf_types};struct _try_env211{int exit;struct Cyc_List_List**v0;int*v1;int*v2;enum Cyc_Absyn_Format_Type*v3;_Bool*v4;struct Cyc_Tc_TcContext**v5;struct Cyc_Tcenv_Tenv**v6;struct Cyc_List_List***v7;_Bool*v8;};static void _try_body211(void*env_void){void*_T0;struct _try_env211*_T1;struct Cyc_List_List**_T2;struct Cyc_List_List*_T3;struct _try_env211*_T4;int*_T5;int _T6;int _T7;void*_T8;struct _try_env211*_T9;int*_TA;int _TB;struct Cyc_Core_Opt*_TC;struct _try_env211*_TD;struct Cyc_List_List**_TE;struct Cyc_List_List*_TF;struct _try_env211*_T10;int*_T11;int _T12;int _T13;struct _try_env211*_T14;enum Cyc_Absyn_Format_Type*_T15;enum Cyc_Absyn_Format_Type _T16;int _T17;struct _try_env211*_T18;_Bool*_T19;struct _try_env211*_T1A;struct Cyc_Tc_TcContext**_T1B;struct Cyc_Tc_TcContext*_T1C;struct _try_env211*_T1D;struct Cyc_Tcenv_Tenv**_T1E;struct Cyc_Tcenv_Tenv*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Core_Opt*_T21;struct _try_env211*_T22;int*_T23;int _T24;int _T25;struct _try_env211*_T26;struct Cyc_List_List***_T27;struct Cyc_List_List**_T28;struct _try_env211*_T29;_Bool*_T2A;_Bool _T2B;const struct _CycFn*_T2C;struct _try_env211*_T2D;_Bool*_T2E;struct _try_env211*_T2F;struct Cyc_Tc_TcContext**_T30;struct Cyc_Tc_TcContext*_T31;struct _try_env211*_T32;struct Cyc_Tcenv_Tenv**_T33;struct Cyc_Tcenv_Tenv*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Core_Opt*_T36;struct _try_env211*_T37;int*_T38;int _T39;int _T3A;struct _try_env211*_T3B;struct Cyc_List_List***_T3C;struct Cyc_List_List**_T3D;struct _try_env211*_T3E;_Bool*_T3F;_Bool _T40;const struct _CycFn*_T41;_T0= env_void;{struct _try_env211*env=(struct _try_env211*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6 - 1;_T8= Cyc_List_nth(_T3,_T7);{
# 1350
struct Cyc_Absyn_Exp*fmt_arg=(struct Cyc_Absyn_Exp*)_T8;
# 1352
struct Cyc_Core_Opt*fmt_args;_T9= env;_TA= _T9->v2;_TB= *_TA;
if(_TB!=0)goto _TL223;
fmt_args= 0;goto _TL224;
# 1356
_TL223:{struct Cyc_Core_Opt*_T42=_cycalloc(sizeof(struct Cyc_Core_Opt));_TD= env;_TE= _TD->v0;_TF= *_TE;_T10= env;_T11= _T10->v2;_T12= *_T11;_T13= _T12 - 1;({__typeof__(Cyc_List_nth_tail(_TF,_T13))_T43=Cyc_List_nth_tail(_TF,_T13);_T42->v= _T43;});_TC= (struct Cyc_Core_Opt*)_T42;}fmt_args= _TC;_TL224: _T14= env;_T15= _T14->v3;_T16= *_T15;_T17= (int)_T16;switch(_T17){case Cyc_Absyn_Printf_ft: _T18= env;_T19= _T18->v4;
# 1359
*_T19= (_Bool)1;_T1A= env;_T1B= _T1A->v5;_T1C= *_T1B;_T1D= env;_T1E= _T1D->v6;_T1F= *_T1E;_T20= fmt_arg;_T21= fmt_args;_T22= env;_T23= _T22->v2;_T24= *_T23;_T25= _T24 - 1;_T26= env;_T27= _T26->v7;_T28= *_T27;_T29= env;_T2A= _T29->v8;_T2B= *_T2A;_T2C= & Cyc_Formatstr_get_format_types__fn;
Cyc_Tcexp_check_format_args(_T1C,_T1F,_T20,_T21,_T25,_T28,_T2B,_T2C);goto _LLF;case Cyc_Absyn_Scanf_ft: _T2D= env;_T2E= _T2D->v4;
# 1364
*_T2E= (_Bool)1;_T2F= env;_T30= _T2F->v5;_T31= *_T30;_T32= env;_T33= _T32->v6;_T34= *_T33;_T35= fmt_arg;_T36= fmt_args;_T37= env;_T38= _T37->v2;_T39= *_T38;_T3A= _T39 - 1;_T3B= env;_T3C= _T3B->v7;_T3D= *_T3C;_T3E= env;_T3F= _T3E->v8;_T40= *_T3F;_T41= & Cyc_Formatstr_get_scanf_types__fn;
Cyc_Tcexp_check_format_args(_T31,_T34,_T35,_T36,_T3A,_T3D,_T40,_T41);goto _LLF;case Cyc_Absyn_Strftime_ft: goto _LL17;default: _LL17: goto _LLF;}_LLF:;}_pop_handler();}}struct _try_env234{int exit;struct Cyc_List_List**v0;struct Cyc_Hashtable_Table**v1;struct Cyc_Absyn_Tvar**v2;};static void _try_body234(void*env_void){void*_T0;struct _try_env234*_T1;struct Cyc_List_List**_T2;struct _try_env234*_T3;struct Cyc_Hashtable_Table**_T4;struct Cyc_Hashtable_Table*_T5;struct _try_env234*_T6;struct Cyc_Absyn_Tvar**_T7;struct Cyc_Absyn_Tvar*_T8;void*_T9;void*_TA;_T0= env_void;{struct _try_env234*env=(struct _try_env234*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Hashtable_lookup(_T5,_T9);
# 1460
*_T2= (struct Cyc_List_List*)_TA;_pop_handler();}}extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};extern int Cyc_Absyn_tvar_id(struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_id__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Absyn_tvar_id((struct Cyc_Absyn_Tvar*)a0));}const struct _CycFn Cyc_Absyn_tvar_id__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_id__entry,(void(*)(void))Cyc_Absyn_tvar_id};struct _tuple21;struct _tuple1;struct _tuple22{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _tuple22;struct _tuple23{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple23;
# 1275
static void*Cyc_Tcexp_tcFnCall(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te_orig,unsigned loc,void**topt,struct Cyc_Absyn_Exp*call,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*args,struct Cyc_Absyn_VarargCallInfo**vararg_call_info,struct Cyc_List_List**alias_arg_exps){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Tc_TcContext*_T11;struct Cyc_Session_Session*_T12;unsigned _T13;void*_T14;struct Cyc_Tc_TcContext*_T15;struct Cyc_Session_Session*_T16;void*_T17;void*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_FnInfo _T1D;struct Cyc_Absyn_FnInfo _T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_FnInfo _T24;struct Cyc_Absyn_FnInfo _T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Tc_TcContext*_T31;struct Cyc_Session_Session*_T32;struct Cyc_Warn_Context*_T33;struct Cyc_Absyn_Exp*_T34;unsigned _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_Tc_TcContext*_T38;struct Cyc_Session_Session*_T39;void*_T3A;void**_T3B;void*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct Cyc_List_List*_T3F;void*_T40;struct _tuple9*_T41;struct _tuple9 _T42;struct Cyc_Tc_TcContext*_T43;struct Cyc_Tcenv_Tenv*_T44;void**_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Tc_TcContext*_T47;struct Cyc_Session_Session*_T48;struct Cyc_List_List*_T49;struct Cyc_Absyn_Exp*_T4A;void*_T4B;_Bool*_T4C;_Bool _T4D;struct Cyc_Absyn_Exp*_T4E;void*_T4F;void*_T50;size_t _T51;size_t _T52;size_t _T53;size_t _T54;size_t _T55;size_t _T56;size_t _T57;size_t _T58;struct Cyc_Warn_String_Warn_Warg_struct _T59;struct Cyc_Warn_String_Warn_Warg_struct _T5A;struct Cyc_Warn_String_Warn_Warg_struct _T5B;struct Cyc_Warn_String_Warn_Warg_struct _T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Tc_TcContext*_T60;struct Cyc_Session_Session*_T61;struct Cyc_Warn_Context*_T62;struct Cyc_Absyn_Exp*_T63;unsigned _T64;struct _fat_ptr _T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct Cyc_Warn_String_Warn_Warg_struct _T67;struct Cyc_Warn_String_Warn_Warg_struct _T68;struct Cyc_Warn_String_Warn_Warg_struct _T69;struct Cyc_Tc_TcContext*_T6A;struct Cyc_Session_Session*_T6B;struct Cyc_Warn_Context*_T6C;struct Cyc_Absyn_Exp*_T6D;unsigned _T6E;struct _fat_ptr _T6F;struct Cyc_Tc_TcContext*_T70;struct Cyc_Session_Session*_T71;struct Cyc_Absyn_Exp*_T72;void*_T73;void*_T74;void*_T75;struct Cyc_Tc_TcContext*_T76;struct Cyc_Session_Session*_T77;_Bool _T78;struct Cyc_List_List**_T79;struct Cyc_List_List*_T7A;int _T7B;intptr_t _T7C;struct Cyc_List_List**_T7D;struct Cyc_Tc_TcContext*_T7E;struct Cyc_Session_Session*_T7F;struct Cyc_Absyn_Exp*_T80;unsigned _T81;struct Cyc_List_List*_T82;void*_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_List_List*_T85;struct Cyc_List_List*_T86;struct Cyc_List_List*_T87;int*_T88;int _T89;void(*_T8A)(void*env_void);struct _try_env211*_T8B;int _T8C;void*_T8D;char**_T8E;char*_T8F;char*_T90;struct Cyc_Warn_String_Warn_Warg_struct _T91;struct Cyc_Tc_TcContext*_T92;struct Cyc_Session_Session*_T93;struct Cyc_Warn_Context*_T94;unsigned _T95;struct _fat_ptr _T96;struct Cyc_List_List*_T97;struct Cyc_Warn_String_Warn_Warg_struct _T98;struct Cyc_Warn_Exp_Warn_Warg_struct _T99;struct Cyc_Tc_TcContext*_T9A;struct Cyc_Session_Session*_T9B;struct Cyc_Warn_Context*_T9C;unsigned _T9D;struct _fat_ptr _T9E;_Bool _T9F;_Bool _TA0;struct Cyc_Tc_TcContext*_TA1;struct Cyc_Tcenv_Tenv*_TA2;struct Cyc_List_List*_TA3;void*_TA4;struct Cyc_Absyn_Exp*_TA5;struct Cyc_List_List*_TA6;struct Cyc_Warn_String_Warn_Warg_struct _TA7;struct Cyc_Warn_Exp_Warn_Warg_struct _TA8;struct Cyc_Tc_TcContext*_TA9;struct Cyc_Session_Session*_TAA;struct Cyc_Warn_Context*_TAB;unsigned _TAC;struct _fat_ptr _TAD;struct Cyc_Absyn_VarargInfo*_TAE;struct Cyc_Absyn_VarargCallInfo*_TAF;struct Cyc_Absyn_VarargCallInfo*_TB0;struct Cyc_Absyn_VarargCallInfo*_TB1;struct Cyc_Absyn_VarargCallInfo**_TB2;_Bool _TB3;struct Cyc_List_List*_TB4;void*_TB5;struct Cyc_Absyn_VarargCallInfo*_TB6;struct Cyc_Tc_TcContext*_TB7;struct Cyc_Tcenv_Tenv*_TB8;void**_TB9;struct Cyc_Absyn_Exp*_TBA;struct Cyc_Tc_TcContext*_TBB;struct Cyc_Session_Session*_TBC;struct Cyc_List_List*_TBD;struct Cyc_Absyn_Exp*_TBE;void*_TBF;_Bool*_TC0;_Bool _TC1;struct Cyc_Warn_String_Warn_Warg_struct _TC2;struct Cyc_Warn_Typ_Warn_Warg_struct _TC3;struct Cyc_Warn_String_Warn_Warg_struct _TC4;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TC5;struct Cyc_Absyn_Exp*_TC6;struct Cyc_Tc_TcContext*_TC7;struct Cyc_Session_Session*_TC8;unsigned _TC9;struct _fat_ptr _TCA;_Bool _TCB;struct Cyc_List_List**_TCC;struct Cyc_List_List*_TCD;int _TCE;intptr_t _TCF;struct Cyc_List_List**_TD0;struct Cyc_Tc_TcContext*_TD1;struct Cyc_Session_Session*_TD2;struct Cyc_Absyn_Exp*_TD3;unsigned _TD4;struct Cyc_List_List*_TD5;void*_TD6;struct Cyc_Absyn_Exp*_TD7;struct Cyc_List_List*_TD8;void*_TD9;int*_TDA;int _TDB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TDC;void*_TDD;int*_TDE;int _TDF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE0;void*_TE1;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TE2;union Cyc_Absyn_DatatypeInfo _TE3;struct _union_DatatypeInfo_KnownDatatype _TE4;unsigned _TE5;void*_TE6;union Cyc_Absyn_DatatypeInfo _TE7;struct _union_DatatypeInfo_KnownDatatype _TE8;struct Cyc_Absyn_Datatypedecl**_TE9;struct Cyc_Tcenv_Tenv*_TEA;unsigned _TEB;struct Cyc_Absyn_Datatypedecl*_TEC;struct _tuple1*_TED;struct Cyc_Absyn_Datatypedecl**_TEE;struct Cyc_Absyn_Datatypedecl*_TEF;struct Cyc_Core_Opt*_TF0;struct Cyc_Warn_String_Warn_Warg_struct _TF1;struct Cyc_Warn_Typ_Warn_Warg_struct _TF2;struct Cyc_Tc_TcContext*_TF3;struct Cyc_Session_Session*_TF4;struct Cyc_Warn_Context*_TF5;unsigned _TF6;struct _fat_ptr _TF7;struct Cyc_Absyn_Datatypedecl*_TF8;struct Cyc_Core_Opt*_TF9;void*_TFA;struct Cyc_Absyn_Datatypedecl*_TFB;struct Cyc_List_List*_TFC;struct Cyc_List_List*_TFD;struct Cyc_Absyn_Datatypedecl*_TFE;struct Cyc_List_List*_TFF;struct Cyc_List_List*_T100;const struct _CycFn*_T101;const struct _CycFn*_T102;struct Cyc_Absyn_VarargCallInfo*_T103;struct Cyc_List_List*_T104;void*_T105;_Bool _T106;struct Cyc_Tc_TcContext*_T107;struct Cyc_Session_Session*_T108;struct Cyc_Absyn_Exp*_T109;unsigned _T10A;struct Cyc_List_List*_T10B;struct Cyc_Absyn_Exp*_T10C;void*_T10D;void*_T10E;struct Cyc_Absyn_Exp*_T10F;struct Cyc_Tc_TcContext*_T110;struct Cyc_Tcenv_Tenv*_T111;struct Cyc_Absyn_Exp*_T112;void*_T113;struct Cyc_List_List*_T114;struct Cyc_List_List*_T115;struct Cyc_Absyn_VarargCallInfo*_T116;struct Cyc_Absyn_VarargCallInfo*_T117;struct Cyc_List_List*_T118;struct Cyc_List_List*_T119;struct Cyc_List_List*_T11A;void*_T11B;void*_T11C;int*_T11D;int _T11E;void(*_T11F)(void*env_void);struct _try_env234*_T120;int _T121;void*_T122;char**_T123;char*_T124;char*_T125;struct Cyc_Hashtable_Table*_T126;struct Cyc_Absyn_Tvar*_T127;void*_T128;struct Cyc_List_List*_T129;void*_T12A;struct Cyc_List_List*_T12B;struct Cyc_List_List*_T12C;_Bool _T12D;struct Cyc_Tc_TcContext*_T12E;struct Cyc_Session_Session*_T12F;struct Cyc_List_List*_T130;struct Cyc_Hashtable_Table*_T131;_Bool _T132;struct Cyc_Absyn_VarargCallInfo*_T133;int _T134;int _T135;struct Cyc_List_List*_T136;uintptr_t _T137;struct Cyc_List_List*_T138;uintptr_t _T139;struct Cyc_List_List*_T13A;void*_T13B;struct Cyc_Tc_TcContext*_T13C;struct Cyc_Tcenv_Tenv*_T13D;struct Cyc_Absyn_Exp*_T13E;void*_T13F;struct Cyc_List_List*_T140;struct Cyc_List_List*_T141;struct Cyc_Absyn_Datatypefield*_T142;struct Cyc_List_List*_T143;void*_T144;struct Cyc_Absyn_Datatypefield*_T145;struct Cyc_List_List*_T146;struct Cyc_List_List*_T147;struct Cyc_Warn_String_Warn_Warg_struct _T148;struct Cyc_Tc_TcContext*_T149;struct Cyc_Session_Session*_T14A;struct Cyc_Warn_Context*_T14B;unsigned _T14C;struct _fat_ptr _T14D;struct Cyc_List_List**_T14E;struct Cyc_List_List*_T14F;struct Cyc_Tcenv_Tenv*_T150;unsigned _T151;void*_T152;struct Cyc_List_List*_T153;void*_T154;struct Cyc_List_List*_T155;struct _tuple21*_T156;struct _fat_ptr*_T157;struct _fat_ptr _T158;struct Cyc_Int_pa_PrintArg_struct _T159;struct _fat_ptr _T15A;struct _fat_ptr _T15B;struct _tuple1*_T15C;struct _tuple1*_T15D;struct Cyc_List_List*_T15E;struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T15F;void*_T160;unsigned _T161;struct Cyc_Absyn_Exp*_T162;struct Cyc_List_List*_T163;struct Cyc_List_List*_T164;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T165;struct Cyc_List_List*_T166;void*_T167;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T168;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T169;void*_T16A;unsigned _T16B;void*_T16C;unsigned _T16D;struct Cyc_Absyn_Pat*_T16E;struct Cyc_List_List*_T16F;void*_T170;struct Cyc_Absyn_Vardecl*_T171;struct Cyc_List_List*_T172;struct _tuple22*_T173;struct Cyc_List_List*_T174;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T175;void*_T176;unsigned _T177;struct Cyc_Absyn_Pat*_T178;struct Cyc_Absyn_Exp*_T179;_Bool _T17A;struct Cyc_Absyn_Exp*_T17B;struct Cyc_List_List*_T17C;struct _tuple23*_T17D;struct Cyc_List_List*_T17E;void*_T17F;struct Cyc_List_List*_T180;void*_T181;struct Cyc_List_List*_T182;struct Cyc_List_List*_T183;struct Cyc_Absyn_Exp*_T184;_Bool _T185;unsigned _T186;struct Cyc_Absyn_Exp*_T187;struct Cyc_Absyn_Exp*_T188;unsigned _T189;struct _tuple1*_T18A;struct _fat_ptr*_T18B;void*_T18C;struct Cyc_Absyn_Exp*_T18D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T18E;void*_T18F;unsigned _T190;struct Cyc_Absyn_Exp*_T191;struct Cyc_Tc_TcContext*_T192;struct Cyc_Tcenv_Tenv*_T193;struct Cyc_Absyn_Pat*_T194;void**_T195;unsigned _T196;struct Cyc_Tcenv_Tenv*_T197;struct Cyc_Absyn_Pat*_T198;void**_T199;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T19A;struct Cyc_Core_Opt*_T19B;struct Cyc_Tcpat_TcPatResult _T19C;struct Cyc_Absyn_Decl*_T19D;struct Cyc_Absyn_Stmt*_T19E;struct Cyc_Absyn_Stmt*_T19F;unsigned _T1A0;struct Cyc_Absyn_Stmt*_T1A1;unsigned _T1A2;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1A3;void*_T1A4;unsigned _T1A5;struct Cyc_Absyn_Decl*_T1A6;struct Cyc_Absyn_Stmt*_T1A7;unsigned _T1A8;struct Cyc_Absyn_Exp*_T1A9;struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1AA;void*_T1AB;void*_T1AC;struct Cyc_Warn_String_Warn_Warg_struct _T1AD;struct Cyc_Warn_Typ_Warn_Warg_struct _T1AE;struct Cyc_Tcenv_Tenv*_T1AF;unsigned _T1B0;void**_T1B1;struct _fat_ptr _T1B2;void*_T1B3;struct Cyc_Warn_String_Warn_Warg_struct _T1B4;struct Cyc_Warn_Typ_Warn_Warg_struct _T1B5;struct Cyc_Tcenv_Tenv*_T1B6;unsigned _T1B7;void**_T1B8;struct _fat_ptr _T1B9;
# 1280
struct Cyc_List_List*es=args;
int arg_cnt=0;
struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_new_block(loc,te_orig);
struct Cyc_Tcenv_Tenv*_T1BA=Cyc_Tcenv_clear_abstract_val_ok(te);{struct Cyc_Tcenv_Tenv*te=_T1BA;
Cyc_Tcexp_tcExp(ctx,te,0,e);_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t=Cyc_Absyn_compress(_T2);void*_T1BB;void*_T1BC;void*_T1BD;void*_T1BE;struct Cyc_Absyn_Tqual _T1BF;void*_T1C0;_T3= t;_T4= (int*)_T3;_T5= *_T4;if(_T5!=4)goto _TL226;_T6= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1C1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T1C1->f1;_T1C0= _T7.elt_type;_T8= _T1C1->f1;_T1BF= _T8.elt_tq;_T9= _T1C1->f1;_TA= _T9.ptr_atts;_T1BE= _TA.eff;_TB= _T1C1->f1;_TC= _TB.ptr_atts;_T1BD= _TC.nullable;_TD= _T1C1->f1;_TE= _TD.ptr_atts;_T1BC= _TE.bounds;_TF= _T1C1->f1;_T10= _TF.ptr_atts;_T1BB= _T10.zero_term;}{void*t1=_T1C0;struct Cyc_Absyn_Tqual tq=_T1BF;void*rgn=_T1BE;void*x=_T1BD;void*b=_T1BC;void*zt=_T1BB;
# 1294
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);_T11= 
# 1296
_check_null(ctx);_T12= _T11->sess;_T13= loc;_T14= b;Cyc_Tcutil_check_nonzero_bound(_T12,_T13,_T14);_T15= ctx;_T16= _T15->sess;_T17= 
# 1299
Cyc_Absyn_compress(t1);_T18= Cyc_Tcenv_curr_lifo_rgn(te);t1= Cyc_CurRgn_instantiate(_T16,_T17,_T18);{struct Cyc_List_List*_T1C1;struct Cyc_List_List*_T1C2;struct Cyc_Absyn_Vardecl*_T1C3;struct Cyc_AssnDef_ExistAssnFn*_T1C4;struct Cyc_Absyn_Exp*_T1C5;struct Cyc_AssnDef_ExistAssnFn*_T1C6;struct Cyc_Absyn_Exp*_T1C7;struct Cyc_AssnDef_ExistAssnFn*_T1C8;struct Cyc_Absyn_Exp*_T1C9;struct Cyc_AssnDef_ExistAssnFn*_T1CA;struct Cyc_Absyn_Exp*_T1CB;struct Cyc_List_List*_T1CC;struct Cyc_List_List*_T1CD;struct Cyc_Absyn_VarargInfo*_T1CE;_Bool _T1CF;struct Cyc_List_List*_T1D0;void*_T1D1;struct Cyc_Absyn_Tqual _T1D2;void*_T1D3;struct Cyc_List_List*_T1D4;_T19= t1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=6)goto _TL228;_T1C= t1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1D5=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1C;_T1D= _T1D5->f1;_T1D4= _T1D.tvars;_T1E= _T1D5->f1;_T1D3= _T1E.effect;_T1F= _T1D5->f1;_T1D2= _T1F.ret_tqual;_T20= _T1D5->f1;_T1D1= _T20.ret_type;_T21= _T1D5->f1;_T1D0= _T21.args;_T22= _T1D5->f1;_T1CF= _T22.c_varargs;_T23= _T1D5->f1;_T1CE= _T23.cyc_varargs;_T24= _T1D5->f1;_T1CD= _T24.qual_bnd;_T25= _T1D5->f1;_T1CC= _T25.attributes;_T26= _T1D5->f1;_T1CB= _T26.checks_clause;_T27= _T1D5->f1;_T1CA= _T27.checks_assn;_T28= _T1D5->f1;_T1C9= _T28.requires_clause;_T29= _T1D5->f1;_T1C8= _T29.requires_assn;_T2A= _T1D5->f1;_T1C7= _T2A.ensures_clause;_T2B= _T1D5->f1;_T1C6= _T2B.ensures_assn;_T2C= _T1D5->f1;_T1C5= _T2C.throws_clause;_T2D= _T1D5->f1;_T1C4= _T2D.throws_assn;_T2E= _T1D5->f1;_T1C3= _T2E.return_value;_T2F= _T1D5->f1;_T1C2= _T2F.arg_vardecls;_T30= _T1D5->f1;_T1C1= _T30.effconstr;}{struct Cyc_List_List*tvars=_T1D4;void*eff=_T1D3;struct Cyc_Absyn_Tqual res_tq=_T1D2;void*res_typ=_T1D1;struct Cyc_List_List*orig_args_info=_T1D0;_Bool c_vararg=_T1CF;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T1CE;struct Cyc_List_List*qb=_T1CD;struct Cyc_List_List*atts=_T1CC;struct Cyc_Absyn_Exp*chk=_T1CB;struct Cyc_AssnDef_ExistAssnFn*chk_relns=_T1CA;struct Cyc_Absyn_Exp*req=_T1C9;struct Cyc_AssnDef_ExistAssnFn*req_relns=_T1C8;struct Cyc_Absyn_Exp*ens=_T1C7;struct Cyc_AssnDef_ExistAssnFn*ens_relns=_T1C6;struct Cyc_Absyn_Exp*thrws=_T1C5;struct Cyc_AssnDef_ExistAssnFn*thrws_relns=_T1C4;struct Cyc_Absyn_Vardecl*ret_var=_T1C3;struct Cyc_List_List*arg_vardecls=_T1C2;struct Cyc_List_List*effc=_T1C1;
# 1305
if(tvars!=0)goto _TL22C;else{goto _TL22D;}_TL22D: if(effc!=0)goto _TL22C;else{goto _TL22A;}
_TL22C: _T31= ctx;_T32= _T31->sess;_T33= _T32->diag;_T34= e;_T35= _T34->loc;_T36= 
# 1308
_tag_fat("function should have been instantiated prior to use -- probably a compiler bug",sizeof(char),79U);_T37= _tag_fat(0U,sizeof(void*),0);
# 1306
Cyc_Warn_error(_T33,_T35,_T36,_T37);goto _TL22B;_TL22A: _TL22B: {
# 1309
struct Cyc_List_List*args_info=orig_args_info;
# 1312
if(topt==0)goto _TL22E;_T38= ctx;_T39= _T38->sess;_T3A= res_typ;_T3B= topt;_T3C= *_T3B;
Cyc_Unify_unify(_T39,_T3A,_T3C);goto _TL22F;_TL22E: _TL22F:
# 1315
 _TL230: if(es!=0)goto _TL233;else{goto _TL232;}_TL233: if(args_info!=0)goto _TL231;else{goto _TL232;}
# 1317
_TL231:{_Bool alias_coercion=(_Bool)0;_T3D= es;_T3E= _T3D->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T3E;_T3F= args_info;_T40= _T3F->hd;_T41= (struct _tuple9*)_T40;_T42= *_T41;{
void*t2=_T42.f2;_T43= ctx;_T44= te;_T45= & t2;_T46= e1;
Cyc_Tcexp_tcExp(_T43,_T44,_T45,_T46);_T47= ctx;_T48= _T47->sess;_T49= 
Cyc_Tcenv_curr_aquals_bounds(te);_T4A= e1;_T4B= t2;_T4C= & alias_coercion;_T4D= Cyc_Tcutil_coerce_arg(_T48,_T49,_T4A,_T4B,_T4C);if(_T4D)goto _TL234;else{goto _TL236;}
_TL236:{struct _fat_ptr s0=_tag_fat("actual argument has type ",sizeof(char),26U);_T4E= e1;_T4F= _T4E->topt;_T50= 
_check_null(_T4F);{struct _fat_ptr s1=Cyc_Absynpp_typ2string(_T50);
struct _fat_ptr s2=_tag_fat(" but formal has type ",sizeof(char),22U);
struct _fat_ptr s3=Cyc_Absynpp_typ2string(t2);_T51= 
Cyc_strlen(s0);_T52= Cyc_strlen(s1);_T53= _T51 + _T52;_T54= Cyc_strlen(s2);_T55= _T53 + _T54;_T56= Cyc_strlen(s3);_T57= _T55 + _T56;_T58= (size_t)70;if(_T57 < _T58)goto _TL237;{struct Cyc_Warn_String_Warn_Warg_struct _T1D5;_T1D5.tag= 0;
_T1D5.f1= s0;_T59= _T1D5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D5=_T59;{struct Cyc_Warn_String_Warn_Warg_struct _T1D6;_T1D6.tag= 0;({__typeof__(_tag_fat("\n\t",sizeof(char),3U))_T1D7=_tag_fat("\n\t",sizeof(char),3U);_T1D6.f1= _T1D7;});_T5A= _T1D6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D6=_T5A;{struct Cyc_Warn_String_Warn_Warg_struct _T1D7;_T1D7.tag= 0;_T1D7.f1= s1;_T5B= _T1D7;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D7=_T5B;{struct Cyc_Warn_String_Warn_Warg_struct _T1D8;_T1D8.tag= 0;({__typeof__(_tag_fat("\n",sizeof(char),2U))_T1D9=_tag_fat("\n",sizeof(char),2U);_T1D8.f1= _T1D9;});_T5C= _T1D8;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D8=_T5C;{struct Cyc_Warn_String_Warn_Warg_struct _T1D9;_T1D9.tag= 0;_T1D9.f1= s2;_T5D= _T1D9;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D9=_T5D;{struct Cyc_Warn_String_Warn_Warg_struct _T1DA;_T1DA.tag= 0;({__typeof__(_tag_fat("\n\t",sizeof(char),3U))_T1DB=_tag_fat("\n\t",sizeof(char),3U);_T1DA.f1= _T1DB;});_T5E= _T1DA;}{struct Cyc_Warn_String_Warn_Warg_struct _T1DA=_T5E;{struct Cyc_Warn_String_Warn_Warg_struct _T1DB;_T1DB.tag= 0;_T1DB.f1= s3;_T5F= _T1DB;}{struct Cyc_Warn_String_Warn_Warg_struct _T1DB=_T5F;void*_T1DC[7];_T1DC[0]= & _T1D5;_T1DC[1]= & _T1D6;_T1DC[2]= & _T1D7;_T1DC[3]= & _T1D8;_T1DC[4]= & _T1D9;_T1DC[5]= & _T1DA;_T1DC[6]= & _T1DB;_T60= ctx;_T61= _T60->sess;_T62= _T61->diag;_T63= e1;_T64= _T63->loc;_T65= _tag_fat(_T1DC,sizeof(void*),7);Cyc_Warn_error2(_T62,_T64,_T65);}}}}}}}goto _TL238;
# 1329
_TL237:{struct Cyc_Warn_String_Warn_Warg_struct _T1D5;_T1D5.tag= 0;_T1D5.f1= s0;_T66= _T1D5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D5=_T66;{struct Cyc_Warn_String_Warn_Warg_struct _T1D6;_T1D6.tag= 0;_T1D6.f1= s1;_T67= _T1D6;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D6=_T67;{struct Cyc_Warn_String_Warn_Warg_struct _T1D7;_T1D7.tag= 0;_T1D7.f1= s2;_T68= _T1D7;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D7=_T68;{struct Cyc_Warn_String_Warn_Warg_struct _T1D8;_T1D8.tag= 0;_T1D8.f1= s3;_T69= _T1D8;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D8=_T69;void*_T1D9[4];_T1D9[0]= & _T1D5;_T1D9[1]= & _T1D6;_T1D9[2]= & _T1D7;_T1D9[3]= & _T1D8;_T6A= ctx;_T6B= _T6A->sess;_T6C= _T6B->diag;_T6D= e1;_T6E= _T6D->loc;_T6F= _tag_fat(_T1D9,sizeof(void*),4);Cyc_Warn_error2(_T6C,_T6E,_T6F);}}}}_TL238: _T70= ctx;_T71= _T70->sess;_T72= e1;_T73= _T72->topt;_T74= 
_check_null(_T73);_T75= t2;Cyc_Unify_unify(_T71,_T74,_T75);_T76= ctx;_T77= _T76->sess;
Cyc_Unify_explain_failure(_T77);}}goto _TL235;_TL234: _TL235: _T78= alias_coercion;
# 1334
if(!_T78)goto _TL239;_T79= alias_arg_exps;{struct Cyc_List_List*_T1D5=_cycalloc(sizeof(struct Cyc_List_List));_T7B= arg_cnt;_T7C= (intptr_t)_T7B;
_T1D5->hd= (void*)_T7C;_T7D= alias_arg_exps;_T1D5->tl= *_T7D;_T7A= (struct Cyc_List_List*)_T1D5;}*_T79= _T7A;goto _TL23A;_TL239: _TL23A: _T7E= ctx;_T7F= _T7E->sess;_T80= e1;_T81= _T80->loc;_T82= 
Cyc_Tcenv_curr_aquals_bounds(te);_T83= t2;_T84= e1;Cyc_Tcexp_check_consume(_T7F,_T81,_T82,_T83,_T84);_T85= es;
es= _T85->tl;_T86= args_info;
args_info= _T86->tl;
arg_cnt= arg_cnt + 1;}}}goto _TL230;_TL232: {
# 1344
_Bool args_already_checked=(_Bool)0;{
struct Cyc_List_List*a=atts;_TL23E: if(a!=0)goto _TL23C;else{goto _TL23D;}
_TL23C: _T87= a;{void*_T1D5=_T87->hd;int _T1D6;int _T1D7;enum Cyc_Absyn_Format_Type _T1D8;_T88= (int*)_T1D5;_T89= *_T88;if(_T89!=20)goto _TL23F;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T1D9=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T1D5;_T1D8= _T1D9->f1;_T1D7= _T1D9->f2;_T1D6= _T1D9->f3;}{enum Cyc_Absyn_Format_Type ft=_T1D8;int fmt_arg_pos=_T1D7;int arg_start_pos=_T1D6;{struct _try_env211 _T1D9;_T1D9.exit= 0;_T1D9.v0= & args;_T1D9.v1= & fmt_arg_pos;_T1D9.v2= & arg_start_pos;_T1D9.v3= & ft;_T1D9.v4= & args_already_checked;_T1D9.v5= & ctx;_T1D9.v6= & te;_T1D9.v7= & alias_arg_exps;_T1D9.v8= & c_vararg;_T8A= _try_body211;_T8B= & _T1D9;_T8C= _cyc_try(_T8A,_T8B);if(!_T8C)goto _TL241;_T8D= Cyc_Core_get_exn_thrown();{void*_T1DA=(void*)_T8D;void*_T1DB;_T8E= (char**)_T1DA;_T8F= *_T8E;_T90= Cyc_List_Nth;if(_T8F!=_T90)goto _TL243;{struct Cyc_Warn_String_Warn_Warg_struct _T1DC;_T1DC.tag= 0;
# 1374
({__typeof__(_tag_fat("bad format arguments",sizeof(char),21U))_T1DD=_tag_fat("bad format arguments",sizeof(char),21U);_T1DC.f1= _T1DD;});_T91= _T1DC;}{struct Cyc_Warn_String_Warn_Warg_struct _T1DC=_T91;void*_T1DD[1];_T1DD[0]= & _T1DC;_T92= ctx;_T93= _T92->sess;_T94= _T93->diag;_T95= loc;_T96= _tag_fat(_T1DD,sizeof(void*),1);Cyc_Warn_error2(_T94,_T95,_T96);}goto _LL18;_TL243: _T1DB= _T1DA;{void*exn=_T1DB;_rethrow(exn);}_LL18:;}goto _TL242;_TL241: _TL242:;}goto _LLA;}_TL23F: goto _LLA;_LLA:;}_T97= a;
# 1345
a= _T97->tl;goto _TL23E;_TL23D:;}
# 1382
if(args_info==0)goto _TL245;{struct Cyc_Warn_String_Warn_Warg_struct _T1D5;_T1D5.tag= 0;
({__typeof__(_tag_fat("too few arguments for function ",sizeof(char),32U))_T1D6=_tag_fat("too few arguments for function ",sizeof(char),32U);_T1D5.f1= _T1D6;});_T98= _T1D5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D5=_T98;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1D6;_T1D6.tag= 4;_T1D6.f1= e;_T99= _T1D6;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1D6=_T99;void*_T1D7[2];_T1D7[0]= & _T1D5;_T1D7[1]= & _T1D6;_T9A= ctx;_T9B= _T9A->sess;_T9C= _T9B->diag;_T9D= loc;_T9E= _tag_fat(_T1D7,sizeof(void*),2);Cyc_Warn_error2(_T9C,_T9D,_T9E);}}goto _TL246;
# 1385
_TL245: if(es!=0)goto _TL249;else{goto _TL24B;}_TL24B: _T9F= c_vararg;if(_T9F)goto _TL249;else{goto _TL24A;}_TL24A: if(cyc_vararg!=0)goto _TL249;else{goto _TL247;}
_TL249: _TA0= c_vararg;if(!_TA0)goto _TL24C;
_TL251: if(es!=0)goto _TL24F;else{goto _TL250;}
_TL24F: _TA1= ctx;_TA2= te;_TA3= es;_TA4= _TA3->hd;_TA5= (struct Cyc_Absyn_Exp*)_TA4;Cyc_Tcexp_tcExp(_TA1,_TA2,0,_TA5);_TA6= es;
# 1387
es= _TA6->tl;goto _TL251;_TL250: goto _TL24D;
# 1389
_TL24C: if(cyc_vararg!=0)goto _TL252;{struct Cyc_Warn_String_Warn_Warg_struct _T1D5;_T1D5.tag= 0;
({__typeof__(_tag_fat("too many arguments for function ",sizeof(char),33U))_T1D6=_tag_fat("too many arguments for function ",sizeof(char),33U);_T1D5.f1= _T1D6;});_TA7= _T1D5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D5=_TA7;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1D6;_T1D6.tag= 4;_T1D6.f1= e;_TA8= _T1D6;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1D6=_TA8;void*_T1D7[2];_T1D7[0]= & _T1D5;_T1D7[1]= & _T1D6;_TA9= ctx;_TAA= _TA9->sess;_TAB= _TAA->diag;_TAC= loc;_TAD= _tag_fat(_T1D7,sizeof(void*),2);Cyc_Warn_error2(_TAB,_TAC,_TAD);}}goto _TL253;
# 1392
_TL252: _TAE= cyc_vararg;{struct Cyc_Absyn_VarargInfo _T1D5=*_TAE;_Bool _T1D6;void*_T1D7;_T1D7= _T1D5.type;_T1D6= _T1D5.inject;{void*vt=_T1D7;_Bool inject=_T1D6;
struct Cyc_Absyn_VarargCallInfo*vci;vci= _cycalloc(sizeof(struct Cyc_Absyn_VarargCallInfo));_TAF= vci;_TAF->num_varargs= 0;_TB0= vci;_TB0->injectors= 0;_TB1= vci;_TB1->vai= cyc_vararg;_TB2= vararg_call_info;
*_TB2= vci;_TB3= inject;
# 1396
if(_TB3)goto _TL254;else{goto _TL256;}
# 1398
_TL256: _TL25A: if(es!=0)goto _TL258;else{goto _TL259;}
_TL258:{_Bool alias_coercion=(_Bool)0;_TB4= es;_TB5= _TB4->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TB5;_TB6= vci;
_TB6->num_varargs= _TB6->num_varargs + 1;_TB7= ctx;_TB8= te;_TB9= & vt;_TBA= e1;
Cyc_Tcexp_tcExp(_TB7,_TB8,_TB9,_TBA);_TBB= ctx;_TBC= _TBB->sess;_TBD= 
Cyc_Tcenv_curr_aquals_bounds(te);_TBE= e1;_TBF= vt;_TC0= & alias_coercion;_TC1= Cyc_Tcutil_coerce_arg(_TBC,_TBD,_TBE,_TBF,_TC0);if(_TC1)goto _TL25B;else{goto _TL25D;}
# 1405
_TL25D:{struct Cyc_Warn_String_Warn_Warg_struct _T1D8;_T1D8.tag= 0;({__typeof__(_tag_fat("vararg requires type ",sizeof(char),22U))_T1D9=_tag_fat("vararg requires type ",sizeof(char),22U);_T1D8.f1= _T1D9;});_TC2= _T1D8;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D8=_TC2;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D9;_T1D9.tag= 2;_T1D9.f1= vt;_TC3= _T1D9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D9=_TC3;{struct Cyc_Warn_String_Warn_Warg_struct _T1DA;_T1DA.tag= 0;
({__typeof__(_tag_fat(" but argument has type ",sizeof(char),24U))_T1DB=_tag_fat(" but argument has type ",sizeof(char),24U);_T1DA.f1= _T1DB;});_TC4= _T1DA;}{struct Cyc_Warn_String_Warn_Warg_struct _T1DA=_TC4;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1DB;_T1DB.tag= 3;_TC6= e1;_T1DB.f1= _TC6->topt;_TC5= _T1DB;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1DB=_TC5;void*_T1DC[4];_T1DC[0]= & _T1D8;_T1DC[1]= & _T1D9;_T1DC[2]= & _T1DA;_T1DC[3]= & _T1DB;_TC7= ctx;_TC8= _TC7->sess;_TC9= loc;_TCA= _tag_fat(_T1DC,sizeof(void*),4);Cyc_Tcexp_err_and_explain(_TC8,_TC9,_TCA);}}}}goto _TL25C;_TL25B: _TL25C: _TCB= alias_coercion;
if(!_TCB)goto _TL25E;_TCC= alias_arg_exps;{struct Cyc_List_List*_T1D8=_cycalloc(sizeof(struct Cyc_List_List));_TCE= arg_cnt;_TCF= (intptr_t)_TCE;
_T1D8->hd= (void*)_TCF;_TD0= alias_arg_exps;_T1D8->tl= *_TD0;_TCD= (struct Cyc_List_List*)_T1D8;}*_TCC= _TCD;goto _TL25F;_TL25E: _TL25F: _TD1= ctx;_TD2= _TD1->sess;_TD3= e1;_TD4= _TD3->loc;_TD5= 
Cyc_Tcenv_curr_aquals_bounds(te);_TD6= vt;_TD7= e1;Cyc_Tcexp_check_consume(_TD2,_TD4,_TD5,_TD6,_TD7);}}_TD8= es;
# 1398
es= _TD8->tl;arg_cnt= arg_cnt + 1;goto _TL25A;_TL259: goto _TL255;
# 1414
_TL254: _TD9= Cyc_Tcutil_pointer_elt_type(vt);{void*_T1D8=Cyc_Absyn_compress(_TD9);struct Cyc_List_List*_T1D9;struct Cyc_Absyn_Datatypedecl*_T1DA;_TDA= (int*)_T1D8;_TDB= *_TDA;if(_TDB!=0)goto _TL260;_TDC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D8;_TDD= _TDC->f1;_TDE= (int*)_TDD;_TDF= *_TDE;if(_TDF!=22)goto _TL262;_TE0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D8;_TE1= _TE0->f1;_TE2= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TE1;_TE3= _TE2->f1;_TE4= _TE3.KnownDatatype;_TE5= _TE4.tag;if(_TE5!=2)goto _TL264;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1DB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D8;_TE6= _T1DB->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T1DC=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TE6;_TE7= _T1DC->f1;_TE8= _TE7.KnownDatatype;_TE9= _TE8.val;{struct Cyc_Absyn_Datatypedecl*_T1DD=*_TE9;_T1DA= _T1DD;}}_T1D9= _T1DB->f2;}{struct Cyc_Absyn_Datatypedecl*td=_T1DA;struct Cyc_List_List*targs=_T1D9;_TEA= te;_TEB= loc;_TEC= td;_TED= _TEC->name;_TEE= 
# 1418
Cyc_Tcenv_lookup_datatypedecl(_TEA,_TEB,_TED);{struct Cyc_Absyn_Datatypedecl*_T1DB=*_TEE;struct Cyc_Absyn_Datatypedecl*td=_T1DB;
struct Cyc_List_List*fields=0;_TEF= td;_TF0= _TEF->fields;
if(_TF0!=0)goto _TL266;{struct Cyc_Warn_String_Warn_Warg_struct _T1DC;_T1DC.tag= 0;
({__typeof__(_tag_fat("can't inject into abstract ",sizeof(char),28U))_T1DD=_tag_fat("can't inject into abstract ",sizeof(char),28U);_T1DC.f1= _T1DD;});_TF1= _T1DC;}{struct Cyc_Warn_String_Warn_Warg_struct _T1DC=_TF1;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1DD;_T1DD.tag= 2;_T1DD.f1= vt;_TF2= _T1DD;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1DD=_TF2;void*_T1DE[2];_T1DE[0]= & _T1DC;_T1DE[1]= & _T1DD;_TF3= ctx;_TF4= _TF3->sess;_TF5= _TF4->diag;_TF6= loc;_TF7= _tag_fat(_T1DE,sizeof(void*),2);Cyc_Warn_error2(_TF5,_TF6,_TF7);}}goto _TL267;
# 1423
_TL266: _TF8= td;_TF9= _TF8->fields;_TFA= _TF9->v;fields= (struct Cyc_List_List*)_TFA;_TL267: _TFB= td;_TFC= _TFB->tvs;_TFD= targs;{
# 1432
struct Cyc_List_List*inst=Cyc_List_zip(_TFC,_TFD);_TFE= td;_TFF= _TFE->tvs;_T100= targs;{
struct Cyc_List_List*orig=Cyc_List_zip(_TFF,_T100);_T101= & Cyc_Absyn_tvar_cmp__fn;_T102= & Cyc_Absyn_tvar_id__fn;{
struct Cyc_Hashtable_Table*inst_effects=
Cyc_Hashtable_create(10,_T101,_T102);
_Bool empty_inst_effects=(_Bool)1;
struct Cyc_List_List*espos=es;
_TL26B: if(es!=0)goto _TL269;else{goto _TL26A;}
_TL269: _T103= vci;_T103->num_varargs= _T103->num_varargs + 1;_T104= es;_T105= _T104->hd;{
struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T105;_T106= args_already_checked;
# 1442
if(_T106)goto _TL26C;else{goto _TL26E;}
_TL26E: Cyc_Tcexp_tcExp(ctx,te,0,e1);_T107= ctx;_T108= _T107->sess;_T109= e1;_T10A= _T109->loc;_T10B= 
Cyc_Tcenv_curr_aquals_bounds(te);_T10C= e1;_T10D= _T10C->topt;_T10E= _check_null(_T10D);_T10F= e1;Cyc_Tcexp_check_consume(_T108,_T10A,_T10B,_T10E,_T10F);goto _TL26D;_TL26C: _TL26D: {
# 1447
struct Cyc_List_List*fresh=Cyc_Tcexp_fresh_effect_evars(te,inst,orig);_T110= ctx;_T111= te;_T112= e1;_T113= 
Cyc_Tcutil_pointer_elt_type(vt);_T114= inst;_T115= fields;{struct Cyc_Absyn_Datatypefield*f=Cyc_Tcexp_tcInjection(_T110,_T111,_T112,_T113,_T114,_T115);
if(f==0)goto _TL26F;_T116= vci;_T117= vci;_T118= _T117->injectors;{struct Cyc_List_List*_T1DC=_cycalloc(sizeof(struct Cyc_List_List));
_T1DC->hd= f;_T1DC->tl= 0;_T119= (struct Cyc_List_List*)_T1DC;}({__typeof__(Cyc_List_append(_T118,_T119))_T1DC=Cyc_List_append(_T118,_T119);_T116->injectors= _T1DC;});goto _TL270;_TL26F: _TL270:
 _TL274: if(fresh!=0)goto _TL272;else{goto _TL273;}
_TL272: _T11A= fresh;_T11B= _T11A->hd;{struct _tuple18*_T1DC=(struct _tuple18*)_T11B;void*_T1DD;struct Cyc_Absyn_Tvar*_T1DE;{struct _tuple18 _T1DF=*_T1DC;_T1DE= _T1DF.f0;_T1DD= _T1DF.f1;}{struct Cyc_Absyn_Tvar*tv=_T1DE;void*ev=_T1DD;
void*cf=Cyc_Absyn_compress(ev);_T11C= cf;_T11D= (int*)_T11C;_T11E= *_T11D;if(_T11E!=1)goto _TL275;goto _LL28;_TL275:{
# 1458
struct Cyc_List_List*l=0;{struct _try_env234 _T1DF;_T1DF.exit= 0;_T1DF.v0= & l;_T1DF.v1= & inst_effects;_T1DF.v2= & tv;_T11F= _try_body234;_T120= & _T1DF;_T121= _cyc_try(_T11F,_T120);if(!_T121)goto _TL277;_T122= Cyc_Core_get_exn_thrown();{void*_T1E0=(void*)_T122;void*_T1E1;_T123= (char**)_T1E0;_T124= *_T123;_T125= Cyc_Core_Not_found;if(_T124!=_T125)goto _TL279;
# 1463
l= 0;goto _LL2D;_TL279: _T1E1= _T1E0;{void*exn=_T1E1;_rethrow(exn);}_LL2D:;}goto _TL278;_TL277: _TL278:;}_T126= inst_effects;_T127= tv;_T128= (void*)_T127;{struct Cyc_List_List*_T1DF=_cycalloc(sizeof(struct Cyc_List_List));
# 1466
_T1DF->hd= cf;_T1DF->tl= l;_T129= (struct Cyc_List_List*)_T1DF;}_T12A= (void*)_T129;Cyc_Hashtable_insert(_T126,_T128,_T12A);
empty_inst_effects= (_Bool)0;goto _LL28;}_LL28:;}}_T12B= fresh;
# 1451
fresh= _T12B->tl;goto _TL274;_TL273:;}}}_T12C= es;
# 1438
es= _T12C->tl;goto _TL26B;_TL26A: _T12D= empty_inst_effects;
# 1472
if(!_T12D)goto _TL27B;goto _LL20;_TL27B: _T12E= ctx;_T12F= _T12E->sess;_T130= orig;_T131= inst_effects;_T132= 
# 1474
Cyc_Tcexp_inst_with_joineff(_T12F,_T130,_T131);if(!_T132)goto _TL27D;{
# 1478
struct Cyc_List_List*es=espos;_T133= vci;{
struct Cyc_List_List*prevInjectors=_T133->injectors;_T134= 
Cyc_List_length(prevInjectors);_T135= Cyc_List_length(es);if(_T134==_T135)goto _TL27F;goto _LL24;_TL27F:
# 1482
 _TL284: _T136= es;_T137= (uintptr_t)_T136;if(_T137)goto _TL285;else{goto _TL283;}_TL285: _T138= prevInjectors;_T139= (uintptr_t)_T138;if(_T139)goto _TL282;else{goto _TL283;}
_TL282: _T13A= es;_T13B= _T13A->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T13B;_T13C= ctx;_T13D= te;_T13E= e1;_T13F= 
Cyc_Tcutil_pointer_elt_type(vt);_T140= orig;_T141= fields;{struct Cyc_Absyn_Datatypefield*f=Cyc_Tcexp_tcInjection(_T13C,_T13D,_T13E,_T13F,_T140,_T141);
if(f==0)goto _TL288;else{goto _TL289;}_TL289: _T142= f;_T143= prevInjectors;_T144= _T143->hd;_T145= (struct Cyc_Absyn_Datatypefield*)_T144;if(_T142!=_T145)goto _TL288;else{goto _TL286;}
_TL288: goto _LL24;_TL286:;}}_T146= es;
# 1482
es= _T146->tl;_T147= prevInjectors;prevInjectors= _T147->tl;goto _TL284;_TL283:;}}goto _TL27E;
# 1489
_TL27D: goto _LL24;_TL27E: goto _LL20;}}}}}_TL264: goto _LL23;_TL262: goto _LL23;_TL260: _LL23: _LL24:{struct Cyc_Warn_String_Warn_Warg_struct _T1DB;_T1DB.tag= 0;
# 1492
({__typeof__(_tag_fat("bad inject vararg type",sizeof(char),23U))_T1DC=_tag_fat("bad inject vararg type",sizeof(char),23U);_T1DB.f1= _T1DC;});_T148= _T1DB;}{struct Cyc_Warn_String_Warn_Warg_struct _T1DB=_T148;void*_T1DC[1];_T1DC[0]= & _T1DB;_T149= ctx;_T14A= _T149->sess;_T14B= _T14A->diag;_T14C= loc;_T14D= _tag_fat(_T1DC,sizeof(void*),1);Cyc_Warn_error2(_T14B,_T14C,_T14D);}goto _LL20;_LL20:;}_TL255:;}}_TL253: _TL24D: goto _TL248;_TL247: _TL248: _TL246:
# 1501
 Cyc_Tcexp_check_all_aqual_bounds(loc,te,qb);_T14E= alias_arg_exps;_T14F= *_T14E;
if(_T14F!=0)goto _TL28A;_T150= te;_T151= loc;_T152= 
# 1511
_check_null(eff);Cyc_Tcenv_check_effect_accessible(_T150,_T151,_T152);goto _TL28B;_TL28A: _TL28B:
# 1532
 if(chk==0)goto _TL28C;{
struct Cyc_List_List*vds=0;
struct Cyc_List_List*ts=0;
struct Cyc_List_List*new_args=0;
# 1538
int i=0;{
struct Cyc_List_List*ainfo=orig_args_info;_TL291: if(ainfo!=0)goto _TL28F;else{goto _TL290;}
_TL28F: _T153= ainfo;_T154= _T153->hd;{struct _tuple9*_T1D5=(struct _tuple9*)_T154;void*_T1D6;struct Cyc_Absyn_Tqual _T1D7;{struct _tuple9 _T1D8=*_T1D5;_T1D7= _T1D8.f1;_T1D6= _T1D8.f2;}{struct Cyc_Absyn_Tqual tq=_T1D7;void*t=_T1D6;{struct Cyc_List_List*_T1D8=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple21*_T1D9=_cycalloc(sizeof(struct _tuple21));
_T1D9->f0= tq;_T1D9->f1= t;_T156= (struct _tuple21*)_T1D9;}_T1D8->hd= _T156;_T1D8->tl= ts;_T155= (struct Cyc_List_List*)_T1D8;}ts= _T155;{
struct _fat_ptr*ux;ux= _cycalloc(sizeof(struct _fat_ptr));_T157= ux;{struct Cyc_Int_pa_PrintArg_struct _T1D8;_T1D8.tag= 1;_T1D8.f1= i;_T159= _T1D8;}{struct Cyc_Int_pa_PrintArg_struct _T1D8=_T159;void*_T1D9[1];_T1D9[0]= & _T1D8;_T15A= _tag_fat("arg%d",sizeof(char),6U);_T15B= _tag_fat(_T1D9,sizeof(void*),1);_T158= Cyc_aprintf(_T15A,_T15B);}*_T157= _T158;{
struct _tuple1*x;x= _cycalloc(sizeof(struct _tuple1));_T15C= x;({__typeof__(Cyc_Absyn_Loc_n())_T1D8=Cyc_Absyn_Loc_n();_T15C->f0= _T1D8;});_T15D= x;_T15D->f1= ux;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(loc,x,t,0,0);{struct Cyc_List_List*_T1D8=_cycalloc(sizeof(struct Cyc_List_List));
_T1D8->hd= vd;_T1D8->tl= vds;_T15E= (struct Cyc_List_List*)_T1D8;}vds= _T15E;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T1D8=_cycalloc(sizeof(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct));_T1D8->tag= 5;
_T1D8->f1= vd;_T15F= (struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T1D8;}_T160= (void*)_T15F;_T161= loc;{struct Cyc_Absyn_Exp*new_arg=Cyc_Absyn_varb_exp(_T160,_T161);_T162= new_arg;
_T162->topt= t;{struct Cyc_List_List*_T1D8=_cycalloc(sizeof(struct Cyc_List_List));
_T1D8->hd= new_arg;_T1D8->tl= new_args;_T163= (struct Cyc_List_List*)_T1D8;}new_args= _T163;}}}}}}_T164= ainfo;
# 1539
ainfo= _T164->tl;i= i + 1;goto _TL291;_TL290:;}
# 1550
new_args= Cyc_List_imp_rev(new_args);
ts= Cyc_List_imp_rev(ts);
vds= Cyc_List_imp_rev(vds);{
# 1554
struct Cyc_List_List*ps=0;{
struct Cyc_List_List*vs=vds;_TL295: if(vs!=0)goto _TL293;else{goto _TL294;}
_TL293:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1D5=_cycalloc(sizeof(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct));_T1D5->tag= 1;_T166= vs;_T167= _T166->hd;_T1D5->f1= (struct Cyc_Absyn_Vardecl*)_T167;_T168= & Cyc_Absyn_Wild_p_val;_T169= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T168;_T16A= (void*)_T169;_T16B= loc;({__typeof__(Cyc_Absyn_new_pat(_T16A,_T16B))_T1D6=Cyc_Absyn_new_pat(_T16A,_T16B);_T1D5->f2= _T1D6;});_T165= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T1D5;}_T16C= (void*)_T165;_T16D= loc;{struct Cyc_Absyn_Pat*p=Cyc_Absyn_new_pat(_T16C,_T16D);_T16E= p;_T16F= vs;_T170= _T16F->hd;_T171= (struct Cyc_Absyn_Vardecl*)_T170;
_T16E->topt= _T171->type;{struct Cyc_List_List*_T1D5=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T1D6=_cycalloc(sizeof(struct _tuple22));
_T1D6->f0= 0;_T1D6->f1= p;_T173= (struct _tuple22*)_T1D6;}_T1D5->hd= _T173;_T1D5->tl= ps;_T172= (struct Cyc_List_List*)_T1D5;}ps= _T172;}_T174= vs;
# 1555
vs= _T174->tl;goto _TL295;_TL294:;}
# 1560
ps= Cyc_List_imp_rev(ps);{
void*tup_type=Cyc_Absyn_tuple_type(ts);{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T1D5=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_T1D5->tag= 6;
_T1D5->f1= tup_type;_T1D5->f2= (_Bool)1;_T1D5->f3= 0;_T1D5->f4= ps;_T1D5->f5= (_Bool)0;_T175= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T1D5;}_T176= (void*)_T175;_T177= loc;{struct Cyc_Absyn_Pat*tup_pat=Cyc_Absyn_new_pat(_T176,_T177);_T178= tup_pat;
_T178->topt= tup_type;{
struct Cyc_Absyn_Exp*tup_exp=Cyc_Absyn_tuple_exp(args,loc);_T179= tup_exp;
_T179->topt= tup_type;_T17A= (_Bool)1;_T17B= chk;{
struct Cyc_Absyn_Exp*subst_chk=Cyc_Tcutil_deep_copy_exp(_T17A,_T17B);
# 1568
struct Cyc_List_List*subst=0;{
struct Cyc_List_List*es=new_args;_TL299: if(arg_vardecls!=0)goto _TL297;else{goto _TL298;}
# 1571
_TL297:{struct Cyc_List_List*_T1D5=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T1D6=_cycalloc(sizeof(struct _tuple23));_T17E= arg_vardecls;_T17F= _T17E->hd;_T1D6->f0= (struct Cyc_Absyn_Vardecl*)_T17F;_T180= _check_null(es);_T181= _T180->hd;_T1D6->f1= (struct Cyc_Absyn_Exp*)_T181;_T17D= (struct _tuple23*)_T1D6;}_T1D5->hd= _T17D;_T1D5->tl= subst;_T17C= (struct Cyc_List_List*)_T1D5;}subst= _T17C;_T182= arg_vardecls;
# 1570
arg_vardecls= _T182->tl;_T183= es;es= _T183->tl;goto _TL299;_TL298:;}
# 1573
Cyc_Tcutil_substitute_vars(subst,subst_chk);_T184= subst_chk;_T185= (_Bool)0;_T186= loc;{
struct Cyc_Absyn_Exp*asrt=Cyc_Absyn_assert_exp(_T184,_T185,_T186);_T187= asrt;
_T187->topt= Cyc_Absyn_sint_type;{
struct Cyc_Absyn_Exp*fncall=Cyc_Absyn_fncall_exp(e,new_args,loc);_T188= fncall;
_T188->topt= res_typ;_T189= loc;{struct _tuple1*_T1D5=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T1D6=Cyc_Absyn_Loc_n();_T1D5->f0= _T1D6;});{struct _fat_ptr*_T1D6=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("temp",sizeof(char),5U))_T1D7=_tag_fat("temp",sizeof(char),5U);*_T1D6= _T1D7;});_T18B= (struct _fat_ptr*)_T1D6;}_T1D5->f1= _T18B;_T18A= (struct _tuple1*)_T1D5;}_T18C= tup_type;_T18D= tup_exp;{struct Cyc_Absyn_Vardecl*tempvd=Cyc_Absyn_new_vardecl(_T189,_T18A,_T18C,_T18D,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1D5=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T1D5->tag= 4;
_T1D5->f1= tempvd;_T18E= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T1D5;}_T18F= (void*)_T18E;_T190= loc;{struct Cyc_Absyn_Exp*tempexp=Cyc_Absyn_varb_exp(_T18F,_T190);_T191= tempexp;
_T191->topt= tup_type;_T192= ctx;_T193= te;_T194= tup_pat;_T195= & tup_type;{
struct Cyc_Tcpat_TcPatResult pat_res=Cyc_Tcpat_tcPat(_T192,_T193,_T194,_T195,0);
void*dp=0;_T196= loc;_T197= te;_T198= tup_pat;_T199= & dp;
Cyc_Tcpat_check_let_pat_exhaustive(_T196,_T197,_T198,_T199);{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T1D5=_cycalloc(sizeof(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct));_T1D5->tag= 2;
_T1D5->f1= tup_pat;{struct Cyc_Core_Opt*_T1D6=_cycalloc(sizeof(struct Cyc_Core_Opt));_T19C= pat_res;_T1D6->v= _T19C.patvars;_T19B= (struct Cyc_Core_Opt*)_T1D6;}_T1D5->f2= _T19B;_T1D5->f3= tempexp;_T1D5->f4= dp;_T19A= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1D5;}{void*rd=(void*)_T19A;_T19D= 
Cyc_Absyn_new_decl(rd,loc);_T19E= 
Cyc_Absyn_exp_stmt(asrt,loc);_T19F= Cyc_Absyn_exp_stmt(fncall,loc);_T1A0= loc;_T1A1= Cyc_Absyn_seq_stmt(_T19E,_T19F,_T1A0);_T1A2= loc;{
# 1585
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_decl_stmt(_T19D,_T1A1,_T1A2);{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1D5=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T1D5->tag= 0;
# 1587
_T1D5->f1= tempvd;_T1A3= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T1D5;}_T1A4= (void*)_T1A3;_T1A5= loc;_T1A6= Cyc_Absyn_new_decl(_T1A4,_T1A5);_T1A7= s;_T1A8= loc;s= Cyc_Absyn_decl_stmt(_T1A6,_T1A7,_T1A8);_T1A9= call;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1D5=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T1D5->tag= 36;
_T1D5->f1= s;_T1AA= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1D5;}_T1A9->r= (void*)_T1AA;}}}}}}}}}}}}}goto _TL28D;_TL28C: _TL28D: _T1AB= res_typ;
# 1590
return _T1AB;}}}_TL228:{struct Cyc_Warn_String_Warn_Warg_struct _T1D5;_T1D5.tag= 0;
# 1592
({__typeof__(_tag_fat("expected pointer to function but found ",sizeof(char),40U))_T1D6=_tag_fat("expected pointer to function but found ",sizeof(char),40U);_T1D5.f1= _T1D6;});_T1AD= _T1D5;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D5=_T1AD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D6;_T1D6.tag= 2;_T1D6.f1= t;_T1AE= _T1D6;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D6=_T1AE;void*_T1D7[2];_T1D7[0]= & _T1D5;_T1D7[1]= & _T1D6;_T1AF= te;_T1B0= loc;_T1B1= topt;_T1B2= _tag_fat(_T1D7,sizeof(void*),2);_T1AC= Cyc_Tcexp_expr_err(_T1AF,_T1B0,_T1B1,_T1B2);}}return _T1AC;;}}goto _TL227;_TL226:{struct Cyc_Warn_String_Warn_Warg_struct _T1C1;_T1C1.tag= 0;
# 1595
({__typeof__(_tag_fat("expected pointer to function but found ",sizeof(char),40U))_T1C2=_tag_fat("expected pointer to function but found ",sizeof(char),40U);_T1C1.f1= _T1C2;});_T1B4= _T1C1;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C1=_T1B4;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1C2;_T1C2.tag= 2;_T1C2.f1= t;_T1B5= _T1C2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1C2=_T1B5;void*_T1C3[2];_T1C3[0]= & _T1C1;_T1C3[1]= & _T1C2;_T1B6= te;_T1B7= loc;_T1B8= topt;_T1B9= _tag_fat(_T1C3,sizeof(void*),2);_T1B3= Cyc_Tcexp_expr_err(_T1B6,_T1B7,_T1B8,_T1B9);}}return _T1B3;_TL227:;}}}
# 1599
static void*Cyc_Tcexp_tcThrow(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;void**_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Session_Session*_T5;unsigned _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;void*_TA;enum Cyc_Absyn_Coercion _TB;int _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Typ_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Tc_TcContext*_T12;struct Cyc_Session_Session*_T13;struct Cyc_Warn_Context*_T14;unsigned _T15;struct _fat_ptr _T16;void**_T17;void*_T18;struct Cyc_Tc_TcContext*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;
_Bool bogus=(_Bool)0;
void*exception_type=Cyc_Absyn_exn_type();_T0= ctx;_T1= te;_T2= & exception_type;_T3= e;
Cyc_Tcexp_tcExp(_T0,_T1,_T2,_T3);_T4= 
# 1604
_check_null(ctx);_T5= _T4->sess;_T6= loc;_T7= e;_T8= _T7->topt;_T9= _check_null(_T8);_TA= exception_type;_TB= Cyc_Subtype_coercible(_T5,_T6,_T9,_TA);_TC= (int)_TB;if(_TC!=0)goto _TL29A;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 1606
({__typeof__(_tag_fat("expected ",sizeof(char),10U))_T1E=_tag_fat("expected ",sizeof(char),10U);_T1D.f1= _T1E;});_TD= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;_T1E.tag= 2;_T1E.f1= exception_type;_TE= _T1E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T20=_tag_fat(" but found ",sizeof(char),12U);_T1F.f1= _T20;});_TF= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TF;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T20;_T20.tag= 3;_T11= e;_T20.f1= _T11->topt;_T10= _T20;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T20=_T10;void*_T21[4];_T21[0]= & _T1D;_T21[1]= & _T1E;_T21[2]= & _T1F;_T21[3]= & _T20;_T12= ctx;_T13= _T12->sess;_T14= _T13->diag;_T15= loc;_T16= _tag_fat(_T21,sizeof(void*),4);Cyc_Warn_error2(_T14,_T15,_T16);}}}}goto _TL29B;_TL29A: _TL29B:
 if(topt==0)goto _TL29C;_T17= topt;_T18= *_T17;
return _T18;_TL29C: _T19= ctx;_T1A= _T19->sess;_T1B= 
Cyc_Tcenv_lookup_opt_type_vars(te);_T1C= Cyc_Absyn_wildtyp(_T1A,_T1B);return _T1C;}struct _tuple18;
# 1612
static void*Cyc_Tcexp_doInstantiate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*ts){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrInfo _T9;int*_TA;int _TB;struct Cyc_Absyn_FnInfo _TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Tvar*_TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Tc_TcContext*_T12;unsigned _T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Kind*_T16;_Bool _T17;_Bool _T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Tc_TcContext*_T1B;struct Cyc_Session_Session*_T1C;unsigned _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct _tuple18*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Tcenv_Tenv*_T29;unsigned _T2A;void**_T2B;struct _fat_ptr _T2C;struct Cyc_Tc_TcContext*_T2D;struct Cyc_Session_Session*_T2E;struct _RegionHandle*_T2F;struct Cyc_List_List*_T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_List_List*_T32;struct Cyc_Tcenv_Tenv*_T33;unsigned _T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_List_List*_T36;struct Cyc_Tc_TcContext*_T37;struct Cyc_Session_Session*_T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3A;void*_T3B;struct Cyc_Absyn_PtrInfo _T3C;void*_T3D;void*_T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Warn_Typ_Warn_Warg_struct _T40;struct Cyc_Tcenv_Tenv*_T41;unsigned _T42;void**_T43;struct _fat_ptr _T44;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);{struct Cyc_Absyn_PtrAtts _T45;struct Cyc_Absyn_Tqual _T46;void*_T47;_T3= t1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=4)goto _TL29E;_T6= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T48=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T48->f1;_T47= _T7.elt_type;_T8= _T48->f1;_T46= _T8.elt_tq;_T9= _T48->f1;_T45= _T9.ptr_atts;}{void*t=_T47;struct Cyc_Absyn_Tqual tq=_T46;struct Cyc_Absyn_PtrAtts atts=_T45;{
# 1616
void*_T48=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T49;_TA= (int*)_T48;_TB= *_TA;if(_TB!=6)goto _TL2A0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4A=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T48;_T49= _T4A->f1;}{struct Cyc_Absyn_FnInfo info=_T49;_TC= info;{
# 1618
struct Cyc_List_List*tvars=_TC.tvars;
struct Cyc_List_List*instantiation=0;
# 1621
_TL2A5: if(ts!=0)goto _TL2A6;else{goto _TL2A4;}_TL2A6: if(tvars!=0)goto _TL2A3;else{goto _TL2A4;}
_TL2A3: _TD= tvars;_TE= _TD->hd;_TF= (struct Cyc_Absyn_Tvar*)_TE;_T10= & Cyc_Kinds_bk;_T11= (struct Cyc_Absyn_Kind*)_T10;{struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_TF,_T11);_T12= ctx;_T13= loc;_T14= te;_T15= 
Cyc_Tcenv_lookup_type_vars(te);_T16= k;_T17= (_Bool)1;_T18= (_Bool)1;_T19= ts;_T1A= _T19->hd;Cyc_Tctyp_check_type(_T12,_T13,_T14,_T15,_T16,_T17,_T18,_T1A);_T1B= 
_check_null(ctx);_T1C= _T1B->sess;_T1D= loc;_T1E= ts;_T1F= _T1E->hd;Cyc_Tcutil_check_no_qual(_T1C,_T1D,_T1F);{struct Cyc_List_List*_T4A=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T4B=_cycalloc(sizeof(struct _tuple18));_T22= tvars;_T23= _T22->hd;
_T4B->f0= (struct Cyc_Absyn_Tvar*)_T23;_T24= ts;_T4B->f1= _T24->hd;_T21= (struct _tuple18*)_T4B;}_T4A->hd= _T21;_T4A->tl= instantiation;_T20= (struct Cyc_List_List*)_T4A;}instantiation= _T20;}_T25= ts;
# 1621
ts= _T25->tl;_T26= tvars;tvars= _T26->tl;goto _TL2A5;_TL2A4:
# 1627
 info.tvars= tvars;
if(ts==0)goto _TL2A7;{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;
({__typeof__(_tag_fat("too many type variables in instantiation",sizeof(char),41U))_T4B=_tag_fat("too many type variables in instantiation",sizeof(char),41U);_T4A.f1= _T4B;});_T28= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T28;void*_T4B[1];_T4B[0]= & _T4A;_T29= te;_T2A= loc;_T2B= topt;_T2C= _tag_fat(_T4B,sizeof(void*),1);_T27= Cyc_Tcexp_expr_err(_T29,_T2A,_T2B,_T2C);}return _T27;_TL2A7:
# 1633
 if(tvars!=0)goto _TL2A9;_T2D= 
# 1637
_check_null(ctx);_T2E= _T2D->sess;_T2F= Cyc_Core_heap_region;_T30= instantiation;_T31= info;_T32= _T31.effconstr;
# 1636
({__typeof__(
Cyc_Tcutil_rsubst_effconstr(_T2E,_T2F,_T30,_T32))_T4A=Cyc_Tcutil_rsubst_effconstr(_T2E,_T2F,_T30,_T32);
# 1636
info.effconstr= _T4A;});_T33= te;_T34= loc;_T35= info;_T36= _T35.effconstr;
# 1638
Cyc_Tcenv_check_effect_constraints(_T33,_T34,_T36);
info.effconstr= 0;goto _TL2AA;_TL2A9: _TL2AA: _T37= 
# 1641
_check_null(ctx);_T38= _T37->sess;_T39= instantiation;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T4A->tag= 6;_T4A->f1= info;_T3A= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4A;}_T3B= (void*)_T3A;{void*new_fn_typ=Cyc_Tcutil_substitute(_T38,_T39,_T3B);{struct Cyc_Absyn_PtrInfo _T4A;
_T4A.elt_type= new_fn_typ;_T4A.elt_tq= tq;_T4A.ptr_atts= atts;_T3C= _T4A;}_T3D= Cyc_Absyn_pointer_type(_T3C);return _T3D;}}}_TL2A0: goto _LL5;_LL5:;}goto _LL0;}_TL29E: goto _LL0;_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
# 1650
({__typeof__(_tag_fat("expecting polymorphic type but found ",sizeof(char),38U))_T46=_tag_fat("expecting polymorphic type but found ",sizeof(char),38U);_T45.f1= _T46;});_T3F= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T3F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T46;_T46.tag= 2;_T46.f1= t1;_T40= _T46;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T46=_T40;void*_T47[2];_T47[0]= & _T45;_T47[1]= & _T46;_T41= te;_T42= loc;_T43= topt;_T44= _tag_fat(_T47,sizeof(void*),2);_T3E= Cyc_Tcexp_expr_err(_T41,_T42,_T43,_T44);}}return _T3E;}}
# 1654
static void*Cyc_Tcexp_tcInstantiate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*ts){struct Cyc_Absyn_Exp*_T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;_Bool _T6;void*_T7;
Cyc_Tcexp_tcExpNoInst(ctx,te,0,e);_T0= e;_T1= 
# 1657
_check_null(ctx);_T2= _T1->sess;_T3= e;_T4= _T3->topt;_T5= _check_null(_T4);_T6= (_Bool)0;({__typeof__(Cyc_Absyn_pointer_expand(_T2,_T5,_T6))_T8=Cyc_Absyn_pointer_expand(_T2,_T5,_T6);_T0->topt= _T8;});_T7= 
Cyc_Tcexp_doInstantiate(ctx,te,loc,topt,e,ts);return _T7;}
# 1662
static void*Cyc_Tcexp_tcCast(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*t,struct Cyc_Absyn_Exp*e,enum Cyc_Absyn_Coercion*c){struct Cyc_Tc_TcContext*_T0;unsigned _T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Kind*_T4;_Bool _T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_Absyn_Kind*_T7;_Bool _T8;_Bool _T9;void*_TA;struct Cyc_Tc_TcContext*_TB;struct Cyc_Session_Session*_TC;unsigned _TD;void*_TE;struct Cyc_Tc_TcContext*_TF;struct Cyc_Tcenv_Tenv*_T10;void**_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Tc_TcContext*_T15;struct Cyc_Session_Session*_T16;unsigned _T17;void*_T18;void*_T19;enum Cyc_Absyn_Coercion _T1A;int _T1B;void*_T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct Cyc_Warn_Typ_Warn_Warg_struct _T20;struct Cyc_Tcenv_Tenv*_T21;unsigned _T22;void**_T23;struct _fat_ptr _T24;void*_T25;enum Cyc_Absyn_Coercion*_T26;struct _tuple0 _T27;struct Cyc_Absyn_Exp*_T28;void*_T29;int*_T2A;int _T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;struct Cyc_Absyn_MallocInfo _T30;void*_T31;struct Cyc_Absyn_PtrInfo _T32;struct Cyc_Absyn_PtrAtts _T33;struct Cyc_Absyn_PtrInfo _T34;struct Cyc_Absyn_PtrAtts _T35;struct Cyc_Absyn_PtrInfo _T36;struct Cyc_Absyn_PtrAtts _T37;struct Cyc_Absyn_PtrInfo _T38;struct Cyc_Absyn_PtrAtts _T39;_Bool _T3A;struct Cyc_Tc_TcContext*_T3B;struct Cyc_Session_Session*_T3C;_Bool _T3D;void*_T3E;_Bool _T3F;struct Cyc_Tc_TcContext*_T40;struct Cyc_Session_Session*_T41;_Bool _T42;void*_T43;_Bool _T44;struct Cyc_Tc_TcContext*_T45;struct Cyc_Session_Session*_T46;_Bool _T47;void*_T48;_Bool _T49;_Bool _T4A;struct Cyc_Tc_TcContext*_T4B;struct Cyc_Session_Session*_T4C;void*_T4D;void*_T4E;struct Cyc_Tc_TcContext*_T4F;struct Cyc_Session_Session*_T50;struct Cyc_Absyn_Exp*_T51;struct _tuple14 _T52;unsigned _T53;struct Cyc_Tc_TcContext*_T54;struct Cyc_Session_Session*_T55;struct Cyc_Warn_Context*_T56;unsigned _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct Cyc_Tc_TcContext*_T5A;struct Cyc_Session_Session*_T5B;unsigned _T5C;void*_T5D;void*_T5E;void*_T5F;void*_T60;_Bool _T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct Cyc_Warn_Typ_Warn_Warg_struct _T63;struct Cyc_Tc_TcContext*_T64;struct Cyc_Session_Session*_T65;struct Cyc_Warn_Context*_T66;unsigned _T67;struct _fat_ptr _T68;void*_T69;_T0= ctx;_T1= loc;_T2= te;_T3= 
Cyc_Tcenv_lookup_type_vars(te);_T5= Cyc_Tcenv_abstract_val_ok(te);if(!_T5)goto _TL2AB;_T6= & Cyc_Kinds_ak;_T4= (struct Cyc_Absyn_Kind*)_T6;goto _TL2AC;_TL2AB: _T7= & Cyc_Kinds_mk;_T4= (struct Cyc_Absyn_Kind*)_T7;_TL2AC: _T8= (_Bool)1;_T9= (_Bool)0;_TA= t;Cyc_Tctyp_check_type(_T0,_T1,_T2,_T3,_T4,_T8,_T9,_TA);_TB= 
# 1665
_check_null(ctx);_TC= _TB->sess;_TD= loc;_TE= t;Cyc_Tcutil_check_no_qual(_TC,_TD,_TE);_TF= ctx;_T10= te;_T11= & t;_T12= e;
Cyc_Tcexp_tcExp(_TF,_T10,_T11,_T12);_T13= e;_T14= _T13->topt;{
void*t2=_check_null(_T14);_T15= ctx;_T16= _T15->sess;_T17= loc;_T18= t2;_T19= t;{
enum Cyc_Absyn_Coercion cc=Cyc_Subtype_coercible(_T16,_T17,_T18,_T19);_T1A= cc;_T1B= (int)_T1A;
if(_T1B!=0)goto _TL2AD;{struct Cyc_Warn_String_Warn_Warg_struct _T6A;_T6A.tag= 0;
({__typeof__(_tag_fat("cannot cast ",sizeof(char),13U))_T6B=_tag_fat("cannot cast ",sizeof(char),13U);_T6A.f1= _T6B;});_T1D= _T6A;}{struct Cyc_Warn_String_Warn_Warg_struct _T6A=_T1D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B;_T6B.tag= 2;_T6B.f1= t2;_T1E= _T6B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6B=_T1E;{struct Cyc_Warn_String_Warn_Warg_struct _T6C;_T6C.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T6D=_tag_fat(" to ",sizeof(char),5U);_T6C.f1= _T6D;});_T1F= _T6C;}{struct Cyc_Warn_String_Warn_Warg_struct _T6C=_T1F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6D;_T6D.tag= 2;_T6D.f1= t;_T20= _T6D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6D=_T20;void*_T6E[4];_T6E[0]= & _T6A;_T6E[1]= & _T6B;_T6E[2]= & _T6C;_T6E[3]= & _T6D;_T21= te;_T22= loc;_T23= & t;_T24= _tag_fat(_T6E,sizeof(void*),4);_T1C= Cyc_Tcexp_expr_err(_T21,_T22,_T23,_T24);}}}}{void*result=_T1C;_T25= result;
return _T25;}_TL2AD: _T26= 
# 1673
_check_null(c);*_T26= cc;{struct _tuple0 _T6A;_T28= e;
# 1678
_T6A.f0= _T28->r;({__typeof__(Cyc_Absyn_compress(t))_T6B=Cyc_Absyn_compress(t);_T6A.f1= _T6B;});_T27= _T6A;}{struct _tuple0 _T6A=_T27;void*_T6B;void*_T6C;void*_T6D;void*_T6E;_Bool _T6F;_T29= _T6A.f0;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=33)goto _TL2AF;_T2C= _T6A.f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=4)goto _TL2B1;_T2F= _T6A.f0;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T70=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T2F;_T30= _T70->f1;_T6F= _T30.fat_result;}_T31= _T6A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T70=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T31;_T32= _T70->f1;_T33= _T32.ptr_atts;_T6E= _T33.nullable;_T34= _T70->f1;_T35= _T34.ptr_atts;_T6D= _T35.bounds;_T36= _T70->f1;_T37= _T36.ptr_atts;_T6C= _T37.zero_term;_T38= _T70->f1;_T39= _T38.ptr_atts;_T6B= _T39.autoreleased;}{_Bool fat_result=_T6F;void*nbl=_T6E;void*bds=_T6D;void*zt=_T6C;void*rel=_T6B;_T3A= fat_result;
# 1689
if(!_T3A)goto _TL2B3;_T3B= ctx;_T3C= _T3B->sess;_T3D= (_Bool)0;_T3E= zt;_T3F= Cyc_Tcutil_force_type2bool(_T3C,_T3D,_T3E);if(_T3F)goto _TL2B3;else{goto _TL2B5;}_TL2B5: _T40= ctx;_T41= _T40->sess;_T42= (_Bool)0;_T43= nbl;_T44= 
Cyc_Tcutil_force_type2bool(_T41,_T42,_T43);
# 1689
if(!_T44)goto _TL2B3;_T45= ctx;_T46= _T45->sess;_T47= (_Bool)0;_T48= rel;_T49= 
Cyc_Tcutil_force_type2bool(_T46,_T47,_T48);
# 1689
if(_T49)goto _TL2B3;else{goto _TL2B6;}
# 1691
_TL2B6: _T4A= Cyc_Tcutil_is_cvar_type(bds);if(_T4A)goto _TL2B7;else{goto _TL2B9;}
_TL2B9: _T4B= ctx;_T4C= _T4B->sess;_T4D= Cyc_Absyn_bounds_one();_T4E= bds;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T4C,_T4D,_T4E);
if(eopt==0)goto _TL2BA;_T4F= ctx;_T50= _T4F->sess;_T51= eopt;_T52= 
# 1695
Cyc_Evexp_eval_const_uint_exp(_T50,_T51);_T53= _T52.f0;if(_T53!=1U)goto _TL2BC;_T54= ctx;_T55= _T54->sess;_T56= _T55->diag;_T57= loc;_T58= 
# 1698
_tag_fat("cast from ? pointer to * pointer will lose size information",sizeof(char),60U);_T59= _tag_fat(0U,sizeof(void*),0);
# 1696
Cyc_Warn_warning(_T56,27U,_T57,_T58,_T59);goto _TL2BD;_TL2BC: _TL2BD: goto _TL2BB;_TL2BA: _TL2BB:;}goto _TL2B8;
# 1702
_TL2B7: _T5A= ctx;_T5B= _T5A->sess;_T5C= loc;_T5D= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(bds);_T5E= _check_null(_T5D);_T5F= 
Cyc_Absyn_fatconst();_T60= 
# 1703
Cyc_Bounds_equality_constraint(_T5E,_T5F);_T61= 
# 1702
Cyc_Bounds_add_constraint(_T5B,_T5C,_T60);if(_T61)goto _TL2BE;else{goto _TL2C0;}
# 1705
_TL2C0:{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;({__typeof__(_tag_fat("Unable to constrain pointer bound",sizeof(char),34U))_T71=_tag_fat("Unable to constrain pointer bound",sizeof(char),34U);_T70.f1= _T71;});_T62= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T62;{struct Cyc_Warn_Typ_Warn_Warg_struct _T71;_T71.tag= 2;_T71.f1= t;_T63= _T71;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T71=_T63;void*_T72[2];_T72[0]= & _T70;_T72[1]= & _T71;_T64= ctx;_T65= _T64->sess;_T66= _T65->diag;_T67= loc;_T68= _tag_fat(_T72,sizeof(void*),2);Cyc_Warn_error2(_T66,_T67,_T68);}}goto _TL2BF;_TL2BE: _TL2BF: _TL2B8: goto _TL2B4;_TL2B3: _TL2B4: goto _LL4;}_TL2B1: goto _LL3;_TL2AF: _LL3: _LL4: _T69= t;
# 1711
return _T69;;}}}}
# 1717
static _Bool Cyc_Tcexp_is_type_variable_field(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;_Bool _T8;_Bool _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;_Bool _TD;int*_TE;int _TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;int*_T12;int _T13;void*_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_Absyn_AggrdeclImpl*_T16;_Bool _T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_List_List*_T1A;struct _fat_ptr*_T1B;_Bool _T1C;struct Cyc_Absyn_Aggrfield*_T1D;void*_T1E;int*_T1F;int _T20;_Bool _T21;_Bool _T22;_Bool _T23;
void*t;
struct _fat_ptr*f;_T0= e;{
void*_T24=_T0->r;struct _fat_ptr*_T25;struct Cyc_Absyn_Exp*_T26;_T1= (int*)_T24;_T2= *_T1;switch(_T2){case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T24;_T26= _T27->f1;_T25= _T27->f2;}{struct Cyc_Absyn_Exp*e1=_T26;struct _fat_ptr*f1=_T25;_T3= e1;_T4= _T3->topt;
# 1722
t= _check_null(_T4);
f= f1;goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T24;_T26= _T27->f1;_T25= _T27->f2;}{struct Cyc_Absyn_Exp*e1=_T26;struct _fat_ptr*f1=_T25;_T5= e1;_T6= _T5->topt;_T7= 
# 1726
_check_null(_T6);_T8= Cyc_Tcutil_is_pointer_type(_T7);if(_T8)goto _TL2C2;else{goto _TL2C4;}
_TL2C4: _T9= (_Bool)0;return _T9;_TL2C2: _TA= e1;_TB= _TA->topt;_TC= 
_check_null(_TB);t= Cyc_Tcutil_pointer_elt_type(_TC);
f= f1;goto _LL0;}default: _TD= (_Bool)0;
# 1732
return _TD;}_LL0:;}{
# 1734
void*_T24=Cyc_Absyn_compress(t);union Cyc_Absyn_AggrInfo _T25;_TE= (int*)_T24;_TF= *_TE;if(_TF!=0)goto _TL2C5;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T11= _T10->f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=24)goto _TL2C7;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T14= _T26->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T27=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T14;_T25= _T27->f1;}}{union Cyc_Absyn_AggrInfo info=_T25;
# 1736
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T15= ad;_T16= _T15->impl;
if(_T16!=0)goto _TL2C9;_T17= (_Bool)0;
return _T17;_TL2C9: _T18= ad;_T19= _T18->impl;_T1A= _T19->fields;_T1B= f;{
struct Cyc_Absyn_Aggrfield*field=Cyc_Absyn_lookup_field(_T1A,_T1B);
if(field!=0)goto _TL2CB;_T1C= (_Bool)0;
return _T1C;_TL2CB: _T1D= field;_T1E= _T1D->type;{
void*_T26=Cyc_Absyn_compress(_T1E);_T1F= (int*)_T26;_T20= *_T1F;if(_T20!=2)goto _TL2CD;_T21= (_Bool)1;
# 1744
return _T21;_TL2CD: _T22= (_Bool)0;
# 1746
return _T22;;}}}goto _TL2C8;_TL2C7: goto _LLA;_TL2C8: goto _TL2C6;_TL2C5: _LLA: _T23= (_Bool)0;
# 1749
return _T23;_TL2C6:;}}extern void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_star_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_star_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_star_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_star_type__entry,(void(*)(void))Cyc_Absyn_star_type};extern void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_at_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_at_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_at_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_at_type__entry,(void(*)(void))Cyc_Absyn_at_type};
# 1754
static void*Cyc_Tcexp_tcAddress(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e0,void**topt,struct Cyc_Absyn_Exp*e){void**_T0;void*_T1;int*_T2;int _T3;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4;void**_T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Session_Session*_TA;_Bool _TB;void*_TC;struct Cyc_Tc_TcContext*_TD;struct Cyc_Tcenv_Tenv*_TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_Tcenv_Tenv*_T10;void**_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Exp*_T16;void*_T17;void*_T18;_Bool _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Tc_TcContext*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;struct Cyc_Absyn_Exp*_T1E;unsigned _T1F;struct _fat_ptr _T20;struct Cyc_Absyn_Exp*_T21;int*_T22;int _T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;struct Cyc_Absyn_Exp*_T27;int*_T28;unsigned _T29;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T2A;_Bool _T2B;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T2C;_Bool _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Tc_TcContext*_T2F;struct Cyc_Session_Session*_T30;struct Cyc_Warn_Context*_T31;struct Cyc_Absyn_Exp*_T32;unsigned _T33;struct _fat_ptr _T34;_Bool _T35;struct Cyc_Absyn_Exp*_T36;void*_T37;void*_T38;int*_T39;int _T3A;struct Cyc_Tc_TcContext*_T3B;struct Cyc_Session_Session*_T3C;void*_T3D;struct Cyc_Absyn_Kind*_T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_Absyn_Kind*_T40;_Bool _T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;struct Cyc_Warn_Typ_Warn_Warg_struct _T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Tc_TcContext*_T45;struct Cyc_Session_Session*_T46;struct Cyc_Warn_Context*_T47;struct Cyc_Absyn_Exp*_T48;unsigned _T49;struct _fat_ptr _T4A;struct Cyc_Tc_TcContext*_T4B;struct Cyc_Session_Session*_T4C;struct Cyc_Absyn_Exp*_T4D;_Bool _T4E;void*_T4F;const struct _CycFn*_T50;_Bool _T51;void(*_T52)(void);void*(*_T53)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);struct Cyc_Absyn_Exp*_T54;void*_T55;void*_T56;void*_T57;void*_T58;struct Cyc_Absyn_Tqual _T59;void*_T5A;void*_T5B;
void**topt2=0;
struct Cyc_Absyn_Tqual tq2=Cyc_Absyn_empty_tqual(0U);
_Bool nullable=(_Bool)0;
if(topt==0)goto _TL2CF;_T0= topt;_T1= *_T0;{
void*_T5C=Cyc_Absyn_compress(_T1);void*_T5D;struct Cyc_Absyn_Tqual _T5E;void*_T5F;_T2= (int*)_T5C;_T3= *_T2;if(_T3!=4)goto _TL2D1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T60=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5C;_T4= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5C;_T5= & _T4->f1.elt_type;_T5F= (void**)_T5;_T6= _T60->f1;_T5E= _T6.elt_tq;_T7= _T60->f1;_T8= _T7.ptr_atts;_T5D= _T8.nullable;}{void**elttype=(void**)_T5F;struct Cyc_Absyn_Tqual tq=_T5E;void*n=_T5D;
# 1761
topt2= elttype;
tq2= tq;_T9= 
_check_null(ctx);_TA= _T9->sess;_TB= (_Bool)0;_TC= n;nullable= Cyc_Tcutil_force_type2bool(_TA,_TB,_TC);goto _LL0;}_TL2D1: goto _LL0;_LL0:;}goto _TL2D0;_TL2CF: _TL2D0: _TD= ctx;_TE= 
# 1775
Cyc_Tcenv_clear_notreadctxt(te);_TF= Cyc_Tcenv_enter_lhs(_TE);_T10= Cyc_Tcenv_enter_abstract_val_ok(_TF);_T11= topt2;_T12= e;Cyc_Tcexp_tcExpNoInst(_TD,_T10,_T11,_T12);_T13= 
# 1777
_check_null(ctx);_T14= _T13->sess;_T15= Cyc_Tcenv_curr_aquals_bounds(te);_T16= e;_T17= _T16->topt;_T18= _check_null(_T17);_T19= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T14,_T15,_T18);if(!_T19)goto _TL2D3;{struct Cyc_Warn_String_Warn_Warg_struct _T5C;_T5C.tag= 0;
({__typeof__(_tag_fat("cannot take the address of an alias-free path",sizeof(char),46U))_T5D=_tag_fat("cannot take the address of an alias-free path",sizeof(char),46U);_T5C.f1= _T5D;});_T1A= _T5C;}{struct Cyc_Warn_String_Warn_Warg_struct _T5C=_T1A;void*_T5D[1];_T5D[0]= & _T5C;_T1B= ctx;_T1C= _T1B->sess;_T1D= _T1C->diag;_T1E= e;_T1F= _T1E->loc;_T20= _tag_fat(_T5D,sizeof(void*),1);Cyc_Warn_error2(_T1D,_T1F,_T20);}goto _TL2D4;_TL2D3: _TL2D4: _T21= e;{
# 1782
void*_T5C=_T21->r;struct Cyc_Absyn_Exp*_T5D;struct Cyc_Absyn_Exp*_T5E;_T22= (int*)_T5C;_T23= *_T22;if(_T23!=23)goto _TL2D5;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T5F=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T5C;_T5E= _T5F->f1;_T5D= _T5F->f2;}{struct Cyc_Absyn_Exp*e1=_T5E;struct Cyc_Absyn_Exp*e2=_T5D;_T24= e0;_T25= 
# 1786
Cyc_Absyn_add_exp(e1,e2,0U);_T24->r= _T25->r;_T26= 
Cyc_Tcexp_tcPlus(ctx,te,e1,e2);return _T26;}_TL2D5: goto _LL5;_LL5:;}_T27= e;{
# 1793
void*_T5C=_T27->r;_T28= (int*)_T5C;_T29= *_T28;switch(_T29){case 21: _T2A= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T5C;_T2B= _T2A->f3;if(_T2B!=1)goto _TL2D8;goto _LLE;_TL2D8: goto _LLF;case 22: _T2C= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T5C;_T2D= _T2C->f3;if(_T2D!=1)goto _TL2DA;_LLE:{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;
# 1796
({__typeof__(_tag_fat("cannot take the address of a @tagged union member",sizeof(char),50U))_T5E=_tag_fat("cannot take the address of a @tagged union member",sizeof(char),50U);_T5D.f1= _T5E;});_T2E= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T2E;void*_T5E[1];_T5E[0]= & _T5D;_T2F= ctx;_T30= _T2F->sess;_T31= _T30->diag;_T32= e;_T33= _T32->loc;_T34= _tag_fat(_T5E,sizeof(void*),1);Cyc_Warn_error2(_T31,_T33,_T34);}goto _LLA;_TL2DA: goto _LLF;default: _LLF: goto _LLA;}_LLA:;}_T35= 
# 1805
Cyc_Tcexp_is_type_variable_field(e);if(!_T35)goto _TL2DC;_T36= e;_T37= _T36->topt;_T38= 
_check_null(_T37);{void*_T5C=Cyc_Absyn_compress(_T38);void*_T5D;_T39= (int*)_T5C;_T3A= *_T39;if(_T3A!=2)goto _TL2DE;goto _LL11;_TL2DE: _T5D= _T5C;{void*t=_T5D;_T3B= ctx;_T3C= _T3B->sess;_T3D= t;_T3E= 
# 1810
Cyc_Tcutil_type_kind(_T3C,_T3D);_T3F= & Cyc_Kinds_wk;_T40= (struct Cyc_Absyn_Kind*)_T3F;_T41= Cyc_Kinds_kind_leq(_T3E,_T40);if(_T41)goto _TL2E0;else{goto _TL2E2;}
_TL2E2:{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;({__typeof__(_tag_fat("cannot take the address of a field of type ",sizeof(char),44U))_T5F=_tag_fat("cannot take the address of a field of type ",sizeof(char),44U);_T5E.f1= _T5F;});_T42= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T42;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5F;_T5F.tag= 2;_T5F.f1= t;_T43= _T5F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5F=_T43;{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;
({__typeof__(_tag_fat(": generic code keeps it in a word",sizeof(char),34U))_T61=_tag_fat(": generic code keeps it in a word",sizeof(char),34U);_T60.f1= _T61;});_T44= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T44;void*_T61[3];_T61[0]= & _T5E;_T61[1]= & _T5F;_T61[2]= & _T60;_T45= ctx;_T46= _T45->sess;_T47= _T46->diag;_T48= e;_T49= _T48->loc;_T4A= _tag_fat(_T61,sizeof(void*),3);Cyc_Warn_error2(_T47,_T49,_T4A);}}}goto _TL2E1;_TL2E0: _TL2E1: goto _LL11;}_LL11:;}goto _TL2DD;_TL2DC: _TL2DD: _T4B= ctx;_T4C= _T4B->sess;_T4D= e;{
# 1817
struct _tuple19 _T5C=Cyc_Tcutil_addressof_props(_T4C,_T4D);void*_T5D;_Bool _T5E;_T5E= _T5C.f0;_T5D= _T5C.f1;{_Bool is_const=_T5E;void*rgn=_T5D;
# 1823
struct Cyc_Absyn_Tqual tq=Cyc_Absyn_empty_tqual(0U);_T4E= is_const;
if(!_T4E)goto _TL2E3;
tq.real_const= (_Bool)1;tq.print_const= tq.real_const;goto _TL2E4;_TL2E3: _TL2E4: _T51= nullable;
# 1827
if(!_T51)goto _TL2E5;_T50= & Cyc_Absyn_star_type__fn;goto _TL2E6;_TL2E5: _T50= & Cyc_Absyn_at_type__fn;_TL2E6:{const struct _CycFn*_T5F=_T50;_T52= _T5F->call;_T53= (void*(*)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*))_T52;_T54= e;_T55= _T54->topt;_T56= _check_null(_T55);_T57= rgn;_T58= Cyc_Absyn_al_qual_type;_T59= tq;_T5A= Cyc_Absyn_false_type;_T5B= Cyc_Absyn_false_type;_T4F= _T53(_T5F,_T56,_T57,_T58,_T59,_T5A,_T5B);}return _T4F;}}}
# 1832
static void*Cyc_Tcexp_tcSizeof(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*t){struct Cyc_Tcenv_Tenv*_T0;_Bool _T1;void*_T2;struct Cyc_Tc_TcContext*_T3;unsigned _T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;_Bool _T9;_Bool _TA;void*_TB;struct Cyc_Tc_TcContext*_TC;struct Cyc_Session_Session*_TD;unsigned _TE;void*_TF;struct Cyc_Tc_TcContext*_T10;struct Cyc_Session_Session*_T11;void*_T12;_Bool _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Tc_TcContext*_T17;struct Cyc_Session_Session*_T18;struct Cyc_Warn_Context*_T19;unsigned _T1A;struct _fat_ptr _T1B;void*_T1C;void**_T1D;void*_T1E;int*_T1F;int _T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;int*_T23;int _T24;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Session_Session*_T29;void*_T2A;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T2B;void*_T2C;_Bool _T2D;void**_T2E;void*_T2F;void*_T30;void*_T31;void*_T32;_T0= te;_T1= _T0->allow_valueof;
# 1835
if(!_T1)goto _TL2E7;_T2= Cyc_Absyn_size_type;
return _T2;_TL2E7: _T3= ctx;_T4= loc;_T5= te;_T6= 
Cyc_Tcenv_lookup_type_vars(te);_T7= & Cyc_Kinds_mk;_T8= (struct Cyc_Absyn_Kind*)_T7;_T9= (_Bool)1;_TA= (_Bool)0;_TB= t;Cyc_Tctyp_check_type(_T3,_T4,_T5,_T6,_T8,_T9,_TA,_TB);_TC= 
_check_null(ctx);_TD= _TC->sess;_TE= loc;_TF= t;Cyc_Tcutil_check_no_qual(_TD,_TE,_TF);_T10= ctx;_T11= _T10->sess;_T12= t;_T13= 
Cyc_Evexp_okay_szofarg(_T11,_T12);if(_T13)goto _TL2E9;else{goto _TL2EB;}
_TL2EB:{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;({__typeof__(_tag_fat("sizeof applied to type ",sizeof(char),24U))_T34=_tag_fat("sizeof applied to type ",sizeof(char),24U);_T33.f1= _T34;});_T14= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T34;_T34.tag= 2;_T34.f1= t;_T15= _T34;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T34=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;
({__typeof__(_tag_fat(" which has unknown size here",sizeof(char),29U))_T36=_tag_fat(" which has unknown size here",sizeof(char),29U);_T35.f1= _T36;});_T16= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_T16;void*_T36[3];_T36[0]= & _T33;_T36[1]= & _T34;_T36[2]= & _T35;_T17= ctx;_T18= _T17->sess;_T19= _T18->diag;_T1A= loc;_T1B= _tag_fat(_T36,sizeof(void*),3);Cyc_Warn_error2(_T19,_T1A,_T1B);}}}goto _TL2EA;_TL2E9: _TL2EA:
 if(topt!=0)goto _TL2EC;_T1C= Cyc_Absyn_size_type;
return _T1C;_TL2EC: _T1D= topt;_T1E= *_T1D;{
void*_T33=Cyc_Absyn_compress(_T1E);void*_T34;_T1F= (int*)_T33;_T20= *_T1F;if(_T20!=0)goto _TL2EE;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T22= _T21->f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=5)goto _TL2F0;_T25= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T26= _T25->f2;if(_T26==0)goto _TL2F2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_T27= _T35->f2;{struct Cyc_List_List _T36=*_T27;_T34= _T36.hd;}}{void*tt=_T34;_T28= ctx;_T29= _T28->sess;_T2A= tt;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T35=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_T35->tag= 9;
# 1846
({__typeof__(Cyc_Absyn_sizeoftype_exp(t,0U))_T36=Cyc_Absyn_sizeoftype_exp(t,0U);_T35->f1= _T36;});_T2B= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T35;}_T2C= (void*)_T2B;_T2D= Cyc_Unify_unify(_T29,_T2A,_T2C);if(!_T2D)goto _TL2F4;_T2E= topt;_T2F= *_T2E;_T30= 
Cyc_Absyn_compress(_T2F);return _T30;_TL2F4: _T31= Cyc_Absyn_size_type;
return _T31;}_TL2F2: goto _LL3;_TL2F0: goto _LL3;_TL2EE: _LL3: _T32= Cyc_Absyn_size_type;
# 1850
return _T32;;}}
# 1854
void*Cyc_Tcexp_structfield_type(struct _fat_ptr*n,struct Cyc_Absyn_Aggrfield*sf){struct _fat_ptr*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;int _T5;struct Cyc_Absyn_Aggrfield*_T6;void*_T7;_T0= n;_T1= *_T0;_T2= sf;_T3= _T2->name;_T4= *_T3;_T5= 
Cyc_strcmp(_T1,_T4);if(_T5!=0)goto _TL2F6;_T6= sf;_T7= _T6->type;
return _T7;_TL2F6:
 return 0;}void* __attribute__((weak )) Cyc_Tcexp_structfield_type__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcexp_structfield_type((struct _fat_ptr*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}const struct _CycFn Cyc_Tcexp_structfield_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcexp_structfield_type__entry,(void(*)(void))Cyc_Tcexp_structfield_type};
# 1862
static void*Cyc_Tcexp_tcOffsetof(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*t_orig,struct Cyc_List_List*fs){struct Cyc_Tc_TcContext*_T0;unsigned _T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_List_List*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Kind*_T5;_Bool _T6;_Bool _T7;void*_T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Session_Session*_TA;unsigned _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;int*_TF;unsigned _T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;void*_T16;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T17;union Cyc_Absyn_AggrInfo _T18;struct _union_AggrInfo_KnownAggr _T19;unsigned _T1A;void*_T1B;union Cyc_Absyn_AggrInfo _T1C;struct _union_AggrInfo_KnownAggr _T1D;struct Cyc_Absyn_Aggrdecl**_T1E;struct Cyc_Absyn_Aggrdecl*_T1F;struct Cyc_Absyn_AggrdeclImpl*_T20;struct Cyc_Absyn_Aggrdecl**_T21;struct Cyc_Absyn_Aggrdecl*_T22;struct Cyc_Absyn_AggrdeclImpl*_T23;const struct _CycFn*_T24;struct _fat_ptr*_T25;void*_T26;struct Cyc_List_List*_T27;void*_T28;uintptr_t _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct _fat_ptr*_T2C;struct Cyc_Tc_TcContext*_T2D;struct Cyc_Session_Session*_T2E;struct Cyc_Warn_Context*_T2F;unsigned _T30;struct _fat_ptr _T31;_Bool _T32;struct Cyc_Warn_Typ_Warn_Warg_struct _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Tc_TcContext*_T35;struct Cyc_Session_Session*_T36;struct Cyc_Warn_Context*_T37;unsigned _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_List_List*_T3E;struct _fat_ptr _T3F;struct Cyc_String_pa_PrintArg_struct _T40;struct Cyc_String_pa_PrintArg_struct _T41;struct _fat_ptr*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc_List_List*_T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct Cyc_Warn_String_Warn_Warg_struct _T47;struct Cyc_Warn_Typ_Warn_Warg_struct _T48;struct Cyc_Warn_String_Warn_Warg_struct _T49;struct Cyc_Tc_TcContext*_T4A;struct Cyc_Session_Session*_T4B;struct Cyc_Warn_Context*_T4C;unsigned _T4D;struct _fat_ptr _T4E;struct Cyc_List_List*_T4F;void*_T50;_T0= ctx;_T1= loc;_T2= te;_T3= 
# 1864
Cyc_Tcenv_lookup_type_vars(te);_T4= & Cyc_Kinds_mk;_T5= (struct Cyc_Absyn_Kind*)_T4;_T6= (_Bool)1;_T7= (_Bool)0;_T8= t_orig;Cyc_Tctyp_check_type(_T0,_T1,_T2,_T3,_T5,_T6,_T7,_T8);_T9= 
_check_null(ctx);_TA= _T9->sess;_TB= loc;_TC= t_orig;Cyc_Tcutil_check_no_qual(_TA,_TB,_TC);{
struct Cyc_List_List*l=fs;
void*t=t_orig;
_TL2FB: if(l!=0)goto _TL2F9;else{goto _TL2FA;}
_TL2F9: _TD= l;{void*n=_TD->hd;struct _fat_ptr*_T51;_TE= n;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T52=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_TE;_T51= _T52->f1;}{struct _fat_ptr*n=_T51;
# 1872
_Bool bad_type=(_Bool)1;{
void*_T52=Cyc_Absyn_compress(t);struct Cyc_List_List*_T53;struct Cyc_Absyn_Aggrdecl**_T54;_TF= (int*)_T52;_T10= *_TF;switch(_T10){case 0: _T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=24)goto _TL2FD;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T16= _T15->f1;_T17= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f1;_T19= _T18.KnownAggr;_T1A= _T19.tag;if(_T1A!=2)goto _TL2FF;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T1B= _T55->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T56=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T1B;_T1C= _T56->f1;_T1D= _T1C.KnownAggr;_T54= _T1D.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T54;_T1E= adp;_T1F= *_T1E;_T20= _T1F->impl;
# 1875
if(_T20!=0)goto _TL301;goto _LL3;_TL301: _T21= adp;_T22= *_T21;_T23= _T22->impl;_T53= _T23->fields;goto _LL7;}_TL2FF: goto _LL8;_TL2FD: goto _LL8;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T52;_T53= _T55->f3;}_LL7: {struct Cyc_List_List*fields=_T53;_T24= & Cyc_Tcexp_structfield_type__fn;_T25= n;_T26= (void*)_T25;_T27= fields;{
# 1879
void*t2=Cyc_List_find_c(_T24,_T26,_T27);_T28= t2;_T29= (uintptr_t)_T28;
if(_T29)goto _TL303;else{goto _TL305;}
_TL305:{struct Cyc_Warn_String_Warn_Warg_struct _T55;_T55.tag= 0;({__typeof__(_tag_fat("no field of struct/union has name ",sizeof(char),35U))_T56=_tag_fat("no field of struct/union has name ",sizeof(char),35U);_T55.f1= _T56;});_T2A= _T55;}{struct Cyc_Warn_String_Warn_Warg_struct _T55=_T2A;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;_T2C= n;_T56.f1= *_T2C;_T2B= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T2B;void*_T57[2];_T57[0]= & _T55;_T57[1]= & _T56;_T2D= ctx;_T2E= _T2D->sess;_T2F= _T2E->diag;_T30= loc;_T31= _tag_fat(_T57,sizeof(void*),2);Cyc_Warn_error2(_T2F,_T30,_T31);}}goto _TL304;
# 1883
_TL303: t= t2;_TL304:
 bad_type= (_Bool)0;goto _LL3;}}default: _LL8: goto _LL3;}_LL3:;}_T32= bad_type;
# 1889
if(!_T32)goto _TL306;
if(l!=fs)goto _TL308;{struct Cyc_Warn_Typ_Warn_Warg_struct _T52;_T52.tag= 2;
_T52.f1= t;_T33= _T52;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T52=_T33;{struct Cyc_Warn_String_Warn_Warg_struct _T53;_T53.tag= 0;({__typeof__(_tag_fat(" is not a known struct/union type",sizeof(char),34U))_T54=_tag_fat(" is not a known struct/union type",sizeof(char),34U);_T53.f1= _T54;});_T34= _T53;}{struct Cyc_Warn_String_Warn_Warg_struct _T53=_T34;void*_T54[2];_T54[0]= & _T52;_T54[1]= & _T53;_T35= ctx;_T36= _T35->sess;_T37= _T36->diag;_T38= loc;_T39= _tag_fat(_T54,sizeof(void*),2);Cyc_Warn_error2(_T37,_T38,_T39);}}goto _TL309;
# 1893
_TL308:{struct Cyc_String_pa_PrintArg_struct _T52;_T52.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t_orig))_T53=Cyc_Absynpp_typ2string(t_orig);_T52.f1= _T53;});_T3B= _T52;}{struct Cyc_String_pa_PrintArg_struct _T52=_T3B;void*_T53[1];_T53[0]= & _T52;_T3C= _tag_fat("(%s)",sizeof(char),5U);_T3D= _tag_fat(_T53,sizeof(void*),1);_T3A= Cyc_aprintf(_T3C,_T3D);}{struct _fat_ptr s=_T3A;{
struct Cyc_List_List*x=fs;_TL30D: if(x!=l)goto _TL30B;else{goto _TL30C;}
_TL30B: _T3E= _check_null(x);{void*_T52=_T3E->hd;struct _fat_ptr*_T53;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T54=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T52;_T53= _T54->f1;}{struct _fat_ptr*n=_T53;{struct Cyc_String_pa_PrintArg_struct _T54;_T54.tag= 0;
# 1897
_T54.f1= s;_T40= _T54;}{struct Cyc_String_pa_PrintArg_struct _T54=_T40;{struct Cyc_String_pa_PrintArg_struct _T55;_T55.tag= 0;_T42= n;_T55.f1= *_T42;_T41= _T55;}{struct Cyc_String_pa_PrintArg_struct _T55=_T41;void*_T56[2];_T56[0]= & _T54;_T56[1]= & _T55;_T43= _tag_fat("%s.%s",sizeof(char),6U);_T44= _tag_fat(_T56,sizeof(void*),2);_T3F= Cyc_aprintf(_T43,_T44);}}s= _T3F;goto _LLA;}_LLA:;}_T45= x;
# 1894
x= _T45->tl;goto _TL30D;_TL30C:;}{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;
# 1900
_T52.f1= s;_T46= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T46;{struct Cyc_Warn_String_Warn_Warg_struct _T53;_T53.tag= 0;({__typeof__(_tag_fat(" == ",sizeof(char),5U))_T54=_tag_fat(" == ",sizeof(char),5U);_T53.f1= _T54;});_T47= _T53;}{struct Cyc_Warn_String_Warn_Warg_struct _T53=_T47;{struct Cyc_Warn_Typ_Warn_Warg_struct _T54;_T54.tag= 2;_T54.f1= t;_T48= _T54;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T54=_T48;{struct Cyc_Warn_String_Warn_Warg_struct _T55;_T55.tag= 0;({__typeof__(_tag_fat(" is not a struct/union type",sizeof(char),28U))_T56=_tag_fat(" is not a struct/union type",sizeof(char),28U);_T55.f1= _T56;});_T49= _T55;}{struct Cyc_Warn_String_Warn_Warg_struct _T55=_T49;void*_T56[4];_T56[0]= & _T52;_T56[1]= & _T53;_T56[2]= & _T54;_T56[3]= & _T55;_T4A= ctx;_T4B= _T4A->sess;_T4C= _T4B->diag;_T4D= loc;_T4E= _tag_fat(_T56,sizeof(void*),4);Cyc_Warn_error2(_T4C,_T4D,_T4E);}}}}}_TL309: goto _TL307;_TL306: _TL307: goto _LL0;}_LL0:;}_T4F= l;
# 1868
l= _T4F->tl;goto _TL2FB;_TL2FA: _T50= Cyc_Absyn_size_type;
# 1906
return _T50;}}
# 1910
static void*Cyc_Tcexp_tcDeref(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*orig_e,struct Cyc_Absyn_Exp*e){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Tc_TcContext*_T7;struct Cyc_Session_Session*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Core_Opt*_TB;struct Cyc_Tc_TcContext*_TC;struct Cyc_Session_Session*_TD;void*_TE;void*_TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_Absyn_PtrInfo _T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrAtts _T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrAtts _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_Tc_TcContext*_T1B;struct Cyc_Session_Session*_T1C;unsigned _T1D;void*_T1E;struct Cyc_Tc_TcContext*_T1F;struct Cyc_Session_Session*_T20;void*_T21;struct Cyc_Absyn_Kind*_T22;struct Cyc_Absyn_Kind*_T23;struct Cyc_Absyn_Kind*_T24;_Bool _T25;_Bool _T26;int*_T27;int _T28;_Bool _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Tc_TcContext*_T2B;struct Cyc_Session_Session*_T2C;struct Cyc_Warn_Context*_T2D;unsigned _T2E;struct _fat_ptr _T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;void*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;struct Cyc_Warn_Context*_T36;unsigned _T37;struct _fat_ptr _T38;void*_T39;void*_T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_Typ_Warn_Warg_struct _T3C;struct Cyc_Tcenv_Tenv*_T3D;unsigned _T3E;void**_T3F;struct _fat_ptr _T40;_T0= 
Cyc_Tcenv_clear_notreadctxt(te);te= Cyc_Tcenv_clear_lhs(_T0);
Cyc_Tcexp_tcExp(ctx,te,0,e);_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);{void*t=Cyc_Absyn_compress(_T3);_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL30E;{
# 1916
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);_T7= 
_check_null(ctx);_T8= _T7->sess;_T9= & Cyc_Kinds_ako;_TA= (struct Cyc_Core_Opt*)_T9;{struct Cyc_Core_Opt*_T41=_cycalloc(sizeof(struct Cyc_Core_Opt));({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T42=Cyc_Tcenv_lookup_type_vars(te);_T41->v= _T42;});_TB= (struct Cyc_Core_Opt*)_T41;}({__typeof__(Cyc_Absyn_new_evar(_T8,_TA,_TB))_T41=Cyc_Absyn_new_evar(_T8,_TA,_TB);pi.elt_type= _T41;});{
void*new_typ=Cyc_Absyn_pointer_type(pi);_TC= ctx;_TD= _TC->sess;_TE= t;_TF= new_typ;
Cyc_Unify_unify(_TD,_TE,_TF);
t= Cyc_Absyn_compress(t);goto _LL0;}}_TL30E: goto _LL0;_LL0: {void*_T41;void*_T42;void*_T43;void*_T44;_T10= t;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TL310;_T13= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T45=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T13;_T14= _T45->f1;_T44= _T14.elt_type;_T15= _T45->f1;_T16= _T15.ptr_atts;_T43= _T16.eff;_T17= _T45->f1;_T18= _T17.ptr_atts;_T42= _T18.bounds;_T19= _T45->f1;_T1A= _T19.ptr_atts;_T41= _T1A.zero_term;}{void*t2=_T44;void*rt=_T43;void*b=_T42;void*zt=_T41;
# 1927
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rt);_T1B= 
_check_null(ctx);_T1C= _T1B->sess;_T1D= loc;_T1E= b;Cyc_Tcutil_check_nonzero_bound(_T1C,_T1D,_T1E);_T1F= ctx;_T20= _T1F->sess;_T21= t2;_T22= 
Cyc_Tcutil_type_kind(_T20,_T21);_T23= & Cyc_Kinds_mk;_T24= (struct Cyc_Absyn_Kind*)_T23;_T25= Cyc_Kinds_kind_leq(_T22,_T24);if(_T25)goto _TL312;else{goto _TL314;}_TL314: _T26= Cyc_Tcenv_abstract_val_ok(te);if(_T26)goto _TL312;else{goto _TL315;}
_TL315:{void*_T45=Cyc_Absyn_compress(t2);_T27= (int*)_T45;_T28= *_T27;if(_T28!=6)goto _TL316;_T29= 
# 1932
Cyc_Warn_enabled(25U);if(!_T29)goto _TL318;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;
# 1934
({__typeof__(_tag_fat("unnecessary dereference for function type",sizeof(char),42U))_T47=_tag_fat("unnecessary dereference for function type",sizeof(char),42U);_T46.f1= _T47;});_T2A= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T2A;void*_T47[1];_T47[0]= & _T46;_T2B= ctx;_T2C= _T2B->sess;_T2D= _T2C->diag;_T2E= loc;_T2F= _tag_fat(_T47,sizeof(void*),1);Cyc_Warn_warning2(_T2D,25U,_T2E,_T2F);}goto _TL319;_TL318: _TL319:
# 1936
 if(orig_e==0)goto _TL31A;_T30= orig_e;_T31= e;
_T30->r= _T31->r;goto _TL31B;_TL31A: _TL31B: _T32= t;
return _T32;_TL316:{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;
# 1940
({__typeof__(_tag_fat("cannot dereference abstract pointer type",sizeof(char),41U))_T47=_tag_fat("cannot dereference abstract pointer type",sizeof(char),41U);_T46.f1= _T47;});_T33= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T33;void*_T47[1];_T47[0]= & _T46;_T34= ctx;_T35= _T34->sess;_T36= _T35->diag;_T37= loc;_T38= _tag_fat(_T47,sizeof(void*),1);Cyc_Warn_error2(_T36,_T37,_T38);};}goto _TL313;_TL312: _TL313: _T39= t2;
# 1942
return _T39;}_TL310:{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
# 1944
({__typeof__(_tag_fat("expecting pointer type but found ",sizeof(char),34U))_T46=_tag_fat("expecting pointer type but found ",sizeof(char),34U);_T45.f1= _T46;});_T3B= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T3B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T46;_T46.tag= 2;_T46.f1= t;_T3C= _T46;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T46=_T3C;void*_T47[2];_T47[0]= & _T45;_T47[1]= & _T46;_T3D= te;_T3E= loc;_T3F= topt;_T40= _tag_fat(_T47,sizeof(void*),2);_T3A= Cyc_Tcexp_expr_err(_T3D,_T3E,_T3F,_T40);}}return _T3A;;}}}
# 1948
static void*Cyc_Tcexp_tcAggrMember2(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,void*aggr_type,struct _fat_ptr*f,_Bool*is_tagged,_Bool*is_read){_Bool*_T0;_Bool _T1;int _T2;int*_T3;unsigned _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;unsigned _TE;void*_TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;struct Cyc_Absyn_Aggrdecl**_T12;void*_T13;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct _fat_ptr*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Tcenv_Tenv*_T19;unsigned _T1A;void**_T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;_Bool _T20;_Bool*_T21;struct Cyc_Absyn_Aggrfield*_T22;struct Cyc_Tc_TcContext*_T23;struct Cyc_Session_Session*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_Absyn_Aggrfield*_T29;void*_T2A;struct Cyc_Tc_TcContext*_T2B;struct Cyc_Session_Session*_T2C;void*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Absyn_Kind*_T30;_Bool _T31;_Bool _T32;int*_T33;int _T34;void*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct _fat_ptr*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Tcenv_Tenv*_T3A;unsigned _T3B;void**_T3C;struct _fat_ptr _T3D;struct Cyc_Absyn_Aggrdecl*_T3E;enum Cyc_Absyn_AggrKind _T3F;int _T40;struct Cyc_Absyn_Aggrdecl*_T41;struct Cyc_Absyn_AggrdeclImpl*_T42;struct Cyc_Absyn_AggrdeclImpl*_T43;_Bool _T44;struct Cyc_Tc_TcContext*_T45;struct Cyc_Session_Session*_T46;void*_T47;_Bool _T48;_Bool _T49;struct Cyc_Absyn_Aggrfield*_T4A;struct Cyc_Absyn_Exp*_T4B;void*_T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Warn_String_Warn_Warg_struct _T4E;struct _fat_ptr*_T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Tcenv_Tenv*_T51;unsigned _T52;void**_T53;struct _fat_ptr _T54;struct Cyc_Absyn_Aggrdecl*_T55;struct Cyc_Absyn_AggrdeclImpl*_T56;struct Cyc_Absyn_AggrdeclImpl*_T57;struct Cyc_List_List*_T58;struct Cyc_Tc_TcContext*_T59;struct Cyc_Session_Session*_T5A;void*_T5B;struct Cyc_Tc_TcContext*_T5C;struct Cyc_Session_Session*_T5D;struct Cyc_Core_Opt*_T5E;void*_T5F;_Bool _T60;void*_T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct Cyc_Warn_String_Warn_Warg_struct _T63;struct _fat_ptr*_T64;struct Cyc_Warn_String_Warn_Warg_struct _T65;struct Cyc_Tcenv_Tenv*_T66;unsigned _T67;void**_T68;struct _fat_ptr _T69;void*_T6A;void*_T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Warn_Typ_Warn_Warg_struct _T6D;struct Cyc_Warn_String_Warn_Warg_struct _T6E;struct Cyc_Warn_String_Warn_Warg_struct _T6F;struct _fat_ptr*_T70;struct Cyc_Warn_String_Warn_Warg_struct _T71;struct Cyc_Tcenv_Tenv*_T72;unsigned _T73;void**_T74;struct _fat_ptr _T75;enum Cyc_Absyn_AggrKind _T76;int _T77;struct Cyc_Tc_TcContext*_T78;struct Cyc_Session_Session*_T79;struct Cyc_Absyn_Aggrfield*_T7A;void*_T7B;_Bool _T7C;_Bool _T7D;struct Cyc_Absyn_Aggrfield*_T7E;struct Cyc_Absyn_Exp*_T7F;void*_T80;struct Cyc_Warn_String_Warn_Warg_struct _T81;struct Cyc_Warn_String_Warn_Warg_struct _T82;struct _fat_ptr*_T83;struct Cyc_Warn_String_Warn_Warg_struct _T84;struct Cyc_Tcenv_Tenv*_T85;unsigned _T86;void**_T87;struct _fat_ptr _T88;struct Cyc_Absyn_Aggrfield*_T89;void*_T8A;void*_T8B;struct Cyc_Warn_String_Warn_Warg_struct _T8C;struct Cyc_Warn_Typ_Warn_Warg_struct _T8D;struct Cyc_Tcenv_Tenv*_T8E;unsigned _T8F;void**_T90;struct _fat_ptr _T91;_T0= is_read;_T1= 
# 1951
Cyc_Tcenv_in_notreadctxt(te);_T2= !_T1;*_T0= (_Bool)_T2;{
void*_T92=Cyc_Absyn_compress(aggr_type);enum Cyc_Absyn_AggrKind _T93;struct Cyc_List_List*_T94;struct Cyc_Absyn_Aggrdecl*_T95;_T3= (int*)_T92;_T4= *_T3;switch(_T4){case 0: _T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=24)goto _TL31D;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_TA= _T9->f1;_TB= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TA;_TC= _TB->f1;_TD= _TC.KnownAggr;_TE= _TD.tag;if(_TE!=2)goto _TL31F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T96=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T92;_TF= _T96->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T97=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF;_T10= _T97->f1;_T11= _T10.KnownAggr;_T12= _T11.val;{struct Cyc_Absyn_Aggrdecl*_T98=*_T12;_T95= _T98;}}_T94= _T96->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T95;struct Cyc_List_List*ts=_T94;
# 1954
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_decl_field(ad,f);
if(finfo!=0)goto _TL321;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T96;_T96.tag= 6;
_T96.f1= ad;_T14= _T96;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T96=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;({__typeof__(_tag_fat(" has no ",sizeof(char),9U))_T98=_tag_fat(" has no ",sizeof(char),9U);_T97.f1= _T98;});_T15= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;_T17= f;_T98.f1= *_T17;_T16= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T16;{struct Cyc_Warn_String_Warn_Warg_struct _T99;_T99.tag= 0;({__typeof__(_tag_fat(" member",sizeof(char),8U))_T9A=_tag_fat(" member",sizeof(char),8U);_T99.f1= _T9A;});_T18= _T99;}{struct Cyc_Warn_String_Warn_Warg_struct _T99=_T18;void*_T9A[4];_T9A[0]= & _T96;_T9A[1]= & _T97;_T9A[2]= & _T98;_T9A[3]= & _T99;_T19= te;_T1A= loc;_T1B= topt;_T1C= _tag_fat(_T9A,sizeof(void*),4);_T13= Cyc_Tcexp_expr_err(_T19,_T1A,_T1B,_T1C);}}}}return _T13;_TL321: _T1D= ad;_T1E= _T1D->impl;_T1F= 
# 1958
_check_null(_T1E);_T20= _T1F->tagged;if(!_T20)goto _TL323;_T21= is_tagged;
*_T21= (_Bool)1;goto _TL324;_TL323: _TL324: _T22= finfo;{
void*t2=_T22->type;
if(ts==0)goto _TL325;_T23= 
_check_null(ctx);_T24= _T23->sess;_T25= ad;_T26= _T25->tvs;_T27= ts;_T28= Cyc_List_zip(_T26,_T27);_T29= finfo;_T2A= _T29->type;t2= Cyc_Tcutil_substitute(_T24,_T28,_T2A);goto _TL326;_TL325: _TL326: _T2B= 
_check_null(ctx);_T2C= _T2B->sess;_T2D= t2;{struct Cyc_Absyn_Kind*t2_kind=Cyc_Tcutil_type_kind(_T2C,_T2D);_T2E= & Cyc_Kinds_ak;_T2F= (struct Cyc_Absyn_Kind*)_T2E;_T30= t2_kind;_T31= 
# 1967
Cyc_Kinds_kind_leq(_T2F,_T30);if(!_T31)goto _TL327;_T32= Cyc_Tcenv_abstract_val_ok(te);if(_T32)goto _TL327;else{goto _TL329;}
_TL329:{void*_T96=Cyc_Absyn_compress(t2);_T33= (int*)_T96;_T34= *_T33;if(_T34!=5)goto _TL32A;goto _LL7;_TL32A:{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;
# 1972
({__typeof__(_tag_fat("cannot get member ",sizeof(char),19U))_T98=_tag_fat("cannot get member ",sizeof(char),19U);_T97.f1= _T98;});_T36= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T36;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;_T38= f;_T98.f1= *_T38;_T37= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T37;{struct Cyc_Warn_String_Warn_Warg_struct _T99;_T99.tag= 0;({__typeof__(_tag_fat(" since its type is abstract",sizeof(char),28U))_T9A=_tag_fat(" since its type is abstract",sizeof(char),28U);_T99.f1= _T9A;});_T39= _T99;}{struct Cyc_Warn_String_Warn_Warg_struct _T99=_T39;void*_T9A[3];_T9A[0]= & _T97;_T9A[1]= & _T98;_T9A[2]= & _T99;_T3A= te;_T3B= loc;_T3C= topt;_T3D= _tag_fat(_T9A,sizeof(void*),3);_T35= Cyc_Tcexp_expr_err(_T3A,_T3B,_T3C,_T3D);}}}return _T35;_LL7:;}goto _TL328;_TL327: _TL328: _T3E= ad;_T3F= _T3E->kind;_T40= (int)_T3F;
# 1976
if(_T40!=1)goto _TL32C;_T41= ad;_T42= _T41->impl;_T43= _check_null(_T42);_T44= _T43->tagged;if(_T44)goto _TL32C;else{goto _TL32E;}_TL32E: _T45= ctx;_T46= _T45->sess;_T47= t2;_T48= Cyc_Tcutil_is_bits_only_type(_T46,_T47);if(_T48)goto _TL32C;else{goto _TL32F;}_TL32F: _T49= 
Cyc_Tcenv_in_notreadctxt(te);
# 1976
if(_T49)goto _TL32C;else{goto _TL330;}_TL330: _T4A= finfo;_T4B= _T4A->requires_clause;if(_T4B!=0)goto _TL32C;{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
# 1978
({__typeof__(_tag_fat("cannot read union member ",sizeof(char),26U))_T97=_tag_fat("cannot read union member ",sizeof(char),26U);_T96.f1= _T97;});_T4D= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T4D;{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;_T4F= f;_T97.f1= *_T4F;_T4E= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T4E;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;
({__typeof__(_tag_fat(" since it is not `bits-only'",sizeof(char),29U))_T99=_tag_fat(" since it is not `bits-only'",sizeof(char),29U);_T98.f1= _T99;});_T50= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T50;void*_T99[3];_T99[0]= & _T96;_T99[1]= & _T97;_T99[2]= & _T98;_T51= te;_T52= loc;_T53= topt;_T54= _tag_fat(_T99,sizeof(void*),3);_T4C= Cyc_Tcexp_expr_err(_T51,_T52,_T53,_T54);}}}
# 1978
return _T4C;_TL32C: _T55= ad;_T56= _T55->impl;_T57= 
# 1980
_check_null(_T56);_T58= _T57->exist_vars;if(_T58==0)goto _TL331;_T59= ctx;_T5A= _T59->sess;_T5B= t2;_T5C= ctx;_T5D= _T5C->sess;_T5E= 
# 1983
Cyc_Tcenv_lookup_opt_type_vars(te);_T5F= Cyc_Absyn_wildtyp(_T5D,_T5E);_T60= Cyc_Unify_unify(_T5A,_T5B,_T5F);if(_T60)goto _TL333;else{goto _TL335;}
_TL335:{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;({__typeof__(_tag_fat("must use pattern-matching to access field ",sizeof(char),43U))_T97=_tag_fat("must use pattern-matching to access field ",sizeof(char),43U);_T96.f1= _T97;});_T62= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T62;{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;_T64= f;_T97.f1= *_T64;_T63= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T63;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;
({__typeof__(_tag_fat("\n\tdue to existential type variables.",sizeof(char),37U))_T99=_tag_fat("\n\tdue to existential type variables.",sizeof(char),37U);_T98.f1= _T99;});_T65= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T65;void*_T99[3];_T99[0]= & _T96;_T99[1]= & _T97;_T99[2]= & _T98;_T66= te;_T67= loc;_T68= topt;_T69= _tag_fat(_T99,sizeof(void*),3);_T61= Cyc_Tcexp_expr_err(_T66,_T67,_T68,_T69);}}}
# 1984
return _T61;_TL333: goto _TL332;_TL331: _TL332: _T6A= t2;
# 1987
return _T6A;}}}_TL31F: goto _LL5;_TL31D: goto _LL5;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T96=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T92;_T93= _T96->f1;_T94= _T96->f3;}{enum Cyc_Absyn_AggrKind k=_T93;struct Cyc_List_List*fs=_T94;
# 1989
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fs,f);
if(finfo!=0)goto _TL336;{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
({__typeof__(_tag_fat("type ",sizeof(char),6U))_T97=_tag_fat("type ",sizeof(char),6U);_T96.f1= _T97;});_T6C= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T6C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T97;_T97.tag= 2;_T97.f1= aggr_type;_T6D= _T97;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T97=_T6D;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;({__typeof__(_tag_fat(" has no ",sizeof(char),9U))_T99=_tag_fat(" has no ",sizeof(char),9U);_T98.f1= _T99;});_T6E= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T6E;{struct Cyc_Warn_String_Warn_Warg_struct _T99;_T99.tag= 0;_T70= f;_T99.f1= *_T70;_T6F= _T99;}{struct Cyc_Warn_String_Warn_Warg_struct _T99=_T6F;{struct Cyc_Warn_String_Warn_Warg_struct _T9A;_T9A.tag= 0;({__typeof__(_tag_fat(" member",sizeof(char),8U))_T9B=_tag_fat(" member",sizeof(char),8U);_T9A.f1= _T9B;});_T71= _T9A;}{struct Cyc_Warn_String_Warn_Warg_struct _T9A=_T71;void*_T9B[5];_T9B[0]= & _T96;_T9B[1]= & _T97;_T9B[2]= & _T98;_T9B[3]= & _T99;_T9B[4]= & _T9A;_T72= te;_T73= loc;_T74= topt;_T75= _tag_fat(_T9B,sizeof(void*),5);_T6B= Cyc_Tcexp_expr_err(_T72,_T73,_T74,_T75);}}}}}return _T6B;_TL336: _T76= k;_T77= (int)_T76;
# 1994
if(_T77!=1)goto _TL338;_T78= _check_null(ctx);_T79= _T78->sess;_T7A= finfo;_T7B= _T7A->type;_T7C= Cyc_Tcutil_is_bits_only_type(_T79,_T7B);if(_T7C)goto _TL338;else{goto _TL33A;}_TL33A: _T7D= Cyc_Tcenv_in_notreadctxt(te);if(_T7D)goto _TL338;else{goto _TL33B;}_TL33B: _T7E= finfo;_T7F= _T7E->requires_clause;if(_T7F!=0)goto _TL338;{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
# 1996
({__typeof__(_tag_fat("cannot read union member ",sizeof(char),26U))_T97=_tag_fat("cannot read union member ",sizeof(char),26U);_T96.f1= _T97;});_T81= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T81;{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;_T83= f;_T97.f1= *_T83;_T82= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T82;{struct Cyc_Warn_String_Warn_Warg_struct _T98;_T98.tag= 0;
({__typeof__(_tag_fat(" since it is not `bits-only'",sizeof(char),29U))_T99=_tag_fat(" since it is not `bits-only'",sizeof(char),29U);_T98.f1= _T99;});_T84= _T98;}{struct Cyc_Warn_String_Warn_Warg_struct _T98=_T84;void*_T99[3];_T99[0]= & _T96;_T99[1]= & _T97;_T99[2]= & _T98;_T85= te;_T86= loc;_T87= topt;_T88= _tag_fat(_T99,sizeof(void*),3);_T80= Cyc_Tcexp_expr_err(_T85,_T86,_T87,_T88);}}}
# 1996
return _T80;_TL338: _T89= finfo;_T8A= _T89->type;
# 1998
return _T8A;}default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T96;_T96.tag= 0;
# 2000
({__typeof__(_tag_fat("expecting struct or union, found ",sizeof(char),34U))_T97=_tag_fat("expecting struct or union, found ",sizeof(char),34U);_T96.f1= _T97;});_T8C= _T96;}{struct Cyc_Warn_String_Warn_Warg_struct _T96=_T8C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T97;_T97.tag= 2;_T97.f1= aggr_type;_T8D= _T97;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T97=_T8D;void*_T98[2];_T98[0]= & _T96;_T98[1]= & _T97;_T8E= te;_T8F= loc;_T90= topt;_T91= _tag_fat(_T98,sizeof(void*),2);_T8B= Cyc_Tcexp_expr_err(_T8E,_T8F,_T90,_T91);}}return _T8B;};}}
# 2005
static void*Cyc_Tcexp_tcAggrMember(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,_Bool*is_tagged,_Bool*is_read){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;_Bool _T3;int*_T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;_T0= ctx;_T1= 
# 2008
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= e;{void*t2=Cyc_Tcexp_tcExpNoPromote(_T0,_T1,0,_T2);
# 2010
_TL33C: _T3= (_Bool)1;if(_T3)goto _TL33D;else{goto _TL33E;}
_TL33D:{void*_T8=Cyc_Absyn_compress(t2);struct Cyc_Absyn_Vardecl*_T9;_T4= (int*)_T8;_T5= *_T4;if(_T5!=12)goto _TL33F;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9;_T6= vd;
# 2013
t2= _T6->type;goto _TL33C;}_TL33F: goto _LL0;_LL0:;}goto _TL33E;goto _TL33C;_TL33E: _T7= 
# 2020
Cyc_Tcexp_tcAggrMember2(ctx,te,loc,topt,t2,f,is_tagged,is_read);return _T7;}}
# 2024
static void*Cyc_Tcexp_tcAggrArrow(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,_Bool*is_tagged,_Bool*is_read){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;_Bool _T4;int*_T5;int _T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;_T0= ctx;_T1= 
# 2027
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= loc;_T3= e;{void*t2=Cyc_Tcexp_tcDeref(_T0,_T1,_T2,0,0,_T3);
_TL341: _T4= (_Bool)1;if(_T4)goto _TL342;else{goto _TL343;}
_TL342:{void*_T9=Cyc_Absyn_compress(t2);struct Cyc_Absyn_Vardecl*_TA;_T5= (int*)_T9;_T6= *_T5;if(_T6!=12)goto _TL344;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA;_T7= vd;
# 2031
t2= _T7->type;goto _TL341;}_TL344: goto _LL0;_LL0:;}goto _TL343;goto _TL341;_TL343: _T8= 
# 2038
Cyc_Tcexp_tcAggrMember2(ctx,te,loc,topt,t2,f,is_tagged,is_read);return _T8;}}
# 2043
static void*Cyc_Tcexp_tcSubscript(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te_orig,unsigned loc,void**topt,struct Cyc_Absyn_Exp*orig,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;struct Cyc_Tc_TcContext*_TD;struct Cyc_Session_Session*_TE;struct Cyc_Absyn_Exp*_TF;_Bool _T10;void*_T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Typ_Warn_Warg_struct _T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_Absyn_Exp*_T15;unsigned _T16;void**_T17;struct _fat_ptr _T18;void*_T19;int*_T1A;unsigned _T1B;void*_T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrInfo _T1F;struct Cyc_Absyn_PtrAtts _T20;struct Cyc_Absyn_PtrInfo _T21;struct Cyc_Absyn_PtrAtts _T22;struct Cyc_Absyn_PtrInfo _T23;struct Cyc_Absyn_PtrAtts _T24;_Bool _T25;struct Cyc_Tc_TcContext*_T26;struct Cyc_Session_Session*_T27;unsigned _T28;void*_T29;void*_T2A;void*_T2B;_Bool _T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct Cyc_Warn_Typ_Warn_Warg_struct _T2E;struct Cyc_Tc_TcContext*_T2F;struct Cyc_Session_Session*_T30;struct Cyc_Warn_Context*_T31;unsigned _T32;struct _fat_ptr _T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;_Bool _T36;void*_T37;_Bool _T38;struct Cyc_Tc_TcContext*_T39;struct Cyc_Session_Session*_T3A;void*_T3B;void*_T3C;struct Cyc_Tc_TcContext*_T3D;struct Cyc_Session_Session*_T3E;struct Cyc_Absyn_Exp*_T3F;_Bool _T40;_Bool _T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Session_Session*_T43;struct Cyc_Absyn_Exp*_T44;_Bool _T45;_Bool _T46;struct Cyc_Tc_TcContext*_T47;struct Cyc_Session_Session*_T48;struct Cyc_Warn_Context*_T49;unsigned _T4A;struct _fat_ptr _T4B;struct _fat_ptr _T4C;_Bool _T4D;struct Cyc_Tc_TcContext*_T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Warn_Context*_T50;struct Cyc_Absyn_Exp*_T51;unsigned _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;_Bool _T55;struct Cyc_Tc_TcContext*_T56;struct Cyc_Session_Session*_T57;struct Cyc_Absyn_Exp*_T58;_Bool _T59;struct Cyc_Tc_TcContext*_T5A;struct Cyc_Session_Session*_T5B;unsigned _T5C;unsigned _T5D;void*_T5E;_Bool _T5F;struct Cyc_Tc_TcContext*_T60;struct Cyc_Session_Session*_T61;unsigned _T62;void*_T63;struct Cyc_Tc_TcContext*_T64;struct Cyc_Session_Session*_T65;void*_T66;struct Cyc_Absyn_Kind*_T67;struct Cyc_Absyn_Kind*_T68;struct Cyc_Absyn_Kind*_T69;_Bool _T6A;_Bool _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Tc_TcContext*_T6D;struct Cyc_Session_Session*_T6E;struct Cyc_Warn_Context*_T6F;struct Cyc_Absyn_Exp*_T70;unsigned _T71;struct _fat_ptr _T72;void*_T73;void*_T74;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T75;enum Cyc_Absyn_AggrKind _T76;void*_T77;_Bool _T78;struct Cyc_Tc_TcContext*_T79;struct Cyc_Session_Session*_T7A;struct Cyc_Absyn_Exp*_T7B;_Bool _T7C;void*_T7D;struct Cyc_Warn_String_Warn_Warg_struct _T7E;struct Cyc_Tcenv_Tenv*_T7F;unsigned _T80;struct _fat_ptr _T81;unsigned _T82;int _T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T85;_Bool _T86;int _T87;void*_T88;struct Cyc_Warn_String_Warn_Warg_struct _T89;struct Cyc_Warn_Int_Warn_Warg_struct _T8A;struct Cyc_Warn_String_Warn_Warg_struct _T8B;struct Cyc_Warn_Int_Warn_Warg_struct _T8C;struct Cyc_Warn_String_Warn_Warg_struct _T8D;struct Cyc_Tcenv_Tenv*_T8E;unsigned _T8F;struct _fat_ptr _T90;struct Cyc_Absyn_Aggrfield*_T91;void*_T92;void*_T93;struct Cyc_Warn_String_Warn_Warg_struct _T94;struct Cyc_Warn_Typ_Warn_Warg_struct _T95;struct Cyc_Tcenv_Tenv*_T96;unsigned _T97;void**_T98;struct _fat_ptr _T99;_T0= 
Cyc_Tcenv_clear_notreadctxt(te_orig);{struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_clear_lhs(_T0);_T1= ctx;_T2= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T3= e1;Cyc_Tcexp_tcExp(_T1,_T2,0,_T3);_T4= ctx;_T5= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T6= e2;Cyc_Tcexp_tcExp(_T4,_T5,0,_T6);_T7= e1;_T8= _T7->topt;_T9= 
_check_null(_T8);{void*t1=Cyc_Absyn_compress(_T9);_TA= e2;_TB= _TA->topt;_TC= 
_check_null(_TB);{void*t2=Cyc_Absyn_compress(_TC);_TD= 
_check_null(ctx);_TE= _TD->sess;_TF= e2;_T10= Cyc_Tcutil_coerce_size_type(_TE,_TF);if(_T10)goto _TL346;else{goto _TL348;}
_TL348:{struct Cyc_Warn_String_Warn_Warg_struct _T9A;_T9A.tag= 0;({__typeof__(_tag_fat("expecting integral subscript, found ",sizeof(char),37U))_T9B=_tag_fat("expecting integral subscript, found ",sizeof(char),37U);_T9A.f1= _T9B;});_T12= _T9A;}{struct Cyc_Warn_String_Warn_Warg_struct _T9A=_T12;{struct Cyc_Warn_Typ_Warn_Warg_struct _T9B;_T9B.tag= 2;_T9B.f1= t2;_T13= _T9B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T9B=_T13;void*_T9C[2];_T9C[0]= & _T9A;_T9C[1]= & _T9B;_T14= te;_T15= e2;_T16= _T15->loc;_T17= topt;_T18= _tag_fat(_T9C,sizeof(void*),2);_T11= Cyc_Tcexp_expr_err(_T14,_T16,_T17,_T18);}}return _T11;_TL346: {struct Cyc_List_List*_T9A;_Bool _T9B;void*_T9C;void*_T9D;void*_T9E;struct Cyc_Absyn_Tqual _T9F;void*_TA0;_T19= t1;_T1A= (int*)_T19;_T1B= *_T1A;switch(_T1B){case 4: _T1C= t1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1C;_T1D= _TA1->f1;_TA0= _T1D.elt_type;_T1E= _TA1->f1;_T9F= _T1E.elt_tq;_T1F= _TA1->f1;_T20= _T1F.ptr_atts;_T9E= _T20.eff;_T21= _TA1->f1;_T22= _T21.ptr_atts;_T9D= _T22.bounds;_T23= _TA1->f1;_T24= _T23.ptr_atts;_T9C= _T24.zero_term;}{void*t=_TA0;struct Cyc_Absyn_Tqual tq=_T9F;void*rt=_T9E;void*b=_T9D;void*zt=_T9C;_T25= 
# 2055
Cyc_Tcutil_is_cvar_type(b);if(!_T25)goto _TL34A;_T26= ctx;_T27= _T26->sess;_T28= loc;_T29= b;_T2A= 
Cyc_Absyn_fatconst();_T2B= Cyc_Bounds_equality_constraint(_T29,_T2A);_T2C= 
# 2055
Cyc_Bounds_add_constraint(_T27,_T28,_T2B);if(_T2C)goto _TL34A;else{goto _TL34C;}
# 2058
_TL34C:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;({__typeof__(_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U))_TA2=_tag_fat("Unable to determine bound on pointer type ",sizeof(char),43U);_TA1.f1= _TA2;});_T2D= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T2D;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2;_TA2.tag= 2;_TA2.f1= t1;_T2E= _TA2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2=_T2E;void*_TA3[2];_TA3[0]= & _TA1;_TA3[1]= & _TA2;_T2F= ctx;_T30= _T2F->sess;_T31= _T30->diag;_T32= loc;_T33= _tag_fat(_TA3,sizeof(void*),2);Cyc_Warn_error2(_T31,_T32,_T33);}}goto _TL34B;_TL34A: _TL34B: _T34= ctx;_T35= _T34->sess;_T36= (_Bool)0;_T37= zt;_T38= 
# 2062
Cyc_Tcutil_force_type2bool(_T35,_T36,_T37);if(!_T38)goto _TL34D;{
_Bool emit_warning=(_Bool)0;_T39= ctx;_T3A= _T39->sess;_T3B= Cyc_Absyn_fat_bound_type;_T3C= b;{
# 2065
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T3A,_T3B,_T3C);
if(eopt==0)goto _TL34F;{
struct Cyc_Absyn_Exp*e3=eopt;_T3D= ctx;_T3E= _T3D->sess;_T3F= e3;{
struct _tuple14 _TA1=Cyc_Evexp_eval_const_uint_exp(_T3E,_T3F);_Bool _TA2;unsigned _TA3;_TA3= _TA1.f0;_TA2= _TA1.f1;{unsigned i=_TA3;_Bool known_i=_TA2;_T40= known_i;
if(!_T40)goto _TL351;if(i!=1U)goto _TL351;
emit_warning= (_Bool)1;goto _TL352;_TL351: _TL352: _T41= 
Cyc_Tcutil_is_const_exp(e2);if(!_T41)goto _TL353;_T42= ctx;_T43= _T42->sess;_T44= e2;{
struct _tuple14 _TA4=Cyc_Evexp_eval_const_uint_exp(_T43,_T44);_Bool _TA5;unsigned _TA6;_TA6= _TA4.f0;_TA5= _TA4.f1;{unsigned j=_TA6;_Bool known_j=_TA5;_T45= known_j;
if(!_T45)goto _TL355;_T46= known_i;if(!_T46)goto _TL355;if(j <= i)goto _TL355;if(i==1U)goto _TL355;_T47= ctx;_T48= _T47->sess;_T49= _T48->diag;_T4A= loc;_T4B= 
_tag_fat("subscript will fail at run-time",sizeof(char),32U);_T4C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T49,_T4A,_T4B,_T4C);goto _TL356;_TL355: _TL356:;}}goto _TL354;_TL353: _TL354:;}}}goto _TL350;_TL34F: _TL350: _T4D= emit_warning;
# 2077
if(!_T4D)goto _TL357;_T4E= ctx;_T4F= _T4E->sess;_T50= _T4F->diag;_T51= e2;_T52= _T51->loc;_T53= 
# 2079
_tag_fat("subscript on thin, zero-terminated pointer could be expensive.",sizeof(char),63U);_T54= _tag_fat(0U,sizeof(void*),0);
# 2078
Cyc_Warn_warning(_T50,26U,_T52,_T53,_T54);goto _TL358;_TL357: _TL358:;}}goto _TL34E;
# 2082
_TL34D: _T55= Cyc_Tcutil_is_const_exp(e2);if(!_T55)goto _TL359;_T56= ctx;_T57= _T56->sess;_T58= e2;{
struct _tuple14 _TA1=Cyc_Evexp_eval_const_uint_exp(_T57,_T58);_Bool _TA2;unsigned _TA3;_TA3= _TA1.f0;_TA2= _TA1.f1;{unsigned i=_TA3;_Bool known=_TA2;_T59= known;
if(!_T59)goto _TL35B;_T5A= ctx;_T5B= _T5A->sess;_T5C= loc;_T5D= i;_T5E= b;_T5F= 
# 2087
Cyc_Tcenv_abstract_val_ok(te);Cyc_Tcutil_check_bound(_T5B,_T5C,_T5D,_T5E,_T5F);goto _TL35C;_TL35B: _TL35C:;}}goto _TL35A;
# 2095
_TL359: _T60= ctx;_T61= _T60->sess;_T62= loc;_T63= b;Cyc_Tcutil_check_nonzero_bound(_T61,_T62,_T63);_TL35A: _TL34E:
# 2098
 Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rt);_T64= ctx;_T65= _T64->sess;_T66= t;_T67= 
Cyc_Tcutil_type_kind(_T65,_T66);_T68= & Cyc_Kinds_mk;_T69= (struct Cyc_Absyn_Kind*)_T68;_T6A= Cyc_Kinds_kind_leq(_T67,_T69);if(_T6A)goto _TL35D;else{goto _TL35F;}_TL35F: _T6B= Cyc_Tcenv_abstract_val_ok(te);if(_T6B)goto _TL35D;else{goto _TL360;}
_TL360:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;({__typeof__(_tag_fat("can't subscript an abstract pointer",sizeof(char),36U))_TA2=_tag_fat("can't subscript an abstract pointer",sizeof(char),36U);_TA1.f1= _TA2;});_T6C= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T6C;void*_TA2[1];_TA2[0]= & _TA1;_T6D= ctx;_T6E= _T6D->sess;_T6F= _T6E->diag;_T70= e1;_T71= _T70->loc;_T72= _tag_fat(_TA2,sizeof(void*),1);Cyc_Warn_error2(_T6F,_T71,_T72);}goto _TL35E;_TL35D: _TL35E: _T73= t;
return _T73;}case 7: _T74= t1;_T75= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T74;_T76= _T75->f1;if(_T76!=Cyc_Absyn_StructA)goto _TL361;_T77= t1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA1=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T77;_T9B= _TA1->f2;_T9A= _TA1->f3;}_T78= (_Bool)_T9B;if(!_T78)goto _TL363;{_Bool is_tuple=_T9B;struct Cyc_List_List*fields=_T9A;_T79= ctx;_T7A= _T79->sess;_T7B= e2;{
# 2103
struct _tuple14 _TA1=Cyc_Evexp_eval_const_uint_exp(_T7A,_T7B);_Bool _TA2;unsigned _TA3;_TA3= _TA1.f0;_TA2= _TA1.f1;{unsigned i=_TA3;_Bool known=_TA2;_T7C= known;
if(_T7C)goto _TL365;else{goto _TL367;}
_TL367:{struct Cyc_Warn_String_Warn_Warg_struct _TA4;_TA4.tag= 0;({__typeof__(_tag_fat("tuple projection cannot use sizeof or offsetof",sizeof(char),47U))_TA5=_tag_fat("tuple projection cannot use sizeof or offsetof",sizeof(char),47U);_TA4.f1= _TA5;});_T7E= _TA4;}{struct Cyc_Warn_String_Warn_Warg_struct _TA4=_T7E;void*_TA5[1];_TA5[0]= & _TA4;_T7F= te;_T80= loc;_T81= _tag_fat(_TA5,sizeof(void*),1);_T7D= Cyc_Tcexp_expr_err(_T7F,_T80,0,_T81);}return _T7D;_TL365: _T82= i;_T83= (int)_T82;{
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA4=Cyc_Absyn_tuple_field_designator(_T83);struct _fat_ptr*_TA5;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA6=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_TA4;_TA5= _TA6->f1;}{struct _fat_ptr*n=_TA5;_T84= orig;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TA6=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_TA6->tag= 21;
_TA6->f1= e1;_TA6->f2= n;_TA6->f3= (_Bool)0;_T86= Cyc_Tcenv_in_notreadctxt(te);_T87= !_T86;_TA6->f4= (_Bool)_T87;_T85= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TA6;}_T84->r= (void*)_T85;{
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fields,n);
if(finfo!=0)goto _TL368;{struct Cyc_Warn_String_Warn_Warg_struct _TA6;_TA6.tag= 0;
({__typeof__(_tag_fat("index is ",sizeof(char),10U))_TA7=_tag_fat("index is ",sizeof(char),10U);_TA6.f1= _TA7;});_T89= _TA6;}{struct Cyc_Warn_String_Warn_Warg_struct _TA6=_T89;{struct Cyc_Warn_Int_Warn_Warg_struct _TA7;_TA7.tag= 12;_TA7.f1= i;_T8A= _TA7;}{struct Cyc_Warn_Int_Warn_Warg_struct _TA7=_T8A;{struct Cyc_Warn_String_Warn_Warg_struct _TA8;_TA8.tag= 0;({__typeof__(_tag_fat(" but tuple has only ",sizeof(char),21U))_TA9=_tag_fat(" but tuple has only ",sizeof(char),21U);_TA8.f1= _TA9;});_T8B= _TA8;}{struct Cyc_Warn_String_Warn_Warg_struct _TA8=_T8B;{struct Cyc_Warn_Int_Warn_Warg_struct _TA9;_TA9.tag= 12;({__typeof__(Cyc_List_length(fields))_TAA=Cyc_List_length(fields);_TA9.f1= _TAA;});_T8C= _TA9;}{struct Cyc_Warn_Int_Warn_Warg_struct _TA9=_T8C;{struct Cyc_Warn_String_Warn_Warg_struct _TAA;_TAA.tag= 0;
({__typeof__(_tag_fat(" fields",sizeof(char),8U))_TAB=_tag_fat(" fields",sizeof(char),8U);_TAA.f1= _TAB;});_T8D= _TAA;}{struct Cyc_Warn_String_Warn_Warg_struct _TAA=_T8D;void*_TAB[5];_TAB[0]= & _TA6;_TAB[1]= & _TA7;_TAB[2]= & _TA8;_TAB[3]= & _TA9;_TAB[4]= & _TAA;_T8E= te;_T8F= loc;_T90= _tag_fat(_TAB,sizeof(void*),5);_T88= Cyc_Tcexp_expr_err(_T8E,_T8F,0,_T90);}}}}}
# 2110
return _T88;_TL368: _T91= finfo;_T92= _T91->type;
# 2113
return _T92;}}}}}}_TL363: goto _LL5;_TL361: goto _LL5;default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;
# 2115
({__typeof__(_tag_fat("subscript applied to ",sizeof(char),22U))_TA2=_tag_fat("subscript applied to ",sizeof(char),22U);_TA1.f1= _TA2;});_T94= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T94;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2;_TA2.tag= 2;_TA2.f1= t1;_T95= _TA2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2=_T95;void*_TA3[2];_TA3[0]= & _TA1;_TA3[1]= & _TA2;_T96= te;_T97= loc;_T98= topt;_T99= _tag_fat(_TA3,sizeof(void*),2);_T93= Cyc_Tcexp_expr_err(_T96,_T97,_T98,_T99);}}return _T93;};}}}}}
# 2120
static void*Cyc_Tcexp_tcCompoundLit(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*orig_exp,void**topt,struct _tuple9*targ,struct Cyc_List_List*des){struct _tuple9*_T0;struct Cyc_Tc_TcContext*_T1;unsigned _T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Kind*_T5;_Bool _T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;_Bool _T9;_Bool _TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TD;unsigned _TE;void**_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;void*_T14;void*_T15;_T0= targ;{struct _tuple9 _T16=*_T0;_T15= _T16.f2;}{void*t=_T15;_T1= ctx;_T2= loc;_T3= te;_T4= 
# 2125
Cyc_Tcenv_lookup_type_vars(te);_T6= Cyc_Tcenv_abstract_val_ok(te);if(!_T6)goto _TL36A;_T7= & Cyc_Kinds_ak;_T5= (struct Cyc_Absyn_Kind*)_T7;goto _TL36B;_TL36A: _T8= & Cyc_Kinds_mk;_T5= (struct Cyc_Absyn_Kind*)_T8;_TL36B: _T9= (_Bool)1;_TA= (_Bool)0;_TB= t;Cyc_Tctyp_check_type(_T1,_T2,_T3,_T4,_T5,_T9,_TA,_TB);_TC= orig_exp;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T16=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T16->tag= 35;
# 2127
_T16->f1= 0;_T16->f2= des;_TD= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T16;}_TC->r= (void*)_TD;_TE= loc;_TF= & t;_T10= orig_exp;_T11= des;
Cyc_Tcexp_resolve_unresolved_mem(_TE,_TF,_T10,_T11);
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,orig_exp);_T12= orig_exp;_T13= _T12->topt;_T14= 
_check_null(_T13);return _T14;}}extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};
# 2140
static void*Cyc_Tcexp_tcArray(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**elt_topt,struct Cyc_Absyn_Tqual*elt_tqopt,_Bool zero_term,struct Cyc_List_List*des){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Session_Session*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T7;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T8;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T9;void*_TA;unsigned _TB;_Bool _TC;struct Cyc_List_List*_TD;int _TE;void*_TF;struct Cyc_Tc_TcContext*_T10;struct Cyc_Session_Session*_T11;struct Cyc_Absyn_Exp*_T12;_Bool _T13;struct Cyc_Tc_TcContext*_T14;struct Cyc_Session_Session*_T15;struct Cyc_Warn_Context*_T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;struct Cyc_Absyn_Tqual _T1D;struct Cyc_Absyn_Tqual*_T1E;uintptr_t _T1F;struct Cyc_Absyn_Tqual*_T20;struct Cyc_Absyn_Exp*_T21;void*_T22;_Bool _T23;struct Cyc_Tc_TcContext*_T24;struct Cyc_Tcenv_Tenv*_T25;void**_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_List_List*_T2A;void**_T2B;void*_T2C;_Bool _T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Session_Session*_T2F;void*_T30;void**_T31;void*_T32;struct Cyc_Tc_TcContext*_T33;struct Cyc_Session_Session*_T34;struct Cyc_List_List*_T35;void*_T36;struct Cyc_List_List*_T37;_Bool _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_Typ_Warn_Warg_struct _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Tc_TcContext*_T3C;struct Cyc_Session_Session*_T3D;struct Cyc_Warn_Context*_T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc_Absyn_Exp*_T41;unsigned _T42;struct _fat_ptr _T43;struct Cyc_List_List*_T44;void*_T45;struct _tuple20*_T46;struct _tuple20 _T47;struct Cyc_List_List*_T48;int*_T49;int _T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct Cyc_Tc_TcContext*_T4C;struct Cyc_Session_Session*_T4D;struct Cyc_Warn_Context*_T4E;unsigned _T4F;struct _fat_ptr _T50;struct Cyc_Tc_TcContext*_T51;struct Cyc_Session_Session*_T52;struct Cyc_Absyn_Exp*_T53;_Bool _T54;struct Cyc_Warn_String_Warn_Warg_struct _T55;struct Cyc_Tc_TcContext*_T56;struct Cyc_Session_Session*_T57;struct Cyc_Warn_Context*_T58;struct Cyc_Absyn_Exp*_T59;unsigned _T5A;struct _fat_ptr _T5B;unsigned _T5C;int _T5D;unsigned _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Warn_Int_Warn_Warg_struct _T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct Cyc_Warn_Int_Warn_Warg_struct _T62;struct Cyc_Tc_TcContext*_T63;struct Cyc_Session_Session*_T64;struct Cyc_Warn_Context*_T65;struct Cyc_Absyn_Exp*_T66;unsigned _T67;struct _fat_ptr _T68;struct Cyc_List_List*_T69;void*_T6A;
# 2142
void*res_t2;
int num_es=Cyc_List_length(des);_T0= & Cyc_Core_snd__fn;_T1= des;{
struct Cyc_List_List*es=Cyc_List_map(_T0,_T1);_T2= 
_check_null(ctx);_T3= _T2->sess;_T4= & Cyc_Kinds_mko;_T5= (struct Cyc_Core_Opt*)_T4;_T6= Cyc_Tcenv_lookup_opt_type_vars(te);{void*res=Cyc_Absyn_new_evar(_T3,_T5,_T6);
struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*sz_rexp;sz_rexp= _cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T7= sz_rexp;_T7->tag= 0;_T8= sz_rexp;({__typeof__(Cyc_Absyn_Int_c(1U,num_es))_T6B=Cyc_Absyn_Int_c(1U,num_es);_T8->f1= _T6B;});_T9= sz_rexp;_TA= (void*)_T9;_TB= loc;{
struct Cyc_Absyn_Exp*sz_exp=Cyc_Absyn_new_exp(_TA,_TB);_TC= zero_term;
# 2150
if(!_TC)goto _TL36C;_TD= es;_TE= num_es - 1;_TF= Cyc_List_nth(_TD,_TE);{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_TF;_T10= ctx;_T11= _T10->sess;_T12= e;_T13= 
Cyc_Tcutil_is_zero(_T11,_T12);if(_T13)goto _TL36E;else{goto _TL370;}
_TL370: _T14= ctx;_T15= _T14->sess;_T16= _T15->diag;_T17= e;_T18= _T17->loc;_T19= _tag_fat("zero-terminated array doesn't end with zero.",sizeof(char),45U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_error(_T16,_T18,_T19,_T1A);goto _TL36F;_TL36E: _TL36F:;}goto _TL36D;_TL36C: _TL36D: _T1B= sz_exp;
# 2155
_T1B->topt= Cyc_Absyn_size_type;_T1C= res;_T1E= elt_tqopt;_T1F= (uintptr_t)_T1E;
if(!_T1F)goto _TL371;_T20= elt_tqopt;_T1D= *_T20;goto _TL372;_TL371: _T1D= Cyc_Absyn_empty_tqual(0U);_TL372: _T21= sz_exp;_T23= zero_term;
if(!_T23)goto _TL373;_T22= Cyc_Absyn_true_type;goto _TL374;_TL373: _T22= Cyc_Absyn_false_type;_TL374:
# 2156
 res_t2= Cyc_Absyn_array_type(_T1C,_T1D,_T21,_T22,0U);{
# 2159
struct Cyc_List_List*es2=es;_TL378: if(es2!=0)goto _TL376;else{goto _TL377;}
_TL376: _T24= ctx;_T25= te;_T26= elt_topt;_T27= es2;_T28= _T27->hd;_T29= (struct Cyc_Absyn_Exp*)_T28;Cyc_Tcexp_tcExpInitializer(_T24,_T25,_T26,_T29);_T2A= es2;
# 2159
es2= _T2A->tl;goto _TL378;_TL377:;}
# 2162
if(elt_topt==0)goto _TL379;_T2B= elt_topt;_T2C= *_T2B;_T2D= Cyc_Tcutil_is_arithmetic_type(_T2C);if(!_T2D)goto _TL379;_T2E= ctx;_T2F= _T2E->sess;_T30= res;_T31= elt_topt;_T32= *_T31;
Cyc_Unify_unify(_T2F,_T30,_T32);goto _TL37A;_TL379: _TL37A: _T33= ctx;_T34= _T33->sess;_T35= 
# 2165
Cyc_Tcenv_curr_aquals_bounds(te);_T36= res;_T37= es;_T38= Cyc_Tcutil_coerce_list(_T34,_T35,_T36,_T37);if(_T38)goto _TL37B;else{goto _TL37D;}
# 2167
_TL37D:{struct Cyc_Warn_String_Warn_Warg_struct _T6B;_T6B.tag= 0;({__typeof__(_tag_fat("elements of array do not all have the same type (",sizeof(char),50U))_T6C=_tag_fat("elements of array do not all have the same type (",sizeof(char),50U);_T6B.f1= _T6C;});_T39= _T6B;}{struct Cyc_Warn_String_Warn_Warg_struct _T6B=_T39;{struct Cyc_Warn_Typ_Warn_Warg_struct _T6C;_T6C.tag= 2;
_T6C.f1= res;_T3A= _T6C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T6C=_T3A;{struct Cyc_Warn_String_Warn_Warg_struct _T6D;_T6D.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T6E=_tag_fat(")",sizeof(char),2U);_T6D.f1= _T6E;});_T3B= _T6D;}{struct Cyc_Warn_String_Warn_Warg_struct _T6D=_T3B;void*_T6E[3];_T6E[0]= & _T6B;_T6E[1]= & _T6C;_T6E[2]= & _T6D;_T3C= ctx;_T3D= _T3C->sess;_T3E= _T3D->diag;_T3F= 
# 2167
_check_null(es);_T40= _T3F->hd;_T41= (struct Cyc_Absyn_Exp*)_T40;_T42= _T41->loc;_T43= _tag_fat(_T6E,sizeof(void*),3);Cyc_Warn_error2(_T3E,_T42,_T43);}}}goto _TL37C;_TL37B: _TL37C:{
# 2170
int offset=0;_TL381: if(des!=0)goto _TL37F;else{goto _TL380;}
_TL37F: _T44= des;_T45= _T44->hd;_T46= (struct _tuple20*)_T45;_T47= *_T46;{struct Cyc_List_List*ds=_T47.f0;
if(ds==0)goto _TL382;_T48= ds;{
void*_T6B=_T48->hd;struct Cyc_Absyn_Exp*_T6C;_T49= (int*)_T6B;_T4A= *_T49;if(_T4A!=1)goto _TL384;{struct Cyc_Warn_String_Warn_Warg_struct _T6D;_T6D.tag= 0;
# 2175
({__typeof__(_tag_fat("only array index designators are supported",sizeof(char),43U))_T6E=_tag_fat("only array index designators are supported",sizeof(char),43U);_T6D.f1= _T6E;});_T4B= _T6D;}{struct Cyc_Warn_String_Warn_Warg_struct _T6D=_T4B;void*_T6E[1];_T6E[0]= & _T6D;_T4C= ctx;_T4D= _T4C->sess;_T4E= _T4D->diag;_T4F= loc;_T50= _tag_fat(_T6E,sizeof(void*),1);Cyc_Warn_error2(_T4E,_T4F,_T50);}goto _LL0;_TL384:{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T6D=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T6B;_T6C= _T6D->f1;}{struct Cyc_Absyn_Exp*e=_T6C;
# 2178
Cyc_Tcexp_tcExpInitializer(ctx,te,0,e);_T51= ctx;_T52= _T51->sess;_T53= e;{
struct _tuple14 _T6D=Cyc_Evexp_eval_const_uint_exp(_T52,_T53);_Bool _T6E;unsigned _T6F;_T6F= _T6D.f0;_T6E= _T6D.f1;{unsigned i=_T6F;_Bool known=_T6E;_T54= known;
if(_T54)goto _TL386;else{goto _TL388;}
_TL388:{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;({__typeof__(_tag_fat("index designator cannot use sizeof or offsetof",sizeof(char),47U))_T71=_tag_fat("index designator cannot use sizeof or offsetof",sizeof(char),47U);_T70.f1= _T71;});_T55= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T55;void*_T71[1];_T71[0]= & _T70;_T56= ctx;_T57= _T56->sess;_T58= _T57->diag;_T59= e;_T5A= _T59->loc;_T5B= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_error2(_T58,_T5A,_T5B);}goto _TL387;
_TL386: _T5C= i;_T5D= offset;_T5E= (unsigned)_T5D;if(_T5C==_T5E)goto _TL389;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
({__typeof__(_tag_fat("expecting index designator ",sizeof(char),28U))_T71=_tag_fat("expecting index designator ",sizeof(char),28U);_T70.f1= _T71;});_T5F= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T5F;{struct Cyc_Warn_Int_Warn_Warg_struct _T71;_T71.tag= 12;_T71.f1= offset;_T60= _T71;}{struct Cyc_Warn_Int_Warn_Warg_struct _T71=_T60;{struct Cyc_Warn_String_Warn_Warg_struct _T72;_T72.tag= 0;
({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T73=_tag_fat(" but found ",sizeof(char),12U);_T72.f1= _T73;});_T61= _T72;}{struct Cyc_Warn_String_Warn_Warg_struct _T72=_T61;{struct Cyc_Warn_Int_Warn_Warg_struct _T73;_T73.tag= 12;_T73.f1= i;_T62= _T73;}{struct Cyc_Warn_Int_Warn_Warg_struct _T73=_T62;void*_T74[4];_T74[0]= & _T70;_T74[1]= & _T71;_T74[2]= & _T72;_T74[3]= & _T73;_T63= ctx;_T64= _T63->sess;_T65= _T64->diag;_T66= e;_T67= _T66->loc;_T68= _tag_fat(_T74,sizeof(void*),4);Cyc_Warn_error2(_T65,_T67,_T68);}}}}goto _TL38A;_TL389: _TL38A: _TL387: goto _LL0;}}}_LL0:;}goto _TL383;_TL382: _TL383:;}
# 2170
offset= offset + 1;_T69= des;des= _T69->tl;goto _TL381;_TL380:;}_T6A= res_t2;
# 2189
return _T6A;}}}}struct _tuple24{void**f0;struct Cyc_Absyn_Tqual*f1;void**f2;};
# 2194
static struct _tuple24 Cyc_Tcexp_ptrEltAtts(void**topt){void**_T0;uintptr_t _T1;struct _tuple24 _T2;void**_T3;void*_T4;int*_T5;unsigned _T6;struct _tuple24 _T7;void**_T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_Tqual*_TA;struct Cyc_Absyn_PtrInfo _TB;void**_TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrAtts _TE;struct _tuple24 _TF;void**_T10;struct Cyc_Absyn_ArrayInfo _T11;struct Cyc_Absyn_Tqual*_T12;struct Cyc_Absyn_ArrayInfo _T13;void**_T14;struct Cyc_Absyn_ArrayInfo _T15;struct _tuple24 _T16;_T0= topt;_T1= (uintptr_t)_T0;
if(_T1)goto _TL38B;else{goto _TL38D;}
_TL38D:{struct _tuple24 _T17;_T17.f0= 0;_T17.f1= 0;_T17.f2= 0;_T2= _T17;}return _T2;_TL38B: _T3= topt;_T4= *_T3;{
void*_T17=Cyc_Absyn_compress(_T4);struct Cyc_Absyn_ArrayInfo _T18;struct Cyc_Absyn_PtrInfo _T19;_T5= (int*)_T17;_T6= *_T5;switch(_T6){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T17;_T19= _T1A->f1;}{struct Cyc_Absyn_PtrInfo x=_T19;{struct _tuple24 _T1A;{void**_T1B=_cycalloc(sizeof(void*));_T9= x;
# 2199
*_T1B= _T9.elt_type;_T8= (void**)_T1B;}_T1A.f0= _T8;{struct Cyc_Absyn_Tqual*_T1B=_cycalloc(sizeof(struct Cyc_Absyn_Tqual));_TB= x;*_T1B= _TB.elt_tq;_TA= (struct Cyc_Absyn_Tqual*)_T1B;}_T1A.f1= _TA;{void**_T1B=_cycalloc(sizeof(void*));_TD= x;_TE= _TD.ptr_atts;*_T1B= _TE.zero_term;_TC= (void**)_T1B;}_T1A.f2= _TC;_T7= _T1A;}return _T7;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T1A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T17;_T18= _T1A->f1;}{struct Cyc_Absyn_ArrayInfo x=_T18;{struct _tuple24 _T1A;{void**_T1B=_cycalloc(sizeof(void*));_T11= x;
# 2201
*_T1B= _T11.elt_type;_T10= (void**)_T1B;}_T1A.f0= _T10;{struct Cyc_Absyn_Tqual*_T1B=_cycalloc(sizeof(struct Cyc_Absyn_Tqual));_T13= x;*_T1B= _T13.tq;_T12= (struct Cyc_Absyn_Tqual*)_T1B;}_T1A.f1= _T12;{void**_T1B=_cycalloc(sizeof(void*));_T15= x;*_T1B= _T15.zero_term;_T14= (void**)_T1B;}_T1A.f2= _T14;_TF= _T1A;}return _TF;}default:{struct _tuple24 _T1A;
# 2203
_T1A.f0= 0;_T1A.f1= 0;_T1A.f2= 0;_T16= _T1A;}return _T16;};}}
# 2208
static void*Cyc_Tcexp_tcComprehension(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*bound,struct Cyc_Absyn_Exp*body,_Bool*is_zero_term){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;enum Cyc_Tcenv_NewStatus _TC;int _TD;void*_TE;struct Cyc_Absyn_Exp*_TF;_Bool _T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;struct Cyc_Absyn_Exp*_T15;_Bool _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Tc_TcContext*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Warn_Context*_T1C;struct Cyc_Absyn_Exp*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_Absyn_Vardecl*_T20;struct Cyc_Absyn_Tqual _T21;_Bool _T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;struct _fat_ptr _T24;struct Cyc_Tcenv_Tenv*_T25;struct Cyc_Tcenv_Fenv*_T26;void**_T27;void*_T28;_Bool _T29;_Bool _T2A;struct Cyc_Tc_TcContext*_T2B;struct Cyc_Session_Session*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Exp*_T2E;void**_T2F;void*_T30;_Bool _T31;void**_T32;struct Cyc_Tc_TcContext*_T33;struct Cyc_Session_Session*_T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_Tcenv_Tenv*_T3A;struct Cyc_Tcenv_Fenv*_T3B;_Bool _T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Session_Session*_T3F;struct Cyc_Warn_Context*_T40;struct Cyc_Absyn_Exp*_T41;unsigned _T42;struct _fat_ptr _T43;_Bool _T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Tc_TcContext*_T46;struct Cyc_Session_Session*_T47;struct Cyc_Warn_Context*_T48;struct Cyc_Absyn_Exp*_T49;unsigned _T4A;struct _fat_ptr _T4B;struct Cyc_Tc_TcContext*_T4C;struct Cyc_Session_Session*_T4D;_Bool _T4E;void**_T4F;void*_T50;_Bool _T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_Absyn_Exp*_T53;_Bool*_T54;struct Cyc_Tc_TcContext*_T55;struct Cyc_Session_Session*_T56;struct Cyc_Absyn_Exp*_T57;unsigned _T58;struct Cyc_List_List*_T59;struct Cyc_Absyn_Exp*_T5A;void*_T5B;void*_T5C;struct Cyc_Absyn_Exp*_T5D;void*_T5E;struct Cyc_Absyn_Tqual _T5F;struct Cyc_Absyn_Tqual*_T60;struct Cyc_Absyn_Exp*_T61;void*_T62;void**_T63;void*_T64;
# 2210
Cyc_Tcexp_tcExp(ctx,te,0,bound);_T0= bound;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T65=Cyc_Absyn_compress(_T2);void*_T66;_T3= (int*)_T65;_T4= *_T3;if(_T4!=0)goto _TL38F;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T65;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=5)goto _TL391;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T65;_TA= _T9->f2;if(_TA==0)goto _TL393;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T67=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T65;_TB= _T67->f2;{struct Cyc_List_List _T68=*_TB;_T66= _T68.hd;}}{void*t=_T66;_TC= 
# 2215
Cyc_Tcenv_new_status(te);_TD= (int)_TC;if(_TD!=2)goto _TL395;_TE= Cyc_Absyn_size_type;_TF= 
Cyc_Absyn_valueof_exp(t,0U);_T10= (_Bool)0;{struct Cyc_Absyn_Exp*b=Cyc_Absyn_cast_exp(_TE,_TF,_T10,1U,0U);_T11= b;_T12= bound;
_T11->topt= _T12->topt;
bound= b;}goto _TL396;_TL395: _TL396: goto _LL0;}_TL393: goto _LL3;_TL391: goto _LL3;_TL38F: _LL3: _T13= 
# 2222
_check_null(ctx);_T14= _T13->sess;_T15= bound;_T16= Cyc_Tcutil_coerce_size_type(_T14,_T15);if(_T16)goto _TL397;else{goto _TL399;}
_TL399:{struct Cyc_Warn_String_Warn_Warg_struct _T67;_T67.tag= 0;({__typeof__(_tag_fat("expecting size_t, found ",sizeof(char),25U))_T68=_tag_fat("expecting size_t, found ",sizeof(char),25U);_T67.f1= _T68;});_T17= _T67;}{struct Cyc_Warn_String_Warn_Warg_struct _T67=_T17;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T68;_T68.tag= 3;_T19= bound;_T68.f1= _T19->topt;_T18= _T68;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T68=_T18;void*_T69[2];_T69[0]= & _T67;_T69[1]= & _T68;_T1A= ctx;_T1B= _T1A->sess;_T1C= _T1B->diag;_T1D= bound;_T1E= _T1D->loc;_T1F= _tag_fat(_T69,sizeof(void*),2);Cyc_Warn_error2(_T1C,_T1E,_T1F);}}goto _TL398;_TL397: _TL398: _LL0:;}_T20= vd;_T21= _T20->tq;_T22= _T21.real_const;
# 2226
if(_T22)goto _TL39A;else{goto _TL39C;}
_TL39C:{struct Cyc_Warn_String_Warn_Warg_struct _T65;_T65.tag= 0;({__typeof__(_tag_fat("comprehension index variable is not declared const!",sizeof(char),52U))_T66=_tag_fat("comprehension index variable is not declared const!",sizeof(char),52U);_T65.f1= _T66;});_T23= _T65;}{struct Cyc_Warn_String_Warn_Warg_struct _T65=_T23;void*_T66[1];_T66[0]= & _T65;_T24= _tag_fat(_T66,sizeof(void*),1);Cyc_Warn_impos2(_T24);}goto _TL39B;_TL39A: _TL39B: _T25= te;_T26= _T25->le;
# 2229
if(_T26==0)goto _TL39D;
te= Cyc_Tcenv_new_block(loc,te);goto _TL39E;_TL39D: _TL39E: {
# 2232
struct _tuple24 _T65=Cyc_Tcexp_ptrEltAtts(topt);void**_T66;struct Cyc_Absyn_Tqual*_T67;void**_T68;_T68= _T65.f0;_T67= _T65.f1;_T66= _T65.f2;{void**topt2=_T68;struct Cyc_Absyn_Tqual*tqopt=_T67;void**ztopt=_T66;
# 2235
void*t=Cyc_Tcexp_tcExp(ctx,te,topt2,body);
# 2237
if(topt2==0)goto _TL39F;_T27= topt2;_T28= *_T27;_T29= Cyc_Tcutil_is_arithmetic_type(_T28);if(!_T29)goto _TL39F;_T2A= Cyc_Tcutil_is_arithmetic_type(t);if(!_T2A)goto _TL39F;_T2B= 
_check_null(ctx);_T2C= _T2B->sess;_T2D= Cyc_Tcenv_curr_aquals_bounds(te);_T2E= body;_T2F= topt2;_T30= *_T2F;_T31= Cyc_Tcutil_coerce_assign(_T2C,_T2D,_T2E,_T30);
# 2237
if(!_T31)goto _TL39F;_T32= topt2;
# 2239
t= *_T32;goto _TL3A0;_TL39F: _TL3A0: _T33= 
# 2241
_check_null(ctx);_T34= _T33->sess;_T35= body;_T36= _T35->loc;_T37= Cyc_Tcenv_curr_aquals_bounds(te);_T38= t;_T39= body;Cyc_Tcexp_check_consume(_T34,_T36,_T37,_T38,_T39);_T3A= te;_T3B= _T3A->le;
if(_T3B!=0)goto _TL3A1;_T3C= 
# 2244
Cyc_Tcutil_is_const_exp(bound);if(_T3C)goto _TL3A3;else{goto _TL3A5;}
_TL3A5:{struct Cyc_Warn_String_Warn_Warg_struct _T69;_T69.tag= 0;({__typeof__(_tag_fat("bound is not constant",sizeof(char),22U))_T6A=_tag_fat("bound is not constant",sizeof(char),22U);_T69.f1= _T6A;});_T3D= _T69;}{struct Cyc_Warn_String_Warn_Warg_struct _T69=_T3D;void*_T6A[1];_T6A[0]= & _T69;_T3E= ctx;_T3F= _T3E->sess;_T40= _T3F->diag;_T41= bound;_T42= _T41->loc;_T43= _tag_fat(_T6A,sizeof(void*),1);Cyc_Warn_error2(_T40,_T42,_T43);}goto _TL3A4;_TL3A3: _TL3A4: _T44= 
Cyc_Tcutil_is_const_exp(body);if(_T44)goto _TL3A6;else{goto _TL3A8;}
_TL3A8:{struct Cyc_Warn_String_Warn_Warg_struct _T69;_T69.tag= 0;({__typeof__(_tag_fat("body is not constant",sizeof(char),21U))_T6A=_tag_fat("body is not constant",sizeof(char),21U);_T69.f1= _T6A;});_T45= _T69;}{struct Cyc_Warn_String_Warn_Warg_struct _T69=_T45;void*_T6A[1];_T6A[0]= & _T69;_T46= ctx;_T47= _T46->sess;_T48= _T47->diag;_T49= body;_T4A= _T49->loc;_T4B= _tag_fat(_T6A,sizeof(void*),1);Cyc_Warn_error2(_T48,_T4A,_T4B);}goto _TL3A7;_TL3A6: _TL3A7: goto _TL3A2;_TL3A1: _TL3A2:
# 2249
 if(ztopt==0)goto _TL3A9;_T4C= ctx;_T4D= _T4C->sess;_T4E= (_Bool)0;_T4F= ztopt;_T50= *_T4F;_T51= Cyc_Tcutil_force_type2bool(_T4D,_T4E,_T50);if(!_T51)goto _TL3A9;{
# 2251
struct Cyc_Absyn_Exp*e1=Cyc_Absyn_uint_exp(1U,0U);_T52= e1;
_T52->topt= Cyc_Absyn_size_type;
bound= Cyc_Absyn_add_exp(bound,e1,0U);_T53= bound;
_T53->topt= Cyc_Absyn_size_type;_T54= is_zero_term;
*_T54= (_Bool)1;}goto _TL3AA;_TL3A9: _TL3AA: _T55= ctx;_T56= _T55->sess;_T57= body;_T58= _T57->loc;_T59= 
# 2257
Cyc_Tcenv_curr_aquals_bounds(te);_T5A= body;_T5B= _T5A->topt;_T5C= _check_null(_T5B);_T5D= body;Cyc_Tcexp_check_consume(_T56,_T58,_T59,_T5C,_T5D);_T5E= t;
# 2259
if(tqopt!=0)goto _TL3AB;_T5F= Cyc_Absyn_empty_tqual(0U);goto _TL3AC;_TL3AB: _T60= tqopt;_T5F= *_T60;_TL3AC: _T61= bound;
if(ztopt!=0)goto _TL3AD;_T62= Cyc_Absyn_false_type;goto _TL3AE;_TL3AD: _T63= ztopt;_T62= *_T63;_TL3AE: _T64= 
# 2259
Cyc_Absyn_array_type(_T5E,_T5F,_T61,_T62,0U);return _T64;}}}
# 2264
static void*Cyc_Tcexp_tcComprehensionNoinit(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*bound,void*t,_Bool*is_zero_term){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;enum Cyc_Tcenv_NewStatus _TC;int _TD;void*_TE;struct Cyc_Absyn_Exp*_TF;_Bool _T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;struct Cyc_Absyn_Exp*_T15;_Bool _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Tc_TcContext*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Warn_Context*_T1C;struct Cyc_Absyn_Exp*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_Tc_TcContext*_T20;unsigned _T21;struct Cyc_Tcenv_Tenv*_T22;struct Cyc_List_List*_T23;struct Cyc_Absyn_Kind*_T24;struct Cyc_Absyn_Kind*_T25;_Bool _T26;_Bool _T27;void*_T28;struct Cyc_Tc_TcContext*_T29;struct Cyc_Session_Session*_T2A;void**_T2B;void*_T2C;void*_T2D;struct Cyc_Tcenv_Tenv*_T2E;struct Cyc_Tcenv_Fenv*_T2F;_Bool _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_Tc_TcContext*_T32;struct Cyc_Session_Session*_T33;struct Cyc_Warn_Context*_T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct _fat_ptr _T37;struct Cyc_Tc_TcContext*_T38;struct Cyc_Session_Session*_T39;_Bool _T3A;void**_T3B;void*_T3C;_Bool _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Tc_TcContext*_T3F;struct Cyc_Session_Session*_T40;struct Cyc_Warn_Context*_T41;unsigned _T42;struct _fat_ptr _T43;void*_T44;struct Cyc_Absyn_Tqual _T45;struct Cyc_Absyn_Tqual*_T46;struct Cyc_Absyn_Exp*_T47;void*_T48;void**_T49;void*_T4A;
# 2266
Cyc_Tcexp_tcExp(ctx,te,0,bound);_T0= bound;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T4B=Cyc_Absyn_compress(_T2);void*_T4C;_T3= (int*)_T4B;_T4= *_T3;if(_T4!=0)goto _TL3AF;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4B;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=5)goto _TL3B1;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4B;_TA= _T9->f2;if(_TA==0)goto _TL3B3;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4B;_TB= _T4D->f2;{struct Cyc_List_List _T4E=*_TB;_T4C= _T4E.hd;}}{void*t=_T4C;_TC= 
# 2271
Cyc_Tcenv_new_status(te);_TD= (int)_TC;if(_TD!=2)goto _TL3B5;_TE= Cyc_Absyn_size_type;_TF= 
Cyc_Absyn_valueof_exp(t,0U);_T10= (_Bool)0;{struct Cyc_Absyn_Exp*b=Cyc_Absyn_cast_exp(_TE,_TF,_T10,1U,0U);_T11= b;_T12= bound;
_T11->topt= _T12->topt;
bound= b;}goto _TL3B6;_TL3B5: _TL3B6: goto _LL0;}_TL3B3: goto _LL3;_TL3B1: goto _LL3;_TL3AF: _LL3: _T13= 
# 2278
_check_null(ctx);_T14= _T13->sess;_T15= bound;_T16= Cyc_Tcutil_coerce_size_type(_T14,_T15);if(_T16)goto _TL3B7;else{goto _TL3B9;}
_TL3B9:{struct Cyc_Warn_String_Warn_Warg_struct _T4D;_T4D.tag= 0;({__typeof__(_tag_fat("expecting size_t, found ",sizeof(char),25U))_T4E=_tag_fat("expecting size_t, found ",sizeof(char),25U);_T4D.f1= _T4E;});_T17= _T4D;}{struct Cyc_Warn_String_Warn_Warg_struct _T4D=_T17;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4E;_T4E.tag= 3;_T19= bound;_T4E.f1= _T19->topt;_T18= _T4E;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4E=_T18;void*_T4F[2];_T4F[0]= & _T4D;_T4F[1]= & _T4E;_T1A= ctx;_T1B= _T1A->sess;_T1C= _T1B->diag;_T1D= bound;_T1E= _T1D->loc;_T1F= _tag_fat(_T4F,sizeof(void*),2);Cyc_Warn_error2(_T1C,_T1E,_T1F);}}goto _TL3B8;_TL3B7: _TL3B8: _LL0:;}{
# 2281
struct _tuple24 _T4B=Cyc_Tcexp_ptrEltAtts(topt);void**_T4C;struct Cyc_Absyn_Tqual*_T4D;void**_T4E;_T4E= _T4B.f0;_T4D= _T4B.f1;_T4C= _T4B.f2;{void**topt2=_T4E;struct Cyc_Absyn_Tqual*tqopt=_T4D;void**ztopt=_T4C;_T20= ctx;_T21= loc;_T22= te;_T23= 
# 2284
Cyc_Tcenv_lookup_type_vars(te);_T24= & Cyc_Kinds_mk;_T25= (struct Cyc_Absyn_Kind*)_T24;_T26= (_Bool)1;_T27= (_Bool)1;_T28= t;Cyc_Tctyp_check_type(_T20,_T21,_T22,_T23,_T25,_T26,_T27,_T28);
if(topt2==0)goto _TL3BA;_T29= 
_check_null(ctx);_T2A= _T29->sess;_T2B= topt2;_T2C= *_T2B;_T2D= t;Cyc_Unify_unify(_T2A,_T2C,_T2D);goto _TL3BB;_TL3BA: _TL3BB: _T2E= te;_T2F= _T2E->le;
# 2288
if(_T2F!=0)goto _TL3BC;_T30= Cyc_Tcutil_is_const_exp(bound);if(_T30)goto _TL3BC;else{goto _TL3BE;}
_TL3BE:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("bound is not constant",sizeof(char),22U))_T50=_tag_fat("bound is not constant",sizeof(char),22U);_T4F.f1= _T50;});_T31= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T31;void*_T50[1];_T50[0]= & _T4F;_T32= _check_null(ctx);_T33= _T32->sess;_T34= _T33->diag;_T35= bound;_T36= _T35->loc;_T37= _tag_fat(_T50,sizeof(void*),1);Cyc_Warn_error2(_T34,_T36,_T37);}goto _TL3BD;_TL3BC: _TL3BD:
# 2292
 if(ztopt==0)goto _TL3BF;_T38= _check_null(ctx);_T39= _T38->sess;_T3A= (_Bool)0;_T3B= ztopt;_T3C= *_T3B;_T3D= Cyc_Tcutil_force_type2bool(_T39,_T3A,_T3C);if(!_T3D)goto _TL3BF;{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;
# 2295
({__typeof__(_tag_fat("non-initializing comprehensions do not currently support @zeroterm arrays",sizeof(char),74U))_T50=_tag_fat("non-initializing comprehensions do not currently support @zeroterm arrays",sizeof(char),74U);_T4F.f1= _T50;});_T3E= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T3E;void*_T50[1];_T50[0]= & _T4F;_T3F= ctx;_T40= _T3F->sess;_T41= _T40->diag;_T42= loc;_T43= _tag_fat(_T50,sizeof(void*),1);Cyc_Warn_error2(_T41,_T42,_T43);}goto _TL3C0;_TL3BF: _TL3C0: _T44= t;
# 2298
if(tqopt!=0)goto _TL3C1;_T45= Cyc_Absyn_empty_tqual(0U);goto _TL3C2;_TL3C1: _T46= tqopt;_T45= *_T46;_TL3C2: _T47= bound;
if(ztopt!=0)goto _TL3C3;_T48= Cyc_Absyn_false_type;goto _TL3C4;_TL3C3: _T49= ztopt;_T48= *_T49;_TL3C4: _T4A= 
# 2298
Cyc_Absyn_array_type(_T44,_T45,_T47,_T48,0U);return _T4A;}}}extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 2302
static _Bool Cyc_Tcexp_ensure_typqual_nothrow(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnInfo*_T6;const struct _CycFn*_T7;struct Cyc_Absyn_FnInfo*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TA;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TB;void*_TC;_Bool _TD;void*_TE;void*_TF;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T10;struct Cyc_Absyn_PtrInfo*_T11;struct Cyc_Absyn_PtrInfo*_T12;void*_T13;_Bool _T14;_Bool _T15;void*_T16;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 6: _T3= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3;_T4= t;_T5= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T4;_T6= & _T5->f1;_T16= (struct Cyc_Absyn_FnInfo*)_T6;}{struct Cyc_Absyn_FnInfo*i=_T16;_T7= & Cyc_Atts_attribute_cmp__fn;_T8= i;_T9= _T8->attributes;_TA= & Cyc_Atts_No_throw_att_val;_TB= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_TA;_TC= (void*)_TB;_TD= 
# 2305
Cyc_List_mem(_T7,_T9,_TC);return _TD;}case 4: _TE= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_TF= t;_T10= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF;_T11= & _T10->f1;_T16= (struct Cyc_Absyn_PtrInfo*)_T11;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T16;_T12= pi;_T13= _T12->elt_type;_T14= 
# 2307
Cyc_Tcexp_ensure_typqual_nothrow(_T13);return _T14;}default: _T15= (_Bool)1;
# 2309
return _T15;};}
# 2313
static _Bool Cyc_Tcexp_ensure_nothrow_initializer(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;_Bool _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;_Bool _T7;_T0= e;{
void*_T8=_T0->r;struct Cyc_Absyn_Exp*_T9;_T1= (int*)_T8;_T2= *_T1;if(_T2!=14)goto _TL3C6;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T8;_T9= _TA->f2;}{struct Cyc_Absyn_Exp*e1=_T9;_T3= 
# 2316
Cyc_Tcexp_ensure_nothrow_initializer(e1);return _T3;}_TL3C6: _T4= e;_T5= _T4->topt;_T6= 
# 2318
_check_null(_T5);_T7= Cyc_Tcexp_ensure_typqual_nothrow(_T6);return _T7;;}}struct _try_env383{int exit;struct Cyc_Absyn_Aggrdecl***v0;struct Cyc_Tcenv_Tenv**v1;unsigned*v2;struct _tuple1***v3;struct Cyc_Absyn_Aggrdecl**v4;};static void _try_body383(void*env_void){void*_T0;struct _try_env383*_T1;struct Cyc_Absyn_Aggrdecl***_T2;struct _try_env383*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env383*_T6;unsigned*_T7;unsigned _T8;struct _try_env383*_T9;struct _tuple1***_TA;struct _tuple1**_TB;struct _tuple1*_TC;struct _try_env383*_TD;struct Cyc_Absyn_Aggrdecl**_TE;struct _try_env383*_TF;struct Cyc_Absyn_Aggrdecl***_T10;struct Cyc_Absyn_Aggrdecl**_T11;_T0= env_void;{struct _try_env383*env=(struct _try_env383*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;_TC= *_TB;
# 2342
({__typeof__(Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TC))_T12=Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TC);*_T2= _T12;});_TD= env;_TE= _TD->v4;_TF= env;_T10= _TF->v0;_T11= *_T10;
*_TE= *_T11;_pop_handler();}}struct _tuple0;struct _tuple25{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Exp*f1;};extern struct _tuple18*Cyc_Tcutil_r_make_inst_var(struct _tuple17*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_r_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_r_make_inst_var((struct _tuple17*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_r_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_r_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_r_make_inst_var};
# 2332
static void*Cyc_Tcexp_tcAggregate(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct _tuple1**tn,struct Cyc_List_List**ts,struct Cyc_List_List*args,struct Cyc_Absyn_Aggrdecl**ad_opt){struct Cyc_Absyn_Aggrdecl**_T0;struct Cyc_Absyn_Aggrdecl*_T1;struct Cyc_Absyn_Aggrdecl**_T2;struct Cyc_Absyn_Aggrdecl**_T3;void(*_T4)(void*env_void);struct _try_env383*_T5;int _T6;void*_T7;char**_T8;char*_T9;char*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Qvar_Warn_Warg_struct _TC;struct _tuple1**_TD;struct Cyc_Tc_TcContext*_TE;struct Cyc_Session_Session*_TF;struct Cyc_Warn_Context*_T10;unsigned _T11;struct _fat_ptr _T12;void*_T13;void**_T14;struct Cyc_Absyn_Aggrdecl**_T15;struct _tuple1**_T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;void*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T1C;struct Cyc_Tcenv_Tenv*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_Tcenv_Tenv*_T20;enum Cyc_Tcenv_NewStatus _T21;int _T22;struct _tuple17 _T23;struct Cyc_Tcenv_Tenv*_T24;const struct _CycFn*_T25;struct _tuple17*_T26;void*_T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_List_List*_T29;const struct _CycFn*_T2A;struct _tuple17*_T2B;void*_T2C;struct Cyc_Absyn_Aggrdecl*_T2D;struct Cyc_Absyn_AggrdeclImpl*_T2E;struct Cyc_Absyn_AggrdeclImpl*_T2F;struct Cyc_List_List*_T30;const struct _CycFn*_T31;struct Cyc_List_List*_T32;const struct _CycFn*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Aggrdecl*_T35;struct Cyc_Absyn_AggrdeclImpl*_T36;struct Cyc_Absyn_AggrdeclImpl*_T37;struct Cyc_List_List*_T38;struct _tuple0*_T39;struct Cyc_Tc_TcContext*_T3A;struct Cyc_Session_Session*_T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct _tuple0*_T3F;struct _tuple0 _T40;void*_T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Session_Session*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;void*_T46;struct _tuple0*_T47;struct _tuple0 _T48;void*_T49;struct Cyc_List_List*_T4A;void**_T4B;int*_T4C;unsigned _T4D;struct Cyc_Absyn_Vardecl*_T4E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F;void*_T50;int*_T51;int _T52;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53;void*_T54;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T55;union Cyc_Absyn_AggrInfo _T56;struct _union_AggrInfo_KnownAggr _T57;unsigned _T58;void*_T59;union Cyc_Absyn_AggrInfo _T5A;struct _union_AggrInfo_KnownAggr _T5B;struct Cyc_Absyn_Aggrdecl**_T5C;struct Cyc_Absyn_Aggrdecl*_T5D;struct Cyc_Absyn_Aggrdecl**_T5E;struct Cyc_Absyn_Aggrdecl*_T5F;struct Cyc_Tc_TcContext*_T60;struct Cyc_Session_Session*_T61;struct Cyc_List_List*_T62;void*_T63;struct Cyc_List_List*_T64;void*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;union Cyc_Absyn_AggrInfo _T68;struct Cyc_List_List*_T69;union Cyc_Absyn_AggrInfo _T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List**_T6C;struct Cyc_Tc_TcContext*_T6D;unsigned _T6E;struct Cyc_Tcenv_Tenv*_T6F;struct Cyc_List_List*_T70;struct Cyc_Absyn_Kind*_T71;struct Cyc_Absyn_Kind*_T72;_Bool _T73;_Bool _T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc_Tc_TcContext*_T77;struct Cyc_Session_Session*_T78;unsigned _T79;struct Cyc_List_List*_T7A;void*_T7B;struct Cyc_Tc_TcContext*_T7C;struct Cyc_Session_Session*_T7D;struct Cyc_List_List*_T7E;void*_T7F;struct Cyc_List_List*_T80;void*_T81;_Bool _T82;struct Cyc_Warn_String_Warn_Warg_struct _T83;struct Cyc_Tc_TcContext*_T84;struct Cyc_Session_Session*_T85;struct Cyc_Warn_Context*_T86;unsigned _T87;struct _fat_ptr _T88;struct Cyc_Tc_TcContext*_T89;struct Cyc_Session_Session*_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;struct Cyc_Warn_String_Warn_Warg_struct _T8D;struct Cyc_Tc_TcContext*_T8E;struct Cyc_Session_Session*_T8F;struct Cyc_Warn_Context*_T90;unsigned _T91;struct _fat_ptr _T92;struct Cyc_List_List**_T93;struct Cyc_Tc_TcContext*_T94;struct Cyc_Session_Session*_T95;struct _RegionHandle*_T96;unsigned _T97;struct Cyc_List_List*_T98;struct Cyc_Absyn_Aggrdecl*_T99;enum Cyc_Absyn_AggrKind _T9A;struct Cyc_Absyn_Aggrdecl*_T9B;struct Cyc_Absyn_AggrdeclImpl*_T9C;struct Cyc_Absyn_AggrdeclImpl*_T9D;struct Cyc_List_List*_T9E;struct Cyc_Tcenv_Tenv*_T9F;struct Cyc_Tcenv_Fenv*_TA0;struct Cyc_Absyn_Aggrdecl*_TA1;enum Cyc_Absyn_AggrKind _TA2;int _TA3;struct Cyc_List_List*_TA4;void*_TA5;struct Cyc_Absyn_Aggrdecl*_TA6;struct Cyc_Absyn_AggrdeclImpl*_TA7;struct Cyc_Absyn_AggrdeclImpl*_TA8;struct Cyc_Absyn_Aggrfield*_TA9;struct Cyc_List_List*_TAA;void*_TAB;struct Cyc_Absyn_Aggrfield*_TAC;struct Cyc_Warn_String_Warn_Warg_struct _TAD;struct Cyc_Tc_TcContext*_TAE;struct Cyc_Session_Session*_TAF;struct Cyc_Warn_Context*_TB0;unsigned _TB1;struct _fat_ptr _TB2;struct Cyc_List_List*_TB3;void*_TB4;struct Cyc_Tc_TcContext*_TB5;struct Cyc_Session_Session*_TB6;struct Cyc_List_List*_TB7;struct Cyc_Absyn_Aggrfield*_TB8;void*_TB9;struct Cyc_Tc_TcContext*_TBA;struct Cyc_Tcenv_Tenv*_TBB;void**_TBC;struct Cyc_Absyn_Exp*_TBD;struct Cyc_Tc_TcContext*_TBE;struct Cyc_Session_Session*_TBF;struct Cyc_List_List*_TC0;struct Cyc_Absyn_Exp*_TC1;void*_TC2;_Bool*_TC3;_Bool _TC4;struct Cyc_Tc_TcContext*_TC5;struct Cyc_Session_Session*_TC6;void*_TC7;void*_TC8;struct Cyc_Warn_String_Warn_Warg_struct _TC9;struct Cyc_Warn_String_Warn_Warg_struct _TCA;struct Cyc_Absyn_Aggrfield*_TCB;struct _fat_ptr*_TCC;struct Cyc_Warn_String_Warn_Warg_struct _TCD;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TCE;struct Cyc_Warn_String_Warn_Warg_struct _TCF;struct Cyc_Warn_Typ_Warn_Warg_struct _TD0;struct Cyc_Warn_String_Warn_Warg_struct _TD1;struct Cyc_Warn_Typ_Warn_Warg_struct _TD2;struct Cyc_Tc_TcContext*_TD3;struct Cyc_Session_Session*_TD4;struct Cyc_Absyn_Exp*_TD5;unsigned _TD6;struct _fat_ptr _TD7;const struct _CycFn*_TD8;struct Cyc_Absyn_Aggrfield*_TD9;struct Cyc_List_List*_TDA;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TDB;struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*_TDC;void*_TDD;_Bool _TDE;_Bool _TDF;struct Cyc_Warn_String_Warn_Warg_struct _TE0;struct Cyc_Warn_String_Warn_Warg_struct _TE1;struct Cyc_Absyn_Aggrfield*_TE2;struct _fat_ptr*_TE3;struct Cyc_Warn_String_Warn_Warg_struct _TE4;struct Cyc_Tc_TcContext*_TE5;struct Cyc_Session_Session*_TE6;struct Cyc_Warn_Context*_TE7;struct Cyc_Absyn_Exp*_TE8;unsigned _TE9;struct _fat_ptr _TEA;struct Cyc_List_List*_TEB;struct Cyc_Tc_TcContext*_TEC;struct Cyc_Session_Session*_TED;struct _RegionHandle*_TEE;struct Cyc_List_List*_TEF;struct Cyc_Absyn_Aggrdecl*_TF0;struct Cyc_Absyn_AggrdeclImpl*_TF1;struct Cyc_Absyn_AggrdeclImpl*_TF2;struct Cyc_List_List*_TF3;struct Cyc_List_List*_TF4;int*_TF5;unsigned _TF6;struct Cyc_Tc_TcContext*_TF7;struct Cyc_Session_Session*_TF8;struct Cyc_List_List*_TF9;void*_TFA;struct Cyc_Tc_TcContext*_TFB;struct Cyc_Session_Session*_TFC;void*_TFD;void*_TFE;_Bool _TFF;struct Cyc_Tc_TcContext*_T100;struct Cyc_Session_Session*_T101;_Bool _T102;void*_T103;void*_T104;_Bool _T105;struct Cyc_Warn_String_Warn_Warg_struct _T106;struct Cyc_Tc_TcContext*_T107;struct Cyc_Session_Session*_T108;struct Cyc_Warn_Context*_T109;unsigned _T10A;struct _fat_ptr _T10B;struct Cyc_List_List*_T10C;struct Cyc_List_List*_T10D;struct _fat_ptr _T10E;struct _fat_ptr _T10F;struct Cyc_List_List*_T110;void*_T111;
# 2335
struct Cyc_Absyn_Aggrdecl**adptr;
struct Cyc_Absyn_Aggrdecl*ad;_T0= ad_opt;_T1= *_T0;
if(_T1==0)goto _TL3C8;_T2= ad_opt;
ad= *_T2;{struct Cyc_Absyn_Aggrdecl**_T112=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T112= ad;_T3= (struct Cyc_Absyn_Aggrdecl**)_T112;}adptr= _T3;goto _TL3C9;
# 2341
_TL3C8:{struct _try_env383 _T112;_T112.exit= 0;_T112.v0= & adptr;_T112.v1= & te;_T112.v2= & loc;_T112.v3= & tn;_T112.v4= & ad;_T4= _try_body383;_T5= & _T112;_T6= _cyc_try(_T4,_T5);if(!_T6)goto _TL3CA;_T7= Cyc_Core_get_exn_thrown();{void*_T113=(void*)_T7;void*_T114;_T8= (char**)_T113;_T9= *_T8;_TA= Cyc_Dict_Absent;if(_T9!=_TA)goto _TL3CC;{struct Cyc_Warn_String_Warn_Warg_struct _T115;_T115.tag= 0;
# 2346
({__typeof__(_tag_fat("unbound struct/union name ",sizeof(char),27U))_T116=_tag_fat("unbound struct/union name ",sizeof(char),27U);_T115.f1= _T116;});_TB= _T115;}{struct Cyc_Warn_String_Warn_Warg_struct _T115=_TB;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T116;_T116.tag= 1;_TD= tn;_T116.f1= *_TD;_TC= _T116;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T116=_TC;void*_T117[2];_T117[0]= & _T115;_T117[1]= & _T116;_TE= _check_null(ctx);_TF= _TE->sess;_T10= _TF->diag;_T11= loc;_T12= _tag_fat(_T117,sizeof(void*),2);Cyc_Warn_error2(_T10,_T11,_T12);}}
if(topt==0)goto _TL3CE;_T14= topt;_T13= *_T14;goto _TL3CF;_TL3CE: _T13= Cyc_Absyn_void_type;_TL3CF: return _T13;_TL3CC: _T114= _T113;{void*exn=_T114;_rethrow(exn);};}goto _TL3CB;_TL3CA: _TL3CB:;}_T15= ad_opt;
# 2349
*_T15= ad;_T16= tn;_T17= ad;
*_T16= _T17->name;_TL3C9: _T18= ad;_T19= _T18->impl;
# 2352
if(_T19!=0)goto _TL3D0;{struct Cyc_Warn_String_Warn_Warg_struct _T112;_T112.tag= 0;
({__typeof__(_tag_fat("can't construct abstract ",sizeof(char),26U))_T113=_tag_fat("can't construct abstract ",sizeof(char),26U);_T112.f1= _T113;});_T1B= _T112;}{struct Cyc_Warn_String_Warn_Warg_struct _T112=_T1B;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T113;_T113.tag= 6;_T113.f1= ad;_T1C= _T113;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T113=_T1C;void*_T114[2];_T114[0]= & _T112;_T114[1]= & _T113;_T1D= te;_T1E= loc;_T1F= _tag_fat(_T114,sizeof(void*),2);_T1A= Cyc_Tcexp_expr_err(_T1D,_T1E,0,_T1F);}}return _T1A;_TL3D0: _T21= 
# 2359
Cyc_Tcenv_new_status(te);_T22= (int)_T21;if(_T22!=1)goto _TL3D2;_T20= Cyc_Tcenv_set_new_status(2U,te);goto _TL3D3;_TL3D2: _T20= te;_TL3D3: {struct Cyc_Tcenv_Tenv*te2=_T20;{struct _tuple17 _T112;_T24= te2;
# 2365
_T112.f0= _T24->sess;({__typeof__(Cyc_Tcenv_lookup_type_vars(te2))_T113=Cyc_Tcenv_lookup_type_vars(te2);_T112.f1= _T113;});_T112.f2= Cyc_Core_heap_region;_T23= _T112;}{struct _tuple17 env=_T23;_T25= & Cyc_Tcutil_r_make_inst_var__fn;_T26= & env;_T27= (void*)_T26;_T28= ad;_T29= _T28->tvs;{
struct Cyc_List_List*all_inst=Cyc_List_map_c(_T25,_T27,_T29);_T2A= & Cyc_Tcutil_r_make_inst_var__fn;_T2B= & env;_T2C= (void*)_T2B;_T2D= ad;_T2E= _T2D->impl;_T2F= 
_check_null(_T2E);_T30= _T2F->exist_vars;{struct Cyc_List_List*exist_inst=Cyc_List_map_c(_T2A,_T2C,_T30);_T31= & Cyc_Core_snd__fn;_T32= all_inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T31,_T32);_T33= & Cyc_Core_snd__fn;_T34= exist_inst;{
struct Cyc_List_List*exist_typs=Cyc_List_map(_T33,_T34);
struct Cyc_List_List*inst=Cyc_List_append(all_inst,exist_inst);
struct Cyc_List_List*qb_inst=0;_T35= ad;_T36= _T35->impl;_T37= 
_check_null(_T36);{struct Cyc_List_List*qbit=_T37->qual_bnd;_TL3D7: if(qbit!=0)goto _TL3D5;else{goto _TL3D6;}
_TL3D5:{struct Cyc_List_List*_T112=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T113=_cycalloc(sizeof(struct _tuple0));_T3A= _check_null(ctx);_T3B= _T3A->sess;_T3C= inst;_T3D= qbit;_T3E= _T3D->hd;_T3F= (struct _tuple0*)_T3E;_T40= *_T3F;_T41= _T40.f0;({__typeof__(Cyc_Tcutil_substitute(_T3B,_T3C,_T41))_T114=Cyc_Tcutil_substitute(_T3B,_T3C,_T41);_T113->f0= _T114;});_T42= ctx;_T43= _T42->sess;_T44= inst;_T45= qbit;_T46= _T45->hd;_T47= (struct _tuple0*)_T46;_T48= *_T47;_T49= _T48.f1;
({__typeof__(Cyc_Tcutil_substitute(_T43,_T44,_T49))_T114=Cyc_Tcutil_substitute(_T43,_T44,_T49);_T113->f1= _T114;});_T39= (struct _tuple0*)_T113;}
# 2373
_T112->hd= _T39;
# 2375
_T112->tl= qb_inst;_T38= (struct Cyc_List_List*)_T112;}
# 2373
qb_inst= _T38;_T4A= qbit;
# 2372
qbit= _T4A->tl;goto _TL3D7;_TL3D6:;}{
# 2376
void*res_typ;
# 2385
if(topt==0)goto _TL3D8;_T4B= topt;{
void*tp=*_T4B;
loop: {
void*_T112=Cyc_Absyn_compress(tp);struct Cyc_List_List*_T113;struct Cyc_Absyn_Aggrdecl**_T114;struct Cyc_Absyn_Vardecl*_T115;_T4C= (int*)_T112;_T4D= *_T4C;switch(_T4D){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T116=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T112;_T115= _T116->f1;}{struct Cyc_Absyn_Vardecl*vd=_T115;_T4E= vd;
# 2390
tp= _T4E->type;goto loop;}case 0: _T4F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T112;_T50= _T4F->f1;_T51= (int*)_T50;_T52= *_T51;if(_T52!=24)goto _TL3DB;_T53= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T112;_T54= _T53->f1;_T55= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T54;_T56= _T55->f1;_T57= _T56.KnownAggr;_T58= _T57.tag;if(_T58!=2)goto _TL3DD;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T116=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T112;_T59= _T116->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T117=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T59;_T5A= _T117->f1;_T5B= _T5A.KnownAggr;_T114= _T5B.val;}_T113= _T116->f2;}{struct Cyc_Absyn_Aggrdecl**adptr2=_T114;struct Cyc_List_List*all_typs2=_T113;_T5C= adptr2;_T5D= *_T5C;_T5E= adptr;_T5F= *_T5E;
# 2393
if(_T5D==_T5F)goto _TL3DF;goto _LLB;_TL3DF:{
# 2395
struct Cyc_List_List*ats=all_typs;_TL3E4: if(ats!=0)goto _TL3E5;else{goto _TL3E3;}_TL3E5: if(all_typs2!=0)goto _TL3E2;else{goto _TL3E3;}
# 2397
_TL3E2: _T60= _check_null(ctx);_T61= _T60->sess;_T62= ats;_T63= _T62->hd;_T64= all_typs2;_T65= _T64->hd;Cyc_Unify_unify(_T61,_T63,_T65);_T66= ats;
# 2396
ats= _T66->tl;_T67= all_typs2;all_typs2= _T67->tl;goto _TL3E4;_TL3E3:;}
# 2399
res_typ= tp;goto _LL5;}_TL3DD: goto _LLA;_TL3DB: goto _LLA;default: _LLA: _LLB: _T68= 
# 2402
Cyc_Absyn_KnownAggr(adptr);_T69= all_typs;res_typ= Cyc_Absyn_aggr_type(_T68,_T69);}_LL5:;}}goto _TL3D9;
# 2405
_TL3D8: _T6A= Cyc_Absyn_KnownAggr(adptr);_T6B= all_typs;res_typ= Cyc_Absyn_aggr_type(_T6A,_T6B);_TL3D9: _T6C= ts;{
# 2408
struct Cyc_List_List*user_ex_ts=*_T6C;
struct Cyc_List_List*ex_ts=exist_typs;
_TL3E6: if(user_ex_ts!=0)goto _TL3E9;else{goto _TL3E8;}_TL3E9: if(ex_ts!=0)goto _TL3E7;else{goto _TL3E8;}
# 2412
_TL3E7: _T6D= ctx;_T6E= loc;_T6F= te2;_T70= Cyc_Tcenv_lookup_type_vars(te2);_T71= & Cyc_Kinds_ak;_T72= (struct Cyc_Absyn_Kind*)_T71;_T73= (_Bool)1;_T74= (_Bool)0;_T75= user_ex_ts;_T76= _T75->hd;Cyc_Tctyp_check_type(_T6D,_T6E,_T6F,_T70,_T72,_T73,_T74,_T76);_T77= 
_check_null(ctx);_T78= _T77->sess;_T79= loc;_T7A= user_ex_ts;_T7B= _T7A->hd;Cyc_Tcutil_check_no_qual(_T78,_T79,_T7B);_T7C= ctx;_T7D= _T7C->sess;_T7E= user_ex_ts;_T7F= _T7E->hd;_T80= ex_ts;_T81= _T80->hd;_T82= 
Cyc_Unify_unify(_T7D,_T7F,_T81);if(_T82)goto _TL3EA;else{goto _TL3EC;}
_TL3EC:{struct Cyc_Warn_String_Warn_Warg_struct _T112;_T112.tag= 0;({__typeof__(_tag_fat("bad instantiation of existential type",sizeof(char),38U))_T113=_tag_fat("bad instantiation of existential type",sizeof(char),38U);_T112.f1= _T113;});_T83= _T112;}{struct Cyc_Warn_String_Warn_Warg_struct _T112=_T83;void*_T113[1];_T113[0]= & _T112;_T84= ctx;_T85= _T84->sess;_T86= _T85->diag;_T87= loc;_T88= _tag_fat(_T113,sizeof(void*),1);Cyc_Warn_error2(_T86,_T87,_T88);}_T89= ctx;_T8A= _T89->sess;
Cyc_Unify_explain_failure(_T8A);goto _TL3EB;_TL3EA: _TL3EB: _T8B= user_ex_ts;
# 2418
user_ex_ts= _T8B->tl;_T8C= ex_ts;
ex_ts= _T8C->tl;goto _TL3E6;_TL3E8:
# 2421
 if(user_ex_ts==0)goto _TL3ED;{struct Cyc_Warn_String_Warn_Warg_struct _T112;_T112.tag= 0;
({__typeof__(_tag_fat("too many explicit witness types",sizeof(char),32U))_T113=_tag_fat("too many explicit witness types",sizeof(char),32U);_T112.f1= _T113;});_T8D= _T112;}{struct Cyc_Warn_String_Warn_Warg_struct _T112=_T8D;void*_T113[1];_T113[0]= & _T112;_T8E= _check_null(ctx);_T8F= _T8E->sess;_T90= _T8F->diag;_T91= loc;_T92= _tag_fat(_T113,sizeof(void*),1);Cyc_Warn_error2(_T90,_T91,_T92);}goto _TL3EE;_TL3ED: _TL3EE: _T93= ts;
# 2424
*_T93= exist_typs;_T94= 
# 2428
_check_null(ctx);_T95= _T94->sess;_T96= Cyc_Core_heap_region;_T97= loc;_T98= args;_T99= ad;_T9A= _T99->kind;_T9B= ad;_T9C= _T9B->impl;_T9D= _check_null(_T9C);_T9E= _T9D->fields;{
# 2427
struct Cyc_List_List*fields=Cyc_Tcutil_resolve_aggregate_designators(_T95,_T96,_T97,_T98,_T9A,_T9E);_T9F= te;_TA0= _T9F->le;
# 2431
if(_TA0!=0)goto _TL3EF;_TA1= ad;_TA2= _TA1->kind;_TA3= (int)_TA2;if(_TA3!=1)goto _TL3EF;_TA4= 
_check_null(fields);_TA5= _TA4->hd;{struct _tuple25*_T112=(struct _tuple25*)_TA5;struct Cyc_Absyn_Aggrfield*_T113;{struct _tuple25 _T114=*_T112;_T113= _T114.f0;}{struct Cyc_Absyn_Aggrfield*f=_T113;_TA6= ad;_TA7= _TA6->impl;_TA8= 
_check_null(_TA7);{struct Cyc_List_List*fs=_TA8->fields;
if(fs==0)goto _TL3F3;else{goto _TL3F4;}_TL3F4: _TA9= f;_TAA= fs;_TAB= _TAA->hd;_TAC= (struct Cyc_Absyn_Aggrfield*)_TAB;if(_TA9!=_TAC)goto _TL3F3;else{goto _TL3F1;}
_TL3F3:{struct Cyc_Warn_String_Warn_Warg_struct _T114;_T114.tag= 0;
({__typeof__(_tag_fat("you can only initialize a union at top-level with the first member",sizeof(char),67U))_T115=_tag_fat("you can only initialize a union at top-level with the first member",sizeof(char),67U);_T114.f1= _T115;});_TAD= _T114;}{struct Cyc_Warn_String_Warn_Warg_struct _T114=_TAD;void*_T115[1];_T115[0]= & _T114;_TAE= ctx;_TAF= _TAE->sess;_TB0= _TAF->diag;_TB1= loc;_TB2= _tag_fat(_T115,sizeof(void*),1);Cyc_Warn_error2(_TB0,_TB1,_TB2);}goto _TL3F2;_TL3F1: _TL3F2:;}}}goto _TL3F0;_TL3EF: _TL3F0:
# 2439
 _TL3F8: if(fields!=0)goto _TL3F6;else{goto _TL3F7;}
_TL3F6:{_Bool bogus=(_Bool)0;_TB3= fields;_TB4= _TB3->hd;{
struct _tuple25*_T112=(struct _tuple25*)_TB4;struct Cyc_Absyn_Exp*_T113;struct Cyc_Absyn_Aggrfield*_T114;{struct _tuple25 _T115=*_T112;_T114= _T115.f0;_T113= _T115.f1;}{struct Cyc_Absyn_Aggrfield*field=_T114;struct Cyc_Absyn_Exp*field_exp=_T113;_TB5= ctx;_TB6= _TB5->sess;_TB7= inst;_TB8= field;_TB9= _TB8->type;{
void*inst_fieldtyp=Cyc_Tcutil_substitute(_TB6,_TB7,_TB9);_TBA= ctx;_TBB= 
Cyc_Tcenv_clear_abstract_val_ok(te2);_TBC= & inst_fieldtyp;_TBD= field_exp;{void*ftyp=Cyc_Tcexp_tcExpInitializer(_TBA,_TBB,_TBC,_TBD);_TBE= ctx;_TBF= _TBE->sess;_TC0= 
Cyc_Tcenv_curr_aquals_bounds(te);_TC1= field_exp;_TC2= inst_fieldtyp;_TC3= & bogus;_TC4= Cyc_Tcutil_coerce_arg(_TBF,_TC0,_TC1,_TC2,_TC3);if(_TC4)goto _TL3F9;else{goto _TL3FB;}
_TL3FB: _TC5= ctx;_TC6= _TC5->sess;_TC7= ftyp;_TC8= inst_fieldtyp;Cyc_Unify_unify(_TC6,_TC7,_TC8);{struct Cyc_Warn_String_Warn_Warg_struct _T115;_T115.tag= 0;
({__typeof__(_tag_fat("field ",sizeof(char),7U))_T116=_tag_fat("field ",sizeof(char),7U);_T115.f1= _T116;});_TC9= _T115;}{struct Cyc_Warn_String_Warn_Warg_struct _T115=_TC9;{struct Cyc_Warn_String_Warn_Warg_struct _T116;_T116.tag= 0;_TCB= field;_TCC= _TCB->name;_T116.f1= *_TCC;_TCA= _T116;}{struct Cyc_Warn_String_Warn_Warg_struct _T116=_TCA;{struct Cyc_Warn_String_Warn_Warg_struct _T117;_T117.tag= 0;({__typeof__(_tag_fat(" of ",sizeof(char),5U))_T118=_tag_fat(" of ",sizeof(char),5U);_T117.f1= _T118;});_TCD= _T117;}{struct Cyc_Warn_String_Warn_Warg_struct _T117=_TCD;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T118;_T118.tag= 6;_T118.f1= ad;_TCE= _T118;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T118=_TCE;{struct Cyc_Warn_String_Warn_Warg_struct _T119;_T119.tag= 0;
({__typeof__(_tag_fat(" expects type ",sizeof(char),15U))_T11A=_tag_fat(" expects type ",sizeof(char),15U);_T119.f1= _T11A;});_TCF= _T119;}{struct Cyc_Warn_String_Warn_Warg_struct _T119=_TCF;{struct Cyc_Warn_Typ_Warn_Warg_struct _T11A;_T11A.tag= 2;_T11A.f1= inst_fieldtyp;_TD0= _T11A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T11A=_TD0;{struct Cyc_Warn_String_Warn_Warg_struct _T11B;_T11B.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T11C=_tag_fat(" != ",sizeof(char),5U);_T11B.f1= _T11C;});_TD1= _T11B;}{struct Cyc_Warn_String_Warn_Warg_struct _T11B=_TD1;{struct Cyc_Warn_Typ_Warn_Warg_struct _T11C;_T11C.tag= 2;_T11C.f1= ftyp;_TD2= _T11C;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T11C=_TD2;void*_T11D[8];_T11D[0]= & _T115;_T11D[1]= & _T116;_T11D[2]= & _T117;_T11D[3]= & _T118;_T11D[4]= & _T119;_T11D[5]= & _T11A;_T11D[6]= & _T11B;_T11D[7]= & _T11C;_TD3= ctx;_TD4= _TD3->sess;_TD5= field_exp;_TD6= _TD5->loc;_TD7= _tag_fat(_T11D,sizeof(void*),8);Cyc_Tcexp_err_and_explain(_TD4,_TD6,_TD7);}}}}}}}}goto _TL3FA;_TL3F9: _TL3FA: _TD8= & Cyc_Atts_attribute_cmp__fn;_TD9= field;_TDA= _TD9->attributes;_TDB= & Cyc_Atts_No_throw_att_val;_TDC= (struct Cyc_Absyn_No_throw_att_Absyn_Attribute_struct*)_TDB;_TDD= (void*)_TDC;{
# 2449
_Bool nothrow_fld=Cyc_List_mem(_TD8,_TDA,_TDD);_TDE= nothrow_fld;
if(!_TDE)goto _TL3FC;_TDF= Cyc_Tcexp_ensure_nothrow_initializer(field_exp);if(_TDF)goto _TL3FC;else{goto _TL3FE;}
_TL3FE:{struct Cyc_Warn_String_Warn_Warg_struct _T115;_T115.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T116=_tag_fat("field ",sizeof(char),7U);_T115.f1= _T116;});_TE0= _T115;}{struct Cyc_Warn_String_Warn_Warg_struct _T115=_TE0;{struct Cyc_Warn_String_Warn_Warg_struct _T116;_T116.tag= 0;_TE2= field;_TE3= _TE2->name;_T116.f1= *_TE3;_TE1= _T116;}{struct Cyc_Warn_String_Warn_Warg_struct _T116=_TE1;{struct Cyc_Warn_String_Warn_Warg_struct _T117;_T117.tag= 0;
({__typeof__(_tag_fat(" can only hold a no_throw function",sizeof(char),35U))_T118=_tag_fat(" can only hold a no_throw function",sizeof(char),35U);_T117.f1= _T118;});_TE4= _T117;}{struct Cyc_Warn_String_Warn_Warg_struct _T117=_TE4;void*_T118[3];_T118[0]= & _T115;_T118[1]= & _T116;_T118[2]= & _T117;_TE5= ctx;_TE6= _TE5->sess;_TE7= _TE6->diag;_TE8= field_exp;_TE9= _TE8->loc;_TEA= _tag_fat(_T118,sizeof(void*),3);Cyc_Warn_error2(_TE7,_TE9,_TEA);}}}goto _TL3FD;_TL3FC: _TL3FD:;}}}}}}_TEB= fields;
# 2439
fields= _TEB->tl;goto _TL3F8;_TL3F7: {
# 2455
struct Cyc_List_List*constraint_checks=0;_TEC= ctx;_TED= _TEC->sess;_TEE= Cyc_Core_heap_region;_TEF= inst;_TF0= ad;_TF1= _TF0->impl;_TF2= 
_check_null(_TF1);_TF3= _TF2->effconstr;{struct Cyc_List_List*effc=Cyc_Tcutil_rsubst_effconstr(_TED,_TEE,_TEF,_TF3);{
struct Cyc_List_List*ec=effc;_TL402: if(ec!=0)goto _TL400;else{goto _TL401;}
_TL400: _TF4= ec;{void*_T112=_TF4->hd;void*_T113;void*_T114;_TF5= (int*)_T112;_TF6= *_TF5;switch(_TF6){case 2:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T115=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T112;_T114= _T115->f1;_T113= _T115->f2;}{void*e1s=_T114;void*e2s=_T113;_TF7= ctx;_TF8= _TF7->sess;_TF9= 
# 2460
Cyc_Tcenv_curr_effect_constraints(te);_TFA= e1s;{void*ev1=Cyc_Tcutil_evaluate_effect(_TF8,_TF9,_TFA);_TFB= ctx;_TFC= _TFB->sess;_TFD= ev1;_TFE= e2s;_TFF= 
Cyc_Unify_unify(_TFC,_TFD,_TFE);if(_TFF)goto _TL404;else{goto _TL406;}_TL406: _T100= ctx;_T101= _T100->sess;_T102= (_Bool)0;_T103= ev1;_T104= e2s;_T105= Cyc_Tcutil_subset_effect(_T101,_T102,_T103,_T104);if(_T105)goto _TL404;else{goto _TL407;}
_TL407:{struct Cyc_Warn_String_Warn_Warg_struct _T115;_T115.tag= 0;({__typeof__(_tag_fat("Effect equality constraint not satisfied",sizeof(char),41U))_T116=_tag_fat("Effect equality constraint not satisfied",sizeof(char),41U);_T115.f1= _T116;});_T106= _T115;}{struct Cyc_Warn_String_Warn_Warg_struct _T115=_T106;void*_T116[1];_T116[0]= & _T115;_T107= ctx;_T108= _T107->sess;_T109= _T108->diag;_T10A= loc;_T10B= _tag_fat(_T116,sizeof(void*),1);Cyc_Warn_error2(_T109,_T10A,_T10B);}goto _TL405;_TL404: _TL405: goto _LL12;}}case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T115=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T112;_T114= _T115->f1;}{void*e1=_T114;{struct Cyc_List_List*_T115=_cycalloc(sizeof(struct Cyc_List_List));_T10D= ec;
# 2466
_T115->hd= _T10D->hd;_T115->tl= constraint_checks;_T10C= (struct Cyc_List_List*)_T115;}constraint_checks= _T10C;goto _LL12;}default: _T10E= 
# 2469
_tag_fat("Disjoint constraints in aggregates are not supported yet",sizeof(char),57U);_T10F= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T10E,_T10F);}_LL12:;}_T110= ec;
# 2457
ec= _T110->tl;goto _TL402;_TL401:;}
# 2472
Cyc_Tcenv_check_effect_constraints(te,loc,constraint_checks);
# 2481
Cyc_Tcexp_check_all_aqual_bounds(loc,te2,qb_inst);_T111= res_typ;
return _T111;}}}}}}}}}}}}
# 2485
static void*Cyc_Tcexp_tcAnonStruct(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*orig,void**ts,_Bool is_tuple,struct Cyc_List_List*args){void**_T0;void*_T1;void**_T2;void**_T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Session_Session*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;int*_T9;unsigned _TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;int*_TE;int _TF;void*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_UnknownAggr _T12;unsigned _T13;union Cyc_Absyn_AggrInfo _T14;struct _union_AggrInfo_UnknownAggr _T15;struct _tuple3 _T16;union Cyc_Absyn_AggrInfo _T17;struct _union_AggrInfo_KnownAggr _T18;struct Cyc_Absyn_Aggrdecl**_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple20*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_List_List*_T22;int*_T23;int _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_Absyn_Aggrfield*_T27;struct Cyc_Absyn_Aggrfield*_T28;struct Cyc_Absyn_Aggrfield*_T29;struct Cyc_Tc_TcContext*_T2A;struct Cyc_Session_Session*_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;struct Cyc_Core_Opt*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct Cyc_Absyn_Aggrfield*_T30;struct Cyc_Absyn_Aggrfield*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct Cyc_Tc_TcContext*_T34;struct Cyc_Session_Session*_T35;void*_T36;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T37;void*_T38;void**_T39;enum Cyc_Absyn_AggrKind _T3A;int _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Tc_TcContext*_T3D;struct Cyc_Session_Session*_T3E;struct Cyc_Warn_Context*_T3F;unsigned _T40;struct _fat_ptr _T41;struct Cyc_Tc_TcContext*_T42;struct Cyc_Session_Session*_T43;struct _RegionHandle*_T44;unsigned _T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;struct Cyc_List_List*_T48;void*_T49;struct Cyc_Tc_TcContext*_T4A;struct Cyc_Tcenv_Tenv*_T4B;struct Cyc_Absyn_Aggrfield*_T4C;void**_T4D;struct Cyc_Absyn_Exp*_T4E;struct Cyc_Tc_TcContext*_T4F;struct Cyc_Session_Session*_T50;struct Cyc_List_List*_T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_Absyn_Aggrfield*_T53;void*_T54;_Bool*_T55;_Bool _T56;struct Cyc_Warn_String_Warn_Warg_struct _T57;struct Cyc_Warn_String_Warn_Warg_struct _T58;struct Cyc_Absyn_Aggrfield*_T59;struct _fat_ptr*_T5A;struct Cyc_Warn_String_Warn_Warg_struct _T5B;struct Cyc_Warn_Typ_Warn_Warg_struct _T5C;struct Cyc_Absyn_Aggrfield*_T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Tc_TcContext*_T61;struct Cyc_Session_Session*_T62;struct Cyc_Absyn_Exp*_T63;unsigned _T64;struct _fat_ptr _T65;struct Cyc_List_List*_T66;void**_T67;void*_T68;void**_T69;void*_T6A;void*_T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Warn_Typ_Warn_Warg_struct _T6D;struct Cyc_Warn_String_Warn_Warg_struct _T6E;struct Cyc_Warn_Exp_Warn_Warg_struct _T6F;struct _fat_ptr _T70;void*_T71;
# 2487
void*struct_type;_T0= ts;_T1= *_T0;
if(_T1==0)goto _TL408;_T2= ts;
struct_type= *_T2;goto _TL409;
_TL408: if(topt==0)goto _TL40A;_T3= topt;
struct_type= *_T3;goto _TL40B;
# 2493
_TL40A: _T4= _check_null(ctx);_T5= _T4->sess;_T6= & Cyc_Kinds_mko;_T7= (struct Cyc_Core_Opt*)_T6;_T8= Cyc_Tcenv_lookup_opt_type_vars(te);struct_type= Cyc_Absyn_new_evar(_T5,_T7,_T8);_TL40B: _TL409:
# 2495
 loop:{
void*_T72=Cyc_Absyn_compress(struct_type);enum Cyc_Absyn_AggrKind _T73;struct Cyc_List_List*_T74;union Cyc_Absyn_AggrInfo _T75;struct Cyc_Absyn_Vardecl*_T76;_T9= (int*)_T72;_TA= *_T9;switch(_TA){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T72;_T76= _T77->f1;}{struct Cyc_Absyn_Vardecl*vd=_T76;_TB= vd;
# 2498
struct_type= _TB->type;goto loop;}case 0: _TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T72;_TD= _TC->f1;_TE= (int*)_TD;_TF= *_TE;if(_TF!=24)goto _TL40D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T72;_T10= _T77->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T78=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T10;_T75= _T78->f1;}_T74= _T77->f2;}{union Cyc_Absyn_AggrInfo ainfo=_T75;struct Cyc_List_List*ts=_T74;
# 2502
struct _tuple1*name;
struct Cyc_Absyn_Aggrdecl*adopt=0;{struct Cyc_Absyn_Aggrdecl*_T77;struct _tuple1*_T78;_T11= ainfo;_T12= _T11.UnknownAggr;_T13= _T12.tag;if(_T13!=1)goto _TL40F;_T14= ainfo;_T15= _T14.UnknownAggr;_T16= _T15.val;_T78= _T16.f1;{struct _tuple1*n=_T78;
# 2506
name= n;goto _LLB;}_TL40F: _T17= ainfo;_T18= _T17.KnownAggr;_T19= _T18.val;{struct Cyc_Absyn_Aggrdecl*_T79=*_T19;_T77= _T79;}{struct Cyc_Absyn_Aggrdecl*ad=_T77;_T1A= ad;
# 2509
name= _T1A->name;
adopt= ad;goto _LLB;}_LLB:;}_T1B= orig;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T77=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T77->tag= 28;
# 2513
_T77->f1= name;_T77->f2= ts;_T77->f3= args;_T77->f4= adopt;_T1C= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T77;}_T1B->r= (void*)_T1C;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,orig);goto _LL0;}_TL40D: goto _LL9;case 1:  {
# 2519
struct Cyc_List_List*fs=0;
struct Cyc_Core_Opt*tvs=Cyc_Tcenv_lookup_opt_type_vars(te);
int i=0;{
struct Cyc_List_List*a=args;_TL414: if(a!=0)goto _TL412;else{goto _TL413;}
_TL412: _T1D= a;_T1E= _T1D->hd;_T1F= (struct _tuple20*)_T1E;{struct _tuple20 _T77=*_T1F;struct Cyc_List_List*_T78;_T78= _T77.f0;{struct Cyc_List_List*ds=_T78;
if(ds!=0)goto _TL415;_T20= 
_tag_fat("tcAnonStruct -- missing designators!",sizeof(char),37U);_T21= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T20,_T21);goto _TL416;_TL415: _TL416: {
struct _fat_ptr*n;_T22= ds;{
void*_T79=_T22->hd;struct _fat_ptr*_T7A;_T23= (int*)_T79;_T24= *_T23;if(_T24!=1)goto _TL417;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T7B=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T79;_T7A= _T7B->f1;}{struct _fat_ptr*name=_T7A;
# 2529
n= name;goto _LL13;}_TL417: _T25= 
# 2532
_tag_fat("tcAnonStruct -- designator is array!",sizeof(char),37U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T25,_T26);_LL13:;}{
# 2534
struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T27= f;
_T27->name= n;_T28= f;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T79=Cyc_Absyn_empty_tqual(0U);_T28->tq= _T79;});_T29= f;_T2A= _check_null(ctx);_T2B= _T2A->sess;_T2C= & Cyc_Kinds_mko;_T2D= (struct Cyc_Core_Opt*)_T2C;_T2E= tvs;({__typeof__(Cyc_Absyn_new_evar(_T2B,_T2D,_T2E))_T79=Cyc_Absyn_new_evar(_T2B,_T2D,_T2E);_T29->type= _T79;});_T2F= f;_T2F->width= 0;_T30= f;_T30->attributes= 0;_T31= f;_T31->requires_clause= 0;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));
_T79->hd= f;_T79->tl= fs;_T32= (struct Cyc_List_List*)_T79;}fs= _T32;}}}}_T33= a;
# 2522
a= _T33->tl;i= i + 1;goto _TL414;_TL413:;}
# 2538
fs= Cyc_List_imp_rev(fs);_T34= 
_check_null(ctx);_T35= _T34->sess;_T36= struct_type;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T77=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_T77->tag= 7;_T77->f1= 0U;_T77->f2= is_tuple;_T77->f3= fs;_T37= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T77;}_T38= (void*)_T37;Cyc_Unify_unify(_T35,_T36,_T38);_T39= ts;
*_T39= struct_type;_T73= 0U;_T74= fs;goto _LL8;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T72;_T73= _T77->f1;_T74= _T77->f3;}_LL8: {enum Cyc_Absyn_AggrKind k=_T73;struct Cyc_List_List*fs=_T74;_T3A= k;_T3B= (int)_T3A;
# 2543
if(_T3B!=1)goto _TL419;{struct Cyc_Warn_String_Warn_Warg_struct _T77;_T77.tag= 0;
({__typeof__(_tag_fat("expecting struct but found union",sizeof(char),33U))_T78=_tag_fat("expecting struct but found union",sizeof(char),33U);_T77.f1= _T78;});_T3C= _T77;}{struct Cyc_Warn_String_Warn_Warg_struct _T77=_T3C;void*_T78[1];_T78[0]= & _T77;_T3D= _check_null(ctx);_T3E= _T3D->sess;_T3F= _T3E->diag;_T40= loc;_T41= _tag_fat(_T78,sizeof(void*),1);Cyc_Warn_error2(_T3F,_T40,_T41);}goto _TL41A;_TL419: _TL41A: _T42= 
# 2546
_check_null(ctx);_T43= _T42->sess;_T44= Cyc_Core_heap_region;_T45= loc;_T46= args;_T47= fs;{
# 2545
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T43,_T44,_T45,_T46,0U,_T47);
_TL41E: if(fields!=0)goto _TL41C;else{goto _TL41D;}
_TL41C:{_Bool bogus=(_Bool)0;_T48= fields;_T49= _T48->hd;{
struct _tuple25*_T77=(struct _tuple25*)_T49;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Aggrfield*_T79;{struct _tuple25 _T7A=*_T77;_T79= _T7A.f0;_T78= _T7A.f1;}{struct Cyc_Absyn_Aggrfield*field=_T79;struct Cyc_Absyn_Exp*field_exp=_T78;_T4A= ctx;_T4B= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T4C= field;_T4D= & _T4C->type;_T4E= field_exp;Cyc_Tcexp_tcExpInitializer(_T4A,_T4B,_T4D,_T4E);_T4F= ctx;_T50= _T4F->sess;_T51= 
Cyc_Tcenv_curr_aquals_bounds(te);_T52= field_exp;_T53= field;_T54= _T53->type;_T55= & bogus;_T56= Cyc_Tcutil_coerce_arg(_T50,_T51,_T52,_T54,_T55);if(_T56)goto _TL41F;else{goto _TL421;}
_TL421:{struct Cyc_Warn_String_Warn_Warg_struct _T7A;_T7A.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T7B=_tag_fat("field ",sizeof(char),7U);_T7A.f1= _T7B;});_T57= _T7A;}{struct Cyc_Warn_String_Warn_Warg_struct _T7A=_T57;{struct Cyc_Warn_String_Warn_Warg_struct _T7B;_T7B.tag= 0;_T59= field;_T5A= _T59->name;_T7B.f1= *_T5A;_T58= _T7B;}{struct Cyc_Warn_String_Warn_Warg_struct _T7B=_T58;{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
({__typeof__(_tag_fat(" of struct expects type ",sizeof(char),25U))_T7D=_tag_fat(" of struct expects type ",sizeof(char),25U);_T7C.f1= _T7D;});_T5B= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T5B;{struct Cyc_Warn_Typ_Warn_Warg_struct _T7D;_T7D.tag= 2;_T5D= field;_T7D.f1= _T5D->type;_T5C= _T7D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T7D=_T5C;{struct Cyc_Warn_String_Warn_Warg_struct _T7E;_T7E.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T7F=_tag_fat(" != ",sizeof(char),5U);_T7E.f1= _T7F;});_T5E= _T7E;}{struct Cyc_Warn_String_Warn_Warg_struct _T7E=_T5E;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T7F;_T7F.tag= 3;_T60= field_exp;_T7F.f1= _T60->topt;_T5F= _T7F;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T7F=_T5F;void*_T80[6];_T80[0]= & _T7A;_T80[1]= & _T7B;_T80[2]= & _T7C;_T80[3]= & _T7D;_T80[4]= & _T7E;_T80[5]= & _T7F;_T61= ctx;_T62= _T61->sess;_T63= field_exp;_T64= _T63->loc;_T65= _tag_fat(_T80,sizeof(void*),6);Cyc_Tcexp_err_and_explain(_T62,_T64,_T65);}}}}}}goto _TL420;_TL41F: _TL420:;}}}_T66= fields;
# 2547
fields= _T66->tl;goto _TL41E;_TL41D: goto _LL0;}}default: _LL9: _T67= ts;_T68= *_T67;
# 2557
if(_T68!=0)goto _TL422;if(topt==0)goto _TL422;_T69= topt;_T6A= *_T69;if(_T6A==0)goto _TL422;_T6B= 
# 2560
Cyc_Tcexp_tcAnonStruct(ctx,te,loc,0,orig,ts,is_tuple,args);return _T6B;
# 2562
_TL422:{struct Cyc_Warn_String_Warn_Warg_struct _T77;_T77.tag= 0;({__typeof__(_tag_fat("tcAnonStruct: wrong type ",sizeof(char),26U))_T78=_tag_fat("tcAnonStruct: wrong type ",sizeof(char),26U);_T77.f1= _T78;});_T6C= _T77;}{struct Cyc_Warn_String_Warn_Warg_struct _T77=_T6C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T78;_T78.tag= 2;_T78.f1= struct_type;_T6D= _T78;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T78=_T6D;{struct Cyc_Warn_String_Warn_Warg_struct _T79;_T79.tag= 0;({__typeof__(_tag_fat(" for exp ",sizeof(char),10U))_T7A=_tag_fat(" for exp ",sizeof(char),10U);_T79.f1= _T7A;});_T6E= _T79;}{struct Cyc_Warn_String_Warn_Warg_struct _T79=_T6E;{struct Cyc_Warn_Exp_Warn_Warg_struct _T7A;_T7A.tag= 4;_T7A.f1= orig;_T6F= _T7A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T7A=_T6F;void*_T7B[4];_T7B[0]= & _T77;_T7B[1]= & _T78;_T7B[2]= & _T79;_T7B[3]= & _T7A;_T70= _tag_fat(_T7B,sizeof(void*),4);Cyc_Warn_impos2(_T70);}}}};}_LL0:;}_T71= struct_type;
# 2564
return _T71;}
# 2568
static void*Cyc_Tcexp_tcDatatype(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*es,struct Cyc_Absyn_Datatypedecl*tud,struct Cyc_Absyn_Datatypefield*tuf){struct _tuple17 _T0;struct Cyc_Tcenv_Tenv*_T1;const struct _CycFn*_T2;struct _tuple17*_T3;void*_T4;struct Cyc_Absyn_Datatypedecl*_T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;struct Cyc_List_List*_T8;union Cyc_Absyn_DatatypeFieldInfo _T9;struct Cyc_List_List*_TA;void**_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;void**_T15;void*_T16;void*_T17;struct Cyc_Absyn_Datatypefield*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Tc_TcContext*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple21*_T20;struct _tuple21 _T21;void*_T22;struct Cyc_Tc_TcContext*_T23;struct Cyc_Tcenv_Tenv*_T24;void**_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Tc_TcContext*_T27;struct Cyc_Session_Session*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Exp*_T2A;void*_T2B;_Bool*_T2C;_Bool _T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2F;struct Cyc_Absyn_Datatypefield*_T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_Warn_Typ_Warn_Warg_struct _T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Absyn_Exp*_T35;void*_T36;struct _fat_ptr _T37;struct Cyc_Absyn_Exp*_T38;void*_T39;struct Cyc_Tc_TcContext*_T3A;struct Cyc_Session_Session*_T3B;struct Cyc_Warn_Context*_T3C;struct Cyc_Absyn_Exp*_T3D;unsigned _T3E;struct _fat_ptr _T3F;struct Cyc_Tc_TcContext*_T40;struct Cyc_Session_Session*_T41;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;void*_T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Warn_Qvar_Warn_Warg_struct _T46;struct Cyc_Absyn_Datatypefield*_T47;struct Cyc_Tcenv_Tenv*_T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_Absyn_Exp*_T4B;unsigned _T4C;void**_T4D;struct _fat_ptr _T4E;void*_T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Warn_Qvar_Warn_Warg_struct _T51;struct Cyc_Absyn_Datatypefield*_T52;struct Cyc_Tcenv_Tenv*_T53;unsigned _T54;void**_T55;struct _fat_ptr _T56;void*_T57;{struct _tuple17 _T58;_T1= te;
# 2570
_T58.f0= _T1->sess;({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T59=Cyc_Tcenv_lookup_type_vars(te);_T58.f1= _T59;});_T58.f2= Cyc_Core_heap_region;_T0= _T58;}{struct _tuple17 env=_T0;_T2= & Cyc_Tcutil_r_make_inst_var__fn;_T3= & env;_T4= (void*)_T3;_T5= tud;_T6= _T5->tvs;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T2,_T4,_T6);_T7= & Cyc_Core_snd__fn;_T8= inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T7,_T8);_T9= 
Cyc_Absyn_KnownDatatypefield(tud,tuf);_TA= all_typs;{void*res=Cyc_Absyn_datatype_field_type(_T9,_TA);
# 2575
if(topt==0)goto _TL424;_TB= topt;_TC= *_TB;{
void*_T58=Cyc_Absyn_compress(_TC);_TD= (int*)_T58;_TE= *_TD;if(_TE!=0)goto _TL426;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T58;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=23)goto _TL428;_T13= 
# 2578
_check_null(ctx);_T14= _T13->sess;_T15= topt;_T16= *_T15;_T17= res;Cyc_Unify_unify(_T14,_T16,_T17);goto _LL0;_TL428: goto _LL3;_TL426: _LL3: goto _LL0;_LL0:;}goto _TL425;_TL424: _TL425: _T18= tuf;{
# 2584
struct Cyc_List_List*ts=_T18->typs;
_TL42D: if(es!=0)goto _TL42E;else{goto _TL42C;}_TL42E: if(ts!=0)goto _TL42B;else{goto _TL42C;}
_TL42B:{_Bool bogus=(_Bool)0;_T19= es;_T1A= _T19->hd;{
struct Cyc_Absyn_Exp*e=(struct Cyc_Absyn_Exp*)_T1A;_T1B= 
_check_null(ctx);_T1C= _T1B->sess;_T1D= inst;_T1E= ts;_T1F= _T1E->hd;_T20= (struct _tuple21*)_T1F;_T21= *_T20;_T22= _T21.f1;{void*t=Cyc_Tcutil_substitute(_T1C,_T1D,_T22);_T23= ctx;_T24= te;_T25= & t;_T26= e;
Cyc_Tcexp_tcExpInitializer(_T23,_T24,_T25,_T26);_T27= ctx;_T28= _T27->sess;_T29= 
Cyc_Tcenv_curr_aquals_bounds(te);_T2A= e;_T2B= t;_T2C= & bogus;_T2D= Cyc_Tcutil_coerce_arg(_T28,_T29,_T2A,_T2B,_T2C);if(_T2D)goto _TL42F;else{goto _TL431;}
_TL431:{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;({__typeof__(_tag_fat("datatype constructor ",sizeof(char),22U))_T59=_tag_fat("datatype constructor ",sizeof(char),22U);_T58.f1= _T59;});_T2E= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T2E;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T59;_T59.tag= 1;_T30= tuf;_T59.f1= _T30->name;_T2F= _T59;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T59=_T2F;{struct Cyc_Warn_String_Warn_Warg_struct _T5A;_T5A.tag= 0;
({__typeof__(_tag_fat(" expects argument of type ",sizeof(char),27U))_T5B=_tag_fat(" expects argument of type ",sizeof(char),27U);_T5A.f1= _T5B;});_T31= _T5A;}{struct Cyc_Warn_String_Warn_Warg_struct _T5A=_T31;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5B;_T5B.tag= 2;_T5B.f1= t;_T32= _T5B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5B=_T32;{struct Cyc_Warn_String_Warn_Warg_struct _T5C;_T5C.tag= 0;({__typeof__(_tag_fat(" but this argument has type ",sizeof(char),29U))_T5D=_tag_fat(" but this argument has type ",sizeof(char),29U);_T5C.f1= _T5D;});_T33= _T5C;}{struct Cyc_Warn_String_Warn_Warg_struct _T5C=_T33;{struct Cyc_Warn_String_Warn_Warg_struct _T5D;_T5D.tag= 0;_T35= e;_T36= _T35->topt;
if(_T36!=0)goto _TL432;_T37= _tag_fat("?",sizeof(char),2U);_T5D.f1= _T37;goto _TL433;_TL432: _T38= e;_T39= _T38->topt;({__typeof__(Cyc_Absynpp_typ2string(_T39))_T5E=Cyc_Absynpp_typ2string(_T39);_T5D.f1= _T5E;});_TL433: _T34= _T5D;}{struct Cyc_Warn_String_Warn_Warg_struct _T5D=_T34;void*_T5E[6];_T5E[0]= & _T58;_T5E[1]= & _T59;_T5E[2]= & _T5A;_T5E[3]= & _T5B;_T5E[4]= & _T5C;_T5E[5]= & _T5D;_T3A= ctx;_T3B= _T3A->sess;_T3C= _T3B->diag;_T3D= e;_T3E= _T3D->loc;_T3F= _tag_fat(_T5E,sizeof(void*),6);Cyc_Warn_error2(_T3C,_T3E,_T3F);}}}}}}_T40= ctx;_T41= _T40->sess;
Cyc_Unify_explain_failure(_T41);goto _TL430;_TL42F: _TL430:;}}}_T42= es;
# 2585
es= _T42->tl;_T43= ts;ts= _T43->tl;goto _TL42D;_TL42C:
# 2597
 if(es==0)goto _TL434;{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;
({__typeof__(_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U))_T59=_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U);_T58.f1= _T59;});_T45= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T45;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T59;_T59.tag= 1;_T47= tuf;
_T59.f1= _T47->name;_T46= _T59;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T59=_T46;void*_T5A[2];_T5A[0]= & _T58;_T5A[1]= & _T59;_T48= te;_T49= es;_T4A= _T49->hd;_T4B= (struct Cyc_Absyn_Exp*)_T4A;_T4C= _T4B->loc;_T4D= topt;_T4E= _tag_fat(_T5A,sizeof(void*),2);_T44= Cyc_Tcexp_expr_err(_T48,_T4C,_T4D,_T4E);}}
# 2598
return _T44;_TL434:
# 2600
 if(ts==0)goto _TL436;{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;
({__typeof__(_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U))_T59=_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U);_T58.f1= _T59;});_T50= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T50;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T59;_T59.tag= 1;_T52= tuf;_T59.f1= _T52->name;_T51= _T59;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T59=_T51;void*_T5A[2];_T5A[0]= & _T58;_T5A[1]= & _T59;_T53= te;_T54= loc;_T55= topt;_T56= _tag_fat(_T5A,sizeof(void*),2);_T4F= Cyc_Tcexp_expr_err(_T53,_T54,_T55,_T56);}}return _T4F;_TL436: _T57= res;
return _T57;}}}}}}
# 2606
static _Bool Cyc_Tcexp_check_malloc_type(struct Cyc_Session_Session*sess,_Bool allow_zero,unsigned loc,void**topt,void*t){_Bool _T0;_Bool _T1;_Bool _T2;_Bool _T3;_Bool _T4;void**_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_PtrInfo _T9;_Bool _TA;_Bool _TB;_T0= 
# 2608
Cyc_Tcutil_is_bits_only_type(sess,t);if(_T0)goto _TL43A;else{goto _TL43B;}_TL43B: _T1= allow_zero;if(_T1)goto _TL43C;else{goto _TL438;}_TL43C: _T2= Cyc_Tcutil_zeroable_type(sess,t);if(_T2)goto _TL43A;else{goto _TL438;}
_TL43A: _T3= (_Bool)1;return _T3;_TL438:
# 2611
 if(topt!=0)goto _TL43D;_T4= (_Bool)0;
return _T4;_TL43D: _T5= topt;_T6= *_T5;{
void*_TC=Cyc_Absyn_compress(_T6);void*_TD;_T7= (int*)_TC;_T8= *_T7;if(_T8!=4)goto _TL43F;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_T9= _TE->f1;_TD= _T9.elt_type;}{void*elt_typ=_TD;
# 2615
Cyc_Unify_unify(sess,elt_typ,t);_TA= 
Cyc_Tcexp_check_malloc_type(sess,allow_zero,loc,0,t);return _TA;}_TL43F: _TB= (_Bool)0;
# 2618
return _TB;;}}
# 2622
static void*Cyc_Tcexp_mallocRgn(void*rgn){void*_T0;_T0= Cyc_Absyn_heap_rgn_type;
# 2624
return _T0;}extern void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void* __attribute__((weak )) Cyc_Absyn_fatptr_type__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,struct Cyc_Absyn_Tqual a3,void*a4,void*a5){return Cyc_Absyn_fatptr_type(a0,a1,a2,a3,a4,a5);}const struct _CycFn Cyc_Absyn_fatptr_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_fatptr_type__entry,(void(*)(void))Cyc_Absyn_fatptr_type};
# 2630
static void*Cyc_Tcexp_tcMalloc(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp**ropt,struct Cyc_Absyn_Exp**aqopt,void***t,struct Cyc_Absyn_Exp**e,enum Cyc_Absyn_MallocKind*mknd,_Bool*is_fat){struct Cyc_Absyn_Exp**_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Session_Session*_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;void*_T7;struct Cyc_Tc_TcContext*_T8;struct Cyc_Tcenv_Tenv*_T9;void**_TA;struct Cyc_Absyn_Exp**_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;int*_TE;int _TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;int*_T12;int _T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Typ_Warn_Warg_struct _T18;struct Cyc_Tc_TcContext*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;struct Cyc_Absyn_Exp**_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;unsigned _T1F;struct _fat_ptr _T20;void**_T21;void*_T22;void**_T23;_Bool _T24;struct Cyc_Absyn_Exp**_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Tc_TcContext*_T27;struct Cyc_Session_Session*_T28;struct Cyc_Core_Opt*_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Core_Opt*_T2B;void*_T2C;struct Cyc_Tc_TcContext*_T2D;struct Cyc_Tcenv_Tenv*_T2E;void**_T2F;struct Cyc_Absyn_Exp**_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;int*_T33;int _T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Session_Session*_T3F;struct Cyc_Warn_Context*_T40;struct Cyc_Absyn_Exp**_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Exp*_T43;unsigned _T44;struct _fat_ptr _T45;struct Cyc_List_List*_T46;void**_T47;void*_T48;void*_T49;int*_T4A;int _T4B;void*_T4C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4D;void*_T4E;int*_T4F;int _T50;void*_T51;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T52;void*_T53;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T54;enum Cyc_Absyn_AliasQualVal _T55;struct Cyc_Absyn_Exp**_T56;struct Cyc_Tc_TcContext*_T57;struct Cyc_Tcenv_Tenv*_T58;void**_T59;struct Cyc_Absyn_Exp**_T5A;struct Cyc_Absyn_Exp*_T5B;enum Cyc_Absyn_MallocKind*_T5C;enum Cyc_Absyn_MallocKind _T5D;int _T5E;void***_T5F;void**_T60;struct Cyc_Warn_String_Warn_Warg_struct _T61;struct _fat_ptr _T62;void***_T63;void**_T64;struct Cyc_Tc_TcContext*_T65;unsigned _T66;struct Cyc_Tcenv_Tenv*_T67;struct Cyc_List_List*_T68;struct Cyc_Absyn_Kind*_T69;struct Cyc_Absyn_Kind*_T6A;_Bool _T6B;_Bool _T6C;void*_T6D;struct Cyc_Tc_TcContext*_T6E;struct Cyc_Session_Session*_T6F;unsigned _T70;void*_T71;struct Cyc_Tc_TcContext*_T72;struct Cyc_Session_Session*_T73;_Bool _T74;unsigned _T75;void**_T76;void*_T77;_Bool _T78;struct Cyc_Warn_String_Warn_Warg_struct _T79;struct Cyc_Warn_Typ_Warn_Warg_struct _T7A;struct Cyc_Warn_String_Warn_Warg_struct _T7B;struct Cyc_Tc_TcContext*_T7C;struct Cyc_Session_Session*_T7D;struct Cyc_Warn_Context*_T7E;unsigned _T7F;struct _fat_ptr _T80;struct Cyc_Absyn_Exp**_T81;struct Cyc_Absyn_Exp**_T82;struct Cyc_Absyn_Exp*_T83;void*_T84;int*_T85;unsigned _T86;void*_T87;void***_T88;void**_T89;struct Cyc_Tc_TcContext*_T8A;struct Cyc_Tcenv_Tenv*_T8B;void**_T8C;struct Cyc_Absyn_Exp*_T8D;void*_T8E;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T8F;enum Cyc_Absyn_Primop _T90;void*_T91;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T92;struct Cyc_List_List*_T93;void*_T94;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T95;struct Cyc_List_List*_T96;struct Cyc_List_List*_T97;struct Cyc_List_List*_T98;void*_T99;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9A;struct Cyc_List_List*_T9B;struct Cyc_List_List*_T9C;struct Cyc_List_List*_T9D;struct Cyc_List_List*_T9E;struct Cyc_List_List*_T9F;void*_TA0;struct Cyc_List_List*_TA1;void*_TA2;struct Cyc_List_List*_TA3;void*_TA4;struct _tuple0 _TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_Absyn_Exp*_TA7;void*_TA8;int*_TA9;int _TAA;void*_TAB;void*_TAC;int*_TAD;int _TAE;void*_TAF;struct Cyc_Tc_TcContext*_TB0;struct Cyc_Session_Session*_TB1;_Bool _TB2;unsigned _TB3;void**_TB4;void*_TB5;_Bool _TB6;struct Cyc_Tc_TcContext*_TB7;struct Cyc_Session_Session*_TB8;_Bool _TB9;unsigned _TBA;void**_TBB;void*_TBC;_Bool _TBD;struct Cyc_Warn_String_Warn_Warg_struct _TBE;struct Cyc_Warn_Typ_Warn_Warg_struct _TBF;struct Cyc_Warn_String_Warn_Warg_struct _TC0;struct Cyc_Tc_TcContext*_TC1;struct Cyc_Session_Session*_TC2;struct Cyc_Warn_Context*_TC3;unsigned _TC4;struct _fat_ptr _TC5;enum Cyc_Absyn_MallocKind*_TC6;void***_TC7;void**_TC8;struct Cyc_Absyn_Exp**_TC9;struct Cyc_Absyn_Exp*_TCA;int*_TCB;int _TCC;struct Cyc_Absyn_Exp*_TCD;void*_TCE;void*_TCF;int*_TD0;int _TD1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD2;void*_TD3;int*_TD4;int _TD5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD6;struct Cyc_List_List*_TD7;struct Cyc_List_List*_TD8;int*_TD9;int _TDA;struct Cyc_Absyn_Exp*_TDB;void***_TDC;void**_TDD;struct Cyc_Absyn_Exp**_TDE;_Bool*_TDF;int _TE0;void*_TE1;int*_TE2;int _TE3;void*_TE4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE5;void*_TE6;int*_TE7;int _TE8;void*_TE9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TEA;void*_TEB;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TEC;union Cyc_Absyn_AggrInfo _TED;struct _union_AggrInfo_KnownAggr _TEE;unsigned _TEF;void*_TF0;void*_TF1;union Cyc_Absyn_AggrInfo _TF2;struct _union_AggrInfo_KnownAggr _TF3;struct Cyc_Absyn_Aggrdecl**_TF4;struct Cyc_Absyn_Aggrdecl*_TF5;struct Cyc_Absyn_AggrdeclImpl*_TF6;struct Cyc_Absyn_Aggrdecl*_TF7;struct Cyc_Absyn_AggrdeclImpl*_TF8;struct Cyc_List_List*_TF9;struct Cyc_Warn_String_Warn_Warg_struct _TFA;struct Cyc_Tc_TcContext*_TFB;struct Cyc_Session_Session*_TFC;struct Cyc_Warn_Context*_TFD;unsigned _TFE;struct _fat_ptr _TFF;void**_T100;void*_T101;int*_T102;int _T103;struct Cyc_Absyn_PtrInfo _T104;struct Cyc_Absyn_PtrAtts _T105;struct Cyc_Absyn_PtrInfo _T106;struct Cyc_Absyn_PtrAtts _T107;struct Cyc_Absyn_PtrInfo _T108;struct Cyc_Absyn_PtrAtts _T109;struct Cyc_Absyn_PtrInfo _T10A;struct Cyc_Absyn_PtrAtts _T10B;struct Cyc_Tc_TcContext*_T10C;struct Cyc_Session_Session*_T10D;_Bool _T10E;void*_T10F;_Bool _T110;struct Cyc_Warn_String_Warn_Warg_struct _T111;struct Cyc_Tc_TcContext*_T112;struct Cyc_Session_Session*_T113;struct Cyc_Warn_Context*_T114;unsigned _T115;struct _fat_ptr _T116;struct Cyc_Tc_TcContext*_T117;struct Cyc_Session_Session*_T118;_Bool _T119;void*_T11A;_Bool _T11B;struct Cyc_Tc_TcContext*_T11C;struct Cyc_Session_Session*_T11D;_Bool _T11E;void*_T11F;_Bool _T120;enum Cyc_Absyn_MallocKind*_T121;enum Cyc_Absyn_MallocKind _T122;int _T123;struct Cyc_Warn_String_Warn_Warg_struct _T124;struct Cyc_Tc_TcContext*_T125;struct Cyc_Session_Session*_T126;struct Cyc_Warn_Context*_T127;unsigned _T128;struct _fat_ptr _T129;enum Cyc_Absyn_MallocKind*_T12A;_Bool _T12B;struct Cyc_Tc_TcContext*_T12C;struct Cyc_Session_Session*_T12D;void*_T12E;void*_T12F;_Bool _T130;struct Cyc_Tc_TcContext*_T131;struct Cyc_Session_Session*_T132;struct Cyc_Absyn_Exp*_T133;_Bool _T134;struct Cyc_Tc_TcContext*_T135;struct Cyc_Session_Session*_T136;struct Cyc_Absyn_Exp*_T137;struct Cyc_Absyn_Exp*_T138;_Bool _T139;_Bool*_T13A;void*_T13B;void*_T13C;void*_T13D;struct Cyc_Absyn_Tqual _T13E;void*_T13F;void*_T140;void*_T141;void*_T142;struct Cyc_Absyn_Exp*_T143;void*_T144;void*_T145;int*_T146;int _T147;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T148;void*_T149;int*_T14A;int _T14B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14C;struct Cyc_List_List*_T14D;struct Cyc_List_List*_T14E;void*_T14F;struct Cyc_Absyn_Exp*_T150;_Bool _T151;struct Cyc_Tc_TcContext*_T152;struct Cyc_Session_Session*_T153;struct Cyc_Absyn_Exp*_T154;struct Cyc_Absyn_Exp*_T155;_Bool _T156;_Bool*_T157;void*_T158;void*_T159;void*_T15A;struct Cyc_Absyn_Tqual _T15B;void*_T15C;void*_T15D;void*_T15E;void*_T15F;enum Cyc_Absyn_MallocKind*_T160;enum Cyc_Absyn_MallocKind _T161;int _T162;struct Cyc_Tc_TcContext*_T163;struct Cyc_Session_Session*_T164;void*_T165;_Bool _T166;struct Cyc_Tc_TcContext*_T167;struct Cyc_Session_Session*_T168;unsigned _T169;void*_T16A;void*_T16B;void*_T16C;void*_T16D;_Bool _T16E;struct Cyc_Warn_String_Warn_Warg_struct _T16F;struct Cyc_Warn_Typ_Warn_Warg_struct _T170;void**_T171;struct Cyc_Tc_TcContext*_T172;struct Cyc_Session_Session*_T173;struct Cyc_Warn_Context*_T174;unsigned _T175;struct _fat_ptr _T176;_Bool _T177;void*_T178;void(*_T179)(void);void*(*_T17A)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);void*_T17B;void*_T17C;void*_T17D;struct Cyc_Absyn_Tqual _T17E;void*_T17F;void*_T180;
# 2634
void*rgn=Cyc_Absyn_heap_rgn_type;_T0= ropt;_T1= *_T0;
if(_T1==0)goto _TL441;_T2= 
# 2639
_check_null(ctx);_T3= _T2->sess;_T4= & Cyc_Kinds_eko;_T5= (struct Cyc_Core_Opt*)_T4;_T6= Cyc_Tcenv_lookup_opt_type_vars(te);_T7= Cyc_Absyn_new_evar(_T3,_T5,_T6);{
# 2638
void*expected_type=
Cyc_Absyn_rgn_handle_type(_T7);_T8= ctx;_T9= te;_TA= & expected_type;_TB= ropt;_TC= *_TB;_TD= 
_check_null(_TC);{void*handle_type=Cyc_Tcexp_tcExp(_T8,_T9,_TA,_TD);
void*_T181=Cyc_Absyn_compress(handle_type);void*_T182;_TE= (int*)_T181;_TF= *_TE;if(_TF!=0)goto _TL443;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T181;_T11= _T10->f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=4)goto _TL445;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T181;_T15= _T14->f2;if(_T15==0)goto _TL447;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T183=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T181;_T16= _T183->f2;{struct Cyc_List_List _T184=*_T16;_T182= _T184.hd;}}{void*r=_T182;
# 2643
rgn= r;
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);goto _LL0;}_TL447: goto _LL3;_TL445: goto _LL3;_TL443: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T183;_T183.tag= 0;
# 2647
({__typeof__(_tag_fat("expecting region_t type but found ",sizeof(char),35U))_T184=_tag_fat("expecting region_t type but found ",sizeof(char),35U);_T183.f1= _T184;});_T17= _T183;}{struct Cyc_Warn_String_Warn_Warg_struct _T183=_T17;{struct Cyc_Warn_Typ_Warn_Warg_struct _T184;_T184.tag= 2;
_T184.f1= handle_type;_T18= _T184;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T184=_T18;void*_T185[2];_T185[0]= & _T183;_T185[1]= & _T184;_T19= ctx;_T1A= _T19->sess;_T1B= _T1A->diag;_T1C= ropt;_T1D= *_T1C;_T1E= 
# 2647
_check_null(_T1D);_T1F= _T1E->loc;_T20= _tag_fat(_T185,sizeof(void*),2);Cyc_Warn_error2(_T1B,_T1F,_T20);}}goto _LL0;_LL0:;}}goto _TL442;
# 2654
_TL441: if(topt==0)goto _TL449;{
void*optrgn=Cyc_Absyn_void_type;_T21= topt;_T22= *_T21;_T23= & optrgn;_T24= 
Cyc_Tcutil_rgn_of_pointer(_T22,_T23);if(!_T24)goto _TL44B;
rgn= Cyc_Tcexp_mallocRgn(optrgn);goto _TL44C;_TL44B: _TL44C:;}goto _TL44A;_TL449: _TL44A: _TL442: {
# 2661
void*aqual_type=Cyc_Absyn_al_qual_type;_T25= aqopt;_T26= *_T25;
if(_T26==0)goto _TL44D;_T27= 
# 2664
_check_null(ctx);_T28= _T27->sess;_T29= & Cyc_Kinds_aqko;_T2A= (struct Cyc_Core_Opt*)_T29;_T2B= Cyc_Tcenv_lookup_opt_type_vars(te);_T2C= Cyc_Absyn_new_evar(_T28,_T2A,_T2B);{
# 2663
void*expected_type=
Cyc_Absyn_aqual_handle_type(_T2C);_T2D= ctx;_T2E= te;_T2F= & expected_type;_T30= aqopt;_T31= *_T30;_T32= 
_check_null(_T31);{void*qhandle_type=Cyc_Tcexp_tcExp(_T2D,_T2E,_T2F,_T32);
void*_T181=Cyc_Absyn_compress(qhandle_type);void*_T182;_T33= (int*)_T181;_T34= *_T33;if(_T34!=0)goto _TL44F;_T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T181;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=18)goto _TL451;_T39= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T181;_T3A= _T39->f2;if(_T3A==0)goto _TL453;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T183=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T181;_T3B= _T183->f2;{struct Cyc_List_List _T184=*_T3B;_T182= _T184.hd;}}{void*aq=_T182;
# 2668
aqual_type= aq;goto _LL5;}_TL453: goto _LL8;_TL451: goto _LL8;_TL44F: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T183;_T183.tag= 0;
# 2671
({__typeof__(_tag_fat("expecting aqual_t type but found ",sizeof(char),34U))_T184=_tag_fat("expecting aqual_t type but found ",sizeof(char),34U);_T183.f1= _T184;});_T3C= _T183;}{struct Cyc_Warn_String_Warn_Warg_struct _T183=_T3C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T184;_T184.tag= 2;
_T184.f1= qhandle_type;_T3D= _T184;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T184=_T3D;void*_T185[2];_T185[0]= & _T183;_T185[1]= & _T184;_T3E= ctx;_T3F= _T3E->sess;_T40= _T3F->diag;_T41= aqopt;_T42= *_T41;_T43= 
# 2671
_check_null(_T42);_T44= _T43->loc;_T45= _tag_fat(_T185,sizeof(void*),2);Cyc_Warn_error2(_T40,_T44,_T45);}}goto _LL5;_LL5:;}}goto _TL44E;
# 2675
_TL44D: if(topt==0)goto _TL455;_T46= 
Cyc_Tcenv_curr_aquals_bounds(te);_T47= topt;_T48= *_T47;{void*aq=Cyc_Tcutil_eval_aquals_of(_T46,_T48);
if(aq==0)goto _TL457;if(aq==0)goto _TL459;_T49= aq;_T4A= (int*)_T49;_T4B= *_T4A;if(_T4B!=0)goto _TL45B;_T4C= aq;_T4D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4C;_T4E= _T4D->f1;_T4F= (int*)_T4E;_T50= *_T4F;if(_T50!=16)goto _TL45D;_T51= aq;_T52= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T51;_T53= _T52->f1;_T54= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T53;_T55= _T54->f1;if(_T55!=Cyc_Absyn_Unique_qual)goto _TL45F;
# 2680
aqual_type= Cyc_Absyn_un_qual_type;_T56= aqopt;
({__typeof__(Cyc_Absyn_uniqueaqual_exp())_T181=Cyc_Absyn_uniqueaqual_exp();*_T56= _T181;});goto _LLA;_TL45F: goto _LLD;_TL45D: goto _LLD;_TL45B: goto _LLD;_TL459: _LLD: goto _LLA;_LLA: goto _TL458;_TL457: _TL458:;}goto _TL456;_TL455: _TL456: _TL44E: _T57= ctx;_T58= 
# 2689
Cyc_Tcenv_clear_abstract_val_ok(te);_T59= & Cyc_Absyn_size_type;_T5A= e;_T5B= *_T5A;Cyc_Tcexp_tcExp(_T57,_T58,_T59,_T5B);{
# 2698
void*elt_type;
struct Cyc_Absyn_Exp*num_elts;
_Bool one_elt;_T5C= mknd;_T5D= *_T5C;_T5E= (int)_T5D;
if(_T5E!=1)goto _TL461;_T5F= t;_T60= *_T5F;
if(_T60!=0)goto _TL463;{struct Cyc_Warn_String_Warn_Warg_struct _T181;_T181.tag= 0;
({__typeof__(_tag_fat("calloc with empty type",sizeof(char),23U))_T182=_tag_fat("calloc with empty type",sizeof(char),23U);_T181.f1= _T182;});_T61= _T181;}{struct Cyc_Warn_String_Warn_Warg_struct _T181=_T61;void*_T182[1];_T182[0]= & _T181;_T62= _tag_fat(_T182,sizeof(void*),1);Cyc_Warn_impos2(_T62);}goto _TL464;_TL463: _TL464: _T63= t;_T64= *_T63;
elt_type= *_T64;_T65= ctx;_T66= loc;_T67= te;_T68= 
Cyc_Tcenv_lookup_type_vars(te);_T69= & Cyc_Kinds_mk;_T6A= (struct Cyc_Absyn_Kind*)_T69;_T6B= (_Bool)1;_T6C= (_Bool)0;_T6D= elt_type;Cyc_Tctyp_check_type(_T65,_T66,_T67,_T68,_T6A,_T6B,_T6C,_T6D);_T6E= 
_check_null(ctx);_T6F= _T6E->sess;_T70= loc;_T71= elt_type;Cyc_Tcutil_check_no_qual(_T6F,_T70,_T71);_T72= ctx;_T73= _T72->sess;_T74= (_Bool)1;_T75= loc;_T76= topt;_T77= elt_type;_T78= 
Cyc_Tcexp_check_malloc_type(_T73,_T74,_T75,_T76,_T77);if(_T78)goto _TL465;else{goto _TL467;}
_TL467:{struct Cyc_Warn_String_Warn_Warg_struct _T181;_T181.tag= 0;({__typeof__(_tag_fat("calloc cannot be used with type ",sizeof(char),33U))_T182=_tag_fat("calloc cannot be used with type ",sizeof(char),33U);_T181.f1= _T182;});_T79= _T181;}{struct Cyc_Warn_String_Warn_Warg_struct _T181=_T79;{struct Cyc_Warn_Typ_Warn_Warg_struct _T182;_T182.tag= 2;_T182.f1= elt_type;_T7A= _T182;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T182=_T7A;{struct Cyc_Warn_String_Warn_Warg_struct _T183;_T183.tag= 0;
({__typeof__(_tag_fat("\n\t(type needs initialization)",sizeof(char),30U))_T184=_tag_fat("\n\t(type needs initialization)",sizeof(char),30U);_T183.f1= _T184;});_T7B= _T183;}{struct Cyc_Warn_String_Warn_Warg_struct _T183=_T7B;void*_T184[3];_T184[0]= & _T181;_T184[1]= & _T182;_T184[2]= & _T183;_T7C= ctx;_T7D= _T7C->sess;_T7E= _T7D->diag;_T7F= loc;_T80= _tag_fat(_T184,sizeof(void*),3);Cyc_Warn_error2(_T7E,_T7F,_T80);}}}goto _TL466;_TL465: _TL466: _T81= e;
num_elts= *_T81;
one_elt= (_Bool)0;goto _TL462;
# 2713
_TL461: _T82= e;_T83= *_T82;{void*er=_T83->r;
retry_sizeof: {struct Cyc_Absyn_Exp*_T181;struct Cyc_Absyn_Exp*_T182;void*_T183;_T84= er;_T85= (int*)_T84;_T86= *_T85;switch(_T86){case 17: _T87= er;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T184=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T87;_T183= _T184->f1;}{void*t2=_T183;
# 2717
elt_type= t2;_T88= t;{void**_T184=_cycalloc(sizeof(void*));
*_T184= elt_type;_T89= (void**)_T184;}*_T88= _T89;
num_elts= Cyc_Absyn_uint_exp(1U,0U);_T8A= ctx;_T8B= te;_T8C= & Cyc_Absyn_size_type;_T8D= num_elts;
Cyc_Tcexp_tcExp(_T8A,_T8B,_T8C,_T8D);
one_elt= (_Bool)1;goto _LLF;}case 3: _T8E= er;_T8F= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T8E;_T90= _T8F->f1;if(_T90!=Cyc_Absyn_Times)goto _TL469;_T91= er;_T92= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T91;_T93= _T92->f2;if(_T93==0)goto _TL46B;_T94= er;_T95= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T94;_T96= _T95->f2;_T97= (struct Cyc_List_List*)_T96;_T98= _T97->tl;if(_T98==0)goto _TL46D;_T99= er;_T9A= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T99;_T9B= _T9A->f2;_T9C= (struct Cyc_List_List*)_T9B;_T9D= _T9C->tl;_T9E= (struct Cyc_List_List*)_T9D;_T9F= _T9E->tl;if(_T9F!=0)goto _TL46F;_TA0= er;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T184=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TA0;_TA1= _T184->f2;{struct Cyc_List_List _T185=*_TA1;_TA2= _T185.hd;_T182= (struct Cyc_Absyn_Exp*)_TA2;_TA3= _T185.tl;{struct Cyc_List_List _T186=*_TA3;_TA4= _T186.hd;_T181= (struct Cyc_Absyn_Exp*)_TA4;}}}{struct Cyc_Absyn_Exp*e1=_T182;struct Cyc_Absyn_Exp*e2=_T181;{struct _tuple0 _T184;_TA6= e1;
# 2724
_T184.f0= _TA6->r;_TA7= e2;_T184.f1= _TA7->r;_TA5= _T184;}{struct _tuple0 _T184=_TA5;void*_T185;_TA8= _T184.f0;_TA9= (int*)_TA8;_TAA= *_TA9;if(_TAA!=17)goto _TL471;_TAB= _T184.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T186=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TAB;_T185= _T186->f1;}{void*t1=_T185;
# 2726
e1= e2;_T185= t1;goto _LL1A;}_TL471: _TAC= _T184.f1;_TAD= (int*)_TAC;_TAE= *_TAD;if(_TAE!=17)goto _TL473;_TAF= _T184.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T186=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_TAF;_T185= _T186->f1;}_LL1A:{void*t2=_T185;_TB0= 
# 2730
_check_null(ctx);_TB1= _TB0->sess;_TB2= (_Bool)0;_TB3= loc;_TB4= topt;_TB5= t2;_TB6= Cyc_Tcexp_check_malloc_type(_TB1,_TB2,_TB3,_TB4,_TB5);if(_TB6)goto _TL475;else{goto _TL477;}
# 2733
_TL477: _TB7= ctx;_TB8= _TB7->sess;_TB9= (_Bool)1;_TBA= loc;_TBB= topt;_TBC= t2;_TBD= Cyc_Tcexp_check_malloc_type(_TB8,_TB9,_TBA,_TBB,_TBC);if(_TBD)goto _TL478;else{goto _TL47A;}
_TL47A:{struct Cyc_Warn_String_Warn_Warg_struct _T186;_T186.tag= 0;({__typeof__(_tag_fat("malloc cannot be used with type ",sizeof(char),33U))_T187=_tag_fat("malloc cannot be used with type ",sizeof(char),33U);_T186.f1= _T187;});_TBE= _T186;}{struct Cyc_Warn_String_Warn_Warg_struct _T186=_TBE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T187;_T187.tag= 2;_T187.f1= t2;_TBF= _T187;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T187=_TBF;{struct Cyc_Warn_String_Warn_Warg_struct _T188;_T188.tag= 0;
({__typeof__(_tag_fat("\n\t(type needs initialization)",sizeof(char),30U))_T189=_tag_fat("\n\t(type needs initialization)",sizeof(char),30U);_T188.f1= _T189;});_TC0= _T188;}{struct Cyc_Warn_String_Warn_Warg_struct _T188=_TC0;void*_T189[3];_T189[0]= & _T186;_T189[1]= & _T187;_T189[2]= & _T188;_TC1= ctx;_TC2= _TC1->sess;_TC3= _TC2->diag;_TC4= loc;_TC5= _tag_fat(_T189,sizeof(void*),3);Cyc_Warn_error2(_TC3,_TC4,_TC5);}}}goto _TL479;
# 2737
_TL478: _TC6= mknd;*_TC6= 1U;_TL479: goto _TL476;_TL475: _TL476:
# 2739
 elt_type= t2;_TC7= t;{void**_T186=_cycalloc(sizeof(void*));
*_T186= elt_type;_TC8= (void**)_T186;}*_TC7= _TC8;
num_elts= e1;
one_elt= (_Bool)0;goto _LL16;}_TL473: goto No_sizeof;_LL16:;}goto _LLF;}_TL46F: goto _LL14;_TL46D: goto _LL14;_TL46B: goto _LL14;_TL469: goto _LL14;default: _LL14:
# 2749
 No_sizeof: _TC9= e;{
# 2751
struct Cyc_Absyn_Exp*real_e=*_TC9;_TCA= real_e;{
void*_T184=_TCA->r;struct Cyc_Absyn_Exp*_T185;_TCB= (int*)_T184;_TCC= *_TCB;if(_TCC!=14)goto _TL47B;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T186=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T184;_T185= _T186->f2;}{struct Cyc_Absyn_Exp*e=_T185;
# 2754
real_e= e;goto _LL1D;}_TL47B: goto _LL1D;_LL1D:;}_TCD= real_e;_TCE= _TCD->topt;_TCF= 
# 2759
_check_null(_TCE);{void*_T184=Cyc_Absyn_compress(_TCF);void*_T185;_TD0= (int*)_T184;_TD1= *_TD0;if(_TD1!=0)goto _TL47D;_TD2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T184;_TD3= _TD2->f1;_TD4= (int*)_TD3;_TD5= *_TD4;if(_TD5!=5)goto _TL47F;_TD6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T184;_TD7= _TD6->f2;if(_TD7==0)goto _TL481;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T186=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T184;_TD8= _T186->f2;{struct Cyc_List_List _T187=*_TD8;_T185= _T187.hd;}}{void*tagt=_T185;{
# 2761
void*_T186=Cyc_Absyn_compress(tagt);struct Cyc_Absyn_Exp*_T187;_TD9= (int*)_T186;_TDA= *_TD9;if(_TDA!=9)goto _TL483;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T188=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T186;_T187= _T188->f1;}{struct Cyc_Absyn_Exp*vexp=_T187;_TDB= vexp;
# 2763
er= _TDB->r;goto retry_sizeof;}_TL483: goto _LL27;_LL27:;}goto _LL22;}_TL481: goto _LL25;_TL47F: goto _LL25;_TL47D: _LL25: goto _LL22;_LL22:;}
# 2772
elt_type= Cyc_Absyn_char_type;_TDC= t;{void**_T184=_cycalloc(sizeof(void*));
*_T184= elt_type;_TDD= (void**)_T184;}*_TDC= _TDD;_TDE= e;
num_elts= *_TDE;
one_elt= (_Bool)0;}goto _LLF;}_LLF:;}}_TL462: _TDF= is_fat;_TE0= !one_elt;
# 2780
*_TDF= (_Bool)_TE0;{struct Cyc_Absyn_Aggrdecl*_T181;_TE1= elt_type;_TE2= (int*)_TE1;_TE3= *_TE2;if(_TE3!=0)goto _TL485;_TE4= elt_type;_TE5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE4;_TE6= _TE5->f1;_TE7= (int*)_TE6;_TE8= *_TE7;if(_TE8!=24)goto _TL487;_TE9= elt_type;_TEA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE9;_TEB= _TEA->f1;_TEC= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TEB;_TED= _TEC->f1;_TEE= _TED.KnownAggr;_TEF= _TEE.tag;if(_TEF!=2)goto _TL489;_TF0= elt_type;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T182=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF0;_TF1= _T182->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T183=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF1;_TF2= _T183->f1;_TF3= _TF2.KnownAggr;_TF4= _TF3.val;{struct Cyc_Absyn_Aggrdecl*_T184=*_TF4;_T181= _T184;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T181;_TF5= ad;_TF6= _TF5->impl;
# 2785
if(_TF6==0)goto _TL48B;_TF7= ad;_TF8= _TF7->impl;_TF9= _TF8->exist_vars;if(_TF9==0)goto _TL48B;{struct Cyc_Warn_String_Warn_Warg_struct _T182;_T182.tag= 0;
({__typeof__(_tag_fat("malloc with existential types not yet implemented",sizeof(char),50U))_T183=_tag_fat("malloc with existential types not yet implemented",sizeof(char),50U);_T182.f1= _T183;});_TFA= _T182;}{struct Cyc_Warn_String_Warn_Warg_struct _T182=_TFA;void*_T183[1];_T183[0]= & _T182;_TFB= _check_null(ctx);_TFC= _TFB->sess;_TFD= _TFC->diag;_TFE= loc;_TFF= _tag_fat(_T183,sizeof(void*),1);Cyc_Warn_error2(_TFD,_TFE,_TFF);}goto _TL48C;_TL48B: _TL48C: goto _LL2C;}_TL489: goto _LL2F;_TL487: goto _LL2F;_TL485: _LL2F: goto _LL2C;_LL2C:;}{
# 2793
const struct _CycFn*ptr_maker=& Cyc_Absyn_at_type__fn;
void*zero_term=Cyc_Absyn_false_type;
if(topt==0)goto _TL48D;_T100= topt;_T101= *_T100;{
void*_T181=Cyc_Absyn_compress(_T101);void*_T182;void*_T183;void*_T184;void*_T185;_T102= (int*)_T181;_T103= *_T102;if(_T103!=4)goto _TL48F;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T186=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T181;_T104= _T186->f1;_T105= _T104.ptr_atts;_T185= _T105.nullable;_T106= _T186->f1;_T107= _T106.ptr_atts;_T184= _T107.bounds;_T108= _T186->f1;_T109= _T108.ptr_atts;_T183= _T109.zero_term;_T10A= _T186->f1;_T10B= _T10A.ptr_atts;_T182= _T10B.autoreleased;}{void*n=_T185;void*b=_T184;void*zt=_T183;void*rel=_T182;
# 2798
zero_term= zt;_T10C= 
_check_null(ctx);_T10D= _T10C->sess;_T10E= (_Bool)0;_T10F= rel;_T110= Cyc_Tcutil_force_type2bool(_T10D,_T10E,_T10F);if(!_T110)goto _TL491;{struct Cyc_Warn_String_Warn_Warg_struct _T186;_T186.tag= 0;
({__typeof__(_tag_fat("cannot malloc() an autoreleased pointer",sizeof(char),40U))_T187=_tag_fat("cannot malloc() an autoreleased pointer",sizeof(char),40U);_T186.f1= _T187;});_T111= _T186;}{struct Cyc_Warn_String_Warn_Warg_struct _T186=_T111;void*_T187[1];_T187[0]= & _T186;_T112= ctx;_T113= _T112->sess;_T114= _T113->diag;_T115= loc;_T116= _tag_fat(_T187,sizeof(void*),1);Cyc_Warn_error2(_T114,_T115,_T116);}goto _TL492;_TL491: _TL492: _T117= ctx;_T118= _T117->sess;_T119= (_Bool)0;_T11A= n;_T11B= 
Cyc_Tcutil_force_type2bool(_T118,_T119,_T11A);if(!_T11B)goto _TL493;
ptr_maker= & Cyc_Absyn_star_type__fn;goto _TL494;_TL493: _TL494: _T11C= ctx;_T11D= _T11C->sess;_T11E= (_Bool)0;_T11F= zt;_T120= 
# 2805
Cyc_Tcutil_force_type2bool(_T11D,_T11E,_T11F);if(!_T120)goto _TL495;_T121= mknd;_T122= *_T121;_T123= (int)_T122;if(_T123==1)goto _TL495;else{goto _TL497;}
_TL497:{struct Cyc_Warn_String_Warn_Warg_struct _T186;_T186.tag= 0;
({__typeof__(_tag_fat("converting malloc to calloc to ensure zero-termination",sizeof(char),55U))_T187=_tag_fat("converting malloc to calloc to ensure zero-termination",sizeof(char),55U);_T186.f1= _T187;});_T124= _T186;}{struct Cyc_Warn_String_Warn_Warg_struct _T186=_T124;void*_T187[1];_T187[0]= & _T186;_T125= ctx;_T126= _T125->sess;_T127= _T126->diag;_T128= loc;_T129= _tag_fat(_T187,sizeof(void*),1);Cyc_Warn_warning2(_T127,26U,_T128,_T129);}_T12A= mknd;
*_T12A= 1U;goto _TL496;_TL495: _TL496: _T12B= 
# 2812
Cyc_Tcutil_is_cvar_type(b);if(_T12B)goto _TL498;else{goto _TL49A;}
_TL49A: _T12C= ctx;_T12D= _T12C->sess;_T12E= Cyc_Absyn_bounds_one();_T12F= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T12D,_T12E,_T12F);
if(eopt==0)goto _TL49B;_T130= one_elt;if(_T130)goto _TL49B;else{goto _TL49D;}
_TL49D:{struct Cyc_Absyn_Exp*upper_exp=eopt;_T131= ctx;_T132= _T131->sess;_T133= num_elts;{
_Bool is_constant=Cyc_Evexp_c_can_eval(_T132,_T133);_T134= is_constant;
if(!_T134)goto _TL49E;_T135= ctx;_T136= _T135->sess;_T137= upper_exp;_T138= num_elts;_T139= Cyc_Evexp_same_uint_const_exp(_T136,_T137,_T138);if(!_T139)goto _TL49E;_T13A= is_fat;
*_T13A= (_Bool)0;_T13B= elt_type;_T13C= rgn;_T13D= aqual_type;_T13E= 
Cyc_Absyn_empty_tqual(0U);_T13F= b;_T140= zero_term;_T141= Cyc_Absyn_false_type;_T142= Cyc_Absyn_atb_type(_T13B,_T13C,_T13D,_T13E,_T13F,_T140,_T141);return _T142;_TL49E: _T143= num_elts;_T144= _T143->topt;_T145= 
# 2821
_check_null(_T144);{void*_T186=Cyc_Absyn_compress(_T145);void*_T187;_T146= (int*)_T186;_T147= *_T146;if(_T147!=0)goto _TL4A0;_T148= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T186;_T149= _T148->f1;_T14A= (int*)_T149;_T14B= *_T14A;if(_T14B!=5)goto _TL4A2;_T14C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T186;_T14D= _T14C->f2;if(_T14D==0)goto _TL4A4;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T188=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T186;_T14E= _T188->f2;{struct Cyc_List_List _T189=*_T14E;_T187= _T189.hd;}}{void*tagtyp=_T187;_T14F= Cyc_Absyn_size_type;_T150= 
# 2823
Cyc_Absyn_valueof_exp(tagtyp,0U);_T151= (_Bool)0;{struct Cyc_Absyn_Exp*tagtyp_exp=Cyc_Absyn_cast_exp(_T14F,_T150,_T151,1U,0U);_T152= ctx;_T153= _T152->sess;_T154= tagtyp_exp;_T155= upper_exp;_T156= 
Cyc_Evexp_same_uint_const_exp(_T153,_T154,_T155);if(!_T156)goto _TL4A6;_T157= is_fat;
*_T157= (_Bool)0;_T158= elt_type;_T159= rgn;_T15A= aqual_type;_T15B= 
Cyc_Absyn_empty_tqual(0U);_T15C= b;_T15D= zero_term;_T15E= Cyc_Absyn_false_type;_T15F= Cyc_Absyn_atb_type(_T158,_T159,_T15A,_T15B,_T15C,_T15D,_T15E);return _T15F;_TL4A6: goto _LL36;}}_TL4A4: goto _LL39;_TL4A2: goto _LL39;_TL4A0: _LL39: goto _LL36;_LL36:;}}}goto _TL49C;_TL49B: _TL49C:;}goto _TL499;
# 2834
_TL498: _T160= mknd;_T161= *_T160;_T162= (int)_T161;if(_T162!=0)goto _TL4A8;_T163= ctx;_T164= _T163->sess;_T165= elt_type;_T166= Cyc_Tcutil_is_bits_only_type(_T164,_T165);if(_T166)goto _TL4A8;else{goto _TL4AA;}
# 2837
_TL4AA: _T167= ctx;_T168= _T167->sess;_T169= loc;_T16A= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T16B= _check_null(_T16A);_T16C= 
Cyc_Absyn_thinconst();_T16D= 
# 2838
Cyc_Bounds_equality_constraint(_T16B,_T16C);_T16E= 
# 2837
Cyc_Bounds_add_constraint(_T168,_T169,_T16D);if(_T16E)goto _TL4AB;else{goto _TL4AD;}
# 2840
_TL4AD:{struct Cyc_Warn_String_Warn_Warg_struct _T186;_T186.tag= 0;({__typeof__(_tag_fat("Unable to constrain pointer bound",sizeof(char),34U))_T187=_tag_fat("Unable to constrain pointer bound",sizeof(char),34U);_T186.f1= _T187;});_T16F= _T186;}{struct Cyc_Warn_String_Warn_Warg_struct _T186=_T16F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T187;_T187.tag= 2;_T171= topt;_T187.f1= *_T171;_T170= _T187;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T187=_T170;void*_T188[2];_T188[0]= & _T186;_T188[1]= & _T187;_T172= ctx;_T173= _T172->sess;_T174= _T173->diag;_T175= loc;_T176= _tag_fat(_T188,sizeof(void*),2);Cyc_Warn_error2(_T174,_T175,_T176);}}goto _TL4AC;_TL4AB: _TL4AC: goto _TL4A9;_TL4A8: _TL4A9: _TL499: goto _LL31;}_TL48F: goto _LL31;_LL31:;}goto _TL48E;_TL48D: _TL48E: _T177= one_elt;
# 2847
if(_T177)goto _TL4AE;else{goto _TL4B0;}
_TL4B0: ptr_maker= & Cyc_Absyn_fatptr_type__fn;goto _TL4AF;_TL4AE: _TL4AF:{const struct _CycFn*_T181=ptr_maker;_T179= _T181->call;_T17A= (void*(*)(const struct _CycFn*self,void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*))_T179;_T17B= elt_type;_T17C= rgn;_T17D= aqual_type;_T17E= 
Cyc_Absyn_empty_tqual(0U);_T17F= zero_term;_T180= Cyc_Absyn_false_type;_T178= _T17A(_T181,_T17B,_T17C,_T17D,_T17E,_T17F,_T180);}return _T178;}}}}
# 2853
static void*Cyc_Tcexp_tcSwap(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tcenv_Tenv*_T3;void**_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;int*_TA;int _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Tc_TcContext*_TD;struct Cyc_Session_Session*_TE;struct Cyc_Warn_Context*_TF;unsigned _T10;struct _fat_ptr _T11;struct Cyc_Tc_TcContext*_T12;struct Cyc_Session_Session*_T13;void*_T14;_Bool _T15;_Bool _T16;_Bool _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Tc_TcContext*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;unsigned _T1C;struct _fat_ptr _T1D;_Bool _T1E;void*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Tcenv_Tenv*_T21;struct Cyc_Absyn_Exp*_T22;unsigned _T23;void**_T24;struct _fat_ptr _T25;_Bool _T26;void*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Tcenv_Tenv*_T29;struct Cyc_Absyn_Exp*_T2A;unsigned _T2B;void**_T2C;struct _fat_ptr _T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Session_Session*_T2F;unsigned _T30;void*_T31;void*_T32;enum Cyc_Absyn_Coercion _T33;int _T34;void*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_Typ_Warn_Warg_struct _T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct Cyc_Warn_Typ_Warn_Warg_struct _T39;struct Cyc_Tcenv_Tenv*_T3A;unsigned _T3B;void**_T3C;struct _fat_ptr _T3D;void*_T3E;
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_enter_lhs(te);
Cyc_Tcexp_tcExpNoPromote(ctx,te2,0,e1);_T0= e1;_T1= _T0->topt;{
void*t1=_check_null(_T1);_T2= ctx;_T3= te2;_T4= & t1;_T5= e2;
Cyc_Tcexp_tcExpNoPromote(_T2,_T3,_T4,_T5);_T6= e1;_T7= _T6->topt;{
void*t1=_check_null(_T7);_T8= e2;_T9= _T8->topt;{
void*t2=_check_null(_T9);{
# 2861
void*_T3F=Cyc_Absyn_compress(t1);_TA= (int*)_T3F;_TB= *_TA;if(_TB!=5)goto _TL4B1;{struct Cyc_Warn_String_Warn_Warg_struct _T40;_T40.tag= 0;
# 2863
({__typeof__(_tag_fat("cannot assign to an array",sizeof(char),26U))_T41=_tag_fat("cannot assign to an array",sizeof(char),26U);_T40.f1= _T41;});_TC= _T40;}{struct Cyc_Warn_String_Warn_Warg_struct _T40=_TC;void*_T41[1];_T41[0]= & _T40;_TD= _check_null(ctx);_TE= _TD->sess;_TF= _TE->diag;_T10= loc;_T11= _tag_fat(_T41,sizeof(void*),1);Cyc_Warn_error2(_TF,_T10,_T11);}goto _LL0;_TL4B1: goto _LL0;_LL0:;}_T12= 
# 2869
_check_null(ctx);_T13= _T12->sess;_T14= t1;_T15= Cyc_Tcutil_is_boxed(_T13,_T14);if(_T15)goto _TL4B3;else{goto _TL4B5;}_TL4B5: _T16= Cyc_Tcutil_is_pointer_type(t1);if(_T16)goto _TL4B3;else{goto _TL4B6;}_TL4B6: _T17= Cyc_Tcutil_is_integral_type(t1);if(_T17)goto _TL4B3;else{goto _TL4B7;}
_TL4B7:{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;({__typeof__(_tag_fat("swap not allowed for non-pointer or non-word-sized types",sizeof(char),57U))_T40=_tag_fat("swap not allowed for non-pointer or non-word-sized types",sizeof(char),57U);_T3F.f1= _T40;});_T18= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T18;void*_T40[1];_T40[0]= & _T3F;_T19= ctx;_T1A= _T19->sess;_T1B= _T1A->diag;_T1C= loc;_T1D= _tag_fat(_T40,sizeof(void*),1);Cyc_Warn_error2(_T1B,_T1C,_T1D);}goto _TL4B4;_TL4B3: _TL4B4: _T1E= 
# 2873
Cyc_Absyn_is_lvalue(e1);if(_T1E)goto _TL4B8;else{goto _TL4BA;}
_TL4BA:{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;({__typeof__(_tag_fat("swap non-lvalue",sizeof(char),16U))_T40=_tag_fat("swap non-lvalue",sizeof(char),16U);_T3F.f1= _T40;});_T20= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T20;void*_T40[1];_T40[0]= & _T3F;_T21= te;_T22= e1;_T23= _T22->loc;_T24= topt;_T25= _tag_fat(_T40,sizeof(void*),1);_T1F= Cyc_Tcexp_expr_err(_T21,_T23,_T24,_T25);}return _T1F;_TL4B8: _T26= 
Cyc_Absyn_is_lvalue(e2);if(_T26)goto _TL4BB;else{goto _TL4BD;}
_TL4BD:{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;({__typeof__(_tag_fat("swap non-lvalue",sizeof(char),16U))_T40=_tag_fat("swap non-lvalue",sizeof(char),16U);_T3F.f1= _T40;});_T28= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T28;void*_T40[1];_T40[0]= & _T3F;_T29= te;_T2A= e2;_T2B= _T2A->loc;_T2C= topt;_T2D= _tag_fat(_T40,sizeof(void*),1);_T27= Cyc_Tcexp_expr_err(_T29,_T2B,_T2C,_T2D);}return _T27;_TL4BB:
# 2878
 Cyc_Tcexp_check_writable(te,e1);
Cyc_Tcexp_check_writable(te,e2);_T2E= ctx;_T2F= _T2E->sess;_T30= loc;_T31= t1;_T32= t2;_T33= 
# 2881
Cyc_Subtype_coercible_exact(_T2F,_T30,_T31,_T32);_T34= (int)_T33;if(_T34!=0)goto _TL4BE;{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
({__typeof__(_tag_fat("type mismatch: ",sizeof(char),16U))_T40=_tag_fat("type mismatch: ",sizeof(char),16U);_T3F.f1= _T40;});_T36= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T36;{struct Cyc_Warn_Typ_Warn_Warg_struct _T40;_T40.tag= 2;_T40.f1= t1;_T37= _T40;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T40=_T37;{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T42=_tag_fat(" != ",sizeof(char),5U);_T41.f1= _T42;});_T38= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T38;{struct Cyc_Warn_Typ_Warn_Warg_struct _T42;_T42.tag= 2;_T42.f1= t2;_T39= _T42;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T42=_T39;void*_T43[4];_T43[0]= & _T3F;_T43[1]= & _T40;_T43[2]= & _T41;_T43[3]= & _T42;_T3A= te;_T3B= loc;_T3C= topt;_T3D= _tag_fat(_T43,sizeof(void*),4);_T35= Cyc_Tcexp_expr_err(_T3A,_T3B,_T3C,_T3D);}}}}return _T35;_TL4BE: _T3E= Cyc_Absyn_void_type;
return _T3E;}}}}
# 2887
static void*Cyc_Tcexp_tcStmtExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Stmt*s){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Stmt*_T3;_Bool _T4;_Bool _T5;struct Cyc_Absyn_Stmt*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;struct Cyc_Tc_TcContext*_TB;struct Cyc_Session_Session*_TC;void*_TD;struct Cyc_Tc_TcContext*_TE;struct Cyc_Session_Session*_TF;struct Cyc_Core_Opt*_T10;void*_T11;_Bool _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Typ_Warn_Warg_struct _T14;struct Cyc_Tc_TcContext*_T15;struct Cyc_Session_Session*_T16;unsigned _T17;struct _fat_ptr _T18;void*_T19;void*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Tcenv_Tenv*_T1C;unsigned _T1D;void**_T1E;struct _fat_ptr _T1F;_T0= ctx;_T1= 
Cyc_Tcenv_clear_abstract_val_ok(te);_T2= Cyc_Tcenv_enter_stmt_exp(_T1);_T3= s;_T4= (_Bool)1;Cyc_Tcstmt_tcStmt(_T0,_T2,_T3,_T4);
# 2890
_TL4C0: _T5= (_Bool)1;if(_T5)goto _TL4C1;else{goto _TL4C2;}
_TL4C1: _T6= s;{void*_T20=_T6->r;struct Cyc_Absyn_Stmt*_T21;struct Cyc_Absyn_Exp*_T22;_T7= (int*)_T20;_T8= *_T7;switch(_T8){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T23=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T20;_T22= _T23->f1;}{struct Cyc_Absyn_Exp*e=_T22;_T9= e;_TA= _T9->topt;{
# 2894
void*t=_check_null(_TA);_TB= 
_check_null(ctx);_TC= _TB->sess;_TD= t;_TE= ctx;_TF= _TE->sess;_T10= Cyc_Tcenv_lookup_opt_type_vars(te);_T11= Cyc_Absyn_wildtyp(_TF,_T10);_T12= Cyc_Unify_unify(_TC,_TD,_T11);if(_T12)goto _TL4C4;else{goto _TL4C6;}
_TL4C6:{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat("statement expression returns type ",sizeof(char),35U))_T24=_tag_fat("statement expression returns type ",sizeof(char),35U);_T23.f1= _T24;});_T13= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T13;{struct Cyc_Warn_Typ_Warn_Warg_struct _T24;_T24.tag= 2;_T24.f1= t;_T14= _T24;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T24=_T14;void*_T25[2];_T25[0]= & _T23;_T25[1]= & _T24;_T15= ctx;_T16= _T15->sess;_T17= loc;_T18= _tag_fat(_T25,sizeof(void*),2);Cyc_Tcexp_err_and_explain(_T16,_T17,_T18);}}goto _TL4C5;_TL4C4: _TL4C5: _T19= t;
return _T19;}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T23=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T20;_T21= _T23->f2;}{struct Cyc_Absyn_Stmt*s2=_T21;
# 2899
s= s2;goto _TL4C0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T23=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T20;_T21= _T23->f2;}{struct Cyc_Absyn_Stmt*s1=_T21;
# 2902
s= s1;goto _TL4C0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;
# 2905
({__typeof__(_tag_fat("statement expression must end with expression",sizeof(char),46U))_T24=_tag_fat("statement expression must end with expression",sizeof(char),46U);_T23.f1= _T24;});_T1B= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T1B;void*_T24[1];_T24[0]= & _T23;_T1C= te;_T1D= loc;_T1E= topt;_T1F= _tag_fat(_T24,sizeof(void*),1);_T1A= Cyc_Tcexp_expr_err(_T1C,_T1D,_T1E,_T1F);}return _T1A;};}goto _TL4C0;_TL4C2:;}
# 2909
static void*Cyc_Tcexp_tcTagcheck(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp*e,struct _fat_ptr*f){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;unsigned _T12;void*_T13;void*_T14;union Cyc_Absyn_AggrInfo _T15;struct _union_AggrInfo_KnownAggr _T16;struct Cyc_Absyn_Aggrdecl**_T17;struct Cyc_Absyn_Aggrdecl*_T18;enum Cyc_Absyn_AggrKind _T19;int _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;_Bool _T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Typ_Warn_Warg_struct _T21;struct Cyc_Tc_TcContext*_T22;struct Cyc_Session_Session*_T23;struct Cyc_Warn_Context*_T24;unsigned _T25;struct _fat_ptr _T26;void*_T27;_T0= ctx;_T1= 
Cyc_Tcenv_enter_abstract_val_ok(te);_T2= e;_T3= Cyc_Tcexp_tcExp(_T0,_T1,0,_T2);{void*t=Cyc_Absyn_compress(_T3);{struct Cyc_Absyn_Aggrdecl*_T28;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL4C7;_T7= t;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=24)goto _TL4C9;_TC= t;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_T10= _TF->f1;_T11= _T10.KnownAggr;_T12= _T11.tag;if(_T12!=2)goto _TL4CB;_T13= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T29->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2A=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T14;_T15= _T2A->f1;_T16= _T15.KnownAggr;_T17= _T16.val;{struct Cyc_Absyn_Aggrdecl*_T2B=*_T17;_T28= _T2B;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T28;_T18= ad;_T19= _T18->kind;_T1A= (int)_T19;
# 2913
if(_T1A!=1)goto _TL4CD;_T1B= ad;_T1C= _T1B->impl;if(_T1C==0)goto _TL4CD;_T1D= ad;_T1E= _T1D->impl;_T1F= _T1E->tagged;if(!_T1F)goto _TL4CD;goto _LL0;_TL4CD: goto _LL4;}_TL4CB: goto _LL3;_TL4C9: goto _LL3;_TL4C7: _LL3: _LL4:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 2917
({__typeof__(_tag_fat("expecting @tagged union but found ",sizeof(char),35U))_T2A=_tag_fat("expecting @tagged union but found ",sizeof(char),35U);_T29.f1= _T2A;});_T20= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T20;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;_T2A.tag= 2;_T2A.f1= t;_T21= _T2A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A=_T21;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T22= _check_null(ctx);_T23= _T22->sess;_T24= _T23->diag;_T25= loc;_T26= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_error2(_T24,_T25,_T26);}}goto _LL0;_LL0:;}_T27= Cyc_Absyn_uint_type;
# 2920
return _T27;}}
# 2923
static void*Cyc_Tcexp_tcAssert(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,struct Cyc_Absyn_Exp*e,_Bool static_only){_Bool _T0;struct Cyc_Tc_TcContext*_T1;struct Cyc_Tcenv_Tenv*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;struct Cyc_Tc_TcContext*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Absyn_Exp*_T7;struct _fat_ptr _T8;void*_T9;_T0= static_only;
if(!_T0)goto _TL4CF;_T1= ctx;_T2= 
# 2928
Cyc_Tcenv_allow_valueof(te);_T3= e;_T4= _tag_fat("@assert",sizeof(char),8U);Cyc_Tcexp_tcTest(_T1,_T2,_T3,_T4);goto _TL4D0;
# 2930
_TL4CF: _T5= ctx;_T6= te;_T7= e;_T8= _tag_fat("assert",sizeof(char),7U);Cyc_Tcexp_tcTest(_T5,_T6,_T7,_T8);_TL4D0: _T9= Cyc_Absyn_sint_type;
# 2932
return _T9;}
# 2936
static void*Cyc_Tcexp_tcNew(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,unsigned loc,void**topt,struct Cyc_Absyn_Exp**rgn_handle,struct Cyc_Absyn_Exp**qual_hndl,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*e1){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_Absyn_Exp**_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_Tc_TcContext*_T9;struct Cyc_Tcenv_Tenv*_TA;void**_TB;struct Cyc_Absyn_Exp**_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Exp*_TE;int*_TF;int _T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Typ_Warn_Warg_struct _T19;struct Cyc_Tc_TcContext*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Warn_Context*_T1C;struct Cyc_Absyn_Exp**_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;unsigned _T20;struct _fat_ptr _T21;void**_T22;void*_T23;void**_T24;_Bool _T25;struct Cyc_Absyn_Exp**_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Tc_TcContext*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Core_Opt*_T2B;struct Cyc_Core_Opt*_T2C;void*_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;void**_T30;struct Cyc_Absyn_Exp**_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_Exp*_T33;int*_T34;int _T35;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36;void*_T37;int*_T38;int _T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;struct Cyc_Tc_TcContext*_T3F;struct Cyc_Session_Session*_T40;struct Cyc_Warn_Context*_T41;struct Cyc_Absyn_Exp**_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;unsigned _T45;struct _fat_ptr _T46;struct Cyc_List_List*_T47;void**_T48;void*_T49;void*_T4A;int*_T4B;int _T4C;void*_T4D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4E;void*_T4F;int*_T50;int _T51;void*_T52;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53;void*_T54;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T55;enum Cyc_Absyn_AliasQualVal _T56;struct Cyc_Absyn_Exp**_T57;struct Cyc_Absyn_Exp*_T58;int*_T59;unsigned _T5A;_Bool _T5B;struct Cyc_Warn_String_Warn_Warg_struct _T5C;struct _fat_ptr _T5D;void*_T5E;void*_T5F;void*_T60;_Bool _T61;struct Cyc_Tc_TcContext*_T62;struct Cyc_Session_Session*_T63;unsigned _T64;void*_T65;void**_T66;void*_T67;enum Cyc_Absyn_Coercion _T68;int _T69;enum Cyc_Absyn_Coercion _T6A;int _T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Tc_TcContext*_T6D;struct Cyc_Session_Session*_T6E;struct Cyc_Absyn_Exp*_T6F;void**_T70;void*_T71;void**_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T75;void**_T76;void*_T77;int*_T78;int _T79;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7A;void**_T7B;struct Cyc_Absyn_PtrInfo _T7C;struct Cyc_Absyn_PtrAtts _T7D;struct Cyc_Tc_TcContext*_T7E;struct Cyc_Session_Session*_T7F;_Bool _T80;void*_T81;struct Cyc_Tc_TcContext*_T82;struct Cyc_Tcenv_Tenv*_T83;struct Cyc_Absyn_Exp*_T84;unsigned _T85;void**_T86;_Bool _T87;struct Cyc_List_List*_T88;struct Cyc_Absyn_Exp*_T89;_Bool _T8A;struct Cyc_Warn_String_Warn_Warg_struct _T8B;struct _fat_ptr _T8C;void*_T8D;void*_T8E;void*_T8F;_Bool _T90;struct Cyc_Tc_TcContext*_T91;struct Cyc_Session_Session*_T92;unsigned _T93;void*_T94;void**_T95;void*_T96;enum Cyc_Absyn_Coercion _T97;int _T98;enum Cyc_Absyn_Coercion _T99;int _T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_Tc_TcContext*_T9C;struct Cyc_Session_Session*_T9D;struct Cyc_Absyn_Exp*_T9E;void**_T9F;void*_TA0;void**_TA1;void*_TA2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TA3;union Cyc_Absyn_Cnst _TA4;struct _union_Cnst_Wstring_c _TA5;unsigned _TA6;void*_TA7;void*_TA8;void*_TA9;struct Cyc_Absyn_Tqual _TAA;void*_TAB;void*_TAC;void*_TAD;struct Cyc_Tc_TcContext*_TAE;struct Cyc_Tcenv_Tenv*_TAF;void**_TB0;struct Cyc_Absyn_Exp*_TB1;void*_TB2;void*_TB3;void*_TB4;struct Cyc_Absyn_Tqual _TB5;struct Cyc_Absyn_Exp*_TB6;void*_TB7;void*_TB8;void*_TB9;void*_TBA;void*_TBB;void*_TBC;void*_TBD;struct Cyc_Absyn_Tqual _TBE;void*_TBF;void*_TC0;void*_TC1;struct Cyc_Tc_TcContext*_TC2;struct Cyc_Tcenv_Tenv*_TC3;void**_TC4;struct Cyc_Absyn_Exp*_TC5;void*_TC6;void*_TC7;void*_TC8;struct Cyc_Absyn_Tqual _TC9;struct Cyc_Absyn_Exp*_TCA;void*_TCB;void*_TCC;void*_TCD;void*_TCE;void**_TCF;void*_TD0;int*_TD1;unsigned _TD2;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD3;void**_TD4;struct Cyc_Absyn_PtrInfo _TD5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD6;void*_TD7;int*_TD8;int _TD9;void**_TDA;struct Cyc_Tc_TcContext*_TDB;struct Cyc_Session_Session*_TDC;struct Cyc_Absyn_Exp*_TDD;unsigned _TDE;struct Cyc_List_List*_TDF;void*_TE0;struct Cyc_Absyn_Exp*_TE1;struct Cyc_Tc_TcContext*_TE2;struct Cyc_Session_Session*_TE3;unsigned _TE4;void*_TE5;void**_TE6;void*_TE7;enum Cyc_Absyn_Coercion _TE8;int _TE9;enum Cyc_Absyn_Coercion _TEA;int _TEB;struct Cyc_Absyn_Exp*_TEC;struct Cyc_Tc_TcContext*_TED;struct Cyc_Session_Session*_TEE;struct Cyc_Absyn_Exp*_TEF;void**_TF0;void*_TF1;enum Cyc_Absyn_Coercion _TF2;void**_TF3;void*_TF4;
# 2941
void*rgn=Cyc_Absyn_heap_rgn_type;_T0= 
Cyc_Tcenv_set_new_status(1U,te);te= Cyc_Tcenv_clear_abstract_val_ok(_T0);_T1= rgn_handle;_T2= *_T1;
if(_T2==0)goto _TL4D1;_T3= 
# 2947
_check_null(ctx);_T4= _T3->sess;_T5= & Cyc_Kinds_eko;_T6= (struct Cyc_Core_Opt*)_T5;_T7= Cyc_Tcenv_lookup_opt_type_vars(te);_T8= Cyc_Absyn_new_evar(_T4,_T6,_T7);{
# 2946
void*expected_type=
Cyc_Absyn_rgn_handle_type(_T8);_T9= ctx;_TA= te;_TB= & expected_type;_TC= rgn_handle;_TD= *_TC;_TE= 
_check_null(_TD);{void*handle_type=Cyc_Tcexp_tcExp(_T9,_TA,_TB,_TE);
void*_TF5=Cyc_Absyn_compress(handle_type);void*_TF6;_TF= (int*)_TF5;_T10= *_TF;if(_T10!=0)goto _TL4D3;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF5;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=4)goto _TL4D5;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF5;_T16= _T15->f2;if(_T16==0)goto _TL4D7;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF5;_T17= _TF7->f2;{struct Cyc_List_List _TF8=*_T17;_TF6= _TF8.hd;}}{void*r=_TF6;
# 2951
rgn= r;
Cyc_Tcenv_check_effect_accessible_nodelay(te,loc,rgn);goto _LL0;}_TL4D7: goto _LL3;_TL4D5: goto _LL3;_TL4D3: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _TF7;_TF7.tag= 0;
# 2955
({__typeof__(_tag_fat("expecting region_t type but found ",sizeof(char),35U))_TF8=_tag_fat("expecting region_t type but found ",sizeof(char),35U);_TF7.f1= _TF8;});_T18= _TF7;}{struct Cyc_Warn_String_Warn_Warg_struct _TF7=_T18;{struct Cyc_Warn_Typ_Warn_Warg_struct _TF8;_TF8.tag= 2;
_TF8.f1= handle_type;_T19= _TF8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TF8=_T19;void*_TF9[2];_TF9[0]= & _TF7;_TF9[1]= & _TF8;_T1A= ctx;_T1B= _T1A->sess;_T1C= _T1B->diag;_T1D= rgn_handle;_T1E= *_T1D;_T1F= 
# 2955
_check_null(_T1E);_T20= _T1F->loc;_T21= _tag_fat(_TF9,sizeof(void*),2);Cyc_Warn_error2(_T1C,_T20,_T21);}}goto _LL0;_LL0:;}}goto _TL4D2;
# 2959
_TL4D1: if(topt==0)goto _TL4D9;{
# 2962
void*optrgn=Cyc_Absyn_void_type;_T22= topt;_T23= *_T22;_T24= & optrgn;_T25= 
Cyc_Tcutil_rgn_of_pointer(_T23,_T24);if(!_T25)goto _TL4DB;
rgn= Cyc_Tcexp_mallocRgn(optrgn);goto _TL4DC;_TL4DB: _TL4DC:;}goto _TL4DA;_TL4D9: _TL4DA: _TL4D2: {
# 2968
void*aqual=Cyc_Absyn_al_qual_type;_T26= qual_hndl;_T27= *_T26;
if(_T27==0)goto _TL4DD;_T28= 
# 2974
_check_null(ctx);_T29= _T28->sess;_T2A= & Cyc_Kinds_aqko;_T2B= (struct Cyc_Core_Opt*)_T2A;_T2C= Cyc_Tcenv_lookup_opt_type_vars(te);_T2D= Cyc_Absyn_new_evar(_T29,_T2B,_T2C);{
# 2972
void*expected_type=
# 2974
Cyc_Absyn_aqual_handle_type(_T2D);_T2E= ctx;_T2F= te;_T30= & expected_type;_T31= qual_hndl;_T32= *_T31;_T33= 
_check_null(_T32);{void*qhndl_type=Cyc_Tcexp_tcExp(_T2E,_T2F,_T30,_T33);
void*_TF5=Cyc_Absyn_compress(qhndl_type);void*_TF6;_T34= (int*)_TF5;_T35= *_T34;if(_T35!=0)goto _TL4DF;_T36= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF5;_T37= _T36->f1;_T38= (int*)_T37;_T39= *_T38;if(_T39!=18)goto _TL4E1;_T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF5;_T3B= _T3A->f2;if(_T3B==0)goto _TL4E3;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF5;_T3C= _TF7->f2;{struct Cyc_List_List _TF8=*_T3C;_TF6= _TF8.hd;}}{void*aq=_TF6;
# 2978
aqual= aq;goto _LL5;}_TL4E3: goto _LL8;_TL4E1: goto _LL8;_TL4DF: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _TF7;_TF7.tag= 0;
# 2981
({__typeof__(_tag_fat("expecting aqual_t type but found ",sizeof(char),34U))_TF8=_tag_fat("expecting aqual_t type but found ",sizeof(char),34U);_TF7.f1= _TF8;});_T3D= _TF7;}{struct Cyc_Warn_String_Warn_Warg_struct _TF7=_T3D;{struct Cyc_Warn_Typ_Warn_Warg_struct _TF8;_TF8.tag= 2;
_TF8.f1= qhndl_type;_T3E= _TF8;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TF8=_T3E;void*_TF9[2];_TF9[0]= & _TF7;_TF9[1]= & _TF8;_T3F= ctx;_T40= _T3F->sess;_T41= _T40->diag;_T42= qual_hndl;_T43= *_T42;_T44= 
# 2981
_check_null(_T43);_T45= _T44->loc;_T46= _tag_fat(_TF9,sizeof(void*),2);Cyc_Warn_error2(_T41,_T45,_T46);}}goto _LL5;_LL5:;}}goto _TL4DE;
# 2985
_TL4DD: if(topt==0)goto _TL4E5;_T47= 
Cyc_Tcenv_curr_aquals_bounds(te);_T48= topt;_T49= *_T48;{void*aq=Cyc_Tcutil_eval_aquals_of(_T47,_T49);
if(aq==0)goto _TL4E7;if(aq==0)goto _TL4E9;_T4A= aq;_T4B= (int*)_T4A;_T4C= *_T4B;if(_T4C!=0)goto _TL4EB;_T4D= aq;_T4E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4D;_T4F= _T4E->f1;_T50= (int*)_T4F;_T51= *_T50;if(_T51!=16)goto _TL4ED;_T52= aq;_T53= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T54= _T53->f1;_T55= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T54;_T56= _T55->f1;if(_T56!=Cyc_Absyn_Unique_qual)goto _TL4EF;
# 2990
aqual= Cyc_Absyn_un_qual_type;_T57= qual_hndl;
({__typeof__(Cyc_Absyn_uniqueaqual_exp())_TF5=Cyc_Absyn_uniqueaqual_exp();*_T57= _TF5;});goto _LLA;_TL4EF: goto _LLD;_TL4ED: goto _LLD;_TL4EB: goto _LLD;_TL4E9: _LLD: goto _LLA;_LLA: goto _TL4E8;_TL4E7: _TL4E8:;}goto _TL4E6;_TL4E5: _TL4E6: _TL4DE: _T58= e1;{
# 2999
void*_TF5=_T58->r;struct Cyc_List_List*_TF6;struct Cyc_Core_Opt*_TF7;_T59= (int*)_TF5;_T5A= *_T59;switch(_T5A){case 26: goto _LL13;case 27: _LL13: {
# 3004
void*res_typ=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e1);_T5B= 
Cyc_Tcutil_is_array_type(res_typ);if(_T5B)goto _TL4F2;else{goto _TL4F4;}
_TL4F4:{struct Cyc_Warn_String_Warn_Warg_struct _TF8;_TF8.tag= 0;({__typeof__(_tag_fat("tcNew: comprehension returned non-array type",sizeof(char),45U))_TF9=_tag_fat("tcNew: comprehension returned non-array type",sizeof(char),45U);_TF8.f1= _TF9;});_T5C= _TF8;}{struct Cyc_Warn_String_Warn_Warg_struct _TF8=_T5C;void*_TF9[1];_TF9[0]= & _TF8;_T5D= _tag_fat(_TF9,sizeof(void*),1);Cyc_Warn_impos2(_T5D);}goto _TL4F3;_TL4F2: _TL4F3: _T5E= res_typ;_T5F= rgn;_T60= aqual;_T61= (_Bool)1;
res_typ= Cyc_Tcutil_promote_array(_T5E,_T5F,_T60,_T61);
if(topt==0)goto _TL4F5;_T62= 
_check_null(ctx);_T63= _T62->sess;_T64= loc;_T65= res_typ;_T66= topt;_T67= *_T66;{enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T63,_T64,_T65,_T67);_T68= c;_T69= (int)_T68;
# 3011
if(_T69==0)goto _TL4F7;_T6A= c;_T6B= (int)_T6A;if(_T6B==1)goto _TL4F7;_T6C= e;
_T6C->topt= res_typ;_T6D= ctx;_T6E= _T6D->sess;_T6F= e;_T70= topt;_T71= *_T70;
Cyc_Tcutil_unchecked_cast(_T6E,_T6F,_T71,4U);_T72= topt;
res_typ= *_T72;goto _TL4F8;_TL4F7: _TL4F8:;}goto _TL4F6;_TL4F5: _TL4F6: _T73= res_typ;
# 3017
return _T73;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_TF8=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_TF5;_TF7= _TF8->f1;_TF6= _TF8->f2;}{struct Cyc_Core_Opt*nopt=_TF7;struct Cyc_List_List*des=_TF6;_T74= e1;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TF8=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_TF8->tag= 25;
# 3019
_TF8->f1= des;_T75= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TF8;}_T74->r= (void*)_T75;_TF6= des;goto _LL17;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TF8=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TF5;_TF6= _TF8->f1;}_LL17: {struct Cyc_List_List*des=_TF6;
# 3022
void**elt_typ_opt=0;
_Bool zero_term=(_Bool)0;
if(topt==0)goto _TL4F9;_T76= topt;_T77= *_T76;{
void*_TF8=Cyc_Absyn_compress(_T77);void*_TF9;void*_TFA;_T78= (int*)_TF8;_T79= *_T78;if(_T79!=4)goto _TL4FB;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TFB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF8;_T7A= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF8;_T7B= & _T7A->f1.elt_type;_TFA= (void**)_T7B;_T7C= _TFB->f1;_T7D= _T7C.ptr_atts;_TF9= _T7D.zero_term;}{void**elt_typ=(void**)_TFA;void*zt=_TF9;
# 3028
elt_typ_opt= elt_typ;_T7E= 
_check_null(ctx);_T7F= _T7E->sess;_T80= (_Bool)0;_T81= zt;zero_term= Cyc_Tcutil_force_type2bool(_T7F,_T80,_T81);goto _LL1E;}_TL4FB: goto _LL1E;_LL1E:;}goto _TL4FA;_TL4F9: _TL4FA: _T82= ctx;_T83= te;_T84= e1;_T85= _T84->loc;_T86= elt_typ_opt;_T87= zero_term;_T88= des;{
# 3034
void*res_typ=Cyc_Tcexp_tcArray(_T82,_T83,_T85,_T86,0,_T87,_T88);_T89= e1;
_T89->topt= res_typ;_T8A= 
Cyc_Tcutil_is_array_type(res_typ);if(_T8A)goto _TL4FD;else{goto _TL4FF;}
_TL4FF:{struct Cyc_Warn_String_Warn_Warg_struct _TF8;_TF8.tag= 0;({__typeof__(_tag_fat("tcExpNoPromote on Array_e returned non-array type",sizeof(char),50U))_TF9=_tag_fat("tcExpNoPromote on Array_e returned non-array type",sizeof(char),50U);_TF8.f1= _TF9;});_T8B= _TF8;}{struct Cyc_Warn_String_Warn_Warg_struct _TF8=_T8B;void*_TF9[1];_TF9[0]= & _TF8;_T8C= _tag_fat(_TF9,sizeof(void*),1);Cyc_Warn_impos2(_T8C);}goto _TL4FE;_TL4FD: _TL4FE: _T8D= res_typ;_T8E= rgn;_T8F= aqual;_T90= (_Bool)0;
res_typ= Cyc_Tcutil_promote_array(_T8D,_T8E,_T8F,_T90);
if(topt==0)goto _TL500;_T91= 
# 3043
_check_null(ctx);_T92= _T91->sess;_T93= loc;_T94= res_typ;_T95= topt;_T96= *_T95;{enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_T92,_T93,_T94,_T96);_T97= c;_T98= (int)_T97;
if(_T98==0)goto _TL502;_T99= c;_T9A= (int)_T99;if(_T9A==1)goto _TL502;_T9B= e;
_T9B->topt= res_typ;_T9C= ctx;_T9D= _T9C->sess;_T9E= e;_T9F= topt;_TA0= *_T9F;
Cyc_Tcutil_unchecked_cast(_T9D,_T9E,_TA0,4U);_TA1= topt;
res_typ= *_TA1;goto _TL503;_TL502: _TL503:;}goto _TL501;_TL500: _TL501: _TA2= res_typ;
# 3050
return _TA2;}}case 0: _TA3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TF5;_TA4= _TA3->f1;_TA5= _TA4.Wstring_c;_TA6= _TA5.tag;switch(_TA6){case 10: _TA7= Cyc_Absyn_char_type;_TA8= rgn;_TA9= aqual;_TAA= 
# 3056
Cyc_Absyn_const_tqual(0U);_TAB= Cyc_Absyn_fat_bound_type;_TAC= Cyc_Absyn_true_type;_TAD= Cyc_Absyn_false_type;{
# 3055
void*topt2=
Cyc_Absyn_atb_type(_TA7,_TA8,_TA9,_TAA,_TAB,_TAC,_TAD);_TAE= ctx;_TAF= te;_TB0= & topt2;_TB1= e1;{
void*t=Cyc_Tcexp_tcExp(_TAE,_TAF,_TB0,_TB1);_TB2= t;_TB3= rgn;_TB4= aqual;_TB5= 
Cyc_Absyn_empty_tqual(0U);_TB6= Cyc_Absyn_uint_exp(1U,0U);_TB7= Cyc_Absyn_thin_bounds_exp(_TB6);_TB8= Cyc_Absyn_false_type;_TB9= Cyc_Absyn_false_type;_TBA= Cyc_Absyn_atb_type(_TB2,_TB3,_TB4,_TB5,_TB7,_TB8,_TB9);return _TBA;}}case 11: _TBB= 
# 3063
Cyc_Absyn_wchar_type();_TBC= rgn;_TBD= aqual;_TBE= Cyc_Absyn_const_tqual(0U);_TBF= Cyc_Absyn_fat_bound_type;_TC0= Cyc_Absyn_true_type;_TC1= Cyc_Absyn_false_type;{
# 3062
void*topt2=
Cyc_Absyn_atb_type(_TBB,_TBC,_TBD,_TBE,_TBF,_TC0,_TC1);_TC2= ctx;_TC3= te;_TC4= & topt2;_TC5= e1;{
void*t=Cyc_Tcexp_tcExp(_TC2,_TC3,_TC4,_TC5);_TC6= t;_TC7= rgn;_TC8= aqual;_TC9= 
Cyc_Absyn_empty_tqual(0U);_TCA= Cyc_Absyn_uint_exp(1U,0U);_TCB= Cyc_Absyn_thin_bounds_exp(_TCA);_TCC= Cyc_Absyn_false_type;_TCD= Cyc_Absyn_false_type;_TCE= Cyc_Absyn_atb_type(_TC6,_TC7,_TC8,_TC9,_TCB,_TCC,_TCD);return _TCE;}}default: goto _LL1C;};default: _LL1C: {
# 3072
void*bogus=Cyc_Absyn_void_type;
void**topt2=0;
if(topt==0)goto _TL505;_TCF= topt;_TD0= *_TCF;{
void*_TF8=Cyc_Absyn_compress(_TD0);struct Cyc_Absyn_Tqual _TF9;void*_TFA;_TD1= (int*)_TF8;_TD2= *_TD1;switch(_TD2){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TFB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF8;_TD3= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF8;_TD4= & _TD3->f1.elt_type;_TFA= (void**)_TD4;_TD5= _TFB->f1;_TF9= _TD5.elt_tq;}{void**elttype=(void**)_TFA;struct Cyc_Absyn_Tqual tq=_TF9;
# 3077
topt2= elttype;goto _LL23;}case 0: _TD6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF8;_TD7= _TD6->f1;_TD8= (int*)_TD7;_TD9= *_TD8;if(_TD9!=22)goto _TL508;_TDA= topt;
# 3082
bogus= *_TDA;
topt2= & bogus;goto _LL23;_TL508: goto _LL28;default: _LL28: goto _LL23;}_LL23:;}goto _TL506;_TL505: _TL506: {
# 3089
void*telt=Cyc_Tcexp_tcExp(ctx,te,topt2,e1);_TDB= 
# 3091
_check_null(ctx);_TDC= _TDB->sess;_TDD= e1;_TDE= _TDD->loc;_TDF= Cyc_Tcenv_curr_aquals_bounds(te);_TE0= telt;_TE1= e1;Cyc_Tcexp_check_consume(_TDC,_TDE,_TDF,_TE0,_TE1);{
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type_with_aqual(te,aqual);
pi.elt_type= telt;
pi.ptr_atts.eff= rgn;
({__typeof__(Cyc_Absyn_bounds_one())_TF8=Cyc_Absyn_bounds_one();pi.ptr_atts.bounds= _TF8;});
pi.ptr_atts.zero_term= Cyc_Absyn_false_type;
pi.ptr_atts.autoreleased= Cyc_Absyn_false_type;{
void*res_typ=Cyc_Absyn_pointer_type(pi);
if(topt==0)goto _TL50A;_TE2= ctx;_TE3= _TE2->sess;_TE4= loc;_TE5= res_typ;_TE6= topt;_TE7= *_TE6;{
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible(_TE3,_TE4,_TE5,_TE7);_TE8= c;_TE9= (int)_TE8;
if(_TE9==0)goto _TL50C;_TEA= c;_TEB= (int)_TEA;if(_TEB==1)goto _TL50C;_TEC= e;
_TEC->topt= res_typ;_TED= ctx;_TEE= _TED->sess;_TEF= e;_TF0= topt;_TF1= *_TF0;_TF2= c;
Cyc_Tcutil_unchecked_cast(_TEE,_TEF,_TF1,_TF2);_TF3= topt;
res_typ= *_TF3;goto _TL50D;_TL50C: _TL50D:;}goto _TL50B;_TL50A: _TL50B: _TF4= res_typ;
# 3107
return _TF4;}}}}};}}}
# 3114
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){_Bool _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Absyn_Exp*_T5;struct _tuple19 _T6;void*_T7;void*_T8;_Bool _T9;_Bool _TA;int*_TB;int _TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_Tc_TcContext*_TE;struct Cyc_Session_Session*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void**_T12;void*_T13;int*_T14;int _T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Tc_TcContext*_T17;struct Cyc_Session_Session*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;void*_T1B;
void*t=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e);_T0= 
Cyc_Tcutil_is_array_type(t);if(!_T0)goto _TL50E;_T1= e;_T2= t;_T3= 
_check_null(ctx);_T4= _T3->sess;_T5= e;_T6= Cyc_Tcutil_addressof_props(_T4,_T5);_T7= _T6.f1;_T8= Cyc_Absyn_al_qual_type;_T9= (_Bool)0;t= Cyc_Tcutil_promote_array(_T2,_T7,_T8,_T9);_T1->topt= t;goto _TL50F;_TL50E: _TL50F:
 _TL510: _TA= (_Bool)1;if(_TA)goto _TL511;else{goto _TL512;}
_TL511:{void*_T1C=Cyc_Absyn_compress(t);struct Cyc_Absyn_Vardecl*_T1D;_TB= (int*)_T1C;_TC= *_TB;if(_TC!=12)goto _TL513;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T1C;_T1D= _T1E->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1D;
# 3121
if(topt!=0)goto _TL515;_TD= vd;
t= _TD->type;_TE= 
_check_null(ctx);_TF= _TE->sess;_T10= e;_T11= t;Cyc_Tcutil_unchecked_cast(_TF,_T10,_T11,1U);goto _TL510;
# 3126
_TL515: _T12= topt;_T13= *_T12;{void*_T1E=Cyc_Absyn_compress(_T13);_T14= (int*)_T1E;_T15= *_T14;if(_T15!=12)goto _TL517;goto _LL5;_TL517: _T16= vd;
# 3130
t= _T16->type;_T17= 
_check_null(ctx);_T18= _T17->sess;_T19= e;_T1A= t;Cyc_Tcutil_unchecked_cast(_T18,_T19,_T1A,1U);goto _TL510;_LL5:;}goto _LL0;}_TL513: goto _LL0;_LL0:;}goto _TL512;goto _TL510;_TL512: _T1B= t;
# 3141
return _T1B;}
# 3147
void*Cyc_Tcexp_tcExpInitializer(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Tc_TcContext*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Absyn_Exp*_T2;unsigned _T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;int*_T8;unsigned _T9;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_String_c _TC;unsigned _TD;void*_TE;_Bool _TF;struct Cyc_Absyn_Exp*_T10;void*_T11;struct Cyc_Tc_TcContext*_T12;struct Cyc_Session_Session*_T13;struct Cyc_Absyn_Exp*_T14;struct _tuple19 _T15;void*_T16;void*_T17;_Bool _T18;void*_T19;
void*t=Cyc_Tcexp_tcExpNoPromote(ctx,te,topt,e);_T0= 
# 3151
_check_null(ctx);_T1= _T0->sess;_T2= e;_T3= _T2->loc;_T4= Cyc_Tcenv_curr_aquals_bounds(te);_T5= t;_T6= e;Cyc_Tcexp_check_consume(_T1,_T3,_T4,_T5,_T6);_T7= e;{
void*_T1A=_T7->r;_T8= (int*)_T1A;_T9= *_T8;switch(_T9){case 25: goto _LL4;case 26: _LL4: goto _LL6;case 27: _LL6: goto _LL8;case 0: _TA= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1A;_TB= _TA->f1;_TC= _TB.String_c;_TD= _TC.tag;switch(_TD){case 11: _LL8: goto _LLA;case 10: _LLA: _TE= t;
# 3158
return _TE;default: goto _LLB;};default: _LLB: _TF= 
# 3160
Cyc_Tcutil_is_array_type(t);if(!_TF)goto _TL51B;_T10= e;_T11= t;_T12= ctx;_T13= _T12->sess;_T14= e;_T15= 
# 3162
Cyc_Tcutil_addressof_props(_T13,_T14);_T16= _T15.f1;_T17= Cyc_Absyn_al_qual_type;_T18= (_Bool)0;
# 3161
t= 
Cyc_Tcutil_promote_array(_T11,_T16,_T17,_T18);
# 3161
_T10->topt= t;goto _TL51C;_TL51B: _TL51C: _T19= t;
# 3163
return _T19;};}}
# 3174
static void*Cyc_Tcexp_tcExpNoPromote(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;_Bool _T7;void*_T8;struct Cyc_Absyn_Exp*_T9;int*_TA;int _TB;void*_TC;void*_TD;int*_TE;int _TF;void*_T10;struct Cyc_Absyn_PtrInfo _T11;int*_T12;int _T13;struct _tuple17 _T14;struct Cyc_Tcenv_Tenv*_T15;const struct _CycFn*_T16;struct _tuple17*_T17;void*_T18;struct Cyc_Absyn_FnInfo _T19;struct Cyc_List_List*_T1A;const struct _CycFn*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Tc_TcContext*_T20;struct Cyc_Tcenv_Tenv*_T21;struct Cyc_Absyn_Exp*_T22;unsigned _T23;void**_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Exp*_T27;void*_T28;void*_T29;void*_T2A;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);_T0= e;_T1= _T0->topt;{
void*cached_type=_check_null(_T1);_T2= e;_T3= 
_check_null(ctx);_T4= _T3->sess;_T5= e;_T6= _T5->topt;_T7= (_Bool)0;_T8= Cyc_Absyn_pointer_expand(_T4,_T6,_T7);({__typeof__(Cyc_Absyn_compress(_T8))_T2B=Cyc_Absyn_compress(_T8);_T2->topt= _T2B;});{void*t=_T2->topt;_T9= e;{
# 3179
void*_T2B=_T9->r;struct Cyc_Absyn_Exp*_T2C;_TA= (int*)_T2B;_TB= *_TA;if(_TB!=12)goto _TL51D;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2D=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T2B;_T2C= _T2D->f1;}{struct Cyc_Absyn_Exp*e2=_T2C;_TC= t;
# 3181
return _TC;}_TL51D: goto _LL0;_LL0:;}{void*_T2B;_TD= t;_TE= (int*)_TD;_TF= *_TE;if(_TF!=4)goto _TL51F;_T10= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T10;_T11= _T2C->f1;_T2B= _T11.elt_type;}{void*t2=_T2B;
# 3188
void*_T2C=Cyc_Absyn_compress(t2);struct Cyc_Absyn_FnInfo _T2D;_T12= (int*)_T2C;_T13= *_T12;if(_T13!=6)goto _TL521;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T2C;_T2D= _T2E->f1;}{struct Cyc_Absyn_FnInfo info=_T2D;{struct _tuple17 _T2E;_T15= te;
# 3190
_T2E.f0= _T15->sess;({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2F=Cyc_Tcenv_lookup_type_vars(te);_T2E.f1= _T2F;});_T2E.f2= Cyc_Core_heap_region;_T14= _T2E;}{struct _tuple17 env=_T14;_T16= & Cyc_Tcutil_r_make_inst_var__fn;_T17= & env;_T18= (void*)_T17;_T19= info;_T1A= _T19.tvars;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T16,_T18,_T1A);_T1B= & Cyc_Core_snd__fn;_T1C= inst;{
# 3194
struct Cyc_List_List*ts=Cyc_List_map(_T1B,_T1C);
struct Cyc_Absyn_Exp*inner=Cyc_Absyn_copy_exp(e);_T1D= e;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2E=_cycalloc(sizeof(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct));_T2E->tag= 13;
_T2E->f1= inner;_T2E->f2= ts;_T1E= (struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T2E;}_T1D->r= (void*)_T1E;_T1F= e;_T20= ctx;_T21= te;_T22= e;_T23= _T22->loc;_T24= topt;_T25= inner;_T26= ts;
({__typeof__(Cyc_Tcexp_doInstantiate(_T20,_T21,_T23,_T24,_T25,_T26))_T2E=Cyc_Tcexp_doInstantiate(_T20,_T21,_T23,_T24,_T25,_T26);_T1F->topt= _T2E;});_T27= e;_T28= _T27->topt;
return _T28;}}}}_TL521: _T29= t;
# 3200
return _T29;;}goto _TL520;_TL51F: _T2A= t;
# 3203
return _T2A;_TL520:;}}}}
# 3213
static _Bool Cyc_Tcexp_insert_alias_stmts(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*fn_exp,struct Cyc_List_List*alias_arg_exps){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;int _T6;struct Cyc_List_List*_T7;void*_T8;intptr_t _T9;int _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Int_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Int_Warn_Warg_struct _TE;struct Cyc_List_List*_TF;void*_T10;intptr_t _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct _fat_ptr _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_Tcenv_Tenv*_T16;struct Cyc_Session_Session*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;void*_T1F;void*_T20;_Bool _T21;_Bool _T22;struct Cyc_List_List*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct _fat_ptr _T28;struct Cyc_Warn_String_Warn_Warg_struct _T29;struct _fat_ptr _T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_Absyn_Decl*_T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_Absyn_Exp*_T2F;unsigned _T30;struct Cyc_Absyn_Stmt*_T31;struct Cyc_Absyn_Exp*_T32;unsigned _T33;struct Cyc_Absyn_Stmt*_T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Exp*_T39;struct Cyc_Absyn_Exp*_T3A;_Bool _T3B;
struct Cyc_List_List*decls=0;_T0= fn_exp;{
# 3216
void*_T3C=_T0->r;struct Cyc_List_List*_T3D;_T1= (int*)_T3C;_T2= *_T1;if(_T2!=10)goto _TL523;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T3E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T3C;_T3D= _T3E->f2;}{struct Cyc_List_List*es=_T3D;_T3= e;{
# 3218
void*_T3E=_T3->r;struct Cyc_List_List*_T3F;_T4= (int*)_T3E;_T5= *_T4;if(_T5!=10)goto _TL525;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T40=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T3E;_T3F= _T40->f2;}{struct Cyc_List_List*es2=_T3F;
# 3220
struct Cyc_List_List*arg_exps=alias_arg_exps;
int arg_cnt=0;
_TL527: if(arg_exps!=0)goto _TL528;else{goto _TL529;}
_TL528: _TL52A: _T6= arg_cnt;_T7= arg_exps;_T8= _T7->hd;_T9= (intptr_t)_T8;_TA= (int)_T9;if(_T6!=_TA)goto _TL52B;else{goto _TL52C;}
_TL52B: if(es!=0)goto _TL52D;{struct Cyc_Warn_String_Warn_Warg_struct _T40;_T40.tag= 0;
({__typeof__(_tag_fat("bad count ",sizeof(char),11U))_T41=_tag_fat("bad count ",sizeof(char),11U);_T40.f1= _T41;});_TB= _T40;}{struct Cyc_Warn_String_Warn_Warg_struct _T40=_TB;{struct Cyc_Warn_Int_Warn_Warg_struct _T41;_T41.tag= 12;_T41.f1= arg_cnt;_TC= _T41;}{struct Cyc_Warn_Int_Warn_Warg_struct _T41=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;({__typeof__(_tag_fat("/",sizeof(char),2U))_T43=_tag_fat("/",sizeof(char),2U);_T42.f1= _T43;});_TD= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_TD;{struct Cyc_Warn_Int_Warn_Warg_struct _T43;_T43.tag= 12;_TF= arg_exps;_T10= _TF->hd;_T11= (intptr_t)_T10;_T43.f1= (int)_T11;_TE= _T43;}{struct Cyc_Warn_Int_Warn_Warg_struct _T43=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;({__typeof__(_tag_fat(" for alias coercion!",sizeof(char),21U))_T45=_tag_fat(" for alias coercion!",sizeof(char),21U);_T44.f1= _T45;});_T12= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T12;void*_T45[5];_T45[0]= & _T40;_T45[1]= & _T41;_T45[2]= & _T42;_T45[3]= & _T43;_T45[4]= & _T44;_T13= _tag_fat(_T45,sizeof(void*),5);Cyc_Warn_impos2(_T13);}}}}}goto _TL52E;_TL52D: _TL52E:
 arg_cnt= arg_cnt + 1;_T14= es;
es= _T14->tl;_T15= 
_check_null(es2);es2= _T15->tl;goto _TL52A;_TL52C: _T16= te;_T17= _T16->sess;_T18= 
# 3232
_check_null(es);_T19= _T18->hd;_T1A= (struct Cyc_Absyn_Exp*)_T19;_T1B= _check_null(es2);_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Exp*)_T1C;_T1E= _T1D->topt;_T1F= _check_null(_T1E);_T20= Cyc_Tcutil_copy_type(_T1F);{
# 3231
struct _tuple16 _T40=
Cyc_Tcutil_insert_alias(_T17,_T1A,_T20);_Bool _T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Decl*_T43;_T43= _T40.f0;_T42= _T40.f1;_T41= _T40.f2;{struct Cyc_Absyn_Decl*d=_T43;struct Cyc_Absyn_Exp*ve=_T42;_Bool succ=_T41;_T21= succ;
if(_T21)goto _TL52F;else{goto _TL531;}
_TL531: _T22= (_Bool)0;return _T22;_TL52F: _T23= es;_T24= ve;
_T23->hd= (void*)_T24;{struct Cyc_List_List*_T44=_cycalloc(sizeof(struct Cyc_List_List));
_T44->hd= d;_T44->tl= decls;_T25= (struct Cyc_List_List*)_T44;}decls= _T25;_T26= arg_exps;
arg_exps= _T26->tl;}}goto _TL527;_TL529: goto _LL5;}_TL525:{struct Cyc_Warn_String_Warn_Warg_struct _T40;_T40.tag= 0;
# 3241
({__typeof__(_tag_fat("not a function call!",sizeof(char),21U))_T41=_tag_fat("not a function call!",sizeof(char),21U);_T40.f1= _T41;});_T27= _T40;}{struct Cyc_Warn_String_Warn_Warg_struct _T40=_T27;void*_T41[1];_T41[0]= & _T40;_T28= _tag_fat(_T41,sizeof(void*),1);Cyc_Warn_impos2(_T28);}_LL5:;}goto _LL0;}_TL523:{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
# 3245
({__typeof__(_tag_fat("not a function call!",sizeof(char),21U))_T3F=_tag_fat("not a function call!",sizeof(char),21U);_T3E.f1= _T3F;});_T29= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T29;void*_T3F[1];_T3F[0]= & _T3E;_T2A= _tag_fat(_T3F,sizeof(void*),1);Cyc_Warn_impos2(_T2A);}_LL0:;}
# 3248
_TL532: if(decls!=0)goto _TL533;else{goto _TL534;}
_TL533: _T2B= decls;_T2C= _T2B->hd;{struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T2C;_T2D= d;_T2E= fn_exp;_T2F= e;_T30= _T2F->loc;_T31= 
Cyc_Absyn_exp_stmt(_T2E,_T30);_T32= e;_T33= _T32->loc;_T34= Cyc_Absyn_decl_stmt(_T2D,_T31,_T33);_T35= e;_T36= _T35->loc;fn_exp= Cyc_Absyn_stmt_exp(_T34,_T36);_T37= decls;
decls= _T37->tl;}goto _TL532;_TL534: _T38= e;
# 3254
_T38->topt= 0;_T39= e;_T3A= fn_exp;
_T39->r= _T3A->r;_T3B= (_Bool)1;
return _T3B;}struct _try_env4FF{int exit;struct Cyc_Absyn_Exp**v0;struct Cyc_Absyn_Exp**v1;};static void _try_body4FF(void*env_void){void*_T0;struct _try_env4FF*_T1;struct Cyc_Absyn_Exp**_T2;_Bool _T3;struct _try_env4FF*_T4;struct Cyc_Absyn_Exp**_T5;struct Cyc_Absyn_Exp*_T6;_T0= env_void;{struct _try_env4FF*env=(struct _try_env4FF*)_T0;_T1= env;_T2= _T1->v0;_T3= (_Bool)0;_T4= env;_T5= _T4->v1;_T6= *_T5;
# 3327
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T3,_T6))_T7=Cyc_Tcutil_deep_copy_exp(_T3,_T6);*_T2= _T7;});_pop_handler();}}struct _tuple9;
# 3260
static void Cyc_Tcexp_tcExpNoInst(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T6;_Bool _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Exp_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TB;struct Cyc_Absyn_VarargCallInfo**_TC;void(*_TD)(void*env_void);struct _try_env4FF*_TE;int _TF;void*_T10;char**_T11;char*_T12;char*_T13;struct Cyc_Tc_TcContext*_T14;struct Cyc_Tcenv_Tenv*_T15;unsigned _T16;void**_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_VarargCallInfo**_T1B;struct Cyc_List_List**_T1C;_Bool _T1D;_Bool _T1E;struct Cyc_Tc_TcContext*_T1F;struct Cyc_Tcenv_Tenv*_T20;struct Cyc_Absyn_Exp*_T21;unsigned _T22;void**_T23;union Cyc_Absyn_Cnst*_T24;union Cyc_Absyn_Cnst*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;int*_T28;int _T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2B;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2C;void**_T2D;struct Cyc_Tc_TcContext*_T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Absyn_Exp*_T30;unsigned _T31;void**_T32;enum Cyc_Absyn_Primop*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T36;struct Cyc_Tc_TcContext*_T37;struct Cyc_Tcenv_Tenv*_T38;struct Cyc_Absyn_Exp*_T39;unsigned _T3A;void**_T3B;struct Cyc_Absyn_Exp*_T3C;enum Cyc_Absyn_Incrementor _T3D;struct Cyc_Tc_TcContext*_T3E;struct Cyc_Tcenv_Tenv*_T3F;struct Cyc_Absyn_Exp*_T40;unsigned _T41;void**_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Tc_TcContext*_T46;struct Cyc_Tcenv_Tenv*_T47;struct Cyc_Absyn_Exp*_T48;unsigned _T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Tc_TcContext*_T4C;struct Cyc_Tcenv_Tenv*_T4D;struct Cyc_Absyn_Exp*_T4E;unsigned _T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Tc_TcContext*_T52;struct Cyc_Tcenv_Tenv*_T53;struct Cyc_Absyn_Exp*_T54;unsigned _T55;void**_T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T59;struct Cyc_Tc_TcContext*_T5A;struct Cyc_Tcenv_Tenv*_T5B;struct Cyc_Absyn_Exp*_T5C;unsigned _T5D;void**_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_List_List*_T60;struct Cyc_Tc_TcContext*_T61;struct Cyc_Tcenv_Tenv*_T62;struct Cyc_Absyn_Exp*_T63;unsigned _T64;void**_T65;void*_T66;struct Cyc_Absyn_Exp*_T67;enum Cyc_Absyn_Coercion*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T6A;struct Cyc_Tc_TcContext*_T6B;struct Cyc_Tcenv_Tenv*_T6C;struct Cyc_Absyn_Exp*_T6D;unsigned _T6E;struct Cyc_Absyn_Exp*_T6F;void**_T70;struct Cyc_Absyn_Exp*_T71;struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T72;struct Cyc_Absyn_Exp**_T73;struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T74;struct Cyc_Absyn_Exp**_T75;struct Cyc_Tc_TcContext*_T76;struct Cyc_Tcenv_Tenv*_T77;struct Cyc_Absyn_Exp*_T78;unsigned _T79;void**_T7A;void*_T7B;struct Cyc_Tc_TcContext*_T7C;struct Cyc_Tcenv_Tenv*_T7D;struct Cyc_Absyn_Exp*_T7E;unsigned _T7F;void**_T80;void*_T81;struct Cyc_List_List*_T82;struct Cyc_Tc_TcContext*_T83;struct Cyc_Tcenv_Tenv*_T84;struct Cyc_Absyn_Exp*_T85;unsigned _T86;void**_T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Absyn_Exp*_T89;struct Cyc_Tc_TcContext*_T8A;struct Cyc_Tcenv_Tenv*_T8B;struct Cyc_Absyn_Exp*_T8C;unsigned _T8D;void**_T8E;struct Cyc_Absyn_Exp*_T8F;struct _fat_ptr*_T90;_Bool*_T91;_Bool*_T92;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T94;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T95;_Bool*_T96;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T97;_Bool*_T98;struct Cyc_Tc_TcContext*_T99;struct Cyc_Tcenv_Tenv*_T9A;struct Cyc_Absyn_Exp*_T9B;unsigned _T9C;void**_T9D;struct Cyc_Absyn_Exp*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_Absyn_Exp*_TA0;void**_TA1;void*_TA2;int*_TA3;int _TA4;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA5;void**_TA6;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA7;struct Cyc_Absyn_Tqual*_TA8;struct Cyc_Absyn_ArrayInfo _TA9;struct Cyc_Tc_TcContext*_TAA;struct Cyc_Session_Session*_TAB;_Bool _TAC;void*_TAD;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TAE;_Bool*_TAF;struct Cyc_Tc_TcContext*_TB0;struct Cyc_Tcenv_Tenv*_TB1;struct Cyc_Absyn_Exp*_TB2;unsigned _TB3;void**_TB4;struct Cyc_Absyn_Vardecl*_TB5;struct Cyc_Absyn_Exp*_TB6;struct Cyc_Absyn_Exp*_TB7;_Bool*_TB8;struct Cyc_Absyn_Exp*_TB9;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TBA;_Bool*_TBB;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TBC;_Bool*_TBD;struct Cyc_Tc_TcContext*_TBE;struct Cyc_Tcenv_Tenv*_TBF;struct Cyc_Absyn_Exp*_TC0;unsigned _TC1;void**_TC2;struct Cyc_Absyn_Exp*_TC3;void*_TC4;_Bool*_TC5;struct Cyc_Absyn_Exp*_TC6;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TC7;_Bool*_TC8;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TC9;struct _tuple1**_TCA;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TCB;struct Cyc_List_List**_TCC;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TCD;struct Cyc_Absyn_Aggrdecl**_TCE;struct Cyc_Tc_TcContext*_TCF;struct Cyc_Tcenv_Tenv*_TD0;struct Cyc_Absyn_Exp*_TD1;unsigned _TD2;void**_TD3;struct Cyc_Absyn_Exp*_TD4;void**_TD5;_Bool _TD6;struct Cyc_List_List*_TD7;struct Cyc_Absyn_Exp*_TD8;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TD9;struct Cyc_Tc_TcContext*_TDA;struct Cyc_Tcenv_Tenv*_TDB;struct Cyc_Absyn_Exp*_TDC;unsigned _TDD;void**_TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_List_List*_TE0;struct Cyc_Absyn_Datatypedecl*_TE1;struct Cyc_Absyn_Datatypefield*_TE2;struct Cyc_Absyn_Exp*_TE3;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TE4;struct Cyc_Absyn_Enumdecl*_TE5;struct _tuple1*_TE6;struct Cyc_Absyn_Enumdecl*_TE7;struct Cyc_Absyn_MallocInfo _TE8;struct Cyc_Absyn_MallocInfo _TE9;struct Cyc_Absyn_MallocInfo _TEA;struct Cyc_Absyn_MallocInfo _TEB;struct Cyc_Absyn_MallocInfo _TEC;struct Cyc_Absyn_MallocInfo _TED;struct Cyc_Absyn_MallocInfo _TEE;struct Cyc_Tc_TcContext*_TEF;struct Cyc_Tcenv_Tenv*_TF0;struct Cyc_Absyn_Exp*_TF1;unsigned _TF2;void**_TF3;struct Cyc_Absyn_Exp**_TF4;struct Cyc_Absyn_Exp**_TF5;void***_TF6;struct Cyc_Absyn_Exp**_TF7;enum Cyc_Absyn_MallocKind*_TF8;_Bool*_TF9;struct Cyc_Absyn_Exp*_TFA;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_TFB;struct Cyc_Tc_TcContext*_TFC;struct Cyc_Tcenv_Tenv*_TFD;unsigned _TFE;struct Cyc_Absyn_Exp*_TFF;_Bool _T100;struct Cyc_Tcenv_Tenv*_T101;_Bool _T102;struct Cyc_Warn_String_Warn_Warg_struct _T103;struct Cyc_Tc_TcContext*_T104;struct Cyc_Session_Session*_T105;struct Cyc_Warn_Context*_T106;struct Cyc_Absyn_Exp*_T107;unsigned _T108;struct _fat_ptr _T109;struct Cyc_Absyn_Exp*_T10A;_T0= e;{
unsigned loc=_T0->loc;
void*t;_T1= e;{
# 3264
void*_T10B=_T1->r;struct _fat_ptr*_T10C;struct Cyc_Absyn_Exp*_T10D;void**_T10E;struct Cyc_Absyn_Exp*_T10F;enum Cyc_Absyn_MallocKind _T110;struct Cyc_Absyn_Enumfield*_T111;struct Cyc_Absyn_Datatypefield*_T112;struct Cyc_Absyn_Datatypedecl*_T113;struct Cyc_List_List*_T114;void*_T115;_Bool _T116;enum Cyc_Absyn_Coercion _T117;_Bool _T118;enum Cyc_Absyn_Incrementor _T119;enum Cyc_Absyn_Primop _T11A;union Cyc_Absyn_Cnst _T11B;void*_T11C;void*_T11D;void*_T11E;_T2= (int*)_T10B;_T3= *_T2;switch(_T3){case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Exp*e1=_T11E;
# 3266
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e1);_T4= e;_T5= e1;
# 3268
_T4->topt= _T5->topt;
return;}case 10: _T6= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T10B;_T7= _T6->f4;if(_T7!=0)goto _TL536;{struct Cyc_Warn_String_Warn_Warg_struct _T11F;_T11F.tag= 0;
# 3272
({__typeof__(_tag_fat("unresolved function: tcExpNoInst: ",sizeof(char),35U))_T120=_tag_fat("unresolved function: tcExpNoInst: ",sizeof(char),35U);_T11F.f1= _T120;});_T8= _T11F;}{struct Cyc_Warn_String_Warn_Warg_struct _T11F=_T8;{struct Cyc_Warn_Exp_Warn_Warg_struct _T120;_T120.tag= 4;_T120.f1= e;_T9= _T120;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T120=_T9;void*_T121[2];_T121[0]= & _T11F;_T121[1]= & _T120;_TA= _tag_fat(_T121,sizeof(void*),2);Cyc_Warn_impos2(_TA);}}goto _TL537;_TL536:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_TB= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T10B;_TC= & _TB->f3;_T11C= (struct Cyc_Absyn_VarargCallInfo**)_TC;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_List_List*es=_T11D;struct Cyc_Absyn_VarargCallInfo**vci=_T11C;
# 3324
_Bool ok=(_Bool)1;
struct Cyc_Absyn_Exp*fn_exp;{struct _try_env4FF _T11F;_T11F.exit= 0;_T11F.v0= & fn_exp;_T11F.v1= & e;_TD= _try_body4FF;_TE= & _T11F;_TF= _cyc_try(_TD,_TE);if(!_TF)goto _TL538;_T10= Cyc_Core_get_exn_thrown();{void*_T120=(void*)_T10;void*_T121;_T11= (char**)_T120;_T12= *_T11;_T13= Cyc_Core_Failure;if(_T12!=_T13)goto _TL53A;
# 3330
ok= (_Bool)0;
fn_exp= e;goto _LL5E;_TL53A: _T121= _T120;{void*exn=_T121;_rethrow(exn);}_LL5E:;}goto _TL539;_TL538: _TL539:;}{
# 3334
struct Cyc_List_List*alias_arg_exps=0;_T14= ctx;_T15= te;_T16= loc;_T17= topt;_T18= e;_T19= e1;_T1A= es;_T1B= vci;_T1C= & alias_arg_exps;
t= Cyc_Tcexp_tcFnCall(_T14,_T15,_T16,_T17,_T18,_T19,_T1A,_T1B,_T1C);
if(alias_arg_exps==0)goto _TL53C;_T1D= ok;if(!_T1D)goto _TL53C;
alias_arg_exps= Cyc_List_imp_rev(alias_arg_exps);_T1E= 
Cyc_Tcexp_insert_alias_stmts(te,e,fn_exp,alias_arg_exps);if(!_T1E)goto _TL53E;
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);
return;_TL53E: goto _TL53D;_TL53C: _TL53D: goto _LL0;}}_TL537:;case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{struct Cyc_Core_Opt*nopt=_T11E;struct Cyc_List_List*des=_T11D;
# 3276
Cyc_Tcexp_resolve_unresolved_mem(loc,topt,e,des);
Cyc_Tcexp_tcExpNoInst(ctx,te,topt,e);
return;}case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T10B;_T11B= _T11F->f1;}{union Cyc_Absyn_Cnst c=_T11B;_T1F= ctx;_T20= te;_T21= e;_T22= _T21->loc;_T23= topt;_T24= & c;_T25= (union Cyc_Absyn_Cnst*)_T24;_T26= e;
# 3281
t= Cyc_Tcexp_tcConst(_T1F,_T20,_T22,_T23,_T25,_T26);_T27= e;{
void*_T11F=_T27->r;_T28= (int*)_T11F;_T29= *_T28;if(_T29!=0)goto _TL540;_T2A= e;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T120=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T120->tag= 0;
# 3284
_T120->f1= c;_T2B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T120;}_T2A->r= (void*)_T2B;goto _LL59;_TL540: goto _LL59;_LL59:;}goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T10B;_T2C= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T10B;_T2D= & _T2C->f1;_T11E= (void**)_T2D;}{void**b=_T11E;
# 3291
t= Cyc_Tcexp_tcVar(ctx,te,loc,topt,e,b);goto _LL0;}case 2:
# 3294
 t= Cyc_Absyn_sint_type;goto _LL0;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T10B;_T11A= _T11F->f1;_T11E= _T11F->f2;}{enum Cyc_Absyn_Primop p=_T11A;struct Cyc_List_List*es=_T11E;_T2E= ctx;_T2F= te;_T30= e;_T31= _T30->loc;_T32= topt;_T33= & p;_T34= es;
# 3297
t= Cyc_Tcexp_tcPrimop(_T2E,_T2F,_T31,_T32,_T33,_T34);_T35= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T11F->tag= 3;
_T11F->f1= p;_T11F->f2= es;_T36= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T11F;}_T35->r= (void*)_T36;goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T119= _T11F->f2;}{struct Cyc_Absyn_Exp*e1=_T11E;enum Cyc_Absyn_Incrementor i=_T119;_T37= ctx;_T38= te;_T39= e;_T3A= _T39->loc;_T3B= topt;_T3C= e1;_T3D= i;
# 3302
t= Cyc_Tcexp_tcIncrement(_T37,_T38,_T3A,_T3B,_T3C,_T3D);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_T11C= _T11F->f3;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_Absyn_PrimopOpt*popt=_T11D;struct Cyc_Absyn_Exp*e2=_T11C;
# 3305
t= Cyc_Tcexp_tcAssignOp(ctx,te,loc,topt,e1,popt,e2);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_T11C= _T11F->f3;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_Absyn_Exp*e2=_T11D;struct Cyc_Absyn_Exp*e3=_T11C;_T3E= ctx;_T3F= te;_T40= e;_T41= _T40->loc;_T42= topt;_T43= e1;_T44= e2;_T45= e3;
# 3308
t= Cyc_Tcexp_tcConditional(_T3E,_T3F,_T41,_T42,_T43,_T44,_T45);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_Absyn_Exp*e2=_T11D;_T46= ctx;_T47= te;_T48= e;_T49= _T48->loc;_T4A= e1;_T4B= e2;
# 3311
t= Cyc_Tcexp_tcAnd(_T46,_T47,_T49,_T4A,_T4B);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_Absyn_Exp*e2=_T11D;_T4C= ctx;_T4D= te;_T4E= e;_T4F= _T4E->loc;_T50= e1;_T51= e2;
# 3314
t= Cyc_Tcexp_tcOr(_T4C,_T4D,_T4F,_T50,_T51);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_Absyn_Exp*e2=_T11D;
# 3317
t= Cyc_Tcexp_tcSeqExp(ctx,te,loc,topt,e1,e2);goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Exp*e1=_T11E;_T52= ctx;_T53= te;_T54= e;_T55= _T54->loc;_T56= topt;_T57= e1;
# 3345
t= Cyc_Tcexp_tcThrow(_T52,_T53,_T55,_T56,_T57);_T58= e;{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T11F->tag= 11;
_T11F->f1= e1;_T11F->f2= (_Bool)1;_T59= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T11F;}_T58->r= (void*)_T59;goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_List_List*ts=_T11D;_T5A= ctx;_T5B= te;_T5C= e;_T5D= _T5C->loc;_T5E= topt;_T5F= e1;_T60= ts;
# 3349
t= Cyc_Tcexp_tcInstantiate(_T5A,_T5B,_T5D,_T5E,_T5F,_T60);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_T118= _T11F->f3;_T117= _T11F->f4;}{void*ct=_T11E;struct Cyc_Absyn_Exp*e1=_T11D;_Bool b=_T118;enum Cyc_Absyn_Coercion c=_T117;_T61= ctx;_T62= te;_T63= e;_T64= _T63->loc;_T65= topt;_T66= ct;_T67= e1;_T68= & c;
# 3352
t= Cyc_Tcexp_tcCast(_T61,_T62,_T64,_T65,_T66,_T67,_T68);_T69= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T11F->tag= 14;
_T11F->f1= ct;_T11F->f2= e1;_T11F->f3= b;_T11F->f4= c;_T6A= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T11F;}_T69->r= (void*)_T6A;goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Exp*e1=_T11E;_T6B= ctx;_T6C= te;_T6D= e;_T6E= _T6D->loc;_T6F= e;_T70= topt;_T71= e1;
# 3356
t= Cyc_Tcexp_tcAddress(_T6B,_T6C,_T6E,_T6F,_T70,_T71);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T10B;_T72= (struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T10B;_T73= & _T72->f1;_T11E= (struct Cyc_Absyn_Exp**)_T73;_T11D= _T11F->f2;_T74= (struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T10B;_T75= & _T74->f3;_T11C= (struct Cyc_Absyn_Exp**)_T75;}{struct Cyc_Absyn_Exp**rgn_handle=_T11E;struct Cyc_Absyn_Exp*e1=_T11D;struct Cyc_Absyn_Exp**qual_hndl=_T11C;
# 3359
t= Cyc_Tcexp_tcNew(ctx,te,loc,topt,rgn_handle,qual_hndl,e,e1);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Exp*e1=_T11E;_T11E= 
# 3362
Cyc_Tcexp_tcExpNoPromote(ctx,te,0,e1);goto _LL2A;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}_LL2A: {void*st=_T11E;_T76= ctx;_T77= te;_T78= e;_T79= _T78->loc;_T7A= topt;_T7B= st;
# 3364
t= Cyc_Tcexp_tcSizeof(_T76,_T77,_T79,_T7A,_T7B);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{void*ot=_T11E;struct Cyc_List_List*fs=_T11D;_T7C= ctx;_T7D= te;_T7E= e;_T7F= _T7E->loc;_T80= topt;_T81= ot;_T82= fs;
# 3367
t= Cyc_Tcexp_tcOffsetof(_T7C,_T7D,_T7F,_T80,_T81,_T82);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Exp*e1=_T11E;_T83= ctx;_T84= te;_T85= e;_T86= _T85->loc;_T87= topt;_T88= e;_T89= e1;
# 3370
t= Cyc_Tcexp_tcDeref(_T83,_T84,_T86,_T87,_T88,_T89);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_T118= _T11F->f3;_T116= _T11F->f4;}{struct Cyc_Absyn_Exp*e1=_T11E;struct _fat_ptr*f=_T11D;_Bool is_tagged=_T118;_Bool is_read=_T116;_T8A= ctx;_T8B= te;_T8C= e;_T8D= _T8C->loc;_T8E= topt;_T8F= e1;_T90= f;_T91= & is_tagged;_T92= & is_read;
# 3373
t= Cyc_Tcexp_tcAggrMember(_T8A,_T8B,_T8D,_T8E,_T8F,_T90,_T91,_T92);_T93= e;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T11F->tag= 21;
_T11F->f1= e1;_T11F->f2= f;_T11F->f3= is_tagged;_T11F->f4= is_read;_T94= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T11F;}_T93->r= (void*)_T94;goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_T95= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T10B;_T96= & _T95->f3;_T11C= (_Bool*)_T96;_T97= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T10B;_T98= & _T97->f4;_T115= (_Bool*)_T98;}{struct Cyc_Absyn_Exp*e1=_T11E;struct _fat_ptr*f=_T11D;_Bool*is_tagged=_T11C;_Bool*is_read=_T115;
# 3377
t= Cyc_Tcexp_tcAggrArrow(ctx,te,loc,topt,e1,f,is_tagged,is_read);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_Absyn_Exp*e2=_T11D;_T99= ctx;_T9A= te;_T9B= e;_T9C= _T9B->loc;_T9D= topt;_T9E= e;_T9F= e1;_TA0= e2;
# 3380
t= Cyc_Tcexp_tcSubscript(_T99,_T9A,_T9C,_T9D,_T9E,_T9F,_TA0);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;}{struct _tuple9*t1=_T11E;struct Cyc_List_List*des=_T11D;
# 3383
t= Cyc_Tcexp_tcCompoundLit(ctx,te,loc,e,topt,t1,des);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_List_List*des=_T11E;
# 3388
void**elt_topt=0;
struct Cyc_Absyn_Tqual*elt_tqopt=0;
_Bool zero_term=(_Bool)0;
if(topt==0)goto _TL542;_TA1= topt;_TA2= *_TA1;{
void*_T11F=Cyc_Absyn_compress(_TA2);void*_T120;void*_T121;void*_T122;_TA3= (int*)_T11F;_TA4= *_TA3;if(_TA4!=5)goto _TL544;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T123=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T11F;_TA5= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T11F;_TA6= & _TA5->f1.elt_type;_T122= (void**)_TA6;_TA7= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T11F;_TA8= & _TA7->f1.tq;_T121= (struct Cyc_Absyn_Tqual*)_TA8;_TA9= _T123->f1;_T120= _TA9.zero_term;}{void**et=(void**)_T122;struct Cyc_Absyn_Tqual*etq=(struct Cyc_Absyn_Tqual*)_T121;void*zt=_T120;
# 3394
elt_topt= et;
elt_tqopt= etq;_TAA= 
_check_null(ctx);_TAB= _TAA->sess;_TAC= (_Bool)0;_TAD= zt;zero_term= Cyc_Tcutil_force_type2bool(_TAB,_TAC,_TAD);goto _LL63;}_TL544: goto _LL63;_LL63:;}goto _TL543;_TL542: _TL543:
# 3401
 t= Cyc_Tcexp_tcArray(ctx,te,loc,elt_topt,elt_tqopt,zero_term,des);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Stmt*s=_T11E;
# 3404
t= Cyc_Tcexp_tcStmtExp(ctx,te,loc,topt,s);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_T11C= _T11F->f3;_TAE= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T10B;_TAF= & _TAE->f4;_T115= (_Bool*)_TAF;}{struct Cyc_Absyn_Vardecl*vd=_T11E;struct Cyc_Absyn_Exp*e1=_T11D;struct Cyc_Absyn_Exp*e2=_T11C;_Bool*b=(_Bool*)_T115;_TB0= ctx;_TB1= te;_TB2= e;_TB3= _TB2->loc;_TB4= topt;_TB5= vd;_TB6= e1;_TB7= e2;_TB8= b;
# 3407
t= Cyc_Tcexp_tcComprehension(_TB0,_TB1,_TB3,_TB4,_TB5,_TB6,_TB7,_TB8);_TB9= e;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct));_T11F->tag= 26;
_T11F->f1= vd;_T11F->f2= e1;_T11F->f3= e2;_TBB= b;_T11F->f4= *_TBB;_TBA= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T11F;}_TB9->r= (void*)_TBA;goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T11D= _T11F->f2;_TBC= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T10B;_TBD= & _TBC->f3;_T11C= (_Bool*)_TBD;}{struct Cyc_Absyn_Exp*e1=_T11E;void*t1=_T11D;_Bool*b=_T11C;_TBE= ctx;_TBF= te;_TC0= e;_TC1= _TC0->loc;_TC2= topt;_TC3= e1;_TC4= t1;_TC5= b;
# 3411
t= Cyc_Tcexp_tcComprehensionNoinit(_TBE,_TBF,_TC1,_TC2,_TC3,_TC4,_TC5);_TC6= e;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct));_T11F->tag= 27;
_T11F->f1= e1;_T11F->f2= t1;_TC8= b;_T11F->f3= *_TC8;_TC7= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T11F;}_TC6->r= (void*)_TC7;goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10B;_TC9= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10B;_TCA= & _TC9->f1;_T11E= (struct _tuple1**)_TCA;_TCB= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10B;_TCC= & _TCB->f2;_T11D= (struct Cyc_List_List**)_TCC;_T114= _T11F->f3;_TCD= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10B;_TCE= & _TCD->f4;_T11C= (struct Cyc_Absyn_Aggrdecl**)_TCE;}{struct _tuple1**tn=_T11E;struct Cyc_List_List**ts=(struct Cyc_List_List**)_T11D;struct Cyc_List_List*args=_T114;struct Cyc_Absyn_Aggrdecl**sd_opt=(struct Cyc_Absyn_Aggrdecl**)_T11C;
# 3415
t= Cyc_Tcexp_tcAggregate(ctx,te,loc,topt,tn,ts,args,sd_opt);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T118= _T11F->f2;_T114= _T11F->f3;}{void*t1=_T11E;_Bool is_tuple=_T118;struct Cyc_List_List*des=_T114;_TCF= ctx;_TD0= te;_TD1= e;_TD2= _TD1->loc;_TD3= topt;_TD4= e;_TD5= & t1;_TD6= is_tuple;_TD7= des;
# 3418
t= Cyc_Tcexp_tcAnonStruct(_TCF,_TD0,_TD2,_TD3,_TD4,_TD5,_TD6,_TD7);_TD8= e;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T11F->tag= 29;
_T11F->f1= t1;_T11F->f2= is_tuple;_T11F->f3= des;_TD9= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T11F;}_TD8->r= (void*)_TD9;goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T113= _T11F->f2;_T112= _T11F->f3;}{struct Cyc_List_List*c=_T11E;struct Cyc_Absyn_Datatypedecl*es=_T113;struct Cyc_Absyn_Datatypefield*td=_T112;_TDA= ctx;_TDB= te;_TDC= e;_TDD= _TDC->loc;_TDE= topt;_TDF= e;_TE0= c;_TE1= es;_TE2= td;
# 3422
t= Cyc_Tcexp_tcDatatype(_TDA,_TDB,_TDD,_TDE,_TDF,_TE0,_TE1,_TE2);_TE3= e;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T11F->tag= 30;
# 3424
_T11F->f1= c;_T11F->f2= es;_T11F->f3= td;_TE4= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T11F;}_TE3->r= (void*)_TE4;goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T111= _T11F->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T11E;struct Cyc_Absyn_Enumfield*ef=_T111;_TE5= ed;_TE6= _TE5->name;_TE7= ed;
# 3427
t= Cyc_Absyn_enum_type(_TE6,_TE7);goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T111= _T11F->f2;}{void*t2=_T11E;struct Cyc_Absyn_Enumfield*ef=_T111;
# 3430
t= t2;goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T10B;_TE8= _T11F->f1;_T110= _TE8.mknd;_TE9= _T11F->f1;_T11E= _TE9.rgn;_TEA= _T11F->f1;_T10F= _TEA.aqual;_TEB= _T11F->f1;_T10E= _TEB.elt_type;_TEC= _T11F->f1;_T10D= _TEC.num_elts;_TED= _T11F->f1;_T118= _TED.fat_result;_TEE= _T11F->f1;_T116= _TEE.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T110;struct Cyc_Absyn_Exp*ropt=_T11E;struct Cyc_Absyn_Exp*aqopt=_T10F;void**elt_t=_T10E;struct Cyc_Absyn_Exp*num_e=_T10D;_Bool fat_result=_T118;_Bool num_elts_is_1=_T116;_TEF= ctx;_TF0= te;_TF1= e;_TF2= _TF1->loc;_TF3= topt;_TF4= & ropt;_TF5= & aqopt;_TF6= & elt_t;_TF7= & num_e;_TF8= & mknd;_TF9= & fat_result;
# 3433
t= Cyc_Tcexp_tcMalloc(_TEF,_TF0,_TF2,_TF3,_TF4,_TF5,_TF6,_TF7,_TF8,_TF9);_TFA= e;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T11F=_cycalloc(sizeof(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct));_T11F->tag= 33;
_T11F->f1.mknd= mknd;_T11F->f1.rgn= ropt;_T11F->f1.aqual= aqopt;_T11F->f1.elt_type= elt_t;_T11F->f1.num_elts= num_e;_T11F->f1.fat_result= fat_result;_T11F->f1.inline_call= num_elts_is_1;_TFB= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T11F;}_TFA->r= (void*)_TFB;goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T10F= _T11F->f2;}{struct Cyc_Absyn_Exp*e1=_T11E;struct Cyc_Absyn_Exp*e2=_T10F;
# 3437
t= Cyc_Tcexp_tcSwap(ctx,te,loc,topt,e1,e2);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T10C= _T11F->f2;}{struct Cyc_Absyn_Exp*e=_T11E;struct _fat_ptr*f=_T10C;
# 3440
t= Cyc_Tcexp_tcTagcheck(ctx,te,loc,topt,e,f);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Exp*e1=_T11E;
# 3443
t= Cyc_Tcexp_tcExp(ctx,te,topt,e1);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;_T118= _T11F->f2;}{struct Cyc_Absyn_Exp*e=_T11E;_Bool static_only=_T118;
# 3446
t= Cyc_Tcexp_tcAssert(ctx,te,loc,e,static_only);goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{struct Cyc_Absyn_Exp*e=_T11E;_TFC= ctx;_TFD= te;_TFE= loc;_TFF= e;_T100= (_Bool)1;
# 3449
t= Cyc_Tcexp_tcAssert(_TFC,_TFD,_TFE,_TFF,_T100);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T11F=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T10B;_T11E= _T11F->f1;}{void*t2=_T11E;_T101= te;_T102= _T101->allow_valueof;
# 3452
if(_T102)goto _TL546;else{goto _TL548;}
_TL548:{struct Cyc_Warn_String_Warn_Warg_struct _T11F;_T11F.tag= 0;({__typeof__(_tag_fat("valueof(-) can only occur within types",sizeof(char),39U))_T120=_tag_fat("valueof(-) can only occur within types",sizeof(char),39U);_T11F.f1= _T120;});_T103= _T11F;}{struct Cyc_Warn_String_Warn_Warg_struct _T11F=_T103;void*_T120[1];_T120[0]= & _T11F;_T104= _check_null(ctx);_T105= _T104->sess;_T106= _T105->diag;_T107= e;_T108= _T107->loc;_T109= _tag_fat(_T120,sizeof(void*),1);Cyc_Warn_error2(_T106,_T108,_T109);}goto _TL547;_TL546: _TL547:
# 3460
 t= Cyc_Absyn_size_type;goto _LL0;}default:
# 3464
 t= Cyc_Absyn_void_type;goto _LL0;}_LL0:;}_T10A= e;
# 3467
_T10A->topt= t;}}
