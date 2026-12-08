#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 123 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct{int tag;};struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;unsigned f2;};struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;_Bool f2;struct Cyc_Absyn_VarargInfo*f3;void*f4;struct Cyc_List_List*f5;struct Cyc_List_List*f6;struct Cyc_Absyn_Exp*f7;struct Cyc_Absyn_Exp*f8;struct Cyc_Absyn_Exp*f9;struct Cyc_Absyn_Exp*f10;};struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct{int tag;void*f1;unsigned f2;};struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;unsigned f3;};struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_PtrAtts f1;struct Cyc_Absyn_Tqual f2;};struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct{int tag;void*f1;};struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_List_List*f1;unsigned f2;_Bool f3;};struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct{int tag;unsigned f1;struct Cyc_List_List*f2;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;_Bool f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;_Bool f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;_Bool f3;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 871
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1091
_Bool Cyc_Absyn_type2bool(_Bool,void*);
# 1193
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign,long long);
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign,long long);
# 1227
struct Cyc_Absyn_Exp*Cyc_Absyn_times_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1255
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1365
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1373
struct _tuple1*Cyc_Absyn_binding2qvar(void*);struct Cyc___cycFILE;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 103
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 275
extern int Cyc_file_string_write(struct Cyc___cycFILE*,struct _fat_ptr,size_t,size_t);struct Cyc_Absynpp_Params{_Bool expand_typedefs;_Bool qvar_to_Cids;_Bool add_cyc_prefix;_Bool decls_first;_Bool rewrite_temp_tvars;_Bool print_all_tvars;_Bool print_all_kinds;_Bool print_all_effects;_Bool print_using_stmts;_Bool print_externC_stmts;_Bool print_full_evars;_Bool print_zeroterm;_Bool generate_line_directives;_Bool use_curr_namespace;struct Cyc_List_List*curr_namespace;};struct Cyc_Absynpp_Printer;
# 75 "cyclone/library/compiler/absynpp.h"
struct Cyc_Absynpp_Printer*Cyc_Absynpp_new_printer(struct Cyc_Absynpp_Params*);
# 83
struct _fat_ptr Cyc_Absynpp_longlong2string(unsigned long long);
# 88
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*);
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
# 91
struct _fat_ptr Cyc_Absynpp_cnst2string(union Cyc_Absyn_Cnst);
# 104
_Bool Cyc_Absynpp_is_not_compared(enum Cyc_Absyn_Primop,struct Cyc_List_List*);
# 106
extern struct _fat_ptr*Cyc_Absynpp_cyc_stringptr;
int Cyc_Absynpp_exp_prec(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_char_escape(unsigned char);
struct _fat_ptr Cyc_Absynpp_string_escape(struct _fat_ptr);
struct _fat_ptr Cyc_Absynpp_prim2str(enum Cyc_Absyn_Primop);
_Bool Cyc_Absynpp_is_declaration(struct Cyc_Absyn_Stmt*);struct _tuple13{struct Cyc_Absyn_Tqual f0;void*f1;struct Cyc_List_List*f2;};
struct _tuple13 Cyc_Absynpp_to_tms(struct Cyc_Absynpp_Printer*,struct _RegionHandle*,struct Cyc_Absyn_Tqual,void*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};
# 62 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_empty(const struct _CycFn*);
# 83
extern _Bool Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 100
extern struct Cyc_Dict_Dict Cyc_Dict_singleton(const struct _CycFn*,void*,void*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 165
extern int Cyc_fputc(int,struct Cyc___cycFILE*);
# 369
extern int Cyc_file_string_write(struct Cyc___cycFILE*,struct _fat_ptr,size_t,size_t);struct Cyc_Warn_Context;
# 164 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple0 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct Cyc_Lex_Lines;struct _tuple16{struct _fat_ptr f0;unsigned f1;};
# 23 "cyclone/library/compiler/lex.h"
struct _tuple16 Cyc_Lex_xlate_pos(struct Cyc_Lex_Lines*,unsigned);
# 27 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct Cyc_Atts_Stdcall_att_val;
extern struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct Cyc_Atts_Cdecl_att_val;
extern struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct Cyc_Atts_Fastcall_att_val;
# 36
extern struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct Cyc_Atts_Unused_att_val;struct _tuple17{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple17 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 60 "cyclone/library/compiler/flags.h"
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 64
extern enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler;
# 99 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_compress_kb(void*);struct Cyc_Absyndump_Dumper{struct Cyc___cycFILE*file;struct Cyc_Lex_Lines*lines;char prev_char;struct _fat_ptr last_file;unsigned last_line;unsigned last_loc;_Bool expand_typedefs;_Bool qvar_to_Cids;_Bool add_cyc_prefix;_Bool generate_line_directives;struct Cyc_Absynpp_Printer*pp;};static char _TmpG0[14U]="__NoCycPrefix";
# 63 "cyclone/library/compiler/absyndump.cyc"
static struct _fat_ptr Cyc_Absyndump_nocyc_str={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 14U};
static struct _fat_ptr*Cyc_Absyndump_nocyc_strptr=(struct _fat_ptr*)& Cyc_Absyndump_nocyc_str;
# 66
static void Cyc_Absyndump_dumptyp(struct Cyc_Absyndump_Dumper*,void*);
static void Cyc_Absyndump_dumpntyp(struct Cyc_Absyndump_Dumper*,void*);
static void Cyc_Absyndump_dumpexp(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Exp*);
static void Cyc_Absyndump_dumpexp_prec(struct Cyc_Absyndump_Dumper*,int,struct Cyc_Absyn_Exp*);
static void Cyc_Absyndump_dumppat(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Pat*);
static void Cyc_Absyndump_dumpstmt(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Stmt*,_Bool,struct Cyc_Dict_Dict);
static void Cyc_Absyndump_dumpvardecl(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Vardecl*,unsigned,_Bool);
static void Cyc_Absyndump_dump_aggrdecl(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Aggrdecl*);
static void Cyc_Absyndump_dump_enumdecl(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Enumdecl*);
static void Cyc_Absyndump_dump_datatypedecl(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Datatypedecl*);
static void Cyc_Absyndump_dumpdecl(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Decl*);
static void Cyc_Absyndump_dumptms(struct Cyc_Absyndump_Dumper*,_Bool,struct Cyc_List_List*,const struct _CycFn*,void*);
static void Cyc_Absyndump_dumptqtd(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Tqual,void*,const struct _CycFn*,void*);
static void Cyc_Absyndump_dumpaggrfields(struct Cyc_Absyndump_Dumper*,struct Cyc_List_List*);
static void Cyc_Absyndump_dumpenumfields(struct Cyc_Absyndump_Dumper*,struct Cyc_List_List*);extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 88
static struct Cyc_Dict_Dict Cyc_Absyndump_mt_set (void){const struct _CycFn*_T0;struct Cyc_Dict_Dict*_T1;struct Cyc_Dict_Dict _T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;
static struct Cyc_Dict_Dict*mt_set_value=0;
# 91
if(mt_set_value!=0)goto _TL0;_T0= & Cyc_Absyn_qvar_cmp__fn;{
struct Cyc_Dict_Dict s=Cyc_Dict_empty(_T0);{struct Cyc_Dict_Dict*_T5=_cycalloc(sizeof(struct Cyc_Dict_Dict));
*_T5= s;_T1= (struct Cyc_Dict_Dict*)_T5;}mt_set_value= _T1;_T2= s;
return _T2;}_TL0: _T3= mt_set_value;_T4= *_T3;
# 97
return _T4;}
# 100
static _Bool Cyc_Absyndump_need_space_before(struct Cyc_Absyndump_Dumper*out){struct Cyc_Absyndump_Dumper*_T0;int _T1;_Bool _T2;_Bool _T3;_T0= out;{
char _T4=_T0->prev_char;_T1= (int)_T4;switch(_T1){case 123: goto _LL4;case 125: _LL4: goto _LL6;case 40: _LL6: goto _LL8;case 41: _LL8: goto _LLA;case 91: _LLA: goto _LLC;case 93: _LLC: goto _LLE;case 59: _LLE: goto _LL10;case 44: _LL10: goto _LL12;case 61: _LL12: goto _LL14;case 63: _LL14: goto _LL16;case 33: _LL16: goto _LL18;case 32: _LL18: goto _LL1A;case 10: _LL1A: goto _LL1C;case 42: _LL1C: _T2= (_Bool)0;
# 116
return _T2;default: _T3= (_Bool)1;
# 118
return _T3;};}}
# 122
static void Cyc_Absyndump_dump(struct Cyc_Absyndump_Dumper*out,struct _fat_ptr s){size_t _T0;size_t _T1;_Bool _T2;struct Cyc_Absyndump_Dumper*_T3;struct Cyc___cycFILE*_T4;struct Cyc_Absyndump_Dumper*_T5;struct _fat_ptr _T6;unsigned char*_T7;const char*_T8;const char*_T9;size_t _TA;size_t _TB;size_t _TC;struct Cyc_Absyndump_Dumper*_TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;size_t _T10;size_t _T11;
size_t sz=Cyc_strlen(s);_T0= sz;_T1= (size_t)1;
# 125
if(_T0 < _T1)goto _TL3;_T2= 
Cyc_Absyndump_need_space_before(out);if(!_T2)goto _TL5;_T3= out;_T4= _T3->file;
Cyc_fputc(32,_T4);goto _TL6;_TL5: _TL6: _T5= out;_T6= s;_T7= _T6.curr;_T8= (const char*)_T7;_T9= 
_check_null(_T8);_TA= sz;_TB= (size_t)1;_TC= _TA - _TB;_T5->prev_char= _T9[_TC];_TD= out;_TE= _TD->file;_TF= s;_T10= (size_t)0U;_T11= sz;
Cyc_file_string_write(_TE,_TF,_T10,_T11);goto _TL4;_TL3: _TL4:;}
# 133
static void Cyc_Absyndump_dump_nospace(struct Cyc_Absyndump_Dumper*out,struct _fat_ptr s){size_t _T0;size_t _T1;struct Cyc_Absyndump_Dumper*_T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;struct Cyc_Absyndump_Dumper*_T7;struct _fat_ptr _T8;unsigned char*_T9;const char*_TA;const char*_TB;size_t _TC;size_t _TD;size_t _TE;
size_t sz=Cyc_strlen(s);_T0= sz;_T1= (size_t)1;
# 139
if(_T0 < _T1)goto _TL7;_T2= out;_T3= _T2->file;_T4= s;_T5= (size_t)0U;_T6= sz;
Cyc_file_string_write(_T3,_T4,_T5,_T6);_T7= out;_T8= s;_T9= _T8.curr;_TA= (const char*)_T9;_TB= 
_check_null(_TA);_TC= sz;_TD= (size_t)1;_TE= _TC - _TD;_T7->prev_char= _TB[_TE];goto _TL8;_TL7: _TL8:;}
# 145
static void Cyc_Absyndump_dump_char(struct Cyc_Absyndump_Dumper*out,int c){int _T0;struct Cyc_Absyndump_Dumper*_T1;struct Cyc___cycFILE*_T2;struct Cyc_Absyndump_Dumper*_T3;int _T4;_T0= c;_T1= out;_T2= _T1->file;
# 150
Cyc_fputc(_T0,_T2);_T3= out;_T4= c;
_T3->prev_char= (char)_T4;}
# 154
static void Cyc_Absyndump_dumploc(struct Cyc_Absyndump_Dumper*out,unsigned loc){struct Cyc_Absyndump_Dumper*_T0;_Bool _T1;unsigned _T2;struct Cyc_Absyndump_Dumper*_T3;unsigned _T4;struct Cyc_Absyndump_Dumper*_T5;struct Cyc_Absyndump_Dumper*_T6;struct Cyc_Lex_Lines*_T7;struct Cyc_Absyndump_Dumper*_T8;struct Cyc_Lex_Lines*_T9;unsigned _TA;struct _fat_ptr _TB;unsigned char*_TC;char*_TD;struct _fat_ptr _TE;unsigned char*_TF;char*_T10;struct Cyc_Absyndump_Dumper*_T11;struct _fat_ptr _T12;unsigned char*_T13;char*_T14;unsigned _T15;struct Cyc_Absyndump_Dumper*_T16;unsigned _T17;struct _fat_ptr _T18;unsigned char*_T19;char*_T1A;struct Cyc_Absyndump_Dumper*_T1B;struct _fat_ptr _T1C;unsigned char*_T1D;char*_T1E;unsigned _T1F;struct Cyc_Absyndump_Dumper*_T20;unsigned _T21;unsigned _T22;struct Cyc_Absyndump_Dumper*_T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;unsigned char*_T28;char*_T29;struct Cyc_Absyndump_Dumper*_T2A;struct _fat_ptr _T2B;unsigned char*_T2C;char*_T2D;struct Cyc_Int_pa_PrintArg_struct _T2E;unsigned _T2F;struct Cyc_Absyndump_Dumper*_T30;struct Cyc___cycFILE*_T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_Int_pa_PrintArg_struct _T34;unsigned _T35;struct Cyc_String_pa_PrintArg_struct _T36;struct Cyc_Absyndump_Dumper*_T37;struct Cyc___cycFILE*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_Absyndump_Dumper*_T3B;struct Cyc_Absyndump_Dumper*_T3C;_T0= out;_T1= _T0->generate_line_directives;
if(_T1)goto _TL9;else{goto _TLB;}
_TLB: return;_TL9:
 if(loc==0U)goto _TLE;else{goto _TLF;}_TLF: _T2= loc;_T3= out;_T4= _T3->last_loc;if(_T2==_T4)goto _TLE;else{goto _TLC;}
_TLE: return;_TLC: _T5= out;
_T5->last_loc= loc;_T6= out;_T7= _T6->lines;
# 163
if(_T7!=0)goto _TL10;
return;_TL10: _T8= out;_T9= _T8->lines;_TA= loc;{
struct _tuple16 _T3D=Cyc_Lex_xlate_pos(_T9,_TA);unsigned _T3E;struct _fat_ptr _T3F;_T3F= _T3D.f0;_T3E= _T3D.f1;{struct _fat_ptr f=_T3F;unsigned d=_T3E;_TB= f;_TC= _TB.curr;_TD= (char*)_TC;
if(_TD==0)goto _TL14;else{goto _TL15;}_TL15: _TE= f;_TF= _TE.curr;_T10= (char*)_TF;_T11= out;_T12= _T11->last_file;_T13= _T12.curr;_T14= (char*)_T13;if(_T10==_T14)goto _TL16;else{goto _TL12;}_TL16: _T15= d;_T16= out;_T17= _T16->last_line;if(_T15==_T17)goto _TL14;else{goto _TL12;}
_TL14: return;_TL12: _T18= f;_T19= _T18.curr;_T1A= (char*)_T19;_T1B= out;_T1C= _T1B->last_file;_T1D= _T1C.curr;_T1E= (char*)_T1D;
if(_T1A!=_T1E)goto _TL17;_T1F= d;_T20= out;_T21= _T20->last_line;_T22= _T21 + 1U;if(_T1F!=_T22)goto _TL17;_T23= out;_T24= _T23->file;_T25= 
_tag_fat("\n",sizeof(char),2U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);goto _TL18;
_TL17: _T27= f;_T28= _T27.curr;_T29= (char*)_T28;_T2A= out;_T2B= _T2A->last_file;_T2C= _T2B.curr;_T2D= (char*)_T2C;if(_T29!=_T2D)goto _TL19;{struct Cyc_Int_pa_PrintArg_struct _T40;_T40.tag= 1;_T2F= d;
_T40.f1= (int)_T2F;_T2E= _T40;}{struct Cyc_Int_pa_PrintArg_struct _T40=_T2E;void*_T41[1];_T41[0]= & _T40;_T30= out;_T31= _T30->file;_T32= _tag_fat("\n# %d\n",sizeof(char),7U);_T33= _tag_fat(_T41,sizeof(void*),1);Cyc_fprintf(_T31,_T32,_T33);}goto _TL1A;
# 173
_TL19:{struct Cyc_Int_pa_PrintArg_struct _T40;_T40.tag= 1;_T35= d;_T40.f1= (int)_T35;_T34= _T40;}{struct Cyc_Int_pa_PrintArg_struct _T40=_T34;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T41.f1= f;_T36= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T36;void*_T42[2];_T42[0]= & _T40;_T42[1]= & _T41;_T37= out;_T38= _T37->file;_T39= _tag_fat("\n# %d %s\n",sizeof(char),10U);_T3A= _tag_fat(_T42,sizeof(void*),2);Cyc_fprintf(_T38,_T39,_T3A);}}_TL1A: _TL18: _T3B= out;
# 177
_T3B->last_file= f;_T3C= out;
_T3C->last_line= d;}}}
# 185
static void Cyc_Absyndump_dump_str(struct Cyc_Absyndump_Dumper*out,struct _fat_ptr*s){struct Cyc_Absyndump_Dumper*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;_T0= out;_T1= s;_T2= *_T1;Cyc_Absyndump_dump(_T0,_T2);}
# 187
static void Cyc_Absyndump_dump_str_nospace(struct Cyc_Absyndump_Dumper*out,struct _fat_ptr*s){struct Cyc_Absyndump_Dumper*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;_T0= out;_T1= s;_T2= *_T1;Cyc_Absyndump_dump_nospace(_T0,_T2);}
# 189
static void Cyc_Absyndump_dump_semi(struct Cyc_Absyndump_Dumper*out){Cyc_Absyndump_dump_char(out,59);}
# 191
static void Cyc_Absyndump_dump_sep(struct Cyc_Absyndump_Dumper*out,const struct _CycFn*f,struct Cyc_List_List*l,struct _fat_ptr sep){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_Absyndump_Dumper*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;void(*_T9)(void);void(*_TA)(const struct _CycFn*self,void*,void*);struct Cyc_Absyndump_Dumper*_TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;
if(l!=0)goto _TL1B;
return;_TL1B:
 _TL20: _T0= _check_null(l);_T1= _T0->tl;if(_T1!=0)goto _TL1E;else{goto _TL1F;}
_TL1E:{const struct _CycFn*_TF=f;_T2= _TF->call;_T3= (void(*)(const struct _CycFn*self,void*,void*))_T2;_T4= out;_T5= (void*)_T4;_T6= l;_T7= _T6->hd;_T3(_TF,_T5,_T7);}
Cyc_Absyndump_dump_nospace(out,sep);_T8= l;
# 194
l= _T8->tl;goto _TL20;_TL1F: {const struct _CycFn*_TF=f;_T9= _TF->call;_TA= (void(*)(const struct _CycFn*self,void*,void*))_T9;_TB= out;_TC= (void*)_TB;_TD= l;_TE= _TD->hd;_TA(_TF,_TC,_TE);}}
# 201
static void Cyc_Absyndump_dump_sep_c(struct Cyc_Absyndump_Dumper*out,const struct _CycFn*f,void*env,struct Cyc_List_List*l,struct _fat_ptr sep){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;void(*_T2)(void);void(*_T3)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyndump_Dumper*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_List_List*_T9;void(*_TA)(void);void(*_TB)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyndump_Dumper*_TC;void*_TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;
# 203
if(l!=0)goto _TL21;
return;_TL21:
 _TL26: _T0= _check_null(l);_T1= _T0->tl;if(_T1!=0)goto _TL24;else{goto _TL25;}
_TL24:{const struct _CycFn*_T11=f;_T2= _T11->call;_T3= (void(*)(const struct _CycFn*self,void*,void*,void*))_T2;_T4= out;_T5= (void*)_T4;_T6= env;_T7= l;_T8= _T7->hd;_T3(_T11,_T5,_T6,_T8);}
Cyc_Absyndump_dump_nospace(out,sep);_T9= l;
# 205
l= _T9->tl;goto _TL26;_TL25: {const struct _CycFn*_T11=f;_TA= _T11->call;_TB= (void(*)(const struct _CycFn*self,void*,void*,void*))_TA;_TC= out;_TD= (void*)_TC;_TE= env;_TF= l;_T10= _TF->hd;_TB(_T11,_TD,_TE,_T10);}}
# 212
static void Cyc_Absyndump_group(struct Cyc_Absyndump_Dumper*out,const struct _CycFn*f,struct Cyc_List_List*l,struct _fat_ptr start,struct _fat_ptr end,struct _fat_ptr sep){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;
# 214
Cyc_Absyndump_dump_nospace(out,start);_T0= out;_T1= f;_T2= l;_T3= sep;
Cyc_Absyndump_dump_sep(_T0,_T1,_T2,_T3);
Cyc_Absyndump_dump_nospace(out,end);}
# 219
static void Cyc_Absyndump_group_c(struct Cyc_Absyndump_Dumper*out,const struct _CycFn*f,void*env,struct Cyc_List_List*l,struct _fat_ptr start,struct _fat_ptr end,struct _fat_ptr sep){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;void*_T2;struct Cyc_List_List*_T3;struct _fat_ptr _T4;
# 221
Cyc_Absyndump_dump_nospace(out,start);_T0= out;_T1= f;_T2= env;_T3= l;_T4= sep;
Cyc_Absyndump_dump_sep_c(_T0,_T1,_T2,_T3,_T4);
Cyc_Absyndump_dump_nospace(out,end);}
# 226
static void Cyc_Absyndump_egroup(struct Cyc_Absyndump_Dumper*out,const struct _CycFn*f,struct Cyc_List_List*l,struct _fat_ptr start,struct _fat_ptr end,struct _fat_ptr sep){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;
# 228
if(l==0)goto _TL27;_T0= out;_T1= f;_T2= l;_T3= start;_T4= end;_T5= sep;
Cyc_Absyndump_group(_T0,_T1,_T2,_T3,_T4,_T5);goto _TL28;_TL27: _TL28:;}
# 232
static void Cyc_Absyndump_ignore(struct Cyc_Absyndump_Dumper*out,void*x){;}static void Cyc_Absyndump_dump_str_nospace(struct Cyc_Absyndump_Dumper*,struct _fat_ptr*);static void Cyc_Absyndump_dump_str_nospace__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_str_nospace((struct Cyc_Absyndump_Dumper*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Absyndump_dump_str_nospace__fn={(void(*)(void))Cyc_Absyndump_dump_str_nospace__entry,(void(*)(void))Cyc_Absyndump_dump_str_nospace};
# 234
static void Cyc_Absyndump_dumpqvar(struct Cyc_Absyndump_Dumper*out,struct _tuple1*v){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct _union_Nmspace_C_n _T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_Absyndump_Dumper*_T7;_Bool _T8;struct Cyc_Absyndump_Dumper*_T9;_Bool _TA;_Bool _TB;struct _fat_ptr _TC;struct Cyc_Absyndump_Dumper*_TD;_Bool _TE;struct Cyc_List_List*_TF;uintptr_t _T10;struct Cyc_List_List*_T11;void*_T12;struct _fat_ptr*_T13;struct _fat_ptr*_T14;int _T15;struct Cyc_List_List*_T16;struct Cyc_Absyndump_Dumper*_T17;struct _fat_ptr**_T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct Cyc_Absyndump_Dumper*_T1B;const struct _CycFn*_T1C;struct Cyc_List_List*_T1D;struct _fat_ptr _T1E;struct Cyc_Absyndump_Dumper*_T1F;struct _tuple1*_T20;struct _tuple1 _T21;struct _fat_ptr*_T22;struct _fat_ptr _T23;
struct Cyc_List_List*nsl=0;
struct _fat_ptr**prefix=0;_T0= v;_T1= *_T0;{
# 238
union Cyc_Absyn_Nmspace _T24=_T1.f0;struct Cyc_List_List*_T25;_T2= _T24.C_n;_T3= _T2.tag;switch(_T3){case 4: goto _LL0;case 2: _T4= _T24.Rel_n;_T25= _T4.val;{struct Cyc_List_List*x=_T25;
# 242
nsl= x;goto _LL0;}case 3: _T5= _T24.C_n;_T25= _T5.val;{struct Cyc_List_List*x=_T25;goto _LL0;}default: _T6= _T24.Abs_n;_T25= _T6.val;{struct Cyc_List_List*x=_T25;_T7= out;_T8= _T7->qvar_to_Cids;
# 247
if(_T8)goto _TL2C;else{goto _TL2D;}_TL2D: _T9= out;_TA= _T9->add_cyc_prefix;if(_TA)goto _TL2C;else{goto _TL2A;}
_TL2C: prefix= & Cyc_Absynpp_cyc_stringptr;goto _TL2B;_TL2A: _TL2B:
 nsl= x;goto _LL0;}}_LL0:;}_TB= 
# 253
Cyc_Absyndump_need_space_before(out);if(!_TB)goto _TL2E;
Cyc_Absyndump_dump_char(out,32);goto _TL2F;_TL2E: _TL2F: _TD= out;_TE= _TD->qvar_to_Cids;
# 256
if(!_TE)goto _TL30;_TC= _tag_fat("_",sizeof(char),2U);goto _TL31;_TL30: _TC= _tag_fat("::",sizeof(char),3U);_TL31: {struct _fat_ptr sep=_TC;_TF= nsl;_T10= (uintptr_t)_TF;
# 258
if(!_T10)goto _TL32;_T11= nsl;_T12= _T11->hd;_T13= (struct _fat_ptr*)_T12;_T14= Cyc_Absyndump_nocyc_strptr;_T15= Cyc_strptrcmp(_T13,_T14);if(_T15)goto _TL32;else{goto _TL34;}
_TL34: _T16= nsl;nsl= _T16->tl;
prefix= 0;goto _TL33;_TL32: _TL33:
# 263
 if(prefix==0)goto _TL35;_T17= out;_T18= prefix;_T19= *_T18;_T1A= *_T19;
Cyc_Absyndump_dump_nospace(_T17,_T1A);
Cyc_Absyndump_dump_nospace(out,sep);goto _TL36;_TL35: _TL36:
# 268
 if(nsl==0)goto _TL37;_T1B= out;_T1C= & Cyc_Absyndump_dump_str_nospace__fn;_T1D= nsl;_T1E= sep;
Cyc_Absyndump_dump_sep(_T1B,_T1C,_T1D,_T1E);
Cyc_Absyndump_dump_nospace(out,sep);goto _TL38;_TL37: _TL38: _T1F= out;_T20= v;_T21= *_T20;_T22= _T21.f1;_T23= *_T22;
# 273
Cyc_Absyndump_dump_nospace(_T1F,_T23);}}
# 276
static void Cyc_Absyndump_dumptq(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Tqual tq){struct Cyc_Absyn_Tqual _T0;_Bool _T1;struct Cyc_Absyndump_Dumper*_T2;struct _fat_ptr _T3;struct Cyc_Absyn_Tqual _T4;_Bool _T5;struct Cyc_Absyndump_Dumper*_T6;struct _fat_ptr _T7;struct Cyc_Absyn_Tqual _T8;_Bool _T9;struct Cyc_Absyndump_Dumper*_TA;struct _fat_ptr _TB;_T0= tq;_T1= _T0.q_restrict;
if(!_T1)goto _TL39;_T2= out;_T3= 
_tag_fat("restrict",sizeof(char),9U);Cyc_Absyndump_dump(_T2,_T3);goto _TL3A;_TL39: _TL3A: _T4= tq;_T5= _T4.q_volatile;
if(!_T5)goto _TL3B;_T6= out;_T7= 
_tag_fat("volatile",sizeof(char),9U);Cyc_Absyndump_dump(_T6,_T7);goto _TL3C;_TL3B: _TL3C: _T8= tq;_T9= _T8.print_const;
if(!_T9)goto _TL3D;_TA= out;_TB= 
_tag_fat("const",sizeof(char),6U);Cyc_Absyndump_dump(_TA,_TB);goto _TL3E;_TL3D: _TL3E:;}
# 285
static void Cyc_Absyndump_dumpscope(struct Cyc_Absyndump_Dumper*out,enum Cyc_Absyn_Scope sc){enum Cyc_Absyn_Scope _T0;int _T1;struct Cyc_Absyndump_Dumper*_T2;struct _fat_ptr _T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;struct Cyc_Absyndump_Dumper*_T6;struct _fat_ptr _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;struct Cyc_Absyndump_Dumper*_TA;struct _fat_ptr _TB;_T0= sc;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Static: _T2= out;_T3= 
# 288
_tag_fat("static",sizeof(char),7U);Cyc_Absyndump_dump(_T2,_T3);goto _LL0;case Cyc_Absyn_Public: goto _LL0;case Cyc_Absyn_Extern: _T4= out;_T5= 
# 293
_tag_fat("extern",sizeof(char),7U);Cyc_Absyndump_dump(_T4,_T5);goto _LL0;case Cyc_Absyn_ExternC: _T6= out;_T7= 
# 296
_tag_fat("extern \"C\"",sizeof(char),11U);Cyc_Absyndump_dump(_T6,_T7);goto _LL0;case Cyc_Absyn_Abstract: _T8= out;_T9= 
# 299
_tag_fat("abstract",sizeof(char),9U);Cyc_Absyndump_dump(_T8,_T9);goto _LL0;case Cyc_Absyn_Register: _TA= out;_TB= 
# 302
_tag_fat("register",sizeof(char),9U);Cyc_Absyndump_dump(_TA,_TB);goto _LL0;default: goto _LL0;}_LL0:;}
# 309
static void Cyc_Absyndump_dumpaggr_kind(struct Cyc_Absyndump_Dumper*out,enum Cyc_Absyn_AggrKind k){enum Cyc_Absyn_AggrKind _T0;struct Cyc_Absyndump_Dumper*_T1;struct _fat_ptr _T2;struct Cyc_Absyndump_Dumper*_T3;struct _fat_ptr _T4;_T0= k;if(_T0!=Cyc_Absyn_StructA)goto _TL40;_T1= out;_T2= 
# 312
_tag_fat("struct",sizeof(char),7U);Cyc_Absyndump_dump(_T1,_T2);goto _LL0;_TL40: _T3= out;_T4= 
# 315
_tag_fat("union",sizeof(char),6U);Cyc_Absyndump_dump(_T3,_T4);goto _LL0;_LL0:;}
# 320
static void Cyc_Absyndump_dumpkind(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Kind*ka){struct Cyc_Absyndump_Dumper*_T0;struct _fat_ptr _T1;_T0= out;_T1= Cyc_Absynpp_kind2string(ka);Cyc_Absyndump_dump(_T0,_T1);}static void Cyc_Absyndump_dumptyp(struct Cyc_Absyndump_Dumper*,void*);static void Cyc_Absyndump_dumptyp__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumptyp((struct Cyc_Absyndump_Dumper*)a0,a1);}static const struct _CycFn Cyc_Absyndump_dumptyp__fn={(void(*)(void))Cyc_Absyndump_dumptyp__entry,(void(*)(void))Cyc_Absyndump_dumptyp};
# 322
static void Cyc_Absyndump_dumptps(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*ts){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_T0= out;_T1= & Cyc_Absyndump_dumptyp__fn;_T2= ts;_T3= _tag_fat("<",sizeof(char),2U);_T4= _tag_fat(">",sizeof(char),2U);_T5= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T2,_T3,_T4,_T5);}
# 324
static void Cyc_Absyndump_dumptvar(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;char _T5;int _T6;struct Cyc_Absyndump_Dumper*_T7;struct _fat_ptr _T8;struct Cyc_Absyn_Tvar*_T9;void*_TA;int*_TB;unsigned _TC;struct Cyc_Absyndump_Dumper*_TD;struct _fat_ptr _TE;struct Cyc_Absyndump_Dumper*_TF;struct _fat_ptr _T10;ptrdiff_t _T11;struct _fat_ptr _T12;_T0= tv;_T1= _T0->name;{
struct _fat_ptr n=*_T1;_T2= n;_T3= _check_fat_subscript(_T2,sizeof(char),0U);_T4= (const char*)_T3;_T5= *_T4;_T6= (int)_T5;
# 327
if(_T6!=35)goto _TL42;_T7= out;_T8= 
_tag_fat("`G",sizeof(char),3U);Cyc_Absyndump_dump(_T7,_T8);_T9= tv;_TA= _T9->kind;{
void*_T13=Cyc_Kinds_compress_kb(_TA);struct Cyc_Absyn_Kind*_T14;_TB= (int*)_T13;_TC= *_TB;switch(_TC){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T15=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T13;_T14= _T15->f1;}{struct Cyc_Absyn_Kind*k=_T14;_T14= k;goto _LL4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T15=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T13;_T14= _T15->f2;}_LL4: {struct Cyc_Absyn_Kind*k=_T14;
# 333
Cyc_Absyndump_dumpkind(out,k);goto _LL0;}default: _TD= out;_TE= 
# 336
_tag_fat("K",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_TD,_TE);goto _LL0;}_LL0:;}_TF= out;_T10= n;_T11= (ptrdiff_t)1;_T12= 
# 339
_fat_ptr_plus(_T10,sizeof(char),_T11);Cyc_Absyndump_dump_nospace(_TF,_T12);goto _TL43;
# 341
_TL42: Cyc_Absyndump_dump(out,n);_TL43:;}}
# 344
static void Cyc_Absyndump_dumpkindedtvar(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;
Cyc_Absyndump_dumptvar(out,tv);_T0= tv;_T1= _T0->kind;{
void*_TA=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_TB;_T2= (int*)_TA;_T3= *_T2;switch(_T3){case 1: goto _LL4;case 2: _LL4: goto _LL6;default: _T4= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TA;_T5= _T4->f1;_T6= (struct Cyc_Absyn_Kind*)_T5;_T7= _T6->kind;if(_T7!=Cyc_Absyn_BoxKind)goto _TL46;_LL6: goto _LL0;_TL46:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TC=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Kind*k=_TB;_T8= out;_T9= 
# 352
_tag_fat("::",sizeof(char),3U);Cyc_Absyndump_dump(_T8,_T9);
Cyc_Absyndump_dumpkind(out,k);goto _LL0;}}_LL0:;}}static void Cyc_Absyndump_dumptvar(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Tvar*);static void Cyc_Absyndump_dumptvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumptvar((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Tvar*)a1);}static const struct _CycFn Cyc_Absyndump_dumptvar__fn={(void(*)(void))Cyc_Absyndump_dumptvar__entry,(void(*)(void))Cyc_Absyndump_dumptvar};
# 358
static void Cyc_Absyndump_dumptvars(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*tvs){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_T0= out;_T1= & Cyc_Absyndump_dumptvar__fn;_T2= tvs;_T3= 
_tag_fat("<",sizeof(char),2U);_T4= _tag_fat(">",sizeof(char),2U);_T5= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T2,_T3,_T4,_T5);}static void Cyc_Absyndump_dumpkindedtvar(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Tvar*);static void Cyc_Absyndump_dumpkindedtvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpkindedtvar((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Tvar*)a1);}static const struct _CycFn Cyc_Absyndump_dumpkindedtvar__fn={(void(*)(void))Cyc_Absyndump_dumpkindedtvar__entry,(void(*)(void))Cyc_Absyndump_dumpkindedtvar};
# 361
static void Cyc_Absyndump_dumpkindedtvars(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*tvs){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_T0= out;_T1= & Cyc_Absyndump_dumpkindedtvar__fn;_T2= tvs;_T3= 
_tag_fat("<",sizeof(char),2U);_T4= _tag_fat(">",sizeof(char),2U);_T5= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T2,_T3,_T4,_T5);}struct _tuple18{struct Cyc_Absyn_Tqual f0;void*f1;};static void Cyc_Absyndump_ignore(struct Cyc_Absyndump_Dumper*,void*);static void Cyc_Absyndump_ignore__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_ignore((struct Cyc_Absyndump_Dumper*)a0,a1);}static const struct _CycFn Cyc_Absyndump_ignore__fn={(void(*)(void))Cyc_Absyndump_ignore__entry,(void(*)(void))Cyc_Absyndump_ignore};
# 364
static void Cyc_Absyndump_dumparg(struct Cyc_Absyndump_Dumper*out,struct _tuple18*pr){struct Cyc_Absyndump_Dumper*_T0;struct _tuple18*_T1;struct _tuple18 _T2;struct Cyc_Absyn_Tqual _T3;struct _tuple18*_T4;struct _tuple18 _T5;void*_T6;const struct _CycFn*_T7;intptr_t _T8;void*_T9;_T0= out;_T1= pr;_T2= *_T1;_T3= _T2.f0;_T4= pr;_T5= *_T4;_T6= _T5.f1;_T7= & Cyc_Absyndump_ignore__fn;_T8= (intptr_t)0;_T9= (void*)_T8;
Cyc_Absyndump_dumptqtd(_T0,_T3,_T6,_T7,_T9);}struct _tuple18;static void Cyc_Absyndump_dumparg(struct Cyc_Absyndump_Dumper*,struct _tuple18*);static void Cyc_Absyndump_dumparg__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumparg((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple18*)a1);}static const struct _CycFn Cyc_Absyndump_dumparg__fn={(void(*)(void))Cyc_Absyndump_dumparg__entry,(void(*)(void))Cyc_Absyndump_dumparg};
# 367
static void Cyc_Absyndump_dumpargs(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*ts){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_T0= out;_T1= & Cyc_Absyndump_dumparg__fn;_T2= ts;_T3= 
_tag_fat("(",sizeof(char),2U);_T4= _tag_fat(")",sizeof(char),2U);_T5= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T0,_T1,_T2,_T3,_T4,_T5);}
# 371
static void Cyc_Absyndump_dump_callconv(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_Absyndump_Dumper*_T3;struct _fat_ptr _T4;struct Cyc_Absyndump_Dumper*_T5;struct _fat_ptr _T6;struct Cyc_Absyndump_Dumper*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;
_TL4B: if(atts!=0)goto _TL49;else{goto _TL4A;}
_TL49: _T0= atts;{void*_TA=_T0->hd;_T1= (int*)_TA;_T2= *_T1;switch(_T2){case 1: _T3= out;_T4= 
# 375
_tag_fat("_stdcall",sizeof(char),9U);Cyc_Absyndump_dump(_T3,_T4);goto _LL0;case 2: _T5= out;_T6= 
# 378
_tag_fat("_cdecl",sizeof(char),7U);Cyc_Absyndump_dump(_T5,_T6);goto _LL0;case 3: _T7= out;_T8= 
# 381
_tag_fat("_fastcall",sizeof(char),10U);Cyc_Absyndump_dump(_T7,_T8);goto _LL0;default: goto _LL0;}_LL0:;}_T9= atts;
# 372
atts= _T9->tl;goto _TL4B;_TL4A:;}
# 389
static void Cyc_Absyndump_dumpatt(struct Cyc_Absyndump_Dumper*out,void*att){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;enum Cyc_Flags_C_Compilers _T6;int _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;{struct Cyc_Absyn_Exp*_TA;_T0= att;_T1= (int*)_T0;_T2= *_T1;if(_T2!=7)goto _TL4D;_T3= att;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_TB=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T3;_TA= _TB->f1;}{struct Cyc_Absyn_Exp*e=_TA;
# 392
if(e==0)goto _TL4F;_T4= out;_T6= Cyc_Flags_c_compiler;_T7= (int)_T6;
if(_T7!=0)goto _TL51;_T5= _tag_fat("aligned(",sizeof(char),9U);goto _TL52;_TL51: _T5= _tag_fat("align(",sizeof(char),7U);_TL52: Cyc_Absyndump_dump(_T4,_T5);
Cyc_Absyndump_dumpexp(out,e);
Cyc_Absyndump_dump_char(out,41);
return;_TL4F: goto _LL0;}_TL4D: goto _LL0;_LL0:;}_T8= out;_T9= 
# 402
Cyc_Absynpp_attribute2string(att);Cyc_Absyndump_dump(_T8,_T9);}
# 405
static void Cyc_Absyndump_dump_noncallconv(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;_Bool _T4;struct Cyc_Absyndump_Dumper*_T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;int*_T8;unsigned _T9;struct Cyc_Absyndump_Dumper*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;
# 407
_Bool hasatt=(_Bool)0;{
# 409
struct Cyc_List_List*atts2=atts;_TL56: if(atts2!=0)goto _TL54;else{goto _TL55;}
_TL54: _T0= atts;{void*_TE=_T0->hd;_T1= (int*)_TE;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: goto _LL0;default:
# 416
 hasatt= (_Bool)1;goto _LL0;}_LL0:;}_T3= atts2;
# 409
atts2= _T3->tl;goto _TL56;_TL55:;}_T4= hasatt;
# 420
if(_T4)goto _TL58;else{goto _TL5A;}
_TL5A: return;_TL58: _T5= out;_T6= 
# 423
_tag_fat("__declspec(",sizeof(char),12U);Cyc_Absyndump_dump(_T5,_T6);
_TL5E: if(atts!=0)goto _TL5C;else{goto _TL5D;}
_TL5C: _T7= atts;{void*_TE=_T7->hd;_T8= (int*)_TE;_T9= *_T8;switch(_T9){case 1: goto _LLD;case 2: _LLD: goto _LLF;case 3: _LLF: goto _LL9;default: _TA= out;_TB= atts;_TC= _TB->hd;
# 431
Cyc_Absyndump_dumpatt(_TA,_TC);goto _LL9;}_LL9:;}_TD= atts;
# 424
atts= _TD->tl;goto _TL5E;_TL5D:
# 434
 Cyc_Absyndump_dump_char(out,41);}
