#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 90 "./cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(unsigned);struct _tuple0{void*f0;void*f1;};
# 108
void*Cyc_Core_snd(struct _tuple0*);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 79 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 134
extern void Cyc_List_iter(const struct _CycFn*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 255
extern long Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 317
extern long Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 382
extern long Cyc_List_list_prefix(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;long is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;void*f4;const char*f5;const char*f6;long f7;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 493
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U};
# 498
enum Cyc_Absyn_Access_Type{Cyc_Absyn_WriteOnly_at =0U};struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Section_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Access_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Access_Type f1;int f2;int f3;};struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct{int tag;int f1;int f2;};struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;unsigned f2;};struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;long f2;struct Cyc_Absyn_VarargInfo*f3;void*f4;struct Cyc_List_List*f5;struct Cyc_List_List*f6;struct Cyc_Absyn_Exp*f7;struct Cyc_Absyn_Exp*f8;struct Cyc_Absyn_Exp*f9;struct Cyc_Absyn_Exp*f10;};struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct{int tag;void*f1;unsigned f2;};struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;unsigned f3;};struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_PtrAtts f1;struct Cyc_Absyn_Tqual f2;};struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct{int tag;void*f1;};struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_List_List*f1;unsigned f2;long f3;};struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct{int tag;unsigned f1;struct Cyc_List_List*f2;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 675
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;long fat_result;long inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;long f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;long f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;long f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;long f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;long f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 854
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1064
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1070
void*Cyc_Absyn_compress(void*);
# 1074
long Cyc_Absyn_type2bool(long,void*);
# 1083
void*Cyc_Absyn_new_evar(struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1236
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1345
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1353
struct _tuple1*Cyc_Absyn_binding2qvar(void*);
# 1363
void Cyc_Absyn_visit_type(const struct _CycFn*,void*,void*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 39 "./cyclone/library/std/pp.h"
extern int Cyc_PP_tex_output;struct Cyc_PP_Doc;
# 50
extern void Cyc_PP_file_of_doc(struct Cyc_PP_Doc*,int,struct Cyc___cycFILE*);
# 53
extern struct _fat_ptr Cyc_PP_string_of_doc(struct Cyc_PP_Doc*,int);
# 67
extern struct Cyc_PP_Doc*Cyc_PP_nil_doc (void);
# 69
extern struct Cyc_PP_Doc*Cyc_PP_blank_doc (void);
# 72
extern struct Cyc_PP_Doc*Cyc_PP_line_doc (void);
# 78
extern struct Cyc_PP_Doc*Cyc_PP_text(struct _fat_ptr);
# 80
extern struct Cyc_PP_Doc*Cyc_PP_textptr(struct _fat_ptr*);
# 83
extern struct Cyc_PP_Doc*Cyc_PP_text_width(struct _fat_ptr,int);
# 91
extern struct Cyc_PP_Doc*Cyc_PP_nest(int,struct Cyc_PP_Doc*);
# 94
extern struct Cyc_PP_Doc*Cyc_PP_cat(struct _fat_ptr);
# 97
extern struct Cyc_PP_Doc*Cyc_PP_cats(struct Cyc_List_List*);
# 108
extern struct Cyc_PP_Doc*Cyc_PP_seq(struct _fat_ptr,struct Cyc_List_List*);
# 112
extern struct Cyc_PP_Doc*Cyc_PP_ppseq(const struct _CycFn*,struct _fat_ptr,struct Cyc_List_List*);
# 117
extern struct Cyc_PP_Doc*Cyc_PP_seql(struct _fat_ptr,struct Cyc_List_List*);
# 120
extern struct Cyc_PP_Doc*Cyc_PP_ppseql(const struct _CycFn*,struct _fat_ptr,struct Cyc_List_List*);
# 123
extern struct Cyc_PP_Doc*Cyc_PP_group(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,struct Cyc_List_List*);
# 129
extern struct Cyc_PP_Doc*Cyc_PP_egroup(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,struct Cyc_List_List*);struct Cyc_Absynpp_Params{long expand_typedefs;long qvar_to_Cids;long add_cyc_prefix;long decls_first;long rewrite_temp_tvars;long print_all_tvars;long print_all_kinds;long print_all_effects;long print_using_stmts;long print_externC_stmts;long print_full_evars;long print_zeroterm;long generate_line_directives;long use_curr_namespace;struct Cyc_List_List*curr_namespace;long gen_clean_cyclone;};
# 52 "cyclone/library/compiler/absynpp.h"
extern int Cyc_Absynpp_print_for_cycdoc;
# 60
struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absyn_Decl*);
# 66
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
# 69
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 81
extern struct _fat_ptr Cyc_Absynpp_cyc_string;
extern struct _fat_ptr*Cyc_Absynpp_cyc_stringptr;struct _tuple13{struct Cyc_Absyn_Tqual f0;void*f1;struct Cyc_List_List*f2;};struct _tuple14{long f0;struct Cyc_List_List*f1;};struct _tuple15{unsigned f0;long f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple15 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 41 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_interproc;
# 43
extern long Cyc_Flags_no_merge;
# 94
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 98
extern enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler;
# 34 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 89 "cyclone/library/compiler/kinds.h"
struct _fat_ptr Cyc_Kinds_kind2string(struct Cyc_Absyn_Kind*);
# 97
void*Cyc_Kinds_compress_kb(void*);
# 99 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 215
long Cyc_Tcutil_is_temp_tvar(struct Cyc_Absyn_Tvar*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 51 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 82
void*Cyc_Warn_impos2(struct _fat_ptr);
# 29 "./cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);
# 40 "./cyclone/library/std/string.h"
extern unsigned long Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);struct _tuple18{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 44 "cyclone/library/compiler/absynpp.cyc"
struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct _tuple18*);
struct Cyc_PP_Doc*Cyc_Absynpp_switchclauses2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(void*);
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfields2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_stmt2doc(struct Cyc_Absyn_Stmt*,long,struct Cyc_List_List*,long);
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absyn_Exp*);
struct Cyc_PP_Doc*Cyc_Absynpp_exps2doc_prec(int,struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2doc(struct _tuple1*);
# 53
struct Cyc_PP_Doc*Cyc_Absynpp_cnst2doc(union Cyc_Absyn_Cnst);
struct Cyc_PP_Doc*Cyc_Absynpp_prim2doc(enum Cyc_Absyn_Primop);
struct Cyc_PP_Doc*Cyc_Absynpp_primapp2doc(int,enum Cyc_Absyn_Primop,struct Cyc_List_List*);struct _tuple19{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct _tuple19*);
struct Cyc_PP_Doc*Cyc_Absynpp_tqtd2doc(struct Cyc_Absyn_Tqual,void*,struct Cyc_Core_Opt*);
struct Cyc_PP_Doc*Cyc_Absynpp_funargs2doc(struct Cyc_List_List*,long,struct Cyc_Absyn_VarargInfo*,void*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 62
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefields2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_enumfields2doc(struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_vardecl2doc(struct Cyc_Absyn_Vardecl*,long);
struct Cyc_PP_Doc*Cyc_Absynpp_aggrdecl2doc(struct Cyc_Absyn_Aggrdecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_enumdecl2doc(struct Cyc_Absyn_Enumdecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_datatypedecl2doc(struct Cyc_Absyn_Datatypedecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(void*);
# 71
static long Cyc_Absynpp_expand_typedefs;
# 75
static long Cyc_Absynpp_qvar_to_Cids;static char _TmpG0[4U]="Cyc";
# 77
struct _fat_ptr Cyc_Absynpp_cyc_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 4U};
struct _fat_ptr*Cyc_Absynpp_cyc_stringptr=(struct _fat_ptr*)& Cyc_Absynpp_cyc_string;static char _TmpG1[14U]="__NoCycPrefix";
# 81
static struct _fat_ptr Cyc_Absynpp_nocyc_str={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 14U};
static struct _fat_ptr*Cyc_Absynpp_nocyc_strptr=(struct _fat_ptr*)& Cyc_Absynpp_nocyc_str;
# 85
static long Cyc_Absynpp_add_cyc_prefix;
# 88
static long Cyc_Absynpp_decls_first;
# 92
static long Cyc_Absynpp_rewrite_temp_tvars;
# 95
static long Cyc_Absynpp_print_all_tvars;
# 98
static long Cyc_Absynpp_print_all_kinds;
# 101
static long Cyc_Absynpp_print_all_effects;
# 104
static long Cyc_Absynpp_print_using_stmts;
# 109
static long Cyc_Absynpp_print_externC_stmts;
# 113
static long Cyc_Absynpp_print_full_evars;
static long Cyc_Absynpp_gen_clean_cyclone;
static long Cyc_Absynpp_inside_function_type=0;
# 118
static long Cyc_Absynpp_generate_line_directives;
# 121
static long Cyc_Absynpp_use_curr_namespace;
# 124
static long Cyc_Absynpp_print_zeroterm;
# 127
static struct Cyc_List_List*Cyc_Absynpp_curr_namespace=0;
# 130
int Cyc_Absynpp_print_for_cycdoc=0;
# 151
void Cyc_Absynpp_set_params(struct Cyc_Absynpp_Params*fs){struct Cyc_Absynpp_Params*_T0;struct Cyc_Absynpp_Params*_T1;struct Cyc_Absynpp_Params*_T2;struct Cyc_Absynpp_Params*_T3;struct Cyc_Absynpp_Params*_T4;struct Cyc_Absynpp_Params*_T5;struct Cyc_Absynpp_Params*_T6;struct Cyc_Absynpp_Params*_T7;struct Cyc_Absynpp_Params*_T8;struct Cyc_Absynpp_Params*_T9;struct Cyc_Absynpp_Params*_TA;struct Cyc_Absynpp_Params*_TB;struct Cyc_Absynpp_Params*_TC;struct Cyc_Absynpp_Params*_TD;struct Cyc_Absynpp_Params*_TE;struct Cyc_Absynpp_Params*_TF;_T0= fs;
Cyc_Absynpp_expand_typedefs= _T0->expand_typedefs;_T1= fs;
Cyc_Absynpp_qvar_to_Cids= _T1->qvar_to_Cids;_T2= fs;
Cyc_Absynpp_add_cyc_prefix= _T2->add_cyc_prefix;_T3= fs;
Cyc_Absynpp_decls_first= _T3->decls_first;_T4= fs;
Cyc_Absynpp_rewrite_temp_tvars= _T4->rewrite_temp_tvars;_T5= fs;
Cyc_Absynpp_print_all_tvars= _T5->print_all_tvars;_T6= fs;
Cyc_Absynpp_print_all_kinds= _T6->print_all_kinds;_T7= fs;
Cyc_Absynpp_print_all_effects= _T7->print_all_effects;_T8= fs;
Cyc_Absynpp_print_using_stmts= _T8->print_using_stmts;_T9= fs;
Cyc_Absynpp_print_externC_stmts= _T9->print_externC_stmts;_TA= fs;
Cyc_Absynpp_print_full_evars= _TA->print_full_evars;_TB= fs;
Cyc_Absynpp_print_zeroterm= _TB->print_zeroterm;_TC= fs;
Cyc_Absynpp_generate_line_directives= _TC->generate_line_directives;_TD= fs;
Cyc_Absynpp_use_curr_namespace= _TD->use_curr_namespace;_TE= fs;
Cyc_Absynpp_curr_namespace= _TE->curr_namespace;_TF= fs;
Cyc_Absynpp_gen_clean_cyclone= _TF->gen_clean_cyclone;}
# 170
struct Cyc_Absynpp_Params Cyc_Absynpp_cyc_params_r={0,0,0,0,1,0,0,0,1,1,0,1,0,1,0,0};
# 189
struct Cyc_Absynpp_Params Cyc_Absynpp_cycinf_params_r={0,0,0,0,1,0,0,1,1,1,0,1,0,1,0,1};
# 208
struct Cyc_Absynpp_Params Cyc_Absynpp_cyci_params_r={1,0,1,0,1,0,0,0,1,1,0,1,0,1,0,0};
# 227
struct Cyc_Absynpp_Params Cyc_Absynpp_c_params_r={1,1,1,1,0,0,0,0,0,0,0,0,1,0,0,0};
# 246
struct Cyc_Absynpp_Params Cyc_Absynpp_tc_params_r={0,0,0,0,1,0,0,0,1,1,0,1,0,0,0,0};
# 265
static void Cyc_Absynpp_curr_namespace_add(struct _fat_ptr*v){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;_T0= Cyc_Absynpp_curr_namespace;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));
_T2->hd= v;_T2->tl= 0;_T1= (struct Cyc_List_List*)_T2;}Cyc_Absynpp_curr_namespace= Cyc_List_imp_append(_T0,_T1);}
# 269
static void Cyc_Absynpp_suppr_last(struct Cyc_List_List**l){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct Cyc_List_List**_T7;_T0= l;_T1= *_T0;_T2= 
# 271
_check_null(_T1);_T3= _T2->tl;if(_T3!=0)goto _TL0;_T4= l;
*_T4= 0;goto _TL1;
# 274
_TL0: _T5= l;_T6= *_T5;_T7= & _T6->tl;Cyc_Absynpp_suppr_last(_T7);_TL1:;}
# 277
static void Cyc_Absynpp_curr_namespace_drop (void){struct Cyc_List_List**_T0;_T0= & Cyc_Absynpp_curr_namespace;Cyc_Absynpp_suppr_last(_T0);}
# 279
struct _fat_ptr Cyc_Absynpp_char_escape(unsigned char c){unsigned char _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned char _TC;int _TD;unsigned char _TE;int _TF;struct _fat_ptr _T10;unsigned char*_T11;char*_T12;char*_T13;unsigned char _T14;unsigned _T15;unsigned char*_T16;char*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;unsigned char*_T1A;char*_T1B;char*_T1C;unsigned _T1D;unsigned char*_T1E;char*_T1F;struct _fat_ptr _T20;unsigned char*_T21;char*_T22;unsigned char _T23;int _T24;int _T25;int _T26;unsigned _T27;unsigned char*_T28;char*_T29;struct _fat_ptr _T2A;unsigned char*_T2B;char*_T2C;unsigned char _T2D;int _T2E;int _T2F;int _T30;unsigned _T31;unsigned char*_T32;char*_T33;struct _fat_ptr _T34;unsigned char*_T35;char*_T36;unsigned char _T37;int _T38;int _T39;int _T3A;unsigned _T3B;unsigned char*_T3C;char*_T3D;struct _fat_ptr _T3E;_T0= c;_T1= (int)_T0;switch(_T1){case 7: _T2= 
# 282
_tag_fat("\\a",sizeof(char),3U);return _T2;case 8: _T3= 
# 284
_tag_fat("\\b",sizeof(char),3U);return _T3;case 12: _T4= 
# 286
_tag_fat("\\f",sizeof(char),3U);return _T4;case 10: _T5= 
# 288
_tag_fat("\\n",sizeof(char),3U);return _T5;case 13: _T6= 
# 290
_tag_fat("\\r",sizeof(char),3U);return _T6;case 9: _T7= 
# 292
_tag_fat("\\t",sizeof(char),3U);return _T7;case 11: _T8= 
# 294
_tag_fat("\\v",sizeof(char),3U);return _T8;case 92: _T9= 
# 296
_tag_fat("\\\\",sizeof(char),3U);return _T9;case 34: _TA= 
# 298
_tag_fat("\"",sizeof(char),2U);return _TA;case 39: _TB= 
# 300
_tag_fat("\\'",sizeof(char),3U);return _TB;default: _TC= c;_TD= (int)_TC;
# 302
if(_TD < 32)goto _TL3;_TE= c;_TF= (int)_TE;if(_TF > 126)goto _TL3;{
struct _fat_ptr t=Cyc_Core_new_string(2U);_T10= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T10,sizeof(char),0);_T11= _T3F.curr;_T12= (char*)_T11;_T13= _check_null(_T12);{char _T40=*_T13;_T14= c;{char _T41=(char)_T14;_T15= _get_fat_size(_T3F,sizeof(char));if(_T15!=1U)goto _TL5;if(_T40!=0)goto _TL5;if(_T41==0)goto _TL5;_throw_arraybounds();goto _TL6;_TL5: _TL6: _T16= _T3F.curr;_T17= (char*)_T16;*_T17= _T41;}}}_T18= t;
# 305
return _T18;}_TL3: {
# 307
struct _fat_ptr t=Cyc_Core_new_string(5U);_T19= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T19,sizeof(char),0);_T1A= _T3F.curr;_T1B= (char*)_T1A;_T1C= _check_null(_T1B);{char _T40=*_T1C;char _T41='\\';_T1D= _get_fat_size(_T3F,sizeof(char));if(_T1D!=1U)goto _TL7;if(_T40!=0)goto _TL7;if(_T41==0)goto _TL7;_throw_arraybounds();goto _TL8;_TL7: _TL8: _T1E= _T3F.curr;_T1F= (char*)_T1E;*_T1F= _T41;}}_T20= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T20,sizeof(char),1);_T21= _T3F.curr;_T22= (char*)_T21;{char _T40=*_T22;_T23= c >> 6;_T24= (int)_T23;_T25= _T24 & 3;_T26= 48 + _T25;{char _T41=(char)_T26;_T27= _get_fat_size(_T3F,sizeof(char));if(_T27!=1U)goto _TL9;if(_T40!=0)goto _TL9;if(_T41==0)goto _TL9;_throw_arraybounds();goto _TLA;_TL9: _TLA: _T28= _T3F.curr;_T29= (char*)_T28;*_T29= _T41;}}}_T2A= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T2A,sizeof(char),2);_T2B= _T3F.curr;_T2C= (char*)_T2B;{char _T40=*_T2C;_T2D= c >> 3;_T2E= (int)_T2D;_T2F= _T2E & 7;_T30= 48 + _T2F;{char _T41=(char)_T30;_T31= _get_fat_size(_T3F,sizeof(char));if(_T31!=1U)goto _TLB;if(_T40!=0)goto _TLB;if(_T41==0)goto _TLB;_throw_arraybounds();goto _TLC;_TLB: _TLC: _T32= _T3F.curr;_T33= (char*)_T32;*_T33= _T41;}}}_T34= t;{struct _fat_ptr _T3F=_fat_ptr_plus(_T34,sizeof(char),3);_T35= _T3F.curr;_T36= (char*)_T35;{char _T40=*_T36;_T37= c >> 0;_T38= (int)_T37;_T39= _T38 & 7;_T3A= 48 + _T39;{char _T41=(char)_T3A;_T3B= _get_fat_size(_T3F,sizeof(char));if(_T3B!=1U)goto _TLD;if(_T40!=0)goto _TLD;if(_T41==0)goto _TLD;_throw_arraybounds();goto _TLE;_TLD: _TLE: _T3C= _T3F.curr;_T3D= (char*)_T3C;*_T3D= _T41;}}}_T3E= t;
# 312
return _T3E;}};}
# 316
static long Cyc_Absynpp_special(struct _fat_ptr s){struct _fat_ptr _T0;unsigned _T1;unsigned _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;int _T7;char _T8;int _T9;char _TA;int _TB;char _TC;int _TD;char _TE;int _TF;_T0= s;_T1= 
_get_fat_size(_T0,sizeof(char));_T2= _T1 - 1U;{int sz=(int)_T2;{
# 319
int i=0;_TL12: if(i < sz)goto _TL10;else{goto _TL11;}
_TL10: _T3= s;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;{char c=_T6[_T7];_T8= c;_T9= (int)_T8;
if(_T9 <= 32)goto _TL15;else{goto _TL18;}_TL18: _TA= c;_TB= (int)_TA;if(_TB >= 126)goto _TL15;else{goto _TL17;}_TL17: _TC= c;_TD= (int)_TC;if(_TD==34)goto _TL15;else{goto _TL16;}_TL16: _TE= c;_TF= (int)_TE;if(_TF==92)goto _TL15;else{goto _TL13;}
_TL15: return 1;_TL13:;}
# 319
i= i + 1;goto _TL12;_TL11:;}
# 324
return 0;}}
# 327
static int Cyc_Absynpp_append_char(struct _fat_ptr s,int j,struct _fat_ptr c){int _T0;unsigned _T1;struct _fat_ptr _T2;unsigned _T3;struct _fat_ptr _T4;int _T5;unsigned char*_T6;char*_T7;struct _fat_ptr _T8;unsigned char*_T9;char*_TA;char*_TB;int _TC;unsigned _TD;unsigned char*_TE;char*_TF;int _T10;{
int i=0;_TL1C: _T0= i;_T1= (unsigned)_T0;_T2= c;_T3= _get_fat_size(_T2,sizeof(char));if(_T1 < _T3)goto _TL1A;else{goto _TL1B;}
_TL1A: _T4= s;_T5= j;{struct _fat_ptr _T11=_fat_ptr_plus(_T4,sizeof(char),_T5);_T6= _check_fat_subscript(_T11,sizeof(char),0U);_T7= (char*)_T6;{char _T12=*_T7;_T8= c;_T9= _T8.curr;_TA= (char*)_T9;_TB= _check_null(_TA);_TC= i;{char _T13=_TB[_TC];_TD= _get_fat_size(_T11,sizeof(char));if(_TD!=1U)goto _TL1D;if(_T12!=0)goto _TL1D;if(_T13==0)goto _TL1D;_throw_arraybounds();goto _TL1E;_TL1D: _TL1E: _TE= _T11.curr;_TF= (char*)_TE;*_TF= _T13;}}}
j= j + 1;
# 328
i= i + 1;goto _TL1C;_TL1B:;}_T10= j;
# 332
return _T10;}
# 335
struct _fat_ptr Cyc_Absynpp_string_escape(struct _fat_ptr s){long _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;const char*_T7;int _T8;char _T9;int _TA;struct _fat_ptr _TB;int _TC;unsigned char*_TD;const char*_TE;int _TF;char _T10;int _T11;char _T12;int _T13;int _T14;unsigned _T15;struct _fat_ptr _T16;unsigned char*_T17;const char*_T18;int _T19;int _T1A;int _T1B;struct _fat_ptr _T1C;int _T1D;struct _fat_ptr _T1E;int _T1F;struct _fat_ptr _T20;int _T21;struct _fat_ptr _T22;int _T23;struct _fat_ptr _T24;int _T25;struct _fat_ptr _T26;int _T27;struct _fat_ptr _T28;int _T29;struct _fat_ptr _T2A;int _T2B;struct _fat_ptr _T2C;int _T2D;struct _fat_ptr _T2E;int _T2F;struct _fat_ptr _T30;int _T31;struct _fat_ptr _T32;int _T33;struct _fat_ptr _T34;int _T35;struct _fat_ptr _T36;int _T37;struct _fat_ptr _T38;int _T39;struct _fat_ptr _T3A;int _T3B;struct _fat_ptr _T3C;int _T3D;struct _fat_ptr _T3E;char _T3F;int _T40;char _T41;int _T42;int _T43;struct _fat_ptr _T44;int _T45;struct _fat_ptr _T46;char _T47;int _T48;unsigned char _T49;int _T4A;int _T4B;int _T4C;unsigned char _T4D;int _T4E;int _T4F;int _T50;unsigned char _T51;int _T52;int _T53;int _T54;struct _fat_ptr _T55;int _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;_T0= 
Cyc_Absynpp_special(s);if(_T0)goto _TL1F;else{goto _TL21;}
_TL21: _T1= s;return _T1;_TL1F: _T2= s;_T3= 
# 339
_get_fat_size(_T2,sizeof(char));_T4= _T3 - 1U;{int n=(int)_T4;
# 341
if(n <= 0)goto _TL22;_T5= s;_T6= _T5.curr;_T7= (const char*)_T6;_T8= n;_T9= _T7[_T8];_TA= (int)_T9;if(_TA!=0)goto _TL22;
n= n + -1;goto _TL23;_TL22: _TL23: {
# 346
int len=0;{
int i=0;_TL27: if(i <= n)goto _TL25;else{goto _TL26;}
_TL25: _TB= s;_TC= i;_TD= _check_fat_subscript(_TB,sizeof(char),_TC);_TE= (const char*)_TD;{char _T59=*_TE;char _T5A;_TF= (int)_T59;switch(_TF){case 7: goto _LL4;case 8: _LL4: goto _LL6;case 12: _LL6: goto _LL8;case 10: _LL8: goto _LLA;case 13: _LLA: goto _LLC;case 9: _LLC: goto _LLE;case 11: _LLE: goto _LL10;case 92: _LL10: goto _LL12;case 34: _LL12:
# 358
 len= len + 2;goto _LL0;default: _T5A= _T59;{char c=_T5A;_T10= c;_T11= (int)_T10;
# 361
if(_T11 < 32)goto _TL29;_T12= c;_T13= (int)_T12;if(_T13 > 126)goto _TL29;
len= len + 1;goto _TL2A;
# 364
_TL29: len= len + 4;_TL2A: goto _LL0;}}_LL0:;}
# 347
i= i + 1;goto _TL27;_TL26:;}_T14= len + 1;_T15= (unsigned)_T14;{
# 370
struct _fat_ptr t=Cyc_Core_new_string(_T15);
int j=0;{
int i=0;_TL2E: if(i <= n)goto _TL2C;else{goto _TL2D;}
_TL2C: _T16= s;_T17= _T16.curr;_T18= (const char*)_T17;_T19= i;{char _T59=_T18[_T19];char _T5A;_T1A= (int)_T59;switch(_T1A){case 7:{char _T5B[2];
# 375
_T5B[0]= '\\';_T5B[1]= 'a';_T1C= t;_T1D= j;_T1E= _tag_fat(_T5B,sizeof(char),2);_T1B= Cyc_Absynpp_append_char(_T1C,_T1D,_T1E);}j= _T1B;goto _LL15;case 8:{char _T5B[2];
# 378
_T5B[0]= '\\';_T5B[1]= 'b';_T20= t;_T21= j;_T22= _tag_fat(_T5B,sizeof(char),2);_T1F= Cyc_Absynpp_append_char(_T20,_T21,_T22);}j= _T1F;goto _LL15;case 12:{char _T5B[2];
# 381
_T5B[0]= '\\';_T5B[1]= 'f';_T24= t;_T25= j;_T26= _tag_fat(_T5B,sizeof(char),2);_T23= Cyc_Absynpp_append_char(_T24,_T25,_T26);}j= _T23;goto _LL15;case 10:{char _T5B[2];
# 384
_T5B[0]= '\\';_T5B[1]= 'n';_T28= t;_T29= j;_T2A= _tag_fat(_T5B,sizeof(char),2);_T27= Cyc_Absynpp_append_char(_T28,_T29,_T2A);}j= _T27;goto _LL15;case 13:{char _T5B[2];
# 387
_T5B[0]= '\\';_T5B[1]= 'r';_T2C= t;_T2D= j;_T2E= _tag_fat(_T5B,sizeof(char),2);_T2B= Cyc_Absynpp_append_char(_T2C,_T2D,_T2E);}j= _T2B;goto _LL15;case 9:{char _T5B[2];
# 390
_T5B[0]= '\\';_T5B[1]= 't';_T30= t;_T31= j;_T32= _tag_fat(_T5B,sizeof(char),2);_T2F= Cyc_Absynpp_append_char(_T30,_T31,_T32);}j= _T2F;goto _LL15;case 11:{char _T5B[2];
# 393
_T5B[0]= '\\';_T5B[1]= 'v';_T34= t;_T35= j;_T36= _tag_fat(_T5B,sizeof(char),2);_T33= Cyc_Absynpp_append_char(_T34,_T35,_T36);}j= _T33;goto _LL15;case 92:{char _T5B[2];
# 396
_T5B[0]= '\\';_T5B[1]= '\\';_T38= t;_T39= j;_T3A= _tag_fat(_T5B,sizeof(char),2);_T37= Cyc_Absynpp_append_char(_T38,_T39,_T3A);}j= _T37;goto _LL15;case 34:{char _T5B[2];
# 399
_T5B[0]= '\\';_T5B[1]= '"';_T3C= t;_T3D= j;_T3E= _tag_fat(_T5B,sizeof(char),2);_T3B= Cyc_Absynpp_append_char(_T3C,_T3D,_T3E);}j= _T3B;goto _LL15;default: _T5A= _T59;{char c=_T5A;_T3F= c;_T40= (int)_T3F;
# 402
if(_T40 < 32)goto _TL30;_T41= c;_T42= (int)_T41;if(_T42 > 126)goto _TL30;{char _T5B[1];_T5B[0]= c;_T44= t;_T45= j;_T46= _tag_fat(_T5B,sizeof(char),1);_T43= Cyc_Absynpp_append_char(_T44,_T45,_T46);}
j= _T43;goto _TL31;
# 405
_TL30: _T47= c;{unsigned char uc=(unsigned char)_T47;{char _T5B[4];
# 408
_T5B[0]= '\\';_T49= uc >> 6;_T4A= (int)_T49;_T4B= _T4A & 7;_T4C= 48 + _T4B;
_T5B[1]= (char)_T4C;_T4D= uc >> 3;_T4E= (int)_T4D;_T4F= _T4E & 7;_T50= 48 + _T4F;
_T5B[2]= (char)_T50;_T51= uc >> 0;_T52= (int)_T51;_T53= _T52 & 7;_T54= 48 + _T53;
_T5B[3]= (char)_T54;_T55= t;_T56= j;_T57= _tag_fat(_T5B,sizeof(char),4);_T48= Cyc_Absynpp_append_char(_T55,_T56,_T57);}
# 408
j= _T48;}_TL31: goto _LL15;}}_LL15:;}
# 372
i= i + 1;goto _TL2E;_TL2D:;}_T58= t;
# 417
return _T58;}}}}extern struct Cyc_PP_Doc*Cyc_PP_textptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_PP_textptr__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_PP_textptr((struct _fat_ptr*)a0);}const struct _CycFn Cyc_PP_textptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_PP_textptr__entry,(void(*)(void))Cyc_PP_textptr};static char _TmpG2[6U]="const";static char _TmpG3[9U]="volatile";static char _TmpG4[9U]="restrict";
# 420
struct Cyc_PP_Doc*Cyc_Absynpp_tqual2doc(struct Cyc_Absyn_Tqual tq){struct Cyc_Absyn_Tqual _T0;long _T1;struct Cyc_List_List*_T2;struct _fat_ptr*_T3;struct Cyc_Absyn_Tqual _T4;long _T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;struct Cyc_Absyn_Tqual _T8;long _T9;struct Cyc_List_List*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;const struct _CycFn*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_PP_Doc*_T12;
static struct _fat_ptr restrict_string={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 9U};
static struct _fat_ptr volatile_string={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 9U};
static struct _fat_ptr const_string={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 6U};
# 425
struct Cyc_List_List*l=0;_T0= tq;_T1= _T0.q_restrict;
if(!_T1)goto _TL32;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_T3= & restrict_string;
_T13->hd= (struct _fat_ptr*)_T3;_T13->tl= l;_T2= (struct Cyc_List_List*)_T13;}l= _T2;goto _TL33;_TL32: _TL33: _T4= tq;_T5= _T4.q_volatile;
if(!_T5)goto _TL34;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_T7= & volatile_string;
_T13->hd= (struct _fat_ptr*)_T7;_T13->tl= l;_T6= (struct Cyc_List_List*)_T13;}l= _T6;goto _TL35;_TL34: _TL35: _T8= tq;_T9= _T8.print_const;
if(!_T9)goto _TL36;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TB= & const_string;
_T13->hd= (struct _fat_ptr*)_TB;_T13->tl= l;_TA= (struct Cyc_List_List*)_T13;}l= _TA;goto _TL37;_TL36: _TL37: _TC= 
# 433
_tag_fat("",sizeof(char),1U);_TD= _tag_fat(" ",sizeof(char),2U);_TE= _tag_fat(" ",sizeof(char),2U);_TF= & Cyc_PP_textptr__fn;_T10= l;_T11= Cyc_List_map(_TF,_T10);_T12= Cyc_PP_egroup(_TC,_TD,_TE,_T11);return _T12;}
# 436
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*ka){struct _fat_ptr _T0;_T0= Cyc_Kinds_kind2string(ka);return _T0;}
# 438
struct Cyc_PP_Doc*Cyc_Absynpp_kind2doc(struct Cyc_Absyn_Kind*k){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_kind2string(k);_T1= Cyc_PP_text(_T0);return _T1;}
# 440
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*c){int*_T0;unsigned _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;int _T4;struct _fat_ptr _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;
void*_T9=Cyc_Kinds_compress_kb(c);struct Cyc_Absyn_Kind*_TA;_T0= (int*)_T9;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Kind*k=_TA;_T2= 
# 443
Cyc_Absynpp_kind2string(k);return _T2;}case 1: _T4= Cyc_PP_tex_output;
# 446
if(!_T4)goto _TL39;_T3= _tag_fat("{?}",sizeof(char),4U);goto _TL3A;_TL39: _T3= _tag_fat("?",sizeof(char),2U);_TL3A: return _T3;default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f2;}{struct Cyc_Absyn_Kind*k=_TA;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;
# 448
({__typeof__(Cyc_Absynpp_kind2string(k))_TC=Cyc_Absynpp_kind2string(k);_TB.f1= _TC;});_T6= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T6;void*_TC[1];_TC[0]= & _TB;_T7= _tag_fat("<=%s",sizeof(char),5U);_T8= _tag_fat(_TC,sizeof(void*),1);_T5= Cyc_aprintf(_T7,_T8);}return _T5;}};}
# 453
struct Cyc_PP_Doc*Cyc_Absynpp_kindbound2doc(void*c){int*_T0;unsigned _T1;struct _fat_ptr _T2;struct Cyc_PP_Doc*_T3;struct Cyc_PP_Doc*_T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_PP_Doc*_T9;
void*_TA=Cyc_Kinds_compress_kb(c);struct Cyc_Absyn_Kind*_TB;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TC=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Kind*k=_TB;_T2= 
# 456
Cyc_Absynpp_kind2string(k);_T3= Cyc_PP_text(_T2);return _T3;}case 1: _T5= Cyc_PP_tex_output;
# 459
if(!_T5)goto _TL3C;_T6= _tag_fat("{?}",sizeof(char),4U);_T4= Cyc_PP_text(_T6);goto _TL3D;_TL3C: _T7= _tag_fat("?",sizeof(char),2U);_T4= Cyc_PP_text(_T7);_TL3D: return _T4;default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TC=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TA;_TB= _TC->f2;}{struct Cyc_Absyn_Kind*k=_TB;_T8= 
# 461
Cyc_Absynpp_kind2string(k);_T9= Cyc_PP_text(_T8);return _T9;}};}
# 465
static long Cyc_Absynpp_emptydoc(struct Cyc_PP_Doc*a){struct _fat_ptr _T0;unsigned long _T1;int _T2;_T0= Cyc_PP_string_of_doc(a,72);_T1= Cyc_strlen(_T0);_T2= _T1==0U;return _T2;}extern struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(void*);void* __attribute__((weak )) Cyc_Absynpp_typ2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_typ2doc(a0);}const struct _CycFn Cyc_Absynpp_typ2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_typ2doc__entry,(void(*)(void))Cyc_Absynpp_typ2doc};
# 467
static struct Cyc_PP_Doc*Cyc_Absynpp_tps2doc(struct Cyc_List_List*ts){long _T0;long _T1;long _T2;struct Cyc_List_List*_T3;unsigned long long _T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;const struct _CycFn*_TB;struct Cyc_List_List*_TC;long _TD;struct Cyc_List_List*_TE;unsigned long long _TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_PP_Doc*_T12;long _T13;long _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;struct Cyc_PP_Doc*_T18;struct Cyc_List_List*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_List_List*_T1D;struct Cyc_PP_Doc*_T1E;_T0= Cyc_Absynpp_gen_clean_cyclone;
if(!_T0)goto _TL3E;_T1= Cyc_Absynpp_inside_function_type;if(_T1)goto _TL3E;else{goto _TL40;}
_TL40:{long foundEvar=0;
struct Cyc_List_List*cleanTs=0;{
struct Cyc_List_List*ts2=ts;_TL44: _T2= foundEvar;if(_T2)goto _TL43;else{goto _TL45;}_TL45: _T3= ts2;_T4= (unsigned long long)_T3;if(_T4)goto _TL42;else{goto _TL43;}
_TL42: _T5= ts2;{void*_T1F=_T5->hd;_T6= (int*)_T1F;_T7= *_T6;if(_T7!=1)goto _TL46;
# 474
foundEvar= 1;goto _LL0;_TL46:{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));_T9= ts2;
# 482
_T20->hd= _T9->hd;_T20->tl= cleanTs;_T8= (struct Cyc_List_List*)_T20;}cleanTs= _T8;goto _LL0;_LL0:;}_TA= ts2;
# 471
ts2= _TA->tl;goto _TL44;_TL43:;}
# 486
ts= Cyc_List_imp_rev(cleanTs);}goto _TL3F;_TL3E: _TL3F: _TB= & Cyc_Absynpp_typ2doc__fn;_TC= ts;{
# 488
struct Cyc_List_List*l=Cyc_List_map(_TB,_TC);_TD= Cyc_Absynpp_gen_clean_cyclone;
if(!_TD)goto _TL48;{
struct Cyc_List_List*prev=0;
long foundEmptyDoc=0;{
struct Cyc_List_List*ll=l;_TL4D: _TE= ll;_TF= (unsigned long long)_TE;if(_TF)goto _TL4B;else{goto _TL4C;}
_TL4B: _T10= ll;_T11= _T10->hd;_T12= (struct Cyc_PP_Doc*)_T11;_T13= Cyc_Absynpp_emptydoc(_T12);if(_T13)goto _TL4E;else{goto _TL50;}
_TL50: _T14= foundEmptyDoc;if(!_T14)goto _TL51;_T15= 
_tag_fat("Found non-empty doc after an empty doc",sizeof(char),39U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T15,_T16);goto _TL52;_TL51: _TL52:
 prev= ll;goto _TL4F;
# 498
_TL4E: foundEmptyDoc= 1;_TL4F: _T17= ll;
# 492
ll= _T17->tl;goto _TL4D;_TL4C:;}
# 500
if(prev!=0)goto _TL53;_T18= 
Cyc_PP_nil_doc();return _T18;_TL53: _T19= prev;
_T19->tl= 0;}goto _TL49;_TL48: _TL49: _T1A= 
# 504
_tag_fat("<",sizeof(char),2U);_T1B= _tag_fat(">",sizeof(char),2U);_T1C= _tag_fat(",",sizeof(char),2U);_T1D= l;_T1E= Cyc_PP_egroup(_T1A,_T1B,_T1C,_T1D);return _T1E;}}
# 507
struct Cyc_PP_Doc*Cyc_Absynpp_tvar2doc(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;long _T2;long _T3;struct Cyc_Absyn_Tvar*_T4;void*_T5;int*_T6;unsigned _T7;struct _fat_ptr _T8;struct Cyc_String_pa_PrintArg_struct _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;struct Cyc_PP_Doc*_TF;_T0= tv;_T1= _T0->name;{
struct _fat_ptr n=*_T1;_T2= Cyc_Absynpp_rewrite_temp_tvars;
# 512
if(!_T2)goto _TL55;_T3= Cyc_Tcutil_is_temp_tvar(tv);if(!_T3)goto _TL55;{
struct _fat_ptr kstring=_tag_fat("K",sizeof(char),2U);_T4= tv;_T5= _T4->kind;{
void*_T10=Cyc_Kinds_compress_kb(_T5);struct Cyc_Absyn_Kind*_T11;_T6= (int*)_T10;_T7= *_T6;switch(_T7){case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T12=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T10;_T11= _T12->f2;}{struct Cyc_Absyn_Kind*k=_T11;_T11= k;goto _LL4;}case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T12=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T10;_T11= _T12->f1;}_LL4: {struct Cyc_Absyn_Kind*k=_T11;
# 518
kstring= Cyc_Absynpp_kind2string(k);goto _LL0;}default: goto _LL0;}_LL0:;}{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;
# 523
_T10.f1= kstring;_T9= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T9;{struct Cyc_String_pa_PrintArg_struct _T11;_T11.tag= 0;_TB= n;({__typeof__(_fat_ptr_plus(_TB,sizeof(char),1))_T12=_fat_ptr_plus(_TB,sizeof(char),1);_T11.f1= _T12;});_TA= _T11;}{struct Cyc_String_pa_PrintArg_struct _T11=_TA;void*_T12[2];_T12[0]= & _T10;_T12[1]= & _T11;_TC= _tag_fat("`G%s%s",sizeof(char),7U);_TD= _tag_fat(_T12,sizeof(void*),2);_T8= Cyc_aprintf(_TC,_TD);}}_TE= Cyc_PP_text(_T8);return _TE;}_TL55: _TF= 
# 525
Cyc_PP_text(n);return _TF;}}
# 528
struct Cyc_PP_Doc*Cyc_Absynpp_ktvar2doc(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= tv;_T1= _T0->kind;{
void*_T8=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_T9;_T2= (int*)_T8;_T3= *_T2;switch(_T3){case 1: _T4= 
# 531
Cyc_Absynpp_tvar2doc(tv);return _T4;case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TA=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T8;_T9= _TA->f2;}{struct Cyc_Absyn_Kind*k=_T9;_T9= k;goto _LL6;}default:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TA=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T9= _TA->f1;}_LL6: {struct Cyc_Absyn_Kind*k=_T9;{struct Cyc_PP_Doc*_TA[3];
# 538
({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TB=Cyc_Absynpp_tvar2doc(tv);_TA[0]= _TB;});_T6= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T6))_TB=Cyc_PP_text(_T6);_TA[1]= _TB;});({__typeof__(Cyc_Absynpp_kind2doc(k))_TB=Cyc_Absynpp_kind2doc(k);_TA[2]= _TB;});_T7= _tag_fat(_TA,sizeof(struct Cyc_PP_Doc*),3);_T5= Cyc_PP_cat(_T7);}return _T5;}};}}void* __attribute__((weak )) Cyc_Absynpp_ktvar2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_ktvar2doc((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absynpp_ktvar2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_ktvar2doc__entry,(void(*)(void))Cyc_Absynpp_ktvar2doc};
# 542
struct Cyc_PP_Doc*Cyc_Absynpp_ktvars2doc(struct Cyc_List_List*tvs){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= _tag_fat("<",sizeof(char),2U);_T1= _tag_fat(">",sizeof(char),2U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_ktvar2doc__fn;_T4= tvs;_T5= Cyc_List_map(_T3,_T4);_T6= Cyc_PP_egroup(_T0,_T1,_T2,_T5);return _T6;}void* __attribute__((weak )) Cyc_Absynpp_tvar2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_tvar2doc((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absynpp_tvar2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_tvar2doc__entry,(void(*)(void))Cyc_Absynpp_tvar2doc};
# 544
struct Cyc_PP_Doc*Cyc_Absynpp_tvars2doc(struct Cyc_List_List*tvs){const struct _CycFn*_T0;long _T1;long _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;const struct _CycFn*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_PP_Doc*_T9;_T1= Cyc_Absynpp_print_all_kinds;
if(_T1)goto _TL5B;else{goto _TL5C;}_TL5C: _T2= Cyc_Absynpp_gen_clean_cyclone;if(_T2)goto _TL5B;else{goto _TL59;}_TL5B: _T0= & Cyc_Absynpp_ktvar2doc__fn;goto _TL5A;_TL59: _T0= & Cyc_Absynpp_tvar2doc__fn;_TL5A: {const struct _CycFn*f=_T0;_T3= 
# 547
_tag_fat("<",sizeof(char),2U);_T4= _tag_fat(">",sizeof(char),2U);_T5= _tag_fat(",",sizeof(char),2U);_T6= f;_T7= tvs;_T8= Cyc_List_map(_T6,_T7);_T9= Cyc_PP_egroup(_T3,_T4,_T5,_T8);return _T9;}}struct _tuple20{struct Cyc_Absyn_Tqual f0;void*f1;};
# 550
struct Cyc_PP_Doc*Cyc_Absynpp_arg2doc(struct _tuple20*t){struct _tuple20*_T0;struct _tuple20 _T1;struct Cyc_Absyn_Tqual _T2;struct _tuple20*_T3;struct _tuple20 _T4;void*_T5;struct Cyc_PP_Doc*_T6;_T0= t;_T1= *_T0;_T2= _T1.f0;_T3= t;_T4= *_T3;_T5= _T4.f1;_T6= Cyc_Absynpp_tqtd2doc(_T2,_T5,0);return _T6;}void* __attribute__((weak )) Cyc_Absynpp_arg2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_arg2doc((struct _tuple20*)a0);}const struct _CycFn Cyc_Absynpp_arg2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_arg2doc__entry,(void(*)(void))Cyc_Absynpp_arg2doc};
# 552
struct Cyc_PP_Doc*Cyc_Absynpp_args2doc(struct Cyc_List_List*ts){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= 
_tag_fat("(",sizeof(char),2U);_T1= _tag_fat(")",sizeof(char),2U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_arg2doc__fn;_T4= ts;_T5= Cyc_List_map(_T3,_T4);_T6= Cyc_PP_group(_T0,_T1,_T2,_T5);return _T6;}
# 556
struct Cyc_PP_Doc*Cyc_Absynpp_noncallatt2doc(void*att){void*_T0;int*_T1;unsigned _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;_T0= att;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: _T3= 
# 561
Cyc_PP_nil_doc();return _T3;default: _T4= 
# 563
Cyc_Absynpp_attribute2string(att);_T5= Cyc_PP_text(_T4);return _T5;};}
# 568
struct Cyc_PP_Doc*Cyc_Absynpp_callconv2doc(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct Cyc_List_List*_T9;struct Cyc_PP_Doc*_TA;
_TL61: if(atts!=0)goto _TL5F;else{goto _TL60;}
_TL5F: _T0= atts;{void*_TB=_T0->hd;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 1: _T3= 
# 572
_tag_fat(" _stdcall ",sizeof(char),11U);_T4= Cyc_PP_text(_T3);return _T4;case 2: _T5= 
# 574
_tag_fat(" _cdecl ",sizeof(char),9U);_T6= Cyc_PP_text(_T5);return _T6;case 3: _T7= 
# 576
_tag_fat(" _fastcall ",sizeof(char),12U);_T8= Cyc_PP_text(_T7);return _T8;default: goto _LL0;}_LL0:;}_T9= atts;
# 569
atts= _T9->tl;goto _TL61;_TL60: _TA= 
# 580
Cyc_PP_nil_doc();return _TA;}void* __attribute__((weak )) Cyc_Absynpp_noncallatt2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_noncallatt2doc(a0);}const struct _CycFn Cyc_Absynpp_noncallatt2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_noncallatt2doc__entry,(void(*)(void))Cyc_Absynpp_noncallatt2doc};
# 584
struct Cyc_PP_Doc*Cyc_Absynpp_noncallconv2doc(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;long _T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;const struct _CycFn*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;
long hasatt=0;{
# 587
struct Cyc_List_List*atts2=atts;_TL66: if(atts2!=0)goto _TL64;else{goto _TL65;}
_TL64: _T0= atts2;{void*_T10=_T0->hd;_T1= (int*)_T10;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: goto _LL0;default:
# 594
 hasatt= 1;goto _LL0;}_LL0:;}_T3= atts2;
# 587
atts2= _T3->tl;goto _TL66;_TL65:;}_T4= hasatt;
# 597
if(_T4)goto _TL68;else{goto _TL6A;}
_TL6A: _T5= Cyc_PP_nil_doc();return _T5;_TL68:{struct Cyc_PP_Doc*_T10[3];_T7= 
_tag_fat(" __declspec(",sizeof(char),13U);({__typeof__(Cyc_PP_text(_T7))_T11=Cyc_PP_text(_T7);_T10[0]= _T11;});_T8= _tag_fat("",sizeof(char),1U);_T9= _tag_fat("",sizeof(char),1U);_TA= _tag_fat(" ",sizeof(char),2U);_TB= & Cyc_Absynpp_noncallatt2doc__fn;_TC= atts;_TD= Cyc_List_map(_TB,_TC);({__typeof__(Cyc_PP_group(_T8,_T9,_TA,_TD))_T11=Cyc_PP_group(_T8,_T9,_TA,_TD);_T10[1]= _T11;});_TE= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE))_T11=Cyc_PP_text(_TE);_T10[2]= _T11;});_TF= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_TF);}return _T6;}
# 602
static struct Cyc_List_List*Cyc_Absynpp_ints2strings(struct Cyc_List_List*l){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_List_List*_T4;void*_T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*res=0;
_TL6E: if(l!=0)goto _TL6C;else{goto _TL6D;}
_TL6C:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TC=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TD;_TD.tag= 1;_T4= l;_T5= _T4->hd;_T6= (int)_T5;_TD.f1= (unsigned long)_T6;_T3= _TD;}{struct Cyc_Int_pa_PrintArg_struct _TD=_T3;void*_TE[1];_TE[0]= & _TD;_T7= _tag_fat("%d",sizeof(char),3U);_T8= _tag_fat(_TE,sizeof(void*),1);_T2= Cyc_aprintf(_T7,_T8);}*_TC= _T2;_T1= (struct _fat_ptr*)_TC;}_TB->hd= _T1;_TB->tl= res;_T0= (struct Cyc_List_List*)_TB;}res= _T0;_T9= l;
# 604
l= _T9->tl;goto _TL6E;_TL6D: _TA= 
# 607
Cyc_List_imp_rev(res);return _TA;}
# 610
struct _fat_ptr Cyc_Absynpp_attribute2string(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;struct Cyc_Int_pa_PrintArg_struct _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct _fat_ptr _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_List_List*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;void*_T19;struct _fat_ptr _T1A;enum Cyc_Flags_C_Compilers _T1B;int _T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_String_pa_PrintArg_struct _T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;void*_T26;struct _fat_ptr _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;void*_T35;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T36;enum Cyc_Absyn_Format_Type _T37;int _T38;void*_T39;struct _fat_ptr _T3A;struct Cyc_Int_pa_PrintArg_struct _T3B;int _T3C;struct Cyc_Int_pa_PrintArg_struct _T3D;int _T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;void*_T41;struct _fat_ptr _T42;struct Cyc_Int_pa_PrintArg_struct _T43;int _T44;struct Cyc_Int_pa_PrintArg_struct _T45;int _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;void*_T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;void*_T4C;struct _fat_ptr _T4D;struct Cyc_Int_pa_PrintArg_struct _T4E;int _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;void*_T52;struct _fat_ptr _T53;struct Cyc_Int_pa_PrintArg_struct _T54;int _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;void*_T58;struct _fat_ptr _T59;struct Cyc_Int_pa_PrintArg_struct _T5A;int _T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;void*_T61;struct _fat_ptr _T62;struct Cyc_String_pa_PrintArg_struct _T63;struct _fat_ptr _T64;struct _fat_ptr _T65;void*_T66;struct _fat_ptr _T67;struct Cyc_String_pa_PrintArg_struct _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;void*_T6F;struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T70;enum Cyc_Absyn_Access_Type _T71;void*_T72;struct _fat_ptr _T73;struct Cyc_Int_pa_PrintArg_struct _T74;int _T75;struct Cyc_Int_pa_PrintArg_struct _T76;int _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;void*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;void*_T7E;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T7F;int _T80;void*_T81;struct _fat_ptr _T82;struct Cyc_Int_pa_PrintArg_struct _T83;int _T84;struct _fat_ptr _T85;struct _fat_ptr _T86;void*_T87;struct _fat_ptr _T88;struct Cyc_Int_pa_PrintArg_struct _T89;int _T8A;struct Cyc_Int_pa_PrintArg_struct _T8B;int _T8C;struct _fat_ptr _T8D;struct _fat_ptr _T8E;void*_T8F;struct _fat_ptr _T90;struct Cyc_Int_pa_PrintArg_struct _T91;int _T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct _fat_ptr _T96;void*_T97;struct _fat_ptr _T98;struct Cyc_Int_pa_PrintArg_struct _T99;int _T9A;struct _fat_ptr _T9B;struct _fat_ptr _T9C;int _T9D;struct _fat_ptr _T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_List_List*_TA0;int _TA1;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T3;_TA1= _TA2->f1;}{int i=_TA1;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T6= i;
# 613
_TA2.f1= (unsigned long)_T6;_T5= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T5;void*_TA3[1];_TA3[0]= & _TA2;_T7= _tag_fat("regparm(%d)",sizeof(char),12U);_T8= _tag_fat(_TA3,sizeof(void*),1);_T4= Cyc_aprintf(_T7,_T8);}return _T4;}case 40: _T9= a;{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T9;_TA0= _TA2->f1;}{struct Cyc_List_List*l=_TA0;{struct Cyc_String_pa_PrintArg_struct _TA2;_TA2.tag= 0;_TC= 
# 615
Cyc_Absynpp_ints2strings(l);_TD= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_str_sepstr(_TC,_TD))_TA3=Cyc_str_sepstr(_TC,_TD);_TA2.f1= _TA3;});_TB= _TA2;}{struct Cyc_String_pa_PrintArg_struct _TA2=_TB;void*_TA3[1];_TA3[0]= & _TA2;_TE= _tag_fat("nonnull(%s)",sizeof(char),12U);_TF= _tag_fat(_TA3,sizeof(void*),1);_TA= Cyc_aprintf(_TE,_TF);}return _TA;}case 41: _T10= 
# 617
_tag_fat("transparent_union",sizeof(char),18U);return _T10;case 42: _T11= 
# 619
_tag_fat("overloadable",sizeof(char),13U);return _T11;case 43: _T12= 
# 621
_tag_fat("unavailable",sizeof(char),12U);return _T12;case 1: _T13= 
_tag_fat("stdcall",sizeof(char),8U);return _T13;case 2: _T14= 
# 624
_tag_fat("cdecl",sizeof(char),6U);return _T14;case 3: _T15= 
# 626
_tag_fat("fastcall",sizeof(char),9U);return _T15;case 4: _T16= 
# 628
_tag_fat("noreturn",sizeof(char),9U);return _T16;case 5: _T17= 
# 630
_tag_fat("const",sizeof(char),6U);return _T17;case 6: _T18= 
# 632
_tag_fat("availability",sizeof(char),13U);return _T18;case 7: _T19= a;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T19;_T9F= _TA2->f1;}{struct Cyc_Absyn_Exp*e=_T9F;
# 634
if(e!=0)goto _TL70;_T1A= 
_tag_fat("aligned",sizeof(char),8U);return _T1A;_TL70: _T1B= Cyc_Flags_c_compiler;_T1C= (int)_T1B;switch(_T1C){case Cyc_Flags_Gcc_c:{struct Cyc_String_pa_PrintArg_struct _TA2;_TA2.tag= 0;
# 638
({__typeof__(Cyc_Absynpp_exp2string(e))_TA3=Cyc_Absynpp_exp2string(e);_TA2.f1= _TA3;});_T1E= _TA2;}{struct Cyc_String_pa_PrintArg_struct _TA2=_T1E;void*_TA3[1];_TA3[0]= & _TA2;_T1F= _tag_fat("aligned(%s)",sizeof(char),12U);_T20= _tag_fat(_TA3,sizeof(void*),1);_T1D= Cyc_aprintf(_T1F,_T20);}return _T1D;case Cyc_Flags_Vc_c: goto _LL67;default: _LL67:{struct Cyc_String_pa_PrintArg_struct _TA2;_TA2.tag= 0;
# 641
({__typeof__(Cyc_Absynpp_exp2string(e))_TA3=Cyc_Absynpp_exp2string(e);_TA2.f1= _TA3;});_T22= _TA2;}{struct Cyc_String_pa_PrintArg_struct _TA2=_T22;void*_TA3[1];_TA3[0]= & _TA2;_T23= _tag_fat("align(%s)",sizeof(char),10U);_T24= _tag_fat(_TA3,sizeof(void*),1);_T21= Cyc_aprintf(_T23,_T24);}return _T21;};}case 8: _T25= 
# 644
_tag_fat("packed",sizeof(char),7U);return _T25;case 9: _T26= a;{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T26;_T9E= _TA2->f1;}{struct _fat_ptr s=_T9E;{struct Cyc_String_pa_PrintArg_struct _TA2;_TA2.tag= 0;
# 646
_TA2.f1= s;_T28= _TA2;}{struct Cyc_String_pa_PrintArg_struct _TA2=_T28;void*_TA3[1];_TA3[0]= & _TA2;_T29= _tag_fat("section(\"%s\")",sizeof(char),14U);_T2A= _tag_fat(_TA3,sizeof(void*),1);_T27= Cyc_aprintf(_T29,_T2A);}return _T27;}case 10: _T2B= 
# 648
_tag_fat("nocommon",sizeof(char),9U);return _T2B;case 11: _T2C= 
# 650
_tag_fat("shared",sizeof(char),7U);return _T2C;case 12: _T2D= 
# 652
_tag_fat("unused",sizeof(char),7U);return _T2D;case 13: _T2E= 
# 654
_tag_fat("weak",sizeof(char),5U);return _T2E;case 14: _T2F= 
# 656
_tag_fat("dllimport",sizeof(char),10U);return _T2F;case 15: _T30= 
# 658
_tag_fat("dllexport",sizeof(char),10U);return _T30;case 16: _T31= 
# 660
_tag_fat("no_instrument_function",sizeof(char),23U);return _T31;case 17: _T32= 
# 662
_tag_fat("constructor",sizeof(char),12U);return _T32;case 18: _T33= 
# 664
_tag_fat("destructor",sizeof(char),11U);return _T33;case 19: _T34= 
# 666
_tag_fat("no_check_memory_usage",sizeof(char),22U);return _T34;case 20: _T35= a;_T36= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T35;_T37= _T36->f1;_T38= (int)_T37;switch(_T38){case Cyc_Absyn_Printf_ft: _T39= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T39;_TA1= _TA2->f2;_T9D= _TA2->f3;}{int n=_TA1;int m=_T9D;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T3C= n;
# 668
_TA2.f1= (unsigned)_T3C;_T3B= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T3B;{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;_T3E= m;_TA3.f1= (unsigned)_T3E;_T3D= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T3D;void*_TA4[2];_TA4[0]= & _TA2;_TA4[1]= & _TA3;_T3F= _tag_fat("format(printf,%u,%u)",sizeof(char),21U);_T40= _tag_fat(_TA4,sizeof(void*),2);_T3A= Cyc_aprintf(_T3F,_T40);}}return _T3A;}case Cyc_Absyn_Scanf_ft: _T41= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T41;_TA1= _TA2->f2;_T9D= _TA2->f3;}{int n=_TA1;int m=_T9D;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T44= n;
# 670
_TA2.f1= (unsigned)_T44;_T43= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T43;{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;_T46= m;_TA3.f1= (unsigned)_T46;_T45= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T45;void*_TA4[2];_TA4[0]= & _TA2;_TA4[1]= & _TA3;_T47= _tag_fat("format(scanf,%u,%u)",sizeof(char),20U);_T48= _tag_fat(_TA4,sizeof(void*),2);_T42= Cyc_aprintf(_T47,_T48);}}return _T42;}default: _T49= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T49;_TA1= _TA2->f2;_T9D= _TA2->f3;}{int n=_TA1;int m=_T9D;_T4A= 
# 672
_tag_fat("Unknown format specifier",sizeof(char),25U);_T4B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T4A,_T4B);}};case 21: _T4C= a;{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T4C;_TA1= _TA2->f1;}{int n=_TA1;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T4F= n;
# 674
_TA2.f1= (unsigned long)_T4F;_T4E= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T4E;void*_TA3[1];_TA3[0]= & _TA2;_T50= _tag_fat("initializes(%d)",sizeof(char),16U);_T51= _tag_fat(_TA3,sizeof(void*),1);_T4D= Cyc_aprintf(_T50,_T51);}return _T4D;}case 22: _T52= a;{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T52;_TA1= _TA2->f1;}{int n=_TA1;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T55= n;
# 676
_TA2.f1= (unsigned long)_T55;_T54= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T54;void*_TA3[1];_TA3[0]= & _TA2;_T56= _tag_fat("noliveunique(%d)",sizeof(char),17U);_T57= _tag_fat(_TA3,sizeof(void*),1);_T53= Cyc_aprintf(_T56,_T57);}return _T53;}case 23: _T58= a;{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T58;_TA1= _TA2->f1;}{int n=_TA1;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T5B= n;
# 678
_TA2.f1= (unsigned long)_T5B;_T5A= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T5A;void*_TA3[1];_TA3[0]= & _TA2;_T5C= _tag_fat("consume(%d)",sizeof(char),12U);_T5D= _tag_fat(_TA3,sizeof(void*),1);_T59= Cyc_aprintf(_T5C,_T5D);}return _T59;}case 24: _T5E= 
# 680
_tag_fat("pure",sizeof(char),5U);return _T5E;case 27: _T5F= 
# 682
_tag_fat("always_inline",sizeof(char),14U);return _T5F;case 28: _T60= 
# 684
_tag_fat("gnu_inline",sizeof(char),11U);return _T60;case 25: _T61= a;{struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*)_T61;_T9E= _TA2->f1;}{struct _fat_ptr s=_T9E;{struct Cyc_String_pa_PrintArg_struct _TA2;_TA2.tag= 0;
# 686
_TA2.f1= s;_T63= _TA2;}{struct Cyc_String_pa_PrintArg_struct _TA2=_T63;void*_TA3[1];_TA3[0]= & _TA2;_T64= _tag_fat("__mode__(\"%s\")",sizeof(char),15U);_T65= _tag_fat(_TA3,sizeof(void*),1);_T62= Cyc_aprintf(_T64,_T65);}return _T62;}case 26: _T66= a;{struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*)_T66;_T9E= _TA2->f1;}{struct _fat_ptr s=_T9E;{struct Cyc_String_pa_PrintArg_struct _TA2;_TA2.tag= 0;
# 688
_TA2.f1= s;_T68= _TA2;}{struct Cyc_String_pa_PrintArg_struct _TA2=_T68;void*_TA3[1];_TA3[0]= & _TA2;_T69= _tag_fat("alias(\"%s\")",sizeof(char),12U);_T6A= _tag_fat(_TA3,sizeof(void*),1);_T67= Cyc_aprintf(_T69,_T6A);}return _T67;}case 29: _T6B= 
# 690
_tag_fat("no_throw",sizeof(char),9U);return _T6B;case 30: _T6C= 
# 692
_tag_fat("deprecated",sizeof(char),11U);return _T6C;case 31: _T6D= 
# 694
_tag_fat("leaf",sizeof(char),5U);return _T6D;case 32: _T6E= 
# 696
_tag_fat("malloc",sizeof(char),7U);return _T6E;case 33: _T6F= a;_T70= (struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T6F;_T71= _T70->f1;if(_T71!=Cyc_Absyn_WriteOnly_at)goto _TL74;_T72= a;{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T72;_TA1= _TA2->f2;_T9D= _TA2->f3;}{int n=_TA1;int m=_T9D;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T75= n;
# 698
_TA2.f1= (unsigned)_T75;_T74= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T74;{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;_T77= m;_TA3.f1= (unsigned)_T77;_T76= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T76;void*_TA4[2];_TA4[0]= & _TA2;_TA4[1]= & _TA3;_T78= _tag_fat("access(write_only,%u,%u)",sizeof(char),25U);_T79= _tag_fat(_TA4,sizeof(void*),2);_T73= Cyc_aprintf(_T78,_T79);}}return _T73;}_TL74: _T7A= a;{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T7A;_TA1= _TA2->f2;_T9D= _TA2->f3;}{int n=_TA1;int m=_T9D;_T7B= 
# 700
_tag_fat("Unknown access specifier",sizeof(char),25U);_T7C= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T7B,_T7C);};case 34: _T7D= 
# 702
_tag_fat("cold",sizeof(char),5U);return _T7D;case 35: _T7E= a;_T7F= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T7E;_T80= _T7F->f2;if(_T80!=0)goto _TL76;_T81= a;{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T81;_TA1= _TA2->f1;}{int n=_TA1;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T84= n;
# 704
_TA2.f1= (unsigned)_T84;_T83= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T83;void*_TA3[1];_TA3[0]= & _TA2;_T85= _tag_fat("alloc_size(%u)",sizeof(char),15U);_T86= _tag_fat(_TA3,sizeof(void*),1);_T82= Cyc_aprintf(_T85,_T86);}return _T82;}_TL76: _T87= a;{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T87;_TA1= _TA2->f1;_T9D= _TA2->f2;}{int n=_TA1;int m=_T9D;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T8A= n;
# 706
_TA2.f1= (unsigned)_T8A;_T89= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T89;{struct Cyc_Int_pa_PrintArg_struct _TA3;_TA3.tag= 1;_T8C= m;_TA3.f1= (unsigned)_T8C;_T8B= _TA3;}{struct Cyc_Int_pa_PrintArg_struct _TA3=_T8B;void*_TA4[2];_TA4[0]= & _TA2;_TA4[1]= & _TA3;_T8D= _tag_fat("alloc_size(%u,%u)",sizeof(char),18U);_T8E= _tag_fat(_TA4,sizeof(void*),2);_T88= Cyc_aprintf(_T8D,_T8E);}}return _T88;}case 36: _T8F= a;{struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*)_T8F;_TA1= _TA2->f1;}{int n=_TA1;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T92= n;
# 708
_TA2.f1= (unsigned)_T92;_T91= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T91;void*_TA3[1];_TA3[0]= & _TA2;_T93= _tag_fat("alloc_align(%u)",sizeof(char),16U);_T94= _tag_fat(_TA3,sizeof(void*),1);_T90= Cyc_aprintf(_T93,_T94);}return _T90;}case 37: _T95= 
# 710
_tag_fat("warn_unused_result",sizeof(char),19U);return _T95;case 38: _T96= 
# 712
_tag_fat("may_alias",sizeof(char),10U);return _T96;default: _T97= a;{struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*_TA2=(struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*)_T97;_TA1= _TA2->f1;}{int n=_TA1;{struct Cyc_Int_pa_PrintArg_struct _TA2;_TA2.tag= 1;_T9A= n;
# 714
_TA2.f1= (unsigned)_T9A;_T99= _TA2;}{struct Cyc_Int_pa_PrintArg_struct _TA2=_T99;void*_TA3[1];_TA3[0]= & _TA2;_T9B= _tag_fat("vector_size(%u)",sizeof(char),16U);_T9C= _tag_fat(_TA3,sizeof(void*),1);_T98= Cyc_aprintf(_T9B,_T9C);}return _T98;}};}
# 719
struct Cyc_PP_Doc*Cyc_Absynpp_att2doc(void*a){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_attribute2string(a);_T1= Cyc_PP_text(_T0);return _T1;}void* __attribute__((weak )) Cyc_Absynpp_att2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_att2doc(a0);}const struct _CycFn Cyc_Absynpp_att2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_att2doc__entry,(void(*)(void))Cyc_Absynpp_att2doc};
# 721
struct Cyc_PP_Doc*Cyc_Absynpp_atts2doc(struct Cyc_List_List*atts){struct Cyc_PP_Doc*_T0;enum Cyc_Flags_C_Compilers _T1;struct Cyc_PP_Doc*_T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;const struct _CycFn*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;
if(atts!=0)goto _TL78;_T0= 
Cyc_PP_nil_doc();return _T0;_TL78: _T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Vc_c)goto _TL7A;_T2= 
# 726
Cyc_Absynpp_noncallconv2doc(atts);return _T2;_TL7A:{struct Cyc_PP_Doc*_TC[2];_T4= 
# 728
_tag_fat(" __attribute__",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T4))_TD=Cyc_PP_text(_T4);_TC[0]= _TD;});_T5= _tag_fat("((",sizeof(char),3U);_T6= _tag_fat("))",sizeof(char),3U);_T7= _tag_fat(",",sizeof(char),2U);_T8= & Cyc_Absynpp_att2doc__fn;_T9= atts;_TA= Cyc_List_map(_T8,_T9);({__typeof__(Cyc_PP_group(_T5,_T6,_T7,_TA))_TD=Cyc_PP_group(_T5,_T6,_T7,_TA);_TC[1]= _TD;});_TB= _tag_fat(_TC,sizeof(struct Cyc_PP_Doc*),2);_T3= Cyc_PP_cat(_TB);}return _T3;;}
# 732
long Cyc_Absynpp_next_is_pointer(struct Cyc_List_List*tms){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;enum Cyc_Flags_C_Compilers _T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;long _T6;
if(tms!=0)goto _TL7C;
return 0;_TL7C: _T0= tms;{
void*_T7=_T0->hd;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 2:
# 737
 return 1;case 5: _T3= Cyc_Flags_c_compiler;if(_T3!=Cyc_Flags_Gcc_c)goto _TL7F;
# 741
return 0;_TL7F: _T4= tms;_T5= _T4->tl;_T6= 
# 743
Cyc_Absynpp_next_is_pointer(_T5);return _T6;;default:
# 746
 return 0;};}}
# 750
static struct Cyc_PP_Doc*Cyc_Absynpp_question (void){struct Cyc_PP_Doc*_T0;unsigned long long _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_question=0;_T0= cache_question;_T1= (unsigned long long)_T0;
# 753
if(_T1)goto _TL81;else{goto _TL83;}
_TL83: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL84;_T4= _tag_fat("{?}",sizeof(char),4U);_T2= Cyc_PP_text_width(_T4,1);goto _TL85;_TL84: _T5= _tag_fat("?",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL85: cache_question= _T2;goto _TL82;_TL81: _TL82: _T6= cache_question;
return _T6;}
# 758
static struct Cyc_PP_Doc*Cyc_Absynpp_lb (void){struct Cyc_PP_Doc*_T0;unsigned long long _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_lb=0;_T0= cache_lb;_T1= (unsigned long long)_T0;
# 761
if(_T1)goto _TL86;else{goto _TL88;}
_TL88: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL89;_T4= _tag_fat("{\\lb}",sizeof(char),6U);_T2= Cyc_PP_text_width(_T4,1);goto _TL8A;_TL89: _T5= _tag_fat("{",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL8A: cache_lb= _T2;goto _TL87;_TL86: _TL87: _T6= cache_lb;
return _T6;}
# 766
static struct Cyc_PP_Doc*Cyc_Absynpp_rb (void){struct Cyc_PP_Doc*_T0;unsigned long long _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_rb=0;_T0= cache_rb;_T1= (unsigned long long)_T0;
# 769
if(_T1)goto _TL8B;else{goto _TL8D;}
_TL8D: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL8E;_T4= _tag_fat("{\\rb}",sizeof(char),6U);_T2= Cyc_PP_text_width(_T4,1);goto _TL8F;_TL8E: _T5= _tag_fat("}",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL8F: cache_rb= _T2;goto _TL8C;_TL8B: _TL8C: _T6= cache_rb;
return _T6;}
# 774
static struct Cyc_PP_Doc*Cyc_Absynpp_dollar (void){struct Cyc_PP_Doc*_T0;unsigned long long _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_dollar=0;_T0= cache_dollar;_T1= (unsigned long long)_T0;
# 777
if(_T1)goto _TL90;else{goto _TL92;}
_TL92: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL93;_T4= _tag_fat("\\$",sizeof(char),3U);_T2= Cyc_PP_text_width(_T4,1);goto _TL94;_TL93: _T5= _tag_fat("$",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL94: cache_dollar= _T2;goto _TL91;_TL90: _TL91: _T6= cache_dollar;
return _T6;}
# 782
struct Cyc_PP_Doc*Cyc_Absynpp_group_braces(struct _fat_ptr sep,struct Cyc_List_List*ss){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;{struct Cyc_PP_Doc*_T2[3];({__typeof__(Cyc_Absynpp_lb())_T3=Cyc_Absynpp_lb();_T2[0]= _T3;});({__typeof__(Cyc_PP_seq(sep,ss))_T3=Cyc_PP_seq(sep,ss);_T2[1]= _T3;});({__typeof__(Cyc_Absynpp_rb())_T3=Cyc_Absynpp_rb();_T2[2]= _T3;});_T1= _tag_fat(_T2,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_T1);}return _T0;}
# 785
static void Cyc_Absynpp_print_tms(struct Cyc_List_List*tms){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple9*_T13;struct _tuple9 _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_List_List*_T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc___cycFILE*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_List_List*_T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;
_TL98: if(tms!=0)goto _TL96;else{goto _TL97;}
_TL96: _T0= tms;{void*_T35=_T0->hd;struct Cyc_List_List*_T36;_T1= (int*)_T35;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 789
_tag_fat("Carray_mod ",sizeof(char),12U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 792
_tag_fat("ConstArray_mod ",sizeof(char),16U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 3: _T9= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T35;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL9A;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T37=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T35;_TD= _T37->f1;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T38=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_TD;_T36= _T38->f1;}}{struct Cyc_List_List*ys=_T36;_TE= Cyc_stderr;_TF= 
# 795
_tag_fat("Function_mod(",sizeof(char),14U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);
_TL9F: if(ys!=0)goto _TL9D;else{goto _TL9E;}
_TL9D: _T11= ys;_T12= _T11->hd;_T13= (struct _tuple9*)_T12;_T14= *_T13;{struct _fat_ptr*v=_T14.f0;
if(v!=0)goto _TLA0;_T15= Cyc_stderr;_T16= 
_tag_fat("?",sizeof(char),2U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _TLA1;
# 801
_TLA0: _T18= Cyc_stderr;_T19= v;_T1A= *_T19;_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T1A,_T1B);_TLA1: _T1C= ys;_T1D= _T1C->tl;
if(_T1D==0)goto _TLA2;_T1E= Cyc_stderr;_T1F= 
_tag_fat(",",sizeof(char),2U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1E,_T1F,_T20);goto _TLA3;_TLA2: _TLA3:;}_T21= ys;
# 796
ys= _T21->tl;goto _TL9F;_TL9E: _T22= Cyc_stderr;_T23= 
# 805
_tag_fat(") ",sizeof(char),3U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);goto _LL0;}_TL9A: _T25= Cyc_stderr;_T26= 
# 808
_tag_fat("Function_mod()",sizeof(char),15U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);goto _LL0;case 5: _T28= Cyc_stderr;_T29= 
# 811
_tag_fat("Attributes_mod ",sizeof(char),16U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T28,_T29,_T2A);goto _LL0;case 4: _T2B= Cyc_stderr;_T2C= 
# 814
_tag_fat("TypeParams_mod ",sizeof(char),16U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);goto _LL0;default: _T2E= Cyc_stderr;_T2F= 
# 817
_tag_fat("Pointer_mod ",sizeof(char),13U);_T30= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2E,_T2F,_T30);goto _LL0;}_LL0:;}_T31= tms;
# 786
tms= _T31->tl;goto _TL98;_TL97: _T32= Cyc_stderr;_T33= 
# 820
_tag_fat("\n",sizeof(char),2U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T32,_T33,_T34);}extern struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(void*);void* __attribute__((weak )) Cyc_Absynpp_ntyp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_ntyp2doc(a0);}const struct _CycFn Cyc_Absynpp_ntyp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_ntyp2doc__entry,(void(*)(void))Cyc_Absynpp_ntyp2doc};
# 823
static const struct _CycFn*Cyc_Absynpp_rgn2doc=& Cyc_Absynpp_ntyp2doc__fn;
# 825
struct Cyc_PP_Doc*Cyc_Absynpp_scope2doc(enum Cyc_Absyn_Scope sc){int _T0;struct Cyc_PP_Doc*_T1;enum Cyc_Absyn_Scope _T2;int _T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct _fat_ptr _T9;struct Cyc_PP_Doc*_TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;struct Cyc_PP_Doc*_TF;_T0= Cyc_Absynpp_print_for_cycdoc;
if(!_T0)goto _TLA4;_T1= 
Cyc_PP_nil_doc();return _T1;_TLA4: _T2= sc;_T3= (int)_T2;switch(_T3){case Cyc_Absyn_Static: _T4= 
# 830
_tag_fat("static ",sizeof(char),8U);_T5= Cyc_PP_text(_T4);return _T5;case Cyc_Absyn_Public: _T6= 
# 832
Cyc_PP_nil_doc();return _T6;case Cyc_Absyn_Extern: _T7= 
# 834
_tag_fat("extern ",sizeof(char),8U);_T8= Cyc_PP_text(_T7);return _T8;case Cyc_Absyn_ExternC: _T9= 
# 836
_tag_fat("extern \"C\" ",sizeof(char),12U);_TA= Cyc_PP_text(_T9);return _TA;case Cyc_Absyn_Abstract: _TB= 
# 838
_tag_fat("abstract ",sizeof(char),10U);_TC= Cyc_PP_text(_TB);return _TC;case Cyc_Absyn_Register: _TD= 
# 840
_tag_fat("register ",sizeof(char),10U);_TE= Cyc_PP_text(_TD);return _TE;default: _TF= 
# 842
Cyc_PP_nil_doc();return _TF;};}
# 846
static struct Cyc_PP_Doc*Cyc_Absynpp_aqual_val2doc(enum Cyc_Absyn_AliasQualVal aqv){enum Cyc_Absyn_AliasQualVal _T0;int _T1;struct _fat_ptr _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_PP_Doc*_T9;struct Cyc_Core_Failure_exn_struct*_TA;void*_TB;_T0= aqv;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Aliasable_qual: _T2= 
# 849
_tag_fat("ALIASABLE",sizeof(char),10U);_T3= Cyc_PP_text(_T2);return _T3;case Cyc_Absyn_Unique_qual: _T4= 
# 851
_tag_fat("UNIQUE",sizeof(char),7U);_T5= Cyc_PP_text(_T4);return _T5;case Cyc_Absyn_Refcnt_qual: _T6= 
# 853
_tag_fat("REFCNT",sizeof(char),7U);_T7= Cyc_PP_text(_T6);return _T7;case Cyc_Absyn_Restricted_qual: _T8= 
# 855
_tag_fat("RESTRICTED",sizeof(char),11U);_T9= Cyc_PP_text(_T8);return _T9;default:{struct Cyc_Core_Failure_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_TC->tag= Cyc_Core_Failure;
# 857
({__typeof__(_tag_fat("Absynpp::aqual_val2doc unrecognized value",sizeof(char),42U))_TD=_tag_fat("Absynpp::aqual_val2doc unrecognized value",sizeof(char),42U);_TC->f1= _TD;});_TA= (struct Cyc_Core_Failure_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);};}
# 861
static long Cyc_Absynpp_is_function_tms(struct Cyc_List_List*tms){struct Cyc_List_List*_T0;int*_T1;int _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;long _T5;
if(tms!=0)goto _TLA8;
return 0;_TLA8: _T0= tms;{
void*_T6=_T0->hd;_T1= (int*)_T6;_T2= *_T1;if(_T2!=3)goto _TLAA;
# 866
return 1;_TLAA: _T3= tms;_T4= _T3->tl;_T5= 
# 868
Cyc_Absynpp_is_function_tms(_T4);return _T5;;}}
# 872
struct Cyc_PP_Doc*Cyc_Absynpp_dtms2doc(long is_char_ptr,struct Cyc_PP_Doc*d,struct Cyc_List_List*tms){struct Cyc_PP_Doc*_T0;long _T1;long _T2;struct Cyc_PP_Doc*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;int*_TB;unsigned _TC;void*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;long _T10;struct Cyc_PP_Doc*_T11;long _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_PP_Doc*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;long _T1A;struct Cyc_PP_Doc*_T1B;struct _fat_ptr _T1C;long _T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_PP_Doc*_T21;void*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;long _T25;void*_T26;int*_T27;int _T28;void*_T29;void*_T2A;struct Cyc_PP_Doc*_T2B;struct _fat_ptr _T2C;struct Cyc_PP_Doc*_T2D;void*_T2E;struct Cyc_PP_Doc*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;const struct _CycFn*_T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct _fat_ptr _T36;struct Cyc_PP_Doc*_T37;enum Cyc_Flags_C_Compilers _T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;long _T3B;struct Cyc_PP_Doc*_T3C;struct _fat_ptr _T3D;struct Cyc_PP_Doc*_T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;long _T41;struct Cyc_PP_Doc*_T42;struct _fat_ptr _T43;struct Cyc_PP_Doc*_T44;struct Cyc_PP_Doc*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;long _T48;long _T49;struct Cyc_PP_Doc*_T4A;struct _fat_ptr _T4B;struct Cyc_PP_Doc*_T4C;struct Cyc_PP_Doc*_T4D;struct _fat_ptr _T4E;struct Cyc_PP_Doc*_T4F;struct Cyc_Absyn_PtrAtts _T50;struct Cyc_Absyn_PtrAtts _T51;struct Cyc_Absyn_PtrAtts _T52;struct Cyc_Absyn_PtrAtts _T53;struct Cyc_Absyn_PtrAtts _T54;struct Cyc_Absyn_PtrAtts _T55;int*_T56;int _T57;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T58;void*_T59;int*_T5A;unsigned _T5B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;void*_T5F;void*_T60;int*_T61;int _T62;void*_T63;struct _fat_ptr _T64;long _T65;long _T66;struct Cyc_PP_Doc*_T67;struct _fat_ptr _T68;struct _fat_ptr _T69;long _T6A;struct Cyc_PP_Doc*_T6B;void*_T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;long _T6F;struct Cyc_PP_Doc*_T70;struct _fat_ptr _T71;long _T72;int*_T73;unsigned _T74;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T75;void*_T76;int*_T77;unsigned _T78;void*_T79;enum Cyc_Absyn_AliasQualVal _T7A;struct Cyc_PP_Doc*_T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;struct _fat_ptr _T7E;long _T7F;struct Cyc_List_List*_T80;void*_T81;int*_T82;int _T83;struct Cyc_PP_Doc*_T84;struct _fat_ptr _T85;struct Cyc_List_List*_T86;void*_T87;void*_T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;struct Cyc_PP_Doc*_T8B;struct _fat_ptr _T8C;struct Cyc_List_List*_T8D;void*_T8E;void*_T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;long _T92;struct Cyc_PP_Doc*_T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct _fat_ptr _T96;struct Cyc_Warn_String_Warn_Warg_struct _T97;struct Cyc_Warn_Typ_Warn_Warg_struct _T98;struct _fat_ptr _T99;long _T9A;long _T9B;long _T9C;struct _fat_ptr _T9D;long _T9E;long _T9F;long _TA0;struct _fat_ptr _TA1;long _TA2;struct _fat_ptr _TA3;long _TA4;long _TA5;void*_TA6;int*_TA7;int _TA8;int*_TA9;unsigned _TAA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAB;void*_TAC;int*_TAD;int _TAE;long _TAF;long _TB0;struct _fat_ptr _TB1;int _TB2;long _TB3;long _TB4;struct Cyc_PP_Doc*_TB5;void(*_TB6)(void);void*(*_TB7)(const struct _CycFn*self,void*);void*_TB8;struct Cyc_PP_Doc*_TB9;struct _fat_ptr _TBA;struct Cyc_PP_Doc*_TBB;struct _fat_ptr _TBC;struct Cyc_PP_Doc*_TBD;struct _fat_ptr _TBE;struct Cyc_PP_Doc*_TBF;struct _fat_ptr _TC0;struct Cyc_PP_Doc*_TC1;
if(tms!=0)goto _TLAC;_T0= d;
return _T0;_TLAC: {
long save_ift=Cyc_Absynpp_inside_function_type;_T1= Cyc_Absynpp_gen_clean_cyclone;
if(!_T1)goto _TLAE;_T2= Cyc_Absynpp_is_function_tms(tms);if(!_T2)goto _TLAE;
Cyc_Absynpp_inside_function_type= 1;goto _TLAF;_TLAE: _TLAF: _T3= d;_T4= tms;_T5= _T4->tl;{
struct Cyc_PP_Doc*rest=Cyc_Absynpp_dtms2doc(0,_T3,_T5);{struct Cyc_PP_Doc*_TC2[3];_T7= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_TC3=Cyc_PP_text(_T7);_TC2[0]= _TC3;});_TC2[1]= rest;_T8= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8))_TC3=Cyc_PP_text(_T8);_TC2[2]= _TC3;});_T9= _tag_fat(_TC2,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_T9);}{struct Cyc_PP_Doc*p_rest=_T6;
struct Cyc_PP_Doc*s;_TA= tms;{
void*_TC2=_TA->hd;struct Cyc_Absyn_Tqual _TC3;void*_TC4;void*_TC5;void*_TC6;void*_TC7;long _TC8;unsigned _TC9;void*_TCA;void*_TCB;_TB= (int*)_TC2;_TC= *_TB;switch(_TC){case 0:{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_TCC=(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_TC2;_TD= _TCC->f1;_TCB= (void*)_TD;}{void*zeroterm=_TCB;_TE= tms;_TF= _TE->tl;_T10= 
# 883
Cyc_Absynpp_next_is_pointer(_TF);if(!_T10)goto _TLB1;
rest= p_rest;goto _TLB2;_TLB1: _TLB2:{struct Cyc_PP_Doc*_TCC[2];
_TCC[0]= rest;_T12= Cyc_Absyn_type2bool(0,zeroterm);if(!_T12)goto _TLB3;_T13= _tag_fat("[]@zeroterm",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T13))_TCD=Cyc_PP_text(_T13);_TCC[1]= _TCD;});goto _TLB4;_TLB3: _T14= _tag_fat("[]",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T14))_TCD=Cyc_PP_text(_T14);_TCC[1]= _TCD;});_TLB4: _T15= _tag_fat(_TCC,sizeof(struct Cyc_PP_Doc*),2);_T11= Cyc_PP_cat(_T15);}s= _T11;
Cyc_Absynpp_inside_function_type= save_ift;_T16= s;
return _T16;}case 1:{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_TCC=(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_TC2;_TCB= _TCC->f1;_T17= _TCC->f2;_TCA= (void*)_T17;}{struct Cyc_Absyn_Exp*e=_TCB;void*zeroterm=_TCA;_T18= tms;_T19= _T18->tl;_T1A= 
# 890
Cyc_Absynpp_next_is_pointer(_T19);if(!_T1A)goto _TLB5;
rest= p_rest;goto _TLB6;_TLB5: _TLB6:{struct Cyc_PP_Doc*_TCC[4];
_TCC[0]= rest;_T1C= _tag_fat("[",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1C))_TCD=Cyc_PP_text(_T1C);_TCC[1]= _TCD;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TCD=Cyc_Absynpp_exp2doc(e);_TCC[2]= _TCD;});_T1D= 
Cyc_Absyn_type2bool(0,zeroterm);if(!_T1D)goto _TLB7;_T1E= _tag_fat("]@zeroterm",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T1E))_TCD=Cyc_PP_text(_T1E);_TCC[3]= _TCD;});goto _TLB8;_TLB7: _T1F= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1F))_TCD=Cyc_PP_text(_T1F);_TCC[3]= _TCD;});_TLB8: _T20= _tag_fat(_TCC,sizeof(struct Cyc_PP_Doc*),4);_T1B= Cyc_PP_cat(_T20);}
# 892
s= _T1B;
# 894
Cyc_Absynpp_inside_function_type= save_ift;_T21= s;
return _T21;}case 3:{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_TCC=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_TC2;_T22= _TCC->f1;_TCB= (void*)_T22;}{void*args=_TCB;_T23= tms;_T24= _T23->tl;_T25= 
# 898
Cyc_Absynpp_next_is_pointer(_T24);if(!_T25)goto _TLB9;
rest= p_rest;goto _TLBA;_TLB9: _TLBA: {unsigned _TCC;struct Cyc_Absyn_Exp*_TCD;struct Cyc_Absyn_Exp*_TCE;struct Cyc_Absyn_Exp*_TCF;struct Cyc_Absyn_Exp*_TD0;struct Cyc_List_List*_TD1;struct Cyc_List_List*_TD2;void*_TD3;struct Cyc_Absyn_VarargInfo*_TD4;long _TD5;struct Cyc_List_List*_TD6;_T26= args;_T27= (int*)_T26;_T28= *_T27;if(_T28!=1)goto _TLBB;_T29= args;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_TD7=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T29;_TD6= _TD7->f1;_TD5= _TD7->f2;_TD4= _TD7->f3;_T2A= _TD7->f4;_TD3= (void*)_T2A;_TD2= _TD7->f5;_TD1= _TD7->f6;_TD0= _TD7->f7;_TCF= _TD7->f8;_TCE= _TD7->f9;_TCD= _TD7->f10;}{struct Cyc_List_List*args2=_TD6;long c_varargs=_TD5;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TD4;void*effopt=_TD3;struct Cyc_List_List*effc=_TD2;struct Cyc_List_List*qb=_TD1;struct Cyc_Absyn_Exp*chk=_TD0;struct Cyc_Absyn_Exp*req=_TCF;struct Cyc_Absyn_Exp*ens=_TCE;struct Cyc_Absyn_Exp*thrws=_TCD;{struct Cyc_PP_Doc*_TD7[2];
# 902
_TD7[0]= rest;({__typeof__(Cyc_Absynpp_funargs2doc(args2,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws))_TD8=Cyc_Absynpp_funargs2doc(args2,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws);_TD7[1]= _TD8;});_T2C= _tag_fat(_TD7,sizeof(struct Cyc_PP_Doc*),2);_T2B= Cyc_PP_cat(_T2C);}s= _T2B;
# 904
Cyc_Absynpp_inside_function_type= save_ift;_T2D= s;
return _T2D;}_TLBB: _T2E= args;{struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*_TD7=(struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*)_T2E;_TD6= _TD7->f1;_TCC= _TD7->f2;}{struct Cyc_List_List*sl=_TD6;unsigned loc=_TCC;{struct Cyc_PP_Doc*_TD7[2];
# 907
_TD7[0]= rest;_T30= _tag_fat("(",sizeof(char),2U);_T31= _tag_fat(")",sizeof(char),2U);_T32= _tag_fat(",",sizeof(char),2U);_T33= & Cyc_PP_textptr__fn;_T34= sl;_T35= Cyc_List_map(_T33,_T34);({__typeof__(Cyc_PP_group(_T30,_T31,_T32,_T35))_TD8=Cyc_PP_group(_T30,_T31,_T32,_T35);_TD7[1]= _TD8;});_T36= _tag_fat(_TD7,sizeof(struct Cyc_PP_Doc*),2);_T2F= Cyc_PP_cat(_T36);}s= _T2F;
Cyc_Absynpp_inside_function_type= save_ift;_T37= s;
return _T37;};}}case 5:{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_TCC=(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_TC2;_TCB= _TCC->f2;}{struct Cyc_List_List*atts=_TCB;_T38= Cyc_Flags_c_compiler;if(_T38!=Cyc_Flags_Gcc_c)goto _TLBD;_T39= tms;_T3A= _T39->tl;_T3B= 
# 915
Cyc_Absynpp_next_is_pointer(_T3A);if(!_T3B)goto _TLBF;
rest= p_rest;goto _TLC0;_TLBF: _TLC0:{struct Cyc_PP_Doc*_TCC[2];
_TCC[0]= rest;({__typeof__(Cyc_Absynpp_atts2doc(atts))_TCD=Cyc_Absynpp_atts2doc(atts);_TCC[1]= _TCD;});_T3D= _tag_fat(_TCC,sizeof(struct Cyc_PP_Doc*),2);_T3C= Cyc_PP_cat(_T3D);}s= _T3C;
Cyc_Absynpp_inside_function_type= save_ift;_T3E= s;
return _T3E;_TLBD: _T3F= tms;_T40= _T3F->tl;_T41= 
# 921
Cyc_Absynpp_next_is_pointer(_T40);if(!_T41)goto _TLC1;{struct Cyc_PP_Doc*_TCC[2];
({__typeof__(Cyc_Absynpp_callconv2doc(atts))_TCD=Cyc_Absynpp_callconv2doc(atts);_TCC[0]= _TCD;});_TCC[1]= rest;_T43= _tag_fat(_TCC,sizeof(struct Cyc_PP_Doc*),2);_T42= Cyc_PP_cat(_T43);}s= _T42;
Cyc_Absynpp_inside_function_type= save_ift;_T44= s;
return _T44;_TLC1:
# 926
 Cyc_Absynpp_inside_function_type= save_ift;_T45= rest;
return _T45;;}case 4:{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_TCC=(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_TC2;_TCB= _TCC->f1;_TC9= _TCC->f2;_TC8= _TCC->f3;}{struct Cyc_List_List*ts=_TCB;unsigned loc=_TC9;long print_kinds=_TC8;_T46= tms;_T47= _T46->tl;_T48= 
# 931
Cyc_Absynpp_next_is_pointer(_T47);if(!_T48)goto _TLC3;
rest= p_rest;goto _TLC4;_TLC3: _TLC4: _T49= print_kinds;
if(!_T49)goto _TLC5;{struct Cyc_PP_Doc*_TCC[2];
_TCC[0]= rest;({__typeof__(Cyc_Absynpp_ktvars2doc(ts))_TCD=Cyc_Absynpp_ktvars2doc(ts);_TCC[1]= _TCD;});_T4B= _tag_fat(_TCC,sizeof(struct Cyc_PP_Doc*),2);_T4A= Cyc_PP_cat(_T4B);}s= _T4A;
Cyc_Absynpp_inside_function_type= save_ift;_T4C= s;
return _T4C;_TLC5:{struct Cyc_PP_Doc*_TCC[2];
# 938
_TCC[0]= rest;({__typeof__(Cyc_Absynpp_tvars2doc(ts))_TCD=Cyc_Absynpp_tvars2doc(ts);_TCC[1]= _TCD;});_T4E= _tag_fat(_TCC,sizeof(struct Cyc_PP_Doc*),2);_T4D= Cyc_PP_cat(_T4E);}s= _T4D;
Cyc_Absynpp_inside_function_type= save_ift;_T4F= s;
return _T4F;}default:{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_TCC=(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_TC2;_T50= _TCC->f1;_TCB= _T50.eff;_T51= _TCC->f1;_TCA= _T51.nullable;_T52= _TCC->f1;_TC7= _T52.bounds;_T53= _TCC->f1;_TC6= _T53.zero_term;_T54= _TCC->f1;_TC5= _T54.autoreleased;_T55= _TCC->f1;_TC4= _T55.aqual;_TC3= _TCC->f2;}{void*rgn=_TCB;void*nullable=_TCA;void*bd=_TC7;void*zt=_TC6;void*rel=_TC5;void*aq=_TC4;struct Cyc_Absyn_Tqual tq2=_TC3;
# 944
struct Cyc_PP_Doc*ptr;
struct Cyc_PP_Doc*mt=Cyc_PP_nil_doc();
struct Cyc_PP_Doc*aqd=mt;
struct Cyc_PP_Doc*ztd=mt;
struct Cyc_PP_Doc*reld=mt;
struct Cyc_PP_Doc*rgd=mt;
struct Cyc_PP_Doc*tqd=Cyc_Absynpp_tqual2doc(tq2);{
void*_TCC=Cyc_Absyn_compress(bd);void*_TCD;_T56= (int*)_TCC;_T57= *_T56;if(_T57!=0)goto _TLC7;_T58= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_T59= _T58->f1;_T5A= (int*)_T59;_T5B= *_T5A;switch(_T5B){case 14:
# 953
 ptr= Cyc_Absynpp_question();goto _LL17;case 13: _T5C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_T5D= _T5C->f2;if(_T5D==0)goto _TLCA;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_T5E= _TCE->f2;{struct Cyc_List_List _TCF=*_T5E;_T5F= _TCF.hd;_TCD= (void*)_T5F;}}{void*targ=_TCD;{struct Cyc_Absyn_Exp*_TCE;_T60= targ;_T61= (int*)_T60;_T62= *_T61;if(_T62!=9)goto _TLCC;_T63= targ;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TCF=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T63;_TCE= _TCF->f1;}{struct Cyc_Absyn_Exp*e=_TCE;_T65= 
# 958
Cyc_Absyn_type2bool(1,nullable);if(!_T65)goto _TLCE;_T64= _tag_fat("*",sizeof(char),2U);goto _TLCF;_TLCE: _T64= _tag_fat("@",sizeof(char),2U);_TLCF: ptr= Cyc_PP_text(_T64);{
struct _tuple15 _TCF=Cyc_Evexp_eval_const_uint_exp(e);long _TD0;unsigned _TD1;_TD1= _TCF.f0;_TD0= _TCF.f1;{unsigned val=_TD1;long known=_TD0;_T66= known;
if(_T66)goto _TLD3;else{goto _TLD2;}_TLD3: if(val!=1U)goto _TLD2;else{goto _TLD0;}
_TLD2:{struct Cyc_PP_Doc*_TD2[4];_TD2[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TD3=Cyc_Absynpp_lb();_TD2[1]= _TD3;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TD3=Cyc_Absynpp_exp2doc(e);_TD2[2]= _TD3;});({__typeof__(Cyc_Absynpp_rb())_TD3=Cyc_Absynpp_rb();_TD2[3]= _TD3;});_T68= _tag_fat(_TD2,sizeof(struct Cyc_PP_Doc*),4);_T67= Cyc_PP_cat(_T68);}ptr= _T67;goto _TLD1;_TLD0: _TLD1: goto _LL1E;}}}_TLCC: _T6A= 
# 964
Cyc_Absyn_type2bool(1,nullable);if(!_T6A)goto _TLD4;_T69= _tag_fat("*",sizeof(char),2U);goto _TLD5;_TLD4: _T69= _tag_fat("@",sizeof(char),2U);_TLD5: ptr= Cyc_PP_text(_T69);{struct Cyc_PP_Doc*_TCF[4];
_TCF[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});_T6C= Cyc_Absyn_compress(targ);({__typeof__(Cyc_Absynpp_typ2doc(_T6C))_TD0=Cyc_Absynpp_typ2doc(_T6C);_TCF[2]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[3]= _TD0;});_T6D= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),4);_T6B= Cyc_PP_cat(_T6D);}ptr= _T6B;goto _LL1E;_LL1E:;}goto _LL17;}_TLCA: goto _LL1C;default: goto _LL1C;}goto _TLC8;_TLC7: _LL1C: _T6F= 
# 970
Cyc_Absyn_type2bool(1,nullable);if(!_T6F)goto _TLD6;_T6E= _tag_fat("*",sizeof(char),2U);goto _TLD7;_TLD6: _T6E= _tag_fat("@",sizeof(char),2U);_TLD7: ptr= Cyc_PP_text(_T6E);{struct Cyc_PP_Doc*_TCE[4];
_TCE[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TCF=Cyc_Absynpp_lb();_TCE[1]= _TCF;});({__typeof__(Cyc_Absynpp_typ2doc(bd))_TCF=Cyc_Absynpp_typ2doc(bd);_TCE[2]= _TCF;});({__typeof__(Cyc_Absynpp_rb())_TCF=Cyc_Absynpp_rb();_TCE[3]= _TCF;});_T71= _tag_fat(_TCE,sizeof(struct Cyc_PP_Doc*),4);_T70= Cyc_PP_cat(_T71);}ptr= _T70;goto _LL17;_TLC8: _LL17:;}_T72= Cyc_Absynpp_print_zeroterm;
# 974
if(!_T72)goto _TLD8;{
void*_TCC=Cyc_Absyn_compress(aq);struct Cyc_List_List*_TCD;enum Cyc_Absyn_AliasQualVal _TCE;_T73= (int*)_TCC;_T74= *_T73;switch(_T74){case 0: _T75= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_T76= _T75->f1;_T77= (int*)_T76;_T78= *_T77;switch(_T78){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_T79= _TCF->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TD0=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T79;_TCE= _TD0->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_TCE;_T7A= aqv;if(_T7A!=Cyc_Absyn_Aliasable_qual)goto _TLDC;goto _LL2F;_TLDC:{struct Cyc_PP_Doc*_TCF[3];_T7C= 
# 981
_tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T7C))_TD0=Cyc_PP_text(_T7C);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_aqual_val2doc(aqv))_TD0=Cyc_Absynpp_aqual_val2doc(aqv);_TCF[1]= _TD0;});_T7D= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7D))_TD0=Cyc_PP_text(_T7D);_TCF[2]= _TD0;});_T7E= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),3);_T7B= Cyc_PP_cat(_T7E);}aqd= _T7B;goto _LL2F;_LL2F: goto _LL26;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_TCD= _TCF->f2;}{struct Cyc_List_List*tv=_TCD;_T7F= Cyc_Absynpp_gen_clean_cyclone;
# 986
if(!_T7F)goto _TLDE;_T80= 
_check_null(tv);_T81= _T80->hd;{void*_TCF=Cyc_Absyn_compress(_T81);_T82= (int*)_TCF;_T83= *_T82;if(_T83!=1)goto _TLE0;goto _LL34;_TLE0:{struct Cyc_PP_Doc*_TD0[3];_T85= 
# 991
_tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T85))_TD1=Cyc_PP_text(_T85);_TD0[0]= _TD1;});_T86= tv;_T87= _T86->hd;_T88= Cyc_Absyn_compress(_T87);({__typeof__(Cyc_Absynpp_typ2doc(_T88))_TD1=Cyc_Absynpp_typ2doc(_T88);_TD0[1]= _TD1;});_T89= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T89))_TD1=Cyc_PP_text(_T89);_TD0[2]= _TD1;});_T8A= _tag_fat(_TD0,sizeof(struct Cyc_PP_Doc*),3);_T84= Cyc_PP_cat(_T8A);}aqd= _T84;goto _LL34;_LL34:;}goto _TLDF;
# 995
_TLDE:{struct Cyc_PP_Doc*_TCF[3];_T8C= _tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T8C))_TD0=Cyc_PP_text(_T8C);_TCF[0]= _TD0;});_T8D= _check_null(tv);_T8E= _T8D->hd;_T8F= Cyc_Absyn_compress(_T8E);({__typeof__(Cyc_Absynpp_typ2doc(_T8F))_TD0=Cyc_Absynpp_typ2doc(_T8F);_TCF[1]= _TD0;});_T90= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T90))_TD0=Cyc_PP_text(_T90);_TCF[2]= _TD0;});_T91= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),3);_T8B= Cyc_PP_cat(_T91);}aqd= _T8B;_TLDF: goto _LL26;}default: goto _LL2D;};case 1: _T92= Cyc_Absynpp_gen_clean_cyclone;
# 998
if(_T92)goto _TLE2;else{goto _TLE4;}
_TLE4:{struct Cyc_PP_Doc*_TCF[3];_T94= _tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T94))_TD0=Cyc_PP_text(_T94);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_typ2doc(aq))_TD0=Cyc_Absynpp_typ2doc(aq);_TCF[1]= _TD0;});_T95= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T95))_TD0=Cyc_PP_text(_T95);_TCF[2]= _TD0;});_T96= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),3);_T93= Cyc_PP_cat(_T96);}aqd= _T93;goto _TLE3;_TLE2: _TLE3: goto _LL26;default: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TCF;_TCF.tag= 0;
# 1008
({__typeof__(_tag_fat("unexpected alias qualifier",sizeof(char),27U))_TD0=_tag_fat("unexpected alias qualifier",sizeof(char),27U);_TCF.f1= _TD0;});_T97= _TCF;}{struct Cyc_Warn_String_Warn_Warg_struct _TCF=_T97;{struct Cyc_Warn_Typ_Warn_Warg_struct _TD0;_TD0.tag= 2;_TD0.f1= aq;_T98= _TD0;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TD0=_T98;void*_TD1[2];_TD1[0]= & _TCF;_TD1[1]= & _TD0;_T99= _tag_fat(_TD1,sizeof(void*),2);Cyc_Warn_impos2(_T99);}}}_LL26:;}_T9A= Cyc_Absynpp_gen_clean_cyclone;
# 1010
if(_T9A)goto _TLE7;else{goto _TLE8;}_TLE8: _T9B= is_char_ptr;if(_T9B)goto _TLE5;else{goto _TLE7;}_TLE7: _T9C= Cyc_Absyn_type2bool(0,zt);if(!_T9C)goto _TLE5;_T9D= 
_tag_fat("@zeroterm",sizeof(char),10U);ztd= Cyc_PP_text(_T9D);goto _TLE6;
_TLE5: _T9E= Cyc_Absynpp_gen_clean_cyclone;if(_T9E)goto _TLEB;else{goto _TLEC;}_TLEC: _T9F= is_char_ptr;if(_T9F)goto _TLEB;else{goto _TLE9;}_TLEB: _TA0= Cyc_Absyn_type2bool(0,zt);if(_TA0)goto _TLE9;else{goto _TLED;}
_TLED: _TA1= _tag_fat("@nozeroterm",sizeof(char),12U);ztd= Cyc_PP_text(_TA1);goto _TLEA;_TLE9: _TLEA: _TLE6: _TA2= 
Cyc_Absyn_type2bool(0,rel);if(!_TA2)goto _TLEE;_TA3= 
_tag_fat("@autoreleased",sizeof(char),14U);reld= Cyc_PP_text(_TA3);goto _TLEF;_TLEE: _TLEF: goto _TLD9;_TLD8: _TLD9: {
# 1017
long was_evar=0;_TA4= Cyc_Absynpp_gen_clean_cyclone;
if(!_TA4)goto _TLF0;_TA5= Cyc_Absynpp_inside_function_type;if(_TA5)goto _TLF0;else{goto _TLF2;}
# 1020
_TLF2: _TA6= rgn;_TA7= (int*)_TA6;_TA8= *_TA7;if(_TA8!=1)goto _TLF3;
# 1023
was_evar= 1;goto _LL39;_TLF3: goto _LL39;_LL39: goto _TLF1;_TLF0: _TLF1:{
# 1029
void*_TCC=Cyc_Absyn_compress(rgn);_TA9= (int*)_TCC;_TAA= *_TA9;switch(_TAA){case 0: _TAB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_TAC= _TAB->f1;_TAD= (int*)_TAC;_TAE= *_TAD;if(_TAE!=6)goto _TLF6;_TAF= Cyc_Flags_interproc;
# 1031
if(!_TAF)goto _TLF8;_TB0= Cyc_Flags_no_merge;if(!_TB0)goto _TLF8;_TB1= 
_tag_fat("`H",sizeof(char),3U);rgd= Cyc_PP_text(_TB1);goto _TLF9;_TLF8: _TLF9: goto _LL3E;_TLF6: goto _LL43;case 1: _TB2= Cyc_Absynpp_print_for_cycdoc;if(_TB2)goto _TLFC;else{goto _TLFD;}_TLFD: _TB3= Cyc_Absynpp_gen_clean_cyclone;if(_TB3)goto _TLFC;else{goto _TLFA;}_TLFC: goto _LL3E;_TLFA: goto _LL43;default: _LL43: _TB4= was_evar;
# 1037
if(_TB4)goto _TLFE;else{goto _TL100;}
# 1040
_TL100:{const struct _CycFn*_TCD=Cyc_Absynpp_rgn2doc;_TB6= _TCD->call;_TB7= (void*(*)(const struct _CycFn*self,void*))_TB6;_TB8= _TB7(_TCD,rgn);_TB5= (struct Cyc_PP_Doc*)_TB8;}rgd= _TB5;goto _TLFF;_TLFE: _TLFF:;}_LL3E:;}
# 1042
if(reld==mt)goto _TL101;if(ztd==mt)goto _TL101;_TBA= _tag_fat(" ",sizeof(char),2U);_TB9= Cyc_PP_text(_TBA);goto _TL102;_TL101: _TB9= mt;_TL102: {struct Cyc_PP_Doc*spacer0=_TB9;
if(tqd==mt)goto _TL103;if(ztd!=mt)goto _TL105;else{goto _TL107;}_TL107: if(rgd!=mt)goto _TL105;else{goto _TL106;}_TL106: if(reld!=mt)goto _TL105;else{goto _TL103;}_TL105: _TBC= _tag_fat(" ",sizeof(char),2U);_TBB= Cyc_PP_text(_TBC);goto _TL104;_TL103: _TBB= mt;_TL104: {struct Cyc_PP_Doc*spacer1=_TBB;
if(rest==mt)goto _TL108;_TBE= _tag_fat(" ",sizeof(char),2U);_TBD= Cyc_PP_text(_TBE);goto _TL109;_TL108: _TBD= mt;_TL109: {struct Cyc_PP_Doc*spacer2=_TBD;{struct Cyc_PP_Doc*_TCC[10];
_TCC[0]= ptr;_TCC[1]= aqd;_TCC[2]= ztd;_TCC[3]= spacer0;_TCC[4]= reld;_TCC[5]= rgd;_TCC[6]= spacer1;_TCC[7]= tqd;_TCC[8]= spacer2;_TCC[9]= rest;_TC0= _tag_fat(_TCC,sizeof(struct Cyc_PP_Doc*),10);_TBF= Cyc_PP_cat(_TC0);}s= _TBF;
Cyc_Absynpp_inside_function_type= save_ift;_TC1= s;
return _TC1;}}}}}};}}}}}
# 1051
static void Cyc_Absynpp_effects2docs(struct Cyc_List_List**rgions,struct Cyc_List_List**effects,void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_List_List**_T6;struct Cyc_List_List**_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List*_TC;struct Cyc_List_List**_TD;
void*_TE=Cyc_Absyn_compress(t);struct Cyc_List_List*_TF;_T0= (int*)_TE;_T1= *_T0;if(_T1!=0)goto _TL10A;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=9)goto _TL10C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_TF= _T10->f2;}{struct Cyc_List_List*ts=_TF;
# 1059
_TL111: if(ts!=0)goto _TL10F;else{goto _TL110;}
_TL10F: _T6= rgions;_T7= effects;_T8= ts;_T9= _T8->hd;Cyc_Absynpp_effects2docs(_T6,_T7,_T9);_TA= ts;
# 1059
ts= _TA->tl;goto _TL111;_TL110: goto _LL0;}_TL10C: goto _LL3;_TL10A: _LL3: _TB= effects;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));
# 1063
({__typeof__(Cyc_Absynpp_typ2doc(t))_T11=Cyc_Absynpp_typ2doc(t);_T10->hd= _T11;});_TD= effects;_T10->tl= *_TD;_TC= (struct Cyc_List_List*)_T10;}*_TB= _TC;goto _LL0;_LL0:;}
# 1068
struct Cyc_PP_Doc*Cyc_Absynpp_eff2doc(void*t){struct Cyc_List_List**_T0;struct Cyc_List_List**_T1;void*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_PP_Doc*_T10;
struct Cyc_List_List*rgions=0;struct Cyc_List_List*effects=0;_T0= & rgions;_T1= & effects;_T2= t;
Cyc_Absynpp_effects2docs(_T0,_T1,_T2);
rgions= Cyc_List_imp_rev(rgions);
effects= Cyc_List_imp_rev(effects);
if(rgions!=0)goto _TL112;if(effects==0)goto _TL112;_T3= 
_tag_fat("",sizeof(char),1U);_T4= _tag_fat("",sizeof(char),1U);_T5= _tag_fat("+",sizeof(char),2U);_T6= effects;_T7= Cyc_PP_group(_T3,_T4,_T5,_T6);return _T7;_TL112: _T8= 
_tag_fat(",",sizeof(char),2U);_T9= rgions;{struct Cyc_PP_Doc*doc1=Cyc_Absynpp_group_braces(_T8,_T9);_TA= 
_tag_fat("",sizeof(char),1U);_TB= _tag_fat("",sizeof(char),1U);_TC= _tag_fat("+",sizeof(char),2U);_TD= effects;{struct Cyc_List_List*_T11=_cycalloc(sizeof(struct Cyc_List_List));_T11->hd= doc1;_T11->tl= 0;_TE= (struct Cyc_List_List*)_T11;}_TF= Cyc_List_imp_append(_TD,_TE);_T10= Cyc_PP_group(_TA,_TB,_TC,_TF);return _T10;}}
# 1079
struct Cyc_PP_Doc*Cyc_Absynpp_aggr_kind2doc(enum Cyc_Absyn_AggrKind k){struct Cyc_PP_Doc*_T0;enum Cyc_Absyn_AggrKind _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T1= k;_T2= (int)_T1;if(_T2!=0)goto _TL114;_T3= _tag_fat("struct ",sizeof(char),8U);_T0= Cyc_PP_text(_T3);goto _TL115;_TL114: _T4= _tag_fat("union ",sizeof(char),7U);_T0= Cyc_PP_text(_T4);_TL115: return _T0;}
# 1081
static struct _tuple20*Cyc_Absynpp_aggrfield2arg(struct Cyc_Absyn_Aggrfield*f){struct _tuple20*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;{struct _tuple20*_T3=_cycalloc(sizeof(struct _tuple20));_T1= f;_T3->f0= _T1->tq;_T2= f;_T3->f1= _T2->type;_T0= (struct _tuple20*)_T3;}return _T0;}static struct _tuple20*Cyc_Absynpp_aggrfield2arg(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Absynpp_aggrfield2arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_aggrfield2arg((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Absynpp_aggrfield2arg__fn={(void(*)(void))Cyc_Absynpp_aggrfield2arg__entry,(void(*)(void))Cyc_Absynpp_aggrfield2arg};
# 1084
struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;struct _fat_ptr _TC;struct Cyc_PP_Doc*_TD;void*_TE;void*_TF;union Cyc_Absyn_DatatypeInfo _T10;struct _union_DatatypeInfo_UnknownDatatype _T11;unsigned _T12;union Cyc_Absyn_DatatypeInfo _T13;struct _union_DatatypeInfo_UnknownDatatype _T14;struct Cyc_Absyn_UnknownDatatypeInfo _T15;union Cyc_Absyn_DatatypeInfo _T16;struct _union_DatatypeInfo_UnknownDatatype _T17;struct Cyc_Absyn_UnknownDatatypeInfo _T18;union Cyc_Absyn_DatatypeInfo _T19;struct _union_DatatypeInfo_KnownDatatype _T1A;struct Cyc_Absyn_Datatypedecl**_T1B;struct _fat_ptr _T1C;struct Cyc_PP_Doc*_T1D;long _T1E;struct _fat_ptr _T1F;struct Cyc_PP_Doc*_T20;struct _fat_ptr _T21;void*_T22;void*_T23;union Cyc_Absyn_DatatypeFieldInfo _T24;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T25;unsigned _T26;union Cyc_Absyn_DatatypeFieldInfo _T27;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T28;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T29;union Cyc_Absyn_DatatypeFieldInfo _T2A;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2B;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2C;union Cyc_Absyn_DatatypeFieldInfo _T2D;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2E;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2F;union Cyc_Absyn_DatatypeFieldInfo _T30;struct _union_DatatypeFieldInfo_KnownDatatypefield _T31;struct _tuple2 _T32;struct Cyc_Absyn_Datatypedecl*_T33;union Cyc_Absyn_DatatypeFieldInfo _T34;struct _union_DatatypeFieldInfo_KnownDatatypefield _T35;struct _tuple2 _T36;struct Cyc_Absyn_Datatypefield*_T37;struct _fat_ptr _T38;long _T39;struct Cyc_PP_Doc*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;void*_T3D;void*_T3E;enum Cyc_Absyn_Sign _T3F;int _T40;enum Cyc_Absyn_Size_of _T41;int _T42;enum Cyc_Absyn_Sign _T43;int _T44;enum Cyc_Flags_C_Compilers _T45;struct _fat_ptr _T46;struct Cyc_String_pa_PrintArg_struct _T47;struct Cyc_String_pa_PrintArg_struct _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;void*_T4C;void*_T4D;int _T4E;int _T4F;struct _fat_ptr _T50;struct Cyc_PP_Doc*_T51;struct _fat_ptr _T52;struct Cyc_PP_Doc*_T53;struct _fat_ptr _T54;struct Cyc_PP_Doc*_T55;void*_T56;struct Cyc_PP_Doc*_T57;struct _fat_ptr _T58;struct Cyc_List_List*_T59;void*_T5A;struct _fat_ptr _T5B;void*_T5C;void*_T5D;struct Cyc_PP_Doc*_T5E;struct _fat_ptr _T5F;void*_T60;void*_T61;struct Cyc_PP_Doc*_T62;struct _fat_ptr _T63;struct Cyc_PP_Doc*_T64;struct _fat_ptr _T65;void*_T66;void*_T67;struct Cyc_PP_Doc*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;void*_T6B;void*_T6C;struct Cyc_PP_Doc*_T6D;void*_T6E;struct Cyc_PP_Doc*_T6F;struct _fat_ptr _T70;struct Cyc_PP_Doc*_T71;void(*_T72)(void);void*(*_T73)(const struct _CycFn*self,void*);struct Cyc_List_List*_T74;void*_T75;void*_T76;struct _fat_ptr _T77;struct _fat_ptr _T78;void*_T79;struct Cyc_PP_Doc*_T7A;struct _fat_ptr _T7B;struct Cyc_List_List*_T7C;void*_T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;void*_T80;struct Cyc_List_List*_T81;void*_T82;struct Cyc_PP_Doc*_T83;void*_T84;struct Cyc_PP_Doc*_T85;struct _fat_ptr _T86;struct Cyc_List_List*_T87;void*_T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;void*_T8B;struct Cyc_PP_Doc*_T8C;struct _fat_ptr _T8D;struct Cyc_List_List*_T8E;void*_T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;struct _fat_ptr _T92;struct Cyc_PP_Doc*_T93;struct _fat_ptr _T94;struct Cyc_PP_Doc*_T95;struct _fat_ptr _T96;struct Cyc_PP_Doc*_T97;struct Cyc_PP_Doc*_T98;void*_T99;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9A;struct Cyc_List_List*_T9B;void*_T9C;struct Cyc_List_List*_T9D;void*_T9E;struct Cyc_PP_Doc*_T9F;struct _fat_ptr _TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;struct Cyc_PP_Doc*_TA3;void*_TA4;void*_TA5;struct Cyc_PP_Doc*_TA6;void*_TA7;struct Cyc_PP_Doc*_TA8;struct _fat_ptr _TA9;struct Cyc_List_List*_TAA;void*_TAB;struct _fat_ptr _TAC;struct _fat_ptr _TAD;struct _fat_ptr _TAE;struct Cyc_PP_Doc*_TAF;struct _fat_ptr _TB0;struct Cyc_PP_Doc*_TB1;struct _fat_ptr _TB2;struct Cyc_PP_Doc*_TB3;void*_TB4;void*_TB5;struct _fat_ptr _TB6;struct Cyc_Core_Opt*_TB7;void*_TB8;struct Cyc_Absyn_Kind*_TB9;const char*_TBA;unsigned long long _TBB;struct _fat_ptr _TBC;struct Cyc_String_pa_PrintArg_struct _TBD;struct Cyc_String_pa_PrintArg_struct _TBE;struct _fat_ptr _TBF;void*_TC0;void*_TC1;unsigned _TC2;struct _fat_ptr _TC3;struct _fat_ptr _TC4;struct Cyc_PP_Doc*_TC5;struct _fat_ptr _TC6;struct Cyc_String_pa_PrintArg_struct _TC7;struct Cyc_Int_pa_PrintArg_struct _TC8;int _TC9;struct _fat_ptr _TCA;struct _fat_ptr _TCB;struct Cyc_PP_Doc*_TCC;void*_TCD;void*_TCE;struct Cyc_PP_Doc*_TCF;long _TD0;struct Cyc_PP_Doc*_TD1;struct _fat_ptr _TD2;struct Cyc_Core_Opt*_TD3;void*_TD4;struct Cyc_Absyn_Kind*_TD5;struct _fat_ptr _TD6;struct Cyc_String_pa_PrintArg_struct _TD7;struct Cyc_Int_pa_PrintArg_struct _TD8;int _TD9;struct _fat_ptr _TDA;struct _fat_ptr _TDB;struct Cyc_PP_Doc*_TDC;void*_TDD;long _TDE;struct Cyc_PP_Doc*_TDF;struct _fat_ptr _TE0;struct Cyc_Absyn_Tvar*_TE1;void*_TE2;struct _fat_ptr _TE3;struct Cyc_PP_Doc*_TE4;void*_TE5;long _TE6;struct Cyc_PP_Doc*_TE7;const struct _CycFn*_TE8;struct Cyc_List_List*_TE9;struct Cyc_List_List*_TEA;struct _fat_ptr _TEB;struct Cyc_PP_Doc*_TEC;struct Cyc_PP_Doc*_TED;struct _fat_ptr _TEE;void*_TEF;struct Cyc_PP_Doc*_TF0;struct _fat_ptr _TF1;struct _fat_ptr _TF2;struct _fat_ptr _TF3;void*_TF4;struct Cyc_PP_Doc*_TF5;struct _fat_ptr _TF6;struct _fat_ptr _TF7;struct _fat_ptr _TF8;void*_TF9;struct Cyc_PP_Doc*_TFA;struct _fat_ptr _TFB;void*_TFC;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TFD;struct Cyc_Absyn_TypeDecl*_TFE;struct Cyc_Absyn_TypeDecl*_TFF;void*_T100;int*_T101;unsigned _T102;void*_T103;struct Cyc_Absyn_TypeDecl*_T104;void*_T105;struct Cyc_PP_Doc*_T106;void*_T107;struct Cyc_Absyn_TypeDecl*_T108;void*_T109;struct Cyc_PP_Doc*_T10A;void*_T10B;struct Cyc_Absyn_TypeDecl*_T10C;void*_T10D;struct Cyc_PP_Doc*_T10E;void*_T10F;struct Cyc_PP_Doc*_T110;struct _fat_ptr _T111;struct _fat_ptr _T112;struct _fat_ptr _T113;struct _fat_ptr _T114;struct _fat_ptr _T115;struct Cyc_Absyn_Vardecl*_T116;struct Cyc_Absyn_Datatypedecl*_T117;struct Cyc_Absyn_Enumdecl*_T118;struct Cyc_Absyn_Aggrdecl*_T119;struct Cyc_Absyn_Typedefdecl*_T11A;struct _tuple1*_T11B;struct Cyc_Absyn_Exp*_T11C;struct Cyc_List_List*_T11D;enum Cyc_Absyn_AggrKind _T11E;struct Cyc_Absyn_Tvar*_T11F;struct Cyc_Core_Opt*_T120;const char*_T121;struct Cyc_Core_Opt*_T122;enum Cyc_Absyn_AliasQualVal _T123;struct _fat_ptr _T124;union Cyc_Absyn_AggrInfo _T125;long _T126;enum Cyc_Absyn_Size_of _T127;enum Cyc_Absyn_Sign _T128;union Cyc_Absyn_DatatypeFieldInfo _T129;void*_T12A;union Cyc_Absyn_DatatypeInfo _T12B;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= 
# 1088
_tag_fat("[[[array]]]",sizeof(char),12U);_T4= Cyc_PP_text(_T3);return _T4;case 6: _T5= 
# 1090
Cyc_PP_nil_doc();return _T5;case 4: _T6= 
# 1092
Cyc_PP_nil_doc();return _T6;case 0: _T7= t;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: _TC= 
# 1095
_tag_fat("void",sizeof(char),5U);_TD= Cyc_PP_text(_TC);return _TD;case 22: _TE= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_TF= _T12C->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TF;_T12B= _T12D->f1;}_T12A= _T12C->f2;}{union Cyc_Absyn_DatatypeInfo tu_info=_T12B;struct Cyc_List_List*ts=_T12A;long _T12C;struct _tuple1*_T12D;_T10= tu_info;_T11= _T10.UnknownDatatype;_T12= _T11.tag;if(_T12!=1)goto _TL118;_T13= tu_info;_T14= _T13.UnknownDatatype;_T15= _T14.val;_T12D= _T15.name;_T16= tu_info;_T17= _T16.UnknownDatatype;_T18= _T17.val;_T12C= _T18.is_extensible;{struct _tuple1*n=_T12D;long is_x=_T12C;_T12D= n;_T12C= is_x;goto _LL55;}_TL118: _T19= tu_info;_T1A= _T19.KnownDatatype;_T1B= _T1A.val;{struct Cyc_Absyn_Datatypedecl*_T12E=*_T1B;struct Cyc_Absyn_Datatypedecl _T12F=*_T12E;_T12D= _T12F.name;_T12C= _T12F.is_extensible;}_LL55:{struct _tuple1*n=_T12D;long is_x=_T12C;_T1C= 
# 1130
_tag_fat("datatype ",sizeof(char),10U);{struct Cyc_PP_Doc*kw=Cyc_PP_text(_T1C);_T1E= is_x;
if(!_T1E)goto _TL11A;_T1F= _tag_fat("@extensible ",sizeof(char),13U);_T1D= Cyc_PP_text(_T1F);goto _TL11B;_TL11A: _T1D= Cyc_PP_nil_doc();_TL11B: {struct Cyc_PP_Doc*ext=_T1D;{struct Cyc_PP_Doc*_T12E[4];
_T12E[0]= ext;_T12E[1]= kw;({__typeof__(Cyc_Absynpp_qvar2doc(n))_T12F=Cyc_Absynpp_qvar2doc(n);_T12E[2]= _T12F;});({__typeof__(Cyc_Absynpp_tps2doc(ts))_T12F=Cyc_Absynpp_tps2doc(ts);_T12E[3]= _T12F;});_T21= _tag_fat(_T12E,sizeof(struct Cyc_PP_Doc*),4);_T20= Cyc_PP_cat(_T21);}return _T20;}}};}case 23: _T22= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T23= _T12C->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T23;_T129= _T12D->f1;}_T12A= _T12C->f2;}{union Cyc_Absyn_DatatypeFieldInfo tuf_info=_T129;struct Cyc_List_List*ts=_T12A;long _T12C;struct _tuple1*_T12D;struct _tuple1*_T12E;_T24= tuf_info;_T25= _T24.UnknownDatatypefield;_T26= _T25.tag;if(_T26!=1)goto _TL11C;_T27= tuf_info;_T28= _T27.UnknownDatatypefield;_T29= _T28.val;_T12E= _T29.datatype_name;_T2A= tuf_info;_T2B= _T2A.UnknownDatatypefield;_T2C= _T2B.val;_T12D= _T2C.field_name;_T2D= tuf_info;_T2E= _T2D.UnknownDatatypefield;_T2F= _T2E.val;_T12C= _T2F.is_extensible;{struct _tuple1*tname=_T12E;struct _tuple1*fname=_T12D;long is_x=_T12C;_T12E= tname;_T12C= is_x;_T12D= fname;goto _LL5A;}_TL11C: _T30= tuf_info;_T31= _T30.KnownDatatypefield;_T32= _T31.val;_T33= _T32.f0;{struct Cyc_Absyn_Datatypedecl _T12F=*_T33;_T12E= _T12F.name;_T12C= _T12F.is_extensible;}_T34= tuf_info;_T35= _T34.KnownDatatypefield;_T36= _T35.val;_T37= _T36.f1;{struct Cyc_Absyn_Datatypefield _T12F=*_T37;_T12D= _T12F.name;}_LL5A:{struct _tuple1*tname=_T12E;long is_x=_T12C;struct _tuple1*fname=_T12D;_T39= is_x;
# 1140
if(!_T39)goto _TL11E;_T38= _tag_fat("@extensible datatype ",sizeof(char),22U);goto _TL11F;_TL11E: _T38= _tag_fat("datatype ",sizeof(char),10U);_TL11F: {struct Cyc_PP_Doc*kw=Cyc_PP_text(_T38);{struct Cyc_PP_Doc*_T12F[4];
_T12F[0]= kw;({__typeof__(Cyc_Absynpp_qvar2doc(tname))_T130=Cyc_Absynpp_qvar2doc(tname);_T12F[1]= _T130;});_T3B= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3B))_T130=Cyc_PP_text(_T3B);_T12F[2]= _T130;});({__typeof__(Cyc_Absynpp_qvar2doc(fname))_T130=Cyc_Absynpp_qvar2doc(fname);_T12F[3]= _T130;});_T3C= _tag_fat(_T12F,sizeof(struct Cyc_PP_Doc*),4);_T3A= Cyc_PP_cat(_T3C);}return _T3A;}};}case 1: _T3D= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3D;_T3E= _T12C->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3E;_T128= _T12D->f1;_T127= _T12D->f2;}}{enum Cyc_Absyn_Sign sn=_T128;enum Cyc_Absyn_Size_of sz=_T127;
# 1144
struct _fat_ptr sns;
struct _fat_ptr ts;_T3F= sn;_T40= (int)_T3F;switch(_T40){case Cyc_Absyn_None: goto _LL5F;case Cyc_Absyn_Signed: _LL5F:
# 1149
 sns= _tag_fat("",sizeof(char),1U);goto _LL5B;default:
# 1152
 sns= _tag_fat("unsigned ",sizeof(char),10U);goto _LL5B;}_LL5B: _T41= sz;_T42= (int)_T41;switch(_T42){case Cyc_Absyn_Char_sz: _T43= sn;_T44= (int)_T43;switch(_T44){case Cyc_Absyn_None:
# 1160
 sns= _tag_fat("",sizeof(char),1U);goto _LL6F;case Cyc_Absyn_Signed:
# 1163
 sns= _tag_fat("signed ",sizeof(char),8U);goto _LL6F;default:
# 1166
 sns= _tag_fat("unsigned ",sizeof(char),10U);goto _LL6F;}_LL6F:
# 1169
 ts= _tag_fat("char",sizeof(char),5U);goto _LL62;case Cyc_Absyn_Short_sz:
# 1173
 ts= _tag_fat("short",sizeof(char),6U);goto _LL62;case Cyc_Absyn_Int_sz:
# 1176
 ts= _tag_fat("int",sizeof(char),4U);goto _LL62;case Cyc_Absyn_Long_sz:
# 1179
 ts= _tag_fat("long",sizeof(char),5U);goto _LL62;case Cyc_Absyn_LongLong_sz: goto _LL6E;default: _LL6E: _T45= Cyc_Flags_c_compiler;if(_T45!=Cyc_Flags_Gcc_c)goto _TL123;
# 1185
ts= _tag_fat("long long",sizeof(char),10U);goto _LL76;_TL123:
# 1188
 ts= _tag_fat("__int64",sizeof(char),8U);goto _LL76;_LL76: goto _LL62;}_LL62:{struct Cyc_String_pa_PrintArg_struct _T12C;_T12C.tag= 0;
# 1193
_T12C.f1= sns;_T47= _T12C;}{struct Cyc_String_pa_PrintArg_struct _T12C=_T47;{struct Cyc_String_pa_PrintArg_struct _T12D;_T12D.tag= 0;_T12D.f1= ts;_T48= _T12D;}{struct Cyc_String_pa_PrintArg_struct _T12D=_T48;void*_T12E[2];_T12E[0]= & _T12C;_T12E[1]= & _T12D;_T49= _tag_fat("%s%s",sizeof(char),5U);_T4A= _tag_fat(_T12E,sizeof(void*),2);_T46= Cyc_aprintf(_T49,_T4A);}}_T4B= Cyc_PP_text(_T46);return _T4B;}case 2: _T4C= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4C;_T4D= _T12C->f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T4D;_T126= _T12D->f1;}}{int i=_T126;_T4E= i;_T4F= (int)_T4E;switch(_T4F){case 0: _T50= 
# 1198
_tag_fat("float",sizeof(char),6U);_T51= Cyc_PP_text(_T50);return _T51;case 1: _T52= 
# 1200
_tag_fat("double",sizeof(char),7U);_T53= Cyc_PP_text(_T52);return _T53;default: _T54= 
# 1202
_tag_fat("long double",sizeof(char),12U);_T55= Cyc_PP_text(_T54);return _T55;};}case 3: _T56= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T56;_T12A= _T12C->f2;}{struct Cyc_List_List*ts=_T12A;{struct Cyc_PP_Doc*_T12C[2];_T58= 
# 1206
_tag_fat("_Complex ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T58))_T12D=Cyc_PP_text(_T58);_T12C[0]= _T12D;});_T59= _check_null(ts);_T5A= _T59->hd;({__typeof__(Cyc_Absynpp_ntyp2doc(_T5A))_T12D=Cyc_Absynpp_ntyp2doc(_T5A);_T12C[1]= _T12D;});_T5B= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),2);_T57= Cyc_PP_cat(_T5B);}return _T57;}case 24: _T5C= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T5D= _T12C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T5D;_T125= _T12D->f1;}_T12A= _T12C->f2;}{union Cyc_Absyn_AggrInfo info=_T125;struct Cyc_List_List*ts=_T12A;
# 1209
struct _tuple12 _T12C=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_T12D;enum Cyc_Absyn_AggrKind _T12E;_T12E= _T12C.f0;_T12D= _T12C.f1;{enum Cyc_Absyn_AggrKind k=_T12E;struct _tuple1*n=_T12D;{struct Cyc_PP_Doc*_T12F[3];
({__typeof__(Cyc_Absynpp_aggr_kind2doc(k))_T130=Cyc_Absynpp_aggr_kind2doc(k);_T12F[0]= _T130;});({__typeof__(Cyc_Absynpp_qvar2doc(n))_T130=Cyc_Absynpp_qvar2doc(n);_T12F[1]= _T130;});({__typeof__(Cyc_Absynpp_tps2doc(ts))_T130=Cyc_Absynpp_tps2doc(ts);_T12F[2]= _T130;});_T5F= _tag_fat(_T12F,sizeof(struct Cyc_PP_Doc*),3);_T5E= Cyc_PP_cat(_T5F);}return _T5E;}}case 20: _T60= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T61= _T12C->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T61;_T12A= _T12D->f1;}}{struct Cyc_List_List*fs=_T12A;{struct Cyc_PP_Doc*_T12C[4];_T63= 
# 1219
_tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T63))_T12D=Cyc_PP_text(_T63);_T12C[0]= _T12D;});({__typeof__(Cyc_Absynpp_lb())_T12D=Cyc_Absynpp_lb();_T12C[1]= _T12D;});_T64= Cyc_Absynpp_enumfields2doc(fs);({__typeof__(Cyc_PP_nest(2,_T64))_T12D=Cyc_PP_nest(2,_T64);_T12C[2]= _T12D;});({__typeof__(Cyc_Absynpp_rb())_T12D=Cyc_Absynpp_rb();_T12C[3]= _T12D;});_T65= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),4);_T62= Cyc_PP_cat(_T65);}return _T62;}case 19: _T66= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T66;_T67= _T12C->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T67;_T12A= _T12D->f1;}}{struct _tuple1*n=_T12A;{struct Cyc_PP_Doc*_T12C[2];_T69= 
# 1222
_tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T69))_T12D=Cyc_PP_text(_T69);_T12C[0]= _T12D;});({__typeof__(Cyc_Absynpp_qvar2doc(n))_T12D=Cyc_Absynpp_qvar2doc(n);_T12C[1]= _T12D;});_T6A= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),2);_T68= Cyc_PP_cat(_T6A);}return _T68;}case 21: _T6B= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T6C= _T12C->f1;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T6C;_T124= _T12D->f1;}}{struct _fat_ptr t=_T124;_T6D= 
# 1231
Cyc_PP_text(t);return _T6D;}case 4: _T6E= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T12A= _T12C->f2;}{struct Cyc_List_List*ts=_T12A;{struct Cyc_PP_Doc*_T12C[3];_T70= 
# 1242
_tag_fat("region_t<",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T70))_T12D=Cyc_PP_text(_T70);_T12C[0]= _T12D;});{const struct _CycFn*_T12D=Cyc_Absynpp_rgn2doc;_T72= _T12D->call;_T73= (void*(*)(const struct _CycFn*self,void*))_T72;_T74= _check_null(ts);_T75= _T74->hd;_T76= _T73(_T12D,_T75);_T71= (struct Cyc_PP_Doc*)_T76;}_T12C[1]= _T71;_T77= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T77))_T12D=Cyc_PP_text(_T77);_T12C[2]= _T12D;});_T78= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_T6F= Cyc_PP_cat(_T78);}return _T6F;}case 18: _T79= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T79;_T12A= _T12C->f2;}{struct Cyc_List_List*ts=_T12A;{struct Cyc_PP_Doc*_T12C[3];_T7B= 
# 1245
_tag_fat("aqual_t<",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T7B))_T12D=Cyc_PP_text(_T7B);_T12C[0]= _T12D;});_T7C= _check_null(ts);_T7D= _T7C->hd;({__typeof__(Cyc_Absynpp_typ2doc(_T7D))_T12D=Cyc_Absynpp_typ2doc(_T7D);_T12C[1]= _T12D;});_T7E= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7E))_T12D=Cyc_PP_text(_T7E);_T12C[2]= _T12D;});_T7F= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_T7A= Cyc_PP_cat(_T7F);}return _T7A;}case 17: _T80= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T80;_T12A= _T12C->f2;}{struct Cyc_List_List*ts=_T12A;_T81= 
# 1248
_check_null(ts);_T82= _T81->hd;_T83= Cyc_Absynpp_typ2doc(_T82);return _T83;}case 5: _T84= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T84;_T12A= _T12C->f2;}{struct Cyc_List_List*ts=_T12A;{struct Cyc_PP_Doc*_T12C[3];_T86= 
# 1251
_tag_fat("tag_t<",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T86))_T12D=Cyc_PP_text(_T86);_T12C[0]= _T12D;});_T87= _check_null(ts);_T88= _T87->hd;({__typeof__(Cyc_Absynpp_typ2doc(_T88))_T12D=Cyc_Absynpp_typ2doc(_T88);_T12C[1]= _T12D;});_T89= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T89))_T12D=Cyc_PP_text(_T89);_T12C[2]= _T12D;});_T8A= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_T85= Cyc_PP_cat(_T8A);}return _T85;}case 10: _T8B= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8B;_T12A= _T12C->f2;}{struct Cyc_List_List*ts=_T12A;{struct Cyc_PP_Doc*_T12C[3];_T8D= 
# 1254
_tag_fat("regions(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T8D))_T12D=Cyc_PP_text(_T8D);_T12C[0]= _T12D;});_T8E= _check_null(ts);_T8F= _T8E->hd;({__typeof__(Cyc_Absynpp_typ2doc(_T8F))_T12D=Cyc_Absynpp_typ2doc(_T8F);_T12C[1]= _T12D;});_T90= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T90))_T12D=Cyc_PP_text(_T90);_T12C[2]= _T12D;});_T91= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_T8C= Cyc_PP_cat(_T91);}return _T8C;}case 6: _T92= 
# 1257
_tag_fat("`H",sizeof(char),3U);_T93= Cyc_PP_text(_T92);return _T93;case 7: _T94= 
# 1259
_tag_fat("`U",sizeof(char),3U);_T95= Cyc_PP_text(_T94);return _T95;case 8: _T96= 
# 1261
_tag_fat("`RC",sizeof(char),4U);_T97= Cyc_PP_text(_T96);return _T97;case 9: _T98= 
# 1266
Cyc_Absynpp_eff2doc(t);return _T98;case 13: _T99= t;_T9A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T99;_T9B= _T9A->f2;if(_T9B==0)goto _TL126;_T9C= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9C;_T9D= _T12C->f2;{struct Cyc_List_List _T12D=*_T9D;_T9E= _T12D.hd;_T12A= (void*)_T9E;}}{void*t=_T12A;{struct Cyc_PP_Doc*_T12C[4];_TA0= 
# 1278
_tag_fat("@thin @numelts",sizeof(char),15U);({__typeof__(Cyc_PP_text(_TA0))_T12D=Cyc_PP_text(_TA0);_T12C[0]= _T12D;});({__typeof__(Cyc_Absynpp_lb())_T12D=Cyc_Absynpp_lb();_T12C[1]= _T12D;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T12D=Cyc_Absynpp_typ2doc(t);_T12C[2]= _T12D;});({__typeof__(Cyc_Absynpp_rb())_T12D=Cyc_Absynpp_rb();_T12C[3]= _T12D;});_TA1= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),4);_T9F= Cyc_PP_cat(_TA1);}return _T9F;}_TL126: _TA2= 
# 1287
_tag_fat("@thin",sizeof(char),6U);_TA3= Cyc_PP_text(_TA2);return _TA3;case 16: _TA4= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA4;_TA5= _T12C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T12D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TA5;_T123= _T12D->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T123;_TA6= 
# 1281
Cyc_Absynpp_aqual_val2doc(aqv);return _TA6;}case 15: _TA7= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA7;_T12A= _T12C->f2;}{struct Cyc_List_List*qtv=_T12A;{struct Cyc_PP_Doc*_T12C[3];_TA9= 
# 1284
_tag_fat("aquals(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TA9))_T12D=Cyc_PP_text(_TA9);_T12C[0]= _T12D;});_TAA= _check_null(qtv);_TAB= _TAA->hd;({__typeof__(Cyc_Absynpp_typ2doc(_TAB))_T12D=Cyc_Absynpp_typ2doc(_TAB);_T12C[1]= _T12D;});_TAC= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TAC))_T12D=Cyc_PP_text(_TAC);_T12C[2]= _T12D;});_TAD= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_TA8= Cyc_PP_cat(_TAD);}return _TA8;}case 14: _TAE= 
# 1289
_tag_fat("@fat",sizeof(char),5U);_TAF= Cyc_PP_text(_TAE);return _TAF;case 11: _TB0= 
# 1291
_tag_fat("@true",sizeof(char),6U);_TB1= Cyc_PP_text(_TB0);return _TB1;default: _TB2= 
# 1293
_tag_fat("@false",sizeof(char),7U);_TB3= Cyc_PP_text(_TB2);return _TB3;};case 3: _TB4= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TB4;_T122= _T12C->f1;_TB5= _T12C->f2;_T12A= (void*)_TB5;_T126= _T12C->f3;_T121= _T12C->f5;}{struct Cyc_Core_Opt*k=_T122;void*topt=_T12A;int i=_T126;const char*name=_T121;
# 1102
if(k!=0)goto _TL128;_TB6= _tag_fat("K",sizeof(char),2U);goto _TL129;_TL128: _TB7= k;_TB8= _TB7->v;_TB9= (struct Cyc_Absyn_Kind*)_TB8;_TB6= Cyc_Absynpp_kind2string(_TB9);_TL129: {struct _fat_ptr kindstring=_TB6;_TBA= name;_TBB= (unsigned long long)_TBA;
if(!_TBB)goto _TL12A;{struct Cyc_String_pa_PrintArg_struct _T12C;_T12C.tag= 0;
_T12C.f1= kindstring;_TBD= _T12C;}{struct Cyc_String_pa_PrintArg_struct _T12C=_TBD;{struct Cyc_String_pa_PrintArg_struct _T12D;_T12D.tag= 0;{const char*_T12E=name;_TC0= (void*)_T12E;_TC1= (void*)_T12E;_TC2= _get_zero_arr_size_char(_TC1,1U);_TBF= _tag_fat(_TC0,sizeof(char),_TC2);}_T12D.f1= _TBF;_TBE= _T12D;}{struct Cyc_String_pa_PrintArg_struct _T12D=_TBE;void*_T12E[2];_T12E[0]= & _T12C;_T12E[1]= & _T12D;_TC3= _tag_fat("`C_%s_%s",sizeof(char),9U);_TC4= _tag_fat(_T12E,sizeof(void*),2);_TBC= Cyc_aprintf(_TC3,_TC4);}}_TC5= Cyc_PP_text(_TBC);return _TC5;
# 1106
_TL12A:{struct Cyc_String_pa_PrintArg_struct _T12C;_T12C.tag= 0;_T12C.f1= kindstring;_TC7= _T12C;}{struct Cyc_String_pa_PrintArg_struct _T12C=_TC7;{struct Cyc_Int_pa_PrintArg_struct _T12D;_T12D.tag= 1;_TC9= i;_T12D.f1= (unsigned long)_TC9;_TC8= _T12D;}{struct Cyc_Int_pa_PrintArg_struct _T12D=_TC8;void*_T12E[2];_T12E[0]= & _T12C;_T12E[1]= & _T12D;_TCA= _tag_fat("`C_%s_%d",sizeof(char),9U);_TCB= _tag_fat(_T12E,sizeof(void*),2);_TC6= Cyc_aprintf(_TCA,_TCB);}}_TCC= Cyc_PP_text(_TC6);return _TCC;}}case 1: _TCD= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TCD;_T122= _T12C->f1;_TCE= _T12C->f2;_T12A= (void*)_TCE;_T126= _T12C->f3;_T120= _T12C->f4;}{struct Cyc_Core_Opt*k=_T122;void*topt=_T12A;int i=_T126;struct Cyc_Core_Opt*tvs=_T120;
# 1113
if(topt==0)goto _TL12C;_TCF= 
# 1115
Cyc_Absynpp_ntyp2doc(topt);return _TCF;_TL12C: _TD0= Cyc_Absynpp_gen_clean_cyclone;
if(!_TD0)goto _TL12E;_TD1= 
Cyc_PP_nil_doc();return _TD1;_TL12E:
 if(k!=0)goto _TL130;_TD2= _tag_fat("K",sizeof(char),2U);goto _TL131;_TL130: _TD3= k;_TD4= _TD3->v;_TD5= (struct Cyc_Absyn_Kind*)_TD4;_TD2= Cyc_Absynpp_kind2string(_TD5);_TL131: {struct _fat_ptr kindstring=_TD2;{struct Cyc_String_pa_PrintArg_struct _T12C;_T12C.tag= 0;
_T12C.f1= kindstring;_TD7= _T12C;}{struct Cyc_String_pa_PrintArg_struct _T12C=_TD7;{struct Cyc_Int_pa_PrintArg_struct _T12D;_T12D.tag= 1;_TD9= i;_T12D.f1= (unsigned long)_TD9;_TD8= _T12D;}{struct Cyc_Int_pa_PrintArg_struct _T12D=_TD8;void*_T12E[2];_T12E[0]= & _T12C;_T12E[1]= & _T12D;_TDA= _tag_fat("`E%s%d",sizeof(char),7U);_TDB= _tag_fat(_T12E,sizeof(void*),2);_TD6= Cyc_aprintf(_TDA,_TDB);}}_TDC= Cyc_PP_text(_TD6);return _TDC;}}case 2: _TDD= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TDD;_T11F= _T12C->f1;}{struct Cyc_Absyn_Tvar*tv=_T11F;
# 1121
struct Cyc_PP_Doc*s=Cyc_Absynpp_tvar2doc(tv);_TDE= Cyc_Absynpp_print_all_kinds;
if(!_TDE)goto _TL132;{struct Cyc_PP_Doc*_T12C[3];
_T12C[0]= s;_TE0= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TE0))_T12D=Cyc_PP_text(_TE0);_T12C[1]= _T12D;});_TE1= tv;_TE2= _TE1->kind;({__typeof__(Cyc_Absynpp_kindbound2doc(_TE2))_T12D=Cyc_Absynpp_kindbound2doc(_TE2);_T12C[2]= _T12D;});_TE3= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_TDF= Cyc_PP_cat(_TE3);}s= _TDF;goto _TL133;_TL132: _TL133: _TE4= s;
return _TE4;}case 7: _TE5= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TE5;_T11E= _T12C->f1;_T126= _T12C->f2;_T11D= _T12C->f3;}{enum Cyc_Absyn_AggrKind k=_T11E;long is_tuple=_T126;struct Cyc_List_List*fs=_T11D;_TE6= is_tuple;
# 1213
if(!_TE6)goto _TL134;{struct Cyc_PP_Doc*_T12C[2];
({__typeof__(Cyc_Absynpp_dollar())_T12D=Cyc_Absynpp_dollar();_T12C[0]= _T12D;});_TE8= & Cyc_Absynpp_aggrfield2arg__fn;_TE9= fs;_TEA= Cyc_List_map(_TE8,_TE9);({__typeof__(Cyc_Absynpp_args2doc(_TEA))_T12D=Cyc_Absynpp_args2doc(_TEA);_T12C[1]= _T12D;});_TEB= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),2);_TE7= Cyc_PP_cat(_TEB);}return _TE7;
# 1216
_TL134:{struct Cyc_PP_Doc*_T12C[4];({__typeof__(Cyc_Absynpp_aggr_kind2doc(k))_T12D=Cyc_Absynpp_aggr_kind2doc(k);_T12C[0]= _T12D;});({__typeof__(Cyc_Absynpp_lb())_T12D=Cyc_Absynpp_lb();_T12C[1]= _T12D;});_TED= Cyc_Absynpp_aggrfields2doc(fs);({__typeof__(Cyc_PP_nest(2,_TED))_T12D=Cyc_PP_nest(2,_TED);_T12C[2]= _T12D;});({__typeof__(Cyc_Absynpp_rb())_T12D=Cyc_Absynpp_rb();_T12C[3]= _T12D;});_TEE= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),4);_TEC= Cyc_PP_cat(_TEE);}return _TEC;}case 9: _TEF= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TEF;_T11C= _T12C->f1;}{struct Cyc_Absyn_Exp*e=_T11C;{struct Cyc_PP_Doc*_T12C[3];_TF1= 
# 1225
_tag_fat("valueof_t(",sizeof(char),11U);({__typeof__(Cyc_PP_text(_TF1))_T12D=Cyc_PP_text(_TF1);_T12C[0]= _T12D;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T12D=Cyc_Absynpp_exp2doc(e);_T12C[1]= _T12D;});_TF2= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF2))_T12D=Cyc_PP_text(_TF2);_T12C[2]= _T12D;});_TF3= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_TF0= Cyc_PP_cat(_TF3);}return _TF0;}case 11: _TF4= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF4;_T11C= _T12C->f1;}{struct Cyc_Absyn_Exp*e=_T11C;{struct Cyc_PP_Doc*_T12C[3];_TF6= 
# 1228
_tag_fat("__typeof__(",sizeof(char),12U);({__typeof__(Cyc_PP_text(_TF6))_T12D=Cyc_PP_text(_TF6);_T12C[0]= _T12D;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T12D=Cyc_Absynpp_exp2doc(e);_T12C[1]= _T12D;});_TF7= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF7))_T12D=Cyc_PP_text(_TF7);_T12C[2]= _T12D;});_TF8= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),3);_TF5= Cyc_PP_cat(_TF8);}return _TF5;}case 8: _TF9= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TF9;_T11B= _T12C->f1;_T11D= _T12C->f2;_T11A= _T12C->f3;}{struct _tuple1*n=_T11B;struct Cyc_List_List*ts=_T11D;struct Cyc_Absyn_Typedefdecl*kopt=_T11A;{struct Cyc_PP_Doc*_T12C[2];
# 1239
({__typeof__(Cyc_Absynpp_qvar2doc(n))_T12D=Cyc_Absynpp_qvar2doc(n);_T12C[0]= _T12D;});({__typeof__(Cyc_Absynpp_tps2doc(ts))_T12D=Cyc_Absynpp_tps2doc(ts);_T12C[1]= _T12D;});_TFB= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),2);_TFA= Cyc_PP_cat(_TFB);}return _TFA;}case 10: _TFC= t;_TFD= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TFC;_TFE= _TFD->f1;_TFF= (struct Cyc_Absyn_TypeDecl*)_TFE;_T100= _TFF->r;_T101= (int*)_T100;_T102= *_T101;switch(_T102){case 0: _T103= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T103;_T104= _T12C->f1;{struct Cyc_Absyn_TypeDecl _T12D=*_T104;_T105= _T12D.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T12E=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T105;_T119= _T12E->f1;}}}{struct Cyc_Absyn_Aggrdecl*d=_T119;_T106= 
# 1269
Cyc_Absynpp_aggrdecl2doc(d);return _T106;}case 1: _T107= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T107;_T108= _T12C->f1;{struct Cyc_Absyn_TypeDecl _T12D=*_T108;_T109= _T12D.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T12E=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T109;_T118= _T12E->f1;}}}{struct Cyc_Absyn_Enumdecl*d=_T118;_T10A= 
# 1272
Cyc_Absynpp_enumdecl2doc(d);return _T10A;}default: _T10B= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T10B;_T10C= _T12C->f1;{struct Cyc_Absyn_TypeDecl _T12D=*_T10C;_T10D= _T12D.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T12E=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T10D;_T117= _T12E->f1;}}}{struct Cyc_Absyn_Datatypedecl*d=_T117;_T10E= 
# 1275
Cyc_Absynpp_datatypedecl2doc(d);return _T10E;}};default: _T10F= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T12C=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T10F;_T116= _T12C->f1;_T11C= _T12C->f2;}{struct Cyc_Absyn_Vardecl*vd=_T116;struct Cyc_Absyn_Exp*e=_T11C;{struct Cyc_PP_Doc*_T12C[6];_T111= 
# 1296
_tag_fat("@subset",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T111))_T12D=Cyc_PP_text(_T111);_T12C[0]= _T12D;});_T112= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T112))_T12D=Cyc_PP_text(_T112);_T12C[1]= _T12D;});({__typeof__(Cyc_Absynpp_vardecl2doc(vd,0))_T12D=Cyc_Absynpp_vardecl2doc(vd,0);_T12C[2]= _T12D;});_T113= _tag_fat(" | ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T113))_T12D=Cyc_PP_text(_T113);_T12C[3]= _T12D;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T12D=Cyc_Absynpp_exp2doc(e);_T12C[4]= _T12D;});_T114= 
_tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T114))_T12D=Cyc_PP_text(_T114);_T12C[5]= _T12D;});_T115= _tag_fat(_T12C,sizeof(struct Cyc_PP_Doc*),6);_T110= Cyc_PP_cat(_T115);}
# 1296
return _T110;}};}
# 1301
struct Cyc_PP_Doc*Cyc_Absynpp_rgn_cmp2doc(struct _tuple0*cmp){struct _tuple0*_T0;struct Cyc_PP_Doc*_T1;struct Cyc_PP_Doc*_T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*);void*_T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;void(*_T8)(void);void*(*_T9)(const struct _CycFn*self,void*);void*_TA;struct _fat_ptr _TB;void*_TC;void*_TD;_T0= cmp;{struct _tuple0 _TE=*_T0;_TD= _TE.f0;_TC= _TE.f1;}{void*r1=_TD;void*r2=_TC;{struct Cyc_PP_Doc*_TE[3];{const struct _CycFn*_TF=Cyc_Absynpp_rgn2doc;_T3= _TF->call;_T4= (void*(*)(const struct _CycFn*self,void*))_T3;_T5= _T4(_TF,r1);_T2= (struct Cyc_PP_Doc*)_T5;}
# 1303
_TE[0]= _T2;_T6= _tag_fat(" > ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T6))_TF=Cyc_PP_text(_T6);_TE[1]= _TF;});{const struct _CycFn*_TF=Cyc_Absynpp_rgn2doc;_T8= _TF->call;_T9= (void*(*)(const struct _CycFn*self,void*))_T8;_TA= _T9(_TF,r2);_T7= (struct Cyc_PP_Doc*)_TA;}_TE[2]= _T7;_TB= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_TB);}return _T1;}}void* __attribute__((weak )) Cyc_Absynpp_rgn_cmp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_rgn_cmp2doc((struct _tuple0*)a0);}const struct _CycFn Cyc_Absynpp_rgn_cmp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_rgn_cmp2doc__entry,(void(*)(void))Cyc_Absynpp_rgn_cmp2doc};
# 1306
struct Cyc_PP_Doc*Cyc_Absynpp_rgnpo2doc(struct Cyc_List_List*po){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_rgn_cmp2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= po;_T3= Cyc_PP_ppseq(_T0,_T1,_T2);return _T3;}
# 1308
struct Cyc_PP_Doc*Cyc_Absynpp_one_ec2doc(void*ec){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;void*_TA;void*_TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;void*_TF;void*_T10;struct Cyc_PP_Doc*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;void*_T15;void*_T16;_T0= ec;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= ec;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T3;_T4= _T17->f1;_T16= (void*)_T4;_T5= _T17->f2;_T15= (void*)_T5;}{void*e1=_T16;void*e2=_T15;{struct Cyc_PP_Doc*_T17[3];
# 1311
({__typeof__(Cyc_Absynpp_eff2doc(e1))_T18=Cyc_Absynpp_eff2doc(e1);_T17[0]= _T18;});_T7= _tag_fat(" <= ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T7))_T18=Cyc_PP_text(_T7);_T17[1]= _T18;});({__typeof__(Cyc_Absynpp_eff2doc(e2))_T18=Cyc_Absynpp_eff2doc(e2);_T17[2]= _T18;});_T8= _tag_fat(_T17,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_T8);}return _T6;}case 1: _T9= ec;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T9;_TA= _T17->f1;_T16= (void*)_TA;_TB= _T17->f2;_T15= (void*)_TB;}{void*e1=_T16;void*e2=_T15;{struct Cyc_PP_Doc*_T17[3];
# 1313
({__typeof__(Cyc_Absynpp_eff2doc(e1))_T18=Cyc_Absynpp_eff2doc(e1);_T17[0]= _T18;});_TD= _tag_fat(" | ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD))_T18=Cyc_PP_text(_TD);_T17[1]= _T18;});({__typeof__(Cyc_Absynpp_eff2doc(e2))_T18=Cyc_Absynpp_eff2doc(e2);_T17[2]= _T18;});_TE= _tag_fat(_T17,sizeof(struct Cyc_PP_Doc*),3);_TC= Cyc_PP_cat(_TE);}return _TC;}default: _TF= ec;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T17=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TF;_T10= _T17->f1;_T16= (void*)_T10;}{void*e=_T16;{struct Cyc_PP_Doc*_T17[3];_T12= 
# 1315
_tag_fat("single(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T12))_T18=Cyc_PP_text(_T12);_T17[0]= _T18;});({__typeof__(Cyc_Absynpp_eff2doc(e))_T18=Cyc_Absynpp_eff2doc(e);_T17[1]= _T18;});_T13= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T13))_T18=Cyc_PP_text(_T13);_T17[2]= _T18;});_T14= _tag_fat(_T17,sizeof(struct Cyc_PP_Doc*),3);_T11= Cyc_PP_cat(_T14);}return _T11;}};}void* __attribute__((weak )) Cyc_Absynpp_one_ec2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_one_ec2doc(a0);}const struct _CycFn Cyc_Absynpp_one_ec2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_one_ec2doc__entry,(void(*)(void))Cyc_Absynpp_one_ec2doc};
# 1319
struct Cyc_PP_Doc*Cyc_Absynpp_effconstr2doc(struct Cyc_List_List*effc){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_one_ec2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= effc;_T3= Cyc_PP_ppseq(_T0,_T1,_T2);return _T3;}
# 1321
struct Cyc_PP_Doc*Cyc_Absynpp_qb_cmp2doc(struct _tuple0*cmp){struct _tuple0*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void*_T4;void*_T5;_T0= cmp;{struct _tuple0 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{void*t1=_T5;void*t2=_T4;{struct Cyc_PP_Doc*_T6[3];
# 1323
({__typeof__(Cyc_Absynpp_ntyp2doc(t2))_T7=Cyc_Absynpp_ntyp2doc(t2);_T6[0]= _T7;});_T2= _tag_fat(" >= ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T2))_T7=Cyc_PP_text(_T2);_T6[1]= _T7;});({__typeof__(Cyc_Absynpp_ntyp2doc(t1))_T7=Cyc_Absynpp_ntyp2doc(t1);_T6[2]= _T7;});_T3= _tag_fat(_T6,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T3);}return _T1;}}void* __attribute__((weak )) Cyc_Absynpp_qb_cmp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_qb_cmp2doc((struct _tuple0*)a0);}const struct _CycFn Cyc_Absynpp_qb_cmp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_qb_cmp2doc__entry,(void(*)(void))Cyc_Absynpp_qb_cmp2doc};
# 1326
struct Cyc_PP_Doc*Cyc_Absynpp_qualbnd2doc(struct Cyc_List_List*qb){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= 
_tag_fat("",sizeof(char),1U);_T1= _tag_fat("",sizeof(char),1U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_qb_cmp2doc__fn;_T4= qb;_T5= Cyc_List_map(_T3,_T4);_T6= Cyc_PP_group(_T0,_T1,_T2,_T5);return _T6;}
# 1330
struct Cyc_PP_Doc*Cyc_Absynpp_funarg2doc(struct _tuple9*t){struct _tuple9*_T0;struct _tuple9 _T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _tuple9*_T6;struct _tuple9 _T7;struct Cyc_Absyn_Tqual _T8;struct _tuple9*_T9;struct _tuple9 _TA;void*_TB;struct Cyc_Core_Opt*_TC;struct Cyc_PP_Doc*_TD;_T0= t;_T1= *_T0;{
struct _fat_ptr*vo=_T1.f0;
# 1333
if(vo!=0)goto _TL138;_T2= 0;goto _TL139;_TL138:{struct Cyc_Core_Opt*_TE=_cycalloc(sizeof(struct Cyc_Core_Opt));_T4= vo;_T5= *_T4;({__typeof__(Cyc_PP_text(_T5))_TF=Cyc_PP_text(_T5);_TE->v= _TF;});_T3= (struct Cyc_Core_Opt*)_TE;}_T2= _T3;_TL139: {struct Cyc_Core_Opt*dopt=_T2;_T6= t;_T7= *_T6;_T8= _T7.f1;_T9= t;_TA= *_T9;_TB= _TA.f2;_TC= dopt;_TD= 
Cyc_Absynpp_tqtd2doc(_T8,_TB,_TC);return _TD;}}}void* __attribute__((weak )) Cyc_Absynpp_funarg2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_funarg2doc((struct _tuple9*)a0);}const struct _CycFn Cyc_Absynpp_funarg2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_funarg2doc__entry,(void(*)(void))Cyc_Absynpp_funarg2doc};
# 1337
struct Cyc_PP_Doc*Cyc_Absynpp_funargs2doc(struct Cyc_List_List*args,long c_varargs,struct Cyc_Absyn_VarargInfo*cyc_varargs,void*effopt,struct Cyc_List_List*effc,struct Cyc_List_List*qb,struct Cyc_Absyn_Exp*chk,struct Cyc_Absyn_Exp*req,struct Cyc_Absyn_Exp*ens,struct Cyc_Absyn_Exp*thrws){const struct _CycFn*_T0;struct Cyc_List_List*_T1;long _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_Absyn_VarargInfo*_T8;long _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _tuple9*_TC;struct Cyc_Absyn_VarargInfo*_TD;struct Cyc_Absyn_VarargInfo*_TE;struct Cyc_Absyn_VarargInfo*_TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;long _T17;struct Cyc_PP_Doc*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_PP_Doc*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_PP_Doc*_T21;struct _fat_ptr _T22;struct Cyc_PP_Doc*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc_PP_Doc*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_PP_Doc*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_PP_Doc*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct Cyc_PP_Doc*_T37;_T0= & Cyc_Absynpp_funarg2doc__fn;_T1= args;{
# 1341
struct Cyc_List_List*arg_docs=Cyc_List_map(_T0,_T1);
struct Cyc_PP_Doc*eff_doc;_T2= c_varargs;
# 1344
if(!_T2)goto _TL13A;_T3= arg_docs;{struct Cyc_List_List*_T38=_cycalloc(sizeof(struct Cyc_List_List));_T5= 
_tag_fat("...",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T5))_T39=Cyc_PP_text(_T5);_T38->hd= _T39;});_T38->tl= 0;_T4= (struct Cyc_List_List*)_T38;}arg_docs= Cyc_List_append(_T3,_T4);goto _TL13B;
_TL13A: if(cyc_varargs==0)goto _TL13C;{struct Cyc_PP_Doc*_T38[3];_T7= 
_tag_fat("...",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T7))_T39=Cyc_PP_text(_T7);_T38[0]= _T39;});_T8= cyc_varargs;_T9= _T8->inject;if(!_T9)goto _TL13E;_TA= _tag_fat(" inject ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TA))_T39=Cyc_PP_text(_TA);_T38[1]= _T39;});goto _TL13F;_TL13E: _TB= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TB))_T39=Cyc_PP_text(_TB);_T38[1]= _T39;});_TL13F:{struct _tuple9*_T39=_cycalloc(sizeof(struct _tuple9));_TD= cyc_varargs;
_T39->f0= _TD->name;_TE= cyc_varargs;_T39->f1= _TE->tq;_TF= cyc_varargs;_T39->f2= _TF->type;_TC= (struct _tuple9*)_T39;}({__typeof__(Cyc_Absynpp_funarg2doc(_TC))_T39=Cyc_Absynpp_funarg2doc(_TC);_T38[2]= _T39;});_T10= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_T10);}{
# 1347
struct Cyc_PP_Doc*varargs_doc=_T6;_T11= arg_docs;{struct Cyc_List_List*_T38=_cycalloc(sizeof(struct Cyc_List_List));
# 1349
_T38->hd= varargs_doc;_T38->tl= 0;_T12= (struct Cyc_List_List*)_T38;}arg_docs= Cyc_List_append(_T11,_T12);}goto _TL13D;_TL13C: _TL13D: _TL13B: _T13= 
# 1352
_tag_fat("",sizeof(char),1U);_T14= _tag_fat("",sizeof(char),1U);_T15= _tag_fat(",",sizeof(char),2U);_T16= arg_docs;{struct Cyc_PP_Doc*arg_doc=Cyc_PP_group(_T13,_T14,_T15,_T16);
if(effopt==0)goto _TL140;_T17= Cyc_Absynpp_print_all_effects;if(!_T17)goto _TL140;{struct Cyc_PP_Doc*_T38[3];
_T38[0]= arg_doc;_T19= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T19))_T39=Cyc_PP_text(_T19);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_eff2doc(effopt))_T39=Cyc_Absynpp_eff2doc(effopt);_T38[2]= _T39;});_T1A= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T18= Cyc_PP_cat(_T1A);}arg_doc= _T18;goto _TL141;_TL140: _TL141:
 if(effc==0)goto _TL142;{struct Cyc_PP_Doc*_T38[3];
_T38[0]= arg_doc;_T1C= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1C))_T39=Cyc_PP_text(_T1C);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_effconstr2doc(effc))_T39=Cyc_Absynpp_effconstr2doc(effc);_T38[2]= _T39;});_T1D= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T1B= Cyc_PP_cat(_T1D);}arg_doc= _T1B;goto _TL143;_TL142: _TL143:
 if(qb==0)goto _TL144;
if(effc!=0)goto _TL146;_T1F= _tag_fat(":",sizeof(char),2U);_T1E= Cyc_PP_text(_T1F);goto _TL147;_TL146: _T20= _tag_fat(",",sizeof(char),2U);_T1E= Cyc_PP_text(_T20);_TL147:{struct Cyc_PP_Doc*sep=_T1E;{struct Cyc_PP_Doc*_T38[3];
_T38[0]= arg_doc;_T38[1]= sep;({__typeof__(Cyc_Absynpp_qualbnd2doc(qb))_T39=Cyc_Absynpp_qualbnd2doc(qb);_T38[2]= _T39;});_T22= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T21= Cyc_PP_cat(_T22);}arg_doc= _T21;}goto _TL145;_TL144: _TL145:{struct Cyc_PP_Doc*_T38[3];_T24= 
# 1362
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T24))_T39=Cyc_PP_text(_T24);_T38[0]= _T39;});_T38[1]= arg_doc;_T25= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T25))_T39=Cyc_PP_text(_T25);_T38[2]= _T39;});_T26= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),3);_T23= Cyc_PP_cat(_T26);}{struct Cyc_PP_Doc*res=_T23;
if(chk==0)goto _TL148;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T28= _tag_fat(" @checks(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T28))_T39=Cyc_PP_text(_T28);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(chk))_T39=Cyc_Absynpp_exp2doc(chk);_T38[2]= _T39;});_T29= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T29))_T39=Cyc_PP_text(_T29);_T38[3]= _T39;});_T2A= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T27= Cyc_PP_cat(_T2A);}res= _T27;goto _TL149;_TL148: _TL149:
 if(req==0)goto _TL14A;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T2C= _tag_fat(" @requires(",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T2C))_T39=Cyc_PP_text(_T2C);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(req))_T39=Cyc_Absynpp_exp2doc(req);_T38[2]= _T39;});_T2D= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T2D))_T39=Cyc_PP_text(_T2D);_T38[3]= _T39;});_T2E= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T2B= Cyc_PP_cat(_T2E);}res= _T2B;goto _TL14B;_TL14A: _TL14B:
 if(ens==0)goto _TL14C;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T30= _tag_fat(" @ensures(",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T30))_T39=Cyc_PP_text(_T30);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(ens))_T39=Cyc_Absynpp_exp2doc(ens);_T38[2]= _T39;});_T31= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T31))_T39=Cyc_PP_text(_T31);_T38[3]= _T39;});_T32= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T2F= Cyc_PP_cat(_T32);}res= _T2F;goto _TL14D;_TL14C: _TL14D:
 if(thrws==0)goto _TL14E;{struct Cyc_PP_Doc*_T38[4];
_T38[0]= res;_T34= _tag_fat(" @throws(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T34))_T39=Cyc_PP_text(_T34);_T38[1]= _T39;});({__typeof__(Cyc_Absynpp_exp2doc(thrws))_T39=Cyc_Absynpp_exp2doc(thrws);_T38[2]= _T39;});_T35= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T35))_T39=Cyc_PP_text(_T35);_T38[3]= _T39;});_T36= _tag_fat(_T38,sizeof(struct Cyc_PP_Doc*),4);_T33= Cyc_PP_cat(_T36);}res= _T33;goto _TL14F;_TL14E: _TL14F: _T37= res;
# 1372
return _T37;}}}}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 1375
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct Cyc_List_List*_T5;unsigned long long _T6;long _T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr*_TA;struct _fat_ptr*_TB;int _TC;struct Cyc_List_List*_TD;struct _union_Nmspace_C_n _TE;long _TF;int _T10;long _T11;const struct _CycFn*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct _union_Nmspace_Abs_n _T15;int _T16;long _T17;const struct _CycFn*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;unsigned long long _T1C;long _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _fat_ptr*_T20;struct _fat_ptr*_T21;int _T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;long _T25;struct Cyc_List_List*_T26;long _T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct _tuple1*_T2A;struct _tuple1 _T2B;struct Cyc_List_List*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;long _T2F;struct _tuple1*_T30;struct _tuple1 _T31;struct _fat_ptr*_T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct _tuple1*_T36;struct _tuple1 _T37;struct Cyc_List_List*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;
struct Cyc_List_List*prefix=0;
long match;_T0= q;_T1= *_T0;{
# 1379
union Cyc_Absyn_Nmspace _T3B=_T1.f0;struct Cyc_List_List*_T3C;_T2= _T3B.C_n;_T3= _T2.tag;switch(_T3){case 4: _T3C= 0;goto _LL4;case 2: _T4= _T3B.Rel_n;_T3C= _T4.val;_LL4: {struct Cyc_List_List*x=_T3C;
# 1383
match= 0;_T5= x;_T6= (unsigned long long)_T5;
if(!_T6)goto _TL151;_T7= Cyc_Absynpp_qvar_to_Cids;if(!_T7)goto _TL151;_T8= x;_T9= _T8->hd;_TA= (struct _fat_ptr*)_T9;_TB= Cyc_Absynpp_nocyc_strptr;_TC= Cyc_strptrcmp(_TA,_TB);if(_TC)goto _TL151;else{goto _TL153;}
_TL153: _TD= x;prefix= _TD->tl;goto _TL152;
# 1387
_TL151: prefix= x;_TL152: goto _LL0;}case 3: _TE= _T3B.C_n;_T3C= _TE.val;{struct Cyc_List_List*x=_T3C;_TF= Cyc_Absynpp_gen_clean_cyclone;
# 1391
if(!_TF)goto _TL154;_T3C= x;goto _LL8;
# 1394
_TL154: _T11= Cyc_Absynpp_use_curr_namespace;if(!_T11)goto _TL156;_T12= & Cyc_strptrcmp__fn;_T13= x;_T14= Cyc_Absynpp_curr_namespace;_T10= Cyc_List_list_prefix(_T12,_T13,_T14);goto _TL157;_TL156: _T10= 0;_TL157: match= _T10;goto _LL0;}default: _T15= _T3B.Abs_n;_T3C= _T15.val;_LL8: {struct Cyc_List_List*x=_T3C;_T17= Cyc_Absynpp_use_curr_namespace;
# 1399
if(!_T17)goto _TL158;_T18= & Cyc_strptrcmp__fn;_T19= x;_T1A= Cyc_Absynpp_curr_namespace;_T16= Cyc_List_list_prefix(_T18,_T19,_T1A);goto _TL159;_TL158: _T16= 0;_TL159: match= _T16;_T1B= x;_T1C= (unsigned long long)_T1B;
if(!_T1C)goto _TL15A;_T1D= Cyc_Absynpp_qvar_to_Cids;if(!_T1D)goto _TL15A;_T1E= x;_T1F= _T1E->hd;_T20= (struct _fat_ptr*)_T1F;_T21= Cyc_Absynpp_nocyc_strptr;_T22= Cyc_strptrcmp(_T20,_T21);if(_T22)goto _TL15A;else{goto _TL15C;}
_TL15C: _T23= x;prefix= _T23->tl;goto _TL15B;
# 1403
_TL15A: _T25= Cyc_Absynpp_add_cyc_prefix;if(!_T25)goto _TL15D;{struct Cyc_List_List*_T3D=_cycalloc(sizeof(struct Cyc_List_List));_T3D->hd= Cyc_Absynpp_cyc_stringptr;_T3D->tl= x;_T26= (struct Cyc_List_List*)_T3D;}_T24= _T26;goto _TL15E;_TL15D: _T24= x;_TL15E: prefix= _T24;_TL15B: goto _LL0;}}_LL0:;}_T27= Cyc_Absynpp_qvar_to_Cids;
# 1407
if(!_T27)goto _TL15F;_T28= prefix;{struct Cyc_List_List*_T3B=_cycalloc(sizeof(struct Cyc_List_List));_T2A= q;_T2B= *_T2A;
_T3B->hd= _T2B.f1;_T3B->tl= 0;_T29= (struct Cyc_List_List*)_T3B;}_T2C= Cyc_List_append(_T28,_T29);_T2D= _tag_fat("_",sizeof(char),2U);_T2E= Cyc_str_sepstr(_T2C,_T2D);return _T2E;_TL15F: _T2F= match;
if(!_T2F)goto _TL161;_T30= q;_T31= *_T30;_T32= _T31.f1;_T33= *_T32;
return _T33;_TL161: _T34= prefix;{struct Cyc_List_List*_T3B=_cycalloc(sizeof(struct Cyc_List_List));_T36= q;_T37= *_T36;
_T3B->hd= _T37.f1;_T3B->tl= 0;_T35= (struct Cyc_List_List*)_T3B;}_T38= Cyc_List_append(_T34,_T35);_T39= _tag_fat("::",sizeof(char),3U);_T3A= Cyc_str_sepstr(_T38,_T39);return _T3A;}
# 1414
struct _fat_ptr Cyc_Absynpp_fullqvar2string(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct _union_Nmspace_C_n _T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple1*_T9;struct _tuple1 _TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;
struct Cyc_List_List*prefix=0;_T0= q;_T1= *_T0;{
# 1417
union Cyc_Absyn_Nmspace _TE=_T1.f0;struct Cyc_List_List*_TF;_T2= _TE.C_n;_T3= _T2.tag;switch(_T3){case 4: _TF= 0;goto _LL4;case 2: _T4= _TE.Rel_n;_TF= _T4.val;_LL4: {struct Cyc_List_List*x=_TF;
# 1421
prefix= x;goto _LL0;}case 3: _T5= _TE.C_n;_TF= _T5.val;{struct Cyc_List_List*x=_TF;goto _LL0;}default: _T6= _TE.Abs_n;_TF= _T6.val;{struct Cyc_List_List*x=_TF;
# 1426
prefix= x;goto _LL0;}}_LL0:;}_T7= prefix;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_T9= q;_TA= *_T9;
# 1429
_TE->hd= _TA.f1;_TE->tl= 0;_T8= (struct Cyc_List_List*)_TE;}_TB= Cyc_List_append(_T7,_T8);_TC= _tag_fat("_",sizeof(char),2U);_TD= Cyc_str_sepstr(_TB,_TC);return _TD;}
# 1432
struct _fat_ptr Cyc_Absynpp_typedef_name2string(struct _tuple1*v){long _T0;struct _fat_ptr _T1;long _T2;struct _tuple1*_T3;struct _tuple1 _T4;struct _union_Nmspace_C_n _T5;unsigned _T6;struct _union_Nmspace_Rel_n _T7;struct Cyc_List_List*_T8;struct _tuple1*_T9;struct _tuple1 _TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _union_Nmspace_C_n _T10;struct _union_Nmspace_Abs_n _T11;const struct _CycFn*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;int _T15;struct _tuple1*_T16;struct _tuple1 _T17;struct _fat_ptr*_T18;struct _fat_ptr _T19;struct _tuple1*_T1A;struct _tuple1 _T1B;struct _fat_ptr*_T1C;struct _fat_ptr _T1D;_T0= Cyc_Absynpp_qvar_to_Cids;
# 1434
if(!_T0)goto _TL164;_T1= 
Cyc_Absynpp_qvar2string(v);return _T1;_TL164: _T2= Cyc_Absynpp_use_curr_namespace;
# 1439
if(!_T2)goto _TL166;_T3= v;_T4= *_T3;{
union Cyc_Absyn_Nmspace _T1E=_T4.f0;struct Cyc_List_List*_T1F;_T5= _T1E.C_n;_T6= _T5.tag;switch(_T6){case 4: goto _LL4;case 2: _T7= _T1E.Rel_n;_T8= _T7.val;if(_T8!=0)goto _TL169;_LL4: _T9= v;_TA= *_T9;_TB= _TA.f1;_TC= *_TB;
# 1443
return _TC;_TL169: _LLA: _TD= 
# 1452
_tag_fat("/* bad namespace : */ ",sizeof(char),23U);_TE= Cyc_Absynpp_qvar2string(v);_TF= Cyc_strconcat(_TD,_TE);return _TF;case 3: _T10= _T1E.C_n;_T1F= _T10.val;{struct Cyc_List_List*l=_T1F;_T1F= l;goto _LL8;}default: _T11= _T1E.Abs_n;_T1F= _T11.val;_LL8: {struct Cyc_List_List*l=_T1F;_T12= & Cyc_strptrcmp__fn;_T13= l;_T14= Cyc_Absynpp_curr_namespace;_T15= 
# 1448
Cyc_List_list_cmp(_T12,_T13,_T14);if(_T15!=0)goto _TL16B;_T16= v;_T17= *_T16;_T18= _T17.f1;_T19= *_T18;
return _T19;_TL16B: goto _LLA;}};}goto _TL167;_TL166: _TL167: _T1A= v;_T1B= *_T1A;_T1C= _T1B.f1;_T1D= *_T1C;
# 1455
return _T1D;}
# 1458
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2doc(struct _tuple1*q){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_qvar2string(q);_T1= Cyc_PP_text(_T0);return _T1;}
# 1460
struct Cyc_PP_Doc*Cyc_Absynpp_typedef_name2doc(struct _tuple1*v){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_typedef_name2string(v);_T1= Cyc_PP_text(_T0);return _T1;}
# 1462
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2bolddoc(struct _tuple1*q){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned long _T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;
struct _fat_ptr qs=Cyc_Absynpp_qvar2string(q);_T0= Cyc_PP_tex_output;
# 1465
if(!_T0)goto _TL16D;_T1= 
_tag_fat("\\textbf{",sizeof(char),9U);_T2= qs;_T3= Cyc_strconcat(_T1,_T2);_T4= _tag_fat("}",sizeof(char),2U);_T5= Cyc_strconcat(_T3,_T4);_T6= Cyc_strlen(qs);_T7= (int)_T6;_T8= Cyc_PP_text_width(_T5,_T7);return _T8;_TL16D: _T9= 
Cyc_PP_text(qs);return _T9;}
# 1470
struct Cyc_PP_Doc*Cyc_Absynpp_typedef_name2bolddoc(struct _tuple1*v){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned long _T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;
struct _fat_ptr vs=Cyc_Absynpp_typedef_name2string(v);_T0= Cyc_PP_tex_output;
# 1473
if(!_T0)goto _TL16F;_T1= 
_tag_fat("\\textbf{",sizeof(char),9U);_T2= vs;_T3= Cyc_strconcat(_T1,_T2);_T4= _tag_fat("}",sizeof(char),2U);_T5= Cyc_strconcat(_T3,_T4);_T6= Cyc_strlen(vs);_T7= (int)_T6;_T8= Cyc_PP_text_width(_T5,_T7);return _T8;_TL16F: _T9= 
Cyc_PP_text(vs);return _T9;}
# 1478
struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(void*t){struct Cyc_Absyn_Tqual _T0;void*_T1;struct Cyc_PP_Doc*_T2;_T0= Cyc_Absyn_empty_tqual(0U);_T1= t;_T2= Cyc_Absynpp_tqtd2doc(_T0,_T1,0);return _T2;}
# 1480
static struct Cyc_PP_Doc*Cyc_Absynpp_offsetof_field_to_doc(void*f){void*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr*_T2;_T0= f;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T3=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T0;_T2= _T3->f1;}{struct _fat_ptr*n=_T2;_T1= 
# 1483
Cyc_PP_textptr(n);return _T1;};}
# 1494
int Cyc_Absynpp_exp_prec(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;enum Cyc_Absyn_Primop _T3;int _T4;int _T5;int _T6;_T0= e;{
void*_T7=_T0->r;struct Cyc_Absyn_Exp*_T8;enum Cyc_Absyn_Primop _T9;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4:
# 1498
 return 10000;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T7;_T9= _TA->f1;}{enum Cyc_Absyn_Primop p=_T9;_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus:
# 1502
 return 100;case Cyc_Absyn_Times:
# 1504
 return 110;case Cyc_Absyn_Minus:
# 1506
 return 100;case Cyc_Absyn_Div: goto _LL61;case Cyc_Absyn_UDiv: _LL61: goto _LL63;case Cyc_Absyn_Mod: _LL63: goto _LL65;case Cyc_Absyn_UMod: _LL65:
# 1511
 return 110;case Cyc_Absyn_Eq: goto _LL69;case Cyc_Absyn_Neq: _LL69:
# 1514
 return 70;case Cyc_Absyn_Gt: goto _LL6D;case Cyc_Absyn_Lt: _LL6D: goto _LL6F;case Cyc_Absyn_Gte: _LL6F: goto _LL71;case Cyc_Absyn_Lte: _LL71: goto _LL73;case Cyc_Absyn_UGt: _LL73: goto _LL75;case Cyc_Absyn_ULt: _LL75: goto _LL77;case Cyc_Absyn_UGte: _LL77: goto _LL79;case Cyc_Absyn_ULte: _LL79:
# 1523
 return 80;case Cyc_Absyn_Not: goto _LL7D;case Cyc_Absyn_Bitnot: _LL7D:
# 1526
 return 130;case Cyc_Absyn_Bitand:
# 1528
 return 60;case Cyc_Absyn_Bitor:
# 1530
 return 40;case Cyc_Absyn_Bitxor:
# 1532
 return 50;case Cyc_Absyn_Bitlshift:
# 1534
 return 90;case Cyc_Absyn_Bitlrshift:
# 1536
 return 80;case Cyc_Absyn_Numelts:
# 1538
 return 140;case Cyc_Absyn_Tagof:
# 1540
 return 140;default:
# 1542
 return 140;};}case 4:
# 1545
 return 20;case 5:
# 1547
 return 130;case 6:
# 1549
 return 30;case 7:
# 1551
 return 35;case 8:
# 1553
 return 30;case 9: _T5= - 10;
# 1555
return _T5;case 10:
# 1557
 return 140;case 2:
# 1559
 return 140;case 11:
# 1561
 return 130;case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T7;_T8= _TA->f1;}{struct Cyc_Absyn_Exp*e2=_T8;_T8= e2;goto _LL1C;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T7;_T8= _TA->f1;}_LL1C: {struct Cyc_Absyn_Exp*e2=_T8;_T6= 
# 1565
Cyc_Absynpp_exp_prec(e2);return _T6;}case 14:
# 1567
 return 120;case 16:
# 1569
 return 15;case 15: goto _LL24;case 17: _LL24: goto _LL26;case 18: _LL26: goto _LL28;case 38: _LL28: goto _LL2A;case 39: _LL2A: goto _LL2C;case 37: _LL2C: goto _LL2E;case 19: _LL2E: goto _LL30;case 20: _LL30: goto _LL32;case 41: _LL32: goto _LL34;case 42: _LL34: goto _LL36;case 40: _LL36:
# 1581
 return 130;case 21: goto _LL3A;case 22: _LL3A: goto _LL3C;case 23: _LL3C:
# 1585
 return 140;case 24: goto _LL40;case 25: _LL40: goto _LL42;case 26: _LL42: goto _LL44;case 27: _LL44: goto _LL46;case 28: _LL46: goto _LL48;case 29: _LL48: goto _LL4A;case 30: _LL4A: goto _LL4C;case 31: _LL4C: goto _LL4E;case 32: _LL4E: goto _LL50;case 33: _LL50: goto _LL52;case 34: _LL52: goto _LL54;case 35: _LL54:
# 1598
 return 140;default:
# 1600
 return 10000;};}}struct _tuple21{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 1604
static struct Cyc_PP_Doc*Cyc_Absynpp_asm_iolist_doc_in(struct Cyc_List_List*o){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;unsigned long long _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_PP_Doc*_TF;
struct Cyc_PP_Doc*s=Cyc_PP_nil_doc();
# 1607
_TL173: _T0= o;_T1= (unsigned long long)_T0;if(_T1)goto _TL174;else{goto _TL175;}
_TL174: _T2= o;_T3= _T2->hd;{struct _tuple21*_T10=(struct _tuple21*)_T3;struct Cyc_Absyn_Exp*_T11;struct _fat_ptr _T12;{struct _tuple21 _T13=*_T10;_T12= _T13.f0;_T11= _T13.f1;}{struct _fat_ptr c=_T12;struct Cyc_Absyn_Exp*e=_T11;{struct Cyc_PP_Doc*_T13[6];
_T13[0]= s;_T5= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5))_T14=Cyc_PP_text(_T5);_T13[1]= _T14;});({__typeof__(Cyc_PP_text(c))_T14=Cyc_PP_text(c);_T13[2]= _T14;});_T6= _tag_fat("\" (",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T6))_T14=Cyc_PP_text(_T6);_T13[3]= _T14;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T14=Cyc_Absynpp_exp2doc(e);_T13[4]= _T14;});_T7= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_T14=Cyc_PP_text(_T7);_T13[5]= _T14;});_T8= _tag_fat(_T13,sizeof(struct Cyc_PP_Doc*),6);_T4= Cyc_PP_cat(_T8);}s= _T4;_T9= o;
o= _T9->tl;_TA= o;_TB= (unsigned long long)_TA;
if(!_TB)goto _TL176;{struct Cyc_PP_Doc*_T13[2];
_T13[0]= s;_TD= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD))_T14=Cyc_PP_text(_TD);_T13[1]= _T14;});_TE= _tag_fat(_T13,sizeof(struct Cyc_PP_Doc*),2);_TC= Cyc_PP_cat(_TE);}s= _TC;goto _TL177;_TL176: _TL177:;}}goto _TL173;_TL175: _TF= s;
# 1614
return _TF;}
# 1617
static struct Cyc_PP_Doc*Cyc_Absynpp_asm_iolist_doc(struct Cyc_List_List*o,struct Cyc_List_List*i,struct Cyc_List_List*cl){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;unsigned long long _T6;struct Cyc_List_List*_T7;unsigned long long _T8;struct Cyc_PP_Doc*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;unsigned long long _T10;int _T11;struct Cyc_List_List*_T12;unsigned long long _T13;int _T14;struct Cyc_List_List*_T15;unsigned long long _T16;struct Cyc_PP_Doc*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_PP_Doc*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;unsigned long long _T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_PP_Doc*_T2A;
# 1619
struct Cyc_PP_Doc*s=Cyc_PP_nil_doc();_T0= o;_T1= (unsigned long long)_T0;
# 1621
if(!_T1)goto _TL178;{struct Cyc_PP_Doc*_T2B[2];_T3= 
_tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T3))_T2C=Cyc_PP_text(_T3);_T2B[0]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(o))_T2C=Cyc_Absynpp_asm_iolist_doc_in(o);_T2B[1]= _T2C;});_T4= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T2= Cyc_PP_cat(_T4);}s= _T2;goto _TL179;_TL178: _TL179: _T5= i;_T6= (unsigned long long)_T5;
# 1624
if(!_T6)goto _TL17A;_T7= o;_T8= (unsigned long long)_T7;
if(_T8)goto _TL17C;else{goto _TL17E;}
_TL17E:{struct Cyc_PP_Doc*_T2B[3];_T2B[0]= s;_TA= _tag_fat(": : ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TA))_T2C=Cyc_PP_text(_TA);_T2B[1]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(i))_T2C=Cyc_Absynpp_asm_iolist_doc_in(i);_T2B[2]= _T2C;});_TB= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),3);_T9= Cyc_PP_cat(_TB);}s= _T9;goto _TL17D;
# 1628
_TL17C:{struct Cyc_PP_Doc*_T2B[3];_T2B[0]= s;_TD= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD))_T2C=Cyc_PP_text(_TD);_T2B[1]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(i))_T2C=Cyc_Absynpp_asm_iolist_doc_in(i);_T2B[2]= _T2C;});_TE= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),3);_TC= Cyc_PP_cat(_TE);}s= _TC;_TL17D: goto _TL17B;_TL17A: _TL17B: _TF= cl;_T10= (unsigned long long)_TF;
# 1631
if(!_T10)goto _TL17F;_T12= i;_T13= (unsigned long long)_T12;
if(!_T13)goto _TL181;_T11= 2;goto _TL182;_TL181: _T15= o;_T16= (unsigned long long)_T15;if(!_T16)goto _TL183;_T14= 1;goto _TL184;_TL183: _T14= 0;_TL184: _T11= _T14;_TL182:{int ncol=_T11;{struct Cyc_PP_Doc*_T2B[2];
_T2B[0]= s;if(ncol!=0)goto _TL185;_T18= _tag_fat(": : :",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T18))_T2C=Cyc_PP_text(_T18);_T2B[1]= _T2C;});goto _TL186;_TL185: if(ncol!=1)goto _TL187;_T19= _tag_fat(" : : ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T19))_T2C=Cyc_PP_text(_T19);_T2B[1]= _T2C;});goto _TL188;_TL187: _T1A= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T1A))_T2C=Cyc_PP_text(_T1A);_T2B[1]= _T2C;});_TL188: _TL186: _T1B= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T17= Cyc_PP_cat(_T1B);}s= _T17;
_TL189: if(cl!=0)goto _TL18A;else{goto _TL18B;}
_TL18A:{struct Cyc_PP_Doc*_T2B[4];_T2B[0]= s;_T1D= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1D))_T2C=Cyc_PP_text(_T1D);_T2B[1]= _T2C;});_T1E= cl;_T1F= _T1E->hd;_T20= (struct _fat_ptr*)_T1F;_T21= *_T20;({__typeof__(Cyc_PP_text(_T21))_T2C=Cyc_PP_text(_T21);_T2B[2]= _T2C;});_T22= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T22))_T2C=Cyc_PP_text(_T22);_T2B[3]= _T2C;});_T23= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),4);_T1C= Cyc_PP_cat(_T23);}s= _T1C;_T24= cl;
cl= _T24->tl;_T25= cl;_T26= (unsigned long long)_T25;
if(!_T26)goto _TL18C;{struct Cyc_PP_Doc*_T2B[2];
_T2B[0]= s;_T28= _tag_fat(", ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T28))_T2C=Cyc_PP_text(_T28);_T2B[1]= _T2C;});_T29= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T27= Cyc_PP_cat(_T29);}s= _T27;goto _TL18D;_TL18C: _TL18D: goto _TL189;_TL18B:;}goto _TL180;_TL17F: _TL180: _T2A= s;
# 1641
return _T2A;}char Cyc_Absynpp_Implicit_region[16U]="Implicit_region";struct Cyc_Absynpp_Implicit_region_exn_struct{char*tag;};
# 1645
struct Cyc_Absynpp_Implicit_region_exn_struct Cyc_Absynpp_Implicit_region_val={Cyc_Absynpp_Implicit_region};
# 1647
static long Cyc_Absynpp_may_contain_implicit_regions(long*res,void*t){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;int*_T3;int _T4;long _T5;long*_T6;struct Cyc_Absynpp_Implicit_region_exn_struct*_T7;struct Cyc_Absynpp_Implicit_region_exn_struct*_T8;_T0= 
Cyc_Tcutil_type_kind(t);_T1= & Cyc_Kinds_ek;_T2= (struct Cyc_Absyn_Kind*)_T1;if(_T0!=_T2)goto _TL18E;{
void*_T9=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_TA;_T3= (int*)_T9;_T4= *_T3;if(_T4!=2)goto _TL190;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Tvar*tv=_TA;_T5= 
# 1651
Cyc_Tcutil_is_temp_tvar(tv);if(!_T5)goto _TL192;_T6= 
_check_null(res);*_T6= 1;_T7= & Cyc_Absynpp_Implicit_region_val;_T8= (struct Cyc_Absynpp_Implicit_region_exn_struct*)_T7;_rethrow(_T8);goto _TL193;_TL192: _TL193: goto _LL0;}_TL190: goto _LL0;_LL0:;}goto _TL18F;_TL18E: _TL18F:
# 1660
 return 1;}static long Cyc_Absynpp_may_contain_implicit_regions(long*,void*);static void*Cyc_Absynpp_may_contain_implicit_regions__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absynpp_may_contain_implicit_regions((long*)a0,a1));}static const struct _CycFn Cyc_Absynpp_may_contain_implicit_regions__fn={(void(*)(void))Cyc_Absynpp_may_contain_implicit_regions__entry,(void(*)(void))Cyc_Absynpp_may_contain_implicit_regions};
# 1663
static long Cyc_Absynpp_is_clean_cast(void*nt,struct Cyc_Absyn_Exp*e){struct _tuple0 _T0;struct Cyc_Absyn_Exp*_T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;int*_TC;int _TD;void*_TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;int*_T11;unsigned _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;int*_T15;int _T16;struct Cyc_Absyn_Exp*_T17;int*_T18;int _T19;struct _handler_cons*_T1A;int _T1B;const struct _CycFn*_T1C;long*_T1D;void*_T1E;void*_T1F;void*_T20;struct Cyc_Absynpp_Implicit_region_exn_struct*_T21;char*_T22;char*_T23;{struct _tuple0 _T24;
_T24.f0= nt;_T1= e;_T24.f1= _T1->topt;_T0= _T24;}{struct _tuple0 _T24=_T0;struct Cyc_Absyn_PtrInfo _T25;_T2= _T24.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=0)goto _TL194;_T5= _T24.f0;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=1)goto _TL196;_TA= _T24.f1;if(_TA==0)goto _TL198;_TB= _T24.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=4)goto _TL19A;_TE= _T24.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_T25= _T26->f1;}{struct Cyc_Absyn_PtrInfo p1=_T25;_TF= p1;_T10= _TF.ptr_atts;{
# 1666
void*_T26=_T10.bounds;_T11= (int*)_T26;_T12= *_T11;switch(_T12){case 3: goto _LL9;case 0: _T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=14)goto _TL19D;_LL9:
# 1669
 return 0;_TL19D: goto _LLA;default: _LLA:
# 1675
 return 1;};}}goto _TL19B;_TL19A: goto _LL3;_TL19B: goto _TL199;_TL198: goto _LL3;_TL199: goto _TL197;_TL196: goto _LL3;_TL197: goto _TL195;_TL194: _LL3: _T17= e;{
# 1678
void*_T26=_T17->r;_T18= (int*)_T26;_T19= *_T18;if(_T19!=12)goto _TL19F;
# 1680
return 0;_TL19F:{struct _handler_cons _T27;_T1A= & _T27;_push_handler(_T1A);{int _T28=0;_T1B= setjmp(_T27.handler);if(!_T1B)goto _TL1A1;_T28= 1;goto _TL1A2;_TL1A1: _TL1A2: if(_T28)goto _TL1A3;else{goto _TL1A5;}_TL1A5:{
# 1683
long br=0;_T1C= & Cyc_Absynpp_may_contain_implicit_regions__fn;_T1D= & br;_T1E= (void*)_T1D;_T1F= nt;
Cyc_Absyn_visit_type(_T1C,_T1E,_T1F);{long _T29=1;_npop_handler(0);return _T29;}}_pop_handler();goto _TL1A4;_TL1A3: _T20= Cyc_Core_get_exn_thrown();{void*_T29=(void*)_T20;void*_T2A;_T21= (struct Cyc_Absynpp_Implicit_region_exn_struct*)_T29;_T22= _T21->tag;_T23= Cyc_Absynpp_Implicit_region;if(_T22!=_T23)goto _TL1A6;
# 1688
return 0;_TL1A6: _T2A= _T29;{void*exn=_T2A;_rethrow(exn);};}_TL1A4:;}};}_TL195:;}}static struct Cyc_PP_Doc*Cyc_Absynpp_offsetof_field_to_doc(void*);static void*Cyc_Absynpp_offsetof_field_to_doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_offsetof_field_to_doc(a0);}static const struct _CycFn Cyc_Absynpp_offsetof_field_to_doc__fn={(void(*)(void))Cyc_Absynpp_offsetof_field_to_doc__entry,(void(*)(void))Cyc_Absynpp_offsetof_field_to_doc};extern struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct _tuple19*);void* __attribute__((weak )) Cyc_Absynpp_de2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_de2doc((struct _tuple19*)a0);}const struct _CycFn Cyc_Absynpp_de2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_de2doc__entry,(void(*)(void))Cyc_Absynpp_de2doc};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};extern struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Absynpp_exp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_exp2doc((struct Cyc_Absyn_Exp*)a0);}const struct _CycFn Cyc_Absynpp_exp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exp2doc__entry,(void(*)(void))Cyc_Absynpp_exp2doc};
# 1694
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc_prec(int inprec,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple1*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_PP_Doc*_TA;struct _fat_ptr _TB;struct Cyc_Absyn_PrimopOpt*_TC;enum Cyc_Absyn_Primop _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;enum Cyc_Absyn_Incrementor _T10;int _T11;struct Cyc_PP_Doc*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_PP_Doc*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_PP_Doc*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_PP_Doc*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_PP_Doc*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_PP_Doc*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_PP_Doc*_T28;int _T29;struct Cyc_Absyn_Exp*_T2A;struct _fat_ptr _T2B;int _T2C;struct Cyc_Absyn_Exp*_T2D;struct _fat_ptr _T2E;struct Cyc_PP_Doc*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_PP_Doc*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;long _T36;struct Cyc_PP_Doc*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;long _T3C;long _T3D;struct Cyc_PP_Doc*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct _fat_ptr _T42;void*_T43;long _T44;long _T45;long _T46;struct Cyc_PP_Doc*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;struct _fat_ptr _T4C;struct Cyc_PP_Doc*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc_Absyn_Exp*_T50;unsigned long long _T51;struct Cyc_PP_Doc*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct Cyc_PP_Doc*_T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct Cyc_Absyn_Exp*_T5A;unsigned long long _T5B;struct Cyc_PP_Doc*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc_PP_Doc*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;void*_T63;struct Cyc_PP_Doc*_T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct Cyc_PP_Doc*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;long _T6C;struct Cyc_PP_Doc*_T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;struct Cyc_PP_Doc*_T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct Cyc_PP_Doc*_T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct _fat_ptr _T78;struct Cyc_PP_Doc*_T79;struct _fat_ptr _T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;void*_T7D;struct Cyc_PP_Doc*_T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct _fat_ptr _T82;long _T83;struct Cyc_PP_Doc*_T84;struct _fat_ptr _T85;struct _fat_ptr _T86;struct Cyc_PP_Doc*_T87;struct _fat_ptr _T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;struct _fat_ptr _T8C;struct Cyc_PP_Doc*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;void*_T92;struct Cyc_PP_Doc*_T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct _fat_ptr _T96;const struct _CycFn*_T97;struct Cyc_List_List*_T98;struct Cyc_List_List*_T99;struct _fat_ptr _T9A;struct _fat_ptr _T9B;struct Cyc_PP_Doc*_T9C;struct _fat_ptr _T9D;struct _fat_ptr _T9E;struct Cyc_PP_Doc*_T9F;struct _fat_ptr _TA0;struct _fat_ptr _TA1;struct Cyc_PP_Doc*_TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct Cyc_PP_Doc*_TA5;struct _fat_ptr _TA6;struct _fat_ptr _TA7;struct _fat_ptr _TA8;struct Cyc_PP_Doc*_TA9;struct _fat_ptr _TAA;struct _tuple9*_TAB;struct _tuple9 _TAC;void*_TAD;struct _fat_ptr _TAE;struct _fat_ptr _TAF;const struct _CycFn*_TB0;struct Cyc_List_List*_TB1;struct Cyc_List_List*_TB2;struct _fat_ptr _TB3;struct _fat_ptr _TB4;const struct _CycFn*_TB5;struct Cyc_List_List*_TB6;struct Cyc_List_List*_TB7;struct Cyc_PP_Doc*_TB8;struct _fat_ptr _TB9;struct Cyc_Absyn_Vardecl*_TBA;struct _tuple1*_TBB;struct _tuple1 _TBC;struct _fat_ptr*_TBD;struct _fat_ptr _TBE;struct _fat_ptr _TBF;struct _fat_ptr _TC0;struct _fat_ptr _TC1;void*_TC2;struct Cyc_PP_Doc*_TC3;struct _fat_ptr _TC4;struct _fat_ptr _TC5;struct _fat_ptr _TC6;struct _fat_ptr _TC7;const struct _CycFn*_TC8;struct Cyc_List_List*_TC9;struct Cyc_PP_Doc*_TCA;struct _fat_ptr _TCB;struct Cyc_List_List*_TCC;struct _fat_ptr _TCD;long _TCE;struct Cyc_PP_Doc*_TCF;struct _fat_ptr _TD0;const struct _CycFn*_TD1;struct Cyc_List_List*_TD2;struct Cyc_List_List*_TD3;struct _fat_ptr _TD4;struct _fat_ptr _TD5;struct _fat_ptr _TD6;const struct _CycFn*_TD7;struct Cyc_List_List*_TD8;struct Cyc_List_List*_TD9;struct Cyc_PP_Doc*_TDA;struct Cyc_Absyn_Datatypefield*_TDB;struct _tuple1*_TDC;struct _fat_ptr _TDD;struct _fat_ptr _TDE;struct _fat_ptr _TDF;const struct _CycFn*_TE0;struct Cyc_List_List*_TE1;struct Cyc_List_List*_TE2;struct _fat_ptr _TE3;struct Cyc_Absyn_Enumfield*_TE4;struct _tuple1*_TE5;struct Cyc_Absyn_MallocInfo _TE6;struct Cyc_Absyn_MallocInfo _TE7;struct Cyc_Absyn_MallocInfo _TE8;struct Cyc_Absyn_MallocInfo _TE9;struct Cyc_Absyn_MallocInfo _TEA;struct Cyc_Absyn_MallocInfo _TEB;enum Cyc_Absyn_MallocKind _TEC;int _TED;void**_TEE;void*_TEF;struct Cyc_PP_Doc*_TF0;struct _fat_ptr _TF1;struct _fat_ptr _TF2;struct _fat_ptr _TF3;struct _fat_ptr _TF4;struct Cyc_PP_Doc*_TF5;struct _fat_ptr _TF6;struct _fat_ptr _TF7;struct Cyc_PP_Doc*_TF8;struct _fat_ptr _TF9;struct _fat_ptr _TFA;struct _fat_ptr _TFB;struct _fat_ptr _TFC;struct _fat_ptr _TFD;struct _fat_ptr _TFE;struct _fat_ptr _TFF;void**_T100;unsigned long long _T101;struct _fat_ptr _T102;struct _fat_ptr _T103;struct Cyc_PP_Doc*_T104;struct _fat_ptr _T105;struct _fat_ptr _T106;enum Cyc_Absyn_MallocKind _T107;int _T108;long _T109;struct Cyc_PP_Doc*_T10A;struct Cyc_PP_Doc*_T10B;struct _fat_ptr _T10C;struct _fat_ptr _T10D;struct _fat_ptr _T10E;struct _fat_ptr _T10F;struct _fat_ptr _T110;struct _fat_ptr _T111;struct Cyc_PP_Doc*_T112;struct _fat_ptr _T113;struct _fat_ptr _T114;struct _fat_ptr _T115;const struct _CycFn*_T116;struct Cyc_List_List*_T117;struct Cyc_List_List*_T118;struct Cyc_PP_Doc*_T119;struct _fat_ptr _T11A;struct Cyc_PP_Doc*_T11B;struct _fat_ptr _T11C;struct _fat_ptr _T11D;struct Cyc_PP_Doc*_T11E;struct _fat_ptr _T11F;struct _fat_ptr _T120;struct _fat_ptr _T121;struct Cyc_PP_Doc*_T122;
int myprec=Cyc_Absynpp_exp_prec(e);
struct Cyc_PP_Doc*s;_T0= e;{
# 1698
void*_T123=_T0->r;struct Cyc_Absyn_Stmt*_T124;struct Cyc_Core_Opt*_T125;struct Cyc_Absyn_Exp*_T126;void**_T127;enum Cyc_Absyn_MallocKind _T128;struct Cyc_Absyn_Enumfield*_T129;struct Cyc_Absyn_Datatypefield*_T12A;struct _tuple1*_T12B;struct _fat_ptr*_T12C;struct Cyc_List_List*_T12D;enum Cyc_Absyn_Coercion _T12E;long _T12F;struct Cyc_List_List*_T130;struct Cyc_Absyn_Exp*_T131;enum Cyc_Absyn_Incrementor _T132;struct Cyc_Absyn_Exp*_T133;struct Cyc_Absyn_PrimopOpt*_T134;enum Cyc_Absyn_Primop _T135;struct _fat_ptr _T136;void*_T137;union Cyc_Absyn_Cnst _T138;_T1= (int*)_T123;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T123;_T138= _T139->f1;}{union Cyc_Absyn_Cnst c=_T138;
# 1700
s= Cyc_Absynpp_cnst2doc(c);goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T123;_T3= _T139->f1;_T137= (void*)_T3;}{void*b=_T137;_T4= 
# 1703
Cyc_Absyn_binding2qvar(b);s= Cyc_Absynpp_qvar2doc(_T4);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T123;_T136= _T139->f1;}{struct _fat_ptr p=_T136;{struct Cyc_PP_Doc*_T139[4];_T6= 
# 1706
_tag_fat("__cyclone_pragma__",sizeof(char),19U);({__typeof__(Cyc_PP_text(_T6))_T13A=Cyc_PP_text(_T6);_T139[0]= _T13A;});_T7= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_T13A=Cyc_PP_text(_T7);_T139[1]= _T13A;});({__typeof__(Cyc_PP_text(p))_T13A=Cyc_PP_text(p);_T139[2]= _T13A;});_T8= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8))_T13A=Cyc_PP_text(_T8);_T139[3]= _T13A;});_T9= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),4);_T5= Cyc_PP_cat(_T9);}s= _T5;goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T123;_T135= _T139->f1;_T137= _T139->f2;}{enum Cyc_Absyn_Primop p=_T135;struct Cyc_List_List*es=_T137;
# 1709
s= Cyc_Absynpp_primapp2doc(myprec,p,es);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T134= _T139->f2;_T133= _T139->f3;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_PrimopOpt*popt=_T134;struct Cyc_Absyn_Exp*e2=_T133;{struct Cyc_PP_Doc*_T139[5];
# 1712
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_TB= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TB))_T13A=Cyc_PP_text(_TB);_T139[1]= _T13A;});if(popt!=0)goto _TL1A9;({__typeof__(Cyc_PP_nil_doc())_T13A=Cyc_PP_nil_doc();_T139[2]= _T13A;});goto _TL1AA;_TL1A9: _TC= popt;_TD= _TC->v;({__typeof__(Cyc_Absynpp_prim2doc(_TD))_T13A=Cyc_Absynpp_prim2doc(_TD);_T139[2]= _T13A;});_TL1AA: _TE= 
_tag_fat("= ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TE))_T13A=Cyc_PP_text(_TE);_T139[3]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e2))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e2);_T139[4]= _T13A;});_TF= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_TA= Cyc_PP_cat(_TF);}
# 1712
s= _TA;goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T132= _T139->f2;}{struct Cyc_Absyn_Exp*e2=_T137;enum Cyc_Absyn_Incrementor i=_T132;
# 1717
struct Cyc_PP_Doc*es=Cyc_Absynpp_exp2doc_prec(myprec,e2);_T10= i;_T11= (int)_T10;switch(_T11){case Cyc_Absyn_PreInc:{struct Cyc_PP_Doc*_T139[2];_T13= 
# 1720
_tag_fat("++",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T13))_T13A=Cyc_PP_text(_T13);_T139[0]= _T13A;});_T139[1]= es;_T14= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T12= Cyc_PP_cat(_T14);}s= _T12;goto _LL57;case Cyc_Absyn_PreDec:{struct Cyc_PP_Doc*_T139[2];_T16= 
# 1723
_tag_fat("--",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T16))_T13A=Cyc_PP_text(_T16);_T139[0]= _T13A;});_T139[1]= es;_T17= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T15= Cyc_PP_cat(_T17);}s= _T15;goto _LL57;case Cyc_Absyn_PostInc:{struct Cyc_PP_Doc*_T139[2];
# 1726
_T139[0]= es;_T19= _tag_fat("++",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T19))_T13A=Cyc_PP_text(_T19);_T139[1]= _T13A;});_T1A= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T18= Cyc_PP_cat(_T1A);}s= _T18;goto _LL57;case Cyc_Absyn_PostDec: goto _LL61;default: _LL61:{struct Cyc_PP_Doc*_T139[2];
# 1730
_T139[0]= es;_T1C= _tag_fat("--",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T1C))_T13A=Cyc_PP_text(_T1C);_T139[1]= _T13A;});_T1D= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T1B= Cyc_PP_cat(_T1D);}s= _T1B;goto _LL57;}_LL57: goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T133= _T139->f2;_T131= _T139->f3;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_Exp*e2=_T133;struct Cyc_Absyn_Exp*e3=_T131;{struct Cyc_PP_Doc*_T139[5];
# 1736
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_T1F= _tag_fat(" ? ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T1F))_T13A=Cyc_PP_text(_T1F);_T139[1]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(0,e2))_T13A=Cyc_Absynpp_exp2doc_prec(0,e2);_T139[2]= _T13A;});_T20= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T20))_T13A=Cyc_PP_text(_T20);_T139[3]= _T13A;});
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e3))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e3);_T139[4]= _T13A;});_T21= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_T1E= Cyc_PP_cat(_T21);}
# 1736
s= _T1E;goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T133= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_Exp*e2=_T133;{struct Cyc_PP_Doc*_T139[3];
# 1741
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_T23= _tag_fat(" && ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T23))_T13A=Cyc_PP_text(_T23);_T139[1]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e2))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e2);_T139[2]= _T13A;});_T24= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T22= Cyc_PP_cat(_T24);}s= _T22;goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T133= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_Exp*e2=_T133;{struct Cyc_PP_Doc*_T139[3];
# 1745
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_T26= _tag_fat(" || ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T26))_T13A=Cyc_PP_text(_T26);_T139[1]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e2))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e2);_T139[2]= _T13A;});_T27= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T25= Cyc_PP_cat(_T27);}s= _T25;goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T133= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_Exp*e2=_T133;{struct Cyc_PP_Doc*_T139[3];_T29= myprec - 1;_T2A= e1;
# 1752
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T29,_T2A))_T13A=Cyc_Absynpp_exp2doc_prec(_T29,_T2A);_T139[0]= _T13A;});_T2B= _tag_fat(", ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2B))_T13A=Cyc_PP_text(_T2B);_T139[1]= _T13A;});_T2C= myprec - 1;_T2D= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T2C,_T2D))_T13A=Cyc_Absynpp_exp2doc_prec(_T2C,_T2D);_T139[2]= _T13A;});_T2E= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T28= Cyc_PP_cat(_T2E);}s= _T28;goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T130= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_List_List*es=_T130;{struct Cyc_PP_Doc*_T139[4];
# 1756
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_T30= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T30))_T13A=Cyc_PP_text(_T30);_T139[1]= _T13A;});({__typeof__(Cyc_Absynpp_exps2doc_prec(20,es))_T13A=Cyc_Absynpp_exps2doc_prec(20,es);_T139[2]= _T13A;});_T31= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T31))_T13A=Cyc_PP_text(_T31);_T139[3]= _T13A;});_T32= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),4);_T2F= Cyc_PP_cat(_T32);}s= _T2F;goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_Absyn_Exp*e1=_T137;{struct Cyc_PP_Doc*_T139[2];_T34= 
# 1760
_tag_fat("throw ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T34))_T13A=Cyc_PP_text(_T34);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[1]= _T13A;});_T35= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T33= Cyc_PP_cat(_T35);}s= _T33;goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_Absyn_Exp*e1=_T137;
# 1764
s= Cyc_Absynpp_exp2doc_prec(inprec,e1);_T36= Cyc_Absynpp_gen_clean_cyclone;
if(!_T36)goto _TL1AC;{struct Cyc_PP_Doc*_T139[4];_T38= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T38))_T13A=Cyc_PP_text(_T38);_T139[0]= _T13A;});_T139[1]= s;_T39= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T39))_T13A=Cyc_PP_text(_T39);_T139[2]= _T13A;});_T3A= _tag_fat("<>",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T3A))_T13A=Cyc_PP_text(_T3A);_T139[3]= _T13A;});_T3B= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),4);_T37= Cyc_PP_cat(_T3B);}s= _T37;goto _TL1AD;_TL1AC: _TL1AD: goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T130= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_List_List*ts=_T130;
# 1770
s= Cyc_Absynpp_exp2doc_prec(inprec,e1);_T3C= Cyc_Absynpp_gen_clean_cyclone;
if(!_T3C)goto _TL1AE;{
struct Cyc_PP_Doc*inst=Cyc_Absynpp_tps2doc(ts);_T3D= 
Cyc_Absynpp_emptydoc(inst);if(_T3D)goto _TL1B0;else{goto _TL1B2;}
_TL1B2:{struct Cyc_PP_Doc*_T139[5];_T3F= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3F))_T13A=Cyc_PP_text(_T3F);_T139[0]= _T13A;});_T139[1]= s;_T40= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T40))_T13A=Cyc_PP_text(_T40);_T139[2]= _T13A;});_T41= _tag_fat("@",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T41))_T13A=Cyc_PP_text(_T41);_T139[3]= _T13A;});_T139[4]= inst;_T42= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_T3E= Cyc_PP_cat(_T42);}s= _T3E;goto _TL1B1;_TL1B0: _TL1B1:;}goto _TL1AF;_TL1AE: _TL1AF: goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T123;_T43= _T139->f1;_T137= (void*)_T43;_T133= _T139->f2;_T12F= _T139->f3;_T12E= _T139->f4;}{void*t=_T137;struct Cyc_Absyn_Exp*e1=_T133;long u=_T12F;enum Cyc_Absyn_Coercion c=_T12E;
# 1779
struct Cyc_PP_Doc*castStr=Cyc_PP_nil_doc();
long printType=1;_T44= Cyc_Absynpp_gen_clean_cyclone;
if(!_T44)goto _TL1B3;_T45= u;if(_T45)goto _TL1B3;else{goto _TL1B5;}
_TL1B5: printType= Cyc_Absynpp_is_clean_cast(t,e1);goto _TL1B4;_TL1B3: _TL1B4: _T46= printType;
if(!_T46)goto _TL1B6;{struct Cyc_PP_Doc*_T139[3];_T48= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T48))_T13A=Cyc_PP_text(_T48);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T13A=Cyc_Absynpp_typ2doc(t);_T139[1]= _T13A;});_T49= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T49))_T13A=Cyc_PP_text(_T49);_T139[2]= _T13A;});_T4A= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T47= Cyc_PP_cat(_T4A);}castStr= _T47;goto _TL1B7;_TL1B6: _TL1B7:{struct Cyc_PP_Doc*_T139[2];
_T139[0]= castStr;({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[1]= _T13A;});_T4C= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T4B= Cyc_PP_cat(_T4C);}s= _T4B;goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_Absyn_Exp*e1=_T137;{struct Cyc_PP_Doc*_T139[2];_T4E= 
# 1789
_tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4E))_T13A=Cyc_PP_text(_T4E);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[1]= _T13A;});_T4F= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T4D= Cyc_PP_cat(_T4F);}s= _T4D;goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T133= _T139->f2;_T131= _T139->f3;}{struct Cyc_Absyn_Exp*ropt=_T137;struct Cyc_Absyn_Exp*e1=_T133;struct Cyc_Absyn_Exp*qual=_T131;
# 1793
if(ropt!=0)goto _TL1B8;{
struct Cyc_PP_Doc*qd=Cyc_PP_nil_doc();_T50= qual;_T51= (unsigned long long)_T50;
if(!_T51)goto _TL1BA;{struct Cyc_PP_Doc*_T139[3];_T53= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T53))_T13A=Cyc_PP_text(_T53);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(qual))_T13A=Cyc_Absynpp_exp2doc(qual);_T139[1]= _T13A;});_T54= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T54))_T13A=Cyc_PP_text(_T54);_T139[2]= _T13A;});_T55= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T52= Cyc_PP_cat(_T55);}qd= _T52;goto _TL1BB;_TL1BA: _TL1BB:{struct Cyc_PP_Doc*_T139[3];
if(qual!=0)goto _TL1BC;_T57= _tag_fat("new ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T57))_T13A=Cyc_PP_text(_T57);_T139[0]= _T13A;});goto _TL1BD;_TL1BC: _T58= _tag_fat("qnew ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T58))_T13A=Cyc_PP_text(_T58);_T139[0]= _T13A;});_TL1BD: _T139[1]= qd;({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[2]= _T13A;});_T59= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T56= Cyc_PP_cat(_T59);}s= _T56;}goto _TL1B9;
# 1799
_TL1B8:{struct Cyc_PP_Doc*qd=Cyc_PP_nil_doc();_T5A= qual;_T5B= (unsigned long long)_T5A;
if(!_T5B)goto _TL1BE;{struct Cyc_PP_Doc*_T139[2];_T5D= 
_tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5D))_T13A=Cyc_PP_text(_T5D);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(qual))_T13A=Cyc_Absynpp_exp2doc(qual);_T139[1]= _T13A;});_T5E= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T5C= Cyc_PP_cat(_T5E);}qd= _T5C;goto _TL1BF;_TL1BE: _TL1BF:{struct Cyc_PP_Doc*_T139[5];_T60= 
_tag_fat("rnew(",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T60))_T13A=Cyc_PP_text(_T60);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(ropt))_T13A=Cyc_Absynpp_exp2doc(ropt);_T139[1]= _T13A;});_T139[2]= qd;_T61= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T61))_T13A=Cyc_PP_text(_T61);_T139[3]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[4]= _T13A;});_T62= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_T5F= Cyc_PP_cat(_T62);}s= _T5F;}_TL1B9: goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T123;_T63= _T139->f1;_T137= (void*)_T63;}{void*t=_T137;{struct Cyc_PP_Doc*_T139[3];_T65= 
# 1807
_tag_fat("sizeof(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T65))_T13A=Cyc_PP_text(_T65);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T13A=Cyc_Absynpp_typ2doc(t);_T139[1]= _T13A;});_T66= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T66))_T13A=Cyc_PP_text(_T66);_T139[2]= _T13A;});_T67= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T64= Cyc_PP_cat(_T67);}s= _T64;goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_Absyn_Exp*e1=_T137;{struct Cyc_PP_Doc*_T139[3];_T69= 
# 1810
_tag_fat("sizeof(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T69))_T13A=Cyc_PP_text(_T69);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e1))_T13A=Cyc_Absynpp_exp2doc(e1);_T139[1]= _T13A;});_T6A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6A))_T13A=Cyc_PP_text(_T6A);_T139[2]= _T13A;});_T6B= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T68= Cyc_PP_cat(_T6B);}s= _T68;goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T12F= _T139->f2;}{struct Cyc_Absyn_Exp*e=_T137;long static_only=_T12F;_T6C= static_only;
# 1814
if(!_T6C)goto _TL1C0;{struct Cyc_PP_Doc*_T139[3];_T6E= 
_tag_fat("@assert(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T6E))_T13A=Cyc_PP_text(_T6E);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[1]= _T13A;});_T6F= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6F))_T13A=Cyc_PP_text(_T6F);_T139[2]= _T13A;});_T70= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T6D= Cyc_PP_cat(_T70);}s= _T6D;goto _TL1C1;
# 1817
_TL1C0:{struct Cyc_PP_Doc*_T139[3];_T72= _tag_fat("assert(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T72))_T13A=Cyc_PP_text(_T72);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[1]= _T13A;});_T73= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T73))_T13A=Cyc_PP_text(_T73);_T139[2]= _T13A;});_T74= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T71= Cyc_PP_cat(_T74);}s= _T71;_TL1C1: goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_Absyn_Exp*e=_T137;{struct Cyc_PP_Doc*_T139[3];_T76= 
# 1820
_tag_fat("@assert_false(",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T76))_T13A=Cyc_PP_text(_T76);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[1]= _T13A;});_T77= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T77))_T13A=Cyc_PP_text(_T77);_T139[2]= _T13A;});_T78= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T75= Cyc_PP_cat(_T78);}s= _T75;goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_Absyn_Exp*e=_T137;{struct Cyc_PP_Doc*_T139[3];_T7A= 
# 1824
_tag_fat("__extension__(",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T7A))_T13A=Cyc_PP_text(_T7A);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[1]= _T13A;});_T7B= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7B))_T13A=Cyc_PP_text(_T7B);_T139[2]= _T13A;});_T7C= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T79= Cyc_PP_cat(_T7C);}s= _T79;goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T123;_T7D= _T139->f1;_T137= (void*)_T7D;}{void*t=_T137;{struct Cyc_PP_Doc*_T139[3];_T7F= 
# 1828
_tag_fat("valueof(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T7F))_T13A=Cyc_PP_text(_T7F);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T13A=Cyc_Absynpp_typ2doc(t);_T139[1]= _T13A;});_T80= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T80))_T13A=Cyc_PP_text(_T80);_T139[2]= _T13A;});_T81= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T7E= Cyc_PP_cat(_T81);}s= _T7E;goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T123;_T12F= _T139->f1;_T136= _T139->f2;_T137= _T139->f3;_T130= _T139->f4;_T12D= _T139->f5;}{long vol=_T12F;struct _fat_ptr t=_T136;struct Cyc_List_List*o=_T137;struct Cyc_List_List*i=_T130;struct Cyc_List_List*cl=_T12D;_T82= 
# 1832
_tag_fat("__asm__",sizeof(char),8U);s= Cyc_PP_text(_T82);_T83= vol;
if(!_T83)goto _TL1C2;{struct Cyc_PP_Doc*_T139[2];
_T139[0]= s;_T85= _tag_fat(" volatile ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T85))_T13A=Cyc_PP_text(_T85);_T139[1]= _T13A;});_T86= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T84= Cyc_PP_cat(_T86);}s= _T84;goto _TL1C3;_TL1C2: _TL1C3:{struct Cyc_PP_Doc*_T139[6];
_T139[0]= s;_T88= _tag_fat("(\"",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T88))_T13A=Cyc_PP_text(_T88);_T139[1]= _T13A;});_T89= Cyc_Absynpp_string_escape(t);({__typeof__(Cyc_PP_text(_T89))_T13A=Cyc_PP_text(_T89);_T139[2]= _T13A;});_T8A= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8A))_T13A=Cyc_PP_text(_T8A);_T139[3]= _T13A;});({__typeof__(Cyc_Absynpp_asm_iolist_doc(o,i,cl))_T13A=Cyc_Absynpp_asm_iolist_doc(o,i,cl);_T139[4]= _T13A;});_T8B= 
_tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8B))_T13A=Cyc_PP_text(_T8B);_T139[5]= _T13A;});_T8C= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),6);_T87= Cyc_PP_cat(_T8C);}
# 1835
s= _T87;goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T12C= _T139->f2;}{struct Cyc_Absyn_Exp*e=_T137;struct _fat_ptr*f=_T12C;{struct Cyc_PP_Doc*_T139[5];_T8E= 
# 1840
_tag_fat("tagcheck(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T8E))_T13A=Cyc_PP_text(_T8E);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[1]= _T13A;});_T8F= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8F))_T13A=Cyc_PP_text(_T8F);_T139[2]= _T13A;});({__typeof__(Cyc_PP_textptr(f))_T13A=Cyc_PP_textptr(f);_T139[3]= _T13A;});_T90= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T90))_T13A=Cyc_PP_text(_T90);_T139[4]= _T13A;});_T91= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_T8D= Cyc_PP_cat(_T91);}s= _T8D;goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T123;_T92= _T139->f1;_T137= (void*)_T92;_T130= _T139->f2;}{void*t=_T137;struct Cyc_List_List*l=_T130;{struct Cyc_PP_Doc*_T139[5];_T94= 
# 1844
_tag_fat("offsetof(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T94))_T13A=Cyc_PP_text(_T94);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T13A=Cyc_Absynpp_typ2doc(t);_T139[1]= _T13A;});_T95= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T95))_T13A=Cyc_PP_text(_T95);_T139[2]= _T13A;});_T96= 
_tag_fat(".",sizeof(char),2U);_T97= & Cyc_Absynpp_offsetof_field_to_doc__fn;_T98= l;_T99= Cyc_List_map(_T97,_T98);({__typeof__(Cyc_PP_seq(_T96,_T99))_T13A=Cyc_PP_seq(_T96,_T99);_T139[3]= _T13A;});_T9A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T9A))_T13A=Cyc_PP_text(_T9A);_T139[4]= _T13A;});_T9B= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_T93= Cyc_PP_cat(_T9B);}
# 1844
s= _T93;goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_Absyn_Exp*e1=_T137;{struct Cyc_PP_Doc*_T139[2];_T9D= 
# 1849
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T9D))_T13A=Cyc_PP_text(_T9D);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[1]= _T13A;});_T9E= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_T9C= Cyc_PP_cat(_T9E);}s= _T9C;goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T12C= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct _fat_ptr*n=_T12C;{struct Cyc_PP_Doc*_T139[3];
# 1853
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_TA0= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA0))_T13A=Cyc_PP_text(_TA0);_T139[1]= _T13A;});({__typeof__(Cyc_PP_textptr(n))_T13A=Cyc_PP_textptr(n);_T139[2]= _T13A;});_TA1= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T9F= Cyc_PP_cat(_TA1);}s= _T9F;goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T12C= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct _fat_ptr*n=_T12C;{struct Cyc_PP_Doc*_T139[3];
# 1857
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_TA3= _tag_fat("->",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TA3))_T13A=Cyc_PP_text(_TA3);_T139[1]= _T13A;});({__typeof__(Cyc_PP_textptr(n))_T13A=Cyc_PP_textptr(n);_T139[2]= _T13A;});_TA4= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_TA2= Cyc_PP_cat(_TA4);}s= _TA2;goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T133= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_Exp*e2=_T133;{struct Cyc_PP_Doc*_T139[4];
# 1861
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_TA6= _tag_fat("[",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA6))_T13A=Cyc_PP_text(_TA6);_T139[1]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e2))_T13A=Cyc_Absynpp_exp2doc(e2);_T139[2]= _T13A;});_TA7= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA7))_T13A=Cyc_PP_text(_TA7);_T139[3]= _T13A;});_TA8= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),4);_TA5= Cyc_PP_cat(_TA8);}s= _TA5;goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T130= _T139->f2;}{struct _tuple9*vat=_T137;struct Cyc_List_List*des=_T130;{struct Cyc_PP_Doc*_T139[4];_TAA= 
# 1865
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TAA))_T13A=Cyc_PP_text(_TAA);_T139[0]= _T13A;});_TAB= vat;_TAC= *_TAB;_TAD= _TAC.f2;({__typeof__(Cyc_Absynpp_typ2doc(_TAD))_T13A=Cyc_Absynpp_typ2doc(_TAD);_T139[1]= _T13A;});_TAE= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TAE))_T13A=Cyc_PP_text(_TAE);_T139[2]= _T13A;});_TAF= _tag_fat(",",sizeof(char),2U);_TB0= & Cyc_Absynpp_de2doc__fn;_TB1= des;_TB2= Cyc_List_map(_TB0,_TB1);({__typeof__(Cyc_Absynpp_group_braces(_TAF,_TB2))_T13A=Cyc_Absynpp_group_braces(_TAF,_TB2);_T139[3]= _T13A;});_TB3= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),4);_TA9= Cyc_PP_cat(_TB3);}s= _TA9;goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;}{struct Cyc_List_List*des=_T137;_TB4= 
# 1869
_tag_fat(",",sizeof(char),2U);_TB5= & Cyc_Absynpp_de2doc__fn;_TB6= des;_TB7= Cyc_List_map(_TB5,_TB6);s= Cyc_Absynpp_group_braces(_TB4,_TB7);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T123;_T137= _T139->f1;_T133= _T139->f2;_T131= _T139->f3;}{struct Cyc_Absyn_Vardecl*vd=_T137;struct Cyc_Absyn_Exp*e1=_T133;struct Cyc_Absyn_Exp*e2=_T131;{struct Cyc_PP_Doc*_T139[8];
# 1873
({__typeof__(Cyc_Absynpp_lb())_T13A=Cyc_Absynpp_lb();_T139[0]= _T13A;});_TB9= _tag_fat("for ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TB9))_T13A=Cyc_PP_text(_TB9);_T139[1]= _T13A;});_TBA= vd;_TBB= _TBA->name;_TBC= *_TBB;_TBD= _TBC.f1;_TBE= *_TBD;({__typeof__(Cyc_PP_text(_TBE))_T13A=Cyc_PP_text(_TBE);_T139[2]= _T13A;});_TBF= _tag_fat(" < ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TBF))_T13A=Cyc_PP_text(_TBF);_T139[3]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e1))_T13A=Cyc_Absynpp_exp2doc(e1);_T139[4]= _T13A;});_TC0= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TC0))_T13A=Cyc_PP_text(_TC0);_T139[5]= _T13A;});
({__typeof__(Cyc_Absynpp_exp2doc(e2))_T13A=Cyc_Absynpp_exp2doc(e2);_T139[6]= _T13A;});({__typeof__(Cyc_Absynpp_rb())_T13A=Cyc_Absynpp_rb();_T139[7]= _T13A;});_TC1= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),8);_TB8= Cyc_PP_cat(_TC1);}
# 1873
s= _TB8;goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T123;_T133= _T139->f1;_TC2= _T139->f2;_T137= (void*)_TC2;}{struct Cyc_Absyn_Exp*e=_T133;void*t=_T137;{struct Cyc_PP_Doc*_T139[7];
# 1877
({__typeof__(Cyc_Absynpp_lb())_T13A=Cyc_Absynpp_lb();_T139[0]= _T13A;});_TC4= _tag_fat("for x ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_TC4))_T13A=Cyc_PP_text(_TC4);_T139[1]= _T13A;});_TC5= _tag_fat(" < ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TC5))_T13A=Cyc_PP_text(_TC5);_T139[2]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[3]= _T13A;});_TC6= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TC6))_T13A=Cyc_PP_text(_TC6);_T139[4]= _T13A;});({__typeof__(Cyc_Absynpp_typ2doc(t))_T13A=Cyc_Absynpp_typ2doc(t);_T139[5]= _T13A;});({__typeof__(Cyc_Absynpp_rb())_T13A=Cyc_Absynpp_rb();_T139[6]= _T13A;});_TC7= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),7);_TC3= Cyc_PP_cat(_TC7);}s= _TC3;goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T123;_T12B= _T139->f1;_T130= _T139->f2;_T12D= _T139->f3;}{struct _tuple1*n=_T12B;struct Cyc_List_List*ts=_T130;struct Cyc_List_List*des=_T12D;_TC8= & Cyc_Absynpp_de2doc__fn;_TC9= des;{
# 1881
struct Cyc_List_List*des_doc=Cyc_List_map(_TC8,_TC9);{struct Cyc_PP_Doc*_T139[4];
({__typeof__(Cyc_Absynpp_qvar2doc(n))_T13A=Cyc_Absynpp_qvar2doc(n);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_lb())_T13A=Cyc_Absynpp_lb();_T139[1]= _T13A;});_TCB= 
# 1886
_tag_fat(",",sizeof(char),2U);_TCC= des_doc;({__typeof__(Cyc_PP_seq(_TCB,_TCC))_T13A=Cyc_PP_seq(_TCB,_TCC);_T139[2]= _T13A;});({__typeof__(Cyc_Absynpp_rb())_T13A=Cyc_Absynpp_rb();_T139[3]= _T13A;});_TCD= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),4);_TCA= Cyc_PP_cat(_TCD);}
# 1882
s= _TCA;goto _LL0;}}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T123;_T12F= _T139->f2;_T130= _T139->f3;}{long is_tuple=_T12F;struct Cyc_List_List*des=_T130;_TCE= is_tuple;
# 1895
if(!_TCE)goto _TL1C4;{struct Cyc_PP_Doc*_T139[4];
({__typeof__(Cyc_Absynpp_dollar())_T13A=Cyc_Absynpp_dollar();_T139[0]= _T13A;});_TD0= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD0))_T13A=Cyc_PP_text(_TD0);_T139[1]= _T13A;});_TD1= & Cyc_Core_snd__fn;_TD2= des;_TD3= Cyc_List_map(_TD1,_TD2);({__typeof__(Cyc_Absynpp_exps2doc_prec(20,_TD3))_T13A=Cyc_Absynpp_exps2doc_prec(20,_TD3);_T139[2]= _T13A;});_TD4= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD4))_T13A=Cyc_PP_text(_TD4);_T139[3]= _T13A;});_TD5= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),4);_TCF= Cyc_PP_cat(_TD5);}s= _TCF;goto _TL1C5;
# 1898
_TL1C4: _TD6= _tag_fat(",",sizeof(char),2U);_TD7= & Cyc_Absynpp_de2doc__fn;_TD8= des;_TD9= Cyc_List_map(_TD7,_TD8);s= Cyc_Absynpp_group_braces(_TD6,_TD9);_TL1C5: goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T123;_T130= _T139->f1;_T12A= _T139->f3;}{struct Cyc_List_List*es=_T130;struct Cyc_Absyn_Datatypefield*tuf=_T12A;{struct Cyc_PP_Doc*_T139[2];_TDB= tuf;_TDC= _TDB->name;
# 1903
({__typeof__(Cyc_Absynpp_qvar2doc(_TDC))_T13A=Cyc_Absynpp_qvar2doc(_TDC);_T139[0]= _T13A;});_TDD= _tag_fat("(",sizeof(char),2U);_TDE= _tag_fat(")",sizeof(char),2U);_TDF= _tag_fat(",",sizeof(char),2U);_TE0= & Cyc_Absynpp_exp2doc__fn;_TE1= es;_TE2= Cyc_List_map(_TE0,_TE1);({__typeof__(Cyc_PP_egroup(_TDD,_TDE,_TDF,_TE2))_T13A=Cyc_PP_egroup(_TDD,_TDE,_TDF,_TE2);_T139[1]= _T13A;});_TE3= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),2);_TDA= Cyc_PP_cat(_TE3);}s= _TDA;goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T123;_T129= _T139->f2;}{struct Cyc_Absyn_Enumfield*ef=_T129;_T129= ef;goto _LL4E;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T123;_T129= _T139->f2;}_LL4E: {struct Cyc_Absyn_Enumfield*ef=_T129;_TE4= ef;_TE5= _TE4->name;
# 1908
s= Cyc_Absynpp_qvar2doc(_TE5);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T123;_TE6= _T139->f1;_T128= _TE6.mknd;_TE7= _T139->f1;_T133= _TE7.rgn;_TE8= _T139->f1;_T131= _TE8.aqual;_TE9= _T139->f1;_T127= _TE9.elt_type;_TEA= _T139->f1;_T126= _TEA.num_elts;_TEB= _T139->f1;_T12F= _TEB.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T128;struct Cyc_Absyn_Exp*rgnopt=_T133;struct Cyc_Absyn_Exp*aqopt=_T131;void**topt=_T127;struct Cyc_Absyn_Exp*e=_T126;long inline_call=_T12F;_TEC= mknd;_TED= (int)_TEC;
# 1914
if(_TED!=1)goto _TL1C6;_TEE= 
# 1916
_check_null(topt);_TEF= *_TEE;{struct Cyc_Absyn_Exp*st=Cyc_Absyn_sizeoftype_exp(_TEF,0U);
if(rgnopt!=0)goto _TL1C8;{struct Cyc_PP_Doc*_T139[5];_TF1= 
_tag_fat("calloc(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TF1))_T13A=Cyc_PP_text(_TF1);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[1]= _T13A;});_TF2= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF2))_T13A=Cyc_PP_text(_TF2);_T139[2]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(st))_T13A=Cyc_Absynpp_exp2doc(st);_T139[3]= _T13A;});_TF3= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF3))_T13A=Cyc_PP_text(_TF3);_T139[4]= _T13A;});_TF4= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_TF0= Cyc_PP_cat(_TF4);}s= _TF0;goto _TL1C9;
# 1920
_TL1C8:{struct Cyc_PP_Doc*_T139[7];if(aqopt==0)goto _TL1CA;_TF6= _tag_fat("qcalloc(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TF6))_T13A=Cyc_PP_text(_TF6);_T139[0]= _T13A;});goto _TL1CB;_TL1CA: _TF7= _tag_fat("rcalloc(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TF7))_T13A=Cyc_PP_text(_TF7);_T139[0]= _T13A;});_TL1CB:({__typeof__(Cyc_Absynpp_exp2doc(rgnopt))_T13A=Cyc_Absynpp_exp2doc(rgnopt);_T139[1]= _T13A;});
if(aqopt==0)goto _TL1CC;{struct Cyc_PP_Doc*_T13A[3];_TF9= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF9))_T13B=Cyc_PP_text(_TF9);_T13A[0]= _T13B;});({__typeof__(Cyc_Absynpp_exp2doc(aqopt))_T13B=Cyc_Absynpp_exp2doc(aqopt);_T13A[1]= _T13B;});_TFA= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TFA))_T13B=Cyc_PP_text(_TFA);_T13A[2]= _T13B;});_TFB= _tag_fat(_T13A,sizeof(struct Cyc_PP_Doc*),3);_TF8= Cyc_PP_cat(_TFB);}_T139[2]= _TF8;goto _TL1CD;_TL1CC: _TFC= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TFC))_T13A=Cyc_PP_text(_TFC);_T139[2]= _T13A;});_TL1CD:
({__typeof__(Cyc_Absynpp_exp2doc(e))_T13A=Cyc_Absynpp_exp2doc(e);_T139[3]= _T13A;});_TFD= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TFD))_T13A=Cyc_PP_text(_TFD);_T139[4]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(st))_T13A=Cyc_Absynpp_exp2doc(st);_T139[5]= _T13A;});_TFE= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TFE))_T13A=Cyc_PP_text(_TFE);_T139[6]= _T13A;});_TFF= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),7);_TF5= Cyc_PP_cat(_TFF);}
# 1920
s= _TF5;_TL1C9:;}goto _TL1C7;
# 1925
_TL1C6:{struct Cyc_PP_Doc*new_e=Cyc_Absynpp_exp2doc(e);_T100= topt;_T101= (unsigned long long)_T100;
if(!_T101)goto _TL1CE;goto _TL1CF;_TL1CE: _T102= _tag_fat("topt",sizeof(char),5U);_T103= _tag_fat("cyclone/library/compiler/absynpp.cyc",sizeof(char),37U);Cyc___assert_fail(_T102,_T103,1926U);_TL1CF: {
# 1930
struct _fat_ptr fn_name=_tag_fat("malloc(",sizeof(char),8U);
if(rgnopt!=0)goto _TL1D0;{struct Cyc_PP_Doc*_T139[3];
({__typeof__(Cyc_PP_text(fn_name))_T13A=Cyc_PP_text(fn_name);_T139[0]= _T13A;});_T139[1]= new_e;_T105= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T105))_T13A=Cyc_PP_text(_T105);_T139[2]= _T13A;});_T106= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T104= Cyc_PP_cat(_T106);}s= _T104;goto _TL1D1;
# 1934
_TL1D0: _T107= mknd;_T108= (int)_T107;if(_T108!=2)goto _TL1D2;
fn_name= _tag_fat("rvmalloc(",sizeof(char),10U);goto _TL1D3;
_TL1D2: _T109= inline_call;if(!_T109)goto _TL1D4;
fn_name= _tag_fat("rmalloc_inline(",sizeof(char),16U);goto _TL1D5;
_TL1D4: if(aqopt==0)goto _TL1D6;
fn_name= _tag_fat("qmalloc(",sizeof(char),9U);goto _TL1D7;
# 1941
_TL1D6: fn_name= _tag_fat("rmalloc(",sizeof(char),9U);_TL1D7: _TL1D5: _TL1D3:{struct Cyc_PP_Doc*_T139[5];
({__typeof__(Cyc_PP_text(fn_name))_T13A=Cyc_PP_text(fn_name);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc(rgnopt))_T13A=Cyc_Absynpp_exp2doc(rgnopt);_T139[1]= _T13A;});
if(aqopt==0)goto _TL1D8;{struct Cyc_PP_Doc*_T13A[3];_T10C= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T10C))_T13B=Cyc_PP_text(_T10C);_T13A[0]= _T13B;});({__typeof__(Cyc_Absynpp_exp2doc(aqopt))_T13B=Cyc_Absynpp_exp2doc(aqopt);_T13A[1]= _T13B;});_T10D= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T10D))_T13B=Cyc_PP_text(_T10D);_T13A[2]= _T13B;});_T10E= _tag_fat(_T13A,sizeof(struct Cyc_PP_Doc*),3);_T10B= Cyc_PP_cat(_T10E);}_T139[2]= _T10B;goto _TL1D9;_TL1D8: _T10F= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T10F))_T13A=Cyc_PP_text(_T10F);_T139[2]= _T13A;});_TL1D9: _T139[3]= new_e;_T110= 
_tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T110))_T13A=Cyc_PP_text(_T110);_T139[4]= _T13A;});_T111= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),5);_T10A= Cyc_PP_cat(_T111);}
# 1942
s= _T10A;_TL1D1:;}}_TL1C7: goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T123;_T133= _T139->f1;_T131= _T139->f2;}{struct Cyc_Absyn_Exp*e1=_T133;struct Cyc_Absyn_Exp*e2=_T131;{struct Cyc_PP_Doc*_T139[3];
# 1950
({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e1))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e1);_T139[0]= _T13A;});_T113= _tag_fat(" :=: ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T113))_T13A=Cyc_PP_text(_T113);_T139[1]= _T13A;});({__typeof__(Cyc_Absynpp_exp2doc_prec(myprec,e2))_T13A=Cyc_Absynpp_exp2doc_prec(myprec,e2);_T139[2]= _T13A;});_T114= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),3);_T112= Cyc_PP_cat(_T114);}s= _T112;goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T123;_T125= _T139->f1;_T130= _T139->f2;}{struct Cyc_Core_Opt*n=_T125;struct Cyc_List_List*des=_T130;_T115= 
# 1955
_tag_fat(",",sizeof(char),2U);_T116= & Cyc_Absynpp_de2doc__fn;_T117= des;_T118= Cyc_List_map(_T116,_T117);s= Cyc_Absynpp_group_braces(_T115,_T118);goto _LL0;}default:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T139=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T123;_T124= _T139->f1;}{struct Cyc_Absyn_Stmt*s2=_T124;{struct Cyc_PP_Doc*_T139[7];_T11A= 
# 1959
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11A))_T13A=Cyc_PP_text(_T11A);_T139[0]= _T13A;});({__typeof__(Cyc_Absynpp_lb())_T13A=Cyc_Absynpp_lb();_T139[1]= _T13A;});({__typeof__(Cyc_PP_blank_doc())_T13A=Cyc_PP_blank_doc();_T139[2]= _T13A;});_T11B= Cyc_Absynpp_stmt2doc(s2,1,0,1);({__typeof__(Cyc_PP_nest(2,_T11B))_T13A=Cyc_PP_nest(2,_T11B);_T139[3]= _T13A;});({__typeof__(Cyc_PP_blank_doc())_T13A=Cyc_PP_blank_doc();_T139[4]= _T13A;});
({__typeof__(Cyc_Absynpp_rb())_T13A=Cyc_Absynpp_rb();_T139[5]= _T13A;});_T11C= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11C))_T13A=Cyc_PP_text(_T11C);_T139[6]= _T13A;});_T11D= _tag_fat(_T139,sizeof(struct Cyc_PP_Doc*),7);_T119= Cyc_PP_cat(_T11D);}
# 1959
s= _T119;goto _LL0;}}_LL0:;}
# 1964
if(inprec < myprec)goto _TL1DA;{struct Cyc_PP_Doc*_T123[3];_T11F= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11F))_T124=Cyc_PP_text(_T11F);_T123[0]= _T124;});_T123[1]= s;_T120= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T120))_T124=Cyc_PP_text(_T120);_T123[2]= _T124;});_T121= _tag_fat(_T123,sizeof(struct Cyc_PP_Doc*),3);_T11E= Cyc_PP_cat(_T121);}s= _T11E;goto _TL1DB;_TL1DA: _TL1DB: _T122= s;
# 1967
return _T122;}
# 1970
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absyn_Exp*e){struct Cyc_PP_Doc*_T0;_T0= Cyc_Absynpp_exp2doc_prec(0,e);return _T0;}
# 1972
struct Cyc_PP_Doc*Cyc_Absynpp_designator2doc(void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void*_T8;struct Cyc_PP_Doc*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct Cyc_Absyn_Exp*_TD;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1DC;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_TE=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_TD= _TE->f1;}{struct Cyc_Absyn_Exp*e=_TD;{struct Cyc_PP_Doc*_TE[3];_T5= 
# 1975
_tag_fat(".[",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5))_TF=Cyc_PP_text(_T5);_TE[0]= _TF;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TF=Cyc_Absynpp_exp2doc(e);_TE[1]= _TF;});_T6= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6))_TF=Cyc_PP_text(_T6);_TE[2]= _TF;});_T7= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),3);_T4= Cyc_PP_cat(_T7);}return _T4;}_TL1DC: _T8= d;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TE=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T8;_TC= _TE->f1;}{struct _fat_ptr*v=_TC;{struct Cyc_PP_Doc*_TE[2];_TA= 
# 1977
_tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA))_TF=Cyc_PP_text(_TA);_TE[0]= _TF;});({__typeof__(Cyc_PP_textptr(v))_TF=Cyc_PP_textptr(v);_TE[1]= _TF;});_TB= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),2);_T9= Cyc_PP_cat(_TB);}return _T9;};}void* __attribute__((weak )) Cyc_Absynpp_designator2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_designator2doc(a0);}const struct _CycFn Cyc_Absynpp_designator2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_designator2doc__entry,(void(*)(void))Cyc_Absynpp_designator2doc};
# 1981
struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct _tuple19*de){struct _tuple19*_T0;struct _tuple19 _T1;struct Cyc_List_List*_T2;struct _tuple19*_T3;struct _tuple19 _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_PP_Doc*_T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;const struct _CycFn*_TB;struct _tuple19*_TC;struct _tuple19 _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _tuple19*_T10;struct _tuple19 _T11;struct Cyc_Absyn_Exp*_T12;struct _fat_ptr _T13;_T0= de;_T1= *_T0;_T2= _T1.f0;
if(_T2!=0)goto _TL1DE;_T3= de;_T4= *_T3;_T5= _T4.f1;_T6= 
Cyc_Absynpp_exp2doc(_T5);return _T6;_TL1DE:{struct Cyc_PP_Doc*_T14[2];_T8= 
_tag_fat("",sizeof(char),1U);_T9= _tag_fat("=",sizeof(char),2U);_TA= _tag_fat("=",sizeof(char),2U);_TB= & Cyc_Absynpp_designator2doc__fn;_TC= de;_TD= *_TC;_TE= _TD.f0;_TF= Cyc_List_map(_TB,_TE);({__typeof__(Cyc_PP_egroup(_T8,_T9,_TA,_TF))_T15=Cyc_PP_egroup(_T8,_T9,_TA,_TF);_T14[0]= _T15;});_T10= de;_T11= *_T10;_T12= _T11.f1;({__typeof__(Cyc_Absynpp_exp2doc(_T12))_T15=Cyc_Absynpp_exp2doc(_T12);_T14[1]= _T15;});_T13= _tag_fat(_T14,sizeof(struct Cyc_PP_Doc*),2);_T7= Cyc_PP_cat(_T13);}return _T7;}void* __attribute__((weak )) Cyc_Absynpp_exp2doc_prec__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_exp2doc_prec((int)((long)a0),(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Absynpp_exp2doc_prec__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exp2doc_prec__entry,(void(*)(void))Cyc_Absynpp_exp2doc_prec};
# 1987
struct Cyc_PP_Doc*Cyc_Absynpp_exps2doc_prec(int inprec,struct Cyc_List_List*es){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;int _T4;long _T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_PP_Doc*_T9;_T0= 
_tag_fat("",sizeof(char),1U);_T1= _tag_fat("",sizeof(char),1U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_exp2doc_prec__fn;_T4= inprec;_T5= (long)_T4;_T6= (void*)_T5;_T7= es;_T8= Cyc_List_map_c(_T3,_T6,_T7);_T9= Cyc_PP_group(_T0,_T1,_T2,_T8);return _T9;}
# 1991
struct _fat_ptr Cyc_Absynpp_longlong2string(unsigned long long i){char*_T0;char*_T1;unsigned _T2;unsigned _T3;struct _fat_ptr _T4;unsigned char*_T5;char*_T6;unsigned _T7;unsigned char*_T8;char*_T9;struct _fat_ptr _TA;unsigned char*_TB;char*_TC;unsigned _TD;unsigned char*_TE;char*_TF;struct _fat_ptr _T10;unsigned char*_T11;char*_T12;unsigned _T13;unsigned char*_T14;char*_T15;struct _fat_ptr _T16;unsigned char*_T17;char*_T18;unsigned _T19;unsigned char*_T1A;char*_T1B;struct _fat_ptr _T1C;unsigned char*_T1D;char*_T1E;unsigned _T1F;unsigned char*_T20;char*_T21;struct _fat_ptr _T22;int _T23;unsigned char*_T24;char*_T25;unsigned long long _T26;unsigned long long _T27;unsigned _T28;unsigned char*_T29;char*_T2A;struct _fat_ptr _T2B;int _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;{unsigned _T2F=28U + 1U;_T2= _check_times(_T2F,sizeof(char));{char*_T30=_cycalloc_atomic(_T2);{unsigned _T31=_T2F - 1U;unsigned i;i= 0;_TL1E3: if(i < _T31)goto _TL1E1;else{goto _TL1E2;}_TL1E1: _T3= i;
# 1993
_T30[_T3]= 'z';i= i + 1;goto _TL1E3;_TL1E2: _T30[_T31]= 0;}_T1= (char*)_T30;}_T0= _T1;}{
# 1992
struct _fat_ptr x=_tag_fat(_T0,sizeof(char),29U);_T4= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T4,sizeof(char),27);_T5= _T2F.curr;_T6= (char*)_T5;{char _T30=*_T6;char _T31='\000';_T7= _get_fat_size(_T2F,sizeof(char));if(_T7!=1U)goto _TL1E4;if(_T30!=0)goto _TL1E4;if(_T31==0)goto _TL1E4;_throw_arraybounds();goto _TL1E5;_TL1E4: _TL1E5: _T8= _T2F.curr;_T9= (char*)_T8;*_T9= _T31;}}_TA= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_TA,sizeof(char),26);_TB= _T2F.curr;_TC= (char*)_TB;{char _T30=*_TC;char _T31='L';_TD= _get_fat_size(_T2F,sizeof(char));if(_TD!=1U)goto _TL1E6;if(_T30!=0)goto _TL1E6;if(_T31==0)goto _TL1E6;_throw_arraybounds();goto _TL1E7;_TL1E6: _TL1E7: _TE= _T2F.curr;_TF= (char*)_TE;*_TF= _T31;}}_T10= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T10,sizeof(char),25);_T11= _T2F.curr;_T12= (char*)_T11;{char _T30=*_T12;char _T31='L';_T13= _get_fat_size(_T2F,sizeof(char));if(_T13!=1U)goto _TL1E8;if(_T30!=0)goto _TL1E8;if(_T31==0)goto _TL1E8;_throw_arraybounds();goto _TL1E9;_TL1E8: _TL1E9: _T14= _T2F.curr;_T15= (char*)_T14;*_T15= _T31;}}_T16= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T16,sizeof(char),24);_T17= _T2F.curr;_T18= (char*)_T17;{char _T30=*_T18;char _T31='U';_T19= _get_fat_size(_T2F,sizeof(char));if(_T19!=1U)goto _TL1EA;if(_T30!=0)goto _TL1EA;if(_T31==0)goto _TL1EA;_throw_arraybounds();goto _TL1EB;_TL1EA: _TL1EB: _T1A= _T2F.curr;_T1B= (char*)_T1A;*_T1B= _T31;}}_T1C= x;{struct _fat_ptr _T2F=_fat_ptr_plus(_T1C,sizeof(char),23);_T1D= _T2F.curr;_T1E= (char*)_T1D;{char _T30=*_T1E;char _T31='0';_T1F= _get_fat_size(_T2F,sizeof(char));if(_T1F!=1U)goto _TL1EC;if(_T30!=0)goto _TL1EC;if(_T31==0)goto _TL1EC;_throw_arraybounds();goto _TL1ED;_TL1EC: _TL1ED: _T20= _T2F.curr;_T21= (char*)_T20;*_T21= _T31;}}{
# 2000
int index=23;
_TL1EE: if(i!=0U)goto _TL1EF;else{goto _TL1F0;}
_TL1EF: _T22= x;_T23= index;{struct _fat_ptr _T2F=_fat_ptr_plus(_T22,sizeof(char),_T23);_T24= _T2F.curr;_T25= (char*)_T24;{char _T30=*_T25;_T26= i % 10U;_T27= 48U + _T26;{char _T31=(char)_T27;_T28= _get_fat_size(_T2F,sizeof(char));if(_T28!=1U)goto _TL1F1;if(_T30!=0)goto _TL1F1;if(_T31==0)goto _TL1F1;_throw_arraybounds();goto _TL1F2;_TL1F1: _TL1F2: _T29= _T2F.curr;_T2A= (char*)_T29;*_T2A= _T31;}}}
i= i / 10U;
index= index + -1;goto _TL1EE;_TL1F0: _T2B= x;_T2C= index;_T2D= 
# 2006
_fat_ptr_plus(_T2B,sizeof(char),_T2C);_T2E= _fat_ptr_plus(_T2D,sizeof(char),1);return _T2E;}}}
# 2010
struct Cyc_PP_Doc*Cyc_Absynpp_cnst2doc(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_String_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple4 _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Char_c _T7;struct _tuple4 _T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;char _TB;unsigned char _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_PP_Doc*_TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Wchar_c _T11;struct _fat_ptr _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_PP_Doc*_T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Short_c _T18;struct _tuple5 _T19;union Cyc_Absyn_Cnst _T1A;struct _union_Cnst_Short_c _T1B;struct _tuple5 _T1C;struct _fat_ptr _T1D;struct Cyc_Int_pa_PrintArg_struct _T1E;short _T1F;int _T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc_PP_Doc*_T23;union Cyc_Absyn_Cnst _T24;struct _union_Cnst_Int_c _T25;struct _tuple6 _T26;union Cyc_Absyn_Cnst _T27;struct _union_Cnst_Int_c _T28;struct _tuple6 _T29;enum Cyc_Absyn_Sign _T2A;int _T2B;struct _fat_ptr _T2C;struct Cyc_Int_pa_PrintArg_struct _T2D;int _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_PP_Doc*_T31;struct _fat_ptr _T32;struct Cyc_Int_pa_PrintArg_struct _T33;int _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct Cyc_PP_Doc*_T37;union Cyc_Absyn_Cnst _T38;struct _union_Cnst_LongLong_c _T39;struct _tuple7 _T3A;union Cyc_Absyn_Cnst _T3B;struct _union_Cnst_LongLong_c _T3C;struct _tuple7 _T3D;long long _T3E;unsigned long long _T3F;struct _fat_ptr _T40;struct Cyc_PP_Doc*_T41;union Cyc_Absyn_Cnst _T42;struct _union_Cnst_Int128_c _T43;struct _tuple7 _T44;union Cyc_Absyn_Cnst _T45;struct _union_Cnst_Int128_c _T46;struct _tuple7 _T47;long long _T48;unsigned long long _T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_Float_c _T4D;struct _tuple8 _T4E;struct Cyc_PP_Doc*_T4F;struct _fat_ptr _T50;struct Cyc_PP_Doc*_T51;union Cyc_Absyn_Cnst _T52;struct _union_Cnst_String_c _T53;struct Cyc_PP_Doc*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;union Cyc_Absyn_Cnst _T59;struct _union_Cnst_Wstring_c _T5A;struct Cyc_PP_Doc*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;long long _T5F;int _T60;short _T61;struct _fat_ptr _T62;char _T63;enum Cyc_Absyn_Sign _T64;_T0= c;_T1= _T0.String_c;_T2= _T1.tag;switch(_T2){case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T64= _T5.f0;_T6= c;_T7= _T6.Char_c;_T8= _T7.val;_T63= _T8.f1;{enum Cyc_Absyn_Sign sg=_T64;char ch=_T63;{struct Cyc_String_pa_PrintArg_struct _T65;_T65.tag= 0;_TB= ch;_TC= (unsigned char)_TB;
# 2013
({__typeof__(Cyc_Absynpp_char_escape(_TC))_T66=Cyc_Absynpp_char_escape(_TC);_T65.f1= _T66;});_TA= _T65;}{struct Cyc_String_pa_PrintArg_struct _T65=_TA;void*_T66[1];_T66[0]= & _T65;_TD= _tag_fat("'%s'",sizeof(char),5U);_TE= _tag_fat(_T66,sizeof(void*),1);_T9= Cyc_aprintf(_TD,_TE);}_TF= Cyc_PP_text(_T9);return _TF;}case 3: _T10= c;_T11= _T10.Wchar_c;_T62= _T11.val;{struct _fat_ptr s=_T62;{struct Cyc_String_pa_PrintArg_struct _T65;_T65.tag= 0;
# 2016
_T65.f1= s;_T13= _T65;}{struct Cyc_String_pa_PrintArg_struct _T65=_T13;void*_T66[1];_T66[0]= & _T65;_T14= _tag_fat("L'%s'",sizeof(char),6U);_T15= _tag_fat(_T66,sizeof(void*),1);_T12= Cyc_aprintf(_T14,_T15);}_T16= Cyc_PP_text(_T12);return _T16;}case 4: _T17= c;_T18= _T17.Short_c;_T19= _T18.val;_T64= _T19.f0;_T1A= c;_T1B= _T1A.Short_c;_T1C= _T1B.val;_T61= _T1C.f1;{enum Cyc_Absyn_Sign sg=_T64;short s=_T61;{struct Cyc_Int_pa_PrintArg_struct _T65;_T65.tag= 1;_T1F= s;_T20= (int)_T1F;
# 2019
_T65.f1= (unsigned long)_T20;_T1E= _T65;}{struct Cyc_Int_pa_PrintArg_struct _T65=_T1E;void*_T66[1];_T66[0]= & _T65;_T21= _tag_fat("%d",sizeof(char),3U);_T22= _tag_fat(_T66,sizeof(void*),1);_T1D= Cyc_aprintf(_T21,_T22);}_T23= Cyc_PP_text(_T1D);return _T23;}case 5: _T24= c;_T25= _T24.Int_c;_T26= _T25.val;_T64= _T26.f0;_T27= c;_T28= _T27.Int_c;_T29= _T28.val;_T60= _T29.f1;{enum Cyc_Absyn_Sign sn=_T64;int i=_T60;_T2A= sn;_T2B= (int)_T2A;
# 2022
if(_T2B!=1)goto _TL1F4;{struct Cyc_Int_pa_PrintArg_struct _T65;_T65.tag= 1;_T2E= i;
_T65.f1= (unsigned)_T2E;_T2D= _T65;}{struct Cyc_Int_pa_PrintArg_struct _T65=_T2D;void*_T66[1];_T66[0]= & _T65;_T2F= _tag_fat("%uU",sizeof(char),4U);_T30= _tag_fat(_T66,sizeof(void*),1);_T2C= Cyc_aprintf(_T2F,_T30);}_T31= Cyc_PP_text(_T2C);return _T31;_TL1F4:{struct Cyc_Int_pa_PrintArg_struct _T65;_T65.tag= 1;_T34= i;
_T65.f1= (unsigned long)_T34;_T33= _T65;}{struct Cyc_Int_pa_PrintArg_struct _T65=_T33;void*_T66[1];_T66[0]= & _T65;_T35= _tag_fat("%d",sizeof(char),3U);_T36= _tag_fat(_T66,sizeof(void*),1);_T32= Cyc_aprintf(_T35,_T36);}_T37= Cyc_PP_text(_T32);return _T37;}case 6: _T38= c;_T39= _T38.LongLong_c;_T3A= _T39.val;_T64= _T3A.f0;_T3B= c;_T3C= _T3B.LongLong_c;_T3D= _T3C.val;_T5F= _T3D.f1;{enum Cyc_Absyn_Sign sg=_T64;long long i=_T5F;_T3E= i;_T3F= (unsigned long long)_T3E;_T40= 
# 2027
Cyc_Absynpp_longlong2string(_T3F);_T41= Cyc_PP_text(_T40);return _T41;}case 7: _T42= c;_T43= _T42.Int128_c;_T44= _T43.val;_T64= _T44.f0;_T45= c;_T46= _T45.Int128_c;_T47= _T46.val;_T5F= _T47.f1;{enum Cyc_Absyn_Sign sg=_T64;long long i=_T5F;_T48= i;_T49= (unsigned long long)_T48;_T4A= 
# 2030
Cyc_Absynpp_longlong2string(_T49);_T4B= Cyc_PP_text(_T4A);return _T4B;}case 8: _T4C= c;_T4D= _T4C.Float_c;_T4E= _T4D.val;_T62= _T4E.f0;{struct _fat_ptr x=_T62;_T4F= 
# 2033
Cyc_PP_text(x);return _T4F;}case 1: _T50= 
# 2036
_tag_fat("NULL",sizeof(char),5U);_T51= Cyc_PP_text(_T50);return _T51;case 9: _T52= c;_T53= _T52.String_c;_T62= _T53.val;{struct _fat_ptr s=_T62;{struct Cyc_PP_Doc*_T65[3];_T55= 
# 2039
_tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T55))_T66=Cyc_PP_text(_T55);_T65[0]= _T66;});_T56= Cyc_Absynpp_string_escape(s);({__typeof__(Cyc_PP_text(_T56))_T66=Cyc_PP_text(_T56);_T65[1]= _T66;});_T57= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T57))_T66=Cyc_PP_text(_T57);_T65[2]= _T66;});_T58= _tag_fat(_T65,sizeof(struct Cyc_PP_Doc*),3);_T54= Cyc_PP_cat(_T58);}return _T54;}default: _T59= c;_T5A= _T59.Wstring_c;_T62= _T5A.val;{struct _fat_ptr s=_T62;{struct Cyc_PP_Doc*_T65[3];_T5C= 
# 2042
_tag_fat("L\"",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5C))_T66=Cyc_PP_text(_T5C);_T65[0]= _T66;});({__typeof__(Cyc_PP_text(s))_T66=Cyc_PP_text(s);_T65[1]= _T66;});_T5D= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5D))_T66=Cyc_PP_text(_T5D);_T65[2]= _T66;});_T5E= _tag_fat(_T65,sizeof(struct Cyc_PP_Doc*),3);_T5B= Cyc_PP_cat(_T5E);}return _T5B;}};}
# 2046
struct Cyc_PP_Doc*Cyc_Absynpp_primapp2doc(int inprec,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop _T0;int _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;enum Cyc_Absyn_Primop _TE;int _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_String_pa_PrintArg_struct _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_PP_Doc*_T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;const struct _CycFn*_T1C;int _T1D;long _T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_String_pa_PrintArg_struct _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;struct Cyc_PP_Doc*_T26;struct _fat_ptr _T27;struct Cyc_List_List*_T28;void*_T29;struct _fat_ptr _T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;struct Cyc_String_pa_PrintArg_struct _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_PP_Doc*_T31;struct Cyc_List_List*_T32;void*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;void*_T39;struct _fat_ptr _T3A;
struct Cyc_PP_Doc*ps=Cyc_Absynpp_prim2doc(p);_T0= p;_T1= (int)_T0;
# 2049
if(_T1!=18)goto _TL1F6;
if(es==0)goto _TL1FA;else{goto _TL1FB;}_TL1FB: _T2= es;_T3= _T2->tl;if(_T3!=0)goto _TL1FA;else{goto _TL1F8;}
_TL1FA:{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;({__typeof__(Cyc_PP_string_of_doc(ps,72))_T3C=Cyc_PP_string_of_doc(ps,72);_T3B.f1= _T3C;});_T4= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T4;void*_T3C[1];_T3C[0]= & _T3B;_T5= _tag_fat("Absynpp::primapp2doc Numelts: %s with bad args",sizeof(char),47U);_T6= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_impos(_T5,_T6);}goto _TL1F9;_TL1F8: _TL1F9:{struct Cyc_PP_Doc*_T3B[3];_T8= 
_tag_fat("numelts(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T8))_T3C=Cyc_PP_text(_T8);_T3B[0]= _T3C;});_T9= es;_TA= _T9->hd;_TB= (struct Cyc_Absyn_Exp*)_TA;({__typeof__(Cyc_Absynpp_exp2doc(_TB))_T3C=Cyc_Absynpp_exp2doc(_TB);_T3B[1]= _T3C;});_TC= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC))_T3C=Cyc_PP_text(_TC);_T3B[2]= _T3C;});_TD= _tag_fat(_T3B,sizeof(struct Cyc_PP_Doc*),3);_T7= Cyc_PP_cat(_TD);}return _T7;
_TL1F6: _TE= p;_TF= (int)_TE;if(_TF!=19)goto _TL1FC;
if(es==0)goto _TL200;else{goto _TL201;}_TL201: _T10= es;_T11= _T10->tl;if(_T11!=0)goto _TL200;else{goto _TL1FE;}
_TL200:{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;({__typeof__(Cyc_PP_string_of_doc(ps,72))_T3C=Cyc_PP_string_of_doc(ps,72);_T3B.f1= _T3C;});_T12= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T12;void*_T3C[1];_T3C[0]= & _T3B;_T13= _tag_fat("Absynpp::primapp2doc Tagof: %s with bad args",sizeof(char),45U);_T14= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_impos(_T13,_T14);}goto _TL1FF;_TL1FE: _TL1FF:{struct Cyc_PP_Doc*_T3B[3];_T16= 
_tag_fat("tagof(",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T16))_T3C=Cyc_PP_text(_T16);_T3B[0]= _T3C;});_T17= es;_T18= _T17->hd;_T19= (struct Cyc_Absyn_Exp*)_T18;({__typeof__(Cyc_Absynpp_exp2doc(_T19))_T3C=Cyc_Absynpp_exp2doc(_T19);_T3B[1]= _T3C;});_T1A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1A))_T3C=Cyc_PP_text(_T1A);_T3B[2]= _T3C;});_T1B= _tag_fat(_T3B,sizeof(struct Cyc_PP_Doc*),3);_T15= Cyc_PP_cat(_T1B);}return _T15;_TL1FC: _T1C= & Cyc_Absynpp_exp2doc_prec__fn;_T1D= inprec;_T1E= (long)_T1D;_T1F= (void*)_T1E;_T20= es;{
# 2059
struct Cyc_List_List*ds=Cyc_List_map_c(_T1C,_T1F,_T20);
if(ds!=0)goto _TL202;{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;
({__typeof__(Cyc_PP_string_of_doc(ps,72))_T3C=Cyc_PP_string_of_doc(ps,72);_T3B.f1= _T3C;});_T21= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T21;void*_T3C[1];_T3C[0]= & _T3B;_T22= _tag_fat("Absynpp::primapp2doc: %s with no args",sizeof(char),38U);_T23= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_impos(_T22,_T23);}goto _TL203;_TL202: _TL203: _T24= ds;_T25= _T24->tl;
if(_T25!=0)goto _TL204;{struct Cyc_PP_Doc*_T3B[3];
_T3B[0]= ps;_T27= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T27))_T3C=Cyc_PP_text(_T27);_T3B[1]= _T3C;});_T28= ds;_T29= _T28->hd;_T3B[2]= (struct Cyc_PP_Doc*)_T29;_T2A= _tag_fat(_T3B,sizeof(struct Cyc_PP_Doc*),3);_T26= Cyc_PP_cat(_T2A);}return _T26;_TL204: _T2B= ds;_T2C= _T2B->tl;_T2D= _T2C->tl;
if(_T2D==0)goto _TL206;{struct Cyc_String_pa_PrintArg_struct _T3B;_T3B.tag= 0;
({__typeof__(Cyc_PP_string_of_doc(ps,72))_T3C=Cyc_PP_string_of_doc(ps,72);_T3B.f1= _T3C;});_T2E= _T3B;}{struct Cyc_String_pa_PrintArg_struct _T3B=_T2E;void*_T3C[1];_T3C[0]= & _T3B;_T2F= _tag_fat("Absynpp::primapp2doc: %s with more than 2 args",sizeof(char),47U);_T30= _tag_fat(_T3C,sizeof(void*),1);Cyc_Warn_impos(_T2F,_T30);}goto _TL207;_TL206: _TL207:{struct Cyc_PP_Doc*_T3B[5];_T32= ds;_T33= _T32->hd;
# 2067
_T3B[0]= (struct Cyc_PP_Doc*)_T33;_T34= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T34))_T3C=Cyc_PP_text(_T34);_T3B[1]= _T3C;});_T3B[2]= ps;_T35= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T35))_T3C=Cyc_PP_text(_T35);_T3B[3]= _T3C;});_T36= ds;_T37= _T36->tl;_T38= _check_null(_T37);_T39= _T38->hd;_T3B[4]= (struct Cyc_PP_Doc*)_T39;_T3A= _tag_fat(_T3B,sizeof(struct Cyc_PP_Doc*),5);_T31= Cyc_PP_cat(_T3A);}return _T31;}}
# 2070
struct _fat_ptr Cyc_Absynpp_prim2str(enum Cyc_Absyn_Primop p){enum Cyc_Absyn_Primop _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;int _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: _T2= 
# 2073
_tag_fat("+",sizeof(char),2U);return _T2;case Cyc_Absyn_Times: _T3= 
# 2075
_tag_fat("*",sizeof(char),2U);return _T3;case Cyc_Absyn_Minus: _T4= 
# 2077
_tag_fat("-",sizeof(char),2U);return _T4;case Cyc_Absyn_UDiv: goto _LLA;case Cyc_Absyn_Div: _LLA: _T5= 
# 2080
_tag_fat("/",sizeof(char),2U);return _T5;case Cyc_Absyn_UMod: goto _LLE;case Cyc_Absyn_Mod: _LLE: _T7= Cyc_Absynpp_print_for_cycdoc;
# 2083
if(!_T7)goto _TL209;_T6= _tag_fat("\\%",sizeof(char),3U);goto _TL20A;_TL209: _T6= _tag_fat("%",sizeof(char),2U);_TL20A: return _T6;case Cyc_Absyn_Eq: _T8= 
# 2085
_tag_fat("==",sizeof(char),3U);return _T8;case Cyc_Absyn_Neq: _T9= 
# 2087
_tag_fat("!=",sizeof(char),3U);return _T9;case Cyc_Absyn_UGt: goto _LL16;case Cyc_Absyn_Gt: _LL16: _TA= 
# 2090
_tag_fat(">",sizeof(char),2U);return _TA;case Cyc_Absyn_ULt: goto _LL1A;case Cyc_Absyn_Lt: _LL1A: _TB= 
# 2093
_tag_fat("<",sizeof(char),2U);return _TB;case Cyc_Absyn_UGte: goto _LL1E;case Cyc_Absyn_Gte: _LL1E: _TC= 
# 2096
_tag_fat(">=",sizeof(char),3U);return _TC;case Cyc_Absyn_ULte: goto _LL22;case Cyc_Absyn_Lte: _LL22: _TD= 
# 2099
_tag_fat("<=",sizeof(char),3U);return _TD;case Cyc_Absyn_Not: _TE= 
# 2101
_tag_fat("!",sizeof(char),2U);return _TE;case Cyc_Absyn_Bitnot: _TF= 
# 2103
_tag_fat("~",sizeof(char),2U);return _TF;case Cyc_Absyn_Bitand: _T10= 
# 2105
_tag_fat("&",sizeof(char),2U);return _T10;case Cyc_Absyn_Bitor: _T11= 
# 2107
_tag_fat("|",sizeof(char),2U);return _T11;case Cyc_Absyn_Bitxor: _T12= 
# 2109
_tag_fat("^",sizeof(char),2U);return _T12;case Cyc_Absyn_Bitlshift: _T13= 
# 2111
_tag_fat("<<",sizeof(char),3U);return _T13;case Cyc_Absyn_Bitlrshift: _T14= 
# 2113
_tag_fat(">>",sizeof(char),3U);return _T14;case Cyc_Absyn_Numelts: _T15= 
# 2115
_tag_fat("numelts",sizeof(char),8U);return _T15;case Cyc_Absyn_Tagof: _T16= 
# 2117
_tag_fat("tagof",sizeof(char),6U);return _T16;default: _T17= 
# 2119
_tag_fat("?",sizeof(char),2U);return _T17;};}
# 2123
struct Cyc_PP_Doc*Cyc_Absynpp_prim2doc(enum Cyc_Absyn_Primop p){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_prim2str(p);_T1= Cyc_PP_text(_T0);return _T1;}
# 2125
long Cyc_Absynpp_is_declaration(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;_T0= s;{
void*_T3=_T0->r;_T1= (int*)_T3;_T2= *_T1;if(_T2!=12)goto _TL20B;
# 2128
return 1;_TL20B:
# 2130
 return 0;;}}
# 2134
static long Cyc_Absynpp_is_region_decl(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;_T0= d;{
void*_T3=_T0->r;_T1= (int*)_T3;_T2= *_T1;if(_T2!=4)goto _TL20D;
# 2137
return 1;_TL20D:
# 2139
 return 0;;}}extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 2151
struct _tuple14 Cyc_Absynpp_shadows(struct Cyc_Absyn_Decl*d,struct Cyc_List_List*varsinblock){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple1*_T6;void*_T7;long _T8;struct _tuple14 _T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;struct _tuple14 _TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple14 _TF;_T0= d;{
# 2153
void*_T10=_T0->r;struct Cyc_Absyn_Vardecl*_T11;_T1= (int*)_T10;_T2= *_T1;if(_T2!=0)goto _TL20F;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T12=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T10;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_T3= & Cyc_Absyn_qvar_cmp__fn;_T4= varsinblock;_T5= vd;_T6= _T5->name;_T7= (void*)_T6;_T8= 
# 2155
Cyc_List_mem(_T3,_T4,_T7);if(!_T8)goto _TL211;{struct _tuple14 _T12;
_T12.f0= 1;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TB= vd;_T13->hd= _TB->name;_T13->tl= 0;_TA= (struct Cyc_List_List*)_T13;}_T12.f1= _TA;_T9= _T12;}return _T9;_TL211:{struct _tuple14 _T12;
_T12.f0= 0;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TE= vd;_T13->hd= _TE->name;_T13->tl= varsinblock;_TD= (struct Cyc_List_List*)_T13;}_T12.f1= _TD;_TC= _T12;}return _TC;}_TL20F:{struct _tuple14 _T12;
# 2160
_T12.f0= 0;_T12.f1= varsinblock;_TF= _T12;}return _TF;;}}
# 2164
struct Cyc_PP_Doc*Cyc_Absynpp_block(long stmtexp,struct Cyc_PP_Doc*d){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;long _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;{struct Cyc_PP_Doc*_T8[5];
({__typeof__(Cyc_Absynpp_lb())_T9=Cyc_Absynpp_lb();_T8[0]= _T9;});({__typeof__(Cyc_PP_blank_doc())_T9=Cyc_PP_blank_doc();_T8[1]= _T9;});({__typeof__(Cyc_PP_nest(2,d))_T9=Cyc_PP_nest(2,d);_T8[2]= _T9;});({__typeof__(Cyc_PP_line_doc())_T9=Cyc_PP_line_doc();_T8[3]= _T9;});({__typeof__(Cyc_Absynpp_rb())_T9=Cyc_Absynpp_rb();_T8[4]= _T9;});_T1= _tag_fat(_T8,sizeof(struct Cyc_PP_Doc*),5);_T0= Cyc_PP_cat(_T1);}{struct Cyc_PP_Doc*block=_T0;_T2= stmtexp;
# 2167
if(!_T2)goto _TL213;{struct Cyc_PP_Doc*_T8[4];_T4= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4))_T9=Cyc_PP_text(_T4);_T8[0]= _T9;});_T8[1]= block;_T5= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5))_T9=Cyc_PP_text(_T5);_T8[2]= _T9;});({__typeof__(Cyc_PP_line_doc())_T9=Cyc_PP_line_doc();_T8[3]= _T9;});_T6= _tag_fat(_T8,sizeof(struct Cyc_PP_Doc*),4);_T3= Cyc_PP_cat(_T6);}block= _T3;goto _TL214;_TL213: _TL214: _T7= block;
# 2170
return _T7;}}
# 2173
struct Cyc_PP_Doc*Cyc_Absynpp_stmt2doc(struct Cyc_Absyn_Stmt*st,long stmtexp,struct Cyc_List_List*varsinblock,long prevdecl){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;long _T8;long _T9;struct Cyc_Absyn_Stmt*_TA;int*_TB;int _TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Stmt*_TE;long _TF;long _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Stmt*_T13;long _T14;long _T15;long _T16;struct Cyc_List_List*_T17;struct Cyc_PP_Doc*_T18;long _T19;struct Cyc_PP_Doc*_T1A;struct Cyc_PP_Doc*_T1B;long _T1C;long _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;long _T20;struct Cyc_PP_Doc*_T21;long _T22;struct Cyc_PP_Doc*_T23;struct _fat_ptr _T24;struct Cyc_PP_Doc*_T25;struct _fat_ptr _T26;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T27;struct Cyc_Absyn_Exp*_T28;struct _fat_ptr _T29;struct Cyc_PP_Doc*_T2A;struct Cyc_PP_Doc*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct Cyc_Absyn_Stmt*_T2F;int*_T30;int _T31;struct Cyc_PP_Doc*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_PP_Doc*_T35;long _T36;struct Cyc_PP_Doc*_T37;struct _fat_ptr _T38;struct Cyc_PP_Doc*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct _tuple10 _T3C;struct Cyc_PP_Doc*_T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;struct Cyc_PP_Doc*_T40;struct _fat_ptr _T41;struct _fat_ptr _T42;struct Cyc_PP_Doc*_T43;struct _fat_ptr _T44;struct Cyc_PP_Doc*_T45;struct _fat_ptr _T46;struct Cyc_String_pa_PrintArg_struct _T47;struct _fat_ptr*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;struct _tuple10 _T4C;struct _tuple10 _T4D;struct Cyc_PP_Doc*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct Cyc_PP_Doc*_T53;struct _fat_ptr _T54;struct Cyc_PP_Doc*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T59;struct Cyc_List_List*_T5A;struct _fat_ptr _T5B;struct Cyc_PP_Doc*_T5C;struct Cyc_PP_Doc*_T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_PP_Doc*_T61;struct _fat_ptr _T62;long _T63;long _T64;struct Cyc_PP_Doc*_T65;long _T66;long _T67;struct Cyc_PP_Doc*_T68;struct _fat_ptr _T69;long _T6A;struct Cyc_PP_Doc*_T6B;struct _fat_ptr _T6C;struct Cyc_PP_Doc*_T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct _tuple10 _T70;struct Cyc_PP_Doc*_T71;struct _fat_ptr _T72;struct Cyc_PP_Doc*_T73;struct _fat_ptr _T74;struct _fat_ptr _T75;struct _fat_ptr _T76;struct Cyc_PP_Doc*_T77;struct _fat_ptr _T78;struct Cyc_PP_Doc*_T79;struct _fat_ptr _T7A;struct Cyc_PP_Doc*_T7B;struct _fat_ptr _T7C;_T0= st;{
void*_T7D=_T0->r;struct Cyc_Absyn_Decl*_T7E;struct Cyc_List_List*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_Exp*_T81;struct _fat_ptr*_T82;struct Cyc_Absyn_Stmt*_T83;struct Cyc_Absyn_Stmt*_T84;struct Cyc_Absyn_Exp*_T85;_T1= (int*)_T7D;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2176
_tag_fat(";",sizeof(char),2U);_T4= Cyc_PP_text(_T3);return _T4;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T7D;_T85= _T86->f1;}{struct Cyc_Absyn_Exp*e=_T85;{struct Cyc_PP_Doc*_T86[2];
# 2179
({__typeof__(Cyc_Absynpp_exp2doc(e))_T87=Cyc_Absynpp_exp2doc(e);_T86[0]= _T87;});_T6= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6))_T87=Cyc_PP_text(_T6);_T86[1]= _T87;});_T7= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),2);_T5= Cyc_PP_cat(_T7);}return _T5;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T7D;_T84= _T86->f1;_T83= _T86->f2;}{struct Cyc_Absyn_Stmt*s1=_T84;struct Cyc_Absyn_Stmt*s2=_T83;_T8= Cyc_Absynpp_decls_first;
# 2182
if(_T8)goto _TL216;else{goto _TL218;}
_TL218:{struct Cyc_List_List*ds=0;
struct Cyc_Absyn_Stmt*curr=st;
long first=1;
long done=0;
_TL219: _T9= done;if(_T9)goto _TL21B;else{goto _TL21A;}
_TL21A: _TA= curr;{void*_T86=_TA->r;struct Cyc_Absyn_Stmt*_T87;struct Cyc_Absyn_Stmt*_T88;_TB= (int*)_T86;_TC= *_TB;if(_TC!=2)goto _TL21C;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T89=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T86;_T88= _T89->f1;_T87= _T89->f2;}{struct Cyc_Absyn_Stmt*sub1=_T88;struct Cyc_Absyn_Stmt*sub2=_T87;{struct Cyc_List_List*_T89=_cycalloc(sizeof(struct Cyc_List_List));_TE= sub1;_T10= first;
# 2190
if(!_T10)goto _TL21E;_TF= prevdecl;goto _TL21F;_TL21E: _TF= 0;_TL21F:({__typeof__(Cyc_Absynpp_stmt2doc(_TE,0,0,_TF))_T8A=Cyc_Absynpp_stmt2doc(_TE,0,0,_TF);_T89->hd= _T8A;});_T89->tl= ds;_TD= (struct Cyc_List_List*)_T89;}ds= _TD;{struct Cyc_List_List*_T89=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_PP_line_doc())_T8A=Cyc_PP_line_doc();_T89->hd= _T8A;});_T89->tl= ds;_T11= (struct Cyc_List_List*)_T89;}ds= _T11;
curr= sub2;
first= 0;goto _LL25;}_TL21C:{struct Cyc_List_List*_T89=_cycalloc(sizeof(struct Cyc_List_List));_T13= curr;_T14= stmtexp;_T16= first;
# 2196
if(!_T16)goto _TL220;_T15= prevdecl;goto _TL221;_TL220: _T15= 0;_TL221:({__typeof__(Cyc_Absynpp_stmt2doc(_T13,_T14,0,_T15))_T8A=Cyc_Absynpp_stmt2doc(_T13,_T14,0,_T15);_T89->hd= _T8A;});_T89->tl= ds;_T12= (struct Cyc_List_List*)_T89;}ds= _T12;
done= 1;goto _LL25;_LL25:;}goto _TL219;_TL21B: _T17= 
# 2201
Cyc_List_imp_rev(ds);_T18= Cyc_PP_cats(_T17);return _T18;}_TL216: _T19= 
# 2204
Cyc_Absynpp_is_declaration(s1);if(!_T19)goto _TL222;{struct Cyc_PP_Doc*_T86[2];_T1B= 
Cyc_Absynpp_stmt2doc(s1,0,0,prevdecl);({__typeof__(Cyc_Absynpp_block(0,_T1B))_T87=Cyc_Absynpp_block(0,_T1B);_T86[0]= _T87;});_T1C= 
Cyc_Absynpp_is_declaration(s2);if(!_T1C)goto _TL224;_T1D= stmtexp;_T1E= 
# 2208
Cyc_Absynpp_stmt2doc(s2,stmtexp,0,0);({__typeof__(Cyc_Absynpp_block(_T1D,_T1E))_T87=Cyc_Absynpp_block(_T1D,_T1E);_T86[1]= _T87;});goto _TL225;_TL224:
({__typeof__(Cyc_Absynpp_stmt2doc(s2,stmtexp,varsinblock,0))_T87=Cyc_Absynpp_stmt2doc(s2,stmtexp,varsinblock,0);_T86[1]= _T87;});_TL225: _T1F= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),2);_T1A= Cyc_PP_cat(_T1F);}
# 2205
return _T1A;_TL222: _T20= 
# 2211
Cyc_Absynpp_is_declaration(s2);if(!_T20)goto _TL226;{struct Cyc_PP_Doc*_T86[3];
({__typeof__(Cyc_Absynpp_stmt2doc(s1,0,varsinblock,prevdecl))_T87=Cyc_Absynpp_stmt2doc(s1,0,varsinblock,prevdecl);_T86[0]= _T87;});({__typeof__(Cyc_PP_line_doc())_T87=Cyc_PP_line_doc();_T86[1]= _T87;});_T22= stmtexp;_T23= 
Cyc_Absynpp_stmt2doc(s2,stmtexp,0,0);({__typeof__(Cyc_Absynpp_block(_T22,_T23))_T87=Cyc_Absynpp_block(_T22,_T23);_T86[2]= _T87;});_T24= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),3);_T21= Cyc_PP_cat(_T24);}
# 2212
return _T21;_TL226:{struct Cyc_PP_Doc*_T86[3];
# 2214
({__typeof__(Cyc_Absynpp_stmt2doc(s1,0,varsinblock,prevdecl))_T87=Cyc_Absynpp_stmt2doc(s1,0,varsinblock,prevdecl);_T86[0]= _T87;});({__typeof__(Cyc_PP_line_doc())_T87=Cyc_PP_line_doc();_T86[1]= _T87;});
({__typeof__(Cyc_Absynpp_stmt2doc(s2,stmtexp,varsinblock,0))_T87=Cyc_Absynpp_stmt2doc(s2,stmtexp,varsinblock,0);_T86[2]= _T87;});_T26= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),3);_T25= Cyc_PP_cat(_T26);}
# 2214
return _T25;}case 3: _T27= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T7D;_T28= _T27->f1;if(_T28!=0)goto _TL228;_T29= 
# 2218
_tag_fat("return;",sizeof(char),8U);_T2A= Cyc_PP_text(_T29);return _T2A;_TL228:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T7D;_T85= _T86->f1;}{struct Cyc_Absyn_Exp*eopt=_T85;{struct Cyc_PP_Doc*_T86[3];_T2C= 
# 2221
_tag_fat("return ",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T2C))_T87=Cyc_PP_text(_T2C);_T86[0]= _T87;});({__typeof__(Cyc_Absynpp_exp2doc(eopt))_T87=Cyc_Absynpp_exp2doc(eopt);_T86[1]= _T87;});_T2D= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T2D))_T87=Cyc_PP_text(_T2D);_T86[2]= _T87;});_T2E= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),3);_T2B= Cyc_PP_cat(_T2E);}return _T2B;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T7D;_T85= _T86->f1;_T84= _T86->f2;_T83= _T86->f3;}{struct Cyc_Absyn_Exp*e=_T85;struct Cyc_Absyn_Stmt*s1=_T84;struct Cyc_Absyn_Stmt*s2=_T83;
# 2224
long print_else;_T2F= s2;{
void*_T86=_T2F->r;_T30= (int*)_T86;_T31= *_T30;if(_T31!=0)goto _TL22A;
# 2227
print_else= 0;goto _LL2A;_TL22A:
# 2230
 print_else= 1;goto _LL2A;_LL2A:;}{struct Cyc_PP_Doc*_T86[5];_T33= 
# 2233
_tag_fat("if (",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T33))_T87=Cyc_PP_text(_T33);_T86[0]= _T87;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T87=Cyc_Absynpp_exp2doc(e);_T86[1]= _T87;});_T34= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T34))_T87=Cyc_PP_text(_T34);_T86[2]= _T87;});_T35= 
Cyc_Absynpp_stmt2doc(s1,0,0,1);({__typeof__(Cyc_Absynpp_block(0,_T35))_T87=Cyc_Absynpp_block(0,_T35);_T86[3]= _T87;});_T36= print_else;
if(!_T36)goto _TL22C;{struct Cyc_PP_Doc*_T87[2];_T38= 
_tag_fat("else ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T38))_T88=Cyc_PP_text(_T38);_T87[0]= _T88;});_T39= Cyc_Absynpp_stmt2doc(s2,0,0,1);({__typeof__(Cyc_Absynpp_block(0,_T39))_T88=Cyc_Absynpp_block(0,_T39);_T87[1]= _T88;});_T3A= _tag_fat(_T87,sizeof(struct Cyc_PP_Doc*),2);_T37= Cyc_PP_cat(_T3A);}
# 2235
_T86[4]= _T37;goto _TL22D;_TL22C:
# 2237
({__typeof__(Cyc_PP_nil_doc())_T87=Cyc_PP_nil_doc();_T86[4]= _T87;});_TL22D: _T3B= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),5);_T32= Cyc_PP_cat(_T3B);}
# 2233
return _T32;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T7D;_T3C= _T86->f1;_T85= _T3C.f0;_T84= _T86->f2;}{struct Cyc_Absyn_Exp*e=_T85;struct Cyc_Absyn_Stmt*s1=_T84;{struct Cyc_PP_Doc*_T86[4];_T3E= 
# 2240
_tag_fat("while (",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T3E))_T87=Cyc_PP_text(_T3E);_T86[0]= _T87;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T87=Cyc_Absynpp_exp2doc(e);_T86[1]= _T87;});_T3F= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T3F))_T87=Cyc_PP_text(_T3F);_T86[2]= _T87;});_T40= 
Cyc_Absynpp_stmt2doc(s1,0,0,1);({__typeof__(Cyc_Absynpp_block(0,_T40))_T87=Cyc_Absynpp_block(0,_T40);_T86[3]= _T87;});_T41= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),4);_T3D= Cyc_PP_cat(_T41);}
# 2240
return _T3D;}case 6: _T42= 
# 2244
_tag_fat("break;",sizeof(char),7U);_T43= Cyc_PP_text(_T42);return _T43;case 7: _T44= 
# 2247
_tag_fat("continue;",sizeof(char),10U);_T45= Cyc_PP_text(_T44);return _T45;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T7D;_T82= _T86->f1;}{struct _fat_ptr*x=_T82;{struct Cyc_String_pa_PrintArg_struct _T86;_T86.tag= 0;_T48= x;
# 2250
_T86.f1= *_T48;_T47= _T86;}{struct Cyc_String_pa_PrintArg_struct _T86=_T47;void*_T87[1];_T87[0]= & _T86;_T49= _tag_fat("goto %s;",sizeof(char),9U);_T4A= _tag_fat(_T87,sizeof(void*),1);_T46= Cyc_aprintf(_T49,_T4A);}_T4B= Cyc_PP_text(_T46);return _T4B;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T7D;_T85= _T86->f1;_T4C= _T86->f2;_T81= _T4C.f0;_T4D= _T86->f3;_T80= _T4D.f0;_T84= _T86->f4;}{struct Cyc_Absyn_Exp*e1=_T85;struct Cyc_Absyn_Exp*e2=_T81;struct Cyc_Absyn_Exp*e3=_T80;struct Cyc_Absyn_Stmt*s1=_T84;{struct Cyc_PP_Doc*_T86[8];_T4F= 
# 2253
_tag_fat("for(",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T4F))_T87=Cyc_PP_text(_T4F);_T86[0]= _T87;});({__typeof__(Cyc_Absynpp_exp2doc(e1))_T87=Cyc_Absynpp_exp2doc(e1);_T86[1]= _T87;});_T50= _tag_fat("; ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T50))_T87=Cyc_PP_text(_T50);_T86[2]= _T87;});({__typeof__(Cyc_Absynpp_exp2doc(e2))_T87=Cyc_Absynpp_exp2doc(e2);_T86[3]= _T87;});_T51= _tag_fat("; ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T51))_T87=Cyc_PP_text(_T51);_T86[4]= _T87;});({__typeof__(Cyc_Absynpp_exp2doc(e3))_T87=Cyc_Absynpp_exp2doc(e3);_T86[5]= _T87;});_T52= 
_tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T52))_T87=Cyc_PP_text(_T52);_T86[6]= _T87;});_T53= Cyc_Absynpp_stmt2doc(s1,0,0,1);({__typeof__(Cyc_Absynpp_block(0,_T53))_T87=Cyc_Absynpp_block(0,_T53);_T86[7]= _T87;});_T54= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),8);_T4E= Cyc_PP_cat(_T54);}
# 2253
return _T4E;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T7D;_T85= _T86->f1;_T7F= _T86->f2;}{struct Cyc_Absyn_Exp*e=_T85;struct Cyc_List_List*ss=_T7F;{struct Cyc_PP_Doc*_T86[8];_T56= 
# 2257
_tag_fat("switch (",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T56))_T87=Cyc_PP_text(_T56);_T86[0]= _T87;});({__typeof__(Cyc_Absynpp_exp2doc(e))_T87=Cyc_Absynpp_exp2doc(e);_T86[1]= _T87;});_T57= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T57))_T87=Cyc_PP_text(_T57);_T86[2]= _T87;});({__typeof__(Cyc_Absynpp_lb())_T87=Cyc_Absynpp_lb();_T86[3]= _T87;});({__typeof__(Cyc_PP_line_doc())_T87=Cyc_PP_line_doc();_T86[4]= _T87;});({__typeof__(Cyc_Absynpp_switchclauses2doc(ss))_T87=Cyc_Absynpp_switchclauses2doc(ss);_T86[5]= _T87;});
({__typeof__(Cyc_PP_line_doc())_T87=Cyc_PP_line_doc();_T86[6]= _T87;});({__typeof__(Cyc_Absynpp_rb())_T87=Cyc_Absynpp_rb();_T86[7]= _T87;});_T58= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),8);_T55= Cyc_PP_cat(_T58);}
# 2257
return _T55;}case 11: _T59= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T7D;_T5A= _T59->f1;if(_T5A!=0)goto _TL22E;_T5B= 
# 2261
_tag_fat("fallthru;",sizeof(char),10U);_T5C= Cyc_PP_text(_T5B);return _T5C;_TL22E:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T7D;_T7F= _T86->f1;}{struct Cyc_List_List*es=_T7F;{struct Cyc_PP_Doc*_T86[3];_T5E= 
# 2263
_tag_fat("fallthru(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T5E))_T87=Cyc_PP_text(_T5E);_T86[0]= _T87;});({__typeof__(Cyc_Absynpp_exps2doc_prec(20,es))_T87=Cyc_Absynpp_exps2doc_prec(20,es);_T86[1]= _T87;});_T5F= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5F))_T87=Cyc_PP_text(_T5F);_T86[2]= _T87;});_T60= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),3);_T5D= Cyc_PP_cat(_T60);}return _T5D;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T7D;_T7E= _T86->f1;_T84= _T86->f2;}{struct Cyc_Absyn_Decl*d=_T7E;struct Cyc_Absyn_Stmt*s1=_T84;
# 2266
struct _tuple14 _T86=Cyc_Absynpp_shadows(d,varsinblock);struct Cyc_List_List*_T87;long _T88;_T88= _T86.f0;_T87= _T86.f1;{long newblock=_T88;struct Cyc_List_List*newvarsinblock=_T87;{struct Cyc_PP_Doc*_T89[3];
({__typeof__(Cyc_Absynpp_decl2doc(d))_T8A=Cyc_Absynpp_decl2doc(d);_T89[0]= _T8A;});({__typeof__(Cyc_PP_line_doc())_T8A=Cyc_PP_line_doc();_T89[1]= _T8A;});({__typeof__(Cyc_Absynpp_stmt2doc(s1,stmtexp,newvarsinblock,1))_T8A=Cyc_Absynpp_stmt2doc(s1,stmtexp,newvarsinblock,1);_T89[2]= _T8A;});_T62= _tag_fat(_T89,sizeof(struct Cyc_PP_Doc*),3);_T61= Cyc_PP_cat(_T62);}{struct Cyc_PP_Doc*s=_T61;_T63= newblock;
if(_T63)goto _TL232;else{goto _TL233;}_TL233: _T64= Cyc_Absynpp_gen_clean_cyclone;if(_T64)goto _TL232;else{goto _TL230;}
_TL232: s= Cyc_Absynpp_block(stmtexp,s);goto _TL231;_TL230: _TL231: _T65= s;
# 2273
return _T65;}}}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T7D;_T82= _T86->f1;_T84= _T86->f2;}{struct _fat_ptr*x=_T82;struct Cyc_Absyn_Stmt*s1=_T84;_T66= Cyc_Absynpp_decls_first;
# 2276
if(!_T66)goto _TL234;_T67= Cyc_Absynpp_is_declaration(s1);if(!_T67)goto _TL234;{struct Cyc_PP_Doc*_T86[3];
({__typeof__(Cyc_PP_textptr(x))_T87=Cyc_PP_textptr(x);_T86[0]= _T87;});_T69= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T69))_T87=Cyc_PP_text(_T69);_T86[1]= _T87;});_T6A= stmtexp;_T6B= 
Cyc_Absynpp_stmt2doc(s1,stmtexp,0,0);({__typeof__(Cyc_Absynpp_block(_T6A,_T6B))_T87=Cyc_Absynpp_block(_T6A,_T6B);_T86[2]= _T87;});_T6C= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),3);_T68= Cyc_PP_cat(_T6C);}
# 2277
return _T68;_TL234:{struct Cyc_PP_Doc*_T86[3];
# 2280
({__typeof__(Cyc_PP_textptr(x))_T87=Cyc_PP_textptr(x);_T86[0]= _T87;});_T6E= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T6E))_T87=Cyc_PP_text(_T6E);_T86[1]= _T87;});({__typeof__(Cyc_Absynpp_stmt2doc(s1,stmtexp,varsinblock,0))_T87=Cyc_Absynpp_stmt2doc(s1,stmtexp,varsinblock,0);_T86[2]= _T87;});_T6F= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),3);_T6D= Cyc_PP_cat(_T6F);}return _T6D;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T7D;_T84= _T86->f1;_T70= _T86->f2;_T85= _T70.f0;}{struct Cyc_Absyn_Stmt*s1=_T84;struct Cyc_Absyn_Exp*e=_T85;{struct Cyc_PP_Doc*_T86[5];_T72= 
# 2283
_tag_fat("do ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T72))_T87=Cyc_PP_text(_T72);_T86[0]= _T87;});_T73= Cyc_Absynpp_stmt2doc(s1,0,0,1);({__typeof__(Cyc_Absynpp_block(0,_T73))_T87=Cyc_Absynpp_block(0,_T73);_T86[1]= _T87;});_T74= _tag_fat(" while (",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T74))_T87=Cyc_PP_text(_T74);_T86[2]= _T87;});
({__typeof__(Cyc_Absynpp_exp2doc(e))_T87=Cyc_Absynpp_exp2doc(e);_T86[3]= _T87;});_T75= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T75))_T87=Cyc_PP_text(_T75);_T86[4]= _T87;});_T76= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),5);_T71= Cyc_PP_cat(_T76);}
# 2283
return _T71;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T86=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T7D;_T84= _T86->f1;_T7F= _T86->f2;}{struct Cyc_Absyn_Stmt*s1=_T84;struct Cyc_List_List*ss=_T7F;{struct Cyc_PP_Doc*_T86[4];_T78= 
# 2287
_tag_fat("try ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T78))_T87=Cyc_PP_text(_T78);_T86[0]= _T87;});_T79= Cyc_Absynpp_stmt2doc(s1,0,0,1);({__typeof__(Cyc_Absynpp_block(0,_T79))_T87=Cyc_Absynpp_block(0,_T79);_T86[1]= _T87;});_T7A= _tag_fat(" catch ",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T7A))_T87=Cyc_PP_text(_T7A);_T86[2]= _T87;});_T7B= 
Cyc_Absynpp_switchclauses2doc(ss);({__typeof__(Cyc_Absynpp_block(0,_T7B))_T87=Cyc_Absynpp_block(0,_T7B);_T86[3]= _T87;});_T7C= _tag_fat(_T86,sizeof(struct Cyc_PP_Doc*),4);_T77= Cyc_PP_cat(_T7C);}
# 2287
return _T77;}};}}extern struct Cyc_PP_Doc*Cyc_Absynpp_pat2doc(struct Cyc_Absyn_Pat*);void* __attribute__((weak )) Cyc_Absynpp_pat2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_pat2doc((struct Cyc_Absyn_Pat*)a0);}const struct _CycFn Cyc_Absynpp_pat2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_pat2doc__entry,(void(*)(void))Cyc_Absynpp_pat2doc};extern struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct _tuple18*);void* __attribute__((weak )) Cyc_Absynpp_dp2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_dp2doc((struct _tuple18*)a0);}const struct _CycFn Cyc_Absynpp_dp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_dp2doc__entry,(void(*)(void))Cyc_Absynpp_dp2doc};
# 2292
struct Cyc_PP_Doc*Cyc_Absynpp_pat2doc(struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;enum Cyc_Absyn_Sign _T7;int _T8;struct _fat_ptr _T9;struct Cyc_Int_pa_PrintArg_struct _TA;int _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;struct _fat_ptr _TF;struct Cyc_Int_pa_PrintArg_struct _T10;int _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc_PP_Doc*_T14;struct _fat_ptr _T15;struct Cyc_String_pa_PrintArg_struct _T16;char _T17;unsigned char _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_PP_Doc*_T1B;struct Cyc_PP_Doc*_T1C;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1D;struct Cyc_Absyn_Pat*_T1E;struct Cyc_Absyn_Pat*_T1F;void*_T20;int*_T21;int _T22;struct Cyc_Absyn_Vardecl*_T23;struct _tuple1*_T24;struct Cyc_PP_Doc*_T25;struct Cyc_PP_Doc*_T26;struct Cyc_Absyn_Vardecl*_T27;struct _tuple1*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc_PP_Doc*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_PP_Doc*_T30;struct Cyc_Absyn_Vardecl*_T31;struct _tuple1*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_PP_Doc*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T39;struct Cyc_Absyn_Pat*_T3A;struct Cyc_Absyn_Pat*_T3B;void*_T3C;int*_T3D;int _T3E;struct Cyc_PP_Doc*_T3F;struct _fat_ptr _T40;struct Cyc_Absyn_Vardecl*_T41;struct _tuple1*_T42;struct _fat_ptr _T43;struct Cyc_PP_Doc*_T44;struct _fat_ptr _T45;struct Cyc_Absyn_Vardecl*_T46;struct _tuple1*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;struct Cyc_PP_Doc*_T4A;struct _fat_ptr _T4B;long _T4C;struct Cyc_PP_Doc*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;const struct _CycFn*_T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;struct _fat_ptr _T54;void*_T55;long _T56;struct Cyc_PP_Doc*_T57;struct _fat_ptr _T58;const struct _CycFn*_T59;struct _fat_ptr _T5A;const struct _CycFn*_T5B;struct Cyc_List_List*_T5C;struct Cyc_List_List*_T5D;long _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;long _T63;int*_T64;int _T65;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T66;void*_T67;int*_T68;int _T69;void*_T6A;struct Cyc_PP_Doc*_T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;const struct _CycFn*_T6F;struct Cyc_List_List*_T70;struct Cyc_List_List*_T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct _fat_ptr _T74;const struct _CycFn*_T75;struct Cyc_List_List*_T76;struct Cyc_List_List*_T77;struct _fat_ptr _T78;struct Cyc_PP_Doc*_T79;struct _fat_ptr _T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;const struct _CycFn*_T7D;struct Cyc_List_List*_T7E;struct Cyc_List_List*_T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct _fat_ptr _T82;const struct _CycFn*_T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;struct _fat_ptr _T86;struct Cyc_Absyn_Enumfield*_T87;struct _tuple1*_T88;struct Cyc_PP_Doc*_T89;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T8A;struct Cyc_List_List*_T8B;struct Cyc_Absyn_Datatypefield*_T8C;struct _tuple1*_T8D;struct Cyc_PP_Doc*_T8E;struct _fat_ptr _T8F;long _T90;struct Cyc_PP_Doc*_T91;struct Cyc_Absyn_Datatypefield*_T92;struct _tuple1*_T93;struct _fat_ptr _T94;struct _fat_ptr _T95;struct _fat_ptr _T96;const struct _CycFn*_T97;struct Cyc_List_List*_T98;struct Cyc_List_List*_T99;struct _fat_ptr _T9A;struct Cyc_PP_Doc*_T9B;_T0= p;{
void*_T9C=_T0->r;struct Cyc_Absyn_Exp*_T9D;struct Cyc_Absyn_Datatypefield*_T9E;struct Cyc_Absyn_Enumfield*_T9F;long _TA0;struct Cyc_List_List*_TA1;struct Cyc_List_List*_TA2;struct Cyc_Absyn_Vardecl*_TA3;struct Cyc_Absyn_Pat*_TA4;void*_TA5;struct _fat_ptr _TA6;char _TA7;long _TA8;enum Cyc_Absyn_Sign _TA9;_T1= (int*)_T9C;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2295
_tag_fat("_",sizeof(char),2U);_T4= Cyc_PP_text(_T3);return _T4;case 8: _T5= 
# 2297
_tag_fat("NULL",sizeof(char),5U);_T6= Cyc_PP_text(_T5);return _T6;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T9C;_TA9= _TAA->f1;_TA8= _TAA->f2;}{enum Cyc_Absyn_Sign sg=_TA9;int i=_TA8;_T7= sg;_T8= (int)_T7;
# 2300
if(_T8==1)goto _TL237;{struct Cyc_Int_pa_PrintArg_struct _TAA;_TAA.tag= 1;_TB= i;
_TAA.f1= (unsigned long)_TB;_TA= _TAA;}{struct Cyc_Int_pa_PrintArg_struct _TAA=_TA;void*_TAB[1];_TAB[0]= & _TAA;_TC= _tag_fat("%d",sizeof(char),3U);_TD= _tag_fat(_TAB,sizeof(void*),1);_T9= Cyc_aprintf(_TC,_TD);}_TE= Cyc_PP_text(_T9);return _TE;_TL237:{struct Cyc_Int_pa_PrintArg_struct _TAA;_TAA.tag= 1;_T11= i;
_TAA.f1= (unsigned)_T11;_T10= _TAA;}{struct Cyc_Int_pa_PrintArg_struct _TAA=_T10;void*_TAB[1];_TAB[0]= & _TAA;_T12= _tag_fat("%u",sizeof(char),3U);_T13= _tag_fat(_TAB,sizeof(void*),1);_TF= Cyc_aprintf(_T12,_T13);}_T14= Cyc_PP_text(_TF);return _T14;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T9C;_TA7= _TAA->f1;}{char ch=_TA7;{struct Cyc_String_pa_PrintArg_struct _TAA;_TAA.tag= 0;_T17= ch;_T18= (unsigned char)_T17;
# 2304
({__typeof__(Cyc_Absynpp_char_escape(_T18))_TAB=Cyc_Absynpp_char_escape(_T18);_TAA.f1= _TAB;});_T16= _TAA;}{struct Cyc_String_pa_PrintArg_struct _TAA=_T16;void*_TAB[1];_TAB[0]= & _TAA;_T19= _tag_fat("'%s'",sizeof(char),5U);_T1A= _tag_fat(_TAB,sizeof(void*),1);_T15= Cyc_aprintf(_T19,_T1A);}_T1B= Cyc_PP_text(_T15);return _T1B;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T9C;_TA6= _TAA->f1;}{struct _fat_ptr x=_TA6;_T1C= 
# 2306
Cyc_PP_text(x);return _T1C;}case 1: _T1D= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T9C;_T1E= _T1D->f2;_T1F= (struct Cyc_Absyn_Pat*)_T1E;_T20= _T1F->r;_T21= (int*)_T20;_T22= *_T21;if(_T22!=0)goto _TL239;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA5;_T23= vd;_T24= _T23->name;_T25= 
# 2309
Cyc_Absynpp_qvar2doc(_T24);return _T25;}_TL239:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;_TA4= _TAA->f2;}{struct Cyc_Absyn_Vardecl*vd=_TA5;struct Cyc_Absyn_Pat*p2=_TA4;{struct Cyc_PP_Doc*_TAA[3];_T27= vd;_T28= _T27->name;
# 2311
({__typeof__(Cyc_Absynpp_qvar2doc(_T28))_TAB=Cyc_Absynpp_qvar2doc(_T28);_TAA[0]= _TAB;});_T29= _tag_fat(" as ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T29))_TAB=Cyc_PP_text(_T29);_TAA[1]= _TAB;});({__typeof__(Cyc_Absynpp_pat2doc(p2))_TAB=Cyc_Absynpp_pat2doc(p2);_TAA[2]= _TAB;});_T2A= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),3);_T26= Cyc_PP_cat(_T2A);}return _T26;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;_TA3= _TAA->f2;}{struct Cyc_Absyn_Tvar*tv=_TA5;struct Cyc_Absyn_Vardecl*vd=_TA3;{struct Cyc_PP_Doc*_TAA[5];_T2C= 
# 2314
_tag_fat("alias",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T2C))_TAB=Cyc_PP_text(_T2C);_TAA[0]= _TAB;});_T2D= _tag_fat(" <",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2D))_TAB=Cyc_PP_text(_T2D);_TAA[1]= _TAB;});({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TAB=Cyc_Absynpp_tvar2doc(tv);_TAA[2]= _TAB;});_T2E= _tag_fat("> ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2E))_TAB=Cyc_PP_text(_T2E);_TAA[3]= _TAB;});({__typeof__(Cyc_Absynpp_vardecl2doc(vd,0))_TAB=Cyc_Absynpp_vardecl2doc(vd,0);_TAA[4]= _TAB;});_T2F= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),5);_T2B= Cyc_PP_cat(_T2F);}return _T2B;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;_TA3= _TAA->f2;}{struct Cyc_Absyn_Tvar*tv=_TA5;struct Cyc_Absyn_Vardecl*vd=_TA3;{struct Cyc_PP_Doc*_TAA[4];_T31= vd;_T32= _T31->name;
# 2317
({__typeof__(Cyc_Absynpp_qvar2doc(_T32))_TAB=Cyc_Absynpp_qvar2doc(_T32);_TAA[0]= _TAB;});_T33= _tag_fat("<",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T33))_TAB=Cyc_PP_text(_T33);_TAA[1]= _TAB;});({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TAB=Cyc_Absynpp_tvar2doc(tv);_TAA[2]= _TAB;});_T34= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T34))_TAB=Cyc_PP_text(_T34);_TAA[3]= _TAB;});_T35= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),4);_T30= Cyc_PP_cat(_T35);}return _T30;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;}{struct Cyc_Absyn_Pat*p2=_TA5;{struct Cyc_PP_Doc*_TAA[2];_T37= 
# 2320
_tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T37))_TAB=Cyc_PP_text(_T37);_TAA[0]= _TAB;});({__typeof__(Cyc_Absynpp_pat2doc(p2))_TAB=Cyc_Absynpp_pat2doc(p2);_TAA[1]= _TAB;});_T38= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),2);_T36= Cyc_PP_cat(_T38);}return _T36;}case 3: _T39= (struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T9C;_T3A= _T39->f2;_T3B= (struct Cyc_Absyn_Pat*)_T3A;_T3C= _T3B->r;_T3D= (int*)_T3C;_T3E= *_T3D;if(_T3E!=0)goto _TL23B;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA5;{struct Cyc_PP_Doc*_TAA[2];_T40= 
# 2323
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T40))_TAB=Cyc_PP_text(_T40);_TAA[0]= _TAB;});_T41= vd;_T42= _T41->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T42))_TAB=Cyc_Absynpp_qvar2doc(_T42);_TAA[1]= _TAB;});_T43= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),2);_T3F= Cyc_PP_cat(_T43);}return _T3F;}_TL23B:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;_TA4= _TAA->f2;}{struct Cyc_Absyn_Vardecl*vd=_TA5;struct Cyc_Absyn_Pat*p2=_TA4;{struct Cyc_PP_Doc*_TAA[4];_T45= 
# 2325
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T45))_TAB=Cyc_PP_text(_T45);_TAA[0]= _TAB;});_T46= vd;_T47= _T46->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T47))_TAB=Cyc_Absynpp_qvar2doc(_T47);_TAA[1]= _TAB;});_T48= _tag_fat(" as ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T48))_TAB=Cyc_PP_text(_T48);_TAA[2]= _TAB;});({__typeof__(Cyc_Absynpp_pat2doc(p2))_TAB=Cyc_Absynpp_pat2doc(p2);_TAA[3]= _TAB;});_T49= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),4);_T44= Cyc_PP_cat(_T49);}return _T44;}case 14:{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;}{struct _tuple1*q=_TA5;_T4A= 
# 2328
Cyc_Absynpp_qvar2doc(q);return _T4A;}case 15:{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T9C;_TA5= _TAA->f1;_TA2= _TAA->f2;_TA8= _TAA->f3;}{struct _tuple1*q=_TA5;struct Cyc_List_List*ps=_TA2;long dots=_TA8;_T4C= dots;
# 2331
if(!_T4C)goto _TL23D;_T4B= _tag_fat(", ...)",sizeof(char),7U);goto _TL23E;_TL23D: _T4B= _tag_fat(")",sizeof(char),2U);_TL23E: {struct _fat_ptr term=_T4B;{struct Cyc_PP_Doc*_TAA[2];
({__typeof__(Cyc_Absynpp_qvar2doc(q))_TAB=Cyc_Absynpp_qvar2doc(q);_TAA[0]= _TAB;});_T4E= _tag_fat("(",sizeof(char),2U);_T4F= term;_T50= _tag_fat(",",sizeof(char),2U);_T51= & Cyc_Absynpp_pat2doc__fn;_T52= ps;_T53= Cyc_List_map(_T51,_T52);({__typeof__(Cyc_PP_group(_T4E,_T4F,_T50,_T53))_TAB=Cyc_PP_group(_T4E,_T4F,_T50,_T53);_TAA[1]= _TAB;});_T54= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),2);_T4D= Cyc_PP_cat(_T54);}return _T4D;}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T9C;_T55= _TAA->f1;_TA5= (void*)_T55;_TA8= _TAA->f2;_TA2= _TAA->f3;_TA1= _TAA->f4;_TA0= _TAA->f5;}{void*topt=_TA5;long is_tuple=_TA8;struct Cyc_List_List*exists=_TA2;struct Cyc_List_List*dps=_TA1;long dots=_TA0;_T56= is_tuple;
# 2335
if(!_T56)goto _TL23F;{struct Cyc_PP_Doc*_TAA[4];
({__typeof__(Cyc_Absynpp_dollar())_TAB=Cyc_Absynpp_dollar();_TAA[0]= _TAB;});_T58= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T58))_TAB=Cyc_PP_text(_T58);_TAA[1]= _TAB;});_T59= & Cyc_Absynpp_pat2doc__fn;_T5A= _tag_fat(",",sizeof(char),2U);_T5B= & Cyc_Core_snd__fn;_T5C= dps;_T5D= Cyc_List_map(_T5B,_T5C);({__typeof__(Cyc_PP_ppseq(_T59,_T5A,_T5D))_TAB=Cyc_PP_ppseq(_T59,_T5A,_T5D);_TAA[2]= _TAB;});_T5E= dots;
if(!_T5E)goto _TL241;_T5F= _tag_fat(", ...)",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T5F))_TAB=Cyc_PP_text(_T5F);_TAA[3]= _TAB;});goto _TL242;_TL241: _T60= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T60))_TAB=Cyc_PP_text(_T60);_TAA[3]= _TAB;});_TL242: _T61= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),4);_T57= Cyc_PP_cat(_T61);}
# 2336
return _T57;
# 2339
_TL23F: _T63= dots;if(!_T63)goto _TL243;_T62= _tag_fat(", ...}",sizeof(char),7U);goto _TL244;_TL243: _T62= _tag_fat("}",sizeof(char),2U);_TL244: {struct _fat_ptr term=_T62;
if(topt==0)goto _TL245;{
void*_TAA=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _TAB;_T64= (int*)_TAA;_T65= *_T64;if(_T65!=0)goto _TL247;_T66= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAA;_T67= _T66->f1;_T68= (int*)_T67;_T69= *_T68;if(_T69!=24)goto _TL249;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAA;_T6A= _TAC->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TAD=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6A;_TAB= _TAD->f1;}}{union Cyc_Absyn_AggrInfo info=_TAB;
# 2343
struct _tuple12 _TAC=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_TAD;_TAD= _TAC.f1;{struct _tuple1*n=_TAD;{struct Cyc_PP_Doc*_TAE[4];
({__typeof__(Cyc_Absynpp_qvar2doc(n))_TAF=Cyc_Absynpp_qvar2doc(n);_TAE[0]= _TAF;});({__typeof__(Cyc_Absynpp_lb())_TAF=Cyc_Absynpp_lb();_TAE[1]= _TAF;});_T6C= _tag_fat("<",sizeof(char),2U);_T6D= _tag_fat(">",sizeof(char),2U);_T6E= _tag_fat(",",sizeof(char),2U);_T6F= & Cyc_Absynpp_tvar2doc__fn;_T70= exists;_T71= Cyc_List_map(_T6F,_T70);({__typeof__(Cyc_PP_egroup(_T6C,_T6D,_T6E,_T71))_TAF=Cyc_PP_egroup(_T6C,_T6D,_T6E,_T71);_TAE[2]= _TAF;});_T72= 
_tag_fat("",sizeof(char),1U);_T73= term;_T74= _tag_fat(",",sizeof(char),2U);_T75= & Cyc_Absynpp_dp2doc__fn;_T76= dps;_T77= Cyc_List_map(_T75,_T76);({__typeof__(Cyc_PP_group(_T72,_T73,_T74,_T77))_TAF=Cyc_PP_group(_T72,_T73,_T74,_T77);_TAE[3]= _TAF;});_T78= _tag_fat(_TAE,sizeof(struct Cyc_PP_Doc*),4);_T6B= Cyc_PP_cat(_T78);}
# 2344
return _T6B;}}_TL249: goto _LL2C;_TL247: _LL2C: goto _LL29;_LL29:;}goto _TL246;_TL245: _TL246:{struct Cyc_PP_Doc*_TAA[3];
# 2350
({__typeof__(Cyc_Absynpp_lb())_TAB=Cyc_Absynpp_lb();_TAA[0]= _TAB;});_T7A= _tag_fat("<",sizeof(char),2U);_T7B= _tag_fat(">",sizeof(char),2U);_T7C= _tag_fat(",",sizeof(char),2U);_T7D= & Cyc_Absynpp_tvar2doc__fn;_T7E= exists;_T7F= Cyc_List_map(_T7D,_T7E);({__typeof__(Cyc_PP_egroup(_T7A,_T7B,_T7C,_T7F))_TAB=Cyc_PP_egroup(_T7A,_T7B,_T7C,_T7F);_TAA[1]= _TAB;});_T80= 
_tag_fat("",sizeof(char),1U);_T81= term;_T82= _tag_fat(",",sizeof(char),2U);_T83= & Cyc_Absynpp_dp2doc__fn;_T84= dps;_T85= Cyc_List_map(_T83,_T84);({__typeof__(Cyc_PP_group(_T80,_T81,_T82,_T85))_TAB=Cyc_PP_group(_T80,_T81,_T82,_T85);_TAA[2]= _TAB;});_T86= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),3);_T79= Cyc_PP_cat(_T86);}
# 2350
return _T79;}}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T9C;_T9F= _TAA->f2;}{struct Cyc_Absyn_Enumfield*ef=_T9F;_T9F= ef;goto _LL22;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T9C;_T9F= _TAA->f2;}_LL22: {struct Cyc_Absyn_Enumfield*ef=_T9F;_T87= ef;_T88= _T87->name;_T89= 
# 2357
Cyc_Absynpp_qvar2doc(_T88);return _T89;}case 7: _T8A= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T9C;_T8B= _T8A->f3;if(_T8B!=0)goto _TL24B;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T9C;_T9E= _TAA->f2;}{struct Cyc_Absyn_Datatypefield*tuf=_T9E;_T8C= tuf;_T8D= _T8C->name;_T8E= 
# 2360
Cyc_Absynpp_qvar2doc(_T8D);return _T8E;}_TL24B:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T9C;_T9E= _TAA->f2;_TA2= _TAA->f3;_TA8= _TAA->f4;}{struct Cyc_Absyn_Datatypefield*tuf=_T9E;struct Cyc_List_List*ps=_TA2;long dots=_TA8;_T90= dots;
# 2362
if(!_T90)goto _TL24D;_T8F= _tag_fat(", ...)",sizeof(char),7U);goto _TL24E;_TL24D: _T8F= _tag_fat(")",sizeof(char),2U);_TL24E: {struct _fat_ptr term=_T8F;{struct Cyc_PP_Doc*_TAA[2];_T92= tuf;_T93= _T92->name;
({__typeof__(Cyc_Absynpp_qvar2doc(_T93))_TAB=Cyc_Absynpp_qvar2doc(_T93);_TAA[0]= _TAB;});_T94= _tag_fat("(",sizeof(char),2U);_T95= term;_T96= _tag_fat(",",sizeof(char),2U);_T97= & Cyc_Absynpp_pat2doc__fn;_T98= ps;_T99= Cyc_List_map(_T97,_T98);({__typeof__(Cyc_PP_egroup(_T94,_T95,_T96,_T99))_TAB=Cyc_PP_egroup(_T94,_T95,_T96,_T99);_TAA[1]= _TAB;});_T9A= _tag_fat(_TAA,sizeof(struct Cyc_PP_Doc*),2);_T91= Cyc_PP_cat(_T9A);}return _T91;}}default:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_TAA=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T9C;_T9D= _TAA->f1;}{struct Cyc_Absyn_Exp*e=_T9D;_T9B= 
# 2366
Cyc_Absynpp_exp2doc(e);return _T9B;}};}}
# 2370
struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct _tuple18*dp){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;const struct _CycFn*_T4;struct _tuple18*_T5;struct _tuple18 _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple18*_T9;struct _tuple18 _TA;struct Cyc_Absyn_Pat*_TB;struct _fat_ptr _TC;{struct Cyc_PP_Doc*_TD[2];_T1= 
_tag_fat("",sizeof(char),1U);_T2= _tag_fat("=",sizeof(char),2U);_T3= _tag_fat("=",sizeof(char),2U);_T4= & Cyc_Absynpp_designator2doc__fn;_T5= dp;_T6= *_T5;_T7= _T6.f0;_T8= Cyc_List_map(_T4,_T7);({__typeof__(Cyc_PP_egroup(_T1,_T2,_T3,_T8))_TE=Cyc_PP_egroup(_T1,_T2,_T3,_T8);_TD[0]= _TE;});_T9= dp;_TA= *_T9;_TB= _TA.f1;({__typeof__(Cyc_Absynpp_pat2doc(_TB))_TE=Cyc_Absynpp_pat2doc(_TB);_TD[1]= _TE;});_TC= _tag_fat(_TD,sizeof(struct Cyc_PP_Doc*),2);_T0= Cyc_PP_cat(_TC);}return _T0;}
# 2374
struct Cyc_PP_Doc*Cyc_Absynpp_switchclause2doc(struct Cyc_Absyn_Switch_clause*c){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Stmt*_T1;long _T2;struct Cyc_Absyn_Switch_clause*_T3;struct Cyc_Absyn_Stmt*_T4;long _T5;struct Cyc_Absyn_Switch_clause*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Switch_clause*_T8;struct Cyc_Absyn_Pat*_T9;void*_TA;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TB;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TC;void*_TD;struct Cyc_PP_Doc*_TE;struct _fat_ptr _TF;struct Cyc_PP_Doc*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Switch_clause*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_PP_Doc*_T15;struct _fat_ptr _T16;struct Cyc_Absyn_Switch_clause*_T17;struct Cyc_Absyn_Pat*_T18;struct _fat_ptr _T19;struct Cyc_PP_Doc*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct Cyc_PP_Doc*_T1D;struct _fat_ptr _T1E;struct Cyc_Absyn_Switch_clause*_T1F;struct Cyc_Absyn_Pat*_T20;struct _fat_ptr _T21;struct Cyc_Absyn_Switch_clause*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;struct _fat_ptr _T25;struct Cyc_PP_Doc*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;_T0= c;_T1= _T0->body;{
# 2376
struct Cyc_PP_Doc*body=Cyc_Absynpp_stmt2doc(_T1,0,0,0);_T2= Cyc_Absynpp_decls_first;
# 2378
if(!_T2)goto _TL24F;_T3= c;_T4= _T3->body;_T5= Cyc_Absynpp_is_declaration(_T4);if(!_T5)goto _TL24F;
body= Cyc_Absynpp_block(0,body);goto _TL250;_TL24F: _TL250: _T6= c;_T7= _T6->where_clause;
# 2381
if(_T7!=0)goto _TL251;_T8= c;_T9= _T8->pattern;_TA= _T9->r;_TB= & Cyc_Absyn_Wild_p_val;_TC= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TB;_TD= (void*)_TC;if(_TA!=_TD)goto _TL251;{struct Cyc_PP_Doc*_T29[2];_TF= 
_tag_fat("default: ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_TF))_T2A=Cyc_PP_text(_TF);_T29[0]= _T2A;});{struct Cyc_PP_Doc*_T2A[2];({__typeof__(Cyc_PP_line_doc())_T2B=Cyc_PP_line_doc();_T2A[0]= _T2B;});_T2A[1]= body;_T11= _tag_fat(_T2A,sizeof(struct Cyc_PP_Doc*),2);_T10= Cyc_PP_cat(_T11);}({__typeof__(Cyc_PP_nest(2,_T10))_T2A=Cyc_PP_nest(2,_T10);_T29[1]= _T2A;});_T12= _tag_fat(_T29,sizeof(struct Cyc_PP_Doc*),2);_TE= Cyc_PP_cat(_T12);}return _TE;_TL251: _T13= c;_T14= _T13->where_clause;
# 2384
if(_T14!=0)goto _TL253;{struct Cyc_PP_Doc*_T29[4];_T16= 
_tag_fat("case ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T16))_T2A=Cyc_PP_text(_T16);_T29[0]= _T2A;});_T17= c;_T18= _T17->pattern;({__typeof__(Cyc_Absynpp_pat2doc(_T18))_T2A=Cyc_Absynpp_pat2doc(_T18);_T29[1]= _T2A;});_T19= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T19))_T2A=Cyc_PP_text(_T19);_T29[2]= _T2A;});{struct Cyc_PP_Doc*_T2A[2];({__typeof__(Cyc_PP_line_doc())_T2B=Cyc_PP_line_doc();_T2A[0]= _T2B;});_T2A[1]= body;_T1B= _tag_fat(_T2A,sizeof(struct Cyc_PP_Doc*),2);_T1A= Cyc_PP_cat(_T1B);}({__typeof__(Cyc_PP_nest(2,_T1A))_T2A=Cyc_PP_nest(2,_T1A);_T29[3]= _T2A;});_T1C= _tag_fat(_T29,sizeof(struct Cyc_PP_Doc*),4);_T15= Cyc_PP_cat(_T1C);}return _T15;_TL253:{struct Cyc_PP_Doc*_T29[6];_T1E= 
# 2387
_tag_fat("case ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T1E))_T2A=Cyc_PP_text(_T1E);_T29[0]= _T2A;});_T1F= c;_T20= _T1F->pattern;({__typeof__(Cyc_Absynpp_pat2doc(_T20))_T2A=Cyc_Absynpp_pat2doc(_T20);_T29[1]= _T2A;});_T21= _tag_fat(" && ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T21))_T2A=Cyc_PP_text(_T21);_T29[2]= _T2A;});_T22= c;_T23= _T22->where_clause;_T24= _check_null(_T23);({__typeof__(Cyc_Absynpp_exp2doc(_T24))_T2A=Cyc_Absynpp_exp2doc(_T24);_T29[3]= _T2A;});_T25= 
_tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T25))_T2A=Cyc_PP_text(_T25);_T29[4]= _T2A;});{struct Cyc_PP_Doc*_T2A[2];({__typeof__(Cyc_PP_line_doc())_T2B=Cyc_PP_line_doc();_T2A[0]= _T2B;});_T2A[1]= body;_T27= _tag_fat(_T2A,sizeof(struct Cyc_PP_Doc*),2);_T26= Cyc_PP_cat(_T27);}({__typeof__(Cyc_PP_nest(2,_T26))_T2A=Cyc_PP_nest(2,_T26);_T29[5]= _T2A;});_T28= _tag_fat(_T29,sizeof(struct Cyc_PP_Doc*),6);_T1D= Cyc_PP_cat(_T28);}
# 2387
return _T1D;}}void* __attribute__((weak )) Cyc_Absynpp_switchclause2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_switchclause2doc((struct Cyc_Absyn_Switch_clause*)a0);}const struct _CycFn Cyc_Absynpp_switchclause2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_switchclause2doc__entry,(void(*)(void))Cyc_Absynpp_switchclause2doc};
# 2391
struct Cyc_PP_Doc*Cyc_Absynpp_switchclauses2doc(struct Cyc_List_List*cs){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_switchclause2doc__fn;_T1= _tag_fat("",sizeof(char),1U);_T2= cs;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2393
static struct Cyc_PP_Doc*Cyc_Absynpp_enumfield2doc(struct Cyc_Absyn_Enumfield*f){struct Cyc_Absyn_Enumfield*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Enumfield*_T2;struct _tuple1*_T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_Absyn_Enumfield*_T6;struct _tuple1*_T7;struct _fat_ptr _T8;struct Cyc_Absyn_Enumfield*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Exp*_TB;struct _fat_ptr _TC;_T0= f;_T1= _T0->tag;
if(_T1!=0)goto _TL255;_T2= f;_T3= _T2->name;_T4= 
Cyc_Absynpp_qvar2doc(_T3);return _T4;_TL255:{struct Cyc_PP_Doc*_TD[3];_T6= f;_T7= _T6->name;
({__typeof__(Cyc_Absynpp_qvar2doc(_T7))_TE=Cyc_Absynpp_qvar2doc(_T7);_TD[0]= _TE;});_T8= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T8))_TE=Cyc_PP_text(_T8);_TD[1]= _TE;});_T9= f;_TA= _T9->tag;_TB= _check_null(_TA);({__typeof__(Cyc_Absynpp_exp2doc(_TB))_TE=Cyc_Absynpp_exp2doc(_TB);_TD[2]= _TE;});_TC= _tag_fat(_TD,sizeof(struct Cyc_PP_Doc*),3);_T5= Cyc_PP_cat(_TC);}return _T5;}static struct Cyc_PP_Doc*Cyc_Absynpp_enumfield2doc(struct Cyc_Absyn_Enumfield*);static void*Cyc_Absynpp_enumfield2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_enumfield2doc((struct Cyc_Absyn_Enumfield*)a0);}static const struct _CycFn Cyc_Absynpp_enumfield2doc__fn={(void(*)(void))Cyc_Absynpp_enumfield2doc__entry,(void(*)(void))Cyc_Absynpp_enumfield2doc};
# 2399
struct Cyc_PP_Doc*Cyc_Absynpp_enumfields2doc(struct Cyc_List_List*fs){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_enumfield2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= fs;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2401
static struct Cyc_PP_Doc*Cyc_Absynpp_id2doc(struct Cyc_Absyn_Vardecl*v){struct Cyc_Absyn_Vardecl*_T0;struct _tuple1*_T1;struct Cyc_PP_Doc*_T2;_T0= v;_T1= _T0->name;_T2= Cyc_Absynpp_qvar2doc(_T1);return _T2;}static struct Cyc_PP_Doc*Cyc_Absynpp_id2doc(struct Cyc_Absyn_Vardecl*);static void*Cyc_Absynpp_id2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_id2doc((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Absynpp_id2doc__fn={(void(*)(void))Cyc_Absynpp_id2doc__entry,(void(*)(void))Cyc_Absynpp_id2doc};
# 2403
static struct Cyc_PP_Doc*Cyc_Absynpp_ids2doc(struct Cyc_List_List*vds){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_id2doc__fn;_T1= _tag_fat(",",sizeof(char),2U);_T2= vds;_T3= Cyc_PP_ppseq(_T0,_T1,_T2);return _T3;}
# 2405
struct Cyc_PP_Doc*Cyc_Absynpp_vardecl2doc(struct Cyc_Absyn_Vardecl*vd,long add_semicolon){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Flags_C_Compilers _T1;int*_T2;int _T3;struct Cyc_Absyn_FnInfo _T4;enum Cyc_Flags_C_Compilers _T5;struct Cyc_PP_Doc*_T6;struct Cyc_Absyn_Tqual _T7;void*_T8;struct Cyc_Core_Opt*_T9;struct Cyc_PP_Doc*_TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;long _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_PP_Doc*_T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Absyn_Tqual _T17;unsigned _T18;struct _tuple1*_T19;enum Cyc_Absyn_Scope _T1A;_T0= vd;{struct Cyc_Absyn_Vardecl _T1B=*_T0;_T1A= _T1B.sc;_T19= _T1B.name;_T18= _T1B.varloc;_T17= _T1B.tq;_T16= _T1B.type;_T15= _T1B.initializer;_T14= _T1B.attributes;_T13= _T1B.rename;}{enum Cyc_Absyn_Scope sc=_T1A;struct _tuple1*name=_T19;unsigned varloc=_T18;struct Cyc_Absyn_Tqual tq=_T17;void*type=_T16;struct Cyc_Absyn_Exp*initializer=_T15;struct Cyc_List_List*atts=_T14;struct Cyc_Absyn_Exp*rename=_T13;
# 2407
struct Cyc_PP_Doc*s;
struct Cyc_PP_Doc*sn=Cyc_Absynpp_typedef_name2bolddoc(name);
struct Cyc_PP_Doc*attsdoc=Cyc_Absynpp_atts2doc(atts);
struct Cyc_PP_Doc*beforenamedoc;_T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Gcc_c)goto _TL257;
# 2414
beforenamedoc= attsdoc;goto _LL3;_TL257:{
# 2417
void*_T1B=Cyc_Absyn_compress(type);struct Cyc_List_List*_T1C;_T2= (int*)_T1B;_T3= *_T2;if(_T3!=6)goto _TL259;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1B;_T4= _T1D->f1;_T1C= _T4.attributes;}{struct Cyc_List_List*atts2=_T1C;
# 2419
beforenamedoc= Cyc_Absynpp_callconv2doc(atts2);goto _LL8;}_TL259:
# 2422
 beforenamedoc= Cyc_PP_nil_doc();goto _LL8;_LL8:;}goto _LL3;_LL3: {
# 2428
struct Cyc_PP_Doc*tmp_doc;_T5= Cyc_Flags_c_compiler;if(_T5!=Cyc_Flags_Gcc_c)goto _TL25B;
# 2431
tmp_doc= Cyc_PP_nil_doc();goto _LLD;_TL25B:
# 2434
 tmp_doc= attsdoc;goto _LLD;_LLD:{struct Cyc_PP_Doc*_T1B[6];
# 2438
_T1B[0]= tmp_doc;({__typeof__(Cyc_Absynpp_scope2doc(sc))_T1C=Cyc_Absynpp_scope2doc(sc);_T1B[1]= _T1C;});_T7= tq;_T8= type;{struct Cyc_Core_Opt*_T1C=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_T1D[2];_T1D[0]= beforenamedoc;_T1D[1]= sn;_TB= _tag_fat(_T1D,sizeof(struct Cyc_PP_Doc*),2);_TA= Cyc_PP_cat(_TB);}_T1C->v= _TA;_T9= (struct Cyc_Core_Opt*)_T1C;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T7,_T8,_T9))_T1C=Cyc_Absynpp_tqtd2doc(_T7,_T8,_T9);_T1B[2]= _T1C;});
if(rename!=0)goto _TL25D;({__typeof__(Cyc_PP_nil_doc())_T1C=Cyc_PP_nil_doc();_T1B[3]= _T1C;});goto _TL25E;_TL25D:({__typeof__(Cyc_Absynpp_exp2doc(rename))_T1C=Cyc_Absynpp_exp2doc(rename);_T1B[3]= _T1C;});_TL25E:
 if(initializer!=0)goto _TL25F;({__typeof__(Cyc_PP_nil_doc())_T1C=Cyc_PP_nil_doc();_T1B[4]= _T1C;});goto _TL260;_TL25F:{struct Cyc_PP_Doc*_T1C[2];_TD= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD))_T1D=Cyc_PP_text(_TD);_T1C[0]= _T1D;});({__typeof__(Cyc_Absynpp_exp2doc(initializer))_T1D=Cyc_Absynpp_exp2doc(initializer);_T1C[1]= _T1D;});_TE= _tag_fat(_T1C,sizeof(struct Cyc_PP_Doc*),2);_TC= Cyc_PP_cat(_TE);}_T1B[4]= _TC;_TL260: _TF= add_semicolon;
if(!_TF)goto _TL261;_T10= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T10))_T1C=Cyc_PP_text(_T10);_T1B[5]= _T1C;});goto _TL262;_TL261:({__typeof__(Cyc_PP_nil_doc())_T1C=Cyc_PP_nil_doc();_T1B[5]= _T1C;});_TL262: _T11= _tag_fat(_T1B,sizeof(struct Cyc_PP_Doc*),6);_T6= Cyc_PP_cat(_T11);}
# 2438
s= _T6;_T12= s;
# 2442
return _T12;}}}struct _tuple22{unsigned f0;struct _tuple1*f1;long f2;};
# 2445
struct Cyc_PP_Doc*Cyc_Absynpp_export2doc(struct _tuple22*x){struct _tuple22*_T0;struct _tuple22 _T1;struct _tuple1*_T2;struct Cyc_PP_Doc*_T3;_T0= x;_T1= *_T0;_T2= _T1.f1;_T3= Cyc_Absynpp_qvar2doc(_T2);return _T3;}
# 2447
struct Cyc_PP_Doc*Cyc_Absynpp_aggrdecl2doc(struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_Absyn_Aggrdecl*_T3;enum Cyc_Absyn_Scope _T4;struct Cyc_Absyn_Aggrdecl*_T5;enum Cyc_Absyn_AggrKind _T6;struct Cyc_Absyn_Aggrdecl*_T7;struct _tuple1*_T8;struct Cyc_Absyn_Aggrdecl*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct Cyc_Absyn_Aggrdecl*_TD;enum Cyc_Absyn_Scope _TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_AggrdeclImpl*_T10;struct Cyc_Absyn_AggrdeclImpl*_T11;long _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Aggrdecl*_T14;enum Cyc_Absyn_AggrKind _T15;struct Cyc_Absyn_Aggrdecl*_T16;struct _tuple1*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;struct Cyc_Absyn_AggrdeclImpl*_T20;struct Cyc_List_List*_T21;struct Cyc_PP_Doc*_T22;struct _fat_ptr _T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_AggrdeclImpl*_T25;struct Cyc_Absyn_AggrdeclImpl*_T26;struct Cyc_List_List*_T27;struct _fat_ptr _T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_AggrdeclImpl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_List_List*_T2C;struct Cyc_PP_Doc*_T2D;struct _fat_ptr _T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Aggrdecl*_T32;struct Cyc_Absyn_AggrdeclImpl*_T33;struct Cyc_Absyn_AggrdeclImpl*_T34;struct Cyc_List_List*_T35;struct _fat_ptr _T36;struct Cyc_PP_Doc*_T37;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Absyn_AggrdeclImpl*_T39;struct Cyc_Absyn_AggrdeclImpl*_T3A;struct Cyc_List_List*_T3B;struct _fat_ptr _T3C;struct Cyc_Absyn_Aggrdecl*_T3D;struct Cyc_List_List*_T3E;struct _fat_ptr _T3F;_T0= ad;_T1= _T0->impl;
if(_T1!=0)goto _TL263;{struct Cyc_PP_Doc*_T40[4];_T3= ad;_T4= _T3->sc;
({__typeof__(Cyc_Absynpp_scope2doc(_T4))_T41=Cyc_Absynpp_scope2doc(_T4);_T40[0]= _T41;});_T5= ad;_T6= _T5->kind;
# 2451
({__typeof__(Cyc_Absynpp_aggr_kind2doc(_T6))_T41=Cyc_Absynpp_aggr_kind2doc(_T6);_T40[1]= _T41;});_T7= ad;_T8= _T7->name;({__typeof__(Cyc_Absynpp_qvar2bolddoc(_T8))_T41=Cyc_Absynpp_qvar2bolddoc(_T8);_T40[2]= _T41;});_T9= ad;_TA= _T9->tvs;({__typeof__(Cyc_Absynpp_ktvars2doc(_TA))_T41=Cyc_Absynpp_ktvars2doc(_TA);_T40[3]= _T41;});_TB= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),4);_T2= Cyc_PP_cat(_TB);}
# 2449
return _T2;_TL263:{struct Cyc_PP_Doc*_T40[14];_TD= ad;_TE= _TD->sc;
# 2454
({__typeof__(Cyc_Absynpp_scope2doc(_TE))_T41=Cyc_Absynpp_scope2doc(_TE);_T40[0]= _T41;});_TF= ad;_T10= _TF->impl;_T11= _check_null(_T10);_T12= _T11->tagged;if(!_T12)goto _TL265;_T13= _tag_fat("@tagged ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T13))_T41=Cyc_PP_text(_T13);_T40[1]= _T41;});goto _TL266;_TL265:({__typeof__(Cyc_PP_blank_doc())_T41=Cyc_PP_blank_doc();_T40[1]= _T41;});_TL266: _T14= ad;_T15= _T14->kind;({__typeof__(Cyc_Absynpp_aggr_kind2doc(_T15))_T41=Cyc_Absynpp_aggr_kind2doc(_T15);_T40[2]= _T41;});_T16= ad;_T17= _T16->name;
({__typeof__(Cyc_Absynpp_qvar2bolddoc(_T17))_T41=Cyc_Absynpp_qvar2bolddoc(_T17);_T40[3]= _T41;});_T18= ad;_T19= _T18->tvs;({__typeof__(Cyc_Absynpp_ktvars2doc(_T19))_T41=Cyc_Absynpp_ktvars2doc(_T19);_T40[4]= _T41;});({__typeof__(Cyc_PP_blank_doc())_T41=Cyc_PP_blank_doc();_T40[5]= _T41;});
# 2457
({__typeof__(Cyc_Absynpp_lb())_T41=Cyc_Absynpp_lb();_T40[6]= _T41;});_T1A= ad;_T1B= _T1A->impl;_T1C= _check_null(_T1B);_T1D= _T1C->exist_vars;({__typeof__(Cyc_Absynpp_ktvars2doc(_T1D))_T41=Cyc_Absynpp_ktvars2doc(_T1D);_T40[7]= _T41;});_T1E= ad;_T1F= _T1E->impl;_T20= 
_check_null(_T1F);_T21= _T20->effconstr;if(_T21!=0)goto _TL267;({__typeof__(Cyc_PP_nil_doc())_T41=Cyc_PP_nil_doc();_T40[8]= _T41;});goto _TL268;_TL267:{struct Cyc_PP_Doc*_T41[2];_T23= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T23))_T42=Cyc_PP_text(_T23);_T41[0]= _T42;});_T24= ad;_T25= _T24->impl;_T26= _check_null(_T25);_T27= _T26->effconstr;({__typeof__(Cyc_Absynpp_effconstr2doc(_T27))_T42=Cyc_Absynpp_effconstr2doc(_T27);_T41[1]= _T42;});_T28= _tag_fat(_T41,sizeof(struct Cyc_PP_Doc*),2);_T22= Cyc_PP_cat(_T28);}_T40[8]= _T22;_TL268: _T29= ad;_T2A= _T29->impl;_T2B= 
_check_null(_T2A);_T2C= _T2B->qual_bnd;if(_T2C!=0)goto _TL269;
({__typeof__(Cyc_PP_nil_doc())_T41=Cyc_PP_nil_doc();_T40[9]= _T41;});goto _TL26A;_TL269:{struct Cyc_PP_Doc*_T41[2];_T2F= ad;_T30= _T2F->impl;_T31= _T30->effconstr;
if(_T31!=0)goto _TL26B;_T2E= _tag_fat(":",sizeof(char),2U);goto _TL26C;_TL26B: _T2E= _tag_fat(",",sizeof(char),2U);_TL26C:({__typeof__(Cyc_PP_text(_T2E))_T42=Cyc_PP_text(_T2E);_T41[0]= _T42;});_T32= ad;_T33= _T32->impl;_T34= _check_null(_T33);_T35= _T34->qual_bnd;({__typeof__(Cyc_Absynpp_qualbnd2doc(_T35))_T42=Cyc_Absynpp_qualbnd2doc(_T35);_T41[1]= _T42;});_T36= _tag_fat(_T41,sizeof(struct Cyc_PP_Doc*),2);_T2D= Cyc_PP_cat(_T36);}_T40[9]= _T2D;_TL26A:{struct Cyc_PP_Doc*_T41[2];
({__typeof__(Cyc_PP_line_doc())_T42=Cyc_PP_line_doc();_T41[0]= _T42;});_T38= ad;_T39= _T38->impl;_T3A= _check_null(_T39);_T3B= _T3A->fields;({__typeof__(Cyc_Absynpp_aggrfields2doc(_T3B))_T42=Cyc_Absynpp_aggrfields2doc(_T3B);_T41[1]= _T42;});_T3C= _tag_fat(_T41,sizeof(struct Cyc_PP_Doc*),2);_T37= Cyc_PP_cat(_T3C);}({__typeof__(Cyc_PP_nest(2,_T37))_T41=Cyc_PP_nest(2,_T37);_T40[10]= _T41;});({__typeof__(Cyc_PP_line_doc())_T41=Cyc_PP_line_doc();_T40[11]= _T41;});({__typeof__(Cyc_Absynpp_rb())_T41=Cyc_Absynpp_rb();_T40[12]= _T41;});_T3D= ad;_T3E= _T3D->attributes;
# 2464
({__typeof__(Cyc_Absynpp_atts2doc(_T3E))_T41=Cyc_Absynpp_atts2doc(_T3E);_T40[13]= _T41;});_T3F= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),14);_TC= Cyc_PP_cat(_T3F);}
# 2453
return _TC;}
# 2467
struct Cyc_PP_Doc*Cyc_Absynpp_datatypedecl2doc(struct Cyc_Absyn_Datatypedecl*dd){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_PP_Doc*_T1;long _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;long _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct Cyc_PP_Doc*_T8;struct Cyc_Core_Opt*_T9;void*_TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;long _TF;struct Cyc_Core_Opt*_T10;struct Cyc_List_List*_T11;struct _tuple1*_T12;enum Cyc_Absyn_Scope _T13;_T0= dd;{struct Cyc_Absyn_Datatypedecl _T14=*_T0;_T13= _T14.sc;_T12= _T14.name;_T11= _T14.tvs;_T10= _T14.fields;_TF= _T14.is_extensible;}{enum Cyc_Absyn_Scope sc=_T13;struct _tuple1*name=_T12;struct Cyc_List_List*tvs=_T11;struct Cyc_Core_Opt*fields=_T10;long is_x=_TF;{struct Cyc_PP_Doc*_T14[5];
# 2470
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T15=Cyc_Absynpp_scope2doc(sc);_T14[0]= _T15;});_T2= is_x;if(!_T2)goto _TL26D;_T3= _tag_fat("@extensible ",sizeof(char),13U);({__typeof__(Cyc_PP_text(_T3))_T15=Cyc_PP_text(_T3);_T14[1]= _T15;});goto _TL26E;_TL26D:({__typeof__(Cyc_PP_blank_doc())_T15=Cyc_PP_blank_doc();_T14[1]= _T15;});_TL26E: _T4= _tag_fat("datatype ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T4))_T15=Cyc_PP_text(_T4);_T14[2]= _T15;});_T5= is_x;
if(!_T5)goto _TL26F;({__typeof__(Cyc_Absynpp_qvar2bolddoc(name))_T15=Cyc_Absynpp_qvar2bolddoc(name);_T14[3]= _T15;});goto _TL270;_TL26F:({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(name))_T15=Cyc_Absynpp_typedef_name2bolddoc(name);_T14[3]= _T15;});_TL270:({__typeof__(Cyc_Absynpp_ktvars2doc(tvs))_T15=Cyc_Absynpp_ktvars2doc(tvs);_T14[4]= _T15;});_T6= _tag_fat(_T14,sizeof(struct Cyc_PP_Doc*),5);_T1= Cyc_PP_cat(_T6);}{
# 2470
struct Cyc_PP_Doc*decl=_T1;
# 2473
if(fields==0)goto _TL271;{struct Cyc_PP_Doc*_T14[6];
_T14[0]= decl;({__typeof__(Cyc_PP_blank_doc())_T15=Cyc_PP_blank_doc();_T14[1]= _T15;});({__typeof__(Cyc_Absynpp_lb())_T15=Cyc_Absynpp_lb();_T14[2]= _T15;});{struct Cyc_PP_Doc*_T15[2];({__typeof__(Cyc_PP_line_doc())_T16=Cyc_PP_line_doc();_T15[0]= _T16;});_T9= fields;_TA= _T9->v;_TB= (struct Cyc_List_List*)_TA;({__typeof__(Cyc_Absynpp_datatypefields2doc(_TB))_T16=Cyc_Absynpp_datatypefields2doc(_TB);_T15[1]= _T16;});_TC= _tag_fat(_T15,sizeof(struct Cyc_PP_Doc*),2);_T8= Cyc_PP_cat(_TC);}({__typeof__(Cyc_PP_nest(2,_T8))_T15=Cyc_PP_nest(2,_T8);_T14[3]= _T15;});
({__typeof__(Cyc_PP_line_doc())_T15=Cyc_PP_line_doc();_T14[4]= _T15;});({__typeof__(Cyc_Absynpp_rb())_T15=Cyc_Absynpp_rb();_T14[5]= _T15;});_TD= _tag_fat(_T14,sizeof(struct Cyc_PP_Doc*),6);_T7= Cyc_PP_cat(_TD);}
# 2474
decl= _T7;goto _TL272;_TL271: _TL272: _TE= decl;
# 2477
return _TE;}}}
# 2480
struct Cyc_PP_Doc*Cyc_Absynpp_enumdecl2doc(struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_Core_Opt*_TC;struct _tuple1*_TD;enum Cyc_Absyn_Scope _TE;_T0= ed;{struct Cyc_Absyn_Enumdecl _TF=*_T0;_TE= _TF.sc;_TD= _TF.name;_TC= _TF.fields;}{enum Cyc_Absyn_Scope sc=_TE;struct _tuple1*n=_TD;struct Cyc_Core_Opt*fields=_TC;
# 2483
if(fields!=0)goto _TL273;{struct Cyc_PP_Doc*_TF[3];
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T10=Cyc_Absynpp_scope2doc(sc);_TF[0]= _T10;});_T2= _tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T2))_T10=Cyc_PP_text(_T2);_TF[1]= _T10;});({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(n))_T10=Cyc_Absynpp_typedef_name2bolddoc(n);_TF[2]= _T10;});_T3= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T3);}return _T1;_TL273:{struct Cyc_PP_Doc*_TF[8];
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T10=Cyc_Absynpp_scope2doc(sc);_TF[0]= _T10;});_T5= _tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T5))_T10=Cyc_PP_text(_T5);_TF[1]= _T10;});({__typeof__(Cyc_Absynpp_qvar2bolddoc(n))_T10=Cyc_Absynpp_qvar2bolddoc(n);_TF[2]= _T10;});({__typeof__(Cyc_PP_blank_doc())_T10=Cyc_PP_blank_doc();_TF[3]= _T10;});
# 2487
({__typeof__(Cyc_Absynpp_lb())_T10=Cyc_Absynpp_lb();_TF[4]= _T10;});{struct Cyc_PP_Doc*_T10[2];({__typeof__(Cyc_PP_line_doc())_T11=Cyc_PP_line_doc();_T10[0]= _T11;});_T7= fields;_T8= _T7->v;_T9= (struct Cyc_List_List*)_T8;({__typeof__(Cyc_Absynpp_enumfields2doc(_T9))_T11=Cyc_Absynpp_enumfields2doc(_T9);_T10[1]= _T11;});_TA= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),2);_T6= Cyc_PP_cat(_TA);}({__typeof__(Cyc_PP_nest(2,_T6))_T10=Cyc_PP_nest(2,_T6);_TF[5]= _T10;});({__typeof__(Cyc_PP_line_doc())_T10=Cyc_PP_line_doc();_TF[6]= _T10;});({__typeof__(Cyc_Absynpp_rb())_T10=Cyc_Absynpp_rb();_TF[7]= _T10;});_TB= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),8);_T4= Cyc_PP_cat(_TB);}
# 2485
return _T4;}}extern struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absyn_Decl*);void* __attribute__((weak )) Cyc_Absynpp_decl2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_decl2doc((struct Cyc_Absyn_Decl*)a0);}const struct _CycFn Cyc_Absynpp_decl2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_decl2doc__entry,(void(*)(void))Cyc_Absynpp_decl2doc};void* __attribute__((weak )) Cyc_Absynpp_export2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_export2doc((struct _tuple22*)a0);}const struct _CycFn Cyc_Absynpp_export2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_export2doc__entry,(void(*)(void))Cyc_Absynpp_export2doc};
# 2490
struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_Fndecl*_T5;void*_T6;struct Cyc_Absyn_Fndecl*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_Fndecl*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_FnInfo _TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_FnInfo _TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Fndecl*_T16;long _T17;enum Cyc_Flags_C_Compilers _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Fndecl*_T1B;enum Cyc_Absyn_Scope _T1C;enum Cyc_Flags_C_Compilers _T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Fndecl*_T21;struct _tuple1*_T22;struct Cyc_Absyn_Tqual _T23;void*_T24;struct Cyc_Core_Opt*_T25;struct Cyc_PP_Doc*_T26;struct _fat_ptr _T27;struct Cyc_PP_Doc*_T28;struct Cyc_PP_Doc*_T29;struct Cyc_Absyn_Fndecl*_T2A;struct Cyc_Absyn_Stmt*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc_PP_Doc*_T2E;struct _fat_ptr _T2F;enum Cyc_Flags_C_Compilers _T30;struct Cyc_PP_Doc*_T31;struct _fat_ptr _T32;struct Cyc_PP_Doc*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_PP_Doc*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc_PP_Doc*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;struct Cyc_PP_Doc*_T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;struct Cyc_PP_Doc*_T40;struct _fat_ptr _T41;struct Cyc_Absyn_Exp*_T42;unsigned long long _T43;struct Cyc_PP_Doc*_T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct Cyc_Absyn_Vardecl*_T49;struct _tuple1*_T4A;struct Cyc_Absyn_Exp*_T4B;unsigned long long _T4C;struct Cyc_PP_Doc*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;struct _fat_ptr _T52;struct Cyc_PP_Doc*_T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;void*_T58;struct Cyc_Absyn_Typedefdecl*_T59;void*_T5A;struct Cyc_Absyn_Typedefdecl*_T5B;struct Cyc_Absyn_Typedefdecl*_T5C;struct Cyc_Core_Opt*_T5D;struct Cyc_PP_Doc*_T5E;struct _fat_ptr _T5F;struct Cyc_Absyn_Typedefdecl*_T60;struct Cyc_Absyn_Tqual _T61;void*_T62;struct Cyc_Core_Opt*_T63;struct Cyc_PP_Doc*_T64;struct Cyc_Absyn_Typedefdecl*_T65;struct _tuple1*_T66;struct Cyc_Absyn_Typedefdecl*_T67;struct Cyc_List_List*_T68;struct _fat_ptr _T69;struct Cyc_Absyn_Typedefdecl*_T6A;struct Cyc_List_List*_T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;long _T6E;struct Cyc_PP_Doc*_T6F;struct _fat_ptr _T70;const struct _CycFn*_T71;struct _fat_ptr _T72;struct Cyc_List_List*_T73;struct _fat_ptr _T74;long _T75;long _T76;struct Cyc_PP_Doc*_T77;struct _fat_ptr _T78;const struct _CycFn*_T79;struct _fat_ptr _T7A;struct Cyc_List_List*_T7B;struct _fat_ptr _T7C;struct Cyc_PP_Doc*_T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;const struct _CycFn*_T80;struct _fat_ptr _T81;struct Cyc_List_List*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;struct _fat_ptr _T85;long _T86;struct Cyc_PP_Doc*_T87;struct _fat_ptr _T88;const struct _CycFn*_T89;struct _fat_ptr _T8A;struct Cyc_List_List*_T8B;struct _fat_ptr _T8C;struct Cyc_PP_Doc*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;const struct _CycFn*_T90;struct _fat_ptr _T91;struct Cyc_List_List*_T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct _fat_ptr _T95;long _T96;struct Cyc_PP_Doc*_T97;struct _fat_ptr _T98;const struct _CycFn*_T99;struct _fat_ptr _T9A;struct Cyc_List_List*_T9B;struct _fat_ptr _T9C;struct Cyc_PP_Doc*_T9D;struct _fat_ptr _T9E;const struct _CycFn*_T9F;struct _fat_ptr _TA0;struct Cyc_List_List*_TA1;struct _fat_ptr _TA2;struct Cyc_PP_Doc*_TA3;struct _fat_ptr _TA4;const struct _CycFn*_TA5;struct _fat_ptr _TA6;struct Cyc_List_List*_TA7;struct _fat_ptr _TA8;struct Cyc_PP_Doc*_TA9;struct _fat_ptr _TAA;struct _fat_ptr _TAB;const struct _CycFn*_TAC;struct _fat_ptr _TAD;struct Cyc_List_List*_TAE;struct _fat_ptr _TAF;struct _fat_ptr _TB0;struct _fat_ptr _TB1;struct Cyc_PP_Doc*_TB2;struct _fat_ptr _TB3;struct _fat_ptr _TB4;struct Cyc_PP_Doc*_TB5;struct _fat_ptr _TB6;struct _fat_ptr _TB7;struct Cyc_PP_Doc*_TB8;struct _fat_ptr _TB9;struct _fat_ptr _TBA;struct Cyc_PP_Doc*_TBB;struct _fat_ptr _TBC;struct _fat_ptr _TBD;struct Cyc_PP_Doc*_TBE;
struct Cyc_PP_Doc*s;_T0= d;{
# 2493
void*_TBF=_T0->r;struct _tuple11*_TC0;struct Cyc_List_List*_TC1;struct Cyc_List_List*_TC2;struct _tuple1*_TC3;struct _fat_ptr*_TC4;struct Cyc_Absyn_Typedefdecl*_TC5;struct Cyc_Absyn_Pat*_TC6;struct Cyc_Absyn_Exp*_TC7;struct Cyc_Absyn_Tvar*_TC8;struct Cyc_Absyn_Enumdecl*_TC9;struct Cyc_List_List*_TCA;struct Cyc_Absyn_Datatypedecl*_TCB;struct Cyc_Absyn_Vardecl*_TCC;struct Cyc_Absyn_Aggrdecl*_TCD;struct Cyc_Absyn_Fndecl*_TCE;_T1= (int*)_TBF;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TBF;_TCE= _TCF->f1;}{struct Cyc_Absyn_Fndecl*fd=_TCE;_T3= fd;{
# 2495
struct Cyc_Absyn_FnInfo type_info=_T3->i;
type_info.attributes= 0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TCF=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TCF->tag= 6;
_TCF->f1= type_info;_T4= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TCF;}{void*t=(void*)_T4;_T5= fd;_T6= _T5->cached_type;
if(_T6==0)goto _TL276;_T7= fd;_T8= _T7->cached_type;{
void*_TCF=Cyc_Absyn_compress(_T8);struct Cyc_Absyn_FnInfo _TD0;_T9= (int*)_TCF;_TA= *_T9;if(_TA!=6)goto _TL278;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD1=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TCF;_TD0= _TD1->f1;}{struct Cyc_Absyn_FnInfo i=_TD0;_TB= fd;_TC= fd;_TD= _TC->i;_TE= _TD.attributes;_TF= i;_T10= _TF.attributes;
# 2501
({__typeof__(Cyc_List_append(_TE,_T10))_TD1=Cyc_List_append(_TE,_T10);_TB->i.attributes= _TD1;});goto _LL23;}_TL278: _T11= 
# 2504
_tag_fat("function has non-function type",sizeof(char),31U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);_LL23:;}goto _TL277;_TL276: _TL277: _T13= fd;_T14= _T13->i;_T15= _T14.attributes;{
# 2507
struct Cyc_PP_Doc*attsdoc=Cyc_Absynpp_atts2doc(_T15);
# 2509
struct Cyc_PP_Doc*inlinedoc;_T16= fd;_T17= _T16->is_inline;
if(!_T17)goto _TL27A;_T18= Cyc_Flags_c_compiler;if(_T18!=Cyc_Flags_Gcc_c)goto _TL27C;_T19= 
# 2513
_tag_fat("inline ",sizeof(char),8U);inlinedoc= Cyc_PP_text(_T19);goto _LL28;_TL27C: _T1A= 
# 2516
_tag_fat("__inline ",sizeof(char),10U);inlinedoc= Cyc_PP_text(_T1A);goto _LL28;_LL28: goto _TL27B;
# 2520
_TL27A: inlinedoc= Cyc_PP_nil_doc();_TL27B: _T1B= fd;_T1C= _T1B->sc;{
# 2522
struct Cyc_PP_Doc*scopedoc=Cyc_Absynpp_scope2doc(_T1C);
struct Cyc_PP_Doc*beforenamedoc;_T1D= Cyc_Flags_c_compiler;if(_T1D!=Cyc_Flags_Gcc_c)goto _TL27E;
# 2526
beforenamedoc= attsdoc;goto _LL2D;_TL27E: _T1E= fd;_T1F= _T1E->i;_T20= _T1F.attributes;
# 2529
beforenamedoc= Cyc_Absynpp_callconv2doc(_T20);goto _LL2D;_LL2D: _T21= fd;_T22= _T21->name;{
# 2533
struct Cyc_PP_Doc*namedoc=Cyc_Absynpp_typedef_name2doc(_T22);_T23= 
Cyc_Absyn_empty_tqual(0U);_T24= t;{struct Cyc_Core_Opt*_TCF=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_TD0[2];_TD0[0]= beforenamedoc;_TD0[1]= namedoc;_T27= _tag_fat(_TD0,sizeof(struct Cyc_PP_Doc*),2);_T26= Cyc_PP_cat(_T27);}_TCF->v= _T26;_T25= (struct Cyc_Core_Opt*)_TCF;}{struct Cyc_PP_Doc*tqtddoc=Cyc_Absynpp_tqtd2doc(_T23,_T24,_T25);{struct Cyc_PP_Doc*_TCF[5];
# 2541
({__typeof__(Cyc_PP_blank_doc())_TD0=Cyc_PP_blank_doc();_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});{struct Cyc_PP_Doc*_TD0[2];({__typeof__(Cyc_PP_line_doc())_TD1=Cyc_PP_line_doc();_TD0[0]= _TD1;});_T2A= fd;_T2B= _T2A->body;({__typeof__(Cyc_Absynpp_stmt2doc(_T2B,0,0,1))_TD1=Cyc_Absynpp_stmt2doc(_T2B,0,0,1);_TD0[1]= _TD1;});_T2C= _tag_fat(_TD0,sizeof(struct Cyc_PP_Doc*),2);_T29= Cyc_PP_cat(_T2C);}({__typeof__(Cyc_PP_nest(2,_T29))_TD0=Cyc_PP_nest(2,_T29);_TCF[2]= _TD0;});
({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[3]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[4]= _TD0;});_T2D= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),5);_T28= Cyc_PP_cat(_T2D);}{
# 2540
struct Cyc_PP_Doc*bodydoc=_T28;{struct Cyc_PP_Doc*_TCF[4];
# 2544
_TCF[0]= inlinedoc;_TCF[1]= scopedoc;_TCF[2]= tqtddoc;_TCF[3]= bodydoc;_T2F= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),4);_T2E= Cyc_PP_cat(_T2F);}s= _T2E;_T30= Cyc_Flags_c_compiler;if(_T30!=Cyc_Flags_Vc_c)goto _TL280;{struct Cyc_PP_Doc*_TCF[2];
# 2547
_TCF[0]= attsdoc;_TCF[1]= s;_T32= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_T31= Cyc_PP_cat(_T32);}s= _T31;goto _LL32;_TL280: goto _LL32;_LL32: goto _LL0;}}}}}}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TBF;_TCD= _TCF->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TCD;{struct Cyc_PP_Doc*_TCF[2];
# 2556
({__typeof__(Cyc_Absynpp_aggrdecl2doc(ad))_TD0=Cyc_Absynpp_aggrdecl2doc(ad);_TCF[0]= _TD0;});_T34= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T34))_TD0=Cyc_PP_text(_T34);_TCF[1]= _TD0;});_T35= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_T33= Cyc_PP_cat(_T35);}s= _T33;goto _LL0;}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TBF;_TCC= _TCF->f1;}{struct Cyc_Absyn_Vardecl*vd=_TCC;
# 2559
s= Cyc_Absynpp_vardecl2doc(vd,1);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TBF;_TCB= _TCF->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_TCB;{struct Cyc_PP_Doc*_TCF[2];
# 2562
({__typeof__(Cyc_Absynpp_datatypedecl2doc(dd))_TD0=Cyc_Absynpp_datatypedecl2doc(dd);_TCF[0]= _TD0;});_T37= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T37))_TD0=Cyc_PP_text(_T37);_TCF[1]= _TD0;});_T38= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_T36= Cyc_PP_cat(_T38);}s= _T36;goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_TBF;_TCA= _TCF->f1;}{struct Cyc_List_List*vds=_TCA;{struct Cyc_PP_Doc*_TCF[3];_T3A= 
# 2565
_tag_fat("let ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T3A))_TD0=Cyc_PP_text(_T3A);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_ids2doc(vds))_TD0=Cyc_Absynpp_ids2doc(vds);_TCF[1]= _TD0;});_T3B= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3B))_TD0=Cyc_PP_text(_T3B);_TCF[2]= _TD0;});_T3C= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),3);_T39= Cyc_PP_cat(_T3C);}s= _T39;goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TBF;_TC9= _TCF->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TC9;{struct Cyc_PP_Doc*_TCF[2];
# 2568
({__typeof__(Cyc_Absynpp_enumdecl2doc(ed))_TD0=Cyc_Absynpp_enumdecl2doc(ed);_TCF[0]= _TD0;});_T3E= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3E))_TD0=Cyc_PP_text(_T3E);_TCF[1]= _TD0;});_T3F= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_T3D= Cyc_PP_cat(_T3F);}s= _T3D;goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_TBF;_TC8= _TCF->f1;_TCC= _TCF->f2;_TC7= _TCF->f3;}{struct Cyc_Absyn_Tvar*tv=_TC8;struct Cyc_Absyn_Vardecl*vd=_TCC;struct Cyc_Absyn_Exp*open_exp_opt=_TC7;{struct Cyc_PP_Doc*_TCF[6];_T41= 
# 2572
_tag_fat("region",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T41))_TD0=Cyc_PP_text(_T41);_TCF[0]= _TD0;});_T42= open_exp_opt;_T43= (unsigned long long)_T42;if(!_T43)goto _TL282;({__typeof__(Cyc_PP_nil_doc())_TD0=Cyc_PP_nil_doc();_TCF[1]= _TD0;});goto _TL283;_TL282:{struct Cyc_PP_Doc*_TD0[3];_T45= _tag_fat("<",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T45))_TD1=Cyc_PP_text(_T45);_TD0[0]= _TD1;});({__typeof__(Cyc_Absynpp_tvar2doc(tv))_TD1=Cyc_Absynpp_tvar2doc(tv);_TD0[1]= _TD1;});_T46= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T46))_TD1=Cyc_PP_text(_T46);_TD0[2]= _TD1;});_T47= _tag_fat(_TD0,sizeof(struct Cyc_PP_Doc*),3);_T44= Cyc_PP_cat(_T47);}_TCF[1]= _T44;_TL283: _T48= 
_tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T48))_TD0=Cyc_PP_text(_T48);_TCF[2]= _TD0;});_T49= vd;_T4A= _T49->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T4A))_TD0=Cyc_Absynpp_qvar2doc(_T4A);_TCF[3]= _TD0;});_T4B= open_exp_opt;_T4C= (unsigned long long)_T4B;
if(!_T4C)goto _TL284;{struct Cyc_PP_Doc*_TD0[3];_T4E= _tag_fat(" = open(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T4E))_TD1=Cyc_PP_text(_T4E);_TD0[0]= _TD1;});({__typeof__(Cyc_Absynpp_exp2doc(open_exp_opt))_TD1=Cyc_Absynpp_exp2doc(open_exp_opt);_TD0[1]= _TD1;});_T4F= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4F))_TD1=Cyc_PP_text(_T4F);_TD0[2]= _TD1;});_T50= _tag_fat(_TD0,sizeof(struct Cyc_PP_Doc*),3);_T4D= Cyc_PP_cat(_T50);}_TCF[4]= _T4D;goto _TL285;_TL284:({__typeof__(Cyc_PP_nil_doc())_TD0=Cyc_PP_nil_doc();_TCF[4]= _TD0;});_TL285: _T51= 
_tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T51))_TD0=Cyc_PP_text(_T51);_TCF[5]= _TD0;});_T52= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),6);_T40= Cyc_PP_cat(_T52);}
# 2572
s= _T40;goto _LL0;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_TBF;_TC6= _TCF->f1;_TC7= _TCF->f3;}{struct Cyc_Absyn_Pat*p=_TC6;struct Cyc_Absyn_Exp*e=_TC7;{struct Cyc_PP_Doc*_TCF[5];_T54= 
# 2579
_tag_fat("let ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T54))_TD0=Cyc_PP_text(_T54);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_pat2doc(p))_TD0=Cyc_Absynpp_pat2doc(p);_TCF[1]= _TD0;});_T55= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T55))_TD0=Cyc_PP_text(_T55);_TCF[2]= _TD0;});({__typeof__(Cyc_Absynpp_exp2doc(e))_TD0=Cyc_Absynpp_exp2doc(e);_TCF[3]= _TD0;});_T56= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T56))_TD0=Cyc_PP_text(_T56);_TCF[4]= _TD0;});_T57= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),5);_T53= Cyc_PP_cat(_T57);}s= _T53;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_TBF;_TC5= _TCF->f1;}{struct Cyc_Absyn_Typedefdecl*td=_TC5;_T59= td;_T5A= _T59->defn;
# 2583
if(_T5A==0)goto _TL286;_T5B= td;_T58= _T5B->defn;goto _TL287;_TL286: _T5C= td;_T5D= _T5C->kind;_T58= Cyc_Absyn_new_evar(_T5D,0);_TL287: {void*t=_T58;{struct Cyc_PP_Doc*_TCF[4];_T5F= 
_tag_fat("typedef ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T5F))_TD0=Cyc_PP_text(_T5F);_TCF[0]= _TD0;});_T60= td;_T61= _T60->tq;_T62= t;{struct Cyc_Core_Opt*_TD0=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_TD1[2];_T65= td;_T66= _T65->name;
({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(_T66))_TD2=Cyc_Absynpp_typedef_name2bolddoc(_T66);_TD1[0]= _TD2;});_T67= td;_T68= _T67->tvs;({__typeof__(Cyc_Absynpp_tvars2doc(_T68))_TD2=Cyc_Absynpp_tvars2doc(_T68);_TD1[1]= _TD2;});_T69= _tag_fat(_TD1,sizeof(struct Cyc_PP_Doc*),2);_T64= Cyc_PP_cat(_T69);}_TD0->v= _T64;_T63= (struct Cyc_Core_Opt*)_TD0;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T61,_T62,_T63))_TD0=Cyc_Absynpp_tqtd2doc(_T61,_T62,_T63);_TCF[1]= _TD0;});_T6A= td;_T6B= _T6A->atts;
# 2587
({__typeof__(Cyc_Absynpp_atts2doc(_T6B))_TD0=Cyc_Absynpp_atts2doc(_T6B);_TCF[2]= _TD0;});_T6C= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6C))_TD0=Cyc_PP_text(_T6C);_TCF[3]= _TD0;});_T6D= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),4);_T5E= Cyc_PP_cat(_T6D);}
# 2584
s= _T5E;goto _LL0;}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_TBF;_TC4= _TCF->f1;_TCA= _TCF->f2;}{struct _fat_ptr*v=_TC4;struct Cyc_List_List*tdl=_TCA;_T6E= Cyc_Absynpp_use_curr_namespace;
# 2592
if(!_T6E)goto _TL288;
Cyc_Absynpp_curr_namespace_add(v);goto _TL289;_TL288: _TL289:{struct Cyc_PP_Doc*_TCF[8];_T70= 
_tag_fat("namespace ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T70))_TD0=Cyc_PP_text(_T70);_TCF[0]= _TD0;});({__typeof__(Cyc_PP_textptr(v))_TD0=Cyc_PP_textptr(v);_TCF[1]= _TD0;});({__typeof__(Cyc_PP_blank_doc())_TD0=Cyc_PP_blank_doc();_TCF[2]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[3]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[4]= _TD0;});_T71= & Cyc_Absynpp_decl2doc__fn;_T72= 
_tag_fat("",sizeof(char),1U);_T73= tdl;({__typeof__(Cyc_PP_ppseql(_T71,_T72,_T73))_TD0=Cyc_PP_ppseql(_T71,_T72,_T73);_TCF[5]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[6]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[7]= _TD0;});_T74= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),8);_T6F= Cyc_PP_cat(_T74);}
# 2594
s= _T6F;_T75= Cyc_Absynpp_use_curr_namespace;
# 2596
if(!_T75)goto _TL28A;
Cyc_Absynpp_curr_namespace_drop();goto _TL28B;_TL28A: _TL28B: goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_TBF;_TC3= _TCF->f1;_TCA= _TCF->f2;}{struct _tuple1*q=_TC3;struct Cyc_List_List*tdl=_TCA;_T76= Cyc_Absynpp_print_using_stmts;
# 2601
if(!_T76)goto _TL28C;{struct Cyc_PP_Doc*_TCF[8];_T78= 
_tag_fat("using ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T78))_TD0=Cyc_PP_text(_T78);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_qvar2doc(q))_TD0=Cyc_Absynpp_qvar2doc(q);_TCF[1]= _TD0;});({__typeof__(Cyc_PP_blank_doc())_TD0=Cyc_PP_blank_doc();_TCF[2]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[3]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[4]= _TD0;});_T79= & Cyc_Absynpp_decl2doc__fn;_T7A= 
_tag_fat("",sizeof(char),1U);_T7B= tdl;({__typeof__(Cyc_PP_ppseql(_T79,_T7A,_T7B))_TD0=Cyc_PP_ppseql(_T79,_T7A,_T7B);_TCF[5]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[6]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[7]= _TD0;});_T7C= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),8);_T77= Cyc_PP_cat(_T7C);}
# 2602
s= _T77;goto _TL28D;
# 2605
_TL28C:{struct Cyc_PP_Doc*_TCF[11];_T7E= _tag_fat("/* using ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T7E))_TD0=Cyc_PP_text(_T7E);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_qvar2doc(q))_TD0=Cyc_Absynpp_qvar2doc(q);_TCF[1]= _TD0;});({__typeof__(Cyc_PP_blank_doc())_TD0=Cyc_PP_blank_doc();_TCF[2]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[3]= _TD0;});_T7F= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T7F))_TD0=Cyc_PP_text(_T7F);_TCF[4]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[5]= _TD0;});_T80= & Cyc_Absynpp_decl2doc__fn;_T81= 
_tag_fat("",sizeof(char),1U);_T82= tdl;({__typeof__(Cyc_PP_ppseql(_T80,_T81,_T82))_TD0=Cyc_PP_ppseql(_T80,_T81,_T82);_TCF[6]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[7]= _TD0;});_T83= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T83))_TD0=Cyc_PP_text(_T83);_TCF[8]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[9]= _TD0;});_T84= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T84))_TD0=Cyc_PP_text(_T84);_TCF[10]= _TD0;});_T85= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),11);_T7D= Cyc_PP_cat(_T85);}
# 2605
s= _T7D;_TL28D: goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_TBF;_TCA= _TCF->f1;}{struct Cyc_List_List*tdl=_TCA;_T86= Cyc_Absynpp_print_externC_stmts;
# 2610
if(!_T86)goto _TL28E;{struct Cyc_PP_Doc*_TCF[6];_T88= 
_tag_fat("extern \"C\" ",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T88))_TD0=Cyc_PP_text(_T88);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[2]= _TD0;});_T89= & Cyc_Absynpp_decl2doc__fn;_T8A= _tag_fat("",sizeof(char),1U);_T8B= tdl;({__typeof__(Cyc_PP_ppseql(_T89,_T8A,_T8B))_TD0=Cyc_PP_ppseql(_T89,_T8A,_T8B);_TCF[3]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[4]= _TD0;});
({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[5]= _TD0;});_T8C= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),6);_T87= Cyc_PP_cat(_T8C);}
# 2611
s= _T87;goto _TL28F;
# 2614
_TL28E:{struct Cyc_PP_Doc*_TCF[9];_T8E= _tag_fat("/* extern \"C\" ",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T8E))_TD0=Cyc_PP_text(_T8E);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});_T8F= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T8F))_TD0=Cyc_PP_text(_T8F);_TCF[2]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[3]= _TD0;});_T90= & Cyc_Absynpp_decl2doc__fn;_T91= _tag_fat("",sizeof(char),1U);_T92= tdl;({__typeof__(Cyc_PP_ppseql(_T90,_T91,_T92))_TD0=Cyc_PP_ppseql(_T90,_T91,_T92);_TCF[4]= _TD0;});
({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[5]= _TD0;});_T93= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T93))_TD0=Cyc_PP_text(_T93);_TCF[6]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[7]= _TD0;});_T94= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T94))_TD0=Cyc_PP_text(_T94);_TCF[8]= _TD0;});_T95= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),9);_T8D= Cyc_PP_cat(_T95);}
# 2614
s= _T8D;_TL28F: goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_TCF=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_TBF;_TCA= _TCF->f1;_TC2= _TCF->f2;_TC1= _TCF->f3;_TC0= _TCF->f4;}{struct Cyc_List_List*tdl=_TCA;struct Cyc_List_List*ovrs=_TC2;struct Cyc_List_List*exs=_TC1;struct _tuple11*wc=_TC0;_T96= Cyc_Absynpp_print_externC_stmts;
# 2619
if(!_T96)goto _TL290;{
struct Cyc_PP_Doc*exs_doc;
struct Cyc_PP_Doc*ovrs_doc;
if(exs==0)goto _TL292;{struct Cyc_PP_Doc*_TCF[7];
({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[0]= _TD0;});_T98= _tag_fat(" export ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T98))_TD0=Cyc_PP_text(_T98);_TCF[1]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[2]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[3]= _TD0;});_T99= & Cyc_Absynpp_export2doc__fn;_T9A= _tag_fat(",",sizeof(char),2U);_T9B= exs;({__typeof__(Cyc_PP_ppseql(_T99,_T9A,_T9B))_TD0=Cyc_PP_ppseql(_T99,_T9A,_T9B);_TCF[4]= _TD0;});
({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[5]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[6]= _TD0;});_T9C= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),7);_T97= Cyc_PP_cat(_T9C);}
# 2623
exs_doc= _T97;goto _TL293;
# 2626
_TL292: exs_doc= Cyc_Absynpp_rb();_TL293:
 if(ovrs==0)goto _TL294;{struct Cyc_PP_Doc*_TCF[7];
({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[0]= _TD0;});_T9E= _tag_fat(" cycdef ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T9E))_TD0=Cyc_PP_text(_T9E);_TCF[1]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[2]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[3]= _TD0;});_T9F= & Cyc_Absynpp_decl2doc__fn;_TA0= _tag_fat("",sizeof(char),1U);_TA1= ovrs;({__typeof__(Cyc_PP_ppseql(_T9F,_TA0,_TA1))_TD0=Cyc_PP_ppseql(_T9F,_TA0,_TA1);_TCF[4]= _TD0;});
({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[5]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[6]= _TD0;});_TA2= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),7);_T9D= Cyc_PP_cat(_TA2);}
# 2628
ovrs_doc= _T9D;goto _TL295;
# 2631
_TL294: ovrs_doc= Cyc_Absynpp_rb();_TL295:{struct Cyc_PP_Doc*_TCF[6];_TA4= 
_tag_fat("extern \"C include\" ",sizeof(char),20U);({__typeof__(Cyc_PP_text(_TA4))_TD0=Cyc_PP_text(_TA4);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[2]= _TD0;});_TA5= & Cyc_Absynpp_decl2doc__fn;_TA6= _tag_fat("",sizeof(char),1U);_TA7= tdl;({__typeof__(Cyc_PP_ppseql(_TA5,_TA6,_TA7))_TD0=Cyc_PP_ppseql(_TA5,_TA6,_TA7);_TCF[3]= _TD0;});
({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[4]= _TD0;});_TCF[5]= exs_doc;_TA8= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),6);_TA3= Cyc_PP_cat(_TA8);}
# 2632
s= _TA3;}goto _TL291;
# 2635
_TL290:{struct Cyc_PP_Doc*_TCF[9];_TAA= _tag_fat("/* extern \"C include\" ",sizeof(char),23U);({__typeof__(Cyc_PP_text(_TAA))_TD0=Cyc_PP_text(_TAA);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});_TAB= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TAB))_TD0=Cyc_PP_text(_TAB);_TCF[2]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[3]= _TD0;});_TAC= & Cyc_Absynpp_decl2doc__fn;_TAD= 
_tag_fat("",sizeof(char),1U);_TAE= tdl;({__typeof__(Cyc_PP_ppseql(_TAC,_TAD,_TAE))_TD0=Cyc_PP_ppseql(_TAC,_TAD,_TAE);_TCF[4]= _TD0;});({__typeof__(Cyc_PP_line_doc())_TD0=Cyc_PP_line_doc();_TCF[5]= _TD0;});_TAF= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TAF))_TD0=Cyc_PP_text(_TAF);_TCF[6]= _TD0;});({__typeof__(Cyc_Absynpp_rb())_TD0=Cyc_Absynpp_rb();_TCF[7]= _TD0;});_TB0= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB0))_TD0=Cyc_PP_text(_TB0);_TCF[8]= _TD0;});_TB1= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),9);_TA9= Cyc_PP_cat(_TB1);}
# 2635
s= _TA9;_TL291: goto _LL0;}case 13:{struct Cyc_PP_Doc*_TCF[2];_TB3= 
# 2641
_tag_fat("__cyclone_port_on__;",sizeof(char),21U);({__typeof__(Cyc_PP_text(_TB3))_TD0=Cyc_PP_text(_TB3);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});_TB4= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_TB2= Cyc_PP_cat(_TB4);}s= _TB2;goto _LL0;case 14:{struct Cyc_PP_Doc*_TCF[2];_TB6= 
# 2644
_tag_fat("__cyclone_port_off__;",sizeof(char),22U);({__typeof__(Cyc_PP_text(_TB6))_TD0=Cyc_PP_text(_TB6);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});_TB7= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_TB5= Cyc_PP_cat(_TB7);}s= _TB5;goto _LL0;case 15:{struct Cyc_PP_Doc*_TCF[2];_TB9= 
# 2647
_tag_fat("__tempest_on__;",sizeof(char),16U);({__typeof__(Cyc_PP_text(_TB9))_TD0=Cyc_PP_text(_TB9);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});_TBA= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_TB8= Cyc_PP_cat(_TBA);}s= _TB8;goto _LL0;default:{struct Cyc_PP_Doc*_TCF[2];_TBC= 
# 2650
_tag_fat("__tempest_off__;",sizeof(char),17U);({__typeof__(Cyc_PP_text(_TBC))_TD0=Cyc_PP_text(_TBC);_TCF[0]= _TD0;});({__typeof__(Cyc_Absynpp_lb())_TD0=Cyc_Absynpp_lb();_TCF[1]= _TD0;});_TBD= _tag_fat(_TCF,sizeof(struct Cyc_PP_Doc*),2);_TBB= Cyc_PP_cat(_TBD);}s= _TBB;goto _LL0;}_LL0:;}_TBE= s;
# 2654
return _TBE;}extern long Cyc_Absynpp_exists_temp_tvar_in_effect(void*);void* __attribute__((weak )) Cyc_Absynpp_exists_temp_tvar_in_effect__entry(const struct _CycFn*self,void*a0){return(void*)((long)Cyc_Absynpp_exists_temp_tvar_in_effect(a0));}const struct _CycFn Cyc_Absynpp_exists_temp_tvar_in_effect__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exists_temp_tvar_in_effect__entry,(void(*)(void))Cyc_Absynpp_exists_temp_tvar_in_effect};
# 2658
long Cyc_Absynpp_exists_temp_tvar_in_effect(void*t){int*_T0;unsigned _T1;long _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;const struct _CycFn*_T7;struct Cyc_List_List*_T8;long _T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_List_List*_TB;struct Cyc_Absyn_Tvar*_TC;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TA;_TC= _TD->f1;}{struct Cyc_Absyn_Tvar*tv=_TC;_T2= 
# 2661
Cyc_Tcutil_is_temp_tvar(tv);return _T2;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=9)goto _TL297;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TB= _TD->f2;}{struct Cyc_List_List*l=_TB;_T7= & Cyc_Absynpp_exists_temp_tvar_in_effect__fn;_T8= l;_T9= 
# 2663
Cyc_List_exists(_T7,_T8);return _T9;}_TL297: goto _LL5;default: _LL5:
# 2665
 return 0;};}
# 2673
long Cyc_Absynpp_is_anon_aggrtype(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;void*_TA;long _TB;void*_TC;struct Cyc_Absyn_Typedefdecl*_TD;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: goto _LL4;case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=20)goto _TL29A;_LL4:
# 2677
 return 1;_TL29A: goto _LL7;case 8: _T8= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T8;_TD= _TE->f3;_T9= _TE->f4;_TC= (void*)_T9;}_TA= (void*)_TC;if(_TA==0)goto _TL29C;{struct Cyc_Absyn_Typedefdecl*td=_TD;void*x=_TC;_TB= 
# 2681
Cyc_Absynpp_is_anon_aggrtype(x);return _TB;}_TL29C: goto _LL7;default: _LL7:
# 2683
 return 0;};}
# 2689
static struct Cyc_List_List*Cyc_Absynpp_bubble_attributes(struct _RegionHandle*r,void*atts,struct Cyc_List_List*tms){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct _tuple0 _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;struct Cyc_List_List*_TC;struct _RegionHandle*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _RegionHandle*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _RegionHandle*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _RegionHandle*_T19;
# 2691
if(tms==0)goto _TL29E;_T0= tms;_T1= _T0->tl;if(_T1==0)goto _TL29E;{struct _tuple0 _T1A;_T3= tms;
_T1A.f0= _T3->hd;_T4= tms;_T5= _T4->tl;_T1A.f1= _T5->hd;_T2= _T1A;}{struct _tuple0 _T1A=_T2;_T6= _T1A.f0;_T7= (int*)_T6;_T8= *_T7;if(_T8!=2)goto _TL2A0;_T9= _T1A.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=3)goto _TL2A2;_TD= r;{struct Cyc_List_List*_T1B=_region_malloc(_TD,0U,sizeof(struct Cyc_List_List));_TE= tms;
# 2695
_T1B->hd= _TE->hd;_T10= r;{struct Cyc_List_List*_T1C=_region_malloc(_T10,0U,sizeof(struct Cyc_List_List));_T11= tms;_T12= _T11->tl;_T1C->hd= _T12->hd;_T13= r;_T14= atts;_T15= tms;_T16= _T15->tl;_T17= _T16->tl;({__typeof__(Cyc_Absynpp_bubble_attributes(_T13,_T14,_T17))_T1D=Cyc_Absynpp_bubble_attributes(_T13,_T14,_T17);_T1C->tl= _T1D;});_TF= (struct Cyc_List_List*)_T1C;}_T1B->tl= _TF;_TC= (struct Cyc_List_List*)_T1B;}
# 2694
return _TC;_TL2A2: goto _LL3;_TL2A0: _LL3: goto _LL0;_LL0:;}goto _TL29F;_TL29E: _TL29F: _T19= r;{struct Cyc_List_List*_T1A=_region_malloc(_T19,0U,sizeof(struct Cyc_List_List));
# 2700
_T1A->hd= atts;_T1A->tl= tms;_T18= (struct Cyc_List_List*)_T1A;}return _T18;}
# 2703
static void Cyc_Absynpp_rewrite_temp_tvar(struct Cyc_Absyn_Tvar*t){long _T0;struct _fat_ptr _T1;struct Cyc_Absyn_Tvar*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;unsigned _T8;unsigned char*_T9;char*_TA;struct Cyc_Absyn_Tvar*_TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= 
# 2705
Cyc_Tcutil_is_temp_tvar(t);if(_T0)goto _TL2A4;else{goto _TL2A6;}
_TL2A6: return;_TL2A4: _T1= 
# 2708
_tag_fat("`",sizeof(char),2U);_T2= t;_T3= _T2->name;_T4= *_T3;{struct _fat_ptr s=Cyc_strconcat(_T1,_T4);_T5= s;{struct _fat_ptr _TE=_fat_ptr_plus(_T5,sizeof(char),1);_T6= _check_fat_subscript(_TE,sizeof(char),0U);_T7= (char*)_T6;{char _TF=*_T7;char _T10='t';_T8= _get_fat_size(_TE,sizeof(char));if(_T8!=1U)goto _TL2A7;if(_TF!=0)goto _TL2A7;if(_T10==0)goto _TL2A7;_throw_arraybounds();goto _TL2A8;_TL2A7: _TL2A8: _T9= _TE.curr;_TA= (char*)_T9;*_TA= _T10;}}_TB= t;{struct _fat_ptr*_TE=_cycalloc(sizeof(struct _fat_ptr));_TD= s;
# 2710
*_TE= _TD;_TC= (struct _fat_ptr*)_TE;}_TB->name= _TC;}}static void Cyc_Absynpp_rewrite_temp_tvar(struct Cyc_Absyn_Tvar*);static void Cyc_Absynpp_rewrite_temp_tvar__entry(const struct _CycFn*self,void*a0){Cyc_Absynpp_rewrite_temp_tvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Absynpp_rewrite_temp_tvar__fn={(void(*)(void))Cyc_Absynpp_rewrite_temp_tvar__entry,(void(*)(void))Cyc_Absynpp_rewrite_temp_tvar};
# 2714
struct _tuple13 Cyc_Absynpp_to_tms(struct _RegionHandle*r,struct Cyc_Absyn_Tqual tq,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;struct Cyc_Absyn_ArrayInfo _T6;struct Cyc_Absyn_ArrayInfo _T7;struct Cyc_Absyn_ArrayInfo _T8;struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_T9;struct _RegionHandle*_TA;struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_TB;struct _RegionHandle*_TC;struct _tuple13 _TD;struct Cyc_List_List*_TE;struct _RegionHandle*_TF;void*_T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_List_List*_T14;struct _RegionHandle*_T15;struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_T16;struct _RegionHandle*_T17;struct _tuple13 _T18;void*_T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_Absyn_FnInfo _T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_Absyn_FnInfo _T1D;struct Cyc_Absyn_FnInfo _T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_FnInfo _T24;struct Cyc_Absyn_FnInfo _T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_FnInfo _T27;long _T28;long _T29;long _T2A;const struct _CycFn*_T2B;struct Cyc_List_List*_T2C;enum Cyc_Flags_C_Compilers _T2D;struct _RegionHandle*_T2E;struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T2F;struct _RegionHandle*_T30;void*_T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct _RegionHandle*_T34;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T35;struct _RegionHandle*_T36;struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T37;struct _RegionHandle*_T38;struct Cyc_List_List*_T39;struct _RegionHandle*_T3A;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T3B;struct _RegionHandle*_T3C;struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T3D;struct _RegionHandle*_T3E;struct Cyc_List_List*_T3F;int*_T40;unsigned _T41;struct Cyc_List_List*_T42;struct _RegionHandle*_T43;struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T44;struct _RegionHandle*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;struct _RegionHandle*_T4A;struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_T4B;struct _RegionHandle*_T4C;struct _tuple13 _T4D;void*_T4E;void*_T4F;struct _tuple13 _T50;struct _tuple13 _T51;void*_T52;void*_T53;long _T54;struct _tuple13 _T55;struct Cyc_Absyn_Tqual _T56;long _T57;struct Cyc_Absyn_Tqual _T58;struct _tuple13 _T59;struct _tuple13 _T5A;struct Cyc_Absyn_Typedefdecl*_T5B;struct _tuple1*_T5C;struct Cyc_List_List*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_List_List*_T62;struct Cyc_List_List*_T63;struct Cyc_Absyn_VarargInfo*_T64;int _T65;struct Cyc_List_List*_T66;struct Cyc_Absyn_PtrAtts _T67;unsigned _T68;void*_T69;void*_T6A;struct Cyc_Absyn_Tqual _T6B;void*_T6C;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3;_T4= _T6D->f1;_T6C= _T4.elt_type;_T5= _T6D->f1;_T6B= _T5.tq;_T6= _T6D->f1;_T6A= _T6.num_elts;_T7= _T6D->f1;_T69= _T7.zero_term;_T8= _T6D->f1;_T68= _T8.zt_loc;}{void*t2=_T6C;struct Cyc_Absyn_Tqual tq2=_T6B;struct Cyc_Absyn_Exp*e=_T6A;void*zeroterm=_T69;unsigned ztl=_T68;
# 2719
struct _tuple13 _T6D=Cyc_Absynpp_to_tms(r,tq2,t2);struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_Absyn_Tqual _T70;_T70= _T6D.f0;_T6F= _T6D.f1;_T6E= _T6D.f2;{struct Cyc_Absyn_Tqual tq3=_T70;void*t3=_T6F;struct Cyc_List_List*tml3=_T6E;
void*tm;
if(e!=0)goto _TL2AA;_TA= r;{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_T71=_region_malloc(_TA,0U,sizeof(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct));_T71->tag= 0;
_T71->f1= zeroterm;_T71->f2= ztl;_T9= (struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_T71;}tm= (void*)_T9;goto _TL2AB;
# 2724
_TL2AA: _TC= r;{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_T71=_region_malloc(_TC,0U,sizeof(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct));_T71->tag= 1;_T71->f1= e;_T71->f2= zeroterm;_T71->f3= ztl;_TB= (struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_T71;}tm= (void*)_TB;_TL2AB:{struct _tuple13 _T71;
_T71.f0= tq3;_T71.f1= t3;_TF= r;{struct Cyc_List_List*_T72=_region_malloc(_TF,0U,sizeof(struct Cyc_List_List));_T72->hd= tm;_T72->tl= tml3;_TE= (struct Cyc_List_List*)_T72;}_T71.f2= _TE;_TD= _T71;}return _TD;}}case 4: _T10= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T10;_T11= _T6D->f1;_T6C= _T11.elt_type;_T12= _T6D->f1;_T6B= _T12.elt_tq;_T13= _T6D->f1;_T67= _T13.ptr_atts;}{void*t2=_T6C;struct Cyc_Absyn_Tqual tq2=_T6B;struct Cyc_Absyn_PtrAtts ptratts=_T67;
# 2728
struct _tuple13 _T6D=Cyc_Absynpp_to_tms(r,tq2,t2);struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_Absyn_Tqual _T70;_T70= _T6D.f0;_T6F= _T6D.f1;_T6E= _T6D.f2;{struct Cyc_Absyn_Tqual tq3=_T70;void*t3=_T6F;struct Cyc_List_List*tml3=_T6E;_T15= r;{struct Cyc_List_List*_T71=_region_malloc(_T15,0U,sizeof(struct Cyc_List_List));_T17= r;{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_T72=_region_malloc(_T17,0U,sizeof(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct));_T72->tag= 2;
_T72->f1= ptratts;_T72->f2= tq;_T16= (struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_T72;}_T71->hd= (void*)_T16;_T71->tl= tml3;_T14= (struct Cyc_List_List*)_T71;}tml3= _T14;{struct _tuple13 _T71;
_T71.f0= tq3;_T71.f1= t3;_T71.f2= tml3;_T18= _T71;}return _T18;}}case 6: _T19= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T19;_T1A= _T6D->f1;_T6C= _T1A.tvars;_T1B= _T6D->f1;_T6A= _T1B.effect;_T1C= _T6D->f1;_T6B= _T1C.ret_tqual;_T1D= _T6D->f1;_T69= _T1D.ret_type;_T1E= _T6D->f1;_T66= _T1E.args;_T1F= _T6D->f1;_T65= _T1F.c_varargs;_T20= _T6D->f1;_T64= _T20.cyc_varargs;_T21= _T6D->f1;_T63= _T21.qual_bnd;_T22= _T6D->f1;_T62= _T22.attributes;_T23= _T6D->f1;_T61= _T23.checks_clause;_T24= _T6D->f1;_T60= _T24.requires_clause;_T25= _T6D->f1;_T5F= _T25.ensures_clause;_T26= _T6D->f1;_T5E= _T26.throws_clause;_T27= _T6D->f1;_T5D= _T27.effconstr;}{struct Cyc_List_List*typvars=_T6C;void*effopt=_T6A;struct Cyc_Absyn_Tqual t2qual=_T6B;void*t2=_T69;struct Cyc_List_List*args=_T66;long c_varargs=_T65;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T64;struct Cyc_List_List*qb=_T63;struct Cyc_List_List*fn_atts=_T62;struct Cyc_Absyn_Exp*chk=_T61;struct Cyc_Absyn_Exp*req=_T60;struct Cyc_Absyn_Exp*ens=_T5F;struct Cyc_Absyn_Exp*thrws=_T5E;struct Cyc_List_List*effc=_T5D;_T28= Cyc_Absynpp_print_all_tvars;
# 2735
if(_T28)goto _TL2AC;else{goto _TL2AE;}
# 2739
_TL2AE: if(effopt==0)goto _TL2B1;else{goto _TL2B2;}_TL2B2: _T29= Cyc_Absynpp_exists_temp_tvar_in_effect(effopt);if(_T29)goto _TL2B1;else{goto _TL2AF;}
_TL2B1: effopt= 0;
typvars= 0;goto _TL2B0;_TL2AF: _TL2B0: goto _TL2AD;
# 2743
_TL2AC: _T2A= Cyc_Absynpp_rewrite_temp_tvars;if(!_T2A)goto _TL2B3;_T2B= & Cyc_Absynpp_rewrite_temp_tvar__fn;_T2C= typvars;
# 2746
Cyc_List_iter(_T2B,_T2C);goto _TL2B4;_TL2B3: _TL2B4: _TL2AD: {
# 2749
struct _tuple13 _T6D=Cyc_Absynpp_to_tms(r,t2qual,t2);struct Cyc_List_List*_T6E;void*_T6F;struct Cyc_Absyn_Tqual _T70;_T70= _T6D.f0;_T6F= _T6D.f1;_T6E= _T6D.f2;{struct Cyc_Absyn_Tqual tq3=_T70;void*t3=_T6F;struct Cyc_List_List*tml3=_T6E;
struct Cyc_List_List*tms=tml3;_T2D= Cyc_Flags_c_compiler;if(_T2D!=Cyc_Flags_Gcc_c)goto _TL2B5;
# 2764
if(fn_atts==0)goto _TL2B7;_T2E= r;_T30= r;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T71=_region_malloc(_T30,0U,sizeof(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct));_T71->tag= 5;
_T71->f1= 0U;_T71->f2= fn_atts;_T2F= (struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T71;}_T31= (void*)_T2F;_T32= tms;tms= Cyc_Absynpp_bubble_attributes(_T2E,_T31,_T32);goto _TL2B8;_TL2B7: _TL2B8: _T34= r;{struct Cyc_List_List*_T71=_region_malloc(_T34,0U,sizeof(struct Cyc_List_List));_T36= r;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T72=_region_malloc(_T36,0U,sizeof(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct));_T72->tag= 3;_T38= r;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T73=_region_malloc(_T38,0U,sizeof(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct));_T73->tag= 1;
# 2767
_T73->f1= args;_T73->f2= c_varargs;_T73->f3= cyc_varargs;_T73->f4= effopt;
_T73->f5= effc;_T73->f6= qb;_T73->f7= chk;_T73->f8= req;_T73->f9= ens;_T73->f10= thrws;_T37= (struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T73;}
# 2767
_T72->f1= (void*)_T37;_T35= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T72;}_T71->hd= (void*)_T35;
# 2769
_T71->tl= tms;_T33= (struct Cyc_List_List*)_T71;}
# 2766
tms= _T33;goto _LL16;_TL2B5: _T3A= r;{struct Cyc_List_List*_T71=_region_malloc(_T3A,0U,sizeof(struct Cyc_List_List));_T3C= r;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T72=_region_malloc(_T3C,0U,sizeof(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct));_T72->tag= 3;_T3E= r;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T73=_region_malloc(_T3E,0U,sizeof(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct));_T73->tag= 1;
# 2773
_T73->f1= args;_T73->f2= c_varargs;_T73->f3= cyc_varargs;_T73->f4= effopt;
_T73->f5= effc;_T73->f6= qb;_T73->f7= chk;_T73->f8= req;_T73->f9= ens;_T73->f10= thrws;_T3D= (struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T73;}
# 2773
_T72->f1= (void*)_T3D;_T3B= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T72;}_T71->hd= (void*)_T3B;
# 2775
_T71->tl= tms;_T39= (struct Cyc_List_List*)_T71;}
# 2772
tms= _T39;
# 2776
_TL2BC: if(fn_atts!=0)goto _TL2BA;else{goto _TL2BB;}
_TL2BA: _T3F= fn_atts;{void*_T71=_T3F->hd;_T40= (int*)_T71;_T41= *_T40;switch(_T41){case 1: goto _LL1F;case 2: _LL1F: goto _LL21;case 3: _LL21: _T43= r;{struct Cyc_List_List*_T72=_region_malloc(_T43,0U,sizeof(struct Cyc_List_List));_T45= r;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T73=_region_malloc(_T45,0U,sizeof(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct));_T73->tag= 5;
# 2781
_T73->f1= 0U;{struct Cyc_List_List*_T74=_cycalloc(sizeof(struct Cyc_List_List));_T47= fn_atts;_T74->hd= _T47->hd;_T74->tl= 0;_T46= (struct Cyc_List_List*)_T74;}_T73->f2= _T46;_T44= (struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T73;}_T72->hd= (void*)_T44;_T72->tl= tms;_T42= (struct Cyc_List_List*)_T72;}tms= _T42;goto AfterAtts;default: goto _LL1B;}_LL1B:;}_T48= fn_atts;
# 2776
fn_atts= _T48->tl;goto _TL2BC;_TL2BB: goto _LL16;_LL16:
# 2789
 AfterAtts:
 if(typvars==0)goto _TL2BE;_T4A= r;{struct Cyc_List_List*_T71=_region_malloc(_T4A,0U,sizeof(struct Cyc_List_List));_T4C= r;{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_T72=_region_malloc(_T4C,0U,sizeof(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct));_T72->tag= 4;
_T72->f1= typvars;_T72->f2= 0U;_T72->f3= 1;_T4B= (struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_T72;}_T71->hd= (void*)_T4B;_T71->tl= tms;_T49= (struct Cyc_List_List*)_T71;}tms= _T49;goto _TL2BF;_TL2BE: _TL2BF:{struct _tuple13 _T71;
# 2793
_T71.f0= tq3;_T71.f1= t3;_T71.f2= tms;_T4D= _T71;}return _T4D;}}}case 1: _T4E= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T4E;_T6C= _T6D->f1;_T4F= _T6D->f2;_T6A= (void*)_T4F;_T65= _T6D->f3;}{struct Cyc_Core_Opt*k=_T6C;void*topt=_T6A;int i=_T65;
# 2796
if(topt!=0)goto _TL2C0;{struct _tuple13 _T6D;_T6D.f0= tq;_T6D.f1= t;_T6D.f2= 0;_T51= _T6D;}_T50= _T51;goto _TL2C1;_TL2C0: _T50= Cyc_Absynpp_to_tms(r,tq,topt);_TL2C1: return _T50;}case 8: _T52= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6D=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T52;_T5C= _T6D->f1;_T66= _T6D->f2;_T5B= _T6D->f3;_T53= _T6D->f4;_T6C= (void*)_T53;}{struct _tuple1*n=_T5C;struct Cyc_List_List*ts=_T66;struct Cyc_Absyn_Typedefdecl*td=_T5B;void*topt=_T6C;
# 2802
if(topt==0)goto _TL2C4;else{goto _TL2C5;}_TL2C5: _T54= Cyc_Absynpp_expand_typedefs;if(_T54)goto _TL2C2;else{goto _TL2C4;}
_TL2C4:{struct _tuple13 _T6D;_T6D.f0= tq;_T6D.f1= t;_T6D.f2= 0;_T55= _T6D;}return _T55;_TL2C2: _T56= tq;_T57= _T56.real_const;
if(!_T57)goto _TL2C6;_T58= tq;
tq.print_const= _T58.real_const;goto _TL2C7;_TL2C6: _TL2C7: _T59= 
Cyc_Absynpp_to_tms(r,tq,topt);return _T59;}default:{struct _tuple13 _T6D;
# 2809
_T6D.f0= tq;_T6D.f1= t;_T6D.f2= 0;_T5A= _T6D;}return _T5A;};}
# 2813
static long Cyc_Absynpp_is_char_ptr(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;long _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;void*_TD;void*_TE;void*_TF;void*_T10;void*_T11;void*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;int*_T15;int _T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1A;enum Cyc_Absyn_Size_of _T1B;void*_T1C;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T4= _T1D->f2;_T1C= (void*)_T4;}_T5= (void*)_T1C;if(_T5==0)goto _TL2C9;{void*def=_T1C;_T6= 
# 2817
Cyc_Absynpp_is_char_ptr(def);return _T6;}_TL2C9: goto _LL5;case 4: _T7= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T1D->f1;_T1C= _T8.elt_type;}{void*elt_typ=_T1C;
# 2819
_TL2CB: if(1)goto _TL2CC;else{goto _TL2CD;}
_TL2CC:{void*_T1D;_T9= elt_typ;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 1: _TC= elt_typ;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TC;_TD= _T1E->f2;_T1D= (void*)_TD;}_TE= (void*)_T1D;if(_TE==0)goto _TL2CF;{void*t=_T1D;
# 2822
elt_typ= t;goto _TL2CB;}_TL2CF: goto _LLE;case 8: _TF= elt_typ;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TF;_T10= _T1E->f4;_T1D= (void*)_T10;}_T11= (void*)_T1D;if(_T11==0)goto _TL2D1;{void*t=_T1D;
# 2825
elt_typ= t;goto _TL2CB;}_TL2D1: goto _LLE;case 0: _T12= elt_typ;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=1)goto _TL2D3;_T17= elt_typ;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f1;_T1A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T19;_T1B= _T1A->f2;if(_T1B!=Cyc_Absyn_Char_sz)goto _TL2D5;
# 2829
return 1;_TL2D5: goto _LLE;_TL2D3: goto _LLE;default: _LLE:
# 2832
 return 0;};}goto _TL2CB;_TL2CD:;}default: _LL5:
# 2835
 return 0;};}
# 2839
struct Cyc_PP_Doc*Cyc_Absynpp_tqtd2doc(struct Cyc_Absyn_Tqual tq,void*typ,struct Cyc_Core_Opt*dopt){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;long _T4;struct Cyc_PP_Doc*_T5;struct Cyc_Core_Opt*_T6;void*_T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;struct _RegionHandle _TA=_new_region(0U,"temp");struct _RegionHandle*temp=& _TA;_push_region(temp);{
# 2842
struct _tuple13 _TB=Cyc_Absynpp_to_tms(temp,tq,typ);struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Tqual _TE;_TE= _TB.f0;_TD= _TB.f1;_TC= _TB.f2;{struct Cyc_Absyn_Tqual tq=_TE;void*t=_TD;struct Cyc_List_List*tms=_TC;
tms= Cyc_List_imp_rev(tms);
if(tms!=0)goto _TL2D7;if(dopt!=0)goto _TL2D7;{struct Cyc_PP_Doc*_TF[2];
({__typeof__(Cyc_Absynpp_tqual2doc(tq))_T10=Cyc_Absynpp_tqual2doc(tq);_TF[0]= _T10;});({__typeof__(Cyc_Absynpp_ntyp2doc(t))_T10=Cyc_Absynpp_ntyp2doc(t);_TF[1]= _T10;});_T1= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),2);_T0= Cyc_PP_cat(_T1);}{struct Cyc_PP_Doc*_TF=_T0;_npop_handler(0);return _TF;}_TL2D7:{struct Cyc_PP_Doc*_TF[4];
({__typeof__(Cyc_Absynpp_tqual2doc(tq))_T10=Cyc_Absynpp_tqual2doc(tq);_TF[0]= _T10;});({__typeof__(Cyc_Absynpp_ntyp2doc(t))_T10=Cyc_Absynpp_ntyp2doc(t);_TF[1]= _T10;});_T3= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3))_T10=Cyc_PP_text(_T3);_TF[2]= _T10;});_T4= 
Cyc_Absynpp_is_char_ptr(typ);if(dopt!=0)goto _TL2D9;_T5= Cyc_PP_nil_doc();goto _TL2DA;_TL2D9: _T6= dopt;_T7= _T6->v;_T5= (struct Cyc_PP_Doc*)_T7;_TL2DA: _T8= tms;({__typeof__(Cyc_Absynpp_dtms2doc(_T4,_T5,_T8))_T10=Cyc_Absynpp_dtms2doc(_T4,_T5,_T8);_TF[3]= _T10;});_T9= _tag_fat(_TF,sizeof(struct Cyc_PP_Doc*),4);_T2= Cyc_PP_cat(_T9);}{struct Cyc_PP_Doc*_TF=_T2;_npop_handler(0);return _TF;}}}_pop_region();}
# 2850
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfield2doc(struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_Absyn_Exp*_T3;unsigned long long _T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct Cyc_Absyn_Exp*_T9;unsigned long long _TA;struct Cyc_PP_Doc*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;enum Cyc_Flags_C_Compilers _TE;struct Cyc_PP_Doc*_TF;struct Cyc_Absyn_Aggrfield*_T10;struct Cyc_Absyn_Tqual _T11;struct Cyc_Absyn_Aggrfield*_T12;void*_T13;struct Cyc_Core_Opt*_T14;struct Cyc_Absyn_Aggrfield*_T15;struct _fat_ptr*_T16;struct Cyc_Absyn_Aggrfield*_T17;struct Cyc_List_List*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_PP_Doc*_T1B;struct Cyc_Absyn_Aggrfield*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_Absyn_Tqual _T1F;struct Cyc_Absyn_Aggrfield*_T20;void*_T21;struct Cyc_Core_Opt*_T22;struct Cyc_Absyn_Aggrfield*_T23;struct _fat_ptr*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;_T0= f;{
struct Cyc_Absyn_Exp*req=_T0->requires_clause;_T1= f;{
struct Cyc_Absyn_Exp*wid=_T1->width;_T3= req;_T4= (unsigned long long)_T3;
if(!_T4)goto _TL2DB;{struct Cyc_PP_Doc*_T27[2];_T6= _tag_fat("@requires ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T6))_T28=Cyc_PP_text(_T6);_T27[0]= _T28;});({__typeof__(Cyc_Absynpp_exp2doc(req))_T28=Cyc_Absynpp_exp2doc(req);_T27[1]= _T28;});_T7= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),2);_T5= Cyc_PP_cat(_T7);}_T2= _T5;goto _TL2DC;_TL2DB: _T2= Cyc_PP_nil_doc();_TL2DC: {struct Cyc_PP_Doc*requires_doc=_T2;_T9= wid;_TA= (unsigned long long)_T9;
if(!_TA)goto _TL2DD;{struct Cyc_PP_Doc*_T27[2];_TC= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC))_T28=Cyc_PP_text(_TC);_T27[0]= _T28;});({__typeof__(Cyc_Absynpp_exp2doc(wid))_T28=Cyc_Absynpp_exp2doc(wid);_T27[1]= _T28;});_TD= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),2);_TB= Cyc_PP_cat(_TD);}_T8= _TB;goto _TL2DE;_TL2DD: _T8= Cyc_PP_nil_doc();_TL2DE: {struct Cyc_PP_Doc*width_doc=_T8;_TE= Cyc_Flags_c_compiler;if(_TE!=Cyc_Flags_Gcc_c)goto _TL2DF;{struct Cyc_PP_Doc*_T27[5];_T10= f;_T11= _T10->tq;_T12= f;_T13= _T12->type;{struct Cyc_Core_Opt*_T28=_cycalloc(sizeof(struct Cyc_Core_Opt));_T15= f;_T16= _T15->name;
# 2858
({__typeof__(Cyc_PP_textptr(_T16))_T29=Cyc_PP_textptr(_T16);_T28->v= _T29;});_T14= (struct Cyc_Core_Opt*)_T28;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T11,_T13,_T14))_T28=Cyc_Absynpp_tqtd2doc(_T11,_T13,_T14);_T27[0]= _T28;});_T27[1]= width_doc;_T17= f;_T18= _T17->attributes;
({__typeof__(Cyc_Absynpp_atts2doc(_T18))_T28=Cyc_Absynpp_atts2doc(_T18);_T27[2]= _T28;});_T27[3]= requires_doc;_T19= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T19))_T28=Cyc_PP_text(_T19);_T27[4]= _T28;});_T1A= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),5);_TF= Cyc_PP_cat(_T1A);}
# 2858
return _TF;_TL2DF:{struct Cyc_PP_Doc*_T27[5];_T1C= f;_T1D= _T1C->attributes;
# 2861
({__typeof__(Cyc_Absynpp_atts2doc(_T1D))_T28=Cyc_Absynpp_atts2doc(_T1D);_T27[0]= _T28;});_T1E= f;_T1F= _T1E->tq;_T20= f;_T21= _T20->type;{struct Cyc_Core_Opt*_T28=_cycalloc(sizeof(struct Cyc_Core_Opt));_T23= f;_T24= _T23->name;({__typeof__(Cyc_PP_textptr(_T24))_T29=Cyc_PP_textptr(_T24);_T28->v= _T29;});_T22= (struct Cyc_Core_Opt*)_T28;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T1F,_T21,_T22))_T28=Cyc_Absynpp_tqtd2doc(_T1F,_T21,_T22);_T27[1]= _T28;});
_T27[2]= width_doc;_T27[3]= requires_doc;_T25= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T25))_T28=Cyc_PP_text(_T25);_T27[4]= _T28;});_T26= _tag_fat(_T27,sizeof(struct Cyc_PP_Doc*),5);_T1B= Cyc_PP_cat(_T26);}
# 2861
return _T1B;;}}}}}void* __attribute__((weak )) Cyc_Absynpp_aggrfield2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_aggrfield2doc((struct Cyc_Absyn_Aggrfield*)a0);}const struct _CycFn Cyc_Absynpp_aggrfield2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_aggrfield2doc__entry,(void(*)(void))Cyc_Absynpp_aggrfield2doc};
# 2866
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfields2doc(struct Cyc_List_List*fields){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_aggrfield2doc__fn;_T1= _tag_fat("",sizeof(char),1U);_T2= fields;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2868
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefield2doc(struct Cyc_Absyn_Datatypefield*f){struct Cyc_PP_Doc*_T0;struct Cyc_Absyn_Datatypefield*_T1;enum Cyc_Absyn_Scope _T2;struct Cyc_Absyn_Datatypefield*_T3;struct _tuple1*_T4;struct Cyc_Absyn_Datatypefield*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;{struct Cyc_PP_Doc*_TA[3];_T1= f;_T2= _T1->sc;
({__typeof__(Cyc_Absynpp_scope2doc(_T2))_TB=Cyc_Absynpp_scope2doc(_T2);_TA[0]= _TB;});_T3= f;_T4= _T3->name;({__typeof__(Cyc_Absynpp_typedef_name2doc(_T4))_TB=Cyc_Absynpp_typedef_name2doc(_T4);_TA[1]= _TB;});_T5= f;_T6= _T5->typs;
if(_T6!=0)goto _TL2E1;({__typeof__(Cyc_PP_nil_doc())_TB=Cyc_PP_nil_doc();_TA[2]= _TB;});goto _TL2E2;_TL2E1: _T7= f;_T8= _T7->typs;({__typeof__(Cyc_Absynpp_args2doc(_T8))_TB=Cyc_Absynpp_args2doc(_T8);_TA[2]= _TB;});_TL2E2: _T9= _tag_fat(_TA,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_T9);}
# 2869
return _T0;}void* __attribute__((weak )) Cyc_Absynpp_datatypefield2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_datatypefield2doc((struct Cyc_Absyn_Datatypefield*)a0);}const struct _CycFn Cyc_Absynpp_datatypefield2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_datatypefield2doc__entry,(void(*)(void))Cyc_Absynpp_datatypefield2doc};
# 2873
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefields2doc(struct Cyc_List_List*fields){const struct _CycFn*_T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;struct Cyc_PP_Doc*_T3;_T0= & Cyc_Absynpp_datatypefield2doc__fn;_T1= 
_tag_fat(",",sizeof(char),2U);_T2= fields;_T3= Cyc_PP_ppseql(_T0,_T1,_T2);return _T3;}
# 2878
void Cyc_Absynpp_decllist2file(struct Cyc_List_List*tdl,struct Cyc___cycFILE*f){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct Cyc_PP_Doc*_T3;struct Cyc___cycFILE*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;
_TL2E6: if(tdl!=0)goto _TL2E4;else{goto _TL2E5;}
_TL2E4: _T0= tdl;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;_T3= Cyc_Absynpp_decl2doc(_T2);_T4= f;Cyc_PP_file_of_doc(_T3,72,_T4);_T5= f;_T6= 
_tag_fat("\n",sizeof(char),2U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5,_T6,_T7);_T8= tdl;
# 2879
tdl= _T8->tl;goto _TL2E6;_TL2E5:;}
# 2885
struct _fat_ptr Cyc_Absynpp_decllist2string(struct Cyc_List_List*tdl){struct _fat_ptr _T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;_T0= 
_tag_fat("",sizeof(char),1U);_T1= & Cyc_Absynpp_decl2doc__fn;_T2= tdl;_T3= Cyc_List_map(_T1,_T2);_T4= Cyc_PP_seql(_T0,_T3);_T5= Cyc_PP_string_of_doc(_T4,72);return _T5;}
# 2889
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*e){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_exp2doc(e);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*s){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_stmt2doc(s,0,0,0);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_typ2string(void*t){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_typ2doc(t);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*t){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_tvar2doc(t);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_prim2string(enum Cyc_Absyn_Primop p){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_prim2doc(p);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_pat2string(struct Cyc_Absyn_Pat*p){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_pat2doc(p);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_scope2string(enum Cyc_Absyn_Scope s){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_scope2doc(s);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_cnst2string(union Cyc_Absyn_Cnst c){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_cnst2doc(c);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_rgnpo2string(struct Cyc_List_List*po){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= 
Cyc_Absynpp_rgnpo2doc(po);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
# 2900
struct _fat_ptr Cyc_Absynpp_effconstr2string(struct Cyc_List_List*effc){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= 
Cyc_Absynpp_effconstr2doc(effc);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
# 2904
struct _fat_ptr Cyc_Absynpp_typ2cstring(void*t){struct _fat_ptr _T0;
long old_qvar_to_Cids=Cyc_Absynpp_qvar_to_Cids;
long old_add_cyc_prefix=Cyc_Absynpp_add_cyc_prefix;
# 2908
Cyc_Absynpp_qvar_to_Cids= 1;
Cyc_Absynpp_add_cyc_prefix= 0;{
struct _fat_ptr s=Cyc_Absynpp_typ2string(t);
Cyc_Absynpp_qvar_to_Cids= old_qvar_to_Cids;
Cyc_Absynpp_add_cyc_prefix= old_add_cyc_prefix;_T0= s;
return _T0;}}
