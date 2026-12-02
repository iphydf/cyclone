#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 114 "./cyclone/library/std/core.h"
int Cyc_Core_intcmp(int,int);extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};
# 166
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 97
extern struct Cyc_List_List*Cyc_List_map2(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 134
extern void Cyc_List_iter(const struct _CycFn*,struct Cyc_List_List*);
# 162
extern struct Cyc_List_List*Cyc_List_revappend(struct Cyc_List_List*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 219
extern struct Cyc_List_List*Cyc_List_rimp_merge_sort(const struct _CycFn*,struct Cyc_List_List*);
# 251
extern long Cyc_List_forall_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 255
extern long Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 258
extern long Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 300
extern struct _tuple0 Cyc_List_rsplit(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*);
# 317
extern long Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;long is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 349
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_UnknownDatatype(struct Cyc_Absyn_UnknownDatatypeInfo);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 372
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple1*,struct Cyc_Core_Opt*);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;long f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 675
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;long fat_result;long inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;long f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;long f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1052
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1057
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1064
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1070
void*Cyc_Absyn_compress(void*);
# 1074
long Cyc_Absyn_type2bool(long,void*);
# 1083
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1088
extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_uint128_type;
# 1090
extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_sint128_type;
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1099
extern void*Cyc_Absyn_al_qual_type;
# 1101
extern void*Cyc_Absyn_empty_effect;
# 1103
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1105
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_regionsof_eff(void*);extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);
# 1129
extern void*Cyc_Absyn_fat_bound_type;
# 1131
void*Cyc_Absyn_thin_bounds_exp(struct Cyc_Absyn_Exp*);
# 1133
void*Cyc_Absyn_bounds_one (void);
void*Cyc_Absyn_cvar_type(struct Cyc_Core_Opt*);
# 1136
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1139
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1144
void*Cyc_Absyn_atb_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*,void*);
# 1164
void*Cyc_Absyn_datatype_type(union Cyc_Absyn_DatatypeInfo,struct Cyc_List_List*);
# 1166
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1168
void*Cyc_Absyn_aqualsof_type(void*);
# 1182
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_New_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_null_exp(unsigned);
# 1192
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1199
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1202
struct Cyc_Absyn_Exp*Cyc_Absyn_pragma_exp(struct _fat_ptr,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_primop_exp(enum Cyc_Absyn_Primop,struct Cyc_List_List*,unsigned);
# 1206
struct Cyc_Absyn_Exp*Cyc_Absyn_swap_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1221
struct Cyc_Absyn_Exp*Cyc_Absyn_assignop_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_PrimopOpt*,struct Cyc_Absyn_Exp*,unsigned);
# 1223
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_conditional_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_and_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_or_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_seq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1230
struct Cyc_Absyn_Exp*Cyc_Absyn_throw_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_rethrow_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_noinstantiate_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_instantiate_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,long,enum Cyc_Absyn_Coercion,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeofexp_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_offsetof_exp(void*,struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1242
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1244
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
# 1246
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_asm_exp(long,struct _fat_ptr,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*,unsigned);
# 1249
struct Cyc_Absyn_Exp*Cyc_Absyn_extension_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_exp(struct Cyc_Absyn_Exp*,long,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_false_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1263
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1267
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_while_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_break_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_continue_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_for_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_switch_stmt(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_fallthru_stmt(struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
# 1277
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_do_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,unsigned);
# 1281
struct Cyc_Absyn_Stmt*Cyc_Absyn_trycatch_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_List_List*,unsigned);
# 1292
struct Cyc_Absyn_Decl*Cyc_Absyn_alias_decl(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Vardecl*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1333
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1335
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_decl_field(struct Cyc_Absyn_Aggrdecl*,struct _fat_ptr*);
# 1347
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1360
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 67
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*);
# 77
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Set_Set;
# 152 "cyclone/library/compiler/assndef.h"
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 286
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_AssnDef_AssnMap,struct Cyc_List_List*);
# 346
extern struct Cyc_AssnDef_AssnMap*Cyc_AssnDef_subst_vardecls(struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap*);
# 68 "cyclone/library/compiler/attributes.h"
long Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 82
long Cyc_Atts_fntype_att(void*);
# 93
int Cyc_Atts_attribute_cmp(void*,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 20 "cyclone/library/compiler/bansheeif.h"
void*Cyc_BansheeIf_equality_constraint(void*,void*);
# 32
long Cyc_BansheeIf_add_constraint(unsigned,void*);struct _tuple14{unsigned f0;long f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 51
extern int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 59 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_warn_alias_coerce;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
extern struct Cyc_Absyn_Kind Cyc_Kinds_boolk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 63 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
extern struct Cyc_Core_Opt Cyc_Kinds_boolko;
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;
# 84 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*);
# 86
void*Cyc_Kinds_copy_kindbound(void*);
# 91
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 11 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(unsigned,void*,void*);
# 70 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*,void*,long);
# 82
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*,void*);
# 92
void*Cyc_Tcutil_copy_type(void*);
# 95
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(long,struct Cyc_Absyn_Exp*);
# 99
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
void Cyc_Tcutil_unchecked_cast(struct Cyc_Absyn_Exp*,void*,enum Cyc_Absyn_Coercion);
# 102
long Cyc_Tcutil_coerce_sint_type(struct Cyc_Absyn_Exp*);
# 106
long Cyc_Tcutil_coerce_assign(struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 128
int Cyc_Tcutil_typecmp(void*,void*);
# 131
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 134
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 188
long Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,long);
# 193
long Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);struct _tuple15{long f0;void*f1;};
# 205
void*Cyc_Tcutil_normalize_effect(void*);
# 208
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*);
# 219
long Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 239
void*Cyc_Tcutil_promote_array(void*,void*,void*,long);
# 246
long Cyc_Tcutil_force_type2bool(long,void*);
# 280
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 29 "cyclone/library/compiler/unify.h"
long Cyc_Unify_unify(void*,void*);
# 34
void Cyc_Unify_occurs(void*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Absyn_Exp*);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 44 "cyclone/library/compiler/tcutil.cyc"
long Cyc_Tcutil_is_void_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;
void*_T6=Cyc_Absyn_compress(t);_T0= (int*)_T6;_T1= *_T0;if(_T1!=0)goto _TL0;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL2;
# 47
return 1;_TL2: goto _LL3;_TL0: _LL3:
# 49
 return 0;;}
# 52
long Cyc_Tcutil_is_array_type(void*t){int*_T0;int _T1;
void*_T2=Cyc_Absyn_compress(t);_T0= (int*)_T2;_T1= *_T0;if(_T1!=5)goto _TL4;
# 55
return 1;_TL4:
# 57
 return 0;;}
# 60
long Cyc_Tcutil_is_heap_rgn_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;
void*_T6=Cyc_Absyn_compress(t);_T0= (int*)_T6;_T1= *_T0;if(_T1!=0)goto _TL6;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=6)goto _TL8;
# 63
return 1;_TL8: goto _LL3;_TL6: _LL3:
# 65
 return 0;;}
# 68
long Cyc_Tcutil_is_pointer_type(void*t){int*_T0;int _T1;
void*_T2=Cyc_Absyn_compress(t);_T0= (int*)_T2;_T1= *_T0;if(_T1!=4)goto _TLA;
# 71
return 1;_TLA:
# 73
 return 0;;}
# 77
long Cyc_Tcutil_is_char_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Size_of _T9;
void*_TA=Cyc_Absyn_compress(t);_T0= (int*)_TA;_T1= *_T0;if(_T1!=0)goto _TLC;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=1)goto _TLE;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T7= _T6->f1;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f2;if(_T9!=Cyc_Absyn_Char_sz)goto _TL10;
# 80
return 1;_TL10: goto _LL3;_TLE: goto _LL3;_TLC: _LL3:
# 82
 return 0;;}
# 86
long Cyc_Tcutil_is_any_int_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;
void*_T6=Cyc_Absyn_compress(t);_T0= (int*)_T6;_T1= *_T0;if(_T1!=0)goto _TL12;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=1)goto _TL14;
# 89
return 1;_TL14: goto _LL3;_TL12: _LL3:
# 91
 return 0;;}
# 95
long Cyc_Tcutil_is_any_float_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;
void*_T6=Cyc_Absyn_compress(t);_T0= (int*)_T6;_T1= *_T0;if(_T1!=0)goto _TL16;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=2)goto _TL18;
# 98
return 1;_TL18: goto _LL3;_TL16: _LL3:
# 100
 return 0;;}
# 104
long Cyc_Tcutil_is_integral_type(void*t){int*_T0;int _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=0)goto _TL1A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T7= (void*)_T2;}{void*c=_T7;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: goto _LL9;case 5: _LL9: goto _LLB;case 19: _LLB: goto _LLD;case 20: _LLD:
# 112
 return 1;default:
# 114
 return 0;};}goto _TL1B;_TL1A:
# 117
 return 0;_TL1B:;}
# 120
long Cyc_Tcutil_is_signed_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Sign _T9;
void*_TA=Cyc_Absyn_compress(t);_T0= (int*)_TA;_T1= *_T0;if(_T1!=0)goto _TL1D;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: _T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T7= _T6->f1;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f1;if(_T9!=Cyc_Absyn_Signed)goto _TL20;
# 123
return 1;_TL20: goto _LL5;case 2:
# 125
 return 1;default: goto _LL5;}goto _TL1E;_TL1D: _LL5:
# 127
 return 0;_TL1E:;}
# 130
long Cyc_Tcutil_is_arithmetic_type(void*t){int _T0;long _T1;_T1= Cyc_Tcutil_is_integral_type(t);if(!_T1)goto _TL22;_T0= 1;goto _TL23;_TL22: _T0= Cyc_Tcutil_is_any_float_type(t);_TL23: return _T0;}
long Cyc_Tcutil_is_strict_arithmetic_type(void*t){int _T0;long _T1;_T1= Cyc_Tcutil_is_any_int_type(t);if(!_T1)goto _TL24;_T0= 1;goto _TL25;_TL24: _T0= Cyc_Tcutil_is_any_float_type(t);_TL25: return _T0;}
long Cyc_Tcutil_is_tag_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;
void*_T6=Cyc_Absyn_compress(t);_T0= (int*)_T6;_T1= *_T0;if(_T1!=0)goto _TL26;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=5)goto _TL28;
# 135
return 1;_TL28: goto _LL3;_TL26: _LL3:
# 137
 return 0;;}
# 140
long Cyc_Tcutil_is_function_type(void*t){int*_T0;int _T1;
void*_T2=Cyc_Absyn_compress(t);_T0= (int*)_T2;_T1= *_T0;if(_T1!=6)goto _TL2A;
# 143
return 1;_TL2A:
# 145
 return 0;;}
# 148
long Cyc_Tcutil_is_typedef_type(void*t){int*_T0;int _T1;
void*_T2=Cyc_Absyn_compress(t);_T0= (int*)_T2;_T1= *_T0;if(_T1!=8)goto _TL2C;
# 151
return 1;_TL2C:
# 153
 return 0;;}
# 156
long Cyc_Tcutil_is_boxed(void*t){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;int _T2;int _T3;_T0= Cyc_Tcutil_type_kind(t);_T1= _T0->kind;_T2= (int)_T1;_T3= _T2==2;return _T3;}
# 162
long Cyc_Tcutil_is_integral(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;long _T9;long _TA;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_TB=Cyc_Absyn_compress(_T2);void*_TC;_T3= (int*)_TB;_T4= *_T3;if(_T4!=1)goto _TL2E;_T5= e;_T6= _T5->topt;_T7= 
# 165
_check_null(_T6);_T8= Cyc_Absyn_sint_type;_T9= Cyc_Unify_unify(_T7,_T8);return _T9;_TL2E: _TC= _TB;{void*t=_TC;_TA= 
# 167
Cyc_Tcutil_is_integral_type(t);return _TA;};}}
# 172
long Cyc_Tcutil_is_numeric(struct Cyc_Absyn_Exp*e){long _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;int _T9;_T0= 
Cyc_Tcutil_is_integral(e);if(!_T0)goto _TL30;
return 1;_TL30: _T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);{void*_TA=Cyc_Absyn_compress(_T3);_T4= (int*)_TA;_T5= *_T4;if(_T5!=0)goto _TL32;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=2)goto _TL34;
# 177
return 1;_TL34: goto _LL3;_TL32: _LL3:
# 179
 return 0;;}}
# 184
long Cyc_Tcutil_is_zeroterm_pointer_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;long _T4;
void*_T5=Cyc_Absyn_compress(t);void*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL36;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T3= _T2.ptr_atts;_T6= _T3.zero_term;}{void*ztl=_T6;_T4= 
# 187
Cyc_Tcutil_force_type2bool(0,ztl);return _T4;}_TL36:
# 189
 return 0;;}
# 194
long Cyc_Tcutil_is_nullable_pointer_type(void*t,long def){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;long _T4;
void*_T5=Cyc_Absyn_compress(t);void*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL38;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T3= _T2.ptr_atts;_T6= _T3.nullable;}{void*nbl=_T6;_T4= 
# 197
Cyc_Tcutil_force_type2bool(def,nbl);return _T4;}_TL38:
# 199
 return 0;;}
# 203
long Cyc_Tcutil_is_cvar_type(void*cv){int*_T0;int _T1;
void*_T2=Cyc_Absyn_compress(cv);_T0= (int*)_T2;_T1= *_T0;if(_T1!=3)goto _TL3A;
# 206
return 1;_TL3A:
# 208
 return 0;;}
# 212
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;void*_TB;void*_TC;
t= Cyc_Absyn_compress(t);_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= t;
# 216
return _T3;case 0: _T4= t;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=14)goto _TL3D;_T9= 
# 218
Cyc_Absyn_fatconst();return _T9;_TL3D: goto _LL5;default: _LL5: _TB= t;_TC= 
# 220
Cyc_Absyn_bounds_one();if(_TB!=_TC)goto _TL3F;_TA= Cyc_Absyn_thinconst();goto _TL40;_TL3F: _TA= 0;_TL40: return _TA;};}
# 225
long Cyc_Tcutil_is_fat_ptr(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;long _T4;
void*_T5=Cyc_Absyn_compress(t);void*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL41;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T3= _T2.ptr_atts;_T6= _T3.bounds;}{void*b=_T6;_T4= 
# 228
Cyc_Unify_unify(Cyc_Absyn_fat_bound_type,b);return _T4;}_TL41:
# 230
 return 0;;}
# 236
long Cyc_Tcutil_is_fat_pointer_type_elt(void*t,void**elt_type_dest){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;long _T5;void**_T6;
void*_T7=Cyc_Absyn_compress(t);void*_T8;void*_T9;_T0= (int*)_T7;_T1= *_T0;if(_T1!=4)goto _TL43;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T2= _TA->f1;_T9= _T2.elt_type;_T3= _TA->f1;_T4= _T3.ptr_atts;_T8= _T4.bounds;}{void*elt_type=_T9;void*b=_T8;_T5= 
# 239
Cyc_Unify_unify(b,Cyc_Absyn_fat_bound_type);if(_T5)goto _TL45;else{goto _TL47;}
_TL47: return 0;_TL45: _T6= elt_type_dest;
*_T6= elt_type;
return 1;}_TL43:
# 244
 return 0;;}
# 250
long Cyc_Tcutil_is_zero_pointer_type_elt(void*t,void**elt_type_dest){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;void**_T5;long _T6;
void*_T7=Cyc_Absyn_compress(t);void*_T8;void*_T9;_T0= (int*)_T7;_T1= *_T0;if(_T1!=4)goto _TL48;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T2= _TA->f1;_T9= _T2.elt_type;_T3= _TA->f1;_T4= _T3.ptr_atts;_T8= _T4.zero_term;}{void*elt_type=_T9;void*zt=_T8;_T5= elt_type_dest;
# 253
*_T5= elt_type;_T6= 
Cyc_Absyn_type2bool(0,zt);return _T6;}_TL48:
# 256
 return 0;;}
# 263
long Cyc_Tcutil_is_zero_ptr_type(void*t,void**ptr_type,long*is_fat,void**elt_type){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;struct Cyc_Absyn_PtrInfo _T5;struct Cyc_Absyn_PtrAtts _T6;long _T7;void**_T8;void**_T9;int*_TA;int _TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;int*_TE;int _TF;long*_T10;long*_T11;struct Cyc_Absyn_ArrayInfo _T12;struct Cyc_Absyn_ArrayInfo _T13;struct Cyc_Absyn_ArrayInfo _T14;struct Cyc_Absyn_ArrayInfo _T15;long _T16;void**_T17;long*_T18;void**_T19;
void*_T1A=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Tqual _T1C;void*_T1D;void*_T1E;void*_T1F;_T0= (int*)_T1A;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1A;_T2= _T20->f1;_T1F= _T2.elt_type;_T3= _T20->f1;_T4= _T3.ptr_atts;_T1E= _T4.bounds;_T5= _T20->f1;_T6= _T5.ptr_atts;_T1D= _T6.zero_term;}{void*elt=_T1F;void*bnds=_T1E;void*zt=_T1D;_T7= 
# 266
Cyc_Absyn_type2bool(0,zt);if(_T7)goto _TL4B;else{goto _TL4D;}
_TL4D: return 0;_TL4B: _T8= ptr_type;
*_T8= t;_T9= elt_type;
*_T9= elt;{
void*_T20=Cyc_Absyn_compress(bnds);_TA= (int*)_T20;_TB= *_TA;if(_TB!=0)goto _TL4E;_TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_TD= _TC->f1;_TE= (int*)_TD;_TF= *_TE;if(_TF!=14)goto _TL50;_T10= is_fat;
# 272
*_T10= 1;goto _LL7;_TL50: goto _LLA;_TL4E: _LLA: _T11= is_fat;
# 275
*_T11= 0;goto _LL7;_LL7:;}
# 278
return 1;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1A;_T12= _T20->f1;_T1F= _T12.elt_type;_T13= _T20->f1;_T1C= _T13.tq;_T14= _T20->f1;_T1B= _T14.num_elts;_T15= _T20->f1;_T1E= _T15.zero_term;}{void*elt=_T1F;struct Cyc_Absyn_Tqual tq=_T1C;struct Cyc_Absyn_Exp*n=_T1B;void*zt=_T1E;_T16= 
# 280
Cyc_Absyn_type2bool(0,zt);if(_T16)goto _TL52;else{goto _TL54;}
_TL54: return 0;_TL52: _T17= elt_type;
*_T17= elt;_T18= is_fat;
*_T18= 0;_T19= ptr_type;
({__typeof__(Cyc_Tcutil_promote_array(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,0))_T20=Cyc_Tcutil_promote_array(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,0);*_T19= _T20;});
return 1;}default:
# 287
 return 0;};}
# 294
long Cyc_Tcutil_is_fat_pointer_type(void*t){void*_T0;void**_T1;long _T2;
void*ignore=Cyc_Absyn_void_type;_T0= t;_T1= & ignore;_T2= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T0,_T1);return _T2;}
# 300
long Cyc_Tcutil_is_bound_one(void*b,long constrain){long _T0;long _T1;void*_T2;void*_T3;long _T4;int _T5;long _T6;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL55;_T1= constrain;if(_T1)goto _TL55;else{goto _TL57;}
_TL57: return 0;_TL55: _T2= 
Cyc_Absyn_bounds_one();_T3= b;_T4= constrain;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_T2,_T3,_T4);
if(eopt!=0)goto _TL58;
return 0;_TL58: {
struct _tuple14 _T7=Cyc_Evexp_eval_const_uint_exp(eopt);long _T8;unsigned _T9;_T9= _T7.f0;_T8= _T7.f1;{unsigned i=_T9;long known=_T8;_T6= known;
if(!_T6)goto _TL5A;_T5= i==1U;goto _TL5B;_TL5A: _T5= 0;_TL5B: return _T5;}}}}
# 311
long Cyc_Tcutil_is_bits_only_type(void*t){int*_T0;unsigned _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T7;union Cyc_Absyn_AggrInfo _T8;struct _union_AggrInfo_UnknownAggr _T9;unsigned _TA;void*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;struct Cyc_Absyn_Aggrdecl**_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_AggrdeclImpl*_T10;struct _RegionHandle*_T11;struct _RegionHandle*_T12;struct Cyc_Absyn_Aggrdecl*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Aggrdecl*_T16;struct Cyc_Absyn_AggrdeclImpl*_T17;struct Cyc_Absyn_AggrdeclImpl*_T18;struct _RegionHandle*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Absyn_Aggrfield*_T1D;void*_T1E;void*_T1F;long _T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_ArrayInfo _T22;struct Cyc_Absyn_ArrayInfo _T23;int _T24;long _T25;struct Cyc_List_List*_T26;void*_T27;struct Cyc_Absyn_Aggrfield*_T28;void*_T29;long _T2A;struct Cyc_List_List*_T2B;
void*_T2C=Cyc_Absyn_compress(t);struct Cyc_List_List*_T2D;void*_T2E;void*_T2F;_T0= (int*)_T2C;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T2= _T30->f1;_T2F= (void*)_T2;_T2E= _T30->f2;}{void*c=_T2F;struct Cyc_List_List*ts=_T2E;struct Cyc_Absyn_Aggrdecl*_T30;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LLD;case 1: _LLD: goto _LLF;case 2: _LLF: goto _LL11;case 3: _LL11: goto _LL13;case 20: _LL13: goto _LL15;case 19: _LL15:
# 321
 return 1;case 24: _T6= c;_T7= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T8= _T7->f1;_T9= _T8.UnknownAggr;_TA= _T9.tag;if(_TA!=1)goto _TL5E;
# 324
return 0;_TL5E: _TB= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T31=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB;_TC= _T31->f1;_TD= _TC.KnownAggr;_TE= _TD.val;{struct Cyc_Absyn_Aggrdecl*_T32=*_TE;_T30= _T32;}}{struct Cyc_Absyn_Aggrdecl*ad=_T30;_TF= ad;_T10= _TF->impl;
# 326
if(_T10!=0)goto _TL60;
return 0;_TL60: {struct _RegionHandle _T31=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T31;_push_region(rgn);_T11= rgn;_T12= rgn;_T13= ad;_T14= _T13->tvs;_T15= ts;{
# 329
struct Cyc_List_List*inst=Cyc_List_rzip(_T11,_T12,_T14,_T15);_T16= ad;_T17= _T16->impl;_T18= 
_check_null(_T17);{struct Cyc_List_List*fs=_T18->fields;_TL65: if(fs!=0)goto _TL63;else{goto _TL64;}
_TL63: _T19= rgn;_T1A= inst;_T1B= fs;_T1C= _T1B->hd;_T1D= (struct Cyc_Absyn_Aggrfield*)_T1C;_T1E= _T1D->type;_T1F= Cyc_Tcutil_rsubstitute(_T19,_T1A,_T1E);_T20= Cyc_Tcutil_is_bits_only_type(_T1F);if(_T20)goto _TL66;else{goto _TL68;}
_TL68:{long _T32=0;_npop_handler(0);return _T32;}_TL66: _T21= fs;
# 330
fs= _T21->tl;goto _TL65;_TL64:;}{long _T32=1;_npop_handler(0);return _T32;}}_pop_region();}};default:
# 335
 return 0;};}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T30=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2C;_T22= _T30->f1;_T2F= _T22.elt_type;_T23= _T30->f1;_T2E= _T23.zero_term;}{void*t=_T2F;void*zero_term=_T2E;_T25= 
# 340
Cyc_Absyn_type2bool(0,zero_term);if(_T25)goto _TL69;else{goto _TL6B;}_TL6B: _T24= Cyc_Tcutil_is_bits_only_type(t);goto _TL6A;_TL69: _T24= 0;_TL6A: return _T24;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T30=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2C;_T2D= _T30->f3;}{struct Cyc_List_List*fs=_T2D;
# 342
_TL6F: if(fs!=0)goto _TL6D;else{goto _TL6E;}
_TL6D: _T26= fs;_T27= _T26->hd;_T28= (struct Cyc_Absyn_Aggrfield*)_T27;_T29= _T28->type;_T2A= Cyc_Tcutil_is_bits_only_type(_T29);if(_T2A)goto _TL70;else{goto _TL72;}
_TL72: return 0;_TL70: _T2B= fs;
# 342
fs= _T2B->tl;goto _TL6F;_TL6E:
# 345
 return 1;}default:
# 347
 return 0;};}
# 353
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*tv1,struct Cyc_Absyn_Tvar*tv2){struct Cyc_Absyn_Tvar*_T0;int _T1;struct Cyc_Absyn_Tvar*_T2;int _T3;int _T4;_T0= tv1;_T1= _T0->identity;_T2= tv2;_T3= _T2->identity;_T4= _T1 - _T3;return _T4;}
# 355
static struct Cyc_Absyn_Tvar*Cyc_Tcutil_copy_tvar(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;struct Cyc_Absyn_Tvar*_T4;{struct Cyc_Absyn_Tvar*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T1= tv;
_T5->name= _T1->name;_T5->identity= - 1;_T2= tv;_T3= _T2->kind;({__typeof__(Cyc_Kinds_copy_kindbound(_T3))_T6=Cyc_Kinds_copy_kindbound(_T3);_T5->kind= _T6;});_T4= tv;_T5->aquals_bound= _T4->aquals_bound;_T0= (struct Cyc_Absyn_Tvar*)_T5;}return _T0;}
# 358
static struct _tuple9*Cyc_Tcutil_copy_arg(struct _tuple9*arg){struct _tuple9*_T0;struct _tuple9*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;struct _fat_ptr*_T4;_T0= arg;{struct _tuple9 _T5=*_T0;_T4= _T5.f0;_T3= _T5.f1;_T2= _T5.f2;}{struct _fat_ptr*x=_T4;struct Cyc_Absyn_Tqual y=_T3;void*t=_T2;{struct _tuple9*_T5=_cycalloc(sizeof(struct _tuple9));
# 360
_T5->f0= x;_T5->f1= y;({__typeof__(Cyc_Tcutil_copy_type(t))_T6=Cyc_Tcutil_copy_type(t);_T5->f2= _T6;});_T1= (struct _tuple9*)_T5;}return _T1;}}struct _tuple16{struct Cyc_Absyn_Tqual f0;void*f1;};
# 362
static struct _tuple16*Cyc_Tcutil_copy_tqt(struct _tuple16*arg){struct _tuple16*_T0;struct _tuple16*_T1;struct _tuple16 _T2;struct _tuple16*_T3;struct _tuple16 _T4;void*_T5;{struct _tuple16*_T6=_cycalloc(sizeof(struct _tuple16));_T1= arg;_T2= *_T1;
_T6->f0= _T2.f0;_T3= arg;_T4= *_T3;_T5= _T4.f1;({__typeof__(Cyc_Tcutil_copy_type(_T5))_T7=Cyc_Tcutil_copy_type(_T5);_T6->f1= _T7;});_T0= (struct _tuple16*)_T6;}return _T0;}
# 365
static struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp_opt(long preserve_types,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
if(e!=0)goto _TL73;_T0= 0;goto _TL74;_TL73: _T0= Cyc_Tcutil_deep_copy_exp(preserve_types,e);_TL74: return _T0;}
# 368
static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_copy_field(struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Aggrfield*_T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_Absyn_Exp*_T8;{struct Cyc_Absyn_Aggrfield*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T1= f;
_T9->name= _T1->name;_T2= f;_T9->tq= _T2->tq;_T3= f;_T4= _T3->type;({__typeof__(Cyc_Tcutil_copy_type(_T4))_TA=Cyc_Tcutil_copy_type(_T4);_T9->type= _TA;});_T5= f;
_T9->width= _T5->width;_T6= f;_T9->attributes= _T6->attributes;_T7= f;_T8= _T7->requires_clause;({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(1,_T8))_TA=Cyc_Tcutil_deep_copy_exp_opt(1,_T8);_T9->requires_clause= _TA;});_T0= (struct Cyc_Absyn_Aggrfield*)_T9;}
# 369
return _T0;}struct _tuple17{void*f0;void*f1;};
# 372
static struct _tuple17*Cyc_Tcutil_copy_type_pair(struct _tuple17*x){struct _tuple17*_T0;struct _tuple17*_T1;void*_T2;void*_T3;_T0= x;{struct _tuple17 _T4=*_T0;_T3= _T4.f0;_T2= _T4.f1;}{void*r1=_T3;void*r2=_T2;{struct _tuple17*_T4=_cycalloc(sizeof(struct _tuple17));
# 374
({__typeof__(Cyc_Tcutil_copy_type(r1))_T5=Cyc_Tcutil_copy_type(r1);_T4->f0= _T5;});({__typeof__(Cyc_Tcutil_copy_type(r2))_T5=Cyc_Tcutil_copy_type(r2);_T4->f1= _T5;});_T1= (struct _tuple17*)_T4;}return _T1;}}
# 376
static void*Cyc_Tcutil_copy_effconstr(void*fc){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T5;void*_T6;void*_T7;void*_T8;void*_T9;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TA;void*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TF;void*_T10;void*_T11;void*_T12;_T0= fc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= fc;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T3;_T4= _T13->f1;_T12= (void*)_T4;}{void*e=_T12;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T13=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_T13->tag= 0;
# 379
({__typeof__(Cyc_Tcutil_copy_type(e))_T14=Cyc_Tcutil_copy_type(e);_T13->f1= _T14;});_T5= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T13;}_T6= (void*)_T5;return _T6;}case 1: _T7= fc;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T7;_T8= _T13->f1;_T12= (void*)_T8;_T9= _T13->f2;_T11= (void*)_T9;}{void*e1=_T12;void*e2=_T11;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T13=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T13->tag= 1;
# 381
({__typeof__(Cyc_Tcutil_copy_type(e1))_T14=Cyc_Tcutil_copy_type(e1);_T13->f1= _T14;});({__typeof__(Cyc_Tcutil_copy_type(e2))_T14=Cyc_Tcutil_copy_type(e2);_T13->f2= _T14;});_TA= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T13;}_TB= (void*)_TA;return _TB;}default: _TC= fc;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_TC;_TD= _T13->f1;_T12= (void*)_TD;_TE= _T13->f2;_T11= (void*)_TE;}{void*e1=_T12;void*e2=_T11;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T13=_cycalloc(sizeof(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct));_T13->tag= 2;
# 383
({__typeof__(Cyc_Tcutil_copy_type(e1))_T14=Cyc_Tcutil_copy_type(e1);_T13->f1= _T14;});({__typeof__(Cyc_Tcutil_copy_type(e2))_T14=Cyc_Tcutil_copy_type(e2);_T13->f2= _T14;});_TF= (struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T13;}_T10= (void*)_TF;return _T10;}};}
# 386
static void*Cyc_Tcutil_tvar2type(struct Cyc_Absyn_Tvar*t){struct Cyc_Absyn_Tvar*_T0;void*_T1;_T0= Cyc_Tcutil_copy_tvar(t);_T1= Cyc_Absyn_var_type(_T0);return _T1;}
static struct Cyc_Absyn_Vardecl*Cyc_Tcutil_copy_vardecl_opt(struct Cyc_Absyn_Vardecl*vdopt){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;
if(vdopt!=0)goto _TL76;
return 0;_TL76: {
struct Cyc_Absyn_Vardecl*vd;vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T0= vd;_T1= vdopt;*_T0= *_T1;_T2= vd;_T3= vd;_T4= _T3->type;
({__typeof__(Cyc_Tcutil_copy_type(_T4))_TE=Cyc_Tcutil_copy_type(_T4);_T2->type= _TE;});_T5= vd;_T6= vd;_T7= _T6->initializer;
({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(1,_T7))_TE=Cyc_Tcutil_deep_copy_exp_opt(1,_T7);_T5->initializer= _TE;});_T8= vd;_T9= _T8->rgn;
if(_T9==0)goto _TL78;_TA= vd;_TB= vd;_TC= _TB->rgn;
({__typeof__(Cyc_Tcutil_copy_type(_TC))_TE=Cyc_Tcutil_copy_type(_TC);_TA->rgn= _TE;});goto _TL79;_TL78: _TL79: _TD= vd;
return _TD;}}extern void*Cyc_Tcutil_copy_type(void*);void* __attribute__((weak )) Cyc_Tcutil_copy_type__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_copy_type(a0);}const struct _CycFn Cyc_Tcutil_copy_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_copy_type__entry,(void(*)(void))Cyc_Tcutil_copy_type};static struct Cyc_Absyn_Vardecl*Cyc_Tcutil_copy_vardecl_opt(struct Cyc_Absyn_Vardecl*);static void*Cyc_Tcutil_copy_vardecl_opt__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_vardecl_opt((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Tcutil_copy_vardecl_opt__fn={(void(*)(void))Cyc_Tcutil_copy_vardecl_opt__entry,(void(*)(void))Cyc_Tcutil_copy_vardecl_opt};static struct _tuple17*Cyc_Tcutil_copy_type_pair(struct _tuple17*);static void*Cyc_Tcutil_copy_type_pair__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_type_pair((struct _tuple17*)a0);}static const struct _CycFn Cyc_Tcutil_copy_type_pair__fn={(void(*)(void))Cyc_Tcutil_copy_type_pair__entry,(void(*)(void))Cyc_Tcutil_copy_type_pair};static void*Cyc_Tcutil_copy_effconstr(void*);static void*Cyc_Tcutil_copy_effconstr__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_copy_effconstr(a0);}static const struct _CycFn Cyc_Tcutil_copy_effconstr__fn={(void(*)(void))Cyc_Tcutil_copy_effconstr__entry,(void(*)(void))Cyc_Tcutil_copy_effconstr};static struct _tuple9*Cyc_Tcutil_copy_arg(struct _tuple9*);static void*Cyc_Tcutil_copy_arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_arg((struct _tuple9*)a0);}static const struct _CycFn Cyc_Tcutil_copy_arg__fn={(void(*)(void))Cyc_Tcutil_copy_arg__entry,(void(*)(void))Cyc_Tcutil_copy_arg};static struct Cyc_Absyn_Tvar*Cyc_Tcutil_copy_tvar(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_copy_tvar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_tvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_copy_tvar__fn={(void(*)(void))Cyc_Tcutil_copy_tvar__entry,(void(*)(void))Cyc_Tcutil_copy_tvar};static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_copy_field(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Tcutil_copy_field__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_field((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Tcutil_copy_field__fn={(void(*)(void))Cyc_Tcutil_copy_field__entry,(void(*)(void))Cyc_Tcutil_copy_field};static void*Cyc_Tcutil_tvar2type(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_tvar2type__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_tvar2type((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_tvar2type__fn={(void(*)(void))Cyc_Tcutil_tvar2type__entry,(void(*)(void))Cyc_Tcutil_tvar2type};struct _tuple18{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};
# 398
void*Cyc_Tcutil_copy_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;struct Cyc_List_List*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;const struct _CycFn*_T8;struct Cyc_List_List*_T9;void*_TA;void*_TB;void*_TC;struct Cyc_Absyn_Tvar*_TD;void*_TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrAtts _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PtrAtts _T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrAtts _T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrAtts _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrAtts _T1E;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1F;void*_T20;struct Cyc_Absyn_ArrayInfo _T21;struct Cyc_Absyn_ArrayInfo _T22;struct Cyc_Absyn_ArrayInfo _T23;struct Cyc_Absyn_ArrayInfo _T24;struct Cyc_Absyn_ArrayInfo _T25;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T26;void*_T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_FnInfo _T32;struct Cyc_Absyn_FnInfo _T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_FnInfo _T36;struct Cyc_Absyn_FnInfo _T37;struct Cyc_Absyn_FnInfo _T38;struct Cyc_Absyn_FnInfo _T39;struct Cyc_Absyn_FnInfo _T3A;struct Cyc_Absyn_FnInfo _T3B;const struct _CycFn*_T3C;struct Cyc_List_List*_T3D;void*_T3E;const struct _CycFn*_T3F;struct Cyc_List_List*_T40;struct Cyc_Absyn_VarargInfo*_T41;struct Cyc_Absyn_VarargInfo*_T42;struct Cyc_Absyn_VarargInfo*_T43;struct Cyc_Absyn_VarargInfo*_T44;struct Cyc_Absyn_VarargInfo*_T45;void*_T46;const struct _CycFn*_T47;struct Cyc_List_List*_T48;const struct _CycFn*_T49;struct Cyc_List_List*_T4A;const struct _CycFn*_T4B;struct Cyc_List_List*_T4C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4D;void*_T4E;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T4F;const struct _CycFn*_T50;struct Cyc_List_List*_T51;void*_T52;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T53;void*_T54;struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T55;void*_T56;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T57;const struct _CycFn*_T58;struct Cyc_List_List*_T59;void*_T5A;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T5B;struct Cyc_Absyn_TypeDecl*_T5C;struct Cyc_Absyn_TypeDecl*_T5D;void*_T5E;int*_T5F;unsigned _T60;struct Cyc_Absyn_TypeDecl*_T61;void*_T62;const struct _CycFn*_T63;struct Cyc_Absyn_Aggrdecl*_T64;struct Cyc_List_List*_T65;struct Cyc_Absyn_Aggrdecl*_T66;enum Cyc_Absyn_AggrKind _T67;struct Cyc_Absyn_Aggrdecl*_T68;struct _tuple1*_T69;union Cyc_Absyn_AggrInfo _T6A;struct Cyc_List_List*_T6B;void*_T6C;struct Cyc_Absyn_TypeDecl*_T6D;void*_T6E;struct Cyc_Absyn_Enumdecl*_T6F;struct _tuple1*_T70;void*_T71;struct Cyc_Absyn_TypeDecl*_T72;void*_T73;const struct _CycFn*_T74;struct Cyc_Absyn_Datatypedecl*_T75;struct Cyc_List_List*_T76;struct Cyc_Absyn_UnknownDatatypeInfo _T77;struct Cyc_Absyn_Datatypedecl*_T78;union Cyc_Absyn_DatatypeInfo _T79;struct Cyc_List_List*_T7A;void*_T7B;struct _tuple18 _T7C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T7D;void*_T7E;struct Cyc_List_List _T7F;struct Cyc_List_List*_T80;struct Cyc_List_List*_T81;struct Cyc_Absyn_Exp*_T82;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T83;void*_T84;
void*_T85=Cyc_Absyn_compress(t);struct Cyc_Absyn_Datatypedecl*_T86;struct Cyc_Absyn_Enumdecl*_T87;struct Cyc_Absyn_Aggrdecl*_T88;struct Cyc_Absyn_Typedefdecl*_T89;struct _tuple1*_T8A;enum Cyc_Absyn_AggrKind _T8B;struct Cyc_List_List*_T8C;struct Cyc_List_List*_T8D;struct Cyc_Absyn_Vardecl*_T8E;struct Cyc_AssnDef_ExistAssnFn*_T8F;struct Cyc_Absyn_Exp*_T90;struct Cyc_AssnDef_ExistAssnFn*_T91;struct Cyc_Absyn_Exp*_T92;struct Cyc_AssnDef_ExistAssnFn*_T93;struct Cyc_Absyn_Exp*_T94;struct Cyc_AssnDef_ExistAssnFn*_T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_List_List*_T97;struct Cyc_List_List*_T98;struct Cyc_Absyn_VarargInfo*_T99;long _T9A;struct Cyc_List_List*_T9B;struct Cyc_List_List*_T9C;unsigned _T9D;void*_T9E;void*_T9F;struct Cyc_Absyn_PtrLoc*_TA0;void*_TA1;void*_TA2;void*_TA3;struct Cyc_Absyn_Tqual _TA4;void*_TA5;void*_TA6;_T0= (int*)_T85;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T85;_T3= _T2->f2;if(_T3!=0)goto _TL7B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T85;_T4= _TA7->f1;_TA6= (void*)_T4;}{void*c=_TA6;_T5= t;
# 401
return _T5;}_TL7B:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T85;_T6= _TA7->f1;_TA6= (void*)_T6;_TA5= _TA7->f2;}{void*c=_TA6;struct Cyc_List_List*ts=_TA5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TA7->tag= 0;
# 403
_TA7->f1= c;_T8= & Cyc_Tcutil_copy_type__fn;_T9= ts;({__typeof__(Cyc_List_map(_T8,_T9))_TA8=Cyc_List_map(_T8,_T9);_TA7->f2= _TA8;});_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;}_TA= (void*)_T7;return _TA;}case 3: _TB= t;
# 405
return _TB;case 1: _TC= t;
# 407
return _TC;case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T85;_TA6= _TA7->f1;}{struct Cyc_Absyn_Tvar*tv=_TA6;_TD= 
# 409
Cyc_Tcutil_copy_tvar(tv);_TE= Cyc_Absyn_var_type(_TD);return _TE;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T85;_TF= _TA7->f1;_TA6= _TF.elt_type;_T10= _TA7->f1;_TA4= _T10.elt_tq;_T11= _TA7->f1;_T12= _T11.ptr_atts;_TA5= _T12.eff;_T13= _TA7->f1;_T14= _T13.ptr_atts;_TA3= _T14.nullable;_T15= _TA7->f1;_T16= _T15.ptr_atts;_TA2= _T16.bounds;_T17= _TA7->f1;_T18= _T17.ptr_atts;_TA1= _T18.zero_term;_T19= _TA7->f1;_T1A= _T19.ptr_atts;_TA0= _T1A.ptrloc;_T1B= _TA7->f1;_T1C= _T1B.ptr_atts;_T9F= _T1C.autoreleased;_T1D= _TA7->f1;_T1E= _T1D.ptr_atts;_T9E= _T1E.aqual;}{void*elt=_TA6;struct Cyc_Absyn_Tqual tq=_TA4;void*rgn=_TA5;void*nbl=_TA3;void*bs=_TA2;void*zt=_TA1;struct Cyc_Absyn_PtrLoc*loc=_TA0;void*rel=_T9F;void*aq=_T9E;
# 411
void*elt2=Cyc_Tcutil_copy_type(elt);
void*rgn2=Cyc_Tcutil_copy_type(rgn);
void*nbl2=Cyc_Tcutil_copy_type(nbl);
struct Cyc_Absyn_Tqual tq2=tq;
# 416
void*bs2=Cyc_Tcutil_copy_type(bs);
void*zt2=Cyc_Tcutil_copy_type(zt);
void*rel2=Cyc_Tcutil_copy_type(rel);{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_TA7->tag= 4;
_TA7->f1.elt_type= elt2;_TA7->f1.elt_tq= tq2;_TA7->f1.ptr_atts.eff= rgn2;_TA7->f1.ptr_atts.nullable= nbl2;_TA7->f1.ptr_atts.bounds= bs2;_TA7->f1.ptr_atts.zero_term= zt2;_TA7->f1.ptr_atts.ptrloc= loc;_TA7->f1.ptr_atts.autoreleased= rel2;_TA7->f1.ptr_atts.aqual= aq;_T1F= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA7;}_T20= (void*)_T1F;return _T20;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T85;_T21= _TA7->f1;_TA6= _T21.elt_type;_T22= _TA7->f1;_TA4= _T22.tq;_T23= _TA7->f1;_TA5= _T23.num_elts;_T24= _TA7->f1;_TA3= _T24.zero_term;_T25= _TA7->f1;_T9D= _T25.zt_loc;}{void*et=_TA6;struct Cyc_Absyn_Tqual tq=_TA4;struct Cyc_Absyn_Exp*eo=_TA5;void*zt=_TA3;unsigned ztl=_T9D;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_TA7->tag= 5;
# 422
({__typeof__(Cyc_Tcutil_copy_type(et))_TA8=Cyc_Tcutil_copy_type(et);_TA7->f1.elt_type= _TA8;});_TA7->f1.tq= tq;({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(1,eo))_TA8=Cyc_Tcutil_deep_copy_exp_opt(1,eo);_TA7->f1.num_elts= _TA8;});({__typeof__(Cyc_Tcutil_copy_type(zt))_TA8=Cyc_Tcutil_copy_type(zt);_TA7->f1.zero_term= _TA8;});_TA7->f1.zt_loc= ztl;_T26= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA7;}_T27= (void*)_T26;
# 421
return _T27;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T85;_T28= _TA7->f1;_T9C= _T28.tvars;_T29= _TA7->f1;_TA6= _T29.effect;_T2A= _TA7->f1;_TA4= _T2A.ret_tqual;_T2B= _TA7->f1;_TA5= _T2B.ret_type;_T2C= _TA7->f1;_T9B= _T2C.args;_T2D= _TA7->f1;_T9A= _T2D.c_varargs;_T2E= _TA7->f1;_T99= _T2E.cyc_varargs;_T2F= _TA7->f1;_T98= _T2F.qual_bnd;_T30= _TA7->f1;_T97= _T30.attributes;_T31= _TA7->f1;_T96= _T31.checks_clause;_T32= _TA7->f1;_T95= _T32.checks_assn;_T33= _TA7->f1;_T94= _T33.requires_clause;_T34= _TA7->f1;_T93= _T34.requires_assn;_T35= _TA7->f1;_T92= _T35.ensures_clause;_T36= _TA7->f1;_T91= _T36.ensures_assn;_T37= _TA7->f1;_T90= _T37.throws_clause;_T38= _TA7->f1;_T8F= _T38.throws_assn;_T39= _TA7->f1;_T8E= _T39.return_value;_T3A= _TA7->f1;_T8D= _T3A.arg_vardecls;_T3B= _TA7->f1;_T8C= _T3B.effconstr;}{struct Cyc_List_List*tvs=_T9C;void*effopt=_TA6;struct Cyc_Absyn_Tqual rt_tq=_TA4;void*rt=_TA5;struct Cyc_List_List*args=_T9B;long c_varargs=_T9A;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T99;struct Cyc_List_List*qb=_T98;struct Cyc_List_List*atts=_T97;struct Cyc_Absyn_Exp*chk=_T96;struct Cyc_AssnDef_ExistAssnFn*chk_rlns=_T95;struct Cyc_Absyn_Exp*req=_T94;struct Cyc_AssnDef_ExistAssnFn*req_rlns=_T93;struct Cyc_Absyn_Exp*ens=_T92;struct Cyc_AssnDef_ExistAssnFn*ens_rlns=_T91;struct Cyc_Absyn_Exp*thrws=_T90;struct Cyc_AssnDef_ExistAssnFn*thrws_rlns=_T8F;struct Cyc_Absyn_Vardecl*ret_val=_T8E;struct Cyc_List_List*argvds=_T8D;struct Cyc_List_List*effc=_T8C;_T3C= & Cyc_Tcutil_copy_tvar__fn;_T3D= tvs;{
# 426
struct Cyc_List_List*tvs2=Cyc_List_map(_T3C,_T3D);
if(effopt!=0)goto _TL7D;_T3E= 0;goto _TL7E;_TL7D: _T3E= Cyc_Tcutil_copy_type(effopt);_TL7E: {void*effopt2=_T3E;
void*rt2=Cyc_Tcutil_copy_type(rt);_T3F= & Cyc_Tcutil_copy_arg__fn;_T40= args;{
struct Cyc_List_List*args2=Cyc_List_map(_T3F,_T40);
long c_varargs2=c_varargs;
if(cyc_varargs!=0)goto _TL7F;_T41= 0;goto _TL80;_TL7F:{struct Cyc_Absyn_VarargInfo*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_T43= cyc_varargs;*_TA7= *_T43;_T42= (struct Cyc_Absyn_VarargInfo*)_TA7;}_T41= _T42;_TL80: {struct Cyc_Absyn_VarargInfo*cyc_varargs2=_T41;
if(cyc_varargs==0)goto _TL81;_T44= cyc_varargs2;_T45= cyc_varargs;_T46= _T45->type;
({__typeof__(Cyc_Tcutil_copy_type(_T46))_TA7=Cyc_Tcutil_copy_type(_T46);_T44->type= _TA7;});goto _TL82;_TL81: _TL82: _T47= & Cyc_Tcutil_copy_effconstr__fn;_T48= effc;{
struct Cyc_List_List*effc2=Cyc_List_map(_T47,_T48);_T49= & Cyc_Tcutil_copy_type_pair__fn;_T4A= qb;{
struct Cyc_List_List*qb2=Cyc_List_map(_T49,_T4A);
struct Cyc_List_List*atts2=atts;
struct Cyc_Absyn_Exp*chk2=Cyc_Tcutil_deep_copy_exp_opt(1,chk);
struct Cyc_AssnDef_ExistAssnFn*chk_rlns2=chk_rlns;
struct Cyc_Absyn_Exp*req2=Cyc_Tcutil_deep_copy_exp_opt(1,req);
struct Cyc_AssnDef_ExistAssnFn*req_rlns2=req_rlns;
struct Cyc_Absyn_Exp*ens2=Cyc_Tcutil_deep_copy_exp_opt(1,ens);
struct Cyc_AssnDef_ExistAssnFn*ens_rlns2=ens_rlns;
struct Cyc_Absyn_Exp*thrws2=Cyc_Tcutil_deep_copy_exp_opt(1,thrws);
struct Cyc_AssnDef_ExistAssnFn*thrws_rlns2=thrws_rlns;_T4B= & Cyc_Tcutil_copy_vardecl_opt__fn;_T4C= argvds;{
# 449
struct Cyc_List_List*argvds2=Cyc_List_map(_T4B,_T4C);
struct Cyc_Absyn_Vardecl*ret_val2=Cyc_Tcutil_copy_vardecl_opt(ret_val);{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TA7->tag= 6;
_TA7->f1.tvars= tvs2;_TA7->f1.effect= effopt2;_TA7->f1.ret_tqual= rt_tq;_TA7->f1.ret_type= rt2;_TA7->f1.args= args2;
_TA7->f1.c_varargs= c_varargs2;_TA7->f1.cyc_varargs= cyc_varargs2;_TA7->f1.qual_bnd= qb2;_TA7->f1.attributes= atts2;_TA7->f1.checks_clause= chk2;
_TA7->f1.checks_assn= chk_rlns2;_TA7->f1.requires_clause= req2;_TA7->f1.requires_assn= req_rlns2;_TA7->f1.ensures_clause= ens2;_TA7->f1.ensures_assn= ens_rlns2;
_TA7->f1.throws_clause= thrws2;_TA7->f1.throws_assn= thrws_rlns2;_TA7->f1.return_value= ret_val2;_TA7->f1.arg_vardecls= argvds2;_TA7->f1.effconstr= effc2;_T4D= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA7;}_T4E= (void*)_T4D;
# 451
return _T4E;}}}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T85;_T8B= _TA7->f1;_T9A= _TA7->f2;_T9C= _TA7->f3;}{enum Cyc_Absyn_AggrKind k=_T8B;long b=_T9A;struct Cyc_List_List*fs=_T9C;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TA7->tag= 7;
# 456
_TA7->f1= k;_TA7->f2= b;_T50= & Cyc_Tcutil_copy_field__fn;_T51= fs;({__typeof__(Cyc_List_map(_T50,_T51))_TA8=Cyc_List_map(_T50,_T51);_TA7->f3= _TA8;});_T4F= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA7;}_T52= (void*)_T4F;return _T52;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T85;_T96= _TA7->f1;}{struct Cyc_Absyn_Exp*e=_T96;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TA7->tag= 9;
# 458
_TA7->f1= e;_T53= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TA7;}_T54= (void*)_T53;return _T54;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T85;_T96= _TA7->f1;}{struct Cyc_Absyn_Exp*e=_T96;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_TA7->tag= 11;
# 460
_TA7->f1= e;_T55= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TA7;}_T56= (void*)_T55;return _T56;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T85;_T8A= _TA7->f1;_T9C= _TA7->f2;_T89= _TA7->f3;}{struct _tuple1*tdn=_T8A;struct Cyc_List_List*ts=_T9C;struct Cyc_Absyn_Typedefdecl*td=_T89;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_TA7->tag= 8;
# 462
_TA7->f1= tdn;_T58= & Cyc_Tcutil_copy_type__fn;_T59= ts;({__typeof__(Cyc_List_map(_T58,_T59))_TA8=Cyc_List_map(_T58,_T59);_TA7->f2= _TA8;});_TA7->f3= td;_TA7->f4= 0;_T57= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TA7;}_T5A= (void*)_T57;return _T5A;}case 10: _T5B= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T85;_T5C= _T5B->f1;_T5D= (struct Cyc_Absyn_TypeDecl*)_T5C;_T5E= _T5D->r;_T5F= (int*)_T5E;_T60= *_T5F;switch(_T60){case 0:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T85;_T61= _TA7->f1;{struct Cyc_Absyn_TypeDecl _TA8=*_T61;_T62= _TA8.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_TA9=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T62;_T88= _TA9->f1;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T88;_T63= & Cyc_Tcutil_tvar2type__fn;_T64= ad;_T65= _T64->tvs;{
# 465
struct Cyc_List_List*targs=Cyc_List_map(_T63,_T65);_T66= ad;_T67= _T66->kind;_T68= ad;_T69= _T68->name;_T6A= 
Cyc_Absyn_UnknownAggr(_T67,_T69,0);_T6B= targs;_T6C= Cyc_Absyn_aggr_type(_T6A,_T6B);return _T6C;}}case 1:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T85;_T6D= _TA7->f1;{struct Cyc_Absyn_TypeDecl _TA8=*_T6D;_T6E= _TA8.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_TA9=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T6E;_T87= _TA9->f1;}}}{struct Cyc_Absyn_Enumdecl*ed=_T87;_T6F= ed;_T70= _T6F->name;_T71= 
# 468
Cyc_Absyn_enum_type(_T70,0);return _T71;}default:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T85;_T72= _TA7->f1;{struct Cyc_Absyn_TypeDecl _TA8=*_T72;_T73= _TA8.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_TA9=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T73;_T86= _TA9->f1;}}}{struct Cyc_Absyn_Datatypedecl*dd=_T86;_T74= & Cyc_Tcutil_tvar2type__fn;_T75= dd;_T76= _T75->tvs;{
# 470
struct Cyc_List_List*targs=Cyc_List_map(_T74,_T76);{struct Cyc_Absyn_UnknownDatatypeInfo _TA7;_T78= dd;
_TA7.name= _T78->name;_TA7.is_extensible= 0;_T77= _TA7;}_T79= Cyc_Absyn_UnknownDatatype(_T77);_T7A= targs;_T7B= Cyc_Absyn_datatype_type(_T79,_T7A);return _T7B;}}};default:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T85;_T8E= _TA7->f1;_T96= _TA7->f2;_T95= _TA7->f3;}{struct Cyc_Absyn_Vardecl*vd=_T8E;struct Cyc_Absyn_Exp*w=_T96;struct Cyc_AssnDef_ExistAssnFn*a=_T95;
# 473
struct Cyc_Absyn_Vardecl*vd2=Cyc_Tcutil_copy_vardecl_opt(vd);
struct Cyc_Absyn_Exp*w2=Cyc_Tcutil_deep_copy_exp(1,w);{struct _tuple18 _TA7;
_TA7.f0= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TA8=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TA8->tag= 4;_TA8->f1= vd2;_T7D= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TA8;}_T7E= (void*)_T7D;({__typeof__(Cyc_Absyn_varb_exp(_T7E,0U))_TA8=Cyc_Absyn_varb_exp(_T7E,0U);_TA7.f1= _TA8;});_T7C= _TA7;}{struct _tuple18 p=_T7C;{struct Cyc_List_List _TA7;
_TA7.hd= & p;_TA7.tl= 0;_T7F= _TA7;}{struct Cyc_List_List subst=_T7F;_T80= & subst;_T81= (struct Cyc_List_List*)_T80;_T82= w2;
Cyc_Tcutil_substitute_vars(_T81,_T82);{
struct Cyc_AssnDef_ExistAssnFn*a2=a;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA7=_cycalloc(sizeof(struct Cyc_Absyn_SubsetType_Absyn_Type_struct));_TA7->tag= 12;
_TA7->f1= vd2;_TA7->f2= w2;_TA7->f3= a2;_T83= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA7;}_T84= (void*)_T83;return _T84;}}}}};}
# 484
static void*Cyc_Tcutil_copy_designator(long preserve_types,void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T4;void*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL84;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T8=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_T7= _T8->f1;}{struct Cyc_Absyn_Exp*e=_T7;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T8=_cycalloc(sizeof(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct));_T8->tag= 0;
# 487
({__typeof__(Cyc_Tcutil_deep_copy_exp(preserve_types,e))_T9=Cyc_Tcutil_deep_copy_exp(preserve_types,e);_T8->f1= _T9;});_T4= (struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T8;}_T5= (void*)_T4;return _T5;}_TL84: _T6= d;
# 489
return _T6;;}struct _tuple19{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static void*Cyc_Tcutil_copy_designator(long,void*);static void*Cyc_Tcutil_copy_designator__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_copy_designator((long)((long)a0),a1);}static const struct _CycFn Cyc_Tcutil_copy_designator__fn={(void(*)(void))Cyc_Tcutil_copy_designator__entry,(void(*)(void))Cyc_Tcutil_copy_designator};
# 492
static struct _tuple19*Cyc_Tcutil_copy_eds(long preserve_types,struct _tuple19*e){struct _tuple19*_T0;const struct _CycFn*_T1;long _T2;long _T3;void*_T4;struct _tuple19*_T5;struct _tuple19 _T6;struct Cyc_List_List*_T7;long _T8;struct _tuple19*_T9;struct _tuple19 _TA;struct Cyc_Absyn_Exp*_TB;{struct _tuple19*_TC=_cycalloc(sizeof(struct _tuple19));_T1= & Cyc_Tcutil_copy_designator__fn;_T2= preserve_types;_T3= (long)_T2;_T4= (void*)_T3;_T5= e;_T6= *_T5;_T7= _T6.f0;
# 494
({__typeof__(Cyc_List_map_c(_T1,_T4,_T7))_TD=Cyc_List_map_c(_T1,_T4,_T7);_TC->f0= _TD;});_T8= preserve_types;_T9= e;_TA= *_T9;_TB= _TA.f1;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T8,_TB))_TD=Cyc_Tcutil_deep_copy_exp(_T8,_TB);_TC->f1= _TD;});_T0= (struct _tuple19*)_TC;}
# 494
return _T0;}
# 498
struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(long,struct Cyc_Absyn_Stmt*);static struct _tuple19*Cyc_Tcutil_copy_eds(long,struct _tuple19*);static void*Cyc_Tcutil_copy_eds__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_copy_eds((long)((long)a0),(struct _tuple19*)a1);}static const struct _CycFn Cyc_Tcutil_copy_eds__fn={(void(*)(void))Cyc_Tcutil_copy_eds__entry,(void(*)(void))Cyc_Tcutil_copy_eds};extern struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(long,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_deep_copy_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_exp((long)((long)a0),(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Tcutil_deep_copy_exp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_deep_copy_exp__entry,(void(*)(void))Cyc_Tcutil_deep_copy_exp};
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(long preserve_types,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct Cyc_Absyn_Exp*_T4;unsigned _T5;void*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;unsigned _T9;struct _fat_ptr _TA;struct Cyc_Absyn_Exp*_TB;unsigned _TC;enum Cyc_Absyn_Primop _TD;const struct _CycFn*_TE;long _TF;long _T10;void*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Exp*_T14;unsigned _T15;struct Cyc_Absyn_Exp*_T16;void(*_T17)(void);void*(*_T18)(const struct _CycFn*self,void*,void*);long _T19;long _T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;void*_T1E;enum Cyc_Absyn_Incrementor _T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;struct Cyc_Absyn_Exp*_T22;void(*_T23)(void);void*(*_T24)(const struct _CycFn*self,void*,void*);long _T25;long _T26;void*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;void(*_T2C)(void);void*(*_T2D)(const struct _CycFn*self,void*,void*);long _T2E;long _T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;void*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;unsigned _T35;struct Cyc_Absyn_Exp*_T36;void(*_T37)(void);void*(*_T38)(const struct _CycFn*self,void*,void*);long _T39;long _T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;void(*_T40)(void);void*(*_T41)(const struct _CycFn*self,void*,void*);long _T42;long _T43;void*_T44;struct Cyc_Absyn_Exp*_T45;void*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;unsigned _T49;struct Cyc_Absyn_Exp*_T4A;void(*_T4B)(void);void*(*_T4C)(const struct _CycFn*self,void*,void*);long _T4D;long _T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;void*_T51;void*_T52;struct Cyc_Absyn_Exp*_T53;void(*_T54)(void);void*(*_T55)(const struct _CycFn*self,void*,void*);long _T56;long _T57;void*_T58;struct Cyc_Absyn_Exp*_T59;void*_T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;unsigned _T5D;struct Cyc_Absyn_Exp*_T5E;void(*_T5F)(void);void*(*_T60)(const struct _CycFn*self,void*,void*);long _T61;long _T62;void*_T63;struct Cyc_Absyn_Exp*_T64;void*_T65;void*_T66;struct Cyc_Absyn_Exp*_T67;void(*_T68)(void);void*(*_T69)(const struct _CycFn*self,void*,void*);long _T6A;long _T6B;void*_T6C;struct Cyc_Absyn_Exp*_T6D;void*_T6E;void*_T6F;struct Cyc_Absyn_Exp*_T70;void(*_T71)(void);void*(*_T72)(const struct _CycFn*self,void*,void*);long _T73;long _T74;void*_T75;struct Cyc_Absyn_Exp*_T76;void*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;unsigned _T7A;struct Cyc_Absyn_Exp*_T7B;void(*_T7C)(void);void*(*_T7D)(const struct _CycFn*self,void*,void*);long _T7E;long _T7F;void*_T80;struct Cyc_Absyn_Exp*_T81;void*_T82;void*_T83;struct Cyc_Absyn_PrimopOpt*_T84;struct Cyc_Absyn_PrimopOpt*_T85;unsigned long long _T86;struct Cyc_Absyn_PrimopOpt*_T87;struct Cyc_Absyn_PrimopOpt*_T88;struct Cyc_Absyn_Exp*_T89;void(*_T8A)(void);void*(*_T8B)(const struct _CycFn*self,void*,void*);long _T8C;long _T8D;void*_T8E;struct Cyc_Absyn_Exp*_T8F;void*_T90;void*_T91;struct Cyc_Absyn_Exp*_T92;unsigned _T93;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T94;struct Cyc_Absyn_VarargCallInfo*_T95;struct Cyc_Absyn_VarargCallInfo*_T96;struct Cyc_Absyn_VarargInfo*_T97;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T98;struct Cyc_Absyn_Exp*_T99;void(*_T9A)(void);void*(*_T9B)(const struct _CycFn*self,void*,void*);long _T9C;long _T9D;void*_T9E;struct Cyc_Absyn_Exp*_T9F;void*_TA0;void*_TA1;const struct _CycFn*_TA2;long _TA3;long _TA4;void*_TA5;struct Cyc_List_List*_TA6;struct Cyc_Absyn_VarargCallInfo*_TA7;struct Cyc_Absyn_VarargInfo*_TA8;void*_TA9;struct Cyc_Absyn_Exp*_TAA;unsigned _TAB;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TAC;struct Cyc_Absyn_Exp*_TAD;void(*_TAE)(void);void*(*_TAF)(const struct _CycFn*self,void*,void*);long _TB0;long _TB1;void*_TB2;struct Cyc_Absyn_Exp*_TB3;void*_TB4;void*_TB5;const struct _CycFn*_TB6;long _TB7;long _TB8;void*_TB9;struct Cyc_List_List*_TBA;void*_TBB;struct Cyc_Absyn_Exp*_TBC;unsigned _TBD;struct Cyc_Absyn_Exp*_TBE;long _TBF;struct Cyc_Absyn_Exp*_TC0;void(*_TC1)(void);void*(*_TC2)(const struct _CycFn*self,void*,void*);long _TC3;long _TC4;void*_TC5;struct Cyc_Absyn_Exp*_TC6;void*_TC7;void*_TC8;struct Cyc_Absyn_Exp*_TC9;unsigned _TCA;struct Cyc_Absyn_Exp*_TCB;void(*_TCC)(void);void*(*_TCD)(const struct _CycFn*self,void*,void*);long _TCE;long _TCF;void*_TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;void*_TD3;struct Cyc_Absyn_Exp*_TD4;unsigned _TD5;struct Cyc_Absyn_Exp*_TD6;void(*_TD7)(void);void*(*_TD8)(const struct _CycFn*self,void*,void*);long _TD9;long _TDA;void*_TDB;struct Cyc_Absyn_Exp*_TDC;void*_TDD;void*_TDE;struct Cyc_Absyn_Exp*_TDF;unsigned _TE0;struct Cyc_Absyn_Exp*_TE1;void(*_TE2)(void);void*(*_TE3)(const struct _CycFn*self,void*,void*);long _TE4;long _TE5;void*_TE6;struct Cyc_Absyn_Exp*_TE7;void*_TE8;void*_TE9;const struct _CycFn*_TEA;struct Cyc_List_List*_TEB;struct Cyc_List_List*_TEC;struct Cyc_Absyn_Exp*_TED;unsigned _TEE;void*_TEF;void*_TF0;struct Cyc_Absyn_Exp*_TF1;void(*_TF2)(void);void*(*_TF3)(const struct _CycFn*self,void*,void*);long _TF4;long _TF5;void*_TF6;struct Cyc_Absyn_Exp*_TF7;void*_TF8;void*_TF9;long _TFA;enum Cyc_Absyn_Coercion _TFB;struct Cyc_Absyn_Exp*_TFC;unsigned _TFD;struct Cyc_Absyn_Exp*_TFE;struct Cyc_Absyn_Exp*_TFF;unsigned long long _T100;struct Cyc_Absyn_Exp*_T101;void(*_T102)(void);void*(*_T103)(const struct _CycFn*self,void*,void*);long _T104;long _T105;void*_T106;struct Cyc_Absyn_Exp*_T107;void*_T108;void*_T109;struct Cyc_Absyn_Exp*_T10A;void(*_T10B)(void);void*(*_T10C)(const struct _CycFn*self,void*,void*);long _T10D;long _T10E;void*_T10F;struct Cyc_Absyn_Exp*_T110;void*_T111;void*_T112;struct Cyc_Absyn_Exp*_T113;struct Cyc_Absyn_Exp*_T114;unsigned long long _T115;struct Cyc_Absyn_Exp*_T116;void(*_T117)(void);void*(*_T118)(const struct _CycFn*self,void*,void*);long _T119;long _T11A;void*_T11B;struct Cyc_Absyn_Exp*_T11C;void*_T11D;void*_T11E;struct Cyc_Absyn_Exp*_T11F;unsigned _T120;struct Cyc_Absyn_Exp*_T121;void(*_T122)(void);void*(*_T123)(const struct _CycFn*self,void*,void*);long _T124;long _T125;void*_T126;struct Cyc_Absyn_Exp*_T127;void*_T128;void*_T129;struct Cyc_Absyn_Exp*_T12A;unsigned _T12B;void*_T12C;void*_T12D;struct Cyc_Absyn_Exp*_T12E;unsigned _T12F;struct Cyc_Absyn_Exp*_T130;void(*_T131)(void);void*(*_T132)(const struct _CycFn*self,void*,void*);long _T133;long _T134;void*_T135;struct Cyc_Absyn_Exp*_T136;void*_T137;void*_T138;struct Cyc_Absyn_Exp*_T139;unsigned _T13A;void*_T13B;void*_T13C;struct Cyc_List_List*_T13D;struct Cyc_Absyn_Exp*_T13E;unsigned _T13F;struct Cyc_Absyn_Exp*_T140;void(*_T141)(void);void*(*_T142)(const struct _CycFn*self,void*,void*);long _T143;long _T144;void*_T145;struct Cyc_Absyn_Exp*_T146;void*_T147;void*_T148;struct Cyc_Absyn_Exp*_T149;unsigned _T14A;struct Cyc_Absyn_Exp*_T14B;void(*_T14C)(void);void*(*_T14D)(const struct _CycFn*self,void*,void*);long _T14E;long _T14F;void*_T150;struct Cyc_Absyn_Exp*_T151;void*_T152;void*_T153;struct Cyc_Absyn_Exp*_T154;unsigned _T155;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T156;struct Cyc_Absyn_Exp*_T157;void(*_T158)(void);void*(*_T159)(const struct _CycFn*self,void*,void*);long _T15A;long _T15B;void*_T15C;struct Cyc_Absyn_Exp*_T15D;void*_T15E;void*_T15F;void*_T160;struct Cyc_Absyn_Exp*_T161;unsigned _T162;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T163;struct Cyc_Absyn_Exp*_T164;void(*_T165)(void);void*(*_T166)(const struct _CycFn*self,void*,void*);long _T167;long _T168;void*_T169;struct Cyc_Absyn_Exp*_T16A;void*_T16B;void*_T16C;void*_T16D;struct Cyc_Absyn_Exp*_T16E;unsigned _T16F;struct Cyc_Absyn_Exp*_T170;void(*_T171)(void);void*(*_T172)(const struct _CycFn*self,void*,void*);long _T173;long _T174;void*_T175;struct Cyc_Absyn_Exp*_T176;void*_T177;void*_T178;struct Cyc_Absyn_Exp*_T179;void(*_T17A)(void);void*(*_T17B)(const struct _CycFn*self,void*,void*);long _T17C;long _T17D;void*_T17E;struct Cyc_Absyn_Exp*_T17F;void*_T180;void*_T181;struct Cyc_Absyn_Exp*_T182;unsigned _T183;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T184;const struct _CycFn*_T185;long _T186;long _T187;void*_T188;struct Cyc_List_List*_T189;void*_T18A;struct Cyc_Absyn_Exp*_T18B;unsigned _T18C;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T18D;const struct _CycFn*_T18E;long _T18F;long _T190;void*_T191;struct Cyc_List_List*_T192;void*_T193;struct Cyc_Absyn_Exp*_T194;unsigned _T195;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T196;struct Cyc_Absyn_Exp*_T197;void(*_T198)(void);void*(*_T199)(const struct _CycFn*self,void*,void*);long _T19A;long _T19B;void*_T19C;struct Cyc_Absyn_Exp*_T19D;void*_T19E;void*_T19F;struct Cyc_Absyn_Exp*_T1A0;void(*_T1A1)(void);void*(*_T1A2)(const struct _CycFn*self,void*,void*);long _T1A3;long _T1A4;void*_T1A5;struct Cyc_Absyn_Exp*_T1A6;void*_T1A7;void*_T1A8;void*_T1A9;struct Cyc_Absyn_Exp*_T1AA;unsigned _T1AB;void*_T1AC;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1AD;struct Cyc_Absyn_Exp*_T1AE;void(*_T1AF)(void);void*(*_T1B0)(const struct _CycFn*self,void*,void*);long _T1B1;long _T1B2;void*_T1B3;struct Cyc_Absyn_Exp*_T1B4;void*_T1B5;void*_T1B6;void*_T1B7;struct Cyc_Absyn_Exp*_T1B8;unsigned _T1B9;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1BA;const struct _CycFn*_T1BB;struct Cyc_List_List*_T1BC;const struct _CycFn*_T1BD;long _T1BE;long _T1BF;void*_T1C0;struct Cyc_List_List*_T1C1;void*_T1C2;struct Cyc_Absyn_Exp*_T1C3;unsigned _T1C4;void*_T1C5;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T1C6;const struct _CycFn*_T1C7;long _T1C8;long _T1C9;void*_T1CA;struct Cyc_List_List*_T1CB;void*_T1CC;struct Cyc_Absyn_Exp*_T1CD;unsigned _T1CE;struct _tuple9*_T1CF;struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1D0;struct _tuple9*_T1D1;const struct _CycFn*_T1D2;long _T1D3;long _T1D4;void*_T1D5;struct Cyc_List_List*_T1D6;void*_T1D7;struct Cyc_Absyn_Exp*_T1D8;unsigned _T1D9;void*_T1DA;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T1DB;void*_T1DC;struct Cyc_Absyn_Exp*_T1DD;unsigned _T1DE;struct Cyc_Absyn_MallocInfo _T1DF;struct Cyc_Absyn_MallocInfo _T1E0;struct Cyc_Absyn_MallocInfo _T1E1;struct Cyc_Absyn_MallocInfo _T1E2;struct Cyc_Absyn_MallocInfo _T1E3;struct Cyc_Absyn_MallocInfo _T1E4;struct Cyc_Absyn_MallocInfo _T1E5;struct Cyc_Absyn_Exp*_T1E6;void(*_T1E7)(void);void*(*_T1E8)(const struct _CycFn*self,void*,void*);long _T1E9;long _T1EA;void*_T1EB;struct Cyc_Absyn_Exp*_T1EC;void*_T1ED;void*_T1EE;struct Cyc_Absyn_Exp*_T1EF;void(*_T1F0)(void);void*(*_T1F1)(const struct _CycFn*self,void*,void*);long _T1F2;long _T1F3;void*_T1F4;struct Cyc_Absyn_Exp*_T1F5;void*_T1F6;void*_T1F7;void**_T1F8;void**_T1F9;void*_T1FA;struct Cyc_Absyn_Exp*_T1FB;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1FC;struct Cyc_Absyn_Exp*_T1FD;void(*_T1FE)(void);void*(*_T1FF)(const struct _CycFn*self,void*,void*);long _T200;long _T201;void*_T202;struct Cyc_Absyn_Exp*_T203;void*_T204;void*_T205;struct Cyc_Absyn_Exp*_T206;void(*_T207)(void);void*(*_T208)(const struct _CycFn*self,void*,void*);long _T209;long _T20A;void*_T20B;struct Cyc_Absyn_Exp*_T20C;void*_T20D;void*_T20E;struct Cyc_Absyn_Exp*_T20F;unsigned _T210;struct Cyc_Core_Opt*_T211;struct Cyc_Core_Opt*_T212;void*_T213;struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T214;const struct _CycFn*_T215;long _T216;long _T217;void*_T218;struct Cyc_List_List*_T219;void*_T21A;struct Cyc_Absyn_Exp*_T21B;unsigned _T21C;struct Cyc_Absyn_Stmt*_T21D;struct Cyc_Absyn_Exp*_T21E;unsigned _T21F;struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T220;struct Cyc_Absyn_Exp*_T221;void(*_T222)(void);void*(*_T223)(const struct _CycFn*self,void*,void*);long _T224;long _T225;void*_T226;struct Cyc_Absyn_Exp*_T227;void*_T228;void*_T229;void*_T22A;struct Cyc_Absyn_Exp*_T22B;unsigned _T22C;void*_T22D;void*_T22E;struct Cyc_Absyn_Exp*_T22F;unsigned _T230;long _T231;struct _fat_ptr _T232;struct Cyc_List_List*_T233;struct Cyc_List_List*_T234;struct Cyc_List_List*_T235;struct Cyc_Absyn_Exp*_T236;unsigned _T237;struct Cyc_Absyn_Exp*_T238;long _T239;struct Cyc_Absyn_Exp*_T23A;unsigned _T23B;struct Cyc_Absyn_Exp*_T23C;struct Cyc_Absyn_Exp*_T23D;unsigned _T23E;long _T23F;struct Cyc_Absyn_Exp*_T240;struct Cyc_Absyn_Exp*_T241;struct Cyc_Absyn_Exp*_T242;struct Cyc_Absyn_Exp*_T243;struct Cyc_Absyn_Exp*_T244;
const struct _CycFn*DC=& Cyc_Tcutil_deep_copy_exp__fn;
struct Cyc_Absyn_Exp*new_e;
long pt=preserve_types;_T0= e;{
void*_T245=_T0->r;struct Cyc_List_List*_T246;struct Cyc_List_List*_T247;struct Cyc_Absyn_Exp*_T248;void**_T249;enum Cyc_Absyn_MallocKind _T24A;struct Cyc_Absyn_Enumfield*_T24B;struct Cyc_Absyn_Aggrdecl*_T24C;struct Cyc_Absyn_Datatypefield*_T24D;struct Cyc_Absyn_Exp*_T24E;enum Cyc_Absyn_Coercion _T24F;struct Cyc_Absyn_VarargCallInfo*_T250;long _T251;long _T252;struct Cyc_Absyn_Tqual _T253;struct _fat_ptr*_T254;struct Cyc_List_List*_T255;long _T256;void*_T257;void*_T258;enum Cyc_Absyn_Incrementor _T259;enum Cyc_Absyn_Primop _T25A;struct _fat_ptr _T25B;void*_T25C;union Cyc_Absyn_Cnst _T25D;_T1= (int*)_T245;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T245;_T25D= _T25E->f1;}{union Cyc_Absyn_Cnst c=_T25D;_T3= c;_T4= e;_T5= _T4->loc;
# 505
new_e= Cyc_Absyn_const_exp(_T3,_T5);goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T245;_T6= _T25E->f1;_T25C= (void*)_T6;}{void*b=_T25C;_T7= b;_T8= e;_T9= _T8->loc;
# 508
new_e= Cyc_Absyn_varb_exp(_T7,_T9);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T245;_T25B= _T25E->f1;}{struct _fat_ptr p=_T25B;_TA= p;_TB= e;_TC= _TB->loc;
# 511
new_e= Cyc_Absyn_pragma_exp(_TA,_TC);goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T245;_T25A= _T25E->f1;_T25C= _T25E->f2;}{enum Cyc_Absyn_Primop p=_T25A;struct Cyc_List_List*es=_T25C;_TD= p;_TE= DC;_TF= pt;_T10= (long)_TF;_T11= (void*)_T10;_T12= es;_T13= 
# 514
Cyc_List_map_c(_TE,_T11,_T12);_T14= e;_T15= _T14->loc;new_e= Cyc_Absyn_primop_exp(_TD,_T13,_T15);goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T259= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;enum Cyc_Absyn_Incrementor i=_T259;{const struct _CycFn*_T25E=DC;_T17= _T25E->call;_T18= (void*(*)(const struct _CycFn*self,void*,void*))_T17;_T19= pt;_T1A= (long)_T19;_T1B= (void*)_T1A;_T1C= e1;_T1D= (void*)_T1C;_T1E= _T18(_T25E,_T1B,_T1D);_T16= (struct Cyc_Absyn_Exp*)_T1E;}_T1F= i;_T20= e;_T21= _T20->loc;
# 517
new_e= Cyc_Absyn_increment_exp(_T16,_T1F,_T21);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T23= _T25E->call;_T24= (void*(*)(const struct _CycFn*self,void*,void*))_T23;_T25= pt;_T26= (long)_T25;_T27= (void*)_T26;_T28= e1;_T29= (void*)_T28;_T2A= _T24(_T25E,_T27,_T29);_T22= (struct Cyc_Absyn_Exp*)_T2A;}{const struct _CycFn*_T25E=DC;_T2C= _T25E->call;_T2D= (void*(*)(const struct _CycFn*self,void*,void*))_T2C;_T2E= pt;_T2F= (long)_T2E;_T30= (void*)_T2F;_T31= e2;_T32= (void*)_T31;_T33= _T2D(_T25E,_T30,_T32);_T2B= (struct Cyc_Absyn_Exp*)_T33;}_T34= e;_T35= _T34->loc;
# 520
new_e= Cyc_Absyn_and_exp(_T22,_T2B,_T35);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T37= _T25E->call;_T38= (void*(*)(const struct _CycFn*self,void*,void*))_T37;_T39= pt;_T3A= (long)_T39;_T3B= (void*)_T3A;_T3C= e1;_T3D= (void*)_T3C;_T3E= _T38(_T25E,_T3B,_T3D);_T36= (struct Cyc_Absyn_Exp*)_T3E;}{const struct _CycFn*_T25E=DC;_T40= _T25E->call;_T41= (void*(*)(const struct _CycFn*self,void*,void*))_T40;_T42= pt;_T43= (long)_T42;_T44= (void*)_T43;_T45= e2;_T46= (void*)_T45;_T47= _T41(_T25E,_T44,_T46);_T3F= (struct Cyc_Absyn_Exp*)_T47;}_T48= e;_T49= _T48->loc;
# 523
new_e= Cyc_Absyn_or_exp(_T36,_T3F,_T49);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T4B= _T25E->call;_T4C= (void*(*)(const struct _CycFn*self,void*,void*))_T4B;_T4D= pt;_T4E= (long)_T4D;_T4F= (void*)_T4E;_T50= e1;_T51= (void*)_T50;_T52= _T4C(_T25E,_T4F,_T51);_T4A= (struct Cyc_Absyn_Exp*)_T52;}{const struct _CycFn*_T25E=DC;_T54= _T25E->call;_T55= (void*(*)(const struct _CycFn*self,void*,void*))_T54;_T56= pt;_T57= (long)_T56;_T58= (void*)_T57;_T59= e2;_T5A= (void*)_T59;_T5B= _T55(_T25E,_T58,_T5A);_T53= (struct Cyc_Absyn_Exp*)_T5B;}_T5C= e;_T5D= _T5C->loc;
# 526
new_e= Cyc_Absyn_seq_exp(_T4A,_T53,_T5D);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T257= _T25E->f3;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;struct Cyc_Absyn_Exp*e3=_T257;{const struct _CycFn*_T25E=DC;_T5F= _T25E->call;_T60= (void*(*)(const struct _CycFn*self,void*,void*))_T5F;_T61= pt;_T62= (long)_T61;_T63= (void*)_T62;_T64= e1;_T65= (void*)_T64;_T66= _T60(_T25E,_T63,_T65);_T5E= (struct Cyc_Absyn_Exp*)_T66;}{const struct _CycFn*_T25E=DC;_T68= _T25E->call;_T69= (void*(*)(const struct _CycFn*self,void*,void*))_T68;_T6A= pt;_T6B= (long)_T6A;_T6C= (void*)_T6B;_T6D= e2;_T6E= (void*)_T6D;_T6F= _T69(_T25E,_T6C,_T6E);_T67= (struct Cyc_Absyn_Exp*)_T6F;}{const struct _CycFn*_T25E=DC;_T71= _T25E->call;_T72= (void*(*)(const struct _CycFn*self,void*,void*))_T71;_T73= pt;_T74= (long)_T73;_T75= (void*)_T74;_T76= e3;_T77= (void*)_T76;_T78= _T72(_T25E,_T75,_T77);_T70= (struct Cyc_Absyn_Exp*)_T78;}_T79= e;_T7A= _T79->loc;
# 529
new_e= Cyc_Absyn_conditional_exp(_T5E,_T67,_T70,_T7A);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T257= _T25E->f3;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_PrimopOpt*po=_T258;struct Cyc_Absyn_Exp*e2=_T257;{const struct _CycFn*_T25E=DC;_T7C= _T25E->call;_T7D= (void*(*)(const struct _CycFn*self,void*,void*))_T7C;_T7E= pt;_T7F= (long)_T7E;_T80= (void*)_T7F;_T81= e1;_T82= (void*)_T81;_T83= _T7D(_T25E,_T80,_T82);_T7B= (struct Cyc_Absyn_Exp*)_T83;}_T85= po;_T86= (unsigned long long)_T85;
# 532
if(!_T86)goto _TL87;{struct Cyc_Absyn_PrimopOpt*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_PrimopOpt));_T88= po;_T25E->v= _T88->v;_T87= (struct Cyc_Absyn_PrimopOpt*)_T25E;}_T84= _T87;goto _TL88;_TL87: _T84= 0;_TL88:{const struct _CycFn*_T25E=DC;_T8A= _T25E->call;_T8B= (void*(*)(const struct _CycFn*self,void*,void*))_T8A;_T8C= pt;_T8D= (long)_T8C;_T8E= (void*)_T8D;_T8F= e2;_T90= (void*)_T8F;_T91= _T8B(_T25E,_T8E,_T90);_T89= (struct Cyc_Absyn_Exp*)_T91;}_T92= e;_T93= _T92->loc;new_e= Cyc_Absyn_assignop_exp(_T7B,_T84,_T89,_T93);goto _LL0;}case 10: _T94= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T245;_T95= _T94->f3;if(_T95==0)goto _TL89;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T96= _T25E->f3;{struct Cyc_Absyn_VarargCallInfo _T25F=*_T96;_T256= _T25F.num_varargs;_T255= _T25F.injectors;_T97= _T25F.vai;{struct Cyc_Absyn_VarargInfo _T260=*_T97;_T254= _T260.name;_T253= _T260.tq;_T257= _T260.type;_T252= _T260.inject;}}_T251= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_List_List*es=_T258;int n=_T256;struct Cyc_List_List*is=_T255;struct _fat_ptr*nm=_T254;struct Cyc_Absyn_Tqual tq=_T253;void*t=_T257;long i=_T252;long resolved=_T251;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T25E->tag= 10;{const struct _CycFn*_T25F=DC;_T9A= _T25F->call;_T9B= (void*(*)(const struct _CycFn*self,void*,void*))_T9A;_T9C= pt;_T9D= (long)_T9C;_T9E= (void*)_T9D;_T9F= e1;_TA0= (void*)_T9F;_TA1= _T9B(_T25F,_T9E,_TA0);_T99= (struct Cyc_Absyn_Exp*)_TA1;}
# 536
_T25E->f1= _T99;_TA2= DC;_TA3= pt;_TA4= (long)_TA3;_TA5= (void*)_TA4;_TA6= es;({__typeof__(Cyc_List_map_c(_TA2,_TA5,_TA6))_T25F=Cyc_List_map_c(_TA2,_TA5,_TA6);_T25E->f2= _T25F;});{struct Cyc_Absyn_VarargCallInfo*_T25F=_cycalloc(sizeof(struct Cyc_Absyn_VarargCallInfo));
_T25F->num_varargs= n;_T25F->injectors= is;{struct Cyc_Absyn_VarargInfo*_T260=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_T260->name= nm;_T260->tq= tq;({__typeof__(Cyc_Tcutil_copy_type(t))_T261=Cyc_Tcutil_copy_type(t);_T260->type= _T261;});_T260->inject= i;_TA8= (struct Cyc_Absyn_VarargInfo*)_T260;}_T25F->vai= _TA8;_TA7= (struct Cyc_Absyn_VarargCallInfo*)_T25F;}_T25E->f3= _TA7;
_T25E->f4= resolved;_T98= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T25E;}_TA9= (void*)_T98;_TAA= e;_TAB= _TAA->loc;
# 535
new_e= 
Cyc_Absyn_new_exp(_TA9,_TAB);goto _LL0;}_TL89:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T250= _T25E->f3;_T256= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_List_List*es=_T258;struct Cyc_Absyn_VarargCallInfo*vci=_T250;long resolved=_T256;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T25E->tag= 10;{const struct _CycFn*_T25F=DC;_TAE= _T25F->call;_TAF= (void*(*)(const struct _CycFn*self,void*,void*))_TAE;_TB0= pt;_TB1= (long)_TB0;_TB2= (void*)_TB1;_TB3= e1;_TB4= (void*)_TB3;_TB5= _TAF(_T25F,_TB2,_TB4);_TAD= (struct Cyc_Absyn_Exp*)_TB5;}
# 542
_T25E->f1= _TAD;_TB6= DC;_TB7= pt;_TB8= (long)_TB7;_TB9= (void*)_TB8;_TBA= es;({__typeof__(Cyc_List_map_c(_TB6,_TB9,_TBA))_T25F=Cyc_List_map_c(_TB6,_TB9,_TBA);_T25E->f2= _T25F;});_T25E->f3= vci;_T25E->f4= resolved;_TAC= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T25E;}_TBB= (void*)_TAC;_TBC= e;_TBD= _TBC->loc;new_e= Cyc_Absyn_new_exp(_TBB,_TBD);goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T256= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;long b=_T256;_TBF= b;
# 545
if(!_TBF)goto _TL8B;{const struct _CycFn*_T25E=DC;_TC1= _T25E->call;_TC2= (void*(*)(const struct _CycFn*self,void*,void*))_TC1;_TC3= pt;_TC4= (long)_TC3;_TC5= (void*)_TC4;_TC6= e1;_TC7= (void*)_TC6;_TC8= _TC2(_T25E,_TC5,_TC7);_TC0= (struct Cyc_Absyn_Exp*)_TC8;}_TC9= e;_TCA= _TC9->loc;_TBE= Cyc_Absyn_rethrow_exp(_TC0,_TCA);goto _TL8C;_TL8B:{const struct _CycFn*_T25E=DC;_TCC= _T25E->call;_TCD= (void*(*)(const struct _CycFn*self,void*,void*))_TCC;_TCE= pt;_TCF= (long)_TCE;_TD0= (void*)_TCF;_TD1= e1;_TD2= (void*)_TD1;_TD3= _TCD(_T25E,_TD0,_TD2);_TCB= (struct Cyc_Absyn_Exp*)_TD3;}_TD4= e;_TD5= _TD4->loc;_TBE= Cyc_Absyn_throw_exp(_TCB,_TD5);_TL8C: new_e= _TBE;goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_TD7= _T25E->call;_TD8= (void*(*)(const struct _CycFn*self,void*,void*))_TD7;_TD9= pt;_TDA= (long)_TD9;_TDB= (void*)_TDA;_TDC= e1;_TDD= (void*)_TDC;_TDE= _TD8(_T25E,_TDB,_TDD);_TD6= (struct Cyc_Absyn_Exp*)_TDE;}_TDF= e;_TE0= _TDF->loc;
# 548
new_e= Cyc_Absyn_noinstantiate_exp(_TD6,_TE0);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_List_List*ts=_T258;{const struct _CycFn*_T25E=DC;_TE2= _T25E->call;_TE3= (void*(*)(const struct _CycFn*self,void*,void*))_TE2;_TE4= pt;_TE5= (long)_TE4;_TE6= (void*)_TE5;_TE7= e1;_TE8= (void*)_TE7;_TE9= _TE3(_T25E,_TE6,_TE8);_TE1= (struct Cyc_Absyn_Exp*)_TE9;}_TEA= & Cyc_Tcutil_copy_type__fn;_TEB= ts;_TEC= 
# 551
Cyc_List_map(_TEA,_TEB);_TED= e;_TEE= _TED->loc;new_e= Cyc_Absyn_instantiate_exp(_TE1,_TEC,_TEE);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T245;_TEF= _T25E->f1;_T25C= (void*)_TEF;_T258= _T25E->f2;_T256= _T25E->f3;_T24F= _T25E->f4;}{void*t=_T25C;struct Cyc_Absyn_Exp*e1=_T258;long b=_T256;enum Cyc_Absyn_Coercion c=_T24F;_TF0= 
# 554
Cyc_Tcutil_copy_type(t);{const struct _CycFn*_T25E=DC;_TF2= _T25E->call;_TF3= (void*(*)(const struct _CycFn*self,void*,void*))_TF2;_TF4= pt;_TF5= (long)_TF4;_TF6= (void*)_TF5;_TF7= e1;_TF8= (void*)_TF7;_TF9= _TF3(_T25E,_TF6,_TF8);_TF1= (struct Cyc_Absyn_Exp*)_TF9;}_TFA= b;_TFB= c;_TFC= e;_TFD= _TFC->loc;new_e= Cyc_Absyn_cast_exp(_TF0,_TF1,_TFA,_TFB,_TFD);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T24E= _T25E->f3;}{struct Cyc_Absyn_Exp*eo=_T25C;struct Cyc_Absyn_Exp*e1=_T258;struct Cyc_Absyn_Exp*qo=_T24E;_TFF= eo;_T100= (unsigned long long)_TFF;
# 557
if(!_T100)goto _TL8D;{const struct _CycFn*_T25E=DC;_T102= _T25E->call;_T103= (void*(*)(const struct _CycFn*self,void*,void*))_T102;_T104= pt;_T105= (long)_T104;_T106= (void*)_T105;_T107= eo;_T108= (void*)_T107;_T109= _T103(_T25E,_T106,_T108);_T101= (struct Cyc_Absyn_Exp*)_T109;}_TFE= _T101;goto _TL8E;_TL8D: _TFE= 0;_TL8E:{const struct _CycFn*_T25E=DC;_T10B= _T25E->call;_T10C= (void*(*)(const struct _CycFn*self,void*,void*))_T10B;_T10D= pt;_T10E= (long)_T10D;_T10F= (void*)_T10E;_T110= e1;_T111= (void*)_T110;_T112= _T10C(_T25E,_T10F,_T111);_T10A= (struct Cyc_Absyn_Exp*)_T112;}_T114= qo;_T115= (unsigned long long)_T114;
if(!_T115)goto _TL8F;{const struct _CycFn*_T25E=DC;_T117= _T25E->call;_T118= (void*(*)(const struct _CycFn*self,void*,void*))_T117;_T119= pt;_T11A= (long)_T119;_T11B= (void*)_T11A;_T11C= qo;_T11D= (void*)_T11C;_T11E= _T118(_T25E,_T11B,_T11D);_T116= (struct Cyc_Absyn_Exp*)_T11E;}_T113= _T116;goto _TL90;_TL8F: _T113= 0;_TL90: _T11F= e;_T120= _T11F->loc;
# 557
new_e= Cyc_Absyn_New_exp(_TFE,_T10A,_T113,_T120);goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T122= _T25E->call;_T123= (void*(*)(const struct _CycFn*self,void*,void*))_T122;_T124= pt;_T125= (long)_T124;_T126= (void*)_T125;_T127= e1;_T128= (void*)_T127;_T129= _T123(_T25E,_T126,_T128);_T121= (struct Cyc_Absyn_Exp*)_T129;}_T12A= e;_T12B= _T12A->loc;
# 561
new_e= Cyc_Absyn_address_exp(_T121,_T12B);goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T245;_T12C= _T25E->f1;_T25C= (void*)_T12C;}{void*t=_T25C;_T12D= 
# 564
Cyc_Tcutil_copy_type(t);_T12E= e;_T12F= _T12E->loc;new_e= Cyc_Absyn_sizeoftype_exp(_T12D,_T12F);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T131= _T25E->call;_T132= (void*(*)(const struct _CycFn*self,void*,void*))_T131;_T133= pt;_T134= (long)_T133;_T135= (void*)_T134;_T136= e1;_T137= (void*)_T136;_T138= _T132(_T25E,_T135,_T137);_T130= (struct Cyc_Absyn_Exp*)_T138;}_T139= e;_T13A= _T139->loc;
# 567
new_e= Cyc_Absyn_sizeofexp_exp(_T130,_T13A);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T245;_T13B= _T25E->f1;_T25C= (void*)_T13B;_T258= _T25E->f2;}{void*t=_T25C;struct Cyc_List_List*ofs=_T258;_T13C= 
# 570
Cyc_Tcutil_copy_type(t);_T13D= ofs;_T13E= e;_T13F= _T13E->loc;new_e= Cyc_Absyn_offsetof_exp(_T13C,_T13D,_T13F);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T141= _T25E->call;_T142= (void*(*)(const struct _CycFn*self,void*,void*))_T141;_T143= pt;_T144= (long)_T143;_T145= (void*)_T144;_T146= e1;_T147= (void*)_T146;_T148= _T142(_T25E,_T145,_T147);_T140= (struct Cyc_Absyn_Exp*)_T148;}_T149= e;_T14A= _T149->loc;
# 573
new_e= Cyc_Absyn_deref_exp(_T140,_T14A);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T25C;{const struct _CycFn*_T25E=DC;_T14C= _T25E->call;_T14D= (void*(*)(const struct _CycFn*self,void*,void*))_T14C;_T14E= pt;_T14F= (long)_T14E;_T150= (void*)_T14F;_T151= e1;_T152= (void*)_T151;_T153= _T14D(_T25E,_T150,_T152);_T14B= (struct Cyc_Absyn_Exp*)_T153;}_T154= e;_T155= _T154->loc;
# 576
new_e= Cyc_Absyn_extension_exp(_T14B,_T155);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T256= _T25E->f3;_T252= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct _fat_ptr*n=_T258;long f1=_T256;long f2=_T252;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T25E->tag= 21;{const struct _CycFn*_T25F=DC;_T158= _T25F->call;_T159= (void*(*)(const struct _CycFn*self,void*,void*))_T158;_T15A= pt;_T15B= (long)_T15A;_T15C= (void*)_T15B;_T15D= e1;_T15E= (void*)_T15D;_T15F= _T159(_T25F,_T15C,_T15E);_T157= (struct Cyc_Absyn_Exp*)_T15F;}
# 579
_T25E->f1= _T157;_T25E->f2= n;_T25E->f3= f1;_T25E->f4= f2;_T156= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T25E;}_T160= (void*)_T156;_T161= e;_T162= _T161->loc;new_e= Cyc_Absyn_new_exp(_T160,_T162);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T256= _T25E->f3;_T252= _T25E->f4;}{struct Cyc_Absyn_Exp*e1=_T25C;struct _fat_ptr*n=_T258;long f1=_T256;long f2=_T252;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct));_T25E->tag= 22;{const struct _CycFn*_T25F=DC;_T165= _T25F->call;_T166= (void*(*)(const struct _CycFn*self,void*,void*))_T165;_T167= pt;_T168= (long)_T167;_T169= (void*)_T168;_T16A= e1;_T16B= (void*)_T16A;_T16C= _T166(_T25F,_T169,_T16B);_T164= (struct Cyc_Absyn_Exp*)_T16C;}
# 582
_T25E->f1= _T164;_T25E->f2= n;_T25E->f3= f1;_T25E->f4= f2;_T163= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T25E;}_T16D= (void*)_T163;_T16E= e;_T16F= _T16E->loc;new_e= Cyc_Absyn_new_exp(_T16D,_T16F);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T258;{const struct _CycFn*_T25E=DC;_T171= _T25E->call;_T172= (void*(*)(const struct _CycFn*self,void*,void*))_T171;_T173= pt;_T174= (long)_T173;_T175= (void*)_T174;_T176= e1;_T177= (void*)_T176;_T178= _T172(_T25E,_T175,_T177);_T170= (struct Cyc_Absyn_Exp*)_T178;}{const struct _CycFn*_T25E=DC;_T17A= _T25E->call;_T17B= (void*(*)(const struct _CycFn*self,void*,void*))_T17A;_T17C= pt;_T17D= (long)_T17C;_T17E= (void*)_T17D;_T17F= e2;_T180= (void*)_T17F;_T181= _T17B(_T25E,_T17E,_T180);_T179= (struct Cyc_Absyn_Exp*)_T181;}_T182= e;_T183= _T182->loc;
# 585
new_e= Cyc_Absyn_subscript_exp(_T170,_T179,_T183);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_List_List*eds=_T25C;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T25E->tag= 25;_T185= & Cyc_Tcutil_copy_eds__fn;_T186= pt;_T187= (long)_T186;_T188= (void*)_T187;_T189= eds;
# 588
({__typeof__(Cyc_List_map_c(_T185,_T188,_T189))_T25F=Cyc_List_map_c(_T185,_T188,_T189);_T25E->f1= _T25F;});_T184= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T25E;}_T18A= (void*)_T184;_T18B= e;_T18C= _T18B->loc;new_e= Cyc_Absyn_new_exp(_T18A,_T18C);goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T24D= _T25E->f3;}{struct Cyc_List_List*es=_T25C;struct Cyc_Absyn_Datatypedecl*dtd=_T258;struct Cyc_Absyn_Datatypefield*dtf=_T24D;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T25E->tag= 30;_T18E= DC;_T18F= pt;_T190= (long)_T18F;_T191= (void*)_T190;_T192= es;
# 591
({__typeof__(Cyc_List_map_c(_T18E,_T191,_T192))_T25F=Cyc_List_map_c(_T18E,_T191,_T192);_T25E->f1= _T25F;});_T25E->f2= dtd;_T25E->f3= dtf;_T18D= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T25E;}_T193= (void*)_T18D;_T194= e;_T195= _T194->loc;new_e= Cyc_Absyn_new_exp(_T193,_T195);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T24E= _T25E->f3;_T256= _T25E->f4;}{struct Cyc_Absyn_Vardecl*vd=_T25C;struct Cyc_Absyn_Exp*e1=_T258;struct Cyc_Absyn_Exp*e2=_T24E;long b=_T256;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct));_T25E->tag= 26;
# 594
_T25E->f1= vd;{const struct _CycFn*_T25F=DC;_T198= _T25F->call;_T199= (void*(*)(const struct _CycFn*self,void*,void*))_T198;_T19A= pt;_T19B= (long)_T19A;_T19C= (void*)_T19B;_T19D= e1;_T19E= (void*)_T19D;_T19F= _T199(_T25F,_T19C,_T19E);_T197= (struct Cyc_Absyn_Exp*)_T19F;}_T25E->f2= _T197;{const struct _CycFn*_T25F=DC;_T1A1= _T25F->call;_T1A2= (void*(*)(const struct _CycFn*self,void*,void*))_T1A1;_T1A3= pt;_T1A4= (long)_T1A3;_T1A5= (void*)_T1A4;_T1A6= e2;_T1A7= (void*)_T1A6;_T1A8= _T1A2(_T25F,_T1A5,_T1A7);_T1A0= (struct Cyc_Absyn_Exp*)_T1A8;}_T25E->f3= _T1A0;_T25E->f4= b;_T196= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T25E;}_T1A9= (void*)_T196;_T1AA= e;_T1AB= _T1AA->loc;new_e= Cyc_Absyn_new_exp(_T1A9,_T1AB);goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T1AC= _T25E->f2;_T258= (void*)_T1AC;_T256= _T25E->f3;}{struct Cyc_Absyn_Exp*e=_T25C;void*t=_T258;long b=_T256;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct));_T25E->tag= 27;{const struct _CycFn*_T25F=DC;_T1AF= _T25F->call;_T1B0= (void*(*)(const struct _CycFn*self,void*,void*))_T1AF;_T1B1= pt;_T1B2= (long)_T1B1;_T1B3= (void*)_T1B2;_T1B4= e;_T1B5= (void*)_T1B4;_T1B6= _T1B0(_T25F,_T1B3,_T1B5);_T1AE= (struct Cyc_Absyn_Exp*)_T1B6;}
# 597
_T25E->f1= _T1AE;({__typeof__(Cyc_Tcutil_copy_type(t))_T25F=Cyc_Tcutil_copy_type(t);_T25E->f2= _T25F;});_T25E->f3= b;_T1AD= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T25E;}_T1B7= (void*)_T1AD;_T1B8= e;_T1B9= _T1B8->loc;new_e= Cyc_Absyn_new_exp(_T1B7,_T1B9);goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T258= _T25E->f2;_T255= _T25E->f3;_T24C= _T25E->f4;}{struct _tuple1*n=_T25C;struct Cyc_List_List*ts=_T258;struct Cyc_List_List*eds=_T255;struct Cyc_Absyn_Aggrdecl*agr=_T24C;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T25E->tag= 28;
# 601
_T25E->f1= n;_T1BB= & Cyc_Tcutil_copy_type__fn;_T1BC= ts;({__typeof__(Cyc_List_map(_T1BB,_T1BC))_T25F=Cyc_List_map(_T1BB,_T1BC);_T25E->f2= _T25F;});_T1BD= & Cyc_Tcutil_copy_eds__fn;_T1BE= pt;_T1BF= (long)_T1BE;_T1C0= (void*)_T1BF;_T1C1= eds;({__typeof__(Cyc_List_map_c(_T1BD,_T1C0,_T1C1))_T25F=Cyc_List_map_c(_T1BD,_T1C0,_T1C1);_T25E->f3= _T25F;});_T25E->f4= agr;_T1BA= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T25E;}_T1C2= (void*)_T1BA;_T1C3= e;_T1C4= _T1C3->loc;
# 600
new_e= 
Cyc_Absyn_new_exp(_T1C2,_T1C4);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T245;_T1C5= _T25E->f1;_T25C= (void*)_T1C5;_T256= _T25E->f2;_T258= _T25E->f3;}{void*topt=_T25C;long b=_T256;struct Cyc_List_List*eds=_T258;
# 604
void*new_topt=0;
if(topt==0)goto _TL91;
new_topt= Cyc_Tcutil_copy_type(topt);goto _TL92;_TL91: _TL92:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T25E->tag= 29;
# 608
_T25E->f1= new_topt;_T25E->f2= b;_T1C7= & Cyc_Tcutil_copy_eds__fn;_T1C8= pt;_T1C9= (long)_T1C8;_T1CA= (void*)_T1C9;_T1CB= eds;({__typeof__(Cyc_List_map_c(_T1C7,_T1CA,_T1CB))_T25F=Cyc_List_map_c(_T1C7,_T1CA,_T1CB);_T25E->f3= _T25F;});_T1C6= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T25E;}_T1CC= (void*)_T1C6;_T1CD= e;_T1CE= _T1CD->loc;new_e= Cyc_Absyn_new_exp(_T1CC,_T1CE);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T245;_T1CF= _T25E->f1;{struct _tuple9 _T25F=*_T1CF;_T25C= _T25F.f0;_T253= _T25F.f1;_T258= _T25F.f2;}_T255= _T25E->f2;}{struct _fat_ptr*vopt=_T25C;struct Cyc_Absyn_Tqual tq=_T253;void*t=_T258;struct Cyc_List_List*eds=_T255;{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct));_T25E->tag= 24;{struct _tuple9*_T25F=_cycalloc(sizeof(struct _tuple9));
# 611
_T25F->f0= vopt;_T25F->f1= tq;({__typeof__(Cyc_Tcutil_copy_type(t))_T260=Cyc_Tcutil_copy_type(t);_T25F->f2= _T260;});_T1D1= (struct _tuple9*)_T25F;}_T25E->f1= _T1D1;_T1D2= & Cyc_Tcutil_copy_eds__fn;_T1D3= pt;_T1D4= (long)_T1D3;_T1D5= (void*)_T1D4;_T1D6= eds;({__typeof__(Cyc_List_map_c(_T1D2,_T1D5,_T1D6))_T25F=Cyc_List_map_c(_T1D2,_T1D5,_T1D6);_T25E->f2= _T25F;});_T1D0= (struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T25E;}_T1D7= (void*)_T1D0;_T1D8= e;_T1D9= _T1D8->loc;new_e= Cyc_Absyn_new_exp(_T1D7,_T1D9);goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T24B= _T25E->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T25C;struct Cyc_Absyn_Enumfield*ef=_T24B;
# 615
new_e= e;goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T245;_T1DA= _T25E->f1;_T25C= (void*)_T1DA;_T24B= _T25E->f2;}{void*t=_T25C;struct Cyc_Absyn_Enumfield*ef=_T24B;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T25E->tag= 32;
# 618
({__typeof__(Cyc_Tcutil_copy_type(t))_T25F=Cyc_Tcutil_copy_type(t);_T25E->f1= _T25F;});_T25E->f2= ef;_T1DB= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T25E;}_T1DC= (void*)_T1DB;_T1DD= e;_T1DE= _T1DD->loc;new_e= Cyc_Absyn_new_exp(_T1DC,_T1DE);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T245;_T1DF= _T25E->f1;_T24A= _T1DF.mknd;_T1E0= _T25E->f1;_T25C= _T1E0.rgn;_T1E1= _T25E->f1;_T24E= _T1E1.aqual;_T1E2= _T25E->f1;_T249= _T1E2.elt_type;_T1E3= _T25E->f1;_T248= _T1E3.num_elts;_T1E4= _T25E->f1;_T256= _T1E4.fat_result;_T1E5= _T25E->f1;_T252= _T1E5.inline_call;}{enum Cyc_Absyn_MallocKind mk=_T24A;struct Cyc_Absyn_Exp*r=_T25C;struct Cyc_Absyn_Exp*q=_T24E;void**t=_T249;struct Cyc_Absyn_Exp*n=_T248;long res=_T256;long inlc=_T252;
# 621
struct Cyc_Absyn_Exp*e2=Cyc_Absyn_copy_exp(e);
struct Cyc_Absyn_Exp*r1=r;
if(r==0)goto _TL93;{const struct _CycFn*_T25E=DC;_T1E7= _T25E->call;_T1E8= (void*(*)(const struct _CycFn*self,void*,void*))_T1E7;_T1E9= pt;_T1EA= (long)_T1E9;_T1EB= (void*)_T1EA;_T1EC= r;_T1ED= (void*)_T1EC;_T1EE= _T1E8(_T25E,_T1EB,_T1ED);_T1E6= (struct Cyc_Absyn_Exp*)_T1EE;}
r1= _T1E6;goto _TL94;_TL93: _TL94: {
struct Cyc_Absyn_Exp*q1=q;
if(q==0)goto _TL95;{const struct _CycFn*_T25E=DC;_T1F0= _T25E->call;_T1F1= (void*(*)(const struct _CycFn*self,void*,void*))_T1F0;_T1F2= pt;_T1F3= (long)_T1F2;_T1F4= (void*)_T1F3;_T1F5= q;_T1F6= (void*)_T1F5;_T1F7= _T1F1(_T25E,_T1F4,_T1F6);_T1EF= (struct Cyc_Absyn_Exp*)_T1F7;}
q1= _T1EF;goto _TL96;_TL95: _TL96: {
void**t1=t;
if(t==0)goto _TL97;{void**_T25E=_cycalloc(sizeof(void*));_T1F9= t;_T1FA= *_T1F9;
({__typeof__(Cyc_Tcutil_copy_type(_T1FA))_T25F=Cyc_Tcutil_copy_type(_T1FA);*_T25E= _T25F;});_T1F8= (void**)_T25E;}t1= _T1F8;goto _TL98;_TL97: _TL98: _T1FB= e2;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct));_T25E->tag= 33;
_T25E->f1.mknd= mk;_T25E->f1.rgn= r1;_T25E->f1.aqual= q1;_T25E->f1.elt_type= t1;_T25E->f1.num_elts= n;_T25E->f1.fat_result= res;_T25E->f1.inline_call= inlc;_T1FC= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T25E;}_T1FB->r= (void*)_T1FC;
new_e= e2;goto _LL0;}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T24E= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct Cyc_Absyn_Exp*e2=_T24E;{const struct _CycFn*_T25E=DC;_T1FE= _T25E->call;_T1FF= (void*(*)(const struct _CycFn*self,void*,void*))_T1FE;_T200= pt;_T201= (long)_T200;_T202= (void*)_T201;_T203= e1;_T204= (void*)_T203;_T205= _T1FF(_T25E,_T202,_T204);_T1FD= (struct Cyc_Absyn_Exp*)_T205;}{const struct _CycFn*_T25E=DC;_T207= _T25E->call;_T208= (void*(*)(const struct _CycFn*self,void*,void*))_T207;_T209= pt;_T20A= (long)_T209;_T20B= (void*)_T20A;_T20C= e2;_T20D= (void*)_T20C;_T20E= _T208(_T25E,_T20B,_T20D);_T206= (struct Cyc_Absyn_Exp*)_T20E;}_T20F= e;_T210= _T20F->loc;
# 635
new_e= Cyc_Absyn_swap_exp(_T1FD,_T206,_T210);goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T255= _T25E->f2;}{struct Cyc_Core_Opt*nopt=_T25C;struct Cyc_List_List*eds=_T255;
# 638
struct Cyc_Core_Opt*nopt1=nopt;
if(nopt==0)goto _TL99;{struct Cyc_Core_Opt*_T25E=_cycalloc(sizeof(struct Cyc_Core_Opt));_T212= nopt;_T213= _T212->v;
_T25E->v= (struct _tuple1*)_T213;_T211= (struct Cyc_Core_Opt*)_T25E;}nopt1= _T211;goto _TL9A;_TL99: _TL9A:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T25E->tag= 35;
_T25E->f1= nopt1;_T215= & Cyc_Tcutil_copy_eds__fn;_T216= pt;_T217= (long)_T216;_T218= (void*)_T217;_T219= eds;({__typeof__(Cyc_List_map_c(_T215,_T218,_T219))_T25F=Cyc_List_map_c(_T215,_T218,_T219);_T25E->f2= _T25F;});_T214= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T25E;}_T21A= (void*)_T214;_T21B= e;_T21C= _T21B->loc;new_e= Cyc_Absyn_new_exp(_T21A,_T21C);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;}{struct Cyc_Absyn_Stmt*s=_T25C;_T21D= 
# 644
Cyc_Tcutil_deep_copy_stmt(pt,s);_T21E= e;_T21F= _T21E->loc;new_e= Cyc_Absyn_stmt_exp(_T21D,_T21F);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T245;_T25C= _T25E->f1;_T254= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T25C;struct _fat_ptr*fn=_T254;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T25E=_cycalloc(sizeof(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct));_T25E->tag= 37;{const struct _CycFn*_T25F=DC;_T222= _T25F->call;_T223= (void*(*)(const struct _CycFn*self,void*,void*))_T222;_T224= pt;_T225= (long)_T224;_T226= (void*)_T225;_T227= e1;_T228= (void*)_T227;_T229= _T223(_T25F,_T226,_T228);_T221= (struct Cyc_Absyn_Exp*)_T229;}
# 647
_T25E->f1= _T221;_T25E->f2= fn;_T220= (struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T25E;}_T22A= (void*)_T220;_T22B= e;_T22C= _T22B->loc;new_e= Cyc_Absyn_new_exp(_T22A,_T22C);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T245;_T22D= _T25E->f1;_T25C= (void*)_T22D;}{void*t=_T25C;_T22E= 
# 650
Cyc_Tcutil_copy_type(t);_T22F= e;_T230= _T22F->loc;new_e= Cyc_Absyn_valueof_exp(_T22E,_T230);goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T245;_T256= _T25E->f1;_T25B= _T25E->f2;_T255= _T25E->f3;_T247= _T25E->f4;_T246= _T25E->f5;}{long v=_T256;struct _fat_ptr t=_T25B;struct Cyc_List_List*o=_T255;struct Cyc_List_List*i=_T247;struct Cyc_List_List*c=_T246;_T231= v;_T232= t;_T233= o;_T234= i;_T235= c;_T236= e;_T237= _T236->loc;
# 653
new_e= Cyc_Absyn_asm_exp(_T231,_T232,_T233,_T234,_T235,_T237);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T245;_T24E= _T25E->f1;_T256= _T25E->f2;}{struct Cyc_Absyn_Exp*e1=_T24E;long s=_T256;_T238= e1;_T239= s;_T23A= e;_T23B= _T23A->loc;
# 656
new_e= Cyc_Absyn_assert_exp(_T238,_T239,_T23B);goto _LL0;}default:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T25E=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T245;_T24E= _T25E->f1;}{struct Cyc_Absyn_Exp*e1=_T24E;_T23C= e1;_T23D= e;_T23E= _T23D->loc;
# 659
new_e= Cyc_Absyn_assert_false_exp(_T23C,_T23E);goto _LL0;}}_LL0:;}_T23F= preserve_types;
# 663
if(!_T23F)goto _TL9B;_T240= new_e;_T241= e;
_T240->topt= _T241->topt;_T242= new_e;_T243= e;
_T242->annot= _T243->annot;goto _TL9C;_TL9B: _TL9C: _T244= new_e;
# 667
return _T244;}
# 670
static struct Cyc_Absyn_Pat*Cyc_Tcutil_deep_copy_pattern(long preserve_types,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_Absyn_Pat*_T2;
struct Cyc_Absyn_Pat*new_p;new_p= _cycalloc(sizeof(struct Cyc_Absyn_Pat));_T0= new_p;_T1= p;*_T0= *_T1;_T2= new_p;
# 673
return _T2;}
# 676
static struct Cyc_Absyn_Switch_clause*Cyc_Tcutil_deep_copy_switch_clause(long preserve_types,struct Cyc_Absyn_Switch_clause*sc){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Switch_clause*_T1;struct Cyc_Absyn_Switch_clause*_T2;long _T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;struct Cyc_Absyn_Switch_clause*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Switch_clause*_T8;long _T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Switch_clause*_TC;long _TD;struct Cyc_Absyn_Switch_clause*_TE;struct Cyc_Absyn_Stmt*_TF;struct Cyc_Absyn_Switch_clause*_T10;
struct Cyc_Absyn_Switch_clause*new_sc;new_sc= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T0= new_sc;_T1= sc;*_T0= *_T1;_T2= new_sc;_T3= preserve_types;_T4= new_sc;_T5= _T4->pattern;
({__typeof__(Cyc_Tcutil_deep_copy_pattern(_T3,_T5))_T11=Cyc_Tcutil_deep_copy_pattern(_T3,_T5);_T2->pattern= _T11;});_T6= new_sc;_T7= _T6->where_clause;
if(_T7==0)goto _TL9D;_T8= new_sc;_T9= preserve_types;_TA= new_sc;_TB= _TA->where_clause;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T9,_TB))_T11=Cyc_Tcutil_deep_copy_exp(_T9,_TB);_T8->where_clause= _T11;});goto _TL9E;_TL9D: _TL9E: _TC= new_sc;_TD= preserve_types;_TE= new_sc;_TF= _TE->body;
# 682
({__typeof__(Cyc_Tcutil_deep_copy_stmt(_TD,_TF))_T11=Cyc_Tcutil_deep_copy_stmt(_TD,_TF);_TC->body= _T11;});_T10= new_sc;
return _T10;}
# 686
static struct Cyc_Absyn_Decl*Cyc_Tcutil_deep_copy_decl(long preserve_types,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;struct Cyc_Absyn_Decl*_T1;struct Cyc_Absyn_Decl*_T2;
# 688
struct Cyc_Absyn_Decl*new_d;new_d= _cycalloc(sizeof(struct Cyc_Absyn_Decl));_T0= new_d;_T1= d;*_T0= *_T1;_T2= new_d;
return _T2;}static struct Cyc_Absyn_Switch_clause*Cyc_Tcutil_deep_copy_switch_clause(long,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcutil_deep_copy_switch_clause__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_switch_clause((long)((long)a0),(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Tcutil_deep_copy_switch_clause__fn={(void(*)(void))Cyc_Tcutil_deep_copy_switch_clause__entry,(void(*)(void))Cyc_Tcutil_deep_copy_switch_clause};extern struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(long,struct Cyc_Absyn_Stmt*);void* __attribute__((weak )) Cyc_Tcutil_deep_copy_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_stmt((long)((long)a0),(struct Cyc_Absyn_Stmt*)a1);}const struct _CycFn Cyc_Tcutil_deep_copy_stmt__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_deep_copy_stmt__entry,(void(*)(void))Cyc_Tcutil_deep_copy_stmt};
# 692
struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(long preserve_types,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;unsigned _T4;struct Cyc_Absyn_Exp*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);long _T8;long _T9;void*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Stmt*_TE;unsigned _TF;struct Cyc_Absyn_Stmt*_T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*,void*);long _T13;long _T14;void*_T15;struct Cyc_Absyn_Stmt*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Stmt*_T19;void(*_T1A)(void);void*(*_T1B)(const struct _CycFn*self,void*,void*);long _T1C;long _T1D;void*_T1E;struct Cyc_Absyn_Stmt*_T1F;void*_T20;void*_T21;struct Cyc_Absyn_Stmt*_T22;unsigned _T23;struct Cyc_Absyn_Stmt*_T24;unsigned _T25;struct Cyc_Absyn_Exp*_T26;void(*_T27)(void);void*(*_T28)(const struct _CycFn*self,void*,void*);long _T29;long _T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;unsigned _T30;struct Cyc_Absyn_Exp*_T31;void(*_T32)(void);void*(*_T33)(const struct _CycFn*self,void*,void*);long _T34;long _T35;void*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct Cyc_Absyn_Stmt*_T3A;void(*_T3B)(void);void*(*_T3C)(const struct _CycFn*self,void*,void*);long _T3D;long _T3E;void*_T3F;struct Cyc_Absyn_Stmt*_T40;void*_T41;void*_T42;struct Cyc_Absyn_Stmt*_T43;void(*_T44)(void);void*(*_T45)(const struct _CycFn*self,void*,void*);long _T46;long _T47;void*_T48;struct Cyc_Absyn_Stmt*_T49;void*_T4A;void*_T4B;struct Cyc_Absyn_Stmt*_T4C;unsigned _T4D;struct _tuple10 _T4E;struct Cyc_Absyn_Exp*_T4F;void(*_T50)(void);void*(*_T51)(const struct _CycFn*self,void*,void*);long _T52;long _T53;void*_T54;struct Cyc_Absyn_Exp*_T55;void*_T56;void*_T57;struct Cyc_Absyn_Stmt*_T58;void(*_T59)(void);void*(*_T5A)(const struct _CycFn*self,void*,void*);long _T5B;long _T5C;void*_T5D;struct Cyc_Absyn_Stmt*_T5E;void*_T5F;void*_T60;struct Cyc_Absyn_Stmt*_T61;unsigned _T62;struct Cyc_Absyn_Stmt*_T63;unsigned _T64;struct Cyc_Absyn_Stmt*_T65;unsigned _T66;struct _fat_ptr*_T67;struct Cyc_Absyn_Stmt*_T68;unsigned _T69;struct _tuple10 _T6A;struct _tuple10 _T6B;struct Cyc_Absyn_Exp*_T6C;void(*_T6D)(void);void*(*_T6E)(const struct _CycFn*self,void*,void*);long _T6F;long _T70;void*_T71;struct Cyc_Absyn_Exp*_T72;void*_T73;void*_T74;struct Cyc_Absyn_Exp*_T75;void(*_T76)(void);void*(*_T77)(const struct _CycFn*self,void*,void*);long _T78;long _T79;void*_T7A;struct Cyc_Absyn_Exp*_T7B;void*_T7C;void*_T7D;struct Cyc_Absyn_Exp*_T7E;void(*_T7F)(void);void*(*_T80)(const struct _CycFn*self,void*,void*);long _T81;long _T82;void*_T83;struct Cyc_Absyn_Exp*_T84;void*_T85;void*_T86;struct Cyc_Absyn_Stmt*_T87;void(*_T88)(void);void*(*_T89)(const struct _CycFn*self,void*,void*);long _T8A;long _T8B;void*_T8C;struct Cyc_Absyn_Stmt*_T8D;void*_T8E;void*_T8F;struct Cyc_Absyn_Stmt*_T90;unsigned _T91;void*_T92;struct Cyc_Absyn_Exp*_T93;void(*_T94)(void);void*(*_T95)(const struct _CycFn*self,void*,void*);long _T96;long _T97;void*_T98;struct Cyc_Absyn_Exp*_T99;void*_T9A;void*_T9B;const struct _CycFn*_T9C;long _T9D;long _T9E;void*_T9F;struct Cyc_List_List*_TA0;struct Cyc_List_List*_TA1;struct Cyc_Absyn_Stmt*_TA2;unsigned _TA3;const struct _CycFn*_TA4;long _TA5;long _TA6;void*_TA7;struct Cyc_List_List*_TA8;struct Cyc_List_List*_TA9;struct Cyc_Absyn_Stmt*_TAA;unsigned _TAB;struct Cyc_Absyn_Decl*_TAC;struct Cyc_Absyn_Stmt*_TAD;void(*_TAE)(void);void*(*_TAF)(const struct _CycFn*self,void*,void*);long _TB0;long _TB1;void*_TB2;struct Cyc_Absyn_Stmt*_TB3;void*_TB4;void*_TB5;struct Cyc_Absyn_Stmt*_TB6;unsigned _TB7;struct _fat_ptr*_TB8;struct Cyc_Absyn_Stmt*_TB9;void(*_TBA)(void);void*(*_TBB)(const struct _CycFn*self,void*,void*);long _TBC;long _TBD;void*_TBE;struct Cyc_Absyn_Stmt*_TBF;void*_TC0;void*_TC1;struct Cyc_Absyn_Stmt*_TC2;unsigned _TC3;struct _tuple10 _TC4;struct Cyc_Absyn_Stmt*_TC5;void(*_TC6)(void);void*(*_TC7)(const struct _CycFn*self,void*,void*);long _TC8;long _TC9;void*_TCA;struct Cyc_Absyn_Stmt*_TCB;void*_TCC;void*_TCD;struct Cyc_Absyn_Exp*_TCE;void(*_TCF)(void);void*(*_TD0)(const struct _CycFn*self,void*,void*);long _TD1;long _TD2;void*_TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;void*_TD6;struct Cyc_Absyn_Stmt*_TD7;unsigned _TD8;void*_TD9;struct Cyc_Absyn_Stmt*_TDA;void(*_TDB)(void);void*(*_TDC)(const struct _CycFn*self,void*,void*);long _TDD;long _TDE;void*_TDF;struct Cyc_Absyn_Stmt*_TE0;void*_TE1;void*_TE2;const struct _CycFn*_TE3;long _TE4;long _TE5;void*_TE6;struct Cyc_List_List*_TE7;struct Cyc_List_List*_TE8;struct Cyc_Absyn_Stmt*_TE9;unsigned _TEA;struct Cyc_Absyn_Stmt*_TEB;
const struct _CycFn*DS=& Cyc_Tcutil_deep_copy_stmt__fn;
const struct _CycFn*DE=& Cyc_Tcutil_deep_copy_exp__fn;
long pt=preserve_types;
struct Cyc_Absyn_Stmt*new_s;_T0= s;{
void*_TEC=_T0->r;struct Cyc_Absyn_Switch_clause**_TED;struct Cyc_List_List*_TEE;struct Cyc_Absyn_Exp*_TEF;struct Cyc_Absyn_Stmt*_TF0;void*_TF1;void*_TF2;_T1= (int*)_TEC;_T2= *_T1;switch(_T2){case 0: _T3= s;_T4= _T3->loc;
# 699
new_s= Cyc_Absyn_skip_stmt(_T4);goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;}{struct Cyc_Absyn_Exp*e=_TF2;{const struct _CycFn*_TF3=DE;_T6= _TF3->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= pt;_T9= (long)_T8;_TA= (void*)_T9;_TB= e;_TC= (void*)_TB;_TD= _T7(_TF3,_TA,_TC);_T5= (struct Cyc_Absyn_Exp*)_TD;}_TE= s;_TF= _TE->loc;
# 702
new_s= Cyc_Absyn_exp_stmt(_T5,_TF);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF1= _TF3->f2;}{struct Cyc_Absyn_Stmt*s1=_TF2;struct Cyc_Absyn_Stmt*s2=_TF1;{const struct _CycFn*_TF3=DS;_T11= _TF3->call;_T12= (void*(*)(const struct _CycFn*self,void*,void*))_T11;_T13= pt;_T14= (long)_T13;_T15= (void*)_T14;_T16= s1;_T17= (void*)_T16;_T18= _T12(_TF3,_T15,_T17);_T10= (struct Cyc_Absyn_Stmt*)_T18;}{const struct _CycFn*_TF3=DS;_T1A= _TF3->call;_T1B= (void*(*)(const struct _CycFn*self,void*,void*))_T1A;_T1C= pt;_T1D= (long)_T1C;_T1E= (void*)_T1D;_T1F= s2;_T20= (void*)_T1F;_T21= _T1B(_TF3,_T1E,_T20);_T19= (struct Cyc_Absyn_Stmt*)_T21;}_T22= s;_T23= _T22->loc;
# 705
new_s= Cyc_Absyn_seq_stmt(_T10,_T19,_T23);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;}{struct Cyc_Absyn_Exp*eopt=_TF2;
# 708
if(eopt!=0)goto _TLA0;_T24= s;_T25= _T24->loc;
new_s= Cyc_Absyn_return_stmt(0,_T25);goto _TLA1;
# 711
_TLA0:{const struct _CycFn*_TF3=DE;_T27= _TF3->call;_T28= (void*(*)(const struct _CycFn*self,void*,void*))_T27;_T29= pt;_T2A= (long)_T29;_T2B= (void*)_T2A;_T2C= eopt;_T2D= (void*)_T2C;_T2E= _T28(_TF3,_T2B,_T2D);_T26= (struct Cyc_Absyn_Exp*)_T2E;}_T2F= s;_T30= _T2F->loc;new_s= Cyc_Absyn_return_stmt(_T26,_T30);_TLA1: goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF1= _TF3->f2;_TF0= _TF3->f3;}{struct Cyc_Absyn_Exp*e=_TF2;struct Cyc_Absyn_Stmt*s1=_TF1;struct Cyc_Absyn_Stmt*s2=_TF0;{const struct _CycFn*_TF3=DE;_T32= _TF3->call;_T33= (void*(*)(const struct _CycFn*self,void*,void*))_T32;_T34= pt;_T35= (long)_T34;_T36= (void*)_T35;_T37= e;_T38= (void*)_T37;_T39= _T33(_TF3,_T36,_T38);_T31= (struct Cyc_Absyn_Exp*)_T39;}{const struct _CycFn*_TF3=DS;_T3B= _TF3->call;_T3C= (void*(*)(const struct _CycFn*self,void*,void*))_T3B;_T3D= pt;_T3E= (long)_T3D;_T3F= (void*)_T3E;_T40= s1;_T41= (void*)_T40;_T42= _T3C(_TF3,_T3F,_T41);_T3A= (struct Cyc_Absyn_Stmt*)_T42;}{const struct _CycFn*_TF3=DS;_T44= _TF3->call;_T45= (void*(*)(const struct _CycFn*self,void*,void*))_T44;_T46= pt;_T47= (long)_T46;_T48= (void*)_T47;_T49= s2;_T4A= (void*)_T49;_T4B= _T45(_TF3,_T48,_T4A);_T43= (struct Cyc_Absyn_Stmt*)_T4B;}_T4C= s;_T4D= _T4C->loc;
# 714
new_s= Cyc_Absyn_ifthenelse_stmt(_T31,_T3A,_T43,_T4D);goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TEC;_T4E= _TF3->f1;_TF2= _T4E.f0;_TF1= _TF3->f2;}{struct Cyc_Absyn_Exp*e1=_TF2;struct Cyc_Absyn_Stmt*s2=_TF1;{const struct _CycFn*_TF3=DE;_T50= _TF3->call;_T51= (void*(*)(const struct _CycFn*self,void*,void*))_T50;_T52= pt;_T53= (long)_T52;_T54= (void*)_T53;_T55= e1;_T56= (void*)_T55;_T57= _T51(_TF3,_T54,_T56);_T4F= (struct Cyc_Absyn_Exp*)_T57;}{const struct _CycFn*_TF3=DS;_T59= _TF3->call;_T5A= (void*(*)(const struct _CycFn*self,void*,void*))_T59;_T5B= pt;_T5C= (long)_T5B;_T5D= (void*)_T5C;_T5E= s2;_T5F= (void*)_T5E;_T60= _T5A(_TF3,_T5D,_T5F);_T58= (struct Cyc_Absyn_Stmt*)_T60;}_T61= s;_T62= _T61->loc;
# 717
new_s= Cyc_Absyn_while_stmt(_T4F,_T58,_T62);goto _LL0;}case 6: _T63= s;_T64= _T63->loc;
# 720
new_s= Cyc_Absyn_break_stmt(_T64);goto _LL0;case 7: _T65= s;_T66= _T65->loc;
# 723
new_s= Cyc_Absyn_continue_stmt(_T66);goto _LL0;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;}{struct _fat_ptr*x=_TF2;_T67= x;_T68= s;_T69= _T68->loc;
# 726
new_s= Cyc_Absyn_goto_stmt(_T67,_T69);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_T6A= _TF3->f2;_TF1= _T6A.f0;_T6B= _TF3->f3;_TEF= _T6B.f0;_TF0= _TF3->f4;}{struct Cyc_Absyn_Exp*e1=_TF2;struct Cyc_Absyn_Exp*e2=_TF1;struct Cyc_Absyn_Exp*e3=_TEF;struct Cyc_Absyn_Stmt*s4=_TF0;{const struct _CycFn*_TF3=DE;_T6D= _TF3->call;_T6E= (void*(*)(const struct _CycFn*self,void*,void*))_T6D;_T6F= pt;_T70= (long)_T6F;_T71= (void*)_T70;_T72= e1;_T73= (void*)_T72;_T74= _T6E(_TF3,_T71,_T73);_T6C= (struct Cyc_Absyn_Exp*)_T74;}{const struct _CycFn*_TF3=DE;_T76= _TF3->call;_T77= (void*(*)(const struct _CycFn*self,void*,void*))_T76;_T78= pt;_T79= (long)_T78;_T7A= (void*)_T79;_T7B= e2;_T7C= (void*)_T7B;_T7D= _T77(_TF3,_T7A,_T7C);_T75= (struct Cyc_Absyn_Exp*)_T7D;}{const struct _CycFn*_TF3=DE;_T7F= _TF3->call;_T80= (void*(*)(const struct _CycFn*self,void*,void*))_T7F;_T81= pt;_T82= (long)_T81;_T83= (void*)_T82;_T84= e3;_T85= (void*)_T84;_T86= _T80(_TF3,_T83,_T85);_T7E= (struct Cyc_Absyn_Exp*)_T86;}{const struct _CycFn*_TF3=DS;_T88= _TF3->call;_T89= (void*(*)(const struct _CycFn*self,void*,void*))_T88;_T8A= pt;_T8B= (long)_T8A;_T8C= (void*)_T8B;_T8D= s4;_T8E= (void*)_T8D;_T8F= _T89(_TF3,_T8C,_T8E);_T87= (struct Cyc_Absyn_Stmt*)_T8F;}_T90= s;_T91= _T90->loc;
# 729
new_s= Cyc_Absyn_for_stmt(_T6C,_T75,_T7E,_T87,_T91);goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TEE= _TF3->f2;_T92= _TF3->f3;_TF1= (void*)_T92;}{struct Cyc_Absyn_Exp*e=_TF2;struct Cyc_List_List*scs=_TEE;void*tdopt=_TF1;{const struct _CycFn*_TF3=DE;_T94= _TF3->call;_T95= (void*(*)(const struct _CycFn*self,void*,void*))_T94;_T96= pt;_T97= (long)_T96;_T98= (void*)_T97;_T99= e;_T9A= (void*)_T99;_T9B= _T95(_TF3,_T98,_T9A);_T93= (struct Cyc_Absyn_Exp*)_T9B;}_T9C= & Cyc_Tcutil_deep_copy_switch_clause__fn;_T9D= pt;_T9E= (long)_T9D;_T9F= (void*)_T9E;_TA0= scs;_TA1= 
# 732
Cyc_List_map_c(_T9C,_T9F,_TA0);_TA2= s;_TA3= _TA2->loc;new_s= Cyc_Absyn_switch_stmt(_T93,_TA1,_TA3);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TED= _TF3->f2;}{struct Cyc_List_List*es=_TF2;struct Cyc_Absyn_Switch_clause**scp=_TED;_TA4= DE;_TA5= pt;_TA6= (long)_TA5;_TA7= (void*)_TA6;_TA8= es;_TA9= 
# 735
Cyc_List_map_c(_TA4,_TA7,_TA8);_TAA= s;_TAB= _TAA->loc;new_s= Cyc_Absyn_fallthru_stmt(_TA9,_TAB);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF0= _TF3->f2;}{struct Cyc_Absyn_Decl*d=_TF2;struct Cyc_Absyn_Stmt*s1=_TF0;_TAC= 
# 738
Cyc_Tcutil_deep_copy_decl(pt,d);{const struct _CycFn*_TF3=DS;_TAE= _TF3->call;_TAF= (void*(*)(const struct _CycFn*self,void*,void*))_TAE;_TB0= pt;_TB1= (long)_TB0;_TB2= (void*)_TB1;_TB3= s1;_TB4= (void*)_TB3;_TB5= _TAF(_TF3,_TB2,_TB4);_TAD= (struct Cyc_Absyn_Stmt*)_TB5;}_TB6= s;_TB7= _TB6->loc;new_s= Cyc_Absyn_decl_stmt(_TAC,_TAD,_TB7);goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TEC;_TF2= _TF3->f1;_TF0= _TF3->f2;}{struct _fat_ptr*x=_TF2;struct Cyc_Absyn_Stmt*s1=_TF0;_TB8= x;{const struct _CycFn*_TF3=DS;_TBA= _TF3->call;_TBB= (void*(*)(const struct _CycFn*self,void*,void*))_TBA;_TBC= pt;_TBD= (long)_TBC;_TBE= (void*)_TBD;_TBF= s1;_TC0= (void*)_TBF;_TC1= _TBB(_TF3,_TBE,_TC0);_TB9= (struct Cyc_Absyn_Stmt*)_TC1;}_TC2= s;_TC3= _TC2->loc;
# 741
new_s= Cyc_Absyn_label_stmt(_TB8,_TB9,_TC3);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TEC;_TF0= _TF3->f1;_TC4= _TF3->f2;_TF2= _TC4.f0;}{struct Cyc_Absyn_Stmt*s1=_TF0;struct Cyc_Absyn_Exp*e=_TF2;{const struct _CycFn*_TF3=DS;_TC6= _TF3->call;_TC7= (void*(*)(const struct _CycFn*self,void*,void*))_TC6;_TC8= pt;_TC9= (long)_TC8;_TCA= (void*)_TC9;_TCB= s1;_TCC= (void*)_TCB;_TCD= _TC7(_TF3,_TCA,_TCC);_TC5= (struct Cyc_Absyn_Stmt*)_TCD;}{const struct _CycFn*_TF3=DE;_TCF= _TF3->call;_TD0= (void*(*)(const struct _CycFn*self,void*,void*))_TCF;_TD1= pt;_TD2= (long)_TD1;_TD3= (void*)_TD2;_TD4= e;_TD5= (void*)_TD4;_TD6= _TD0(_TF3,_TD3,_TD5);_TCE= (struct Cyc_Absyn_Exp*)_TD6;}_TD7= s;_TD8= _TD7->loc;
# 744
new_s= Cyc_Absyn_do_stmt(_TC5,_TCE,_TD8);goto _LL0;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TF3=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TEC;_TF0= _TF3->f1;_TEE= _TF3->f2;_TD9= _TF3->f3;_TF2= (void*)_TD9;}{struct Cyc_Absyn_Stmt*s1=_TF0;struct Cyc_List_List*scs=_TEE;void*tdopt=_TF2;{const struct _CycFn*_TF3=DS;_TDB= _TF3->call;_TDC= (void*(*)(const struct _CycFn*self,void*,void*))_TDB;_TDD= pt;_TDE= (long)_TDD;_TDF= (void*)_TDE;_TE0= s1;_TE1= (void*)_TE0;_TE2= _TDC(_TF3,_TDF,_TE1);_TDA= (struct Cyc_Absyn_Stmt*)_TE2;}_TE3= & Cyc_Tcutil_deep_copy_switch_clause__fn;_TE4= pt;_TE5= (long)_TE4;_TE6= (void*)_TE5;_TE7= scs;_TE8= 
# 747
Cyc_List_map_c(_TE3,_TE6,_TE7);_TE9= s;_TEA= _TE9->loc;new_s= Cyc_Absyn_trycatch_stmt(_TDA,_TE8,_TEA);goto _LL0;}}_LL0:;}_TEB= new_s;
# 750
return _TEB;}struct _tuple20{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 755
static struct Cyc_Absyn_Kind*Cyc_Tcutil_field_kind(void*field_type,struct Cyc_List_List*ts,struct Cyc_List_List*tvs){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Tvar*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;int _TA;struct Cyc_List_List*_TB;struct _RegionHandle*_TC;struct _tuple20*_TD;struct _RegionHandle*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct _RegionHandle*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Kind*_T14;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_type_kind(field_type);
if(ts==0)goto _TLA2;_T0= k;_T1= & Cyc_Kinds_ak;_T2= (struct Cyc_Absyn_Kind*)_T1;if(_T0!=_T2)goto _TLA2;{struct _RegionHandle _T15=_new_region(0U,"r");struct _RegionHandle*r=& _T15;_push_region(r);{
# 761
struct Cyc_List_List*inst=0;
# 763
_TLA7: if(tvs!=0)goto _TLA5;else{goto _TLA6;}
_TLA5: _T3= tvs;_T4= _T3->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T4;_T5= ts;{
void*t=_T5->hd;_T6= tv;_T7= & Cyc_Kinds_bk;_T8= (struct Cyc_Absyn_Kind*)_T7;_T9= 
Cyc_Kinds_tvar_kind(_T6,_T8);{enum Cyc_Absyn_KindQual _T16=_T9->kind;_TA= (int)_T16;switch(_TA){case Cyc_Absyn_IntKind: goto _LL4;case Cyc_Absyn_AnyKind: _LL4: _TC= r;{struct Cyc_List_List*_T17=_region_malloc(_TC,0U,sizeof(struct Cyc_List_List));_TE= r;{struct _tuple20*_T18=_region_malloc(_TE,0U,sizeof(struct _tuple20));
# 769
_T18->f0= tv;_T18->f1= t;_TD= (struct _tuple20*)_T18;}_T17->hd= _TD;_T17->tl= inst;_TB= (struct Cyc_List_List*)_T17;}inst= _TB;goto _LL0;default: goto _LL0;}_LL0:;}}}_TF= tvs;
# 763
tvs= _TF->tl;_T10= ts;ts= _T10->tl;goto _TLA7;_TLA6:
# 775
 if(inst==0)goto _TLA9;_T11= r;_T12= 
Cyc_List_imp_rev(inst);_T13= field_type;field_type= Cyc_Tcutil_rsubstitute(_T11,_T12,_T13);
k= Cyc_Tcutil_type_kind(field_type);goto _TLAA;_TLA9: _TLAA:;}_pop_region();}goto _TLA3;_TLA2: _TLA3: _T14= k;
# 780
return _T14;}
# 787
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*t){int*_T0;unsigned _T1;struct Cyc_Core_Opt*_T2;void*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Tvar*_T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Kind*_TB;void*_TC;void*_TD;int*_TE;unsigned _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;void*_T12;struct Cyc_Absyn_Kind*_T13;enum Cyc_Absyn_Size_of _T14;int _T15;enum Cyc_Absyn_Size_of _T16;int _T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;struct Cyc_Absyn_Kind*_T1A;struct Cyc_Absyn_Kind*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Kind*_T21;struct Cyc_Absyn_Kind*_T22;struct Cyc_Absyn_Kind*_T23;void*_T24;struct Cyc_Absyn_Kind*_T25;struct Cyc_Absyn_Kind*_T26;struct Cyc_Absyn_Kind*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Absyn_Kind*_T30;struct Cyc_Absyn_Kind*_T31;void*_T32;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T33;union Cyc_Absyn_DatatypeFieldInfo _T34;struct _union_DatatypeFieldInfo_KnownDatatypefield _T35;unsigned _T36;struct Cyc_Absyn_Kind*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct _fat_ptr _T3A;void*_T3B;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3C;union Cyc_Absyn_AggrInfo _T3D;struct _union_AggrInfo_UnknownAggr _T3E;unsigned _T3F;struct Cyc_Absyn_Kind*_T40;struct Cyc_Absyn_Kind*_T41;void*_T42;union Cyc_Absyn_AggrInfo _T43;struct _union_AggrInfo_KnownAggr _T44;struct Cyc_Absyn_Aggrdecl**_T45;struct Cyc_Absyn_Kind*_T46;long _T47;struct Cyc_Absyn_Kind*_T48;struct Cyc_Absyn_Kind*_T49;struct Cyc_Absyn_AggrdeclImpl*_T4A;struct Cyc_Absyn_Kind*_T4B;struct Cyc_Absyn_Kind*_T4C;enum Cyc_Absyn_AggrKind _T4D;int _T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;struct Cyc_List_List*_T52;void*_T53;struct Cyc_Absyn_Aggrfield*_T54;struct Cyc_Absyn_Kind*_T55;struct Cyc_Absyn_Kind*_T56;struct Cyc_Absyn_Kind*_T57;struct Cyc_Absyn_Kind*_T58;struct Cyc_List_List*_T59;void*_T5A;struct Cyc_Absyn_Aggrfield*_T5B;struct Cyc_Absyn_Kind*_T5C;struct Cyc_Absyn_Kind*_T5D;struct Cyc_Absyn_Kind*_T5E;struct Cyc_Absyn_Kind*_T5F;struct Cyc_List_List*_T60;struct Cyc_Absyn_Kind*_T61;struct Cyc_Absyn_Kind*_T62;struct Cyc_Absyn_Kind*_T63;struct Cyc_Absyn_Kind*_T64;struct Cyc_Absyn_Kind*_T65;struct Cyc_Absyn_Kind*_T66;struct Cyc_Absyn_PtrInfo _T67;struct Cyc_Absyn_PtrAtts _T68;void*_T69;int*_T6A;int _T6B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C;void*_T6D;int*_T6E;unsigned _T6F;struct Cyc_Absyn_Kind*_T70;struct Cyc_Absyn_Kind*_T71;struct Cyc_Absyn_Kind*_T72;struct Cyc_Absyn_Kind*_T73;struct Cyc_Absyn_Kind*_T74;struct Cyc_Absyn_Kind*_T75;struct Cyc_Absyn_Kind*_T76;struct Cyc_Absyn_Kind*_T77;struct Cyc_Absyn_ArrayInfo _T78;long _T79;struct Cyc_Absyn_Kind*_T7A;struct Cyc_Absyn_Kind*_T7B;struct Cyc_Absyn_Kind*_T7C;struct Cyc_Absyn_Kind*_T7D;struct Cyc_Absyn_Typedefdecl*_T7E;struct Cyc_Core_Opt*_T7F;struct Cyc_Warn_String_Warn_Warg_struct _T80;struct Cyc_Warn_Typ_Warn_Warg_struct _T81;struct _fat_ptr _T82;struct Cyc_Absyn_Typedefdecl*_T83;struct Cyc_Core_Opt*_T84;void*_T85;struct Cyc_Absyn_Kind*_T86;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T87;struct Cyc_Absyn_TypeDecl*_T88;struct Cyc_Absyn_TypeDecl*_T89;void*_T8A;int*_T8B;unsigned _T8C;struct Cyc_Absyn_Kind*_T8D;struct Cyc_Absyn_Kind*_T8E;struct Cyc_Absyn_Kind*_T8F;struct Cyc_Absyn_Kind*_T90;
# 789
void*_T91=Cyc_Absyn_compress(t);struct Cyc_Absyn_Typedefdecl*_T92;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_PtrInfo _T94;struct Cyc_List_List*_T95;void*_T96;_T0= (int*)_T91;_T1= *_T0;switch(_T1){case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T97=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T91;_T96= _T97->f1;}{struct Cyc_Core_Opt*k=_T96;_T96= k;goto _LL4;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T97=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T91;_T96= _T97->f1;}_LL4: {struct Cyc_Core_Opt*k=_T96;_T2= 
# 793
_check_null(k);_T3= _T2->v;_T4= (struct Cyc_Absyn_Kind*)_T3;return _T4;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T91;_T96= _T97->f1;}{struct Cyc_Absyn_Tvar*tv=_T96;_T5= tv;_T6= & Cyc_Kinds_bk;_T7= (struct Cyc_Absyn_Kind*)_T6;_T8= 
# 795
Cyc_Kinds_tvar_kind(_T5,_T7);return _T8;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T91;_T96= _T97->f1;}{struct Cyc_Absyn_Vardecl*vd=_T96;_T9= vd;_TA= _T9->type;_TB= 
# 797
Cyc_Tcutil_type_kind(_TA);return _TB;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T91;_TC= _T97->f1;_T96= (void*)_TC;_T95= _T97->f2;}{void*c=_T96;struct Cyc_List_List*ts=_T95;long _T97;struct Cyc_Absyn_AggrdeclImpl*_T98;struct Cyc_List_List*_T99;enum Cyc_Absyn_AggrKind _T9A;struct Cyc_Absyn_Kind*_T9B;enum Cyc_Absyn_Size_of _T9C;_TD= c;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 0: _T10= & Cyc_Kinds_mk;_T11= (struct Cyc_Absyn_Kind*)_T10;
# 801
return _T11;case 1: _T12= c;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9D=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T12;_T9C= _T9D->f2;}{enum Cyc_Absyn_Size_of sz=_T9C;_T14= sz;_T15= (int)_T14;
# 803
if(_T15==2)goto _TLAF;else{goto _TLB0;}_TLB0: _T16= sz;_T17= (int)_T16;if(_T17==3)goto _TLAF;else{goto _TLAD;}_TLAF: _T18= & Cyc_Kinds_bk;_T13= (struct Cyc_Absyn_Kind*)_T18;goto _TLAE;_TLAD: _T19= & Cyc_Kinds_mk;_T13= (struct Cyc_Absyn_Kind*)_T19;_TLAE: return _T13;}case 3: goto _LL27;case 2: _LL27: _T1A= & Cyc_Kinds_mk;_T1B= (struct Cyc_Absyn_Kind*)_T1A;
# 806
return _T1B;case 19: goto _LL2B;case 20: _LL2B: _T1C= & Cyc_Kinds_mk;_T1D= (struct Cyc_Absyn_Kind*)_T1C;
# 809
return _T1D;case 4: _T1E= & Cyc_Kinds_bk;_T1F= (struct Cyc_Absyn_Kind*)_T1E;
# 811
return _T1F;case 18: _T20= & Cyc_Kinds_bk;_T21= (struct Cyc_Absyn_Kind*)_T20;
# 813
return _T21;case 7: goto _LL33;case 8: _LL33: goto _LL35;case 6: _LL35: _T22= & Cyc_Kinds_ek;_T23= (struct Cyc_Absyn_Kind*)_T22;
# 817
return _T23;case 21: _T24= c;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T9D=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T24;_T9B= _T9D->f2;}{struct Cyc_Absyn_Kind*k=_T9B;_T25= k;
# 819
return _T25;}case 5: _T26= & Cyc_Kinds_bk;_T27= (struct Cyc_Absyn_Kind*)_T26;
# 821
return _T27;case 9: goto _LL3D;case 10: _LL3D: _T28= & Cyc_Kinds_ek;_T29= (struct Cyc_Absyn_Kind*)_T28;
# 824
return _T29;case 12: goto _LL41;case 11: _LL41: _T2A= & Cyc_Kinds_boolk;_T2B= (struct Cyc_Absyn_Kind*)_T2A;
# 827
return _T2B;case 13: goto _LL45;case 14: _LL45: _T2C= & Cyc_Kinds_ptrbk;_T2D= (struct Cyc_Absyn_Kind*)_T2C;
# 830
return _T2D;case 17: goto _LL49;case 16: _LL49: goto _LL4B;case 15: _LL4B: _T2E= & Cyc_Kinds_aqk;_T2F= (struct Cyc_Absyn_Kind*)_T2E;
# 834
return _T2F;case 22: _T30= & Cyc_Kinds_ak;_T31= (struct Cyc_Absyn_Kind*)_T30;
# 836
return _T31;case 23: _T32= c;_T33= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T32;_T34= _T33->f1;_T35= _T34.KnownDatatypefield;_T36= _T35.tag;if(_T36!=2)goto _TLB1;_T37= & Cyc_Kinds_mk;_T38= (struct Cyc_Absyn_Kind*)_T37;
# 838
return _T38;_TLB1:{struct Cyc_Warn_String_Warn_Warg_struct _T9D;_T9D.tag= 0;
# 840
({__typeof__(_tag_fat("type_kind: Unresolved DatatypeFieldType",sizeof(char),40U))_T9E=_tag_fat("type_kind: Unresolved DatatypeFieldType",sizeof(char),40U);_T9D.f1= _T9E;});_T39= _T9D;}{struct Cyc_Warn_String_Warn_Warg_struct _T9D=_T39;void*_T9E[1];_T9E[0]= & _T9D;_T3A= _tag_fat(_T9E,sizeof(void*),1);Cyc_Warn_impos2(_T3A);};default: _T3B= c;_T3C= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3B;_T3D= _T3C->f1;_T3E= _T3D.UnknownAggr;_T3F= _T3E.tag;if(_T3F!=1)goto _TLB3;_T40= & Cyc_Kinds_ak;_T41= (struct Cyc_Absyn_Kind*)_T40;
# 844
return _T41;_TLB3: _T42= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T42;_T43= _T9D->f1;_T44= _T43.KnownAggr;_T45= _T44.val;{struct Cyc_Absyn_Aggrdecl*_T9E=*_T45;struct Cyc_Absyn_Aggrdecl _T9F=*_T9E;_T9A= _T9F.kind;_T99= _T9F.tvs;_T98= _T9F.impl;_T97= _T9F.expected_mem_kind;}}{enum Cyc_Absyn_AggrKind strOrU=_T9A;struct Cyc_List_List*tvs=_T99;struct Cyc_Absyn_AggrdeclImpl*i=_T98;long expected_mem_kind=_T97;
# 846
if(i!=0)goto _TLB5;_T47= expected_mem_kind;
if(!_T47)goto _TLB7;_T48= & Cyc_Kinds_mk;_T46= (struct Cyc_Absyn_Kind*)_T48;goto _TLB8;_TLB7: _T49= & Cyc_Kinds_ak;_T46= (struct Cyc_Absyn_Kind*)_T49;_TLB8: return _T46;_TLB5: _T4A= i;{
struct Cyc_List_List*fields=_T4A->fields;
if(fields!=0)goto _TLB9;_T4B= & Cyc_Kinds_mk;_T4C= (struct Cyc_Absyn_Kind*)_T4B;
return _T4C;_TLB9: _T4D= strOrU;_T4E= (int)_T4D;
# 852
if(_T4E!=0)goto _TLBB;
_TLC0: _T4F= _check_null(fields);_T50= _T4F->tl;if(_T50!=0)goto _TLBE;else{goto _TLBF;}
_TLBE: _T51= fields;
# 853
fields= _T51->tl;goto _TLC0;_TLBF: _T52= fields;_T53= _T52->hd;_T54= (struct Cyc_Absyn_Aggrfield*)_T53;{
# 855
void*last_type=_T54->type;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_field_kind(last_type,ts,tvs);_T55= k;_T56= & Cyc_Kinds_ak;_T57= (struct Cyc_Absyn_Kind*)_T56;
if(_T55!=_T57)goto _TLC1;_T58= k;
return _T58;_TLC1:;}goto _TLBC;
# 862
_TLBB: _TLC6: if(fields!=0)goto _TLC4;else{goto _TLC5;}
_TLC4: _T59= fields;_T5A= _T59->hd;_T5B= (struct Cyc_Absyn_Aggrfield*)_T5A;{void*type=_T5B->type;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_field_kind(type,ts,tvs);_T5C= k;_T5D= & Cyc_Kinds_ak;_T5E= (struct Cyc_Absyn_Kind*)_T5D;
if(_T5C!=_T5E)goto _TLC7;_T5F= k;
return _T5F;_TLC7:;}_T60= fields;
# 862
fields= _T60->tl;goto _TLC6;_TLC5: _TLBC: _T61= & Cyc_Kinds_mk;_T62= (struct Cyc_Absyn_Kind*)_T61;
# 868
return _T62;}}};}case 6: _T63= & Cyc_Kinds_ak;_T64= (struct Cyc_Absyn_Kind*)_T63;
# 871
return _T64;case 7: _T65= & Cyc_Kinds_mk;_T66= (struct Cyc_Absyn_Kind*)_T65;
# 873
return _T66;case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T91;_T94= _T97->f1;}{struct Cyc_Absyn_PtrInfo pinfo=_T94;_T67= pinfo;_T68= _T67.ptr_atts;_T69= _T68.bounds;{
# 875
void*_T97=Cyc_Absyn_compress(_T69);_T6A= (int*)_T97;_T6B= *_T6A;if(_T6B!=0)goto _TLC9;_T6C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T97;_T6D= _T6C->f1;_T6E= (int*)_T6D;_T6F= *_T6E;switch(_T6F){case 13: _T70= & Cyc_Kinds_bk;_T71= (struct Cyc_Absyn_Kind*)_T70;
# 877
return _T71;case 14: goto _LL5C;default: goto _LL5B;}goto _TLCA;_TLC9: _LL5B: _LL5C: _T72= & Cyc_Kinds_mk;_T73= (struct Cyc_Absyn_Kind*)_T72;
# 881
return _T73;_TLCA:;}}case 9: _T74= & Cyc_Kinds_ik;_T75= (struct Cyc_Absyn_Kind*)_T74;
# 884
return _T75;case 11: _T76= & Cyc_Kinds_ak;_T77= (struct Cyc_Absyn_Kind*)_T76;
# 888
return _T77;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T91;_T78= _T97->f1;_T93= _T78.num_elts;}{struct Cyc_Absyn_Exp*num_elts=_T93;
# 890
if(num_elts==0)goto _TLCE;else{goto _TLCF;}_TLCF: _T79= Cyc_Tcutil_is_const_exp(num_elts);if(_T79)goto _TLCE;else{goto _TLCC;}
_TLCE: _T7A= & Cyc_Kinds_mk;_T7B= (struct Cyc_Absyn_Kind*)_T7A;return _T7B;_TLCC: _T7C= & Cyc_Kinds_ak;_T7D= (struct Cyc_Absyn_Kind*)_T7C;
return _T7D;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T91;_T92= _T97->f3;}{struct Cyc_Absyn_Typedefdecl*td=_T92;
# 894
if(td==0)goto _TLD2;else{goto _TLD3;}_TLD3: _T7E= td;_T7F= _T7E->kind;if(_T7F==0)goto _TLD2;else{goto _TLD0;}
_TLD2:{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;({__typeof__(_tag_fat("type_kind: typedef found: ",sizeof(char),27U))_T98=_tag_fat("type_kind: typedef found: ",sizeof(char),27U);_T97.f1= _T98;});_T80= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T80;{struct Cyc_Warn_Typ_Warn_Warg_struct _T98;_T98.tag= 2;_T98.f1= t;_T81= _T98;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T98=_T81;void*_T99[2];_T99[0]= & _T97;_T99[1]= & _T98;_T82= _tag_fat(_T99,sizeof(void*),2);Cyc_Warn_impos2(_T82);}}goto _TLD1;_TLD0: _TLD1: _T83= td;_T84= _T83->kind;_T85= _T84->v;_T86= (struct Cyc_Absyn_Kind*)_T85;
return _T86;}default: _T87= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T91;_T88= _T87->f1;_T89= (struct Cyc_Absyn_TypeDecl*)_T88;_T8A= _T89->r;_T8B= (int*)_T8A;_T8C= *_T8B;switch(_T8C){case 1: _T8D= & Cyc_Kinds_bk;_T8E= (struct Cyc_Absyn_Kind*)_T8D;
# 898
return _T8E;case 0: goto _LL1E;default: _LL1E: _T8F= & Cyc_Kinds_ak;_T90= (struct Cyc_Absyn_Kind*)_T8F;
# 901
return _T90;};};}
# 905
static void*Cyc_Tcutil_rgns_of(void*);
# 907
static void*Cyc_Tcutil_rgns_of_field(struct Cyc_Absyn_Aggrfield*af){struct Cyc_Absyn_Aggrfield*_T0;void*_T1;void*_T2;_T0= af;_T1= _T0->type;_T2= Cyc_Tcutil_rgns_of(_T1);return _T2;}
# 909
static struct _tuple20*Cyc_Tcutil_region_free_subst(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T6;struct _tuple20*_T7;
void*t;_T0= tv;_T1= & Cyc_Kinds_bk;_T2= (struct Cyc_Absyn_Kind*)_T1;{
struct Cyc_Absyn_Kind*_T8=Cyc_Kinds_tvar_kind(_T0,_T2);_T3= (struct Cyc_Absyn_Kind*)_T8;_T4= _T3->kind;_T5= (int)_T4;switch(_T5){case Cyc_Absyn_EffKind:
# 914
 t= Cyc_Absyn_heap_rgn_type;goto _LL0;case Cyc_Absyn_IntKind:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_T9->tag= 9;
# 917
({__typeof__(Cyc_Absyn_uint_exp(0U,0U))_TA=Cyc_Absyn_uint_exp(0U,0U);_T9->f1= _TA;});_T6= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T9;}t= (void*)_T6;goto _LL0;case Cyc_Absyn_BoolKind:
# 920
 t= Cyc_Absyn_true_type;goto _LL0;case Cyc_Absyn_PtrBndKind:
# 923
 t= Cyc_Absyn_fat_bound_type;goto _LL0;default:
# 926
 t= Cyc_Absyn_sint_type;goto _LL0;}_LL0:;}{struct _tuple20*_T8=_cycalloc(sizeof(struct _tuple20));
# 929
_T8->f0= tv;_T8->f1= t;_T7= (struct _tuple20*)_T8;}return _T7;}static void*Cyc_Tcutil_rgns_of(void*);static void*Cyc_Tcutil_rgns_of__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_rgns_of(a0);}static const struct _CycFn Cyc_Tcutil_rgns_of__fn={(void(*)(void))Cyc_Tcutil_rgns_of__entry,(void(*)(void))Cyc_Tcutil_rgns_of};static void*Cyc_Tcutil_rgns_of_field(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Tcutil_rgns_of_field__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_rgns_of_field((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Tcutil_rgns_of_field__fn={(void(*)(void))Cyc_Tcutil_rgns_of_field__entry,(void(*)(void))Cyc_Tcutil_rgns_of_field};static struct _tuple20*Cyc_Tcutil_region_free_subst(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_region_free_subst__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_region_free_subst((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_region_free_subst__fn={(void(*)(void))Cyc_Tcutil_region_free_subst__entry,(void(*)(void))Cyc_Tcutil_region_free_subst};
# 936
static void*Cyc_Tcutil_rgns_of(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;void*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;void*_T11;struct Cyc_Absyn_Kind*_T12;enum Cyc_Absyn_KindQual _T13;int _T14;void*_T15;void*_T16;void*_T17;struct Cyc_Absyn_PtrInfo _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_List_List*_T1B;struct _fat_ptr _T1C;void*_T1D;void*_T1E;struct Cyc_Absyn_ArrayInfo _T1F;void*_T20;void*_T21;const struct _CycFn*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;void*_T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;const struct _CycFn*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;void*_T31;void*_T32;const struct _CycFn*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;void*_T36;void*_T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct _fat_ptr _T39;void*_T3A;
void*_T3B=Cyc_Absyn_compress(t);struct Cyc_List_List*_T3C;struct Cyc_Absyn_VarargInfo*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Tqual _T3F;struct Cyc_List_List*_T40;void*_T41;void*_T42;_T0= (int*)_T3B;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T3= _T2->f2;if(_T3!=0)goto _TLD7;_T4= Cyc_Absyn_empty_effect;
# 939
return _T4;_TLD7: _T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=9)goto _TLD9;_T9= t;
# 941
return _T9;_TLD9:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3B;_T42= _T43->f2;}{struct Cyc_List_List*ts=_T42;_TA= & Cyc_Tcutil_rgns_of__fn;_TB= ts;_TC= 
# 943
Cyc_List_map(_TA,_TB);_TD= Cyc_Absyn_join_eff(_TC);_TE= Cyc_Tcutil_normalize_effect(_TD);return _TE;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T3B;_T42= _T43->f1;}{struct Cyc_Absyn_Vardecl*vd=_T42;_TF= vd;_T10= _TF->type;_T11= 
# 945
Cyc_Tcutil_rgns_of(_T10);return _T11;}case 3: goto _LLC;case 1: _LLC: goto _LLE;case 2: _LLE: {
# 949
struct Cyc_Absyn_Kind*_T43=Cyc_Tcutil_type_kind(t);_T12= (struct Cyc_Absyn_Kind*)_T43;_T13= _T12->kind;_T14= (int)_T13;switch(_T14){case Cyc_Absyn_EffKind: _T15= t;
# 952
return _T15;case Cyc_Absyn_IntKind: _T16= Cyc_Absyn_empty_effect;
# 954
return _T16;default: _T17= 
# 956
Cyc_Absyn_regionsof_eff(t);return _T17;};}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3B;_T18= _T43->f1;_T42= _T18.elt_type;_T19= _T43->f1;_T1A= _T19.ptr_atts;_T41= _T1A.eff;}{void*et=_T42;void*r=_T41;{void*_T43[2];
# 960
_T43[0]= r;({__typeof__(Cyc_Tcutil_rgns_of(et))_T44=Cyc_Tcutil_rgns_of(et);_T43[1]= _T44;});_T1C= _tag_fat(_T43,sizeof(void*),2);_T1B= Cyc_List_list(_T1C);}_T1D= Cyc_Absyn_join_eff(_T1B);_T1E= Cyc_Tcutil_normalize_effect(_T1D);return _T1E;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3B;_T1F= _T43->f1;_T42= _T1F.elt_type;}{void*et=_T42;_T20= 
# 962
Cyc_Tcutil_rgns_of(et);_T21= Cyc_Tcutil_normalize_effect(_T20);return _T21;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3B;_T40= _T43->f3;}{struct Cyc_List_List*fs=_T40;_T22= & Cyc_Tcutil_rgns_of_field__fn;_T23= fs;_T24= 
# 964
Cyc_List_map(_T22,_T23);_T25= Cyc_Absyn_join_eff(_T24);_T26= Cyc_Tcutil_normalize_effect(_T25);return _T26;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T3B;_T27= _T43->f1;_T40= _T27.tvars;_T28= _T43->f1;_T42= _T28.effect;_T29= _T43->f1;_T3F= _T29.ret_tqual;_T2A= _T43->f1;_T41= _T2A.ret_type;_T2B= _T43->f1;_T3E= _T2B.args;_T2C= _T43->f1;_T3D= _T2C.cyc_varargs;_T2D= _T43->f1;_T3C= _T2D.qual_bnd;}{struct Cyc_List_List*tvs=_T40;void*eff=_T42;struct Cyc_Absyn_Tqual rt_tq=_T3F;void*rt=_T41;struct Cyc_List_List*args=_T3E;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T3D;struct Cyc_List_List*rpo=_T3C;_T2E= & Cyc_Tcutil_region_free_subst__fn;_T2F= tvs;_T30= 
# 973
Cyc_List_map(_T2E,_T2F);_T31= _check_null(eff);{void*e=Cyc_Tcutil_substitute(_T30,_T31);_T32= 
Cyc_Tcutil_normalize_effect(e);return _T32;}}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3B;_T40= _T43->f2;}{struct Cyc_List_List*ts=_T40;_T33= & Cyc_Tcutil_rgns_of__fn;_T34= ts;_T35= 
# 976
Cyc_List_map(_T33,_T34);_T36= Cyc_Absyn_join_eff(_T35);_T37= Cyc_Tcutil_normalize_effect(_T36);return _T37;}case 10:{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;
# 978
({__typeof__(_tag_fat("typedecl in rgns_of",sizeof(char),20U))_T44=_tag_fat("typedecl in rgns_of",sizeof(char),20U);_T43.f1= _T44;});_T38= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T38;void*_T44[1];_T44[0]= & _T43;_T39= _tag_fat(_T44,sizeof(void*),1);Cyc_Warn_impos2(_T39);}case 9: goto _LL1E;default: _LL1E: _T3A= Cyc_Absyn_empty_effect;
# 981
return _T3A;};}
# 988
static void*Cyc_Tcutil_normalize_effect_dups(void*e){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;void*_T10;struct Cyc_List_List*_T11;int*_T12;int _T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;void*_T15;int*_T16;int _T17;struct Cyc_List_List*_T18;long _T19;void*_T1A;struct Cyc_List_List**_T1B;struct Cyc_List_List*_T1C;void*_T1D;int*_T1E;int _T1F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20;void*_T21;int*_T22;int _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List**_T26;void*_T27;void*_T28;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_List_List*_T2C;void*_T2D;int*_T2E;unsigned _T2F;void*_T30;void*_T31;void*_T32;
e= Cyc_Absyn_compress(e);{void*_T33;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLDC;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= e;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= & _TA->f2;_T33= (struct Cyc_List_List**)_TB;}{struct Cyc_List_List**es=_T33;
# 992
long redo_join=0;_TC= es;{
struct Cyc_List_List*effs=*_TC;_TLE2: if(effs!=0)goto _TLE0;else{goto _TLE1;}
_TLE0: _TD= effs;{void*eff=_TD->hd;_TE= effs;_TF= 
Cyc_Tcutil_normalize_effect(eff);_T10= Cyc_Absyn_compress(_TF);_TE->hd= (void*)_T10;_T11= effs;{
void*_T34=_T11->hd;_T12= (int*)_T34;_T13= *_T12;if(_T13!=0)goto _TLE3;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T15= _T14->f1;_T16= (int*)_T15;_T17= *_T16;if(_T17!=9)goto _TLE5;
# 1003
redo_join= 1;goto _LL7;_TLE5: goto _LLA;_TLE3: _LLA: goto _LL7;_LL7:;}}_T18= effs;
# 993
effs= _T18->tl;goto _TLE2;_TLE1:;}_T19= redo_join;
# 1009
if(_T19)goto _TLE7;else{goto _TLE9;}
_TLE9: _T1A= e;return _T1A;_TLE7: {
struct Cyc_List_List*effects=0;_T1B= es;{
struct Cyc_List_List*effs=*_T1B;_TLED: if(effs!=0)goto _TLEB;else{goto _TLEC;}
_TLEB: _T1C= effs;_T1D= _T1C->hd;{void*_T34=Cyc_Absyn_compress(_T1D);void*_T35;_T1E= (int*)_T34;_T1F= *_T1E;if(_T1F!=0)goto _TLEE;_T20= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T21= _T20->f1;_T22= (int*)_T21;_T23= *_T22;if(_T23!=9)goto _TLF0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T35= _T36->f2;}{struct Cyc_List_List*nested_effs=_T35;
# 1015
effects= Cyc_List_revappend(nested_effs,effects);goto _LLC;}_TLF0: goto _LLF;_TLEE: _LLF: _T35= _T34;{void*e=_T35;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));
# 1024
_T36->hd= e;_T36->tl= effects;_T24= (struct Cyc_List_List*)_T36;}effects= _T24;goto _LLC;}_LLC:;}_T25= effs;
# 1012
effs= _T25->tl;goto _TLED;_TLEC:;}_T26= es;
# 1027
({__typeof__(Cyc_List_imp_rev(effects))_T34=Cyc_List_imp_rev(effects);*_T26= _T34;});_T27= e;
return _T27;}}case 10: _T28= e;_T29= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T2A= _T29->f2;if(_T2A==0)goto _TLF2;_T2B= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T2C= _T34->f2;{struct Cyc_List_List _T35=*_T2C;_T2D= _T35.hd;_T33= (void*)_T2D;}}{void*t=_T33;
# 1030
void*_T34=Cyc_Absyn_compress(t);_T2E= (int*)_T34;_T2F= *_T2E;switch(_T2F){case 1: goto _LL15;case 2: _LL15: _T30= e;
# 1033
return _T30;default: _T31= 
# 1035
Cyc_Tcutil_rgns_of(t);return _T31;};}goto _TLF3;_TLF2: goto _LL5;_TLF3:;default: goto _LL5;}goto _TLDD;_TLDC: _LL5: _T32= e;
# 1038
return _T32;_TLDD:;}}
# 1041
static void Cyc_Tcutil_imp_remove_dups(const struct _CycFn*,struct Cyc_List_List*);extern int Cyc_Tcutil_typecmp(void*,void*);void* __attribute__((weak )) Cyc_Tcutil_typecmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_typecmp(a0,a1));}const struct _CycFn Cyc_Tcutil_typecmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_typecmp__entry,(void(*)(void))Cyc_Tcutil_typecmp};
void*Cyc_Tcutil_normalize_effect(void*e){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;void*_TB;
e= Cyc_Tcutil_normalize_effect_dups(e);{struct Cyc_List_List*_TC;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLF5;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TLF7;_T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TC= _TD->f2;}{struct Cyc_List_List*l=_TC;_T9= & Cyc_Tcutil_typecmp__fn;_TA= l;
# 1046
Cyc_Tcutil_imp_remove_dups(_T9,_TA);goto _LL4;}_TLF7: goto _LL3;_TLF5: _LL3: _LL4: _TB= e;
# 1049
return _TB;;}}
# 1053
static long Cyc_Tcutil_type_equals(void*t1,void*t2){int _T0;int _T1;_T0= Cyc_Tcutil_typecmp(t1,t2);_T1= _T0==0;return _T1;}
# 1056
static void*Cyc_Tcutil_dummy_fntype(void*eff){struct Cyc_Absyn_FnType_Absyn_Type_struct*_T0;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TC;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T10;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T11;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T12;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T13;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T14;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T15;void*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Tqual _T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;
struct Cyc_Absyn_FnType_Absyn_Type_struct*fntype;fntype= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T0= fntype;_T0->tag= 6;_T1= fntype;_T1->f1.tvars= 0;_T2= fntype;
_T2->f1.effect= eff;_T3= fntype;
({__typeof__(Cyc_Absyn_empty_tqual(0U))_T1E=Cyc_Absyn_empty_tqual(0U);_T3->f1.ret_tqual= _T1E;});_T4= fntype;
_T4->f1.ret_type= Cyc_Absyn_void_type;_T5= fntype;
_T5->f1.args= 0;_T6= fntype;
_T6->f1.c_varargs= 0;_T7= fntype;
_T7->f1.cyc_varargs= 0;_T8= fntype;
_T8->f1.qual_bnd= 0;_T9= fntype;
_T9->f1.attributes= 0;_TA= fntype;
_TA->f1.checks_clause= 0;_TB= fntype;
_TB->f1.checks_assn= 0;_TC= fntype;
_TC->f1.requires_clause= 0;_TD= fntype;
_TD->f1.requires_assn= 0;_TE= fntype;
_TE->f1.ensures_clause= 0;_TF= fntype;
_TF->f1.ensures_assn= 0;_T10= fntype;
_T10->f1.throws_clause= 0;_T11= fntype;
_T11->f1.throws_assn= 0;_T12= fntype;
_T12->f1.return_value= 0;_T13= fntype;
_T13->f1.arg_vardecls= 0;_T14= fntype;
_T14->f1.effconstr= 0;_T15= fntype;_T16= (void*)_T15;_T17= Cyc_Absyn_heap_rgn_type;_T18= Cyc_Absyn_al_qual_type;_T19= 
Cyc_Absyn_empty_tqual(0U);_T1A= Cyc_Absyn_bounds_one();_T1B= Cyc_Absyn_false_type;_T1C= Cyc_Absyn_false_type;_T1D= Cyc_Absyn_atb_type(_T16,_T17,_T18,_T19,_T1A,_T1B,_T1C);return _T1D;}
# 1084
long Cyc_Tcutil_type_in_effect(long may_constrain_evars,void*t,void*e){void*_T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;long _T9;long _TA;int _TB;int _TC;void*_TD;long _TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;long _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;long _T1A;long _T1B;int*_T1C;int _T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;void*_T1F;int*_T20;int _T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;void*_T25;struct _tuple17 _T26;void*_T27;int*_T28;int _T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;void*_T2E;long _T2F;int _T30;long _T31;void*_T32;void*_T33;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T34;void**_T35;struct Cyc_Core_Opt*_T36;void*_T37;struct Cyc_Absyn_Kind*_T38;enum Cyc_Absyn_KindQual _T39;int _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct _fat_ptr _T3C;long _T3D;struct Cyc_Core_Opt*_T3E;struct Cyc_Core_Opt*_T3F;struct Cyc_Core_Opt*_T40;void*_T41;struct _RegionHandle*_T42;struct Cyc_Core_Opt*_T43;void*_T44;struct Cyc_List_List*_T45;void*_T46;struct Cyc_List_List*_T47;struct _fat_ptr _T48;void**_T49;int _T4A;int _T4B;
t= Cyc_Absyn_compress(t);_T0= 
Cyc_Absyn_compress(e);e= Cyc_Tcutil_normalize_effect(_T0);{struct Cyc_Core_Opt*_T4C;struct Cyc_Core_Opt*_T4D;void*_T4E;_T1= e;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= e;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 6: _T9= may_constrain_evars;
# 1090
if(!_T9)goto _TLFB;_TA= 
Cyc_Unify_unify(t,Cyc_Absyn_heap_rgn_type);return _TA;_TLFB: _TB= 
Cyc_Tcutil_typecmp(t,Cyc_Absyn_heap_rgn_type);_TC= _TB==0;return _TC;case 9: _TD= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T4E= _T4F->f2;}{struct Cyc_List_List*es=_T4E;
# 1094
_TL100: if(es!=0)goto _TLFE;else{goto _TLFF;}
_TLFE: _TE= may_constrain_evars;_TF= t;_T10= es;_T11= _T10->hd;_T12= Cyc_Tcutil_type_in_effect(_TE,_TF,_T11);if(!_T12)goto _TL101;
return 1;_TL101: _T13= es;
# 1094
es= _T13->tl;goto _TL100;_TLFF:
# 1097
 return 0;}case 10: _T14= e;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T16= _T15->f2;if(_T16==0)goto _TL103;_T17= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T18= _T4F->f2;{struct Cyc_List_List _T50=*_T18;_T19= _T50.hd;_T4E= (void*)_T19;}}{void*t2=_T4E;
# 1099
t2= Cyc_Absyn_compress(t2);
if(t!=t2)goto _TL105;
return 1;_TL105: _T1A= may_constrain_evars;
if(!_T1A)goto _TL107;_T1B= 
Cyc_Unify_unify(t,t2);return _T1B;_TL107: {
void*_T4F=Cyc_Tcutil_rgns_of(t);void*_T50;_T1C= (int*)_T4F;_T1D= *_T1C;if(_T1D!=0)goto _TL109;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4F;_T1F= _T1E->f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=10)goto _TL10B;_T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4F;_T23= _T22->f2;if(_T23==0)goto _TL10D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4F;_T24= _T51->f2;{struct Cyc_List_List _T52=*_T24;_T25= _T52.hd;_T50= (void*)_T25;}}{void*t3=_T50;{struct _tuple17 _T51;
# 1106
({__typeof__(Cyc_Absyn_compress(t3))_T52=Cyc_Absyn_compress(t3);_T51.f0= _T52;});_T51.f1= t2;_T26= _T51;}{struct _tuple17 _T51=_T26;struct Cyc_Absyn_Tvar*_T52;struct Cyc_Absyn_Tvar*_T53;_T27= _T51.f0;_T28= (int*)_T27;_T29= *_T28;if(_T29!=2)goto _TL10F;_T2A= _T51.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=2)goto _TL111;_T2D= _T51.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T2D;_T53= _T54->f1;}_T2E= _T51.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T2E;_T52= _T54->f1;}{struct Cyc_Absyn_Tvar*tv1=_T53;struct Cyc_Absyn_Tvar*tv2=_T52;_T2F= 
# 1108
Cyc_Unify_unify(t,t2);return _T2F;}_TL111: goto _LL13;_TL10F: _LL13: _T30= t3==t2;
# 1110
return _T30;;}}goto _TL10E;_TL10D: goto _LLE;_TL10E: goto _TL10C;_TL10B: goto _LLE;_TL10C: goto _TL10A;_TL109: _LLE: _T50= _T4F;{void*e2=_T50;_T31= 
# 1113
Cyc_Tcutil_type_in_effect(may_constrain_evars,t,e2);return _T31;}_TL10A:;}}goto _TL104;_TL103: goto _LL9;_TL104:;default: goto _LL9;};case 1: _T32= e;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T32;_T4D= _T4F->f1;_T33= e;_T34= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T33;_T35= & _T34->f2;_T4E= (void**)_T35;_T4C= _T4F->f4;}{struct Cyc_Core_Opt*k=_T4D;void**p=(void**)_T4E;struct Cyc_Core_Opt*s=_T4C;
# 1116
if(k==0)goto _TL115;else{goto _TL116;}_TL116: _T36= k;_T37= _T36->v;_T38= (struct Cyc_Absyn_Kind*)_T37;_T39= _T38->kind;_T3A= (int)_T39;if(_T3A!=3)goto _TL115;else{goto _TL113;}
_TL115:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;({__typeof__(_tag_fat("effect evar has wrong kind",sizeof(char),27U))_T50=_tag_fat("effect evar has wrong kind",sizeof(char),27U);_T4F.f1= _T50;});_T3B= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T3B;void*_T50[1];_T50[0]= & _T4F;_T3C= _tag_fat(_T50,sizeof(void*),1);Cyc_Warn_impos2(_T3C);}goto _TL114;_TL113: _TL114: _T3D= may_constrain_evars;
if(_T3D)goto _TL117;else{goto _TL119;}
_TL119: return 0;_TL117: _T3E= & Cyc_Kinds_eko;_T3F= (struct Cyc_Core_Opt*)_T3E;_T40= s;{
# 1122
void*ev=Cyc_Absyn_new_evar(_T3F,_T40);_T41= ev;_T42= Cyc_Core_heap_region;_T43= 
# 1125
_check_null(s);_T44= _T43->v;_T45= (struct Cyc_List_List*)_T44;_T46= t;Cyc_Unify_occurs(_T41,_T42,_T45,_T46);{void*_T4F[2];
_T4F[0]= ev;({__typeof__(Cyc_Absyn_regionsof_eff(t))_T50=Cyc_Absyn_regionsof_eff(t);_T4F[1]= _T50;});_T48= _tag_fat(_T4F,sizeof(void*),2);_T47= Cyc_List_list(_T48);}{void*new_typ=Cyc_Absyn_join_eff(_T47);_T49= p;
*_T49= new_typ;
return 1;}}}default: _LL9: _T4A= 
# 1130
Cyc_Tcutil_typecmp(t,e);_T4B= _T4A==0;return _T4B;};}}void* __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 1136
static long Cyc_Tcutil_variable_in_effect(long may_constrain_evars,struct Cyc_Absyn_Tvar*v,void*e){void*_T0;int*_T1;unsigned _T2;void*_T3;int _T4;int _T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;unsigned _TA;void*_TB;long _TC;struct Cyc_Absyn_Tvar*_TD;struct Cyc_List_List*_TE;void*_TF;long _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;void*_T1B;int*_T1C;int _T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;long _T22;int*_T23;int _T24;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T25;void**_T26;struct Cyc_Core_Opt*_T27;struct Cyc_Core_Opt*_T28;struct Cyc_Core_Opt*_T29;const struct _CycFn*_T2A;struct Cyc_Core_Opt*_T2B;void*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Tvar*_T2E;void*_T2F;long _T30;void**_T31;struct Cyc_List_List*_T32;struct _fat_ptr _T33;void*_T34;long _T35;void*_T36;void*_T37;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T38;void**_T39;struct Cyc_Core_Opt*_T3A;void*_T3B;struct Cyc_Absyn_Kind*_T3C;enum Cyc_Absyn_KindQual _T3D;int _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct _fat_ptr _T40;long _T41;struct Cyc_Core_Opt*_T42;struct Cyc_Core_Opt*_T43;struct Cyc_Core_Opt*_T44;const struct _CycFn*_T45;struct Cyc_Core_Opt*_T46;void*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyn_Tvar*_T49;void*_T4A;long _T4B;struct Cyc_List_List*_T4C;struct _fat_ptr _T4D;void**_T4E;
e= Cyc_Absyn_compress(e);{struct Cyc_Core_Opt*_T4F;struct Cyc_Core_Opt*_T50;void*_T51;_T0= e;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= e;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T52=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T51= _T52->f1;}{struct Cyc_Absyn_Tvar*v2=_T51;_T4= 
# 1140
Cyc_Absyn_tvar_cmp(v,v2);_T5= _T4==0;return _T5;}case 0: _T6= e;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 9: _TB= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T52=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T51= _T52->f2;}{struct Cyc_List_List*es=_T51;
# 1142
_TL11F: if(es!=0)goto _TL11D;else{goto _TL11E;}
_TL11D: _TC= may_constrain_evars;_TD= v;_TE= es;_TF= _TE->hd;_T10= Cyc_Tcutil_variable_in_effect(_TC,_TD,_TF);if(!_T10)goto _TL120;
return 1;_TL120: _T11= es;
# 1142
es= _T11->tl;goto _TL11F;_TL11E:
# 1145
 return 0;}case 10: _T12= e;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T14= _T13->f2;if(_T14==0)goto _TL122;_T15= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T52=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T16= _T52->f2;{struct Cyc_List_List _T53=*_T16;_T17= _T53.hd;_T51= (void*)_T17;}}{void*t=_T51;
# 1147
void*_T52=Cyc_Tcutil_rgns_of(t);void*_T53;_T18= (int*)_T52;_T19= *_T18;if(_T19!=0)goto _TL124;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T1B= _T1A->f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=10)goto _TL126;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T1F= _T1E->f2;if(_T1F==0)goto _TL128;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T54=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T20= _T54->f2;{struct Cyc_List_List _T55=*_T20;_T21= _T55.hd;_T53= (void*)_T21;}}{void*t2=_T53;_T22= may_constrain_evars;
# 1149
if(_T22)goto _TL12A;else{goto _TL12C;}
_TL12C: return 0;_TL12A: {
void*_T54=Cyc_Absyn_compress(t2);struct Cyc_Core_Opt*_T55;void*_T56;struct Cyc_Core_Opt*_T57;_T23= (int*)_T54;_T24= *_T23;if(_T24!=1)goto _TL12D;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T58=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T54;_T57= _T58->f1;_T25= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T54;_T26= & _T25->f2;_T56= (void**)_T26;_T55= _T58->f4;}{struct Cyc_Core_Opt*k=_T57;void**p=(void**)_T56;struct Cyc_Core_Opt*s=_T55;_T27= & Cyc_Kinds_eko;_T28= (struct Cyc_Core_Opt*)_T27;_T29= s;{
# 1156
void*ev=Cyc_Absyn_new_evar(_T28,_T29);_T2A= & Cyc_Tcutil_fast_tvar_cmp__fn;_T2B= 
# 1158
_check_null(s);_T2C= _T2B->v;_T2D= (struct Cyc_List_List*)_T2C;_T2E= v;_T2F= (void*)_T2E;_T30= Cyc_List_mem(_T2A,_T2D,_T2F);if(_T30)goto _TL12F;else{goto _TL131;}
_TL131: return 0;_TL12F: _T31= p;{void*_T58[2];
_T58[0]= ev;({__typeof__(Cyc_Absyn_var_type(v))_T59=Cyc_Absyn_var_type(v);_T58[1]= _T59;});_T33= _tag_fat(_T58,sizeof(void*),2);_T32= Cyc_List_list(_T33);}_T34= Cyc_Absyn_join_eff(_T32);({__typeof__(Cyc_Tcutil_dummy_fntype(_T34))_T58=Cyc_Tcutil_dummy_fntype(_T34);*_T31= _T58;});
return 1;}}_TL12D:
# 1163
 return 0;;}}goto _TL129;_TL128: goto _LLE;_TL129: goto _TL127;_TL126: goto _LLE;_TL127: goto _TL125;_TL124: _LLE: _T53= _T52;{void*e2=_T53;_T35= 
# 1166
Cyc_Tcutil_variable_in_effect(may_constrain_evars,v,e2);return _T35;}_TL125:;}goto _TL123;_TL122: goto _LL9;_TL123:;default: goto _LL9;};case 1: _T36= e;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T52=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T36;_T50= _T52->f1;_T37= e;_T38= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T37;_T39= & _T38->f2;_T51= (void**)_T39;_T4F= _T52->f4;}{struct Cyc_Core_Opt*k=_T50;void**p=(void**)_T51;struct Cyc_Core_Opt*s=_T4F;
# 1169
if(k==0)goto _TL134;else{goto _TL135;}_TL135: _T3A= k;_T3B= _T3A->v;_T3C= (struct Cyc_Absyn_Kind*)_T3B;_T3D= _T3C->kind;_T3E= (int)_T3D;if(_T3E!=3)goto _TL134;else{goto _TL132;}
_TL134:{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;({__typeof__(_tag_fat("effect evar has wrong kind",sizeof(char),27U))_T53=_tag_fat("effect evar has wrong kind",sizeof(char),27U);_T52.f1= _T53;});_T3F= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T3F;void*_T53[1];_T53[0]= & _T52;_T40= _tag_fat(_T53,sizeof(void*),1);Cyc_Warn_impos2(_T40);}goto _TL133;_TL132: _TL133: _T41= may_constrain_evars;
if(_T41)goto _TL136;else{goto _TL138;}
_TL138: return 0;_TL136: _T42= & Cyc_Kinds_eko;_T43= (struct Cyc_Core_Opt*)_T42;_T44= s;{
# 1175
void*ev=Cyc_Absyn_new_evar(_T43,_T44);_T45= & Cyc_Tcutil_fast_tvar_cmp__fn;_T46= 
# 1177
_check_null(s);_T47= _T46->v;_T48= (struct Cyc_List_List*)_T47;_T49= v;_T4A= (void*)_T49;_T4B= Cyc_List_mem(_T45,_T48,_T4A);if(_T4B)goto _TL139;else{goto _TL13B;}
_TL13B: return 0;_TL139:{void*_T52[2];
_T52[0]= ev;({__typeof__(Cyc_Absyn_var_type(v))_T53=Cyc_Absyn_var_type(v);_T52[1]= _T53;});_T4D= _tag_fat(_T52,sizeof(void*),2);_T4C= Cyc_List_list(_T4D);}{void*new_typ=Cyc_Absyn_join_eff(_T4C);_T4E= p;
*_T4E= new_typ;
return 1;}}}default: _LL9:
# 1183
 return 0;};}}
# 1188
static long Cyc_Tcutil_evar_in_effect(void*evar,void*e){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;long _TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_List_List*_T12;void*_T13;int*_T14;int _T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;void*_T1D;long _T1E;int _T1F;
e= Cyc_Absyn_compress(e);{void*_T20;_T0= e;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T20= _T21->f2;}{struct Cyc_List_List*es=_T20;
# 1192
_TL141: if(es!=0)goto _TL13F;else{goto _TL140;}
_TL13F: _T9= evar;_TA= es;_TB= _TA->hd;_TC= Cyc_Tcutil_evar_in_effect(_T9,_TB);if(!_TC)goto _TL142;
return 1;_TL142: _TD= es;
# 1192
es= _TD->tl;goto _TL141;_TL140:
# 1195
 return 0;}case 10: _TE= e;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T10= _TF->f2;if(_T10==0)goto _TL144;_T11= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T21->f2;{struct Cyc_List_List _T22=*_T12;_T13= _T22.hd;_T20= (void*)_T13;}}{void*t=_T20;
# 1197
void*_T21=Cyc_Tcutil_rgns_of(t);void*_T22;_T14= (int*)_T21;_T15= *_T14;if(_T15!=0)goto _TL146;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T17= _T16->f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=10)goto _TL148;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T1B= _T1A->f2;if(_T1B==0)goto _TL14A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T1C= _T23->f2;{struct Cyc_List_List _T24=*_T1C;_T1D= _T24.hd;_T22= (void*)_T1D;}}{void*t2=_T22;
# 1199
return 0;}_TL14A: goto _LLC;_TL148: goto _LLC;_TL146: _LLC: _T22= _T21;{void*e2=_T22;_T1E= 
# 1201
Cyc_Tcutil_evar_in_effect(evar,e2);return _T1E;};}goto _TL145;_TL144: goto _LL7;_TL145:;default: goto _LL7;};case 1: _T1F= evar==e;
# 1204
return _T1F;default: _LL7:
# 1206
 return 0;};}}
# 1211
static long Cyc_Tcutil_unify_effect_component(void*ev,void*eff){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5;void**_T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;struct _handler_cons*_T10;int _T11;void*_T12;struct _RegionHandle*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;void*_T18;void**_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List*_T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;{struct Cyc_Core_Opt*_T1F;void*_T20;_T0= ev;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL14C;_T3= ev;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T21=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T4= ev;_T5= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T4;_T6= & _T5->f2;_T20= (void**)_T6;_T1F= _T21->f4;}{void**p=(void**)_T20;struct Cyc_Core_Opt*s=_T1F;{struct Cyc_List_List*_T21;_T7= eff;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL14E;_TA= eff;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=9)goto _TL150;_TF= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T21= _T22->f2;}{struct Cyc_List_List*l=_T21;
# 1216
_TL155: if(l!=0)goto _TL153;else{goto _TL154;}
_TL153:{struct _handler_cons _T22;_T10= & _T22;_push_handler(_T10);{int _T23=0;_T11= setjmp(_T22.handler);if(!_T11)goto _TL156;_T23= 1;goto _TL157;_TL156: _TL157: if(_T23)goto _TL158;else{goto _TL15A;}_TL15A: _T12= ev;_T13= Cyc_Core_heap_region;_T14= 
_check_null(s);_T15= _T14->v;_T16= (struct Cyc_List_List*)_T15;_T17= l;_T18= _T17->hd;Cyc_Unify_occurs(_T12,_T13,_T16,_T18);_T19= p;_T1A= l;
*_T19= _T1A->hd;{long _T24=1;_npop_handler(0);return _T24;}_pop_handler();goto _TL159;_TL158: _T1B= Cyc_Core_get_exn_thrown();{void*_T24=(void*)_T1B;goto _LLA;_LLA:;}_TL159:;}}_T1C= l;
# 1216
l= _T1C->tl;goto _TL155;_TL154: goto _LL5;}_TL150: goto _LL8;_TL14E: _LL8:
# 1229
 return 0;_LL5:;}goto _LL0;}_TL14C: _T1D= 
# 1233
_tag_fat("unify_effect_component expects an Evar",sizeof(char),39U);_T1E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1D,_T1E);_LL0:;}
# 1235
return 0;}
# 1247
long Cyc_Tcutil_subset_effect(long may_constrain_evars,void*e1,void*e2){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;long _T8;void*_T9;long _TA;struct Cyc_List_List*_TB;void*_TC;void*_TD;long _TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;int _T20;long _T21;int _T22;long _T23;long _T24;void*_T25;long _T26;void*_T27;void*_T28;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T29;void**_T2A;long _T2B;long _T2C;long _T2D;long _T2E;struct _handler_cons*_T2F;int _T30;void*_T31;struct _RegionHandle*_T32;struct Cyc_Core_Opt*_T33;void*_T34;struct Cyc_List_List*_T35;void*_T36;void**_T37;void*_T38;long _T39;void**_T3A;long _T3B;long _T3C;
# 1250
if(e1!=e2)goto _TL15B;
return 1;_TL15B:
 e1= Cyc_Absyn_compress(e1);{struct Cyc_Core_Opt*_T3D;void*_T3E;_T0= e1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= e1;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 6: _T8= 
# 1256
Cyc_Tcutil_type_in_effect(may_constrain_evars,e1,e2);return _T8;case 9: _T9= e1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_T3E= _T3F->f2;}{struct Cyc_List_List*es=_T3E;
# 1258
_TL162: if(es!=0)goto _TL160;else{goto _TL161;}
_TL160: _TA= may_constrain_evars;_TB= es;_TC= _TB->hd;_TD= e2;_TE= Cyc_Tcutil_subset_effect(_TA,_TC,_TD);if(_TE)goto _TL163;else{goto _TL165;}
_TL165: return 0;_TL163: _TF= es;
# 1258
es= _TF->tl;goto _TL162;_TL161:
# 1261
 return 1;}case 10: _T10= e1;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T12= _T11->f2;if(_T12==0)goto _TL166;_T13= e1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T3F->f2;{struct Cyc_List_List _T40=*_T14;_T15= _T40.hd;_T3E= (void*)_T15;}}{void*t=_T3E;
# 1265
void*_T3F=Cyc_Tcutil_rgns_of(t);void*_T40;_T16= (int*)_T3F;_T17= *_T16;if(_T17!=0)goto _TL168;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=10)goto _TL16A;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F;_T1D= _T1C->f2;if(_T1D==0)goto _TL16C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T41=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F;_T1E= _T41->f2;{struct Cyc_List_List _T42=*_T1E;_T1F= _T42.hd;_T40= (void*)_T1F;}}{void*t2=_T40;_T21= 
# 1270
Cyc_Tcutil_type_in_effect(may_constrain_evars,t2,e2);if(!_T21)goto _TL16E;_T20= 1;goto _TL16F;_TL16E: _T23= may_constrain_evars;
if(!_T23)goto _TL170;_T22= Cyc_Unify_unify(t2,Cyc_Absyn_sint_type);goto _TL171;_TL170: _T22= 0;_TL171: _T20= _T22;_TL16F:
# 1270
 return _T20;}_TL16C: goto _LL10;_TL16A: goto _LL10;_TL168: _LL10: _T40= _T3F;{void*e=_T40;_T24= 
# 1273
Cyc_Tcutil_subset_effect(may_constrain_evars,e,e2);return _T24;};}goto _TL167;_TL166: goto _LLB;_TL167:;default: goto _LLB;};case 2: _T25= e1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T25;_T3E= _T3F->f1;}{struct Cyc_Absyn_Tvar*v=_T3E;_T26= 
# 1263
Cyc_Tcutil_variable_in_effect(may_constrain_evars,v,e2);return _T26;}case 1: _T27= e1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T27;_T28= e1;_T29= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T28;_T2A= & _T29->f2;_T3E= (void**)_T2A;_T3D= _T3F->f4;}{void**p=(void**)_T3E;struct Cyc_Core_Opt*s=_T3D;
# 1276
long evar_occurs=Cyc_Tcutil_evar_in_effect(e1,e2);_T2B= may_constrain_evars;
# 1278
if(_T2B)goto _TL172;else{goto _TL174;}_TL174: _T2C= evar_occurs;if(!_T2C)goto _TL172;
return 1;_TL172: _T2D= may_constrain_evars;
# 1282
if(!_T2D)goto _TL175;_T2E= evar_occurs;if(_T2E)goto _TL175;else{goto _TL177;}
_TL177: e2= Cyc_Tcutil_normalize_effect(e2);{struct _handler_cons _T3F;_T2F= & _T3F;_push_handler(_T2F);{int _T40=0;_T30= setjmp(_T3F.handler);if(!_T30)goto _TL178;_T40= 1;goto _TL179;_TL178: _TL179: if(_T40)goto _TL17A;else{goto _TL17C;}_TL17C: _T31= e1;_T32= Cyc_Core_heap_region;_T33= 
# 1285
_check_null(s);_T34= _T33->v;_T35= (struct Cyc_List_List*)_T34;_T36= e2;Cyc_Unify_occurs(_T31,_T32,_T35,_T36);_T37= p;
*_T37= e2;{long _T41=1;_npop_handler(0);return _T41;}_pop_handler();goto _TL17B;_TL17A: _T38= Cyc_Core_get_exn_thrown();{void*_T41=(void*)_T38;_T39= 
# 1290
Cyc_Tcutil_type_in_effect(0,Cyc_Absyn_heap_rgn_type,e2);if(!_T39)goto _TL17D;_T3A= p;
*_T3A= Cyc_Absyn_heap_rgn_type;
return 1;
# 1294
_TL17D: _T3B= Cyc_Tcutil_unify_effect_component(e1,e2);return _T3B;;}_TL17B:;}}goto _TL176;_TL175: _TL176:
# 1298
 return 0;}default: _LLB: _T3C= 
# 1300
Cyc_Tcutil_type_in_effect(may_constrain_evars,e1,e2);return _T3C;};}}
# 1305
static int Cyc_Tcutil_cmp_atomic_effect(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;int _T9;void*_TA;int*_TB;unsigned _TC;int _TD;void*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;void*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct _tuple17 _T24;struct _tuple17 _T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F;struct Cyc_List_List*_T30;void*_T31;int*_T32;int _T33;void*_T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;void*_T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_List_List*_T3D;void*_T3E;void*_T3F;struct Cyc_List_List*_T40;void*_T41;int _T42;int _T43;void*_T44;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T45;struct Cyc_List_List*_T46;void*_T47;int*_T48;int _T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;void*_T4C;int*_T4D;int _T4E;void*_T4F;int*_T50;unsigned _T51;void*_T52;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53;void*_T54;int*_T55;unsigned _T56;int _T57;int _T58;void*_T59;void*_T5A;struct Cyc_Absyn_Tvar*_T5B;int _T5C;struct Cyc_Absyn_Tvar*_T5D;int _T5E;int _T5F;void*_T60;int*_T61;int _T62;void*_T63;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T64;void*_T65;int*_T66;int _T67;void*_T68;int*_T69;int _T6A;void*_T6B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C;void*_T6D;int*_T6E;int _T6F;void*_T70;int*_T71;int _T72;void*_T73;int*_T74;unsigned _T75;void*_T76;void*_T77;int _T78;struct Cyc_Warn_String_Warn_Warg_struct _T79;struct Cyc_Warn_Typ_Warn_Warg_struct _T7A;struct Cyc_Warn_Typ_Warn_Warg_struct _T7B;struct _fat_ptr _T7C;{struct _tuple17 _T7D;
({__typeof__(Cyc_Absyn_compress(t1))_T7E=Cyc_Absyn_compress(t1);_T7D.f0= _T7E;});({__typeof__(Cyc_Absyn_compress(t2))_T7E=Cyc_Absyn_compress(t2);_T7D.f1= _T7E;});_T0= _T7D;}{struct _tuple17 _T7D=_T0;int _T7E;int _T7F;struct Cyc_Absyn_Tvar*_T80;struct Cyc_Absyn_Tvar*_T81;void*_T82;void*_T83;_T1= _T7D.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T7D.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 6: _T9= - 1;
# 1308
return _T9;case 10: _TA= _T7D.f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= - 1;
# 1314
return _TD;case 0: _TE= _T7D.f1;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=6)goto _TL182;goto _LL9;_TL182: _T13= _T7D.f0;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T15= _T14->f2;if(_T15==0)goto _TL184;_T16= _T7D.f1;_T17= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T18= _T17->f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=10)goto _TL186;_T1B= _T7D.f1;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f2;if(_T1D==0)goto _TL188;_T1E= _T7D.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1E;_T1F= _T84->f2;{struct Cyc_List_List _T85=*_T1F;_T20= _T85.hd;_T83= (void*)_T20;}}_T21= _T7D.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T22= _T84->f2;{struct Cyc_List_List _T85=*_T22;_T23= _T85.hd;_T82= (void*)_T23;}}{void*tt1=_T83;void*tt2=_T82;{struct _tuple17 _T84;
# 1326
({__typeof__(Cyc_Tcutil_rgns_of(tt1))_T85=Cyc_Tcutil_rgns_of(tt1);_T84.f0= _T85;});({__typeof__(Cyc_Tcutil_rgns_of(tt2))_T85=Cyc_Tcutil_rgns_of(tt2);_T84.f1= _T85;});_T24= _T84;}{struct _tuple17 _T84=_T24;void*_T85;void*_T86;_T86= _T84.f0;_T85= _T84.f1;{void*rtt1=_T86;void*rtt2=_T85;{struct _tuple17 _T87;
_T87.f0= rtt1;_T87.f1= rtt2;_T25= _T87;}{struct _tuple17 _T87=_T25;void*_T88;void*_T89;_T26= _T87.f0;_T27= (int*)_T26;_T28= *_T27;if(_T28!=0)goto _TL18A;_T29= _T87.f0;_T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T2B= _T2A->f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=10)goto _TL18C;_T2E= _T87.f0;_T2F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E;_T30= _T2F->f2;if(_T30==0)goto _TL18E;_T31= _T87.f1;_T32= (int*)_T31;_T33= *_T32;if(_T33!=0)goto _TL190;_T34= _T87.f1;_T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=10)goto _TL192;_T39= _T87.f1;_T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T39;_T3B= _T3A->f2;if(_T3B==0)goto _TL194;_T3C= _T87.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3C;_T3D= _T8A->f2;{struct Cyc_List_List _T8B=*_T3D;_T3E= _T8B.hd;_T89= (void*)_T3E;}}_T3F= _T87.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F;_T40= _T8A->f2;{struct Cyc_List_List _T8B=*_T40;_T41= _T8B.hd;_T88= (void*)_T41;}}{void*ev1=_T89;void*ev2=_T88;_T42= 
# 1329
Cyc_Tcutil_cmp_atomic_effect(ev1,ev2);return _T42;}_TL194: goto _LL1F;_TL192: goto _LL1F;_TL190: goto _LL1F;_TL18E: goto _LL1F;_TL18C: goto _LL1F;_TL18A: _LL1F: _T43= 
# 1331
Cyc_Tcutil_cmp_atomic_effect(rtt1,rtt2);return _T43;;}}}}goto _TL189;_TL188: goto _LL17;_TL189: goto _TL187;_TL186: goto _LL17;_TL187: goto _TL185;_TL184: goto _LL17;_TL185:;case 2:
# 1318
 return 1;default: _T44= _T7D.f0;_T45= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T46= _T45->f2;if(_T46==0)goto _TL196;goto _LL17;_TL196: goto _LL17;};default: _T47= _T7D.f1;_T48= (int*)_T47;_T49= *_T48;if(_T49!=0)goto _TL198;_T4A= _T7D.f1;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4C= _T4B->f1;_T4D= (int*)_T4C;_T4E= *_T4D;if(_T4E!=6)goto _TL19A;goto _LL9;_TL19A: goto _LL17;_TL198: goto _LL17;};case 2: _T4F= _T7D.f1;_T50= (int*)_T4F;_T51= *_T50;switch(_T51){case 0: _T52= _T7D.f1;_T53= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T54= _T53->f1;_T55= (int*)_T54;_T56= *_T55;switch(_T56){case 10: _T57= - 1;
# 1310
return _T57;case 6: goto _LL9;default: goto _LL17;};case 1: _T58= - 1;
# 1312
return _T58;case 2: _T59= _T7D.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T59;_T81= _T84->f1;}_T5A= _T7D.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T84=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5A;_T80= _T84->f1;}{struct Cyc_Absyn_Tvar*tv1=_T81;struct Cyc_Absyn_Tvar*tv2=_T80;_T5B= tv1;_T5C= _T5B->identity;_T5D= tv2;_T5E= _T5D->identity;_T5F= _T5C - _T5E;
# 1324
return _T5F;}default: goto _LL17;};default: _T60= _T7D.f1;_T61= (int*)_T60;_T62= *_T61;if(_T62!=0)goto _TL19E;_T63= _T7D.f1;_T64= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T63;_T65= _T64->f1;_T66= (int*)_T65;_T67= *_T66;if(_T67!=6)goto _TL1A0;_LL9:
# 1316
 return 1;_TL1A0: _T68= _T7D.f0;_T69= (int*)_T68;_T6A= *_T69;if(_T6A!=1)goto _TL1A2;_T6B= _T7D.f1;_T6C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T6D= _T6C->f1;_T6E= (int*)_T6D;_T6F= *_T6E;if(_T6F!=10)goto _TL1A4;
# 1322
return 1;_TL1A4: goto _LL17;_TL1A2: goto _LL17;_TL19E: _T70= _T7D.f0;_T71= (int*)_T70;_T72= *_T71;if(_T72!=1)goto _TL1A6;_T73= _T7D.f1;_T74= (int*)_T73;_T75= *_T74;switch(_T75){case 2:
# 1320
 return 1;case 1: _T76= _T7D.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T84=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T76;_T7F= _T84->f3;}_T77= _T7D.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T84=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T77;_T7E= _T84->f3;}{int ev1=_T7F;int ev2=_T7E;_T78= ev1 - ev2;
# 1334
return _T78;}default: goto _LL17;}goto _TL1A7;_TL1A6: _LL17:{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;
# 1336
({__typeof__(_tag_fat("Cannot canonicalize effects that contain typedefs",sizeof(char),50U))_T85=_tag_fat("Cannot canonicalize effects that contain typedefs",sizeof(char),50U);_T84.f1= _T85;});_T79= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T79;{struct Cyc_Warn_Typ_Warn_Warg_struct _T85;_T85.tag= 2;_T85.f1= t1;_T7A= _T85;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T85=_T7A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T86;_T86.tag= 2;_T86.f1= t2;_T7B= _T86;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T86=_T7B;void*_T87[3];_T87[0]= & _T84;_T87[1]= & _T85;_T87[2]= & _T86;_T7C= _tag_fat(_T87,sizeof(void*),3);Cyc_Warn_impos2(_T7C);}}}_TL1A7:;};}}static long Cyc_Tcutil_uncanonical_effect(void*);static void*Cyc_Tcutil_uncanonical_effect__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Tcutil_uncanonical_effect(a0));}static const struct _CycFn Cyc_Tcutil_uncanonical_effect__fn={(void(*)(void))Cyc_Tcutil_uncanonical_effect__entry,(void(*)(void))Cyc_Tcutil_uncanonical_effect};
# 1341
static long Cyc_Tcutil_uncanonical_effect(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;long _TB;struct Cyc_List_List*_TC;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 6: goto _LL4;case 10: _T8= a;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TC= _TD->f2;}{struct Cyc_List_List*l=_TC;_T9= & Cyc_Tcutil_uncanonical_effect__fn;_TA= l;_TB= 
# 1348
Cyc_List_exists(_T9,_TA);return _TB;}default: goto _LL9;};case 2: _LL4: goto _LL6;case 1: _LL6:
# 1346
 return 0;default: _LL9:
# 1350
 return 1;};}static int Cyc_Tcutil_cmp_atomic_effect(void*,void*);static void*Cyc_Tcutil_cmp_atomic_effect__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_cmp_atomic_effect(a0,a1));}static const struct _CycFn Cyc_Tcutil_cmp_atomic_effect__fn={(void(*)(void))Cyc_Tcutil_cmp_atomic_effect__entry,(void(*)(void))Cyc_Tcutil_cmp_atomic_effect};
# 1356
static long Cyc_Tcutil_canonical_join_effect(void*je){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;struct Cyc_List_List**_TB;const struct _CycFn*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;long _TF;struct Cyc_List_List**_T10;const struct _CycFn*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;{void*_T14;_T0= je;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1AB;_T3= je;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TL1AD;_T8= je;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= je;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= & _TA->f2;_T14= (struct Cyc_List_List**)_TB;}{struct Cyc_List_List**l=(struct Cyc_List_List**)_T14;_TC= & Cyc_Tcutil_uncanonical_effect__fn;_TD= l;_TE= *_TD;_TF= 
# 1359
Cyc_List_exists(_TC,_TE);if(_TF)goto _TL1AF;else{goto _TL1B1;}
_TL1B1: _T10= l;_T11= & Cyc_Tcutil_cmp_atomic_effect__fn;_T12= l;_T13= *_T12;({__typeof__(Cyc_List_rimp_merge_sort(_T11,_T13))_T15=Cyc_List_rimp_merge_sort(_T11,_T13);*_T10= _T15;});
return 1;_TL1AF: goto _LL0;}_TL1AD: goto _LL3;_TL1AB: _LL3: goto _LL0;_LL0:;}
# 1367
return 0;}
# 1371
static void*Cyc_Tcutil_close_rgnof_effect(void*,struct Cyc_List_List*);
static void*Cyc_Tcutil_close_canonical_join(void*,struct Cyc_List_List*);
static void*Cyc_Tcutil_close_effect(void*eff,struct Cyc_List_List*effconstr){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;long _T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;void*_T11;void*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_List_List*_T24;void*_T25;void*_T26;void*_T27;struct Cyc_List_List*_T28;int*_T29;int _T2A;void*_T2B;void*_T2C;void*_T2D;void*_T2E;int _T2F;void*_T30;struct Cyc_List_List*_T31;void*_T32;
eff= Cyc_Tcutil_normalize_effect(eff);{void*_T33;_T0= eff;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1B2;_T3= eff;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T33= _T34->f2;}{struct Cyc_List_List*e_lst=_T33;
# 1378
long can=Cyc_Tcutil_canonical_join_effect(eff);_T9= can;
if(!_T9)goto _TL1B5;{
void*t=Cyc_Tcutil_close_canonical_join(eff,effconstr);
if(t==eff)goto _TL1B7;_TA= 
_check_null(t);return _TA;_TL1B7:;}goto _TL1B6;_TL1B5: _TL1B6: {
# 1385
struct Cyc_List_List*tmplist=0;{
struct Cyc_List_List*i=e_lst;_TL1BC: if(i!=0)goto _TL1BA;else{goto _TL1BB;}
_TL1BA:{struct Cyc_List_List*_T34=_cycalloc(sizeof(struct Cyc_List_List));_TC= i;_TD= _TC->hd;_TE= effconstr;({__typeof__(Cyc_Tcutil_close_effect(_TD,_TE))_T35=Cyc_Tcutil_close_effect(_TD,_TE);_T34->hd= _T35;});_T34->tl= tmplist;_TB= (struct Cyc_List_List*)_T34;}tmplist= _TB;_TF= i;
# 1386
i= _TF->tl;goto _TL1BC;_TL1BB:;}_T10= 
# 1389
Cyc_Absyn_join_eff(tmplist);_T11= Cyc_Tcutil_normalize_effect(_T10);return _T11;}}case 10: _T12= eff;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T14= _T13->f2;if(_T14==0)goto _TL1BD;_T15= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T16= _T34->f2;{struct Cyc_List_List _T35=*_T16;_T17= _T35.hd;_T33= (void*)_T17;}}{void*t2=_T33;
# 1391
void*tt=Cyc_Tcutil_rgns_of(t2);void*_T34;_T18= tt;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=0)goto _TL1BF;_T1B= tt;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=10)goto _TL1C1;_T20= tt;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f2;if(_T22==0)goto _TL1C3;_T23= tt;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T24= _T35->f2;{struct Cyc_List_List _T36=*_T24;_T25= _T36.hd;_T34= (void*)_T25;}}{void*t22=_T34;
# 1394
void*to=Cyc_Tcutil_close_rgnof_effect(t2,effconstr);
if(to==0)goto _TL1C5;_T26= to;goto _TL1C6;_TL1C5: _T26= eff;_TL1C6: return _T26;}_TL1C3: goto _LLA;_TL1C1: goto _LLA;_TL1BF: _LLA: _T27= tt;
# 1397
return _T27;;}goto _TL1BE;_TL1BD: goto _LL5;_TL1BE:;default: goto _LL5;}goto _TL1B3;_TL1B2: _LL5:{
# 1400
struct Cyc_List_List*effc=effconstr;_TL1CA: if(effc!=0)goto _TL1C8;else{goto _TL1C9;}
_TL1C8: _T28= effc;{void*_T34=_T28->hd;void*_T35;void*_T36;_T29= (int*)_T34;_T2A= *_T29;if(_T2A!=2)goto _TL1CB;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T37=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T34;_T2B= _T37->f1;_T36= (void*)_T2B;_T2C= _T37->f2;_T35= (void*)_T2C;}{void*lhs=_T36;void*rhs=_T35;_T2D= 
# 1403
Cyc_Tcutil_normalize_effect(lhs);_T2E= eff;_T2F= Cyc_Tcutil_typecmp(_T2D,_T2E);if(_T2F!=0)goto _TL1CD;_T30= 
Cyc_Tcutil_close_effect(rhs,effconstr);return _T30;_TL1CD: goto _LLC;}_TL1CB: goto _LLC;_LLC:;}_T31= effc;
# 1400
effc= _T31->tl;goto _TL1CA;_TL1C9:;}_T32= eff;
# 1411
return _T32;_TL1B3:;}}
# 1415
static void*Cyc_Tcutil_close_canonical_join(void*je,struct Cyc_List_List*effconstr){struct Cyc_List_List*_T0;int*_T1;int _T2;void*_T3;void*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;int _TC;long _TD;int _TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;{
struct Cyc_List_List*effc=effconstr;_TL1D2: if(effc!=0)goto _TL1D0;else{goto _TL1D1;}
_TL1D0: _T0= effc;{void*_T12=_T0->hd;void*_T13;void*_T14;_T1= (int*)_T12;_T2= *_T1;if(_T2!=2)goto _TL1D3;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T15=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T12;_T3= _T15->f1;_T14= (void*)_T3;_T4= _T15->f2;_T13= (void*)_T4;}{void*lhs=_T14;void*rhs=_T13;
# 1419
lhs= Cyc_Tcutil_normalize_effect(lhs);_T5= lhs;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL1D5;_T8= lhs;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=9)goto _TL1D7;{
# 1422
long can=Cyc_Tcutil_canonical_join_effect(lhs);_TD= can;
if(!_TD)goto _TL1D9;_TE= Cyc_Tcutil_typecmp(lhs,je);if(_TE!=0)goto _TL1D9;_TF= 
Cyc_Tcutil_close_effect(rhs,effconstr);return _TF;_TL1D9: goto _LL5;}_TL1D7: goto _LL8;_TL1D5: _LL8: goto _LL5;_LL5: goto _LL0;}_TL1D3: goto _LL0;_LL0:;}_T10= effc;
# 1416
effc= _T10->tl;goto _TL1D2;_TL1D1:;}_T11= je;
# 1435
return _T11;}
# 1438
static void*Cyc_Tcutil_close_rgnof_effect(void*rgnof,struct Cyc_List_List*effconstr){struct Cyc_List_List*_T0;int*_T1;int _T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;int _TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;
_TL1DE: if(effconstr!=0)goto _TL1DC;else{goto _TL1DD;}
_TL1DC: _T0= effconstr;{void*_T14=_T0->hd;void*_T15;void*_T16;_T1= (int*)_T14;_T2= *_T1;if(_T2!=2)goto _TL1DF;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T14;_T3= _T17->f1;_T16= (void*)_T3;_T4= _T17->f2;_T15= (void*)_T4;}{void*lhs=_T16;void*rhs=_T15;{
# 1442
void*_T17=Cyc_Absyn_compress(lhs);void*_T18;_T5= (int*)_T17;_T6= *_T5;if(_T6!=0)goto _TL1E1;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=10)goto _TL1E3;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_TC= _TB->f2;if(_TC==0)goto _TL1E5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_TD= _T19->f2;{struct Cyc_List_List _T1A=*_TD;_TE= _T1A.hd;_T18= (void*)_TE;}}{void*t1=_T18;_TF= 
# 1444
Cyc_Tcutil_typecmp(t1,rgnof);if(_TF)goto _TL1E7;else{goto _TL1E9;}
_TL1E9: _T10= Cyc_Absyn_compress(rhs);_T11= effconstr;_T12= Cyc_Tcutil_close_effect(_T10,_T11);return _T12;_TL1E7: goto _LL5;}_TL1E5: goto _LL8;_TL1E3: goto _LL8;_TL1E1: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TL1DF: goto _LL0;_LL0:;}_T13= effconstr;
# 1439
effconstr= _T13->tl;goto _TL1DE;_TL1DD:
# 1456
 return 0;}
# 1459
long Cyc_Tcutil_check_eff_in_cap(unsigned loc,long may_constrain_evars,void*eff,struct Cyc_List_List*effconstr,void*cap){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;int*_TE;int _TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;int*_T12;int _T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;void*_T17;void*_T18;struct Cyc_List_List*_T19;long _T1A;long _T1B;void*_T1C;unsigned _T1D;long _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;long _T23;struct Cyc_List_List*_T24;int _T25;long _T26;long _T27;void*_T28;void*_T29;
# 1461
eff= Cyc_Absyn_compress(eff);{struct Cyc_List_List*_T2A;void*_T2B;_T0= eff;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1EA;_T3= eff;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 10: _T8= eff;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA==0)goto _TL1ED;_TB= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _T2C->f2;{struct Cyc_List_List _T2D=*_TC;_TD= _T2D.hd;_T2B= (void*)_TD;}}{void*t1=_T2B;
# 1464
void*_T2C=Cyc_Tcutil_rgns_of(t1);void*_T2D;_TE= (int*)_T2C;_TF= *_TE;if(_TF!=0)goto _TL1EF;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T11= _T10->f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=10)goto _TL1F1;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T15= _T14->f2;if(_T15==0)goto _TL1F3;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T16= _T2E->f2;{struct Cyc_List_List _T2F=*_T16;_T17= _T2F.hd;_T2D= (void*)_T17;}}{void*t2=_T2D;_T18= 
# 1467
Cyc_Absyn_regionsof_eff(t2);_T19= effconstr;{void*e=Cyc_Tcutil_close_effect(_T18,_T19);_T1A= 
# 1470
Cyc_Tcutil_subset_effect(may_constrain_evars,e,cap);return _T1A;}}_TL1F3: goto _LLA;_TL1F1: goto _LLA;_TL1EF: _LLA: _T2D= _T2C;{void*e=_T2D;_T1B= 
# 1472
Cyc_Tcutil_subset_effect(may_constrain_evars,e,cap);return _T1B;};}goto _TL1EE;_TL1ED: goto _LL5;_TL1EE:;case 9: _T1C= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T2A= _T2C->f2;}{struct Cyc_List_List*l=_T2A;
# 1475
_TL1F8: if(l!=0)goto _TL1F6;else{goto _TL1F7;}
# 1477
_TL1F6: _T1D= loc;_T1E= may_constrain_evars;_T1F= l;_T20= _T1F->hd;_T21= effconstr;_T22= cap;_T23= Cyc_Tcutil_check_eff_in_cap(_T1D,_T1E,_T20,_T21,_T22);if(_T23)goto _TL1F9;else{goto _TL1FB;}
_TL1FB: return 0;_TL1F9: _T24= l;
# 1475
l= _T24->tl;goto _TL1F8;_TL1F7:
# 1480
 return 1;}default: goto _LL5;}goto _TL1EB;_TL1EA: _LL5: _T26= 
# 1482
Cyc_Tcutil_subset_effect(may_constrain_evars,eff,cap);if(!_T26)goto _TL1FC;_T25= 1;goto _TL1FD;_TL1FC: _T27= may_constrain_evars;_T28= 
Cyc_Tcutil_close_effect(eff,effconstr);_T29= cap;_T25= Cyc_Tcutil_subset_effect(_T27,_T28,_T29);_TL1FD:
# 1482
 return _T25;_TL1EB:;}}
# 1488
static long Cyc_Tcutil_check_single_constraint(void*e,struct Cyc_List_List*env_ec){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;int*_TC;int _TD;void*_TE;int _TF;struct Cyc_List_List*_T10;{struct Cyc_List_List*_T11;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1FE;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TL200;_T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T11= _T12->f2;}{struct Cyc_List_List*l=_T11;_T9= 
# 1491
Cyc_List_length(l);if(_T9!=1)goto _TL202;_TA= 
_check_null(l);e= _TA->hd;goto _TL203;
# 1494
_TL202: return 0;_TL203: goto _LL0;}_TL200: goto _LL3;_TL1FE: _LL3: goto _LL0;_LL0:;}
# 1499
_TL207: if(env_ec!=0)goto _TL205;else{goto _TL206;}
_TL205: _TB= env_ec;{void*_T11=_TB->hd;void*_T12;_TC= (int*)_T11;_TD= *_TC;if(_TD!=0)goto _TL208;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T11;_TE= _T13->f1;_T12= (void*)_TE;}{void*e1=_T12;_TF= 
# 1502
Cyc_Tcutil_typecmp(e1,e);if(_TF!=0)goto _TL20A;
return 1;_TL20A: goto _LL5;}_TL208: goto _LL5;_LL5:;}_T10= env_ec;
# 1499
env_ec= _T10->tl;goto _TL207;_TL206:
# 1509
 return 0;}struct _tuple21{void*f0;struct Cyc_List_List*f1;};static long Cyc_Tcutil_type_equals(void*,void*);static void*Cyc_Tcutil_type_equals__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_type_equals(a0,a1));}static const struct _CycFn Cyc_Tcutil_type_equals__fn={(void(*)(void))Cyc_Tcutil_type_equals__entry,(void(*)(void))Cyc_Tcutil_type_equals};
# 1513
static long Cyc_Tcutil_disjoint_effects(struct _tuple21*e,void*e2){struct _tuple21*_T0;struct Cyc_List_List*_T1;int*_T2;int _T3;void*_T4;void*_T5;struct _tuple17 _T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;int*_T10;int _T11;void*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;int*_T15;int _T16;void*_T17;void*_T18;const struct _CycFn*_T19;void*_T1A;struct Cyc_List_List*_T1B;long _T1C;const struct _CycFn*_T1D;void*_T1E;struct Cyc_List_List*_T1F;long _T20;const struct _CycFn*_T21;void*_T22;struct Cyc_List_List*_T23;long _T24;const struct _CycFn*_T25;void*_T26;struct Cyc_List_List*_T27;long _T28;void*_T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E;void*_T2F;int*_T30;int _T31;void*_T32;int*_T33;int _T34;void*_T35;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36;void*_T37;int*_T38;int _T39;void*_T3A;int _T3B;const struct _CycFn*_T3C;void*_T3D;struct Cyc_List_List*_T3E;long _T3F;int _T40;const struct _CycFn*_T41;void*_T42;struct Cyc_List_List*_T43;long _T44;int _T45;int _T46;int _T47;int _T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;void*_T4B;_T0= e;{struct _tuple21 _T4C=*_T0;_T4B= _T4C.f0;_T4A= _T4C.f1;}{void*e1=_T4B;struct Cyc_List_List*env_ec=_T4A;
# 1515
_TL20F: if(env_ec!=0)goto _TL20D;else{goto _TL20E;}
_TL20D: _T1= env_ec;{void*_T4C=_T1->hd;void*_T4D;void*_T4E;_T2= (int*)_T4C;_T3= *_T2;if(_T3!=1)goto _TL210;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T4F=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T4C;_T4= _T4F->f1;_T4E= (void*)_T4;_T5= _T4F->f2;_T4D= (void*)_T5;}{void*f1=_T4E;void*f2=_T4D;{struct _tuple17 _T4F;
# 1518
_T4F.f0= f1;_T4F.f1= f2;_T6= _T4F;}{struct _tuple17 _T4F=_T6;struct Cyc_List_List*_T50;void*_T51;void*_T52;_T7= _T4F.f0;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL212;_TA= _T4F.f0;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=9)goto _TL214;_TF= _T4F.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=0)goto _TL216;_T12= _T4F.f1;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=9)goto _TL218;_T17= _T4F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T52= _T53->f2;}_T18= _T4F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T51= _T53->f2;}{struct Cyc_List_List*l1=_T52;struct Cyc_List_List*l2=_T51;_T19= & Cyc_Tcutil_type_equals__fn;_T1A= e1;_T1B= l1;_T1C= 
# 1520
Cyc_List_exists_c(_T19,_T1A,_T1B);if(_T1C)goto _TL21E;else{goto _TL21D;}_TL21E: _T1D= & Cyc_Tcutil_type_equals__fn;_T1E= e2;_T1F= l2;_T20= Cyc_List_exists_c(_T1D,_T1E,_T1F);if(_T20)goto _TL21C;else{goto _TL21D;}_TL21D: _T21= & Cyc_Tcutil_type_equals__fn;_T22= e2;_T23= l2;_T24= 
Cyc_List_exists_c(_T21,_T22,_T23);
# 1520
if(_T24)goto _TL21F;else{goto _TL21A;}_TL21F: _T25= & Cyc_Tcutil_type_equals__fn;_T26= e1;_T27= l1;_T28= 
Cyc_List_exists_c(_T25,_T26,_T27);
# 1520
if(_T28)goto _TL21C;else{goto _TL21A;}
# 1522
_TL21C: return 1;_TL21A: goto _LL8;}_TL218: goto _LLB;_TL216: _LLB: _T29= _T4F.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T52= _T53->f2;}_T51= _T4F.f1;{struct Cyc_List_List*l1=_T52;void*ff=_T51;_T52= ff;_T50= l1;goto _LLE;}_TL214: _T2A= _T4F.f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=0)goto _TL220;_T2D= _T4F.f1;_T2E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T2F= _T2E->f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=9)goto _TL222;goto _LLD;_TL222: goto _LLF;_TL220: goto _LLF;_TL212: _T32= _T4F.f1;_T33= (int*)_T32;_T34= *_T33;if(_T34!=0)goto _TL224;_T35= _T4F.f1;_T36= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T35;_T37= _T36->f1;_T38= (int*)_T37;_T39= *_T38;if(_T39!=9)goto _TL226;_LLD: _T52= _T4F.f0;_T3A= _T4F.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T53=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3A;_T50= _T53->f2;}_LLE:{void*ff=_T52;struct Cyc_List_List*l1=_T50;_T3B= 
# 1527
Cyc_Tcutil_typecmp(e1,ff);if(_T3B==0)goto _TL22C;else{goto _TL22B;}_TL22C: _T3C= & Cyc_Tcutil_type_equals__fn;_T3D= e2;_T3E= l1;_T3F= Cyc_List_exists_c(_T3C,_T3D,_T3E);if(_T3F)goto _TL22A;else{goto _TL22B;}_TL22B: _T40= 
Cyc_Tcutil_typecmp(e2,ff);
# 1527
if(_T40==0)goto _TL22D;else{goto _TL228;}_TL22D: _T41= & Cyc_Tcutil_type_equals__fn;_T42= e1;_T43= l1;_T44= 
Cyc_List_exists_c(_T41,_T42,_T43);
# 1527
if(_T44)goto _TL22A;else{goto _TL228;}
# 1529
_TL22A: return 1;_TL228: goto _LL8;}_TL226: goto _LLF;_TL224: _LLF: _T45= 
# 1532
Cyc_Tcutil_typecmp(e1,f1);if(_T45==0)goto _TL232;else{goto _TL231;}_TL232: _T46= Cyc_Tcutil_typecmp(e2,f2);if(_T46==0)goto _TL230;else{goto _TL231;}_TL231: _T47= 
Cyc_Tcutil_typecmp(e1,f2);
# 1532
if(_T47==0)goto _TL233;else{goto _TL22E;}_TL233: _T48= 
Cyc_Tcutil_typecmp(e2,f1);
# 1532
if(_T48==0)goto _TL230;else{goto _TL22E;}
# 1534
_TL230: return 1;_TL22E: goto _LL8;_LL8:;}goto _LL3;}_TL210: goto _LL3;_LL3:;}_T49= env_ec;
# 1515
env_ec= _T49->tl;goto _TL20F;_TL20E:
# 1542
 return 0;}}static long Cyc_Tcutil_disjoint_effects(struct _tuple21*,void*);static void*Cyc_Tcutil_disjoint_effects__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_disjoint_effects((struct _tuple21*)a0,a1));}static const struct _CycFn Cyc_Tcutil_disjoint_effects__fn={(void(*)(void))Cyc_Tcutil_disjoint_effects__entry,(void(*)(void))Cyc_Tcutil_disjoint_effects};
# 1545
static long Cyc_Tcutil_check_disjoint_constraint(void*e1,void*e2,struct Cyc_List_List*env_ec){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;struct _tuple21 _T13;struct Cyc_List_List*_T14;const struct _CycFn*_T15;struct _tuple21*_T16;void*_T17;struct Cyc_List_List*_T18;long _T19;struct Cyc_List_List*_T1A;void*_T1B;long _T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;int*_T26;int _T27;void*_T28;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29;void*_T2A;int*_T2B;int _T2C;void*_T2D;struct _tuple21 _T2E;const struct _CycFn*_T2F;struct _tuple21*_T30;void*_T31;struct Cyc_List_List*_T32;long _T33;struct _tuple21 _T34;struct _tuple21*_T35;void*_T36;long _T37;{struct _tuple17 _T38;
_T38.f0= e1;_T38.f1= e2;_T0= _T38;}{struct _tuple17 _T38=_T0;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;_T1= _T38.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL234;_T4= _T38.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=9)goto _TL236;_T9= _T38.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL238;_TC= _T38.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=9)goto _TL23A;_T11= _T38.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T3A= _T3B->f2;}_T12= _T38.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T39= _T3B->f2;}{struct Cyc_List_List*l1=_T3A;struct Cyc_List_List*l2=_T39;
# 1548
_TL23F: if(l1!=0)goto _TL23D;else{goto _TL23E;}
_TL23D:{struct _tuple21 _T3B;_T14= l1;_T3B.f0= _T14->hd;_T3B.f1= env_ec;_T13= _T3B;}{struct _tuple21 env=_T13;_T15= & Cyc_Tcutil_disjoint_effects__fn;_T16= & env;_T17= (void*)_T16;_T18= l2;_T19= 
Cyc_List_forall_c(_T15,_T17,_T18);if(_T19)goto _TL240;else{goto _TL242;}
_TL242: return 0;_TL240:;}_T1A= l1;
# 1548
l1= _T1A->tl;goto _TL23F;_TL23E:
# 1553
 return 1;}_TL23A: goto _LL3;_TL238: _LL3: _T1B= _T38.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T3A= _T3B->f2;}{struct Cyc_List_List*l2=_T3A;_T1C= 
# 1555
Cyc_Tcutil_check_disjoint_constraint(e2,e1,env_ec);return _T1C;}_TL236: _T1D= _T38.f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=0)goto _TL243;_T20= _T38.f1;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=9)goto _TL245;goto _LL5;_TL245: goto _LL7;_TL243: goto _LL7;_TL234: _T25= _T38.f1;_T26= (int*)_T25;_T27= *_T26;if(_T27!=0)goto _TL247;_T28= _T38.f1;_T29= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T2A= _T29->f1;_T2B= (int*)_T2A;_T2C= *_T2B;if(_T2C!=9)goto _TL249;_LL5: _T2D= _T38.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T3A= _T3B->f2;}{struct Cyc_List_List*l2=_T3A;{struct _tuple21 _T3B;
# 1557
_T3B.f0= e1;_T3B.f1= env_ec;_T2E= _T3B;}{struct _tuple21 env=_T2E;_T2F= & Cyc_Tcutil_disjoint_effects__fn;_T30= & env;_T31= (void*)_T30;_T32= l2;_T33= 
Cyc_List_forall_c(_T2F,_T31,_T32);return _T33;}}_TL249: goto _LL7;_TL247: _LL7:{struct _tuple21 _T3B;
# 1560
_T3B.f0= e1;_T3B.f1= env_ec;_T34= _T3B;}{struct _tuple21 env=_T34;_T35= & env;_T36= e2;_T37= 
Cyc_Tcutil_disjoint_effects(_T35,_T36);return _T37;};}}
# 1565
long Cyc_Tcutil_satisfies_effect_constraints(unsigned loc,struct Cyc_List_List*ec,struct Cyc_List_List*env_ec){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;long _T4;void*_T5;struct Cyc_List_List*_T6;long _T7;void*_T8;void*_T9;void*_TA;void*_TB;struct Cyc_List_List*_TC;long _TD;void*_TE;void*_TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;void*_T13;long _T14;struct Cyc_List_List*_T15;
# 1567
_TL24E: if(ec!=0)goto _TL24C;else{goto _TL24D;}
_TL24C: _T0= ec;{void*_T16=_T0->hd;void*_T17;void*_T18;_T1= (int*)_T16;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T16;_T3= _T19->f1;_T18= (void*)_T3;}{void*e=_T18;
# 1570
e= Cyc_Absyn_compress(e);_T4= 
Cyc_Tcutil_check_single_constraint(e,env_ec);if(_T4)goto _TL250;else{goto _TL252;}_TL252: _T5= 
Cyc_Tcutil_close_effect(e,env_ec);_T6= env_ec;_T7= Cyc_Tcutil_check_single_constraint(_T5,_T6);
# 1571
if(_T7)goto _TL250;else{goto _TL253;}
# 1573
_TL253: return 0;_TL250: goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T16;_T8= _T19->f1;_T18= (void*)_T8;_T9= _T19->f2;_T17= (void*)_T9;}{void*e1=_T18;void*e2=_T17;_TA= 
# 1576
Cyc_Tcutil_normalize_effect(e1);_TB= Cyc_Tcutil_normalize_effect(e2);_TC= env_ec;_TD= Cyc_Tcutil_check_disjoint_constraint(_TA,_TB,_TC);if(_TD)goto _TL254;else{goto _TL256;}
_TL256: return 0;_TL254: goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T16;_TE= _T19->f1;_T18= (void*)_TE;_TF= _T19->f2;_T17= (void*)_TF;}{void*e1=_T18;void*e2=_T17;_T10= 
# 1580
Cyc_Absyn_compress(e1);_T11= env_ec;_T12= Cyc_Tcutil_close_effect(_T10,_T11);_T13= Cyc_Absyn_compress(e2);_T14= Cyc_Tcutil_subset_effect(0,_T12,_T13);if(_T14)goto _TL257;else{goto _TL259;}
_TL259: return 0;_TL257: goto _LL0;}}_LL0:;}_T15= ec;
# 1567
ec= _T15->tl;goto _TL24E;_TL24D:
# 1585
 return 1;}
# 1588
void*Cyc_Tcutil_evaluate_effect(struct Cyc_List_List*ec,void*eff){void*_T0;_T0= Cyc_Tcutil_close_effect(eff,ec);return _T0;}
# 1590
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_List_List*ec0,struct Cyc_List_List*ec1){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;int*_T5;int _T6;void*_T7;long _T8;void*_T9;void*_TA;struct Cyc_List_List*_TB;int*_TC;int _TD;void*_TE;void*_TF;long _T10;long _T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;int*_T15;int _T16;void*_T17;void*_T18;long _T19;long _T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;
_TL25D: if(ec0!=0)goto _TL25E;else{goto _TL25C;}_TL25E: if(ec1!=0)goto _TL25B;else{goto _TL25C;}
_TL25B: _T0= ec0;{void*_T1D=_T0->hd;void*_T1E;void*_T1F;_T1= (int*)_T1D;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T20=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T1D;_T3= _T20->f1;_T1F= (void*)_T3;}{void*e01=_T1F;_T4= ec1;{
# 1594
void*_T20=_T4->hd;void*_T21;_T5= (int*)_T20;_T6= *_T5;if(_T6!=0)goto _TL260;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T22=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T20;_T7= _T22->f1;_T21= (void*)_T7;}{void*e11=_T21;_T8= 
# 1596
Cyc_Unify_unify(e01,e11);if(_T8)goto _TL262;else{goto _TL264;}
_TL264: return 1;_TL262: goto _LL7;}_TL260:
# 1600
 return 1;_LL7:;}goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T20=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T1D;_T9= _T20->f1;_T1F= (void*)_T9;_TA= _T20->f2;_T1E= (void*)_TA;}{void*e01=_T1F;void*e02=_T1E;_TB= ec1;{
# 1604
void*_T20=_TB->hd;void*_T21;void*_T22;_TC= (int*)_T20;_TD= *_TC;if(_TD!=1)goto _TL265;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T23=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T20;_TE= _T23->f1;_T22= (void*)_TE;_TF= _T23->f2;_T21= (void*)_TF;}{void*e11=_T22;void*e12=_T21;_T10= 
# 1606
Cyc_Unify_unify(e01,e11);if(_T10)goto _TL26A;else{goto _TL269;}_TL26A: _T11= Cyc_Unify_unify(e02,e12);if(_T11)goto _TL267;else{goto _TL269;}
_TL269: return 1;_TL267: goto _LLC;}_TL265:
# 1610
 return 1;_LLC:;}goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T20=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T1D;_T12= _T20->f1;_T1F= (void*)_T12;_T13= _T20->f2;_T1E= (void*)_T13;}{void*e01=_T1F;void*e02=_T1E;_T14= ec1;{
# 1614
void*_T20=_T14->hd;void*_T21;void*_T22;_T15= (int*)_T20;_T16= *_T15;if(_T16!=2)goto _TL26B;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T23=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T20;_T17= _T23->f1;_T22= (void*)_T17;_T18= _T23->f2;_T21= (void*)_T18;}{void*e11=_T22;void*e12=_T21;_T19= 
# 1616
Cyc_Unify_unify(e01,e11);if(_T19)goto _TL270;else{goto _TL26F;}_TL270: _T1A= Cyc_Unify_unify(e02,e12);if(_T1A)goto _TL26D;else{goto _TL26F;}
_TL26F: return 1;_TL26D: goto _LL11;}_TL26B:
# 1620
 return 1;_LL11:;}goto _LL0;}}_LL0:;}_T1B= ec0;
# 1591
ec0= _T1B->tl;_T1C= ec1;ec1= _T1C->tl;goto _TL25D;_TL25C:
# 1625
 return 0;}
# 1628
static int Cyc_Tcutil_tycon2int(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4;enum Cyc_Absyn_Sign _T5;int _T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Size_of _T9;int _TA;void*_TB;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC;enum Cyc_Absyn_Size_of _TD;int _TE;void*_TF;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T10;enum Cyc_Absyn_Size_of _T11;int _T12;void*_T13;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T14;int _T15;int _T16;void*_T17;const unsigned*_T18;unsigned _T19;int _T1A;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;_T4= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3;_T5= _T4->f1;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_Unsigned: _T7= t;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f2;_TA= (int)_T9;switch(_TA){case Cyc_Absyn_Char_sz:
# 1631
 return 501;case Cyc_Absyn_Short_sz:
# 1637
 return 504;case Cyc_Absyn_Int_sz:
# 1643
 return 507;case Cyc_Absyn_Long_sz:
# 1649
 return 507;case Cyc_Absyn_LongLong_sz:
# 1655
 return 513;case Cyc_Absyn_Int128_sz:
# 1667
 return 519;default: goto _LL2B;};case Cyc_Absyn_Signed: _TB= t;_TC= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f2;_TE= (int)_TD;switch(_TE){case Cyc_Absyn_Char_sz:
# 1633
 return 502;case Cyc_Absyn_Short_sz:
# 1639
 return 505;case Cyc_Absyn_Int_sz:
# 1645
 return 508;case Cyc_Absyn_Long_sz:
# 1651
 return 508;case Cyc_Absyn_LongLong_sz:
# 1657
 return 514;case Cyc_Absyn_Int128_sz:
# 1669
 return 520;default: goto _LL2B;};case Cyc_Absyn_None: _TF= t;_T10= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TF;_T11= _T10->f2;_T12= (int)_T11;switch(_T12){case Cyc_Absyn_Char_sz:
# 1635
 return 503;case Cyc_Absyn_Short_sz:
# 1641
 return 506;case Cyc_Absyn_Int_sz:
# 1647
 return 509;case Cyc_Absyn_Long_sz:
# 1653
 return 509;case Cyc_Absyn_LongLong_sz:
# 1659
 return 515;case Cyc_Absyn_Int128_sz:
# 1671
 return 521;default: goto _LL2B;};default: goto _LL2B;};case 2: _T13= t;_T14= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_T15= _T14->f1;_T16= (int)_T15;switch(_T16){case 0:
# 1661
 return 516;case 1:
# 1663
 return 517;default:
# 1665
 return 518;};default: _LL2B: _T17= t;_T18= (const unsigned*)_T17;_T19= *_T18;_T1A= (int)_T19;
# 1673
return _T1A;};}
# 1676
static int Cyc_Tcutil_type_case_number(void*t){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;int _T5;int _T6;void*_T7;const unsigned*_T8;unsigned _T9;int _TA;void*_TB;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL277;_T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _TC->f1;_TB= (void*)_T4;}{void*c=_TB;_T5= 
# 1679
Cyc_Tcutil_tycon2int(c);_T6= 1000 + _T5;return _T6;}_TL277: _T7= t;_T8= (const unsigned*)_T7;_T9= *_T8;_TA= (int)_T9;
# 1681
return _TA;;}
# 1684
static int Cyc_Tcutil_star_cmp(const struct _CycFn*cmp,void*a1,void*a2){int _T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;long _T5;
if(a1!=a2)goto _TL279;
return 0;_TL279:
 if(a1!=0)goto _TL27B;if(a2==0)goto _TL27B;_T0= - 1;
return _T0;_TL27B:
 if(a1==0)goto _TL27D;if(a2!=0)goto _TL27D;
return 1;_TL27D:{const struct _CycFn*_T6=cmp;_T2= _T6->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= _T3(_T6,a1,a2);_T5= (long)_T4;_T1= (int)_T5;}
return _T1;}extern int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Evexp_uint_exp_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Evexp_uint_exp_cmp((struct Cyc_Absyn_Exp*)a0,(struct Cyc_Absyn_Exp*)a1));}const struct _CycFn Cyc_Evexp_uint_exp_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Evexp_uint_exp_cmp__entry,(void(*)(void))Cyc_Evexp_uint_exp_cmp};
# 1693
static int Cyc_Tcutil_enumfield_cmp(struct Cyc_Absyn_Enumfield*e1,struct Cyc_Absyn_Enumfield*e2){struct Cyc_Absyn_Enumfield*_T0;struct _tuple1*_T1;struct Cyc_Absyn_Enumfield*_T2;struct _tuple1*_T3;int _T4;const struct _CycFn*_T5;struct Cyc_Absyn_Enumfield*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Absyn_Enumfield*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;int _TC;_T0= e1;_T1= _T0->name;_T2= e2;_T3= _T2->name;{
int qc=Cyc_Absyn_qvar_cmp(_T1,_T3);
if(qc==0)goto _TL27F;_T4= qc;
return _T4;_TL27F: _T5= & Cyc_Evexp_uint_exp_cmp__fn;_T6= e1;_T7= _T6->tag;_T8= (void*)_T7;_T9= e2;_TA= _T9->tag;_TB= (void*)_TA;_TC= 
Cyc_Tcutil_star_cmp(_T5,_T8,_TB);return _TC;}}
# 1699
static struct _tuple1*Cyc_Tcutil_get_datatype_qvar(union Cyc_Absyn_DatatypeInfo i){union Cyc_Absyn_DatatypeInfo _T0;struct _union_DatatypeInfo_KnownDatatype _T1;unsigned _T2;union Cyc_Absyn_DatatypeInfo _T3;struct _union_DatatypeInfo_KnownDatatype _T4;struct Cyc_Absyn_Datatypedecl**_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct _tuple1*_T7;union Cyc_Absyn_DatatypeInfo _T8;struct _union_DatatypeInfo_UnknownDatatype _T9;struct Cyc_Absyn_UnknownDatatypeInfo _TA;struct _tuple1*_TB;struct _tuple1*_TC;struct Cyc_Absyn_Datatypedecl*_TD;_T0= i;_T1= _T0.KnownDatatype;_T2= _T1.tag;if(_T2!=2)goto _TL281;_T3= i;_T4= _T3.KnownDatatype;_T5= _T4.val;{struct Cyc_Absyn_Datatypedecl*_TE=*_T5;_TD= _TE;}{struct Cyc_Absyn_Datatypedecl*dd=_TD;_T6= dd;_T7= _T6->name;
# 1702
return _T7;}_TL281: _T8= i;_T9= _T8.UnknownDatatype;_TA= _T9.val;_TC= _TA.name;{struct _tuple1*n=_TC;_TB= n;
# 1704
return _TB;};}struct _tuple22{struct _tuple1*f0;struct _tuple1*f1;};
# 1707
static struct _tuple22 Cyc_Tcutil_get_datatype_field_qvars(union Cyc_Absyn_DatatypeFieldInfo i){union Cyc_Absyn_DatatypeFieldInfo _T0;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1;unsigned _T2;union Cyc_Absyn_DatatypeFieldInfo _T3;struct _union_DatatypeFieldInfo_KnownDatatypefield _T4;struct _tuple2 _T5;union Cyc_Absyn_DatatypeFieldInfo _T6;struct _union_DatatypeFieldInfo_KnownDatatypefield _T7;struct _tuple2 _T8;struct _tuple22 _T9;struct Cyc_Absyn_Datatypedecl*_TA;struct Cyc_Absyn_Datatypefield*_TB;union Cyc_Absyn_DatatypeFieldInfo _TC;struct _union_DatatypeFieldInfo_UnknownDatatypefield _TD;struct Cyc_Absyn_UnknownDatatypeFieldInfo _TE;union Cyc_Absyn_DatatypeFieldInfo _TF;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T10;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T11;struct _tuple22 _T12;struct _tuple1*_T13;struct _tuple1*_T14;struct Cyc_Absyn_Datatypefield*_T15;struct Cyc_Absyn_Datatypedecl*_T16;_T0= i;_T1= _T0.KnownDatatypefield;_T2= _T1.tag;if(_T2!=2)goto _TL283;_T3= i;_T4= _T3.KnownDatatypefield;_T5= _T4.val;_T16= _T5.f0;_T6= i;_T7= _T6.KnownDatatypefield;_T8= _T7.val;_T15= _T8.f1;{struct Cyc_Absyn_Datatypedecl*dd=_T16;struct Cyc_Absyn_Datatypefield*df=_T15;{struct _tuple22 _T17;_TA= dd;
# 1710
_T17.f0= _TA->name;_TB= df;_T17.f1= _TB->name;_T9= _T17;}return _T9;}_TL283: _TC= i;_TD= _TC.UnknownDatatypefield;_TE= _TD.val;_T14= _TE.datatype_name;_TF= i;_T10= _TF.UnknownDatatypefield;_T11= _T10.val;_T13= _T11.field_name;{struct _tuple1*d=_T14;struct _tuple1*f=_T13;{struct _tuple22 _T17;
# 1712
_T17.f0= d;_T17.f1= f;_T12= _T17;}return _T12;};}struct _tuple23{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1715
static struct _tuple23 Cyc_Tcutil_get_aggr_kind_and_qvar(union Cyc_Absyn_AggrInfo i){union Cyc_Absyn_AggrInfo _T0;struct _union_AggrInfo_UnknownAggr _T1;unsigned _T2;union Cyc_Absyn_AggrInfo _T3;struct _union_AggrInfo_UnknownAggr _T4;struct _tuple3 _T5;union Cyc_Absyn_AggrInfo _T6;struct _union_AggrInfo_UnknownAggr _T7;struct _tuple3 _T8;struct _tuple23 _T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_KnownAggr _TB;struct Cyc_Absyn_Aggrdecl**_TC;struct _tuple23 _TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple1*_T11;enum Cyc_Absyn_AggrKind _T12;_T0= i;_T1= _T0.UnknownAggr;_T2= _T1.tag;if(_T2!=1)goto _TL285;_T3= i;_T4= _T3.UnknownAggr;_T5= _T4.val;_T12= _T5.f0;_T6= i;_T7= _T6.UnknownAggr;_T8= _T7.val;_T11= _T8.f1;{enum Cyc_Absyn_AggrKind k=_T12;struct _tuple1*n=_T11;{struct _tuple23 _T13;
# 1718
_T13.f0= k;_T13.f1= n;_T9= _T13;}return _T9;}_TL285: _TA= i;_TB= _TA.KnownAggr;_TC= _TB.val;{struct Cyc_Absyn_Aggrdecl*_T13=*_TC;_T10= _T13;}{struct Cyc_Absyn_Aggrdecl*ad=_T10;{struct _tuple23 _T13;_TE= ad;
# 1720
_T13.f0= _TE->kind;_TF= ad;_T13.f1= _TF->name;_TD= _T13;}return _TD;};}static int Cyc_Tcutil_enumfield_cmp(struct Cyc_Absyn_Enumfield*,struct Cyc_Absyn_Enumfield*);static void*Cyc_Tcutil_enumfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_enumfield_cmp((struct Cyc_Absyn_Enumfield*)a0,(struct Cyc_Absyn_Enumfield*)a1));}static const struct _CycFn Cyc_Tcutil_enumfield_cmp__fn={(void(*)(void))Cyc_Tcutil_enumfield_cmp__entry,(void(*)(void))Cyc_Tcutil_enumfield_cmp};
# 1723
int Cyc_Tcutil_tycon_cmp(void*t1,void*t2){int _T0;struct _tuple17 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;int _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;const struct _CycFn*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;int _T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;void*_T1E;struct _tuple1*_T1F;struct _tuple1*_T20;int _T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;int _T27;int _T28;void*_T29;int*_T2A;int _T2B;void*_T2C;void*_T2D;int _T2E;enum Cyc_Absyn_AggrKind _T2F;int _T30;enum Cyc_Absyn_AggrKind _T31;int _T32;int _T33;
if(t1!=t2)goto _TL287;
return 0;_TL287: {
int i1=Cyc_Tcutil_tycon2int(t1);
int i2=Cyc_Tcutil_tycon2int(t2);
if(i1==i2)goto _TL289;_T0= i1 - i2;
return _T0;_TL289:{struct _tuple17 _T34;
# 1731
_T34.f0= t1;_T34.f1= t2;_T1= _T34;}{struct _tuple17 _T34=_T1;union Cyc_Absyn_AggrInfo _T35;union Cyc_Absyn_AggrInfo _T36;union Cyc_Absyn_DatatypeFieldInfo _T37;union Cyc_Absyn_DatatypeFieldInfo _T38;union Cyc_Absyn_DatatypeInfo _T39;union Cyc_Absyn_DatatypeInfo _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct _tuple1*_T3F;struct _tuple1*_T40;_T2= _T34.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 19: _T5= _T34.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=19)goto _TL28C;_T8= _T34.f0;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T8;_T40= _T41->f1;}_T9= _T34.f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T9;_T3F= _T41->f1;}{struct _tuple1*n1=_T40;struct _tuple1*n2=_T3F;_TA= 
# 1733
Cyc_Absyn_qvar_cmp(n1,n2);return _TA;}_TL28C: goto _LLD;case 21: _TB= _T34.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=21)goto _TL28E;_TE= _T34.f0;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_TE;_T3E= _T41->f1;}_TF= _T34.f1;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_TF;_T3D= _T41->f1;}{struct _fat_ptr s1=_T3E;struct _fat_ptr s2=_T3D;_T10= 
# 1735
Cyc_strcmp(s1,s2);return _T10;}_TL28E: goto _LLD;case 20: _T11= _T34.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=20)goto _TL290;_T14= _T34.f0;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T14;_T3C= _T41->f1;}_T15= _T34.f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T15;_T3B= _T41->f1;}{struct Cyc_List_List*fs1=_T3C;struct Cyc_List_List*fs2=_T3B;_T16= & Cyc_Tcutil_enumfield_cmp__fn;_T17= fs1;_T18= fs2;_T19= 
# 1737
Cyc_List_list_cmp(_T16,_T17,_T18);return _T19;}_TL290: goto _LLD;case 22: _T1A= _T34.f1;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=22)goto _TL292;_T1D= _T34.f0;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T1D;_T3A= _T41->f1;}_T1E= _T34.f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T1E;_T39= _T41->f1;}{union Cyc_Absyn_DatatypeInfo info1=_T3A;union Cyc_Absyn_DatatypeInfo info2=_T39;_T1F= 
# 1739
Cyc_Tcutil_get_datatype_qvar(info1);_T20= Cyc_Tcutil_get_datatype_qvar(info2);_T21= Cyc_Absyn_qvar_cmp(_T1F,_T20);return _T21;}_TL292: goto _LLD;case 23: _T22= _T34.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=23)goto _TL294;_T25= _T34.f0;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T25;_T38= _T41->f1;}_T26= _T34.f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T26;_T37= _T41->f1;}{union Cyc_Absyn_DatatypeFieldInfo info1=_T38;union Cyc_Absyn_DatatypeFieldInfo info2=_T37;
# 1741
struct _tuple22 _T41=Cyc_Tcutil_get_datatype_field_qvars(info1);struct _tuple1*_T42;struct _tuple1*_T43;_T43= _T41.f0;_T42= _T41.f1;{struct _tuple1*d1=_T43;struct _tuple1*f1=_T42;
struct _tuple22 _T44=Cyc_Tcutil_get_datatype_field_qvars(info2);struct _tuple1*_T45;struct _tuple1*_T46;_T46= _T44.f0;_T45= _T44.f1;{struct _tuple1*d2=_T46;struct _tuple1*f2=_T45;
int c=Cyc_Absyn_qvar_cmp(d1,d2);
if(c==0)goto _TL296;_T27= c;
return _T27;_TL296: _T28= 
Cyc_Absyn_qvar_cmp(f1,f2);return _T28;}}}_TL294: goto _LLD;case 24: _T29= _T34.f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=24)goto _TL298;_T2C= _T34.f0;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2C;_T36= _T41->f1;}_T2D= _T34.f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2D;_T35= _T41->f1;}{union Cyc_Absyn_AggrInfo info1=_T36;union Cyc_Absyn_AggrInfo info2=_T35;
# 1748
struct _tuple23 _T41=Cyc_Tcutil_get_aggr_kind_and_qvar(info1);struct _tuple1*_T42;enum Cyc_Absyn_AggrKind _T43;_T43= _T41.f0;_T42= _T41.f1;{enum Cyc_Absyn_AggrKind k1=_T43;struct _tuple1*q1=_T42;
struct _tuple23 _T44=Cyc_Tcutil_get_aggr_kind_and_qvar(info2);struct _tuple1*_T45;enum Cyc_Absyn_AggrKind _T46;_T46= _T44.f0;_T45= _T44.f1;{enum Cyc_Absyn_AggrKind k2=_T46;struct _tuple1*q2=_T45;
int c=Cyc_Absyn_qvar_cmp(q1,q2);
if(c==0)goto _TL29A;_T2E= c;
return _T2E;_TL29A: _T2F= k1;_T30= (int)_T2F;_T31= k2;_T32= (int)_T31;_T33= _T30 - _T32;
return _T33;}}}_TL298: goto _LLD;default: _LLD:
# 1755
 return 0;};}}}
# 1759
int Cyc_Tcutil_tqual_cmp(struct Cyc_Absyn_Tqual tq1,struct Cyc_Absyn_Tqual tq2){struct Cyc_Absyn_Tqual _T0;long _T1;struct Cyc_Absyn_Tqual _T2;long _T3;int _T4;struct Cyc_Absyn_Tqual _T5;long _T6;struct Cyc_Absyn_Tqual _T7;long _T8;int _T9;struct Cyc_Absyn_Tqual _TA;long _TB;struct Cyc_Absyn_Tqual _TC;long _TD;int _TE;_T0= tq1;_T1= _T0.q_restrict;_T2= tq2;_T3= _T2.q_restrict;{
# 1761
int c=Cyc_Core_intcmp(_T1,_T3);
if(c==0)goto _TL29C;_T4= c;
return _T4;_TL29C: _T5= tq1;_T6= _T5.q_volatile;_T7= tq2;_T8= _T7.q_volatile;
c= Cyc_Core_intcmp(_T6,_T8);
if(c==0)goto _TL29E;_T9= c;
return _T9;_TL29E: _TA= tq1;_TB= _TA.real_const;_TC= tq2;_TD= _TC.real_const;_TE= 
Cyc_Core_intcmp(_TB,_TD);return _TE;}}
# 1769
static int Cyc_Tcutil_tqual_type_cmp(struct _tuple16*tqt1,struct _tuple16*tqt2){struct _tuple16*_T0;struct _tuple16*_T1;int _T2;int _T3;void*_T4;struct Cyc_Absyn_Tqual _T5;_T0= tqt1;{struct _tuple16 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{struct Cyc_Absyn_Tqual tq1=_T5;void*t1=_T4;void*_T6;struct Cyc_Absyn_Tqual _T7;_T1= tqt2;{struct _tuple16 _T8=*_T1;_T7= _T8.f0;_T6= _T8.f1;}{struct Cyc_Absyn_Tqual tq2=_T7;void*t2=_T6;
# 1772
int tqc=Cyc_Tcutil_tqual_cmp(tq1,tq2);
if(tqc==0)goto _TL2A0;_T2= tqc;
return _T2;_TL2A0: _T3= 
Cyc_Tcutil_typecmp(t1,t2);return _T3;}}}extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 1778
int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*f1,struct Cyc_Absyn_Aggrfield*f2){struct Cyc_Absyn_Aggrfield*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;int _T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Tqual _T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_Absyn_Tqual _T8;int _T9;struct Cyc_Absyn_Aggrfield*_TA;void*_TB;struct Cyc_Absyn_Aggrfield*_TC;void*_TD;int _TE;const struct _CycFn*_TF;struct Cyc_Absyn_Aggrfield*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Aggrfield*_T12;struct Cyc_List_List*_T13;int _T14;const struct _CycFn*_T15;struct Cyc_Absyn_Aggrfield*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Aggrfield*_T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;int _T1C;const struct _CycFn*_T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct Cyc_Absyn_Exp*_T22;void*_T23;int _T24;_T0= f1;_T1= _T0->name;_T2= f2;_T3= _T2->name;{
int zsc=Cyc_strptrcmp(_T1,_T3);
if(zsc==0)goto _TL2A2;_T4= zsc;
return _T4;_TL2A2: _T5= f1;_T6= _T5->tq;_T7= f2;_T8= _T7->tq;{
int tqc=Cyc_Tcutil_tqual_cmp(_T6,_T8);
if(tqc==0)goto _TL2A4;_T9= tqc;
return _T9;_TL2A4: _TA= f1;_TB= _TA->type;_TC= f2;_TD= _TC->type;{
int tc=Cyc_Tcutil_typecmp(_TB,_TD);
if(tc==0)goto _TL2A6;_TE= tc;
return _TE;_TL2A6: _TF= & Cyc_Atts_attribute_cmp__fn;_T10= f1;_T11= _T10->attributes;_T12= f2;_T13= _T12->attributes;{
int ac=Cyc_List_list_cmp(_TF,_T11,_T13);
if(ac==0)goto _TL2A8;_T14= ac;
return _T14;_TL2A8: _T15= & Cyc_Evexp_uint_exp_cmp__fn;_T16= f1;_T17= _T16->width;_T18= (void*)_T17;_T19= f2;_T1A= _T19->width;_T1B= (void*)_T1A;
ac= Cyc_Tcutil_star_cmp(_T15,_T18,_T1B);
if(ac==0)goto _TL2AA;_T1C= ac;
return _T1C;_TL2AA: _T1D= & Cyc_Evexp_uint_exp_cmp__fn;_T1E= f1;_T1F= _T1E->requires_clause;_T20= (void*)_T1F;_T21= f2;_T22= _T21->requires_clause;_T23= (void*)_T22;_T24= 
Cyc_Tcutil_star_cmp(_T1D,_T20,_T23);return _T24;}}}}}void* __attribute__((weak )) Cyc_Tcutil_aggrfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_aggrfield_cmp((struct Cyc_Absyn_Aggrfield*)a0,(struct Cyc_Absyn_Aggrfield*)a1));}const struct _CycFn Cyc_Tcutil_aggrfield_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_aggrfield_cmp__entry,(void(*)(void))Cyc_Tcutil_aggrfield_cmp};
# 1800
int Cyc_Tcutil_typecmp(void*t1,void*t2){int _T0;int _T1;int _T2;struct _tuple17 _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;void*_TC;void*_TD;int _TE;const struct _CycFn*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;int _T12;void*_T13;int*_T14;int _T15;void*_T16;int _T17;void*_T18;int _T19;int _T1A;void*_T1B;int*_T1C;int _T1D;void*_T1E;void*_T1F;struct Cyc_Absyn_Tvar*_T20;int _T21;struct Cyc_Absyn_Tvar*_T22;int _T23;int _T24;void*_T25;int*_T26;int _T27;void*_T28;struct Cyc_Absyn_PtrInfo _T29;struct Cyc_Absyn_PtrInfo _T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrAtts _T2C;struct Cyc_Absyn_PtrInfo _T2D;struct Cyc_Absyn_PtrAtts _T2E;struct Cyc_Absyn_PtrInfo _T2F;struct Cyc_Absyn_PtrAtts _T30;struct Cyc_Absyn_PtrInfo _T31;struct Cyc_Absyn_PtrAtts _T32;struct Cyc_Absyn_PtrInfo _T33;struct Cyc_Absyn_PtrAtts _T34;struct Cyc_Absyn_PtrInfo _T35;struct Cyc_Absyn_PtrAtts _T36;void*_T37;struct Cyc_Absyn_PtrInfo _T38;struct Cyc_Absyn_PtrInfo _T39;struct Cyc_Absyn_PtrInfo _T3A;struct Cyc_Absyn_PtrAtts _T3B;struct Cyc_Absyn_PtrInfo _T3C;struct Cyc_Absyn_PtrAtts _T3D;struct Cyc_Absyn_PtrInfo _T3E;struct Cyc_Absyn_PtrAtts _T3F;struct Cyc_Absyn_PtrInfo _T40;struct Cyc_Absyn_PtrAtts _T41;struct Cyc_Absyn_PtrInfo _T42;struct Cyc_Absyn_PtrAtts _T43;struct Cyc_Absyn_PtrInfo _T44;struct Cyc_Absyn_PtrAtts _T45;int _T46;int _T47;int _T48;int _T49;int _T4A;int _T4B;int _T4C;int _T4D;void*_T4E;int*_T4F;int _T50;void*_T51;struct Cyc_Absyn_ArrayInfo _T52;struct Cyc_Absyn_ArrayInfo _T53;struct Cyc_Absyn_ArrayInfo _T54;struct Cyc_Absyn_ArrayInfo _T55;void*_T56;struct Cyc_Absyn_ArrayInfo _T57;struct Cyc_Absyn_ArrayInfo _T58;struct Cyc_Absyn_ArrayInfo _T59;struct Cyc_Absyn_ArrayInfo _T5A;int _T5B;int _T5C;int _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct _fat_ptr _T5F;const struct _CycFn*_T60;struct Cyc_Absyn_Exp*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;void*_T64;int _T65;void*_T66;int*_T67;int _T68;void*_T69;void*_T6A;long _T6B;struct Cyc_Absyn_FnInfo _T6C;void*_T6D;struct Cyc_Absyn_FnInfo _T6E;void*_T6F;int _T70;struct Cyc_Absyn_FnInfo _T71;struct Cyc_Absyn_Tqual _T72;struct Cyc_Absyn_FnInfo _T73;struct Cyc_Absyn_Tqual _T74;int _T75;struct Cyc_Absyn_FnInfo _T76;struct Cyc_Absyn_FnInfo _T77;struct Cyc_List_List*_T78;void*_T79;struct _tuple9*_T7A;struct Cyc_List_List*_T7B;void*_T7C;struct _tuple9*_T7D;int _T7E;int _T7F;struct Cyc_List_List*_T80;struct Cyc_List_List*_T81;int _T82;struct Cyc_Absyn_FnInfo _T83;long _T84;struct Cyc_Absyn_FnInfo _T85;long _T86;struct Cyc_Absyn_FnInfo _T87;long _T88;struct Cyc_Absyn_FnInfo _T89;long _T8A;int _T8B;struct Cyc_Absyn_FnInfo _T8C;struct Cyc_Absyn_VarargInfo*_T8D;struct Cyc_Absyn_FnInfo _T8E;struct Cyc_Absyn_VarargInfo*_T8F;struct Cyc_Absyn_FnInfo _T90;struct Cyc_Absyn_VarargInfo*_T91;struct Cyc_Absyn_FnInfo _T92;struct Cyc_Absyn_VarargInfo*_T93;int _T94;struct Cyc_Absyn_FnInfo _T95;struct Cyc_Absyn_VarargInfo*_T96;struct Cyc_Absyn_FnInfo _T97;struct Cyc_Absyn_VarargInfo*_T98;struct Cyc_Absyn_FnInfo _T99;struct Cyc_Absyn_VarargInfo*_T9A;struct Cyc_Absyn_Tqual _T9B;struct Cyc_Absyn_FnInfo _T9C;struct Cyc_Absyn_VarargInfo*_T9D;struct Cyc_Absyn_Tqual _T9E;int _T9F;struct Cyc_Absyn_FnInfo _TA0;struct Cyc_Absyn_VarargInfo*_TA1;void*_TA2;struct Cyc_Absyn_FnInfo _TA3;struct Cyc_Absyn_VarargInfo*_TA4;void*_TA5;int _TA6;struct Cyc_Absyn_FnInfo _TA7;struct Cyc_Absyn_VarargInfo*_TA8;long _TA9;struct Cyc_Absyn_FnInfo _TAA;struct Cyc_Absyn_VarargInfo*_TAB;long _TAC;struct Cyc_Absyn_FnInfo _TAD;struct Cyc_Absyn_VarargInfo*_TAE;long _TAF;struct Cyc_Absyn_FnInfo _TB0;struct Cyc_Absyn_VarargInfo*_TB1;long _TB2;int _TB3;const struct _CycFn*_TB4;struct Cyc_Absyn_FnInfo _TB5;void*_TB6;struct Cyc_Absyn_FnInfo _TB7;void*_TB8;int _TB9;struct Cyc_Absyn_FnInfo _TBA;struct Cyc_List_List*_TBB;struct Cyc_Absyn_FnInfo _TBC;struct Cyc_List_List*_TBD;int _TBE;const struct _CycFn*_TBF;struct Cyc_Absyn_FnInfo _TC0;struct Cyc_Absyn_Exp*_TC1;void*_TC2;struct Cyc_Absyn_FnInfo _TC3;struct Cyc_Absyn_Exp*_TC4;void*_TC5;int _TC6;const struct _CycFn*_TC7;struct Cyc_Absyn_FnInfo _TC8;struct Cyc_Absyn_Exp*_TC9;void*_TCA;struct Cyc_Absyn_FnInfo _TCB;struct Cyc_Absyn_Exp*_TCC;void*_TCD;int _TCE;const struct _CycFn*_TCF;struct Cyc_Absyn_FnInfo _TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;struct Cyc_Absyn_FnInfo _TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;int _TD6;struct Cyc_Absyn_FnInfo _TD7;struct Cyc_List_List*_TD8;struct Cyc_Absyn_FnInfo _TD9;struct Cyc_List_List*_TDA;long _TDB;struct Cyc_Warn_String_Warn_Warg_struct _TDC;struct _fat_ptr _TDD;void*_TDE;int*_TDF;int _TE0;void*_TE1;void*_TE2;enum Cyc_Absyn_AggrKind _TE3;int _TE4;enum Cyc_Absyn_AggrKind _TE5;int _TE6;int _TE7;enum Cyc_Absyn_AggrKind _TE8;int _TE9;const struct _CycFn*_TEA;struct Cyc_List_List*_TEB;struct Cyc_List_List*_TEC;int _TED;void*_TEE;int*_TEF;int _TF0;void*_TF1;void*_TF2;void*_TF3;int*_TF4;int _TF5;void*_TF6;void*_TF7;int _TF8;void*_TF9;int*_TFA;int _TFB;void*_TFC;void*_TFD;void*_TFE;void*_TFF;struct Cyc_Warn_String_Warn_Warg_struct _T100;struct _fat_ptr _T101;int _T102;const struct _CycFn*_T103;struct Cyc_List_List*_T104;struct Cyc_List_List*_T105;int _T106;void*_T107;int*_T108;int _T109;void*_T10A;void*_T10B;struct _fat_ptr _T10C;void*_T10D;void*_T10E;unsigned _T10F;struct _fat_ptr _T110;void*_T111;void*_T112;unsigned _T113;int _T114;struct Cyc_Warn_String_Warn_Warg_struct _T115;struct _fat_ptr _T116;
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);
if(t1!=t2)goto _TL2AC;
return 0;_TL2AC: _T0= 
Cyc_Tcutil_type_case_number(t1);_T1= Cyc_Tcutil_type_case_number(t2);{int shallowcmp=Cyc_Core_intcmp(_T0,_T1);
if(shallowcmp==0)goto _TL2AE;_T2= shallowcmp;
return _T2;_TL2AE:{struct _tuple17 _T117;
# 1810
_T117.f0= t2;_T117.f1= t1;_T3= _T117;}{struct _tuple17 _T117=_T3;const char*_T118;int _T119;const char*_T11A;int _T11B;struct Cyc_List_List*_T11C;struct _tuple1*_T11D;struct Cyc_List_List*_T11E;struct _tuple1*_T11F;enum Cyc_Absyn_AggrKind _T120;enum Cyc_Absyn_AggrKind _T121;struct Cyc_Absyn_FnInfo _T122;struct Cyc_Absyn_FnInfo _T123;struct Cyc_Absyn_Exp*_T124;void*_T125;void*_T126;void*_T127;void*_T128;void*_T129;void*_T12A;struct Cyc_Absyn_Tqual _T12B;void*_T12C;void*_T12D;void*_T12E;void*_T12F;struct Cyc_Absyn_Tqual _T130;void*_T131;void*_T132;void*_T133;void*_T134;_T4= _T117.f0;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T117.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL2B1;_TA= _T117.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TB= _T135->f1;_T134= (void*)_TB;_T133= _T135->f2;}_TC= _T117.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TD= _T135->f1;_T132= (void*)_TD;_T131= _T135->f2;}{void*c1=_T134;struct Cyc_List_List*ts1=_T133;void*c2=_T132;struct Cyc_List_List*ts2=_T131;
# 1812
int c=Cyc_Tcutil_tycon_cmp(c1,c2);
if(c==0)goto _TL2B3;_TE= c;
return _TE;_TL2B3: _TF= & Cyc_Tcutil_typecmp__fn;_T10= ts1;_T11= ts2;_T12= 
Cyc_List_list_cmp(_TF,_T10,_T11);return _T12;}_TL2B1: goto _LL17;case 1: _T13= _T117.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=1)goto _TL2B5;_T16= t1;_T17= (int)_T16;_T18= t2;_T19= (int)_T18;_T1A= _T17 - _T19;
# 1817
return _T1A;_TL2B5: goto _LL17;case 2: _T1B= _T117.f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=2)goto _TL2B7;_T1E= _T117.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1E;_T134= _T135->f1;}_T1F= _T117.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1F;_T133= _T135->f1;}{struct Cyc_Absyn_Tvar*tv2=_T134;struct Cyc_Absyn_Tvar*tv1=_T133;_T20= tv1;_T21= _T20->identity;_T22= tv2;_T23= _T22->identity;_T24= 
# 1822
Cyc_Core_intcmp(_T21,_T23);return _T24;}_TL2B7: goto _LL17;case 4: _T25= _T117.f1;_T26= (int*)_T25;_T27= *_T26;if(_T27!=4)goto _TL2B9;_T28= _T117.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T28;_T29= _T135->f1;_T134= _T29.elt_type;_T2A= _T135->f1;_T130= _T2A.elt_tq;_T2B= _T135->f1;_T2C= _T2B.ptr_atts;_T133= _T2C.eff;_T2D= _T135->f1;_T2E= _T2D.ptr_atts;_T132= _T2E.nullable;_T2F= _T135->f1;_T30= _T2F.ptr_atts;_T131= _T30.bounds;_T31= _T135->f1;_T32= _T31.ptr_atts;_T12F= _T32.zero_term;_T33= _T135->f1;_T34= _T33.ptr_atts;_T12E= _T34.autoreleased;_T35= _T135->f1;_T36= _T35.ptr_atts;_T12D= _T36.aqual;}_T37= _T117.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T37;_T38= _T135->f1;_T12C= _T38.elt_type;_T39= _T135->f1;_T12B= _T39.elt_tq;_T3A= _T135->f1;_T3B= _T3A.ptr_atts;_T12A= _T3B.eff;_T3C= _T135->f1;_T3D= _T3C.ptr_atts;_T129= _T3D.nullable;_T3E= _T135->f1;_T3F= _T3E.ptr_atts;_T128= _T3F.bounds;_T40= _T135->f1;_T41= _T40.ptr_atts;_T127= _T41.zero_term;_T42= _T135->f1;_T43= _T42.ptr_atts;_T126= _T43.autoreleased;_T44= _T135->f1;_T45= _T44.ptr_atts;_T125= _T45.aqual;}{void*t2a=_T134;struct Cyc_Absyn_Tqual tqual2a=_T130;void*rgn2=_T133;void*null2a=_T132;void*b2=_T131;void*zt2=_T12F;void*rel2=_T12E;void*aq2=_T12D;void*t1a=_T12C;struct Cyc_Absyn_Tqual tqual1a=_T12B;void*rgn1=_T12A;void*null1a=_T129;void*b1=_T128;void*zt1=_T127;void*rel1=_T126;void*aq1=_T125;
# 1826
int etc=Cyc_Tcutil_typecmp(t1a,t2a);
if(etc==0)goto _TL2BB;_T46= etc;
return _T46;_TL2BB: {
int rc=Cyc_Tcutil_typecmp(rgn1,rgn2);
if(rc==0)goto _TL2BD;_T47= rc;
return _T47;_TL2BD: {
int tqc=Cyc_Tcutil_tqual_cmp(tqual1a,tqual2a);
if(tqc==0)goto _TL2BF;_T48= tqc;
return _T48;_TL2BF: {
int cc=Cyc_Tcutil_typecmp(b1,b2);
if(cc==0)goto _TL2C1;_T49= cc;
return _T49;_TL2C1: {
int zc=Cyc_Tcutil_typecmp(zt1,zt2);
if(zc==0)goto _TL2C3;_T4A= zc;
return _T4A;_TL2C3: {
int relc=Cyc_Tcutil_typecmp(rel1,rel2);
if(relc==0)goto _TL2C5;_T4B= relc;
return _T4B;_TL2C5: {
int bc=Cyc_Tcutil_typecmp(b1,b2);
if(bc==0)goto _TL2C7;_T4C= bc;
return _T4C;_TL2C7:
 if(aq1==aq2)goto _TL2C9;
return 1;_TL2C9: _T4D= 
Cyc_Tcutil_typecmp(null1a,null2a);return _T4D;}}}}}}}_TL2B9: goto _LL17;case 5: _T4E= _T117.f1;_T4F= (int*)_T4E;_T50= *_T4F;if(_T50!=5)goto _TL2CB;_T51= _T117.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T51;_T52= _T135->f1;_T134= _T52.elt_type;_T53= _T135->f1;_T130= _T53.tq;_T54= _T135->f1;_T133= _T54.num_elts;_T55= _T135->f1;_T132= _T55.zero_term;}_T56= _T117.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T56;_T57= _T135->f1;_T131= _T57.elt_type;_T58= _T135->f1;_T12B= _T58.tq;_T59= _T135->f1;_T124= _T59.num_elts;_T5A= _T135->f1;_T12F= _T5A.zero_term;}{void*t2a=_T134;struct Cyc_Absyn_Tqual tq2a=_T130;struct Cyc_Absyn_Exp*e1=_T133;void*zt1=_T132;void*t1a=_T131;struct Cyc_Absyn_Tqual tq1a=_T12B;struct Cyc_Absyn_Exp*e2=_T124;void*zt2=_T12F;
# 1853
int tqc=Cyc_Tcutil_tqual_cmp(tq1a,tq2a);
if(tqc==0)goto _TL2CD;_T5B= tqc;
return _T5B;_TL2CD: {
int tc=Cyc_Tcutil_typecmp(t1a,t2a);
if(tc==0)goto _TL2CF;_T5C= tc;
return _T5C;_TL2CF: {
int ztc=Cyc_Tcutil_typecmp(zt1,zt2);
if(ztc==0)goto _TL2D1;_T5D= ztc;
return _T5D;_TL2D1:
 if(e1!=e2)goto _TL2D3;
return 0;_TL2D3:
 if(e1==0)goto _TL2D7;else{goto _TL2D8;}_TL2D8: if(e2==0)goto _TL2D7;else{goto _TL2D5;}
_TL2D7:{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;({__typeof__(_tag_fat("missing expression in array index",sizeof(char),34U))_T136=_tag_fat("missing expression in array index",sizeof(char),34U);_T135.f1= _T136;});_T5E= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_T5E;void*_T136[1];_T136[0]= & _T135;_T5F= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_T5F);}goto _TL2D6;_TL2D5: _TL2D6: _T60= & Cyc_Evexp_uint_exp_cmp__fn;_T61= e1;_T62= (void*)_T61;_T63= e2;_T64= (void*)_T63;_T65= 
Cyc_Tcutil_star_cmp(_T60,_T62,_T64);return _T65;}}}_TL2CB: goto _LL17;case 6: _T66= _T117.f1;_T67= (int*)_T66;_T68= *_T67;if(_T68!=6)goto _TL2D9;_T69= _T117.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T69;_T123= _T135->f1;}_T6A= _T117.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6A;_T122= _T135->f1;}{struct Cyc_Absyn_FnInfo f1=_T123;struct Cyc_Absyn_FnInfo f2=_T122;_T6B= 
# 1869
Cyc_Unify_unify(t1,t2);if(!_T6B)goto _TL2DB;
return 0;_TL2DB: _T6C= f1;_T6D= _T6C.ret_type;_T6E= f2;_T6F= _T6E.ret_type;{
int r=Cyc_Tcutil_typecmp(_T6D,_T6F);
if(r==0)goto _TL2DD;_T70= r;
return _T70;_TL2DD: _T71= f1;_T72= _T71.ret_tqual;_T73= f2;_T74= _T73.ret_tqual;
r= Cyc_Tcutil_tqual_cmp(_T72,_T74);
if(r==0)goto _TL2DF;_T75= r;
return _T75;_TL2DF: _T76= f1;{
struct Cyc_List_List*args1=_T76.args;_T77= f2;{
struct Cyc_List_List*args2=_T77.args;
_TL2E4: if(args1!=0)goto _TL2E5;else{goto _TL2E3;}_TL2E5: if(args2!=0)goto _TL2E2;else{goto _TL2E3;}
_TL2E2: _T78= args1;_T79= _T78->hd;_T7A= (struct _tuple9*)_T79;{struct _tuple9 _T135=*_T7A;void*_T136;struct Cyc_Absyn_Tqual _T137;_T137= _T135.f1;_T136= _T135.f2;{struct Cyc_Absyn_Tqual tq1=_T137;void*t1=_T136;_T7B= args2;_T7C= _T7B->hd;_T7D= (struct _tuple9*)_T7C;{
struct _tuple9 _T138=*_T7D;void*_T139;struct Cyc_Absyn_Tqual _T13A;_T13A= _T138.f1;_T139= _T138.f2;{struct Cyc_Absyn_Tqual tq2=_T13A;void*t2=_T139;
r= Cyc_Tcutil_tqual_cmp(tq1,tq2);
if(r==0)goto _TL2E6;_T7E= r;
return _T7E;_TL2E6:
 r= Cyc_Tcutil_typecmp(t1,t2);
if(r==0)goto _TL2E8;_T7F= r;
return _T7F;_TL2E8:;}}}}_T80= args1;
# 1879
args1= _T80->tl;_T81= args2;args2= _T81->tl;goto _TL2E4;_TL2E3:
# 1889
 if(args1==0)goto _TL2EA;
return 1;_TL2EA:
 if(args2==0)goto _TL2EC;_T82= - 1;
return _T82;_TL2EC: _T83= f1;_T84= _T83.c_varargs;
if(!_T84)goto _TL2EE;_T85= f2;_T86= _T85.c_varargs;if(_T86)goto _TL2EE;else{goto _TL2F0;}
_TL2F0: return 1;_TL2EE: _T87= f1;_T88= _T87.c_varargs;
if(_T88)goto _TL2F1;else{goto _TL2F3;}_TL2F3: _T89= f2;_T8A= _T89.c_varargs;if(!_T8A)goto _TL2F1;_T8B= - 1;
return _T8B;_TL2F1: _T8C= f1;_T8D= _T8C.cyc_varargs;
if(_T8D==0)goto _TL2F4;_T8E= f2;_T8F= _T8E.cyc_varargs;if(_T8F!=0)goto _TL2F4;
return 1;_TL2F4: _T90= f1;_T91= _T90.cyc_varargs;
if(_T91!=0)goto _TL2F6;_T92= f2;_T93= _T92.cyc_varargs;if(_T93==0)goto _TL2F6;_T94= - 1;
return _T94;_TL2F6: _T95= f1;_T96= _T95.cyc_varargs;
if(_T96==0)goto _TL2F8;_T97= f2;_T98= _T97.cyc_varargs;if(_T98==0)goto _TL2F8;_T99= f1;_T9A= _T99.cyc_varargs;_T9B= _T9A->tq;_T9C= f2;_T9D= _T9C.cyc_varargs;_T9E= _T9D->tq;
r= Cyc_Tcutil_tqual_cmp(_T9B,_T9E);
if(r==0)goto _TL2FA;_T9F= r;
return _T9F;_TL2FA: _TA0= f1;_TA1= _TA0.cyc_varargs;_TA2= _TA1->type;_TA3= f2;_TA4= _TA3.cyc_varargs;_TA5= _TA4->type;
r= Cyc_Tcutil_typecmp(_TA2,_TA5);
if(r==0)goto _TL2FC;_TA6= r;
return _TA6;_TL2FC: _TA7= f1;_TA8= _TA7.cyc_varargs;_TA9= _TA8->inject;
if(!_TA9)goto _TL2FE;_TAA= f2;_TAB= _TAA.cyc_varargs;_TAC= _TAB->inject;if(_TAC)goto _TL2FE;else{goto _TL300;}
_TL300: return 1;_TL2FE: _TAD= f1;_TAE= _TAD.cyc_varargs;_TAF= _TAE->inject;
if(_TAF)goto _TL301;else{goto _TL303;}_TL303: _TB0= f2;_TB1= _TB0.cyc_varargs;_TB2= _TB1->inject;if(!_TB2)goto _TL301;_TB3= - 1;
return _TB3;_TL301: goto _TL2F9;_TL2F8: _TL2F9: _TB4= & Cyc_Tcutil_typecmp__fn;_TB5= f1;_TB6= _TB5.effect;_TB7= f2;_TB8= _TB7.effect;
# 1913
r= Cyc_Tcutil_star_cmp(_TB4,_TB6,_TB8);
if(r==0)goto _TL304;_TB9= r;
return _TB9;_TL304: _TBA= f1;_TBB= _TBA.effconstr;_TBC= f2;_TBD= _TBC.effconstr;_TBE= 
# 1927
Cyc_Tcutil_cmp_effect_constraints(_TBB,_TBD);if(!_TBE)goto _TL306;
return 1;_TL306: _TBF= & Cyc_Evexp_uint_exp_cmp__fn;_TC0= f1;_TC1= _TC0.checks_clause;_TC2= (void*)_TC1;_TC3= f2;_TC4= _TC3.checks_clause;_TC5= (void*)_TC4;
r= Cyc_Tcutil_star_cmp(_TBF,_TC2,_TC5);
if(r==0)goto _TL308;_TC6= r;
return _TC6;_TL308: _TC7= & Cyc_Evexp_uint_exp_cmp__fn;_TC8= f1;_TC9= _TC8.requires_clause;_TCA= (void*)_TC9;_TCB= f2;_TCC= _TCB.requires_clause;_TCD= (void*)_TCC;
r= Cyc_Tcutil_star_cmp(_TC7,_TCA,_TCD);
if(r==0)goto _TL30A;_TCE= r;
return _TCE;_TL30A: _TCF= & Cyc_Evexp_uint_exp_cmp__fn;_TD0= f1;_TD1= _TD0.ensures_clause;_TD2= (void*)_TD1;_TD3= f2;_TD4= _TD3.ensures_clause;_TD5= (void*)_TD4;
r= Cyc_Tcutil_star_cmp(_TCF,_TD2,_TD5);
if(r==0)goto _TL30C;_TD6= r;
return _TD6;_TL30C: _TD7= f1;_TD8= _TD7.attributes;_TD9= f2;_TDA= _TD9.attributes;_TDB= 
# 1939
Cyc_Atts_same_atts(_TD8,_TDA);if(!_TDB)goto _TL30E;{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;
# 1942
({__typeof__(_tag_fat("typecmp: function type comparison should never get here!",sizeof(char),57U))_T136=_tag_fat("typecmp: function type comparison should never get here!",sizeof(char),57U);_T135.f1= _T136;});_TDC= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_TDC;void*_T136[1];_T136[0]= & _T135;_TDD= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_TDD);}goto _TL30F;_TL30E: _TL30F:
# 1944
 return 1;}}}}_TL2D9: goto _LL17;case 7: _TDE= _T117.f1;_TDF= (int*)_TDE;_TE0= *_TDF;if(_TE0!=7)goto _TL310;_TE1= _T117.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TE1;_T121= _T135->f1;_T134= _T135->f3;}_TE2= _T117.f1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TE2;_T120= _T135->f1;_T133= _T135->f3;}{enum Cyc_Absyn_AggrKind k2=_T121;struct Cyc_List_List*fs2=_T134;enum Cyc_Absyn_AggrKind k1=_T120;struct Cyc_List_List*fs1=_T133;_TE3= k1;_TE4= (int)_TE3;_TE5= k2;_TE6= (int)_TE5;
# 1946
if(_TE4==_TE6)goto _TL312;_TE8= k1;_TE9= (int)_TE8;
if(_TE9!=0)goto _TL314;_TE7= - 1;goto _TL315;_TL314: _TE7= 1;_TL315: return _TE7;_TL312: _TEA= & Cyc_Tcutil_aggrfield_cmp__fn;_TEB= fs1;_TEC= fs2;_TED= 
Cyc_List_list_cmp(_TEA,_TEB,_TEC);return _TED;}_TL310: goto _LL17;case 9: _TEE= _T117.f1;_TEF= (int*)_TEE;_TF0= *_TEF;if(_TF0!=9)goto _TL316;_TF1= _T117.f0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TF1;_T134= _T135->f1;}_TF2= _T117.f1;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TF2;_T133= _T135->f1;}{struct Cyc_Absyn_Exp*e1=_T134;struct Cyc_Absyn_Exp*e2=_T133;_T134= e1;_T133= e2;goto _LL12;}_TL316: goto _LL17;case 11: _TF3= _T117.f1;_TF4= (int*)_TF3;_TF5= *_TF4;if(_TF5!=11)goto _TL318;_TF6= _T117.f0;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF6;_T134= _T135->f1;}_TF7= _T117.f1;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF7;_T133= _T135->f1;}_LL12:{struct Cyc_Absyn_Exp*e1=_T134;struct Cyc_Absyn_Exp*e2=_T133;_TF8= 
# 1953
Cyc_Evexp_uint_exp_cmp(e1,e2);return _TF8;}_TL318: goto _LL17;case 8: _TF9= _T117.f1;_TFA= (int*)_TF9;_TFB= *_TFA;if(_TFB!=8)goto _TL31A;_TFC= _T117.f0;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TFC;_T11F= _T135->f1;_T11E= _T135->f2;_TFD= _T135->f4;_T134= (void*)_TFD;}_TFE= _T117.f1;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T135=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TFE;_T11D= _T135->f1;_T11C= _T135->f2;_TFF= _T135->f4;_T133= (void*)_TFF;}{struct _tuple1*n1=_T11F;struct Cyc_List_List*ts1=_T11E;void*def1=_T134;struct _tuple1*n2=_T11D;struct Cyc_List_List*ts2=_T11C;void*def2=_T133;
# 1956
if(def1==0)goto _TL31C;if(def2==0)goto _TL31C;{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;
({__typeof__(_tag_fat("typecmp: compress did not remove typedefs",sizeof(char),42U))_T136=_tag_fat("typecmp: compress did not remove typedefs",sizeof(char),42U);_T135.f1= _T136;});_T100= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_T100;void*_T136[1];_T136[0]= & _T135;_T101= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_T101);}goto _TL31D;_TL31C: _TL31D: {
int i=Cyc_Absyn_qvar_cmp(n1,n2);
if(i==0)goto _TL31E;_T102= i;
return _T102;_TL31E: _T103= & Cyc_Tcutil_typecmp__fn;_T104= ts1;_T105= ts2;_T106= 
Cyc_List_list_cmp(_T103,_T104,_T105);return _T106;}}_TL31A: goto _LL17;case 3: _T107= _T117.f1;_T108= (int*)_T107;_T109= *_T108;if(_T109!=3)goto _TL320;_T10A= _T117.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T135=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T10A;_T11B= _T135->f3;_T11A= _T135->f5;}_T10B= _T117.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T135=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T10B;_T119= _T135->f3;_T118= _T135->f5;}{int id1=_T11B;const char*n1=_T11A;int id2=_T119;const char*n2=_T118;{const char*_T135=n1;_T10D= (void*)_T135;_T10E= (void*)_T135;_T10F= _get_zero_arr_size_char(_T10E,1U);_T10C= _tag_fat(_T10D,sizeof(char),_T10F);}{const char*_T135=n2;_T111= (void*)_T135;_T112= (void*)_T135;_T113= _get_zero_arr_size_char(_T112,1U);_T110= _tag_fat(_T111,sizeof(char),_T113);}_T114= 
# 1963
Cyc_strcmp(_T10C,_T110);return _T114;}_TL320: goto _LL17;default: _LL17:{struct Cyc_Warn_String_Warn_Warg_struct _T135;_T135.tag= 0;
# 1965
({__typeof__(_tag_fat("Unmatched case in typecmp",sizeof(char),26U))_T136=_tag_fat("Unmatched case in typecmp",sizeof(char),26U);_T135.f1= _T136;});_T115= _T135;}{struct Cyc_Warn_String_Warn_Warg_struct _T135=_T115;void*_T136[1];_T136[0]= & _T135;_T116= _tag_fat(_T136,sizeof(void*),1);Cyc_Warn_impos2(_T116);}};}}}
# 1971
long Cyc_Tcutil_will_lose_precision(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _tuple17 _TB;void*_TC;int*_TD;unsigned _TE;void*_TF;int*_T10;unsigned _T11;void*_T12;void*_T13;int _T14;void*_T15;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T16;enum Cyc_Absyn_Size_of _T17;int _T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1D;enum Cyc_Absyn_Size_of _T1E;void*_T1F;int*_T20;int _T21;void*_T22;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T23;enum Cyc_Absyn_Size_of _T24;int _T25;void*_T26;int*_T27;unsigned _T28;void*_T29;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2A;enum Cyc_Absyn_Size_of _T2B;int _T2C;void*_T2D;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T2E;int _T2F;void*_T30;int*_T31;unsigned _T32;void*_T33;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T34;enum Cyc_Absyn_Size_of _T35;int _T36;void*_T37;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T38;int _T39;void*_T3A;int*_T3B;int _T3C;void*_T3D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3E;enum Cyc_Absyn_Size_of _T3F;void*_T40;int*_T41;int _T42;void*_T43;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T44;enum Cyc_Absyn_Size_of _T45;int _T46;{struct _tuple17 _T47;
({__typeof__(Cyc_Absyn_compress(t1))_T48=Cyc_Absyn_compress(t1);_T47.f0= _T48;});({__typeof__(Cyc_Absyn_compress(t2))_T48=Cyc_Absyn_compress(t2);_T47.f1= _T48;});_T0= _T47;}{struct _tuple17 _T47=_T0;void*_T48;void*_T49;_T1= _T47.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL322;_T4= _T47.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL324;_T7= _T47.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T8= _T4A->f1;_T49= (void*)_T8;}_T9= _T47.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TA= _T4A->f1;_T48= (void*)_TA;}{void*c1=_T49;void*c2=_T48;{struct _tuple17 _T4A;
# 1974
_T4A.f0= c1;_T4A.f1= c2;_TB= _T4A;}{struct _tuple17 _T4A=_TB;int _T4B;int _T4C;_TC= _T4A.f0;_TD= (int*)_TC;_TE= *_TD;switch(_TE){case 2: _TF= _T4A.f1;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 2: _T12= _T4A.f0;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T12;_T4C= _T4D->f1;}_T13= _T4A.f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_T4B= _T4D->f1;}{int i1=_T4C;int i2=_T4B;_T14= i2 < i1;
# 1976
return _T14;}case 1: goto _LLB;case 5: _LLB:
# 1979
 return 1;default: goto _LL2C;};case 1: _T15= _T4A.f0;_T16= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T15;_T17= _T16->f2;_T18= (int)_T17;switch(_T18){case Cyc_Absyn_Int128_sz: _T19= _T4A.f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=1)goto _TL329;_T1C= _T4A.f1;_T1D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1C;_T1E= _T1D->f2;if(_T1E!=Cyc_Absyn_Int128_sz)goto _TL32B;
# 1981
return 0;_TL32B: goto _LLE;_TL329: _LLE:
# 1983
 return 1;case Cyc_Absyn_LongLong_sz: _T1F= _T4A.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=1)goto _TL32D;_T22= _T4A.f1;_T23= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T22;_T24= _T23->f2;_T25= (int)_T24;switch(_T25){case Cyc_Absyn_Int128_sz:
# 1985
 return 0;case Cyc_Absyn_LongLong_sz:
# 1987
 return 0;default: goto _LL14;}goto _TL32E;_TL32D: _LL14:
# 1989
 return 1;_TL32E:;case Cyc_Absyn_Long_sz: _T26= _T4A.f1;_T27= (int*)_T26;_T28= *_T27;switch(_T28){case 1: _T29= _T4A.f1;_T2A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T29;_T2B= _T2A->f2;_T2C= (int)_T2B;switch(_T2C){case Cyc_Absyn_Int_sz: goto _LL19;case Cyc_Absyn_Short_sz: _LL1F: goto _LL21;case Cyc_Absyn_Char_sz: _LL25: goto _LL27;default: goto _LL2C;};case 2: _T2D= _T4A.f1;_T2E= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T2D;_T2F= _T2E->f1;if(_T2F!=0)goto _TL332;goto _LL1D;_TL332: goto _LL2C;default: goto _LL2C;};case Cyc_Absyn_Int_sz: _T30= _T4A.f1;_T31= (int*)_T30;_T32= *_T31;switch(_T32){case 1: _T33= _T4A.f1;_T34= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T33;_T35= _T34->f2;_T36= (int)_T35;switch(_T36){case Cyc_Absyn_Long_sz: _LL19:
# 1994
 return 0;case Cyc_Absyn_Short_sz: _LL21: goto _LL23;case Cyc_Absyn_Char_sz: _LL27: goto _LL29;default: goto _LL2C;};case 2: _T37= _T4A.f1;_T38= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T37;_T39= _T38->f1;if(_T39!=0)goto _TL336;_LL1D: goto _LL1F;_TL336: goto _LL2C;default: goto _LL2C;};case Cyc_Absyn_Short_sz: _T3A= _T4A.f1;_T3B= (int*)_T3A;_T3C= *_T3B;if(_T3C!=1)goto _TL338;_T3D= _T4A.f1;_T3E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3D;_T3F= _T3E->f2;if(_T3F!=Cyc_Absyn_Char_sz)goto _TL33A;_LL29: goto _LL2B;_TL33A: goto _LL2C;_TL338: goto _LL2C;default: goto _LL2C;};case 5: _T40= _T4A.f1;_T41= (int*)_T40;_T42= *_T41;if(_T42!=1)goto _TL33C;_T43= _T4A.f1;_T44= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T43;_T45= _T44->f2;_T46= (int)_T45;switch(_T46){case Cyc_Absyn_Short_sz: _LL23: goto _LL25;case Cyc_Absyn_Char_sz: _LL2B:
# 2005
 return 1;default: goto _LL2C;}goto _TL33D;_TL33C: goto _LL2C;_TL33D:;default: _LL2C:
# 2008
 return 0;};}}goto _TL325;_TL324: goto _LL3;_TL325: goto _TL323;_TL322: _LL3:
# 2011
 return 0;_TL323:;}}
# 2015
void*Cyc_Tcutil_max_arithmetic_type(void*t1,void*t2){struct _tuple17 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;void*_T9;void*_TA;struct _tuple17 _TB;void*_TC;int*_TD;int _TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T21;enum Cyc_Absyn_Sign _T22;void*_T23;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T24;enum Cyc_Absyn_Size_of _T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2A;enum Cyc_Absyn_Sign _T2B;void*_T2C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2D;enum Cyc_Absyn_Size_of _T2E;void*_T2F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T30;enum Cyc_Absyn_Size_of _T31;void*_T32;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T33;enum Cyc_Absyn_Size_of _T34;void*_T35;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T36;enum Cyc_Absyn_Size_of _T37;void*_T38;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T39;enum Cyc_Absyn_Size_of _T3A;void*_T3B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3C;enum Cyc_Absyn_Size_of _T3D;void*_T3E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3F;enum Cyc_Absyn_Size_of _T40;void*_T41;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T42;enum Cyc_Absyn_Size_of _T43;void*_T44;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T45;enum Cyc_Absyn_Size_of _T46;void*_T47;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T48;enum Cyc_Absyn_Size_of _T49;void*_T4A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4B;enum Cyc_Absyn_Size_of _T4C;int _T4D;void*_T4E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4F;enum Cyc_Absyn_Size_of _T50;void*_T51;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T52;enum Cyc_Absyn_Size_of _T53;int _T54;void*_T55;int*_T56;int _T57;void*_T58;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T59;enum Cyc_Absyn_Size_of _T5A;void*_T5B;int*_T5C;int _T5D;void*_T5E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5F;enum Cyc_Absyn_Sign _T60;void*_T61;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T62;enum Cyc_Absyn_Size_of _T63;void*_T64;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T65;enum Cyc_Absyn_Size_of _T66;void*_T67;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T68;enum Cyc_Absyn_Size_of _T69;void*_T6A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T6B;enum Cyc_Absyn_Size_of _T6C;void*_T6D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T6E;enum Cyc_Absyn_Size_of _T6F;int _T70;void*_T71;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T72;enum Cyc_Absyn_Size_of _T73;void*_T74;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T75;enum Cyc_Absyn_Size_of _T76;void*_T77;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T78;enum Cyc_Absyn_Size_of _T79;void*_T7A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7B;enum Cyc_Absyn_Size_of _T7C;void*_T7D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7E;enum Cyc_Absyn_Size_of _T7F;void*_T80;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T81;enum Cyc_Absyn_Size_of _T82;void*_T83;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T84;enum Cyc_Absyn_Size_of _T85;void*_T86;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T87;enum Cyc_Absyn_Size_of _T88;int _T89;void*_T8A;int*_T8B;int _T8C;void*_T8D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8E;enum Cyc_Absyn_Size_of _T8F;void*_T90;int*_T91;int _T92;void*_T93;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T94;enum Cyc_Absyn_Sign _T95;void*_T96;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T97;enum Cyc_Absyn_Size_of _T98;int _T99;void*_T9A;void*_T9B;void*_T9C;void*_T9D;int*_T9E;int _T9F;void*_TA0;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA1;enum Cyc_Absyn_Size_of _TA2;void*_TA3;void*_TA4;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA5;enum Cyc_Absyn_Size_of _TA6;int _TA7;void*_TA8;void*_TA9;void*_TAA;int*_TAB;int _TAC;void*_TAD;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TAE;enum Cyc_Absyn_Size_of _TAF;void*_TB0;void*_TB1;int*_TB2;int _TB3;void*_TB4;int*_TB5;int _TB6;void*_TB7;{struct _tuple17 _TB8;
({__typeof__(Cyc_Absyn_compress(t1))_TB9=Cyc_Absyn_compress(t1);_TB8.f0= _TB9;});({__typeof__(Cyc_Absyn_compress(t2))_TB9=Cyc_Absyn_compress(t2);_TB8.f1= _TB9;});_T0= _TB8;}{struct _tuple17 _TB8=_T0;void*_TB9;void*_TBA;_T1= _TB8.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL33F;_T4= _TB8.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL341;_T7= _TB8.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T8= _TBB->f1;_TBA= (void*)_T8;}_T9= _TB8.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TA= _TBB->f1;_TB9= (void*)_TA;}{void*c1=_TBA;void*c2=_TB9;{struct _tuple17 _TBB;
# 2018
_TBB.f0= c1;_TBB.f1= c2;_TB= _TBB;}{struct _tuple17 _TBB=_TB;int _TBC;int _TBD;_TC= _TBB.f0;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL343;_TF= _TBB.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=2)goto _TL345;_T12= _TBB.f0;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TBE=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T12;_TBD= _TBE->f1;}_T13= _TBB.f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TBE=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_TBC= _TBE->f1;}{int i1=_TBD;int i2=_TBC;
# 2020
if(i1==0)goto _TL347;if(i1==1)goto _TL347;_T14= t1;
return _T14;_TL347:
 if(i2==0)goto _TL349;if(i2==1)goto _TL349;_T15= t2;
return _T15;_TL349:
 if(i1 < i2)goto _TL34B;_T16= t1;
return _T16;_TL34B: _T17= t2;
return _T17;}_TL345: _T18= t1;
# 2028
return _T18;_TL343: _T19= _TBB.f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=2)goto _TL34D;_T1C= t2;
# 2030
return _T1C;_TL34D: _T1D= _TBB.f0;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=1)goto _TL34F;_T20= _TBB.f0;_T21= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T20;_T22= _T21->f1;if(_T22!=Cyc_Absyn_Unsigned)goto _TL351;_T23= _TBB.f0;_T24= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T23;_T25= _T24->f2;if(_T25!=Cyc_Absyn_Int128_sz)goto _TL353;goto _LLF;_TL353: _T26= _TBB.f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=1)goto _TL355;_T29= _TBB.f1;_T2A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T29;_T2B= _T2A->f1;if(_T2B!=Cyc_Absyn_Unsigned)goto _TL357;_T2C= _TBB.f1;_T2D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2C;_T2E= _T2D->f2;if(_T2E!=Cyc_Absyn_Int128_sz)goto _TL359;goto _LLE;_TL359: _T2F= _TBB.f0;_T30= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2F;_T31= _T30->f2;if(_T31!=Cyc_Absyn_LongLong_sz)goto _TL35B;goto _LL14;_TL35B: _T32= _TBB.f1;_T33= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T32;_T34= _T33->f2;if(_T34!=Cyc_Absyn_LongLong_sz)goto _TL35D;goto _LL16;_TL35D: _T35= _TBB.f0;_T36= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T35;_T37= _T36->f2;if(_T37!=Cyc_Absyn_Long_sz)goto _TL35F;goto _LL1C;_TL35F: _T38= _TBB.f1;_T39= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T38;_T3A= _T39->f2;if(_T3A!=Cyc_Absyn_Long_sz)goto _TL361;goto _LL1E;_TL361: _T3B= _TBB.f0;_T3C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3B;_T3D= _T3C->f2;if(_T3D!=Cyc_Absyn_Int_sz)goto _TL363;goto _LL24;_TL363: _T3E= _TBB.f1;_T3F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3E;_T40= _T3F->f2;if(_T40!=Cyc_Absyn_Int_sz)goto _TL365;goto _LL26;_TL365: goto _LL2C;_TL357: _T41= _TBB.f1;_T42= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T41;_T43= _T42->f2;if(_T43!=Cyc_Absyn_Int128_sz)goto _TL367;goto _LL12;_TL367: _T44= _TBB.f0;_T45= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T44;_T46= _T45->f2;if(_T46!=Cyc_Absyn_LongLong_sz)goto _TL369;goto _LL14;_TL369: _T47= _TBB.f1;_T48= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T47;_T49= _T48->f2;if(_T49!=Cyc_Absyn_LongLong_sz)goto _TL36B;goto _LL1A;_TL36B: _T4A= _TBB.f0;_T4B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4A;_T4C= _T4B->f2;_T4D= (int)_T4C;switch(_T4D){case Cyc_Absyn_Long_sz: goto _LL1C;case Cyc_Absyn_Int_sz: goto _LL24;default: _T4E= _TBB.f1;_T4F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4E;_T50= _T4F->f2;if(_T50!=Cyc_Absyn_Long_sz)goto _TL36E;goto _LL2A;_TL36E: goto _LL2C;}goto _TL356;_TL355: _T51= _TBB.f0;_T52= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T51;_T53= _T52->f2;_T54= (int)_T53;switch(_T54){case Cyc_Absyn_LongLong_sz: _LL14: goto _LL17;case Cyc_Absyn_Long_sz: _LL1C: goto _LL1F;default: _T55= _TBB.f1;_T56= (int*)_T55;_T57= *_T56;if(_T57!=5)goto _TL371;goto _LL22;_TL371: _T58= _TBB.f0;_T59= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T58;_T5A= _T59->f2;if(_T5A!=Cyc_Absyn_Int_sz)goto _TL373;_LL24: _LL25: goto _LL27;_TL373: goto _LL2C;}_TL356: goto _TL352;_TL351: _T5B= _TBB.f1;_T5C= (int*)_T5B;_T5D= *_T5C;if(_T5D!=1)goto _TL375;_T5E= _TBB.f1;_T5F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5E;_T60= _T5F->f1;if(_T60!=Cyc_Absyn_Unsigned)goto _TL377;_T61= _TBB.f1;_T62= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T61;_T63= _T62->f2;if(_T63!=Cyc_Absyn_Int128_sz)goto _TL379;goto _LLE;_TL379: _T64= _TBB.f0;_T65= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T64;_T66= _T65->f2;if(_T66!=Cyc_Absyn_Int128_sz)goto _TL37B;goto _LL10;_TL37B: _T67= _TBB.f1;_T68= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T67;_T69= _T68->f2;if(_T69!=Cyc_Absyn_LongLong_sz)goto _TL37D;goto _LL16;_TL37D: _T6A= _TBB.f0;_T6B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T6A;_T6C= _T6B->f2;if(_T6C!=Cyc_Absyn_LongLong_sz)goto _TL37F;goto _LL18;_TL37F: _T6D= _TBB.f1;_T6E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T6D;_T6F= _T6E->f2;_T70= (int)_T6F;switch(_T70){case Cyc_Absyn_Long_sz: goto _LL1E;case Cyc_Absyn_Int_sz: goto _LL26;default: _T71= _TBB.f0;_T72= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T71;_T73= _T72->f2;if(_T73!=Cyc_Absyn_Long_sz)goto _TL382;goto _LL28;_TL382: goto _LL2C;}goto _TL378;_TL377: _T74= _TBB.f0;_T75= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T74;_T76= _T75->f2;if(_T76!=Cyc_Absyn_Int128_sz)goto _TL384;goto _LL10;_TL384: _T77= _TBB.f1;_T78= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T77;_T79= _T78->f2;if(_T79!=Cyc_Absyn_Int128_sz)goto _TL386;goto _LL12;_TL386: _T7A= _TBB.f0;_T7B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7A;_T7C= _T7B->f2;if(_T7C!=Cyc_Absyn_LongLong_sz)goto _TL388;goto _LL18;_TL388: _T7D= _TBB.f1;_T7E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7D;_T7F= _T7E->f2;if(_T7F!=Cyc_Absyn_LongLong_sz)goto _TL38A;goto _LL1A;_TL38A: _T80= _TBB.f0;_T81= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T80;_T82= _T81->f2;if(_T82!=Cyc_Absyn_Long_sz)goto _TL38C;goto _LL28;_TL38C: _T83= _TBB.f1;_T84= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T83;_T85= _T84->f2;if(_T85!=Cyc_Absyn_Long_sz)goto _TL38E;goto _LL2A;_TL38E: goto _LL2C;_TL378: goto _TL376;_TL375: _T86= _TBB.f0;_T87= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T86;_T88= _T87->f2;_T89= (int)_T88;switch(_T89){case Cyc_Absyn_Int128_sz: _LL10: goto _LL13;case Cyc_Absyn_LongLong_sz: _LL18: goto _LL1B;default: _T8A= _TBB.f1;_T8B= (int*)_T8A;_T8C= *_T8B;if(_T8C!=5)goto _TL391;goto _LL22;_TL391: _T8D= _TBB.f0;_T8E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8D;_T8F= _T8E->f2;if(_T8F!=Cyc_Absyn_Long_sz)goto _TL393;_LL28: goto _LL2B;_TL393: goto _LL2C;}_TL376: _TL352: goto _TL350;_TL34F: _T90= _TBB.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=1)goto _TL395;_T93= _TBB.f1;_T94= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T93;_T95= _T94->f1;if(_T95!=Cyc_Absyn_Unsigned)goto _TL397;_T96= _TBB.f1;_T97= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T96;_T98= _T97->f2;_T99= (int)_T98;switch(_T99){case Cyc_Absyn_Int128_sz: _LLE: _LLF: _T9A= Cyc_Absyn_uint128_type;
# 2034
return _T9A;case Cyc_Absyn_LongLong_sz: _LL16: _LL17: _T9B= Cyc_Absyn_ulonglong_type;
# 2041
return _T9B;case Cyc_Absyn_Long_sz: _LL1E: _LL1F: _T9C= Cyc_Absyn_ulong_type;
# 2048
return _T9C;default: _T9D= _TBB.f0;_T9E= (int*)_T9D;_T9F= *_T9E;if(_T9F!=5)goto _TL39A;goto _LL20;_TL39A: _TA0= _TBB.f1;_TA1= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA0;_TA2= _TA1->f2;if(_TA2!=Cyc_Absyn_Int_sz)goto _TL39C;_LL26: _LL27: _TA3= Cyc_Absyn_uint_type;
# 2055
return _TA3;_TL39C: goto _LL2C;}goto _TL398;_TL397: _TA4= _TBB.f1;_TA5= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA4;_TA6= _TA5->f2;_TA7= (int)_TA6;switch(_TA7){case Cyc_Absyn_Int128_sz: _LL12: _LL13: _TA8= Cyc_Absyn_sint128_type;
# 2037
return _TA8;case Cyc_Absyn_LongLong_sz: _LL1A: _LL1B: _TA9= Cyc_Absyn_slonglong_type;
# 2044
return _TA9;default: _TAA= _TBB.f0;_TAB= (int*)_TAA;_TAC= *_TAB;if(_TAC!=5)goto _TL39F;goto _LL20;_TL39F: _TAD= _TBB.f1;_TAE= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TAD;_TAF= _TAE->f2;if(_TAF!=Cyc_Absyn_Long_sz)goto _TL3A1;_LL2A: _LL2B: _TB0= Cyc_Absyn_slong_type;
# 2058
return _TB0;_TL3A1: goto _LL2C;}_TL398: goto _TL396;_TL395: _TB1= _TBB.f0;_TB2= (int*)_TB1;_TB3= *_TB2;if(_TB3!=5)goto _TL3A3;_LL20: goto _LL23;_TL3A3: _TB4= _TBB.f1;_TB5= (int*)_TB4;_TB6= *_TB5;if(_TB6!=5)goto _TL3A5;_LL22: _LL23: goto _LL25;_TL3A5: _LL2C: goto _LL5;_TL396: _TL350: _LL5:;}goto _LL0;}_TL341: goto _LL3;_TL33F: _LL3: goto _LL0;_LL0:;}_TB7= Cyc_Absyn_sint_type;
# 2066
return _TB7;}
# 2071
long Cyc_Tcutil_coerce_list(struct Cyc_List_List*aqb,void*t,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;long _T5;void*_T6;struct Cyc_Core_Opt*_T7;void*_T8;long _T9;struct Cyc_Core_Opt*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Core_Opt*_TD;void*_TE;long _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;long _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Typ_Warn_Warg_struct _T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;unsigned _T21;struct _fat_ptr _T22;struct Cyc_List_List*_T23;
# 2074
struct Cyc_Core_Opt*max_arith_type=0;{
struct Cyc_List_List*el=es;_TL3AA: if(el!=0)goto _TL3A8;else{goto _TL3A9;}
_TL3A8: _T0= el;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Exp*)_T1;_T3= _T2->topt;_T4= _check_null(_T3);{void*t1=Cyc_Absyn_compress(_T4);_T5= 
Cyc_Tcutil_is_arithmetic_type(t1);if(!_T5)goto _TL3AB;
if(max_arith_type==0)goto _TL3AF;else{goto _TL3B0;}_TL3B0: _T6= t1;_T7= max_arith_type;_T8= _T7->v;_T9= Cyc_Tcutil_will_lose_precision(_T6,_T8);if(_T9)goto _TL3AF;else{goto _TL3AD;}
_TL3AF:{struct Cyc_Core_Opt*_T24=_cycalloc(sizeof(struct Cyc_Core_Opt));_T24->v= t1;_TA= (struct Cyc_Core_Opt*)_T24;}max_arith_type= _TA;goto _TL3AE;_TL3AD: _TL3AE: goto _TL3AC;_TL3AB: _TL3AC:;}_TB= el;
# 2075
el= _TB->tl;goto _TL3AA;_TL3A9:;}
# 2082
if(max_arith_type==0)goto _TL3B1;_TC= t;_TD= max_arith_type;_TE= _TD->v;_TF= 
Cyc_Unify_unify(_TC,_TE);if(_TF)goto _TL3B3;else{goto _TL3B5;}
_TL3B5: return 0;_TL3B3: goto _TL3B2;_TL3B1: _TL3B2:{
# 2086
struct Cyc_List_List*el=es;_TL3B9: if(el!=0)goto _TL3B7;else{goto _TL3B8;}
_TL3B7: _T10= aqb;_T11= el;_T12= _T11->hd;_T13= (struct Cyc_Absyn_Exp*)_T12;_T14= t;_T15= Cyc_Tcutil_coerce_assign(_T10,_T13,_T14);if(_T15)goto _TL3BA;else{goto _TL3BC;}
_TL3BC:{struct Cyc_Warn_String_Warn_Warg_struct _T24;_T24.tag= 0;({__typeof__(_tag_fat("type mismatch: expecting ",sizeof(char),26U))_T25=_tag_fat("type mismatch: expecting ",sizeof(char),26U);_T24.f1= _T25;});_T16= _T24;}{struct Cyc_Warn_String_Warn_Warg_struct _T24=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T25;_T25.tag= 2;_T25.f1= t;_T17= _T25;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T25=_T17;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T27=_tag_fat(" but found ",sizeof(char),12U);_T26.f1= _T27;});_T18= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T18;{struct Cyc_Warn_Typ_Warn_Warg_struct _T27;_T27.tag= 2;_T1A= el;_T1B= _T1A->hd;_T1C= (struct Cyc_Absyn_Exp*)_T1B;_T1D= _T1C->topt;({__typeof__(_check_null(_T1D))_T28=_check_null(_T1D);_T27.f1= _T28;});_T19= _T27;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T27=_T19;void*_T28[4];_T28[0]= & _T24;_T28[1]= & _T25;_T28[2]= & _T26;_T28[3]= & _T27;_T1E= el;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Exp*)_T1F;_T21= _T20->loc;_T22= _tag_fat(_T28,sizeof(void*),4);Cyc_Warn_err2(_T21,_T22);}}}}
return 0;_TL3BA: _T23= el;
# 2086
el= _T23->tl;goto _TL3B9;_TL3B8:;}
# 2091
return 1;}
# 2096
long Cyc_Tcutil_coerce_to_bool(struct Cyc_Absyn_Exp*e){long _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;int*_T4;int _T5;_T0= 
Cyc_Tcutil_coerce_sint_type(e);if(_T0)goto _TL3BD;else{goto _TL3BF;}
_TL3BF: _T1= e;_T2= _T1->topt;_T3= _check_null(_T2);{void*_T6=Cyc_Absyn_compress(_T3);_T4= (int*)_T6;_T5= *_T4;if(_T5!=4)goto _TL3C0;
# 2101
Cyc_Tcutil_unchecked_cast(e,Cyc_Absyn_ulonglong_type,4U);goto _LL0;_TL3C0:
# 2104
 return 0;_LL0:;}goto _TL3BE;_TL3BD: _TL3BE:
# 2106
 return 1;}
# 2109
static long Cyc_Tcutil_coerce_Xint_type(void*Xint_type,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;long _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;long _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;void*_TC;long _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Absyn_Exp*_TF;unsigned _T10;struct _fat_ptr _T11;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);_T3= Xint_type;_T4= Cyc_Unify_unify(_T2,_T3);if(!_T4)goto _TL3C2;
return 1;_TL3C2: _T5= e;_T6= _T5->topt;_T7= 
# 2113
_check_null(_T6);_T8= Cyc_Tcutil_is_integral_type(_T7);if(!_T8)goto _TL3C4;_T9= e;_TA= _T9->topt;_TB= 
_check_null(_TA);_TC= Xint_type;_TD= Cyc_Tcutil_will_lose_precision(_TB,_TC);if(!_TD)goto _TL3C6;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
({__typeof__(_tag_fat("integral size mismatch; conversion supplied",sizeof(char),44U))_T13=_tag_fat("integral size mismatch; conversion supplied",sizeof(char),44U);_T12.f1= _T13;});_TE= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TE;void*_T13[1];_T13[0]= & _T12;_TF= e;_T10= _TF->loc;_T11= _tag_fat(_T13,sizeof(void*),1);Cyc_Warn_warn2(_T10,_T11);}goto _TL3C7;_TL3C6: _TL3C7:
 Cyc_Tcutil_unchecked_cast(e,Xint_type,1U);
return 1;_TL3C4:
# 2119
 return 0;}
# 2122
long Cyc_Tcutil_coerce_uint_type(struct Cyc_Absyn_Exp*e){long _T0;_T0= Cyc_Tcutil_coerce_Xint_type(Cyc_Absyn_uint_type,e);return _T0;}
# 2124
long Cyc_Tcutil_coerce_sint_type(struct Cyc_Absyn_Exp*e){long _T0;_T0= Cyc_Tcutil_coerce_Xint_type(Cyc_Absyn_sint_type,e);return _T0;}
# 2128
long Cyc_Tcutil_force_type2bool(long desired,void*t){void*_T0;long _T1;void*_T2;long _T3;_T1= desired;
if(!_T1)goto _TL3C8;_T0= Cyc_Absyn_true_type;goto _TL3C9;_TL3C8: _T0= Cyc_Absyn_false_type;_TL3C9: _T2= t;Cyc_Unify_unify(_T0,_T2);_T3= 
Cyc_Absyn_type2bool(desired,t);return _T3;}
# 2134
void*Cyc_Tcutil_force_bounds_one(void*t){void*_T0;void*_T1;void*_T2;_T0= t;_T1= 
Cyc_Absyn_bounds_one();Cyc_Unify_unify(_T0,_T1);_T2= 
Cyc_Absyn_compress(t);return _T2;}
# 2139
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_thin_bound(struct Cyc_List_List*ts){struct Cyc_List_List*_T0;void*_T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;_T0= 
_check_null(ts);_T1= _T0->hd;{void*t=Cyc_Absyn_compress(_T1);struct Cyc_Absyn_Exp*_T9;_T2= t;_T3= (int*)_T2;_T4= *_T3;if(_T4!=9)goto _TL3CA;_T5= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T5;_T9= _TA->f1;}{struct Cyc_Absyn_Exp*e=_T9;_T6= e;
# 2143
return _T6;}_TL3CA:{
# 2145
struct Cyc_Absyn_Exp*v=Cyc_Absyn_valueof_exp(t,0U);_T7= v;
_T7->topt= Cyc_Absyn_uint_type;_T8= v;
return _T8;};}}
# 2151
void*Cyc_Tcutil_get_pointer_bounds(void*ptrtype){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5;struct Cyc_Absyn_PtrAtts*_T6;struct Cyc_Absyn_PtrAtts*_T7;void*_T8;void*_T9;_T0= ptrtype;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TL3CC;_T3= ptrtype;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= ptrtype;_T5= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4;_T6= & _T5->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T6;}{struct Cyc_Absyn_PtrAtts*pa=(struct Cyc_Absyn_PtrAtts*)_T9;_T7= pa;_T8= _T7->bounds;
# 2154
return _T8;}_TL3CC:
# 2156
 return 0;;}
# 2163
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*def,void*b,long c){long _T0;long _T1;void*_T2;void*_T3;void*_T4;void*_T5;void*_T6;long _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Typ_Warn_Warg_struct _T9;struct _fat_ptr _TA;int*_TB;int _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;unsigned _T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Typ_Warn_Warg_struct _T13;struct _fat_ptr _T14;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL3CE;_T1= c;if(!_T1)goto _TL3CE;_T2= 
# 2166
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T3= _check_null(_T2);_T4= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(def);_T5= _check_null(_T4);_T6= 
# 2166
Cyc_BansheeIf_equality_constraint(_T3,_T5);_T7= 
# 2165
Cyc_BansheeIf_add_constraint(0U,_T6);if(_T7)goto _TL3D0;else{goto _TL3D2;}
# 2168
_TL3D2:{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;({__typeof__(_tag_fat("get_bounds_exp -- unable to constrain cvar ",sizeof(char),44U))_T16=_tag_fat("get_bounds_exp -- unable to constrain cvar ",sizeof(char),44U);_T15.f1= _T16;});_T8= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_T8;{struct Cyc_Warn_Typ_Warn_Warg_struct _T16;_T16.tag= 2;_T16.f1= b;_T9= _T16;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T16=_T9;void*_T17[2];_T17[0]= & _T15;_T17[1]= & _T16;_TA= _tag_fat(_T17,sizeof(void*),2);Cyc_Warn_impos2(_TA);}}goto _TL3D1;_TL3D0: _TL3D1: goto _TL3CF;_TL3CE: _TL3CF:
# 2171
 Cyc_Unify_unify(def,b);{
void*_T15=Cyc_Absyn_compress(b);struct Cyc_List_List*_T16;_TB= (int*)_T15;_TC= *_TB;if(_TC!=0)goto _TL3D3;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 14:
# 2174
 return 0;case 13:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T16= _T17->f2;}{struct Cyc_List_List*ts=_T16;_T11= 
# 2176
Cyc_Tcutil_get_thin_bound(ts);return _T11;}default: goto _LL5;}goto _TL3D4;_TL3D3: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;
# 2178
({__typeof__(_tag_fat("get_bounds_exp: ",sizeof(char),17U))_T18=_tag_fat("get_bounds_exp: ",sizeof(char),17U);_T17.f1= _T18;});_T12= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_T12;{struct Cyc_Warn_Typ_Warn_Warg_struct _T18;_T18.tag= 2;_T18.f1= b;_T13= _T18;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T18=_T13;void*_T19[2];_T19[0]= & _T17;_T19[1]= & _T18;_T14= _tag_fat(_T19,sizeof(void*),2);Cyc_Warn_impos2(_T14);}}_TL3D4:;}}
# 2182
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(void*def,void*b){struct Cyc_Absyn_Exp*_T0;_T0= 
Cyc_Tcutil_get_bounds_exp_constrain(def,b,0);return _T0;}
# 2186
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_ptr_bounds_exp(void*def,void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL3D6;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T3= _T2.ptr_atts;_T9= _T3.bounds;}{void*b=_T9;_T4= 
# 2189
Cyc_Tcutil_get_bounds_exp(def,b);return _T4;}_TL3D6:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2191
({__typeof__(_tag_fat("get_ptr_bounds_exp not pointer: ",sizeof(char),33U))_TB=_tag_fat("get_ptr_bounds_exp not pointer: ",sizeof(char),33U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_impos2(_T7);}};}
# 2196
void*Cyc_Tcutil_any_bool(struct Cyc_List_List*tvs){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;_T0= & Cyc_Kinds_boolko;_T1= (struct Cyc_Core_Opt*)_T0;{struct Cyc_Core_Opt*_T4=_cycalloc(sizeof(struct Cyc_Core_Opt));_T4->v= tvs;_T2= (struct Cyc_Core_Opt*)_T4;}_T3= Cyc_Absyn_new_evar(_T1,_T2);return _T3;}
# 2198
void*Cyc_Tcutil_any_bounds(struct Cyc_List_List*tvs){struct Cyc_Core_Opt*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;_T0= & Cyc_Kinds_ptrbko;_T1= (struct Cyc_Core_Opt*)_T0;{struct Cyc_Core_Opt*_T4=_cycalloc(sizeof(struct Cyc_Core_Opt));_T4->v= tvs;_T2= (struct Cyc_Core_Opt*)_T4;}_T3= Cyc_Absyn_new_evar(_T1,_T2);return _T3;}
# 2200
void*Cyc_Tcutil_pointer_elt_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct _fat_ptr _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=4)goto _TL3D8;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T7= _T2.elt_type;}{void*e=_T7;_T3= e;
# 2203
return _T3;}_TL3D8:{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
# 2205
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_T9=_tag_fat("pointer_elt_type",sizeof(char),17U);_T8.f1= _T9;});_T4= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T4;void*_T9[1];_T9[0]= & _T8;_T5= _tag_fat(_T9,sizeof(void*),1);Cyc_Warn_impos2(_T5);};}
# 2208
void*Cyc_Tcutil_pointer_region(void*t){int*_T0;int _T1;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2;struct Cyc_Absyn_PtrAtts*_T3;struct Cyc_Absyn_PtrAtts*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL3DA;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T3= & _T2->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T3;}{struct Cyc_Absyn_PtrAtts*p=(struct Cyc_Absyn_PtrAtts*)_T9;_T4= p;_T5= _T4->eff;
# 2211
return _T5;}_TL3DA:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2213
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_TB=_tag_fat("pointer_elt_type",sizeof(char),17U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;void*_TB[1];_TB[0]= & _TA;_T7= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T7);};}
# 2217
long Cyc_Tcutil_rgn_of_pointer(void*t,void**rgn){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;void**_T4;
void*_T5=Cyc_Absyn_compress(t);void*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL3DC;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T3= _T2.ptr_atts;_T6= _T3.eff;}{void*r=_T6;_T4= rgn;
# 2220
*_T4= r;
return 1;}_TL3DC:
# 2223
 return 0;;}
# 2227
void*Cyc_Tcutil_pointer_aqual(void*t){int*_T0;int _T1;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2;struct Cyc_Absyn_PtrAtts*_T3;struct Cyc_Absyn_PtrAtts*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL3DE;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T3= & _T2->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T3;}{struct Cyc_Absyn_PtrAtts*p=(struct Cyc_Absyn_PtrAtts*)_T9;_T4= p;_T5= _T4->aqual;
# 2230
return _T5;}_TL3DE:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2232
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_TB=_tag_fat("pointer_elt_type",sizeof(char),17U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;void*_TB[1];_TB[0]= & _TA;_T7= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T7);};}
# 2238
long Cyc_Tcutil_admits_zero(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrAtts _T9;int _TA;long _TB;
void*_TC=Cyc_Absyn_compress(t);void*_TD;void*_TE;_T0= (int*)_TC;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: goto _LL4;case 2: _LL4:
# 2242
 return 1;default: goto _LL7;};case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_T6= _TF->f1;_T7= _T6.ptr_atts;_TE= _T7.nullable;_T8= _TF->f1;_T9= _T8.ptr_atts;_TD= _T9.bounds;}{void*nullable=_TE;void*bounds=_TD;_TB= 
# 2247
Cyc_Unify_unify(Cyc_Absyn_fat_bound_type,bounds);if(_TB)goto _TL3E2;else{goto _TL3E4;}_TL3E4: _TA= Cyc_Tcutil_force_type2bool(0,nullable);goto _TL3E3;_TL3E2: _TA= 0;_TL3E3: return _TA;}default: _LL7:
# 2249
 return 0;};}
# 2254
long Cyc_Tcutil_is_zero(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wchar_c _T5;unsigned _T6;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Int_c _T9;struct _tuple6 _TA;int _TB;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Char_c _TE;struct _tuple4 _TF;char _T10;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Short_c _T13;struct _tuple5 _T14;short _T15;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_LongLong_c _T18;struct _tuple7 _T19;long long _T1A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1B;union Cyc_Absyn_Cnst _T1C;struct _union_Cnst_Int128_c _T1D;struct _tuple7 _T1E;long long _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_Wchar_c _T21;struct _fat_ptr _T22;unsigned char*_T23;const char*_T24;const char*_T25;char _T26;int _T27;struct _fat_ptr _T28;unsigned char*_T29;const char*_T2A;char _T2B;int _T2C;struct _fat_ptr _T2D;unsigned char*_T2E;const char*_T2F;char _T30;int _T31;struct _fat_ptr _T32;unsigned char*_T33;const char*_T34;char _T35;int _T36;int _T37;unsigned long _T38;unsigned long _T39;struct _fat_ptr _T3A;unsigned char*_T3B;const char*_T3C;int _T3D;char _T3E;int _T3F;void*_T40;int _T41;long _T42;_T0= e;{
void*_T43=_T0->r;struct Cyc_Absyn_Exp*_T44;void*_T45;struct _fat_ptr _T46;_T1= (int*)_T43;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T43;_T4= _T3->f1;_T5= _T4.Wchar_c;_T6= _T5.tag;switch(_T6){case 5: _T7= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T43;_T8= _T7->f1;_T9= _T8.Int_c;_TA= _T9.val;_TB= _TA.f1;if(_TB!=0)goto _TL3E7;goto _LL4;_TL3E7: goto _LL11;case 2: _TC= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T43;_TD= _TC->f1;_TE= _TD.Char_c;_TF= _TE.val;_T10= _TF.f1;if(_T10!=0)goto _TL3E9;_LL4: goto _LL6;_TL3E9: goto _LL11;case 4: _T11= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T43;_T12= _T11->f1;_T13= _T12.Short_c;_T14= _T13.val;_T15= _T14.f1;if(_T15!=0)goto _TL3EB;_LL6: goto _LL8;_TL3EB: goto _LL11;case 6: _T16= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T43;_T17= _T16->f1;_T18= _T17.LongLong_c;_T19= _T18.val;_T1A= _T19.f1;if(_T1A!=0)goto _TL3ED;_LL8: goto _LLA;_TL3ED: goto _LL11;case 7: _T1B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T43;_T1C= _T1B->f1;_T1D= _T1C.Int128_c;_T1E= _T1D.val;_T1F= _T1E.f1;if(_T1F!=0)goto _TL3EF;_LLA: goto _LLC;_TL3EF: goto _LL11;case 3:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T47=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T43;_T20= _T47->f1;_T21= _T20.Wchar_c;_T46= _T21.val;}{struct _fat_ptr s=_T46;
# 2264
unsigned long l=Cyc_strlen(s);
int i=0;
if(l < 2U)goto _TL3F1;_T22= s;_T23= _T22.curr;_T24= (const char*)_T23;_T25= _check_null(_T24);_T26= _T25[0];_T27= (int)_T26;if(_T27!=92)goto _TL3F1;_T28= s;_T29= _T28.curr;_T2A= (const char*)_T29;_T2B= _T2A[1];_T2C= (int)_T2B;
if(_T2C!=48)goto _TL3F3;
i= 2;goto _TL3F4;
_TL3F3: _T2D= s;_T2E= _T2D.curr;_T2F= (const char*)_T2E;_T30= _T2F[1];_T31= (int)_T30;if(_T31!=120)goto _TL3F5;if(l < 3U)goto _TL3F5;_T32= s;_T33= _T32.curr;_T34= (const char*)_T33;_T35= _T34[2];_T36= (int)_T35;if(_T36!=48)goto _TL3F5;
i= 3;goto _TL3F6;
# 2272
_TL3F5: return 0;_TL3F6: _TL3F4:
 _TL3FA: _T37= i;_T38= (unsigned long)_T37;_T39= l;if(_T38 < _T39)goto _TL3F8;else{goto _TL3F9;}
_TL3F8: _T3A= s;_T3B= _T3A.curr;_T3C= (const char*)_T3B;_T3D= i;_T3E= _T3C[_T3D];_T3F= (int)_T3E;if(_T3F==48)goto _TL3FB;
return 0;_TL3FB:
# 2273
 i= i + 1;goto _TL3FA;_TL3F9:
# 2276
 return 1;_TL3F1:
# 2278
 return 0;}default: goto _LL11;};case 2: _LLC:
# 2262
 return 1;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T47=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T43;_T40= _T47->f1;_T45= (void*)_T40;_T44= _T47->f2;}{void*t=_T45;struct Cyc_Absyn_Exp*e2=_T44;_T42= 
# 2280
Cyc_Tcutil_is_zero(e2);if(!_T42)goto _TL3FD;_T41= Cyc_Tcutil_admits_zero(t);goto _TL3FE;_TL3FD: _T41= 0;_TL3FE: return _T41;}default: _LL11:
# 2282
 return 0;};}}
# 2288
long Cyc_Tcutil_zero_to_null(void*t2,struct Cyc_Absyn_Exp*e1){long _T0;int*_T1;int _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;long _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;_T0= 
Cyc_Tcutil_is_zero(e1);if(_T0)goto _TL3FF;else{goto _TL401;}
_TL401: return 0;_TL3FF: {
void*_T9=Cyc_Absyn_compress(t2);void*_TA;_T1= (int*)_T9;_T2= *_T1;if(_T2!=4)goto _TL402;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_T3= _TB->f1;_T4= _T3.ptr_atts;_TA= _T4.nullable;}{void*nbl=_TA;_T5= 
# 2293
Cyc_Tcutil_force_type2bool(1,nbl);if(_T5)goto _TL404;else{goto _TL406;}
_TL406: return 0;_TL404: _T6= e1;_T7= 
Cyc_Absyn_null_exp(0U);_T6->r= _T7->r;_T8= e1;
_T8->topt= t2;
return 1;}_TL402:
# 2299
 return 0;;}}
# 2303
long Cyc_Tcutil_is_aliasable_qual(void*aq){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;enum Cyc_Absyn_AliasQualVal _T7;int _T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;long _TE;
void*_TF=Cyc_Absyn_compress(aq);struct Cyc_List_List*_T10;enum Cyc_Absyn_AliasQualVal _T11;_T0= (int*)_TF;_T1= *_T0;if(_T1!=0)goto _TL407;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T6= _T12->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T13=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6;_T11= _T13->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T11;_T7= aqv;_T8= (int)_T7;_T9= _T8==0;
# 2306
return _T9;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T10= _T12->f2;}{struct Cyc_List_List*tv_bnd=_T10;_TA= 
# 2308
_check_null(tv_bnd);_TB= _TA->tl;_TC= _check_null(_TB);_TD= _TC->hd;_TE= Cyc_Tcutil_is_aliasable_qual(_TD);return _TE;}default: goto _LL5;}goto _TL408;_TL407: _LL5:
# 2310
 return 0;_TL408:;}struct _tuple24{struct Cyc_Absyn_Decl*f0;struct Cyc_Absyn_Exp*f1;long f2;};
# 2319
struct _tuple24 Cyc_Tcutil_insert_alias(struct Cyc_Absyn_Exp*e,void*e_type){struct _tuple1*_T0;struct _tuple1*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;int _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;unsigned _TC;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TD;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TE;void*_TF;int*_T10;int _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T14;void**_T15;struct Cyc_Absyn_PtrInfo _T16;struct Cyc_Absyn_PtrAtts _T17;void**_T18;void*_T19;int*_T1A;int _T1B;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1C;void**_T1D;void**_T1E;void**_T1F;long _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Absyn_Exp*_T22;unsigned _T23;struct _fat_ptr _T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_Absyn_Tvar*_T27;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Exp*_T2A;unsigned _T2B;struct _tuple24 _T2C;
static struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct eff_kb={0,(struct Cyc_Absyn_Kind*)& Cyc_Kinds_ek};
long success=1;
# 2323
static int counter=0;
struct _tuple1*v;v= _cycalloc(sizeof(struct _tuple1));_T0= v;({__typeof__(Cyc_Absyn_Loc_n())_T2D=Cyc_Absyn_Loc_n();_T0->f0= _T2D;});_T1= v;{struct _fat_ptr*_T2D=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T2E;_T2E.tag= 1;_T5= counter;counter= _T5 + 1;_T6= _T5;_T2E.f1= (unsigned long)_T6;_T4= _T2E;}{struct Cyc_Int_pa_PrintArg_struct _T2E=_T4;void*_T2F[1];_T2F[0]= & _T2E;_T7= _tag_fat("__aliasvar%d",sizeof(char),13U);_T8= _tag_fat(_T2F,sizeof(void*),1);_T3= Cyc_aprintf(_T7,_T8);}*_T2D= _T3;_T2= (struct _fat_ptr*)_T2D;}_T1->f1= _T2;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,v,e_type,e,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T2D->tag= 4;
_T2D->f1= vd;_T9= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T2D;}_TA= (void*)_T9;_TB= e;_TC= _TB->loc;{struct Cyc_Absyn_Exp*ve=Cyc_Absyn_varb_exp(_TA,_TC);_TD= & eff_kb;_TE= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TD;_TF= (void*)_TE;{
# 2332
struct Cyc_Absyn_Tvar*tv=Cyc_Tcutil_new_tvar(_TF);{
void*_T2D=Cyc_Absyn_compress(e_type);void*_T2E;void*_T2F;struct Cyc_Absyn_Tqual _T30;void*_T31;_T10= (int*)_T2D;_T11= *_T10;if(_T11!=4)goto _TL40A;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2D;_T12= _T32->f1;_T31= _T12.elt_type;_T13= _T32->f1;_T30= _T13.elt_tq;_T14= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2D;_T15= & _T14->f1.ptr_atts.eff;_T2F= (void**)_T15;_T16= _T32->f1;_T17= _T16.ptr_atts;_T2E= _T17.aqual;}{void*et=_T31;struct Cyc_Absyn_Tqual tq=_T30;void**old_r=(void**)_T2F;void*aq=_T2E;_T18= old_r;_T19= *_T18;{
# 2335
void*_T32=Cyc_Absyn_compress(_T19);struct Cyc_Core_Opt*_T33;void*_T34;_T1A= (int*)_T32;_T1B= *_T1A;if(_T1B!=1)goto _TL40C;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T35=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T32;_T1C= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T32;_T1D= & _T1C->f2;_T34= (void**)_T1D;_T33= _T35->f4;}{void**topt=(void**)_T34;struct Cyc_Core_Opt*ts=_T33;
# 2337
void*new_r=Cyc_Absyn_var_type(tv);_T1E= topt;
*_T1E= new_r;goto _LL5;}_TL40C: _T1F= old_r;
# 2357
({__typeof__(Cyc_Absyn_var_type(tv))_T35=Cyc_Absyn_var_type(tv);*_T1F= _T35;});goto _LL5;_LL5:;}_T20= 
# 2363
Cyc_Tcutil_is_aliasable_qual(aq);if(_T20)goto _TL40E;else{goto _TL410;}
# 2365
_TL410:{struct Cyc_Warn_String_Warn_Warg_struct _T32;_T32.tag= 0;({__typeof__(_tag_fat("Automatic alias coercion of restricted pointers not supported",sizeof(char),62U))_T33=_tag_fat("Automatic alias coercion of restricted pointers not supported",sizeof(char),62U);_T32.f1= _T33;});_T21= _T32;}{struct Cyc_Warn_String_Warn_Warg_struct _T32=_T21;void*_T33[1];_T33[0]= & _T32;_T22= e;_T23= _T22->loc;_T24= _tag_fat(_T33,sizeof(void*),1);Cyc_Warn_err2(_T23,_T24);}
success= 0;goto _TL40F;_TL40E: _TL40F: goto _LL0;}_TL40A: goto _LL0;_LL0:;}_T25= e;
# 2372
_T25->topt= 0;_T26= vd;
_T26->initializer= 0;_T27= tv;_T28= vd;_T29= e;_T2A= e;_T2B= _T2A->loc;{
# 2376
struct Cyc_Absyn_Decl*d=Cyc_Absyn_alias_decl(_T27,_T28,_T29,_T2B);{struct _tuple24 _T2D;
# 2378
_T2D.f0= d;_T2D.f1= ve;_T2D.f2= success;_T2C= _T2D;}return _T2C;}}}}}
# 2383
static long Cyc_Tcutil_can_insert_alias(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*e_type,void*wants_type,unsigned loc){long _T0;long _T1;long _T2;int*_T3;int _T4;struct Cyc_Absyn_PtrInfo _T5;struct Cyc_Absyn_PtrAtts _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;long _T9;int _TA;struct Cyc_Absyn_Kind*_TB;enum Cyc_Absyn_KindQual _TC;int _TD;_T0= 
# 2386
Cyc_Tcutil_is_noalias_path(aqb,e);if(!_T0)goto _TL411;_T1= Cyc_Tcutil_is_noalias_pointer(aqb,e_type,0);if(!_T1)goto _TL411;_T2= 
Cyc_Tcutil_is_pointer_type(e_type);
# 2386
if(!_T2)goto _TL411;{
# 2390
void*_TE=Cyc_Absyn_compress(wants_type);void*_TF;void*_T10;_T3= (int*)_TE;_T4= *_T3;if(_T4!=4)goto _TL413;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T11=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_T5= _T11->f1;_T6= _T5.ptr_atts;_T10= _T6.eff;_T7= _T11->f1;_T8= _T7.ptr_atts;_TF= _T8.aqual;}{void*r2=_T10;void*aq=_TF;_T9= 
# 2392
Cyc_Tcutil_is_heap_rgn_type(r2);if(!_T9)goto _TL415;
return 0;_TL415: {
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_type_kind(r2);_TB= k;_TC= _TB->kind;_TD= (int)_TC;
if(_TD!=3)goto _TL417;_TA= Cyc_Tcutil_is_aliasable_qual(aq);goto _TL418;_TL417: _TA= 0;_TL418: return _TA;}}_TL413:
# 2397
 return 0;;}goto _TL412;_TL411: _TL412:
# 2400
 return 0;}
# 2405
long Cyc_Tcutil_coerce_arg(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*t2,long*alias_coercion){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;long _T3;long _T4;long _T5;long _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Absyn_Exp*_TC;unsigned _TD;struct _fat_ptr _TE;long _TF;long*_T10;unsigned long long _T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;unsigned _T17;struct Cyc_Absyn_Exp*_T18;unsigned _T19;void*_T1A;void*_T1B;enum Cyc_Absyn_Coercion _T1C;int _T1D;enum Cyc_Absyn_Coercion _T1E;int _T1F;long*_T20;unsigned long long _T21;long*_T22;long _T23;long*_T24;unsigned long long _T25;long*_T26;long _T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Exp_Warn_Warg_struct _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct Cyc_Warn_Typ_Warn_Warg_struct _T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;struct Cyc_Absyn_Exp*_T2E;unsigned _T2F;struct _fat_ptr _T30;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= 
# 2409
Cyc_Tcutil_is_arithmetic_type(t2);if(!_T3)goto _TL419;_T4= Cyc_Tcutil_is_arithmetic_type(t1);if(!_T4)goto _TL419;_T5= Cyc_Tcutil_is_tag_type(t2);if(_T5)goto _TL419;else{goto _TL41B;}
# 2411
_TL41B: _T6= Cyc_Tcutil_will_lose_precision(t1,t2);if(!_T6)goto _TL41C;{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;
({__typeof__(_tag_fat("integral size mismatch; ",sizeof(char),25U))_T32=_tag_fat("integral size mismatch; ",sizeof(char),25U);_T31.f1= _T32;});_T7= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T32;_T32.tag= 2;_T32.f1= t1;_T8= _T32;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T32=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;({__typeof__(_tag_fat(" -> ",sizeof(char),5U))_T34=_tag_fat(" -> ",sizeof(char),5U);_T33.f1= _T34;});_T9= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T34;_T34.tag= 2;_T34.f1= t2;_TA= _T34;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T34=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;({__typeof__(_tag_fat(" conversion supplied",sizeof(char),21U))_T36=_tag_fat(" conversion supplied",sizeof(char),21U);_T35.f1= _T36;});_TB= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_TB;void*_T36[5];_T36[0]= & _T31;_T36[1]= & _T32;_T36[2]= & _T33;_T36[3]= & _T34;_T36[4]= & _T35;_TC= e;_TD= _TC->loc;_TE= _tag_fat(_T36,sizeof(void*),5);Cyc_Warn_warn2(_TD,_TE);}}}}}goto _TL41D;_TL41C: _TL41D:
 Cyc_Tcutil_unchecked_cast(e,t2,1U);
return 1;_TL419: _TF= 
# 2417
Cyc_Tcutil_zero_to_null(t2,e);if(!_TF)goto _TL41E;
return 1;_TL41E: {
# 2420
long do_alias_coercion=0;_T10= alias_coercion;_T11= (unsigned long long)_T10;
# 2423
if(!_T11)goto _TL420;_T12= aqb;_T13= e;_T14= t1;_T15= t2;_T16= e;_T17= _T16->loc;
# 2426
do_alias_coercion= Cyc_Tcutil_can_insert_alias(_T12,_T13,_T14,_T15,_T17);goto _TL421;_TL420: _TL421: _T18= e;_T19= _T18->loc;_T1A= t1;_T1B= t2;{
# 2429
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible_warn(_T19,_T1A,_T1B);_T1C= c;_T1D= (int)_T1C;
# 2431
if(_T1D==0)goto _TL422;_T1E= c;_T1F= (int)_T1E;
if(_T1F==1)goto _TL424;_T20= alias_coercion;_T21= (unsigned long long)_T20;
if(!_T21)goto _TL426;_T22= alias_coercion;
*_T22= do_alias_coercion;goto _TL427;_TL426: _TL427:
 Cyc_Tcutil_unchecked_cast(e,t2,c);goto _TL425;_TL424: _TL425: _T23= Cyc_Flags_warn_alias_coerce;
# 2438
if(!_T23)goto _TL428;_T24= alias_coercion;_T25= (unsigned long long)_T24;if(!_T25)goto _TL428;_T26= alias_coercion;_T27= *_T26;if(!_T27)goto _TL428;{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;
({__typeof__(_tag_fat("implicit alias coercion for ",sizeof(char),29U))_T32=_tag_fat("implicit alias coercion for ",sizeof(char),29U);_T31.f1= _T32;});_T28= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T28;{struct Cyc_Warn_Exp_Warn_Warg_struct _T32;_T32.tag= 4;_T32.f1= e;_T29= _T32;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T32=_T29;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;({__typeof__(_tag_fat(":",sizeof(char),2U))_T34=_tag_fat(":",sizeof(char),2U);_T33.f1= _T34;});_T2A= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T2A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T34;_T34.tag= 2;_T34.f1= t1;_T2B= _T34;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T34=_T2B;{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T36=_tag_fat(" to ",sizeof(char),5U);_T35.f1= _T36;});_T2C= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_T2C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T36;_T36.tag= 2;_T36.f1= t2;_T2D= _T36;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T36=_T2D;void*_T37[6];_T37[0]= & _T31;_T37[1]= & _T32;_T37[2]= & _T33;_T37[3]= & _T34;_T37[4]= & _T35;_T37[5]= & _T36;_T2E= e;_T2F= _T2E->loc;_T30= _tag_fat(_T37,sizeof(void*),6);Cyc_Warn_warn2(_T2F,_T30);}}}}}}goto _TL429;_TL428: _TL429:
 return 1;_TL422:
# 2442
 return 0;}}}}
# 2448
long Cyc_Tcutil_coerce_assign(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*t){struct Cyc_List_List*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;long*_T3;long _T4;
# 2451
long bogus=0;_T0= aqb;_T1= e;_T2= t;_T3= & bogus;_T4= 
Cyc_Tcutil_coerce_arg(_T0,_T1,_T2,_T3);return _T4;}
# 2456
void*Cyc_Tcutil_lookup_aquals_opt(struct Cyc_List_List*aquals_map,void*t){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Kind*_T5;unsigned long long _T6;struct Cyc_Absyn_Kind*_T7;enum Cyc_Absyn_KindQual _T8;int _T9;struct _handler_cons*_TA;int _TB;const struct _CycFn*_TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;struct Cyc_Core_Not_found_exn_struct*_T10;char*_T11;char*_T12;
void*aqt=t;{struct Cyc_Absyn_Tvar*_T13;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL42A;_T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T13= _T14->f1;}{struct Cyc_Absyn_Tvar*tv=_T13;
# 2460
struct Cyc_Core_Opt _T14=Cyc_Kinds_tvar_kind_opt(tv);struct Cyc_Absyn_Kind*_T15;_T4= _T14.v;_T15= (struct Cyc_Absyn_Kind*)_T4;{struct Cyc_Absyn_Kind*k=_T15;_T5= k;_T6= (unsigned long long)_T5;
if(!_T6)goto _TL42C;_T7= k;_T8= _T7->kind;_T9= (int)_T8;if(_T9==7)goto _TL42C;
aqt= Cyc_Absyn_aqualsof_type(t);goto _TL42D;_TL42C: _TL42D: goto _LL0;}}_TL42A: goto _LL0;_LL0:;}{struct _handler_cons _T13;_TA= & _T13;_push_handler(_TA);{int _T14=0;_TB= setjmp(_T13.handler);if(!_TB)goto _TL42E;_T14= 1;goto _TL42F;_TL42E: _TL42F: if(_T14)goto _TL430;else{goto _TL432;}_TL432: _TC= & Cyc_Tcutil_typecmp__fn;_TD= aquals_map;_TE= aqt;{
# 2469
void*ret=Cyc_List_assoc_cmp(_TC,_TD,_TE);void*_T15=ret;_npop_handler(0);return _T15;}_pop_handler();goto _TL431;_TL430: _TF= Cyc_Core_get_exn_thrown();{void*_T15=(void*)_TF;void*_T16;_T10= (struct Cyc_Core_Not_found_exn_struct*)_T15;_T11= _T10->tag;_T12= Cyc_Core_Not_found;if(_T11!=_T12)goto _TL433;
# 2474
return 0;_TL433: _T16= _T15;{void*exn=_T16;_rethrow(exn);};}_TL431:;}}}
# 2478
void*Cyc_Tcutil_lookup_aquals(struct Cyc_List_List*aquals_map,void*t){void*_T0;
void*aq=Cyc_Tcutil_lookup_aquals_opt(aquals_map,t);
if(aq!=0)goto _TL435;_T0= Cyc_Absyn_al_qual_type;goto _TL436;_TL435: _T0= aq;_TL436: return _T0;}
# 2483
static long Cyc_Tcutil_substitute_vars_exp(struct Cyc_List_List*subst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple18*_TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple1*_TE;struct Cyc_Absyn_Vardecl*_TF;struct _tuple1*_T10;int _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_List_List*_T14;_T0= e;{
void*_T15=_T0->r;struct Cyc_Absyn_Vardecl*_T16;_T1= (int*)_T15;_T2= *_T1;if(_T2!=1)goto _TL437;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T7= _T17->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T18=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T16= _T18->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T16;_T16= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T8= _T17->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T18=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T16= _T18->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T16;_T16= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T9= _T17->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T18=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T16= _T18->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T16;{
# 2490
struct Cyc_List_List*s=subst;_TL43D: if(s!=0)goto _TL43B;else{goto _TL43C;}
_TL43B: _TA= s;_TB= _TA->hd;_TC= (struct _tuple18*)_TB;{struct _tuple18 _T17=*_TC;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Vardecl*_T19;_T19= _T17.f0;_T18= _T17.f1;{struct Cyc_Absyn_Vardecl*vdopt=_T19;struct Cyc_Absyn_Exp*e2=_T18;
if(vdopt!=0)goto _TL43E;goto _TL43A;_TL43E: _TD= vdopt;_TE= _TD->name;_TF= vd;_T10= _TF->name;_T11= 
# 2494
Cyc_Absyn_qvar_cmp(_TE,_T10);if(_T11!=0)goto _TL440;_T12= e;_T13= e2;
_T12->r= _T13->r;
return 0;_TL440:;}}_TL43A: _T14= s;
# 2490
s= _T14->tl;goto _TL43D;_TL43C:;}goto _LL0;}default: goto _LL7;}goto _TL438;_TL437: _LL7: goto _LL0;_TL438: _LL0:;}
# 2503
return 1;}
# 2506
static long Cyc_Tcutil_substitute_vars_stmt(struct Cyc_List_List*subst,struct Cyc_Absyn_Stmt*e){return 1;}static long Cyc_Tcutil_substitute_vars_exp(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);static void*Cyc_Tcutil_substitute_vars_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_substitute_vars_exp((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tcutil_substitute_vars_exp__fn={(void(*)(void))Cyc_Tcutil_substitute_vars_exp__entry,(void(*)(void))Cyc_Tcutil_substitute_vars_exp};static long Cyc_Tcutil_substitute_vars_stmt(struct Cyc_List_List*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tcutil_substitute_vars_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_substitute_vars_stmt((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tcutil_substitute_vars_stmt__fn={(void(*)(void))Cyc_Tcutil_substitute_vars_stmt__entry,(void(*)(void))Cyc_Tcutil_substitute_vars_stmt};
# 2508
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*subst,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Tcutil_substitute_vars_exp__fn;_T1= & Cyc_Tcutil_substitute_vars_stmt__fn;_T2= subst;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 2513
void Cyc_Tcutil_unchecked_cast(struct Cyc_Absyn_Exp*e,void*t,enum Cyc_Absyn_Coercion c){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;void*_T3;long _T4;enum Cyc_Absyn_Coercion _T5;int _T6;int*_T7;int _T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct Cyc_Int_pa_PrintArg_struct _TB;int _TC;int _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _tuple1*_T10;struct _tuple1*_T11;struct Cyc_Absyn_Exp*_T12;unsigned _T13;struct _tuple1*_T14;struct Cyc_Absyn_Vardecl*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;unsigned _T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct _tuple18 _T1E;struct Cyc_List_List _T1F;const struct _CycFn*_T20;const struct _CycFn*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;unsigned _T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Decl*_T2A;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Exp*_T2E;unsigned _T2F;struct Cyc_Absyn_Stmt*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;unsigned _T33;struct Cyc_Absyn_Stmt*_T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct Cyc_Absyn_Stmt*_T37;struct Cyc_Absyn_Exp*_T38;unsigned _T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct Cyc_Warn_Typ_Warn_Warg_struct _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Warn_Exp_Warn_Warg_struct _T40;struct Cyc_Warn_String_Warn_Warg_struct _T41;struct _fat_ptr _T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T44;struct Cyc_Absyn_Exp*_T45;
static int ucast_ctr=0;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);_T3= t;_T4= Cyc_Unify_unify(_T2,_T3);if(!_T4)goto _TL442;
return;_TL442: {
struct Cyc_Absyn_Exp*inner=Cyc_Absyn_copy_exp(e);_T5= c;_T6= (int)_T5;
if(_T6!=3)goto _TL444;{
void*_T46=Cyc_Absyn_compress(t);struct Cyc_AssnDef_ExistAssnFn*_T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_Absyn_Vardecl*_T49;_T7= (int*)_T46;_T8= *_T7;if(_T8!=12)goto _TL446;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T4A=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T46;_T49= _T4A->f1;_T48= _T4A->f2;_T47= _T4A->f3;}{struct Cyc_Absyn_Vardecl*vd=_T49;struct Cyc_Absyn_Exp*assn_exp=_T48;struct Cyc_AssnDef_ExistAssnFn*af=_T47;
# 2523
struct _fat_ptr*ux;ux= _cycalloc(sizeof(struct _fat_ptr));_T9= ux;{struct Cyc_Int_pa_PrintArg_struct _T4A;_T4A.tag= 1;_TC= ucast_ctr;ucast_ctr= _TC + 1;_TD= _TC;_T4A.f1= (unsigned)_TD;_TB= _T4A;}{struct Cyc_Int_pa_PrintArg_struct _T4A=_TB;void*_T4B[1];_T4B[0]= & _T4A;_TE= _tag_fat("_utmpS%X",sizeof(char),9U);_TF= _tag_fat(_T4B,sizeof(void*),1);_TA= Cyc_aprintf(_TE,_TF);}*_T9= _TA;{
struct _tuple1*x;x= _cycalloc(sizeof(struct _tuple1));_T10= x;({__typeof__(Cyc_Absyn_Loc_n())_T4A=Cyc_Absyn_Loc_n();_T10->f0= _T4A;});_T11= x;_T11->f1= ux;_T12= e;_T13= _T12->loc;_T14= x;_T15= vd;_T16= _T15->type;_T17= inner;{
struct Cyc_Absyn_Vardecl*newvd=Cyc_Absyn_new_vardecl(_T13,_T14,_T16,_T17,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T4A->tag= 4;
_T4A->f1= newvd;_T18= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T4A;}_T19= (void*)_T18;_T1A= e;_T1B= _T1A->loc;{struct Cyc_Absyn_Exp*new_arg=Cyc_Absyn_varb_exp(_T19,_T1B);_T1C= new_arg;_T1D= vd;
_T1C->topt= _T1D->type;{
struct Cyc_Absyn_Exp*chk=Cyc_Tcutil_deep_copy_exp(1,assn_exp);{struct _tuple18 _T4A;
_T4A.f0= vd;_T4A.f1= new_arg;_T1E= _T4A;}{struct _tuple18 p=_T1E;{struct Cyc_List_List _T4A;
_T4A.hd= & p;_T4A.tl= 0;_T1F= _T4A;}{struct Cyc_List_List subst=_T1F;_T20= & Cyc_Tcutil_substitute_vars_exp__fn;_T21= & Cyc_Tcutil_substitute_vars_stmt__fn;_T22= & subst;_T23= (struct Cyc_List_List*)_T22;_T24= (void*)_T23;_T25= chk;
Cyc_Absyn_visit_exp(_T20,_T21,_T24,_T25);_T26= chk;_T27= e;_T28= _T27->loc;{
struct Cyc_Absyn_Exp*asrt=Cyc_Absyn_assert_exp(_T26,0,_T28);_T29= asrt;
_T29->topt= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Decl*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T4B=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T4B->tag= 0;
# 2535
_T4B->f1= newvd;_T2B= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T4B;}_T4A->r= (void*)_T2B;_T2C= e;_T4A->loc= _T2C->loc;_T2A= (struct Cyc_Absyn_Decl*)_T4A;}_T2D= asrt;_T2E= e;_T2F= _T2E->loc;_T30= 
Cyc_Absyn_exp_stmt(_T2D,_T2F);_T31= Cyc_Absyn_copy_exp(new_arg);_T32= e;_T33= _T32->loc;_T34= Cyc_Absyn_exp_stmt(_T31,_T33);_T35= e;_T36= _T35->loc;_T37= Cyc_Absyn_seq_stmt(_T30,_T34,_T36);_T38= e;_T39= _T38->loc;{
# 2534
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_decl_stmt(_T2A,_T37,_T39);_T3A= e;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T4A->tag= 36;
# 2537
_T4A->f1= s;_T3B= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T4A;}_T3A->r= (void*)_T3B;_T3C= e;
_T3C->topt= t;goto _LL0;}}}}}}}}}_TL446:{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;
# 2541
({__typeof__(_tag_fat("unchecked_cast (",sizeof(char),17U))_T4B=_tag_fat("unchecked_cast (",sizeof(char),17U);_T4A.f1= _T4B;});_T3D= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T3D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4B;_T4B.tag= 2;_T4B.f1= t;_T3E= _T4B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4B=_T3E;{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T4D=_tag_fat(")",sizeof(char),2U);_T4C.f1= _T4D;});_T3F= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T3F;{struct Cyc_Warn_Exp_Warn_Warg_struct _T4D;_T4D.tag= 4;_T4D.f1= e;_T40= _T4D;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T4D=_T40;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(" with Subset_coercion",sizeof(char),22U))_T4F=_tag_fat(" with Subset_coercion",sizeof(char),22U);_T4E.f1= _T4F;});_T41= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T41;void*_T4F[5];_T4F[0]= & _T4A;_T4F[1]= & _T4B;_T4F[2]= & _T4C;_T4F[3]= & _T4D;_T4F[4]= & _T4E;_T42= _tag_fat(_T4F,sizeof(void*),5);Cyc_Warn_impos2(_T42);}}}}}_LL0:;}goto _TL445;
# 2544
_TL444: _T43= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T46=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T46->tag= 14;_T46->f1= t;_T46->f2= inner;_T46->f3= 0;_T46->f4= c;_T44= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T46;}_T43->r= (void*)_T44;_T45= e;
_T45->topt= t;_TL445:;}}
# 2550
static int Cyc_Tcutil_tvar_id_counter=0;
int Cyc_Tcutil_new_tvar_id (void){int _T0;int _T1;_T0= Cyc_Tcutil_tvar_id_counter;Cyc_Tcutil_tvar_id_counter= _T0 + 1;_T1= _T0;return _T1;}
# 2553
static int Cyc_Tcutil_tvar_counter=0;
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(void*k){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;int _T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;{struct Cyc_Absyn_Tvar*_T8=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TA;_TA.tag= 1;_T4= Cyc_Tcutil_tvar_counter;
Cyc_Tcutil_tvar_counter= _T4 + 1;_T5= _T4;_TA.f1= (unsigned long)_T5;_T3= _TA;}{struct Cyc_Int_pa_PrintArg_struct _TA=_T3;void*_TB[1];_TB[0]= & _TA;_T6= _tag_fat("#%d",sizeof(char),4U);_T7= _tag_fat(_TB,sizeof(void*),1);_T2= Cyc_aprintf(_T6,_T7);}*_T9= _T2;_T1= (struct _fat_ptr*)_T9;}_T8->name= _T1;_T8->identity= - 1;_T8->kind= k;_T8->aquals_bound= 0;_T0= (struct Cyc_Absyn_Tvar*)_T8;}return _T0;}
# 2557
long Cyc_Tcutil_is_temp_tvar(struct Cyc_Absyn_Tvar*t){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;char _T5;int _T6;int _T7;_T0= t;_T1= _T0->name;_T2= _T1[0];_T3= _check_fat_subscript(_T2,sizeof(char),0U);_T4= (const char*)_T3;_T5= *_T4;_T6= (int)_T5;_T7= _T6==35;return _T7;}
# 2560
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;void*_T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_FnInfo _T3;struct Cyc_List_List*_T4;void*_T5;long _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_Fndecl*_TD;void*_TE;_T0= fd;_T1= _T0->cached_type;
if(_T1!=0)goto _TL448;{
# 2567
struct Cyc_List_List*fn_type_atts=0;_T2= fd;_T3= _T2->i;{
struct Cyc_List_List*atts=_T3.attributes;_TL44D: if(atts!=0)goto _TL44B;else{goto _TL44C;}
_TL44B: _T4= atts;_T5= _T4->hd;_T6= Cyc_Atts_fntype_att(_T5);if(!_T6)goto _TL44E;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_T8= atts;
_TF->hd= _T8->hd;_TF->tl= fn_type_atts;_T7= (struct Cyc_List_List*)_TF;}fn_type_atts= _T7;goto _TL44F;_TL44E: _TL44F: _T9= atts;
# 2568
atts= _T9->tl;goto _TL44D;_TL44C:;}_TA= fd;{
# 2571
struct Cyc_Absyn_FnInfo type_info=_TA->i;
type_info.attributes= fn_type_atts;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TF->tag= 6;
_TF->f1= type_info;_TB= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TF;}_TC= (void*)_TB;return _TC;}}_TL448: _TD= fd;_TE= _TD->cached_type;
# 2575
return _TE;}
# 2579
static struct _tuple16*Cyc_Tcutil_map2_tq(struct _tuple16*pr,void*t){struct _tuple16*_T0;struct _tuple16*_T1;struct _tuple16*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;_T0= pr;{struct _tuple16 _T5=*_T0;_T4= _T5.f0;_T3= _T5.f1;}{struct Cyc_Absyn_Tqual tq=_T4;void*t2=_T3;
# 2581
if(t2!=t)goto _TL450;_T1= pr;goto _TL451;_TL450:{struct _tuple16*_T5=_cycalloc(sizeof(struct _tuple16));_T5->f0= tq;_T5->f1= t;_T2= (struct _tuple16*)_T5;}_T1= _T2;_TL451: return _T1;}}struct _tuple25{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;};struct _tuple26{struct _tuple25*f0;void*f1;};
# 2583
static struct _tuple26*Cyc_Tcutil_substitute_f1(struct _RegionHandle*rgn,struct _tuple9*y){struct _tuple26*_T0;struct _RegionHandle*_T1;struct _tuple25*_T2;struct _RegionHandle*_T3;struct _tuple9*_T4;struct _tuple9 _T5;struct _tuple9*_T6;struct _tuple9 _T7;struct _tuple9*_T8;struct _tuple9 _T9;_T1= rgn;{struct _tuple26*_TA=_region_malloc(_T1,0U,sizeof(struct _tuple26));_T3= rgn;{struct _tuple25*_TB=_region_malloc(_T3,0U,sizeof(struct _tuple25));_T4= y;_T5= *_T4;
# 2585
_TB->f0= _T5.f0;_T6= y;_T7= *_T6;_TB->f1= _T7.f1;_T2= (struct _tuple25*)_TB;}_TA->f0= _T2;_T8= y;_T9= *_T8;_TA->f1= _T9.f2;_T0= (struct _tuple26*)_TA;}return _T0;}
# 2587
static struct _tuple9*Cyc_Tcutil_substitute_f2(struct _tuple9*orig_arg,void*t){struct _tuple9*_T0;struct _tuple9*_T1;struct _tuple9*_T2;_T0= orig_arg;{
# 2589
struct _tuple9 _T3=*_T0;void*_T4;struct Cyc_Absyn_Tqual _T5;struct _fat_ptr*_T6;_T6= _T3.f0;_T5= _T3.f1;_T4= _T3.f2;{struct _fat_ptr*vopt_orig=_T6;struct Cyc_Absyn_Tqual tq_orig=_T5;void*t_orig=_T4;
if(t!=t_orig)goto _TL452;_T1= orig_arg;
return _T1;_TL452:{struct _tuple9*_T7=_cycalloc(sizeof(struct _tuple9));
_T7->f0= vopt_orig;_T7->f1= tq_orig;_T7->f2= t;_T2= (struct _tuple9*)_T7;}return _T2;}}}
# 2600
static struct Cyc_List_List*Cyc_Tcutil_substs(struct _RegionHandle*,struct Cyc_List_List*,struct _RegionHandle*,struct Cyc_List_List*);
# 2602
static struct Cyc_List_List*Cyc_Tcutil_substs_exps(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 2607
static struct Cyc_Absyn_Exp*Cyc_Tcutil_copye(struct Cyc_Absyn_Exp*old,void*r){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Exp*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Exp));_T1= old;
# 2609
_T4->topt= _T1->topt;_T4->r= r;_T2= old;_T4->loc= _T2->loc;_T3= old;_T4->annot= _T3->annot;_T0= (struct Cyc_Absyn_Exp*)_T4;}return _T0;}
# 2614
struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubsexp(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;int _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Exp*_TB;struct _fat_ptr _TC;void*_TD;int _TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct _fat_ptr _T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T42;void*_T43;struct Cyc_Absyn_Exp*_T44;void*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Exp*_T47;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T52;void*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T57;void*_T58;struct Cyc_Absyn_Exp*_T59;struct Cyc_Absyn_Exp*_T5A;struct Cyc_Absyn_Exp*_T5B;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T5C;void*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_Absyn_Exp*_T65;struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T66;void*_T67;struct Cyc_Absyn_Exp*_T68;void*_T69;struct Cyc_Absyn_Exp*_T6A;struct Cyc_Absyn_Exp*_T6B;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T6C;void*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T70;void*_T71;struct Cyc_Absyn_Exp*_T72;struct Cyc_Absyn_Exp*_T73;struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T74;void*_T75;void*_T76;struct Cyc_Absyn_Exp*_T77;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T79;void*_T7A;void*_T7B;struct Cyc_Absyn_Exp*_T7C;int*_T7D;int _T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T81;void*_T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_Absyn_Exp*_T85;struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T86;void*_T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Absyn_Exp*_T89;struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T8A;void*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Warn_String_Warn_Warg_struct _T8D;struct _fat_ptr _T8E;void*_T8F;_T0= e;{
void*_T90=_T0->r;long _T91;struct _fat_ptr*_T92;enum Cyc_Absyn_Coercion _T93;long _T94;struct Cyc_Absyn_VarargCallInfo*_T95;struct Cyc_List_List*_T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;enum Cyc_Absyn_Primop _T9A;_T1= (int*)_T90;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 31: _LL4: goto _LL6;case 32: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 1: _LLA: _T3= e;
# 2621
return _T3;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T90;_T9A= _T9B->f1;_T99= _T9B->f2;}{enum Cyc_Absyn_Primop p=_T9A;struct Cyc_List_List*es=_T99;_T4= 
# 2624
Cyc_List_length(es);if(_T4!=1)goto _TL455;_T5= 
_check_null(es);_T6= _T5->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T6;
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL457;_T7= e;goto _TL458;_TL457: _T8= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T9B->tag= 3;_T9B->f1= p;{void*_T9C[1];_TB= new_e1;_T9C[0]= (void*)_TB;_TC= _tag_fat(_T9C,sizeof(void*),1);_TA= Cyc_List_list(_TC);}_T9B->f2= _TA;_T9= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T9B;}_TD= (void*)_T9;_T7= Cyc_Tcutil_copye(_T8,_TD);_TL458: return _T7;}
_TL455: _TE= Cyc_List_length(es);if(_TE!=2)goto _TL459;_TF= 
_check_null(es);_T10= _TF->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T10;_T11= es;_T12= _T11->tl;_T13= 
_check_null(_T12);_T14= _T13->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T14;
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL45B;if(new_e2!=e2)goto _TL45B;_T15= e;
return _T15;_TL45B: _T16= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T9B->tag= 3;
_T9B->f1= p;{void*_T9C[2];_T19= new_e1;_T9C[0]= (void*)_T19;_T1A= new_e2;_T9C[1]= (void*)_T1A;_T1B= _tag_fat(_T9C,sizeof(void*),2);_T18= Cyc_List_list(_T1B);}_T9B->f2= _T18;_T17= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T9B;}_T1C= (void*)_T17;_T1D= Cyc_Tcutil_copye(_T16,_T1C);return _T1D;}}_TL459:{struct Cyc_Warn_String_Warn_Warg_struct _T9B;_T9B.tag= 0;
# 2637
({__typeof__(_tag_fat("primop does not have 1 or 2 args!",sizeof(char),34U))_T9C=_tag_fat("primop does not have 1 or 2 args!",sizeof(char),34U);_T9B.f1= _T9C;});_T1F= _T9B;}{struct Cyc_Warn_String_Warn_Warg_struct _T9B=_T1F;void*_T9C[1];_T9C[0]= & _T9B;_T20= _tag_fat(_T9C,sizeof(void*),1);_T21= Cyc_Warn_impos2(_T20);_T1E= (struct Cyc_Absyn_Exp*)_T21;}return _T1E;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;_T97= _T9B->f3;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;struct Cyc_Absyn_Exp*e3=_T97;
# 2639
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
struct Cyc_Absyn_Exp*new_e3=Cyc_Tcutil_rsubsexp(r,inst,e3);
if(new_e1!=e1)goto _TL45D;if(new_e2!=e2)goto _TL45D;if(new_e3!=e3)goto _TL45D;_T22= e;
return _T22;_TL45D: _T23= e;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct));_T9B->tag= 6;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T9B->f3= new_e3;_T24= (struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T9B;}_T25= (void*)_T24;_T26= Cyc_Tcutil_copye(_T23,_T25);return _T26;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2646
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL45F;if(new_e2!=e2)goto _TL45F;_T27= e;
return _T27;_TL45F: _T28= e;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct));_T9B->tag= 7;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T29= (struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T9B;}_T2A= (void*)_T29;_T2B= Cyc_Tcutil_copye(_T28,_T2A);return _T2B;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2652
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL461;if(new_e2!=e2)goto _TL461;_T2C= e;
return _T2C;_TL461: _T2D= e;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct));_T9B->tag= 8;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T2E= (struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T9B;}_T2F= (void*)_T2E;_T30= Cyc_Tcutil_copye(_T2D,_T2F);return _T30;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2658
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL463;if(new_e2!=e2)goto _TL463;_T31= e;
return _T31;_TL463: _T32= e;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct));_T9B->tag= 9;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T33= (struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T9B;}_T34= (void*)_T33;_T35= Cyc_Tcutil_copye(_T32,_T34);return _T35;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T96= _T9B->f2;_T95= _T9B->f3;_T94= _T9B->f4;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_List_List*args=_T96;struct Cyc_Absyn_VarargCallInfo*vai=_T95;long resolved=_T94;
# 2664
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_List_List*new_args=Cyc_Tcutil_substs_exps(r,inst,args);
# 2667
if(new_e1!=e1)goto _TL465;if(new_args!=args)goto _TL465;_T36= e;
return _T36;_TL465: _T37= e;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T9B->tag= 10;
_T9B->f1= new_e1;_T9B->f2= new_args;_T9B->f3= vai;_T9B->f4= resolved;_T38= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T9B;}_T39= (void*)_T38;_T3A= Cyc_Tcutil_copye(_T37,_T39);return _T3A;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2671
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL467;_T3B= e;
return _T3B;_TL467: _T3C= e;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct));_T9B->tag= 12;
_T9B->f1= new_e1;_T3D= (struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T9B;}_T3E= (void*)_T3D;_T3F= Cyc_Tcutil_copye(_T3C,_T3E);return _T3F;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T96= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_List_List*ts=_T96;
# 2676
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(r,inst,Cyc_Core_heap_region,ts);
if(new_e1!=e1)goto _TL469;if(new_ts!=ts)goto _TL469;_T40= e;
return _T40;_TL469: _T41= e;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct));_T9B->tag= 13;
_T9B->f1= e1;_T9B->f2= ts;_T42= (struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T9B;}_T43= (void*)_T42;_T44= Cyc_Tcutil_copye(_T41,_T43);return _T44;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T90;_T45= _T9B->f1;_T99= (void*)_T45;_T98= _T9B->f2;_T94= _T9B->f3;_T93= _T9B->f4;}{void*t=_T99;struct Cyc_Absyn_Exp*e1=_T98;long b=_T94;enum Cyc_Absyn_Coercion c=_T93;
# 2682
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_e1!=e1)goto _TL46B;if(new_typ!=t)goto _TL46B;_T46= e;
return _T46;_TL46B: _T47= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T9B->tag= 14;
_T9B->f1= new_typ;_T9B->f2= new_e1;_T9B->f3= b;_T9B->f4= c;_T48= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T9B;}_T49= (void*)_T48;_T4A= Cyc_Tcutil_copye(_T47,_T49);return _T4A;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2688
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL46D;_T4B= e;
return _T4B;_TL46D: _T4C= e;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct));_T9B->tag= 15;
_T9B->f1= new_e1;_T4D= (struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T9B;}_T4E= (void*)_T4D;_T4F= Cyc_Tcutil_copye(_T4C,_T4E);return _T4F;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2693
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL46F;_T50= e;
return _T50;_TL46F: _T51= e;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct));_T9B->tag= 20;
_T9B->f1= new_e1;_T52= (struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T9B;}_T53= (void*)_T52;_T54= Cyc_Tcutil_copye(_T51,_T53);return _T54;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T92= _T9B->f2;_T94= _T9B->f3;_T91= _T9B->f4;}{struct Cyc_Absyn_Exp*e1=_T99;struct _fat_ptr*f=_T92;long it=_T94;long ir=_T91;
# 2698
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL471;_T55= e;
return _T55;_TL471: _T56= e;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T9B->tag= 21;
_T9B->f1= new_e1;_T9B->f2= f;_T9B->f3= it;_T9B->f4= ir;_T57= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T9B;}_T58= (void*)_T57;_T59= Cyc_Tcutil_copye(_T56,_T58);return _T59;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T92= _T9B->f2;_T94= _T9B->f3;_T91= _T9B->f4;}{struct Cyc_Absyn_Exp*e1=_T99;struct _fat_ptr*f=_T92;long it=_T94;long ir=_T91;
# 2703
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL473;_T5A= e;
return _T5A;_TL473: _T5B= e;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct));_T9B->tag= 22;
_T9B->f1= new_e1;_T9B->f2= f;_T9B->f3= it;_T9B->f4= ir;_T5C= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T9B;}_T5D= (void*)_T5C;_T5E= Cyc_Tcutil_copye(_T5B,_T5D);return _T5E;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T98= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct Cyc_Absyn_Exp*e2=_T98;
# 2708
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(r,inst,e2);
if(new_e1!=e1)goto _TL475;if(new_e2!=e2)goto _TL475;_T5F= e;
return _T5F;_TL475: _T60= e;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct));_T9B->tag= 23;
_T9B->f1= new_e1;_T9B->f2= new_e2;_T61= (struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T9B;}_T62= (void*)_T61;_T63= Cyc_Tcutil_copye(_T60,_T62);return _T63;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;_T92= _T9B->f2;}{struct Cyc_Absyn_Exp*e1=_T99;struct _fat_ptr*f=_T92;
# 2714
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL477;_T64= e;
return _T64;_TL477: _T65= e;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct));_T9B->tag= 37;
_T9B->f1= e1;_T9B->f2= f;_T66= (struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T9B;}_T67= (void*)_T66;_T68= Cyc_Tcutil_copye(_T65,_T67);return _T68;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T90;_T69= _T9B->f1;_T99= (void*)_T69;}{void*t=_T99;
# 2719
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_typ!=t)goto _TL479;_T6A= e;goto _TL47A;_TL479: _T6B= e;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T9B->tag= 17;_T9B->f1= new_typ;_T6C= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T9B;}_T6D= (void*)_T6C;_T6A= Cyc_Tcutil_copye(_T6B,_T6D);_TL47A: return _T6A;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2722
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL47B;_T6E= e;goto _TL47C;_TL47B: _T6F= e;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct));_T9B->tag= 18;_T9B->f1= new_e1;_T70= (struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T9B;}_T71= (void*)_T70;_T6E= Cyc_Tcutil_copye(_T6F,_T71);_TL47C: return _T6E;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T90;_T99= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T99;
# 2725
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL47D;_T72= e;goto _TL47E;_TL47D: _T73= e;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct));_T9B->tag= 40;_T9B->f1= new_e1;_T74= (struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T9B;}_T75= (void*)_T74;_T72= Cyc_Tcutil_copye(_T73,_T75);_TL47E: return _T72;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T90;_T76= _T9B->f1;_T99= (void*)_T76;_T96= _T9B->f2;}{void*t=_T99;struct Cyc_List_List*f=_T96;
# 2728
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_typ!=t)goto _TL47F;_T77= e;goto _TL480;_TL47F: _T78= e;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct));_T9B->tag= 19;_T9B->f1= new_typ;_T9B->f2= f;_T79= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T9B;}_T7A= (void*)_T79;_T77= Cyc_Tcutil_copye(_T78,_T7A);_TL480: return _T77;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T90;_T7B= _T9B->f1;_T99= (void*)_T7B;}{void*t=_T99;
# 2731
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
if(new_typ!=t)goto _TL481;_T7C= e;
return _T7C;_TL481: {
# 2735
void*_T9B=Cyc_Absyn_compress(new_typ);struct Cyc_Absyn_Exp*_T9C;_T7D= (int*)_T9B;_T7E= *_T7D;if(_T7E!=9)goto _TL483;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T9D=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T9B;_T9C= _T9D->f1;}{struct Cyc_Absyn_Exp*e=_T9C;_T7F= e;
# 2737
return _T7F;}_TL483: _T80= e;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T9D=_cycalloc(sizeof(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct));_T9D->tag= 38;
# 2739
_T9D->f1= new_typ;_T81= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T9D;}_T82= (void*)_T81;_T83= Cyc_Tcutil_copye(_T80,_T82);return _T83;;}}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T90;_T98= _T9B->f1;_T94= _T9B->f2;_T91= _T9B->f3;}{struct Cyc_Absyn_Exp*e1=_T98;long s=_T94;long dc=_T91;
# 2742
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL485;_T84= e;goto _TL486;_TL485: _T85= e;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct));_T9B->tag= 41;_T9B->f1= new_e1;_T9B->f2= s;_T9B->f3= dc;_T86= (struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T9B;}_T87= (void*)_T86;_T84= Cyc_Tcutil_copye(_T85,_T87);_TL486: return _T84;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T9B=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T90;_T98= _T9B->f1;}{struct Cyc_Absyn_Exp*e1=_T98;
# 2745
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(r,inst,e1);
if(new_e1!=e1)goto _TL487;_T88= e;goto _TL488;_TL487: _T89= e;{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct));_T9B->tag= 42;_T9B->f1= new_e1;_T8A= (struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T9B;}_T8B= (void*)_T8A;_T88= Cyc_Tcutil_copye(_T89,_T8B);_TL488: return _T88;}case 25: goto _LL3A;case 26: _LL3A: goto _LL3C;case 28: _LL3C: goto _LL3E;case 29: _LL3E: goto _LL40;case 30: _LL40: goto _LL42;case 27: _LL42: goto _LL44;case 24: _LL44: goto _LL46;case 36: _LL46: goto _LL48;case 33: _LL48: goto _LL4A;case 16: _LL4A: goto _LL4C;case 34: _LL4C: goto _LL4E;case 4: _LL4E: goto _LL50;case 5: _LL50: goto _LL52;case 35: _LL52: goto _LL54;case 39: _LL54: goto _LL56;default: _LL56:{struct Cyc_Warn_String_Warn_Warg_struct _T9B;_T9B.tag= 0;
# 2763
({__typeof__(_tag_fat("non-type-level-expression in Tcutil::rsubsexp",sizeof(char),46U))_T9C=_tag_fat("non-type-level-expression in Tcutil::rsubsexp",sizeof(char),46U);_T9B.f1= _T9C;});_T8D= _T9B;}{struct Cyc_Warn_String_Warn_Warg_struct _T9B=_T8D;void*_T9C[1];_T9C[0]= & _T9B;_T8E= _tag_fat(_T9C,sizeof(void*),1);_T8F= Cyc_Warn_impos2(_T8E);_T8C= (struct Cyc_Absyn_Exp*)_T8F;}return _T8C;};}}
# 2767
static struct Cyc_List_List*Cyc_Tcutil_substs_exps(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;
# 2769
if(es!=0)goto _TL489;
return 0;_TL489: _T0= es;_T1= _T0->hd;{
struct Cyc_Absyn_Exp*old_hd=(struct Cyc_Absyn_Exp*)_T1;_T2= es;{
struct Cyc_List_List*old_tl=_T2->tl;
struct Cyc_Absyn_Exp*new_hd=Cyc_Tcutil_rsubsexp(rgn,inst,old_hd);
struct Cyc_List_List*new_tl=Cyc_Tcutil_substs_exps(rgn,inst,old_tl);
if(old_hd!=new_hd)goto _TL48B;if(old_tl!=new_tl)goto _TL48B;_T3= es;
return _T3;_TL48B:{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));
_T5->hd= new_hd;_T5->tl= new_tl;_T4= (struct Cyc_List_List*)_T5;}return _T4;}}}
# 2780
static struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubs_exp_opt(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
if(e!=0)goto _TL48D;_T0= 0;goto _TL48E;_TL48D: _T0= Cyc_Tcutil_rsubsexp(r,inst,e);_TL48E: return _T0;}
# 2784
static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_subst_aggrfield(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;struct Cyc_Absyn_Aggrfield*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Aggrfield*_T6;struct Cyc_Absyn_Aggrfield*_T7;_T0= f;{
# 2786
void*t=_T0->type;_T1= f;{
struct Cyc_Absyn_Exp*req=_T1->requires_clause;
void*new_typ=Cyc_Tcutil_rsubstitute(r,inst,t);
struct Cyc_Absyn_Exp*new_req=Cyc_Tcutil_rsubs_exp_opt(r,inst,req);
if(t!=new_typ)goto _TL48F;if(req!=new_req)goto _TL48F;_T2= f;
return _T2;_TL48F: {
struct Cyc_Absyn_Aggrfield*ans;ans= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T3= ans;_T4= f;*_T3= *_T4;_T5= ans;
_T5->type= new_typ;_T6= ans;
_T6->requires_clause= new_req;_T7= ans;
return _T7;}}}}
# 2798
static struct Cyc_List_List*Cyc_Tcutil_subst_aggrfields(struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;
# 2800
if(fs!=0)goto _TL491;
return 0;_TL491: _T0= fs;_T1= _T0->hd;{
struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T1;_T2= fs;{
struct Cyc_List_List*t=_T2->tl;
struct Cyc_Absyn_Aggrfield*new_f=Cyc_Tcutil_subst_aggrfield(r,inst,f);
struct Cyc_List_List*new_typ=Cyc_Tcutil_subst_aggrfields(r,inst,t);
if(new_f!=f)goto _TL493;if(new_typ!=t)goto _TL493;_T3= fs;goto _TL494;_TL493:{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));_T5->hd= new_f;_T5->tl= new_typ;_T4= (struct Cyc_List_List*)_T5;}_T3= _T4;_TL494: return _T3;}}}
# 2809
struct Cyc_List_List*Cyc_Tcutil_rsubst_type_assoc(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*rgn_po){struct Cyc_List_List*_T0;
# 2812
struct _tuple0 _T1=Cyc_List_rsplit(rgn,rgn,rgn_po);struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;_T3= _T1.f0;_T2= _T1.f1;{struct Cyc_List_List*rpo1a=_T3;struct Cyc_List_List*rpo1b=_T2;
struct Cyc_List_List*rpo2a=Cyc_Tcutil_substs(rgn,inst,rgn,rpo1a);
struct Cyc_List_List*rpo2b=Cyc_Tcutil_substs(rgn,inst,rgn,rpo1b);
if(rpo2a!=rpo1a)goto _TL495;if(rpo2b!=rpo1b)goto _TL495;_T0= rgn_po;goto _TL496;_TL495: _T0= Cyc_List_zip(rpo2a,rpo2b);_TL496: return _T0;}}
# 2818
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*ec){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;
# 2820
struct Cyc_List_List*slist=0;
_TL49A: if(ec!=0)goto _TL498;else{goto _TL499;}
_TL498: _T0= ec;{void*_T16=_T0->hd;void*_T17;void*_T18;_T1= (int*)_T16;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T16;_T3= _T19->f1;_T18= (void*)_T3;}{void*t=_T18;
# 2824
void*nt=Cyc_Tcutil_rsubstitute(rgn,inst,t);
if(nt!=t)goto _TL49C;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T5= ec;
_T19->hd= _T5->hd;_T19->tl= slist;_T4= (struct Cyc_List_List*)_T19;}slist= _T4;goto _TL49D;
# 2828
_TL49C:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_T1A->tag= 0;_T1A->f1= nt;_T7= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T1A;}_T19->hd= (void*)_T7;_T19->tl= slist;_T6= (struct Cyc_List_List*)_T19;}slist= _T6;_TL49D: goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T16;_T8= _T19->f1;_T18= (void*)_T8;_T9= _T19->f2;_T17= (void*)_T9;}{void*t1=_T18;void*t2=_T17;
# 2831
void*nt1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
void*nt2=Cyc_Tcutil_rsubstitute(rgn,inst,t2);
if(nt1!=t1)goto _TL49E;if(nt2!=t2)goto _TL49E;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_TB= ec;
_T19->hd= _TB->hd;_T19->tl= slist;_TA= (struct Cyc_List_List*)_T19;}slist= _TA;goto _TL49F;
# 2836
_TL49E:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T1A->tag= 1;_T1A->f1= nt1;_T1A->f2= nt2;_TD= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T1A;}_T19->hd= (void*)_TD;_T19->tl= slist;_TC= (struct Cyc_List_List*)_T19;}slist= _TC;_TL49F: goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T16;_TE= _T19->f1;_T18= (void*)_TE;_TF= _T19->f2;_T17= (void*)_TF;}{void*t1=_T18;void*t2=_T17;
# 2839
void*nt1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
void*nt2=Cyc_Tcutil_rsubstitute(rgn,inst,t2);
if(nt1!=t1)goto _TL4A0;if(nt2!=t2)goto _TL4A0;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));_T11= ec;
_T19->hd= _T11->hd;_T19->tl= slist;_T10= (struct Cyc_List_List*)_T19;}slist= _T10;goto _TL4A1;
# 2844
_TL4A0:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T1A=_cycalloc(sizeof(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct));_T1A->tag= 2;_T1A->f1= nt1;_T1A->f2= nt2;_T13= (struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T1A;}_T19->hd= (void*)_T13;_T19->tl= slist;_T12= (struct Cyc_List_List*)_T19;}slist= _T12;_TL4A1: goto _LL0;}}_LL0:;}_T14= ec;
# 2821
ec= _T14->tl;goto _TL49A;_TL499: _T15= slist;
# 2848
return _T15;}
# 2853
static long Cyc_Tcutil_skip_fntypes=0;extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};static struct _tuple9*Cyc_Tcutil_substitute_f2(struct _tuple9*,void*);static void*Cyc_Tcutil_substitute_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_substitute_f2((struct _tuple9*)a0,a1);}static const struct _CycFn Cyc_Tcutil_substitute_f2__fn={(void(*)(void))Cyc_Tcutil_substitute_f2__entry,(void(*)(void))Cyc_Tcutil_substitute_f2};static struct _tuple26*Cyc_Tcutil_substitute_f1(struct _RegionHandle*,struct _tuple9*);static void*Cyc_Tcutil_substitute_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_substitute_f1((struct _RegionHandle*)a0,(struct _tuple9*)a1);}static const struct _CycFn Cyc_Tcutil_substitute_f1__fn={(void(*)(void))Cyc_Tcutil_substitute_f1__entry,(void(*)(void))Cyc_Tcutil_substitute_f1};
# 2855
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*rgn,struct Cyc_List_List*inst,void*t){int*_T0;unsigned _T1;struct _handler_cons*_T2;int _T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Tvar*_T6;void*_T7;void*_T8;struct Cyc_Core_Not_found_exn_struct*_T9;char*_TA;char*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TF;struct Cyc_Absyn_ArrayInfo _T10;struct Cyc_Absyn_ArrayInfo _T11;struct Cyc_Absyn_ArrayInfo _T12;struct Cyc_Absyn_ArrayInfo _T13;struct Cyc_Absyn_ArrayInfo _T14;void*_T15;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrInfo _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrAtts _T1E;struct Cyc_Absyn_PtrInfo _T1F;struct Cyc_Absyn_PtrAtts _T20;struct Cyc_Absyn_PtrInfo _T21;struct Cyc_Absyn_PtrAtts _T22;struct Cyc_Absyn_PtrInfo _T23;struct Cyc_Absyn_PtrAtts _T24;void*_T25;struct Cyc_Absyn_PtrInfo _T26;void*_T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_FnInfo _T32;struct Cyc_Absyn_FnInfo _T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_FnInfo _T36;struct Cyc_Absyn_FnInfo _T37;long _T38;void*_T39;struct Cyc_List_List*_T3A;struct _RegionHandle*_T3B;struct _tuple20*_T3C;struct _RegionHandle*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_List_List*_T40;void*_T41;struct Cyc_Absyn_Tvar*_T42;struct Cyc_List_List*_T43;struct _RegionHandle*_T44;struct _RegionHandle*_T45;struct _RegionHandle*_T46;const struct _CycFn*_T47;struct _RegionHandle*_T48;void*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;const struct _CycFn*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;void*_T4F;struct Cyc_Absyn_VarargInfo*_T50;struct Cyc_Absyn_VarargInfo*_T51;struct Cyc_Absyn_VarargInfo*_T52;struct Cyc_List_List*_T53;void*_T54;struct Cyc_Absyn_Vardecl*_T55;struct Cyc_Absyn_Vardecl*_T56;struct Cyc_Absyn_Vardecl*_T57;struct _RegionHandle*_T58;struct Cyc_List_List*_T59;struct Cyc_Absyn_Vardecl*_T5A;void*_T5B;struct Cyc_List_List*_T5C;struct Cyc_List_List*_T5D;struct Cyc_Absyn_Vardecl*_T5E;struct Cyc_Absyn_Vardecl*_T5F;struct Cyc_Absyn_Vardecl*_T60;struct _RegionHandle*_T61;struct Cyc_List_List*_T62;struct Cyc_Absyn_Vardecl*_T63;void*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;struct Cyc_List_List*_T6A;struct Cyc_AssnDef_AssnMap*_T6B;struct Cyc_AssnDef_AssnMap*_T6C;struct Cyc_AssnDef_AssnMap _T6D;struct Cyc_List_List*_T6E;struct Cyc_AssnDef_AssnMap*_T6F;struct Cyc_AssnDef_AssnMap*_T70;struct Cyc_AssnDef_AssnMap _T71;struct Cyc_List_List*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct Cyc_AssnDef_AssnMap*_T76;struct Cyc_AssnDef_AssnMap*_T77;struct Cyc_AssnDef_AssnMap _T78;struct Cyc_List_List*_T79;struct Cyc_AssnDef_AssnMap*_T7A;struct Cyc_AssnDef_AssnMap*_T7B;struct Cyc_AssnDef_AssnMap _T7C;struct Cyc_List_List*_T7D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7E;void*_T7F;void*_T80;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T81;void*_T82;void*_T83;void*_T84;void*_T85;void*_T86;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T87;void*_T88;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T89;void*_T8A;struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T8B;long _T8C;void*_T8D;struct Cyc_Warn_String_Warn_Warg_struct _T8E;struct _fat_ptr _T8F;struct Cyc_Absyn_Vardecl*_T90;struct Cyc_Absyn_Vardecl*_T91;struct Cyc_Absyn_Vardecl*_T92;struct _RegionHandle*_T93;struct Cyc_List_List*_T94;struct Cyc_Absyn_Vardecl*_T95;void*_T96;struct _tuple18 _T97;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T98;void*_T99;struct Cyc_List_List _T9A;struct Cyc_List_List*_T9B;struct Cyc_List_List*_T9C;struct Cyc_Absyn_Exp*_T9D;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T9E;void*_T9F;
void*_TA0=Cyc_Absyn_compress(t);struct Cyc_AssnDef_ExistAssnFn*_TA1;enum Cyc_Absyn_AggrKind _TA2;struct Cyc_List_List*_TA3;struct Cyc_List_List*_TA4;struct Cyc_Absyn_Vardecl*_TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Absyn_Exp*_TA8;struct Cyc_Absyn_Exp*_TA9;struct Cyc_List_List*_TAA;struct Cyc_List_List*_TAB;struct Cyc_Absyn_VarargInfo*_TAC;long _TAD;struct Cyc_List_List*_TAE;void*_TAF;void*_TB0;void*_TB1;unsigned _TB2;struct Cyc_Absyn_Tqual _TB3;void*_TB4;void*_TB5;void*_TB6;void*_TB7;_T0= (int*)_TA0;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TA0;_TB7= _TB8->f1;}{struct Cyc_Absyn_Tvar*v=_TB7;struct _handler_cons _TB8;_T2= & _TB8;_push_handler(_T2);{int _TB9=0;_T3= setjmp(_TB8.handler);if(!_T3)goto _TL4A3;_TB9= 1;goto _TL4A4;_TL4A3: _TL4A4: if(_TB9)goto _TL4A5;else{goto _TL4A7;}_TL4A7: _T4= & Cyc_Absyn_tvar_cmp__fn;_T5= inst;_T6= v;_T7= (void*)_T6;{void*_TBA=
# 2860
Cyc_List_assoc_cmp(_T4,_T5,_T7);_npop_handler(0);return _TBA;}_pop_handler();goto _TL4A6;_TL4A5: _T8= Cyc_Core_get_exn_thrown();{void*_TBA=(void*)_T8;void*_TBB;_T9= (struct Cyc_Core_Not_found_exn_struct*)_TBA;_TA= _T9->tag;_TB= Cyc_Core_Not_found;if(_TA!=_TB)goto _TL4A8;_TC= t;
# 2863
return _TC;_TL4A8: _TBB= _TBA;{void*exn=_TBB;_rethrow(exn);};}_TL4A6:;}}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TA0;_TB7= _TB8->f1;_TB6= _TB8->f2;_TB5= _TB8->f3;_TD= _TB8->f4;_TB4= (void*)_TD;}{struct _tuple1*n=_TB7;struct Cyc_List_List*ts=_TB6;struct Cyc_Absyn_Typedefdecl*td=_TB5;void*topt=_TB4;
# 2866
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(rgn,inst,Cyc_Core_heap_region,ts);
if(new_ts!=ts)goto _TL4AA;_TE= t;goto _TL4AB;_TL4AA:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_TB8->tag= 8;_TB8->f1= n;_TB8->f2= new_ts;_TB8->f3= td;_TB8->f4= topt;_TF= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TB8;}_TE= (void*)_TF;_TL4AB: return _TE;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA0;_T10= _TB8->f1;_TB7= _T10.elt_type;_T11= _TB8->f1;_TB3= _T11.tq;_T12= _TB8->f1;_TB6= _T12.num_elts;_T13= _TB8->f1;_TB5= _T13.zero_term;_T14= _TB8->f1;_TB2= _T14.zt_loc;}{void*t1=_TB7;struct Cyc_Absyn_Tqual tq=_TB3;struct Cyc_Absyn_Exp*e=_TB6;void*zt=_TB5;unsigned ztl=_TB2;
# 2869
void*new_t1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,e);
void*new_zt=Cyc_Tcutil_rsubstitute(rgn,inst,zt);
if(new_t1!=t1)goto _TL4AC;if(new_e!=e)goto _TL4AC;if(new_zt!=zt)goto _TL4AC;_T15= t;goto _TL4AD;_TL4AC:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_TB8->tag= 5;
# 2874
_TB8->f1.elt_type= new_t1;_TB8->f1.tq= tq;_TB8->f1.num_elts= new_e;_TB8->f1.zero_term= new_zt;_TB8->f1.zt_loc= ztl;_T16= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TB8;}_T15= (void*)_T16;_TL4AD:
# 2872
 return _T15;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA0;_T17= _TB8->f1;_TB7= _T17.elt_type;_T18= _TB8->f1;_TB3= _T18.elt_tq;_T19= _TB8->f1;_T1A= _T19.ptr_atts;_TB6= _T1A.eff;_T1B= _TB8->f1;_T1C= _T1B.ptr_atts;_TB5= _T1C.nullable;_T1D= _TB8->f1;_T1E= _T1D.ptr_atts;_TB4= _T1E.bounds;_T1F= _TB8->f1;_T20= _T1F.ptr_atts;_TB1= _T20.zero_term;_T21= _TB8->f1;_T22= _T21.ptr_atts;_TB0= _T22.autoreleased;_T23= _TB8->f1;_T24= _T23.ptr_atts;_TAF= _T24.aqual;}{void*t1=_TB7;struct Cyc_Absyn_Tqual tq=_TB3;void*r=_TB6;void*n=_TB5;void*b=_TB4;void*zt=_TB1;void*rel=_TB0;void*aq=_TAF;
# 2876
void*new_t1=Cyc_Tcutil_rsubstitute(rgn,inst,t1);
void*new_r=Cyc_Tcutil_rsubstitute(rgn,inst,r);
void*new_b=Cyc_Tcutil_rsubstitute(rgn,inst,b);
void*new_zt=Cyc_Tcutil_rsubstitute(rgn,inst,zt);
void*new_rel=Cyc_Tcutil_rsubstitute(rgn,inst,rel);
void*new_aq=Cyc_Tcutil_rsubstitute(rgn,inst,aq);
if(new_t1!=t1)goto _TL4AE;if(new_r!=r)goto _TL4AE;if(new_b!=b)goto _TL4AE;if(new_zt!=zt)goto _TL4AE;if(new_rel!=rel)goto _TL4AE;if(new_aq!=aq)goto _TL4AE;_T25= t;
# 2884
return _T25;_TL4AE:{struct Cyc_Absyn_PtrInfo _TB8;
# 2886
_TB8.elt_type= new_t1;_TB8.elt_tq= tq;_TB8.ptr_atts.eff= new_r;_TB8.ptr_atts.nullable= n;_TB8.ptr_atts.bounds= new_b;_TB8.ptr_atts.zero_term= new_zt;_TB8.ptr_atts.ptrloc= 0;_TB8.ptr_atts.autoreleased= new_rel;_TB8.ptr_atts.aqual= new_aq;_T26= _TB8;}_T27= 
# 2885
Cyc_Absyn_pointer_type(_T26);return _T27;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA0;_T28= _TB8->f1;_TB7= _T28.tvars;_T29= _TB8->f1;_TB6= _T29.effect;_T2A= _TB8->f1;_TB3= _T2A.ret_tqual;_T2B= _TB8->f1;_TB5= _T2B.ret_type;_T2C= _TB8->f1;_TAE= _T2C.args;_T2D= _TB8->f1;_TAD= _T2D.c_varargs;_T2E= _TB8->f1;_TAC= _T2E.cyc_varargs;_T2F= _TB8->f1;_TAB= _T2F.qual_bnd;_T30= _TB8->f1;_TAA= _T30.attributes;_T31= _TB8->f1;_TA9= _T31.checks_clause;_T32= _TB8->f1;_TA8= _T32.requires_clause;_T33= _TB8->f1;_TA7= _T33.ensures_clause;_T34= _TB8->f1;_TA6= _T34.throws_clause;_T35= _TB8->f1;_TA5= _T35.return_value;_T36= _TB8->f1;_TA4= _T36.arg_vardecls;_T37= _TB8->f1;_TA3= _T37.effconstr;}{struct Cyc_List_List*vs=_TB7;void*eff=_TB6;struct Cyc_Absyn_Tqual rtq=_TB3;void*rtyp=_TB5;struct Cyc_List_List*args=_TAE;long c_varargs=_TAD;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TAC;struct Cyc_List_List*qb=_TAB;struct Cyc_List_List*atts=_TAA;struct Cyc_Absyn_Exp*chk=_TA9;struct Cyc_Absyn_Exp*req=_TA8;struct Cyc_Absyn_Exp*ens=_TA7;struct Cyc_Absyn_Exp*thrws=_TA6;struct Cyc_Absyn_Vardecl*ret_value=_TA5;struct Cyc_List_List*argvds=_TA4;struct Cyc_List_List*effconstr=_TA3;_T38= Cyc_Tcutil_skip_fntypes;
# 2891
if(!_T38)goto _TL4B0;_T39= t;
return _T39;_TL4B0:{
# 2894
struct Cyc_List_List*p=vs;_TL4B5: if(p!=0)goto _TL4B3;else{goto _TL4B4;}
_TL4B3: _T3B= rgn;{struct Cyc_List_List*_TB8=_region_malloc(_T3B,0U,sizeof(struct Cyc_List_List));_T3D= rgn;{struct _tuple20*_TB9=_region_malloc(_T3D,0U,sizeof(struct _tuple20));_T3E= p;_T3F= _T3E->hd;_TB9->f0= (struct Cyc_Absyn_Tvar*)_T3F;_T40= p;_T41= _T40->hd;_T42= (struct Cyc_Absyn_Tvar*)_T41;({__typeof__(Cyc_Absyn_var_type(_T42))_TBA=Cyc_Absyn_var_type(_T42);_TB9->f1= _TBA;});_T3C= (struct _tuple20*)_TB9;}_TB8->hd= _T3C;_TB8->tl= inst;_T3A= (struct Cyc_List_List*)_TB8;}inst= _T3A;_T43= p;
# 2894
p= _T43->tl;goto _TL4B5;_TL4B4:;}_T44= rgn;_T45= rgn;_T46= rgn;_T47= & Cyc_Tcutil_substitute_f1__fn;_T48= rgn;_T49= (void*)_T48;_T4A= args;_T4B= 
# 2896
Cyc_List_rmap_c(_T46,_T47,_T49,_T4A);{struct _tuple0 _TB8=Cyc_List_rsplit(_T44,_T45,_T4B);struct Cyc_List_List*_TB9;struct Cyc_List_List*_TBA;_TBA= _TB8.f0;_TB9= _TB8.f1;{struct Cyc_List_List*qs=_TBA;struct Cyc_List_List*ts=_TB9;
struct Cyc_List_List*args2=args;
# 2899
struct Cyc_List_List*ts2=Cyc_Tcutil_substs(rgn,inst,rgn,ts);
if(ts2==ts)goto _TL4B6;_T4C= & Cyc_Tcutil_substitute_f2__fn;_T4D= args;_T4E= ts2;
# 2902
args2= Cyc_List_map2(_T4C,_T4D,_T4E);goto _TL4B7;_TL4B6: _TL4B7:
 if(eff!=0)goto _TL4B8;_T4F= 0;goto _TL4B9;_TL4B8: _T4F= Cyc_Tcutil_rsubstitute(rgn,inst,eff);_TL4B9: {void*eff2=_T4F;
# 2905
struct Cyc_Absyn_VarargInfo*cyc_varargs2;
if(cyc_varargs!=0)goto _TL4BA;
cyc_varargs2= 0;goto _TL4BB;
# 2909
_TL4BA: _T50= cyc_varargs;{struct Cyc_Absyn_VarargInfo _TBB=*_T50;long _TBC;void*_TBD;struct Cyc_Absyn_Tqual _TBE;struct _fat_ptr*_TBF;_TBF= _TBB.name;_TBE= _TBB.tq;_TBD= _TBB.type;_TBC= _TBB.inject;{struct _fat_ptr*n=_TBF;struct Cyc_Absyn_Tqual tq=_TBE;void*t=_TBD;long i=_TBC;
void*t2=Cyc_Tcutil_rsubstitute(rgn,inst,t);
if(t2!=t)goto _TL4BC;_T51= cyc_varargs;goto _TL4BD;_TL4BC:{struct Cyc_Absyn_VarargInfo*_TC0=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_TC0->name= n;_TC0->tq= tq;_TC0->type= t2;_TC0->inject= i;_T52= (struct Cyc_Absyn_VarargInfo*)_TC0;}_T51= _T52;_TL4BD: cyc_varargs2= _T51;}}_TL4BB: {
# 2913
struct Cyc_List_List*effconstr2=Cyc_Tcutil_rsubst_effconstr(rgn,inst,effconstr);
# 2915
struct Cyc_List_List*qb2=Cyc_Tcutil_rsubst_type_assoc(rgn,inst,qb);
struct Cyc_Absyn_Exp*chk2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,chk);
struct Cyc_Absyn_Exp*req2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,req);
struct Cyc_Absyn_Exp*ens2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,ens);
struct Cyc_Absyn_Exp*thrws2=Cyc_Tcutil_rsubs_exp_opt(rgn,inst,thrws);
# 2925
struct Cyc_List_List*argvds2=0;{
struct Cyc_List_List*avs=argvds;_TL4C1: if(avs!=0)goto _TL4BF;else{goto _TL4C0;}
_TL4BF: _T53= avs;_T54= _T53->hd;{struct Cyc_Absyn_Vardecl*av=(struct Cyc_Absyn_Vardecl*)_T54;
struct Cyc_Absyn_Vardecl*av2=0;
if(av==0)goto _TL4C2;{struct Cyc_Absyn_Vardecl*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T56= av;
*_TBB= *_T56;_T55= (struct Cyc_Absyn_Vardecl*)_TBB;}av2= _T55;_T57= av2;_T58= rgn;_T59= inst;_T5A= av;_T5B= _T5A->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T58,_T59,_T5B))_TBB=Cyc_Tcutil_rsubstitute(_T58,_T59,_T5B);_T57->type= _TBB;});goto _TL4C3;_TL4C2: _TL4C3:{struct Cyc_List_List*_TBB=_cycalloc(sizeof(struct Cyc_List_List));
# 2933
_TBB->hd= av2;_TBB->tl= argvds2;_T5C= (struct Cyc_List_List*)_TBB;}argvds2= _T5C;}_T5D= avs;
# 2926
avs= _T5D->tl;goto _TL4C1;_TL4C0:;}
# 2935
argvds2= Cyc_List_imp_rev(argvds2);{
struct Cyc_Absyn_Vardecl*ret_value2=0;
if(ret_value==0)goto _TL4C4;{struct Cyc_Absyn_Vardecl*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T5F= ret_value;
*_TBB= *_T5F;_T5E= (struct Cyc_Absyn_Vardecl*)_TBB;}ret_value2= _T5E;_T60= ret_value2;_T61= rgn;_T62= inst;_T63= ret_value2;_T64= _T63->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T61,_T62,_T64))_TBB=Cyc_Tcutil_rsubstitute(_T61,_T62,_T64);_T60->type= _TBB;});goto _TL4C5;_TL4C4: _TL4C5: {
# 2942
struct Cyc_AssnDef_ExistAssnFn*chk_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*req_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*ens_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*thrws_assn2=0;
# 2947
struct Cyc_List_List*vds1;vds1= _cycalloc(sizeof(struct Cyc_List_List));_T65= vds1;_T65->hd= ret_value;_T66= vds1;_T66->tl= argvds;{
struct Cyc_List_List*vds2;vds2= _cycalloc(sizeof(struct Cyc_List_List));_T67= vds2;_T67->hd= ret_value2;_T68= vds2;_T68->tl= argvds2;{
struct Cyc_List_List*boundvds;boundvds= _cycalloc(sizeof(struct Cyc_List_List));_T69= boundvds;_T69->hd= Cyc_AssnDef_memory;_T6A= boundvds;_T6A->tl= argvds2;
# 2951
if(chk2==0)goto _TL4C6;{
struct Cyc_AssnDef_AssnMap*chk_am2;chk_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T6B= chk_am2;({__typeof__(Cyc_Vcgen_clause2assn(chk2))_TBB=Cyc_Vcgen_clause2assn(chk2);*_T6B= _TBB;});
chk_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,chk_am2);_T6C= 
_check_null(chk_am2);_T6D= *_T6C;_T6E= boundvds;chk_assn2= Cyc_AssnDef_assnmap2existassnfn(_T6D,_T6E);}goto _TL4C7;_TL4C6: _TL4C7:
# 2956
 if(req2==0)goto _TL4C8;{
struct Cyc_AssnDef_AssnMap*req_am2;req_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T6F= req_am2;({__typeof__(Cyc_Vcgen_clause2assn(req2))_TBB=Cyc_Vcgen_clause2assn(req2);*_T6F= _TBB;});
req_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,req_am2);_T70= 
_check_null(req_am2);_T71= *_T70;_T72= boundvds;req_assn2= Cyc_AssnDef_assnmap2existassnfn(_T71,_T72);}goto _TL4C9;_TL4C8: _TL4C9: {
# 2961
struct Cyc_List_List*boundvds;boundvds= _cycalloc(sizeof(struct Cyc_List_List));_T73= boundvds;_T73->hd= Cyc_AssnDef_memory;_T74= boundvds;{struct Cyc_List_List*_TBB=_cycalloc(sizeof(struct Cyc_List_List));
_TBB->hd= Cyc_AssnDef_pre_memory;_TBB->tl= argvds2;_T75= (struct Cyc_List_List*)_TBB;}_T74->tl= _T75;
if(ens2==0)goto _TL4CA;{
struct Cyc_AssnDef_AssnMap*ens_am2;ens_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T76= ens_am2;({__typeof__(Cyc_Vcgen_clause2assn(ens2))_TBB=Cyc_Vcgen_clause2assn(ens2);*_T76= _TBB;});
ens_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,ens_am2);_T77= 
_check_null(ens_am2);_T78= *_T77;{struct Cyc_List_List*_TBB=_cycalloc(sizeof(struct Cyc_List_List));_TBB->hd= ret_value2;_TBB->tl= boundvds;_T79= (struct Cyc_List_List*)_TBB;}ens_assn2= Cyc_AssnDef_assnmap2existassnfn(_T78,_T79);}goto _TL4CB;_TL4CA: _TL4CB:
# 2968
 if(thrws2==0)goto _TL4CC;{
struct Cyc_AssnDef_AssnMap*thrws_am2;thrws_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T7A= thrws_am2;({__typeof__(Cyc_Vcgen_clause2assn(thrws2))_TBB=Cyc_Vcgen_clause2assn(thrws2);*_T7A= _TBB;});
thrws_am2= Cyc_AssnDef_subst_vardecls(vds1,vds2,thrws_am2);_T7B= 
_check_null(thrws_am2);_T7C= *_T7B;_T7D= boundvds;thrws_assn2= Cyc_AssnDef_assnmap2existassnfn(_T7C,_T7D);}goto _TL4CD;_TL4CC: _TL4CD:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TBB->tag= 6;
# 2973
_TBB->f1.tvars= vs;_TBB->f1.effect= eff2;_TBB->f1.ret_tqual= rtq;({__typeof__(Cyc_Tcutil_rsubstitute(rgn,inst,rtyp))_TBC=Cyc_Tcutil_rsubstitute(rgn,inst,rtyp);_TBB->f1.ret_type= _TBC;});
_TBB->f1.args= args2;_TBB->f1.c_varargs= c_varargs;_TBB->f1.cyc_varargs= cyc_varargs2;_TBB->f1.qual_bnd= qb2;
_TBB->f1.attributes= atts;_TBB->f1.checks_clause= chk2;_TBB->f1.checks_assn= chk_assn2;_TBB->f1.requires_clause= req2;
_TBB->f1.requires_assn= req_assn2;_TBB->f1.ensures_clause= ens2;_TBB->f1.ensures_assn= ens_assn2;_TBB->f1.throws_clause= thrws2;
_TBB->f1.throws_assn= thrws_assn2;_TBB->f1.return_value= ret_value2;_TBB->f1.arg_vardecls= argvds2;_TBB->f1.effconstr= effconstr2;_T7E= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TBB;}_T7F= (void*)_T7E;
# 2973
return _T7F;}}}}}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA0;_TA2= _TB8->f1;_TAD= _TB8->f2;_TB7= _TB8->f3;}{enum Cyc_Absyn_AggrKind k=_TA2;long b=_TAD;struct Cyc_List_List*fs=_TB7;
# 2979
struct Cyc_List_List*new_fs=Cyc_Tcutil_subst_aggrfields(rgn,inst,fs);
if(fs!=new_fs)goto _TL4CE;_T80= t;goto _TL4CF;_TL4CE:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TB8->tag= 7;_TB8->f1= k;_TB8->f2= b;_TB8->f3= new_fs;_T81= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TB8;}_T80= (void*)_T81;_TL4CF: return _T80;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA0;_T82= _TB8->f2;_TB7= (void*)_T82;}{void*r=_TB7;_TB7= r;goto _LL10;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TA0;_T83= _TB8->f2;_TB7= (void*)_T83;}_LL10: {void*r=_TB7;
# 2984
if(r!=0)goto _TL4D0;_T84= t;goto _TL4D1;_TL4D0: _T84= Cyc_Tcutil_rsubstitute(rgn,inst,r);_TL4D1: return _T84;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA0;_T85= _TB8->f1;_TB7= (void*)_T85;_TAE= _TB8->f2;}{void*c=_TB7;struct Cyc_List_List*ts=_TAE;
# 2990
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(rgn,inst,Cyc_Core_heap_region,ts);
if(ts!=new_ts)goto _TL4D2;_T86= t;goto _TL4D3;_TL4D2:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TB8->tag= 0;_TB8->f1= c;_TB8->f2= new_ts;_T87= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB8;}_T86= (void*)_T87;_TL4D3: return _T86;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TA0;_TA9= _TB8->f1;}{struct Cyc_Absyn_Exp*e=_TA9;
# 2993
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubsexp(rgn,inst,e);
if(new_e!=e)goto _TL4D4;_T88= t;goto _TL4D5;_TL4D4:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TB8->tag= 9;_TB8->f1= new_e;_T89= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB8;}_T88= (void*)_T89;_TL4D5: return _T88;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TA0;_TA9= _TB8->f1;}{struct Cyc_Absyn_Exp*e=_TA9;
# 2996
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubsexp(rgn,inst,e);
if(new_e!=e)goto _TL4D6;_T8A= t;goto _TL4D7;_TL4D6:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_TB8->tag= 11;_TB8->f1= new_e;_T8B= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TB8;}_T8A= (void*)_T8B;_TL4D7: return _T8A;}case 10: _T8C= Cyc_Tcutil_skip_fntypes;
# 2999
if(!_T8C)goto _TL4D8;_T8D= t;
return _T8D;_TL4D8:{struct Cyc_Warn_String_Warn_Warg_struct _TB8;_TB8.tag= 0;
({__typeof__(_tag_fat("found typedecltype in rsubs",sizeof(char),28U))_TB9=_tag_fat("found typedecltype in rsubs",sizeof(char),28U);_TB8.f1= _TB9;});_T8E= _TB8;}{struct Cyc_Warn_String_Warn_Warg_struct _TB8=_T8E;void*_TB9[1];_TB9[0]= & _TB8;_T8F= _tag_fat(_TB9,sizeof(void*),1);Cyc_Warn_impos2(_T8F);}default:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB8=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA0;_TA5= _TB8->f1;_TA9= _TB8->f2;_TA1= _TB8->f3;}{struct Cyc_Absyn_Vardecl*vd=_TA5;struct Cyc_Absyn_Exp*e=_TA9;struct Cyc_AssnDef_ExistAssnFn*a=_TA1;
# 3003
struct Cyc_Absyn_Vardecl*vd2;vd2= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T90= vd2;_T91= vd;*_T90= *_T91;_T92= vd2;_T93= rgn;_T94= inst;_T95= vd;_T96= _T95->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T93,_T94,_T96))_TB8=Cyc_Tcutil_rsubstitute(_T93,_T94,_T96);_T92->type= _TB8;});{
struct Cyc_Absyn_Exp*e2=Cyc_Tcutil_rsubsexp(rgn,inst,e);{struct _tuple18 _TB8;
_TB8.f0= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB9=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TB9->tag= 4;_TB9->f1= vd2;_T98= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TB9;}_T99= (void*)_T98;({__typeof__(Cyc_Absyn_varb_exp(_T99,0U))_TB9=Cyc_Absyn_varb_exp(_T99,0U);_TB8.f1= _TB9;});_T97= _TB8;}{struct _tuple18 p=_T97;{struct Cyc_List_List _TB8;
_TB8.hd= & p;_TB8.tl= 0;_T9A= _TB8;}{struct Cyc_List_List subst=_T9A;_T9B= & subst;_T9C= (struct Cyc_List_List*)_T9B;_T9D= e2;
Cyc_Tcutil_substitute_vars(_T9C,_T9D);{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB8=_cycalloc(sizeof(struct Cyc_Absyn_SubsetType_Absyn_Type_struct));_TB8->tag= 12;
_TB8->f1= vd;_TB8->f2= e2;_TB8->f3= a;_T9E= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TB8;}_T9F= (void*)_T9E;return _T9F;}}}}};}
# 3013
static struct Cyc_List_List*Cyc_Tcutil_substs(struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct _RegionHandle*rgn2,struct Cyc_List_List*ts){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _RegionHandle*_T4;
# 3015
if(ts!=0)goto _TL4DA;
return 0;_TL4DA: _T0= ts;{
void*old_hd=_T0->hd;_T1= ts;{
struct Cyc_List_List*old_tl=_T1->tl;
void*new_hd=Cyc_Tcutil_rsubstitute(rgn,inst,old_hd);
struct Cyc_List_List*new_tl=Cyc_Tcutil_substs(rgn,inst,rgn2,old_tl);
if(old_hd!=new_hd)goto _TL4DC;if(old_tl!=new_tl)goto _TL4DC;_T2= ts;
return _T2;_TL4DC: _T4= rgn2;{struct Cyc_List_List*_T5=_region_malloc(_T4,0U,sizeof(struct Cyc_List_List));
_T5->hd= new_hd;_T5->tl= new_tl;_T3= (struct Cyc_List_List*)_T5;}return _T3;}}}
# 3026
void*Cyc_Tcutil_substitute(struct Cyc_List_List*inst,void*t){void*_T0;
if(inst!=0)goto _TL4DE;_T0= t;goto _TL4DF;_TL4DE: _T0= Cyc_Tcutil_rsubstitute(Cyc_Core_heap_region,inst,t);_TL4DF: return _T0;}
# 3030
void*Cyc_Tcutil_substitute_nofun(struct Cyc_List_List*inst,void*t){void*_T0;
Cyc_Tcutil_skip_fntypes= 1;{
void*new_typ=Cyc_Tcutil_substitute(inst,t);
Cyc_Tcutil_skip_fntypes= 0;_T0= new_typ;
return _T0;}}
# 3038
struct _tuple20*Cyc_Tcutil_make_inst_var(struct Cyc_List_List*s,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct _tuple20*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Core_Opt*_T6;_T0= tv;_T1= & Cyc_Kinds_bk;_T2= (struct Cyc_Absyn_Kind*)_T1;_T3= 
Cyc_Kinds_tvar_kind(_T0,_T2);{struct Cyc_Core_Opt*k=Cyc_Kinds_kind_to_opt(_T3);{struct _tuple20*_T7=_cycalloc(sizeof(struct _tuple20));
_T7->f0= tv;_T5= k;{struct Cyc_Core_Opt*_T8=_cycalloc(sizeof(struct Cyc_Core_Opt));_T8->v= s;_T6= (struct Cyc_Core_Opt*)_T8;}({__typeof__(Cyc_Absyn_new_evar(_T5,_T6))_T8=Cyc_Absyn_new_evar(_T5,_T6);_T7->f1= _T8;});_T4= (struct _tuple20*)_T7;}return _T4;}}struct _tuple27{struct Cyc_List_List*f0;struct _RegionHandle*f1;};
# 3043
struct _tuple20*Cyc_Tcutil_r_make_inst_var(struct _tuple27*env,struct Cyc_Absyn_Tvar*tv){struct _tuple27*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Kind*_T4;struct _tuple20*_T5;struct _RegionHandle*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct _RegionHandle*_T9;struct Cyc_List_List*_TA;_T0= env;{struct _tuple27 _TB=*_T0;_TA= _TB.f0;_T9= _TB.f1;}{struct Cyc_List_List*s=_TA;struct _RegionHandle*rgn=_T9;_T1= tv;_T2= & Cyc_Kinds_bk;_T3= (struct Cyc_Absyn_Kind*)_T2;_T4= 
# 3046
Cyc_Kinds_tvar_kind(_T1,_T3);{struct Cyc_Core_Opt*k=Cyc_Kinds_kind_to_opt(_T4);_T6= rgn;{struct _tuple20*_TB=_region_malloc(_T6,0U,sizeof(struct _tuple20));
_TB->f0= tv;_T7= k;{struct Cyc_Core_Opt*_TC=_cycalloc(sizeof(struct Cyc_Core_Opt));_TC->v= s;_T8= (struct Cyc_Core_Opt*)_TC;}({__typeof__(Cyc_Absyn_new_evar(_T7,_T8))_TC=Cyc_Absyn_new_evar(_T7,_T8);_TB->f1= _TC;});_T5= (struct _tuple20*)_TB;}return _T5;}}}
# 3050
void Cyc_Tcutil_check_bitfield(unsigned loc,void*field_type,struct Cyc_Absyn_Exp*width,struct _fat_ptr*fn){long _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;unsigned _T5;struct _fat_ptr _T6;long _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;unsigned _T9;struct _fat_ptr _TA;unsigned _TB;int _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;unsigned _TE;struct _fat_ptr _TF;int*_T10;int _T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;void*_T13;int*_T14;int _T15;void*_T16;enum Cyc_Absyn_Size_of _T17;int _T18;long _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;unsigned _T1B;struct _fat_ptr _T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct _fat_ptr*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Typ_Warn_Warg_struct _T21;unsigned _T22;struct _fat_ptr _T23;
if(width==0)goto _TL4E0;{
unsigned w=0U;_T0= 
Cyc_Tcutil_is_const_exp(width);if(_T0)goto _TL4E2;else{goto _TL4E4;}
_TL4E4:{struct Cyc_Warn_String_Warn_Warg_struct _T24;_T24.tag= 0;({__typeof__(_tag_fat("bitfield ",sizeof(char),10U))_T25=_tag_fat("bitfield ",sizeof(char),10U);_T24.f1= _T25;});_T1= _T24;}{struct Cyc_Warn_String_Warn_Warg_struct _T24=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _T25;_T25.tag= 0;_T3= fn;_T25.f1= *_T3;_T2= _T25;}{struct Cyc_Warn_String_Warn_Warg_struct _T25=_T2;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;({__typeof__(_tag_fat(" does not have constant width",sizeof(char),30U))_T27=_tag_fat(" does not have constant width",sizeof(char),30U);_T26.f1= _T27;});_T4= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T4;void*_T27[3];_T27[0]= & _T24;_T27[1]= & _T25;_T27[2]= & _T26;_T5= loc;_T6= _tag_fat(_T27,sizeof(void*),3);Cyc_Warn_err2(_T5,_T6);}}}goto _TL4E3;
# 3056
_TL4E2:{struct _tuple14 _T24=Cyc_Evexp_eval_const_uint_exp(width);long _T25;unsigned _T26;_T26= _T24.f0;_T25= _T24.f1;{unsigned i=_T26;long known=_T25;_T7= known;
if(_T7)goto _TL4E5;else{goto _TL4E7;}
_TL4E7:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;({__typeof__(_tag_fat("cannot evaluate bitfield width at compile time",sizeof(char),47U))_T28=_tag_fat("cannot evaluate bitfield width at compile time",sizeof(char),47U);_T27.f1= _T28;});_T8= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T8;void*_T28[1];_T28[0]= & _T27;_T9= loc;_TA= _tag_fat(_T28,sizeof(void*),1);Cyc_Warn_warn2(_T9,_TA);}goto _TL4E6;_TL4E5: _TL4E6: _TB= i;_TC= (int)_TB;
if(_TC >= 0)goto _TL4E8;{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;
({__typeof__(_tag_fat("bitfield has negative width",sizeof(char),28U))_T28=_tag_fat("bitfield has negative width",sizeof(char),28U);_T27.f1= _T28;});_TD= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_TD;void*_T28[1];_T28[0]= & _T27;_TE= loc;_TF= _tag_fat(_T28,sizeof(void*),1);Cyc_Warn_err2(_TE,_TF);}goto _TL4E9;_TL4E8: _TL4E9:
 w= i;}}_TL4E3: {
# 3063
void*_T24=Cyc_Absyn_compress(field_type);enum Cyc_Absyn_Size_of _T25;_T10= (int*)_T24;_T11= *_T10;if(_T11!=0)goto _TL4EA;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T13= _T12->f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=1)goto _TL4EC;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T16= _T26->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T27=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T25= _T27->f2;}}{enum Cyc_Absyn_Size_of b=_T25;
# 3066
long bad;_T17= b;_T18= (int)_T17;switch(_T18){case Cyc_Absyn_Char_sz:
# 3069
 bad= w > 8U;goto _LL8;case Cyc_Absyn_Short_sz:
# 3072
 bad= w > 16U;goto _LL8;case Cyc_Absyn_Long_sz: goto _LL10;case Cyc_Absyn_Int_sz: _LL10:
# 3076
 bad= w > 32U;goto _LL8;case Cyc_Absyn_LongLong_sz:
# 3079
 bad= w > 64U;goto _LL8;case Cyc_Absyn_Int128_sz:
# 3082
 bad= w > 128U;goto _LL8;default:
# 3085
 bad= w > 64U;goto _LL8;}_LL8: _T19= bad;
# 3088
if(!_T19)goto _TL4EF;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
({__typeof__(_tag_fat("bitfield larger than type",sizeof(char),26U))_T27=_tag_fat("bitfield larger than type",sizeof(char),26U);_T26.f1= _T27;});_T1A= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T1A;void*_T27[1];_T27[0]= & _T26;_T1B= loc;_T1C= _tag_fat(_T27,sizeof(void*),1);Cyc_Warn_warn2(_T1B,_T1C);}goto _TL4F0;_TL4EF: _TL4F0: goto _LL3;}_TL4EC: goto _LL6;_TL4EA: _LL6:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 3092
({__typeof__(_tag_fat("bitfield ",sizeof(char),10U))_T27=_tag_fat("bitfield ",sizeof(char),10U);_T26.f1= _T27;});_T1D= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T1D;{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;_T1F= fn;_T27.f1= *_T1F;_T1E= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T1E;{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat(" must have integral type but has type ",sizeof(char),39U))_T29=_tag_fat(" must have integral type but has type ",sizeof(char),39U);_T28.f1= _T29;});_T20= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T20;{struct Cyc_Warn_Typ_Warn_Warg_struct _T29;_T29.tag= 2;_T29.f1= field_type;_T21= _T29;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T29=_T21;void*_T2A[4];_T2A[0]= & _T26;_T2A[1]= & _T27;_T2A[2]= & _T28;_T2A[3]= & _T29;_T22= loc;_T23= _tag_fat(_T2A,sizeof(void*),4);Cyc_Warn_err2(_T22,_T23);}}}}goto _LL3;_LL3:;}}goto _TL4E1;_TL4E0: _TL4E1:;}
# 3100
long Cyc_Tcutil_extract_const_from_typedef(unsigned loc,long declared_const,void*t){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Typedefdecl*_T5;struct Cyc_Absyn_Tqual _T6;long _T7;struct Cyc_Absyn_Typedefdecl*_T8;struct Cyc_Absyn_Tqual _T9;long _TA;long _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;unsigned _TD;struct _fat_ptr _TE;void*_TF;unsigned long long _T10;long _T11;long _T12;long _T13;void*_T14;struct Cyc_Absyn_Typedefdecl*_T15;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=8)goto _TL4F1;_T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T16=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T15= _T16->f3;_T4= _T16->f4;_T14= (void*)_T4;}{struct Cyc_Absyn_Typedefdecl*td=_T15;void*tdopt=_T14;_T5= 
# 3103
_check_null(td);_T6= _T5->tq;_T7= _T6.real_const;if(_T7)goto _TL4F5;else{goto _TL4F6;}_TL4F6: _T8= td;_T9= _T8->tq;_TA= _T9.print_const;if(_TA)goto _TL4F5;else{goto _TL4F3;}
_TL4F5: _TB= declared_const;if(!_TB)goto _TL4F7;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
({__typeof__(_tag_fat("extra const",sizeof(char),12U))_T17=_tag_fat("extra const",sizeof(char),12U);_T16.f1= _T17;});_TC= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TC;void*_T17[1];_T17[0]= & _T16;_TD= loc;_TE= _tag_fat(_T17,sizeof(void*),1);Cyc_Warn_warn2(_TD,_TE);}goto _TL4F8;_TL4F7: _TL4F8:
 return 1;_TL4F3: _TF= tdopt;_T10= (unsigned long long)_TF;
# 3109
if(!_T10)goto _TL4F9;_T11= 
Cyc_Tcutil_extract_const_from_typedef(loc,declared_const,tdopt);return _T11;_TL4F9: _T12= declared_const;
return _T12;}_TL4F1: _T13= declared_const;
# 3113
return _T13;;}
# 3117
void Cyc_Tcutil_add_tvar_identity(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Absyn_Tvar*_T3;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL4FB;_T3= tv;
({__typeof__(Cyc_Tcutil_new_tvar_id())_T4=Cyc_Tcutil_new_tvar_id();_T3->identity= _T4;});goto _TL4FC;_TL4FB: _TL4FC:;}void  __attribute__((weak )) Cyc_Tcutil_add_tvar_identity__entry(const struct _CycFn*self,void*a0){Cyc_Tcutil_add_tvar_identity((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Tcutil_add_tvar_identity__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_add_tvar_identity__entry,(void(*)(void))Cyc_Tcutil_add_tvar_identity};
# 3121
void Cyc_Tcutil_add_tvar_identities(struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_List_List*_T1;_T0= & Cyc_Tcutil_add_tvar_identity__fn;_T1= tvs;Cyc_List_iter(_T0,_T1);}
# 3125
static void Cyc_Tcutil_check_unique_unsorted(const struct _CycFn*cmp,struct Cyc_List_List*vs,unsigned loc,const struct _CycFn*a2string,struct _fat_ptr msg){struct Cyc_List_List*_T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;long _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct _fat_ptr _TD;void(*_TE)(void);struct _fat_ptr(*_TF)(const struct _CycFn*self,void*);struct Cyc_List_List*_T10;void*_T11;unsigned _T12;struct _fat_ptr _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;
# 3127
_TL500: if(vs!=0)goto _TL4FE;else{goto _TL4FF;}
_TL4FE: _T0= vs;{struct Cyc_List_List*vs2=_T0->tl;_TL504: if(vs2!=0)goto _TL502;else{goto _TL503;}
_TL502:{const struct _CycFn*_T16=cmp;_T2= _T16->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= vs;_T5= _T4->hd;_T6= vs2;_T7= _T6->hd;_T8= _T3(_T16,_T5,_T7);_T9= (long)_T8;_T1= (int)_T9;}if(_T1!=0)goto _TL505;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
_T16.f1= msg;_TA= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;({__typeof__(_tag_fat(": ",sizeof(char),3U))_T18=_tag_fat(": ",sizeof(char),3U);_T17.f1= _T18;});_TB= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;{const struct _CycFn*_T19=a2string;_TE= _T19->call;_TF= (struct _fat_ptr(*)(const struct _CycFn*self,void*))_TE;_T10= vs;_T11= _T10->hd;_TD= _TF(_T19,_T11);}_T18.f1= _TD;_TC= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TC;void*_T19[3];_T19[0]= & _T16;_T19[1]= & _T17;_T19[2]= & _T18;_T12= loc;_T13= _tag_fat(_T19,sizeof(void*),3);Cyc_Warn_err2(_T12,_T13);}}}goto _TL506;_TL505: _TL506: _T14= vs2;
# 3128
vs2= _T14->tl;goto _TL504;_TL503:;}_T15= vs;
# 3127
vs= _T15->tl;goto _TL500;_TL4FF:;}
# 3132
static struct _fat_ptr Cyc_Tcutil_strptr2string(struct _fat_ptr*s){struct _fat_ptr*_T0;struct _fat_ptr _T1;_T0= s;_T1= *_T0;return _T1;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};static struct _fat_ptr Cyc_Tcutil_strptr2string(struct _fat_ptr*);static struct _fat_ptr Cyc_Tcutil_strptr2string__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_strptr2string((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_Tcutil_strptr2string__fn={(void(*)(void))Cyc_Tcutil_strptr2string__entry,(void(*)(void))Cyc_Tcutil_strptr2string};
void Cyc_Tcutil_check_unique_vars(struct Cyc_List_List*vs,unsigned loc,struct _fat_ptr msg){const struct _CycFn*_T0;struct Cyc_List_List*_T1;unsigned _T2;const struct _CycFn*_T3;struct _fat_ptr _T4;_T0= & Cyc_strptrcmp__fn;_T1= vs;_T2= loc;_T3= & Cyc_Tcutil_strptr2string__fn;_T4= msg;
Cyc_Tcutil_check_unique_unsorted(_T0,_T1,_T2,_T3,_T4);}extern struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct _fat_ptr  __attribute__((weak )) Cyc_Absynpp_tvar2string__entry(const struct _CycFn*self,void*a0){return Cyc_Absynpp_tvar2string((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absynpp_tvar2string__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_tvar2string__entry,(void(*)(void))Cyc_Absynpp_tvar2string};
# 3136
void Cyc_Tcutil_check_unique_tvars(unsigned loc,struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_List_List*_T1;unsigned _T2;const struct _CycFn*_T3;struct _fat_ptr _T4;_T0= & Cyc_Absyn_tvar_cmp__fn;_T1= tvs;_T2= loc;_T3= & Cyc_Absynpp_tvar2string__fn;_T4= 
_tag_fat("duplicate type variable",sizeof(char),24U);Cyc_Tcutil_check_unique_unsorted(_T0,_T1,_T2,_T3,_T4);}
# 3139
static void Cyc_Tcutil_imp_remove_dups(const struct _CycFn*cmp,struct Cyc_List_List*l){struct Cyc_List_List*_T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;long _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;
struct Cyc_List_List*l1=l;_TL50A: if(l1!=0)goto _TL508;else{goto _TL509;}
_TL508:{struct Cyc_List_List*prev=l1;_T0= l1;{
struct Cyc_List_List*l2=_T0->tl;
_TL50B: if(l2!=0)goto _TL50C;else{goto _TL50D;}
_TL50C:{const struct _CycFn*_T11=cmp;_T2= _T11->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= l1;_T5= _T4->hd;_T6= l2;_T7= _T6->hd;_T8= _T3(_T11,_T5,_T7);_T9= (long)_T8;_T1= (int)_T9;}if(_T1)goto _TL50E;else{goto _TL510;}
_TL510: _TA= _check_null(prev);_TB= l2;_TA->tl= _TB->tl;_TC= l2;
_TC->tl= 0;_TD= prev;
l2= _TD->tl;goto _TL50F;
# 3149
_TL50E: _TE= _check_null(prev);prev= _TE->tl;_TF= l2;
l2= _TF->tl;_TL50F: goto _TL50B;_TL50D:;}}_T10= l1;
# 3140
l1= _T10->tl;goto _TL50A;_TL509:;}struct _tuple28{struct Cyc_Absyn_Aggrfield*f0;long f1;};struct _tuple29{struct Cyc_List_List*f0;void*f1;};struct _tuple30{struct Cyc_Absyn_Aggrfield*f0;void*f1;};
# 3165
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*rgn,unsigned loc,struct Cyc_List_List*des,enum Cyc_Absyn_AggrKind aggr_kind,struct Cyc_List_List*sdfields){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;int _T6;struct Cyc_List_List*_T7;struct _RegionHandle*_T8;struct _tuple28*_T9;struct _RegionHandle*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;enum Cyc_Absyn_AggrKind _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;struct _tuple28*_T16;struct _tuple28 _T17;long _T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple28*_T1B;struct Cyc_List_List*_T1C;void*_T1D;struct _tuple29*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple28*_T23;struct _tuple28 _T24;struct Cyc_Absyn_Aggrfield*_T25;struct Cyc_List_List*_T26;struct _RegionHandle*_T27;struct _tuple30*_T28;struct _RegionHandle*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct _tuple28*_T2C;struct _tuple28 _T2D;struct Cyc_List_List*_T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;unsigned _T31;struct _fat_ptr _T32;struct Cyc_List_List*_T33;struct Cyc_List_List*_T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;unsigned _T36;struct _fat_ptr _T37;struct Cyc_List_List*_T38;int*_T39;int _T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;unsigned _T3D;struct _fat_ptr _T3E;struct _fat_ptr*_T3F;struct Cyc_List_List*_T40;void*_T41;struct _tuple28*_T42;struct _tuple28 _T43;struct Cyc_Absyn_Aggrfield*_T44;struct _fat_ptr*_T45;int _T46;struct Cyc_List_List*_T47;void*_T48;struct _tuple28*_T49;struct _tuple28 _T4A;long _T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct _fat_ptr*_T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;unsigned _T50;struct _fat_ptr _T51;struct Cyc_List_List*_T52;void*_T53;struct _tuple28*_T54;struct Cyc_List_List*_T55;struct _RegionHandle*_T56;struct _tuple30*_T57;struct _RegionHandle*_T58;struct Cyc_List_List*_T59;void*_T5A;struct _tuple28*_T5B;struct _tuple28 _T5C;struct Cyc_List_List*_T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct _fat_ptr*_T60;unsigned _T61;struct _fat_ptr _T62;struct Cyc_List_List*_T63;enum Cyc_Absyn_AggrKind _T64;int _T65;int _T66;int _T67;struct Cyc_Warn_String_Warn_Warg_struct _T68;unsigned _T69;struct _fat_ptr _T6A;int _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;unsigned _T6D;struct _fat_ptr _T6E;struct _RegionHandle _T6F=_new_region(0U,"temp");struct _RegionHandle*temp=& _T6F;_push_region(temp);{
# 3172
struct Cyc_List_List*fields=0;{
struct Cyc_List_List*sd_fields=sdfields;_TL514: if(sd_fields!=0)goto _TL512;else{goto _TL513;}
_TL512: _T0= sd_fields;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Aggrfield*)_T1;_T3= _T2->name;_T4= *_T3;_T5= _tag_fat("",sizeof(char),1U);_T6= Cyc_strcmp(_T4,_T5);if(_T6==0)goto _TL515;_T8= temp;{struct Cyc_List_List*_T70=_region_malloc(_T8,0U,sizeof(struct Cyc_List_List));_TA= temp;{struct _tuple28*_T71=_region_malloc(_TA,0U,sizeof(struct _tuple28));_TB= sd_fields;_TC= _TB->hd;
_T71->f0= (struct Cyc_Absyn_Aggrfield*)_TC;_T71->f1= 0;_T9= (struct _tuple28*)_T71;}_T70->hd= _T9;_T70->tl= fields;_T7= (struct Cyc_List_List*)_T70;}fields= _T7;goto _TL516;_TL515: _TL516: _TD= sd_fields;
# 3173
sd_fields= _TD->tl;goto _TL514;_TL513:;}
# 3176
fields= Cyc_List_imp_rev(fields);_TF= aggr_kind;_T10= (int)_TF;
# 3178
if(_T10!=0)goto _TL517;_TE= _tag_fat("struct",sizeof(char),7U);goto _TL518;_TL517: _TE= _tag_fat("union",sizeof(char),6U);_TL518: {struct _fat_ptr aggr_str=_TE;
# 3181
struct Cyc_List_List*ans=0;
_TL51C: if(des!=0)goto _TL51A;else{goto _TL51B;}
_TL51A: _T11= des;_T12= _T11->hd;{struct _tuple29*_T70=(struct _tuple29*)_T12;void*_T71;struct Cyc_List_List*_T72;{struct _tuple29 _T73=*_T70;_T72= _T73.f0;_T13= _T73.f1;_T71= (void*)_T13;}{struct Cyc_List_List*dl=_T72;void*a=_T71;
if(dl!=0)goto _TL51D;{
# 3186
struct Cyc_List_List*fields2=fields;
_TL522: if(fields2!=0)goto _TL520;else{goto _TL521;}
_TL520: _T14= fields2;_T15= _T14->hd;_T16= (struct _tuple28*)_T15;_T17= *_T16;_T18= _T17.f1;if(_T18)goto _TL523;else{goto _TL525;}
_TL525: _T19= fields2;_T1A= _T19->hd;_T1B= (struct _tuple28*)_T1A;(*_T1B).f1= 1;_T1C= des;_T1D= _T1C->hd;_T1E= (struct _tuple29*)_T1D;{struct Cyc_List_List*_T73=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T74=_cycalloc(sizeof(struct Cyc_Absyn_FieldName_Absyn_Designator_struct));_T74->tag= 1;_T21= fields2;_T22= _T21->hd;_T23= (struct _tuple28*)_T22;_T24= *_T23;_T25= _T24.f0;
_T74->f1= _T25->name;_T20= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T74;}_T73->hd= (void*)_T20;_T73->tl= 0;_T1F= (struct Cyc_List_List*)_T73;}(*_T1E).f0= _T1F;_T27= rgn;{struct Cyc_List_List*_T73=_region_malloc(_T27,0U,sizeof(struct Cyc_List_List));_T29= rgn;{struct _tuple30*_T74=_region_malloc(_T29,0U,sizeof(struct _tuple30));_T2A= fields2;_T2B= _T2A->hd;_T2C= (struct _tuple28*)_T2B;_T2D= *_T2C;
_T74->f0= _T2D.f0;_T74->f1= a;_T28= (struct _tuple30*)_T74;}_T73->hd= _T28;_T73->tl= ans;_T26= (struct Cyc_List_List*)_T73;}ans= _T26;goto _TL521;_TL523: _T2E= fields2;
# 3187
fields2= _T2E->tl;goto _TL522;_TL521:
# 3194
 if(fields2!=0)goto _TL526;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;
({__typeof__(_tag_fat("too many arguments to ",sizeof(char),23U))_T74=_tag_fat("too many arguments to ",sizeof(char),23U);_T73.f1= _T74;});_T2F= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T2F;{struct Cyc_Warn_String_Warn_Warg_struct _T74;_T74.tag= 0;_T74.f1= aggr_str;_T30= _T74;}{struct Cyc_Warn_String_Warn_Warg_struct _T74=_T30;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T31= loc;_T32= _tag_fat(_T75,sizeof(void*),2);Cyc_Warn_err2(_T31,_T32);}}goto _TL527;_TL526: _TL527:;}goto _TL51E;
_TL51D: _T33= dl;_T34= _T33->tl;if(_T34==0)goto _TL528;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;
# 3198
({__typeof__(_tag_fat("multiple designators are not yet supported",sizeof(char),43U))_T74=_tag_fat("multiple designators are not yet supported",sizeof(char),43U);_T73.f1= _T74;});_T35= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T35;void*_T74[1];_T74[0]= & _T73;_T36= loc;_T37= _tag_fat(_T74,sizeof(void*),1);Cyc_Warn_err2(_T36,_T37);}goto _TL529;
# 3201
_TL528: _T38= dl;{void*_T73=_T38->hd;struct _fat_ptr*_T74;_T39= (int*)_T73;_T3A= *_T39;if(_T3A!=0)goto _TL52A;{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
# 3203
({__typeof__(_tag_fat("array designator used in argument to ",sizeof(char),38U))_T76=_tag_fat("array designator used in argument to ",sizeof(char),38U);_T75.f1= _T76;});_T3B= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T3B;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;_T76.f1= aggr_str;_T3C= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T3C;void*_T77[2];_T77[0]= & _T75;_T77[1]= & _T76;_T3D= loc;_T3E= _tag_fat(_T77,sizeof(void*),2);Cyc_Warn_err2(_T3D,_T3E);}}goto _LL3;_TL52A:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T75=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T73;_T74= _T75->f1;}{struct _fat_ptr*v=_T74;
# 3206
struct Cyc_List_List*fields2=fields;
_TL52F: if(fields2!=0)goto _TL52D;else{goto _TL52E;}
_TL52D: _T3F= v;_T40= fields2;_T41= _T40->hd;_T42= (struct _tuple28*)_T41;_T43= *_T42;_T44= _T43.f0;_T45= _T44->name;_T46= Cyc_strptrcmp(_T3F,_T45);if(_T46!=0)goto _TL530;_T47= fields2;_T48= _T47->hd;_T49= (struct _tuple28*)_T48;_T4A= *_T49;_T4B= _T4A.f1;
if(!_T4B)goto _TL532;{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
({__typeof__(_tag_fat("member ",sizeof(char),8U))_T76=_tag_fat("member ",sizeof(char),8U);_T75.f1= _T76;});_T4C= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T4C;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;_T4E= v;_T76.f1= *_T4E;_T4D= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T4D;{struct Cyc_Warn_String_Warn_Warg_struct _T77;_T77.tag= 0;({__typeof__(_tag_fat(" has already been used as an argument",sizeof(char),38U))_T78=_tag_fat(" has already been used as an argument",sizeof(char),38U);_T77.f1= _T78;});_T4F= _T77;}{struct Cyc_Warn_String_Warn_Warg_struct _T77=_T4F;void*_T78[3];_T78[0]= & _T75;_T78[1]= & _T76;_T78[2]= & _T77;_T50= loc;_T51= _tag_fat(_T78,sizeof(void*),3);Cyc_Warn_err2(_T50,_T51);}}}goto _TL533;_TL532: _TL533: _T52= fields2;_T53= _T52->hd;_T54= (struct _tuple28*)_T53;
(*_T54).f1= 1;_T56= rgn;{struct Cyc_List_List*_T75=_region_malloc(_T56,0U,sizeof(struct Cyc_List_List));_T58= rgn;{struct _tuple30*_T76=_region_malloc(_T58,0U,sizeof(struct _tuple30));_T59= fields2;_T5A= _T59->hd;_T5B= (struct _tuple28*)_T5A;_T5C= *_T5B;
_T76->f0= _T5C.f0;_T76->f1= a;_T57= (struct _tuple30*)_T76;}_T75->hd= _T57;_T75->tl= ans;_T55= (struct Cyc_List_List*)_T75;}ans= _T55;goto _TL52E;_TL530: _T5D= fields2;
# 3207
fields2= _T5D->tl;goto _TL52F;_TL52E:
# 3215
 if(fields2!=0)goto _TL534;{struct Cyc_Warn_String_Warn_Warg_struct _T75;_T75.tag= 0;
({__typeof__(_tag_fat("bad field designator ",sizeof(char),22U))_T76=_tag_fat("bad field designator ",sizeof(char),22U);_T75.f1= _T76;});_T5E= _T75;}{struct Cyc_Warn_String_Warn_Warg_struct _T75=_T5E;{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;_T60= v;_T76.f1= *_T60;_T5F= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T5F;void*_T77[2];_T77[0]= & _T75;_T77[1]= & _T76;_T61= loc;_T62= _tag_fat(_T77,sizeof(void*),2);Cyc_Warn_err2(_T61,_T62);}}goto _TL535;_TL534: _TL535: goto _LL3;}_LL3:;}_TL529: _TL51E:;}}_T63= des;
# 3182
des= _T63->tl;goto _TL51C;_TL51B: _T64= aggr_kind;_T65= (int)_T64;
# 3222
if(_T65!=0)goto _TL536;_T66= 
Cyc_List_length(ans);_T67= Cyc_List_length(fields);if(_T66 >= _T67)goto _TL538;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
({__typeof__(_tag_fat("too few arguments to struct",sizeof(char),28U))_T71=_tag_fat("too few arguments to struct",sizeof(char),28U);_T70.f1= _T71;});_T68= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T68;void*_T71[1];_T71[0]= & _T70;_T69= loc;_T6A= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_err2(_T69,_T6A);}goto _TL539;_TL538: _TL539: goto _TL537;
_TL536: _T6B= Cyc_List_length(ans);if(_T6B==1)goto _TL53A;{struct Cyc_Warn_String_Warn_Warg_struct _T70;_T70.tag= 0;
({__typeof__(_tag_fat("union expression should have one member",sizeof(char),40U))_T71=_tag_fat("union expression should have one member",sizeof(char),40U);_T70.f1= _T71;});_T6C= _T70;}{struct Cyc_Warn_String_Warn_Warg_struct _T70=_T6C;void*_T71[1];_T71[0]= & _T70;_T6D= loc;_T6E= _tag_fat(_T71,sizeof(void*),1);Cyc_Warn_err2(_T6D,_T6E);}goto _TL53B;_TL53A: _TL53B: _TL537: {struct Cyc_List_List*_T70=
Cyc_List_imp_rev(ans);_npop_handler(0);return _T70;}}}_pop_region();}
# 3233
long Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*e1,void**ptr_type,long*is_fat,void**elt_type){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Exp_Warn_Warg_struct _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;void**_T9;long*_TA;void**_TB;long _TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;void**_T10;long*_T11;void**_T12;long _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Exp_Warn_Warg_struct _T15;struct _fat_ptr _T16;struct Cyc_Absyn_Exp*_T17;void*_T18;void*_T19;void**_T1A;long*_T1B;void**_T1C;long _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_Exp_Warn_Warg_struct _T1F;struct _fat_ptr _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct Cyc_Warn_Exp_Warn_Warg_struct _T22;struct _fat_ptr _T23;_T0= e1;{
void*_T24=_T0->r;struct Cyc_Absyn_Exp*_T25;_T1= (int*)_T24;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 3236
({__typeof__(_tag_fat("we have a cast in a lhs: ",sizeof(char),26U))_T27=_tag_fat("we have a cast in a lhs: ",sizeof(char),26U);_T26.f1= _T27;});_T3= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T3;{struct Cyc_Warn_Exp_Warn_Warg_struct _T27;_T27.tag= 4;_T27.f1= e1;_T4= _T27;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T27=_T4;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T5= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_impos2(_T5);}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}{struct Cyc_Absyn_Exp*e1a=_T25;_T25= e1a;goto _LL6;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}_LL6: {struct Cyc_Absyn_Exp*e1a=_T25;_T6= e1a;_T7= _T6->topt;_T8= 
# 3240
_check_null(_T7);_T9= ptr_type;_TA= is_fat;_TB= elt_type;_TC= Cyc_Tcutil_is_zero_ptr_type(_T8,_T9,_TA,_TB);return _TC;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}{struct Cyc_Absyn_Exp*e1a=_T25;_T25= e1a;goto _LLA;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}_LLA: {struct Cyc_Absyn_Exp*e1a=_T25;_TD= e1a;_TE= _TD->topt;_TF= 
# 3245
_check_null(_TE);_T10= ptr_type;_T11= is_fat;_T12= elt_type;_T13= Cyc_Tcutil_is_zero_ptr_type(_TF,_T10,_T11,_T12);if(!_T13)goto _TL53D;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
({__typeof__(_tag_fat("found zero pointer aggregate member assignment: ",sizeof(char),49U))_T27=_tag_fat("found zero pointer aggregate member assignment: ",sizeof(char),49U);_T26.f1= _T27;});_T14= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T14;{struct Cyc_Warn_Exp_Warn_Warg_struct _T27;_T27.tag= 4;_T27.f1= e1;_T15= _T27;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T27=_T15;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T16= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_impos2(_T16);}}goto _TL53E;_TL53D: _TL53E:
 return 0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}{struct Cyc_Absyn_Exp*e1a=_T25;_T25= e1a;goto _LLE;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T24;_T25= _T26->f1;}_LLE: {struct Cyc_Absyn_Exp*e1a=_T25;_T17= e1a;_T18= _T17->topt;_T19= 
# 3251
_check_null(_T18);_T1A= ptr_type;_T1B= is_fat;_T1C= elt_type;_T1D= Cyc_Tcutil_is_zero_ptr_type(_T19,_T1A,_T1B,_T1C);if(!_T1D)goto _TL53F;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
({__typeof__(_tag_fat("found zero pointer instantiate/noinstantiate: ",sizeof(char),47U))_T27=_tag_fat("found zero pointer instantiate/noinstantiate: ",sizeof(char),47U);_T26.f1= _T27;});_T1E= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T1E;{struct Cyc_Warn_Exp_Warn_Warg_struct _T27;_T27.tag= 4;_T27.f1= e1;_T1F= _T27;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T27=_T1F;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T20= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_impos2(_T20);}}goto _TL540;_TL53F: _TL540:
 return 0;}case 1:
# 3255
 return 0;default:{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;
# 3257
({__typeof__(_tag_fat("found bad lhs in is_zero_ptr_deref: ",sizeof(char),37U))_T27=_tag_fat("found bad lhs in is_zero_ptr_deref: ",sizeof(char),37U);_T26.f1= _T27;});_T21= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T21;{struct Cyc_Warn_Exp_Warn_Warg_struct _T27;_T27.tag= 4;_T27.f1= e1;_T22= _T27;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T27=_T22;void*_T28[2];_T28[0]= & _T26;_T28[1]= & _T27;_T23= _tag_fat(_T28,sizeof(void*),2);Cyc_Warn_impos2(_T23);}}};}}
# 3265
long Cyc_Tcutil_is_noalias_qual(void*aq,long must_be_unique){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;enum Cyc_Absyn_AliasQualVal _T7;int _T8;int _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;int*_T10;unsigned _T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;int*_T15;int _T16;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17;void*_T18;int*_T19;int _T1A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B;void*_T1C;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T1D;enum Cyc_Absyn_AliasQualVal _T1E;int _T1F;int _T20;
void*_T21=Cyc_Absyn_compress(aq);struct Cyc_List_List*_T22;enum Cyc_Absyn_AliasQualVal _T23;_T0= (int*)_T21;_T1= *_T0;if(_T1!=0)goto _TL541;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T6= _T24->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T25=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6;_T23= _T25->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T23;_T7= aqv;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_Unique_qual:
# 3270
 return 1;case Cyc_Absyn_Refcnt_qual: goto _LLF;case Cyc_Absyn_Restricted_qual: _LLF: _T9= !must_be_unique;
# 3273
return _T9;default:
# 3275
 return 0;};}case 17: _TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_TB= _TA->f2;if(_TB==0)goto _TL545;_TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_TD= _TC->f2;_TE= (struct Cyc_List_List*)_TD;_TF= _TE->hd;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 2:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T12= _T24->f2;{struct Cyc_List_List _T25=*_T12;_T22= _T25.tl;}}{struct Cyc_List_List*bnd=_T22;_T22= bnd;goto _LL6;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T13= _T24->f2;{struct Cyc_List_List _T25=*_T13;_T22= _T25.tl;}}_LL6: {struct Cyc_List_List*bnd=_T22;_T14= 
# 3283
_check_null(bnd);{void*_T24=_T14->hd;_T15= (int*)_T24;_T16= *_T15;if(_T16!=0)goto _TL548;_T17= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T18= _T17->f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=16)goto _TL54A;_T1B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T1C= _T1B->f1;_T1D= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T1C;_T1E= _T1D->f1;_T1F= (int)_T1E;switch(_T1F){case Cyc_Absyn_Unique_qual:
# 3285
 return 1;case Cyc_Absyn_Refcnt_qual: goto _LL18;case Cyc_Absyn_Restricted_qual: _LL18: _T20= !must_be_unique;
# 3288
return _T20;default: goto _LL19;}goto _TL54B;_TL54A: goto _LL19;_TL54B: goto _TL549;_TL548: _LL19:
# 3290
 return 0;_TL549:;}}default: goto _LL7;}goto _TL546;_TL545: goto _LL7;_TL546:;default: goto _LL7;}goto _TL542;_TL541: _LL7:
# 3294
 return 0;_TL542:;}
# 3299
long Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*aqb,void*t,long must_be_unique){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;long _T4;void*_T5;long _T6;long _T7;
void*_T8=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_T9;void*_TA;_T0= (int*)_T8;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TB->f1;_T3= _T2.ptr_atts;_TA= _T3.aqual;}{void*aq=_TA;_T4= 
# 3302
Cyc_Tcutil_is_noalias_qual(aq,must_be_unique);return _T4;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8;_T9= _TB->f1;}{struct Cyc_Absyn_Tvar*tv=_T9;_T5= 
# 3304
Cyc_Tcutil_lookup_aquals(aqb,t);_T6= must_be_unique;_T7= Cyc_Tcutil_is_noalias_qual(_T5,_T6);return _T7;}default:
# 3306
 return 0;};}
# 3309
long Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_List_List*aqb,void*t){long _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;unsigned _TF;void*_T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_KnownAggr _T13;struct Cyc_Absyn_Aggrdecl**_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_Absyn_AggrdeclImpl*_T16;struct Cyc_Absyn_Aggrdecl**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Aggrdecl**_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Aggrfield*_T23;void*_T24;void*_T25;long _T26;struct Cyc_List_List*_T27;void*_T28;void*_T29;union Cyc_Absyn_DatatypeFieldInfo _T2A;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2B;unsigned _T2C;union Cyc_Absyn_DatatypeFieldInfo _T2D;struct _union_DatatypeFieldInfo_KnownDatatypefield _T2E;struct _tuple2 _T2F;union Cyc_Absyn_DatatypeFieldInfo _T30;struct _union_DatatypeFieldInfo_KnownDatatypefield _T31;struct _tuple2 _T32;struct Cyc_Absyn_Datatypedecl*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct Cyc_Absyn_Datatypefield*_T36;void*_T37;struct Cyc_List_List*_T38;void*_T39;struct _tuple16*_T3A;struct _tuple16 _T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct _tuple16*_T3F;struct _tuple16 _T40;void*_T41;long _T42;struct Cyc_List_List*_T43;void*_T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Aggrfield*_T48;void*_T49;long _T4A;struct Cyc_List_List*_T4B;
t= Cyc_Absyn_compress(t);_T0= 
Cyc_Tcutil_is_noalias_pointer(aqb,t,0);if(!_T0)goto _TL54E;
return 1;_TL54E: {union Cyc_Absyn_DatatypeFieldInfo _T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Aggrdecl**_T4E;_T1= t;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= t;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 24: _T9= t;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= _TA->f1;_TC= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f1;_TE= _TD.KnownAggr;_TF= _TE.tag;if(_TF!=2)goto _TL552;_T10= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T11= _T4F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T50=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T12= _T50->f1;_T13= _T12.KnownAggr;_T4E= _T13.val;}_T4D= _T4F->f2;}{struct Cyc_Absyn_Aggrdecl**adp=_T4E;struct Cyc_List_List*ts=_T4D;_T14= adp;_T15= *_T14;_T16= _T15->impl;
# 3315
if(_T16!=0)goto _TL554;
return 0;_TL554: _T17= adp;_T18= *_T17;_T19= _T18->tvs;_T1A= ts;{
struct Cyc_List_List*inst=Cyc_List_zip(_T19,_T1A);_T1B= adp;_T1C= *_T1B;_T1D= _T1C->impl;_T1E= 
_check_null(_T1D);{struct Cyc_List_List*x=_T1E->fields;_TL559: if(x!=0)goto _TL557;else{goto _TL558;}
_TL557: _T1F= aqb;_T20= inst;_T21= x;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Aggrfield*)_T22;_T24= _T23->type;_T25= Cyc_Tcutil_substitute(_T20,_T24);_T26= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T1F,_T25);if(!_T26)goto _TL55A;
return 1;_TL55A: _T27= x;
# 3318
x= _T27->tl;goto _TL559;_TL558:;}
# 3321
return 0;}}_TL552: goto _LL8;case 22: _LL8:
# 3329
 return 0;case 23: _T28= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T29= _T4F->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T50=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T29;_T4C= _T50->f1;}_T4D= _T4F->f2;}{union Cyc_Absyn_DatatypeFieldInfo tinfo=_T4C;struct Cyc_List_List*ts=_T4D;struct Cyc_Absyn_Datatypefield*_T4F;struct Cyc_Absyn_Datatypedecl*_T50;_T2A= tinfo;_T2B= _T2A.UnknownDatatypefield;_T2C= _T2B.tag;if(_T2C!=1)goto _TL55C;
# 3334
return 0;_TL55C: _T2D= tinfo;_T2E= _T2D.KnownDatatypefield;_T2F= _T2E.val;_T50= _T2F.f0;_T30= tinfo;_T31= _T30.KnownDatatypefield;_T32= _T31.val;_T4F= _T32.f1;{struct Cyc_Absyn_Datatypedecl*td=_T50;struct Cyc_Absyn_Datatypefield*fld=_T4F;_T33= td;_T34= _T33->tvs;_T35= ts;{
# 3336
struct Cyc_List_List*inst=Cyc_List_zip(_T34,_T35);_T36= fld;{
struct Cyc_List_List*typs=_T36->typs;_TL561: if(typs!=0)goto _TL55F;else{goto _TL560;}
_TL55F: if(inst!=0)goto _TL562;_T38= typs;_T39= _T38->hd;_T3A= (struct _tuple16*)_T39;_T3B= *_T3A;_T37= _T3B.f1;goto _TL563;_TL562: _T3C= inst;_T3D= typs;_T3E= _T3D->hd;_T3F= (struct _tuple16*)_T3E;_T40= *_T3F;_T41= _T40.f1;_T37= Cyc_Tcutil_substitute(_T3C,_T41);_TL563: t= _T37;_T42= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(aqb,t);if(!_T42)goto _TL564;
return 1;_TL564: _T43= typs;
# 3337
typs= _T43->tl;goto _TL561;_TL560:;}
# 3342
return 0;}};}default: goto _LLB;};case 7: _T44= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T44;_T4D= _T4F->f3;}{struct Cyc_List_List*x=_T4D;
# 3323
_TL569: if(x!=0)goto _TL567;else{goto _TL568;}
_TL567: _T45= aqb;_T46= x;_T47= _T46->hd;_T48= (struct Cyc_Absyn_Aggrfield*)_T47;_T49= _T48->type;_T4A= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T45,_T49);if(!_T4A)goto _TL56A;
return 1;_TL56A: _T4B= x;
# 3323
x= _T4B->tl;goto _TL569;_TL568:
# 3326
 return 0;}default: _LLB:
# 3345
 return 0;};}}
# 3352
long Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;int _T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;long _TC;long _TD;int _TE;long _TF;long _T10;struct Cyc_Absyn_Stmt*_T11;int*_T12;unsigned _T13;long _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct _fat_ptr _T16;_T0= e;{
void*_T17=_T0->r;struct Cyc_Absyn_Stmt*_T18;struct Cyc_Absyn_Exp*_T19;struct _fat_ptr*_T1A;struct Cyc_Absyn_Exp*_T1B;_T1= (int*)_T17;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL56D;
# 3355
return 0;_TL56D: goto _LL13;case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T17;_T1B= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;_T1B= e1;goto _LL6;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T17;_T1B= _T1C->f1;}_LL6: {struct Cyc_Absyn_Exp*e1=_T1B;_T8= aqb;_T9= e1;_TA= _T9->topt;_TB= 
# 3359
_check_null(_TA);_TC= Cyc_Tcutil_is_noalias_pointer(_T8,_TB,1);if(!_TC)goto _TL56F;_T7= Cyc_Tcutil_is_noalias_path(aqb,e1);goto _TL570;_TL56F: _T7= 0;_TL570: return _T7;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T17;_T1B= _T1C->f1;_T1A= _T1C->f2;}{struct Cyc_Absyn_Exp*e1=_T1B;struct _fat_ptr*f=_T1A;_TD= 
# 3361
Cyc_Tcutil_is_noalias_path(aqb,e1);return _TD;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T17;_T1B= _T1C->f1;_T19= _T1C->f2;}{struct Cyc_Absyn_Exp*e1=_T1B;struct Cyc_Absyn_Exp*e2=_T19;
# 3363
return 0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T17;_T1B= _T1C->f2;_T19= _T1C->f3;}{struct Cyc_Absyn_Exp*e1=_T1B;struct Cyc_Absyn_Exp*e2=_T19;_TF= 
# 3365
Cyc_Tcutil_is_noalias_path(aqb,e1);if(!_TF)goto _TL571;_TE= Cyc_Tcutil_is_noalias_path(aqb,e2);goto _TL572;_TL571: _TE= 0;_TL572: return _TE;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T17;_T1B= _T1C->f2;}{struct Cyc_Absyn_Exp*e2=_T1B;_T1B= e2;goto _LL10;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T17;_T1B= _T1C->f2;}_LL10: {struct Cyc_Absyn_Exp*e2=_T1B;_T10= 
# 3369
Cyc_Tcutil_is_noalias_path(aqb,e2);return _T10;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1C=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T17;_T18= _T1C->f1;}{struct Cyc_Absyn_Stmt*s=_T18;
# 3371
_TL573: if(1)goto _TL574;else{goto _TL575;}
_TL574: _T11= s;{void*_T1C=_T11->r;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Decl*_T1E;struct Cyc_Absyn_Stmt*_T1F;struct Cyc_Absyn_Stmt*_T20;_T12= (int*)_T1C;_T13= *_T12;switch(_T13){case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T21=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T1C;_T20= _T21->f1;_T1F= _T21->f2;}{struct Cyc_Absyn_Stmt*s1=_T20;struct Cyc_Absyn_Stmt*s2=_T1F;
# 3374
s= s2;goto _LL15;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T21=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T1C;_T1E= _T21->f1;_T20= _T21->f2;}{struct Cyc_Absyn_Decl*d=_T1E;struct Cyc_Absyn_Stmt*s1=_T20;
# 3377
s= s1;goto _LL15;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T21=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T1C;_T1D= _T21->f1;}{struct Cyc_Absyn_Exp*e=_T1D;_T14= 
# 3380
Cyc_Tcutil_is_noalias_path(aqb,e);return _T14;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
# 3382
({__typeof__(_tag_fat("is_noalias_stmt_exp: ill-formed StmtExp",sizeof(char),40U))_T22=_tag_fat("is_noalias_stmt_exp: ill-formed StmtExp",sizeof(char),40U);_T21.f1= _T22;});_T15= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T15;void*_T22[1];_T22[0]= & _T21;_T16= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_impos2(_T16);}}_LL15:;}goto _TL573;_TL575:;}default: _LL13:
# 3385
 return 1;};}}
# 3402
struct _tuple15 Cyc_Tcutil_addressof_props(struct Cyc_Absyn_Exp*e){struct _tuple15 _T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;void*_T4;void*_T5;int*_T6;unsigned _T7;struct _tuple15 _T8;void*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;int*_TD;int _TE;struct _tuple15 _TF;struct _tuple15 _T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Tqual _T12;void*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;int*_T17;int _T18;struct _tuple15 _T19;struct Cyc_Absyn_Vardecl*_T1A;void*_T1B;struct Cyc_Absyn_Vardecl*_T1C;struct _tuple15 _T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Tqual _T1F;struct Cyc_Absyn_Vardecl*_T20;void*_T21;void*_T22;void*_T23;struct Cyc_Absyn_Vardecl*_T24;struct _tuple15 _T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_Absyn_Tqual _T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;long _T2A;struct _tuple15 _T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;int*_T2E;unsigned _T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Absyn_Aggrfield*_T31;struct Cyc_Absyn_Exp*_T32;struct _tuple15 _T33;int _T34;long _T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Tqual _T37;long _T38;struct _tuple15 _T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;void*_T3B;int*_T3C;int _T3D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E;void*_T3F;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T40;union Cyc_Absyn_AggrInfo _T41;struct _union_AggrInfo_KnownAggr _T42;unsigned _T43;void*_T44;union Cyc_Absyn_AggrInfo _T45;struct _union_AggrInfo_KnownAggr _T46;struct Cyc_Absyn_Aggrdecl**_T47;struct Cyc_Absyn_Aggrfield*_T48;struct Cyc_Absyn_Exp*_T49;struct _tuple15 _T4A;int _T4B;long _T4C;struct Cyc_Absyn_Aggrfield*_T4D;struct Cyc_Absyn_Tqual _T4E;long _T4F;struct _tuple15 _T50;struct _tuple15 _T51;long _T52;struct _tuple15 _T53;struct Cyc_Absyn_Exp*_T54;void*_T55;void*_T56;int*_T57;int _T58;struct Cyc_Absyn_PtrInfo _T59;struct Cyc_Absyn_PtrInfo _T5A;struct Cyc_Absyn_PtrAtts _T5B;int*_T5C;unsigned _T5D;struct Cyc_Absyn_Vardecl*_T5E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F;void*_T60;int*_T61;int _T62;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T63;void*_T64;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T65;union Cyc_Absyn_AggrInfo _T66;struct _union_AggrInfo_KnownAggr _T67;unsigned _T68;void*_T69;union Cyc_Absyn_AggrInfo _T6A;struct _union_AggrInfo_KnownAggr _T6B;struct Cyc_Absyn_Aggrdecl**_T6C;struct _tuple15 _T6D;struct Cyc_Absyn_Aggrfield*_T6E;struct Cyc_Absyn_Exp*_T6F;struct _tuple15 _T70;int _T71;long _T72;struct Cyc_Absyn_Aggrfield*_T73;struct Cyc_Absyn_Tqual _T74;struct _tuple15 _T75;struct _tuple15 _T76;struct Cyc_Absyn_Exp*_T77;void*_T78;void*_T79;int*_T7A;int _T7B;struct Cyc_Absyn_PtrInfo _T7C;struct Cyc_Absyn_PtrInfo _T7D;struct Cyc_Absyn_PtrAtts _T7E;struct _tuple15 _T7F;struct Cyc_Absyn_Tqual _T80;struct _tuple15 _T81;struct Cyc_Absyn_Exp*_T82;void*_T83;void*_T84;void*_T85;int*_T86;unsigned _T87;void*_T88;struct Cyc_Absyn_PtrInfo _T89;struct Cyc_Absyn_PtrInfo _T8A;struct Cyc_Absyn_PtrAtts _T8B;struct _tuple15 _T8C;struct Cyc_Absyn_Tqual _T8D;void*_T8E;struct Cyc_Absyn_ArrayInfo _T8F;struct _tuple15 _T90;struct Cyc_Absyn_Tqual _T91;struct _tuple15 _T92;struct _tuple15 _T93;struct Cyc_Warn_String_Warn_Warg_struct _T94;struct Cyc_Absyn_Exp*_T95;unsigned _T96;struct _fat_ptr _T97;struct _tuple15 _T98;{struct _tuple15 _T99;
# 3404
_T99.f0= 0;_T99.f1= Cyc_Absyn_heap_rgn_type;_T0= _T99;}{struct _tuple15 bogus_ans=_T0;_T1= e;{
void*_T99=_T1->r;struct Cyc_Absyn_Exp*_T9A;long _T9B;struct _fat_ptr*_T9C;struct Cyc_Absyn_Exp*_T9D;void*_T9E;_T2= (int*)_T99;_T3= *_T2;switch(_T3){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T99;_T4= _T9F->f1;_T9E= (void*)_T4;}{void*x=_T9E;struct Cyc_Absyn_Vardecl*_T9F;_T5= x;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: goto _LL11;case 2: _LL11: _T8= bogus_ans;
# 3411
return _T8;case 1: _T9= x;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T9;_T9F= _TA0->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9F;_TA= e;_TB= _TA->topt;_TC= 
# 3413
_check_null(_TB);{void*_TA0=Cyc_Absyn_compress(_TC);_TD= (int*)_TA0;_TE= *_TD;if(_TE!=5)goto _TL579;{struct _tuple15 _TA1;
# 3416
_TA1.f0= 1;_TA1.f1= Cyc_Absyn_heap_rgn_type;_TF= _TA1;}return _TF;_TL579:{struct _tuple15 _TA1;_T11= vd;_T12= _T11->tq;
# 3418
_TA1.f0= _T12.real_const;_TA1.f1= Cyc_Absyn_heap_rgn_type;_T10= _TA1;}return _T10;;}}case 4: _T13= x;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T13;_T9F= _TA0->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9F;_T14= e;_T15= _T14->topt;_T16= 
# 3421
_check_null(_T15);{void*_TA0=Cyc_Absyn_compress(_T16);_T17= (int*)_TA0;_T18= *_T17;if(_T18!=5)goto _TL57B;{struct _tuple15 _TA1;
# 3423
_TA1.f0= 1;_T1A= vd;_T1B= _T1A->rgn;({__typeof__(_check_null(_T1B))_TA2=_check_null(_T1B);_TA1.f1= _TA2;});_T19= _TA1;}return _T19;_TL57B: _T1C= vd;
# 3425
_T1C->escapes= 1;{struct _tuple15 _TA1;_T1E= vd;_T1F= _T1E->tq;
_TA1.f0= _T1F.real_const;_T20= vd;_T21= _T20->rgn;({__typeof__(_check_null(_T21))_TA2=_check_null(_T21);_TA1.f1= _TA2;});_T1D= _TA1;}return _T1D;;}}case 5: _T22= x;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T22;_T9F= _TA0->f1;}{struct Cyc_Absyn_Vardecl*vd=_T9F;_T9F= vd;goto _LL19;}default: _T23= x;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TA0=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T23;_T9F= _TA0->f1;}_LL19: {struct Cyc_Absyn_Vardecl*vd=_T9F;_T24= vd;
# 3431
_T24->escapes= 1;{struct _tuple15 _TA0;_T26= vd;_T27= _T26->tq;
_TA0.f0= _T27.real_const;_T28= vd;_T29= _T28->rgn;({__typeof__(_check_null(_T29))_TA1=_check_null(_T29);_TA0.f1= _TA1;});_T25= _TA0;}return _T25;}};}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;_T9C= _T9F->f2;_T9B= _T9F->f3;}{struct Cyc_Absyn_Exp*e1=_T9D;struct _fat_ptr*f=_T9C;long is_tagged=_T9B;_T2A= is_tagged;
# 3436
if(!_T2A)goto _TL57D;_T2B= bogus_ans;
return _T2B;_TL57D: {
# 3439
long subset=0;_T2C= e1;_T2D= _T2C->topt;{
void*e1t=_check_null(_T2D);
# 3443
LOOP1: {
void*_T9F=Cyc_Absyn_compress(e1t);struct Cyc_Absyn_Aggrdecl*_TA0;struct Cyc_List_List*_TA1;struct Cyc_Absyn_Vardecl*_TA2;_T2E= (int*)_T9F;_T2F= *_T2E;switch(_T2F){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T9F;_TA2= _TA3->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA2;
# 3446
subset= 1;_T30= vd;
e1t= _T30->type;goto LOOP1;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T9F;_TA1= _TA3->f3;}{struct Cyc_List_List*fs=_TA1;
# 3450
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fs,f);
if(finfo==0)goto _TL580;_T31= finfo;_T32= _T31->width;if(_T32!=0)goto _TL580;{
struct _tuple15 _TA3=Cyc_Tcutil_addressof_props(e1);void*_TA4;long _TA5;_TA5= _TA3.f0;_TA4= _TA3.f1;{long c=_TA5;void*t=_TA4;{struct _tuple15 _TA6;_T35= subset;
if(_T35)goto _TL584;else{goto _TL585;}_TL585: _T36= finfo;_T37= _T36->tq;_T38= _T37.real_const;if(_T38)goto _TL584;else{goto _TL582;}_TL584: _T34= 1;goto _TL583;_TL582: _T34= c;_TL583: _TA6.f0= _T34;_TA6.f1= t;_T33= _TA6;}return _T33;}}_TL580: _T39= bogus_ans;
# 3455
return _T39;}case 0: _T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9F;_T3B= _T3A->f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=24)goto _TL586;_T3E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9F;_T3F= _T3E->f1;_T40= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3F;_T41= _T40->f1;_T42= _T41.KnownAggr;_T43= _T42.tag;if(_T43!=2)goto _TL588;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9F;_T44= _TA3->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA4=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T44;_T45= _TA4->f1;_T46= _T45.KnownAggr;_T47= _T46.val;{struct Cyc_Absyn_Aggrdecl*_TA5=*_T47;_TA0= _TA5;}}}{struct Cyc_Absyn_Aggrdecl*ad=_TA0;
# 3457
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_decl_field(ad,f);
if(finfo==0)goto _TL58A;_T48= finfo;_T49= _T48->width;if(_T49!=0)goto _TL58A;{
struct _tuple15 _TA3=Cyc_Tcutil_addressof_props(e1);void*_TA4;long _TA5;_TA5= _TA3.f0;_TA4= _TA3.f1;{long c=_TA5;void*t=_TA4;{struct _tuple15 _TA6;_T4C= subset;
if(_T4C)goto _TL58E;else{goto _TL58F;}_TL58F: _T4D= finfo;_T4E= _T4D->tq;_T4F= _T4E.real_const;if(_T4F)goto _TL58E;else{goto _TL58C;}_TL58E: _T4B= 1;goto _TL58D;_TL58C: _T4B= c;_TL58D: _TA6.f0= _T4B;_TA6.f1= t;_T4A= _TA6;}return _T4A;}}_TL58A: _T50= bogus_ans;
# 3462
return _T50;}_TL588: goto _LL2B;_TL586: goto _LL2B;default: _LL2B: _T51= bogus_ans;
# 3464
return _T51;};}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;_T9C= _T9F->f2;_T9B= _T9F->f3;}{struct Cyc_Absyn_Exp*e1=_T9D;struct _fat_ptr*f=_T9C;long is_tagged=_T9B;_T52= is_tagged;
# 3468
if(!_T52)goto _TL590;_T53= bogus_ans;
return _T53;_TL590: {
# 3471
long subset=0;_T54= e1;_T55= _T54->topt;_T56= 
# 3474
_check_null(_T55);{void*_T9F=Cyc_Absyn_compress(_T56);void*_TA0;void*_TA1;_T57= (int*)_T9F;_T58= *_T57;if(_T58!=4)goto _TL592;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9F;_T59= _TA2->f1;_TA1= _T59.elt_type;_T5A= _TA2->f1;_T5B= _T5A.ptr_atts;_TA0= _T5B.eff;}{void*t1=_TA1;void*r=_TA0;
# 3476
struct Cyc_Absyn_Aggrfield*finfo;
LOOP2:{
void*_TA2=Cyc_Absyn_compress(t1);struct Cyc_Absyn_Aggrdecl*_TA3;struct Cyc_List_List*_TA4;struct Cyc_Absyn_Vardecl*_TA5;_T5C= (int*)_TA2;_T5D= *_T5C;switch(_T5D){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA2;_TA5= _TA6->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA5;
# 3480
subset= 1;_T5E= vd;
t1= _T5E->type;goto LOOP2;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA2;_TA4= _TA6->f3;}{struct Cyc_List_List*fs=_TA4;
# 3484
finfo= Cyc_Absyn_lookup_field(fs,f);goto _LL38;}case 0: _T5F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_T60= _T5F->f1;_T61= (int*)_T60;_T62= *_T61;if(_T62!=24)goto _TL595;_T63= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_T64= _T63->f1;_T65= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T64;_T66= _T65->f1;_T67= _T66.KnownAggr;_T68= _T67.tag;if(_T68!=2)goto _TL597;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA6=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_T69= _TA6->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA7=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T69;_T6A= _TA7->f1;_T6B= _T6A.KnownAggr;_T6C= _T6B.val;{struct Cyc_Absyn_Aggrdecl*_TA8=*_T6C;_TA3= _TA8;}}}{struct Cyc_Absyn_Aggrdecl*ad=_TA3;
# 3487
finfo= Cyc_Absyn_lookup_decl_field(ad,f);goto _LL38;}_TL597: goto _LL3F;_TL595: goto _LL3F;default: _LL3F: _T6D= bogus_ans;
# 3490
return _T6D;}_LL38:;}
# 3492
if(finfo==0)goto _TL599;_T6E= finfo;_T6F= _T6E->width;if(_T6F!=0)goto _TL599;{struct _tuple15 _TA2;_T72= subset;
if(!_T72)goto _TL59B;_T71= 1;goto _TL59C;_TL59B: _T73= finfo;_T74= _T73->tq;_T71= _T74.real_const;_TL59C: _TA2.f0= _T71;_TA2.f1= r;_T70= _TA2;}return _T70;_TL599: _T75= bogus_ans;
return _T75;}_TL592: _T76= bogus_ans;
# 3496
return _T76;;}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;}{struct Cyc_Absyn_Exp*e1=_T9D;_T77= e1;_T78= _T77->topt;_T79= 
# 3500
_check_null(_T78);{void*_T9F=Cyc_Absyn_compress(_T79);void*_TA0;struct Cyc_Absyn_Tqual _TA1;_T7A= (int*)_T9F;_T7B= *_T7A;if(_T7B!=4)goto _TL59D;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9F;_T7C= _TA2->f1;_TA1= _T7C.elt_tq;_T7D= _TA2->f1;_T7E= _T7D.ptr_atts;_TA0= _T7E.eff;}{struct Cyc_Absyn_Tqual tq=_TA1;void*r=_TA0;{struct _tuple15 _TA2;_T80= tq;
# 3502
_TA2.f0= _T80.real_const;_TA2.f1= r;_T7F= _TA2;}return _T7F;}_TL59D: _T81= bogus_ans;
# 3504
return _T81;;}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T9F=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T99;_T9D= _T9F->f1;_T9A= _T9F->f2;}{struct Cyc_Absyn_Exp*e1=_T9D;struct Cyc_Absyn_Exp*e2=_T9A;_T82= e1;_T83= _T82->topt;_T84= 
# 3509
_check_null(_T83);{void*t=Cyc_Absyn_compress(_T84);void*_T9F;struct Cyc_Absyn_Tqual _TA0;_T85= t;_T86= (int*)_T85;_T87= *_T86;switch(_T87){case 4: _T88= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T88;_T89= _TA1->f1;_TA0= _T89.elt_tq;_T8A= _TA1->f1;_T8B= _T8A.ptr_atts;_T9F= _T8B.eff;}{struct Cyc_Absyn_Tqual tq=_TA0;void*r=_T9F;{struct _tuple15 _TA1;_T8D= tq;
# 3512
_TA1.f0= _T8D.real_const;_TA1.f1= r;_T8C= _TA1;}return _T8C;}case 5: _T8E= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA1=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8E;_T8F= _TA1->f1;_TA0= _T8F.tq;}{struct Cyc_Absyn_Tqual tq=_TA0;{struct _tuple15 _TA1;_T91= tq;
# 3518
_TA1.f0= _T91.real_const;_T92= Cyc_Tcutil_addressof_props(e1);_TA1.f1= _T92.f1;_T90= _TA1;}return _T90;}default: _T93= bogus_ans;
# 3520
return _T93;};}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T9F;_T9F.tag= 0;
# 3523
({__typeof__(_tag_fat("unary & applied to non-lvalue",sizeof(char),30U))_TA0=_tag_fat("unary & applied to non-lvalue",sizeof(char),30U);_T9F.f1= _TA0;});_T94= _T9F;}{struct Cyc_Warn_String_Warn_Warg_struct _T9F=_T94;void*_TA0[1];_TA0[0]= & _T9F;_T95= e;_T96= _T95->loc;_T97= _tag_fat(_TA0,sizeof(void*),1);Cyc_Warn_err2(_T96,_T97);}_T98= bogus_ans;
return _T98;};}}}extern void Cyc_Warn_warn2(unsigned,struct _fat_ptr);void  __attribute__((weak )) Cyc_Warn_warn2__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1){Cyc_Warn_warn2((unsigned)((long)a0),a1);}const struct _CycFn Cyc_Warn_warn2__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Warn_warn2__entry,(void(*)(void))Cyc_Warn_warn2};extern void Cyc_Warn_err2(unsigned,struct _fat_ptr);void  __attribute__((weak )) Cyc_Warn_err2__entry(const struct _CycFn*self,void*a0,struct _fat_ptr a1){Cyc_Warn_err2((unsigned)((long)a0),a1);}const struct _CycFn Cyc_Warn_err2__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Warn_err2__entry,(void(*)(void))Cyc_Warn_err2};
# 3530
void Cyc_Tcutil_check_bound(unsigned loc,unsigned i,void*b,long do_warn){long _T0;unsigned _T1;void*_T2;void*_T3;void*_T4;void*_T5;long _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;const struct _CycFn*_T8;long _T9;void(*_TA)(void);void(*_TB)(const struct _CycFn*self,void*,struct _fat_ptr);unsigned _TC;long _TD;void*_TE;struct _fat_ptr _TF;void*_T10;void*_T11;long _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Int_Warn_Warg_struct _T14;unsigned _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Int_Warn_Warg_struct _T17;unsigned _T18;const struct _CycFn*_T19;long _T1A;void(*_T1B)(void);void(*_T1C)(const struct _CycFn*self,void*,struct _fat_ptr);unsigned _T1D;long _T1E;void*_T1F;struct _fat_ptr _T20;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL5A0;
if(i <= 1U)goto _TL5A2;_T1= loc;_T2= 
# 3534
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T3= _check_null(_T2);_T4= Cyc_Absyn_fatconst();_T5= 
# 3533
Cyc_BansheeIf_equality_constraint(_T3,_T4);_T6= Cyc_BansheeIf_add_constraint(_T1,_T5);if(_T6)goto _TL5A4;else{goto _TL5A6;}
# 3535
_TL5A6:{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;({__typeof__(_tag_fat("cannot infer an appropriate bound",sizeof(char),34U))_T22=_tag_fat("cannot infer an appropriate bound",sizeof(char),34U);_T21.f1= _T22;});_T7= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T7;void*_T22[1];_T22[0]= & _T21;_T9= do_warn;if(!_T9)goto _TL5A7;_T8= & Cyc_Warn_warn2__fn;goto _TL5A8;_TL5A7: _T8= & Cyc_Warn_err2__fn;_TL5A8: {const struct _CycFn*_T23=_T8;_TA= _T23->call;_TB= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_TA;_TC= loc;_TD= (long)_TC;_TE= (void*)_TD;_TF= _tag_fat(_T22,sizeof(void*),1);_TB(_T23,_TE,_TF);}}goto _TL5A5;_TL5A4: _TL5A5: goto _TL5A3;_TL5A2: _TL5A3:
# 3538
 return;_TL5A0: _T10= 
# 3540
Cyc_Absyn_bounds_one();_T11= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T10,_T11);
if(eopt!=0)goto _TL5A9;
return;_TL5A9: {
struct _tuple14 _T21=Cyc_Evexp_eval_const_uint_exp(eopt);long _T22;unsigned _T23;_T23= _T21.f0;_T22= _T21.f1;{unsigned j=_T23;long known=_T22;_T12= known;
if(!_T12)goto _TL5AB;if(j > i)goto _TL5AB;{struct Cyc_Warn_String_Warn_Warg_struct _T24;_T24.tag= 0;
({__typeof__(_tag_fat("a dereference is out of bounds: ",sizeof(char),33U))_T25=_tag_fat("a dereference is out of bounds: ",sizeof(char),33U);_T24.f1= _T25;});_T13= _T24;}{struct Cyc_Warn_String_Warn_Warg_struct _T24=_T13;{struct Cyc_Warn_Int_Warn_Warg_struct _T25;_T25.tag= 12;_T15= j;_T25.f1= (int)_T15;_T14= _T25;}{struct Cyc_Warn_Int_Warn_Warg_struct _T25=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;({__typeof__(_tag_fat(" <= ",sizeof(char),5U))_T27=_tag_fat(" <= ",sizeof(char),5U);_T26.f1= _T27;});_T16= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T16;{struct Cyc_Warn_Int_Warn_Warg_struct _T27;_T27.tag= 12;_T18= i;_T27.f1= (int)_T18;_T17= _T27;}{struct Cyc_Warn_Int_Warn_Warg_struct _T27=_T17;void*_T28[4];_T28[0]= & _T24;_T28[1]= & _T25;_T28[2]= & _T26;_T28[3]= & _T27;_T1A= do_warn;if(!_T1A)goto _TL5AD;_T19= & Cyc_Warn_warn2__fn;goto _TL5AE;_TL5AD: _T19= & Cyc_Warn_err2__fn;_TL5AE: {const struct _CycFn*_T29=_T19;_T1B= _T29->call;_T1C= (void(*)(const struct _CycFn*self,void*,struct _fat_ptr))_T1B;_T1D= loc;_T1E= (long)_T1D;_T1F= (void*)_T1E;_T20= _tag_fat(_T28,sizeof(void*),4);_T1C(_T29,_T1F,_T20);}}}}}goto _TL5AC;_TL5AB: _TL5AC:
 return;}}}}
# 3549
void Cyc_Tcutil_check_nonzero_bound(unsigned loc,void*b){Cyc_Tcutil_check_bound(loc,0U,b,0);}static long Cyc_Tcutil_cnst_exp(long,long,struct Cyc_Absyn_Exp*);static void*Cyc_Tcutil_cnst_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((long)Cyc_Tcutil_cnst_exp((long)((long)a0),(long)((long)a1),(struct Cyc_Absyn_Exp*)a2));}static const struct _CycFn Cyc_Tcutil_cnst_exp__fn={(void(*)(void))Cyc_Tcutil_cnst_exp__entry,(void(*)(void))Cyc_Tcutil_cnst_exp};
# 3555
static long Cyc_Tcutil_cnst_exp(long var_okay,long valueof_okay,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;int*_TA;unsigned _TB;long _TC;void*_TD;struct Cyc_Absyn_Vardecl*_TE;enum Cyc_Absyn_Scope _TF;int _T10;long _T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;int*_T14;unsigned _T15;long _T16;long _T17;int _T18;long _T19;void(*_T1A)(void);void*(*_T1B)(const struct _CycFn*self,void*,void*,void*);long _T1C;void*_T1D;long _T1E;long _T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;void*_T22;void*_T23;long _T24;long _T25;void(*_T26)(void);void*(*_T27)(const struct _CycFn*self,void*,void*,void*);long _T28;void*_T29;long _T2A;long _T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;void*_T2E;void*_T2F;long _T30;long _T31;void(*_T32)(void);void*(*_T33)(const struct _CycFn*self,void*,void*,void*);long _T34;void*_T35;long _T36;long _T37;void*_T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;void*_T3B;long _T3C;int _T3D;long _T3E;void(*_T3F)(void);void*(*_T40)(const struct _CycFn*self,void*,void*,void*);long _T41;void*_T42;long _T43;long _T44;void*_T45;struct Cyc_Absyn_Exp*_T46;void*_T47;void*_T48;long _T49;long _T4A;void(*_T4B)(void);void*(*_T4C)(const struct _CycFn*self,void*,void*,void*);long _T4D;void*_T4E;long _T4F;long _T50;void*_T51;struct Cyc_Absyn_Exp*_T52;void*_T53;void*_T54;long _T55;long _T56;long _T57;void(*_T58)(void);void*(*_T59)(const struct _CycFn*self,void*,void*,void*);long _T5A;void*_T5B;long _T5C;long _T5D;void*_T5E;struct Cyc_Absyn_Exp*_T5F;void*_T60;void*_T61;long _T62;int _T63;long _T64;void(*_T65)(void);void*(*_T66)(const struct _CycFn*self,void*,void*,void*);long _T67;void*_T68;long _T69;long _T6A;void*_T6B;struct Cyc_Absyn_Exp*_T6C;void*_T6D;void*_T6E;long _T6F;long _T70;void(*_T71)(void);void*(*_T72)(const struct _CycFn*self,void*,void*,void*);long _T73;void*_T74;long _T75;long _T76;void*_T77;struct Cyc_Absyn_Exp*_T78;void*_T79;void*_T7A;long _T7B;long _T7C;void(*_T7D)(void);void*(*_T7E)(const struct _CycFn*self,void*,void*,void*);long _T7F;void*_T80;long _T81;long _T82;void*_T83;struct Cyc_Absyn_Exp*_T84;void*_T85;void*_T86;long _T87;long _T88;struct Cyc_List_List*_T89;void*_T8A;struct _tuple19*_T8B;struct _tuple19 _T8C;struct Cyc_Absyn_Exp*_T8D;long _T8E;struct Cyc_List_List*_T8F;long _T90;struct Cyc_List_List*_T91;void*_T92;struct Cyc_Absyn_Exp*_T93;long _T94;struct Cyc_List_List*_T95;long _T96;struct Cyc_Absyn_Stmt*_T97;int*_T98;int _T99;long _T9A;
const struct _CycFn*rec=& Cyc_Tcutil_cnst_exp__fn;_T0= e;{
void*_T9B=_T0->r;struct Cyc_Absyn_Stmt*_T9C;struct Cyc_List_List*_T9D;struct Cyc_Absyn_Exp*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_Absyn_Exp*_TA0;void*_TA1;_T1= (int*)_T9B;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 2: _LL4: goto _LL6;case 17: _LL6: goto _LL8;case 18: _LL8: goto _LLA;case 19: _LLA: goto _LLC;case 31: _LLC: goto _LLE;case 32: _LLE:
# 3565
 return 1;case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T9B;_T3= _TA2->f1;_TA1= (void*)_T3;}{void*b=_TA1;struct Cyc_Absyn_Vardecl*_TA2;_T4= b;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2:
# 3571
 return 1;case 1: _T7= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TA3=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T7;_TA2= _TA3->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA2;_T8= vd;_T9= _T8->type;{
# 3573
void*_TA3=Cyc_Absyn_compress(_T9);_TA= (int*)_TA3;_TB= *_TA;switch(_TB){case 5: goto _LL42;case 6: _LL42:
# 3576
 return 1;default: _TC= var_okay;
# 3578
return _TC;};}}case 4: _TD= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TA3=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TD;_TA2= _TA3->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA2;_TE= vd;_TF= _TE->sc;_T10= (int)_TF;
# 3581
if(_T10==0)goto _TL5B2;_T11= var_okay;
return _T11;_TL5B2: _T12= vd;_T13= _T12->type;{
void*_TA3=Cyc_Absyn_compress(_T13);_T14= (int*)_TA3;_T15= *_T14;switch(_T15){case 5: goto _LL49;case 6: _LL49:
# 3586
 return 1;default: _T16= var_okay;
# 3588
return _T16;};}}case 0:
# 3591
 return 0;default: _T17= var_okay;
# 3593
return _T17;};}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f1;_T9F= _TA2->f2;_T9E= _TA2->f3;}{struct Cyc_Absyn_Exp*e1=_TA0;struct Cyc_Absyn_Exp*e2=_T9F;struct Cyc_Absyn_Exp*e3=_T9E;{const struct _CycFn*_TA2=rec;_T1A= _TA2->call;_T1B= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1A;_T1C= (long)0;_T1D= (void*)_T1C;_T1E= valueof_okay;_T1F= (long)_T1E;_T20= (void*)_T1F;_T21= e1;_T22= (void*)_T21;_T23= _T1B(_TA2,_T1D,_T20,_T22);_T24= (long)_T23;_T19= (long)_T24;}
# 3596
if(!_T19)goto _TL5B5;{const struct _CycFn*_TA2=rec;_T26= _TA2->call;_T27= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T26;_T28= (long)0;_T29= (void*)_T28;_T2A= valueof_okay;_T2B= (long)_T2A;_T2C= (void*)_T2B;_T2D= e2;_T2E= (void*)_T2D;_T2F= _T27(_TA2,_T29,_T2C,_T2E);_T30= (long)_T2F;_T25= (long)_T30;}if(!_T25)goto _TL5B5;{const struct _CycFn*_TA2=rec;_T32= _TA2->call;_T33= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T32;_T34= (long)0;_T35= (void*)_T34;_T36= valueof_okay;_T37= (long)_T36;_T38= (void*)_T37;_T39= e3;_T3A= (void*)_T39;_T3B= _T33(_TA2,_T35,_T38,_T3A);_T3C= (long)_T3B;_T31= (long)_T3C;}_T18= _T31;goto _TL5B6;_TL5B5: _T18= 0;_TL5B6: return _T18;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f1;_T9F= _TA2->f2;}{struct Cyc_Absyn_Exp*e1=_TA0;struct Cyc_Absyn_Exp*e2=_T9F;{const struct _CycFn*_TA2=rec;_T3F= _TA2->call;_T40= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T3F;_T41= (long)0;_T42= (void*)_T41;_T43= valueof_okay;_T44= (long)_T43;_T45= (void*)_T44;_T46= e1;_T47= (void*)_T46;_T48= _T40(_TA2,_T42,_T45,_T47);_T49= (long)_T48;_T3E= (long)_T49;}
# 3599
if(!_T3E)goto _TL5B7;{const struct _CycFn*_TA2=rec;_T4B= _TA2->call;_T4C= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T4B;_T4D= (long)0;_T4E= (void*)_T4D;_T4F= valueof_okay;_T50= (long)_T4F;_T51= (void*)_T50;_T52= e2;_T53= (void*)_T52;_T54= _T4C(_TA2,_T4E,_T51,_T53);_T55= (long)_T54;_T4A= (long)_T55;}_T3D= _T4A;goto _TL5B8;_TL5B7: _T3D= 0;_TL5B8: return _T3D;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f1;}{struct Cyc_Absyn_Exp*e2=_TA0;_TA0= e2;goto _LL18;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f1;}_LL18: {struct Cyc_Absyn_Exp*e2=_TA0;_TA0= e2;goto _LL1A;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f1;}_LL1A: {struct Cyc_Absyn_Exp*e2=_TA0;_TA0= e2;goto _LL1C;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f2;}_LL1C: {struct Cyc_Absyn_Exp*e2=_TA0;_T56= 
# 3608
Cyc_Tcutil_cnst_exp(var_okay,valueof_okay,e2);return _T56;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f1;}{struct Cyc_Absyn_Exp*e2=_TA0;{const struct _CycFn*_TA2=rec;_T58= _TA2->call;_T59= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T58;_T5A= (long)1;_T5B= (void*)_T5A;_T5C= valueof_okay;_T5D= (long)_T5C;_T5E= (void*)_T5D;_T5F= e2;_T60= (void*)_T5F;_T61= _T59(_TA2,_T5B,_T5E,_T60);_T62= (long)_T61;_T57= (long)_T62;}
# 3610
return _T57;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f2;_T9F= _TA2->f3;}{struct Cyc_Absyn_Exp*e1=_TA0;struct Cyc_Absyn_Exp*e2=_T9F;{const struct _CycFn*_TA2=rec;_T65= _TA2->call;_T66= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T65;_T67= (long)0;_T68= (void*)_T67;_T69= valueof_okay;_T6A= (long)_T69;_T6B= (void*)_T6A;_T6C= e1;_T6D= (void*)_T6C;_T6E= _T66(_TA2,_T68,_T6B,_T6D);_T6F= (long)_T6E;_T64= (long)_T6F;}
# 3612
if(!_T64)goto _TL5B9;{const struct _CycFn*_TA2=rec;_T71= _TA2->call;_T72= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T71;_T73= (long)0;_T74= (void*)_T73;_T75= valueof_okay;_T76= (long)_T75;_T77= (void*)_T76;_T78= e2;_T79= (void*)_T78;_T7A= _T72(_TA2,_T74,_T77,_T79);_T7B= (long)_T7A;_T70= (long)_T7B;}_T63= _T70;goto _TL5BA;_TL5B9: _T63= 0;_TL5BA: return _T63;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T9B;_TA0= _TA2->f1;}{struct Cyc_Absyn_Exp*e=_TA0;{const struct _CycFn*_TA2=rec;_T7D= _TA2->call;_T7E= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T7D;_T7F= (long)0;_T80= (void*)_T7F;_T81= valueof_okay;_T82= (long)_T81;_T83= (void*)_T82;_T84= e;_T85= (void*)_T84;_T86= _T7E(_TA2,_T80,_T83,_T85);_T87= (long)_T86;_T7C= (long)_T87;}
# 3614
return _T7C;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T9B;_T9D= _TA2->f1;}{struct Cyc_List_List*des=_T9D;_T9D= des;goto _LL26;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T9B;_T9D= _TA2->f3;}_LL26: {struct Cyc_List_List*des=_T9D;_T9D= des;goto _LL28;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T9B;_T9D= _TA2->f3;}_LL28: {struct Cyc_List_List*des=_T9D;
# 3620
_TL5BE: if(des!=0)goto _TL5BC;else{goto _TL5BD;}
_TL5BC: _T88= valueof_okay;_T89= des;_T8A= _T89->hd;_T8B= (struct _tuple19*)_T8A;_T8C= *_T8B;_T8D= _T8C.f1;_T8E= Cyc_Tcutil_cnst_exp(0,_T88,_T8D);if(_T8E)goto _TL5BF;else{goto _TL5C1;}
_TL5C1: return 0;_TL5BF: _T8F= des;
# 3620
des= _T8F->tl;goto _TL5BE;_TL5BD:
# 3623
 return 1;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T9B;_T9D= _TA2->f2;}{struct Cyc_List_List*es=_T9D;_T9D= es;goto _LL2C;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T9B;_T9D= _TA2->f1;}_LL2C: {struct Cyc_List_List*es=_T9D;
# 3627
_TL5C5: if(es!=0)goto _TL5C3;else{goto _TL5C4;}
_TL5C3: _T90= valueof_okay;_T91= es;_T92= _T91->hd;_T93= (struct Cyc_Absyn_Exp*)_T92;_T94= Cyc_Tcutil_cnst_exp(0,_T90,_T93);if(_T94)goto _TL5C6;else{goto _TL5C8;}
_TL5C8: return 0;_TL5C6: _T95= es;
# 3627
es= _T95->tl;goto _TL5C5;_TL5C4:
# 3630
 return 1;}case 38: _T96= valueof_okay;
# 3632
return _T96;case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_TA2=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T9B;_T9C= _TA2->f1;}{struct Cyc_Absyn_Stmt*s=_T9C;_T97= s;{
# 3634
void*_TA2=_T97->r;struct Cyc_Absyn_Exp*_TA3;_T98= (int*)_TA2;_T99= *_T98;if(_T99!=1)goto _TL5C9;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TA4=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TA2;_TA3= _TA4->f1;}{struct Cyc_Absyn_Exp*e=_TA3;_T9A= 
# 3636
Cyc_Tcutil_cnst_exp(var_okay,valueof_okay,e);return _T9A;}_TL5C9:
# 3638
 return 0;;}}default:
# 3641
 return 0;};}}
# 3644
long Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*e){long _T0;_T0= Cyc_Tcutil_cnst_exp(0,0,e);return _T0;}
long Cyc_Tcutil_is_pure_exp(struct Cyc_Absyn_Exp*e){long _T0;_T0= Cyc_Tcutil_cnst_exp(0,1,e);return _T0;}
# 3647
static long Cyc_Tcutil_fields_zeroable(struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*);
long Cyc_Tcutil_zeroable_type(void*t){int*_T0;unsigned _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct Cyc_Absyn_Enumdecl*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Absyn_Enumdecl*_T9;struct Cyc_Core_Opt*_TA;void*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Enumfield*_TF;struct Cyc_Absyn_Exp*_T10;int _T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Enumfield*_T14;struct Cyc_Absyn_Exp*_T15;long _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;enum Cyc_Absyn_AggrKind _T1F;int _T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;long _T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Aggrdecl*_T27;struct Cyc_Absyn_AggrdeclImpl*_T28;struct Cyc_List_List*_T29;long _T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrAtts _T2C;long _T2D;struct Cyc_Absyn_ArrayInfo _T2E;long _T2F;long _T30;
void*_T31=Cyc_Absyn_compress(t);struct Cyc_List_List*_T32;void*_T33;_T0= (int*)_T31;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T31;_T2= _T34->f1;_T33= (void*)_T2;_T32= _T34->f2;}{void*c=_T33;struct Cyc_List_List*ts=_T32;union Cyc_Absyn_AggrInfo _T34;struct Cyc_List_List*_T35;struct Cyc_Absyn_Enumdecl*_T36;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LLF;case 1: _LLF: goto _LL11;case 3: _LL11: goto _LL13;case 2: _LL13:
# 3656
 return 1;case 19: _T6= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T37=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T6;_T36= _T37->f2;}{struct Cyc_Absyn_Enumdecl*edo=_T36;
# 3658
if(edo==0)goto _TL5CF;else{goto _TL5D0;}_TL5D0: _T7= edo;_T8= _T7->fields;if(_T8==0)goto _TL5CF;else{goto _TL5CD;}
_TL5CF: return 0;_TL5CD: _T9= edo;_TA= _T9->fields;_TB= _TA->v;_T35= (struct Cyc_List_List*)_TB;goto _LL17;}case 20: _TC= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T37=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_TC;_T35= _T37->f1;}_LL17: {struct Cyc_List_List*fs=_T35;{
# 3662
struct Cyc_List_List*fs2=fs;_TL5D4: if(fs2!=0)goto _TL5D2;else{goto _TL5D3;}
_TL5D2: _TD= fs2;_TE= _TD->hd;_TF= (struct Cyc_Absyn_Enumfield*)_TE;_T10= _TF->tag;if(_T10!=0)goto _TL5D5;_T11= fs2==fs;
return _T11;_TL5D5: _T12= fs2;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Enumfield*)_T13;_T15= _T14->tag;{
struct _tuple14 _T37=Cyc_Evexp_eval_const_uint_exp(_T15);long _T38;unsigned _T39;_T39= _T37.f0;_T38= _T37.f1;{unsigned i=_T39;long known=_T38;_T16= known;
if(!_T16)goto _TL5D7;if(i!=0U)goto _TL5D7;
return 1;_TL5D7:;}}_T17= fs2;
# 3662
fs2= _T17->tl;goto _TL5D4;_TL5D3:;}
# 3669
return 0;}case 24: _T18= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T37=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T18;_T34= _T37->f1;}{union Cyc_Absyn_AggrInfo info=_T34;
# 3672
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T19= ad;_T1A= _T19->impl;
if(_T1A!=0)goto _TL5D9;
return 0;_TL5D9: _T1B= ad;_T1C= _T1B->impl;_T1D= _T1C->exist_vars;
if(_T1D==0)goto _TL5DB;
return 0;_TL5DB: _T1E= ad;_T1F= _T1E->kind;_T20= (int)_T1F;
if(_T20!=1)goto _TL5DD;_T21= ad;_T22= _T21->impl;_T23= _T22->tagged;if(!_T23)goto _TL5DD;
return 0;_TL5DD: _T24= ad;_T25= _T24->tvs;_T26= ts;_T27= ad;_T28= _T27->impl;_T29= _T28->fields;_T2A= 
Cyc_Tcutil_fields_zeroable(_T25,_T26,_T29);return _T2A;}default:
# 3681
 return 0;};}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T31;_T2B= _T34->f1;_T2C= _T2B.ptr_atts;_T33= _T2C.nullable;}{void*n=_T33;_T2D= 
# 3684
Cyc_Tcutil_force_type2bool(1,n);return _T2D;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T31;_T2E= _T34->f1;_T33= _T2E.elt_type;}{void*t=_T33;_T2F= 
# 3686
Cyc_Tcutil_zeroable_type(t);return _T2F;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T31;_T32= _T34->f3;}{struct Cyc_List_List*fs=_T32;_T30= 
# 3688
Cyc_Tcutil_fields_zeroable(0,0,fs);return _T30;}default:
# 3690
 return 0;};}
# 3693
static long Cyc_Tcutil_fields_zeroable(struct Cyc_List_List*tvs,struct Cyc_List_List*ts,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;long _T3;struct _RegionHandle*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Aggrfield*_T8;void*_T9;long _TA;struct Cyc_List_List*_TB;struct _RegionHandle _TC=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _TC;_push_region(rgn);{
# 3695
struct Cyc_List_List*inst=Cyc_List_rzip(rgn,rgn,tvs,ts);
_TL5E2: if(fs!=0)goto _TL5E0;else{goto _TL5E1;}
_TL5E0: _T0= fs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Aggrfield*)_T1;{void*t=_T2->type;_T3= 
Cyc_Tcutil_zeroable_type(t);if(!_T3)goto _TL5E3;goto _TL5DF;_TL5E3: _T4= rgn;_T5= inst;_T6= fs;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Aggrfield*)_T7;_T9= _T8->type;
# 3700
t= Cyc_Tcutil_rsubstitute(_T4,_T5,_T9);_TA= 
Cyc_Tcutil_zeroable_type(t);if(_TA)goto _TL5E5;else{goto _TL5E7;}
_TL5E7:{long _TD=0;_npop_handler(0);return _TD;}_TL5E5:;}_TL5DF: _TB= fs;
# 3696
fs= _TB->tl;goto _TL5E2;_TL5E1: {long _TD=1;_npop_handler(0);return _TD;}}_pop_region();}
# 3708
void Cyc_Tcutil_check_no_qual(unsigned loc,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Typedefdecl*_T4;struct Cyc_Absyn_Tqual _T5;long _T6;struct Cyc_Absyn_Tqual _T7;long _T8;struct Cyc_Absyn_Tqual _T9;long _TA;struct Cyc_Absyn_Tqual _TB;long _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Typ_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;unsigned _T10;struct _fat_ptr _T11;struct Cyc_Absyn_Typedefdecl*_T12;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=8)goto _TL5E8;_T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T12= _T13->f3;}{struct Cyc_Absyn_Typedefdecl*tdopt=_T12;
# 3711
if(tdopt!=0)goto _TL5EA;
return;_TL5EA: _T4= tdopt;{
struct Cyc_Absyn_Tqual tq=_T4->tq;_T5= tq;_T6= _T5.print_const;
if(_T6)goto _TL5EE;else{goto _TL5F1;}_TL5F1: _T7= tq;_T8= _T7.q_volatile;if(_T8)goto _TL5EE;else{goto _TL5F0;}_TL5F0: _T9= tq;_TA= _T9.q_restrict;if(_TA)goto _TL5EE;else{goto _TL5EF;}_TL5EF: _TB= tq;_TC= _TB.real_const;if(_TC)goto _TL5EE;else{goto _TL5EC;}
_TL5EE:{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;({__typeof__(_tag_fat("qualifier within typedef type ",sizeof(char),31U))_T14=_tag_fat("qualifier within typedef type ",sizeof(char),31U);_T13.f1= _T14;});_TD= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T14;_T14.tag= 2;_T14.f1= t;_TE= _T14;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T14=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;({__typeof__(_tag_fat(" is ignored",sizeof(char),12U))_T16=_tag_fat(" is ignored",sizeof(char),12U);_T15.f1= _T16;});_TF= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_TF;void*_T16[3];_T16[0]= & _T13;_T16[1]= & _T14;_T16[2]= & _T15;_T10= loc;_T11= _tag_fat(_T16,sizeof(void*),3);Cyc_Warn_warn2(_T10,_T11);}}}goto _TL5ED;_TL5EC: _TL5ED:
 return;}}_TL5E8:
# 3718
 return;;}
# 3725
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(void*t){int*_T0;unsigned _T1;void*_T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_ArrayInfo _T7;struct Cyc_Absyn_Exp*_T8;
void*_T9=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_PtrInfo _TB;_T0= (int*)_T9;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_TB= _TC->f1;}{struct Cyc_Absyn_PtrInfo pi=_TB;_T2= 
# 3728
Cyc_Absyn_bounds_one();_T3= pi;_T4= _T3.ptr_atts;_T5= _T4.bounds;_T6= Cyc_Tcutil_get_bounds_exp_constrain(_T2,_T5,1);return _T6;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T9;_T7= _TC->f1;_TA= _T7.num_elts;}{struct Cyc_Absyn_Exp*e=_TA;_T8= e;
# 3730
return _T8;}default:
# 3732
 return 0;};}
# 3738
struct Cyc_Absyn_Vardecl*Cyc_Tcutil_nonesc_vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;long _T9;struct Cyc_Absyn_Vardecl*_TA;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T3;_TA= _TB->f1;}{struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL4;}case 4: _T4= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T4;_TA= _TB->f1;}_LL4: {struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL6;}case 3: _T5= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T5;_TA= _TB->f1;}_LL6: {struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL8;}case 1: _T6= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T6;_TA= _TB->f1;}_LL8: {struct Cyc_Absyn_Vardecl*x=_TA;_T8= x;_T9= _T8->escapes;
# 3747
if(!_T9)goto _TL5F4;_T7= 0;goto _TL5F5;_TL5F4: _T7= x;_TL5F5: return _T7;}default:
# 3749
 return 0;};}
# 3754
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*l){struct Cyc_List_List*_T0;void*_T1;void**_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;void**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;
struct Cyc_List_List*res=0;
_TL5F9: if(l!=0)goto _TL5F7;else{goto _TL5F8;}
_TL5F7: _T0= l;_T1= _T0->hd;_T2= (void**)_T1;if(_T2==0)goto _TL5FA;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));_T4= l;_T5= _T4->hd;_T6= (void**)_T5;
_T9->hd= *_T6;_T9->tl= res;_T3= (struct Cyc_List_List*)_T9;}res= _T3;goto _TL5FB;_TL5FA: _TL5FB: _T7= l;
# 3756
l= _T7->tl;goto _TL5F9;_TL5F8: _T8= res;
# 3759
return _T8;}
# 3762
void*Cyc_Tcutil_promote_array(void*t,void*rgn,void*aqual,long convert_tag){int*_T0;int _T1;struct Cyc_Absyn_ArrayInfo _T2;struct Cyc_Absyn_ArrayInfo _T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;long _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;long _T19;void*_T1A;void*_T1B;
void*_T1C=Cyc_Absyn_compress(t);void*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Tqual _T1F;void*_T20;_T0= (int*)_T1C;_T1= *_T0;if(_T1!=5)goto _TL5FC;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T21=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1C;_T2= _T21->f1;_T20= _T2.elt_type;_T3= _T21->f1;_T1F= _T3.tq;_T4= _T21->f1;_T1E= _T4.num_elts;_T5= _T21->f1;_T1D= _T5.zero_term;}{void*et=_T20;struct Cyc_Absyn_Tqual tq=_T1F;struct Cyc_Absyn_Exp*eopt=_T1E;void*zt=_T1D;
# 3765
void*b;
if(eopt!=0)goto _TL5FE;
b= Cyc_Absyn_fat_bound_type;goto _TL5FF;
_TL5FE: _T6= convert_tag;if(!_T6)goto _TL600;_T7= eopt;_T8= _T7->topt;
if(_T8!=0)goto _TL602;{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
({__typeof__(_tag_fat("cannot convert tag without type!",sizeof(char),33U))_T22=_tag_fat("cannot convert tag without type!",sizeof(char),33U);_T21.f1= _T22;});_T9= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T9;void*_T22[1];_T22[0]= & _T21;_TA= _tag_fat(_T22,sizeof(void*),1);Cyc_Warn_impos2(_TA);}goto _TL603;_TL602: _TL603: _TB= eopt;_TC= _TB->topt;{
void*_T21=Cyc_Absyn_compress(_TC);void*_T22;_TD= (int*)_T21;_TE= *_TD;if(_TE!=0)goto _TL604;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=5)goto _TL606;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T14= _T13->f2;if(_T14==0)goto _TL608;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T15= _T23->f2;{struct Cyc_List_List _T24=*_T15;_T16= _T24.hd;_T22= (void*)_T16;}}{void*t=_T22;_T17= 
# 3775
Cyc_Absyn_valueof_exp(t,0U);b= Cyc_Absyn_thin_bounds_exp(_T17);goto _LL5;}_TL608: goto _LL8;_TL606: goto _LL8;_TL604: _LL8: _T19= 
# 3778
Cyc_Tcutil_is_const_exp(eopt);if(!_T19)goto _TL60A;_T18= Cyc_Absyn_thin_bounds_exp(eopt);goto _TL60B;_TL60A: _T18= Cyc_Absyn_fat_bound_type;_TL60B: b= _T18;_LL5:;}goto _TL601;
# 3781
_TL600: b= Cyc_Absyn_thin_bounds_exp(eopt);_TL601: _TL5FF: _T1A= 
Cyc_Absyn_atb_type(et,rgn,aqual,tq,b,zt,Cyc_Absyn_false_type);return _T1A;}_TL5FC: _T1B= t;
# 3784
return _T1B;;}
# 3788
static long Cyc_Tcutil_aquals_bnds_pred(struct _tuple17*bnd){struct _tuple17*_T0;struct _tuple17 _T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;_T0= bnd;_T1= *_T0;{
void*_T8=_T1.f0;_T2= (int*)_T8;_T3= *_T2;if(_T3!=0)goto _TL60C;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=15)goto _TL60E;
# 3791
return 1;_TL60E: goto _LL3;_TL60C: _LL3:
# 3793
 return 0;;}}
# 3797
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo _T1;struct Cyc_List_List*_T2;_T0= fd;_T1= _T0->i;_T2= _T1.qual_bnd;
# 3799
return _T2;}
# 3803
void*Cyc_Tcutil_eval_aquals_of(struct Cyc_List_List*aqb,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;struct Cyc_Absyn_PtrAtts _T5;void*_T6;void*_T7;void*_T8;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T9->f1;_T5= _T4.ptr_atts;_T8= _T5.aqual;}{void*aq=_T8;_T6= aq;
# 3806
return _T6;}case 2: _T7= 
# 3808
Cyc_Tcutil_lookup_aquals(aqb,t);return _T7;default:
# 3810
 return 0;};}struct _tuple31{struct Cyc_Absyn_Tvar*f0;long f1;};
# 3814
struct _tuple31*Cyc_Tcutil_tvar_bool_pair(long b,struct Cyc_Absyn_Tvar*t){struct _tuple31*_T0;{struct _tuple31*_T1=_cycalloc(sizeof(struct _tuple31));_T1->f0= t;_T1->f1= b;_T0= (struct _tuple31*)_T1;}return _T0;}
# 3817
static void Cyc_Tcutil_visit_for_cvars(void*t,const struct _CycFn*fn,void*env){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;void*_T5;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6;void**_T7;void(*_T8)(void);void(*_T9)(const struct _CycFn*self,void*,void*);void**_TA;void*_TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF;struct Cyc_Absyn_FnInfo*_T10;struct Cyc_Absyn_FnInfo*_T11;void*_T12;const struct _CycFn*_T13;void*_T14;struct Cyc_Absyn_FnInfo*_T15;struct Cyc_List_List*_T16;unsigned long long _T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple9*_T1A;void*_T1B;const struct _CycFn*_T1C;void*_T1D;struct Cyc_List_List*_T1E;void*_T1F;void*_T20;struct Cyc_List_List*_T21;unsigned long long _T22;struct Cyc_List_List*_T23;void*_T24;const struct _CycFn*_T25;void*_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T29;long _T2A;void*_T2B;struct Cyc_List_List*_T2C;unsigned long long _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Aggrfield*_T30;void*_T31;const struct _CycFn*_T32;void*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;void*_T36;void*_T37;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T38->f1;_T37= _T4.elt_type;_T5= t;_T6= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T7= & _T6->f1.ptr_atts.bounds;_T36= (void**)_T7;}{void*ta=_T37;void**b=(void**)_T36;{const struct _CycFn*_T38=fn;_T8= _T38->call;_T9= (void(*)(const struct _CycFn*self,void*,void*))_T8;_TA= b;_TB= (void*)_TA;_TC= env;_T9(_T38,_TB,_TC);}
# 3821
Cyc_Tcutil_visit_for_cvars(ta,fn,env);
return;}case 6: _TD= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_TE= t;_TF= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TE;_T10= & _TF->f1;_T37= (struct Cyc_Absyn_FnInfo*)_T10;}{struct Cyc_Absyn_FnInfo*i=(struct Cyc_Absyn_FnInfo*)_T37;_T11= i;_T12= _T11->ret_type;_T13= fn;_T14= env;
# 3824
Cyc_Tcutil_visit_for_cvars(_T12,_T13,_T14);_T15= i;{
struct Cyc_List_List*args=_T15->args;_TL615: _T16= args;_T17= (unsigned long long)_T16;if(_T17)goto _TL613;else{goto _TL614;}
_TL613: _T18= args;_T19= _T18->hd;_T1A= (struct _tuple9*)_T19;_T1B= _T1A->f2;_T1C= fn;_T1D= env;Cyc_Tcutil_visit_for_cvars(_T1B,_T1C,_T1D);_T1E= args;
# 3825
args= _T1E->tl;goto _TL615;_TL614:;}
# 3828
return;}case 0: _T1F= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1F;_T35= _T38->f2;}{struct Cyc_List_List*ts=_T35;_T35= ts;goto _LL8;}case 8: _T20= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T20;_T35= _T38->f2;}_LL8: {struct Cyc_List_List*ts=_T35;
# 3832
_TL619: _T21= ts;_T22= (unsigned long long)_T21;if(_T22)goto _TL617;else{goto _TL618;}
_TL617: _T23= ts;_T24= _T23->hd;_T25= fn;_T26= env;Cyc_Tcutil_visit_for_cvars(_T24,_T25,_T26);_T27= ts;
# 3832
ts= _T27->tl;goto _TL619;_TL618:
# 3834
 return;}case 7: _T28= t;_T29= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T28;_T2A= _T29->f2;if(_T2A!=1)goto _TL61A;_T2B= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T38=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2B;_T35= _T38->f3;}{struct Cyc_List_List*fields=_T35;
# 3836
_TL61F: _T2C= fields;_T2D= (unsigned long long)_T2C;if(_T2D)goto _TL61D;else{goto _TL61E;}
_TL61D: _T2E= fields;_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Aggrfield*)_T2F;_T31= _T30->type;_T32= fn;_T33= env;Cyc_Tcutil_visit_for_cvars(_T31,_T32,_T33);_T34= fields;
# 3836
fields= _T34->tl;goto _TL61F;_TL61E:
# 3839
 return;}_TL61A: goto _LLB;default: _LLB:
# 3841
 return;};}
# 3845
static void Cyc_Tcutil_introduce_cvar_fn(void**b,void*env){void**_T0;void*_T1;void*_T2;void**_T3;struct Cyc_Core_Opt*_T4;struct Cyc_Core_Opt*_T5;_T0= 
_check_null(b);_T1= *_T0;_T2= env;if(_T1!=_T2)goto _TL620;_T3= b;_T4= & Cyc_Kinds_ptrbko;_T5= (struct Cyc_Core_Opt*)_T4;
({__typeof__(Cyc_Absyn_cvar_type(_T5))_T6=Cyc_Absyn_cvar_type(_T5);*_T3= _T6;});goto _TL621;_TL620: _TL621:;}
# 3851
static void Cyc_Tcutil_replace_cvar_fn(void**b,void*env){void**_T0;void*_T1;long _T2;void**_T3;_T0= 
_check_null(b);_T1= *_T0;_T2= Cyc_Tcutil_is_cvar_type(_T1);if(!_T2)goto _TL622;_T3= b;
*_T3= env;goto _TL623;_TL622: _TL623:;}
# 3857
static void Cyc_Tcutil_revert_one_cvar(void**b,int ignore){void**_T0;int*_T1;int _T2;long _T3;void**_T4;void**_T5;_T0= 
_check_null(b);{void*_T6=*_T0;long _T7;_T1= (int*)_T6;_T2= *_T1;if(_T2!=3)goto _TL624;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T8=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T6;_T7= _T8->f7;}{long ovfat=_T7;_T3= ovfat;
# 3860
if(_T3)goto _TL626;else{goto _TL628;}
_TL628: _T4= b;({__typeof__(Cyc_Absyn_bounds_one())_T8=Cyc_Absyn_bounds_one();*_T4= _T8;});goto _TL627;
# 3863
_TL626: _T5= b;*_T5= Cyc_Absyn_fat_bound_type;_TL627: goto _LL0;}_TL624: goto _LL0;_LL0:;}}static void Cyc_Tcutil_revert_one_cvar(void**,int);static void Cyc_Tcutil_revert_one_cvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcutil_revert_one_cvar((void**)a0,(int)((long)a1));}static const struct _CycFn Cyc_Tcutil_revert_one_cvar__fn={(void(*)(void))Cyc_Tcutil_revert_one_cvar__entry,(void(*)(void))Cyc_Tcutil_revert_one_cvar};
# 3871
void Cyc_Tcutil_revert_cvars(void*t){void*_T0;const struct _CycFn*_T1;long _T2;void*_T3;_T0= t;_T1= & Cyc_Tcutil_revert_one_cvar__fn;_T2= (long)0;_T3= (void*)_T2;Cyc_Tcutil_visit_for_cvars(_T0,_T1,_T3);}static void Cyc_Tcutil_introduce_cvar_fn(void**,void*);static void Cyc_Tcutil_introduce_cvar_fn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcutil_introduce_cvar_fn((void**)a0,a1);}static const struct _CycFn Cyc_Tcutil_introduce_cvar_fn__fn={(void(*)(void))Cyc_Tcutil_introduce_cvar_fn__entry,(void(*)(void))Cyc_Tcutil_introduce_cvar_fn};
# 3873
void Cyc_Tcutil_introduce_cvars(void*t){void*_T0;const struct _CycFn*_T1;void*_T2;_T0= t;_T1= & Cyc_Tcutil_introduce_cvar_fn__fn;_T2= Cyc_Absyn_bounds_one();Cyc_Tcutil_visit_for_cvars(_T0,_T1,_T2);}static void Cyc_Tcutil_replace_cvar_fn(void**,void*);static void Cyc_Tcutil_replace_cvar_fn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcutil_replace_cvar_fn((void**)a0,a1);}static const struct _CycFn Cyc_Tcutil_replace_cvar_fn__fn={(void(*)(void))Cyc_Tcutil_replace_cvar_fn__entry,(void(*)(void))Cyc_Tcutil_replace_cvar_fn};
# 3875
void Cyc_Tcutil_replace_cvars(void*t,void*with){void*_T0;const struct _CycFn*_T1;void*_T2;_T0= t;_T1= & Cyc_Tcutil_replace_cvar_fn__fn;_T2= with;Cyc_Tcutil_visit_for_cvars(_T0,_T1,_T2);}
# 3877
long Cyc_Tcutil_is_main(struct _tuple1*n){struct _tuple1*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Abs_n _T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;int _TB;struct _fat_ptr*_TC;union Cyc_Absyn_Nmspace _TD;_T0= n;{struct _tuple1 _TE=*_T0;_TD= _TE.f0;_TC= _TE.f1;}{union Cyc_Absyn_Nmspace nms=_TD;struct _fat_ptr*v=_TC;_T1= nms;_T2= _T1.Abs_n;_T3= _T2.tag;if(_T3!=1)goto _TL629;_T4= nms;_T5= _T4.Abs_n;_T6= _T5.val;if(_T6!=0)goto _TL62B;_T7= v;_T8= *_T7;_T9= 
# 3881
_tag_fat("main",sizeof(char),5U);_TA= Cyc_strcmp(_T8,_T9);_TB= _TA==0;return _TB;_TL62B: goto _LL6;_TL629: _LL6:
# 3883
 return 0;;}}
# 3888
static void Cyc_Tcutil_deconstruct_tycon(void*tc){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc___cycFILE*_T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc___cycFILE*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc___cycFILE*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc___cycFILE*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc___cycFILE*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc___cycFILE*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc___cycFILE*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;_T0= tc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= Cyc_stderr;_T4= 
# 3891
_tag_fat("ComplexCon",sizeof(char),11U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 0: _T6= Cyc_stderr;_T7= 
# 3894
_tag_fat("VoidCon",sizeof(char),8U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 1: _T9= Cyc_stderr;_TA= 
# 3897
_tag_fat("IntCon",sizeof(char),7U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9,_TA,_TB);goto _LL0;case 2: _TC= Cyc_stderr;_TD= 
# 3900
_tag_fat("FloatCon",sizeof(char),9U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TC,_TD,_TE);goto _LL0;case 4: _TF= Cyc_stderr;_T10= 
# 3903
_tag_fat("RgnHandleCon",sizeof(char),13U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TF,_T10,_T11);goto _LL0;case 18: _T12= Cyc_stderr;_T13= 
# 3906
_tag_fat("AqualHandleCon",sizeof(char),15U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T12,_T13,_T14);goto _LL0;case 5: _T15= Cyc_stderr;_T16= 
# 3909
_tag_fat("TagCon",sizeof(char),7U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _LL0;case 6: _T18= Cyc_stderr;_T19= 
# 3912
_tag_fat("HeapCon",sizeof(char),8U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T19,_T1A);goto _LL0;case 7: _T1B= Cyc_stderr;_T1C= 
# 3915
_tag_fat("UniqueCon",sizeof(char),10U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);goto _LL0;case 8: _T1E= Cyc_stderr;_T1F= 
# 3918
_tag_fat("RefCntCon",sizeof(char),10U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1E,_T1F,_T20);goto _LL0;case 9: _T21= Cyc_stderr;_T22= 
# 3921
_tag_fat("JoinCon",sizeof(char),8U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T21,_T22,_T23);goto _LL0;case 10: _T24= Cyc_stderr;_T25= 
# 3924
_tag_fat("RgnsCon",sizeof(char),8U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);goto _LL0;case 11: _T27= Cyc_stderr;_T28= 
# 3927
_tag_fat("TrueCon",sizeof(char),8U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);goto _LL0;case 12: _T2A= Cyc_stderr;_T2B= 
# 3930
_tag_fat("FalseCon",sizeof(char),9U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);goto _LL0;case 13: _T2D= Cyc_stderr;_T2E= 
# 3933
_tag_fat("ThinCon",sizeof(char),8U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2D,_T2E,_T2F);goto _LL0;case 14: _T30= Cyc_stderr;_T31= 
# 3936
_tag_fat("FatCon",sizeof(char),7U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);goto _LL0;case 19: _T33= Cyc_stderr;_T34= 
# 3939
_tag_fat("EnumCon",sizeof(char),8U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);goto _LL0;case 20: _T36= Cyc_stderr;_T37= 
# 3942
_tag_fat("AnonEnumCon",sizeof(char),12U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T36,_T37,_T38);goto _LL0;case 21: _T39= Cyc_stderr;_T3A= 
# 3945
_tag_fat("BuiltinCon",sizeof(char),11U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T39,_T3A,_T3B);goto _LL0;case 22: _T3C= Cyc_stderr;_T3D= 
# 3948
_tag_fat("DatatypeCon",sizeof(char),12U);_T3E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3C,_T3D,_T3E);goto _LL0;case 23: _T3F= Cyc_stderr;_T40= 
# 3951
_tag_fat("DatatypeFieldCon",sizeof(char),17U);_T41= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3F,_T40,_T41);goto _LL0;case 24: _T42= Cyc_stderr;_T43= 
# 3954
_tag_fat("AggrCon",sizeof(char),8U);_T44= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T42,_T43,_T44);goto _LL0;case 16: _T45= Cyc_stderr;_T46= 
# 3957
_tag_fat("AqualsConstCon",sizeof(char),15U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T45,_T46,_T47);goto _LL0;case 15: _T48= Cyc_stderr;_T49= 
# 3960
_tag_fat("AqualsCon",sizeof(char),10U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T48,_T49,_T4A);goto _LL0;default: _T4B= Cyc_stderr;_T4C= 
# 3963
_tag_fat("AqualVarCon",sizeof(char),12U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4B,_T4C,_T4D);goto _LL0;}_LL0:;}
# 3968
void Cyc_Tcutil_deconstruct_type(void*t){struct Cyc_Int_pa_PrintArg_struct _T0;void*_T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;void*_T6;int*_T7;unsigned _T8;void*_T9;void*_TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;unsigned long long _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc___cycFILE*_T16;struct _fat_ptr _T17;struct _fat_ptr _T18;void*_T19;void*_T1A;struct Cyc_Int_pa_PrintArg_struct _T1B;int _T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct _fat_ptr _T1E;void*_T1F;void*_T20;unsigned _T21;struct Cyc_String_pa_PrintArg_struct _T22;struct _fat_ptr _T23;void*_T24;void*_T25;unsigned _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;void*_T2A;unsigned long long _T2B;struct Cyc___cycFILE*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc___cycFILE*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;void*_T32;void*_T33;struct Cyc___cycFILE*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;void*_T37;unsigned long long _T38;struct Cyc___cycFILE*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;void*_T3F;struct Cyc_String_pa_PrintArg_struct _T40;struct Cyc_Absyn_Tvar*_T41;void*_T42;struct Cyc_Int_pa_PrintArg_struct _T43;struct Cyc_Absyn_Tvar*_T44;int _T45;struct Cyc___cycFILE*_T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct Cyc_Absyn_Tvar*_T49;void*_T4A;unsigned long long _T4B;struct Cyc_String_pa_PrintArg_struct _T4C;struct Cyc_Absyn_Tvar*_T4D;void*_T4E;struct Cyc___cycFILE*_T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;struct Cyc___cycFILE*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;void*_T55;struct Cyc_Absyn_PtrInfo _T56;struct Cyc_Absyn_PtrInfo _T57;struct Cyc_Absyn_PtrAtts _T58;struct Cyc_Absyn_PtrInfo _T59;struct Cyc_Absyn_PtrAtts _T5A;struct Cyc_Absyn_PtrInfo _T5B;struct Cyc_Absyn_PtrAtts _T5C;struct Cyc_String_pa_PrintArg_struct _T5D;struct Cyc___cycFILE*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc___cycFILE*_T62;struct _fat_ptr _T63;struct _fat_ptr _T64;struct Cyc___cycFILE*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct Cyc___cycFILE*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;void*_T6B;void*_T6C;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6D;struct Cyc_Absyn_FnInfo*_T6E;struct Cyc___cycFILE*_T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;struct Cyc___cycFILE*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct Cyc_Absyn_FnInfo*_T75;void*_T76;struct Cyc_Absyn_FnInfo*_T77;struct Cyc_List_List*_T78;void*_T79;struct Cyc___cycFILE*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct Cyc_List_List*_T7D;struct Cyc_Absyn_FnInfo*_T7E;struct Cyc_List_List*_T7F;void*_T80;struct Cyc___cycFILE*_T81;struct _fat_ptr _T82;struct _fat_ptr _T83;struct Cyc___cycFILE*_T84;struct _fat_ptr _T85;struct _fat_ptr _T86;struct Cyc_List_List*_T87;struct Cyc___cycFILE*_T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;struct Cyc_Absyn_FnInfo*_T8B;void*_T8C;unsigned long long _T8D;struct Cyc_Absyn_FnInfo*_T8E;void*_T8F;struct Cyc___cycFILE*_T90;struct _fat_ptr _T91;struct _fat_ptr _T92;struct Cyc___cycFILE*_T93;struct _fat_ptr _T94;struct _fat_ptr _T95;void*_T96;void*_T97;struct Cyc___cycFILE*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;void*_T9B;unsigned long long _T9C;struct Cyc___cycFILE*_T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;struct Cyc___cycFILE*_TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;struct Cyc___cycFILE*_TA3;struct _fat_ptr _TA4;struct _fat_ptr _TA5;void*_TA6;struct Cyc___cycFILE*_TA7;struct _fat_ptr _TA8;struct _fat_ptr _TA9;{struct Cyc_Int_pa_PrintArg_struct _TAA;_TAA.tag= 1;_T1= t;
_TAA.f1= (unsigned)_T1;_T0= _TAA;}{struct Cyc_Int_pa_PrintArg_struct _TAA=_T0;{struct Cyc_String_pa_PrintArg_struct _TAB;_TAB.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t))_TAC=Cyc_Absynpp_typ2string(t);_TAB.f1= _TAC;});_T2= _TAB;}{struct Cyc_String_pa_PrintArg_struct _TAB=_T2;void*_TAC[2];_TAC[0]= & _TAA;_TAC[1]= & _TAB;_T3= Cyc_stderr;_T4= _tag_fat("Type 0x%x %s is ...",sizeof(char),20U);_T5= _tag_fat(_TAC,sizeof(void*),2);Cyc_fprintf(_T3,_T4,_T5);}}{struct Cyc_AssnDef_ExistAssnFn*_TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_Absyn_Vardecl*_TAC;struct Cyc_Absyn_Typedefdecl*_TAD;struct Cyc_List_List*_TAE;struct _tuple1*_TAF;void*_TB0;void*_TB1;const char*_TB2;const char*_TB3;int _TB4;void*_TB5;void*_TB6;_T6= t;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 0: _T9= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TA= _TB7->f1;_TB6= (void*)_TA;_TB5= _TB7->f2;}{void*tc=_TB6;struct Cyc_List_List*ts=_TB5;_TB= Cyc_stderr;_TC= 
# 3972
_tag_fat(" AppType with constructor ",sizeof(char),27U);_TD= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TB,_TC,_TD);
Cyc_Tcutil_deconstruct_tycon(tc);_TE= Cyc_stderr;_TF= 
_tag_fat("and args <",sizeof(char),11U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);
_TL62F: _T11= ts;_T12= (unsigned long long)_T11;if(_T12)goto _TL630;else{goto _TL631;}
_TL630: _T13= ts;_T14= _T13->hd;Cyc_Tcutil_deconstruct_type(_T14);_T15= ts;
ts= _T15->tl;goto _TL62F;_TL631: _T16= Cyc_stderr;_T17= 
# 3979
_tag_fat(">\n",sizeof(char),3U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T16,_T17,_T18);goto _LL0;}case 3: _T19= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T19;_T1A= _TB7->f2;_TB6= (void*)_T1A;_TB4= _TB7->f3;_TB3= _TB7->f5;_TB2= _TB7->f6;}{void*r=_TB6;int id=_TB4;const char*name=_TB3;const char*pos=_TB2;{struct Cyc_Int_pa_PrintArg_struct _TB7;_TB7.tag= 1;_T1C= id;
# 3982
_TB7.f1= (unsigned long)_T1C;_T1B= _TB7;}{struct Cyc_Int_pa_PrintArg_struct _TB7=_T1B;{struct Cyc_String_pa_PrintArg_struct _TB8;_TB8.tag= 0;{const char*_TB9=name;_T1F= (void*)_TB9;_T20= (void*)_TB9;_T21= _get_zero_arr_size_char(_T20,1U);_T1E= _tag_fat(_T1F,sizeof(char),_T21);}_TB8.f1= _T1E;_T1D= _TB8;}{struct Cyc_String_pa_PrintArg_struct _TB8=_T1D;{struct Cyc_String_pa_PrintArg_struct _TB9;_TB9.tag= 0;{const char*_TBA=pos;_T24= (void*)_TBA;_T25= (void*)_TBA;_T26= _get_zero_arr_size_char(_T25,1U);_T23= _tag_fat(_T24,sizeof(char),_T26);}_TB9.f1= _T23;_T22= _TB9;}{struct Cyc_String_pa_PrintArg_struct _TB9=_T22;void*_TBA[3];_TBA[0]= & _TB7;_TBA[1]= & _TB8;_TBA[2]= & _TB9;_T27= Cyc_stderr;_T28= _tag_fat("Got Cvar id=%d, name=%s pos=%s",sizeof(char),31U);_T29= _tag_fat(_TBA,sizeof(void*),3);Cyc_fprintf(_T27,_T28,_T29);}}}_T2A= r;_T2B= (unsigned long long)_T2A;
if(!_T2B)goto _TL632;_T2C= Cyc_stderr;_T2D= 
_tag_fat(" resolved to = ",sizeof(char),16U);_T2E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2C,_T2D,_T2E);
Cyc_Tcutil_deconstruct_type(r);goto _TL633;_TL632: _TL633: _T2F= Cyc_stderr;_T30= 
# 3987
_tag_fat("\n",sizeof(char),2U);_T31= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2F,_T30,_T31);goto _LL0;}case 1: _T32= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T32;_T33= _TB7->f2;_TB6= (void*)_T33;}{void*r=_TB6;_T34= Cyc_stderr;_T35= 
# 3990
_tag_fat("Got Evar",sizeof(char),9U);_T36= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T34,_T35,_T36);_T37= r;_T38= (unsigned long long)_T37;
if(!_T38)goto _TL634;_T39= Cyc_stderr;_T3A= 
_tag_fat(" with compression = ",sizeof(char),21U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T39,_T3A,_T3B);
Cyc_Tcutil_deconstruct_type(r);goto _TL635;_TL634: _TL635: _T3C= Cyc_stderr;_T3D= 
# 3995
_tag_fat("\n",sizeof(char),2U);_T3E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3C,_T3D,_T3E);goto _LL0;}case 2: _T3F= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3F;_TB6= _TB7->f1;}{struct Cyc_Absyn_Tvar*tv=_TB6;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;_T41= tv;_T42= _T41->kind;
# 3998
({__typeof__(Cyc_Absynpp_kindbound2string(_T42))_TB8=Cyc_Absynpp_kindbound2string(_T42);_TB7.f1= _TB8;});_T40= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T40;{struct Cyc_Int_pa_PrintArg_struct _TB8;_TB8.tag= 1;_T44= tv;_T45= _T44->identity;
_TB8.f1= (unsigned long)_T45;_T43= _TB8;}{struct Cyc_Int_pa_PrintArg_struct _TB8=_T43;void*_TB9[2];_TB9[0]= & _TB7;_TB9[1]= & _TB8;_T46= Cyc_stderr;_T47= 
# 3998
_tag_fat("Got VarType -- kindbnd is %s, id is %d",sizeof(char),39U);_T48= _tag_fat(_TB9,sizeof(void*),2);Cyc_fprintf(_T46,_T47,_T48);}}_T49= tv;_T4A= _T49->aquals_bound;_T4B= (unsigned long long)_T4A;
# 4000
if(!_T4B)goto _TL636;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;_T4D= tv;_T4E= _T4D->aquals_bound;
({__typeof__(Cyc_Absynpp_typ2string(_T4E))_TB8=Cyc_Absynpp_typ2string(_T4E);_TB7.f1= _TB8;});_T4C= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T4C;void*_TB8[1];_TB8[0]= & _TB7;_T4F= Cyc_stderr;_T50= _tag_fat(" AQbnd = %s",sizeof(char),12U);_T51= _tag_fat(_TB8,sizeof(void*),1);Cyc_fprintf(_T4F,_T50,_T51);}goto _TL637;_TL636: _TL637: _T52= Cyc_stderr;_T53= 
_tag_fat("\n",sizeof(char),2U);_T54= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T52,_T53,_T54);goto _LL0;}case 4: _T55= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T55;_T56= _TB7->f1;_TB6= _T56.elt_type;_T57= _TB7->f1;_T58= _T57.ptr_atts;_TB5= _T58.eff;_T59= _TB7->f1;_T5A= _T59.ptr_atts;_TB1= _T5A.nullable;_T5B= _TB7->f1;_T5C= _T5B.ptr_atts;_TB0= _T5C.aqual;}{void*t1=_TB6;void*rgn=_TB5;void*nlbl=_TB1;void*aq=_TB0;{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;
# 4005
({__typeof__(Cyc_Absynpp_typ2string(t))_TB8=Cyc_Absynpp_typ2string(t);_TB7.f1= _TB8;});_T5D= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T5D;void*_TB8[1];_TB8[0]= & _TB7;_T5E= Cyc_stderr;_T5F= _tag_fat("Got PointerType(%s) ... alias qualifier is \n",sizeof(char),45U);_T60= _tag_fat(_TB8,sizeof(void*),1);Cyc_fprintf(_T5E,_T5F,_T60);}
Cyc_Tcutil_deconstruct_type(aq);{struct Cyc_String_pa_PrintArg_struct _TB7;_TB7.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t))_TB8=Cyc_Absynpp_typ2string(t);_TB7.f1= _TB8;});_T61= _TB7;}{struct Cyc_String_pa_PrintArg_struct _TB7=_T61;void*_TB8[1];_TB8[0]= & _TB7;_T62= Cyc_stderr;_T63= _tag_fat("Got PointerType(%s) ... region is \n",sizeof(char),36U);_T64= _tag_fat(_TB8,sizeof(void*),1);Cyc_fprintf(_T62,_T63,_T64);}
Cyc_Tcutil_deconstruct_type(rgn);_T65= Cyc_stderr;_T66= 
# 4011
_tag_fat("*******************************Element Type***************************\n",sizeof(char),72U);_T67= _tag_fat(0U,sizeof(void*),0);
# 4009
Cyc_fprintf(_T65,_T66,_T67);
# 4012
Cyc_Tcutil_deconstruct_type(t1);goto _LL0;}case 5: _T68= Cyc_stderr;_T69= 
# 4015
_tag_fat("Got ArrayType\n",sizeof(char),15U);_T6A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T68,_T69,_T6A);goto _LL0;case 6: _T6B= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6B;_T6C= t;_T6D= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6C;_T6E= & _T6D->f1;_TB6= (struct Cyc_Absyn_FnInfo*)_T6E;}{struct Cyc_Absyn_FnInfo*i=_TB6;_T6F= Cyc_stderr;_T70= 
# 4018
_tag_fat("Got FnType\n",sizeof(char),12U);_T71= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6F,_T70,_T71);_T72= Cyc_stderr;_T73= 
_tag_fat("ReturnType:",sizeof(char),12U);_T74= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T72,_T73,_T74);_T75= i;_T76= _T75->ret_type;
Cyc_Tcutil_deconstruct_type(_T76);_T77= i;{
struct Cyc_List_List*it=_T77->args;_TL63B: if(it!=0)goto _TL639;else{goto _TL63A;}
_TL639: _T78= it;_T79= _T78->hd;{struct _tuple9*_TB7=(struct _tuple9*)_T79;void*_TB8;{struct _tuple9 _TB9=*_TB7;_TB8= _TB9.f2;}{void*at=_TB8;_T7A= Cyc_stderr;_T7B= 
_tag_fat("Argument:",sizeof(char),10U);_T7C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7A,_T7B,_T7C);
Cyc_Tcutil_deconstruct_type(at);}}_T7D= it;
# 4021
it= _T7D->tl;goto _TL63B;_TL63A:;}_T7E= i;{
# 4026
struct Cyc_List_List*qt=_T7E->qual_bnd;_TL63F: if(qt!=0)goto _TL63D;else{goto _TL63E;}
_TL63D: _T7F= qt;_T80= _T7F->hd;{struct _tuple17*_TB7=(struct _tuple17*)_T80;void*_TB8;void*_TB9;{struct _tuple17 _TBA=*_TB7;_TB9= _TBA.f0;_TB8= _TBA.f1;}{void*t1=_TB9;void*t2=_TB8;_T81= Cyc_stderr;_T82= 
_tag_fat("Qualbnd:",sizeof(char),9U);_T83= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T81,_T82,_T83);
Cyc_Tcutil_deconstruct_type(t1);_T84= Cyc_stderr;_T85= 
_tag_fat(" <= ",sizeof(char),5U);_T86= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T84,_T85,_T86);
Cyc_Tcutil_deconstruct_type(t2);}}_T87= qt;
# 4026
qt= _T87->tl;goto _TL63F;_TL63E:;}_T88= Cyc_stderr;_T89= 
# 4033
_tag_fat("Effect: ",sizeof(char),9U);_T8A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T88,_T89,_T8A);_T8B= i;_T8C= _T8B->effect;_T8D= (unsigned long long)_T8C;
if(!_T8D)goto _TL640;_T8E= i;_T8F= _T8E->effect;
Cyc_Tcutil_deconstruct_type(_T8F);goto _TL641;
# 4037
_TL640: _T90= Cyc_stderr;_T91= _tag_fat("NULL",sizeof(char),5U);_T92= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T90,_T91,_T92);_TL641: goto _LL0;}case 7: _T93= Cyc_stderr;_T94= 
# 4040
_tag_fat("Got AnonAggrType\n",sizeof(char),18U);_T95= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T93,_T94,_T95);goto _LL0;case 8: _T96= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T96;_TAF= _TB7->f1;_TAE= _TB7->f2;_TAD= _TB7->f3;_T97= _TB7->f4;_TB6= (void*)_T97;}{struct _tuple1*name=_TAF;struct Cyc_List_List*in=_TAE;struct Cyc_Absyn_Typedefdecl*d=_TAD;void*topt=_TB6;_T98= Cyc_stderr;_T99= 
# 4043
_tag_fat("Got TypedefType\n",sizeof(char),17U);_T9A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T98,_T99,_T9A);_T9B= topt;_T9C= (unsigned long long)_T9B;
if(!_T9C)goto _TL642;
Cyc_Tcutil_deconstruct_type(topt);goto _TL643;_TL642: _TL643: goto _LL0;}case 9: _T9D= Cyc_stderr;_T9E= 
# 4048
_tag_fat("Got ValueofType\n",sizeof(char),17U);_T9F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9D,_T9E,_T9F);goto _LL0;case 10: _TA0= Cyc_stderr;_TA1= 
# 4051
_tag_fat("Got TypeDeclType\n",sizeof(char),18U);_TA2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA0,_TA1,_TA2);goto _LL0;case 11: _TA3= Cyc_stderr;_TA4= 
# 4054
_tag_fat("Got TypeofType\n",sizeof(char),16U);_TA5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA3,_TA4,_TA5);goto _LL0;default: _TA6= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB7=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA6;_TAC= _TB7->f1;_TAB= _TB7->f2;_TAA= _TB7->f3;}{struct Cyc_Absyn_Vardecl*vd=_TAC;struct Cyc_Absyn_Exp*e=_TAB;struct Cyc_AssnDef_ExistAssnFn*a=_TAA;_TA7= Cyc_stderr;_TA8= 
# 4057
_tag_fat("Got SubsetType\n",sizeof(char),16U);_TA9= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA7,_TA8,_TA9);goto _LL0;}}_LL0:;}}