# 437
static void Cyc_Absyndump_dumpatts(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*atts){enum Cyc_Flags_C_Compilers _T0;struct Cyc_Absyndump_Dumper*_T1;struct _fat_ptr _T2;struct Cyc_Absyndump_Dumper*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;struct Cyc_Absyndump_Dumper*_TB;struct _fat_ptr _TC;
if(atts!=0)goto _TL60;
return;_TL60: _T0= Cyc_Flags_c_compiler;if(_T0!=Cyc_Flags_Gcc_c)goto _TL62;_T1= out;_T2= 
# 442
_tag_fat(" __attribute__((",sizeof(char),17U);Cyc_Absyndump_dump(_T1,_T2);
_TL67: if(atts!=0)goto _TL65;else{goto _TL66;}
_TL65: _T3= out;_T4= atts;_T5= _T4->hd;Cyc_Absyndump_dumpatt(_T3,_T5);_T6= atts;_T7= _T6->tl;
if(_T7==0)goto _TL68;_T8= out;_T9= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T8,_T9);goto _TL69;_TL68: _TL69: _TA= atts;
# 443
atts= _TA->tl;goto _TL67;_TL66: _TB= out;_TC= 
# 448
_tag_fat(")) ",sizeof(char),4U);Cyc_Absyndump_dump(_TB,_TC);
return;_TL62:
# 451
 Cyc_Absyndump_dump_noncallconv(out,atts);
return;;}
# 456
static void Cyc_Absyndump_dumprgn(struct Cyc_Absyndump_Dumper*out,void*t){Cyc_Absyndump_dumpntyp(out,t);}struct _tuple19{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 458
static struct _tuple19 Cyc_Absyndump_effects_split(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct _tuple19 _TA;
struct Cyc_List_List*rgions=0;
struct Cyc_List_List*effects=0;{
void*_TB=Cyc_Absyn_compress(t);struct Cyc_List_List*_TC;_T0= (int*)_TB;_T1= *_T0;if(_T1!=0)goto _TL6A;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=9)goto _TL6C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _TD->f2;}{struct Cyc_List_List*ts=_TC;
# 465
_TL71: if(ts!=0)goto _TL6F;else{goto _TL70;}
_TL6F: _T6= ts;_T7= _T6->hd;{struct _tuple19 _TD=Cyc_Absyndump_effects_split(_T7);struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;_TF= _TD.f0;_TE= _TD.f1;{struct Cyc_List_List*rs=_TF;struct Cyc_List_List*es=_TE;
rgions= Cyc_List_imp_append(rs,rgions);
effects= Cyc_List_imp_append(es,effects);}}_T8= ts;
# 465
ts= _T8->tl;goto _TL71;_TL70: goto _LL0;}_TL6C: goto _LL3;_TL6A: _LL3:{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
# 472
_TD->hd= t;_TD->tl= effects;_T9= (struct Cyc_List_List*)_TD;}effects= _T9;goto _LL0;_LL0:;}{struct _tuple19 _TB;
# 475
_TB.f0= rgions;_TB.f1= effects;_TA= _TB;}return _TA;}static void Cyc_Absyndump_dumpntyp(struct Cyc_Absyndump_Dumper*,void*);static void Cyc_Absyndump_dumpntyp__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpntyp((struct Cyc_Absyndump_Dumper*)a0,a1);}static const struct _CycFn Cyc_Absyndump_dumpntyp__fn={(void(*)(void))Cyc_Absyndump_dumpntyp__entry,(void(*)(void))Cyc_Absyndump_dumpntyp};static void Cyc_Absyndump_dumprgn(struct Cyc_Absyndump_Dumper*,void*);static void Cyc_Absyndump_dumprgn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumprgn((struct Cyc_Absyndump_Dumper*)a0,a1);}static const struct _CycFn Cyc_Absyndump_dumprgn__fn={(void(*)(void))Cyc_Absyndump_dumprgn__entry,(void(*)(void))Cyc_Absyndump_dumprgn};
# 478
static void Cyc_Absyndump_dumpeff(struct Cyc_Absyndump_Dumper*out,void*t){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Absyndump_Dumper*_T6;const struct _CycFn*_T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;
struct _tuple19 _TC=Cyc_Absyndump_effects_split(t);struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;_TE= _TC.f0;_TD= _TC.f1;{struct Cyc_List_List*rgions=_TE;struct Cyc_List_List*effects=_TD;
rgions= Cyc_List_imp_rev(rgions);
effects= Cyc_List_imp_rev(effects);
if(effects==0)goto _TL72;_T0= out;_T1= & Cyc_Absyndump_dumpntyp__fn;_T2= effects;_T3= 
_tag_fat("",sizeof(char),1U);_T4= _tag_fat("",sizeof(char),1U);_T5= _tag_fat("+",sizeof(char),2U);Cyc_Absyndump_group(_T0,_T1,_T2,_T3,_T4,_T5);
if(rgions==0)goto _TL74;
Cyc_Absyndump_dump_char(out,43);goto _TL75;_TL74: _TL75: goto _TL73;_TL72: _TL73:
# 487
 if(rgions!=0)goto _TL78;else{goto _TL79;}_TL79: if(effects==0)goto _TL78;else{goto _TL76;}
_TL78: _T6= out;_T7= & Cyc_Absyndump_dumprgn__fn;_T8= rgions;_T9= _tag_fat("{",sizeof(char),2U);_TA= _tag_fat("}",sizeof(char),2U);_TB= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T6,_T7,_T8,_T9,_TA,_TB);goto _TL77;_TL76: _TL77:;}}
# 491
static void Cyc_Absyndump_dump_aqual_val(struct Cyc_Absyndump_Dumper*out,enum Cyc_Absyn_AliasQualVal aqv){enum Cyc_Absyn_AliasQualVal _T0;int _T1;struct Cyc_Absyndump_Dumper*_T2;struct _fat_ptr _T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;struct Cyc_Absyndump_Dumper*_T6;struct _fat_ptr _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;_T0= aqv;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Aliasable_qual: _T2= out;_T3= 
# 494
_tag_fat("ALIASABLE",sizeof(char),10U);Cyc_Absyndump_dump(_T2,_T3);goto _LL0;case Cyc_Absyn_Unique_qual: _T4= out;_T5= 
# 497
_tag_fat("UNIQUE",sizeof(char),7U);Cyc_Absyndump_dump(_T4,_T5);goto _LL0;case Cyc_Absyn_Refcnt_qual: _T6= out;_T7= 
# 500
_tag_fat("REFCNT",sizeof(char),7U);Cyc_Absyndump_dump(_T6,_T7);goto _LL0;case Cyc_Absyn_Restricted_qual: _T8= out;_T9= 
# 503
_tag_fat("RESTRICTED",sizeof(char),11U);Cyc_Absyndump_dump(_T8,_T9);goto _LL0;default: goto _LL0;}_LL0:;}
# 510
static struct _tuple18*Cyc_Absyndump_aggrfield2arg(struct Cyc_Absyn_Aggrfield*f){struct _tuple18*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;{struct _tuple18*_T3=_cycalloc(sizeof(struct _tuple18));_T1= f;_T3->f0= _T1->tq;_T2= f;_T3->f1= _T2->type;_T0= (struct _tuple18*)_T3;}return _T0;}static struct _tuple18*Cyc_Absyndump_aggrfield2arg(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Absyndump_aggrfield2arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absyndump_aggrfield2arg((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Absyndump_aggrfield2arg__fn={(void(*)(void))Cyc_Absyndump_aggrfield2arg__entry,(void(*)(void))Cyc_Absyndump_aggrfield2arg};struct _tuple1;
# 513
static void Cyc_Absyndump_dumpntyp(struct Cyc_Absyndump_Dumper*out,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;void*_TA;void*_TB;int*_TC;unsigned _TD;void*_TE;union Cyc_Absyn_DatatypeInfo _TF;struct _union_DatatypeInfo_UnknownDatatype _T10;unsigned _T11;union Cyc_Absyn_DatatypeInfo _T12;struct _union_DatatypeInfo_UnknownDatatype _T13;struct Cyc_Absyn_UnknownDatatypeInfo _T14;union Cyc_Absyn_DatatypeInfo _T15;struct _union_DatatypeInfo_UnknownDatatype _T16;struct Cyc_Absyn_UnknownDatatypeInfo _T17;union Cyc_Absyn_DatatypeInfo _T18;struct _union_DatatypeInfo_KnownDatatype _T19;struct Cyc_Absyn_Datatypedecl**_T1A;_Bool _T1B;struct Cyc_Absyndump_Dumper*_T1C;struct _fat_ptr _T1D;struct Cyc_Absyndump_Dumper*_T1E;struct _fat_ptr _T1F;void*_T20;union Cyc_Absyn_DatatypeFieldInfo _T21;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T22;unsigned _T23;union Cyc_Absyn_DatatypeFieldInfo _T24;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T25;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T26;union Cyc_Absyn_DatatypeFieldInfo _T27;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T28;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T29;union Cyc_Absyn_DatatypeFieldInfo _T2A;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2B;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2C;union Cyc_Absyn_DatatypeFieldInfo _T2D;struct _union_DatatypeFieldInfo_KnownDatatypefield _T2E;struct _tuple2 _T2F;struct Cyc_Absyn_Datatypedecl*_T30;union Cyc_Absyn_DatatypeFieldInfo _T31;struct _union_DatatypeFieldInfo_KnownDatatypefield _T32;struct _tuple2 _T33;struct Cyc_Absyn_Datatypefield*_T34;_Bool _T35;struct Cyc_Absyndump_Dumper*_T36;struct _fat_ptr _T37;struct Cyc_Absyndump_Dumper*_T38;struct _fat_ptr _T39;struct Cyc_Absyndump_Dumper*_T3A;struct _fat_ptr _T3B;struct Cyc_Absyndump_Dumper*_T3C;struct _fat_ptr _T3D;struct Cyc_Absyndump_Dumper*_T3E;struct Cyc_List_List*_T3F;void*_T40;void*_T41;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T42;enum Cyc_Absyn_Sign _T43;int _T44;void*_T45;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T46;enum Cyc_Absyn_Size_of _T47;int _T48;struct Cyc_Absyndump_Dumper*_T49;struct _fat_ptr _T4A;void*_T4B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4C;enum Cyc_Absyn_Size_of _T4D;int _T4E;struct Cyc_Absyndump_Dumper*_T4F;struct _fat_ptr _T50;struct Cyc_Absyndump_Dumper*_T51;struct _fat_ptr _T52;struct Cyc_Absyndump_Dumper*_T53;struct _fat_ptr _T54;struct Cyc_Absyndump_Dumper*_T55;struct _fat_ptr _T56;enum Cyc_Flags_C_Compilers _T57;struct Cyc_Absyndump_Dumper*_T58;struct _fat_ptr _T59;struct Cyc_Absyndump_Dumper*_T5A;struct _fat_ptr _T5B;void*_T5C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5D;enum Cyc_Absyn_Size_of _T5E;struct Cyc_Absyndump_Dumper*_T5F;struct _fat_ptr _T60;void*_T61;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T62;enum Cyc_Absyn_Sign _T63;void*_T64;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T65;enum Cyc_Absyn_Size_of _T66;int _T67;struct Cyc_Absyndump_Dumper*_T68;struct _fat_ptr _T69;struct Cyc_Absyndump_Dumper*_T6A;_Bool _T6B;struct Cyc_Absyndump_Dumper*_T6C;struct _fat_ptr _T6D;struct Cyc_Absyndump_Dumper*_T6E;_Bool _T6F;struct Cyc_Absyndump_Dumper*_T70;struct _fat_ptr _T71;struct Cyc_Absyndump_Dumper*_T72;struct _fat_ptr _T73;struct Cyc_Absyndump_Dumper*_T74;struct _fat_ptr _T75;struct Cyc_Absyndump_Dumper*_T76;struct _fat_ptr _T77;struct Cyc_Absyndump_Dumper*_T78;struct _fat_ptr _T79;void*_T7A;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7B;enum Cyc_Absyn_Size_of _T7C;int _T7D;struct Cyc_Absyndump_Dumper*_T7E;struct _fat_ptr _T7F;struct Cyc_Absyndump_Dumper*_T80;_Bool _T81;struct Cyc_Absyndump_Dumper*_T82;struct _fat_ptr _T83;struct Cyc_Absyndump_Dumper*_T84;_Bool _T85;void*_T86;int _T87;int _T88;struct Cyc_Absyndump_Dumper*_T89;struct _fat_ptr _T8A;struct Cyc_Absyndump_Dumper*_T8B;struct _fat_ptr _T8C;struct Cyc_Absyndump_Dumper*_T8D;struct _fat_ptr _T8E;void*_T8F;void*_T90;struct Cyc_Absyndump_Dumper*_T91;struct _fat_ptr _T92;void*_T93;struct Cyc_Absyndump_Dumper*_T94;struct _fat_ptr _T95;struct Cyc_Absyndump_Dumper*_T96;struct _fat_ptr _T97;void*_T98;struct Cyc_Absyndump_Dumper*_T99;struct _fat_ptr _T9A;struct Cyc_Absyndump_Dumper*_T9B;struct Cyc_List_List*_T9C;void*_T9D;struct Cyc_Absyndump_Dumper*_T9E;struct _fat_ptr _T9F;struct Cyc_Absyndump_Dumper*_TA0;struct _fat_ptr _TA1;struct Cyc_Absyndump_Dumper*_TA2;struct Cyc_List_List*_TA3;void*_TA4;struct Cyc_Absyndump_Dumper*_TA5;struct _fat_ptr _TA6;struct Cyc_Absyndump_Dumper*_TA7;struct _fat_ptr _TA8;struct Cyc_Absyndump_Dumper*_TA9;struct _fat_ptr _TAA;struct Cyc_Absyndump_Dumper*_TAB;struct _fat_ptr _TAC;struct Cyc_Absyndump_Dumper*_TAD;struct _fat_ptr _TAE;struct Cyc_Absyndump_Dumper*_TAF;struct Cyc_List_List*_TB0;void*_TB1;struct Cyc_Absyndump_Dumper*_TB2;struct _fat_ptr _TB3;struct Cyc_Absyndump_Dumper*_TB4;const struct _CycFn*_TB5;struct Cyc_List_List*_TB6;struct _fat_ptr _TB7;struct _fat_ptr _TB8;struct _fat_ptr _TB9;struct Cyc_Absyndump_Dumper*_TBA;struct _fat_ptr _TBB;struct Cyc_Absyndump_Dumper*_TBC;struct _fat_ptr _TBD;struct Cyc_Absyndump_Dumper*_TBE;struct _fat_ptr _TBF;struct Cyc_Absyndump_Dumper*_TC0;struct _fat_ptr _TC1;void*_TC2;struct Cyc_Absyndump_Dumper*_TC3;struct _fat_ptr _TC4;struct Cyc_Absyndump_Dumper*_TC5;struct Cyc_List_List*_TC6;void*_TC7;struct Cyc_Absyndump_Dumper*_TC8;struct _fat_ptr _TC9;struct Cyc_Absyndump_Dumper*_TCA;struct _fat_ptr _TCB;struct Cyc_Absyndump_Dumper*_TCC;struct Cyc_List_List*_TCD;void*_TCE;struct Cyc_Absyndump_Dumper*_TCF;struct _fat_ptr _TD0;struct Cyc_Absyndump_Dumper*_TD1;struct Cyc_List_List*_TD2;void*_TD3;struct Cyc_Warn_String_Warn_Warg_struct _TD4;struct _fat_ptr _TD5;void*_TD6;void*_TD7;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD8;void*_TD9;void*_TDA;struct Cyc_Absyndump_Dumper*_TDB;struct _fat_ptr _TDC;struct Cyc_Absyndump_Dumper*_TDD;struct _fat_ptr _TDE;struct Cyc_Absyndump_Dumper*_TDF;struct Cyc_Core_Opt*_TE0;void*_TE1;struct Cyc_Absyn_Kind*_TE2;struct Cyc_Absyndump_Dumper*_TE3;struct _fat_ptr _TE4;const char*_TE5;uintptr_t _TE6;struct Cyc_Absyndump_Dumper*_TE7;struct _fat_ptr _TE8;void*_TE9;void*_TEA;unsigned _TEB;struct Cyc_Absyndump_Dumper*_TEC;struct _fat_ptr _TED;struct Cyc_Int_pa_PrintArg_struct _TEE;struct _fat_ptr _TEF;struct _fat_ptr _TF0;void*_TF1;struct Cyc_Absyndump_Dumper*_TF2;void*_TF3;void*_TF4;struct Cyc_Absyn_Evar_Absyn_Type_struct*_TF5;void*_TF6;void*_TF7;struct Cyc_Absyndump_Dumper*_TF8;struct _fat_ptr _TF9;struct Cyc_Absyndump_Dumper*_TFA;struct _fat_ptr _TFB;struct Cyc_Absyndump_Dumper*_TFC;struct Cyc_Core_Opt*_TFD;void*_TFE;struct Cyc_Absyn_Kind*_TFF;struct Cyc_Absyndump_Dumper*_T100;struct _fat_ptr _T101;struct Cyc_Int_pa_PrintArg_struct _T102;struct _fat_ptr _T103;struct _fat_ptr _T104;void*_T105;struct Cyc_Absyndump_Dumper*_T106;void*_T107;void*_T108;_Bool _T109;struct Cyc_Absyndump_Dumper*_T10A;const struct _CycFn*_T10B;struct Cyc_List_List*_T10C;struct Cyc_List_List*_T10D;void*_T10E;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T10F;struct Cyc_Absyn_TypeDecl*_T110;struct Cyc_Absyn_TypeDecl*_T111;void*_T112;int*_T113;unsigned _T114;void*_T115;struct Cyc_Absyn_TypeDecl*_T116;void*_T117;void*_T118;struct Cyc_Absyn_TypeDecl*_T119;void*_T11A;void*_T11B;struct Cyc_Absyn_TypeDecl*_T11C;void*_T11D;void*_T11E;void*_T11F;struct Cyc_Absyndump_Dumper*_T120;struct _fat_ptr _T121;struct Cyc_Absyndump_Dumper*_T122;struct _fat_ptr _T123;void*_T124;struct Cyc_Absyndump_Dumper*_T125;struct _fat_ptr _T126;struct Cyc_Absyndump_Dumper*_T127;struct _fat_ptr _T128;void*_T129;struct Cyc_Absyndump_Dumper*_T12A;struct _fat_ptr _T12B;struct Cyc_Absyndump_Dumper*_T12C;struct Cyc_Absyn_Vardecl*_T12D;_Bool _T12E;struct Cyc_Absyndump_Dumper*_T12F;struct _fat_ptr _T130;struct Cyc_Absyndump_Dumper*_T131;struct _fat_ptr _T132;struct Cyc_Absyn_Vardecl*_T133;struct Cyc_Absyn_Exp*_T134;struct _tuple1*_T135;struct Cyc_Absyn_Datatypedecl*_T136;struct Cyc_Absyn_Enumdecl*_T137;struct Cyc_Absyn_Aggrdecl*_T138;_Bool _T139;enum Cyc_Absyn_AggrKind _T13A;const char*_T13B;int _T13C;struct Cyc_Core_Opt*_T13D;struct Cyc_List_List*_T13E;void*_T13F;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: goto _LL4;case 6: _LL4: goto _LL6;case 4: _LL6:
# 519
 return;case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL7C;_T8= out;_T9= 
# 521
_tag_fat("void",sizeof(char),5U);Cyc_Absyndump_dump(_T8,_T9);
return;_TL7C: _TA= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T13F= _T140->f1;_T13E= _T140->f2;}{void*c=_T13F;struct Cyc_List_List*ts=_T13E;enum Cyc_Absyn_AliasQualVal _T140;struct _fat_ptr _T141;struct Cyc_List_List*_T142;struct _tuple1*_T143;union Cyc_Absyn_AggrInfo _T144;int _T145;union Cyc_Absyn_DatatypeFieldInfo _T146;union Cyc_Absyn_DatatypeInfo _T147;_TB= c;_TC= (int*)_TB;_TD= *_TC;switch(_TD){case 22: _TE= c;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TE;_T147= _T148->f1;}{union Cyc_Absyn_DatatypeInfo tu_info=_T147;{_Bool _T148;struct _tuple1*_T149;_TF= tu_info;_T10= _TF.UnknownDatatype;_T11= _T10.tag;if(_T11!=1)goto _TL7F;_T12= tu_info;_T13= _T12.UnknownDatatype;_T14= _T13.val;_T149= _T14.name;_T15= tu_info;_T16= _T15.UnknownDatatype;_T17= _T16.val;_T148= _T17.is_extensible;{struct _tuple1*n=_T149;_Bool is_x=_T148;_T149= n;_T148= is_x;goto _LL82;}_TL7F: _T18= tu_info;_T19= _T18.KnownDatatype;_T1A= _T19.val;{struct Cyc_Absyn_Datatypedecl*_T14A=*_T1A;struct Cyc_Absyn_Datatypedecl _T14B=*_T14A;_T149= _T14B.name;_T148= _T14B.is_extensible;}_LL82:{struct _tuple1*n=_T149;_Bool is_x=_T148;_T1B= is_x;
# 599
if(!_T1B)goto _TL81;_T1C= out;_T1D= 
_tag_fat("@extensible",sizeof(char),12U);Cyc_Absyndump_dump(_T1C,_T1D);goto _TL82;_TL81: _TL82: _T1E= out;_T1F= 
_tag_fat("datatype",sizeof(char),9U);Cyc_Absyndump_dump(_T1E,_T1F);
Cyc_Absyndump_dumpqvar(out,n);
Cyc_Absyndump_dumptps(out,ts);goto _LL7E;}_LL7E:;}
# 606
return;}case 23: _T20= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T20;_T146= _T148->f1;}{union Cyc_Absyn_DatatypeFieldInfo tuf_info=_T146;{_Bool _T148;struct _tuple1*_T149;struct _tuple1*_T14A;_T21= tuf_info;_T22= _T21.UnknownDatatypefield;_T23= _T22.tag;if(_T23!=1)goto _TL83;_T24= tuf_info;_T25= _T24.UnknownDatatypefield;_T26= _T25.val;_T14A= _T26.datatype_name;_T27= tuf_info;_T28= _T27.UnknownDatatypefield;_T29= _T28.val;_T149= _T29.field_name;_T2A= tuf_info;_T2B= _T2A.UnknownDatatypefield;_T2C= _T2B.val;_T148= _T2C.is_extensible;{struct _tuple1*tname=_T14A;struct _tuple1*fname=_T149;_Bool is_x=_T148;_T14A= tname;_T148= is_x;_T149= fname;goto _LL87;}_TL83: _T2D= tuf_info;_T2E= _T2D.KnownDatatypefield;_T2F= _T2E.val;_T30= _T2F.f0;{struct Cyc_Absyn_Datatypedecl _T14B=*_T30;_T14A= _T14B.name;_T148= _T14B.is_extensible;}_T31= tuf_info;_T32= _T31.KnownDatatypefield;_T33= _T32.val;_T34= _T33.f1;{struct Cyc_Absyn_Datatypefield _T14B=*_T34;_T149= _T14B.name;}_LL87:{struct _tuple1*tname=_T14A;_Bool is_x=_T148;struct _tuple1*fname=_T149;_T35= is_x;
# 613
if(!_T35)goto _TL85;_T36= out;_T37= 
_tag_fat("@extensible ",sizeof(char),13U);Cyc_Absyndump_dump(_T36,_T37);goto _TL86;_TL85: _TL86: _T38= out;_T39= 
_tag_fat("datatype ",sizeof(char),10U);Cyc_Absyndump_dump(_T38,_T39);
Cyc_Absyndump_dumpqvar(out,tname);_T3A= out;_T3B= 
_tag_fat(".",sizeof(char),2U);Cyc_Absyndump_dump(_T3A,_T3B);
Cyc_Absyndump_dumpqvar(out,fname);
Cyc_Absyndump_dumptps(out,ts);goto _LL83;}_LL83:;}
# 622
return;}case 3: _T3C= out;_T3D= 
# 624
_tag_fat("_Complex ",sizeof(char),10U);Cyc_Absyndump_dump(_T3C,_T3D);_T3E= out;_T3F= 
_check_null(ts);_T40= _T3F->hd;Cyc_Absyndump_dumpntyp(_T3E,_T40);
return;case 1: _T41= c;_T42= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T41;_T43= _T42->f1;_T44= (int)_T43;switch(_T44){case Cyc_Absyn_None: _T45= c;_T46= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T45;_T47= _T46->f2;_T48= (int)_T47;switch(_T48){case Cyc_Absyn_Int_sz: goto _LL2F;case Cyc_Absyn_Bool_sz: goto _LL30;case Cyc_Absyn_IntPtr_sz: goto _LL34;case Cyc_Absyn_Size_sz: goto _LL38;case Cyc_Absyn_Long_sz: goto _LL3D;case Cyc_Absyn_Char_sz: _T49= out;_T4A= 
# 651
_tag_fat("char",sizeof(char),5U);Cyc_Absyndump_dump(_T49,_T4A);
return;case Cyc_Absyn_Short_sz: goto _LL47;case Cyc_Absyn_LongLong_sz: _LL51: goto _LL53;default: goto _LL7C;};case Cyc_Absyn_Signed: _T4B= c;_T4C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4B;_T4D= _T4C->f2;_T4E= (int)_T4D;switch(_T4E){case Cyc_Absyn_Int_sz: _LL2F: _T4F= out;_T50= 
# 629
_tag_fat("int",sizeof(char),4U);Cyc_Absyndump_dump(_T4F,_T50);
return;case Cyc_Absyn_Bool_sz: goto _LL30;case Cyc_Absyn_IntPtr_sz: goto _LL34;case Cyc_Absyn_Size_sz: goto _LL38;case Cyc_Absyn_Long_sz: _LL3D: _T51= out;_T52= 
# 648
_tag_fat("long",sizeof(char),5U);Cyc_Absyndump_dump(_T51,_T52);
return;case Cyc_Absyn_Char_sz: _T53= out;_T54= 
# 654
_tag_fat("signed char",sizeof(char),12U);Cyc_Absyndump_dump(_T53,_T54);
return;case Cyc_Absyn_Short_sz: _LL47: _T55= out;_T56= 
# 661
_tag_fat("short",sizeof(char),6U);Cyc_Absyndump_dump(_T55,_T56);
return;case Cyc_Absyn_LongLong_sz: _LL53: _T57= Cyc_Flags_c_compiler;if(_T57!=Cyc_Flags_Gcc_c)goto _TL8A;_T58= out;_T59= 
# 679
_tag_fat("long long",sizeof(char),10U);Cyc_Absyndump_dump(_T58,_T59);
return;_TL8A: _T5A= out;_T5B= 
# 682
_tag_fat("__int64",sizeof(char),8U);Cyc_Absyndump_dump(_T5A,_T5B);
return;;default: goto _LL7C;};default: _T5C= c;_T5D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5C;_T5E= _T5D->f2;if(_T5E!=Cyc_Absyn_Bool_sz)goto _TL8C;_LL30: _T5F= out;_T60= 
# 632
_tag_fat("_Bool",sizeof(char),6U);Cyc_Absyndump_dump(_T5F,_T60);
return;_TL8C: _T61= c;_T62= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T61;_T63= _T62->f1;if(_T63!=Cyc_Absyn_Unsigned)goto _TL8E;_T64= c;_T65= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T64;_T66= _T65->f2;_T67= (int)_T66;switch(_T67){case Cyc_Absyn_IntPtr_sz: _T68= out;_T6A= out;_T6B= _T6A->qvar_to_Cids;
# 635
if(!_T6B)goto _TL91;_T69= _tag_fat("uintptr_t",sizeof(char),10U);goto _TL92;_TL91: _T69= _tag_fat("__uintptr_t",sizeof(char),12U);_TL92: Cyc_Absyndump_dump(_T68,_T69);
return;case Cyc_Absyn_Size_sz: _T6C= out;_T6E= out;_T6F= _T6E->qvar_to_Cids;
# 641
if(!_T6F)goto _TL93;_T6D= _tag_fat("size_t",sizeof(char),7U);goto _TL94;_TL93: _T6D= _tag_fat("__size_t",sizeof(char),9U);_TL94: Cyc_Absyndump_dump(_T6C,_T6D);
return;case Cyc_Absyn_Char_sz: _T70= out;_T71= 
# 657
_tag_fat("unsigned char",sizeof(char),14U);Cyc_Absyndump_dump(_T70,_T71);
return;case Cyc_Absyn_Short_sz: _T72= out;_T73= 
# 664
_tag_fat("unsigned short",sizeof(char),15U);Cyc_Absyndump_dump(_T72,_T73);
return;case Cyc_Absyn_Int_sz: _T74= out;_T75= 
# 667
_tag_fat("unsigned",sizeof(char),9U);Cyc_Absyndump_dump(_T74,_T75);
return;case Cyc_Absyn_Long_sz: _T76= out;_T77= 
# 670
_tag_fat("unsigned long",sizeof(char),14U);Cyc_Absyndump_dump(_T76,_T77);
return;case Cyc_Absyn_LongLong_sz: _T78= out;_T79= 
# 673
_tag_fat("unsigned",sizeof(char),9U);Cyc_Absyndump_dump(_T78,_T79);goto _LL51;default: goto _LL7C;}goto _TL8F;_TL8E: _T7A= c;_T7B= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7A;_T7C= _T7B->f2;_T7D= (int)_T7C;switch(_T7D){case Cyc_Absyn_IntPtr_sz: _LL34: _T7E= out;_T80= out;_T81= _T80->qvar_to_Cids;
# 638
if(!_T81)goto _TL96;_T7F= _tag_fat("intptr_t",sizeof(char),9U);goto _TL97;_TL96: _T7F= _tag_fat("__intptr_t",sizeof(char),11U);_TL97: Cyc_Absyndump_dump(_T7E,_T7F);
return;case Cyc_Absyn_Size_sz: _LL38: _T82= out;_T84= out;_T85= _T84->qvar_to_Cids;
# 644
if(!_T85)goto _TL98;_T83= _tag_fat("ptrdiff_t",sizeof(char),10U);goto _TL99;_TL98: _T83= _tag_fat("__ptrdiff_t",sizeof(char),12U);_TL99: Cyc_Absyndump_dump(_T82,_T83);
return;default: goto _LL7C;}_TL8F:;};case 2: _T86= c;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T86;_T145= _T148->f1;}{int i=_T145;_T87= i;_T88= (int)_T87;switch(_T88){case 0: _T89= out;_T8A= 
# 688
_tag_fat("float",sizeof(char),6U);Cyc_Absyndump_dump(_T89,_T8A);
return;case 1: _T8B= out;_T8C= 
# 691
_tag_fat("double",sizeof(char),7U);Cyc_Absyndump_dump(_T8B,_T8C);
return;default: _T8D= out;_T8E= 
# 694
_tag_fat("long double",sizeof(char),12U);Cyc_Absyndump_dump(_T8D,_T8E);
return;};}case 24: _T8F= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8F;_T144= _T148->f1;}{union Cyc_Absyn_AggrInfo info=_T144;
# 698
struct _tuple12 _T148=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_T149;enum Cyc_Absyn_AggrKind _T14A;_T14A= _T148.f0;_T149= _T148.f1;{enum Cyc_Absyn_AggrKind k=_T14A;struct _tuple1*n=_T149;
Cyc_Absyndump_dumpaggr_kind(out,k);
Cyc_Absyndump_dumpqvar(out,n);
Cyc_Absyndump_dumptps(out,ts);
return;}}case 19: _T90= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T90;_T143= _T148->f1;}{struct _tuple1*n=_T143;_T91= out;_T92= 
# 704
_tag_fat("enum",sizeof(char),5U);Cyc_Absyndump_dump(_T91,_T92);
Cyc_Absyndump_dumpqvar(out,n);
return;}case 20: _T93= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T93;_T142= _T148->f1;}{struct Cyc_List_List*fs=_T142;_T94= out;_T95= 
# 708
_tag_fat("enum{",sizeof(char),6U);Cyc_Absyndump_dump(_T94,_T95);
Cyc_Absyndump_dumpenumfields(out,fs);_T96= out;_T97= 
_tag_fat("}",sizeof(char),2U);Cyc_Absyndump_dump(_T96,_T97);
return;}case 21: _T98= c;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T98;_T141= _T148->f1;}{struct _fat_ptr t=_T141;
# 713
Cyc_Absyndump_dump(out,t);
return;}case 4: _T99= out;_T9A= 
# 716
_tag_fat("region_t<",sizeof(char),10U);Cyc_Absyndump_dump(_T99,_T9A);_T9B= out;_T9C= 
_check_null(ts);_T9D= _T9C->hd;Cyc_Absyndump_dumprgn(_T9B,_T9D);_T9E= out;_T9F= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_T9E,_T9F);
return;case 5: _TA0= out;_TA1= 
# 721
_tag_fat("tag_t<",sizeof(char),7U);Cyc_Absyndump_dump(_TA0,_TA1);_TA2= out;_TA3= 
_check_null(ts);_TA4= _TA3->hd;Cyc_Absyndump_dumptyp(_TA2,_TA4);_TA5= out;_TA6= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_TA5,_TA6);
return;case 7: _TA7= out;_TA8= 
# 726
_tag_fat("`U",sizeof(char),3U);Cyc_Absyndump_dump(_TA7,_TA8);
return;case 8: _TA9= out;_TAA= 
# 729
_tag_fat("`RC",sizeof(char),4U);Cyc_Absyndump_dump(_TA9,_TAA);
return;case 6: _TAB= out;_TAC= 
# 732
_tag_fat("`H",sizeof(char),3U);Cyc_Absyndump_dump(_TAB,_TAC);
return;case 10: _TAD= out;_TAE= 
# 742
_tag_fat("regions(",sizeof(char),9U);Cyc_Absyndump_dump(_TAD,_TAE);_TAF= out;_TB0= 
_check_null(ts);_TB1= _TB0->hd;Cyc_Absyndump_dumptyp(_TAF,_TB1);_TB2= out;_TB3= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_TB2,_TB3);
return;case 9: _TB4= out;_TB5= & Cyc_Absyndump_dumptyp__fn;_TB6= ts;_TB7= 
# 747
_tag_fat("",sizeof(char),1U);_TB8= _tag_fat("",sizeof(char),1U);_TB9= _tag_fat("+",sizeof(char),2U);Cyc_Absyndump_group(_TB4,_TB5,_TB6,_TB7,_TB8,_TB9);
return;case 11: _TBA= out;_TBB= 
# 750
_tag_fat("@true",sizeof(char),6U);Cyc_Absyndump_dump(_TBA,_TBB);
return;case 12: _TBC= out;_TBD= 
# 753
_tag_fat("@false",sizeof(char),7U);Cyc_Absyndump_dump(_TBC,_TBD);
return;case 13: _TBE= out;_TBF= 
# 756
_tag_fat("@thin",sizeof(char),6U);Cyc_Absyndump_dump(_TBE,_TBF);
return;case 14: _TC0= out;_TC1= 
# 759
_tag_fat("@fat",sizeof(char),5U);Cyc_Absyndump_dump(_TC0,_TC1);
return;case 16: _TC2= c;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T148=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TC2;_T140= _T148->f1;}{enum Cyc_Absyn_AliasQualVal v=_T140;
# 762
Cyc_Absyndump_dump_aqual_val(out,v);
return;}case 15: _TC3= out;_TC4= 
# 765
_tag_fat("aquals(",sizeof(char),8U);Cyc_Absyndump_dump(_TC3,_TC4);_TC5= out;_TC6= 
_check_null(ts);_TC7= _TC6->hd;Cyc_Absyndump_dumptyp(_TC5,_TC7);_TC8= out;_TC9= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_TC8,_TC9);
return;case 18: _TCA= out;_TCB= 
# 770
_tag_fat("aqual_t<",sizeof(char),9U);Cyc_Absyndump_dump(_TCA,_TCB);_TCC= out;_TCD= 
_check_null(ts);_TCE= _TCD->hd;Cyc_Absyndump_dumptyp(_TCC,_TCE);_TCF= out;_TD0= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_TCF,_TD0);
return;case 17: _TD1= out;_TD2= 
# 775
_check_null(ts);_TD3= _TD2->hd;Cyc_Absyndump_dumptyp(_TD1,_TD3);
return;default: _LL7C:{struct Cyc_Warn_String_Warn_Warg_struct _T148;_T148.tag= 0;
# 778
({__typeof__(_tag_fat("bad type constructor",sizeof(char),21U))_T149=_tag_fat("bad type constructor",sizeof(char),21U);_T148.f1= _T149;});_TD4= _T148;}{struct Cyc_Warn_String_Warn_Warg_struct _T148=_TD4;void*_T149[1];_T149[0]= & _T148;_TD5= _tag_fat(_T149,sizeof(void*),1);Cyc_Warn_impos2(_TD5);}};};case 2: _TD6= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TD6;_T13F= _T140->f1;}{struct Cyc_Absyn_Tvar*tv=_T13F;
# 524
Cyc_Absyndump_dumptvar(out,tv);
return;}case 3: _TD7= t;_TD8= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TD7;_TD9= _TD8->f2;if(_TD9!=0)goto _TL9B;_TDA= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T140=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TDA;_T13D= _T140->f1;_T13C= _T140->f3;_T13B= _T140->f5;}{struct Cyc_Core_Opt*k=_T13D;int i=_T13C;const char*name=_T13B;_TDB= out;_TDC= 
# 527
_tag_fat("`C_",sizeof(char),4U);Cyc_Absyndump_dump(_TDB,_TDC);
if(k!=0)goto _TL9D;_TDD= out;_TDE= 
_tag_fat("K",sizeof(char),2U);Cyc_Absyndump_dump(_TDD,_TDE);goto _TL9E;
# 531
_TL9D: _TDF= out;_TE0= k;_TE1= _TE0->v;_TE2= (struct Cyc_Absyn_Kind*)_TE1;Cyc_Absyndump_dumpkind(_TDF,_TE2);_TL9E: _TE3= out;_TE4= 
_tag_fat("_",sizeof(char),2U);Cyc_Absyndump_dump(_TE3,_TE4);_TE5= name;_TE6= (uintptr_t)_TE5;
if(!_TE6)goto _TL9F;_TE7= out;{const char*_T140=name;_TE9= (void*)_T140;_TEA= (void*)_T140;_TEB= _get_zero_arr_size_char(_TEA,1U);_TE8= _tag_fat(_TE9,sizeof(char),_TEB);}
Cyc_Absyndump_dump(_TE7,_TE8);goto _TLA0;
# 536
_TL9F: _TEC= out;{struct Cyc_Int_pa_PrintArg_struct _T140;_T140.tag= 1;_T140.f1= i;_TEE= _T140;}{struct Cyc_Int_pa_PrintArg_struct _T140=_TEE;void*_T141[1];_T141[0]= & _T140;_TEF= _tag_fat("%d",sizeof(char),3U);_TF0= _tag_fat(_T141,sizeof(void*),1);_TED= Cyc_aprintf(_TEF,_TF0);}Cyc_Absyndump_dump(_TEC,_TED);_TLA0:
 return;}_TL9B: _TF1= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T140=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TF1;_T13D= _T140->f1;_T13F= _T140->f2;_T13C= _T140->f3;}{struct Cyc_Core_Opt*k=_T13D;void*t=_T13F;int i=_T13C;_TF2= out;_TF3= 
# 547
_check_null(t);Cyc_Absyndump_dumpntyp(_TF2,_TF3);
return;}case 1: _TF4= t;_TF5= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TF4;_TF6= _TF5->f2;if(_TF6!=0)goto _TLA1;_TF7= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T140=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TF7;_T13D= _T140->f1;_T13C= _T140->f3;}{struct Cyc_Core_Opt*k=_T13D;int i=_T13C;_TF8= out;_TF9= 
# 539
_tag_fat("`E",sizeof(char),3U);Cyc_Absyndump_dump(_TF8,_TF9);
if(k!=0)goto _TLA3;_TFA= out;_TFB= 
_tag_fat("K",sizeof(char),2U);Cyc_Absyndump_dump(_TFA,_TFB);goto _TLA4;
# 543
_TLA3: _TFC= out;_TFD= k;_TFE= _TFD->v;_TFF= (struct Cyc_Absyn_Kind*)_TFE;Cyc_Absyndump_dumpkind(_TFC,_TFF);_TLA4: _T100= out;{struct Cyc_Int_pa_PrintArg_struct _T140;_T140.tag= 1;
_T140.f1= i;_T102= _T140;}{struct Cyc_Int_pa_PrintArg_struct _T140=_T102;void*_T141[1];_T141[0]= & _T140;_T103= _tag_fat("%d",sizeof(char),3U);_T104= _tag_fat(_T141,sizeof(void*),1);_T101= Cyc_aprintf(_T103,_T104);}Cyc_Absyndump_dump(_T100,_T101);
return;}_TLA1: _T105= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T140=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T105;_T13D= _T140->f1;_T13F= _T140->f2;_T13C= _T140->f3;}{struct Cyc_Core_Opt*k=_T13D;void*t=_T13F;int i=_T13C;_T106= out;_T107= 
# 550
_check_null(t);Cyc_Absyndump_dumpntyp(_T106,_T107);
return;}case 7: _T108= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T108;_T13A= _T140->f1;_T139= _T140->f2;_T13E= _T140->f3;}{enum Cyc_Absyn_AggrKind k=_T13A;_Bool is_tuple=_T139;struct Cyc_List_List*fs=_T13E;_T109= is_tuple;
# 553
if(!_T109)goto _TLA5;
Cyc_Absyndump_dump_char(out,36);_T10A= out;_T10B= & Cyc_Absyndump_aggrfield2arg__fn;_T10C= fs;_T10D= 
Cyc_List_map(_T10B,_T10C);Cyc_Absyndump_dumpargs(_T10A,_T10D);goto _TLA6;
# 557
_TLA5: Cyc_Absyndump_dumpaggr_kind(out,k);
Cyc_Absyndump_dump_char(out,123);
Cyc_Absyndump_dumpaggrfields(out,fs);
Cyc_Absyndump_dump_char(out,125);_TLA6:
# 562
 return;}case 10: _T10E= t;_T10F= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T10E;_T110= _T10F->f1;_T111= (struct Cyc_Absyn_TypeDecl*)_T110;_T112= _T111->r;_T113= (int*)_T112;_T114= *_T113;switch(_T114){case 0: _T115= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T115;_T116= _T140->f1;{struct Cyc_Absyn_TypeDecl _T141=*_T116;_T117= _T141.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T142=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T117;_T138= _T142->f1;}}}{struct Cyc_Absyn_Aggrdecl*d=_T138;
# 564
Cyc_Absyndump_dump_aggrdecl(out,d);
return;}case 1: _T118= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T118;_T119= _T140->f1;{struct Cyc_Absyn_TypeDecl _T141=*_T119;_T11A= _T141.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T142=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T11A;_T137= _T142->f1;}}}{struct Cyc_Absyn_Enumdecl*d=_T137;
# 567
Cyc_Absyndump_dump_enumdecl(out,d);
return;}default: _T11B= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T11B;_T11C= _T140->f1;{struct Cyc_Absyn_TypeDecl _T141=*_T11C;_T11D= _T141.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T142=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T11D;_T136= _T142->f1;}}}{struct Cyc_Absyn_Datatypedecl*d=_T136;
# 570
Cyc_Absyndump_dump_datatypedecl(out,d);
return;}};case 8: _T11E= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T11E;_T135= _T140->f1;_T13E= _T140->f2;}{struct _tuple1*n=_T135;struct Cyc_List_List*ts=_T13E;
# 573
Cyc_Absyndump_dumpqvar(out,n);Cyc_Absyndump_dumptps(out,ts);
return;}case 9: _T11F= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T11F;_T134= _T140->f1;}{struct Cyc_Absyn_Exp*e=_T134;_T120= out;_T121= 
# 576
_tag_fat("valueof_t(",sizeof(char),11U);Cyc_Absyndump_dump(_T120,_T121);
Cyc_Absyndump_dumpexp(out,e);_T122= out;_T123= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T122,_T123);
return;}case 11: _T124= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T124;_T134= _T140->f1;}{struct Cyc_Absyn_Exp*e=_T134;_T125= out;_T126= 
# 581
_tag_fat("__typeof__(",sizeof(char),12U);Cyc_Absyndump_dump(_T125,_T126);
Cyc_Absyndump_dumpexp(out,e);_T127= out;_T128= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T127,_T128);
return;}default: _T129= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T140=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T129;_T133= _T140->f1;_T134= _T140->f2;}{struct Cyc_Absyn_Vardecl*vd=_T133;struct Cyc_Absyn_Exp*e=_T134;_T12A= out;_T12B= 
# 586
_tag_fat("@subset(",sizeof(char),9U);Cyc_Absyndump_dump(_T12A,_T12B);_T12C= out;_T12D= vd;_T12E= (_Bool)0;
Cyc_Absyndump_dumpvardecl(_T12C,_T12D,0U,_T12E);_T12F= out;_T130= 
_tag_fat(" | ",sizeof(char),4U);Cyc_Absyndump_dump(_T12F,_T130);
Cyc_Absyndump_dumpexp(out,e);_T131= out;_T132= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T131,_T132);
return;}};}
# 783
static void Cyc_Absyndump_dumpvaropt(struct Cyc_Absyndump_Dumper*out,struct _fat_ptr*vo){
if(vo==0)goto _TLA8;
Cyc_Absyndump_dump_str(out,vo);goto _TLA9;_TLA8: _TLA9:;}static void Cyc_Absyndump_dumpvaropt(struct Cyc_Absyndump_Dumper*,struct _fat_ptr*);static void Cyc_Absyndump_dumpvaropt__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpvaropt((struct Cyc_Absyndump_Dumper*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Absyndump_dumpvaropt__fn={(void(*)(void))Cyc_Absyndump_dumpvaropt__entry,(void(*)(void))Cyc_Absyndump_dumpvaropt};
# 788
static void Cyc_Absyndump_dumpfunarg(struct Cyc_Absyndump_Dumper*out,struct _tuple9*t){struct Cyc_Absyndump_Dumper*_T0;struct _tuple9*_T1;struct _tuple9 _T2;struct Cyc_Absyn_Tqual _T3;struct _tuple9*_T4;struct _tuple9 _T5;void*_T6;const struct _CycFn*_T7;struct _tuple9*_T8;struct _tuple9 _T9;struct _fat_ptr*_TA;void*_TB;_T0= out;_T1= t;_T2= *_T1;_T3= _T2.f1;_T4= t;_T5= *_T4;_T6= _T5.f2;_T7= & Cyc_Absyndump_dumpvaropt__fn;_T8= t;_T9= *_T8;_TA= _T9.f0;_TB= (void*)_TA;
Cyc_Absyndump_dumptqtd(_T0,_T3,_T6,_T7,_TB);}
# 792
static void Cyc_Absyndump_dump_rgncmp(struct Cyc_Absyndump_Dumper*out,struct _tuple0*cmp){struct Cyc_Absyndump_Dumper*_T0;struct _tuple0*_T1;struct _tuple0 _T2;void*_T3;struct Cyc_Absyndump_Dumper*_T4;struct _tuple0*_T5;struct _tuple0 _T6;void*_T7;_T0= out;_T1= cmp;_T2= *_T1;_T3= _T2.f0;
Cyc_Absyndump_dumpeff(_T0,_T3);
Cyc_Absyndump_dump_char(out,62);_T4= out;_T5= cmp;_T6= *_T5;_T7= _T6.f1;
Cyc_Absyndump_dumprgn(_T4,_T7);}struct _tuple0;static void Cyc_Absyndump_dump_rgncmp(struct Cyc_Absyndump_Dumper*,struct _tuple0*);static void Cyc_Absyndump_dump_rgncmp__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_rgncmp((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple0*)a1);}static const struct _CycFn Cyc_Absyndump_dump_rgncmp__fn={(void(*)(void))Cyc_Absyndump_dump_rgncmp__entry,(void(*)(void))Cyc_Absyndump_dump_rgncmp};
# 798
static void Cyc_Absyndump_dump_rgnpo(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*rgn_po){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;_T0= out;_T1= & Cyc_Absyndump_dump_rgncmp__fn;_T2= rgn_po;_T3= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2,_T3);}
# 802
static void Cyc_Absyndump_dump_oneeffc(struct Cyc_Absyndump_Dumper*out,void*fc){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;void*_T6;void*_T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;void*_TA;void*_TB;_T0= fc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= fc;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T3;_TB= _TC->f1;_TA= _TC->f2;}{void*e1=_TB;void*e2=_TA;
# 805
Cyc_Absyndump_dumpeff(out,e1);_T4= out;_T5= 
_tag_fat("<=",sizeof(char),3U);Cyc_Absyndump_dump(_T4,_T5);
Cyc_Absyndump_dumpeff(out,e2);goto _LL0;}case 1: _T6= fc;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T6;_TB= _TC->f1;_TA= _TC->f2;}{void*e1=_TB;void*e2=_TA;
# 810
Cyc_Absyndump_dumpeff(out,e1);
Cyc_Absyndump_dump_char(out,124);
Cyc_Absyndump_dumpeff(out,e2);goto _LL0;}default: _T7= fc;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TC=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T7;_TB= _TC->f1;}{void*e=_TB;_T8= out;_T9= 
# 815
_tag_fat("single(",sizeof(char),8U);Cyc_Absyndump_dump(_T8,_T9);
Cyc_Absyndump_dumpeff(out,e);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}}_LL0:;}static void Cyc_Absyndump_dump_oneeffc(struct Cyc_Absyndump_Dumper*,void*);static void Cyc_Absyndump_dump_oneeffc__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_oneeffc((struct Cyc_Absyndump_Dumper*)a0,a1);}static const struct _CycFn Cyc_Absyndump_dump_oneeffc__fn={(void(*)(void))Cyc_Absyndump_dump_oneeffc__entry,(void(*)(void))Cyc_Absyndump_dump_oneeffc};
# 822
static void Cyc_Absyndump_dump_effc(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*effc){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;_T0= out;_T1= & Cyc_Absyndump_dump_oneeffc__fn;_T2= effc;_T3= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2,_T3);}
# 826
static void Cyc_Absyndump_dump_qb_elt(struct Cyc_Absyndump_Dumper*out,struct _tuple0*q){struct Cyc_Absyndump_Dumper*_T0;struct _tuple0*_T1;struct _tuple0 _T2;void*_T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;struct Cyc_Absyndump_Dumper*_T6;struct _tuple0*_T7;struct _tuple0 _T8;void*_T9;_T0= out;_T1= q;_T2= *_T1;_T3= _T2.f1;
Cyc_Absyndump_dumptyp(_T0,_T3);_T4= out;_T5= 
_tag_fat(">=",sizeof(char),3U);Cyc_Absyndump_dump(_T4,_T5);_T6= out;_T7= q;_T8= *_T7;_T9= _T8.f0;
Cyc_Absyndump_dumptyp(_T6,_T9);}static void Cyc_Absyndump_dump_qb_elt(struct Cyc_Absyndump_Dumper*,struct _tuple0*);static void Cyc_Absyndump_dump_qb_elt__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_qb_elt((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple0*)a1);}static const struct _CycFn Cyc_Absyndump_dump_qb_elt__fn={(void(*)(void))Cyc_Absyndump_dump_qb_elt__entry,(void(*)(void))Cyc_Absyndump_dump_qb_elt};
# 832
static void Cyc_Absyndump_dump_qualbnd(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*qual_bnd){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;_T0= out;_T1= & Cyc_Absyndump_dump_qb_elt__fn;_T2= qual_bnd;_T3= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2,_T3);}struct _tuple9;static void Cyc_Absyndump_dumpfunarg(struct Cyc_Absyndump_Dumper*,struct _tuple9*);static void Cyc_Absyndump_dumpfunarg__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpfunarg((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple9*)a1);}static const struct _CycFn Cyc_Absyndump_dumpfunarg__fn={(void(*)(void))Cyc_Absyndump_dumpfunarg__entry,(void(*)(void))Cyc_Absyndump_dumpfunarg};
# 836
static void Cyc_Absyndump_dumpfunargs(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*args,_Bool c_varargs,struct Cyc_Absyn_VarargInfo*cyc_varargs,void*effopt,struct Cyc_List_List*effc,struct Cyc_List_List*qual_bnd,struct Cyc_Absyn_Exp*chk,struct Cyc_Absyn_Exp*req,struct Cyc_Absyn_Exp*ens,struct Cyc_Absyn_Exp*thrws){_Bool _T0;struct Cyc_Absyndump_Dumper*_T1;struct _fat_ptr _T2;struct Cyc_Absyndump_Dumper*_T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_Bool _T9;struct Cyc_Absyndump_Dumper*_TA;struct _fat_ptr _TB;struct Cyc_Absyn_VarargInfo*_TC;_Bool _TD;struct Cyc_Absyndump_Dumper*_TE;struct _fat_ptr _TF;struct Cyc_Absyndump_Dumper*_T10;struct _tuple9*_T11;struct Cyc_Absyn_VarargInfo*_T12;struct Cyc_Absyn_VarargInfo*_T13;struct Cyc_Absyn_VarargInfo*_T14;char _T15;struct Cyc_Absyndump_Dumper*_T16;char _T17;int _T18;struct Cyc_Absyndump_Dumper*_T19;struct _fat_ptr _T1A;struct Cyc_Absyndump_Dumper*_T1B;struct _fat_ptr _T1C;struct Cyc_Absyndump_Dumper*_T1D;struct _fat_ptr _T1E;struct Cyc_Absyndump_Dumper*_T1F;struct _fat_ptr _T20;
# 840
if(args!=0)goto _TLAB;_T0= c_varargs;if(_T0)goto _TLAB;else{goto _TLAD;}_TLAD: if(cyc_varargs!=0)goto _TLAB;if(effopt!=0)goto _TLAB;if(effc!=0)goto _TLAB;_T1= out;_T2= 
_tag_fat("(void)",sizeof(char),7U);Cyc_Absyndump_dump(_T1,_T2);goto _TLAC;
# 844
_TLAB: _T3= out;_T4= & Cyc_Absyndump_dumpfunarg__fn;_T5= args;_T6= _tag_fat("(",sizeof(char),2U);_T7= _tag_fat("",sizeof(char),1U);_T8= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T3,_T4,_T5,_T6,_T7,_T8);_T9= c_varargs;
if(_T9)goto _TLB0;else{goto _TLB1;}_TLB1: if(cyc_varargs!=0)goto _TLB0;else{goto _TLAE;}
_TLB0: _TA= out;_TB= _tag_fat(",...",sizeof(char),5U);Cyc_Absyndump_dump(_TA,_TB);goto _TLAF;_TLAE: _TLAF:
 if(cyc_varargs==0)goto _TLB2;_TC= cyc_varargs;_TD= _TC->inject;
if(!_TD)goto _TLB4;_TE= out;_TF= 
_tag_fat(" inject ",sizeof(char),9U);Cyc_Absyndump_dump(_TE,_TF);goto _TLB5;_TLB4: _TLB5: _T10= out;{struct _tuple9*_T21=_cycalloc(sizeof(struct _tuple9));_T12= cyc_varargs;
_T21->f0= _T12->name;_T13= cyc_varargs;_T21->f1= _T13->tq;_T14= cyc_varargs;_T21->f2= _T14->type;_T11= (struct _tuple9*)_T21;}Cyc_Absyndump_dumpfunarg(_T10,_T11);goto _TLB3;_TLB2: _TLB3:
# 852
 if(effopt==0)goto _TLB6;
Cyc_Absyndump_dump_semi(out);
Cyc_Absyndump_dumpeff(out,effopt);goto _TLB7;_TLB6: _TLB7:
# 856
 if(effc==0)goto _TLB8;
Cyc_Absyndump_dump_char(out,58);
Cyc_Absyndump_dump_effc(out,effc);goto _TLB9;_TLB8: _TLB9:
# 860
 if(qual_bnd==0)goto _TLBA;
if(effc!=0)goto _TLBC;_T15= ':';goto _TLBD;_TLBC: _T15= ',';_TLBD:{char sep=_T15;_T16= out;_T17= sep;_T18= (int)_T17;
Cyc_Absyndump_dump_char(_T16,_T18);
Cyc_Absyndump_dump_qualbnd(out,qual_bnd);}goto _TLBB;_TLBA: _TLBB:
# 865
 Cyc_Absyndump_dump_char(out,41);_TLAC:
# 867
 if(chk==0)goto _TLBE;_T19= out;_T1A= 
_tag_fat(" @checks(",sizeof(char),10U);Cyc_Absyndump_dump(_T19,_T1A);
Cyc_Absyndump_dumpexp(out,chk);
Cyc_Absyndump_dump_char(out,41);goto _TLBF;_TLBE: _TLBF:
# 872
 if(req==0)goto _TLC0;_T1B= out;_T1C= 
_tag_fat(" @requires(",sizeof(char),12U);Cyc_Absyndump_dump(_T1B,_T1C);
Cyc_Absyndump_dumpexp(out,req);
Cyc_Absyndump_dump_char(out,41);goto _TLC1;_TLC0: _TLC1:
# 877
 if(ens==0)goto _TLC2;_T1D= out;_T1E= 
_tag_fat(" @ensures(",sizeof(char),11U);Cyc_Absyndump_dump(_T1D,_T1E);
Cyc_Absyndump_dumpexp(out,ens);
Cyc_Absyndump_dump_char(out,41);goto _TLC3;_TLC2: _TLC3:
# 882
 if(thrws==0)goto _TLC4;_T1F= out;_T20= 
_tag_fat(" @throws(",sizeof(char),10U);Cyc_Absyndump_dump(_T1F,_T20);
Cyc_Absyndump_dumpexp(out,thrws);
Cyc_Absyndump_dump_char(out,41);goto _TLC5;_TLC4: _TLC5:;}
# 889
static void Cyc_Absyndump_dumptyp(struct Cyc_Absyndump_Dumper*out,void*t){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Tqual _T1;void*_T2;const struct _CycFn*_T3;intptr_t _T4;void*_T5;_T0= out;_T1= Cyc_Absyn_empty_tqual(0U);_T2= t;_T3= & Cyc_Absyndump_ignore__fn;_T4= (intptr_t)0;_T5= (void*)_T4;Cyc_Absyndump_dumptqtd(_T0,_T1,_T2,_T3,_T5);}
# 891
static void Cyc_Absyndump_dumpdesignator(struct Cyc_Absyndump_Dumper*out,void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;void*_T6;struct Cyc_Absyndump_Dumper*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;struct _fat_ptr*_TA;struct Cyc_Absyn_Exp*_TB;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLC6;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_TC=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*e=_TB;_T4= out;_T5= 
# 894
_tag_fat(".[",sizeof(char),3U);Cyc_Absyndump_dump(_T4,_T5);
Cyc_Absyndump_dumpexp(out,e);
Cyc_Absyndump_dump_char(out,93);goto _LL0;}_TLC6: _T6= d;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TC=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T6;_TA= _TC->f1;}{struct _fat_ptr*v=_TA;
# 899
Cyc_Absyndump_dump_char(out,46);_T7= out;_T8= v;_T9= *_T8;
Cyc_Absyndump_dump_nospace(_T7,_T9);goto _LL0;}_LL0:;}struct _tuple20{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static void Cyc_Absyndump_dumpdesignator(struct Cyc_Absyndump_Dumper*,void*);static void Cyc_Absyndump_dumpdesignator__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpdesignator((struct Cyc_Absyndump_Dumper*)a0,a1);}static const struct _CycFn Cyc_Absyndump_dumpdesignator__fn={(void(*)(void))Cyc_Absyndump_dumpdesignator__entry,(void(*)(void))Cyc_Absyndump_dumpdesignator};
# 905
static void Cyc_Absyndump_dumpde(struct Cyc_Absyndump_Dumper*out,struct _tuple20*de){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct _tuple20*_T2;struct _tuple20 _T3;struct Cyc_List_List*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_Absyndump_Dumper*_T8;struct _tuple20*_T9;struct _tuple20 _TA;struct Cyc_Absyn_Exp*_TB;_T0= out;_T1= & Cyc_Absyndump_dumpdesignator__fn;_T2= de;_T3= *_T2;_T4= _T3.f0;_T5= 
_tag_fat("",sizeof(char),1U);_T6= _tag_fat("=",sizeof(char),2U);_T7= _tag_fat("=",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T4,_T5,_T6,_T7);_T8= out;_T9= de;_TA= *_T9;_TB= _TA.f1;
Cyc_Absyndump_dumpexp(_T8,_TB);}
# 910
static void Cyc_Absyndump_dumpoffset_field(struct Cyc_Absyndump_Dumper*out,void*f){void*_T0;struct Cyc_Absyndump_Dumper*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct _fat_ptr*_T4;_T0= f;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T5=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T0;_T4= _T5->f1;}{struct _fat_ptr*n=_T4;_T1= out;_T2= n;_T3= *_T2;
# 913
Cyc_Absyndump_dump_nospace(_T1,_T3);
return;};}struct _tuple21{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 918
static void Cyc_Absyndump_dump_asm_iolist(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*iolist){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;uintptr_t _T8;
_TLC8: _T0= iolist;_T1= (uintptr_t)_T0;if(_T1)goto _TLC9;else{goto _TLCA;}
_TLC9: _T2= iolist;_T3= _T2->hd;{struct _tuple21*_T9=(struct _tuple21*)_T3;struct Cyc_Absyn_Exp*_TA;struct _fat_ptr _TB;{struct _tuple21 _TC=*_T9;_TB= _TC.f0;_TA= _TC.f1;}{struct _fat_ptr constr=_TB;struct Cyc_Absyn_Exp*e1=_TA;
Cyc_Absyndump_dump_char(out,34);_T4= out;_T5= 
Cyc_Absynpp_string_escape(constr);Cyc_Absyndump_dump_nospace(_T4,_T5);
Cyc_Absyndump_dump_char(out,34);
Cyc_Absyndump_dump_char(out,40);
Cyc_Absyndump_dumpexp(out,e1);
Cyc_Absyndump_dump_char(out,41);_T6= iolist;
iolist= _T6->tl;_T7= iolist;_T8= (uintptr_t)_T7;
if(!_T8)goto _TLCB;
Cyc_Absyndump_dump_char(out,44);goto _TLCC;_TLCB: _TLCC:;}}goto _TLC8;_TLCA:;}static void Cyc_Absyndump_dumpexp_prec(struct Cyc_Absyndump_Dumper*,int,struct Cyc_Absyn_Exp*);static void Cyc_Absyndump_dumpexp_prec__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){Cyc_Absyndump_dumpexp_prec((struct Cyc_Absyndump_Dumper*)a0,(int)((intptr_t)a1),(struct Cyc_Absyn_Exp*)a2);}static const struct _CycFn Cyc_Absyndump_dumpexp_prec__fn={(void(*)(void))Cyc_Absyndump_dumpexp_prec__entry,(void(*)(void))Cyc_Absyndump_dumpexp_prec};
# 933
static void Cyc_Absyndump_dumpexps_prec(struct Cyc_Absyndump_Dumper*out,int inprec,struct Cyc_List_List*es){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;int _T2;intptr_t _T3;void*_T4;struct Cyc_List_List*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;_T0= out;_T1= & Cyc_Absyndump_dumpexp_prec__fn;_T2= inprec;_T3= (intptr_t)_T2;_T4= (void*)_T3;_T5= es;_T6= 
_tag_fat("",sizeof(char),1U);_T7= _tag_fat("",sizeof(char),1U);_T8= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group_c(_T0,_T1,_T4,_T5,_T6,_T7,_T8);}static void Cyc_Absyndump_dumpoffset_field(struct Cyc_Absyndump_Dumper*,void*);static void Cyc_Absyndump_dumpoffset_field__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpoffset_field((struct Cyc_Absyndump_Dumper*)a0,a1);}static const struct _CycFn Cyc_Absyndump_dumpoffset_field__fn={(void(*)(void))Cyc_Absyndump_dumpoffset_field__entry,(void(*)(void))Cyc_Absyndump_dumpoffset_field};struct _tuple20;static void Cyc_Absyndump_dumpde(struct Cyc_Absyndump_Dumper*,struct _tuple20*);static void Cyc_Absyndump_dumpde__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpde((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple20*)a1);}static const struct _CycFn Cyc_Absyndump_dumpde__fn={(void(*)(void))Cyc_Absyndump_dumpde__entry,(void(*)(void))Cyc_Absyndump_dumpde};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};static void Cyc_Absyndump_dumpexp(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Exp*);static void Cyc_Absyndump_dumpexp__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpexp((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Absyndump_dumpexp__fn={(void(*)(void))Cyc_Absyndump_dumpexp__entry,(void(*)(void))Cyc_Absyndump_dumpexp};
# 937
static void Cyc_Absyndump_dumpexp_prec(struct Cyc_Absyndump_Dumper*out,int inprec,struct Cyc_Absyn_Exp*e){struct Cyc_Absyndump_Dumper*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_String_c _T7;unsigned _T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_Char_c _TA;struct _tuple4 _TB;union Cyc_Absyn_Cnst _TC;struct _union_Cnst_Char_c _TD;struct _tuple4 _TE;struct Cyc_Absyndump_Dumper*_TF;char _T10;unsigned char _T11;struct _fat_ptr _T12;union Cyc_Absyn_Cnst _T13;struct _union_Cnst_Wchar_c _T14;struct Cyc_Absyndump_Dumper*_T15;struct _fat_ptr _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;union Cyc_Absyn_Cnst _T1A;struct _union_Cnst_Short_c _T1B;struct _tuple5 _T1C;union Cyc_Absyn_Cnst _T1D;struct _union_Cnst_Short_c _T1E;struct _tuple5 _T1F;struct Cyc_Absyndump_Dumper*_T20;struct _fat_ptr _T21;struct Cyc_Int_pa_PrintArg_struct _T22;short _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T26;union Cyc_Absyn_Cnst _T27;struct _union_Cnst_Int_c _T28;struct _tuple6 _T29;enum Cyc_Absyn_Sign _T2A;int _T2B;union Cyc_Absyn_Cnst _T2C;struct _union_Cnst_Int_c _T2D;struct _tuple6 _T2E;union Cyc_Absyn_Cnst _T2F;struct _union_Cnst_Int_c _T30;struct _tuple6 _T31;struct Cyc_Absyndump_Dumper*_T32;struct _fat_ptr _T33;struct Cyc_Int_pa_PrintArg_struct _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Int_c _T38;struct _tuple6 _T39;struct Cyc_Absyndump_Dumper*_T3A;struct _fat_ptr _T3B;struct Cyc_Int_pa_PrintArg_struct _T3C;int _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;union Cyc_Absyn_Cnst _T40;struct _union_Cnst_Long_c _T41;struct _tuple7 _T42;union Cyc_Absyn_Cnst _T43;struct _union_Cnst_Long_c _T44;struct _tuple7 _T45;struct Cyc_Absyndump_Dumper*_T46;union Cyc_Absyn_Cnst _T47;struct _fat_ptr _T48;union Cyc_Absyn_Cnst _T49;struct _union_Cnst_LongLong_c _T4A;struct _tuple7 _T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_LongLong_c _T4D;struct _tuple7 _T4E;struct Cyc_Absyndump_Dumper*_T4F;union Cyc_Absyn_Cnst _T50;struct _fat_ptr _T51;union Cyc_Absyn_Cnst _T52;struct _union_Cnst_Int128_c _T53;struct _tuple7 _T54;union Cyc_Absyn_Cnst _T55;struct _union_Cnst_Int128_c _T56;struct _tuple7 _T57;struct Cyc_Absyndump_Dumper*_T58;long long _T59;unsigned long long _T5A;struct _fat_ptr _T5B;union Cyc_Absyn_Cnst _T5C;struct _union_Cnst_Float_c _T5D;struct _tuple8 _T5E;struct Cyc_Absyndump_Dumper*_T5F;struct _fat_ptr _T60;union Cyc_Absyn_Cnst _T61;struct _union_Cnst_String_c _T62;struct Cyc_Absyndump_Dumper*_T63;struct _fat_ptr _T64;union Cyc_Absyn_Cnst _T65;struct _union_Cnst_Wstring_c _T66;struct Cyc_Absyndump_Dumper*_T67;struct _fat_ptr _T68;struct Cyc_Absyndump_Dumper*_T69;struct _tuple1*_T6A;struct Cyc_Absyndump_Dumper*_T6B;struct _fat_ptr _T6C;int _T6D;enum Cyc_Absyn_Primop _T6E;int _T6F;struct Cyc_Absyndump_Dumper*_T70;struct _fat_ptr _T71;struct Cyc_Absyndump_Dumper*_T72;struct Cyc_List_List*_T73;void*_T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_Absyndump_Dumper*_T76;struct _fat_ptr _T77;enum Cyc_Absyn_Primop _T78;int _T79;struct Cyc_Absyndump_Dumper*_T7A;struct _fat_ptr _T7B;struct Cyc_Absyndump_Dumper*_T7C;struct Cyc_List_List*_T7D;void*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyndump_Dumper*_T80;struct _fat_ptr _T81;struct Cyc_Absyndump_Dumper*_T82;int _T83;struct Cyc_List_List*_T84;void*_T85;struct Cyc_Absyn_Exp*_T86;_Bool _T87;struct Cyc_Absyndump_Dumper*_T88;struct _fat_ptr _T89;struct Cyc_Absyndump_Dumper*_T8A;int _T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;struct Cyc_Absyndump_Dumper*_T8F;struct _fat_ptr _T90;struct Cyc_Absyndump_Dumper*_T91;int _T92;struct Cyc_List_List*_T93;void*_T94;struct Cyc_Absyn_Exp*_T95;enum Cyc_Absyn_Primop _T96;int _T97;struct Cyc_Absyndump_Dumper*_T98;int _T99;struct Cyc_List_List*_T9A;struct Cyc_List_List*_T9B;struct Cyc_List_List*_T9C;void*_T9D;struct Cyc_Absyn_Exp*_T9E;struct _fat_ptr _T9F;struct _fat_ptr _TA0;struct Cyc_Absyndump_Dumper*_TA1;struct Cyc_Absyn_PrimopOpt*_TA2;enum Cyc_Absyn_Primop _TA3;struct _fat_ptr _TA4;struct Cyc_Absyndump_Dumper*_TA5;struct _fat_ptr _TA6;struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_TA7;enum Cyc_Absyn_Incrementor _TA8;int _TA9;struct Cyc_Absyndump_Dumper*_TAA;struct _fat_ptr _TAB;struct Cyc_Absyndump_Dumper*_TAC;struct _fat_ptr _TAD;struct Cyc_Absyndump_Dumper*_TAE;struct _fat_ptr _TAF;struct Cyc_Absyndump_Dumper*_TB0;struct _fat_ptr _TB1;struct Cyc_Absyndump_Dumper*_TB2;struct Cyc_Absyn_Exp*_TB3;unsigned _TB4;struct Cyc_Absyndump_Dumper*_TB5;struct Cyc_Absyn_Exp*_TB6;unsigned _TB7;struct Cyc_Absyndump_Dumper*_TB8;struct _fat_ptr _TB9;struct Cyc_Absyndump_Dumper*_TBA;struct Cyc_Absyn_Exp*_TBB;unsigned _TBC;struct Cyc_Absyndump_Dumper*_TBD;struct _fat_ptr _TBE;struct Cyc_Absyndump_Dumper*_TBF;struct Cyc_Absyn_Exp*_TC0;unsigned _TC1;struct Cyc_Absyndump_Dumper*_TC2;int _TC3;struct Cyc_Absyn_Exp*_TC4;struct Cyc_Absyndump_Dumper*_TC5;int _TC6;struct Cyc_Absyn_Exp*_TC7;struct Cyc_Absyndump_Dumper*_TC8;struct Cyc_Absyn_Exp*_TC9;unsigned _TCA;struct Cyc_Absyndump_Dumper*_TCB;struct _fat_ptr _TCC;struct Cyc_Absyndump_Dumper*_TCD;struct Cyc_Absyndump_Dumper*_TCE;int _TCF;_Bool _TD0;struct Cyc_Absyn_Exp*_TD1;unsigned _TD2;struct Cyc_Absyn_Exp*_TD3;unsigned _TD4;struct Cyc_Absyndump_Dumper*_TD5;struct _fat_ptr _TD6;struct Cyc_Absyndump_Dumper*_TD7;struct Cyc_Absyndump_Dumper*_TD8;struct Cyc_Absyn_Exp*_TD9;unsigned _TDA;struct Cyc_Absyndump_Dumper*_TDB;struct _fat_ptr _TDC;struct Cyc_Absyn_Exp*_TDD;uintptr_t _TDE;struct Cyc_Absyndump_Dumper*_TDF;struct _fat_ptr _TE0;struct Cyc_Absyn_Exp*_TE1;uintptr_t _TE2;struct Cyc_Absyndump_Dumper*_TE3;struct _fat_ptr _TE4;struct Cyc_Absyn_Exp*_TE5;uintptr_t _TE6;struct Cyc_Absyndump_Dumper*_TE7;struct _fat_ptr _TE8;struct Cyc_Absyndump_Dumper*_TE9;struct _fat_ptr _TEA;struct Cyc_Absyndump_Dumper*_TEB;struct _fat_ptr _TEC;struct Cyc_Absyndump_Dumper*_TED;struct _fat_ptr _TEE;_Bool _TEF;struct Cyc_Absyndump_Dumper*_TF0;struct _fat_ptr _TF1;struct Cyc_Absyndump_Dumper*_TF2;struct _fat_ptr _TF3;struct Cyc_Absyndump_Dumper*_TF4;struct _fat_ptr _TF5;struct Cyc_Absyndump_Dumper*_TF6;struct _fat_ptr _TF7;_Bool _TF8;struct Cyc_Absyndump_Dumper*_TF9;struct _fat_ptr _TFA;struct Cyc_Absyndump_Dumper*_TFB;struct _fat_ptr _TFC;struct Cyc_Absyndump_Dumper*_TFD;struct _fat_ptr _TFE;struct Cyc_List_List*_TFF;uintptr_t _T100;struct Cyc_List_List*_T101;uintptr_t _T102;struct Cyc_List_List*_T103;uintptr_t _T104;struct Cyc_List_List*_T105;uintptr_t _T106;int _T107;struct Cyc_List_List*_T108;uintptr_t _T109;int _T10A;struct Cyc_List_List*_T10B;uintptr_t _T10C;int _T10D;int _T10E;struct Cyc_Absyndump_Dumper*_T10F;struct _fat_ptr _T110;struct Cyc_List_List*_T111;uintptr_t _T112;struct Cyc_Absyndump_Dumper*_T113;struct Cyc_List_List*_T114;void*_T115;struct _fat_ptr*_T116;struct _fat_ptr _T117;struct _fat_ptr _T118;struct Cyc_List_List*_T119;struct Cyc_List_List*_T11A;uintptr_t _T11B;struct Cyc_Absyndump_Dumper*_T11C;struct _fat_ptr _T11D;struct Cyc_Absyndump_Dumper*_T11E;struct _fat_ptr*_T11F;struct _fat_ptr _T120;struct Cyc_Absyndump_Dumper*_T121;struct _fat_ptr _T122;struct Cyc_Absyndump_Dumper*_T123;const struct _CycFn*_T124;struct Cyc_List_List*_T125;struct _fat_ptr _T126;struct _fat_ptr _T127;struct _fat_ptr _T128;struct Cyc_Absyndump_Dumper*_T129;struct _fat_ptr*_T12A;struct _fat_ptr _T12B;struct Cyc_Absyndump_Dumper*_T12C;struct _fat_ptr _T12D;struct Cyc_Absyndump_Dumper*_T12E;struct _fat_ptr*_T12F;struct _fat_ptr _T130;struct Cyc_Absyndump_Dumper*_T131;struct _tuple9*_T132;struct _tuple9 _T133;void*_T134;struct Cyc_Absyndump_Dumper*_T135;const struct _CycFn*_T136;struct Cyc_List_List*_T137;struct _fat_ptr _T138;struct _fat_ptr _T139;struct _fat_ptr _T13A;struct Cyc_Absyndump_Dumper*_T13B;const struct _CycFn*_T13C;struct Cyc_List_List*_T13D;struct _fat_ptr _T13E;struct _fat_ptr _T13F;struct _fat_ptr _T140;struct Cyc_Absyndump_Dumper*_T141;struct _fat_ptr _T142;struct Cyc_Absyndump_Dumper*_T143;struct Cyc_Absyn_Vardecl*_T144;struct _tuple1*_T145;struct _tuple1 _T146;struct _fat_ptr*_T147;struct Cyc_Absyndump_Dumper*_T148;struct _fat_ptr _T149;struct Cyc_Absyndump_Dumper*_T14A;const struct _CycFn*_T14B;struct Cyc_List_List*_T14C;struct _fat_ptr _T14D;struct _fat_ptr _T14E;struct _fat_ptr _T14F;_Bool _T150;struct Cyc_Absyndump_Dumper*_T151;struct _fat_ptr _T152;struct Cyc_Absyndump_Dumper*_T153;const struct _CycFn*_T154;struct Cyc_List_List*_T155;struct Cyc_List_List*_T156;struct Cyc_Absyndump_Dumper*_T157;const struct _CycFn*_T158;struct Cyc_List_List*_T159;struct _fat_ptr _T15A;struct _fat_ptr _T15B;struct _fat_ptr _T15C;struct Cyc_Absyndump_Dumper*_T15D;struct Cyc_Absyn_Enumfield*_T15E;struct _tuple1*_T15F;struct Cyc_Absyndump_Dumper*_T160;struct Cyc_Absyn_Datatypefield*_T161;struct _tuple1*_T162;struct Cyc_Absyndump_Dumper*_T163;const struct _CycFn*_T164;struct Cyc_List_List*_T165;struct _fat_ptr _T166;struct _fat_ptr _T167;struct _fat_ptr _T168;struct Cyc_Absyn_MallocInfo _T169;struct Cyc_Absyn_MallocInfo _T16A;struct Cyc_Absyn_MallocInfo _T16B;struct Cyc_Absyn_MallocInfo _T16C;struct Cyc_Absyn_MallocInfo _T16D;struct Cyc_Absyn_MallocInfo _T16E;struct Cyc_Absyndump_Dumper*_T16F;struct Cyc_Absyn_Exp*_T170;unsigned _T171;enum Cyc_Absyn_MallocKind _T172;int _T173;struct Cyc_Absyndump_Dumper*_T174;struct _fat_ptr _T175;struct Cyc_Absyndump_Dumper*_T176;struct _fat_ptr _T177;struct Cyc_Absyndump_Dumper*_T178;struct _fat_ptr _T179;struct Cyc_Absyndump_Dumper*_T17A;struct _fat_ptr _T17B;struct Cyc_Absyndump_Dumper*_T17C;struct _fat_ptr _T17D;struct Cyc_Absyndump_Dumper*_T17E;struct _fat_ptr _T17F;struct Cyc_Absyndump_Dumper*_T180;struct _fat_ptr _T181;struct Cyc_Absyndump_Dumper*_T182;void**_T183;void*_T184;struct Cyc_Absyn_Exp*_T185;struct Cyc_Absyndump_Dumper*_T186;struct _fat_ptr _T187;struct Cyc_Absyndump_Dumper*_T188;struct _fat_ptr _T189;enum Cyc_Absyn_MallocKind _T18A;int _T18B;struct _fat_ptr _T18C;_Bool _T18D;struct Cyc_Absyndump_Dumper*_T18E;struct _fat_ptr _T18F;struct Cyc_Absyndump_Dumper*_T190;struct _fat_ptr _T191;struct Cyc_Absyndump_Dumper*_T192;struct _fat_ptr _T193;struct Cyc_Absyndump_Dumper*_T194;struct _fat_ptr _T195;struct Cyc_Absyndump_Dumper*_T196;struct _fat_ptr _T197;struct Cyc_Absyndump_Dumper*_T198;void**_T199;void*_T19A;struct Cyc_Absyn_Exp*_T19B;struct Cyc_Absyn_Exp*_T19C;struct Cyc_Absyn_Exp*_T19D;struct Cyc_Absyndump_Dumper*_T19E;struct _fat_ptr _T19F;struct Cyc_Absyndump_Dumper*_T1A0;struct _fat_ptr _T1A1;struct Cyc_Absyndump_Dumper*_T1A2;const struct _CycFn*_T1A3;struct Cyc_List_List*_T1A4;struct _fat_ptr _T1A5;struct _fat_ptr _T1A6;struct _fat_ptr _T1A7;struct Cyc_Absyndump_Dumper*_T1A8;struct _fat_ptr _T1A9;struct Cyc_Absyndump_Dumper*_T1AA;struct Cyc_Absyn_Stmt*_T1AB;_Bool _T1AC;struct Cyc_Dict_Dict _T1AD;struct Cyc_Absyndump_Dumper*_T1AE;struct _fat_ptr _T1AF;
int myprec=Cyc_Absynpp_exp_prec(e);
# 943
if(inprec < myprec)goto _TLCD;if(inprec!=140)goto _TLCF;else{goto _TLD0;}_TLD0: if(myprec!=140)goto _TLCF;else{goto _TLCD;}
# 945
_TLCF: _T0= out;_T1= _tag_fat("(",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T0,_T1);goto _TLCE;_TLCD: _TLCE: _T2= e;{
void*_T1B0=_T2->r;struct Cyc_Absyn_Stmt*_T1B1;struct Cyc_Core_Opt*_T1B2;struct Cyc_Absyn_Exp*_T1B3;void**_T1B4;enum Cyc_Absyn_MallocKind _T1B5;struct Cyc_Absyn_Datatypefield*_T1B6;struct Cyc_Absyn_Enumfield*_T1B7;struct _tuple1*_T1B8;struct _fat_ptr*_T1B9;struct Cyc_List_List*_T1BA;_Bool _T1BB;struct Cyc_List_List*_T1BC;struct Cyc_Absyn_Exp*_T1BD;struct Cyc_Absyn_Exp*_T1BE;struct Cyc_Absyn_PrimopOpt*_T1BF;enum Cyc_Absyn_Primop _T1C0;void*_T1C1;long long _T1C2;int _T1C3;short _T1C4;struct _fat_ptr _T1C5;char _T1C6;enum Cyc_Absyn_Sign _T1C7;_T3= (int*)_T1B0;_T4= *_T3;switch(_T4){case 0: _T5= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T6= _T5->f1;_T7= _T6.String_c;_T8= _T7.tag;switch(_T8){case 2:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T9= _T1C8->f1;_TA= _T9.Char_c;_TB= _TA.val;_T1C7= _TB.f0;_TC= _T1C8->f1;_TD= _TC.Char_c;_TE= _TD.val;_T1C6= _TE.f1;}{enum Cyc_Absyn_Sign sg=_T1C7;char ch=_T1C6;
# 948
Cyc_Absyndump_dump_char(out,39);_TF= out;_T10= ch;_T11= (unsigned char)_T10;_T12= 
Cyc_Absynpp_char_escape(_T11);Cyc_Absyndump_dump_nospace(_TF,_T12);
Cyc_Absyndump_dump_char(out,39);goto _LL0;}case 3:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T13= _T1C8->f1;_T14= _T13.Wchar_c;_T1C5= _T14.val;}{struct _fat_ptr s=_T1C5;_T15= out;{struct Cyc_String_pa_PrintArg_struct _T1C8;_T1C8.tag= 0;
# 953
_T1C8.f1= s;_T17= _T1C8;}{struct Cyc_String_pa_PrintArg_struct _T1C8=_T17;void*_T1C9[1];_T1C9[0]= & _T1C8;_T18= _tag_fat("L'%s'",sizeof(char),6U);_T19= _tag_fat(_T1C9,sizeof(void*),1);_T16= Cyc_aprintf(_T18,_T19);}Cyc_Absyndump_dump(_T15,_T16);goto _LL0;}case 4:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T1A= _T1C8->f1;_T1B= _T1A.Short_c;_T1C= _T1B.val;_T1C7= _T1C.f0;_T1D= _T1C8->f1;_T1E= _T1D.Short_c;_T1F= _T1E.val;_T1C4= _T1F.f1;}{enum Cyc_Absyn_Sign sg=_T1C7;short s=_T1C4;_T20= out;{struct Cyc_Int_pa_PrintArg_struct _T1C8;_T1C8.tag= 1;_T23= s;
# 956
_T1C8.f1= (int)_T23;_T22= _T1C8;}{struct Cyc_Int_pa_PrintArg_struct _T1C8=_T22;void*_T1C9[1];_T1C9[0]= & _T1C8;_T24= _tag_fat("%d",sizeof(char),3U);_T25= _tag_fat(_T1C9,sizeof(void*),1);_T21= Cyc_aprintf(_T24,_T25);}Cyc_Absyndump_dump(_T20,_T21);goto _LL0;}case 5: _T26= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T27= _T26->f1;_T28= _T27.Int_c;_T29= _T28.val;_T2A= _T29.f0;_T2B= (int)_T2A;switch(_T2B){case Cyc_Absyn_None:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T2C= _T1C8->f1;_T2D= _T2C.Int_c;_T2E= _T2D.val;_T1C3= _T2E.f1;}{int i=_T1C3;_T1C3= i;goto _LLA;}case Cyc_Absyn_Signed:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T2F= _T1C8->f1;_T30= _T2F.Int_c;_T31= _T30.val;_T1C3= _T31.f1;}_LLA: {int i=_T1C3;_T32= out;{struct Cyc_Int_pa_PrintArg_struct _T1C8;_T1C8.tag= 1;
# 961
_T1C8.f1= i;_T34= _T1C8;}{struct Cyc_Int_pa_PrintArg_struct _T1C8=_T34;void*_T1C9[1];_T1C9[0]= & _T1C8;_T35= _tag_fat("%d",sizeof(char),3U);_T36= _tag_fat(_T1C9,sizeof(void*),1);_T33= Cyc_aprintf(_T35,_T36);}Cyc_Absyndump_dump(_T32,_T33);goto _LL0;}default:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T37= _T1C8->f1;_T38= _T37.Int_c;_T39= _T38.val;_T1C3= _T39.f1;}{int i=_T1C3;_T3A= out;{struct Cyc_Int_pa_PrintArg_struct _T1C8;_T1C8.tag= 1;_T3D= i;
# 964
_T1C8.f1= (unsigned)_T3D;_T3C= _T1C8;}{struct Cyc_Int_pa_PrintArg_struct _T1C8=_T3C;void*_T1C9[1];_T1C9[0]= & _T1C8;_T3E= _tag_fat("%uU",sizeof(char),4U);_T3F= _tag_fat(_T1C9,sizeof(void*),1);_T3B= Cyc_aprintf(_T3E,_T3F);}Cyc_Absyndump_dump(_T3A,_T3B);goto _LL0;}};case 6:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T40= _T1C8->f1;_T41= _T40.Long_c;_T42= _T41.val;_T1C7= _T42.f0;_T43= _T1C8->f1;_T44= _T43.Long_c;_T45= _T44.val;_T1C2= _T45.f1;}{enum Cyc_Absyn_Sign sg=_T1C7;long long i=_T1C2;_T46= out;_T47= 
# 967
Cyc_Absyn_Long_c(sg,i);_T48= Cyc_Absynpp_cnst2string(_T47);Cyc_Absyndump_dump(_T46,_T48);goto _LL0;}case 7:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T49= _T1C8->f1;_T4A= _T49.LongLong_c;_T4B= _T4A.val;_T1C7= _T4B.f0;_T4C= _T1C8->f1;_T4D= _T4C.LongLong_c;_T4E= _T4D.val;_T1C2= _T4E.f1;}{enum Cyc_Absyn_Sign sg=_T1C7;long long i=_T1C2;_T4F= out;_T50= 
# 970
Cyc_Absyn_LongLong_c(sg,i);_T51= Cyc_Absynpp_cnst2string(_T50);Cyc_Absyndump_dump(_T4F,_T51);goto _LL0;}case 8:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T52= _T1C8->f1;_T53= _T52.Int128_c;_T54= _T53.val;_T1C7= _T54.f0;_T55= _T1C8->f1;_T56= _T55.Int128_c;_T57= _T56.val;_T1C2= _T57.f1;}{enum Cyc_Absyn_Sign sg=_T1C7;long long i=_T1C2;_T58= out;_T59= i;_T5A= (unsigned long long)_T59;_T5B= 
# 974
Cyc_Absynpp_longlong2string(_T5A);Cyc_Absyndump_dump(_T58,_T5B);goto _LL0;}case 9:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T5C= _T1C8->f1;_T5D= _T5C.Float_c;_T5E= _T5D.val;_T1C5= _T5E.f0;}{struct _fat_ptr x=_T1C5;
# 977
Cyc_Absyndump_dump(out,x);goto _LL0;}case 1: _T5F= out;_T60= 
# 980
_tag_fat("NULL",sizeof(char),5U);Cyc_Absyndump_dump(_T5F,_T60);goto _LL0;case 10:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T61= _T1C8->f1;_T62= _T61.String_c;_T1C5= _T62.val;}{struct _fat_ptr s=_T1C5;
# 983
Cyc_Absyndump_dump_char(out,34);_T63= out;_T64= 
Cyc_Absynpp_string_escape(s);Cyc_Absyndump_dump_nospace(_T63,_T64);
Cyc_Absyndump_dump_char(out,34);goto _LL0;}default:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1B0;_T65= _T1C8->f1;_T66= _T65.Wstring_c;_T1C5= _T66.val;}{struct _fat_ptr s=_T1C5;_T67= out;_T68= 
# 988
_tag_fat("L\"",sizeof(char),3U);Cyc_Absyndump_dump(_T67,_T68);
Cyc_Absyndump_dump_nospace(out,s);
Cyc_Absyndump_dump_char(out,34);goto _LL0;}};case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{void*b=_T1C1;_T69= out;_T6A= 
# 994
Cyc_Absyn_binding2qvar(b);Cyc_Absyndump_dumpqvar(_T69,_T6A);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1B0;_T1C5= _T1C8->f1;}{struct _fat_ptr p=_T1C5;_T6B= out;_T6C= 
# 998
_tag_fat("__cyclone_pragma__(",sizeof(char),20U);Cyc_Absyndump_dump(_T6B,_T6C);
Cyc_Absyndump_dump_nospace(out,p);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1B0;_T1C0= _T1C8->f1;_T1C1= _T1C8->f2;}{enum Cyc_Absyn_Primop p=_T1C0;struct Cyc_List_List*es=_T1C1;
# 1004
struct _fat_ptr pstr=Cyc_Absynpp_prim2str(p);{
int _T1C8=Cyc_List_length(es);_T6D= (int)_T1C8;switch(_T6D){case 1: _T6E= p;_T6F= (int)_T6E;
# 1007
if(_T6F!=18)goto _TLD5;_T70= out;_T71= 
_tag_fat("numelts(",sizeof(char),9U);Cyc_Absyndump_dump(_T70,_T71);_T72= out;_T73= 
_check_null(es);_T74= _T73->hd;_T75= (struct Cyc_Absyn_Exp*)_T74;Cyc_Absyndump_dumpexp(_T72,_T75);_T76= out;_T77= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T76,_T77);goto _TLD6;
_TLD5: _T78= p;_T79= (int)_T78;if(_T79!=19)goto _TLD7;_T7A= out;_T7B= 
_tag_fat("tagof(",sizeof(char),7U);Cyc_Absyndump_dump(_T7A,_T7B);_T7C= out;_T7D= 
_check_null(es);_T7E= _T7D->hd;_T7F= (struct Cyc_Absyn_Exp*)_T7E;Cyc_Absyndump_dumpexp(_T7C,_T7F);_T80= out;_T81= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T80,_T81);goto _TLD8;
# 1016
_TLD7: Cyc_Absyndump_dump(out,pstr);_T82= out;_T83= myprec;_T84= 
_check_null(es);_T85= _T84->hd;_T86= (struct Cyc_Absyn_Exp*)_T85;Cyc_Absyndump_dumpexp_prec(_T82,_T83,_T86);_TLD8: _TLD6: goto _LL75;case 2: _T87= 
# 1021
Cyc_Absynpp_is_not_compared(p,es);if(!_T87)goto _TLD9;_T88= out;_T89= 
_tag_fat("(",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T88,_T89);_T8A= out;_T8B= myprec;_T8C= 
_check_null(es);_T8D= _T8C->hd;_T8E= (struct Cyc_Absyn_Exp*)_T8D;Cyc_Absyndump_dumpexp_prec(_T8A,_T8B,_T8E);_T8F= out;_T90= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T8F,_T90);goto _TLDA;
# 1026
_TLD9: _T91= out;_T92= myprec;_T93= _check_null(es);_T94= _T93->hd;_T95= (struct Cyc_Absyn_Exp*)_T94;Cyc_Absyndump_dumpexp_prec(_T91,_T92,_T95);_TLDA: _T96= p;_T97= (int)_T96;switch(_T97){case Cyc_Absyn_Eq: goto _LL80;case Cyc_Absyn_Neq: _LL80:
# 1030
 Cyc_Absyndump_dump_nospace(out,pstr);goto _LL7C;default:
# 1033
 Cyc_Absyndump_dump(out,pstr);
Cyc_Absyndump_dump_char(out,32);}_LL7C: _T98= out;_T99= myprec;_T9A= es;_T9B= _T9A->tl;_T9C= 
# 1036
_check_null(_T9B);_T9D= _T9C->hd;_T9E= (struct Cyc_Absyn_Exp*)_T9D;Cyc_Absyndump_dumpexp_prec(_T98,_T99,_T9E);goto _LL75;default: _T9F= 
# 1039
_tag_fat("Absyndump -- Bad number of arguments to primop",sizeof(char),47U);_TA0= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T9F,_TA0);}_LL75:;}goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BF= _T1C8->f2;_T1BE= _T1C8->f3;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct Cyc_Absyn_PrimopOpt*popt=_T1BF;struct Cyc_Absyn_Exp*e2=_T1BE;
# 1044
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);
if(popt==0)goto _TLDC;_TA1= out;_TA2= popt;_TA3= _TA2->v;_TA4= 
Cyc_Absynpp_prim2str(_TA3);Cyc_Absyndump_dump(_TA1,_TA4);goto _TLDD;_TLDC: _TLDD: _TA5= out;_TA6= 
_tag_fat("= ",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_TA5,_TA6);
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);goto _LL0;}case 5: _TA7= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1B0;_TA8= _TA7->f2;_TA9= (int)_TA8;switch(_TA9){case Cyc_Absyn_PreInc:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e2=_T1C1;_TAA= out;_TAB= 
# 1052
_tag_fat("++",sizeof(char),3U);Cyc_Absyndump_dump(_TAA,_TAB);
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);goto _LL0;}case Cyc_Absyn_PreDec:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e2=_T1C1;_TAC= out;_TAD= 
# 1056
_tag_fat("--",sizeof(char),3U);Cyc_Absyndump_dump(_TAC,_TAD);
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);goto _LL0;}case Cyc_Absyn_PostInc:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e2=_T1C1;
# 1060
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);_TAE= out;_TAF= 
_tag_fat("++",sizeof(char),3U);Cyc_Absyndump_dump(_TAE,_TAF);goto _LL0;}default:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e2=_T1C1;
# 1064
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);_TB0= out;_TB1= 
_tag_fat("--",sizeof(char),3U);Cyc_Absyndump_dump(_TB0,_TB1);goto _LL0;}};case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;_T1BD= _T1C8->f3;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct Cyc_Absyn_Exp*e2=_T1BE;struct Cyc_Absyn_Exp*e3=_T1BD;_TB2= out;_TB3= e;_TB4= _TB3->loc;
# 1069
Cyc_Absyndump_dumploc(_TB2,_TB4);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);
Cyc_Absyndump_dump_char(out,63);
Cyc_Absyndump_dumpexp_prec(out,0,e2);
Cyc_Absyndump_dump_char(out,58);
Cyc_Absyndump_dumpexp_prec(out,myprec,e3);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct Cyc_Absyn_Exp*e2=_T1BE;_TB5= out;_TB6= e;_TB7= _TB6->loc;
# 1078
Cyc_Absyndump_dumploc(_TB5,_TB7);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);_TB8= out;_TB9= 
_tag_fat("&&",sizeof(char),3U);Cyc_Absyndump_dump(_TB8,_TB9);
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct Cyc_Absyn_Exp*e2=_T1BE;_TBA= out;_TBB= e;_TBC= _TBB->loc;
# 1085
Cyc_Absyndump_dumploc(_TBA,_TBC);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);_TBD= out;_TBE= 
_tag_fat("||",sizeof(char),3U);Cyc_Absyndump_dump(_TBD,_TBE);
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct Cyc_Absyn_Exp*e2=_T1BE;_TBF= out;_TC0= e;_TC1= _TC0->loc;
# 1094
Cyc_Absyndump_dumploc(_TBF,_TC1);_TC2= out;_TC3= myprec - 1;_TC4= e1;
# 1098
Cyc_Absyndump_dumpexp_prec(_TC2,_TC3,_TC4);
Cyc_Absyndump_dump_char(out,44);_TC5= out;_TC6= myprec - 1;_TC7= e2;
Cyc_Absyndump_dumpexp_prec(_TC5,_TC6,_TC7);goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BC= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct Cyc_List_List*es=_T1BC;_TC8= out;_TC9= e;_TCA= _TC9->loc;
# 1104
Cyc_Absyndump_dumploc(_TC8,_TCA);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);_TCB= out;_TCC= 
_tag_fat("(",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_TCB,_TCC);_TCD= out;{
# 1109
_Bool old_generate_line_directives=_TCD->generate_line_directives;_TCE= out;_TD0= old_generate_line_directives;
if(!_TD0)goto _TLDF;_TD1= e;_TD2= _TD1->loc;if(_TD2==0U)goto _TLDF;_TD3= e1;_TD4= _TD3->loc;_TCF= _TD4!=0U;goto _TLE0;_TLDF: _TCF= 0;_TLE0: _TCE->generate_line_directives= (_Bool)_TCF;
Cyc_Absyndump_dumpexps_prec(out,20,es);_TD5= out;_TD6= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_TD5,_TD6);_TD7= out;
_TD7->generate_line_directives= old_generate_line_directives;goto _LL0;}}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e1=_T1C1;_TD8= out;_TD9= e;_TDA= _TD9->loc;
# 1117
Cyc_Absyndump_dumploc(_TD8,_TDA);_TDB= out;_TDC= 
_tag_fat("throw",sizeof(char),6U);Cyc_Absyndump_dump(_TDB,_TDC);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e1=_T1C1;_T1C1= e1;goto _LL3A;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}_LL3A: {struct Cyc_Absyn_Exp*e1=_T1C1;
# 1125
Cyc_Absyndump_dumpexp_prec(out,inprec,e1);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;}{void*t=_T1C1;struct Cyc_Absyn_Exp*e1=_T1BE;
# 1129
Cyc_Absyndump_dump_char(out,40);
Cyc_Absyndump_dumptyp(out,t);
Cyc_Absyndump_dump_char(out,41);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e1=_T1C1;
# 1136
Cyc_Absyndump_dump_char(out,38);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e1=_T1C1;
# 1140
Cyc_Absyndump_dump_char(out,42);
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;_T1BD= _T1C8->f3;}{struct Cyc_Absyn_Exp*ropt=_T1C1;struct Cyc_Absyn_Exp*e1=_T1BE;struct Cyc_Absyn_Exp*qual=_T1BD;_TDD= ropt;_TDE= (uintptr_t)_TDD;
# 1145
if(!_TDE)goto _TLE1;_TDF= out;_TE0= 
_tag_fat("rnew(",sizeof(char),6U);Cyc_Absyndump_dump(_TDF,_TE0);
Cyc_Absyndump_dumpexp_prec(out,140,ropt);_TE1= qual;_TE2= (uintptr_t)_TE1;
if(!_TE2)goto _TLE3;
Cyc_Absyndump_dump_char(out,44);
Cyc_Absyndump_dumpexp_prec(out,140,qual);goto _TLE4;_TLE3: _TLE4:
# 1152
 Cyc_Absyndump_dump_char(out,41);goto _TLE2;
# 1154
_TLE1: _TE3= out;_TE4= _tag_fat("new",sizeof(char),4U);Cyc_Absyndump_dump(_TE3,_TE4);_TE5= qual;_TE6= (uintptr_t)_TE5;
if(!_TE6)goto _TLE5;
Cyc_Absyndump_dump_char(out,40);
Cyc_Absyndump_dumpexp_prec(out,140,qual);
Cyc_Absyndump_dump_char(out,41);goto _TLE6;_TLE5: _TLE6: _TLE2:
# 1161
 Cyc_Absyndump_dumpexp_prec(out,myprec,e1);goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{void*t=_T1C1;_TE7= out;_TE8= 
# 1164
_tag_fat("sizeof(",sizeof(char),8U);Cyc_Absyndump_dump(_TE7,_TE8);
Cyc_Absyndump_dumptyp(out,t);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e1=_T1C1;_TE9= out;_TEA= 
# 1169
_tag_fat("sizeof(",sizeof(char),8U);Cyc_Absyndump_dump(_TE9,_TEA);
Cyc_Absyndump_dumpexp(out,e1);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{void*t=_T1C1;_TEB= out;_TEC= 
# 1174
_tag_fat("valueof(",sizeof(char),9U);Cyc_Absyndump_dump(_TEB,_TEC);
Cyc_Absyndump_dumptyp(out,t);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e1=_T1C1;_TED= out;_TEE= 
# 1180
_tag_fat("__extension__(",sizeof(char),15U);Cyc_Absyndump_dump(_TED,_TEE);
Cyc_Absyndump_dumpexp(out,e1);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BB= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;_Bool static_only=_T1BB;_TEF= static_only;
# 1185
if(!_TEF)goto _TLE7;_TF0= out;_TF1= 
_tag_fat("@assert(",sizeof(char),9U);Cyc_Absyndump_dump(_TF0,_TF1);goto _TLE8;
# 1188
_TLE7: _TF2= out;_TF3= _tag_fat("assert(",sizeof(char),8U);Cyc_Absyndump_dump(_TF2,_TF3);_TLE8:
 Cyc_Absyndump_dumpexp(out,e1);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_Absyn_Exp*e1=_T1C1;_TF4= out;_TF5= 
# 1193
_tag_fat("@assert_false(",sizeof(char),15U);Cyc_Absyndump_dump(_TF4,_TF5);
Cyc_Absyndump_dumpexp(out,e1);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T1B0;_T1BB= _T1C8->f1;_T1C5= _T1C8->f2;_T1C1= _T1C8->f3;_T1BC= _T1C8->f4;_T1BA= _T1C8->f5;}{_Bool vol=_T1BB;struct _fat_ptr t=_T1C5;struct Cyc_List_List*o=_T1C1;struct Cyc_List_List*i=_T1BC;struct Cyc_List_List*cl=_T1BA;_TF6= out;_TF7= 
# 1199
_tag_fat("__asm__",sizeof(char),8U);Cyc_Absyndump_dump(_TF6,_TF7);_TF8= vol;
if(!_TF8)goto _TLE9;_TF9= out;_TFA= 
_tag_fat(" volatile ",sizeof(char),11U);Cyc_Absyndump_dump(_TF9,_TFA);goto _TLEA;_TLE9: _TLEA: _TFB= out;_TFC= 
_tag_fat("(\"",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_TFB,_TFC);_TFD= out;_TFE= 
Cyc_Absynpp_string_escape(t);Cyc_Absyndump_dump_nospace(_TFD,_TFE);
Cyc_Absyndump_dump_char(out,34);_TFF= o;_T100= (uintptr_t)_TFF;
if(!_T100)goto _TLEB;
Cyc_Absyndump_dump_char(out,58);
Cyc_Absyndump_dump_asm_iolist(out,o);goto _TLEC;_TLEB: _TLEC: _T101= i;_T102= (uintptr_t)_T101;
# 1209
if(!_T102)goto _TLED;_T103= o;_T104= (uintptr_t)_T103;
if(_T104)goto _TLEF;else{goto _TLF1;}
_TLF1: Cyc_Absyndump_dump_char(out,58);goto _TLF0;_TLEF: _TLF0:
 Cyc_Absyndump_dump_char(out,58);
Cyc_Absyndump_dump_asm_iolist(out,i);goto _TLEE;_TLED: _TLEE: _T105= cl;_T106= (uintptr_t)_T105;
# 1215
if(!_T106)goto _TLF2;_T108= i;_T109= (uintptr_t)_T108;
if(!_T109)goto _TLF4;_T107= 2;goto _TLF5;_TLF4: _T10B= o;_T10C= (uintptr_t)_T10B;if(!_T10C)goto _TLF6;_T10A= 1;goto _TLF7;_TLF6: _T10A= 0;_TLF7: _T107= _T10A;_TLF5:{int ncol=_T107;{
int cols=0;_TLFB: _T10D= cols;_T10E= 3 - ncol;if(_T10D < _T10E)goto _TLF9;else{goto _TLFA;}
_TLF9: _T10F= out;_T110= _tag_fat(" :",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T10F,_T110);
# 1217
cols= cols + 1;goto _TLFB;_TLFA:;}
# 1219
_TLFC: _T111= cl;_T112= (uintptr_t)_T111;if(_T112)goto _TLFD;else{goto _TLFE;}
_TLFD: Cyc_Absyndump_dump_char(out,34);_T113= out;_T114= cl;_T115= _T114->hd;_T116= (struct _fat_ptr*)_T115;_T117= *_T116;_T118= 
Cyc_Absynpp_string_escape(_T117);Cyc_Absyndump_dump_nospace(_T113,_T118);
Cyc_Absyndump_dump_char(out,34);_T119= cl;
cl= _T119->tl;_T11A= cl;_T11B= (uintptr_t)_T11A;
if(!_T11B)goto _TLFF;
Cyc_Absyndump_dump_char(out,44);goto _TL100;_TLFF: _TL100: goto _TLFC;_TLFE:;}goto _TLF3;_TLF2: _TLF3:
# 1228
 Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1B9= _T1C8->f2;}{struct Cyc_Absyn_Exp*e=_T1C1;struct _fat_ptr*f=_T1B9;_T11C= out;_T11D= 
# 1232
_tag_fat("tagcheck(",sizeof(char),10U);Cyc_Absyndump_dump(_T11C,_T11D);
Cyc_Absyndump_dumpexp(out,e);
Cyc_Absyndump_dump_char(out,46);_T11E= out;_T11F= f;_T120= *_T11F;
Cyc_Absyndump_dump_nospace(_T11E,_T120);
Cyc_Absyndump_dump_char(out,41);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BC= _T1C8->f2;}{void*t=_T1C1;struct Cyc_List_List*l=_T1BC;_T121= out;_T122= 
# 1240
_tag_fat("offsetof(",sizeof(char),10U);Cyc_Absyndump_dump(_T121,_T122);
Cyc_Absyndump_dumptyp(out,t);_T123= out;_T124= & Cyc_Absyndump_dumpoffset_field__fn;_T125= l;_T126= 
_tag_fat(",",sizeof(char),2U);_T127= _tag_fat(")",sizeof(char),2U);_T128= _tag_fat(".",sizeof(char),2U);Cyc_Absyndump_group(_T123,_T124,_T125,_T126,_T127,_T128);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1B9= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct _fat_ptr*n=_T1B9;
# 1246
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);
Cyc_Absyndump_dump_char(out,46);_T129= out;_T12A= n;_T12B= *_T12A;
Cyc_Absyndump_dump_nospace(_T129,_T12B);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1B9= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct _fat_ptr*n=_T1B9;
# 1251
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);_T12C= out;_T12D= 
_tag_fat("->",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T12C,_T12D);_T12E= out;_T12F= n;_T130= *_T12F;
Cyc_Absyndump_dump_nospace(_T12E,_T130);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1C1;struct Cyc_Absyn_Exp*e2=_T1BE;
# 1257
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);
Cyc_Absyndump_dump_char(out,91);
Cyc_Absyndump_dumpexp(out,e2);
Cyc_Absyndump_dump_char(out,93);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BC= _T1C8->f2;}{struct _tuple9*vat=_T1C1;struct Cyc_List_List*des=_T1BC;
# 1264
Cyc_Absyndump_dump_char(out,40);_T131= out;_T132= vat;_T133= *_T132;_T134= _T133.f2;
Cyc_Absyndump_dumptyp(_T131,_T134);
Cyc_Absyndump_dump_char(out,41);_T135= out;_T136= & Cyc_Absyndump_dumpde__fn;_T137= des;_T138= 
_tag_fat("{",sizeof(char),2U);_T139= _tag_fat("}",sizeof(char),2U);_T13A= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T135,_T136,_T137,_T138,_T139,_T13A);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;}{struct Cyc_List_List*des=_T1C1;_T13B= out;_T13C= & Cyc_Absyndump_dumpde__fn;_T13D= des;_T13E= 
# 1271
_tag_fat("{",sizeof(char),2U);_T13F= _tag_fat("}",sizeof(char),2U);_T140= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T13B,_T13C,_T13D,_T13E,_T13F,_T140);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T1B0;_T1C1= _T1C8->f1;_T1BE= _T1C8->f2;_T1BD= _T1C8->f3;}{struct Cyc_Absyn_Vardecl*vd=_T1C1;struct Cyc_Absyn_Exp*e1=_T1BE;struct Cyc_Absyn_Exp*e2=_T1BD;_T141= out;_T142= 
# 1275
_tag_fat("{for",sizeof(char),5U);Cyc_Absyndump_dump(_T141,_T142);_T143= out;_T144= vd;_T145= _T144->name;_T146= *_T145;_T147= _T146.f1;
Cyc_Absyndump_dump_str(_T143,_T147);
Cyc_Absyndump_dump_char(out,60);
Cyc_Absyndump_dumpexp(out,e1);
Cyc_Absyndump_dump_char(out,58);
Cyc_Absyndump_dumpexp(out,e2);
Cyc_Absyndump_dump_char(out,125);goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T1B0;_T1BE= _T1C8->f1;_T1C1= _T1C8->f2;}{struct Cyc_Absyn_Exp*e=_T1BE;void*t=_T1C1;_T148= out;_T149= 
# 1285
_tag_fat("{for x ",sizeof(char),8U);Cyc_Absyndump_dump(_T148,_T149);
Cyc_Absyndump_dump_char(out,60);
Cyc_Absyndump_dumpexp(out,e);
Cyc_Absyndump_dump_char(out,58);
Cyc_Absyndump_dumptyp(out,t);
Cyc_Absyndump_dump_char(out,125);goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T1B0;_T1B8= _T1C8->f1;_T1BC= _T1C8->f2;_T1BA= _T1C8->f3;}{struct _tuple1*n=_T1B8;struct Cyc_List_List*ts=_T1BC;struct Cyc_List_List*des=_T1BA;
# 1294
Cyc_Absyndump_dumpqvar(out,n);
Cyc_Absyndump_dump_char(out,123);
if(ts==0)goto _TL101;
Cyc_Absyndump_dumptps(out,ts);goto _TL102;_TL101: _TL102: _T14A= out;_T14B= & Cyc_Absyndump_dumpde__fn;_T14C= des;_T14D= 
_tag_fat("",sizeof(char),1U);_T14E= _tag_fat("}",sizeof(char),2U);_T14F= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T14A,_T14B,_T14C,_T14D,_T14E,_T14F);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T1B0;_T1BB= _T1C8->f2;_T1BC= _T1C8->f3;}{_Bool is_tuple=_T1BB;struct Cyc_List_List*des=_T1BC;_T150= is_tuple;
# 1302
if(!_T150)goto _TL103;_T151= out;_T152= 
_tag_fat("$(",sizeof(char),3U);Cyc_Absyndump_dump(_T151,_T152);_T153= out;_T154= & Cyc_Core_snd__fn;_T155= des;_T156= 
Cyc_List_map(_T154,_T155);Cyc_Absyndump_dumpexps_prec(_T153,20,_T156);
Cyc_Absyndump_dump_char(out,41);goto _TL104;
# 1307
_TL103: _T157= out;_T158= & Cyc_Absyndump_dumpde__fn;_T159= des;_T15A= _tag_fat("{",sizeof(char),2U);_T15B= _tag_fat("}",sizeof(char),2U);_T15C= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T157,_T158,_T159,_T15A,_T15B,_T15C);_TL104: goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T1B0;_T1B7= _T1C8->f2;}{struct Cyc_Absyn_Enumfield*ef=_T1B7;_T1B7= ef;goto _LL6A;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T1B0;_T1B7= _T1C8->f2;}_LL6A: {struct Cyc_Absyn_Enumfield*ef=_T1B7;_T15D= out;_T15E= ef;_T15F= _T15E->name;
# 1312
Cyc_Absyndump_dumpqvar(_T15D,_T15F);goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T1B0;_T1BC= _T1C8->f1;_T1B6= _T1C8->f3;}{struct Cyc_List_List*es=_T1BC;struct Cyc_Absyn_Datatypefield*tuf=_T1B6;_T160= out;_T161= tuf;_T162= _T161->name;
# 1316
Cyc_Absyndump_dumpqvar(_T160,_T162);
if(es==0)goto _TL105;_T163= out;_T164= & Cyc_Absyndump_dumpexp__fn;_T165= es;_T166= 
_tag_fat("(",sizeof(char),2U);_T167= _tag_fat(")",sizeof(char),2U);_T168= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T163,_T164,_T165,_T166,_T167,_T168);goto _TL106;_TL105: _TL106: goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1B0;_T169= _T1C8->f1;_T1B5= _T169.mknd;_T16A= _T1C8->f1;_T1BE= _T16A.rgn;_T16B= _T1C8->f1;_T1BD= _T16B.aqual;_T16C= _T1C8->f1;_T1B4= _T16C.elt_type;_T16D= _T1C8->f1;_T1B3= _T16D.num_elts;_T16E= _T1C8->f1;_T1BB= _T16E.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T1B5;struct Cyc_Absyn_Exp*ropt=_T1BE;struct Cyc_Absyn_Exp*aqopt=_T1BD;void**topt=_T1B4;struct Cyc_Absyn_Exp*e=_T1B3;_Bool inline_call=_T1BB;_T16F= out;_T170= e;_T171= _T170->loc;
# 1322
Cyc_Absyndump_dumploc(_T16F,_T171);_T172= mknd;_T173= (int)_T172;
if(_T173!=1)goto _TL107;
if(ropt==0)goto _TL109;_T174= out;_T175= 
_tag_fat("rcalloc(",sizeof(char),9U);Cyc_Absyndump_dump(_T174,_T175);
Cyc_Absyndump_dumpexp(out,ropt);_T176= out;_T177= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T176,_T177);
if(aqopt==0)goto _TL10B;
Cyc_Absyndump_dumpexp(out,aqopt);_T178= out;_T179= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T178,_T179);goto _TL10C;_TL10B: _TL10C: goto _TL10A;
# 1333
_TL109: if(aqopt==0)goto _TL10D;_T17A= out;_T17B= 
_tag_fat("qcalloc(",sizeof(char),9U);Cyc_Absyndump_dump(_T17A,_T17B);
Cyc_Absyndump_dumpexp(out,aqopt);_T17C= out;_T17D= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T17C,_T17D);goto _TL10E;
# 1338
_TL10D: _T17E= out;_T17F= _tag_fat("calloc(",sizeof(char),8U);Cyc_Absyndump_dump(_T17E,_T17F);_TL10E: _TL10A:
# 1340
 Cyc_Absyndump_dumpexp(out,e);_T180= out;_T181= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T180,_T181);_T182= out;_T183= 
_check_null(topt);_T184= *_T183;_T185= Cyc_Absyn_sizeoftype_exp(_T184,0U);Cyc_Absyndump_dumpexp(_T182,_T185);_T186= out;_T187= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T186,_T187);goto _TL108;
# 1345
_TL107: if(ropt==0)goto _TL10F;_T188= out;_T18A= mknd;_T18B= (int)_T18A;
if(_T18B!=2)goto _TL111;_T189= _tag_fat("rvmalloc(",sizeof(char),10U);goto _TL112;_TL111: _T18D= inline_call;if(!_T18D)goto _TL113;_T18C= _tag_fat("rmalloc_inline(",sizeof(char),16U);goto _TL114;_TL113: _T18C= _tag_fat("rmalloc(",sizeof(char),9U);_TL114: _T189= _T18C;_TL112: Cyc_Absyndump_dump(_T188,_T189);
Cyc_Absyndump_dumpexp(out,ropt);_T18E= out;_T18F= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T18E,_T18F);
if(aqopt==0)goto _TL115;
Cyc_Absyndump_dumpexp(out,aqopt);_T190= out;_T191= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T190,_T191);goto _TL116;_TL115: _TL116: goto _TL110;
# 1354
_TL10F: if(aqopt==0)goto _TL117;_T192= out;_T193= 
_tag_fat("qmalloc(",sizeof(char),9U);Cyc_Absyndump_dump(_T192,_T193);
Cyc_Absyndump_dumpexp(out,aqopt);_T194= out;_T195= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump(_T194,_T195);goto _TL118;
# 1359
_TL117: _T196= out;_T197= _tag_fat("malloc(",sizeof(char),8U);Cyc_Absyndump_dump(_T196,_T197);_TL118: _TL110:
# 1362
 if(topt==0)goto _TL119;_T198= out;_T199= topt;_T19A= *_T199;_T19B= 
Cyc_Absyn_sizeoftype_exp(_T19A,0U);_T19C= e;_T19D= Cyc_Absyn_times_exp(_T19B,_T19C,0U);Cyc_Absyndump_dumpexp(_T198,_T19D);goto _TL11A;
# 1365
_TL119: Cyc_Absyndump_dumpexp(out,e);_TL11A: _T19E= out;_T19F= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T19E,_T19F);_TL108: goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T1B0;_T1BE= _T1C8->f1;_T1BD= _T1C8->f2;}{struct Cyc_Absyn_Exp*e1=_T1BE;struct Cyc_Absyn_Exp*e2=_T1BD;
# 1371
Cyc_Absyndump_dumpexp_prec(out,myprec,e1);_T1A0= out;_T1A1= 
_tag_fat(":=:",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T1A0,_T1A1);
Cyc_Absyndump_dumpexp_prec(out,myprec,e2);goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T1B0;_T1B2= _T1C8->f1;_T1BC= _T1C8->f2;}{struct Cyc_Core_Opt*n=_T1B2;struct Cyc_List_List*des=_T1BC;_T1A2= out;_T1A3= & Cyc_Absyndump_dumpde__fn;_T1A4= des;_T1A5= 
# 1377
_tag_fat("{",sizeof(char),2U);_T1A6= _tag_fat("}",sizeof(char),2U);_T1A7= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T1A2,_T1A3,_T1A4,_T1A5,_T1A6,_T1A7);goto _LL0;}default:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1C8=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1B0;_T1B1= _T1C8->f1;}{struct Cyc_Absyn_Stmt*s=_T1B1;_T1A8= out;_T1A9= 
# 1381
_tag_fat("({",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T1A8,_T1A9);_T1AA= out;_T1AB= s;_T1AC= (_Bool)1;_T1AD= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T1AA,_T1AB,_T1AC,_T1AD);_T1AE= out;_T1AF= 
_tag_fat("})",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T1AE,_T1AF);goto _LL0;}}_LL0:;}
# 1389
if(inprec < myprec)goto _TL11B;if(inprec!=140)goto _TL11D;else{goto _TL11E;}_TL11E: if(myprec!=140)goto _TL11D;else{goto _TL11B;}
# 1391
_TL11D: Cyc_Absyndump_dump_char(out,41);goto _TL11C;_TL11B: _TL11C:;}
# 1394
static void Cyc_Absyndump_dumpexp(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Exp*e){Cyc_Absyndump_dumpexp_prec(out,0,e);}
# 1396
static void Cyc_Absyndump_dumpswitchclauses(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*scs,struct Cyc_Dict_Dict varsinblock){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Switch_clause*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;void*_T6;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T7;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T8;void*_T9;struct Cyc_Absyndump_Dumper*_TA;struct _fat_ptr _TB;struct Cyc_Absyndump_Dumper*_TC;struct _fat_ptr _TD;struct Cyc_Absyndump_Dumper*_TE;struct Cyc_Absyn_Switch_clause*_TF;struct Cyc_Absyn_Pat*_T10;struct Cyc_Absyn_Switch_clause*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyndump_Dumper*_T13;struct _fat_ptr _T14;struct Cyc_Absyndump_Dumper*_T15;struct Cyc_Absyn_Switch_clause*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyndump_Dumper*_T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Switch_clause*_T1B;struct Cyc_Absyn_Stmt*_T1C;_Bool _T1D;struct Cyc_Absyndump_Dumper*_T1E;struct _fat_ptr _T1F;struct Cyc_Absyndump_Dumper*_T20;struct Cyc_Absyn_Switch_clause*_T21;struct Cyc_Absyn_Stmt*_T22;_Bool _T23;struct Cyc_Dict_Dict _T24;struct Cyc_Absyndump_Dumper*_T25;struct Cyc_Absyn_Switch_clause*_T26;struct Cyc_Absyn_Stmt*_T27;_Bool _T28;struct Cyc_Dict_Dict _T29;struct Cyc_List_List*_T2A;
# 1398
_TL122: if(scs!=0)goto _TL120;else{goto _TL121;}
_TL120: _T0= scs;_T1= _T0->hd;{struct Cyc_Absyn_Switch_clause*c=(struct Cyc_Absyn_Switch_clause*)_T1;_T2= c;_T3= _T2->where_clause;
if(_T3!=0)goto _TL123;_T4= c;_T5= _T4->pattern;_T6= _T5->r;_T7= & Cyc_Absyn_Wild_p_val;_T8= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T7;_T9= (void*)_T8;if(_T6!=_T9)goto _TL123;_TA= out;_TB= 
_tag_fat("default:",sizeof(char),9U);Cyc_Absyndump_dump(_TA,_TB);goto _TL124;
# 1403
_TL123: _TC= out;_TD= _tag_fat("case",sizeof(char),5U);Cyc_Absyndump_dump(_TC,_TD);_TE= out;_TF= c;_T10= _TF->pattern;
Cyc_Absyndump_dumppat(_TE,_T10);_T11= c;_T12= _T11->where_clause;
if(_T12==0)goto _TL125;_T13= out;_T14= 
_tag_fat("&&",sizeof(char),3U);Cyc_Absyndump_dump(_T13,_T14);_T15= out;_T16= c;_T17= _T16->where_clause;_T18= 
_check_null(_T17);Cyc_Absyndump_dumpexp(_T15,_T18);goto _TL126;_TL125: _TL126: _T19= out;_T1A= 
# 1409
_tag_fat(":",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T19,_T1A);_TL124: _T1B= c;_T1C= _T1B->body;_T1D= 
# 1411
Cyc_Absynpp_is_declaration(_T1C);if(!_T1D)goto _TL127;_T1E= out;_T1F= 
_tag_fat(" {",sizeof(char),3U);Cyc_Absyndump_dump(_T1E,_T1F);_T20= out;_T21= c;_T22= _T21->body;_T23= (_Bool)0;_T24= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T20,_T22,_T23,_T24);Cyc_Absyndump_dump_char(out,125);goto _TL128;
# 1415
_TL127: _T25= out;_T26= c;_T27= _T26->body;_T28= (_Bool)0;_T29= varsinblock;Cyc_Absyndump_dumpstmt(_T25,_T27,_T28,_T29);_TL128:;}_T2A= scs;
# 1398
scs= _T2A->tl;goto _TL122;_TL121:;}struct _tuple22{_Bool f0;struct Cyc_Dict_Dict f1;};
# 1419
static struct _tuple22 Cyc_Absyndump_shadows(struct Cyc_Absyn_Decl*d,struct Cyc_Dict_Dict s){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Dict_Dict _T3;struct Cyc_Absyn_Vardecl*_T4;struct _tuple1*_T5;void*_T6;_Bool _T7;struct _tuple22 _T8;const struct _CycFn*_T9;struct Cyc_Absyn_Vardecl*_TA;struct _tuple1*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple1*_TE;void*_TF;struct _tuple22 _T10;struct Cyc_Dict_Dict _T11;struct Cyc_Absyn_Vardecl*_T12;struct _tuple1*_T13;void*_T14;struct Cyc_Absyn_Vardecl*_T15;struct _tuple1*_T16;void*_T17;struct _tuple22 _T18;_T0= d;{
# 1421
void*_T19=_T0->r;struct Cyc_Absyn_Vardecl*_T1A;_T1= (int*)_T19;_T2= *_T1;if(_T2!=0)goto _TL129;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T19;_T1A= _T1B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1A;_T3= s;_T4= vd;_T5= _T4->name;_T6= (void*)_T5;_T7= 
# 1423
Cyc_Dict_member(_T3,_T6);if(!_T7)goto _TL12B;{struct _tuple22 _T1B;
_T1B.f0= (_Bool)1;_T9= & Cyc_Absyn_qvar_cmp__fn;_TA= vd;_TB= _TA->name;_TC= (void*)_TB;_TD= vd;_TE= _TD->name;_TF= (void*)_TE;({__typeof__(Cyc_Dict_singleton(_T9,_TC,_TF))_T1C=Cyc_Dict_singleton(_T9,_TC,_TF);_T1B.f1= _T1C;});_T8= _T1B;}return _T8;_TL12B:{struct _tuple22 _T1B;
_T1B.f0= (_Bool)0;_T11= s;_T12= vd;_T13= _T12->name;_T14= (void*)_T13;_T15= vd;_T16= _T15->name;_T17= (void*)_T16;({__typeof__(Cyc_Dict_insert(_T11,_T14,_T17))_T1C=Cyc_Dict_insert(_T11,_T14,_T17);_T1B.f1= _T1C;});_T10= _T1B;}return _T10;}_TL129:{struct _tuple22 _T1B;
# 1427
_T1B.f0= (_Bool)0;_T1B.f1= s;_T18= _T1B;}return _T18;;}}
# 1431
static void Cyc_Absyndump_dumpstmt(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Stmt*s,_Bool expstmt,struct Cyc_Dict_Dict varsinblock){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Stmt*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;int*_T4;unsigned _T5;struct Cyc_Absyndump_Dumper*_T6;int _T7;struct Cyc_Absyn_Exp*_T8;_Bool _T9;_Bool _TA;struct Cyc_Absyndump_Dumper*_TB;struct Cyc_Absyn_Stmt*_TC;_Bool _TD;struct Cyc_Dict_Dict _TE;struct Cyc_Absyndump_Dumper*_TF;struct Cyc_Absyn_Stmt*_T10;_Bool _T11;struct Cyc_Dict_Dict _T12;struct Cyc_Absyn_Stmt*_T13;int*_T14;int _T15;struct Cyc_Absyndump_Dumper*_T16;struct Cyc_Absyn_Stmt*_T17;unsigned _T18;_Bool _T19;_Bool _T1A;struct Cyc_Absyndump_Dumper*_T1B;struct Cyc_Absyn_Stmt*_T1C;_Bool _T1D;struct Cyc_Dict_Dict _T1E;_Bool _T1F;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyndump_Dumper*_T22;struct _fat_ptr _T23;struct Cyc_Absyndump_Dumper*_T24;struct _fat_ptr _T25;struct Cyc_Absyndump_Dumper*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyndump_Dumper*_T28;struct _fat_ptr _T29;struct Cyc_Absyn_Stmt*_T2A;int*_T2B;unsigned _T2C;struct Cyc_Absyndump_Dumper*_T2D;struct _fat_ptr _T2E;struct Cyc_Absyndump_Dumper*_T2F;struct Cyc_Absyn_Stmt*_T30;_Bool _T31;struct Cyc_Dict_Dict _T32;struct Cyc_Absyndump_Dumper*_T33;struct Cyc_Absyn_Stmt*_T34;_Bool _T35;struct Cyc_Dict_Dict _T36;struct Cyc_Absyn_Stmt*_T37;int*_T38;int _T39;struct Cyc_Absyndump_Dumper*_T3A;struct _fat_ptr _T3B;struct Cyc_Absyndump_Dumper*_T3C;struct Cyc_Absyn_Stmt*_T3D;_Bool _T3E;struct Cyc_Dict_Dict _T3F;struct _tuple10 _T40;struct Cyc_Absyndump_Dumper*_T41;struct _fat_ptr _T42;struct Cyc_Absyndump_Dumper*_T43;struct _fat_ptr _T44;struct Cyc_Absyndump_Dumper*_T45;struct Cyc_Absyn_Stmt*_T46;_Bool _T47;struct Cyc_Dict_Dict _T48;struct _tuple10 _T49;struct _tuple10 _T4A;struct Cyc_Absyndump_Dumper*_T4B;struct _fat_ptr _T4C;struct Cyc_Absyndump_Dumper*_T4D;struct _fat_ptr _T4E;struct Cyc_Absyndump_Dumper*_T4F;struct Cyc_Absyn_Stmt*_T50;_Bool _T51;struct Cyc_Dict_Dict _T52;struct _tuple10 _T53;struct Cyc_Absyndump_Dumper*_T54;struct _fat_ptr _T55;struct Cyc_Absyndump_Dumper*_T56;struct Cyc_Absyn_Stmt*_T57;_Bool _T58;struct Cyc_Dict_Dict _T59;struct Cyc_Absyndump_Dumper*_T5A;struct _fat_ptr _T5B;struct Cyc_Absyndump_Dumper*_T5C;struct _fat_ptr _T5D;struct Cyc_Absyndump_Dumper*_T5E;struct _fat_ptr _T5F;struct Cyc_Absyndump_Dumper*_T60;struct _fat_ptr _T61;struct Cyc_Absyndump_Dumper*_T62;struct _fat_ptr _T63;struct Cyc_Absyndump_Dumper*_T64;struct _fat_ptr _T65;struct Cyc_Absyndump_Dumper*_T66;struct _fat_ptr _T67;struct Cyc_Absyndump_Dumper*_T68;struct _fat_ptr _T69;struct Cyc_Absyndump_Dumper*_T6A;struct Cyc_Absyn_Stmt*_T6B;_Bool _T6C;struct Cyc_Dict_Dict _T6D;struct Cyc_Absyndump_Dumper*_T6E;struct _fat_ptr _T6F;_Bool _T70;_Bool _T71;struct Cyc_Absyndump_Dumper*_T72;struct _fat_ptr _T73;struct Cyc_Absyndump_Dumper*_T74;struct _fat_ptr _T75;struct Cyc_Absyndump_Dumper*_T76;struct Cyc_Absyn_Stmt*_T77;_Bool _T78;struct Cyc_Dict_Dict _T79;_Bool _T7A;struct Cyc_Absyndump_Dumper*_T7B;struct _fat_ptr _T7C;struct Cyc_Absyndump_Dumper*_T7D;struct _fat_ptr _T7E;_Bool _T7F;struct Cyc_Absyn_Stmt*_T80;int*_T81;int _T82;_Bool _T83;struct Cyc_Absyndump_Dumper*_T84;struct Cyc_Absyn_Stmt*_T85;unsigned _T86;_Bool _T87;_Bool _T88;struct Cyc_Absyndump_Dumper*_T89;struct _fat_ptr _T8A;struct Cyc_Absyndump_Dumper*_T8B;struct _fat_ptr _T8C;struct Cyc_Absyndump_Dumper*_T8D;struct Cyc_Absyn_Stmt*_T8E;_Bool _T8F;struct Cyc_Dict_Dict _T90;_Bool _T91;struct Cyc_Absyndump_Dumper*_T92;struct _fat_ptr _T93;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T94;struct Cyc_List_List*_T95;struct Cyc_Absyndump_Dumper*_T96;struct _fat_ptr _T97;struct Cyc_Absyndump_Dumper*_T98;struct _fat_ptr _T99;struct Cyc_Absyndump_Dumper*_T9A;struct _fat_ptr _T9B;
# 1433
LOOP: _T0= out;_T1= s;_T2= _T1->loc;
Cyc_Absyndump_dumploc(_T0,_T2);_T3= s;{
void*_T9C=_T3->r;struct Cyc_Absyn_Decl*_T9D;struct Cyc_List_List*_T9E;struct _fat_ptr*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_Absyn_Stmt*_TA2;struct Cyc_Absyn_Stmt*_TA3;struct Cyc_Absyn_Exp*_TA4;_T4= (int*)_T9C;_T5= *_T4;switch(_T5){case 0:
# 1437
 Cyc_Absyndump_dump_semi(out);goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T9C;_TA4= _TA5->f1;}{struct Cyc_Absyn_Exp*e=_TA4;_T6= out;_T7= - 100;_T8= e;
# 1440
Cyc_Absyndump_dumpexp_prec(_T6,_T7,_T8);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T9C;_TA3= _TA5->f1;_TA2= _TA5->f2;}{struct Cyc_Absyn_Stmt*s1=_TA3;struct Cyc_Absyn_Stmt*s2=_TA2;
# 1448
_TL12E: _T9= (_Bool)1;if(_T9)goto _TL12F;else{goto _TL130;}
_TL12F: _TA= Cyc_Absynpp_is_declaration(s1);if(!_TA)goto _TL131;
Cyc_Absyndump_dump_char(out,123);_TB= out;_TC= s1;_TD= (_Bool)0;_TE= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_TB,_TC,_TD,_TE);
Cyc_Absyndump_dump_char(out,125);goto _TL132;
# 1454
_TL131: _TF= out;_T10= s1;_T11= (_Bool)0;_T12= varsinblock;Cyc_Absyndump_dumpstmt(_TF,_T10,_T11,_T12);_TL132: _T13= s2;{
void*_TA5=_T13->r;struct Cyc_Absyn_Stmt*_TA6;struct Cyc_Absyn_Stmt*_TA7;_T14= (int*)_TA5;_T15= *_T14;if(_T15!=2)goto _TL133;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TA8=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TA5;_TA7= _TA8->f1;_TA6= _TA8->f2;}{struct Cyc_Absyn_Stmt*s3=_TA7;struct Cyc_Absyn_Stmt*s4=_TA6;_T16= out;_T17= s3;_T18= _T17->loc;
# 1457
Cyc_Absyndump_dumploc(_T16,_T18);
s1= s3;
s2= s4;goto _TL12E;}_TL133: _T19= 
# 1462
Cyc_Absynpp_is_declaration(s2);if(!_T19)goto _TL135;_T1A= expstmt;
if(!_T1A)goto _TL137;
Cyc_Absyndump_dump_char(out,40);goto _TL138;_TL137: _TL138:
 Cyc_Absyndump_dump_char(out,123);_T1B= out;_T1C= s2;_T1D= expstmt;_T1E= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T1B,_T1C,_T1D,_T1E);
Cyc_Absyndump_dump_char(out,125);_T1F= expstmt;
if(!_T1F)goto _TL139;
Cyc_Absyndump_dump_char(out,41);
Cyc_Absyndump_dump_semi(out);goto _TL13A;_TL139: _TL13A: goto _TL136;
# 1473
_TL135: Cyc_Absyndump_dumpstmt(out,s2,expstmt,varsinblock);_TL136:
 return;;}goto _TL12E;_TL130:;}case 3: _T20= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T9C;_T21= _T20->f1;if(_T21!=0)goto _TL13B;_T22= out;_T23= 
# 1479
_tag_fat("return;",sizeof(char),8U);Cyc_Absyndump_dump(_T22,_T23);goto _LL0;_TL13B:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T9C;_TA4= _TA5->f1;}{struct Cyc_Absyn_Exp*e=_TA4;_T24= out;_T25= 
# 1482
_tag_fat("return",sizeof(char),7U);Cyc_Absyndump_dump(_T24,_T25);_T26= out;_T27= 
_check_null(e);Cyc_Absyndump_dumpexp(_T26,_T27);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T9C;_TA4= _TA5->f1;_TA3= _TA5->f2;_TA2= _TA5->f3;}{struct Cyc_Absyn_Exp*e=_TA4;struct Cyc_Absyn_Stmt*s1=_TA3;struct Cyc_Absyn_Stmt*s2=_TA2;_T28= out;_T29= 
# 1488
_tag_fat("if(",sizeof(char),4U);Cyc_Absyndump_dump(_T28,_T29);
Cyc_Absyndump_dumpexp(out,e);_T2A= s1;{
void*_TA5=_T2A->r;_T2B= (int*)_TA5;_T2C= *_T2B;switch(_T2C){case 2: goto _LL2E;case 12: _LL2E: goto _LL30;case 4: _LL30: goto _LL32;case 13: _LL32: _T2D= out;_T2E= 
# 1495
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T2D,_T2E);_T2F= out;_T30= s1;_T31= (_Bool)0;_T32= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T2F,_T30,_T31,_T32);
Cyc_Absyndump_dump_char(out,125);goto _LL2A;default:
# 1500
 Cyc_Absyndump_dump_char(out,41);_T33= out;_T34= s1;_T35= (_Bool)0;_T36= varsinblock;
Cyc_Absyndump_dumpstmt(_T33,_T34,_T35,_T36);}_LL2A:;}_T37= s2;{
# 1503
void*_TA5=_T37->r;_T38= (int*)_TA5;_T39= *_T38;if(_T39!=0)goto _TL13E;goto _LL35;_TL13E: _T3A= out;_T3B= 
# 1507
_tag_fat("else{",sizeof(char),6U);Cyc_Absyndump_dump(_T3A,_T3B);_T3C= out;_T3D= s2;_T3E= (_Bool)0;_T3F= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T3C,_T3D,_T3E,_T3F);
Cyc_Absyndump_dump_char(out,125);goto _LL35;_LL35:;}goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T9C;_T40= _TA5->f1;_TA4= _T40.f0;_TA3= _TA5->f2;}{struct Cyc_Absyn_Exp*e=_TA4;struct Cyc_Absyn_Stmt*s1=_TA3;_T41= out;_T42= 
# 1515
_tag_fat("while(",sizeof(char),7U);Cyc_Absyndump_dump(_T41,_T42);
Cyc_Absyndump_dumpexp(out,e);_T43= out;_T44= 
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T43,_T44);_T45= out;_T46= s1;_T47= (_Bool)0;_T48= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T45,_T46,_T47,_T48);
Cyc_Absyndump_dump_char(out,125);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T9C;_TA4= _TA5->f1;_T49= _TA5->f2;_TA1= _T49.f0;_T4A= _TA5->f3;_TA0= _T4A.f0;_TA3= _TA5->f4;}{struct Cyc_Absyn_Exp*e1=_TA4;struct Cyc_Absyn_Exp*e2=_TA1;struct Cyc_Absyn_Exp*e3=_TA0;struct Cyc_Absyn_Stmt*s1=_TA3;_T4B= out;_T4C= 
# 1522
_tag_fat("for(",sizeof(char),5U);Cyc_Absyndump_dump(_T4B,_T4C);
Cyc_Absyndump_dumpexp(out,e1);
Cyc_Absyndump_dump_semi(out);
Cyc_Absyndump_dumpexp(out,e2);
Cyc_Absyndump_dump_semi(out);
Cyc_Absyndump_dumpexp(out,e3);_T4D= out;_T4E= 
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T4D,_T4E);_T4F= out;_T50= s1;_T51= (_Bool)0;_T52= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T4F,_T50,_T51,_T52);
Cyc_Absyndump_dump_char(out,125);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T9C;_TA3= _TA5->f1;_T53= _TA5->f2;_TA4= _T53.f0;}{struct Cyc_Absyn_Stmt*s1=_TA3;struct Cyc_Absyn_Exp*e=_TA4;_T54= out;_T55= 
# 1533
_tag_fat("do{",sizeof(char),4U);Cyc_Absyndump_dump(_T54,_T55);_T56= out;_T57= s1;_T58= (_Bool)0;_T59= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T56,_T57,_T58,_T59);_T5A= out;_T5B= 
_tag_fat("}while(",sizeof(char),8U);Cyc_Absyndump_dump_nospace(_T5A,_T5B);
Cyc_Absyndump_dumpexp(out,e);_T5C= out;_T5D= 
_tag_fat(");",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T5C,_T5D);goto _LL0;}case 6: _T5E= out;_T5F= 
# 1541
_tag_fat("break;",sizeof(char),7U);Cyc_Absyndump_dump(_T5E,_T5F);goto _LL0;case 7: _T60= out;_T61= 
# 1544
_tag_fat("continue;",sizeof(char),10U);Cyc_Absyndump_dump(_T60,_T61);goto _LL0;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T9C;_T9F= _TA5->f1;}{struct _fat_ptr*x=_T9F;_T62= out;_T63= 
# 1547
_tag_fat("goto",sizeof(char),5U);Cyc_Absyndump_dump(_T62,_T63);
Cyc_Absyndump_dump_str(out,x);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T9C;_TA4= _TA5->f1;_T9E= _TA5->f2;}{struct Cyc_Absyn_Exp*e=_TA4;struct Cyc_List_List*ss=_T9E;_T64= out;_T65= 
# 1553
_tag_fat("switch(",sizeof(char),8U);Cyc_Absyndump_dump(_T64,_T65);
Cyc_Absyndump_dumpexp(out,e);_T66= out;_T67= 
_tag_fat("){",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T66,_T67);
Cyc_Absyndump_dumpswitchclauses(out,ss,varsinblock);
Cyc_Absyndump_dump_char(out,125);goto _LL0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T9C;_TA3= _TA5->f1;_T9E= _TA5->f2;}{struct Cyc_Absyn_Stmt*s1=_TA3;struct Cyc_List_List*ss=_T9E;_T68= out;_T69= 
# 1560
_tag_fat("try",sizeof(char),4U);Cyc_Absyndump_dump(_T68,_T69);_T6A= out;_T6B= s1;_T6C= (_Bool)0;_T6D= varsinblock;
Cyc_Absyndump_dumpstmt(_T6A,_T6B,_T6C,_T6D);_T6E= out;_T6F= 
_tag_fat("catch{",sizeof(char),7U);Cyc_Absyndump_dump(_T6E,_T6F);
Cyc_Absyndump_dumpswitchclauses(out,ss,varsinblock);
Cyc_Absyndump_dump_char(out,125);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T9C;_T9D= _TA5->f1;_TA3= _TA5->f2;}{struct Cyc_Absyn_Decl*d=_T9D;struct Cyc_Absyn_Stmt*s1=_TA3;
# 1568
struct _tuple22 _TA5=Cyc_Absyndump_shadows(d,varsinblock);struct Cyc_Dict_Dict _TA6;_Bool _TA7;_TA7= _TA5.f0;_TA6= _TA5.f1;{_Bool newblock=_TA7;struct Cyc_Dict_Dict newvarsinblock=_TA6;_T70= newblock;
if(!_T70)goto _TL140;_T71= expstmt;
if(!_T71)goto _TL142;_T72= out;_T73= 
_tag_fat("({",sizeof(char),3U);Cyc_Absyndump_dump(_T72,_T73);goto _TL143;
# 1573
_TL142: _T74= out;_T75= _tag_fat("{",sizeof(char),2U);Cyc_Absyndump_dump(_T74,_T75);_TL143:
 Cyc_Absyndump_dumpdecl(out,d);_T76= out;_T77= s1;_T78= expstmt;_T79= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T76,_T77,_T78,_T79);_T7A= expstmt;
if(!_T7A)goto _TL144;_T7B= out;_T7C= 
_tag_fat("});",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T7B,_T7C);goto _TL145;
# 1579
_TL144: _T7D= out;_T7E= _tag_fat("}",sizeof(char),2U);Cyc_Absyndump_dump(_T7D,_T7E);_TL145: goto _TL141;
# 1581
_TL140: _TL146: _T7F= (_Bool)1;if(_T7F)goto _TL147;else{goto _TL148;}
_TL147: Cyc_Absyndump_dumpdecl(out,d);_T80= s1;{
void*_TA8=_T80->r;struct Cyc_Absyn_Stmt*_TA9;struct Cyc_Absyn_Decl*_TAA;_T81= (int*)_TA8;_T82= *_T81;if(_T82!=12)goto _TL149;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TAB=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TA8;_TAA= _TAB->f1;_TA9= _TAB->f2;}{struct Cyc_Absyn_Decl*d2=_TAA;struct Cyc_Absyn_Stmt*s2=_TA9;
# 1585
struct _tuple22 _TAB=Cyc_Absyndump_shadows(d2,newvarsinblock);struct Cyc_Dict_Dict _TAC;_Bool _TAD;_TAD= _TAB.f0;_TAC= _TAB.f1;{_Bool newblock=_TAD;struct Cyc_Dict_Dict newvarsinblock2=_TAC;_T83= newblock;
if(_T83)goto _TL14B;else{goto _TL14D;}
_TL14D: _T84= out;_T85= s1;_T86= _T85->loc;Cyc_Absyndump_dumploc(_T84,_T86);
newvarsinblock= newvarsinblock2;
d= d2;
s1= s2;goto _TL146;_TL14B: goto _LL41;}}_TL149: _LL41:
# 1595
 Cyc_Absyndump_dumpstmt(out,s1,expstmt,newvarsinblock);
return;;}goto _TL146;_TL148: _TL141: goto _LL0;}}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T9C;_T9F= _TA5->f1;_TA3= _TA5->f2;}{struct _fat_ptr*x=_T9F;struct Cyc_Absyn_Stmt*s1=_TA3;_T87= 
# 1605
Cyc_Absynpp_is_declaration(s1);if(!_T87)goto _TL14E;
Cyc_Absyndump_dump_str(out,x);_T88= expstmt;
if(!_T88)goto _TL150;_T89= out;_T8A= 
_tag_fat(": ({",sizeof(char),5U);Cyc_Absyndump_dump_nospace(_T89,_T8A);goto _TL151;
# 1610
_TL150: _T8B= out;_T8C= _tag_fat(": {",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T8B,_T8C);_TL151: _T8D= out;_T8E= s1;_T8F= expstmt;_T90= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T8D,_T8E,_T8F,_T90);_T91= expstmt;
if(!_T91)goto _TL152;_T92= out;_T93= 
_tag_fat("});",sizeof(char),4U);Cyc_Absyndump_dump_nospace(_T92,_T93);goto _TL153;
# 1615
_TL152: Cyc_Absyndump_dump_char(out,125);_TL153: goto _TL14F;
# 1617
_TL14E: Cyc_Absyndump_dump_str(out,x);
Cyc_Absyndump_dump_char(out,58);
s= s1;goto LOOP;_TL14F: goto _LL0;}default: _T94= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T9C;_T95= _T94->f1;if(_T95!=0)goto _TL154;_T96= out;_T97= 
# 1625
_tag_fat("fallthru;",sizeof(char),10U);Cyc_Absyndump_dump(_T96,_T97);goto _LL0;_TL154:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_TA5=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T9C;_T9E= _TA5->f1;}{struct Cyc_List_List*es=_T9E;_T98= out;_T99= 
# 1628
_tag_fat("fallthru(",sizeof(char),10U);Cyc_Absyndump_dump(_T98,_T99);
Cyc_Absyndump_dumpexps_prec(out,20,es);_T9A= out;_T9B= 
_tag_fat(");",sizeof(char),3U);Cyc_Absyndump_dump_nospace(_T9A,_T9B);goto _LL0;}}_LL0:;}}struct _tuple23{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 1635
static void Cyc_Absyndump_dumpdp(struct Cyc_Absyndump_Dumper*out,struct _tuple23*dp){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct _tuple23*_T2;struct _tuple23 _T3;struct Cyc_List_List*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_Absyndump_Dumper*_T8;struct _tuple23*_T9;struct _tuple23 _TA;struct Cyc_Absyn_Pat*_TB;_T0= out;_T1= & Cyc_Absyndump_dumpdesignator__fn;_T2= dp;_T3= *_T2;_T4= _T3.f0;_T5= 
_tag_fat("",sizeof(char),1U);_T6= _tag_fat("=",sizeof(char),2U);_T7= _tag_fat("=",sizeof(char),2U);Cyc_Absyndump_egroup(_T0,_T1,_T4,_T5,_T6,_T7);_T8= out;_T9= dp;_TA= *_T9;_TB= _TA.f1;
Cyc_Absyndump_dumppat(_T8,_TB);}
# 1640
static struct _fat_ptr Cyc_Absyndump_pat_term(_Bool dots){struct _fat_ptr _T0;_Bool _T1;_T1= dots;if(!_T1)goto _TL156;_T0= _tag_fat("...)",sizeof(char),5U);goto _TL157;_TL156: _T0= _tag_fat(")",sizeof(char),2U);_TL157: return _T0;}static void Cyc_Absyndump_dumppat(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Pat*);static void Cyc_Absyndump_dumppat__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumppat((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Pat*)a1);}static const struct _CycFn Cyc_Absyndump_dumppat__fn={(void(*)(void))Cyc_Absyndump_dumppat__entry,(void(*)(void))Cyc_Absyndump_dumppat};struct _tuple23;static void Cyc_Absyndump_dumpdp(struct Cyc_Absyndump_Dumper*,struct _tuple23*);static void Cyc_Absyndump_dumpdp__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpdp((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple23*)a1);}static const struct _CycFn Cyc_Absyndump_dumpdp__fn={(void(*)(void))Cyc_Absyndump_dumpdp__entry,(void(*)(void))Cyc_Absyndump_dumpdp};
# 1642
static void Cyc_Absyndump_dumppat(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Absyndump_Dumper*_T3;struct _fat_ptr _T4;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T5;enum Cyc_Absyn_Sign _T6;int _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;struct Cyc_Int_pa_PrintArg_struct _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_Absyndump_Dumper*_TD;struct _fat_ptr _TE;struct Cyc_Int_pa_PrintArg_struct _TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyndump_Dumper*_T13;struct Cyc_Absyn_Enumfield*_T14;struct _tuple1*_T15;struct Cyc_Absyndump_Dumper*_T16;struct _fat_ptr _T17;struct Cyc_Absyndump_Dumper*_T18;char _T19;unsigned char _T1A;struct _fat_ptr _T1B;struct Cyc_Absyndump_Dumper*_T1C;struct _fat_ptr _T1D;struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T1E;struct Cyc_Absyn_Pat*_T1F;struct Cyc_Absyn_Pat*_T20;void*_T21;int*_T22;int _T23;struct Cyc_Absyndump_Dumper*_T24;struct _fat_ptr _T25;struct Cyc_Absyndump_Dumper*_T26;struct _fat_ptr _T27;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T28;struct Cyc_Absyn_Pat*_T29;struct Cyc_Absyn_Pat*_T2A;void*_T2B;int*_T2C;int _T2D;struct Cyc_Absyndump_Dumper*_T2E;struct Cyc_Absyn_Vardecl*_T2F;struct _tuple1*_T30;struct Cyc_Absyndump_Dumper*_T31;struct Cyc_Absyn_Vardecl*_T32;struct _tuple1*_T33;struct Cyc_Absyndump_Dumper*_T34;struct _fat_ptr _T35;struct Cyc_Absyndump_Dumper*_T36;struct _fat_ptr _T37;struct Cyc_Absyndump_Dumper*_T38;struct _fat_ptr _T39;struct Cyc_Absyndump_Dumper*_T3A;struct _fat_ptr _T3B;struct Cyc_Absyndump_Dumper*_T3C;struct Cyc_Absyn_Vardecl*_T3D;struct Cyc_Absyn_Pat*_T3E;unsigned _T3F;_Bool _T40;struct Cyc_Absyndump_Dumper*_T41;struct _fat_ptr _T42;struct Cyc_Absyndump_Dumper*_T43;struct Cyc_Absyn_Vardecl*_T44;struct _tuple1*_T45;struct Cyc_Absyndump_Dumper*_T46;const struct _CycFn*_T47;struct Cyc_List_List*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;_Bool _T4C;struct Cyc_Absyndump_Dumper*_T4D;const struct _CycFn*_T4E;const struct _CycFn*_T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;int*_T55;int _T56;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T57;void*_T58;int*_T59;int _T5A;void*_T5B;struct Cyc_Absyndump_Dumper*_T5C;struct _tuple12 _T5D;struct _tuple1*_T5E;struct Cyc_Absyndump_Dumper*_T5F;const struct _CycFn*_T60;struct Cyc_List_List*_T61;struct _fat_ptr _T62;struct _fat_ptr _T63;struct _fat_ptr _T64;struct Cyc_Absyndump_Dumper*_T65;const struct _CycFn*_T66;struct Cyc_List_List*_T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct Cyc_Absyndump_Dumper*_T6B;struct Cyc_Absyn_Datatypefield*_T6C;struct _tuple1*_T6D;struct Cyc_Absyndump_Dumper*_T6E;const struct _CycFn*_T6F;struct Cyc_List_List*_T70;struct _fat_ptr _T71;struct _fat_ptr _T72;struct _fat_ptr _T73;_T0= p;{
void*_T74=_T0->r;struct Cyc_Absyn_Exp*_T75;struct Cyc_Absyn_Datatypefield*_T76;_Bool _T77;struct Cyc_List_List*_T78;_Bool _T79;struct Cyc_List_List*_T7A;struct Cyc_Absyn_Vardecl*_T7B;struct Cyc_Absyn_Pat*_T7C;char _T7D;void*_T7E;struct _fat_ptr _T7F;int _T80;_T1= (int*)_T74;_T2= *_T1;switch(_T2){case 0:
# 1645
 Cyc_Absyndump_dump_char(out,95);goto _LL0;case 8: _T3= out;_T4= 
# 1648
_tag_fat("NULL",sizeof(char),5U);Cyc_Absyndump_dump(_T3,_T4);goto _LL0;case 9: _T5= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T74;_T6= _T5->f1;_T7= (int)_T6;switch(_T7){case Cyc_Absyn_None:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T74;_T80= _T81->f2;}{int i=_T80;_T80= i;goto _LL8;}case Cyc_Absyn_Signed:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T74;_T80= _T81->f2;}_LL8: {int i=_T80;_T8= out;{struct Cyc_Int_pa_PrintArg_struct _T81;_T81.tag= 1;
# 1653
_T81.f1= i;_TA= _T81;}{struct Cyc_Int_pa_PrintArg_struct _T81=_TA;void*_T82[1];_T82[0]= & _T81;_TB= _tag_fat("%d",sizeof(char),3U);_TC= _tag_fat(_T82,sizeof(void*),1);_T9= Cyc_aprintf(_TB,_TC);}Cyc_Absyndump_dump(_T8,_T9);goto _LL0;}default:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T74;_T80= _T81->f2;}{int i=_T80;_TD= out;{struct Cyc_Int_pa_PrintArg_struct _T81;_T81.tag= 1;_T10= i;
# 1656
_T81.f1= (unsigned)_T10;_TF= _T81;}{struct Cyc_Int_pa_PrintArg_struct _T81=_TF;void*_T82[1];_T82[0]= & _T81;_T11= _tag_fat("%u",sizeof(char),3U);_T12= _tag_fat(_T82,sizeof(void*),1);_TE= Cyc_aprintf(_T11,_T12);}Cyc_Absyndump_dump(_TD,_TE);goto _LL0;}};case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T74;_T7F= _T81->f1;}{struct _fat_ptr x=_T7F;
# 1659
Cyc_Absyndump_dump(out,x);goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f2;}{struct Cyc_Absyn_Enumfield*ef=_T7E;_T7E= ef;goto _LL10;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f2;}_LL10: {struct Cyc_Absyn_Enumfield*ef=_T7E;_T13= out;_T14= ef;_T15= _T14->name;
# 1664
Cyc_Absyndump_dumpqvar(_T13,_T15);goto _LL0;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T74;_T7D= _T81->f1;}{char ch=_T7D;_T16= out;_T17= 
# 1667
_tag_fat("'",sizeof(char),2U);Cyc_Absyndump_dump(_T16,_T17);_T18= out;_T19= ch;_T1A= (unsigned char)_T19;_T1B= 
Cyc_Absynpp_char_escape(_T1A);Cyc_Absyndump_dump_nospace(_T18,_T1B);_T1C= out;_T1D= 
_tag_fat("'",sizeof(char),2U);Cyc_Absyndump_dump_nospace(_T1C,_T1D);goto _LL0;}case 3: _T1E= (struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T74;_T1F= _T1E->f2;_T20= (struct Cyc_Absyn_Pat*)_T1F;_T21= _T20->r;_T22= (int*)_T21;_T23= *_T22;if(_T23!=0)goto _TL15A;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;}{struct Cyc_Absyn_Vardecl*vd=_T7E;_T24= out;_T25= 
# 1672
_tag_fat("*",sizeof(char),2U);Cyc_Absyndump_dump(_T24,_T25);_T7E= vd;goto _LL16;}_TL15A:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;_T7C= _T81->f2;}{struct Cyc_Absyn_Vardecl*vd=_T7E;struct Cyc_Absyn_Pat*p2=_T7C;_T26= out;_T27= 
# 1678
_tag_fat("*",sizeof(char),2U);Cyc_Absyndump_dump(_T26,_T27);_T7E= vd;_T7C= p2;goto _LL1A;}case 1: _T28= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T74;_T29= _T28->f2;_T2A= (struct Cyc_Absyn_Pat*)_T29;_T2B= _T2A->r;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=0)goto _TL15C;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;}_LL16:{struct Cyc_Absyn_Vardecl*vd=_T7E;_T2E= out;_T2F= vd;_T30= _T2F->name;
# 1675
Cyc_Absyndump_dumpqvar(_T2E,_T30);goto _LL0;}_TL15C:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;_T7C= _T81->f2;}_LL1A: {struct Cyc_Absyn_Vardecl*vd=_T7E;struct Cyc_Absyn_Pat*p2=_T7C;_T31= out;_T32= vd;_T33= _T32->name;
# 1681
Cyc_Absyndump_dumpqvar(_T31,_T33);_T34= out;_T35= 
_tag_fat(" as ",sizeof(char),5U);Cyc_Absyndump_dump(_T34,_T35);
Cyc_Absyndump_dumppat(out,p2);goto _LL0;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;_T7B= _T81->f2;}{struct Cyc_Absyn_Tvar*tv=_T7E;struct Cyc_Absyn_Vardecl*vd=_T7B;_T36= out;_T37= 
# 1686
_tag_fat("alias",sizeof(char),6U);Cyc_Absyndump_dump(_T36,_T37);_T38= out;_T39= 
_tag_fat("<",sizeof(char),2U);Cyc_Absyndump_dump(_T38,_T39);
Cyc_Absyndump_dumptvar(out,tv);_T3A= out;_T3B= 
_tag_fat(">",sizeof(char),2U);Cyc_Absyndump_dump(_T3A,_T3B);_T3C= out;_T3D= vd;_T3E= p;_T3F= _T3E->loc;_T40= (_Bool)0;
Cyc_Absyndump_dumpvardecl(_T3C,_T3D,_T3F,_T40);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;}{struct Cyc_Absyn_Pat*p2=_T7E;_T41= out;_T42= 
# 1693
_tag_fat("&",sizeof(char),2U);Cyc_Absyndump_dump(_T41,_T42);
Cyc_Absyndump_dumppat(out,p2);goto _LL0;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;_T7B= _T81->f2;}{struct Cyc_Absyn_Tvar*tv=_T7E;struct Cyc_Absyn_Vardecl*vd=_T7B;_T43= out;_T44= vd;_T45= _T44->name;
# 1697
Cyc_Absyndump_dumpqvar(_T43,_T45);
Cyc_Absyndump_dump_char(out,60);
Cyc_Absyndump_dumptvar(out,tv);
Cyc_Absyndump_dump_char(out,62);goto _LL0;}case 14:{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;}{struct _tuple1*q=_T7E;
# 1703
Cyc_Absyndump_dumpqvar(out,q);goto _LL0;}case 15:{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;_T7A= _T81->f2;_T79= _T81->f3;}{struct _tuple1*q=_T7E;struct Cyc_List_List*ps=_T7A;_Bool dots=_T79;
# 1706
Cyc_Absyndump_dumpqvar(out,q);_T46= out;_T47= & Cyc_Absyndump_dumppat__fn;_T48= ps;_T49= 
_tag_fat("(",sizeof(char),2U);_T4A= Cyc_Absyndump_pat_term(dots);_T4B= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T46,_T47,_T48,_T49,_T4A,_T4B);goto _LL0;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T74;_T7E= _T81->f1;_T79= _T81->f2;_T7A= _T81->f3;_T78= _T81->f4;_T77= _T81->f5;}{void*topt=_T7E;_Bool is_tuple=_T79;struct Cyc_List_List*exists=_T7A;struct Cyc_List_List*dps=_T78;_Bool dots=_T77;_T4C= is_tuple;
# 1710
if(!_T4C)goto _TL15E;_T4D= out;_T4E= & Cyc_Absyndump_dumppat__fn;_T4F= & Cyc_Core_snd__fn;_T50= dps;_T51= 
Cyc_List_map(_T4F,_T50);_T52= _tag_fat("$(",sizeof(char),3U);_T53= Cyc_Absyndump_pat_term(dots);_T54= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T4D,_T4E,_T51,_T52,_T53,_T54);goto _TL15F;
# 1713
_TL15E: if(topt==0)goto _TL160;{
void*_T81=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _T82;_T55= (int*)_T81;_T56= *_T55;if(_T56!=0)goto _TL162;_T57= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T81;_T58= _T57->f1;_T59= (int*)_T58;_T5A= *_T59;if(_T5A!=24)goto _TL164;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T83=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T81;_T5B= _T83->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T84=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T5B;_T82= _T84->f1;}}{union Cyc_Absyn_AggrInfo info=_T82;_T5C= out;_T5D= 
# 1716
Cyc_Absyn_aggr_kinded_name(info);_T5E= _T5D.f1;Cyc_Absyndump_dumpqvar(_T5C,_T5E);goto _LL2B;}_TL164: goto _LL2E;_TL162: _LL2E: goto _LL2B;_LL2B:;}goto _TL161;_TL160: _TL161:
# 1722
 Cyc_Absyndump_dump_char(out,123);_T5F= out;_T60= & Cyc_Absyndump_dumptvar__fn;_T61= exists;_T62= 
_tag_fat("<",sizeof(char),2U);_T63= _tag_fat(">",sizeof(char),2U);_T64= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T5F,_T60,_T61,_T62,_T63,_T64);_T65= out;_T66= & Cyc_Absyndump_dumpdp__fn;_T67= dps;_T68= 
_tag_fat("",sizeof(char),1U);_T69= Cyc_Absyndump_pat_term(dots);_T6A= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T65,_T66,_T67,_T68,_T69,_T6A);_TL15F: goto _LL0;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T74;_T76= _T81->f2;_T7A= _T81->f3;_T79= _T81->f4;}{struct Cyc_Absyn_Datatypefield*tuf=_T76;struct Cyc_List_List*ps=_T7A;_Bool dots=_T79;_T6B= out;_T6C= tuf;_T6D= _T6C->name;
# 1728
Cyc_Absyndump_dumpqvar(_T6B,_T6D);
if(ps==0)goto _TL166;_T6E= out;_T6F= & Cyc_Absyndump_dumppat__fn;_T70= ps;_T71= 
_tag_fat("(",sizeof(char),2U);_T72= Cyc_Absyndump_pat_term(dots);_T73= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T6E,_T6F,_T70,_T71,_T72,_T73);goto _TL167;_TL166: _TL167: goto _LL0;}default:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T81=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T74;_T75= _T81->f1;}{struct Cyc_Absyn_Exp*e=_T75;
# 1733
Cyc_Absyndump_dumpexp(out,e);goto _LL0;}}_LL0:;}}
# 1738
static void Cyc_Absyndump_dumpdatatypefield(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Datatypefield*ef){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Datatypefield*_T1;struct _tuple1*_T2;struct Cyc_Absyn_Datatypefield*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyndump_Dumper*_T5;struct Cyc_Absyn_Datatypefield*_T6;struct Cyc_List_List*_T7;_T0= out;_T1= ef;_T2= _T1->name;
Cyc_Absyndump_dumpqvar(_T0,_T2);_T3= ef;_T4= _T3->typs;
if(_T4==0)goto _TL168;_T5= out;_T6= ef;_T7= _T6->typs;
Cyc_Absyndump_dumpargs(_T5,_T7);goto _TL169;_TL168: _TL169:;}static void Cyc_Absyndump_dumpdatatypefield(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Datatypefield*);static void Cyc_Absyndump_dumpdatatypefield__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpdatatypefield((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Datatypefield*)a1);}static const struct _CycFn Cyc_Absyndump_dumpdatatypefield__fn={(void(*)(void))Cyc_Absyndump_dumpdatatypefield__entry,(void(*)(void))Cyc_Absyndump_dumpdatatypefield};
# 1744
static void Cyc_Absyndump_dumpdatatypefields(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*fields){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;_T0= out;_T1= & Cyc_Absyndump_dumpdatatypefield__fn;_T2= fields;_T3= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2,_T3);}
# 1748
static void Cyc_Absyndump_dumpenumfield(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Enumfield*ef){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Enumfield*_T1;struct _tuple1*_T2;struct Cyc_Absyn_Enumfield*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyndump_Dumper*_T5;struct _fat_ptr _T6;struct Cyc_Absyndump_Dumper*_T7;struct Cyc_Absyn_Enumfield*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;_T0= out;_T1= ef;_T2= _T1->name;
Cyc_Absyndump_dumpqvar(_T0,_T2);_T3= ef;_T4= _T3->tag;
if(_T4==0)goto _TL16A;_T5= out;_T6= 
_tag_fat("=",sizeof(char),2U);Cyc_Absyndump_dump(_T5,_T6);_T7= out;_T8= ef;_T9= _T8->tag;_TA= 
_check_null(_T9);Cyc_Absyndump_dumpexp(_T7,_TA);goto _TL16B;_TL16A: _TL16B:;}static void Cyc_Absyndump_dumpenumfield(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Enumfield*);static void Cyc_Absyndump_dumpenumfield__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpenumfield((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Enumfield*)a1);}static const struct _CycFn Cyc_Absyndump_dumpenumfield__fn={(void(*)(void))Cyc_Absyndump_dumpenumfield__entry,(void(*)(void))Cyc_Absyndump_dumpenumfield};
# 1756
static void Cyc_Absyndump_dumpenumfields(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*fields){struct Cyc_Absyndump_Dumper*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;struct _fat_ptr _T3;_T0= out;_T1= & Cyc_Absyndump_dumpenumfield__fn;_T2= fields;_T3= 
_tag_fat(",",sizeof(char),2U);Cyc_Absyndump_dump_sep(_T0,_T1,_T2,_T3);}static void Cyc_Absyndump_dump_str(struct Cyc_Absyndump_Dumper*,struct _fat_ptr*);static void Cyc_Absyndump_dump_str__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_str((struct Cyc_Absyndump_Dumper*)a0,(struct _fat_ptr*)a1);}static const struct _CycFn Cyc_Absyndump_dump_str__fn={(void(*)(void))Cyc_Absyndump_dump_str__entry,(void(*)(void))Cyc_Absyndump_dump_str};
# 1760
static void Cyc_Absyndump_dumpaggrfields(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*fields){struct Cyc_List_List*_T0;void*_T1;enum Cyc_Flags_C_Compilers _T2;struct Cyc_Absyndump_Dumper*_T3;struct Cyc_Absyn_Tqual _T4;void*_T5;const struct _CycFn*_T6;struct _fat_ptr*_T7;void*_T8;struct Cyc_Absyndump_Dumper*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;const struct _CycFn*_TC;struct _fat_ptr*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;uintptr_t _T10;struct Cyc_Absyndump_Dumper*_T11;struct _fat_ptr _T12;struct Cyc_List_List*_T13;
_TL16F: if(fields!=0)goto _TL16D;else{goto _TL16E;}
_TL16D: _T0= fields;_T1= _T0->hd;{struct Cyc_Absyn_Aggrfield*_T14=(struct Cyc_Absyn_Aggrfield*)_T1;struct Cyc_Absyn_Exp*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Tqual _T19;struct _fat_ptr*_T1A;{struct Cyc_Absyn_Aggrfield _T1B=*_T14;_T1A= _T1B.name;_T19= _T1B.tq;_T18= _T1B.type;_T17= _T1B.width;_T16= _T1B.attributes;_T15= _T1B.requires_clause;}{struct _fat_ptr*name=_T1A;struct Cyc_Absyn_Tqual tq=_T19;void*type=_T18;struct Cyc_Absyn_Exp*width=_T17;struct Cyc_List_List*atts=_T16;struct Cyc_Absyn_Exp*req=_T15;_T2= Cyc_Flags_c_compiler;if(_T2!=Cyc_Flags_Gcc_c)goto _TL170;_T3= out;_T4= tq;_T5= type;_T6= & Cyc_Absyndump_dump_str__fn;_T7= name;_T8= (void*)_T7;
# 1765
Cyc_Absyndump_dumptqtd(_T3,_T4,_T5,_T6,_T8);
Cyc_Absyndump_dumpatts(out,atts);goto _LL3;_TL170:
# 1769
 Cyc_Absyndump_dumpatts(out,atts);_T9= out;_TA= tq;_TB= type;_TC= & Cyc_Absyndump_dump_str__fn;_TD= name;_TE= (void*)_TD;
Cyc_Absyndump_dumptqtd(_T9,_TA,_TB,_TC,_TE);goto _LL3;_LL3: _TF= req;_T10= (uintptr_t)_TF;
# 1773
if(!_T10)goto _TL172;_T11= out;_T12= 
_tag_fat("@requires ",sizeof(char),11U);Cyc_Absyndump_dump(_T11,_T12);
Cyc_Absyndump_dumpexp(out,req);goto _TL173;_TL172: _TL173:
# 1777
 if(width==0)goto _TL174;
Cyc_Absyndump_dump_char(out,58);
Cyc_Absyndump_dumpexp(out,width);goto _TL175;_TL174: _TL175:
# 1781
 Cyc_Absyndump_dump_semi(out);}}_T13= fields;
# 1761
fields= _T13->tl;goto _TL16F;_TL16E:;}
# 1785
static void Cyc_Absyndump_dumptypedefname(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Typedefdecl*td){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Typedefdecl*_T1;struct _tuple1*_T2;struct Cyc_Absyndump_Dumper*_T3;struct Cyc_Absyn_Typedefdecl*_T4;struct Cyc_List_List*_T5;_T0= out;_T1= td;_T2= _T1->name;
Cyc_Absyndump_dumpqvar(_T0,_T2);_T3= out;_T4= td;_T5= _T4->tvs;
Cyc_Absyndump_dumptvars(_T3,_T5);}
# 1790
static void Cyc_Absyndump_dump_atts_qvar(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Fndecl*_T1;struct Cyc_Absyn_FnInfo _T2;struct Cyc_List_List*_T3;struct Cyc_Absyndump_Dumper*_T4;struct Cyc_Absyn_Fndecl*_T5;struct _tuple1*_T6;_T0= out;_T1= fd;_T2= _T1->i;_T3= _T2.attributes;
Cyc_Absyndump_dumpatts(_T0,_T3);_T4= out;_T5= fd;_T6= _T5->name;
Cyc_Absyndump_dumpqvar(_T4,_T6);}struct _tuple24{void*f0;struct _tuple1*f1;};
# 1795
static void Cyc_Absyndump_dump_callconv_qvar(struct Cyc_Absyndump_Dumper*out,struct _tuple24*pr){struct _tuple24*_T0;struct _tuple24 _T1;int*_T2;unsigned _T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;struct Cyc_Absyndump_Dumper*_T6;struct _fat_ptr _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;struct Cyc_Absyndump_Dumper*_TA;struct _tuple24*_TB;struct _tuple24 _TC;struct _tuple1*_TD;_T0= pr;_T1= *_T0;{
void*_TE=_T1.f0;_T2= (int*)_TE;_T3= *_T2;switch(_T3){case 12: goto _LL0;case 1: _T4= out;_T5= 
# 1800
_tag_fat("_stdcall",sizeof(char),9U);Cyc_Absyndump_dump(_T4,_T5);goto _LL0;case 2: _T6= out;_T7= 
# 1803
_tag_fat("_cdecl",sizeof(char),7U);Cyc_Absyndump_dump(_T6,_T7);goto _LL0;case 3: _T8= out;_T9= 
# 1806
_tag_fat("_fastcall",sizeof(char),10U);Cyc_Absyndump_dump(_T8,_T9);goto _LL0;default: goto _LL0;}_LL0:;}_TA= out;_TB= pr;_TC= *_TB;_TD= _TC.f1;
# 1811
Cyc_Absyndump_dumpqvar(_TA,_TD);}
# 1814
static void Cyc_Absyndump_dump_callconv_fdqvar(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Fndecl*_T1;struct Cyc_Absyn_FnInfo _T2;struct Cyc_List_List*_T3;struct Cyc_Absyndump_Dumper*_T4;struct Cyc_Absyn_Fndecl*_T5;struct _tuple1*_T6;_T0= out;_T1= fd;_T2= _T1->i;_T3= _T2.attributes;
Cyc_Absyndump_dump_callconv(_T0,_T3);_T4= out;_T5= fd;_T6= _T5->name;
Cyc_Absyndump_dumpqvar(_T4,_T6);}
# 1819
static void Cyc_Absyndump_dumpid(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Vardecl*_T1;struct _tuple1*_T2;_T0= out;_T1= vd;_T2= _T1->name;Cyc_Absyndump_dumpqvar(_T0,_T2);}
# 1821
static _Bool Cyc_Absyndump_is_char_ptr(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;_Bool _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;_Bool _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;void*_TD;void*_TE;void*_TF;void*_T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;void*_T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T18;enum Cyc_Absyn_Size_of _T19;_Bool _T1A;_Bool _T1B;_Bool _T1C;void*_T1D;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T1D= _T1E->f2;}_T4= (void*)_T1D;if(_T4==0)goto _TL178;{void*def=_T1D;_T5= 
# 1825
Cyc_Absyndump_is_char_ptr(def);return _T5;}_TL178: goto _LL5;case 4: _T6= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T1E->f1;_T1D= _T7.elt_type;}{void*elt_typ=_T1D;
# 1828
_TL17A: _T8= (_Bool)1;if(_T8)goto _TL17B;else{goto _TL17C;}
_TL17B:{void*_T1E;_T9= elt_typ;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 1: _TC= elt_typ;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TC;_T1E= _T1F->f2;}_TD= (void*)_T1E;if(_TD==0)goto _TL17E;{void*t=_T1E;
# 1831
elt_typ= t;goto _LL7;}_TL17E: goto _LLE;case 8: _TE= elt_typ;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE;_T1E= _T1F->f4;}_TF= (void*)_T1E;if(_TF==0)goto _TL180;{void*t=_T1E;
# 1834
elt_typ= t;goto _LL7;}_TL180: goto _LLE;case 0: _T10= elt_typ;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TL182;_T15= elt_typ;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T17= _T16->f1;_T18= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T17;_T19= _T18->f2;if(_T19!=Cyc_Absyn_Char_sz)goto _TL184;_T1A= (_Bool)1;
# 1837
return _T1A;_TL184: goto _LLE;_TL182: goto _LLE;default: _LLE: _T1B= (_Bool)0;
# 1839
return _T1B;}_LL7:;}goto _TL17A;_TL17C:;}default: _LL5: _T1C= (_Bool)0;
# 1843
return _T1C;};}static void Cyc_Absyndump_dumpqvar(struct Cyc_Absyndump_Dumper*,struct _tuple1*);static void Cyc_Absyndump_dumpqvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpqvar((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple1*)a1);}static const struct _CycFn Cyc_Absyndump_dumpqvar__fn={(void(*)(void))Cyc_Absyndump_dumpqvar__entry,(void(*)(void))Cyc_Absyndump_dumpqvar};struct _tuple24;static void Cyc_Absyndump_dump_callconv_qvar(struct Cyc_Absyndump_Dumper*,struct _tuple24*);static void Cyc_Absyndump_dump_callconv_qvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_callconv_qvar((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple24*)a1);}static const struct _CycFn Cyc_Absyndump_dump_callconv_qvar__fn={(void(*)(void))Cyc_Absyndump_dump_callconv_qvar__entry,(void(*)(void))Cyc_Absyndump_dump_callconv_qvar};
# 1847
static void Cyc_Absyndump_dumpvardecl(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Vardecl*vd,unsigned loc,_Bool do_semi){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Flags_C_Compilers _T1;enum Cyc_Absyn_Scope _T2;int _T3;struct Cyc_Absyndump_Dumper*_T4;_Bool _T5;int*_T6;int _T7;_Bool _T8;struct Cyc_Absyndump_Dumper*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;const struct _CycFn*_TC;struct _tuple1*_TD;void*_TE;struct Cyc_Absyndump_Dumper*_TF;struct Cyc_Absynpp_Printer*_T10;struct _RegionHandle*_T11;struct Cyc_Absyn_Tqual _T12;void*_T13;struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*_T14;struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*_T15;struct Cyc_List_List*_T16;int*_T17;int _T18;struct Cyc_List_List*_T19;int*_T1A;unsigned _T1B;struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*_T1C;struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*_T1D;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T1E;struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*_T1F;struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*_T20;struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;struct _tuple24 _T24;struct Cyc_Absyndump_Dumper*_T25;_Bool _T26;struct Cyc_List_List*_T27;const struct _CycFn*_T28;struct _tuple24*_T29;void*_T2A;_Bool _T2B;struct Cyc_Absyn_Exp*_T2C;_Bool _T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;struct Cyc_Absyn_Tqual _T31;unsigned _T32;struct _tuple1*_T33;enum Cyc_Absyn_Scope _T34;_T0= vd;{struct Cyc_Absyn_Vardecl _T35=*_T0;_T34= _T35.sc;_T33= _T35.name;_T32= _T35.varloc;_T31= _T35.tq;_T30= _T35.type;_T2F= _T35.initializer;_T2E= _T35.attributes;_T2D= _T35.is_proto;_T2C= _T35.rename;}{enum Cyc_Absyn_Scope sc=_T34;struct _tuple1*name=_T33;unsigned varloc=_T32;struct Cyc_Absyn_Tqual tq=_T31;void*type=_T30;struct Cyc_Absyn_Exp*initializer=_T2F;struct Cyc_List_List*atts=_T2E;_Bool is_proto=_T2D;struct Cyc_Absyn_Exp*rename=_T2C;_T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Gcc_c)goto _TL186;_T2= sc;_T3= (int)_T2;
# 1853
if(_T3!=3)goto _TL188;_T4= out;_T5= _T4->qvar_to_Cids;if(!_T5)goto _TL188;{
void*_T35=Cyc_Absyn_compress(type);_T6= (int*)_T35;_T7= *_T6;if(_T7!=6)goto _TL18A;_T8= is_proto;
# 1858
if(_T8)goto _TL18C;else{goto _TL18E;}
_TL18E: Cyc_Absyndump_dumpscope(out,sc);goto _TL18D;_TL18C: _TL18D: goto _LL8;_TL18A:
# 1862
 Cyc_Absyndump_dumpscope(out,sc);_LL8:;}goto _TL189;
# 1865
_TL188: Cyc_Absyndump_dumpscope(out,sc);_TL189: _T9= out;_TA= tq;_TB= type;_TC= & Cyc_Absyndump_dumpqvar__fn;_TD= name;_TE= (void*)_TD;
Cyc_Absyndump_dumptqtd(_T9,_TA,_TB,_TC,_TE);
Cyc_Absyndump_dumpatts(out,atts);goto _LL3;_TL186:
# 1870
 Cyc_Absyndump_dumpatts(out,atts);
Cyc_Absyndump_dumpscope(out,sc);{struct _RegionHandle _T35=_new_region(0U,"temp");struct _RegionHandle*temp=& _T35;_push_region(temp);{
# 1873
_Bool is_cp=Cyc_Absyndump_is_char_ptr(type);_TF= out;_T10= _TF->pp;_T11= temp;_T12= tq;_T13= type;{
struct _tuple13 _T36=Cyc_Absynpp_to_tms(_T10,_T11,_T12,_T13);struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_Tqual _T39;_T39= _T36.f0;_T38= _T36.f1;_T37= _T36.f2;{struct Cyc_Absyn_Tqual tq=_T39;void*t=_T38;struct Cyc_List_List*tms=_T37;_T14= & Cyc_Atts_Unused_att_val;_T15= (struct Cyc_Absyn_Unused_att_Absyn_Attribute_struct*)_T14;{
# 1876
void*call_conv=(void*)_T15;{
struct Cyc_List_List*tms2=tms;_TL192: if(tms2!=0)goto _TL190;else{goto _TL191;}
_TL190: _T16= tms2;{void*_T3A=_T16->hd;struct Cyc_List_List*_T3B;_T17= (int*)_T3A;_T18= *_T17;if(_T18!=5)goto _TL193;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T3C=(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T3A;_T3B= _T3C->f2;}{struct Cyc_List_List*atts=_T3B;
# 1880
_TL198: if(atts!=0)goto _TL196;else{goto _TL197;}
_TL196: _T19= atts;{void*_T3C=_T19->hd;_T1A= (int*)_T3C;_T1B= *_T1A;switch(_T1B){case 1: _T1C= & Cyc_Atts_Stdcall_att_val;_T1D= (struct Cyc_Absyn_Stdcall_att_Absyn_Attribute_struct*)_T1C;
# 1883
call_conv= (void*)_T1D;goto _LL15;case 2: _T1E= & Cyc_Atts_Cdecl_att_val;_T1F= (struct Cyc_Absyn_Cdecl_att_Absyn_Attribute_struct*)_T1E;
# 1886
call_conv= (void*)_T1F;goto _LL15;case 3: _T20= & Cyc_Atts_Fastcall_att_val;_T21= (struct Cyc_Absyn_Fastcall_att_Absyn_Attribute_struct*)_T20;
# 1889
call_conv= (void*)_T21;goto _LL15;default: goto _LL15;}_LL15:;}_T22= atts;
# 1880
atts= _T22->tl;goto _TL198;_TL197: goto _LL10;}_TL193: goto _LL10;_LL10:;}_T23= tms2;
# 1877
tms2= _T23->tl;goto _TL192;_TL191:;}
# 1898
Cyc_Absyndump_dumptq(out,tq);
Cyc_Absyndump_dumpntyp(out,t);{struct _tuple24 _T3A;
_T3A.f0= call_conv;_T3A.f1= name;_T24= _T3A;}{struct _tuple24 pr=_T24;_T25= out;_T26= is_cp;_T27= 
Cyc_List_imp_rev(tms);_T28= & Cyc_Absyndump_dump_callconv_qvar__fn;_T29= & pr;_T2A= (void*)_T29;Cyc_Absyndump_dumptms(_T25,_T26,_T27,_T28,_T2A);_npop_handler(0);goto _LL3;}}}}}_pop_region();}_LL3:
# 1905
 if(rename==0)goto _TL19A;
Cyc_Absyndump_dumpexp(out,rename);goto _TL19B;_TL19A: _TL19B:
# 1908
 if(initializer==0)goto _TL19C;
Cyc_Absyndump_dump_char(out,61);
Cyc_Absyndump_dumpexp(out,initializer);goto _TL19D;_TL19C: _TL19D: _T2B= do_semi;
# 1912
if(!_T2B)goto _TL19E;
Cyc_Absyndump_dump_semi(out);goto _TL19F;_TL19E: _TL19F:;}}
# 1916
static void Cyc_Absyndump_dump_aggrdecl(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Aggrdecl*_T1;enum Cyc_Absyn_Scope _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_Absyn_AggrdeclImpl*_T4;struct Cyc_Absyn_Aggrdecl*_T5;struct Cyc_Absyn_AggrdeclImpl*_T6;_Bool _T7;struct Cyc_Absyndump_Dumper*_T8;struct _fat_ptr _T9;struct Cyc_Absyndump_Dumper*_TA;struct Cyc_Absyn_Aggrdecl*_TB;enum Cyc_Absyn_AggrKind _TC;struct Cyc_Absyndump_Dumper*_TD;struct Cyc_Absyn_Aggrdecl*_TE;struct _tuple1*_TF;struct Cyc_Absyndump_Dumper*_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Aggrdecl*_T13;struct Cyc_Absyn_AggrdeclImpl*_T14;struct Cyc_Absyndump_Dumper*_T15;const struct _CycFn*_T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Absyn_AggrdeclImpl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_List_List*_T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;struct Cyc_Absyn_AggrdeclImpl*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyndump_Dumper*_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Absyn_AggrdeclImpl*_T24;struct Cyc_Absyn_AggrdeclImpl*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Aggrdecl*_T27;struct Cyc_Absyn_AggrdeclImpl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;struct Cyc_List_List*_T2A;char _T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Absyndump_Dumper*_T2F;char _T30;int _T31;struct Cyc_Absyndump_Dumper*_T32;struct Cyc_Absyn_Aggrdecl*_T33;struct Cyc_Absyn_AggrdeclImpl*_T34;struct Cyc_Absyn_AggrdeclImpl*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyndump_Dumper*_T37;struct Cyc_Absyn_Aggrdecl*_T38;struct Cyc_Absyn_AggrdeclImpl*_T39;struct Cyc_Absyn_AggrdeclImpl*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Absyndump_Dumper*_T3C;struct Cyc_Absyn_Aggrdecl*_T3D;struct Cyc_List_List*_T3E;_T0= out;_T1= ad;_T2= _T1->sc;
Cyc_Absyndump_dumpscope(_T0,_T2);_T3= ad;_T4= _T3->impl;
if(_T4==0)goto _TL1A0;_T5= ad;_T6= _T5->impl;_T7= _T6->tagged;if(!_T7)goto _TL1A0;_T8= out;_T9= 
_tag_fat("@tagged ",sizeof(char),9U);Cyc_Absyndump_dump(_T8,_T9);goto _TL1A1;_TL1A0: _TL1A1: _TA= out;_TB= ad;_TC= _TB->kind;
Cyc_Absyndump_dumpaggr_kind(_TA,_TC);_TD= out;_TE= ad;_TF= _TE->name;
Cyc_Absyndump_dumpqvar(_TD,_TF);_T10= out;_T11= ad;_T12= _T11->tvs;
Cyc_Absyndump_dumpkindedtvars(_T10,_T12);_T13= ad;_T14= _T13->impl;
if(_T14==0)goto _TL1A2;
Cyc_Absyndump_dump_char(out,123);_T15= out;_T16= & Cyc_Absyndump_dumpkindedtvar__fn;_T17= ad;_T18= _T17->impl;_T19= 
_check_null(_T18);_T1A= _T19->exist_vars;_T1B= _tag_fat("<",sizeof(char),2U);_T1C= _tag_fat(">",sizeof(char),2U);_T1D= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T15,_T16,_T1A,_T1B,_T1C,_T1D);_T1E= ad;_T1F= _T1E->impl;_T20= 
_check_null(_T1F);_T21= _T20->effconstr;if(_T21==0)goto _TL1A4;
Cyc_Absyndump_dump_char(out,58);_T22= out;_T23= ad;_T24= _T23->impl;_T25= 
_check_null(_T24);_T26= _T25->effconstr;Cyc_Absyndump_dump_effc(_T22,_T26);goto _TL1A5;_TL1A4: _TL1A5: _T27= ad;_T28= _T27->impl;_T29= 
# 1930
_check_null(_T28);_T2A= _T29->qual_bnd;if(_T2A==0)goto _TL1A6;_T2C= ad;_T2D= _T2C->impl;_T2E= _T2D->effconstr;
if(_T2E!=0)goto _TL1A8;_T2B= ':';goto _TL1A9;_TL1A8: _T2B= ',';_TL1A9:{char sep=_T2B;_T2F= out;_T30= sep;_T31= (int)_T30;
Cyc_Absyndump_dump_char(_T2F,_T31);_T32= out;_T33= ad;_T34= _T33->impl;_T35= 
_check_null(_T34);_T36= _T35->qual_bnd;Cyc_Absyndump_dump_qualbnd(_T32,_T36);}goto _TL1A7;_TL1A6: _TL1A7: _T37= out;_T38= ad;_T39= _T38->impl;_T3A= 
# 1935
_check_null(_T39);_T3B= _T3A->fields;Cyc_Absyndump_dumpaggrfields(_T37,_T3B);
Cyc_Absyndump_dump_char(out,125);_T3C= out;_T3D= ad;_T3E= _T3D->attributes;
Cyc_Absyndump_dumpatts(_T3C,_T3E);goto _TL1A3;_TL1A2: _TL1A3:;}
# 1941
static void Cyc_Absyndump_dump_enumdecl(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_Absyndump_Dumper*_T1;struct _fat_ptr _T2;struct Cyc_Absyndump_Dumper*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_Core_Opt*_T7;struct _tuple1*_T8;enum Cyc_Absyn_Scope _T9;_T0= ed;{struct Cyc_Absyn_Enumdecl _TA=*_T0;_T9= _TA.sc;_T8= _TA.name;_T7= _TA.fields;}{enum Cyc_Absyn_Scope sc=_T9;struct _tuple1*nm=_T8;struct Cyc_Core_Opt*fields=_T7;
# 1944
Cyc_Absyndump_dumpscope(out,sc);_T1= out;_T2= 
_tag_fat("enum ",sizeof(char),6U);Cyc_Absyndump_dump(_T1,_T2);
Cyc_Absyndump_dumpqvar(out,nm);
if(fields==0)goto _TL1AA;
Cyc_Absyndump_dump_char(out,123);_T3= out;_T4= fields;_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;
Cyc_Absyndump_dumpenumfields(_T3,_T6);
Cyc_Absyndump_dump_char(out,125);goto _TL1AB;_TL1AA: _TL1AB:;}}
# 1954
static void Cyc_Absyndump_dump_datatypedecl(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Datatypedecl*dd){struct Cyc_Absyn_Datatypedecl*_T0;_Bool _T1;struct Cyc_Absyndump_Dumper*_T2;struct _fat_ptr _T3;struct Cyc_Absyndump_Dumper*_T4;struct _fat_ptr _T5;struct Cyc_Absyndump_Dumper*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_List_List*_T9;_Bool _TA;struct Cyc_Core_Opt*_TB;struct Cyc_List_List*_TC;struct _tuple1*_TD;enum Cyc_Absyn_Scope _TE;_T0= dd;{struct Cyc_Absyn_Datatypedecl _TF=*_T0;_TE= _TF.sc;_TD= _TF.name;_TC= _TF.tvs;_TB= _TF.fields;_TA= _TF.is_extensible;}{enum Cyc_Absyn_Scope sc=_TE;struct _tuple1*name=_TD;struct Cyc_List_List*tvs=_TC;struct Cyc_Core_Opt*fields=_TB;_Bool is_x=_TA;
# 1957
Cyc_Absyndump_dumpscope(out,sc);_T1= is_x;
if(!_T1)goto _TL1AC;_T2= out;_T3= 
_tag_fat("@extensible ",sizeof(char),13U);Cyc_Absyndump_dump(_T2,_T3);goto _TL1AD;_TL1AC: _TL1AD: _T4= out;_T5= 
_tag_fat("datatype ",sizeof(char),10U);Cyc_Absyndump_dump(_T4,_T5);
Cyc_Absyndump_dumpqvar(out,name);
Cyc_Absyndump_dumptvars(out,tvs);
if(fields==0)goto _TL1AE;
Cyc_Absyndump_dump_char(out,123);_T6= out;_T7= fields;_T8= _T7->v;_T9= (struct Cyc_List_List*)_T8;
Cyc_Absyndump_dumpdatatypefields(_T6,_T9);
Cyc_Absyndump_dump_char(out,125);goto _TL1AF;_TL1AE: _TL1AF:;}}struct _tuple25{unsigned f0;struct _tuple1*f1;_Bool f2;};
# 1970
static void Cyc_Absyndump_dumpexport(struct Cyc_Absyndump_Dumper*out,struct _tuple25*tup){struct Cyc_Absyndump_Dumper*_T0;struct _tuple25*_T1;struct _tuple25 _T2;struct _tuple1*_T3;_T0= out;_T1= tup;_T2= *_T1;_T3= _T2.f1;Cyc_Absyndump_dumpqvar(_T0,_T3);}
# 1972
static void Cyc_Absyndump_dump_braced_decls(struct Cyc_Absyndump_Dumper*out,struct Cyc_List_List*tdl){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;
Cyc_Absyndump_dump_char(out,123);
_TL1B3: if(tdl!=0)goto _TL1B1;else{goto _TL1B2;}
_TL1B1: _T0= out;_T1= tdl;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Absyndump_dumpdecl(_T0,_T3);_T4= tdl;
# 1974
tdl= _T4->tl;goto _TL1B3;_TL1B2:
# 1976
 Cyc_Absyndump_dump_char(out,125);}static void Cyc_Absyndump_dump_atts_qvar(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Fndecl*);static void Cyc_Absyndump_dump_atts_qvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_atts_qvar((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Fndecl*)a1);}static const struct _CycFn Cyc_Absyndump_dump_atts_qvar__fn={(void(*)(void))Cyc_Absyndump_dump_atts_qvar__entry,(void(*)(void))Cyc_Absyndump_dump_atts_qvar};static void Cyc_Absyndump_dump_callconv_fdqvar(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Fndecl*);static void Cyc_Absyndump_dump_callconv_fdqvar__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dump_callconv_fdqvar((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Fndecl*)a1);}static const struct _CycFn Cyc_Absyndump_dump_callconv_fdqvar__fn={(void(*)(void))Cyc_Absyndump_dump_callconv_fdqvar__entry,(void(*)(void))Cyc_Absyndump_dump_callconv_fdqvar};static void Cyc_Absyndump_dumpid(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Vardecl*);static void Cyc_Absyndump_dumpid__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpid((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Vardecl*)a1);}static const struct _CycFn Cyc_Absyndump_dumpid__fn={(void(*)(void))Cyc_Absyndump_dumpid__entry,(void(*)(void))Cyc_Absyndump_dumpid};static void Cyc_Absyndump_dumptypedefname(struct Cyc_Absyndump_Dumper*,struct Cyc_Absyn_Typedefdecl*);static void Cyc_Absyndump_dumptypedefname__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumptypedefname((struct Cyc_Absyndump_Dumper*)a0,(struct Cyc_Absyn_Typedefdecl*)a1);}static const struct _CycFn Cyc_Absyndump_dumptypedefname__fn={(void(*)(void))Cyc_Absyndump_dumptypedefname__entry,(void(*)(void))Cyc_Absyndump_dumptypedefname};struct _tuple25;static void Cyc_Absyndump_dumpexport(struct Cyc_Absyndump_Dumper*,struct _tuple25*);static void Cyc_Absyndump_dumpexport__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Absyndump_dumpexport((struct Cyc_Absyndump_Dumper*)a0,(struct _tuple25*)a1);}static const struct _CycFn Cyc_Absyndump_dumpexport__fn={(void(*)(void))Cyc_Absyndump_dumpexport__entry,(void(*)(void))Cyc_Absyndump_dumpexport};
# 1979
static void Cyc_Absyndump_dumpdecl(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Decl*d){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absyn_Decl*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;enum Cyc_Flags_C_Compilers _T6;struct Cyc_Absyndump_Dumper*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_Absyn_FnInfo _T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Fndecl*_TB;_Bool _TC;enum Cyc_Flags_C_Compilers _TD;struct Cyc_Absyndump_Dumper*_TE;struct _fat_ptr _TF;struct Cyc_Absyndump_Dumper*_T10;struct _fat_ptr _T11;struct Cyc_Absyndump_Dumper*_T12;struct Cyc_Absyn_Fndecl*_T13;enum Cyc_Absyn_Scope _T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T16;struct Cyc_Absyn_Fndecl*_T17;void*_T18;struct Cyc_Absyn_Fndecl*_T19;void*_T1A;int*_T1B;int _T1C;struct Cyc_Absyn_Fndecl*_T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_List_List*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;enum Cyc_Flags_C_Compilers _T25;struct Cyc_Absyndump_Dumper*_T26;struct Cyc_Absyn_Tqual _T27;void*_T28;const struct _CycFn*_T29;struct Cyc_Absyn_Fndecl*_T2A;void*_T2B;struct Cyc_Absyndump_Dumper*_T2C;struct Cyc_Absyn_Tqual _T2D;void*_T2E;const struct _CycFn*_T2F;struct Cyc_Absyn_Fndecl*_T30;void*_T31;struct Cyc_Absyndump_Dumper*_T32;struct Cyc_Absyn_Fndecl*_T33;struct Cyc_Absyn_Stmt*_T34;_Bool _T35;struct Cyc_Dict_Dict _T36;struct Cyc_Absyndump_Dumper*_T37;struct Cyc_Absyn_Vardecl*_T38;struct Cyc_Absyn_Decl*_T39;unsigned _T3A;_Bool _T3B;struct Cyc_Absyndump_Dumper*_T3C;const struct _CycFn*_T3D;struct Cyc_List_List*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc_Absyndump_Dumper*_T42;struct _fat_ptr _T43;struct Cyc_Absyndump_Dumper*_T44;struct _fat_ptr _T45;struct Cyc_Absyndump_Dumper*_T46;struct _fat_ptr _T47;struct Cyc_Absyndump_Dumper*_T48;struct _fat_ptr _T49;struct Cyc_Absyndump_Dumper*_T4A;struct Cyc_Absyn_Vardecl*_T4B;struct _tuple1*_T4C;struct Cyc_Absyn_Exp*_T4D;uintptr_t _T4E;struct Cyc_Absyndump_Dumper*_T4F;struct _fat_ptr _T50;struct Cyc_Absyndump_Dumper*_T51;struct _fat_ptr _T52;struct Cyc_Absyndump_Dumper*_T53;struct _fat_ptr _T54;struct Cyc_Absyn_Typedefdecl*_T55;void*_T56;struct Cyc_Absyndump_Dumper*_T57;struct _fat_ptr _T58;struct Cyc_Absyndump_Dumper*_T59;struct Cyc_Absyn_Typedefdecl*_T5A;struct Cyc_Absyn_Tqual _T5B;struct Cyc_Absyn_Typedefdecl*_T5C;void*_T5D;const struct _CycFn*_T5E;struct Cyc_Absyn_Typedefdecl*_T5F;void*_T60;struct Cyc_Absyndump_Dumper*_T61;struct Cyc_Absyn_Typedefdecl*_T62;struct Cyc_List_List*_T63;struct Cyc_Absyndump_Dumper*_T64;struct _fat_ptr _T65;struct Cyc_Absyndump_Dumper*_T66;struct _fat_ptr _T67;struct Cyc_Absyndump_Dumper*_T68;struct _fat_ptr _T69;struct Cyc_Absyndump_Dumper*_T6A;struct _fat_ptr _T6B;struct Cyc_Absyndump_Dumper*_T6C;struct _fat_ptr _T6D;struct _tuple11*_T6E;uintptr_t _T6F;struct Cyc_Absyndump_Dumper*_T70;struct _fat_ptr _T71;struct _tuple11*_T72;struct Cyc_List_List*_T73;uintptr_t _T74;struct Cyc_Absyndump_Dumper*_T75;const struct _CycFn*_T76;struct Cyc_List_List*_T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct Cyc_Absyndump_Dumper*_T7B;const struct _CycFn*_T7C;struct Cyc_List_List*_T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;struct Cyc_Absyndump_Dumper*_T81;struct _fat_ptr _T82;struct Cyc_Absyndump_Dumper*_T83;struct _fat_ptr _T84;struct Cyc_Absyndump_Dumper*_T85;struct _fat_ptr _T86;struct Cyc_Absyndump_Dumper*_T87;struct _fat_ptr _T88;_T0= out;_T1= d;_T2= _T1->loc;
Cyc_Absyndump_dumploc(_T0,_T2);_T3= d;{
void*_T89=_T3->r;struct _tuple11*_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;struct _tuple1*_T8D;struct _fat_ptr*_T8E;struct Cyc_Absyn_Typedefdecl*_T8F;struct Cyc_Absyn_Tvar*_T90;struct Cyc_Absyn_Exp*_T91;struct Cyc_Absyn_Pat*_T92;struct Cyc_List_List*_T93;struct Cyc_Absyn_Enumdecl*_T94;struct Cyc_Absyn_Datatypedecl*_T95;struct Cyc_Absyn_Aggrdecl*_T96;struct Cyc_Absyn_Vardecl*_T97;struct Cyc_Absyn_Fndecl*_T98;_T4= (int*)_T89;_T5= *_T4;switch(_T5){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T89;_T98= _T99->f1;}{struct Cyc_Absyn_Fndecl*fd=_T98;_T6= Cyc_Flags_c_compiler;if(_T6!=Cyc_Flags_Vc_c)goto _TL1B5;_T7= out;_T8= fd;_T9= _T8->i;_TA= _T9.attributes;
# 1985
Cyc_Absyndump_dumpatts(_T7,_TA);goto _LL23;_TL1B5: goto _LL23;_LL23: _TB= fd;_TC= _TB->is_inline;
# 1990
if(!_TC)goto _TL1B7;_TD= Cyc_Flags_c_compiler;if(_TD!=Cyc_Flags_Vc_c)goto _TL1B9;_TE= out;_TF= 
# 1993
_tag_fat("__inline",sizeof(char),9U);Cyc_Absyndump_dump(_TE,_TF);goto _LL28;_TL1B9: _T10= out;_T11= 
# 1996
_tag_fat("inline",sizeof(char),7U);Cyc_Absyndump_dump(_T10,_T11);goto _LL28;_LL28: goto _TL1B8;_TL1B7: _TL1B8: _T12= out;_T13= fd;_T14= _T13->sc;
# 1999
Cyc_Absyndump_dumpscope(_T12,_T14);_T15= fd;{
# 2001
struct Cyc_Absyn_FnInfo type_info=_T15->i;
type_info.attributes= 0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T99=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T99->tag= 6;
_T99->f1= type_info;_T16= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T99;}{void*t=(void*)_T16;_T17= fd;_T18= _T17->cached_type;
if(_T18==0)goto _TL1BB;_T19= fd;_T1A= _T19->cached_type;{
void*_T99=Cyc_Absyn_compress(_T1A);struct Cyc_Absyn_FnInfo _T9A;_T1B= (int*)_T99;_T1C= *_T1B;if(_T1C!=6)goto _TL1BD;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9B=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T99;_T9A= _T9B->f1;}{struct Cyc_Absyn_FnInfo i=_T9A;_T1D= fd;_T1E= fd;_T1F= _T1E->i;_T20= _T1F.attributes;_T21= i;_T22= _T21.attributes;
# 2007
({__typeof__(Cyc_List_append(_T20,_T22))_T9B=Cyc_List_append(_T20,_T22);_T1D->i.attributes= _T9B;});goto _LL2D;}_TL1BD: _T23= 
# 2010
_tag_fat("function has non-function type",sizeof(char),31U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T23,_T24);_LL2D:;}goto _TL1BC;_TL1BB: _TL1BC: _T25= Cyc_Flags_c_compiler;if(_T25!=Cyc_Flags_Gcc_c)goto _TL1BF;_T26= out;_T27= 
# 2015
Cyc_Absyn_empty_tqual(0U);_T28= t;_T29= & Cyc_Absyndump_dump_atts_qvar__fn;_T2A= fd;_T2B= (void*)_T2A;Cyc_Absyndump_dumptqtd(_T26,_T27,_T28,_T29,_T2B);goto _LL32;_TL1BF: _T2C= out;_T2D= 
# 2018
Cyc_Absyn_empty_tqual(0U);_T2E= t;_T2F= & Cyc_Absyndump_dump_callconv_fdqvar__fn;_T30= fd;_T31= (void*)_T30;Cyc_Absyndump_dumptqtd(_T2C,_T2D,_T2E,_T2F,_T31);goto _LL32;_LL32:
# 2021
 Cyc_Absyndump_dump_char(out,123);_T32= out;_T33= fd;_T34= _T33->body;_T35= (_Bool)0;_T36= 
Cyc_Absyndump_mt_set();Cyc_Absyndump_dumpstmt(_T32,_T34,_T35,_T36);
Cyc_Absyndump_dump_char(out,125);goto _LL0;}}}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T89;_T97= _T99->f1;}{struct Cyc_Absyn_Vardecl*vd=_T97;_T37= out;_T38= vd;_T39= d;_T3A= _T39->loc;_T3B= (_Bool)1;
# 2026
Cyc_Absyndump_dumpvardecl(_T37,_T38,_T3A,_T3B);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T89;_T96= _T99->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T96;
# 2029
Cyc_Absyndump_dump_aggrdecl(out,ad);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T89;_T95= _T99->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T95;
# 2033
Cyc_Absyndump_dump_datatypedecl(out,dd);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T89;_T94= _T99->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T94;
# 2037
Cyc_Absyndump_dump_enumdecl(out,ed);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T89;_T93= _T99->f1;}{struct Cyc_List_List*vds=_T93;_T3C= out;_T3D= & Cyc_Absyndump_dumpid__fn;_T3E= vds;_T3F= 
# 2041
_tag_fat(" let ",sizeof(char),6U);_T40= _tag_fat(";",sizeof(char),2U);_T41= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T3C,_T3D,_T3E,_T3F,_T40,_T41);goto _LL0;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T89;_T92= _T99->f1;_T91= _T99->f3;}{struct Cyc_Absyn_Pat*p=_T92;struct Cyc_Absyn_Exp*e=_T91;_T42= out;_T43= 
# 2044
_tag_fat("let",sizeof(char),4U);Cyc_Absyndump_dump(_T42,_T43);
Cyc_Absyndump_dumppat(out,p);
Cyc_Absyndump_dump_char(out,61);
Cyc_Absyndump_dumpexp(out,e);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T89;_T90= _T99->f1;_T97= _T99->f2;_T91= _T99->f3;}{struct Cyc_Absyn_Tvar*tv=_T90;struct Cyc_Absyn_Vardecl*vd=_T97;struct Cyc_Absyn_Exp*open_exp_opt=_T91;_T44= out;_T45= 
# 2051
_tag_fat("region",sizeof(char),7U);Cyc_Absyndump_dump(_T44,_T45);_T46= out;_T47= 
_tag_fat("<",sizeof(char),2U);Cyc_Absyndump_dump(_T46,_T47);
Cyc_Absyndump_dumptvar(out,tv);_T48= out;_T49= 
_tag_fat("> ",sizeof(char),3U);Cyc_Absyndump_dump(_T48,_T49);_T4A= out;_T4B= vd;_T4C= _T4B->name;
Cyc_Absyndump_dumpqvar(_T4A,_T4C);_T4D= open_exp_opt;_T4E= (uintptr_t)_T4D;
if(!_T4E)goto _TL1C1;_T4F= out;_T50= 
_tag_fat(" = open(",sizeof(char),9U);Cyc_Absyndump_dump(_T4F,_T50);
Cyc_Absyndump_dumpexp(out,open_exp_opt);_T51= out;_T52= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T51,_T52);goto _TL1C2;_TL1C1: _TL1C2:
# 2061
 Cyc_Absyndump_dump_semi(out);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T89;_T8F= _T99->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T8F;_T53= out;_T54= 
# 2069
_tag_fat("typedef",sizeof(char),8U);Cyc_Absyndump_dump(_T53,_T54);_T55= td;_T56= _T55->defn;
if(_T56!=0)goto _TL1C3;_T57= out;_T58= 
_tag_fat("_",sizeof(char),2U);Cyc_Absyndump_dump(_T57,_T58);
Cyc_Absyndump_dumptypedefname(out,td);goto _TL1C4;
# 2074
_TL1C3: _T59= out;_T5A= td;_T5B= _T5A->tq;_T5C= td;_T5D= _T5C->defn;_T5E= & Cyc_Absyndump_dumptypedefname__fn;_T5F= td;_T60= (void*)_T5F;Cyc_Absyndump_dumptqtd(_T59,_T5B,_T5D,_T5E,_T60);_TL1C4: _T61= out;_T62= td;_T63= _T62->atts;
Cyc_Absyndump_dumpatts(_T61,_T63);
Cyc_Absyndump_dump_semi(out);goto _LL0;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T89;_T8E= _T99->f1;_T93= _T99->f2;}{struct _fat_ptr*v=_T8E;struct Cyc_List_List*tdl=_T93;_T64= out;_T65= 
# 2080
_tag_fat("namespace",sizeof(char),10U);Cyc_Absyndump_dump(_T64,_T65);
Cyc_Absyndump_dump_str(out,v);
Cyc_Absyndump_dump_braced_decls(out,tdl);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T89;_T8D= _T99->f1;_T93= _T99->f2;}{struct _tuple1*q=_T8D;struct Cyc_List_List*tdl=_T93;_T66= out;_T67= 
# 2085
_tag_fat("using",sizeof(char),6U);Cyc_Absyndump_dump(_T66,_T67);
Cyc_Absyndump_dumpqvar(out,q);
Cyc_Absyndump_dump_braced_decls(out,tdl);goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T89;_T93= _T99->f1;}{struct Cyc_List_List*tdl=_T93;_T68= out;_T69= 
# 2090
_tag_fat("extern \"C\" ",sizeof(char),12U);Cyc_Absyndump_dump(_T68,_T69);
Cyc_Absyndump_dump_braced_decls(out,tdl);goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T99=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T89;_T93= _T99->f1;_T8C= _T99->f2;_T8B= _T99->f3;_T8A= _T99->f4;}{struct Cyc_List_List*tdl=_T93;struct Cyc_List_List*ovrs=_T8C;struct Cyc_List_List*exs=_T8B;struct _tuple11*wc=_T8A;_T6A= out;_T6B= 
# 2094
_tag_fat("extern \"C include\" ",sizeof(char),20U);Cyc_Absyndump_dump(_T6A,_T6B);
Cyc_Absyndump_dump_braced_decls(out,tdl);
if(ovrs==0)goto _TL1C5;_T6C= out;_T6D= 
_tag_fat(" cyclone_override ",sizeof(char),19U);Cyc_Absyndump_dump(_T6C,_T6D);
Cyc_Absyndump_dump_braced_decls(out,ovrs);goto _TL1C6;_TL1C5: _TL1C6: _T6E= wc;_T6F= (uintptr_t)_T6E;
# 2100
if(!_T6F)goto _TL1C7;_T70= out;_T71= 
_tag_fat(" export { * }\n",sizeof(char),15U);Cyc_Absyndump_dump(_T70,_T71);{struct Cyc_List_List*_T99;_T72= wc;{struct _tuple11 _T9A=*_T72;_T99= _T9A.f1;}{struct Cyc_List_List*hides=_T99;_T73= hides;_T74= (uintptr_t)_T73;
# 2103
if(!_T74)goto _TL1C9;_T75= out;_T76= & Cyc_Absyndump_dumpqvar__fn;_T77= hides;_T78= 
_tag_fat(" cyclone_hide {",sizeof(char),16U);_T79= _tag_fat("}",sizeof(char),2U);_T7A= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T75,_T76,_T77,_T78,_T79,_T7A);goto _TL1CA;_TL1C9: _TL1CA:;}}goto _TL1C8;
# 2106
_TL1C7: _T7B= out;_T7C= & Cyc_Absyndump_dumpexport__fn;_T7D= exs;_T7E= _tag_fat(" export {",sizeof(char),10U);_T7F= _tag_fat("}",sizeof(char),2U);_T80= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_egroup(_T7B,_T7C,_T7D,_T7E,_T7F,_T80);_TL1C8: goto _LL0;}case 13: _T81= out;_T82= 
# 2109
_tag_fat(" __cyclone_port_on__; ",sizeof(char),23U);Cyc_Absyndump_dump(_T81,_T82);goto _LL0;case 14: _T83= out;_T84= 
# 2112
_tag_fat(" __cyclone_port_off__; ",sizeof(char),24U);Cyc_Absyndump_dump(_T83,_T84);goto _LL0;case 15: _T85= out;_T86= 
# 2115
_tag_fat(" __tempest_on__; ",sizeof(char),18U);Cyc_Absyndump_dump(_T85,_T86);goto _LL0;default: _T87= out;_T88= 
# 2118
_tag_fat(" __tempest_off__; ",sizeof(char),19U);Cyc_Absyndump_dump(_T87,_T88);goto _LL0;}_LL0:;}}
# 2123
static void Cyc_Absyndump_dump_upperbound(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Exp*e){struct _tuple17 _T0;unsigned _T1;struct _tuple17 _T2;_Bool _T3;
struct _tuple17 pr=Cyc_Evexp_eval_const_uint_exp(0,e);_T0= pr;_T1= _T0.f0;
if(_T1!=1U)goto _TL1CD;else{goto _TL1CE;}_TL1CE: _T2= pr;_T3= _T2.f1;if(_T3)goto _TL1CB;else{goto _TL1CD;}
_TL1CD: Cyc_Absyndump_dump_char(out,123);
Cyc_Absyndump_dumpexp(out,e);
Cyc_Absyndump_dump_char(out,125);goto _TL1CC;_TL1CB: _TL1CC:;}
# 2132
static void Cyc_Absyndump_dumptms(struct Cyc_Absyndump_Dumper*out,_Bool is_char_ptr,struct Cyc_List_List*tms,const struct _CycFn*f,void*a){void(*_T0)(void);void(*_T1)(const struct _CycFn*self,void*,void*);struct Cyc_Absyndump_Dumper*_T2;void*_T3;void*_T4;struct Cyc_List_List*_T5;int*_T6;int _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Absyn_PtrAtts _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Absyn_PtrAtts _TB;struct Cyc_Absyn_PtrAtts _TC;struct Cyc_Absyn_PtrAtts _TD;int*_TE;int _TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;int*_T12;unsigned _T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;void*_T19;int*_T1A;int _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_Absyndump_Dumper*_T1E;char _T1F;_Bool _T20;void*_T21;_Bool _T22;int _T23;struct Cyc_Absyndump_Dumper*_T24;char _T25;_Bool _T26;void*_T27;_Bool _T28;int _T29;struct Cyc_Absyndump_Dumper*_T2A;_Bool _T2B;int*_T2C;unsigned _T2D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E;void*_T2F;int*_T30;unsigned _T31;void*_T32;enum Cyc_Absyn_AliasQualVal _T33;struct Cyc_Absyndump_Dumper*_T34;struct _fat_ptr _T35;struct Cyc_Absyndump_Dumper*_T36;struct _fat_ptr _T37;struct Cyc_Absyndump_Dumper*_T38;struct _fat_ptr _T39;struct Cyc_Absyndump_Dumper*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_Absyndump_Dumper*_T3D;struct _fat_ptr _T3E;struct Cyc_Absyndump_Dumper*_T3F;struct _fat_ptr _T40;struct Cyc_Absyndump_Dumper*_T41;struct _fat_ptr _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_Typ_Warn_Warg_struct _T44;struct _fat_ptr _T45;struct Cyc_Absyndump_Dumper*_T46;_Bool _T47;_Bool _T48;_Bool _T49;void*_T4A;_Bool _T4B;struct Cyc_Absyndump_Dumper*_T4C;struct _fat_ptr _T4D;struct Cyc_Absyndump_Dumper*_T4E;_Bool _T4F;_Bool _T50;_Bool _T51;void*_T52;_Bool _T53;struct Cyc_Absyndump_Dumper*_T54;struct _fat_ptr _T55;struct Cyc_Absyndump_Dumper*_T56;_Bool _T57;_Bool _T58;void*_T59;_Bool _T5A;struct Cyc_Absyndump_Dumper*_T5B;struct _fat_ptr _T5C;int*_T5D;unsigned _T5E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F;void*_T60;int*_T61;unsigned _T62;struct Cyc_Absyndump_Dumper*_T63;_Bool _T64;struct Cyc_Absyndump_Dumper*_T65;struct _fat_ptr _T66;struct Cyc_Absyndump_Dumper*_T67;struct _fat_ptr _T68;struct Cyc_Absyndump_Dumper*_T69;struct _fat_ptr _T6A;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T6B;void*_T6C;struct Cyc_Absyndump_Dumper*_T6D;void*_T6E;struct Cyc_Absyndump_Dumper*_T6F;struct _fat_ptr _T70;struct Cyc_Absyndump_Dumper*_T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct Cyc_Absyndump_Dumper*_T75;_Bool _T76;struct Cyc_List_List*_T77;struct Cyc_List_List*_T78;const struct _CycFn*_T79;void*_T7A;struct Cyc_List_List*_T7B;struct Cyc_List_List*_T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;int*_T7F;int _T80;_Bool _T81;struct Cyc_Absyndump_Dumper*_T82;_Bool _T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;const struct _CycFn*_T86;void*_T87;_Bool _T88;struct Cyc_List_List*_T89;int*_T8A;unsigned _T8B;struct Cyc_Absyndump_Dumper*_T8C;struct _fat_ptr _T8D;_Bool _T8E;void*_T8F;_Bool _T90;struct Cyc_Absyndump_Dumper*_T91;struct _fat_ptr _T92;_Bool _T93;void*_T94;_Bool _T95;struct Cyc_Absyndump_Dumper*_T96;struct _fat_ptr _T97;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T98;void*_T99;int*_T9A;int _T9B;void*_T9C;void*_T9D;struct Cyc_Absyndump_Dumper*_T9E;const struct _CycFn*_T9F;struct Cyc_List_List*_TA0;struct _fat_ptr _TA1;struct _fat_ptr _TA2;struct _fat_ptr _TA3;_Bool _TA4;struct _fat_ptr _TA5;struct _fat_ptr _TA6;
# 2134
if(tms!=0)goto _TL1CF;{const struct _CycFn*_TA7=f;_T0= _TA7->call;_T1= (void(*)(const struct _CycFn*self,void*,void*))_T0;_T2= out;_T3= (void*)_T2;_T4= a;_T1(_TA7,_T3,_T4);}
# 2136
return;_TL1CF: _T5= tms;{
# 2139
void*_TA7=_T5->hd;struct Cyc_Absyn_Tqual _TA8;void*_TA9;void*_TAA;void*_TAB;void*_TAC;void*_TAD;void*_TAE;_T6= (int*)_TA7;_T7= *_T6;if(_T7!=2)goto _TL1D1;{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_TAF=(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_TA7;_T8= _TAF->f1;_TAE= _T8.eff;_T9= _TAF->f1;_TAD= _T9.nullable;_TA= _TAF->f1;_TAC= _TA.bounds;_TB= _TAF->f1;_TAB= _TB.zero_term;_TC= _TAF->f1;_TAA= _TC.autoreleased;_TD= _TAF->f1;_TA9= _TD.aqual;_TA8= _TAF->f2;}{void*rgn=_TAE;void*nullable=_TAD;void*bd=_TAC;void*zt=_TAB;void*rel=_TAA;void*aq=_TA9;struct Cyc_Absyn_Tqual tq2=_TA8;{
# 2143
void*_TAF=Cyc_Absyn_compress(bd);struct Cyc_Absyn_Exp*_TB0;_TE= (int*)_TAF;_TF= *_TE;if(_TF!=0)goto _TL1D3;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_T11= _T10->f1;_T12= (int*)_T11;_T13= *_T12;switch(_T13){case 14:
# 2145
 Cyc_Absyndump_dump_char(out,63);goto _LL5;case 13: _T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_T15= _T14->f2;if(_T15==0)goto _TL1D6;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_T17= _T16->f2;_T18= (struct Cyc_List_List*)_T17;_T19= _T18->hd;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=9)goto _TL1D8;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_T1C= _TB1->f2;{struct Cyc_List_List _TB2=*_T1C;_T1D= _TB2.hd;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB3=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T1D;_TB0= _TB3->f1;}}}{struct Cyc_Absyn_Exp*e=_TB0;_T1E= out;_T20= (_Bool)1;_T21= nullable;_T22= 
# 2148
Cyc_Absyn_type2bool(_T20,_T21);if(!_T22)goto _TL1DA;_T1F= '*';goto _TL1DB;_TL1DA: _T1F= '@';_TL1DB: _T23= (int)_T1F;Cyc_Absyndump_dump_char(_T1E,_T23);
Cyc_Absyndump_dump_upperbound(out,e);goto _LL5;}_TL1D8: goto _LLA;_TL1D6: goto _LLA;default: goto _LLA;}goto _TL1D4;_TL1D3: _LLA: _T24= out;_T26= (_Bool)1;_T27= nullable;_T28= 
# 2152
Cyc_Absyn_type2bool(_T26,_T27);if(!_T28)goto _TL1DC;_T25= '*';goto _TL1DD;_TL1DC: _T25= '@';_TL1DD: _T29= (int)_T25;Cyc_Absyndump_dump_char(_T24,_T29);_TL1D4: _LL5:;}_T2A= out;_T2B= _T2A->qvar_to_Cids;
# 2155
if(_T2B)goto _TL1DE;else{goto _TL1E0;}
_TL1E0:{void*_TAF=Cyc_Absyn_compress(aq);struct Cyc_List_List*_TB0;enum Cyc_Absyn_AliasQualVal _TB1;_T2C= (int*)_TAF;_T2D= *_T2C;switch(_T2D){case 0: _T2E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_T2F= _T2E->f1;_T30= (int*)_T2F;_T31= *_T30;switch(_T31){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB2=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_T32= _TB2->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TB3=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T32;_TB1= _TB3->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_TB1;_T33= aqv;if(_T33!=Cyc_Absyn_Aliasable_qual)goto _TL1E3;goto _LL15;_TL1E3: _T34= out;_T35= 
# 2162
_tag_fat("@aqual(",sizeof(char),8U);Cyc_Absyndump_dump(_T34,_T35);
Cyc_Absyndump_dump_aqual_val(out,aqv);_T36= out;_T37= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T36,_T37);goto _LL15;_LL15: goto _LLC;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB2=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_TB0= _TB2->f2;}{struct Cyc_List_List*tv=_TB0;_T38= out;_T39= 
# 2169
_tag_fat("@aqual(",sizeof(char),8U);Cyc_Absyndump_dump(_T38,_T39);_T3A= out;_T3B= 
_check_null(tv);_T3C= _T3B->hd;Cyc_Absyndump_dumpntyp(_T3A,_T3C);_T3D= out;_T3E= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T3D,_T3E);goto _LLC;}default: goto _LL13;};case 1: _T3F= out;_T40= 
# 2174
_tag_fat("@aqual(",sizeof(char),8U);Cyc_Absyndump_dump(_T3F,_T40);
Cyc_Absyndump_dumpntyp(out,aq);_T41= out;_T42= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T41,_T42);goto _LLC;default: _LL13:{struct Cyc_Warn_String_Warn_Warg_struct _TB2;_TB2.tag= 0;
# 2179
({__typeof__(_tag_fat("unexpected alias qualifier",sizeof(char),27U))_TB3=_tag_fat("unexpected alias qualifier",sizeof(char),27U);_TB2.f1= _TB3;});_T43= _TB2;}{struct Cyc_Warn_String_Warn_Warg_struct _TB2=_T43;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB3;_TB3.tag= 2;_TB3.f1= aq;_T44= _TB3;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB3=_T44;void*_TB4[2];_TB4[0]= & _TB2;_TB4[1]= & _TB3;_T45= _tag_fat(_TB4,sizeof(void*),2);Cyc_Warn_impos2(_T45);}}}_LLC:;}goto _TL1DF;_TL1DE: _TL1DF: _T46= out;_T47= _T46->qvar_to_Cids;
# 2182
if(_T47)goto _TL1E5;else{goto _TL1E7;}_TL1E7: _T48= is_char_ptr;if(_T48)goto _TL1E5;else{goto _TL1E8;}_TL1E8: _T49= (_Bool)0;_T4A= zt;_T4B= Cyc_Absyn_type2bool(_T49,_T4A);if(!_T4B)goto _TL1E5;_T4C= out;_T4D= 
_tag_fat("@zeroterm",sizeof(char),10U);Cyc_Absyndump_dump(_T4C,_T4D);goto _TL1E6;_TL1E5: _TL1E6: _T4E= out;_T4F= _T4E->qvar_to_Cids;
if(_T4F)goto _TL1E9;else{goto _TL1EB;}_TL1EB: _T50= is_char_ptr;if(!_T50)goto _TL1E9;_T51= (_Bool)0;_T52= zt;_T53= Cyc_Absyn_type2bool(_T51,_T52);if(_T53)goto _TL1E9;else{goto _TL1EC;}
_TL1EC: _T54= out;_T55= _tag_fat("@nozeroterm",sizeof(char),12U);Cyc_Absyndump_dump(_T54,_T55);goto _TL1EA;_TL1E9: _TL1EA: _T56= out;_T57= _T56->qvar_to_Cids;
if(_T57)goto _TL1ED;else{goto _TL1EF;}_TL1EF: _T58= (_Bool)0;_T59= rel;_T5A= Cyc_Absyn_type2bool(_T58,_T59);if(!_T5A)goto _TL1ED;_T5B= out;_T5C= 
_tag_fat("@autoreleased",sizeof(char),14U);Cyc_Absyndump_dump(_T5B,_T5C);goto _TL1EE;_TL1ED: _TL1EE:{
# 2189
void*_TAF=Cyc_Absyn_compress(rgn);struct Cyc_Absyn_Tvar*_TB0;_T5D= (int*)_TAF;_T5E= *_T5D;switch(_T5E){case 0: _T5F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_T60= _T5F->f1;_T61= (int*)_T60;_T62= *_T61;switch(_T62){case 6: _T63= out;_T64= _T63->qvar_to_Cids;
# 2191
if(_T64)goto _TL1F2;else{goto _TL1F4;}
_TL1F4: _T65= out;_T66= _tag_fat("`H",sizeof(char),3U);Cyc_Absyndump_dump(_T65,_T66);goto _TL1F3;_TL1F2: _TL1F3: goto _LL1A;case 7: _T67= out;_T68= 
# 2196
_tag_fat("`U",sizeof(char),3U);Cyc_Absyndump_dump(_T67,_T68);goto _LL1A;case 8: _T69= out;_T6A= 
# 2199
_tag_fat("`RC",sizeof(char),4U);Cyc_Absyndump_dump(_T69,_T6A);goto _LL1A;case 9:
# 2202
 Cyc_Absyndump_dumpeff(out,rgn);goto _LL1A;default: goto _LL29;};case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TAF;_TB0= _TB1->f1;}{struct Cyc_Absyn_Tvar*tv=_TB0;
# 2205
Cyc_Absyndump_dumptvar(out,tv);goto _LL1A;}case 1: _T6B= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TAF;_T6C= _T6B->f2;if(_T6C!=0)goto _TL1F5;_T6D= out;_T6E= 
# 2209
Cyc_Absyn_compress(rgn);Cyc_Absyndump_dumpntyp(_T6D,_T6E);goto _LL1A;_TL1F5: goto _LL29;case 8: _T6F= out;_T70= 
# 2213
_tag_fat("@region(",sizeof(char),9U);Cyc_Absyndump_dump(_T6F,_T70);
Cyc_Absyndump_dumptyp(out,rgn);_T71= out;_T72= 
_tag_fat(")",sizeof(char),2U);Cyc_Absyndump_dump(_T71,_T72);goto _LL1A;default: _LL29: _T73= 
# 2219
_tag_fat("dumptms: bad rgn type in Pointer_mod",sizeof(char),37U);_T74= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T73,_T74);}_LL1A:;}
# 2221
Cyc_Absyndump_dumptq(out,tq2);_T75= out;_T76= (_Bool)0;_T77= tms;_T78= _T77->tl;_T79= f;_T7A= a;
Cyc_Absyndump_dumptms(_T75,_T76,_T78,_T79,_T7A);goto _LL0;}_TL1D1:{
# 2226
_Bool next_is_pointer=(_Bool)0;_T7B= tms;_T7C= _T7B->tl;
if(_T7C==0)goto _TL1F7;_T7D= tms;_T7E= _T7D->tl;{
void*_TAF=_T7E->hd;_T7F= (int*)_TAF;_T80= *_T7F;if(_T80!=2)goto _TL1F9;
# 2230
next_is_pointer= (_Bool)1;goto _LL2B;_TL1F9: goto _LL2B;_LL2B:;}goto _TL1F8;_TL1F7: _TL1F8: _T81= next_is_pointer;
# 2236
if(!_T81)goto _TL1FB;
Cyc_Absyndump_dump_char(out,40);goto _TL1FC;_TL1FB: _TL1FC: _T82= out;_T83= (_Bool)0;_T84= tms;_T85= _T84->tl;_T86= f;_T87= a;
Cyc_Absyndump_dumptms(_T82,_T83,_T85,_T86,_T87);_T88= next_is_pointer;
if(!_T88)goto _TL1FD;
Cyc_Absyndump_dump_char(out,41);goto _TL1FE;_TL1FD: _TL1FE: _T89= tms;{
# 2242
void*_TAF=_T89->hd;struct Cyc_Absyn_Exp*_TB0;struct Cyc_Absyn_Exp*_TB1;struct Cyc_Absyn_Exp*_TB2;struct Cyc_Absyn_Exp*_TB3;struct Cyc_List_List*_TB4;struct Cyc_List_List*_TB5;struct Cyc_Absyn_VarargInfo*_TB6;_Bool _TB7;struct Cyc_List_List*_TB8;void*_TB9;void*_TBA;_T8A= (int*)_TAF;_T8B= *_T8A;switch(_T8B){case 0:{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_TBB=(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_TAF;_TBA= _TBB->f1;}{void*zeroterm=_TBA;_T8C= out;_T8D= 
# 2244
_tag_fat("[]",sizeof(char),3U);Cyc_Absyndump_dump(_T8C,_T8D);_T8E= (_Bool)0;_T8F= zeroterm;_T90= 
Cyc_Absyn_type2bool(_T8E,_T8F);if(!_T90)goto _TL200;_T91= out;_T92= 
_tag_fat("@zeroterm",sizeof(char),10U);Cyc_Absyndump_dump(_T91,_T92);goto _TL201;_TL200: _TL201: goto _LL30;}case 1:{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_TBB=(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_TAF;_TBA= _TBB->f1;_TB9= _TBB->f2;}{struct Cyc_Absyn_Exp*e=_TBA;void*zeroterm=_TB9;
# 2249
Cyc_Absyndump_dump_char(out,91);
Cyc_Absyndump_dumpexp(out,e);
Cyc_Absyndump_dump_char(out,93);_T93= (_Bool)0;_T94= zeroterm;_T95= 
Cyc_Absyn_type2bool(_T93,_T94);if(!_T95)goto _TL202;_T96= out;_T97= 
_tag_fat("@zeroterm",sizeof(char),10U);Cyc_Absyndump_dump(_T96,_T97);goto _TL203;_TL202: _TL203: goto _LL30;}case 3: _T98= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_TAF;_T99= _T98->f1;_T9A= (int*)_T99;_T9B= *_T9A;if(_T9B!=1)goto _TL204;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_TBB=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_TAF;_T9C= _TBB->f1;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_TBC=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T9C;_TB8= _TBC->f1;_TB7= _TBC->f2;_TB6= _TBC->f3;_TBA= _TBC->f4;_TB5= _TBC->f5;_TB4= _TBC->f6;_TB3= _TBC->f7;_TB2= _TBC->f8;_TB1= _TBC->f9;_TB0= _TBC->f10;}}{struct Cyc_List_List*args=_TB8;_Bool c_varargs=_TB7;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TB6;void*effopt=_TBA;struct Cyc_List_List*effc=_TB5;struct Cyc_List_List*qb=_TB4;struct Cyc_Absyn_Exp*chk=_TB3;struct Cyc_Absyn_Exp*req=_TB2;struct Cyc_Absyn_Exp*ens=_TB1;struct Cyc_Absyn_Exp*thrws=_TB0;
# 2257
Cyc_Absyndump_dumpfunargs(out,args,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws);goto _LL30;}_TL204:{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_TBB=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_TAF;_T9D= _TBB->f1;{struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*_TBC=(struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*)_T9D;_TB8= _TBC->f1;}}{struct Cyc_List_List*sl=_TB8;_T9E= out;_T9F= & Cyc_Absyndump_dump_str__fn;_TA0= sl;_TA1= 
# 2260
_tag_fat("(",sizeof(char),2U);_TA2= _tag_fat(")",sizeof(char),2U);_TA3= _tag_fat(",",sizeof(char),2U);Cyc_Absyndump_group(_T9E,_T9F,_TA0,_TA1,_TA2,_TA3);goto _LL30;}case 4:{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_TBB=(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_TAF;_TB8= _TBB->f1;_TB7= _TBB->f3;}{struct Cyc_List_List*ts=_TB8;_Bool print_kinds=_TB7;_TA4= print_kinds;
# 2263
if(!_TA4)goto _TL206;
Cyc_Absyndump_dumpkindedtvars(out,ts);goto _TL207;
# 2266
_TL206: Cyc_Absyndump_dumptvars(out,ts);_TL207: goto _LL30;}case 5:{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_TBB=(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_TAF;_TB8= _TBB->f2;}{struct Cyc_List_List*atts=_TB8;
# 2269
Cyc_Absyndump_dumpatts(out,atts);goto _LL30;}default: _TA5= 
# 2272
_tag_fat("dumptms",sizeof(char),8U);_TA6= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TA5,_TA6);}_LL30:;}goto _LL0;}_LL0:;}}
# 2279
static void Cyc_Absyndump_dumptqtd(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Tqual tq,void*t,const struct _CycFn*f,void*a){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absynpp_Printer*_T1;struct _RegionHandle*_T2;struct Cyc_Absyn_Tqual _T3;void*_T4;struct Cyc_Absyndump_Dumper*_T5;_Bool _T6;struct Cyc_List_List*_T7;const struct _CycFn*_T8;void*_T9;
_Bool cp=Cyc_Absyndump_is_char_ptr(t);struct _RegionHandle _TA=_new_region(0U,"temp");struct _RegionHandle*temp=& _TA;_push_region(temp);_T0= out;_T1= _T0->pp;_T2= temp;_T3= tq;_T4= t;{
# 2283
struct _tuple13 _TB=Cyc_Absynpp_to_tms(_T1,_T2,_T3,_T4);struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Tqual _TE;_TE= _TB.f0;_TD= _TB.f1;_TC= _TB.f2;{struct Cyc_Absyn_Tqual tq=_TE;void*t=_TD;struct Cyc_List_List*tms=_TC;
Cyc_Absyndump_dumptq(out,tq);
Cyc_Absyndump_dumpntyp(out,t);_T5= out;_T6= cp;_T7= 
Cyc_List_imp_rev(tms);_T8= f;_T9= a;Cyc_Absyndump_dumptms(_T5,_T6,_T7,_T8,_T9);}}_pop_region();}
# 2289
static struct Cyc_Absyndump_Dumper*Cyc_Absyndump_new_dumper(struct Cyc_Absynpp_Params*fs,struct Cyc_Lex_Lines*lines,struct Cyc___cycFILE*f){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_Absynpp_Params*_T1;struct Cyc_Absynpp_Params*_T2;struct Cyc_Absynpp_Params*_T3;struct Cyc_Absynpp_Params*_T4;{struct Cyc_Absyndump_Dumper*_T5=_cycalloc(sizeof(struct Cyc_Absyndump_Dumper));
# 2291
_T5->file= f;
_T5->lines= lines;
_T5->prev_char= 'x';
({__typeof__(_tag_fat("",sizeof(char),1U))_T6=_tag_fat("",sizeof(char),1U);_T5->last_file= _T6;});
_T5->last_line= 0U;
_T5->last_loc= 0U;_T1= fs;
_T5->expand_typedefs= _T1->expand_typedefs;_T2= fs;
_T5->qvar_to_Cids= _T2->qvar_to_Cids;_T3= fs;
_T5->add_cyc_prefix= _T3->add_cyc_prefix;_T4= fs;
_T5->generate_line_directives= _T4->generate_line_directives;
({__typeof__(Cyc_Absynpp_new_printer(fs))_T6=Cyc_Absynpp_new_printer(fs);_T5->pp= _T6;});_T0= (struct Cyc_Absyndump_Dumper*)_T5;}
# 2291
return _T0;}
# 2304
void Cyc_Absyndump_dumpdecllist2file(struct Cyc_Absynpp_Params*fs,struct Cyc_Lex_Lines*lines,struct Cyc_List_List*tdl,struct Cyc___cycFILE*f){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;
# 2309
struct Cyc_Absyndump_Dumper*out=Cyc_Absyndump_new_dumper(fs,lines,f);
_TL20B: if(tdl!=0)goto _TL209;else{goto _TL20A;}
_TL209: _T0= out;_T1= tdl;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Absyndump_dumpdecl(_T0,_T3);_T4= tdl;
# 2310
tdl= _T4->tl;goto _TL20B;_TL20A: _T5= f;_T6= 
# 2312
_tag_fat("\n",sizeof(char),2U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5,_T6,_T7);}
# 2315
static void Cyc_Absyndump_dump_decl_interface(struct Cyc_Absyndump_Dumper*out,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;enum Cyc_Absyn_Scope _T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;enum Cyc_Absyn_Scope _T9;int _TA;struct Cyc_Absyndump_Dumper*_TB;struct _fat_ptr _TC;struct Cyc_Absyn_Vardecl*_TD;_Bool _TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyndump_Dumper*_T13;struct _fat_ptr _T14;struct Cyc_Absyndump_Dumper*_T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Absyn_Decl*_T17;unsigned _T18;_Bool _T19;struct Cyc_Absyndump_Dumper*_T1A;struct _fat_ptr _T1B;struct Cyc_Absyn_Vardecl*_T1C;struct Cyc_Absyn_Fndecl*_T1D;enum Cyc_Absyn_Scope _T1E;int _T1F;struct Cyc_Absyndump_Dumper*_T20;struct Cyc_Absyn_Fndecl*_T21;enum Cyc_Absyn_Scope _T22;struct Cyc_Absyn_Fndecl*_T23;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T24;struct Cyc_Absyndump_Dumper*_T25;struct Cyc_Absyn_Tqual _T26;void*_T27;const struct _CycFn*_T28;struct Cyc_Absyn_Fndecl*_T29;void*_T2A;struct Cyc_Absyndump_Dumper*_T2B;struct _fat_ptr _T2C;struct Cyc_Absyn_Aggrdecl*_T2D;enum Cyc_Absyn_Scope _T2E;int _T2F;struct Cyc_Absyn_Aggrdecl*_T30;struct Cyc_Absyn_Aggrdecl*_T31;enum Cyc_Absyn_Scope _T32;int _T33;struct Cyc_Absyn_Aggrdecl*_T34;struct Cyc_Absyn_Aggrdecl*_T35;struct Cyc_Absyndump_Dumper*_T36;struct _fat_ptr _T37;struct Cyc_Absyndump_Dumper*_T38;struct _fat_ptr _T39;struct Cyc_Absyndump_Dumper*_T3A;struct _fat_ptr _T3B;struct Cyc_Absyn_Typedefdecl*_T3C;void*_T3D;struct Cyc_Absyndump_Dumper*_T3E;struct _fat_ptr _T3F;struct Cyc_Absyndump_Dumper*_T40;struct _fat_ptr _T41;struct Cyc_Absyndump_Dumper*_T42;struct _fat_ptr _T43;struct Cyc_Absyndump_Dumper*_T44;struct Cyc_List_List*_T45;void*_T46;struct Cyc_Absyn_Decl*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyndump_Dumper*_T49;struct _fat_ptr _T4A;struct Cyc_Absyndump_Dumper*_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Absyn_Decl*_T4E;struct Cyc_List_List*_T4F;struct Cyc_Absyndump_Dumper*_T50;struct _fat_ptr _T51;struct Cyc_Absyndump_Dumper*_T52;struct Cyc_List_List*_T53;void*_T54;struct Cyc_Absyn_Decl*_T55;struct Cyc_List_List*_T56;struct Cyc_Absyndump_Dumper*_T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;_T0= d;{
void*_T5B=_T0->r;struct _tuple11*_T5C;struct Cyc_List_List*_T5D;struct Cyc_List_List*_T5E;struct Cyc_List_List*_T5F;struct _fat_ptr*_T60;struct Cyc_Absyn_Typedefdecl*_T61;struct Cyc_Absyn_Enumdecl*_T62;struct Cyc_Absyn_Datatypedecl*_T63;struct Cyc_Absyn_Aggrdecl*_T64;struct Cyc_Absyn_Fndecl*_T65;struct Cyc_Absyn_Vardecl*_T66;_T1= (int*)_T5B;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T5B;_T66= _T67->f1;}{struct Cyc_Absyn_Vardecl*vd=_T66;_T3= vd;_T4= _T3->sc;_T5= (int)_T4;
# 2318
if(_T5!=0)goto _TL20D;
return;_TL20D: _T6= vd;{
struct Cyc_Absyn_Exp*init=_T6->initializer;_T7= vd;
_T7->initializer= 0;_T8= vd;_T9= _T8->sc;_TA= (int)_T9;
if(_TA!=2)goto _TL20F;_TB= out;_TC= 
_tag_fat("extern ",sizeof(char),8U);Cyc_Absyndump_dump(_TB,_TC);goto _TL210;
_TL20F: _TD= vd;_TE= _TD->is_proto;if(_TE)goto _TL211;else{goto _TL213;}
_TL213: _TF= vd;_T10= _TF->type;{void*_T67=Cyc_Absyn_compress(_T10);_T11= (int*)_T67;_T12= *_T11;if(_T12!=6)goto _TL214;_T13= out;_T14= 
# 2327
_tag_fat("extern ",sizeof(char),8U);Cyc_Absyndump_dump(_T13,_T14);goto _LL17;_TL214: goto _LL17;_LL17:;}goto _TL212;_TL211: _TL212: _TL210: _T15= out;_T16= vd;_T17= d;_T18= _T17->loc;_T19= (_Bool)1;
# 2332
Cyc_Absyndump_dumpvardecl(_T15,_T16,_T18,_T19);_T1A= out;_T1B= 
_tag_fat("\n",sizeof(char),2U);Cyc_Absyndump_dump(_T1A,_T1B);_T1C= vd;
_T1C->initializer= init;goto _LL0;}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T5B;_T65= _T67->f1;}{struct Cyc_Absyn_Fndecl*fd=_T65;_T1D= fd;_T1E= _T1D->sc;_T1F= (int)_T1E;
# 2337
if(_T1F!=0)goto _TL216;
return;_TL216: _T20= out;_T21= fd;_T22= _T21->sc;
Cyc_Absyndump_dumpscope(_T20,_T22);_T23= fd;{
struct Cyc_Absyn_FnInfo type_info=_T23->i;
type_info.attributes= 0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T67=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T67->tag= 6;
_T67->f1= type_info;_T24= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T67;}{void*t=(void*)_T24;_T25= out;_T26= 
Cyc_Absyn_empty_tqual(0U);_T27= t;_T28= & Cyc_Absyndump_dump_atts_qvar__fn;_T29= fd;_T2A= (void*)_T29;Cyc_Absyndump_dumptqtd(_T25,_T26,_T27,_T28,_T2A);_T2B= out;_T2C= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T2B,_T2C);goto _LL0;}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T5B;_T64= _T67->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T64;_T2D= ad;_T2E= _T2D->sc;_T2F= (int)_T2E;
# 2347
if(_T2F!=0)goto _TL218;
return;_TL218: _T30= ad;{
struct Cyc_Absyn_AggrdeclImpl*impl=_T30->impl;_T31= ad;_T32= _T31->sc;_T33= (int)_T32;
if(_T33!=1)goto _TL21A;_T34= ad;
_T34->impl= 0;goto _TL21B;_TL21A: _TL21B:
 Cyc_Absyndump_dump_aggrdecl(out,ad);_T35= ad;
_T35->impl= impl;_T36= out;_T37= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T36,_T37);goto _LL0;}}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T5B;_T63= _T67->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T63;
# 2357
Cyc_Absyndump_dump_datatypedecl(out,dd);_T38= out;_T39= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T38,_T39);goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T5B;_T62= _T67->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T62;
# 2361
Cyc_Absyndump_dump_enumdecl(out,ed);_T3A= out;_T3B= 
_tag_fat(";\n",sizeof(char),3U);Cyc_Absyndump_dump(_T3A,_T3B);goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T5B;_T61= _T67->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T61;_T3C= td;_T3D= _T3C->defn;
# 2365
if(_T3D!=0)goto _TL21C;
Cyc_Absyndump_dumpdecl(out,d);_T3E= out;_T3F= 
_tag_fat("\n",sizeof(char),2U);Cyc_Absyndump_dump(_T3E,_T3F);goto _TL21D;_TL21C: _TL21D: goto _LL0;}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T5B;_T60= _T67->f1;_T5F= _T67->f2;}{struct _fat_ptr*v=_T60;struct Cyc_List_List*ds=_T5F;_T40= out;_T41= 
# 2371
_tag_fat("namespace ",sizeof(char),11U);Cyc_Absyndump_dump(_T40,_T41);
Cyc_Absyndump_dump_str(out,v);_T42= out;_T43= 
_tag_fat("{\n",sizeof(char),3U);Cyc_Absyndump_dump(_T42,_T43);
_TL221: if(ds!=0)goto _TL21F;else{goto _TL220;}
_TL21F: _T44= out;_T45= ds;_T46= _T45->hd;_T47= (struct Cyc_Absyn_Decl*)_T46;Cyc_Absyndump_dump_decl_interface(_T44,_T47);_T48= ds;
# 2374
ds= _T48->tl;goto _TL221;_TL220: _T49= out;_T4A= 
# 2376
_tag_fat("}\n",sizeof(char),3U);Cyc_Absyndump_dump(_T49,_T4A);goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T5B;_T5F= _T67->f2;}{struct Cyc_List_List*ds=_T5F;
# 2379
_TL225: if(ds!=0)goto _TL223;else{goto _TL224;}
_TL223: _T4B= out;_T4C= ds;_T4D= _T4C->hd;_T4E= (struct Cyc_Absyn_Decl*)_T4D;Cyc_Absyndump_dump_decl_interface(_T4B,_T4E);_T4F= ds;
# 2379
ds= _T4F->tl;goto _TL225;_TL224: goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T5B;_T5F= _T67->f1;}{struct Cyc_List_List*ds=_T5F;_T50= out;_T51= 
# 2383
_tag_fat("extern \"C\" {",sizeof(char),13U);Cyc_Absyndump_dump(_T50,_T51);
_TL229: if(ds!=0)goto _TL227;else{goto _TL228;}
_TL227: _T52= out;_T53= ds;_T54= _T53->hd;_T55= (struct Cyc_Absyn_Decl*)_T54;Cyc_Absyndump_dump_decl_interface(_T52,_T55);_T56= ds;
# 2384
ds= _T56->tl;goto _TL229;_TL228: _T57= out;_T58= 
# 2386
_tag_fat("}\n",sizeof(char),3U);Cyc_Absyndump_dump(_T57,_T58);goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T67=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T5B;_T5F= _T67->f1;_T5E= _T67->f2;_T5D= _T67->f3;_T5C= _T67->f4;}{struct Cyc_List_List*ds=_T5F;struct Cyc_List_List*ovrs=_T5E;struct Cyc_List_List*exs=_T5D;struct _tuple11*wc=_T5C;goto _LL0;}default: _T59= 
# 2410 "cyclone/library/compiler/absyndump.cyc"
_tag_fat("bad top-level declaration",sizeof(char),26U);_T5A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T59,_T5A);}_LL0:;}}
# 2414
void Cyc_Absyndump_dump_interface(struct Cyc_Absynpp_Params*fs,struct Cyc_List_List*ds,struct Cyc___cycFILE*f){struct Cyc_Absyndump_Dumper*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_List_List*_T4;
struct Cyc_Absyndump_Dumper*out=Cyc_Absyndump_new_dumper(fs,0,f);
_TL22D: if(ds!=0)goto _TL22B;else{goto _TL22C;}
_TL22B: _T0= out;_T1= ds;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;Cyc_Absyndump_dump_decl_interface(_T0,_T3);_T4= ds;
# 2416
ds= _T4->tl;goto _TL22D;_TL22C:;}
