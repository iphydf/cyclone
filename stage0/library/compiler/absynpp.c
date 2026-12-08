#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 105 "./cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_new_string(size_t);struct _tuple0{void*f0;void*f1;};
# 123
void*Cyc_Core_snd(struct _tuple0*);extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 79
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
extern _Bool Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 382
extern _Bool Cyc_List_list_prefix(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 505
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U,Cyc_Absyn_Strftime_ft =2U};
# 511
enum Cyc_Absyn_Access_Type{Cyc_Absyn_WriteOnly_at =0U};struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Section_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Access_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Access_Type f1;int f2;int f3;};struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct{int tag;int f1;int f2;};struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct{int tag;int f1;};struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;unsigned f2;};struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct{int tag;struct Cyc_List_List*f1;_Bool f2;struct Cyc_Absyn_VarargInfo*f3;void*f4;struct Cyc_List_List*f5;struct Cyc_List_List*f6;struct Cyc_Absyn_Exp*f7;struct Cyc_Absyn_Exp*f8;struct Cyc_Absyn_Exp*f9;struct Cyc_Absyn_Exp*f10;};struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct{int tag;void*f1;unsigned f2;};struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;unsigned f3;};struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_Absyn_PtrAtts f1;struct Cyc_Absyn_Tqual f2;};struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct{int tag;void*f1;};struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct{int tag;struct Cyc_List_List*f1;unsigned f2;_Bool f3;};struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct{int tag;unsigned f1;struct Cyc_List_List*f2;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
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
# 1255
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1365
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1373
struct _tuple1*Cyc_Absyn_binding2qvar(void*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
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
# 117
extern struct Cyc_PP_Doc*Cyc_PP_seql(struct _fat_ptr,struct Cyc_List_List*);
# 123
extern struct Cyc_PP_Doc*Cyc_PP_group(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,struct Cyc_List_List*);
# 129
extern struct Cyc_PP_Doc*Cyc_PP_egroup(struct _fat_ptr,struct _fat_ptr,struct _fat_ptr,struct Cyc_List_List*);struct Cyc_Absynpp_Params{_Bool expand_typedefs;_Bool qvar_to_Cids;_Bool add_cyc_prefix;_Bool decls_first;_Bool rewrite_temp_tvars;_Bool print_all_tvars;_Bool print_all_kinds;_Bool print_all_effects;_Bool print_using_stmts;_Bool print_externC_stmts;_Bool print_full_evars;_Bool print_zeroterm;_Bool generate_line_directives;_Bool use_curr_namespace;struct Cyc_List_List*curr_namespace;};
# 70 "cyclone/library/compiler/absynpp.h"
extern int Cyc_Absynpp_print_for_cycdoc;struct Cyc_Absynpp_Printer;
# 77
extern struct Cyc_Absynpp_Params Cyc_Absynpp_tc_params_r;
# 81
struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Decl*);
# 86
struct _fat_ptr Cyc_Absynpp_typ2string_with(struct Cyc_Absynpp_Params*,void*);
# 89
struct _fat_ptr Cyc_Absynpp_attribute2string(void*);
# 92
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
# 105
extern struct _fat_ptr Cyc_Absynpp_cyc_string;
extern struct _fat_ptr*Cyc_Absynpp_cyc_stringptr;struct _tuple13{struct Cyc_Absyn_Tqual f0;void*f1;struct Cyc_List_List*f2;};struct _tuple14{_Bool f0;struct Cyc_List_List*f1;};
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 52
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 64
extern struct _fat_ptr Cyc_strconcat(struct _fat_ptr,struct _fat_ptr);
# 68
extern struct _fat_ptr Cyc_str_sepstr(struct Cyc_List_List*,struct _fat_ptr);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;
# 131 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_VarKind{Cyc_Warn_EvarName =0U,Cyc_Warn_TvarName =1U,Cyc_Warn_LogicVarName =2U,Cyc_Warn_AllocName =3U,Cyc_Warn_AllocIdName =4U};
# 136
struct _fat_ptr Cyc_Warn_var_mark(enum Cyc_Warn_VarKind,uintptr_t);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple0 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple17{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple17 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 40 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_interproc;
# 60
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 64
extern enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler;
# 91 "cyclone/library/compiler/kinds.h"
struct _fat_ptr Cyc_Kinds_kind2string(struct Cyc_Absyn_Kind*);
# 99
void*Cyc_Kinds_compress_kb(void*);
# 223 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_temp_tvar(struct Cyc_Absyn_Tvar*);
# 29 "./cyclone/library/std/assert.h"
extern void*Cyc___assert_fail(struct _fat_ptr,struct _fat_ptr,unsigned);struct _tuple18{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 45 "cyclone/library/compiler/absynpp.cyc"
struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct Cyc_Absynpp_Printer*,struct _tuple18*);
struct Cyc_PP_Doc*Cyc_Absynpp_switchclauses2doc(struct Cyc_Absynpp_Printer*,struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(struct Cyc_Absynpp_Printer*,void*);
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfields2doc(struct Cyc_Absynpp_Printer*,struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_stmt2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Stmt*,_Bool,struct Cyc_List_List*,_Bool);
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Exp*);
struct Cyc_PP_Doc*Cyc_Absynpp_exps2doc_prec(struct Cyc_Absynpp_Printer*,int,struct Cyc_List_List*);
static struct Cyc_List_List*Cyc_Absynpp_exps2docs_prec(struct Cyc_Absynpp_Printer*,int,struct Cyc_List_List*);
static struct Cyc_PP_Doc*Cyc_Absynpp_seq_map(struct Cyc_Absynpp_Printer*,const struct _CycFn*,struct _fat_ptr,struct Cyc_List_List*);
static struct Cyc_PP_Doc*Cyc_Absynpp_seql_map(struct Cyc_Absynpp_Printer*,const struct _CycFn*,struct _fat_ptr,struct Cyc_List_List*);
# 56
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2doc(struct Cyc_Absynpp_Printer*,struct _tuple1*);
# 58
struct Cyc_PP_Doc*Cyc_Absynpp_cnst2doc(union Cyc_Absyn_Cnst);
struct Cyc_PP_Doc*Cyc_Absynpp_prim2doc(enum Cyc_Absyn_Primop);
struct Cyc_PP_Doc*Cyc_Absynpp_primapp2doc(struct Cyc_Absynpp_Printer*,int,enum Cyc_Absyn_Primop,struct Cyc_List_List*);struct _tuple19{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct Cyc_Absynpp_Printer*,struct _tuple19*);
struct Cyc_PP_Doc*Cyc_Absynpp_tqtd2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Tqual,void*,struct Cyc_Core_Opt*);
struct Cyc_PP_Doc*Cyc_Absynpp_funargs2doc(struct Cyc_Absynpp_Printer*,struct Cyc_List_List*,_Bool,struct Cyc_Absyn_VarargInfo*,void*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 67
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefields2doc(struct Cyc_Absynpp_Printer*,struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_enumfields2doc(struct Cyc_Absynpp_Printer*,struct Cyc_List_List*);
struct Cyc_PP_Doc*Cyc_Absynpp_vardecl2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Vardecl*,_Bool);
struct Cyc_PP_Doc*Cyc_Absynpp_aggrdecl2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Aggrdecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_enumdecl2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Enumdecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_datatypedecl2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Datatypedecl*);
struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(struct Cyc_Absynpp_Printer*,void*);static char _TmpG0[4U]="Cyc";
# 75
struct _fat_ptr Cyc_Absynpp_cyc_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 4U};
struct _fat_ptr*Cyc_Absynpp_cyc_stringptr=(struct _fat_ptr*)& Cyc_Absynpp_cyc_string;static char _TmpG1[14U]="__NoCycPrefix";
# 79
static struct _fat_ptr Cyc_Absynpp_nocyc_str={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 14U};
static struct _fat_ptr*Cyc_Absynpp_nocyc_strptr=(struct _fat_ptr*)& Cyc_Absynpp_nocyc_str;
# 83
int Cyc_Absynpp_print_for_cycdoc=(int)((_Bool)0);
# 85
struct Cyc_Absynpp_Params Cyc_Absynpp_cyc_params_r={(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)1,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)1,(_Bool)1,(_Bool)0,(_Bool)1,(_Bool)0,(_Bool)1,0};
# 103
struct Cyc_Absynpp_Params Cyc_Absynpp_cyci_params_r={(_Bool)1,(_Bool)0,(_Bool)1,(_Bool)0,(_Bool)1,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)1,(_Bool)1,(_Bool)0,(_Bool)1,(_Bool)0,(_Bool)1,0};
# 121
struct Cyc_Absynpp_Params Cyc_Absynpp_c_params_r={(_Bool)1,(_Bool)1,(_Bool)1,(_Bool)1,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)1,(_Bool)0,0};
# 139
struct Cyc_Absynpp_Params Cyc_Absynpp_tc_params_r={(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)1,(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)1,(_Bool)1,(_Bool)0,(_Bool)1,(_Bool)0,(_Bool)0,0};struct Cyc_Absynpp_Printer{struct Cyc_Absynpp_Params params;_Bool marks;};
# 164
struct Cyc_Absynpp_Printer*Cyc_Absynpp_new_printer(struct Cyc_Absynpp_Params*params){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absynpp_Params*_T1;{struct Cyc_Absynpp_Printer*_T2=_cycalloc(sizeof(struct Cyc_Absynpp_Printer));_T1= params;
_T2->params= *_T1;_T2->marks= (_Bool)0;_T0= (struct Cyc_Absynpp_Printer*)_T2;}return _T0;}
# 169
static struct Cyc_Absynpp_Printer*Cyc_Absynpp_message_printer_with(struct Cyc_Absynpp_Params*params){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absynpp_Printer*_T1;
struct Cyc_Absynpp_Printer*pp=Cyc_Absynpp_new_printer(params);_T0= pp;
_T0->marks= (_Bool)1;_T1= pp;
return _T1;}
# 176
static struct Cyc_Absynpp_Printer*Cyc_Absynpp_message_printer (void){struct Cyc_Absynpp_Params*_T0;struct Cyc_Absynpp_Params*_T1;struct Cyc_Absynpp_Printer*_T2;_T0= & Cyc_Absynpp_tc_params_r;_T1= (struct Cyc_Absynpp_Params*)_T0;_T2= Cyc_Absynpp_message_printer_with(_T1);return _T2;}
# 179
static struct _fat_ptr Cyc_Absynpp_var_number(struct Cyc_Absynpp_Printer*pp,enum Cyc_Warn_VarKind kind,uintptr_t key){struct _fat_ptr _T0;struct Cyc_Absynpp_Printer*_T1;_Bool _T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;uintptr_t _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T1= pp;_T2= _T1->marks;
if(!_T2)goto _TL0;_T0= Cyc_Warn_var_mark(kind,key);goto _TL1;_TL0:{struct Cyc_Int_pa_PrintArg_struct _T8;_T8.tag= 1;_T5= key;_T8.f1= (unsigned)_T5;_T4= _T8;}{struct Cyc_Int_pa_PrintArg_struct _T8=_T4;void*_T9[1];_T9[0]= & _T8;_T6= _tag_fat("%u",sizeof(char),3U);_T7= _tag_fat(_T9,sizeof(void*),1);_T3= Cyc_aprintf(_T6,_T7);}_T0= _T3;_TL1: return _T0;}
# 183
static void Cyc_Absynpp_curr_namespace_add(struct Cyc_Absynpp_Printer*pp,struct _fat_ptr*v){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absynpp_Printer*_T1;struct Cyc_Absynpp_Params _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;_T0= pp;_T1= pp;_T2= _T1->params;_T3= _T2.curr_namespace;{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));
_T5->hd= v;_T5->tl= 0;_T4= (struct Cyc_List_List*)_T5;}({__typeof__(Cyc_List_imp_append(_T3,_T4))_T5=Cyc_List_imp_append(_T3,_T4);_T0->params.curr_namespace= _T5;});}
# 187
static void Cyc_Absynpp_suppr_last(struct Cyc_List_List**l){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List**_T5;struct Cyc_List_List*_T6;struct Cyc_List_List**_T7;_T0= l;_T1= *_T0;_T2= 
# 189
_check_null(_T1);_T3= _T2->tl;if(_T3!=0)goto _TL2;_T4= l;
*_T4= 0;goto _TL3;
# 192
_TL2: _T5= l;_T6= *_T5;_T7= & _T6->tl;Cyc_Absynpp_suppr_last(_T7);_TL3:;}
# 195
static void Cyc_Absynpp_curr_namespace_drop(struct Cyc_Absynpp_Printer*pp){struct Cyc_Absynpp_Printer*_T0;struct Cyc_List_List**_T1;_T0= pp;_T1= & _T0->params.curr_namespace;Cyc_Absynpp_suppr_last(_T1);}
# 197
struct _fat_ptr Cyc_Absynpp_char_escape(unsigned char c){unsigned char _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;unsigned char _TC;int _TD;unsigned char _TE;int _TF;size_t _T10;struct _fat_ptr _T11;unsigned char*_T12;char*_T13;char*_T14;unsigned char _T15;size_t _T16;unsigned char*_T17;char*_T18;struct _fat_ptr _T19;size_t _T1A;struct _fat_ptr _T1B;unsigned char*_T1C;char*_T1D;char*_T1E;size_t _T1F;unsigned char*_T20;char*_T21;struct _fat_ptr _T22;unsigned char*_T23;char*_T24;unsigned char _T25;int _T26;int _T27;int _T28;size_t _T29;unsigned char*_T2A;char*_T2B;struct _fat_ptr _T2C;unsigned char*_T2D;char*_T2E;unsigned char _T2F;int _T30;int _T31;int _T32;size_t _T33;unsigned char*_T34;char*_T35;struct _fat_ptr _T36;unsigned char*_T37;char*_T38;unsigned char _T39;int _T3A;int _T3B;int _T3C;size_t _T3D;unsigned char*_T3E;char*_T3F;struct _fat_ptr _T40;_T0= c;_T1= (int)_T0;switch(_T1){case 7: _T2= 
# 200
_tag_fat("\\a",sizeof(char),3U);return _T2;case 8: _T3= 
# 202
_tag_fat("\\b",sizeof(char),3U);return _T3;case 12: _T4= 
# 204
_tag_fat("\\f",sizeof(char),3U);return _T4;case 10: _T5= 
# 206
_tag_fat("\\n",sizeof(char),3U);return _T5;case 13: _T6= 
# 208
_tag_fat("\\r",sizeof(char),3U);return _T6;case 9: _T7= 
# 210
_tag_fat("\\t",sizeof(char),3U);return _T7;case 11: _T8= 
# 212
_tag_fat("\\v",sizeof(char),3U);return _T8;case 92: _T9= 
# 214
_tag_fat("\\\\",sizeof(char),3U);return _T9;case 34: _TA= 
# 216
_tag_fat("\"",sizeof(char),2U);return _TA;case 39: _TB= 
# 218
_tag_fat("\\'",sizeof(char),3U);return _TB;default: _TC= c;_TD= (int)_TC;
# 220
if(_TD < 32)goto _TL5;_TE= c;_TF= (int)_TE;if(_TF > 126)goto _TL5;_T10= (size_t)2U;{
struct _fat_ptr t=Cyc_Core_new_string(_T10);_T11= t;{struct _fat_ptr _T41=_fat_ptr_plus(_T11,sizeof(char),0U);_T12= _T41.curr;_T13= (char*)_T12;_T14= _check_null(_T13);{char _T42=*_T14;_T15= c;{char _T43=(char)_T15;_T16= _get_fat_size(_T41,sizeof(char));if(_T16!=1U)goto _TL7;if(_T42!=0)goto _TL7;if(_T43==0)goto _TL7;_throw_arraybounds();goto _TL8;_TL7: _TL8: _T17= _T41.curr;_T18= (char*)_T17;*_T18= _T43;}}}_T19= t;
# 223
return _T19;}_TL5: _T1A= (size_t)5U;{
# 225
struct _fat_ptr t=Cyc_Core_new_string(_T1A);_T1B= t;{struct _fat_ptr _T41=_fat_ptr_plus(_T1B,sizeof(char),0U);_T1C= _T41.curr;_T1D= (char*)_T1C;_T1E= _check_null(_T1D);{char _T42=*_T1E;char _T43='\\';_T1F= _get_fat_size(_T41,sizeof(char));if(_T1F!=1U)goto _TL9;if(_T42!=0)goto _TL9;if(_T43==0)goto _TL9;_throw_arraybounds();goto _TLA;_TL9: _TLA: _T20= _T41.curr;_T21= (char*)_T20;*_T21= _T43;}}_T22= t;{struct _fat_ptr _T41=_fat_ptr_plus(_T22,sizeof(char),1U);_T23= _T41.curr;_T24= (char*)_T23;{char _T42=*_T24;_T25= c >> 6;_T26= (int)_T25;_T27= _T26 & 3;_T28= 48 + _T27;{char _T43=(char)_T28;_T29= _get_fat_size(_T41,sizeof(char));if(_T29!=1U)goto _TLB;if(_T42!=0)goto _TLB;if(_T43==0)goto _TLB;_throw_arraybounds();goto _TLC;_TLB: _TLC: _T2A= _T41.curr;_T2B= (char*)_T2A;*_T2B= _T43;}}}_T2C= t;{struct _fat_ptr _T41=_fat_ptr_plus(_T2C,sizeof(char),2U);_T2D= _T41.curr;_T2E= (char*)_T2D;{char _T42=*_T2E;_T2F= c >> 3;_T30= (int)_T2F;_T31= _T30 & 7;_T32= 48 + _T31;{char _T43=(char)_T32;_T33= _get_fat_size(_T41,sizeof(char));if(_T33!=1U)goto _TLD;if(_T42!=0)goto _TLD;if(_T43==0)goto _TLD;_throw_arraybounds();goto _TLE;_TLD: _TLE: _T34= _T41.curr;_T35= (char*)_T34;*_T35= _T43;}}}_T36= t;{struct _fat_ptr _T41=_fat_ptr_plus(_T36,sizeof(char),3U);_T37= _T41.curr;_T38= (char*)_T37;{char _T42=*_T38;_T39= c >> 0;_T3A= (int)_T39;_T3B= _T3A & 7;_T3C= 48 + _T3B;{char _T43=(char)_T3C;_T3D= _get_fat_size(_T41,sizeof(char));if(_T3D!=1U)goto _TLF;if(_T42!=0)goto _TLF;if(_T43==0)goto _TLF;_throw_arraybounds();goto _TL10;_TLF: _TL10: _T3E= _T41.curr;_T3F= (char*)_T3E;*_T3F= _T43;}}}_T40= t;
# 230
return _T40;}};}
# 234
static _Bool Cyc_Absynpp_special(struct _fat_ptr s){struct _fat_ptr _T0;size_t _T1;int _T2;struct _fat_ptr _T3;int _T4;size_t _T5;unsigned char*_T6;const char*_T7;char _T8;int _T9;char _TA;int _TB;char _TC;int _TD;char _TE;int _TF;_Bool _T10;_Bool _T11;_T0= s;_T1= 
_get_fat_size(_T0,sizeof(char));_T2= (int)_T1;{int sz=_T2 - 1;{
# 237
int i=0;_TL14: if(i < sz)goto _TL12;else{goto _TL13;}
_TL12: _T3= s;_T4= i;_T5= (size_t)_T4;_T6= _check_fat_subscript(_T3,sizeof(char),_T5);_T7= (const char*)_T6;{char c=*_T7;_T8= c;_T9= (int)_T8;
if(_T9 <= 32)goto _TL17;else{goto _TL1A;}_TL1A: _TA= c;_TB= (int)_TA;if(_TB >= 126)goto _TL17;else{goto _TL19;}_TL19: _TC= c;_TD= (int)_TC;if(_TD==34)goto _TL17;else{goto _TL18;}_TL18: _TE= c;_TF= (int)_TE;if(_TF==92)goto _TL17;else{goto _TL15;}
_TL17: _T10= (_Bool)1;return _T10;_TL15:;}
# 237
i= i + 1;goto _TL14;_TL13:;}_T11= (_Bool)0;
# 242
return _T11;}}
# 245
static int Cyc_Absynpp_append_char(struct _fat_ptr s,int j,struct _fat_ptr c){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct _fat_ptr _T3;int _T4;size_t _T5;unsigned char*_T6;char*_T7;struct _fat_ptr _T8;unsigned char*_T9;char*_TA;char*_TB;size_t _TC;size_t _TD;unsigned char*_TE;char*_TF;int _T10;{
size_t i=(size_t)0U;_TL1E: _T0= i;_T1= c;_T2= _get_fat_size(_T1,sizeof(char));if(_T0 < _T2)goto _TL1C;else{goto _TL1D;}
_TL1C: _T3= s;_T4= j;_T5= (size_t)_T4;{struct _fat_ptr _T11=_fat_ptr_plus(_T3,sizeof(char),_T5);_T6= _check_fat_subscript(_T11,sizeof(char),0U);_T7= (char*)_T6;{char _T12=*_T7;_T8= c;_T9= _T8.curr;_TA= (char*)_T9;_TB= _check_null(_TA);_TC= i;{char _T13=_TB[_TC];_TD= _get_fat_size(_T11,sizeof(char));if(_TD!=1U)goto _TL1F;if(_T12!=0)goto _TL1F;if(_T13==0)goto _TL1F;_throw_arraybounds();goto _TL20;_TL1F: _TL20: _TE= _T11.curr;_TF= (char*)_TE;*_TF= _T13;}}}
j= j + 1;
# 246
i= i + 1;goto _TL1E;_TL1D:;}_T10= j;
# 250
return _T10;}
# 253
struct _fat_ptr Cyc_Absynpp_string_escape(struct _fat_ptr s){_Bool _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;size_t _T3;int _T4;struct _fat_ptr _T5;int _T6;size_t _T7;unsigned char*_T8;const char*_T9;char _TA;int _TB;struct _fat_ptr _TC;int _TD;size_t _TE;unsigned char*_TF;const char*_T10;int _T11;char _T12;int _T13;char _T14;int _T15;int _T16;size_t _T17;struct _fat_ptr _T18;unsigned char*_T19;const char*_T1A;int _T1B;size_t _T1C;int _T1D;int _T1E;struct _fat_ptr _T1F;int _T20;struct _fat_ptr _T21;int _T22;struct _fat_ptr _T23;int _T24;struct _fat_ptr _T25;int _T26;struct _fat_ptr _T27;int _T28;struct _fat_ptr _T29;int _T2A;struct _fat_ptr _T2B;int _T2C;struct _fat_ptr _T2D;int _T2E;struct _fat_ptr _T2F;int _T30;struct _fat_ptr _T31;int _T32;struct _fat_ptr _T33;int _T34;struct _fat_ptr _T35;int _T36;struct _fat_ptr _T37;int _T38;struct _fat_ptr _T39;int _T3A;struct _fat_ptr _T3B;int _T3C;struct _fat_ptr _T3D;int _T3E;struct _fat_ptr _T3F;int _T40;struct _fat_ptr _T41;char _T42;int _T43;char _T44;int _T45;int _T46;struct _fat_ptr _T47;int _T48;struct _fat_ptr _T49;char _T4A;int _T4B;unsigned char _T4C;int _T4D;int _T4E;int _T4F;unsigned char _T50;int _T51;int _T52;int _T53;unsigned char _T54;int _T55;int _T56;int _T57;struct _fat_ptr _T58;int _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;_T0= 
Cyc_Absynpp_special(s);if(_T0)goto _TL21;else{goto _TL23;}
_TL23: _T1= s;return _T1;_TL21: _T2= s;_T3= 
# 257
_get_fat_size(_T2,sizeof(char));_T4= (int)_T3;{int n=_T4 - 1;
# 259
if(n <= 0)goto _TL24;_T5= s;_T6= n;_T7= (size_t)_T6;_T8= _check_fat_subscript(_T5,sizeof(char),_T7);_T9= (const char*)_T8;_TA= *_T9;_TB= (int)_TA;if(_TB!=0)goto _TL24;
n= n + -1;goto _TL25;_TL24: _TL25: {
# 264
int len=0;{
int i=0;_TL29: if(i <= n)goto _TL27;else{goto _TL28;}
_TL27: _TC= s;_TD= i;_TE= (size_t)_TD;_TF= _check_fat_subscript(_TC,sizeof(char),_TE);_T10= (const char*)_TF;{char _T5C=*_T10;char _T5D;_T11= (int)_T5C;switch(_T11){case 7: goto _LL4;case 8: _LL4: goto _LL6;case 12: _LL6: goto _LL8;case 10: _LL8: goto _LLA;case 13: _LLA: goto _LLC;case 9: _LLC: goto _LLE;case 11: _LLE: goto _LL10;case 92: _LL10: goto _LL12;case 34: _LL12:
# 276
 len= len + 2;goto _LL0;default: _T5D= _T5C;{char c=_T5D;_T12= c;_T13= (int)_T12;
# 279
if(_T13 < 32)goto _TL2B;_T14= c;_T15= (int)_T14;if(_T15 > 126)goto _TL2B;
len= len + 1;goto _TL2C;
# 282
_TL2B: len= len + 4;_TL2C: goto _LL0;}}_LL0:;}
# 265
i= i + 1;goto _TL29;_TL28:;}_T16= len + 1;_T17= (size_t)_T16;{
# 288
struct _fat_ptr t=Cyc_Core_new_string(_T17);
int j=0;{
int i=0;_TL30: if(i <= n)goto _TL2E;else{goto _TL2F;}
_TL2E: _T18= s;_T19= _T18.curr;_T1A= (const char*)_T19;_T1B= i;_T1C= (size_t)_T1B;{char _T5C=_T1A[_T1C];char _T5D;_T1D= (int)_T5C;switch(_T1D){case 7:{char _T5E[2];
# 293
_T5E[0]= '\\';_T5E[1]= 'a';_T1F= t;_T20= j;_T21= _tag_fat(_T5E,sizeof(char),2);_T1E= Cyc_Absynpp_append_char(_T1F,_T20,_T21);}j= _T1E;goto _LL15;case 8:{char _T5E[2];
# 296
_T5E[0]= '\\';_T5E[1]= 'b';_T23= t;_T24= j;_T25= _tag_fat(_T5E,sizeof(char),2);_T22= Cyc_Absynpp_append_char(_T23,_T24,_T25);}j= _T22;goto _LL15;case 12:{char _T5E[2];
# 299
_T5E[0]= '\\';_T5E[1]= 'f';_T27= t;_T28= j;_T29= _tag_fat(_T5E,sizeof(char),2);_T26= Cyc_Absynpp_append_char(_T27,_T28,_T29);}j= _T26;goto _LL15;case 10:{char _T5E[2];
# 302
_T5E[0]= '\\';_T5E[1]= 'n';_T2B= t;_T2C= j;_T2D= _tag_fat(_T5E,sizeof(char),2);_T2A= Cyc_Absynpp_append_char(_T2B,_T2C,_T2D);}j= _T2A;goto _LL15;case 13:{char _T5E[2];
# 305
_T5E[0]= '\\';_T5E[1]= 'r';_T2F= t;_T30= j;_T31= _tag_fat(_T5E,sizeof(char),2);_T2E= Cyc_Absynpp_append_char(_T2F,_T30,_T31);}j= _T2E;goto _LL15;case 9:{char _T5E[2];
# 308
_T5E[0]= '\\';_T5E[1]= 't';_T33= t;_T34= j;_T35= _tag_fat(_T5E,sizeof(char),2);_T32= Cyc_Absynpp_append_char(_T33,_T34,_T35);}j= _T32;goto _LL15;case 11:{char _T5E[2];
# 311
_T5E[0]= '\\';_T5E[1]= 'v';_T37= t;_T38= j;_T39= _tag_fat(_T5E,sizeof(char),2);_T36= Cyc_Absynpp_append_char(_T37,_T38,_T39);}j= _T36;goto _LL15;case 92:{char _T5E[2];
# 314
_T5E[0]= '\\';_T5E[1]= '\\';_T3B= t;_T3C= j;_T3D= _tag_fat(_T5E,sizeof(char),2);_T3A= Cyc_Absynpp_append_char(_T3B,_T3C,_T3D);}j= _T3A;goto _LL15;case 34:{char _T5E[2];
# 317
_T5E[0]= '\\';_T5E[1]= '"';_T3F= t;_T40= j;_T41= _tag_fat(_T5E,sizeof(char),2);_T3E= Cyc_Absynpp_append_char(_T3F,_T40,_T41);}j= _T3E;goto _LL15;default: _T5D= _T5C;{char c=_T5D;_T42= c;_T43= (int)_T42;
# 320
if(_T43 < 32)goto _TL32;_T44= c;_T45= (int)_T44;if(_T45 > 126)goto _TL32;{char _T5E[1];_T5E[0]= c;_T47= t;_T48= j;_T49= _tag_fat(_T5E,sizeof(char),1);_T46= Cyc_Absynpp_append_char(_T47,_T48,_T49);}
j= _T46;goto _TL33;
# 323
_TL32: _T4A= c;{unsigned char uc=(unsigned char)_T4A;{char _T5E[4];
# 326
_T5E[0]= '\\';_T4C= uc >> 6;_T4D= (int)_T4C;_T4E= _T4D & 7;_T4F= 48 + _T4E;
_T5E[1]= (char)_T4F;_T50= uc >> 3;_T51= (int)_T50;_T52= _T51 & 7;_T53= 48 + _T52;
_T5E[2]= (char)_T53;_T54= uc >> 0;_T55= (int)_T54;_T56= _T55 & 7;_T57= 48 + _T56;
_T5E[3]= (char)_T57;_T58= t;_T59= j;_T5A= _tag_fat(_T5E,sizeof(char),4);_T4B= Cyc_Absynpp_append_char(_T58,_T59,_T5A);}
# 326
j= _T4B;}_TL33: goto _LL15;}}_LL15:;}
# 290
i= i + 1;goto _TL30;_TL2F:;}_T5B= t;
# 335
return _T5B;}}}}extern struct Cyc_PP_Doc*Cyc_PP_textptr(struct _fat_ptr*);void* __attribute__((weak )) Cyc_PP_textptr__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_PP_textptr((struct _fat_ptr*)a0);}const struct _CycFn Cyc_PP_textptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_PP_textptr__entry,(void(*)(void))Cyc_PP_textptr};static char _TmpG2[6U]="const";static char _TmpG3[9U]="volatile";static char _TmpG4[9U]="restrict";
# 338
struct Cyc_PP_Doc*Cyc_Absynpp_tqual2doc(struct Cyc_Absyn_Tqual tq){struct Cyc_Absyn_Tqual _T0;_Bool _T1;struct Cyc_List_List*_T2;struct _fat_ptr*_T3;struct Cyc_Absyn_Tqual _T4;_Bool _T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;struct Cyc_Absyn_Tqual _T8;_Bool _T9;struct Cyc_List_List*_TA;struct _fat_ptr*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;const struct _CycFn*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_PP_Doc*_T12;
static struct _fat_ptr restrict_string={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 9U};
static struct _fat_ptr volatile_string={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 9U};
static struct _fat_ptr const_string={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 6U};
# 343
struct Cyc_List_List*l=0;_T0= tq;_T1= _T0.q_restrict;
if(!_T1)goto _TL34;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_T3= & restrict_string;
_T13->hd= (struct _fat_ptr*)_T3;_T13->tl= l;_T2= (struct Cyc_List_List*)_T13;}l= _T2;goto _TL35;_TL34: _TL35: _T4= tq;_T5= _T4.q_volatile;
if(!_T5)goto _TL36;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_T7= & volatile_string;
_T13->hd= (struct _fat_ptr*)_T7;_T13->tl= l;_T6= (struct Cyc_List_List*)_T13;}l= _T6;goto _TL37;_TL36: _TL37: _T8= tq;_T9= _T8.print_const;
if(!_T9)goto _TL38;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TB= & const_string;
_T13->hd= (struct _fat_ptr*)_TB;_T13->tl= l;_TA= (struct Cyc_List_List*)_T13;}l= _TA;goto _TL39;_TL38: _TL39: _TC= 
# 351
_tag_fat("",sizeof(char),1U);_TD= _tag_fat(" ",sizeof(char),2U);_TE= _tag_fat(" ",sizeof(char),2U);_TF= & Cyc_PP_textptr__fn;_T10= l;_T11= Cyc_List_map(_TF,_T10);_T12= Cyc_PP_egroup(_TC,_TD,_TE,_T11);return _T12;}
# 354
struct _fat_ptr Cyc_Absynpp_kind2string(struct Cyc_Absyn_Kind*ka){struct _fat_ptr _T0;_T0= Cyc_Kinds_kind2string(ka);return _T0;}
# 356
struct Cyc_PP_Doc*Cyc_Absynpp_kind2doc(struct Cyc_Absyn_Kind*k){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_kind2string(k);_T1= Cyc_PP_text(_T0);return _T1;}
# 358
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*c){int*_T0;unsigned _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;int _T4;struct _fat_ptr _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;
void*_T9=Cyc_Kinds_compress_kb(c);struct Cyc_Absyn_Kind*_TA;_T0= (int*)_T9;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_Kind*k=_TA;_T2= 
# 361
Cyc_Absynpp_kind2string(k);return _T2;}case 1: _T4= Cyc_PP_tex_output;
# 364
if(!_T4)goto _TL3B;_T3= _tag_fat("{?}",sizeof(char),4U);goto _TL3C;_TL3B: _T3= _tag_fat("?",sizeof(char),2U);_TL3C: return _T3;default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TB=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T9;_TA= _TB->f2;}{struct Cyc_Absyn_Kind*k=_TA;{struct Cyc_String_pa_PrintArg_struct _TB;_TB.tag= 0;
# 366
({__typeof__(Cyc_Absynpp_kind2string(k))_TC=Cyc_Absynpp_kind2string(k);_TB.f1= _TC;});_T6= _TB;}{struct Cyc_String_pa_PrintArg_struct _TB=_T6;void*_TC[1];_TC[0]= & _TB;_T7= _tag_fat("<=%s",sizeof(char),5U);_T8= _tag_fat(_TC,sizeof(void*),1);_T5= Cyc_aprintf(_T7,_T8);}return _T5;}};}
# 371
struct Cyc_PP_Doc*Cyc_Absynpp_kindbound2doc(void*c){int*_T0;unsigned _T1;struct _fat_ptr _T2;struct Cyc_PP_Doc*_T3;struct Cyc_PP_Doc*_T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_PP_Doc*_T9;
void*_TA=Cyc_Kinds_compress_kb(c);struct Cyc_Absyn_Kind*_TB;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TC=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Kind*k=_TB;_T2= 
# 374
Cyc_Absynpp_kind2string(k);_T3= Cyc_PP_text(_T2);return _T3;}case 1: _T5= Cyc_PP_tex_output;
# 377
if(!_T5)goto _TL3E;_T6= _tag_fat("{?}",sizeof(char),4U);_T4= Cyc_PP_text(_T6);goto _TL3F;_TL3E: _T7= _tag_fat("?",sizeof(char),2U);_T4= Cyc_PP_text(_T7);_TL3F: return _T4;default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TC=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_TA;_TB= _TC->f2;}{struct Cyc_Absyn_Kind*k=_TB;_T8= 
# 379
Cyc_Absynpp_kind2string(k);_T9= Cyc_PP_text(_T8);return _T9;}};}extern struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(struct Cyc_Absynpp_Printer*,void*);void* __attribute__((weak )) Cyc_Absynpp_typ2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_typ2doc((struct Cyc_Absynpp_Printer*)a0,a1);}const struct _CycFn Cyc_Absynpp_typ2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_typ2doc__entry,(void(*)(void))Cyc_Absynpp_typ2doc};
# 383
static struct Cyc_PP_Doc*Cyc_Absynpp_tps2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*ts){const struct _CycFn*_T0;struct Cyc_Absynpp_Printer*_T1;void*_T2;struct Cyc_List_List*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;struct Cyc_PP_Doc*_T8;_T0= & Cyc_Absynpp_typ2doc__fn;_T1= pp;_T2= (void*)_T1;_T3= ts;{
struct Cyc_List_List*l=Cyc_List_map_c(_T0,_T2,_T3);_T4= 
_tag_fat("<",sizeof(char),2U);_T5= _tag_fat(">",sizeof(char),2U);_T6= _tag_fat(",",sizeof(char),2U);_T7= l;_T8= Cyc_PP_egroup(_T4,_T5,_T6,_T7);return _T8;}}
# 389
static uintptr_t Cyc_Absynpp_temp_tvar_id(struct _fat_ptr name){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct _fat_ptr _T3;unsigned char*_T4;const char*_T5;const char*_T6;size_t _T7;char _T8;int _T9;uintptr_t _TA;uintptr_t _TB;uintptr_t _TC;struct _fat_ptr _TD;unsigned char*_TE;const char*_TF;size_t _T10;char _T11;int _T12;int _T13;uintptr_t _T14;uintptr_t _T15;
uintptr_t id=(uintptr_t)0U;{
size_t i=(size_t)1U;_TL43: _T0= i;_T1= name;_T2= _get_fat_size(_T1,sizeof(char));if(_T0 < _T2)goto _TL44;else{goto _TL42;}_TL44: _T3= name;_T4= _T3.curr;_T5= (const char*)_T4;_T6= _check_null(_T5);_T7= i;_T8= _T6[_T7];_T9= (int)_T8;if(_T9!=0)goto _TL41;else{goto _TL42;}
_TL41: _TA= id;_TB= (uintptr_t)10;_TC= _TA * _TB;_TD= name;_TE= _TD.curr;_TF= (const char*)_TE;_T10= i;_T11= _TF[_T10];_T12= (int)_T11;_T13= _T12 - 48;_T14= (uintptr_t)_T13;id= _TC + _T14;
# 391
i= i + 1;goto _TL43;_TL42:;}_T15= id;
# 393
return _T15;}
# 396
struct Cyc_PP_Doc*Cyc_Absynpp_tvar2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct Cyc_Absynpp_Printer*_T2;struct Cyc_Absynpp_Params _T3;_Bool _T4;_Bool _T5;struct Cyc_Absyn_Tvar*_T6;void*_T7;int*_T8;unsigned _T9;struct _fat_ptr _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct Cyc_String_pa_PrintArg_struct _TC;struct Cyc_Absynpp_Printer*_TD;uintptr_t _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_PP_Doc*_T11;struct Cyc_PP_Doc*_T12;_T0= tv;_T1= _T0->name;{
struct _fat_ptr n=*_T1;_T2= pp;_T3= _T2->params;_T4= _T3.rewrite_temp_tvars;
# 401
if(!_T4)goto _TL45;_T5= Cyc_Tcutil_is_temp_tvar(tv);if(!_T5)goto _TL45;{
struct _fat_ptr kstring=_tag_fat("K",sizeof(char),2U);_T6= tv;_T7= _T6->kind;{
void*_T13=Cyc_Kinds_compress_kb(_T7);struct Cyc_Absyn_Kind*_T14;_T8= (int*)_T13;_T9= *_T8;switch(_T9){case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T15=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T13;_T14= _T15->f2;}{struct Cyc_Absyn_Kind*k=_T14;_T14= k;goto _LL4;}case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T15=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T13;_T14= _T15->f1;}_LL4: {struct Cyc_Absyn_Kind*k=_T14;
# 407
kstring= Cyc_Absynpp_kind2string(k);goto _LL0;}default: goto _LL0;}_LL0:;}{struct Cyc_String_pa_PrintArg_struct _T13;_T13.tag= 0;
# 412
_T13.f1= kstring;_TB= _T13;}{struct Cyc_String_pa_PrintArg_struct _T13=_TB;{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_TD= pp;_TE= Cyc_Absynpp_temp_tvar_id(n);({__typeof__(Cyc_Absynpp_var_number(_TD,1U,_TE))_T15=Cyc_Absynpp_var_number(_TD,1U,_TE);_T14.f1= _T15;});_TC= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_TC;void*_T15[2];_T15[0]= & _T13;_T15[1]= & _T14;_TF= _tag_fat("`G%s%s",sizeof(char),7U);_T10= _tag_fat(_T15,sizeof(void*),2);_TA= Cyc_aprintf(_TF,_T10);}}_T11= Cyc_PP_text(_TA);return _T11;}_TL45: _T12= 
# 414
Cyc_PP_text(n);return _T12;}}
# 417
struct Cyc_PP_Doc*Cyc_Absynpp_ktvar2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= tv;_T1= _T0->kind;{
void*_T8=Cyc_Kinds_compress_kb(_T1);struct Cyc_Absyn_Kind*_T9;_T2= (int*)_T8;_T3= *_T2;switch(_T3){case 1: _T4= 
# 420
Cyc_Absynpp_tvar2doc(pp,tv);return _T4;case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_TA=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T8;_T9= _TA->f2;}{struct Cyc_Absyn_Kind*k=_T9;_T9= k;goto _LL6;}default:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TA=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8;_T9= _TA->f1;}_LL6: {struct Cyc_Absyn_Kind*k=_T9;{struct Cyc_PP_Doc*_TA[3];
# 427
({__typeof__(Cyc_Absynpp_tvar2doc(pp,tv))_TB=Cyc_Absynpp_tvar2doc(pp,tv);_TA[0]= _TB;});_T6= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T6))_TB=Cyc_PP_text(_T6);_TA[1]= _TB;});({__typeof__(Cyc_Absynpp_kind2doc(k))_TB=Cyc_Absynpp_kind2doc(k);_TA[2]= _TB;});_T7= _tag_fat(_TA,sizeof(struct Cyc_PP_Doc*),3);_T5= Cyc_PP_cat(_T7);}return _T5;}};}}void* __attribute__((weak )) Cyc_Absynpp_ktvar2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_ktvar2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Absynpp_ktvar2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_ktvar2doc__entry,(void(*)(void))Cyc_Absynpp_ktvar2doc};
# 431
struct Cyc_PP_Doc*Cyc_Absynpp_ktvars2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*tvs){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_Absynpp_Printer*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_PP_Doc*_T8;_T0= 
_tag_fat("<",sizeof(char),2U);_T1= _tag_fat(">",sizeof(char),2U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_ktvar2doc__fn;_T4= pp;_T5= (void*)_T4;_T6= tvs;_T7= Cyc_List_map_c(_T3,_T5,_T6);_T8= Cyc_PP_egroup(_T0,_T1,_T2,_T7);return _T8;}void* __attribute__((weak )) Cyc_Absynpp_tvar2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_tvar2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Absynpp_tvar2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_tvar2doc__entry,(void(*)(void))Cyc_Absynpp_tvar2doc};
# 435
struct Cyc_PP_Doc*Cyc_Absynpp_tvars2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_Absynpp_Printer*_T1;struct Cyc_Absynpp_Params _T2;_Bool _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;const struct _CycFn*_T7;struct Cyc_Absynpp_Printer*_T8;void*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_PP_Doc*_TC;_T1= pp;_T2= _T1->params;_T3= _T2.print_all_kinds;
if(!_T3)goto _TL49;_T0= & Cyc_Absynpp_ktvar2doc__fn;goto _TL4A;_TL49: _T0= & Cyc_Absynpp_tvar2doc__fn;_TL4A: {const struct _CycFn*f=_T0;_T4= 
# 438
_tag_fat("<",sizeof(char),2U);_T5= _tag_fat(">",sizeof(char),2U);_T6= _tag_fat(",",sizeof(char),2U);_T7= f;_T8= pp;_T9= (void*)_T8;_TA= tvs;_TB= Cyc_List_map_c(_T7,_T9,_TA);_TC= Cyc_PP_egroup(_T4,_T5,_T6,_TB);return _TC;}}struct _tuple20{struct Cyc_Absyn_Tqual f0;void*f1;};
# 441
struct Cyc_PP_Doc*Cyc_Absynpp_arg2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple20*t){struct Cyc_Absynpp_Printer*_T0;struct _tuple20*_T1;struct _tuple20 _T2;struct Cyc_Absyn_Tqual _T3;struct _tuple20*_T4;struct _tuple20 _T5;void*_T6;struct Cyc_PP_Doc*_T7;_T0= pp;_T1= t;_T2= *_T1;_T3= _T2.f0;_T4= t;_T5= *_T4;_T6= _T5.f1;_T7= Cyc_Absynpp_tqtd2doc(_T0,_T3,_T6,0);return _T7;}struct _tuple20;void* __attribute__((weak )) Cyc_Absynpp_arg2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_arg2doc((struct Cyc_Absynpp_Printer*)a0,(struct _tuple20*)a1);}const struct _CycFn Cyc_Absynpp_arg2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_arg2doc__entry,(void(*)(void))Cyc_Absynpp_arg2doc};
# 443
struct Cyc_PP_Doc*Cyc_Absynpp_args2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*ts){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_Absynpp_Printer*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_PP_Doc*_T8;_T0= 
_tag_fat("(",sizeof(char),2U);_T1= _tag_fat(")",sizeof(char),2U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_arg2doc__fn;_T4= pp;_T5= (void*)_T4;_T6= ts;_T7= Cyc_List_map_c(_T3,_T5,_T6);_T8= Cyc_PP_group(_T0,_T1,_T2,_T7);return _T8;}
# 447
struct Cyc_PP_Doc*Cyc_Absynpp_noncallatt2doc(void*att){void*_T0;int*_T1;unsigned _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;_T0= att;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: _T3= 
# 452
Cyc_PP_nil_doc();return _T3;default: _T4= 
# 454
Cyc_Absynpp_attribute2string(att);_T5= Cyc_PP_text(_T4);return _T5;};}
# 459
struct Cyc_PP_Doc*Cyc_Absynpp_callconv2doc(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct Cyc_List_List*_T9;struct Cyc_PP_Doc*_TA;
_TL4F: if(atts!=0)goto _TL4D;else{goto _TL4E;}
_TL4D: _T0= atts;{void*_TB=_T0->hd;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 1: _T3= 
# 463
_tag_fat(" _stdcall ",sizeof(char),11U);_T4= Cyc_PP_text(_T3);return _T4;case 2: _T5= 
# 465
_tag_fat(" _cdecl ",sizeof(char),9U);_T6= Cyc_PP_text(_T5);return _T6;case 3: _T7= 
# 467
_tag_fat(" _fastcall ",sizeof(char),12U);_T8= Cyc_PP_text(_T7);return _T8;default: goto _LL0;}_LL0:;}_T9= atts;
# 460
atts= _T9->tl;goto _TL4F;_TL4E: _TA= 
# 471
Cyc_PP_nil_doc();return _TA;}void* __attribute__((weak )) Cyc_Absynpp_noncallatt2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_noncallatt2doc(a0);}const struct _CycFn Cyc_Absynpp_noncallatt2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_noncallatt2doc__entry,(void(*)(void))Cyc_Absynpp_noncallatt2doc};
# 475
struct Cyc_PP_Doc*Cyc_Absynpp_noncallconv2doc(struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;_Bool _T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;const struct _CycFn*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;
_Bool hasatt=(_Bool)0;{
# 478
struct Cyc_List_List*atts2=atts;_TL54: if(atts2!=0)goto _TL52;else{goto _TL53;}
_TL52: _T0= atts2;{void*_T10=_T0->hd;_T1= (int*)_T10;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 2: _LL4: goto _LL6;case 3: _LL6: goto _LL0;default:
# 485
 hasatt= (_Bool)1;goto _LL0;}_LL0:;}_T3= atts2;
# 478
atts2= _T3->tl;goto _TL54;_TL53:;}_T4= hasatt;
# 488
if(_T4)goto _TL56;else{goto _TL58;}
_TL58: _T5= Cyc_PP_nil_doc();return _T5;_TL56:{struct Cyc_PP_Doc*_T10[3];_T7= 
_tag_fat(" __declspec(",sizeof(char),13U);({__typeof__(Cyc_PP_text(_T7))_T11=Cyc_PP_text(_T7);_T10[0]= _T11;});_T8= _tag_fat("",sizeof(char),1U);_T9= _tag_fat("",sizeof(char),1U);_TA= _tag_fat(" ",sizeof(char),2U);_TB= & Cyc_Absynpp_noncallatt2doc__fn;_TC= atts;_TD= Cyc_List_map(_TB,_TC);({__typeof__(Cyc_PP_group(_T8,_T9,_TA,_TD))_T11=Cyc_PP_group(_T8,_T9,_TA,_TD);_T10[1]= _T11;});_TE= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE))_T11=Cyc_PP_text(_TE);_T10[2]= _T11;});_TF= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_TF);}return _T6;}
# 493
static struct Cyc_List_List*Cyc_Absynpp_ints2strings(struct Cyc_List_List*l){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_List_List*_T4;void*_T5;intptr_t _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*res=0;
_TL5C: if(l!=0)goto _TL5A;else{goto _TL5B;}
_TL5A:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_TC=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TD;_TD.tag= 1;_T4= l;_T5= _T4->hd;_T6= (intptr_t)_T5;_TD.f1= (int)_T6;_T3= _TD;}{struct Cyc_Int_pa_PrintArg_struct _TD=_T3;void*_TE[1];_TE[0]= & _TD;_T7= _tag_fat("%d",sizeof(char),3U);_T8= _tag_fat(_TE,sizeof(void*),1);_T2= Cyc_aprintf(_T7,_T8);}*_TC= _T2;_T1= (struct _fat_ptr*)_TC;}_TB->hd= _T1;_TB->tl= res;_T0= (struct Cyc_List_List*)_TB;}res= _T0;_T9= l;
# 495
l= _T9->tl;goto _TL5C;_TL5B: _TA= 
# 498
Cyc_List_imp_rev(res);return _TA;}
# 501
struct _fat_ptr Cyc_Absynpp_attribute2string(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _fat_ptr _T4;struct Cyc_Int_pa_PrintArg_struct _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void*_T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;struct _fat_ptr _T15;struct Cyc_String_pa_PrintArg_struct _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;void*_T1F;struct _fat_ptr _T20;enum Cyc_Flags_C_Compilers _T21;int _T22;struct _fat_ptr _T23;struct Cyc_String_pa_PrintArg_struct _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;void*_T2C;struct _fat_ptr _T2D;struct Cyc_String_pa_PrintArg_struct _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;void*_T3B;struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T3C;enum Cyc_Absyn_Format_Type _T3D;int _T3E;void*_T3F;struct _fat_ptr _T40;struct Cyc_Int_pa_PrintArg_struct _T41;int _T42;struct Cyc_Int_pa_PrintArg_struct _T43;int _T44;struct _fat_ptr _T45;struct _fat_ptr _T46;void*_T47;struct _fat_ptr _T48;struct Cyc_Int_pa_PrintArg_struct _T49;int _T4A;struct Cyc_Int_pa_PrintArg_struct _T4B;int _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;void*_T4F;struct _fat_ptr _T50;struct Cyc_Int_pa_PrintArg_struct _T51;int _T52;struct Cyc_Int_pa_PrintArg_struct _T53;int _T54;struct _fat_ptr _T55;struct _fat_ptr _T56;void*_T57;struct _fat_ptr _T58;struct _fat_ptr _T59;void*_T5A;struct _fat_ptr _T5B;struct Cyc_Int_pa_PrintArg_struct _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;void*_T5F;struct _fat_ptr _T60;struct Cyc_Int_pa_PrintArg_struct _T61;struct _fat_ptr _T62;struct _fat_ptr _T63;void*_T64;struct _fat_ptr _T65;struct Cyc_Int_pa_PrintArg_struct _T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;void*_T6C;struct _fat_ptr _T6D;struct Cyc_String_pa_PrintArg_struct _T6E;struct _fat_ptr _T6F;struct _fat_ptr _T70;void*_T71;struct _fat_ptr _T72;struct Cyc_String_pa_PrintArg_struct _T73;struct _fat_ptr _T74;struct _fat_ptr _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;void*_T7A;struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_T7B;enum Cyc_Absyn_Access_Type _T7C;void*_T7D;struct _fat_ptr _T7E;struct Cyc_Int_pa_PrintArg_struct _T7F;int _T80;struct Cyc_Int_pa_PrintArg_struct _T81;int _T82;struct _fat_ptr _T83;struct _fat_ptr _T84;void*_T85;struct _fat_ptr _T86;struct _fat_ptr _T87;struct _fat_ptr _T88;void*_T89;struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_T8A;int _T8B;void*_T8C;struct _fat_ptr _T8D;struct Cyc_Int_pa_PrintArg_struct _T8E;int _T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;void*_T92;struct _fat_ptr _T93;struct Cyc_Int_pa_PrintArg_struct _T94;int _T95;struct Cyc_Int_pa_PrintArg_struct _T96;int _T97;struct _fat_ptr _T98;struct _fat_ptr _T99;void*_T9A;struct _fat_ptr _T9B;struct Cyc_Int_pa_PrintArg_struct _T9C;int _T9D;struct _fat_ptr _T9E;struct _fat_ptr _T9F;struct _fat_ptr _TA0;struct _fat_ptr _TA1;void*_TA2;struct _fat_ptr _TA3;struct Cyc_Int_pa_PrintArg_struct _TA4;int _TA5;struct _fat_ptr _TA6;struct _fat_ptr _TA7;int _TA8;struct Cyc_Absyn_Exp*_TA9;struct _fat_ptr _TAA;struct Cyc_List_List*_TAB;int _TAC;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;{struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Regparm_att_Absyn_Attribute_struct*)_T3;_TAC= _TAD->f1;}{int i=_TAC;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;
# 504
_TAD.f1= i;_T5= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T5;void*_TAE[1];_TAE[0]= & _TAD;_T6= _tag_fat("regparm(%d)",sizeof(char),12U);_T7= _tag_fat(_TAE,sizeof(void*),1);_T4= Cyc_aprintf(_T6,_T7);}return _T4;}case 40: _T8= a;{struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Nonnull_att_Absyn_Attribute_struct*)_T8;_TAB= _TAD->f1;}{struct Cyc_List_List*l=_TAB;{struct Cyc_String_pa_PrintArg_struct _TAD;_TAD.tag= 0;_TB= 
# 506
Cyc_Absynpp_ints2strings(l);_TC= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_str_sepstr(_TB,_TC))_TAE=Cyc_str_sepstr(_TB,_TC);_TAD.f1= _TAE;});_TA= _TAD;}{struct Cyc_String_pa_PrintArg_struct _TAD=_TA;void*_TAE[1];_TAE[0]= & _TAD;_TD= _tag_fat("nonnull(%s)",sizeof(char),12U);_TE= _tag_fat(_TAE,sizeof(void*),1);_T9= Cyc_aprintf(_TD,_TE);}return _T9;}case 41: _TF= 
# 508
_tag_fat("transparent_union",sizeof(char),18U);return _TF;case 42: _T10= 
# 510
_tag_fat("overloadable",sizeof(char),13U);return _T10;case 43: _T11= 
# 512
_tag_fat("unavailable",sizeof(char),12U);return _T11;case 44: _T12= 
# 514
_tag_fat("returns_twice",sizeof(char),14U);return _T12;case 45: _T13= 
# 516
_tag_fat("nodebug",sizeof(char),8U);return _T13;case 46: _T14= a;{struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Warning_att_Absyn_Attribute_struct*)_T14;_TAA= _TAD->f1;}{struct _fat_ptr s=_TAA;{struct Cyc_String_pa_PrintArg_struct _TAD;_TAD.tag= 0;
# 518
({__typeof__(Cyc_Absynpp_string_escape(s))_TAE=Cyc_Absynpp_string_escape(s);_TAD.f1= _TAE;});_T16= _TAD;}{struct Cyc_String_pa_PrintArg_struct _TAD=_T16;void*_TAE[1];_TAE[0]= & _TAD;_T17= _tag_fat("warning(\"%s\")",sizeof(char),14U);_T18= _tag_fat(_TAE,sizeof(void*),1);_T15= Cyc_aprintf(_T17,_T18);}return _T15;}case 1: _T19= 
_tag_fat("stdcall",sizeof(char),8U);return _T19;case 2: _T1A= 
# 521
_tag_fat("cdecl",sizeof(char),6U);return _T1A;case 3: _T1B= 
# 523
_tag_fat("fastcall",sizeof(char),9U);return _T1B;case 4: _T1C= 
# 525
_tag_fat("noreturn",sizeof(char),9U);return _T1C;case 5: _T1D= 
# 527
_tag_fat("const",sizeof(char),6U);return _T1D;case 6: _T1E= 
# 529
_tag_fat("availability",sizeof(char),13U);return _T1E;case 7: _T1F= a;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T1F;_TA9= _TAD->f1;}{struct Cyc_Absyn_Exp*e=_TA9;
# 531
if(e!=0)goto _TL5E;_T20= 
_tag_fat("aligned",sizeof(char),8U);return _T20;_TL5E: _T21= Cyc_Flags_c_compiler;_T22= (int)_T21;switch(_T22){case Cyc_Flags_Gcc_c:{struct Cyc_String_pa_PrintArg_struct _TAD;_TAD.tag= 0;
# 535
({__typeof__(Cyc_Absynpp_exp2string(e))_TAE=Cyc_Absynpp_exp2string(e);_TAD.f1= _TAE;});_T24= _TAD;}{struct Cyc_String_pa_PrintArg_struct _TAD=_T24;void*_TAE[1];_TAE[0]= & _TAD;_T25= _tag_fat("aligned(%s)",sizeof(char),12U);_T26= _tag_fat(_TAE,sizeof(void*),1);_T23= Cyc_aprintf(_T25,_T26);}return _T23;case Cyc_Flags_Vc_c: goto _LL6F;default: _LL6F:{struct Cyc_String_pa_PrintArg_struct _TAD;_TAD.tag= 0;
# 538
({__typeof__(Cyc_Absynpp_exp2string(e))_TAE=Cyc_Absynpp_exp2string(e);_TAD.f1= _TAE;});_T28= _TAD;}{struct Cyc_String_pa_PrintArg_struct _TAD=_T28;void*_TAE[1];_TAE[0]= & _TAD;_T29= _tag_fat("align(%s)",sizeof(char),10U);_T2A= _tag_fat(_TAE,sizeof(void*),1);_T27= Cyc_aprintf(_T29,_T2A);}return _T27;};}case 8: _T2B= 
# 541
_tag_fat("packed",sizeof(char),7U);return _T2B;case 9: _T2C= a;{struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Section_att_Absyn_Attribute_struct*)_T2C;_TAA= _TAD->f1;}{struct _fat_ptr s=_TAA;{struct Cyc_String_pa_PrintArg_struct _TAD;_TAD.tag= 0;
# 543
_TAD.f1= s;_T2E= _TAD;}{struct Cyc_String_pa_PrintArg_struct _TAD=_T2E;void*_TAE[1];_TAE[0]= & _TAD;_T2F= _tag_fat("section(\"%s\")",sizeof(char),14U);_T30= _tag_fat(_TAE,sizeof(void*),1);_T2D= Cyc_aprintf(_T2F,_T30);}return _T2D;}case 10: _T31= 
# 545
_tag_fat("nocommon",sizeof(char),9U);return _T31;case 11: _T32= 
# 547
_tag_fat("shared",sizeof(char),7U);return _T32;case 12: _T33= 
# 549
_tag_fat("unused",sizeof(char),7U);return _T33;case 13: _T34= 
# 551
_tag_fat("weak",sizeof(char),5U);return _T34;case 14: _T35= 
# 553
_tag_fat("dllimport",sizeof(char),10U);return _T35;case 15: _T36= 
# 555
_tag_fat("dllexport",sizeof(char),10U);return _T36;case 16: _T37= 
# 557
_tag_fat("no_instrument_function",sizeof(char),23U);return _T37;case 17: _T38= 
# 559
_tag_fat("constructor",sizeof(char),12U);return _T38;case 18: _T39= 
# 561
_tag_fat("destructor",sizeof(char),11U);return _T39;case 19: _T3A= 
# 563
_tag_fat("no_check_memory_usage",sizeof(char),22U);return _T3A;case 20: _T3B= a;_T3C= (struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T3B;_T3D= _T3C->f1;_T3E= (int)_T3D;switch(_T3E){case Cyc_Absyn_Printf_ft: _T3F= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T3F;_TAC= _TAD->f2;_TA8= _TAD->f3;}{int n=_TAC;int m=_TA8;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_T42= n;
# 565
_TAD.f1= (unsigned)_T42;_T41= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T41;{struct Cyc_Int_pa_PrintArg_struct _TAE;_TAE.tag= 1;_T44= m;_TAE.f1= (unsigned)_T44;_T43= _TAE;}{struct Cyc_Int_pa_PrintArg_struct _TAE=_T43;void*_TAF[2];_TAF[0]= & _TAD;_TAF[1]= & _TAE;_T45= _tag_fat("format(printf,%u,%u)",sizeof(char),21U);_T46= _tag_fat(_TAF,sizeof(void*),2);_T40= Cyc_aprintf(_T45,_T46);}}return _T40;}case Cyc_Absyn_Scanf_ft: _T47= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T47;_TAC= _TAD->f2;_TA8= _TAD->f3;}{int n=_TAC;int m=_TA8;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_T4A= n;
# 567
_TAD.f1= (unsigned)_T4A;_T49= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T49;{struct Cyc_Int_pa_PrintArg_struct _TAE;_TAE.tag= 1;_T4C= m;_TAE.f1= (unsigned)_T4C;_T4B= _TAE;}{struct Cyc_Int_pa_PrintArg_struct _TAE=_T4B;void*_TAF[2];_TAF[0]= & _TAD;_TAF[1]= & _TAE;_T4D= _tag_fat("format(scanf,%u,%u)",sizeof(char),20U);_T4E= _tag_fat(_TAF,sizeof(void*),2);_T48= Cyc_aprintf(_T4D,_T4E);}}return _T48;}case Cyc_Absyn_Strftime_ft: _T4F= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T4F;_TAC= _TAD->f2;_TA8= _TAD->f3;}{int n=_TAC;int m=_TA8;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_T52= n;
# 569
_TAD.f1= (unsigned)_T52;_T51= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T51;{struct Cyc_Int_pa_PrintArg_struct _TAE;_TAE.tag= 1;_T54= m;_TAE.f1= (unsigned)_T54;_T53= _TAE;}{struct Cyc_Int_pa_PrintArg_struct _TAE=_T53;void*_TAF[2];_TAF[0]= & _TAD;_TAF[1]= & _TAE;_T55= _tag_fat("format(strftime,%u,%u)",sizeof(char),23U);_T56= _tag_fat(_TAF,sizeof(void*),2);_T50= Cyc_aprintf(_T55,_T56);}}return _T50;}default: _T57= a;{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T57;_TAC= _TAD->f2;_TA8= _TAD->f3;}{int n=_TAC;int m=_TA8;_T58= 
# 571
_tag_fat("Unknown format specifier",sizeof(char),25U);_T59= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T58,_T59);}};case 21: _T5A= a;{struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Initializes_att_Absyn_Attribute_struct*)_T5A;_TAC= _TAD->f1;}{int n=_TAC;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;
# 573
_TAD.f1= n;_T5C= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T5C;void*_TAE[1];_TAE[0]= & _TAD;_T5D= _tag_fat("initializes(%d)",sizeof(char),16U);_T5E= _tag_fat(_TAE,sizeof(void*),1);_T5B= Cyc_aprintf(_T5D,_T5E);}return _T5B;}case 22: _T5F= a;{struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Noliveunique_att_Absyn_Attribute_struct*)_T5F;_TAC= _TAD->f1;}{int n=_TAC;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;
# 575
_TAD.f1= n;_T61= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T61;void*_TAE[1];_TAE[0]= & _TAD;_T62= _tag_fat("noliveunique(%d)",sizeof(char),17U);_T63= _tag_fat(_TAE,sizeof(void*),1);_T60= Cyc_aprintf(_T62,_T63);}return _T60;}case 23: _T64= a;{struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Consume_att_Absyn_Attribute_struct*)_T64;_TAC= _TAD->f1;}{int n=_TAC;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;
# 577
_TAD.f1= n;_T66= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T66;void*_TAE[1];_TAE[0]= & _TAD;_T67= _tag_fat("consume(%d)",sizeof(char),12U);_T68= _tag_fat(_TAE,sizeof(void*),1);_T65= Cyc_aprintf(_T67,_T68);}return _T65;}case 24: _T69= 
# 579
_tag_fat("pure",sizeof(char),5U);return _T69;case 27: _T6A= 
# 581
_tag_fat("always_inline",sizeof(char),14U);return _T6A;case 28: _T6B= 
# 583
_tag_fat("gnu_inline",sizeof(char),11U);return _T6B;case 25: _T6C= a;{struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Mode_att_Absyn_Attribute_struct*)_T6C;_TAA= _TAD->f1;}{struct _fat_ptr s=_TAA;{struct Cyc_String_pa_PrintArg_struct _TAD;_TAD.tag= 0;
# 585
_TAD.f1= s;_T6E= _TAD;}{struct Cyc_String_pa_PrintArg_struct _TAD=_T6E;void*_TAE[1];_TAE[0]= & _TAD;_T6F= _tag_fat("__mode__(\"%s\")",sizeof(char),15U);_T70= _tag_fat(_TAE,sizeof(void*),1);_T6D= Cyc_aprintf(_T6F,_T70);}return _T6D;}case 26: _T71= a;{struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Alias_att_Absyn_Attribute_struct*)_T71;_TAA= _TAD->f1;}{struct _fat_ptr s=_TAA;{struct Cyc_String_pa_PrintArg_struct _TAD;_TAD.tag= 0;
# 587
_TAD.f1= s;_T73= _TAD;}{struct Cyc_String_pa_PrintArg_struct _TAD=_T73;void*_TAE[1];_TAE[0]= & _TAD;_T74= _tag_fat("alias(\"%s\")",sizeof(char),12U);_T75= _tag_fat(_TAE,sizeof(void*),1);_T72= Cyc_aprintf(_T74,_T75);}return _T72;}case 29: _T76= 
# 589
_tag_fat("no_throw",sizeof(char),9U);return _T76;case 30: _T77= 
# 591
_tag_fat("deprecated",sizeof(char),11U);return _T77;case 31: _T78= 
# 593
_tag_fat("leaf",sizeof(char),5U);return _T78;case 32: _T79= 
# 595
_tag_fat("malloc",sizeof(char),7U);return _T79;case 33: _T7A= a;_T7B= (struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T7A;_T7C= _T7B->f1;if(_T7C!=Cyc_Absyn_WriteOnly_at)goto _TL62;_T7D= a;{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T7D;_TAC= _TAD->f2;_TA8= _TAD->f3;}{int n=_TAC;int m=_TA8;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_T80= n;
# 597
_TAD.f1= (unsigned)_T80;_T7F= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T7F;{struct Cyc_Int_pa_PrintArg_struct _TAE;_TAE.tag= 1;_T82= m;_TAE.f1= (unsigned)_T82;_T81= _TAE;}{struct Cyc_Int_pa_PrintArg_struct _TAE=_T81;void*_TAF[2];_TAF[0]= & _TAD;_TAF[1]= & _TAE;_T83= _tag_fat("access(write_only,%u,%u)",sizeof(char),25U);_T84= _tag_fat(_TAF,sizeof(void*),2);_T7E= Cyc_aprintf(_T83,_T84);}}return _T7E;}_TL62: _T85= a;{struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_Access_att_Absyn_Attribute_struct*)_T85;_TAC= _TAD->f2;_TA8= _TAD->f3;}{int n=_TAC;int m=_TA8;_T86= 
# 599
_tag_fat("Unknown access specifier",sizeof(char),25U);_T87= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T86,_T87);};case 34: _T88= 
# 601
_tag_fat("cold",sizeof(char),5U);return _T88;case 35: _T89= a;_T8A= (struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T89;_T8B= _T8A->f2;if(_T8B!=0)goto _TL64;_T8C= a;{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T8C;_TAC= _TAD->f1;}{int n=_TAC;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_T8F= n;
# 603
_TAD.f1= (unsigned)_T8F;_T8E= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T8E;void*_TAE[1];_TAE[0]= & _TAD;_T90= _tag_fat("alloc_size(%u)",sizeof(char),15U);_T91= _tag_fat(_TAE,sizeof(void*),1);_T8D= Cyc_aprintf(_T90,_T91);}return _T8D;}_TL64: _T92= a;{struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_AllocSize_att_Absyn_Attribute_struct*)_T92;_TAC= _TAD->f1;_TA8= _TAD->f2;}{int n=_TAC;int m=_TA8;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_T95= n;
# 605
_TAD.f1= (unsigned)_T95;_T94= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T94;{struct Cyc_Int_pa_PrintArg_struct _TAE;_TAE.tag= 1;_T97= m;_TAE.f1= (unsigned)_T97;_T96= _TAE;}{struct Cyc_Int_pa_PrintArg_struct _TAE=_T96;void*_TAF[2];_TAF[0]= & _TAD;_TAF[1]= & _TAE;_T98= _tag_fat("alloc_size(%u,%u)",sizeof(char),18U);_T99= _tag_fat(_TAF,sizeof(void*),2);_T93= Cyc_aprintf(_T98,_T99);}}return _T93;}case 36: _T9A= a;{struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_AllocAlign_att_Absyn_Attribute_struct*)_T9A;_TAC= _TAD->f1;}{int n=_TAC;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_T9D= n;
# 607
_TAD.f1= (unsigned)_T9D;_T9C= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_T9C;void*_TAE[1];_TAE[0]= & _TAD;_T9E= _tag_fat("alloc_align(%u)",sizeof(char),16U);_T9F= _tag_fat(_TAE,sizeof(void*),1);_T9B= Cyc_aprintf(_T9E,_T9F);}return _T9B;}case 37: _TA0= 
# 609
_tag_fat("warn_unused_result",sizeof(char),19U);return _TA0;case 38: _TA1= 
# 611
_tag_fat("may_alias",sizeof(char),10U);return _TA1;default: _TA2= a;{struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*_TAD=(struct Cyc_Absyn_VectorSize_att_Absyn_Attribute_struct*)_TA2;_TAC= _TAD->f1;}{int n=_TAC;{struct Cyc_Int_pa_PrintArg_struct _TAD;_TAD.tag= 1;_TA5= n;
# 613
_TAD.f1= (unsigned)_TA5;_TA4= _TAD;}{struct Cyc_Int_pa_PrintArg_struct _TAD=_TA4;void*_TAE[1];_TAE[0]= & _TAD;_TA6= _tag_fat("vector_size(%u)",sizeof(char),16U);_TA7= _tag_fat(_TAE,sizeof(void*),1);_TA3= Cyc_aprintf(_TA6,_TA7);}return _TA3;}};}
# 618
struct Cyc_PP_Doc*Cyc_Absynpp_att2doc(void*a){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_attribute2string(a);_T1= Cyc_PP_text(_T0);return _T1;}void* __attribute__((weak )) Cyc_Absynpp_att2doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_att2doc(a0);}const struct _CycFn Cyc_Absynpp_att2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_att2doc__entry,(void(*)(void))Cyc_Absynpp_att2doc};
# 620
struct Cyc_PP_Doc*Cyc_Absynpp_atts2doc(struct Cyc_List_List*atts){struct Cyc_PP_Doc*_T0;enum Cyc_Flags_C_Compilers _T1;struct Cyc_PP_Doc*_T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;const struct _CycFn*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;
if(atts!=0)goto _TL66;_T0= 
Cyc_PP_nil_doc();return _T0;_TL66: _T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Vc_c)goto _TL68;_T2= 
# 625
Cyc_Absynpp_noncallconv2doc(atts);return _T2;_TL68:{struct Cyc_PP_Doc*_TC[2];_T4= 
# 627
_tag_fat(" __attribute__",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T4))_TD=Cyc_PP_text(_T4);_TC[0]= _TD;});_T5= _tag_fat("((",sizeof(char),3U);_T6= _tag_fat("))",sizeof(char),3U);_T7= _tag_fat(",",sizeof(char),2U);_T8= & Cyc_Absynpp_att2doc__fn;_T9= atts;_TA= Cyc_List_map(_T8,_T9);({__typeof__(Cyc_PP_group(_T5,_T6,_T7,_TA))_TD=Cyc_PP_group(_T5,_T6,_T7,_TA);_TC[1]= _TD;});_TB= _tag_fat(_TC,sizeof(struct Cyc_PP_Doc*),2);_T3= Cyc_PP_cat(_TB);}return _T3;;}
# 631
_Bool Cyc_Absynpp_next_is_pointer(struct Cyc_List_List*tms){_Bool _T0;struct Cyc_List_List*_T1;int*_T2;unsigned _T3;_Bool _T4;enum Cyc_Flags_C_Compilers _T5;_Bool _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;_Bool _T9;_Bool _TA;
if(tms!=0)goto _TL6A;_T0= (_Bool)0;
return _T0;_TL6A: _T1= tms;{
void*_TB=_T1->hd;_T2= (int*)_TB;_T3= *_T2;switch(_T3){case 2: _T4= (_Bool)1;
# 636
return _T4;case 5: _T5= Cyc_Flags_c_compiler;if(_T5!=Cyc_Flags_Gcc_c)goto _TL6D;_T6= (_Bool)0;
# 640
return _T6;_TL6D: _T7= tms;_T8= _T7->tl;_T9= 
# 642
Cyc_Absynpp_next_is_pointer(_T8);return _T9;;default: _TA= (_Bool)0;
# 645
return _TA;};}}
# 649
static struct Cyc_PP_Doc*Cyc_Absynpp_question (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_question=0;_T0= cache_question;_T1= (uintptr_t)_T0;
# 652
if(_T1)goto _TL6F;else{goto _TL71;}
_TL71: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL72;_T4= _tag_fat("{?}",sizeof(char),4U);_T2= Cyc_PP_text_width(_T4,1);goto _TL73;_TL72: _T5= _tag_fat("?",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL73: cache_question= _T2;goto _TL70;_TL6F: _TL70: _T6= cache_question;
return _T6;}
# 657
static struct Cyc_PP_Doc*Cyc_Absynpp_lb (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_lb=0;_T0= cache_lb;_T1= (uintptr_t)_T0;
# 660
if(_T1)goto _TL74;else{goto _TL76;}
_TL76: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL77;_T4= _tag_fat("{\\lb}",sizeof(char),6U);_T2= Cyc_PP_text_width(_T4,1);goto _TL78;_TL77: _T5= _tag_fat("{",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL78: cache_lb= _T2;goto _TL75;_TL74: _TL75: _T6= cache_lb;
return _T6;}
# 665
static struct Cyc_PP_Doc*Cyc_Absynpp_rb (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_rb=0;_T0= cache_rb;_T1= (uintptr_t)_T0;
# 668
if(_T1)goto _TL79;else{goto _TL7B;}
_TL7B: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL7C;_T4= _tag_fat("{\\rb}",sizeof(char),6U);_T2= Cyc_PP_text_width(_T4,1);goto _TL7D;_TL7C: _T5= _tag_fat("}",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL7D: cache_rb= _T2;goto _TL7A;_TL79: _TL7A: _T6= cache_rb;
return _T6;}
# 673
static struct Cyc_PP_Doc*Cyc_Absynpp_dollar (void){struct Cyc_PP_Doc*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;int _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;
static struct Cyc_PP_Doc*cache_dollar=0;_T0= cache_dollar;_T1= (uintptr_t)_T0;
# 676
if(_T1)goto _TL7E;else{goto _TL80;}
_TL80: _T3= Cyc_PP_tex_output;if(!_T3)goto _TL81;_T4= _tag_fat("\\$",sizeof(char),3U);_T2= Cyc_PP_text_width(_T4,1);goto _TL82;_TL81: _T5= _tag_fat("$",sizeof(char),2U);_T2= Cyc_PP_text(_T5);_TL82: cache_dollar= _T2;goto _TL7F;_TL7E: _TL7F: _T6= cache_dollar;
return _T6;}
# 681
struct Cyc_PP_Doc*Cyc_Absynpp_group_braces(struct _fat_ptr sep,struct Cyc_List_List*ss){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;{struct Cyc_PP_Doc*_T2[3];({__typeof__(Cyc_Absynpp_lb())_T3=Cyc_Absynpp_lb();_T2[0]= _T3;});({__typeof__(Cyc_PP_seq(sep,ss))_T3=Cyc_PP_seq(sep,ss);_T2[1]= _T3;});({__typeof__(Cyc_Absynpp_rb())_T3=Cyc_Absynpp_rb();_T2[2]= _T3;});_T1= _tag_fat(_T2,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_T1);}return _T0;}
# 684
static void Cyc_Absynpp_print_tms(struct Cyc_List_List*tms){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple9*_T13;struct _tuple9 _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_List_List*_T21;struct Cyc___cycFILE*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc___cycFILE*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc___cycFILE*_T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;struct Cyc_List_List*_T31;struct Cyc___cycFILE*_T32;struct _fat_ptr _T33;struct _fat_ptr _T34;
_TL86: if(tms!=0)goto _TL84;else{goto _TL85;}
_TL84: _T0= tms;{void*_T35=_T0->hd;struct Cyc_List_List*_T36;_T1= (int*)_T35;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 688
_tag_fat("Carray_mod ",sizeof(char),12U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 691
_tag_fat("ConstArray_mod ",sizeof(char),16U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 3: _T9= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T35;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=1)goto _TL88;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T37=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T35;_TD= _T37->f1;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T38=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_TD;_T36= _T38->f1;}}{struct Cyc_List_List*ys=_T36;_TE= Cyc_stderr;_TF= 
# 694
_tag_fat("Function_mod(",sizeof(char),14U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);
_TL8D: if(ys!=0)goto _TL8B;else{goto _TL8C;}
_TL8B: _T11= ys;_T12= _T11->hd;_T13= (struct _tuple9*)_T12;_T14= *_T13;{struct _fat_ptr*v=_T14.f0;
if(v!=0)goto _TL8E;_T15= Cyc_stderr;_T16= 
_tag_fat("?",sizeof(char),2U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _TL8F;
# 700
_TL8E: _T18= Cyc_stderr;_T19= v;_T1A= *_T19;_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T1A,_T1B);_TL8F: _T1C= ys;_T1D= _T1C->tl;
if(_T1D==0)goto _TL90;_T1E= Cyc_stderr;_T1F= 
_tag_fat(",",sizeof(char),2U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1E,_T1F,_T20);goto _TL91;_TL90: _TL91:;}_T21= ys;
# 695
ys= _T21->tl;goto _TL8D;_TL8C: _T22= Cyc_stderr;_T23= 
# 704
_tag_fat(") ",sizeof(char),3U);_T24= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T22,_T23,_T24);goto _LL0;}_TL88: _T25= Cyc_stderr;_T26= 
# 707
_tag_fat("Function_mod()",sizeof(char),15U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);goto _LL0;case 5: _T28= Cyc_stderr;_T29= 
# 710
_tag_fat("Attributes_mod ",sizeof(char),16U);_T2A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T28,_T29,_T2A);goto _LL0;case 4: _T2B= Cyc_stderr;_T2C= 
# 713
_tag_fat("TypeParams_mod ",sizeof(char),16U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);goto _LL0;default: _T2E= Cyc_stderr;_T2F= 
# 716
_tag_fat("Pointer_mod ",sizeof(char),13U);_T30= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2E,_T2F,_T30);goto _LL0;}_LL0:;}_T31= tms;
# 685
tms= _T31->tl;goto _TL86;_TL85: _T32= Cyc_stderr;_T33= 
# 719
_tag_fat("\n",sizeof(char),2U);_T34= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T32,_T33,_T34);}extern struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(struct Cyc_Absynpp_Printer*,void*);void* __attribute__((weak )) Cyc_Absynpp_ntyp2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_ntyp2doc((struct Cyc_Absynpp_Printer*)a0,a1);}const struct _CycFn Cyc_Absynpp_ntyp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_ntyp2doc__entry,(void(*)(void))Cyc_Absynpp_ntyp2doc};
# 722
static const struct _CycFn*Cyc_Absynpp_rgn2doc=& Cyc_Absynpp_ntyp2doc__fn;
# 724
struct Cyc_PP_Doc*Cyc_Absynpp_scope2doc(enum Cyc_Absyn_Scope sc){int _T0;struct Cyc_PP_Doc*_T1;enum Cyc_Absyn_Scope _T2;int _T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct _fat_ptr _T9;struct Cyc_PP_Doc*_TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;struct Cyc_PP_Doc*_TF;_T0= Cyc_Absynpp_print_for_cycdoc;
if(!_T0)goto _TL92;_T1= 
Cyc_PP_nil_doc();return _T1;_TL92: _T2= sc;_T3= (int)_T2;switch(_T3){case Cyc_Absyn_Static: _T4= 
# 729
_tag_fat("static ",sizeof(char),8U);_T5= Cyc_PP_text(_T4);return _T5;case Cyc_Absyn_Public: _T6= 
# 731
Cyc_PP_nil_doc();return _T6;case Cyc_Absyn_Extern: _T7= 
# 733
_tag_fat("extern ",sizeof(char),8U);_T8= Cyc_PP_text(_T7);return _T8;case Cyc_Absyn_ExternC: _T9= 
# 735
_tag_fat("extern \"C\" ",sizeof(char),12U);_TA= Cyc_PP_text(_T9);return _TA;case Cyc_Absyn_Abstract: _TB= 
# 737
_tag_fat("abstract ",sizeof(char),10U);_TC= Cyc_PP_text(_TB);return _TC;case Cyc_Absyn_Register: _TD= 
# 739
_tag_fat("register ",sizeof(char),10U);_TE= Cyc_PP_text(_TD);return _TE;default: _TF= 
# 741
Cyc_PP_nil_doc();return _TF;};}
# 745
static struct Cyc_PP_Doc*Cyc_Absynpp_aqual_val2doc(enum Cyc_Absyn_AliasQualVal aqv){enum Cyc_Absyn_AliasQualVal _T0;int _T1;struct _fat_ptr _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_PP_Doc*_T9;struct Cyc_Core_Failure_exn_struct*_TA;void*_TB;_T0= aqv;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Aliasable_qual: _T2= 
# 748
_tag_fat("ALIASABLE",sizeof(char),10U);_T3= Cyc_PP_text(_T2);return _T3;case Cyc_Absyn_Unique_qual: _T4= 
# 750
_tag_fat("UNIQUE",sizeof(char),7U);_T5= Cyc_PP_text(_T4);return _T5;case Cyc_Absyn_Refcnt_qual: _T6= 
# 752
_tag_fat("REFCNT",sizeof(char),7U);_T7= Cyc_PP_text(_T6);return _T7;case Cyc_Absyn_Restricted_qual: _T8= 
# 754
_tag_fat("RESTRICTED",sizeof(char),11U);_T9= Cyc_PP_text(_T8);return _T9;default:{struct Cyc_Core_Failure_exn_struct*_TC=_cycalloc(sizeof(struct Cyc_Core_Failure_exn_struct));_TC->tag= Cyc_Core_Failure;
# 756
({__typeof__(_tag_fat("Absynpp::aqual_val2doc unrecognized value",sizeof(char),42U))_TD=_tag_fat("Absynpp::aqual_val2doc unrecognized value",sizeof(char),42U);_TC->f1= _TD;});_TA= (struct Cyc_Core_Failure_exn_struct*)_TC;}_TB= (void*)_TA;_rethrow(_TB);};}
# 760
struct Cyc_PP_Doc*Cyc_Absynpp_dtms2doc(struct Cyc_Absynpp_Printer*pp,_Bool is_char_ptr,struct Cyc_PP_Doc*d,struct Cyc_List_List*tms){struct Cyc_PP_Doc*_T0;struct Cyc_Absynpp_Printer*_T1;_Bool _T2;struct Cyc_PP_Doc*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;int*_TB;unsigned _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;_Bool _TF;struct Cyc_PP_Doc*_T10;_Bool _T11;void*_T12;_Bool _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;_Bool _T19;struct Cyc_PP_Doc*_T1A;struct _fat_ptr _T1B;_Bool _T1C;void*_T1D;_Bool _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;_Bool _T24;void*_T25;int*_T26;int _T27;void*_T28;struct Cyc_PP_Doc*_T29;struct _fat_ptr _T2A;void*_T2B;struct Cyc_PP_Doc*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;const struct _CycFn*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;struct _fat_ptr _T33;enum Cyc_Flags_C_Compilers _T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;_Bool _T37;struct Cyc_PP_Doc*_T38;struct _fat_ptr _T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;_Bool _T3C;struct Cyc_PP_Doc*_T3D;struct _fat_ptr _T3E;struct Cyc_PP_Doc*_T3F;struct Cyc_List_List*_T40;struct Cyc_List_List*_T41;_Bool _T42;_Bool _T43;struct Cyc_PP_Doc*_T44;struct _fat_ptr _T45;struct Cyc_PP_Doc*_T46;struct _fat_ptr _T47;struct Cyc_Absyn_PtrAtts _T48;struct Cyc_Absyn_PtrAtts _T49;struct Cyc_Absyn_PtrAtts _T4A;struct Cyc_Absyn_PtrAtts _T4B;struct Cyc_Absyn_PtrAtts _T4C;struct Cyc_Absyn_PtrAtts _T4D;int*_T4E;int _T4F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T50;void*_T51;int*_T52;unsigned _T53;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T54;struct Cyc_List_List*_T55;struct Cyc_List_List*_T56;void*_T57;int*_T58;int _T59;void*_T5A;struct _fat_ptr _T5B;_Bool _T5C;void*_T5D;_Bool _T5E;_Bool _T5F;struct Cyc_PP_Doc*_T60;struct _fat_ptr _T61;struct _fat_ptr _T62;_Bool _T63;void*_T64;_Bool _T65;struct Cyc_PP_Doc*_T66;struct Cyc_Absynpp_Printer*_T67;void*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;_Bool _T6B;void*_T6C;_Bool _T6D;struct Cyc_PP_Doc*_T6E;struct _fat_ptr _T6F;struct Cyc_Absynpp_Printer*_T70;struct Cyc_Absynpp_Params _T71;_Bool _T72;int*_T73;unsigned _T74;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T75;void*_T76;int*_T77;unsigned _T78;void*_T79;enum Cyc_Absyn_AliasQualVal _T7A;struct Cyc_PP_Doc*_T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;struct _fat_ptr _T7E;struct Cyc_PP_Doc*_T7F;struct _fat_ptr _T80;struct Cyc_Absynpp_Printer*_T81;struct Cyc_List_List*_T82;void*_T83;void*_T84;struct _fat_ptr _T85;struct _fat_ptr _T86;struct Cyc_PP_Doc*_T87;struct _fat_ptr _T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;struct Cyc_Warn_String_Warn_Warg_struct _T8B;struct Cyc_Warn_Typ_Warn_Warg_struct _T8C;struct _fat_ptr _T8D;_Bool _T8E;_Bool _T8F;void*_T90;_Bool _T91;struct _fat_ptr _T92;_Bool _T93;_Bool _T94;void*_T95;_Bool _T96;struct _fat_ptr _T97;_Bool _T98;void*_T99;_Bool _T9A;struct _fat_ptr _T9B;int*_T9C;unsigned _T9D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9E;void*_T9F;int*_TA0;int _TA1;_Bool _TA2;struct _fat_ptr _TA3;int _TA4;struct Cyc_PP_Doc*_TA5;void(*_TA6)(void);void*(*_TA7)(const struct _CycFn*self,void*,void*);struct Cyc_Absynpp_Printer*_TA8;void*_TA9;void*_TAA;void*_TAB;struct Cyc_PP_Doc*_TAC;struct _fat_ptr _TAD;struct Cyc_PP_Doc*_TAE;struct _fat_ptr _TAF;struct Cyc_PP_Doc*_TB0;struct _fat_ptr _TB1;struct Cyc_PP_Doc*_TB2;struct _fat_ptr _TB3;
if(tms!=0)goto _TL96;_T0= d;
return _T0;_TL96: _T1= pp;_T2= (_Bool)0;_T3= d;_T4= tms;_T5= _T4->tl;{
struct Cyc_PP_Doc*rest=Cyc_Absynpp_dtms2doc(_T1,_T2,_T3,_T5);{struct Cyc_PP_Doc*_TB4[3];_T7= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_TB5=Cyc_PP_text(_T7);_TB4[0]= _TB5;});_TB4[1]= rest;_T8= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8))_TB5=Cyc_PP_text(_T8);_TB4[2]= _TB5;});_T9= _tag_fat(_TB4,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_T9);}{struct Cyc_PP_Doc*p_rest=_T6;_TA= tms;{
void*_TB4=_TA->hd;struct Cyc_Absyn_Tqual _TB5;void*_TB6;void*_TB7;void*_TB8;void*_TB9;_Bool _TBA;unsigned _TBB;void*_TBC;void*_TBD;_TB= (int*)_TB4;_TC= *_TB;switch(_TC){case 0:{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_TBE=(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_TB4;_TBD= _TBE->f1;}{void*zeroterm=_TBD;_TD= tms;_TE= _TD->tl;_TF= 
# 767
Cyc_Absynpp_next_is_pointer(_TE);if(!_TF)goto _TL99;
rest= p_rest;goto _TL9A;_TL99: _TL9A:{struct Cyc_PP_Doc*_TBE[2];
_TBE[0]= rest;_T11= (_Bool)0;_T12= zeroterm;_T13= Cyc_Absyn_type2bool(_T11,_T12);if(!_T13)goto _TL9B;_T14= _tag_fat("[]@zeroterm",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T14))_TBF=Cyc_PP_text(_T14);_TBE[1]= _TBF;});goto _TL9C;_TL9B: _T15= _tag_fat("[]",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T15))_TBF=Cyc_PP_text(_T15);_TBE[1]= _TBF;});_TL9C: _T16= _tag_fat(_TBE,sizeof(struct Cyc_PP_Doc*),2);_T10= Cyc_PP_cat(_T16);}return _T10;}case 1:{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_TBE=(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_TB4;_TBD= _TBE->f1;_TBC= _TBE->f2;}{struct Cyc_Absyn_Exp*e=_TBD;void*zeroterm=_TBC;_T17= tms;_T18= _T17->tl;_T19= 
# 772
Cyc_Absynpp_next_is_pointer(_T18);if(!_T19)goto _TL9D;
rest= p_rest;goto _TL9E;_TL9D: _TL9E:{struct Cyc_PP_Doc*_TBE[4];
_TBE[0]= rest;_T1B= _tag_fat("[",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1B))_TBF=Cyc_PP_text(_T1B);_TBE[1]= _TBF;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_TBF=Cyc_Absynpp_exp2doc(pp,e);_TBE[2]= _TBF;});_T1C= (_Bool)0;_T1D= zeroterm;_T1E= 
Cyc_Absyn_type2bool(_T1C,_T1D);if(!_T1E)goto _TL9F;_T1F= _tag_fat("]@zeroterm",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T1F))_TBF=Cyc_PP_text(_T1F);_TBE[3]= _TBF;});goto _TLA0;_TL9F: _T20= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T20))_TBF=Cyc_PP_text(_T20);_TBE[3]= _TBF;});_TLA0: _T21= _tag_fat(_TBE,sizeof(struct Cyc_PP_Doc*),4);_T1A= Cyc_PP_cat(_T21);}
# 774
return _T1A;}case 3:{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_TBE=(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_TB4;_TBD= _TBE->f1;}{void*args=_TBD;_T22= tms;_T23= _T22->tl;_T24= 
# 778
Cyc_Absynpp_next_is_pointer(_T23);if(!_T24)goto _TLA1;
rest= p_rest;goto _TLA2;_TLA1: _TLA2: {unsigned _TBE;struct Cyc_Absyn_Exp*_TBF;struct Cyc_Absyn_Exp*_TC0;struct Cyc_Absyn_Exp*_TC1;struct Cyc_Absyn_Exp*_TC2;struct Cyc_List_List*_TC3;struct Cyc_List_List*_TC4;void*_TC5;struct Cyc_Absyn_VarargInfo*_TC6;_Bool _TC7;struct Cyc_List_List*_TC8;_T25= args;_T26= (int*)_T25;_T27= *_T26;if(_T27!=1)goto _TLA3;_T28= args;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_TC9=(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T28;_TC8= _TC9->f1;_TC7= _TC9->f2;_TC6= _TC9->f3;_TC5= _TC9->f4;_TC4= _TC9->f5;_TC3= _TC9->f6;_TC2= _TC9->f7;_TC1= _TC9->f8;_TC0= _TC9->f9;_TBF= _TC9->f10;}{struct Cyc_List_List*args2=_TC8;_Bool c_varargs=_TC7;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TC6;void*effopt=_TC5;struct Cyc_List_List*effc=_TC4;struct Cyc_List_List*qb=_TC3;struct Cyc_Absyn_Exp*chk=_TC2;struct Cyc_Absyn_Exp*req=_TC1;struct Cyc_Absyn_Exp*ens=_TC0;struct Cyc_Absyn_Exp*thrws=_TBF;{struct Cyc_PP_Doc*_TC9[2];
# 782
_TC9[0]= rest;({__typeof__(Cyc_Absynpp_funargs2doc(pp,args2,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws))_TCA=Cyc_Absynpp_funargs2doc(pp,args2,c_varargs,cyc_varargs,effopt,effc,qb,chk,req,ens,thrws);_TC9[1]= _TCA;});_T2A= _tag_fat(_TC9,sizeof(struct Cyc_PP_Doc*),2);_T29= Cyc_PP_cat(_T2A);}return _T29;}_TLA3: _T2B= args;{struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*_TC9=(struct Cyc_Absyn_NoTypes_Absyn_Funcparams_struct*)_T2B;_TC8= _TC9->f1;_TBE= _TC9->f2;}{struct Cyc_List_List*sl=_TC8;unsigned loc=_TBE;{struct Cyc_PP_Doc*_TC9[2];
# 785
_TC9[0]= rest;_T2D= _tag_fat("(",sizeof(char),2U);_T2E= _tag_fat(")",sizeof(char),2U);_T2F= _tag_fat(",",sizeof(char),2U);_T30= & Cyc_PP_textptr__fn;_T31= sl;_T32= Cyc_List_map(_T30,_T31);({__typeof__(Cyc_PP_group(_T2D,_T2E,_T2F,_T32))_TCA=Cyc_PP_group(_T2D,_T2E,_T2F,_T32);_TC9[1]= _TCA;});_T33= _tag_fat(_TC9,sizeof(struct Cyc_PP_Doc*),2);_T2C= Cyc_PP_cat(_T33);}return _T2C;};}}case 5:{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_TBE=(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_TB4;_TBD= _TBE->f2;}{struct Cyc_List_List*atts=_TBD;_T34= Cyc_Flags_c_compiler;if(_T34!=Cyc_Flags_Gcc_c)goto _TLA5;_T35= tms;_T36= _T35->tl;_T37= 
# 791
Cyc_Absynpp_next_is_pointer(_T36);if(!_T37)goto _TLA7;
rest= p_rest;goto _TLA8;_TLA7: _TLA8:{struct Cyc_PP_Doc*_TBE[2];
_TBE[0]= rest;({__typeof__(Cyc_Absynpp_atts2doc(atts))_TBF=Cyc_Absynpp_atts2doc(atts);_TBE[1]= _TBF;});_T39= _tag_fat(_TBE,sizeof(struct Cyc_PP_Doc*),2);_T38= Cyc_PP_cat(_T39);}return _T38;_TLA5: _T3A= tms;_T3B= _T3A->tl;_T3C= 
# 795
Cyc_Absynpp_next_is_pointer(_T3B);if(!_T3C)goto _TLA9;{struct Cyc_PP_Doc*_TBE[2];
({__typeof__(Cyc_Absynpp_callconv2doc(atts))_TBF=Cyc_Absynpp_callconv2doc(atts);_TBE[0]= _TBF;});_TBE[1]= rest;_T3E= _tag_fat(_TBE,sizeof(struct Cyc_PP_Doc*),2);_T3D= Cyc_PP_cat(_T3E);}return _T3D;_TLA9: _T3F= rest;
return _T3F;;}case 4:{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_TBE=(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_TB4;_TBD= _TBE->f1;_TBB= _TBE->f2;_TBA= _TBE->f3;}{struct Cyc_List_List*ts=_TBD;unsigned loc=_TBB;_Bool print_kinds=_TBA;_T40= tms;_T41= _T40->tl;_T42= 
# 801
Cyc_Absynpp_next_is_pointer(_T41);if(!_T42)goto _TLAB;
rest= p_rest;goto _TLAC;_TLAB: _TLAC: _T43= print_kinds;
if(!_T43)goto _TLAD;{struct Cyc_PP_Doc*_TBE[2];
_TBE[0]= rest;({__typeof__(Cyc_Absynpp_ktvars2doc(pp,ts))_TBF=Cyc_Absynpp_ktvars2doc(pp,ts);_TBE[1]= _TBF;});_T45= _tag_fat(_TBE,sizeof(struct Cyc_PP_Doc*),2);_T44= Cyc_PP_cat(_T45);}return _T44;_TLAD:{struct Cyc_PP_Doc*_TBE[2];
_TBE[0]= rest;({__typeof__(Cyc_Absynpp_tvars2doc(pp,ts))_TBF=Cyc_Absynpp_tvars2doc(pp,ts);_TBE[1]= _TBF;});_T47= _tag_fat(_TBE,sizeof(struct Cyc_PP_Doc*),2);_T46= Cyc_PP_cat(_T47);}return _T46;}default:{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_TBE=(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_TB4;_T48= _TBE->f1;_TBD= _T48.eff;_T49= _TBE->f1;_TBC= _T49.nullable;_T4A= _TBE->f1;_TB9= _T4A.bounds;_T4B= _TBE->f1;_TB8= _T4B.zero_term;_T4C= _TBE->f1;_TB7= _T4C.autoreleased;_T4D= _TBE->f1;_TB6= _T4D.aqual;_TB5= _TBE->f2;}{void*rgn=_TBD;void*nullable=_TBC;void*bd=_TB9;void*zt=_TB8;void*rel=_TB7;void*aq=_TB6;struct Cyc_Absyn_Tqual tq2=_TB5;
# 809
struct Cyc_PP_Doc*ptr;
struct Cyc_PP_Doc*mt=Cyc_PP_nil_doc();
struct Cyc_PP_Doc*aqd=mt;
struct Cyc_PP_Doc*ztd=mt;
struct Cyc_PP_Doc*reld=mt;
struct Cyc_PP_Doc*rgd=mt;
struct Cyc_PP_Doc*tqd=Cyc_Absynpp_tqual2doc(tq2);{
void*_TBE=Cyc_Absyn_compress(bd);void*_TBF;_T4E= (int*)_TBE;_T4F= *_T4E;if(_T4F!=0)goto _TLAF;_T50= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_T51= _T50->f1;_T52= (int*)_T51;_T53= *_T52;switch(_T53){case 14:
# 818
 ptr= Cyc_Absynpp_question();goto _LL17;case 13: _T54= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_T55= _T54->f2;if(_T55==0)goto _TLB2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC0=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_T56= _TC0->f2;{struct Cyc_List_List _TC1=*_T56;_TBF= _TC1.hd;}}{void*targ=_TBF;{struct Cyc_Absyn_Exp*_TC0;_T57= targ;_T58= (int*)_T57;_T59= *_T58;if(_T59!=9)goto _TLB4;_T5A= targ;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TC1=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T5A;_TC0= _TC1->f1;}{struct Cyc_Absyn_Exp*e=_TC0;_T5C= (_Bool)1;_T5D= nullable;_T5E= 
# 823
Cyc_Absyn_type2bool(_T5C,_T5D);if(!_T5E)goto _TLB6;_T5B= _tag_fat("*",sizeof(char),2U);goto _TLB7;_TLB6: _T5B= _tag_fat("@",sizeof(char),2U);_TLB7: ptr= Cyc_PP_text(_T5B);{
struct _tuple17 _TC1=Cyc_Evexp_eval_const_uint_exp(0,e);_Bool _TC2;unsigned _TC3;_TC3= _TC1.f0;_TC2= _TC1.f1;{unsigned val=_TC3;_Bool known=_TC2;_T5F= known;
if(_T5F)goto _TLBB;else{goto _TLBA;}_TLBB: if(val!=1U)goto _TLBA;else{goto _TLB8;}
_TLBA:{struct Cyc_PP_Doc*_TC4[4];_TC4[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TC5=Cyc_Absynpp_lb();_TC4[1]= _TC5;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_TC5=Cyc_Absynpp_exp2doc(pp,e);_TC4[2]= _TC5;});({__typeof__(Cyc_Absynpp_rb())_TC5=Cyc_Absynpp_rb();_TC4[3]= _TC5;});_T61= _tag_fat(_TC4,sizeof(struct Cyc_PP_Doc*),4);_T60= Cyc_PP_cat(_T61);}ptr= _T60;goto _TLB9;_TLB8: _TLB9: goto _LL1E;}}}_TLB4: _T63= (_Bool)1;_T64= nullable;_T65= 
# 829
Cyc_Absyn_type2bool(_T63,_T64);if(!_T65)goto _TLBC;_T62= _tag_fat("*",sizeof(char),2U);goto _TLBD;_TLBC: _T62= _tag_fat("@",sizeof(char),2U);_TLBD: ptr= Cyc_PP_text(_T62);{struct Cyc_PP_Doc*_TC1[4];
_TC1[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TC2=Cyc_Absynpp_lb();_TC1[1]= _TC2;});_T67= pp;_T68= Cyc_Absyn_compress(targ);({__typeof__(Cyc_Absynpp_typ2doc(_T67,_T68))_TC2=Cyc_Absynpp_typ2doc(_T67,_T68);_TC1[2]= _TC2;});({__typeof__(Cyc_Absynpp_rb())_TC2=Cyc_Absynpp_rb();_TC1[3]= _TC2;});_T69= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),4);_T66= Cyc_PP_cat(_T69);}ptr= _T66;goto _LL1E;_LL1E:;}goto _LL17;}_TLB2: goto _LL1C;default: goto _LL1C;}goto _TLB0;_TLAF: _LL1C: _T6B= (_Bool)1;_T6C= nullable;_T6D= 
# 835
Cyc_Absyn_type2bool(_T6B,_T6C);if(!_T6D)goto _TLBE;_T6A= _tag_fat("*",sizeof(char),2U);goto _TLBF;_TLBE: _T6A= _tag_fat("@",sizeof(char),2U);_TLBF: ptr= Cyc_PP_text(_T6A);{struct Cyc_PP_Doc*_TC0[4];
_TC0[0]= ptr;({__typeof__(Cyc_Absynpp_lb())_TC1=Cyc_Absynpp_lb();_TC0[1]= _TC1;});({__typeof__(Cyc_Absynpp_typ2doc(pp,bd))_TC1=Cyc_Absynpp_typ2doc(pp,bd);_TC0[2]= _TC1;});({__typeof__(Cyc_Absynpp_rb())_TC1=Cyc_Absynpp_rb();_TC0[3]= _TC1;});_T6F= _tag_fat(_TC0,sizeof(struct Cyc_PP_Doc*),4);_T6E= Cyc_PP_cat(_T6F);}ptr= _T6E;goto _LL17;_TLB0: _LL17:;}_T70= pp;_T71= _T70->params;_T72= _T71.print_zeroterm;
# 839
if(!_T72)goto _TLC0;{
void*_TBE=Cyc_Absyn_compress(aq);struct Cyc_List_List*_TBF;enum Cyc_Absyn_AliasQualVal _TC0;_T73= (int*)_TBE;_T74= *_T73;switch(_T74){case 0: _T75= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_T76= _T75->f1;_T77= (int*)_T76;_T78= *_T77;switch(_T78){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_T79= _TC1->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TC2=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T79;_TC0= _TC2->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_TC0;_T7A= aqv;if(_T7A!=Cyc_Absyn_Aliasable_qual)goto _TLC4;goto _LL2F;_TLC4:{struct Cyc_PP_Doc*_TC1[3];_T7C= 
# 846
_tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T7C))_TC2=Cyc_PP_text(_T7C);_TC1[0]= _TC2;});({__typeof__(Cyc_Absynpp_aqual_val2doc(aqv))_TC2=Cyc_Absynpp_aqual_val2doc(aqv);_TC1[1]= _TC2;});_T7D= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7D))_TC2=Cyc_PP_text(_T7D);_TC1[2]= _TC2;});_T7E= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),3);_T7B= Cyc_PP_cat(_T7E);}aqd= _T7B;goto _LL2F;_LL2F: goto _LL26;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_TBF= _TC1->f2;}{struct Cyc_List_List*tv=_TBF;{struct Cyc_PP_Doc*_TC1[3];_T80= 
# 851
_tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T80))_TC2=Cyc_PP_text(_T80);_TC1[0]= _TC2;});_T81= pp;_T82= _check_null(tv);_T83= _T82->hd;_T84= Cyc_Absyn_compress(_T83);({__typeof__(Cyc_Absynpp_typ2doc(_T81,_T84))_TC2=Cyc_Absynpp_typ2doc(_T81,_T84);_TC1[1]= _TC2;});_T85= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T85))_TC2=Cyc_PP_text(_T85);_TC1[2]= _TC2;});_T86= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),3);_T7F= Cyc_PP_cat(_T86);}aqd= _T7F;goto _LL26;}default: goto _LL2D;};case 1:{struct Cyc_PP_Doc*_TC1[3];_T88= 
# 854
_tag_fat("@aqual(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T88))_TC2=Cyc_PP_text(_T88);_TC1[0]= _TC2;});({__typeof__(Cyc_Absynpp_typ2doc(pp,aq))_TC2=Cyc_Absynpp_typ2doc(pp,aq);_TC1[1]= _TC2;});_T89= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T89))_TC2=Cyc_PP_text(_T89);_TC1[2]= _TC2;});_T8A= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),3);_T87= Cyc_PP_cat(_T8A);}aqd= _T87;goto _LL26;default: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TC1;_TC1.tag= 0;
# 863
({__typeof__(_tag_fat("unexpected alias qualifier",sizeof(char),27U))_TC2=_tag_fat("unexpected alias qualifier",sizeof(char),27U);_TC1.f1= _TC2;});_T8B= _TC1;}{struct Cyc_Warn_String_Warn_Warg_struct _TC1=_T8B;{struct Cyc_Warn_Typ_Warn_Warg_struct _TC2;_TC2.tag= 2;_TC2.f1= aq;_T8C= _TC2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TC2=_T8C;void*_TC3[2];_TC3[0]= & _TC1;_TC3[1]= & _TC2;_T8D= _tag_fat(_TC3,sizeof(void*),2);Cyc_Warn_impos2(_T8D);}}}_LL26:;}_T8E= is_char_ptr;
# 865
if(_T8E)goto _TLC6;else{goto _TLC8;}_TLC8: _T8F= (_Bool)0;_T90= zt;_T91= Cyc_Absyn_type2bool(_T8F,_T90);if(!_T91)goto _TLC6;_T92= 
_tag_fat("@zeroterm",sizeof(char),10U);ztd= Cyc_PP_text(_T92);goto _TLC7;
_TLC6: _T93= is_char_ptr;if(!_T93)goto _TLC9;_T94= (_Bool)0;_T95= zt;_T96= Cyc_Absyn_type2bool(_T94,_T95);if(_T96)goto _TLC9;else{goto _TLCB;}
_TLCB: _T97= _tag_fat("@nozeroterm",sizeof(char),12U);ztd= Cyc_PP_text(_T97);goto _TLCA;_TLC9: _TLCA: _TLC7: _T98= (_Bool)0;_T99= rel;_T9A= 
Cyc_Absyn_type2bool(_T98,_T99);if(!_T9A)goto _TLCC;_T9B= 
_tag_fat("@autoreleased",sizeof(char),14U);reld= Cyc_PP_text(_T9B);goto _TLCD;_TLCC: _TLCD: goto _TLC1;_TLC0: _TLC1:{
# 872
void*_TBE=Cyc_Absyn_compress(rgn);_T9C= (int*)_TBE;_T9D= *_T9C;switch(_T9D){case 0: _T9E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_T9F= _T9E->f1;_TA0= (int*)_T9F;_TA1= *_TA0;if(_TA1!=6)goto _TLCF;_TA2= Cyc_Flags_interproc;
# 874
if(!_TA2)goto _TLD1;_TA3= 
_tag_fat("`H",sizeof(char),3U);rgd= Cyc_PP_text(_TA3);goto _TLD2;_TLD1: _TLD2: goto _LL34;_TLCF: goto _LL39;case 1: _TA4= Cyc_Absynpp_print_for_cycdoc;if(!_TA4)goto _TLD3;goto _LL34;_TLD3: goto _LL39;default: _LL39:{const struct _CycFn*_TBF=Cyc_Absynpp_rgn2doc;_TA6= _TBF->call;_TA7= (void*(*)(const struct _CycFn*self,void*,void*))_TA6;_TA8= pp;_TA9= (void*)_TA8;_TAA= rgn;_TAB= _TA7(_TBF,_TA9,_TAA);_TA5= (struct Cyc_PP_Doc*)_TAB;}
# 880
rgd= _TA5;}_LL34:;}
# 882
if(reld==mt)goto _TLD5;if(ztd==mt)goto _TLD5;_TAD= _tag_fat(" ",sizeof(char),2U);_TAC= Cyc_PP_text(_TAD);goto _TLD6;_TLD5: _TAC= mt;_TLD6: {struct Cyc_PP_Doc*spacer0=_TAC;
if(tqd==mt)goto _TLD7;if(ztd!=mt)goto _TLD9;else{goto _TLDB;}_TLDB: if(rgd!=mt)goto _TLD9;else{goto _TLDA;}_TLDA: if(reld!=mt)goto _TLD9;else{goto _TLD7;}_TLD9: _TAF= _tag_fat(" ",sizeof(char),2U);_TAE= Cyc_PP_text(_TAF);goto _TLD8;_TLD7: _TAE= mt;_TLD8: {struct Cyc_PP_Doc*spacer1=_TAE;
if(rest==mt)goto _TLDC;_TB1= _tag_fat(" ",sizeof(char),2U);_TB0= Cyc_PP_text(_TB1);goto _TLDD;_TLDC: _TB0= mt;_TLDD: {struct Cyc_PP_Doc*spacer2=_TB0;{struct Cyc_PP_Doc*_TBE[10];
_TBE[0]= ptr;_TBE[1]= aqd;_TBE[2]= ztd;_TBE[3]= spacer0;_TBE[4]= reld;_TBE[5]= rgd;_TBE[6]= spacer1;_TBE[7]= tqd;_TBE[8]= spacer2;_TBE[9]= rest;_TB3= _tag_fat(_TBE,sizeof(struct Cyc_PP_Doc*),10);_TB2= Cyc_PP_cat(_TB3);}return _TB2;}}}}};}}}}
# 889
static void Cyc_Absynpp_effects2docs(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List**rgions,struct Cyc_List_List**effects,void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absynpp_Printer*_T6;struct Cyc_List_List**_T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;struct Cyc_List_List**_TE;
# 891
void*_TF=Cyc_Absyn_compress(t);struct Cyc_List_List*_T10;_T0= (int*)_TF;_T1= *_T0;if(_T1!=0)goto _TLDE;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=9)goto _TLE0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T10= _T11->f2;}{struct Cyc_List_List*ts=_T10;
# 898
_TLE5: if(ts!=0)goto _TLE3;else{goto _TLE4;}
_TLE3: _T6= pp;_T7= rgions;_T8= effects;_T9= ts;_TA= _T9->hd;Cyc_Absynpp_effects2docs(_T6,_T7,_T8,_TA);_TB= ts;
# 898
ts= _TB->tl;goto _TLE5;_TLE4: goto _LL0;}_TLE0: goto _LL3;_TLDE: _LL3: _TC= effects;{struct Cyc_List_List*_T11=_cycalloc(sizeof(struct Cyc_List_List));
# 902
({__typeof__(Cyc_Absynpp_typ2doc(pp,t))_T12=Cyc_Absynpp_typ2doc(pp,t);_T11->hd= _T12;});_TE= effects;_T11->tl= *_TE;_TD= (struct Cyc_List_List*)_T11;}*_TC= _TD;goto _LL0;_LL0:;}
# 907
struct Cyc_PP_Doc*Cyc_Absynpp_eff2doc(struct Cyc_Absynpp_Printer*pp,void*t){struct Cyc_Absynpp_Printer*_T0;struct Cyc_List_List**_T1;struct Cyc_List_List**_T2;void*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;struct Cyc_PP_Doc*_T8;struct _fat_ptr _T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_PP_Doc*_T11;
struct Cyc_List_List*rgions=0;struct Cyc_List_List*effects=0;_T0= pp;_T1= & rgions;_T2= & effects;_T3= t;
Cyc_Absynpp_effects2docs(_T0,_T1,_T2,_T3);
rgions= Cyc_List_imp_rev(rgions);
effects= Cyc_List_imp_rev(effects);
if(rgions!=0)goto _TLE6;if(effects==0)goto _TLE6;_T4= 
_tag_fat("",sizeof(char),1U);_T5= _tag_fat("",sizeof(char),1U);_T6= _tag_fat("+",sizeof(char),2U);_T7= effects;_T8= Cyc_PP_group(_T4,_T5,_T6,_T7);return _T8;_TLE6: _T9= 
_tag_fat(",",sizeof(char),2U);_TA= rgions;{struct Cyc_PP_Doc*doc1=Cyc_Absynpp_group_braces(_T9,_TA);_TB= 
_tag_fat("",sizeof(char),1U);_TC= _tag_fat("",sizeof(char),1U);_TD= _tag_fat("+",sizeof(char),2U);_TE= effects;{struct Cyc_List_List*_T12=_cycalloc(sizeof(struct Cyc_List_List));_T12->hd= doc1;_T12->tl= 0;_TF= (struct Cyc_List_List*)_T12;}_T10= Cyc_List_imp_append(_TE,_TF);_T11= Cyc_PP_group(_TB,_TC,_TD,_T10);return _T11;}}
# 918
struct Cyc_PP_Doc*Cyc_Absynpp_aggr_kind2doc(enum Cyc_Absyn_AggrKind k){struct Cyc_PP_Doc*_T0;enum Cyc_Absyn_AggrKind _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_T1= k;_T2= (int)_T1;if(_T2!=0)goto _TLE8;_T3= _tag_fat("struct ",sizeof(char),8U);_T0= Cyc_PP_text(_T3);goto _TLE9;_TLE8: _T4= _tag_fat("union ",sizeof(char),7U);_T0= Cyc_PP_text(_T4);_TLE9: return _T0;}
# 920
static struct _tuple20*Cyc_Absynpp_aggrfield2arg(struct Cyc_Absyn_Aggrfield*f){struct _tuple20*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;{struct _tuple20*_T3=_cycalloc(sizeof(struct _tuple20));_T1= f;_T3->f0= _T1->tq;_T2= f;_T3->f1= _T2->type;_T0= (struct _tuple20*)_T3;}return _T0;}static struct _tuple20*Cyc_Absynpp_aggrfield2arg(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Absynpp_aggrfield2arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_aggrfield2arg((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Absynpp_aggrfield2arg__fn={(void(*)(void))Cyc_Absynpp_aggrfield2arg__entry,(void(*)(void))Cyc_Absynpp_aggrfield2arg};
# 923
struct Cyc_PP_Doc*Cyc_Absynpp_ntyp2doc(struct Cyc_Absynpp_Printer*pp,void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;struct _fat_ptr _TC;struct Cyc_PP_Doc*_TD;void*_TE;void*_TF;union Cyc_Absyn_DatatypeInfo _T10;struct _union_DatatypeInfo_UnknownDatatype _T11;unsigned _T12;union Cyc_Absyn_DatatypeInfo _T13;struct _union_DatatypeInfo_UnknownDatatype _T14;struct Cyc_Absyn_UnknownDatatypeInfo _T15;union Cyc_Absyn_DatatypeInfo _T16;struct _union_DatatypeInfo_UnknownDatatype _T17;struct Cyc_Absyn_UnknownDatatypeInfo _T18;union Cyc_Absyn_DatatypeInfo _T19;struct _union_DatatypeInfo_KnownDatatype _T1A;struct Cyc_Absyn_Datatypedecl**_T1B;struct _fat_ptr _T1C;struct Cyc_PP_Doc*_T1D;_Bool _T1E;struct _fat_ptr _T1F;struct Cyc_PP_Doc*_T20;struct _fat_ptr _T21;void*_T22;void*_T23;union Cyc_Absyn_DatatypeFieldInfo _T24;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T25;unsigned _T26;union Cyc_Absyn_DatatypeFieldInfo _T27;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T28;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T29;union Cyc_Absyn_DatatypeFieldInfo _T2A;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2B;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2C;union Cyc_Absyn_DatatypeFieldInfo _T2D;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T2E;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T2F;union Cyc_Absyn_DatatypeFieldInfo _T30;struct _union_DatatypeFieldInfo_KnownDatatypefield _T31;struct _tuple2 _T32;struct Cyc_Absyn_Datatypedecl*_T33;union Cyc_Absyn_DatatypeFieldInfo _T34;struct _union_DatatypeFieldInfo_KnownDatatypefield _T35;struct _tuple2 _T36;struct Cyc_Absyn_Datatypefield*_T37;struct _fat_ptr _T38;_Bool _T39;struct Cyc_PP_Doc*_T3A;struct _fat_ptr _T3B;struct _fat_ptr _T3C;void*_T3D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3E;void*_T3F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T40;enum Cyc_Absyn_Size_of _T41;int _T42;struct _fat_ptr _T43;struct Cyc_PP_Doc*_T44;void*_T45;void*_T46;struct Cyc_Absynpp_Printer*_T47;struct Cyc_Absynpp_Params _T48;_Bool _T49;struct _fat_ptr _T4A;enum Cyc_Absyn_Sign _T4B;int _T4C;struct Cyc_PP_Doc*_T4D;struct _fat_ptr _T4E;enum Cyc_Absyn_Sign _T4F;int _T50;struct Cyc_PP_Doc*_T51;void*_T52;void*_T53;struct Cyc_Absynpp_Printer*_T54;struct Cyc_Absynpp_Params _T55;_Bool _T56;struct _fat_ptr _T57;enum Cyc_Absyn_Sign _T58;int _T59;struct Cyc_PP_Doc*_T5A;struct _fat_ptr _T5B;enum Cyc_Absyn_Sign _T5C;int _T5D;struct Cyc_PP_Doc*_T5E;void*_T5F;void*_T60;enum Cyc_Absyn_Sign _T61;int _T62;enum Cyc_Absyn_Size_of _T63;int _T64;enum Cyc_Absyn_Sign _T65;int _T66;enum Cyc_Flags_C_Compilers _T67;struct _fat_ptr _T68;struct Cyc_String_pa_PrintArg_struct _T69;struct Cyc_String_pa_PrintArg_struct _T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct Cyc_PP_Doc*_T6D;void*_T6E;void*_T6F;int _T70;int _T71;struct _fat_ptr _T72;struct Cyc_PP_Doc*_T73;struct _fat_ptr _T74;struct Cyc_PP_Doc*_T75;struct _fat_ptr _T76;struct Cyc_PP_Doc*_T77;void*_T78;struct Cyc_PP_Doc*_T79;struct _fat_ptr _T7A;struct Cyc_Absynpp_Printer*_T7B;struct Cyc_List_List*_T7C;void*_T7D;struct _fat_ptr _T7E;void*_T7F;void*_T80;struct Cyc_PP_Doc*_T81;struct _fat_ptr _T82;void*_T83;void*_T84;struct Cyc_PP_Doc*_T85;struct _fat_ptr _T86;struct Cyc_PP_Doc*_T87;struct _fat_ptr _T88;void*_T89;void*_T8A;struct Cyc_PP_Doc*_T8B;struct _fat_ptr _T8C;struct _fat_ptr _T8D;void*_T8E;void*_T8F;struct Cyc_PP_Doc*_T90;void*_T91;struct Cyc_PP_Doc*_T92;struct _fat_ptr _T93;struct Cyc_PP_Doc*_T94;void(*_T95)(void);void*(*_T96)(const struct _CycFn*self,void*,void*);struct Cyc_Absynpp_Printer*_T97;void*_T98;struct Cyc_List_List*_T99;void*_T9A;void*_T9B;struct _fat_ptr _T9C;struct _fat_ptr _T9D;void*_T9E;struct Cyc_PP_Doc*_T9F;struct _fat_ptr _TA0;struct Cyc_Absynpp_Printer*_TA1;struct Cyc_List_List*_TA2;void*_TA3;struct _fat_ptr _TA4;struct _fat_ptr _TA5;void*_TA6;struct Cyc_Absynpp_Printer*_TA7;struct Cyc_List_List*_TA8;void*_TA9;struct Cyc_PP_Doc*_TAA;void*_TAB;struct Cyc_PP_Doc*_TAC;struct _fat_ptr _TAD;struct Cyc_Absynpp_Printer*_TAE;struct Cyc_List_List*_TAF;void*_TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;void*_TB3;struct Cyc_PP_Doc*_TB4;struct _fat_ptr _TB5;struct Cyc_Absynpp_Printer*_TB6;struct Cyc_List_List*_TB7;void*_TB8;struct _fat_ptr _TB9;struct _fat_ptr _TBA;struct _fat_ptr _TBB;struct Cyc_PP_Doc*_TBC;struct _fat_ptr _TBD;struct Cyc_PP_Doc*_TBE;struct _fat_ptr _TBF;struct Cyc_PP_Doc*_TC0;struct Cyc_PP_Doc*_TC1;void*_TC2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC3;struct Cyc_List_List*_TC4;void*_TC5;struct Cyc_List_List*_TC6;struct Cyc_PP_Doc*_TC7;struct _fat_ptr _TC8;struct _fat_ptr _TC9;struct _fat_ptr _TCA;struct Cyc_PP_Doc*_TCB;void*_TCC;void*_TCD;struct Cyc_PP_Doc*_TCE;void*_TCF;struct Cyc_PP_Doc*_TD0;struct _fat_ptr _TD1;struct Cyc_Absynpp_Printer*_TD2;struct Cyc_List_List*_TD3;void*_TD4;struct _fat_ptr _TD5;struct _fat_ptr _TD6;struct _fat_ptr _TD7;struct Cyc_PP_Doc*_TD8;struct _fat_ptr _TD9;struct Cyc_PP_Doc*_TDA;struct _fat_ptr _TDB;struct Cyc_PP_Doc*_TDC;void*_TDD;struct _fat_ptr _TDE;struct Cyc_Core_Opt*_TDF;void*_TE0;struct Cyc_Absyn_Kind*_TE1;const char*_TE2;uintptr_t _TE3;struct _fat_ptr _TE4;struct Cyc_String_pa_PrintArg_struct _TE5;struct Cyc_String_pa_PrintArg_struct _TE6;struct _fat_ptr _TE7;void*_TE8;void*_TE9;unsigned _TEA;struct _fat_ptr _TEB;struct _fat_ptr _TEC;struct Cyc_PP_Doc*_TED;struct _fat_ptr _TEE;struct Cyc_String_pa_PrintArg_struct _TEF;struct Cyc_Int_pa_PrintArg_struct _TF0;struct _fat_ptr _TF1;struct _fat_ptr _TF2;struct Cyc_PP_Doc*_TF3;void*_TF4;struct Cyc_PP_Doc*_TF5;struct _fat_ptr _TF6;struct Cyc_Core_Opt*_TF7;void*_TF8;struct Cyc_Absyn_Kind*_TF9;struct _fat_ptr _TFA;struct Cyc_String_pa_PrintArg_struct _TFB;struct Cyc_String_pa_PrintArg_struct _TFC;struct Cyc_Absynpp_Printer*_TFD;int _TFE;uintptr_t _TFF;struct _fat_ptr _T100;struct _fat_ptr _T101;struct Cyc_PP_Doc*_T102;void*_T103;struct Cyc_Absynpp_Printer*_T104;struct Cyc_Absynpp_Params _T105;_Bool _T106;struct Cyc_PP_Doc*_T107;struct _fat_ptr _T108;struct Cyc_Absyn_Tvar*_T109;void*_T10A;struct _fat_ptr _T10B;struct Cyc_PP_Doc*_T10C;void*_T10D;_Bool _T10E;struct Cyc_PP_Doc*_T10F;struct Cyc_Absynpp_Printer*_T110;const struct _CycFn*_T111;struct Cyc_List_List*_T112;struct Cyc_List_List*_T113;struct _fat_ptr _T114;struct Cyc_PP_Doc*_T115;struct Cyc_PP_Doc*_T116;struct _fat_ptr _T117;void*_T118;struct Cyc_PP_Doc*_T119;struct _fat_ptr _T11A;struct _fat_ptr _T11B;struct _fat_ptr _T11C;void*_T11D;struct Cyc_PP_Doc*_T11E;struct _fat_ptr _T11F;struct _fat_ptr _T120;struct _fat_ptr _T121;void*_T122;struct Cyc_PP_Doc*_T123;struct _fat_ptr _T124;void*_T125;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T126;struct Cyc_Absyn_TypeDecl*_T127;struct Cyc_Absyn_TypeDecl*_T128;void*_T129;int*_T12A;unsigned _T12B;void*_T12C;struct Cyc_Absyn_TypeDecl*_T12D;void*_T12E;struct Cyc_PP_Doc*_T12F;void*_T130;struct Cyc_Absyn_TypeDecl*_T131;void*_T132;struct Cyc_PP_Doc*_T133;void*_T134;struct Cyc_Absyn_TypeDecl*_T135;void*_T136;struct Cyc_PP_Doc*_T137;void*_T138;struct Cyc_PP_Doc*_T139;struct _fat_ptr _T13A;struct _fat_ptr _T13B;struct Cyc_Absynpp_Printer*_T13C;struct Cyc_Absyn_Vardecl*_T13D;_Bool _T13E;struct _fat_ptr _T13F;struct _fat_ptr _T140;struct _fat_ptr _T141;struct Cyc_Absyn_Vardecl*_T142;struct Cyc_Absyn_Datatypedecl*_T143;struct Cyc_Absyn_Enumdecl*_T144;struct Cyc_Absyn_Aggrdecl*_T145;struct Cyc_Absyn_Typedefdecl*_T146;struct _tuple1*_T147;struct Cyc_Absyn_Exp*_T148;struct Cyc_List_List*_T149;_Bool _T14A;enum Cyc_Absyn_AggrKind _T14B;struct Cyc_Absyn_Tvar*_T14C;struct Cyc_Core_Opt*_T14D;const char*_T14E;struct Cyc_Core_Opt*_T14F;enum Cyc_Absyn_AliasQualVal _T150;struct _fat_ptr _T151;union Cyc_Absyn_AggrInfo _T152;int _T153;enum Cyc_Absyn_Size_of _T154;enum Cyc_Absyn_Sign _T155;union Cyc_Absyn_DatatypeFieldInfo _T156;void*_T157;union Cyc_Absyn_DatatypeInfo _T158;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= 
# 927
_tag_fat("[[[array]]]",sizeof(char),12U);_T4= Cyc_PP_text(_T3);return _T4;case 6: _T5= 
# 929
Cyc_PP_nil_doc();return _T5;case 4: _T6= 
# 931
Cyc_PP_nil_doc();return _T6;case 0: _T7= t;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 0: _TC= 
# 934
_tag_fat("void",sizeof(char),5U);_TD= Cyc_PP_text(_TC);return _TD;case 22: _TE= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_TF= _T159->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TF;_T158= _T15A->f1;}_T157= _T159->f2;}{union Cyc_Absyn_DatatypeInfo tu_info=_T158;struct Cyc_List_List*ts=_T157;_Bool _T159;struct _tuple1*_T15A;_T10= tu_info;_T11= _T10.UnknownDatatype;_T12= _T11.tag;if(_T12!=1)goto _TLEC;_T13= tu_info;_T14= _T13.UnknownDatatype;_T15= _T14.val;_T15A= _T15.name;_T16= tu_info;_T17= _T16.UnknownDatatype;_T18= _T17.val;_T159= _T18.is_extensible;{struct _tuple1*n=_T15A;_Bool is_x=_T159;_T15A= n;_T159= is_x;goto _LL5B;}_TLEC: _T19= tu_info;_T1A= _T19.KnownDatatype;_T1B= _T1A.val;{struct Cyc_Absyn_Datatypedecl*_T15B=*_T1B;struct Cyc_Absyn_Datatypedecl _T15C=*_T15B;_T15A= _T15C.name;_T159= _T15C.is_extensible;}_LL5B:{struct _tuple1*n=_T15A;_Bool is_x=_T159;_T1C= 
# 967
_tag_fat("datatype ",sizeof(char),10U);{struct Cyc_PP_Doc*kw=Cyc_PP_text(_T1C);_T1E= is_x;
if(!_T1E)goto _TLEE;_T1F= _tag_fat("@extensible ",sizeof(char),13U);_T1D= Cyc_PP_text(_T1F);goto _TLEF;_TLEE: _T1D= Cyc_PP_nil_doc();_TLEF: {struct Cyc_PP_Doc*ext=_T1D;{struct Cyc_PP_Doc*_T15B[4];
_T15B[0]= ext;_T15B[1]= kw;({__typeof__(Cyc_Absynpp_qvar2doc(pp,n))_T15C=Cyc_Absynpp_qvar2doc(pp,n);_T15B[2]= _T15C;});({__typeof__(Cyc_Absynpp_tps2doc(pp,ts))_T15C=Cyc_Absynpp_tps2doc(pp,ts);_T15B[3]= _T15C;});_T21= _tag_fat(_T15B,sizeof(struct Cyc_PP_Doc*),4);_T20= Cyc_PP_cat(_T21);}return _T20;}}};}case 23: _T22= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T23= _T159->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T23;_T156= _T15A->f1;}_T157= _T159->f2;}{union Cyc_Absyn_DatatypeFieldInfo tuf_info=_T156;struct Cyc_List_List*ts=_T157;_Bool _T159;struct _tuple1*_T15A;struct _tuple1*_T15B;_T24= tuf_info;_T25= _T24.UnknownDatatypefield;_T26= _T25.tag;if(_T26!=1)goto _TLF0;_T27= tuf_info;_T28= _T27.UnknownDatatypefield;_T29= _T28.val;_T15B= _T29.datatype_name;_T2A= tuf_info;_T2B= _T2A.UnknownDatatypefield;_T2C= _T2B.val;_T15A= _T2C.field_name;_T2D= tuf_info;_T2E= _T2D.UnknownDatatypefield;_T2F= _T2E.val;_T159= _T2F.is_extensible;{struct _tuple1*tname=_T15B;struct _tuple1*fname=_T15A;_Bool is_x=_T159;_T15B= tname;_T159= is_x;_T15A= fname;goto _LL60;}_TLF0: _T30= tuf_info;_T31= _T30.KnownDatatypefield;_T32= _T31.val;_T33= _T32.f0;{struct Cyc_Absyn_Datatypedecl _T15C=*_T33;_T15B= _T15C.name;_T159= _T15C.is_extensible;}_T34= tuf_info;_T35= _T34.KnownDatatypefield;_T36= _T35.val;_T37= _T36.f1;{struct Cyc_Absyn_Datatypefield _T15C=*_T37;_T15A= _T15C.name;}_LL60:{struct _tuple1*tname=_T15B;_Bool is_x=_T159;struct _tuple1*fname=_T15A;_T39= is_x;
# 977
if(!_T39)goto _TLF2;_T38= _tag_fat("@extensible datatype ",sizeof(char),22U);goto _TLF3;_TLF2: _T38= _tag_fat("datatype ",sizeof(char),10U);_TLF3: {struct Cyc_PP_Doc*kw=Cyc_PP_text(_T38);{struct Cyc_PP_Doc*_T15C[4];
_T15C[0]= kw;({__typeof__(Cyc_Absynpp_qvar2doc(pp,tname))_T15D=Cyc_Absynpp_qvar2doc(pp,tname);_T15C[1]= _T15D;});_T3B= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3B))_T15D=Cyc_PP_text(_T3B);_T15C[2]= _T15D;});({__typeof__(Cyc_Absynpp_qvar2doc(pp,fname))_T15D=Cyc_Absynpp_qvar2doc(pp,fname);_T15C[3]= _T15D;});_T3C= _tag_fat(_T15C,sizeof(struct Cyc_PP_Doc*),4);_T3A= Cyc_PP_cat(_T3C);}return _T3A;}};}case 1: _T3D= t;_T3E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3D;_T3F= _T3E->f1;_T40= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3F;_T41= _T40->f2;_T42= (int)_T41;switch(_T42){case Cyc_Absyn_Bool_sz: _T43= 
# 981
_tag_fat("_Bool",sizeof(char),6U);_T44= Cyc_PP_text(_T43);return _T44;case Cyc_Absyn_IntPtr_sz: _T45= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T45;_T46= _T159->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T46;_T155= _T15A->f1;}}{enum Cyc_Absyn_Sign sn=_T155;_T47= pp;_T48= _T47->params;_T49= _T48.qvar_to_Cids;
# 984
if(!_T49)goto _TLF5;_T4B= sn;_T4C= (int)_T4B;
if(_T4C!=1)goto _TLF7;_T4A= _tag_fat("uintptr_t",sizeof(char),10U);goto _TLF8;_TLF7: _T4A= _tag_fat("intptr_t",sizeof(char),9U);_TLF8: _T4D= Cyc_PP_text(_T4A);return _T4D;_TLF5: _T4F= sn;_T50= (int)_T4F;
if(_T50!=1)goto _TLF9;_T4E= _tag_fat("__uintptr_t",sizeof(char),12U);goto _TLFA;_TLF9: _T4E= _tag_fat("__intptr_t",sizeof(char),11U);_TLFA: _T51= Cyc_PP_text(_T4E);return _T51;}case Cyc_Absyn_Size_sz: _T52= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T52;_T53= _T159->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T53;_T155= _T15A->f1;}}{enum Cyc_Absyn_Sign sn=_T155;_T54= pp;_T55= _T54->params;_T56= _T55.qvar_to_Cids;
# 989
if(!_T56)goto _TLFB;_T58= sn;_T59= (int)_T58;
if(_T59!=1)goto _TLFD;_T57= _tag_fat("size_t",sizeof(char),7U);goto _TLFE;_TLFD: _T57= _tag_fat("ptrdiff_t",sizeof(char),10U);_TLFE: _T5A= Cyc_PP_text(_T57);return _T5A;_TLFB: _T5C= sn;_T5D= (int)_T5C;
if(_T5D!=1)goto _TLFF;_T5B= _tag_fat("__size_t",sizeof(char),9U);goto _TL100;_TLFF: _T5B= _tag_fat("__ptrdiff_t",sizeof(char),12U);_TL100: _T5E= Cyc_PP_text(_T5B);return _T5E;}default: _T5F= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_T60= _T159->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T60;_T155= _T15A->f1;_T154= _T15A->f2;}}{enum Cyc_Absyn_Sign sn=_T155;enum Cyc_Absyn_Size_of sz=_T154;
# 993
struct _fat_ptr sns;
struct _fat_ptr ts;_T61= sn;_T62= (int)_T61;switch(_T62){case Cyc_Absyn_None: goto _LL65;case Cyc_Absyn_Signed: _LL65:
# 998
 sns= _tag_fat("",sizeof(char),1U);goto _LL61;default:
# 1001
 sns= _tag_fat("unsigned ",sizeof(char),10U);goto _LL61;}_LL61: _T63= sz;_T64= (int)_T63;switch(_T64){case Cyc_Absyn_Char_sz: _T65= sn;_T66= (int)_T65;switch(_T66){case Cyc_Absyn_None:
# 1009
 sns= _tag_fat("",sizeof(char),1U);goto _LL75;case Cyc_Absyn_Signed:
# 1012
 sns= _tag_fat("signed ",sizeof(char),8U);goto _LL75;default:
# 1015
 sns= _tag_fat("unsigned ",sizeof(char),10U);goto _LL75;}_LL75:
# 1018
 ts= _tag_fat("char",sizeof(char),5U);goto _LL68;case Cyc_Absyn_Short_sz:
# 1022
 ts= _tag_fat("short",sizeof(char),6U);goto _LL68;case Cyc_Absyn_Int_sz:
# 1025
 ts= _tag_fat("int",sizeof(char),4U);goto _LL68;case Cyc_Absyn_Long_sz:
# 1028
 ts= _tag_fat("long",sizeof(char),5U);goto _LL68;case Cyc_Absyn_LongLong_sz: goto _LL74;default: _LL74: _T67= Cyc_Flags_c_compiler;if(_T67!=Cyc_Flags_Gcc_c)goto _TL104;
# 1034
ts= _tag_fat("long long",sizeof(char),10U);goto _LL7C;_TL104:
# 1037
 ts= _tag_fat("__int64",sizeof(char),8U);goto _LL7C;_LL7C: goto _LL68;}_LL68:{struct Cyc_String_pa_PrintArg_struct _T159;_T159.tag= 0;
# 1042
_T159.f1= sns;_T69= _T159;}{struct Cyc_String_pa_PrintArg_struct _T159=_T69;{struct Cyc_String_pa_PrintArg_struct _T15A;_T15A.tag= 0;_T15A.f1= ts;_T6A= _T15A;}{struct Cyc_String_pa_PrintArg_struct _T15A=_T6A;void*_T15B[2];_T15B[0]= & _T159;_T15B[1]= & _T15A;_T6B= _tag_fat("%s%s",sizeof(char),5U);_T6C= _tag_fat(_T15B,sizeof(void*),2);_T68= Cyc_aprintf(_T6B,_T6C);}}_T6D= Cyc_PP_text(_T68);return _T6D;}};case 2: _T6E= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6E;_T6F= _T159->f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T6F;_T153= _T15A->f1;}}{int i=_T153;_T70= i;_T71= (int)_T70;switch(_T71){case 0: _T72= 
# 1047
_tag_fat("float",sizeof(char),6U);_T73= Cyc_PP_text(_T72);return _T73;case 1: _T74= 
# 1049
_tag_fat("double",sizeof(char),7U);_T75= Cyc_PP_text(_T74);return _T75;default: _T76= 
# 1051
_tag_fat("long double",sizeof(char),12U);_T77= Cyc_PP_text(_T76);return _T77;};}case 3: _T78= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T78;_T157= _T159->f2;}{struct Cyc_List_List*ts=_T157;{struct Cyc_PP_Doc*_T159[2];_T7A= 
# 1055
_tag_fat("_Complex ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T7A))_T15A=Cyc_PP_text(_T7A);_T159[0]= _T15A;});_T7B= pp;_T7C= _check_null(ts);_T7D= _T7C->hd;({__typeof__(Cyc_Absynpp_ntyp2doc(_T7B,_T7D))_T15A=Cyc_Absynpp_ntyp2doc(_T7B,_T7D);_T159[1]= _T15A;});_T7E= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),2);_T79= Cyc_PP_cat(_T7E);}return _T79;}case 24: _T7F= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7F;_T80= _T159->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T80;_T152= _T15A->f1;}_T157= _T159->f2;}{union Cyc_Absyn_AggrInfo info=_T152;struct Cyc_List_List*ts=_T157;
# 1058
struct _tuple12 _T159=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_T15A;enum Cyc_Absyn_AggrKind _T15B;_T15B= _T159.f0;_T15A= _T159.f1;{enum Cyc_Absyn_AggrKind k=_T15B;struct _tuple1*n=_T15A;{struct Cyc_PP_Doc*_T15C[3];
({__typeof__(Cyc_Absynpp_aggr_kind2doc(k))_T15D=Cyc_Absynpp_aggr_kind2doc(k);_T15C[0]= _T15D;});({__typeof__(Cyc_Absynpp_qvar2doc(pp,n))_T15D=Cyc_Absynpp_qvar2doc(pp,n);_T15C[1]= _T15D;});({__typeof__(Cyc_Absynpp_tps2doc(pp,ts))_T15D=Cyc_Absynpp_tps2doc(pp,ts);_T15C[2]= _T15D;});_T82= _tag_fat(_T15C,sizeof(struct Cyc_PP_Doc*),3);_T81= Cyc_PP_cat(_T82);}return _T81;}}case 20: _T83= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T84= _T159->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T84;_T157= _T15A->f1;}}{struct Cyc_List_List*fs=_T157;{struct Cyc_PP_Doc*_T159[4];_T86= 
# 1068
_tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T86))_T15A=Cyc_PP_text(_T86);_T159[0]= _T15A;});({__typeof__(Cyc_Absynpp_lb())_T15A=Cyc_Absynpp_lb();_T159[1]= _T15A;});_T87= Cyc_Absynpp_enumfields2doc(pp,fs);({__typeof__(Cyc_PP_nest(2,_T87))_T15A=Cyc_PP_nest(2,_T87);_T159[2]= _T15A;});({__typeof__(Cyc_Absynpp_rb())_T15A=Cyc_Absynpp_rb();_T159[3]= _T15A;});_T88= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),4);_T85= Cyc_PP_cat(_T88);}return _T85;}case 19: _T89= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89;_T8A= _T159->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T8A;_T157= _T15A->f1;}}{struct _tuple1*n=_T157;{struct Cyc_PP_Doc*_T159[2];_T8C= 
# 1071
_tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T8C))_T15A=Cyc_PP_text(_T8C);_T159[0]= _T15A;});({__typeof__(Cyc_Absynpp_qvar2doc(pp,n))_T15A=Cyc_Absynpp_qvar2doc(pp,n);_T159[1]= _T15A;});_T8D= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),2);_T8B= Cyc_PP_cat(_T8D);}return _T8B;}case 21: _T8E= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8E;_T8F= _T159->f1;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T8F;_T151= _T15A->f1;}}{struct _fat_ptr t=_T151;_T90= 
# 1080
Cyc_PP_text(t);return _T90;}case 4: _T91= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T91;_T157= _T159->f2;}{struct Cyc_List_List*ts=_T157;{struct Cyc_PP_Doc*_T159[3];_T93= 
# 1091
_tag_fat("region_t<",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T93))_T15A=Cyc_PP_text(_T93);_T159[0]= _T15A;});{const struct _CycFn*_T15A=Cyc_Absynpp_rgn2doc;_T95= _T15A->call;_T96= (void*(*)(const struct _CycFn*self,void*,void*))_T95;_T97= pp;_T98= (void*)_T97;_T99= _check_null(ts);_T9A= _T99->hd;_T9B= _T96(_T15A,_T98,_T9A);_T94= (struct Cyc_PP_Doc*)_T9B;}_T159[1]= _T94;_T9C= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T9C))_T15A=Cyc_PP_text(_T9C);_T159[2]= _T15A;});_T9D= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_T92= Cyc_PP_cat(_T9D);}return _T92;}case 18: _T9E= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9E;_T157= _T159->f2;}{struct Cyc_List_List*ts=_T157;{struct Cyc_PP_Doc*_T159[3];_TA0= 
# 1094
_tag_fat("aqual_t<",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TA0))_T15A=Cyc_PP_text(_TA0);_T159[0]= _T15A;});_TA1= pp;_TA2= _check_null(ts);_TA3= _TA2->hd;({__typeof__(Cyc_Absynpp_typ2doc(_TA1,_TA3))_T15A=Cyc_Absynpp_typ2doc(_TA1,_TA3);_T159[1]= _T15A;});_TA4= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA4))_T15A=Cyc_PP_text(_TA4);_T159[2]= _T15A;});_TA5= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_T9F= Cyc_PP_cat(_TA5);}return _T9F;}case 17: _TA6= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA6;_T157= _T159->f2;}{struct Cyc_List_List*ts=_T157;_TA7= pp;_TA8= 
# 1097
_check_null(ts);_TA9= _TA8->hd;_TAA= Cyc_Absynpp_typ2doc(_TA7,_TA9);return _TAA;}case 5: _TAB= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAB;_T157= _T159->f2;}{struct Cyc_List_List*ts=_T157;{struct Cyc_PP_Doc*_T159[3];_TAD= 
# 1100
_tag_fat("tag_t<",sizeof(char),7U);({__typeof__(Cyc_PP_text(_TAD))_T15A=Cyc_PP_text(_TAD);_T159[0]= _T15A;});_TAE= pp;_TAF= _check_null(ts);_TB0= _TAF->hd;({__typeof__(Cyc_Absynpp_typ2doc(_TAE,_TB0))_T15A=Cyc_Absynpp_typ2doc(_TAE,_TB0);_T159[1]= _T15A;});_TB1= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TB1))_T15A=Cyc_PP_text(_TB1);_T159[2]= _T15A;});_TB2= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_TAC= Cyc_PP_cat(_TB2);}return _TAC;}case 10: _TB3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB3;_T157= _T159->f2;}{struct Cyc_List_List*ts=_T157;{struct Cyc_PP_Doc*_T159[3];_TB5= 
# 1103
_tag_fat("regions(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TB5))_T15A=Cyc_PP_text(_TB5);_T159[0]= _T15A;});_TB6= pp;_TB7= _check_null(ts);_TB8= _TB7->hd;({__typeof__(Cyc_Absynpp_typ2doc(_TB6,_TB8))_T15A=Cyc_Absynpp_typ2doc(_TB6,_TB8);_T159[1]= _T15A;});_TB9= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TB9))_T15A=Cyc_PP_text(_TB9);_T159[2]= _T15A;});_TBA= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_TB4= Cyc_PP_cat(_TBA);}return _TB4;}case 6: _TBB= 
# 1106
_tag_fat("`H",sizeof(char),3U);_TBC= Cyc_PP_text(_TBB);return _TBC;case 7: _TBD= 
# 1108
_tag_fat("`U",sizeof(char),3U);_TBE= Cyc_PP_text(_TBD);return _TBE;case 8: _TBF= 
# 1110
_tag_fat("`RC",sizeof(char),4U);_TC0= Cyc_PP_text(_TBF);return _TC0;case 9: _TC1= 
# 1115
Cyc_Absynpp_eff2doc(pp,t);return _TC1;case 13: _TC2= t;_TC3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC2;_TC4= _TC3->f2;if(_TC4==0)goto _TL107;_TC5= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC5;_TC6= _T159->f2;{struct Cyc_List_List _T15A=*_TC6;_T157= _T15A.hd;}}{void*t=_T157;{struct Cyc_PP_Doc*_T159[4];_TC8= 
# 1127
_tag_fat("@thin @numelts",sizeof(char),15U);({__typeof__(Cyc_PP_text(_TC8))_T15A=Cyc_PP_text(_TC8);_T159[0]= _T15A;});({__typeof__(Cyc_Absynpp_lb())_T15A=Cyc_Absynpp_lb();_T159[1]= _T15A;});({__typeof__(Cyc_Absynpp_typ2doc(pp,t))_T15A=Cyc_Absynpp_typ2doc(pp,t);_T159[2]= _T15A;});({__typeof__(Cyc_Absynpp_rb())_T15A=Cyc_Absynpp_rb();_T159[3]= _T15A;});_TC9= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),4);_TC7= Cyc_PP_cat(_TC9);}return _TC7;}_TL107: _TCA= 
# 1136
_tag_fat("@thin",sizeof(char),6U);_TCB= Cyc_PP_text(_TCA);return _TCB;case 16: _TCC= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_TCD= _T159->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T15A=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TCD;_T150= _T15A->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T150;_TCE= 
# 1130
Cyc_Absynpp_aqual_val2doc(aqv);return _TCE;}case 15: _TCF= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCF;_T157= _T159->f2;}{struct Cyc_List_List*qtv=_T157;{struct Cyc_PP_Doc*_T159[3];_TD1= 
# 1133
_tag_fat("aquals(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TD1))_T15A=Cyc_PP_text(_TD1);_T159[0]= _T15A;});_TD2= pp;_TD3= _check_null(qtv);_TD4= _TD3->hd;({__typeof__(Cyc_Absynpp_typ2doc(_TD2,_TD4))_T15A=Cyc_Absynpp_typ2doc(_TD2,_TD4);_T159[1]= _T15A;});_TD5= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD5))_T15A=Cyc_PP_text(_TD5);_T159[2]= _T15A;});_TD6= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_TD0= Cyc_PP_cat(_TD6);}return _TD0;}case 14: _TD7= 
# 1138
_tag_fat("@fat",sizeof(char),5U);_TD8= Cyc_PP_text(_TD7);return _TD8;case 11: _TD9= 
# 1140
_tag_fat("@true",sizeof(char),6U);_TDA= Cyc_PP_text(_TD9);return _TDA;default: _TDB= 
# 1142
_tag_fat("@false",sizeof(char),7U);_TDC= Cyc_PP_text(_TDB);return _TDC;};case 3: _TDD= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T159=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TDD;_T14F= _T159->f1;_T157= _T159->f2;_T153= _T159->f3;_T14E= _T159->f5;}{struct Cyc_Core_Opt*k=_T14F;void*topt=_T157;int i=_T153;const char*name=_T14E;
# 941
if(k!=0)goto _TL109;_TDE= _tag_fat("K",sizeof(char),2U);goto _TL10A;_TL109: _TDF= k;_TE0= _TDF->v;_TE1= (struct Cyc_Absyn_Kind*)_TE0;_TDE= Cyc_Absynpp_kind2string(_TE1);_TL10A: {struct _fat_ptr kindstring=_TDE;_TE2= name;_TE3= (uintptr_t)_TE2;
if(!_TE3)goto _TL10B;{struct Cyc_String_pa_PrintArg_struct _T159;_T159.tag= 0;
_T159.f1= kindstring;_TE5= _T159;}{struct Cyc_String_pa_PrintArg_struct _T159=_TE5;{struct Cyc_String_pa_PrintArg_struct _T15A;_T15A.tag= 0;{const char*_T15B=name;_TE8= (void*)_T15B;_TE9= (void*)_T15B;_TEA= _get_zero_arr_size_char(_TE9,1U);_TE7= _tag_fat(_TE8,sizeof(char),_TEA);}_T15A.f1= _TE7;_TE6= _T15A;}{struct Cyc_String_pa_PrintArg_struct _T15A=_TE6;void*_T15B[2];_T15B[0]= & _T159;_T15B[1]= & _T15A;_TEB= _tag_fat("`C_%s_%s",sizeof(char),9U);_TEC= _tag_fat(_T15B,sizeof(void*),2);_TE4= Cyc_aprintf(_TEB,_TEC);}}_TED= Cyc_PP_text(_TE4);return _TED;
# 945
_TL10B:{struct Cyc_String_pa_PrintArg_struct _T159;_T159.tag= 0;_T159.f1= kindstring;_TEF= _T159;}{struct Cyc_String_pa_PrintArg_struct _T159=_TEF;{struct Cyc_Int_pa_PrintArg_struct _T15A;_T15A.tag= 1;_T15A.f1= i;_TF0= _T15A;}{struct Cyc_Int_pa_PrintArg_struct _T15A=_TF0;void*_T15B[2];_T15B[0]= & _T159;_T15B[1]= & _T15A;_TF1= _tag_fat("`C_%s_%d",sizeof(char),9U);_TF2= _tag_fat(_T15B,sizeof(void*),2);_TEE= Cyc_aprintf(_TF1,_TF2);}}_TF3= Cyc_PP_text(_TEE);return _TF3;}}case 1: _TF4= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T159=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TF4;_T14F= _T159->f1;_T157= _T159->f2;_T153= _T159->f3;_T14D= _T159->f4;}{struct Cyc_Core_Opt*k=_T14F;void*topt=_T157;int i=_T153;struct Cyc_Core_Opt*tvs=_T14D;
# 952
if(topt==0)goto _TL10D;_TF5= 
# 954
Cyc_Absynpp_ntyp2doc(pp,topt);return _TF5;_TL10D:
 if(k!=0)goto _TL10F;_TF6= _tag_fat("K",sizeof(char),2U);goto _TL110;_TL10F: _TF7= k;_TF8= _TF7->v;_TF9= (struct Cyc_Absyn_Kind*)_TF8;_TF6= Cyc_Absynpp_kind2string(_TF9);_TL110: {struct _fat_ptr kindstring=_TF6;{struct Cyc_String_pa_PrintArg_struct _T159;_T159.tag= 0;
_T159.f1= kindstring;_TFB= _T159;}{struct Cyc_String_pa_PrintArg_struct _T159=_TFB;{struct Cyc_String_pa_PrintArg_struct _T15A;_T15A.tag= 0;_TFD= pp;_TFE= i;_TFF= (uintptr_t)_TFE;({__typeof__(Cyc_Absynpp_var_number(_TFD,0U,_TFF))_T15B=Cyc_Absynpp_var_number(_TFD,0U,_TFF);_T15A.f1= _T15B;});_TFC= _T15A;}{struct Cyc_String_pa_PrintArg_struct _T15A=_TFC;void*_T15B[2];_T15B[0]= & _T159;_T15B[1]= & _T15A;_T100= _tag_fat("`E%s%s",sizeof(char),7U);_T101= _tag_fat(_T15B,sizeof(void*),2);_TFA= Cyc_aprintf(_T100,_T101);}}_T102= Cyc_PP_text(_TFA);return _T102;}}case 2: _T103= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T103;_T14C= _T159->f1;}{struct Cyc_Absyn_Tvar*tv=_T14C;
# 958
struct Cyc_PP_Doc*s=Cyc_Absynpp_tvar2doc(pp,tv);_T104= pp;_T105= _T104->params;_T106= _T105.print_all_kinds;
if(!_T106)goto _TL111;{struct Cyc_PP_Doc*_T159[3];
_T159[0]= s;_T108= _tag_fat("::",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T108))_T15A=Cyc_PP_text(_T108);_T159[1]= _T15A;});_T109= tv;_T10A= _T109->kind;({__typeof__(Cyc_Absynpp_kindbound2doc(_T10A))_T15A=Cyc_Absynpp_kindbound2doc(_T10A);_T159[2]= _T15A;});_T10B= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_T107= Cyc_PP_cat(_T10B);}s= _T107;goto _TL112;_TL111: _TL112: _T10C= s;
return _T10C;}case 7: _T10D= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T10D;_T14B= _T159->f1;_T14A= _T159->f2;_T149= _T159->f3;}{enum Cyc_Absyn_AggrKind k=_T14B;_Bool is_tuple=_T14A;struct Cyc_List_List*fs=_T149;_T10E= is_tuple;
# 1062
if(!_T10E)goto _TL113;{struct Cyc_PP_Doc*_T159[2];
({__typeof__(Cyc_Absynpp_dollar())_T15A=Cyc_Absynpp_dollar();_T159[0]= _T15A;});_T110= pp;_T111= & Cyc_Absynpp_aggrfield2arg__fn;_T112= fs;_T113= Cyc_List_map(_T111,_T112);({__typeof__(Cyc_Absynpp_args2doc(_T110,_T113))_T15A=Cyc_Absynpp_args2doc(_T110,_T113);_T159[1]= _T15A;});_T114= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),2);_T10F= Cyc_PP_cat(_T114);}return _T10F;
# 1065
_TL113:{struct Cyc_PP_Doc*_T159[4];({__typeof__(Cyc_Absynpp_aggr_kind2doc(k))_T15A=Cyc_Absynpp_aggr_kind2doc(k);_T159[0]= _T15A;});({__typeof__(Cyc_Absynpp_lb())_T15A=Cyc_Absynpp_lb();_T159[1]= _T15A;});_T116= Cyc_Absynpp_aggrfields2doc(pp,fs);({__typeof__(Cyc_PP_nest(2,_T116))_T15A=Cyc_PP_nest(2,_T116);_T159[2]= _T15A;});({__typeof__(Cyc_Absynpp_rb())_T15A=Cyc_Absynpp_rb();_T159[3]= _T15A;});_T117= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),4);_T115= Cyc_PP_cat(_T117);}return _T115;}case 9: _T118= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T118;_T148= _T159->f1;}{struct Cyc_Absyn_Exp*e=_T148;{struct Cyc_PP_Doc*_T159[3];_T11A= 
# 1074
_tag_fat("valueof_t(",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T11A))_T15A=Cyc_PP_text(_T11A);_T159[0]= _T15A;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T15A=Cyc_Absynpp_exp2doc(pp,e);_T159[1]= _T15A;});_T11B= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11B))_T15A=Cyc_PP_text(_T11B);_T159[2]= _T15A;});_T11C= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_T119= Cyc_PP_cat(_T11C);}return _T119;}case 11: _T11D= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T11D;_T148= _T159->f1;}{struct Cyc_Absyn_Exp*e=_T148;{struct Cyc_PP_Doc*_T159[3];_T11F= 
# 1077
_tag_fat("__typeof__(",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T11F))_T15A=Cyc_PP_text(_T11F);_T159[0]= _T15A;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T15A=Cyc_Absynpp_exp2doc(pp,e);_T159[1]= _T15A;});_T120= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T120))_T15A=Cyc_PP_text(_T120);_T159[2]= _T15A;});_T121= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),3);_T11E= Cyc_PP_cat(_T121);}return _T11E;}case 8: _T122= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T122;_T147= _T159->f1;_T149= _T159->f2;_T146= _T159->f3;}{struct _tuple1*n=_T147;struct Cyc_List_List*ts=_T149;struct Cyc_Absyn_Typedefdecl*kopt=_T146;{struct Cyc_PP_Doc*_T159[2];
# 1088
({__typeof__(Cyc_Absynpp_qvar2doc(pp,n))_T15A=Cyc_Absynpp_qvar2doc(pp,n);_T159[0]= _T15A;});({__typeof__(Cyc_Absynpp_tps2doc(pp,ts))_T15A=Cyc_Absynpp_tps2doc(pp,ts);_T159[1]= _T15A;});_T124= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),2);_T123= Cyc_PP_cat(_T124);}return _T123;}case 10: _T125= t;_T126= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T125;_T127= _T126->f1;_T128= (struct Cyc_Absyn_TypeDecl*)_T127;_T129= _T128->r;_T12A= (int*)_T129;_T12B= *_T12A;switch(_T12B){case 0: _T12C= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T12C;_T12D= _T159->f1;{struct Cyc_Absyn_TypeDecl _T15A=*_T12D;_T12E= _T15A.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T15B=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T12E;_T145= _T15B->f1;}}}{struct Cyc_Absyn_Aggrdecl*d=_T145;_T12F= 
# 1118
Cyc_Absynpp_aggrdecl2doc(pp,d);return _T12F;}case 1: _T130= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T130;_T131= _T159->f1;{struct Cyc_Absyn_TypeDecl _T15A=*_T131;_T132= _T15A.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T15B=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T132;_T144= _T15B->f1;}}}{struct Cyc_Absyn_Enumdecl*d=_T144;_T133= 
# 1121
Cyc_Absynpp_enumdecl2doc(pp,d);return _T133;}default: _T134= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T134;_T135= _T159->f1;{struct Cyc_Absyn_TypeDecl _T15A=*_T135;_T136= _T15A.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T15B=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T136;_T143= _T15B->f1;}}}{struct Cyc_Absyn_Datatypedecl*d=_T143;_T137= 
# 1124
Cyc_Absynpp_datatypedecl2doc(pp,d);return _T137;}};default: _T138= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T159=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T138;_T142= _T159->f1;_T148= _T159->f2;}{struct Cyc_Absyn_Vardecl*vd=_T142;struct Cyc_Absyn_Exp*e=_T148;{struct Cyc_PP_Doc*_T159[6];_T13A= 
# 1145
_tag_fat("@subset",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T13A))_T15A=Cyc_PP_text(_T13A);_T159[0]= _T15A;});_T13B= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T13B))_T15A=Cyc_PP_text(_T13B);_T159[1]= _T15A;});_T13C= pp;_T13D= vd;_T13E= (_Bool)0;({__typeof__(Cyc_Absynpp_vardecl2doc(_T13C,_T13D,_T13E))_T15A=Cyc_Absynpp_vardecl2doc(_T13C,_T13D,_T13E);_T159[2]= _T15A;});_T13F= _tag_fat(" | ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T13F))_T15A=Cyc_PP_text(_T13F);_T159[3]= _T15A;});
({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T15A=Cyc_Absynpp_exp2doc(pp,e);_T159[4]= _T15A;});_T140= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T140))_T15A=Cyc_PP_text(_T140);_T159[5]= _T15A;});_T141= _tag_fat(_T159,sizeof(struct Cyc_PP_Doc*),6);_T139= Cyc_PP_cat(_T141);}
# 1145
return _T139;}};}
# 1150
struct Cyc_PP_Doc*Cyc_Absynpp_rgn_cmp2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple0*cmp){struct _tuple0*_T0;struct Cyc_PP_Doc*_T1;struct Cyc_PP_Doc*_T2;void(*_T3)(void);void*(*_T4)(const struct _CycFn*self,void*,void*);struct Cyc_Absynpp_Printer*_T5;void*_T6;void*_T7;void*_T8;struct _fat_ptr _T9;struct Cyc_PP_Doc*_TA;void(*_TB)(void);void*(*_TC)(const struct _CycFn*self,void*,void*);struct Cyc_Absynpp_Printer*_TD;void*_TE;void*_TF;void*_T10;struct _fat_ptr _T11;void*_T12;void*_T13;_T0= cmp;{struct _tuple0 _T14=*_T0;_T13= _T14.f0;_T12= _T14.f1;}{void*r1=_T13;void*r2=_T12;{struct Cyc_PP_Doc*_T14[3];{const struct _CycFn*_T15=Cyc_Absynpp_rgn2doc;_T3= _T15->call;_T4= (void*(*)(const struct _CycFn*self,void*,void*))_T3;_T5= pp;_T6= (void*)_T5;_T7= r1;_T8= _T4(_T15,_T6,_T7);_T2= (struct Cyc_PP_Doc*)_T8;}
# 1152
_T14[0]= _T2;_T9= _tag_fat(" > ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T9))_T15=Cyc_PP_text(_T9);_T14[1]= _T15;});{const struct _CycFn*_T15=Cyc_Absynpp_rgn2doc;_TB= _T15->call;_TC= (void*(*)(const struct _CycFn*self,void*,void*))_TB;_TD= pp;_TE= (void*)_TD;_TF= r2;_T10= _TC(_T15,_TE,_TF);_TA= (struct Cyc_PP_Doc*)_T10;}_T14[2]= _TA;_T11= _tag_fat(_T14,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T11);}return _T1;}}struct _tuple0;void* __attribute__((weak )) Cyc_Absynpp_rgn_cmp2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_rgn_cmp2doc((struct Cyc_Absynpp_Printer*)a0,(struct _tuple0*)a1);}const struct _CycFn Cyc_Absynpp_rgn_cmp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_rgn_cmp2doc__entry,(void(*)(void))Cyc_Absynpp_rgn_cmp2doc};
# 1155
struct Cyc_PP_Doc*Cyc_Absynpp_rgnpo2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*po){struct Cyc_Absynpp_Printer*_T0;const struct _CycFn*_T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= & Cyc_Absynpp_rgn_cmp2doc__fn;_T2= 
_tag_fat(",",sizeof(char),2U);_T3= po;_T4= Cyc_Absynpp_seq_map(_T0,_T1,_T2,_T3);return _T4;}
# 1159
struct Cyc_PP_Doc*Cyc_Absynpp_one_ec2doc(struct Cyc_Absynpp_Printer*pp,void*ec){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;void*_T7;struct Cyc_PP_Doc*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;void*_TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;void*_T10;void*_T11;_T0= ec;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= ec;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T12=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T3;_T11= _T12->f1;_T10= _T12->f2;}{void*e1=_T11;void*e2=_T10;{struct Cyc_PP_Doc*_T12[3];
# 1162
({__typeof__(Cyc_Absynpp_eff2doc(pp,e1))_T13=Cyc_Absynpp_eff2doc(pp,e1);_T12[0]= _T13;});_T5= _tag_fat(" <= ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T5))_T13=Cyc_PP_text(_T5);_T12[1]= _T13;});({__typeof__(Cyc_Absynpp_eff2doc(pp,e2))_T13=Cyc_Absynpp_eff2doc(pp,e2);_T12[2]= _T13;});_T6= _tag_fat(_T12,sizeof(struct Cyc_PP_Doc*),3);_T4= Cyc_PP_cat(_T6);}return _T4;}case 1: _T7= ec;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T12=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T7;_T11= _T12->f1;_T10= _T12->f2;}{void*e1=_T11;void*e2=_T10;{struct Cyc_PP_Doc*_T12[3];
# 1164
({__typeof__(Cyc_Absynpp_eff2doc(pp,e1))_T13=Cyc_Absynpp_eff2doc(pp,e1);_T12[0]= _T13;});_T9= _tag_fat(" | ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T9))_T13=Cyc_PP_text(_T9);_T12[1]= _T13;});({__typeof__(Cyc_Absynpp_eff2doc(pp,e2))_T13=Cyc_Absynpp_eff2doc(pp,e2);_T12[2]= _T13;});_TA= _tag_fat(_T12,sizeof(struct Cyc_PP_Doc*),3);_T8= Cyc_PP_cat(_TA);}return _T8;}default: _TB= ec;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T12=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TB;_T11= _T12->f1;}{void*e=_T11;{struct Cyc_PP_Doc*_T12[3];_TD= 
# 1166
_tag_fat("single(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TD))_T13=Cyc_PP_text(_TD);_T12[0]= _T13;});({__typeof__(Cyc_Absynpp_eff2doc(pp,e))_T13=Cyc_Absynpp_eff2doc(pp,e);_T12[1]= _T13;});_TE= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TE))_T13=Cyc_PP_text(_TE);_T12[2]= _T13;});_TF= _tag_fat(_T12,sizeof(struct Cyc_PP_Doc*),3);_TC= Cyc_PP_cat(_TF);}return _TC;}};}void* __attribute__((weak )) Cyc_Absynpp_one_ec2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_one_ec2doc((struct Cyc_Absynpp_Printer*)a0,a1);}const struct _CycFn Cyc_Absynpp_one_ec2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_one_ec2doc__entry,(void(*)(void))Cyc_Absynpp_one_ec2doc};
# 1170
struct Cyc_PP_Doc*Cyc_Absynpp_effconstr2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*effc){struct Cyc_Absynpp_Printer*_T0;const struct _CycFn*_T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= & Cyc_Absynpp_one_ec2doc__fn;_T2= 
_tag_fat(",",sizeof(char),2U);_T3= effc;_T4= Cyc_Absynpp_seq_map(_T0,_T1,_T2,_T3);return _T4;}
# 1174
struct Cyc_PP_Doc*Cyc_Absynpp_qb_cmp2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple0*cmp){struct _tuple0*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void*_T4;void*_T5;_T0= cmp;{struct _tuple0 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{void*t1=_T5;void*t2=_T4;{struct Cyc_PP_Doc*_T6[3];
# 1176
({__typeof__(Cyc_Absynpp_ntyp2doc(pp,t2))_T7=Cyc_Absynpp_ntyp2doc(pp,t2);_T6[0]= _T7;});_T2= _tag_fat(" >= ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T2))_T7=Cyc_PP_text(_T2);_T6[1]= _T7;});({__typeof__(Cyc_Absynpp_ntyp2doc(pp,t1))_T7=Cyc_Absynpp_ntyp2doc(pp,t1);_T6[2]= _T7;});_T3= _tag_fat(_T6,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T3);}return _T1;}}void* __attribute__((weak )) Cyc_Absynpp_qb_cmp2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_qb_cmp2doc((struct Cyc_Absynpp_Printer*)a0,(struct _tuple0*)a1);}const struct _CycFn Cyc_Absynpp_qb_cmp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_qb_cmp2doc__entry,(void(*)(void))Cyc_Absynpp_qb_cmp2doc};
# 1179
struct Cyc_PP_Doc*Cyc_Absynpp_qualbnd2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*qb){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;const struct _CycFn*_T3;struct Cyc_Absynpp_Printer*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_PP_Doc*_T8;_T0= 
_tag_fat("",sizeof(char),1U);_T1= _tag_fat("",sizeof(char),1U);_T2= _tag_fat(",",sizeof(char),2U);_T3= & Cyc_Absynpp_qb_cmp2doc__fn;_T4= pp;_T5= (void*)_T4;_T6= qb;_T7= Cyc_List_map_c(_T3,_T5,_T6);_T8= Cyc_PP_group(_T0,_T1,_T2,_T7);return _T8;}
# 1183
struct Cyc_PP_Doc*Cyc_Absynpp_funarg2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple9*t){struct _tuple9*_T0;struct _tuple9 _T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct Cyc_Absynpp_Printer*_T6;struct _tuple9*_T7;struct _tuple9 _T8;struct Cyc_Absyn_Tqual _T9;struct _tuple9*_TA;struct _tuple9 _TB;void*_TC;struct Cyc_Core_Opt*_TD;struct Cyc_PP_Doc*_TE;_T0= t;_T1= *_T0;{
struct _fat_ptr*vo=_T1.f0;
# 1186
if(vo!=0)goto _TL117;_T2= 0;goto _TL118;_TL117:{struct Cyc_Core_Opt*_TF=_cycalloc(sizeof(struct Cyc_Core_Opt));_T4= vo;_T5= *_T4;({__typeof__(Cyc_PP_text(_T5))_T10=Cyc_PP_text(_T5);_TF->v= _T10;});_T3= (struct Cyc_Core_Opt*)_TF;}_T2= _T3;_TL118: {struct Cyc_Core_Opt*dopt=_T2;_T6= pp;_T7= t;_T8= *_T7;_T9= _T8.f1;_TA= t;_TB= *_TA;_TC= _TB.f2;_TD= dopt;_TE= 
Cyc_Absynpp_tqtd2doc(_T6,_T9,_TC,_TD);return _TE;}}}struct _tuple9;void* __attribute__((weak )) Cyc_Absynpp_funarg2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_funarg2doc((struct Cyc_Absynpp_Printer*)a0,(struct _tuple9*)a1);}const struct _CycFn Cyc_Absynpp_funarg2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_funarg2doc__entry,(void(*)(void))Cyc_Absynpp_funarg2doc};
# 1190
struct Cyc_PP_Doc*Cyc_Absynpp_funargs2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*args,_Bool c_varargs,struct Cyc_Absyn_VarargInfo*cyc_varargs,void*effopt,struct Cyc_List_List*effc,struct Cyc_List_List*qb,struct Cyc_Absyn_Exp*chk,struct Cyc_Absyn_Exp*req,struct Cyc_Absyn_Exp*ens,struct Cyc_Absyn_Exp*thrws){const struct _CycFn*_T0;struct Cyc_Absynpp_Printer*_T1;void*_T2;struct Cyc_List_List*_T3;_Bool _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct _fat_ptr _T9;struct Cyc_Absyn_VarargInfo*_TA;_Bool _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Absynpp_Printer*_TE;struct _tuple9*_TF;struct Cyc_Absyn_VarargInfo*_T10;struct Cyc_Absyn_VarargInfo*_T11;struct Cyc_Absyn_VarargInfo*_T12;struct _fat_ptr _T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;struct Cyc_List_List*_T19;struct Cyc_Absynpp_Printer*_T1A;struct Cyc_Absynpp_Params _T1B;_Bool _T1C;struct Cyc_PP_Doc*_T1D;struct _fat_ptr _T1E;struct _fat_ptr _T1F;struct Cyc_PP_Doc*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct Cyc_PP_Doc*_T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_PP_Doc*_T26;struct _fat_ptr _T27;struct Cyc_PP_Doc*_T28;struct _fat_ptr _T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_PP_Doc*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_PP_Doc*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_PP_Doc*_T34;struct _fat_ptr _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_PP_Doc*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc_PP_Doc*_T3C;_T0= & Cyc_Absynpp_funarg2doc__fn;_T1= pp;_T2= (void*)_T1;_T3= args;{
# 1194
struct Cyc_List_List*arg_docs=Cyc_List_map_c(_T0,_T2,_T3);
struct Cyc_PP_Doc*eff_doc;_T4= c_varargs;
# 1197
if(!_T4)goto _TL119;_T5= arg_docs;{struct Cyc_List_List*_T3D=_cycalloc(sizeof(struct Cyc_List_List));_T7= 
_tag_fat("...",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T7))_T3E=Cyc_PP_text(_T7);_T3D->hd= _T3E;});_T3D->tl= 0;_T6= (struct Cyc_List_List*)_T3D;}arg_docs= Cyc_List_append(_T5,_T6);goto _TL11A;
_TL119: if(cyc_varargs==0)goto _TL11B;{struct Cyc_PP_Doc*_T3D[3];_T9= 
# 1201
_tag_fat("...",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T9))_T3E=Cyc_PP_text(_T9);_T3D[0]= _T3E;});_TA= cyc_varargs;_TB= _TA->inject;if(!_TB)goto _TL11D;_TC= _tag_fat(" inject ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TC))_T3E=Cyc_PP_text(_TC);_T3D[1]= _T3E;});goto _TL11E;_TL11D: _TD= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD))_T3E=Cyc_PP_text(_TD);_T3D[1]= _T3E;});_TL11E: _TE= pp;{struct _tuple9*_T3E=_cycalloc(sizeof(struct _tuple9));_T10= cyc_varargs;
_T3E->f0= _T10->name;_T11= cyc_varargs;_T3E->f1= _T11->tq;_T12= cyc_varargs;_T3E->f2= _T12->type;_TF= (struct _tuple9*)_T3E;}({__typeof__(Cyc_Absynpp_funarg2doc(_TE,_TF))_T3E=Cyc_Absynpp_funarg2doc(_TE,_TF);_T3D[2]= _T3E;});_T13= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),3);_T8= Cyc_PP_cat(_T13);}{
# 1200
struct Cyc_PP_Doc*varargs_doc=_T8;_T14= arg_docs;{struct Cyc_List_List*_T3D=_cycalloc(sizeof(struct Cyc_List_List));
# 1203
_T3D->hd= varargs_doc;_T3D->tl= 0;_T15= (struct Cyc_List_List*)_T3D;}arg_docs= Cyc_List_append(_T14,_T15);}goto _TL11C;_TL11B: _TL11C: _TL11A: _T16= 
# 1206
_tag_fat("",sizeof(char),1U);_T17= _tag_fat("",sizeof(char),1U);_T18= _tag_fat(",",sizeof(char),2U);_T19= arg_docs;{struct Cyc_PP_Doc*arg_doc=Cyc_PP_group(_T16,_T17,_T18,_T19);
if(effopt==0)goto _TL11F;_T1A= pp;_T1B= _T1A->params;_T1C= _T1B.print_all_effects;if(!_T1C)goto _TL11F;{struct Cyc_PP_Doc*_T3D[3];
_T3D[0]= arg_doc;_T1E= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1E))_T3E=Cyc_PP_text(_T1E);_T3D[1]= _T3E;});({__typeof__(Cyc_Absynpp_eff2doc(pp,effopt))_T3E=Cyc_Absynpp_eff2doc(pp,effopt);_T3D[2]= _T3E;});_T1F= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),3);_T1D= Cyc_PP_cat(_T1F);}arg_doc= _T1D;goto _TL120;_TL11F: _TL120:
 if(effc==0)goto _TL121;{struct Cyc_PP_Doc*_T3D[3];
_T3D[0]= arg_doc;_T21= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T21))_T3E=Cyc_PP_text(_T21);_T3D[1]= _T3E;});({__typeof__(Cyc_Absynpp_effconstr2doc(pp,effc))_T3E=Cyc_Absynpp_effconstr2doc(pp,effc);_T3D[2]= _T3E;});_T22= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),3);_T20= Cyc_PP_cat(_T22);}arg_doc= _T20;goto _TL122;_TL121: _TL122:
 if(qb==0)goto _TL123;
if(effc!=0)goto _TL125;_T24= _tag_fat(":",sizeof(char),2U);_T23= Cyc_PP_text(_T24);goto _TL126;_TL125: _T25= _tag_fat(",",sizeof(char),2U);_T23= Cyc_PP_text(_T25);_TL126:{struct Cyc_PP_Doc*sep=_T23;{struct Cyc_PP_Doc*_T3D[3];
_T3D[0]= arg_doc;_T3D[1]= sep;({__typeof__(Cyc_Absynpp_qualbnd2doc(pp,qb))_T3E=Cyc_Absynpp_qualbnd2doc(pp,qb);_T3D[2]= _T3E;});_T27= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),3);_T26= Cyc_PP_cat(_T27);}arg_doc= _T26;}goto _TL124;_TL123: _TL124:{struct Cyc_PP_Doc*_T3D[3];_T29= 
# 1216
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T29))_T3E=Cyc_PP_text(_T29);_T3D[0]= _T3E;});_T3D[1]= arg_doc;_T2A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T2A))_T3E=Cyc_PP_text(_T2A);_T3D[2]= _T3E;});_T2B= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),3);_T28= Cyc_PP_cat(_T2B);}{struct Cyc_PP_Doc*res=_T28;
if(chk==0)goto _TL127;{struct Cyc_PP_Doc*_T3D[4];
_T3D[0]= res;_T2D= _tag_fat(" @checks(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T2D))_T3E=Cyc_PP_text(_T2D);_T3D[1]= _T3E;});({__typeof__(Cyc_Absynpp_exp2doc(pp,chk))_T3E=Cyc_Absynpp_exp2doc(pp,chk);_T3D[2]= _T3E;});_T2E= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T2E))_T3E=Cyc_PP_text(_T2E);_T3D[3]= _T3E;});_T2F= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),4);_T2C= Cyc_PP_cat(_T2F);}res= _T2C;goto _TL128;_TL127: _TL128:
 if(req==0)goto _TL129;{struct Cyc_PP_Doc*_T3D[4];
_T3D[0]= res;_T31= _tag_fat(" @requires(",sizeof(char),12U);({__typeof__(Cyc_PP_text(_T31))_T3E=Cyc_PP_text(_T31);_T3D[1]= _T3E;});({__typeof__(Cyc_Absynpp_exp2doc(pp,req))_T3E=Cyc_Absynpp_exp2doc(pp,req);_T3D[2]= _T3E;});_T32= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T32))_T3E=Cyc_PP_text(_T32);_T3D[3]= _T3E;});_T33= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),4);_T30= Cyc_PP_cat(_T33);}res= _T30;goto _TL12A;_TL129: _TL12A:
 if(ens==0)goto _TL12B;{struct Cyc_PP_Doc*_T3D[4];
_T3D[0]= res;_T35= _tag_fat(" @ensures(",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T35))_T3E=Cyc_PP_text(_T35);_T3D[1]= _T3E;});({__typeof__(Cyc_Absynpp_exp2doc(pp,ens))_T3E=Cyc_Absynpp_exp2doc(pp,ens);_T3D[2]= _T3E;});_T36= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T36))_T3E=Cyc_PP_text(_T36);_T3D[3]= _T3E;});_T37= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),4);_T34= Cyc_PP_cat(_T37);}res= _T34;goto _TL12C;_TL12B: _TL12C:
 if(thrws==0)goto _TL12D;{struct Cyc_PP_Doc*_T3D[4];
_T3D[0]= res;_T39= _tag_fat(" @throws(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T39))_T3E=Cyc_PP_text(_T39);_T3D[1]= _T3E;});({__typeof__(Cyc_Absynpp_exp2doc(pp,thrws))_T3E=Cyc_Absynpp_exp2doc(pp,thrws);_T3D[2]= _T3E;});_T3A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3A))_T3E=Cyc_PP_text(_T3A);_T3D[3]= _T3E;});_T3B= _tag_fat(_T3D,sizeof(struct Cyc_PP_Doc*),4);_T38= Cyc_PP_cat(_T3B);}res= _T38;goto _TL12E;_TL12D: _TL12E: _T3C= res;
# 1226
return _T3C;}}}}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 1229
static struct _fat_ptr Cyc_Absynpp_qvar2str(struct Cyc_Absynpp_Printer*pp,struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct Cyc_List_List*_T5;uintptr_t _T6;struct Cyc_Absynpp_Printer*_T7;struct Cyc_Absynpp_Params _T8;_Bool _T9;struct Cyc_List_List*_TA;void*_TB;struct _fat_ptr*_TC;struct _fat_ptr*_TD;int _TE;struct Cyc_List_List*_TF;struct _union_Nmspace_C_n _T10;int _T11;struct Cyc_Absynpp_Printer*_T12;struct Cyc_Absynpp_Params _T13;_Bool _T14;const struct _CycFn*_T15;struct Cyc_List_List*_T16;struct Cyc_Absynpp_Printer*_T17;struct Cyc_Absynpp_Params _T18;struct Cyc_List_List*_T19;struct _union_Nmspace_Abs_n _T1A;int _T1B;struct Cyc_Absynpp_Printer*_T1C;struct Cyc_Absynpp_Params _T1D;_Bool _T1E;const struct _CycFn*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absynpp_Printer*_T21;struct Cyc_Absynpp_Params _T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;uintptr_t _T25;struct Cyc_Absynpp_Printer*_T26;struct Cyc_Absynpp_Params _T27;_Bool _T28;struct Cyc_List_List*_T29;void*_T2A;struct _fat_ptr*_T2B;struct _fat_ptr*_T2C;int _T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_Absynpp_Printer*_T30;struct Cyc_Absynpp_Params _T31;_Bool _T32;struct Cyc_List_List*_T33;struct Cyc_Absynpp_Printer*_T34;struct Cyc_Absynpp_Params _T35;_Bool _T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct _tuple1*_T39;struct _tuple1 _T3A;struct Cyc_List_List*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;_Bool _T3E;struct _tuple1*_T3F;struct _tuple1 _T40;struct _fat_ptr*_T41;struct _fat_ptr _T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct _tuple1*_T45;struct _tuple1 _T46;struct Cyc_List_List*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;
struct Cyc_List_List*prefix=0;
_Bool match;_T0= q;_T1= *_T0;{
# 1233
union Cyc_Absyn_Nmspace _T4A=_T1.f0;struct Cyc_List_List*_T4B;_T2= _T4A.C_n;_T3= _T2.tag;switch(_T3){case 4: _T4B= 0;goto _LL4;case 2: _T4= _T4A.Rel_n;_T4B= _T4.val;_LL4: {struct Cyc_List_List*x=_T4B;
# 1237
match= (_Bool)0;_T5= x;_T6= (uintptr_t)_T5;
if(!_T6)goto _TL130;_T7= pp;_T8= _T7->params;_T9= _T8.qvar_to_Cids;if(!_T9)goto _TL130;_TA= x;_TB= _TA->hd;_TC= (struct _fat_ptr*)_TB;_TD= Cyc_Absynpp_nocyc_strptr;_TE= Cyc_strptrcmp(_TC,_TD);if(_TE)goto _TL130;else{goto _TL132;}
_TL132: _TF= x;prefix= _TF->tl;goto _TL131;
# 1241
_TL130: prefix= x;_TL131: goto _LL0;}case 3: _T10= _T4A.C_n;_T4B= _T10.val;{struct Cyc_List_List*x=_T4B;_T12= pp;_T13= _T12->params;_T14= _T13.use_curr_namespace;
# 1246
if(!_T14)goto _TL133;_T15= & Cyc_strptrcmp__fn;_T16= x;_T17= pp;_T18= _T17->params;_T19= _T18.curr_namespace;_T11= Cyc_List_list_prefix(_T15,_T16,_T19);goto _TL134;_TL133: _T11= 0;_TL134:
# 1245
 match= (_Bool)_T11;goto _LL0;}default: _T1A= _T4A.Abs_n;_T4B= _T1A.val;{struct Cyc_List_List*x=_T4B;_T1C= pp;_T1D= _T1C->params;_T1E= _T1D.use_curr_namespace;
# 1251
if(!_T1E)goto _TL135;_T1F= & Cyc_strptrcmp__fn;_T20= x;_T21= pp;_T22= _T21->params;_T23= _T22.curr_namespace;_T1B= Cyc_List_list_prefix(_T1F,_T20,_T23);goto _TL136;_TL135: _T1B= 0;_TL136: match= (_Bool)_T1B;_T24= x;_T25= (uintptr_t)_T24;
if(!_T25)goto _TL137;_T26= pp;_T27= _T26->params;_T28= _T27.qvar_to_Cids;if(!_T28)goto _TL137;_T29= x;_T2A= _T29->hd;_T2B= (struct _fat_ptr*)_T2A;_T2C= Cyc_Absynpp_nocyc_strptr;_T2D= Cyc_strptrcmp(_T2B,_T2C);if(_T2D)goto _TL137;else{goto _TL139;}
_TL139: _T2E= x;prefix= _T2E->tl;goto _TL138;
# 1255
_TL137: _T30= pp;_T31= _T30->params;_T32= _T31.add_cyc_prefix;if(!_T32)goto _TL13A;{struct Cyc_List_List*_T4C=_cycalloc(sizeof(struct Cyc_List_List));_T4C->hd= Cyc_Absynpp_cyc_stringptr;_T4C->tl= x;_T33= (struct Cyc_List_List*)_T4C;}_T2F= _T33;goto _TL13B;_TL13A: _T2F= x;_TL13B: prefix= _T2F;_TL138: goto _LL0;}}_LL0:;}_T34= pp;_T35= _T34->params;_T36= _T35.qvar_to_Cids;
# 1259
if(!_T36)goto _TL13C;_T37= prefix;{struct Cyc_List_List*_T4A=_cycalloc(sizeof(struct Cyc_List_List));_T39= q;_T3A= *_T39;
_T4A->hd= _T3A.f1;_T4A->tl= 0;_T38= (struct Cyc_List_List*)_T4A;}_T3B= Cyc_List_append(_T37,_T38);_T3C= _tag_fat("_",sizeof(char),2U);_T3D= Cyc_str_sepstr(_T3B,_T3C);return _T3D;_TL13C: _T3E= match;
if(!_T3E)goto _TL13E;_T3F= q;_T40= *_T3F;_T41= _T40.f1;_T42= *_T41;
return _T42;_TL13E: _T43= prefix;{struct Cyc_List_List*_T4A=_cycalloc(sizeof(struct Cyc_List_List));_T45= q;_T46= *_T45;
_T4A->hd= _T46.f1;_T4A->tl= 0;_T44= (struct Cyc_List_List*)_T4A;}_T47= Cyc_List_append(_T43,_T44);_T48= _tag_fat("::",sizeof(char),3U);_T49= Cyc_str_sepstr(_T47,_T48);return _T49;}
# 1266
struct _fat_ptr Cyc_Absynpp_fullqvar2string(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct _union_Nmspace_C_n _T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple1*_T9;struct _tuple1 _TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;
struct Cyc_List_List*prefix=0;_T0= q;_T1= *_T0;{
# 1269
union Cyc_Absyn_Nmspace _TE=_T1.f0;struct Cyc_List_List*_TF;_T2= _TE.C_n;_T3= _T2.tag;switch(_T3){case 4: _TF= 0;goto _LL4;case 2: _T4= _TE.Rel_n;_TF= _T4.val;_LL4: {struct Cyc_List_List*x=_TF;
# 1273
prefix= x;goto _LL0;}case 3: _T5= _TE.C_n;_TF= _T5.val;{struct Cyc_List_List*x=_TF;goto _LL0;}default: _T6= _TE.Abs_n;_TF= _T6.val;{struct Cyc_List_List*x=_TF;
# 1278
prefix= x;goto _LL0;}}_LL0:;}_T7= prefix;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_T9= q;_TA= *_T9;
# 1281
_TE->hd= _TA.f1;_TE->tl= 0;_T8= (struct Cyc_List_List*)_TE;}_TB= Cyc_List_append(_T7,_T8);_TC= _tag_fat("_",sizeof(char),2U);_TD= Cyc_str_sepstr(_TB,_TC);return _TD;}struct _tuple1;
# 1284
struct _fat_ptr Cyc_Absynpp_typedef_name2string(struct Cyc_Absynpp_Printer*pp,struct _tuple1*v){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absynpp_Params _T1;_Bool _T2;struct _fat_ptr _T3;struct Cyc_Absynpp_Printer*_T4;struct Cyc_Absynpp_Params _T5;_Bool _T6;struct _tuple1*_T7;struct _tuple1 _T8;struct _union_Nmspace_C_n _T9;unsigned _TA;struct _union_Nmspace_Rel_n _TB;struct Cyc_List_List*_TC;struct _tuple1*_TD;struct _tuple1 _TE;struct _fat_ptr*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _union_Nmspace_C_n _T14;struct _union_Nmspace_Abs_n _T15;const struct _CycFn*_T16;struct Cyc_List_List*_T17;struct Cyc_Absynpp_Printer*_T18;struct Cyc_Absynpp_Params _T19;struct Cyc_List_List*_T1A;int _T1B;struct _tuple1*_T1C;struct _tuple1 _T1D;struct _fat_ptr*_T1E;struct _fat_ptr _T1F;struct _tuple1*_T20;struct _tuple1 _T21;struct _fat_ptr*_T22;struct _fat_ptr _T23;_T0= pp;_T1= _T0->params;_T2= _T1.qvar_to_Cids;
# 1286
if(!_T2)goto _TL141;_T3= 
Cyc_Absynpp_qvar2str(pp,v);return _T3;_TL141: _T4= pp;_T5= _T4->params;_T6= _T5.use_curr_namespace;
# 1291
if(!_T6)goto _TL143;_T7= v;_T8= *_T7;{
union Cyc_Absyn_Nmspace _T24=_T8.f0;struct Cyc_List_List*_T25;_T9= _T24.C_n;_TA= _T9.tag;switch(_TA){case 4: goto _LL4;case 2: _TB= _T24.Rel_n;_TC= _TB.val;if(_TC!=0)goto _TL146;_LL4: _TD= v;_TE= *_TD;_TF= _TE.f1;_T10= *_TF;
# 1295
return _T10;_TL146: _LLA: _T11= 
# 1304
_tag_fat("/* bad namespace : */ ",sizeof(char),23U);_T12= Cyc_Absynpp_qvar2str(pp,v);_T13= Cyc_strconcat(_T11,_T12);return _T13;case 3: _T14= _T24.C_n;_T25= _T14.val;{struct Cyc_List_List*l=_T25;_T25= l;goto _LL8;}default: _T15= _T24.Abs_n;_T25= _T15.val;_LL8: {struct Cyc_List_List*l=_T25;_T16= & Cyc_strptrcmp__fn;_T17= l;_T18= pp;_T19= _T18->params;_T1A= _T19.curr_namespace;_T1B= 
# 1300
Cyc_List_list_cmp(_T16,_T17,_T1A);if(_T1B!=0)goto _TL148;_T1C= v;_T1D= *_T1C;_T1E= _T1D.f1;_T1F= *_T1E;
return _T1F;_TL148: goto _LLA;}};}goto _TL144;_TL143: _TL144: _T20= v;_T21= *_T20;_T22= _T21.f1;_T23= *_T22;
# 1307
return _T23;}
# 1310
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple1*q){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_qvar2str(pp,q);_T1= Cyc_PP_text(_T0);return _T1;}
# 1312
struct Cyc_PP_Doc*Cyc_Absynpp_typedef_name2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple1*v){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_typedef_name2string(pp,v);_T1= Cyc_PP_text(_T0);return _T1;}
# 1314
struct Cyc_PP_Doc*Cyc_Absynpp_qvar2bolddoc(struct Cyc_Absynpp_Printer*pp,struct _tuple1*q){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;size_t _T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;
struct _fat_ptr qs=Cyc_Absynpp_qvar2str(pp,q);_T0= Cyc_PP_tex_output;
# 1317
if(!_T0)goto _TL14A;_T1= 
_tag_fat("\\textbf{",sizeof(char),9U);_T2= qs;_T3= Cyc_strconcat(_T1,_T2);_T4= _tag_fat("}",sizeof(char),2U);_T5= Cyc_strconcat(_T3,_T4);_T6= Cyc_strlen(qs);_T7= (int)_T6;_T8= Cyc_PP_text_width(_T5,_T7);return _T8;_TL14A: _T9= 
Cyc_PP_text(qs);return _T9;}
# 1322
struct Cyc_PP_Doc*Cyc_Absynpp_typedef_name2bolddoc(struct Cyc_Absynpp_Printer*pp,struct _tuple1*v){int _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;size_t _T6;int _T7;struct Cyc_PP_Doc*_T8;struct Cyc_PP_Doc*_T9;
struct _fat_ptr vs=Cyc_Absynpp_typedef_name2string(pp,v);_T0= Cyc_PP_tex_output;
# 1325
if(!_T0)goto _TL14C;_T1= 
_tag_fat("\\textbf{",sizeof(char),9U);_T2= vs;_T3= Cyc_strconcat(_T1,_T2);_T4= _tag_fat("}",sizeof(char),2U);_T5= Cyc_strconcat(_T3,_T4);_T6= Cyc_strlen(vs);_T7= (int)_T6;_T8= Cyc_PP_text_width(_T5,_T7);return _T8;_TL14C: _T9= 
Cyc_PP_text(vs);return _T9;}
# 1330
struct Cyc_PP_Doc*Cyc_Absynpp_typ2doc(struct Cyc_Absynpp_Printer*pp,void*t){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absyn_Tqual _T1;void*_T2;struct Cyc_PP_Doc*_T3;_T0= pp;_T1= Cyc_Absyn_empty_tqual(0U);_T2= t;_T3= Cyc_Absynpp_tqtd2doc(_T0,_T1,_T2,0);return _T3;}
# 1332
static struct Cyc_PP_Doc*Cyc_Absynpp_offsetof_field_to_doc(void*f){void*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr*_T2;_T0= f;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T3=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T0;_T2= _T3->f1;}{struct _fat_ptr*n=_T2;_T1= 
# 1335
Cyc_PP_textptr(n);return _T1;};}
# 1346
int Cyc_Absynpp_exp_prec(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;enum Cyc_Absyn_Primop _T3;int _T4;int _T5;int _T6;_T0= e;{
void*_T7=_T0->r;struct Cyc_Absyn_Exp*_T8;enum Cyc_Absyn_Primop _T9;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 1: _LL4:
# 1350
 return 10000;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T7;_T9= _TA->f1;}{enum Cyc_Absyn_Primop p=_T9;_T3= p;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus:
# 1354
 return 100;case Cyc_Absyn_Times:
# 1356
 return 110;case Cyc_Absyn_Minus:
# 1358
 return 100;case Cyc_Absyn_Div: goto _LL61;case Cyc_Absyn_UDiv: _LL61: goto _LL63;case Cyc_Absyn_Mod: _LL63: goto _LL65;case Cyc_Absyn_UMod: _LL65:
# 1363
 return 110;case Cyc_Absyn_Eq: goto _LL69;case Cyc_Absyn_Neq: _LL69:
# 1366
 return 70;case Cyc_Absyn_Gt: goto _LL6D;case Cyc_Absyn_Lt: _LL6D: goto _LL6F;case Cyc_Absyn_Gte: _LL6F: goto _LL71;case Cyc_Absyn_Lte: _LL71: goto _LL73;case Cyc_Absyn_UGt: _LL73: goto _LL75;case Cyc_Absyn_ULt: _LL75: goto _LL77;case Cyc_Absyn_UGte: _LL77: goto _LL79;case Cyc_Absyn_ULte: _LL79:
# 1375
 return 80;case Cyc_Absyn_Not: goto _LL7D;case Cyc_Absyn_Bitnot: _LL7D:
# 1378
 return 130;case Cyc_Absyn_Bitand:
# 1380
 return 60;case Cyc_Absyn_Bitor:
# 1382
 return 40;case Cyc_Absyn_Bitxor:
# 1384
 return 50;case Cyc_Absyn_Bitlshift:
# 1386
 return 90;case Cyc_Absyn_Bitlrshift:
# 1388
 return 80;case Cyc_Absyn_Numelts:
# 1390
 return 140;case Cyc_Absyn_Tagof:
# 1392
 return 140;default:
# 1394
 return 140;};}case 4:
# 1397
 return 20;case 5:
# 1399
 return 130;case 6:
# 1401
 return 30;case 7:
# 1403
 return 35;case 8:
# 1405
 return 30;case 9: _T5= - 10;
# 1407
return _T5;case 10:
# 1409
 return 140;case 2:
# 1411
 return 140;case 11:
# 1413
 return 130;case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T7;_T8= _TA->f1;}{struct Cyc_Absyn_Exp*e2=_T8;_T8= e2;goto _LL1C;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T7;_T8= _TA->f1;}_LL1C: {struct Cyc_Absyn_Exp*e2=_T8;_T6= 
# 1417
Cyc_Absynpp_exp_prec(e2);return _T6;}case 14:
# 1419
 return 120;case 16:
# 1421
 return 15;case 15: goto _LL24;case 17: _LL24: goto _LL26;case 18: _LL26: goto _LL28;case 38: _LL28: goto _LL2A;case 39: _LL2A: goto _LL2C;case 37: _LL2C: goto _LL2E;case 19: _LL2E: goto _LL30;case 20: _LL30: goto _LL32;case 41: _LL32: goto _LL34;case 42: _LL34: goto _LL36;case 40: _LL36:
# 1433
 return 130;case 21: goto _LL3A;case 22: _LL3A: goto _LL3C;case 23: _LL3C:
# 1437
 return 140;case 24: goto _LL40;case 25: _LL40: goto _LL42;case 26: _LL42: goto _LL44;case 27: _LL44: goto _LL46;case 28: _LL46: goto _LL48;case 29: _LL48: goto _LL4A;case 30: _LL4A: goto _LL4C;case 31: _LL4C: goto _LL4E;case 32: _LL4E: goto _LL50;case 33: _LL50: goto _LL52;case 34: _LL52: goto _LL54;case 35: _LL54:
# 1450
 return 140;default:
# 1452
 return 10000;};}}struct _tuple21{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 1456
static struct Cyc_PP_Doc*Cyc_Absynpp_asm_iolist_doc_in(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*o){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;uintptr_t _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_PP_Doc*_TF;
struct Cyc_PP_Doc*s=Cyc_PP_nil_doc();
# 1459
_TL150: _T0= o;_T1= (uintptr_t)_T0;if(_T1)goto _TL151;else{goto _TL152;}
_TL151: _T2= o;_T3= _T2->hd;{struct _tuple21*_T10=(struct _tuple21*)_T3;struct Cyc_Absyn_Exp*_T11;struct _fat_ptr _T12;{struct _tuple21 _T13=*_T10;_T12= _T13.f0;_T11= _T13.f1;}{struct _fat_ptr c=_T12;struct Cyc_Absyn_Exp*e=_T11;{struct Cyc_PP_Doc*_T13[6];
_T13[0]= s;_T5= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5))_T14=Cyc_PP_text(_T5);_T13[1]= _T14;});({__typeof__(Cyc_PP_text(c))_T14=Cyc_PP_text(c);_T13[2]= _T14;});_T6= _tag_fat("\" (",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T6))_T14=Cyc_PP_text(_T6);_T13[3]= _T14;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T14=Cyc_Absynpp_exp2doc(pp,e);_T13[4]= _T14;});_T7= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_T14=Cyc_PP_text(_T7);_T13[5]= _T14;});_T8= _tag_fat(_T13,sizeof(struct Cyc_PP_Doc*),6);_T4= Cyc_PP_cat(_T8);}s= _T4;_T9= o;
o= _T9->tl;_TA= o;_TB= (uintptr_t)_TA;
if(!_TB)goto _TL153;{struct Cyc_PP_Doc*_T13[2];
_T13[0]= s;_TD= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD))_T14=Cyc_PP_text(_TD);_T13[1]= _T14;});_TE= _tag_fat(_T13,sizeof(struct Cyc_PP_Doc*),2);_TC= Cyc_PP_cat(_TE);}s= _TC;goto _TL154;_TL153: _TL154:;}}goto _TL150;_TL152: _TF= s;
# 1466
return _TF;}
# 1469
static struct Cyc_PP_Doc*Cyc_Absynpp_asm_iolist_doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*o,struct Cyc_List_List*i,struct Cyc_List_List*cl){struct Cyc_List_List*_T0;uintptr_t _T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;uintptr_t _T6;struct Cyc_List_List*_T7;uintptr_t _T8;struct Cyc_PP_Doc*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_PP_Doc*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;uintptr_t _T10;int _T11;struct Cyc_List_List*_T12;uintptr_t _T13;int _T14;struct Cyc_List_List*_T15;uintptr_t _T16;struct Cyc_PP_Doc*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_PP_Doc*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;uintptr_t _T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc_PP_Doc*_T2A;
# 1471
struct Cyc_PP_Doc*s=Cyc_PP_nil_doc();_T0= o;_T1= (uintptr_t)_T0;
# 1473
if(!_T1)goto _TL155;{struct Cyc_PP_Doc*_T2B[2];_T3= 
_tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T3))_T2C=Cyc_PP_text(_T3);_T2B[0]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(pp,o))_T2C=Cyc_Absynpp_asm_iolist_doc_in(pp,o);_T2B[1]= _T2C;});_T4= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T2= Cyc_PP_cat(_T4);}s= _T2;goto _TL156;_TL155: _TL156: _T5= i;_T6= (uintptr_t)_T5;
# 1476
if(!_T6)goto _TL157;_T7= o;_T8= (uintptr_t)_T7;
if(_T8)goto _TL159;else{goto _TL15B;}
_TL15B:{struct Cyc_PP_Doc*_T2B[3];_T2B[0]= s;_TA= _tag_fat(": : ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TA))_T2C=Cyc_PP_text(_TA);_T2B[1]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(pp,i))_T2C=Cyc_Absynpp_asm_iolist_doc_in(pp,i);_T2B[2]= _T2C;});_TB= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),3);_T9= Cyc_PP_cat(_TB);}s= _T9;goto _TL15A;
# 1480
_TL159:{struct Cyc_PP_Doc*_T2B[3];_T2B[0]= s;_TD= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD))_T2C=Cyc_PP_text(_TD);_T2B[1]= _T2C;});({__typeof__(Cyc_Absynpp_asm_iolist_doc_in(pp,i))_T2C=Cyc_Absynpp_asm_iolist_doc_in(pp,i);_T2B[2]= _T2C;});_TE= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),3);_TC= Cyc_PP_cat(_TE);}s= _TC;_TL15A: goto _TL158;_TL157: _TL158: _TF= cl;_T10= (uintptr_t)_TF;
# 1483
if(!_T10)goto _TL15C;_T12= i;_T13= (uintptr_t)_T12;
if(!_T13)goto _TL15E;_T11= 2;goto _TL15F;_TL15E: _T15= o;_T16= (uintptr_t)_T15;if(!_T16)goto _TL160;_T14= 1;goto _TL161;_TL160: _T14= 0;_TL161: _T11= _T14;_TL15F:{int ncol=_T11;{struct Cyc_PP_Doc*_T2B[2];
_T2B[0]= s;if(ncol!=0)goto _TL162;_T18= _tag_fat(": : :",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T18))_T2C=Cyc_PP_text(_T18);_T2B[1]= _T2C;});goto _TL163;_TL162: if(ncol!=1)goto _TL164;_T19= _tag_fat(" : : ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T19))_T2C=Cyc_PP_text(_T19);_T2B[1]= _T2C;});goto _TL165;_TL164: _T1A= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T1A))_T2C=Cyc_PP_text(_T1A);_T2B[1]= _T2C;});_TL165: _TL163: _T1B= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T17= Cyc_PP_cat(_T1B);}s= _T17;
_TL166: if(cl!=0)goto _TL167;else{goto _TL168;}
_TL167:{struct Cyc_PP_Doc*_T2B[4];_T2B[0]= s;_T1D= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1D))_T2C=Cyc_PP_text(_T1D);_T2B[1]= _T2C;});_T1E= cl;_T1F= _T1E->hd;_T20= (struct _fat_ptr*)_T1F;_T21= *_T20;({__typeof__(Cyc_PP_text(_T21))_T2C=Cyc_PP_text(_T21);_T2B[2]= _T2C;});_T22= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T22))_T2C=Cyc_PP_text(_T22);_T2B[3]= _T2C;});_T23= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),4);_T1C= Cyc_PP_cat(_T23);}s= _T1C;_T24= cl;
cl= _T24->tl;_T25= cl;_T26= (uintptr_t)_T25;
if(!_T26)goto _TL169;{struct Cyc_PP_Doc*_T2B[2];
_T2B[0]= s;_T28= _tag_fat(", ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T28))_T2C=Cyc_PP_text(_T28);_T2B[1]= _T2C;});_T29= _tag_fat(_T2B,sizeof(struct Cyc_PP_Doc*),2);_T27= Cyc_PP_cat(_T29);}s= _T27;goto _TL16A;_TL169: _TL16A: goto _TL166;_TL168:;}goto _TL15D;_TL15C: _TL15D: _T2A= s;
# 1493
return _T2A;}static struct Cyc_PP_Doc*Cyc_Absynpp_offsetof_field_to_doc(void*);static void*Cyc_Absynpp_offsetof_field_to_doc__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Absynpp_offsetof_field_to_doc(a0);}static const struct _CycFn Cyc_Absynpp_offsetof_field_to_doc__fn={(void(*)(void))Cyc_Absynpp_offsetof_field_to_doc__entry,(void(*)(void))Cyc_Absynpp_offsetof_field_to_doc};extern struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct Cyc_Absynpp_Printer*,struct _tuple19*);void* __attribute__((weak )) Cyc_Absynpp_de2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_de2doc((struct Cyc_Absynpp_Printer*)a0,(struct _tuple19*)a1);}const struct _CycFn Cyc_Absynpp_de2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_de2doc__entry,(void(*)(void))Cyc_Absynpp_de2doc};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};extern struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Absynpp_exp2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_exp2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Absynpp_exp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exp2doc__entry,(void(*)(void))Cyc_Absynpp_exp2doc};
# 1496
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc_prec(struct Cyc_Absynpp_Printer*pp,int inprec,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absynpp_Printer*_T3;struct _tuple1*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_PP_Doc*_TA;struct _fat_ptr _TB;struct Cyc_Absyn_PrimopOpt*_TC;enum Cyc_Absyn_Primop _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;enum Cyc_Absyn_Incrementor _T10;int _T11;struct Cyc_PP_Doc*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_PP_Doc*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_PP_Doc*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_PP_Doc*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_PP_Doc*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_PP_Doc*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_PP_Doc*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_PP_Doc*_T28;struct Cyc_Absynpp_Printer*_T29;int _T2A;struct Cyc_Absyn_Exp*_T2B;struct _fat_ptr _T2C;struct Cyc_Absynpp_Printer*_T2D;int _T2E;struct Cyc_Absyn_Exp*_T2F;struct _fat_ptr _T30;struct Cyc_PP_Doc*_T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_PP_Doc*_T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_PP_Doc*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc_PP_Doc*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_Absyn_Exp*_T3F;uintptr_t _T40;struct Cyc_PP_Doc*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc_PP_Doc*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct Cyc_Absyn_Exp*_T49;uintptr_t _T4A;struct Cyc_PP_Doc*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct Cyc_PP_Doc*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;struct Cyc_PP_Doc*_T52;struct _fat_ptr _T53;struct _fat_ptr _T54;struct _fat_ptr _T55;struct Cyc_PP_Doc*_T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;_Bool _T5A;struct Cyc_PP_Doc*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc_PP_Doc*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;struct Cyc_PP_Doc*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct Cyc_PP_Doc*_T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct Cyc_PP_Doc*_T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;_Bool _T70;struct Cyc_PP_Doc*_T71;struct _fat_ptr _T72;struct _fat_ptr _T73;struct Cyc_PP_Doc*_T74;struct _fat_ptr _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct Cyc_PP_Doc*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct _fat_ptr _T7D;struct _fat_ptr _T7E;struct Cyc_PP_Doc*_T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct _fat_ptr _T82;const struct _CycFn*_T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;struct _fat_ptr _T86;struct _fat_ptr _T87;struct Cyc_PP_Doc*_T88;struct _fat_ptr _T89;struct _fat_ptr _T8A;struct Cyc_PP_Doc*_T8B;struct _fat_ptr _T8C;struct _fat_ptr _T8D;struct Cyc_PP_Doc*_T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;struct Cyc_PP_Doc*_T91;struct _fat_ptr _T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct Cyc_PP_Doc*_T95;struct _fat_ptr _T96;struct Cyc_Absynpp_Printer*_T97;struct _tuple9*_T98;struct _tuple9 _T99;void*_T9A;struct _fat_ptr _T9B;struct _fat_ptr _T9C;const struct _CycFn*_T9D;struct Cyc_Absynpp_Printer*_T9E;void*_T9F;struct Cyc_List_List*_TA0;struct Cyc_List_List*_TA1;struct _fat_ptr _TA2;struct _fat_ptr _TA3;const struct _CycFn*_TA4;struct Cyc_Absynpp_Printer*_TA5;void*_TA6;struct Cyc_List_List*_TA7;struct Cyc_List_List*_TA8;struct Cyc_PP_Doc*_TA9;struct _fat_ptr _TAA;struct Cyc_Absyn_Vardecl*_TAB;struct _tuple1*_TAC;struct _tuple1 _TAD;struct _fat_ptr*_TAE;struct _fat_ptr _TAF;struct _fat_ptr _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;struct Cyc_PP_Doc*_TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;struct _fat_ptr _TB6;struct _fat_ptr _TB7;const struct _CycFn*_TB8;struct Cyc_Absynpp_Printer*_TB9;void*_TBA;struct Cyc_List_List*_TBB;struct Cyc_PP_Doc*_TBC;struct _fat_ptr _TBD;struct Cyc_List_List*_TBE;struct _fat_ptr _TBF;_Bool _TC0;struct Cyc_PP_Doc*_TC1;struct _fat_ptr _TC2;struct Cyc_Absynpp_Printer*_TC3;const struct _CycFn*_TC4;struct Cyc_List_List*_TC5;struct Cyc_List_List*_TC6;struct _fat_ptr _TC7;struct _fat_ptr _TC8;struct _fat_ptr _TC9;const struct _CycFn*_TCA;struct Cyc_Absynpp_Printer*_TCB;void*_TCC;struct Cyc_List_List*_TCD;struct Cyc_List_List*_TCE;struct Cyc_PP_Doc*_TCF;struct Cyc_Absynpp_Printer*_TD0;struct Cyc_Absyn_Datatypefield*_TD1;struct _tuple1*_TD2;struct _fat_ptr _TD3;struct _fat_ptr _TD4;struct _fat_ptr _TD5;const struct _CycFn*_TD6;struct Cyc_Absynpp_Printer*_TD7;void*_TD8;struct Cyc_List_List*_TD9;struct Cyc_List_List*_TDA;struct _fat_ptr _TDB;struct Cyc_Absynpp_Printer*_TDC;struct Cyc_Absyn_Enumfield*_TDD;struct _tuple1*_TDE;struct Cyc_Absyn_MallocInfo _TDF;struct Cyc_Absyn_MallocInfo _TE0;struct Cyc_Absyn_MallocInfo _TE1;struct Cyc_Absyn_MallocInfo _TE2;struct Cyc_Absyn_MallocInfo _TE3;struct Cyc_Absyn_MallocInfo _TE4;enum Cyc_Absyn_MallocKind _TE5;int _TE6;void**_TE7;void*_TE8;struct Cyc_PP_Doc*_TE9;struct _fat_ptr _TEA;struct _fat_ptr _TEB;struct _fat_ptr _TEC;struct _fat_ptr _TED;struct Cyc_PP_Doc*_TEE;struct _fat_ptr _TEF;struct _fat_ptr _TF0;struct Cyc_PP_Doc*_TF1;struct _fat_ptr _TF2;struct _fat_ptr _TF3;struct _fat_ptr _TF4;struct _fat_ptr _TF5;struct _fat_ptr _TF6;struct _fat_ptr _TF7;struct _fat_ptr _TF8;void**_TF9;uintptr_t _TFA;struct _fat_ptr _TFB;struct _fat_ptr _TFC;struct Cyc_PP_Doc*_TFD;struct _fat_ptr _TFE;struct _fat_ptr _TFF;enum Cyc_Absyn_MallocKind _T100;int _T101;_Bool _T102;struct Cyc_PP_Doc*_T103;struct Cyc_PP_Doc*_T104;struct _fat_ptr _T105;struct _fat_ptr _T106;struct _fat_ptr _T107;struct _fat_ptr _T108;struct _fat_ptr _T109;struct _fat_ptr _T10A;struct Cyc_PP_Doc*_T10B;struct _fat_ptr _T10C;struct _fat_ptr _T10D;struct _fat_ptr _T10E;const struct _CycFn*_T10F;struct Cyc_Absynpp_Printer*_T110;void*_T111;struct Cyc_List_List*_T112;struct Cyc_List_List*_T113;struct Cyc_PP_Doc*_T114;struct _fat_ptr _T115;struct Cyc_Absynpp_Printer*_T116;struct Cyc_Absyn_Stmt*_T117;_Bool _T118;_Bool _T119;struct Cyc_PP_Doc*_T11A;struct _fat_ptr _T11B;struct _fat_ptr _T11C;struct Cyc_PP_Doc*_T11D;struct _fat_ptr _T11E;struct _fat_ptr _T11F;struct _fat_ptr _T120;struct Cyc_PP_Doc*_T121;
int myprec=Cyc_Absynpp_exp_prec(e);
struct Cyc_PP_Doc*s;_T0= e;{
# 1500
void*_T122=_T0->r;struct Cyc_Absyn_Stmt*_T123;struct Cyc_Core_Opt*_T124;struct Cyc_Absyn_Exp*_T125;void**_T126;enum Cyc_Absyn_MallocKind _T127;struct Cyc_Absyn_Enumfield*_T128;struct Cyc_Absyn_Datatypefield*_T129;struct _tuple1*_T12A;struct _fat_ptr*_T12B;struct Cyc_List_List*_T12C;_Bool _T12D;struct Cyc_List_List*_T12E;struct Cyc_Absyn_Exp*_T12F;enum Cyc_Absyn_Incrementor _T130;struct Cyc_Absyn_Exp*_T131;struct Cyc_Absyn_PrimopOpt*_T132;enum Cyc_Absyn_Primop _T133;struct _fat_ptr _T134;void*_T135;union Cyc_Absyn_Cnst _T136;_T1= (int*)_T122;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T122;_T136= _T137->f1;}{union Cyc_Absyn_Cnst c=_T136;
# 1502
s= Cyc_Absynpp_cnst2doc(c);goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{void*b=_T135;_T3= pp;_T4= 
# 1505
Cyc_Absyn_binding2qvar(b);s= Cyc_Absynpp_qvar2doc(_T3,_T4);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T122;_T134= _T137->f1;}{struct _fat_ptr p=_T134;{struct Cyc_PP_Doc*_T137[4];_T6= 
# 1508
_tag_fat("__cyclone_pragma__",sizeof(char),19U);({__typeof__(Cyc_PP_text(_T6))_T138=Cyc_PP_text(_T6);_T137[0]= _T138;});_T7= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7))_T138=Cyc_PP_text(_T7);_T137[1]= _T138;});({__typeof__(Cyc_PP_text(p))_T138=Cyc_PP_text(p);_T137[2]= _T138;});_T8= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8))_T138=Cyc_PP_text(_T8);_T137[3]= _T138;});_T9= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),4);_T5= Cyc_PP_cat(_T9);}s= _T5;goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T122;_T133= _T137->f1;_T135= _T137->f2;}{enum Cyc_Absyn_Primop p=_T133;struct Cyc_List_List*es=_T135;
# 1511
s= Cyc_Absynpp_primapp2doc(pp,myprec,p,es);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T132= _T137->f2;_T131= _T137->f3;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_PrimopOpt*popt=_T132;struct Cyc_Absyn_Exp*e2=_T131;{struct Cyc_PP_Doc*_T137[5];
# 1514
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_TB= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TB))_T138=Cyc_PP_text(_TB);_T137[1]= _T138;});if(popt!=0)goto _TL16C;({__typeof__(Cyc_PP_nil_doc())_T138=Cyc_PP_nil_doc();_T137[2]= _T138;});goto _TL16D;_TL16C: _TC= popt;_TD= _TC->v;({__typeof__(Cyc_Absynpp_prim2doc(_TD))_T138=Cyc_Absynpp_prim2doc(_TD);_T137[2]= _T138;});_TL16D: _TE= 
_tag_fat("= ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TE))_T138=Cyc_PP_text(_TE);_T137[3]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e2))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e2);_T137[4]= _T138;});_TF= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),5);_TA= Cyc_PP_cat(_TF);}
# 1514
s= _TA;goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T130= _T137->f2;}{struct Cyc_Absyn_Exp*e2=_T135;enum Cyc_Absyn_Incrementor i=_T130;
# 1519
struct Cyc_PP_Doc*es=Cyc_Absynpp_exp2doc_prec(pp,myprec,e2);_T10= i;_T11= (int)_T10;switch(_T11){case Cyc_Absyn_PreInc:{struct Cyc_PP_Doc*_T137[2];_T13= 
# 1522
_tag_fat("++",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T13))_T138=Cyc_PP_text(_T13);_T137[0]= _T138;});_T137[1]= es;_T14= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T12= Cyc_PP_cat(_T14);}s= _T12;goto _LL57;case Cyc_Absyn_PreDec:{struct Cyc_PP_Doc*_T137[2];_T16= 
# 1525
_tag_fat("--",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T16))_T138=Cyc_PP_text(_T16);_T137[0]= _T138;});_T137[1]= es;_T17= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T15= Cyc_PP_cat(_T17);}s= _T15;goto _LL57;case Cyc_Absyn_PostInc:{struct Cyc_PP_Doc*_T137[2];
# 1528
_T137[0]= es;_T19= _tag_fat("++",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T19))_T138=Cyc_PP_text(_T19);_T137[1]= _T138;});_T1A= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T18= Cyc_PP_cat(_T1A);}s= _T18;goto _LL57;case Cyc_Absyn_PostDec: goto _LL61;default: _LL61:{struct Cyc_PP_Doc*_T137[2];
# 1532
_T137[0]= es;_T1C= _tag_fat("--",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T1C))_T138=Cyc_PP_text(_T1C);_T137[1]= _T138;});_T1D= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T1B= Cyc_PP_cat(_T1D);}s= _T1B;goto _LL57;}_LL57: goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;_T12F= _T137->f3;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T131;struct Cyc_Absyn_Exp*e3=_T12F;{struct Cyc_PP_Doc*_T137[5];
# 1538
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T1F= _tag_fat(" ? ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T1F))_T138=Cyc_PP_text(_T1F);_T137[1]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,0,e2))_T138=Cyc_Absynpp_exp2doc_prec(pp,0,e2);_T137[2]= _T138;});_T20= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T20))_T138=Cyc_PP_text(_T20);_T137[3]= _T138;});
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e3))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e3);_T137[4]= _T138;});_T21= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),5);_T1E= Cyc_PP_cat(_T21);}
# 1538
s= _T1E;goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T131;{struct Cyc_PP_Doc*_T137[3];
# 1543
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T23= _tag_fat(" && ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T23))_T138=Cyc_PP_text(_T23);_T137[1]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e2))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e2);_T137[2]= _T138;});_T24= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T22= Cyc_PP_cat(_T24);}s= _T22;goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T131;{struct Cyc_PP_Doc*_T137[3];
# 1547
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T26= _tag_fat(" || ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T26))_T138=Cyc_PP_text(_T26);_T137[1]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e2))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e2);_T137[2]= _T138;});_T27= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T25= Cyc_PP_cat(_T27);}s= _T25;goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T131;{struct Cyc_PP_Doc*_T137[3];_T29= pp;_T2A= myprec - 1;_T2B= e1;
# 1554
({__typeof__(Cyc_Absynpp_exp2doc_prec(_T29,_T2A,_T2B))_T138=Cyc_Absynpp_exp2doc_prec(_T29,_T2A,_T2B);_T137[0]= _T138;});_T2C= _tag_fat(", ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2C))_T138=Cyc_PP_text(_T2C);_T137[1]= _T138;});_T2D= pp;_T2E= myprec - 1;_T2F= e2;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T2D,_T2E,_T2F))_T138=Cyc_Absynpp_exp2doc_prec(_T2D,_T2E,_T2F);_T137[2]= _T138;});_T30= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T28= Cyc_PP_cat(_T30);}s= _T28;goto _LL0;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12E= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_List_List*es=_T12E;{struct Cyc_PP_Doc*_T137[4];
# 1558
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T32= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T32))_T138=Cyc_PP_text(_T32);_T137[1]= _T138;});({__typeof__(Cyc_Absynpp_exps2doc_prec(pp,20,es))_T138=Cyc_Absynpp_exps2doc_prec(pp,20,es);_T137[2]= _T138;});_T33= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T33))_T138=Cyc_PP_text(_T33);_T137[3]= _T138;});_T34= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),4);_T31= Cyc_PP_cat(_T34);}s= _T31;goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_Absyn_Exp*e1=_T135;{struct Cyc_PP_Doc*_T137[2];_T36= 
# 1562
_tag_fat("throw ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T36))_T138=Cyc_PP_text(_T36);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[1]= _T138;});_T37= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T35= Cyc_PP_cat(_T37);}s= _T35;goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_Absyn_Exp*e1=_T135;
# 1566
s= Cyc_Absynpp_exp2doc_prec(pp,inprec,e1);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12E= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_List_List*ts=_T12E;
# 1570
s= Cyc_Absynpp_exp2doc_prec(pp,inprec,e1);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;}{void*t=_T135;struct Cyc_Absyn_Exp*e1=_T131;{struct Cyc_PP_Doc*_T137[4];_T39= 
# 1574
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T39))_T138=Cyc_PP_text(_T39);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_typ2doc(pp,t))_T138=Cyc_Absynpp_typ2doc(pp,t);_T137[1]= _T138;});_T3A= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3A))_T138=Cyc_PP_text(_T3A);_T137[2]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[3]= _T138;});_T3B= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),4);_T38= Cyc_PP_cat(_T3B);}s= _T38;goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_Absyn_Exp*e1=_T135;{struct Cyc_PP_Doc*_T137[2];_T3D= 
# 1578
_tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3D))_T138=Cyc_PP_text(_T3D);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[1]= _T138;});_T3E= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T3C= Cyc_PP_cat(_T3E);}s= _T3C;goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;_T12F= _T137->f3;}{struct Cyc_Absyn_Exp*ropt=_T135;struct Cyc_Absyn_Exp*e1=_T131;struct Cyc_Absyn_Exp*qual=_T12F;
# 1582
if(ropt!=0)goto _TL16F;{
struct Cyc_PP_Doc*qd=Cyc_PP_nil_doc();_T3F= qual;_T40= (uintptr_t)_T3F;
if(!_T40)goto _TL171;{struct Cyc_PP_Doc*_T137[3];_T42= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T42))_T138=Cyc_PP_text(_T42);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,qual))_T138=Cyc_Absynpp_exp2doc(pp,qual);_T137[1]= _T138;});_T43= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T43))_T138=Cyc_PP_text(_T43);_T137[2]= _T138;});_T44= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T41= Cyc_PP_cat(_T44);}qd= _T41;goto _TL172;_TL171: _TL172:{struct Cyc_PP_Doc*_T137[3];
if(qual!=0)goto _TL173;_T46= _tag_fat("new ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T46))_T138=Cyc_PP_text(_T46);_T137[0]= _T138;});goto _TL174;_TL173: _T47= _tag_fat("qnew ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T47))_T138=Cyc_PP_text(_T47);_T137[0]= _T138;});_TL174: _T137[1]= qd;({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[2]= _T138;});_T48= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T45= Cyc_PP_cat(_T48);}s= _T45;}goto _TL170;
# 1588
_TL16F:{struct Cyc_PP_Doc*qd=Cyc_PP_nil_doc();_T49= qual;_T4A= (uintptr_t)_T49;
if(!_T4A)goto _TL175;{struct Cyc_PP_Doc*_T137[2];_T4C= 
_tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4C))_T138=Cyc_PP_text(_T4C);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,qual))_T138=Cyc_Absynpp_exp2doc(pp,qual);_T137[1]= _T138;});_T4D= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T4B= Cyc_PP_cat(_T4D);}qd= _T4B;goto _TL176;_TL175: _TL176:{struct Cyc_PP_Doc*_T137[5];_T4F= 
_tag_fat("rnew(",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T4F))_T138=Cyc_PP_text(_T4F);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,ropt))_T138=Cyc_Absynpp_exp2doc(pp,ropt);_T137[1]= _T138;});_T137[2]= qd;_T50= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T50))_T138=Cyc_PP_text(_T50);_T137[3]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[4]= _T138;});_T51= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),5);_T4E= Cyc_PP_cat(_T51);}s= _T4E;}_TL170: goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{void*t=_T135;{struct Cyc_PP_Doc*_T137[3];_T53= 
# 1596
_tag_fat("sizeof(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T53))_T138=Cyc_PP_text(_T53);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_typ2doc(pp,t))_T138=Cyc_Absynpp_typ2doc(pp,t);_T137[1]= _T138;});_T54= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T54))_T138=Cyc_PP_text(_T54);_T137[2]= _T138;});_T55= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T52= Cyc_PP_cat(_T55);}s= _T52;goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_Absyn_Exp*e1=_T135;{struct Cyc_PP_Doc*_T137[3];_T57= 
# 1599
_tag_fat("sizeof(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T57))_T138=Cyc_PP_text(_T57);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e1))_T138=Cyc_Absynpp_exp2doc(pp,e1);_T137[1]= _T138;});_T58= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T58))_T138=Cyc_PP_text(_T58);_T137[2]= _T138;});_T59= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T56= Cyc_PP_cat(_T59);}s= _T56;goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12D= _T137->f2;}{struct Cyc_Absyn_Exp*e=_T135;_Bool static_only=_T12D;_T5A= static_only;
# 1603
if(!_T5A)goto _TL177;{struct Cyc_PP_Doc*_T137[3];_T5C= 
_tag_fat("@assert(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T5C))_T138=Cyc_PP_text(_T5C);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[1]= _T138;});_T5D= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5D))_T138=Cyc_PP_text(_T5D);_T137[2]= _T138;});_T5E= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T5B= Cyc_PP_cat(_T5E);}s= _T5B;goto _TL178;
# 1606
_TL177:{struct Cyc_PP_Doc*_T137[3];_T60= _tag_fat("assert(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T60))_T138=Cyc_PP_text(_T60);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[1]= _T138;});_T61= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T61))_T138=Cyc_PP_text(_T61);_T137[2]= _T138;});_T62= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T5F= Cyc_PP_cat(_T62);}s= _T5F;_TL178: goto _LL0;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_Absyn_Exp*e=_T135;{struct Cyc_PP_Doc*_T137[3];_T64= 
# 1609
_tag_fat("@assert_false(",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T64))_T138=Cyc_PP_text(_T64);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[1]= _T138;});_T65= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T65))_T138=Cyc_PP_text(_T65);_T137[2]= _T138;});_T66= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T63= Cyc_PP_cat(_T66);}s= _T63;goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_Absyn_Exp*e=_T135;{struct Cyc_PP_Doc*_T137[3];_T68= 
# 1613
_tag_fat("__extension__(",sizeof(char),15U);({__typeof__(Cyc_PP_text(_T68))_T138=Cyc_PP_text(_T68);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[1]= _T138;});_T69= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T69))_T138=Cyc_PP_text(_T69);_T137[2]= _T138;});_T6A= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T67= Cyc_PP_cat(_T6A);}s= _T67;goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{void*t=_T135;{struct Cyc_PP_Doc*_T137[3];_T6C= 
# 1617
_tag_fat("valueof(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T6C))_T138=Cyc_PP_text(_T6C);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_typ2doc(pp,t))_T138=Cyc_Absynpp_typ2doc(pp,t);_T137[1]= _T138;});_T6D= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6D))_T138=Cyc_PP_text(_T6D);_T137[2]= _T138;});_T6E= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T6B= Cyc_PP_cat(_T6E);}s= _T6B;goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T122;_T12D= _T137->f1;_T134= _T137->f2;_T135= _T137->f3;_T12E= _T137->f4;_T12C= _T137->f5;}{_Bool vol=_T12D;struct _fat_ptr t=_T134;struct Cyc_List_List*o=_T135;struct Cyc_List_List*i=_T12E;struct Cyc_List_List*cl=_T12C;_T6F= 
# 1621
_tag_fat("__asm__",sizeof(char),8U);s= Cyc_PP_text(_T6F);_T70= vol;
if(!_T70)goto _TL179;{struct Cyc_PP_Doc*_T137[2];
_T137[0]= s;_T72= _tag_fat(" volatile ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T72))_T138=Cyc_PP_text(_T72);_T137[1]= _T138;});_T73= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T71= Cyc_PP_cat(_T73);}s= _T71;goto _TL17A;_TL179: _TL17A:{struct Cyc_PP_Doc*_T137[6];
_T137[0]= s;_T75= _tag_fat("(\"",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T75))_T138=Cyc_PP_text(_T75);_T137[1]= _T138;});_T76= Cyc_Absynpp_string_escape(t);({__typeof__(Cyc_PP_text(_T76))_T138=Cyc_PP_text(_T76);_T137[2]= _T138;});_T77= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T77))_T138=Cyc_PP_text(_T77);_T137[3]= _T138;});({__typeof__(Cyc_Absynpp_asm_iolist_doc(pp,o,i,cl))_T138=Cyc_Absynpp_asm_iolist_doc(pp,o,i,cl);_T137[4]= _T138;});_T78= 
_tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T78))_T138=Cyc_PP_text(_T78);_T137[5]= _T138;});_T79= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),6);_T74= Cyc_PP_cat(_T79);}
# 1624
s= _T74;goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12B= _T137->f2;}{struct Cyc_Absyn_Exp*e=_T135;struct _fat_ptr*f=_T12B;{struct Cyc_PP_Doc*_T137[5];_T7B= 
# 1629
_tag_fat("tagcheck(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T7B))_T138=Cyc_PP_text(_T7B);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[1]= _T138;});_T7C= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7C))_T138=Cyc_PP_text(_T7C);_T137[2]= _T138;});({__typeof__(Cyc_PP_textptr(f))_T138=Cyc_PP_textptr(f);_T137[3]= _T138;});_T7D= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T7D))_T138=Cyc_PP_text(_T7D);_T137[4]= _T138;});_T7E= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),5);_T7A= Cyc_PP_cat(_T7E);}s= _T7A;goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12E= _T137->f2;}{void*t=_T135;struct Cyc_List_List*l=_T12E;{struct Cyc_PP_Doc*_T137[5];_T80= 
# 1633
_tag_fat("offsetof(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T80))_T138=Cyc_PP_text(_T80);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_typ2doc(pp,t))_T138=Cyc_Absynpp_typ2doc(pp,t);_T137[1]= _T138;});_T81= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T81))_T138=Cyc_PP_text(_T81);_T137[2]= _T138;});_T82= 
_tag_fat(".",sizeof(char),2U);_T83= & Cyc_Absynpp_offsetof_field_to_doc__fn;_T84= l;_T85= Cyc_List_map(_T83,_T84);({__typeof__(Cyc_PP_seq(_T82,_T85))_T138=Cyc_PP_seq(_T82,_T85);_T137[3]= _T138;});_T86= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T86))_T138=Cyc_PP_text(_T86);_T137[4]= _T138;});_T87= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),5);_T7F= Cyc_PP_cat(_T87);}
# 1633
s= _T7F;goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_Absyn_Exp*e1=_T135;{struct Cyc_PP_Doc*_T137[2];_T89= 
# 1638
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T89))_T138=Cyc_PP_text(_T89);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[1]= _T138;});_T8A= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_T88= Cyc_PP_cat(_T8A);}s= _T88;goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12B= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct _fat_ptr*n=_T12B;{struct Cyc_PP_Doc*_T137[3];
# 1642
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T8C= _tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T8C))_T138=Cyc_PP_text(_T8C);_T137[1]= _T138;});({__typeof__(Cyc_PP_textptr(n))_T138=Cyc_PP_textptr(n);_T137[2]= _T138;});_T8D= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T8B= Cyc_PP_cat(_T8D);}s= _T8B;goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12B= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct _fat_ptr*n=_T12B;{struct Cyc_PP_Doc*_T137[3];
# 1646
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T8F= _tag_fat("->",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T8F))_T138=Cyc_PP_text(_T8F);_T137[1]= _T138;});({__typeof__(Cyc_PP_textptr(n))_T138=Cyc_PP_textptr(n);_T137[2]= _T138;});_T90= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T8E= Cyc_PP_cat(_T90);}s= _T8E;goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T135;struct Cyc_Absyn_Exp*e2=_T131;{struct Cyc_PP_Doc*_T137[4];
# 1650
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T92= _tag_fat("[",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T92))_T138=Cyc_PP_text(_T92);_T137[1]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e2))_T138=Cyc_Absynpp_exp2doc(pp,e2);_T137[2]= _T138;});_T93= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T93))_T138=Cyc_PP_text(_T93);_T137[3]= _T138;});_T94= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),4);_T91= Cyc_PP_cat(_T94);}s= _T91;goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T12E= _T137->f2;}{struct _tuple9*vat=_T135;struct Cyc_List_List*des=_T12E;{struct Cyc_PP_Doc*_T137[4];_T96= 
# 1654
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T96))_T138=Cyc_PP_text(_T96);_T137[0]= _T138;});_T97= pp;_T98= vat;_T99= *_T98;_T9A= _T99.f2;({__typeof__(Cyc_Absynpp_typ2doc(_T97,_T9A))_T138=Cyc_Absynpp_typ2doc(_T97,_T9A);_T137[1]= _T138;});_T9B= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T9B))_T138=Cyc_PP_text(_T9B);_T137[2]= _T138;});_T9C= 
_tag_fat(",",sizeof(char),2U);_T9D= & Cyc_Absynpp_de2doc__fn;_T9E= pp;_T9F= (void*)_T9E;_TA0= des;_TA1= Cyc_List_map_c(_T9D,_T9F,_TA0);({__typeof__(Cyc_Absynpp_group_braces(_T9C,_TA1))_T138=Cyc_Absynpp_group_braces(_T9C,_TA1);_T137[3]= _T138;});_TA2= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),4);_T95= Cyc_PP_cat(_TA2);}
# 1654
s= _T95;goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;}{struct Cyc_List_List*des=_T135;_TA3= 
# 1659
_tag_fat(",",sizeof(char),2U);_TA4= & Cyc_Absynpp_de2doc__fn;_TA5= pp;_TA6= (void*)_TA5;_TA7= des;_TA8= Cyc_List_map_c(_TA4,_TA6,_TA7);s= Cyc_Absynpp_group_braces(_TA3,_TA8);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T122;_T135= _T137->f1;_T131= _T137->f2;_T12F= _T137->f3;}{struct Cyc_Absyn_Vardecl*vd=_T135;struct Cyc_Absyn_Exp*e1=_T131;struct Cyc_Absyn_Exp*e2=_T12F;{struct Cyc_PP_Doc*_T137[8];
# 1663
({__typeof__(Cyc_Absynpp_lb())_T138=Cyc_Absynpp_lb();_T137[0]= _T138;});_TAA= _tag_fat("for ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TAA))_T138=Cyc_PP_text(_TAA);_T137[1]= _T138;});_TAB= vd;_TAC= _TAB->name;_TAD= *_TAC;_TAE= _TAD.f1;_TAF= *_TAE;({__typeof__(Cyc_PP_text(_TAF))_T138=Cyc_PP_text(_TAF);_T137[2]= _T138;});_TB0= _tag_fat(" < ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB0))_T138=Cyc_PP_text(_TB0);_T137[3]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e1))_T138=Cyc_Absynpp_exp2doc(pp,e1);_T137[4]= _T138;});_TB1= 
_tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB1))_T138=Cyc_PP_text(_TB1);_T137[5]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e2))_T138=Cyc_Absynpp_exp2doc(pp,e2);_T137[6]= _T138;});({__typeof__(Cyc_Absynpp_rb())_T138=Cyc_Absynpp_rb();_T137[7]= _T138;});_TB2= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),8);_TA9= Cyc_PP_cat(_TB2);}
# 1663
s= _TA9;goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T122;_T131= _T137->f1;_T135= _T137->f2;}{struct Cyc_Absyn_Exp*e=_T131;void*t=_T135;{struct Cyc_PP_Doc*_T137[7];
# 1667
({__typeof__(Cyc_Absynpp_lb())_T138=Cyc_Absynpp_lb();_T137[0]= _T138;});_TB4= _tag_fat("for x ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_TB4))_T138=Cyc_PP_text(_TB4);_T137[1]= _T138;});_TB5= _tag_fat(" < ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB5))_T138=Cyc_PP_text(_TB5);_T137[2]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[3]= _T138;});_TB6= _tag_fat(" : ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TB6))_T138=Cyc_PP_text(_TB6);_T137[4]= _T138;});({__typeof__(Cyc_Absynpp_typ2doc(pp,t))_T138=Cyc_Absynpp_typ2doc(pp,t);_T137[5]= _T138;});({__typeof__(Cyc_Absynpp_rb())_T138=Cyc_Absynpp_rb();_T137[6]= _T138;});_TB7= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),7);_TB3= Cyc_PP_cat(_TB7);}s= _TB3;goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T122;_T12A= _T137->f1;_T12E= _T137->f2;_T12C= _T137->f3;}{struct _tuple1*n=_T12A;struct Cyc_List_List*ts=_T12E;struct Cyc_List_List*des=_T12C;_TB8= & Cyc_Absynpp_de2doc__fn;_TB9= pp;_TBA= (void*)_TB9;_TBB= des;{
# 1671
struct Cyc_List_List*des_doc=Cyc_List_map_c(_TB8,_TBA,_TBB);{struct Cyc_PP_Doc*_T137[4];
({__typeof__(Cyc_Absynpp_qvar2doc(pp,n))_T138=Cyc_Absynpp_qvar2doc(pp,n);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_lb())_T138=Cyc_Absynpp_lb();_T137[1]= _T138;});_TBD= 
# 1676
_tag_fat(",",sizeof(char),2U);_TBE= des_doc;({__typeof__(Cyc_PP_seq(_TBD,_TBE))_T138=Cyc_PP_seq(_TBD,_TBE);_T137[2]= _T138;});({__typeof__(Cyc_Absynpp_rb())_T138=Cyc_Absynpp_rb();_T137[3]= _T138;});_TBF= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),4);_TBC= Cyc_PP_cat(_TBF);}
# 1672
s= _TBC;goto _LL0;}}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T122;_T12D= _T137->f2;_T12E= _T137->f3;}{_Bool is_tuple=_T12D;struct Cyc_List_List*des=_T12E;_TC0= is_tuple;
# 1685
if(!_TC0)goto _TL17B;{struct Cyc_PP_Doc*_T137[4];
({__typeof__(Cyc_Absynpp_dollar())_T138=Cyc_Absynpp_dollar();_T137[0]= _T138;});_TC2= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC2))_T138=Cyc_PP_text(_TC2);_T137[1]= _T138;});_TC3= pp;_TC4= & Cyc_Core_snd__fn;_TC5= des;_TC6= Cyc_List_map(_TC4,_TC5);({__typeof__(Cyc_Absynpp_exps2doc_prec(_TC3,20,_TC6))_T138=Cyc_Absynpp_exps2doc_prec(_TC3,20,_TC6);_T137[2]= _T138;});_TC7= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC7))_T138=Cyc_PP_text(_TC7);_T137[3]= _T138;});_TC8= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),4);_TC1= Cyc_PP_cat(_TC8);}s= _TC1;goto _TL17C;
# 1688
_TL17B: _TC9= _tag_fat(",",sizeof(char),2U);_TCA= & Cyc_Absynpp_de2doc__fn;_TCB= pp;_TCC= (void*)_TCB;_TCD= des;_TCE= Cyc_List_map_c(_TCA,_TCC,_TCD);s= Cyc_Absynpp_group_braces(_TC9,_TCE);_TL17C: goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T122;_T12E= _T137->f1;_T129= _T137->f3;}{struct Cyc_List_List*es=_T12E;struct Cyc_Absyn_Datatypefield*tuf=_T129;{struct Cyc_PP_Doc*_T137[2];_TD0= pp;_TD1= tuf;_TD2= _TD1->name;
# 1693
({__typeof__(Cyc_Absynpp_qvar2doc(_TD0,_TD2))_T138=Cyc_Absynpp_qvar2doc(_TD0,_TD2);_T137[0]= _T138;});_TD3= _tag_fat("(",sizeof(char),2U);_TD4= _tag_fat(")",sizeof(char),2U);_TD5= _tag_fat(",",sizeof(char),2U);_TD6= & Cyc_Absynpp_exp2doc__fn;_TD7= pp;_TD8= (void*)_TD7;_TD9= es;_TDA= Cyc_List_map_c(_TD6,_TD8,_TD9);({__typeof__(Cyc_PP_egroup(_TD3,_TD4,_TD5,_TDA))_T138=Cyc_PP_egroup(_TD3,_TD4,_TD5,_TDA);_T137[1]= _T138;});_TDB= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),2);_TCF= Cyc_PP_cat(_TDB);}s= _TCF;goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T122;_T128= _T137->f2;}{struct Cyc_Absyn_Enumfield*ef=_T128;_T128= ef;goto _LL4E;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T122;_T128= _T137->f2;}_LL4E: {struct Cyc_Absyn_Enumfield*ef=_T128;_TDC= pp;_TDD= ef;_TDE= _TDD->name;
# 1698
s= Cyc_Absynpp_qvar2doc(_TDC,_TDE);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T122;_TDF= _T137->f1;_T127= _TDF.mknd;_TE0= _T137->f1;_T131= _TE0.rgn;_TE1= _T137->f1;_T12F= _TE1.aqual;_TE2= _T137->f1;_T126= _TE2.elt_type;_TE3= _T137->f1;_T125= _TE3.num_elts;_TE4= _T137->f1;_T12D= _TE4.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T127;struct Cyc_Absyn_Exp*rgnopt=_T131;struct Cyc_Absyn_Exp*aqopt=_T12F;void**topt=_T126;struct Cyc_Absyn_Exp*e=_T125;_Bool inline_call=_T12D;_TE5= mknd;_TE6= (int)_TE5;
# 1704
if(_TE6!=1)goto _TL17D;_TE7= 
# 1706
_check_null(topt);_TE8= *_TE7;{struct Cyc_Absyn_Exp*st=Cyc_Absyn_sizeoftype_exp(_TE8,0U);
if(rgnopt!=0)goto _TL17F;{struct Cyc_PP_Doc*_T137[5];_TEA= 
_tag_fat("calloc(",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TEA))_T138=Cyc_PP_text(_TEA);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[1]= _T138;});_TEB= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TEB))_T138=Cyc_PP_text(_TEB);_T137[2]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,st))_T138=Cyc_Absynpp_exp2doc(pp,st);_T137[3]= _T138;});_TEC= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TEC))_T138=Cyc_PP_text(_TEC);_T137[4]= _T138;});_TED= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),5);_TE9= Cyc_PP_cat(_TED);}s= _TE9;goto _TL180;
# 1710
_TL17F:{struct Cyc_PP_Doc*_T137[7];if(aqopt==0)goto _TL181;_TEF= _tag_fat("qcalloc(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TEF))_T138=Cyc_PP_text(_TEF);_T137[0]= _T138;});goto _TL182;_TL181: _TF0= _tag_fat("rcalloc(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TF0))_T138=Cyc_PP_text(_TF0);_T137[0]= _T138;});_TL182:({__typeof__(Cyc_Absynpp_exp2doc(pp,rgnopt))_T138=Cyc_Absynpp_exp2doc(pp,rgnopt);_T137[1]= _T138;});
if(aqopt==0)goto _TL183;{struct Cyc_PP_Doc*_T138[3];_TF2= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF2))_T139=Cyc_PP_text(_TF2);_T138[0]= _T139;});({__typeof__(Cyc_Absynpp_exp2doc(pp,aqopt))_T139=Cyc_Absynpp_exp2doc(pp,aqopt);_T138[1]= _T139;});_TF3= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF3))_T139=Cyc_PP_text(_TF3);_T138[2]= _T139;});_TF4= _tag_fat(_T138,sizeof(struct Cyc_PP_Doc*),3);_TF1= Cyc_PP_cat(_TF4);}_T137[2]= _TF1;goto _TL184;_TL183: _TF5= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF5))_T138=Cyc_PP_text(_TF5);_T137[2]= _T138;});_TL184:
({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T138=Cyc_Absynpp_exp2doc(pp,e);_T137[3]= _T138;});_TF6= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF6))_T138=Cyc_PP_text(_TF6);_T137[4]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,st))_T138=Cyc_Absynpp_exp2doc(pp,st);_T137[5]= _T138;});_TF7= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TF7))_T138=Cyc_PP_text(_TF7);_T137[6]= _T138;});_TF8= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),7);_TEE= Cyc_PP_cat(_TF8);}
# 1710
s= _TEE;_TL180:;}goto _TL17E;
# 1715
_TL17D:{struct Cyc_PP_Doc*new_e=Cyc_Absynpp_exp2doc(pp,e);_TF9= topt;_TFA= (uintptr_t)_TF9;
if(!_TFA)goto _TL185;goto _TL186;_TL185: _TFB= _tag_fat("topt",sizeof(char),5U);_TFC= _tag_fat("cyclone/library/compiler/absynpp.cyc",sizeof(char),37U);Cyc___assert_fail(_TFB,_TFC,1716U);_TL186: {
# 1720
struct _fat_ptr fn_name=_tag_fat("malloc(",sizeof(char),8U);
if(rgnopt!=0)goto _TL187;{struct Cyc_PP_Doc*_T137[3];
({__typeof__(Cyc_PP_text(fn_name))_T138=Cyc_PP_text(fn_name);_T137[0]= _T138;});_T137[1]= new_e;_TFE= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TFE))_T138=Cyc_PP_text(_TFE);_T137[2]= _T138;});_TFF= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_TFD= Cyc_PP_cat(_TFF);}s= _TFD;goto _TL188;
# 1724
_TL187: _T100= mknd;_T101= (int)_T100;if(_T101!=2)goto _TL189;
fn_name= _tag_fat("rvmalloc(",sizeof(char),10U);goto _TL18A;
_TL189: _T102= inline_call;if(!_T102)goto _TL18B;
fn_name= _tag_fat("rmalloc_inline(",sizeof(char),16U);goto _TL18C;
_TL18B: if(aqopt==0)goto _TL18D;
fn_name= _tag_fat("qmalloc(",sizeof(char),9U);goto _TL18E;
# 1731
_TL18D: fn_name= _tag_fat("rmalloc(",sizeof(char),9U);_TL18E: _TL18C: _TL18A:{struct Cyc_PP_Doc*_T137[5];
({__typeof__(Cyc_PP_text(fn_name))_T138=Cyc_PP_text(fn_name);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc(pp,rgnopt))_T138=Cyc_Absynpp_exp2doc(pp,rgnopt);_T137[1]= _T138;});
if(aqopt==0)goto _TL18F;{struct Cyc_PP_Doc*_T138[3];_T105= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T105))_T139=Cyc_PP_text(_T105);_T138[0]= _T139;});({__typeof__(Cyc_Absynpp_exp2doc(pp,aqopt))_T139=Cyc_Absynpp_exp2doc(pp,aqopt);_T138[1]= _T139;});_T106= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T106))_T139=Cyc_PP_text(_T106);_T138[2]= _T139;});_T107= _tag_fat(_T138,sizeof(struct Cyc_PP_Doc*),3);_T104= Cyc_PP_cat(_T107);}_T137[2]= _T104;goto _TL190;_TL18F: _T108= _tag_fat(",",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T108))_T138=Cyc_PP_text(_T108);_T137[2]= _T138;});_TL190:
 _T137[3]= new_e;_T109= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T109))_T138=Cyc_PP_text(_T109);_T137[4]= _T138;});_T10A= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),5);_T103= Cyc_PP_cat(_T10A);}
# 1732
s= _T103;_TL188:;}}_TL17E: goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T122;_T131= _T137->f1;_T12F= _T137->f2;}{struct Cyc_Absyn_Exp*e1=_T131;struct Cyc_Absyn_Exp*e2=_T12F;{struct Cyc_PP_Doc*_T137[3];
# 1740
({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e1))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e1);_T137[0]= _T138;});_T10C= _tag_fat(" :=: ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T10C))_T138=Cyc_PP_text(_T10C);_T137[1]= _T138;});({__typeof__(Cyc_Absynpp_exp2doc_prec(pp,myprec,e2))_T138=Cyc_Absynpp_exp2doc_prec(pp,myprec,e2);_T137[2]= _T138;});_T10D= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),3);_T10B= Cyc_PP_cat(_T10D);}s= _T10B;goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T122;_T124= _T137->f1;_T12E= _T137->f2;}{struct Cyc_Core_Opt*n=_T124;struct Cyc_List_List*des=_T12E;_T10E= 
# 1745
_tag_fat(",",sizeof(char),2U);_T10F= & Cyc_Absynpp_de2doc__fn;_T110= pp;_T111= (void*)_T110;_T112= des;_T113= Cyc_List_map_c(_T10F,_T111,_T112);s= Cyc_Absynpp_group_braces(_T10E,_T113);goto _LL0;}default:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T137=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T122;_T123= _T137->f1;}{struct Cyc_Absyn_Stmt*s2=_T123;{struct Cyc_PP_Doc*_T137[7];_T115= 
# 1749
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T115))_T138=Cyc_PP_text(_T115);_T137[0]= _T138;});({__typeof__(Cyc_Absynpp_lb())_T138=Cyc_Absynpp_lb();_T137[1]= _T138;});({__typeof__(Cyc_PP_blank_doc())_T138=Cyc_PP_blank_doc();_T137[2]= _T138;});_T116= pp;_T117= s2;_T118= (_Bool)1;_T119= (_Bool)1;_T11A= Cyc_Absynpp_stmt2doc(_T116,_T117,_T118,0,_T119);({__typeof__(Cyc_PP_nest(2,_T11A))_T138=Cyc_PP_nest(2,_T11A);_T137[3]= _T138;});
({__typeof__(Cyc_PP_blank_doc())_T138=Cyc_PP_blank_doc();_T137[4]= _T138;});({__typeof__(Cyc_Absynpp_rb())_T138=Cyc_Absynpp_rb();_T137[5]= _T138;});_T11B= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11B))_T138=Cyc_PP_text(_T11B);_T137[6]= _T138;});_T11C= _tag_fat(_T137,sizeof(struct Cyc_PP_Doc*),7);_T114= Cyc_PP_cat(_T11C);}
# 1749
s= _T114;goto _LL0;}}_LL0:;}
# 1754
if(inprec < myprec)goto _TL191;{struct Cyc_PP_Doc*_T122[3];_T11E= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11E))_T123=Cyc_PP_text(_T11E);_T122[0]= _T123;});_T122[1]= s;_T11F= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11F))_T123=Cyc_PP_text(_T11F);_T122[2]= _T123;});_T120= _tag_fat(_T122,sizeof(struct Cyc_PP_Doc*),3);_T11D= Cyc_PP_cat(_T120);}s= _T11D;goto _TL192;_TL191: _TL192: _T121= s;
# 1757
return _T121;}
# 1760
struct Cyc_PP_Doc*Cyc_Absynpp_exp2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Exp*e){struct Cyc_PP_Doc*_T0;_T0= Cyc_Absynpp_exp2doc_prec(pp,0,e);return _T0;}
# 1762
struct Cyc_PP_Doc*Cyc_Absynpp_designator2doc(struct Cyc_Absynpp_Printer*pp,void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;void*_T8;struct Cyc_PP_Doc*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr*_TC;struct Cyc_Absyn_Exp*_TD;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL193;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_TE=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_TD= _TE->f1;}{struct Cyc_Absyn_Exp*e=_TD;{struct Cyc_PP_Doc*_TE[3];_T5= 
# 1765
_tag_fat(".[",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5))_TF=Cyc_PP_text(_T5);_TE[0]= _TF;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_TF=Cyc_Absynpp_exp2doc(pp,e);_TE[1]= _TF;});_T6= _tag_fat("]",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6))_TF=Cyc_PP_text(_T6);_TE[2]= _TF;});_T7= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),3);_T4= Cyc_PP_cat(_T7);}return _T4;}_TL193: _T8= d;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TE=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T8;_TC= _TE->f1;}{struct _fat_ptr*v=_TC;{struct Cyc_PP_Doc*_TE[2];_TA= 
# 1767
_tag_fat(".",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TA))_TF=Cyc_PP_text(_TA);_TE[0]= _TF;});({__typeof__(Cyc_PP_textptr(v))_TF=Cyc_PP_textptr(v);_TE[1]= _TF;});_TB= _tag_fat(_TE,sizeof(struct Cyc_PP_Doc*),2);_T9= Cyc_PP_cat(_TB);}return _T9;};}void* __attribute__((weak )) Cyc_Absynpp_designator2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_designator2doc((struct Cyc_Absynpp_Printer*)a0,a1);}const struct _CycFn Cyc_Absynpp_designator2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_designator2doc__entry,(void(*)(void))Cyc_Absynpp_designator2doc};
# 1771
struct Cyc_PP_Doc*Cyc_Absynpp_de2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple19*de){struct _tuple19*_T0;struct _tuple19 _T1;struct Cyc_List_List*_T2;struct Cyc_Absynpp_Printer*_T3;struct _tuple19*_T4;struct _tuple19 _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_PP_Doc*_T7;struct Cyc_PP_Doc*_T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;const struct _CycFn*_TC;struct Cyc_Absynpp_Printer*_TD;void*_TE;struct _tuple19*_TF;struct _tuple19 _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Absynpp_Printer*_T13;struct _tuple19*_T14;struct _tuple19 _T15;struct Cyc_Absyn_Exp*_T16;struct _fat_ptr _T17;_T0= de;_T1= *_T0;_T2= _T1.f0;
if(_T2!=0)goto _TL195;_T3= pp;_T4= de;_T5= *_T4;_T6= _T5.f1;_T7= 
Cyc_Absynpp_exp2doc(_T3,_T6);return _T7;_TL195:{struct Cyc_PP_Doc*_T18[2];_T9= 
_tag_fat("",sizeof(char),1U);_TA= _tag_fat("=",sizeof(char),2U);_TB= _tag_fat("=",sizeof(char),2U);_TC= & Cyc_Absynpp_designator2doc__fn;_TD= pp;_TE= (void*)_TD;_TF= de;_T10= *_TF;_T11= _T10.f0;_T12= Cyc_List_map_c(_TC,_TE,_T11);({__typeof__(Cyc_PP_egroup(_T9,_TA,_TB,_T12))_T19=Cyc_PP_egroup(_T9,_TA,_TB,_T12);_T18[0]= _T19;});_T13= pp;_T14= de;_T15= *_T14;_T16= _T15.f1;
({__typeof__(Cyc_Absynpp_exp2doc(_T13,_T16))_T19=Cyc_Absynpp_exp2doc(_T13,_T16);_T18[1]= _T19;});_T17= _tag_fat(_T18,sizeof(struct Cyc_PP_Doc*),2);_T8= Cyc_PP_cat(_T17);}
# 1774
return _T8;}
# 1778
struct Cyc_PP_Doc*Cyc_Absynpp_exps2doc_prec(struct Cyc_Absynpp_Printer*pp,int inprec,struct Cyc_List_List*es){struct _fat_ptr _T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= 
_tag_fat("",sizeof(char),1U);_T1= _tag_fat("",sizeof(char),1U);_T2= _tag_fat(",",sizeof(char),2U);_T3= Cyc_Absynpp_exps2docs_prec(pp,inprec,es);_T4= Cyc_PP_group(_T0,_T1,_T2,_T3);return _T4;}
# 1782
struct _fat_ptr Cyc_Absynpp_longlong2string(unsigned long long i){char*_T0;char*_T1;unsigned _T2;size_t _T3;unsigned _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;size_t _T8;unsigned char*_T9;char*_TA;struct _fat_ptr _TB;unsigned char*_TC;char*_TD;size_t _TE;unsigned char*_TF;char*_T10;struct _fat_ptr _T11;unsigned char*_T12;char*_T13;size_t _T14;unsigned char*_T15;char*_T16;struct _fat_ptr _T17;unsigned char*_T18;char*_T19;size_t _T1A;unsigned char*_T1B;char*_T1C;struct _fat_ptr _T1D;unsigned char*_T1E;char*_T1F;size_t _T20;unsigned char*_T21;char*_T22;struct _fat_ptr _T23;int _T24;size_t _T25;unsigned char*_T26;char*_T27;unsigned long long _T28;unsigned long long _T29;size_t _T2A;unsigned char*_T2B;char*_T2C;struct _fat_ptr _T2D;int _T2E;ptrdiff_t _T2F;struct _fat_ptr _T30;ptrdiff_t _T31;struct _fat_ptr _T32;{size_t _T33=28U + 1U;_T2= _check_times(_T33,sizeof(char));{char*_T34=_cycalloc_atomic(_T2);{size_t _T35=_T33 - 1U;size_t i;i= 0;_TL19A: if(i < _T35)goto _TL198;else{goto _TL199;}_TL198: _T3= i;
# 1784
_T34[_T3]= 'z';i= i + 1;goto _TL19A;_TL199: _T34[_T35]= 0;}_T1= (char*)_T34;}_T0= _T1;}_T4= 28U + 1U;{
# 1783
struct _fat_ptr x=_tag_fat(_T0,sizeof(char),_T4);_T5= x;{struct _fat_ptr _T33=_fat_ptr_plus(_T5,sizeof(char),27U);_T6= _T33.curr;_T7= (char*)_T6;{char _T34=*_T7;char _T35='\000';_T8= _get_fat_size(_T33,sizeof(char));if(_T8!=1U)goto _TL19B;if(_T34!=0)goto _TL19B;if(_T35==0)goto _TL19B;_throw_arraybounds();goto _TL19C;_TL19B: _TL19C: _T9= _T33.curr;_TA= (char*)_T9;*_TA= _T35;}}_TB= x;{struct _fat_ptr _T33=_fat_ptr_plus(_TB,sizeof(char),26U);_TC= _T33.curr;_TD= (char*)_TC;{char _T34=*_TD;char _T35='L';_TE= _get_fat_size(_T33,sizeof(char));if(_TE!=1U)goto _TL19D;if(_T34!=0)goto _TL19D;if(_T35==0)goto _TL19D;_throw_arraybounds();goto _TL19E;_TL19D: _TL19E: _TF= _T33.curr;_T10= (char*)_TF;*_T10= _T35;}}_T11= x;{struct _fat_ptr _T33=_fat_ptr_plus(_T11,sizeof(char),25U);_T12= _T33.curr;_T13= (char*)_T12;{char _T34=*_T13;char _T35='L';_T14= _get_fat_size(_T33,sizeof(char));if(_T14!=1U)goto _TL19F;if(_T34!=0)goto _TL19F;if(_T35==0)goto _TL19F;_throw_arraybounds();goto _TL1A0;_TL19F: _TL1A0: _T15= _T33.curr;_T16= (char*)_T15;*_T16= _T35;}}_T17= x;{struct _fat_ptr _T33=_fat_ptr_plus(_T17,sizeof(char),24U);_T18= _T33.curr;_T19= (char*)_T18;{char _T34=*_T19;char _T35='U';_T1A= _get_fat_size(_T33,sizeof(char));if(_T1A!=1U)goto _TL1A1;if(_T34!=0)goto _TL1A1;if(_T35==0)goto _TL1A1;_throw_arraybounds();goto _TL1A2;_TL1A1: _TL1A2: _T1B= _T33.curr;_T1C= (char*)_T1B;*_T1C= _T35;}}_T1D= x;{struct _fat_ptr _T33=_fat_ptr_plus(_T1D,sizeof(char),23U);_T1E= _T33.curr;_T1F= (char*)_T1E;{char _T34=*_T1F;char _T35='0';_T20= _get_fat_size(_T33,sizeof(char));if(_T20!=1U)goto _TL1A3;if(_T34!=0)goto _TL1A3;if(_T35==0)goto _TL1A3;_throw_arraybounds();goto _TL1A4;_TL1A3: _TL1A4: _T21= _T33.curr;_T22= (char*)_T21;*_T22= _T35;}}{
# 1791
int index=23;
_TL1A5: if(i!=0ULL)goto _TL1A6;else{goto _TL1A7;}
_TL1A6: _T23= x;_T24= index;_T25= (size_t)_T24;{struct _fat_ptr _T33=_fat_ptr_plus(_T23,sizeof(char),_T25);_T26= _T33.curr;_T27= (char*)_T26;{char _T34=*_T27;_T28= i % 10ULL;_T29= 48ULL + _T28;{char _T35=(char)_T29;_T2A= _get_fat_size(_T33,sizeof(char));if(_T2A!=1U)goto _TL1A8;if(_T34!=0)goto _TL1A8;if(_T35==0)goto _TL1A8;_throw_arraybounds();goto _TL1A9;_TL1A8: _TL1A9: _T2B= _T33.curr;_T2C= (char*)_T2B;*_T2C= _T35;}}}
i= i / 10ULL;
index= index + -1;goto _TL1A5;_TL1A7: _T2D= x;_T2E= index;_T2F= (ptrdiff_t)_T2E;_T30= 
# 1797
_fat_ptr_plus(_T2D,sizeof(char),_T2F);_T31= (ptrdiff_t)1;_T32= _fat_ptr_plus(_T30,sizeof(char),_T31);return _T32;}}}
# 1801
static struct _fat_ptr Cyc_Absynpp_ull2string(unsigned long long u){char*_T0;char*_T1;unsigned _T2;size_t _T3;unsigned _T4;struct _fat_ptr _T5;int _T6;int _T7;size_t _T8;unsigned char*_T9;char*_TA;unsigned long long _TB;unsigned long long _TC;size_t _TD;unsigned char*_TE;char*_TF;struct _fat_ptr _T10;int _T11;ptrdiff_t _T12;struct _fat_ptr _T13;ptrdiff_t _T14;struct _fat_ptr _T15;{size_t _T16=21U + 1U;_T2= _check_times(_T16,sizeof(char));{char*_T17=_cycalloc_atomic(_T2);{size_t _T18=_T16 - 1U;size_t i;i= 0;_TL1AD: if(i < _T18)goto _TL1AB;else{goto _TL1AC;}_TL1AB: _T3= i;
_T17[_T3]= '\000';i= i + 1;goto _TL1AD;_TL1AC: _T17[_T18]= 0;}_T1= (char*)_T17;}_T0= _T1;}_T4= 21U + 1U;{struct _fat_ptr x=_tag_fat(_T0,sizeof(char),_T4);
int k=19;
# 1805
_TL1AE: _T5= x;_T6= k;k= _T6 + -1;_T7= _T6;_T8= (size_t)_T7;{struct _fat_ptr _T16=_fat_ptr_plus(_T5,sizeof(char),_T8);_T9= _T16.curr;_TA= (char*)_T9;{char _T17=*_TA;_TB= u % 10ULL;_TC= 48ULL + _TB;{char _T18=(char)_TC;_TD= _get_fat_size(_T16,sizeof(char));if(_TD!=1U)goto _TL1B0;if(_T17!=0)goto _TL1B0;if(_T18==0)goto _TL1B0;_throw_arraybounds();goto _TL1B1;_TL1B0: _TL1B1: _TE= _T16.curr;_TF= (char*)_TE;*_TF= _T18;}}}
u= u / 10ULL;
# 1804
if(u!=0ULL)goto _TL1AE;else{goto _TL1AF;}_TL1AF: _T10= x;_T11= k;_T12= (ptrdiff_t)_T11;_T13= 
# 1808
_fat_ptr_plus(_T10,sizeof(char),_T12);_T14= (ptrdiff_t)1;_T15= _fat_ptr_plus(_T13,sizeof(char),_T14);return _T15;}}
# 1812
static struct _fat_ptr Cyc_Absynpp_int_const2string(enum Cyc_Absyn_Sign sn,long long i,struct _fat_ptr suffix){enum Cyc_Absyn_Sign _T0;int _T1;struct _fat_ptr _T2;struct Cyc_String_pa_PrintArg_struct _T3;long long _T4;unsigned long long _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;long long _TB;unsigned long long _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;long long _T10;unsigned long long _T11;unsigned long long _T12;struct _fat_ptr _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;long long _T19;unsigned long long _T1A;unsigned long long _T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;_T0= sn;_T1= (int)_T0;
if(_T1!=1)goto _TL1B2;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_T4= i;_T5= (unsigned long long)_T4;
({__typeof__(Cyc_Absynpp_ull2string(_T5))_T20=Cyc_Absynpp_ull2string(_T5);_T1F.f1= _T20;});_T3= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T3;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T20.f1= suffix;_T6= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T6;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T7= _tag_fat("%sU%s",sizeof(char),6U);_T8= _tag_fat(_T21,sizeof(void*),2);_T2= Cyc_aprintf(_T7,_T8);}}return _T2;_TL1B2:
 if(i < 0LL)goto _TL1B4;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_TB= i;_TC= (unsigned long long)_TB;
({__typeof__(Cyc_Absynpp_ull2string(_TC))_T20=Cyc_Absynpp_ull2string(_TC);_T1F.f1= _T20;});_TA= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_TA;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T20.f1= suffix;_TD= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TD;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_TE= _tag_fat("%s%s",sizeof(char),5U);_TF= _tag_fat(_T21,sizeof(void*),2);_T9= Cyc_aprintf(_TE,_TF);}}return _T9;_TL1B4: _T10= i;_T11= (unsigned long long)_T10;_T12= _T11 << 1;
# 1818
if(_T12!=0ULL)goto _TL1B6;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;
_T1F.f1= suffix;_T14= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T14;void*_T20[1];_T20[0]= & _T1F;_T15= _tag_fat("(-9223372036854775807%s - 1)",sizeof(char),29U);_T16= _tag_fat(_T20,sizeof(void*),1);_T13= Cyc_aprintf(_T15,_T16);}return _T13;_TL1B6:{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_T19= i;_T1A= (unsigned long long)_T19;_T1B= - _T1A;
({__typeof__(Cyc_Absynpp_ull2string(_T1B))_T20=Cyc_Absynpp_ull2string(_T1B);_T1F.f1= _T20;});_T18= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_T18;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T20.f1= suffix;_T1C= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T1C;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T1D= _tag_fat("-%s%s",sizeof(char),6U);_T1E= _tag_fat(_T21,sizeof(void*),2);_T17= Cyc_aprintf(_T1D,_T1E);}}return _T17;}
# 1824
struct Cyc_PP_Doc*Cyc_Absynpp_cnst2doc(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_String_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple4 _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Char_c _T7;struct _tuple4 _T8;struct _fat_ptr _T9;struct Cyc_String_pa_PrintArg_struct _TA;char _TB;unsigned char _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_PP_Doc*_TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Wchar_c _T11;struct _fat_ptr _T12;struct Cyc_String_pa_PrintArg_struct _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_PP_Doc*_T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Short_c _T18;struct _tuple5 _T19;union Cyc_Absyn_Cnst _T1A;struct _union_Cnst_Short_c _T1B;struct _tuple5 _T1C;struct _fat_ptr _T1D;struct Cyc_Int_pa_PrintArg_struct _T1E;short _T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;struct Cyc_PP_Doc*_T22;union Cyc_Absyn_Cnst _T23;struct _union_Cnst_Int_c _T24;struct _tuple6 _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_Int_c _T27;struct _tuple6 _T28;enum Cyc_Absyn_Sign _T29;int _T2A;struct _fat_ptr _T2B;struct Cyc_Int_pa_PrintArg_struct _T2C;int _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_PP_Doc*_T30;struct _fat_ptr _T31;struct Cyc_Int_pa_PrintArg_struct _T32;struct _fat_ptr _T33;struct _fat_ptr _T34;struct Cyc_PP_Doc*_T35;union Cyc_Absyn_Cnst _T36;struct _union_Cnst_Long_c _T37;struct _tuple7 _T38;union Cyc_Absyn_Cnst _T39;struct _union_Cnst_Long_c _T3A;struct _tuple7 _T3B;enum Cyc_Absyn_Sign _T3C;long long _T3D;struct _fat_ptr _T3E;struct _fat_ptr _T3F;struct Cyc_PP_Doc*_T40;union Cyc_Absyn_Cnst _T41;struct _union_Cnst_LongLong_c _T42;struct _tuple7 _T43;union Cyc_Absyn_Cnst _T44;struct _union_Cnst_LongLong_c _T45;struct _tuple7 _T46;enum Cyc_Absyn_Sign _T47;long long _T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc_PP_Doc*_T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_Int128_c _T4D;struct _tuple7 _T4E;union Cyc_Absyn_Cnst _T4F;struct _union_Cnst_Int128_c _T50;struct _tuple7 _T51;long long _T52;unsigned long long _T53;struct _fat_ptr _T54;struct Cyc_PP_Doc*_T55;union Cyc_Absyn_Cnst _T56;struct _union_Cnst_Float_c _T57;struct _tuple8 _T58;struct Cyc_PP_Doc*_T59;struct _fat_ptr _T5A;struct Cyc_PP_Doc*_T5B;union Cyc_Absyn_Cnst _T5C;struct _union_Cnst_String_c _T5D;struct Cyc_PP_Doc*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct _fat_ptr _T62;union Cyc_Absyn_Cnst _T63;struct _union_Cnst_Wstring_c _T64;struct Cyc_PP_Doc*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct _fat_ptr _T68;long long _T69;int _T6A;short _T6B;struct _fat_ptr _T6C;char _T6D;enum Cyc_Absyn_Sign _T6E;_T0= c;_T1= _T0.String_c;_T2= _T1.tag;switch(_T2){case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T6E= _T5.f0;_T6= c;_T7= _T6.Char_c;_T8= _T7.val;_T6D= _T8.f1;{enum Cyc_Absyn_Sign sg=_T6E;char ch=_T6D;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_TB= ch;_TC= (unsigned char)_TB;
# 1827
({__typeof__(Cyc_Absynpp_char_escape(_TC))_T70=Cyc_Absynpp_char_escape(_TC);_T6F.f1= _T70;});_TA= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_TA;void*_T70[1];_T70[0]= & _T6F;_TD= _tag_fat("'%s'",sizeof(char),5U);_TE= _tag_fat(_T70,sizeof(void*),1);_T9= Cyc_aprintf(_TD,_TE);}_TF= Cyc_PP_text(_T9);return _TF;}case 3: _T10= c;_T11= _T10.Wchar_c;_T6C= _T11.val;{struct _fat_ptr s=_T6C;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;
# 1830
_T6F.f1= s;_T13= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T13;void*_T70[1];_T70[0]= & _T6F;_T14= _tag_fat("L'%s'",sizeof(char),6U);_T15= _tag_fat(_T70,sizeof(void*),1);_T12= Cyc_aprintf(_T14,_T15);}_T16= Cyc_PP_text(_T12);return _T16;}case 4: _T17= c;_T18= _T17.Short_c;_T19= _T18.val;_T6E= _T19.f0;_T1A= c;_T1B= _T1A.Short_c;_T1C= _T1B.val;_T6B= _T1C.f1;{enum Cyc_Absyn_Sign sg=_T6E;short s=_T6B;{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;_T1F= s;
# 1833
_T6F.f1= (int)_T1F;_T1E= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T1E;void*_T70[1];_T70[0]= & _T6F;_T20= _tag_fat("%d",sizeof(char),3U);_T21= _tag_fat(_T70,sizeof(void*),1);_T1D= Cyc_aprintf(_T20,_T21);}_T22= Cyc_PP_text(_T1D);return _T22;}case 5: _T23= c;_T24= _T23.Int_c;_T25= _T24.val;_T6E= _T25.f0;_T26= c;_T27= _T26.Int_c;_T28= _T27.val;_T6A= _T28.f1;{enum Cyc_Absyn_Sign sn=_T6E;int i=_T6A;_T29= sn;_T2A= (int)_T29;
# 1836
if(_T2A!=1)goto _TL1B9;{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;_T2D= i;
_T6F.f1= (unsigned)_T2D;_T2C= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T2C;void*_T70[1];_T70[0]= & _T6F;_T2E= _tag_fat("%uU",sizeof(char),4U);_T2F= _tag_fat(_T70,sizeof(void*),1);_T2B= Cyc_aprintf(_T2E,_T2F);}_T30= Cyc_PP_text(_T2B);return _T30;_TL1B9:{struct Cyc_Int_pa_PrintArg_struct _T6F;_T6F.tag= 1;
_T6F.f1= i;_T32= _T6F;}{struct Cyc_Int_pa_PrintArg_struct _T6F=_T32;void*_T70[1];_T70[0]= & _T6F;_T33= _tag_fat("%d",sizeof(char),3U);_T34= _tag_fat(_T70,sizeof(void*),1);_T31= Cyc_aprintf(_T33,_T34);}_T35= Cyc_PP_text(_T31);return _T35;}case 6: _T36= c;_T37= _T36.Long_c;_T38= _T37.val;_T6E= _T38.f0;_T39= c;_T3A= _T39.Long_c;_T3B= _T3A.val;_T69= _T3B.f1;{enum Cyc_Absyn_Sign sn=_T6E;long long i=_T69;_T3C= sn;_T3D= i;_T3E= 
# 1841
_tag_fat("L",sizeof(char),2U);_T3F= Cyc_Absynpp_int_const2string(_T3C,_T3D,_T3E);_T40= Cyc_PP_text(_T3F);return _T40;}case 7: _T41= c;_T42= _T41.LongLong_c;_T43= _T42.val;_T6E= _T43.f0;_T44= c;_T45= _T44.LongLong_c;_T46= _T45.val;_T69= _T46.f1;{enum Cyc_Absyn_Sign sn=_T6E;long long i=_T69;_T47= sn;_T48= i;_T49= 
# 1844
_tag_fat("LL",sizeof(char),3U);_T4A= Cyc_Absynpp_int_const2string(_T47,_T48,_T49);_T4B= Cyc_PP_text(_T4A);return _T4B;}case 8: _T4C= c;_T4D= _T4C.Int128_c;_T4E= _T4D.val;_T6E= _T4E.f0;_T4F= c;_T50= _T4F.Int128_c;_T51= _T50.val;_T69= _T51.f1;{enum Cyc_Absyn_Sign sg=_T6E;long long i=_T69;_T52= i;_T53= (unsigned long long)_T52;_T54= 
# 1847
Cyc_Absynpp_longlong2string(_T53);_T55= Cyc_PP_text(_T54);return _T55;}case 9: _T56= c;_T57= _T56.Float_c;_T58= _T57.val;_T6C= _T58.f0;{struct _fat_ptr x=_T6C;_T59= 
# 1850
Cyc_PP_text(x);return _T59;}case 1: _T5A= 
# 1853
_tag_fat("NULL",sizeof(char),5U);_T5B= Cyc_PP_text(_T5A);return _T5B;case 10: _T5C= c;_T5D= _T5C.String_c;_T6C= _T5D.val;{struct _fat_ptr s=_T6C;{struct Cyc_PP_Doc*_T6F[3];_T5F= 
# 1856
_tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5F))_T70=Cyc_PP_text(_T5F);_T6F[0]= _T70;});_T60= Cyc_Absynpp_string_escape(s);({__typeof__(Cyc_PP_text(_T60))_T70=Cyc_PP_text(_T60);_T6F[1]= _T70;});_T61= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T61))_T70=Cyc_PP_text(_T61);_T6F[2]= _T70;});_T62= _tag_fat(_T6F,sizeof(struct Cyc_PP_Doc*),3);_T5E= Cyc_PP_cat(_T62);}return _T5E;}default: _T63= c;_T64= _T63.Wstring_c;_T6C= _T64.val;{struct _fat_ptr s=_T6C;{struct Cyc_PP_Doc*_T6F[3];_T66= 
# 1859
_tag_fat("L\"",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T66))_T70=Cyc_PP_text(_T66);_T6F[0]= _T70;});({__typeof__(Cyc_PP_text(s))_T70=Cyc_PP_text(s);_T6F[1]= _T70;});_T67= _tag_fat("\"",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T67))_T70=Cyc_PP_text(_T67);_T6F[2]= _T70;});_T68= _tag_fat(_T6F,sizeof(struct Cyc_PP_Doc*),3);_T65= Cyc_PP_cat(_T68);}return _T65;}};}
# 1865
_Bool Cyc_Absynpp_is_not_compared(enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop _T0;int _T1;_Bool _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;int*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TF;enum Cyc_Absyn_Primop _T10;_Bool _T11;_Bool _T12;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Eq: goto _LL4;case Cyc_Absyn_Neq: _LL4: goto _LL6;case Cyc_Absyn_Gt: _LL6: goto _LL8;case Cyc_Absyn_Lt: _LL8: goto _LLA;case Cyc_Absyn_Gte: _LLA: goto _LLC;case Cyc_Absyn_Lte: _LLC: goto _LLE;case Cyc_Absyn_UGt: _LLE: goto _LL10;case Cyc_Absyn_ULt: _LL10: goto _LL12;case Cyc_Absyn_UGte: _LL12: goto _LL14;case Cyc_Absyn_ULte: _LL14: goto _LL0;default: _T2= (_Bool)0;
# 1879
return _T2;}_LL0: if(es==0)goto _TL1BC;_T3= es;_T4= (struct Cyc_List_List*)_T3;_T5= _T4->hd;_T6= (struct Cyc_Absyn_Exp*)_T5;_T7= _T6->r;_T8= (int*)_T7;_T9= *_T8;if(_T9!=3)goto _TL1BE;_TA= es;_TB= (struct Cyc_List_List*)_TA;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Exp*)_TC;_TE= _TD->r;_TF= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TE;_T10= _TF->f1;if(_T10!=Cyc_Absyn_Not)goto _TL1C0;_T11= (_Bool)1;
# 1883
return _T11;_TL1C0: goto _LL1A;_TL1BE: goto _LL1A;_TL1BC: _LL1A: _T12= (_Bool)0;
# 1885
return _T12;;}
# 1889
struct Cyc_PP_Doc*Cyc_Absynpp_primapp2doc(struct Cyc_Absynpp_Printer*pp,int inprec,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){enum Cyc_Absyn_Primop _T0;int _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct _fat_ptr _T8;struct Cyc_Absynpp_Printer*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;enum Cyc_Absyn_Primop _TF;int _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_String_pa_PrintArg_struct _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_PP_Doc*_T16;struct _fat_ptr _T17;struct Cyc_Absynpp_Printer*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;struct Cyc_PP_Doc*_T23;struct _fat_ptr _T24;struct Cyc_List_List*_T25;void*_T26;struct _fat_ptr _T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_String_pa_PrintArg_struct _T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;struct Cyc_PP_Doc*_T2E;_Bool _T2F;struct Cyc_PP_Doc*_T30;struct _fat_ptr _T31;struct Cyc_List_List*_T32;void*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_PP_Doc*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct Cyc_List_List*_T3D;void*_T3E;struct _fat_ptr _T3F;
struct Cyc_PP_Doc*ps=Cyc_Absynpp_prim2doc(p);_T0= p;_T1= (int)_T0;
# 1892
if(_T1!=18)goto _TL1C2;
if(es==0)goto _TL1C6;else{goto _TL1C7;}_TL1C7: _T2= es;_T3= _T2->tl;if(_T3!=0)goto _TL1C6;else{goto _TL1C4;}
_TL1C6:{struct Cyc_String_pa_PrintArg_struct _T40;_T40.tag= 0;({__typeof__(Cyc_PP_string_of_doc(ps,72))_T41=Cyc_PP_string_of_doc(ps,72);_T40.f1= _T41;});_T4= _T40;}{struct Cyc_String_pa_PrintArg_struct _T40=_T4;void*_T41[1];_T41[0]= & _T40;_T5= _tag_fat("Absynpp::primapp2doc Numelts: %s with bad args",sizeof(char),47U);_T6= _tag_fat(_T41,sizeof(void*),1);Cyc_Warn_impos(_T5,_T6);}goto _TL1C5;_TL1C4: _TL1C5:{struct Cyc_PP_Doc*_T40[3];_T8= 
_tag_fat("numelts(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T8))_T41=Cyc_PP_text(_T8);_T40[0]= _T41;});_T9= pp;_TA= es;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Exp*)_TB;({__typeof__(Cyc_Absynpp_exp2doc(_T9,_TC))_T41=Cyc_Absynpp_exp2doc(_T9,_TC);_T40[1]= _T41;});_TD= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TD))_T41=Cyc_PP_text(_TD);_T40[2]= _T41;});_TE= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),3);_T7= Cyc_PP_cat(_TE);}return _T7;
_TL1C2: _TF= p;_T10= (int)_TF;if(_T10!=19)goto _TL1C8;
if(es==0)goto _TL1CC;else{goto _TL1CD;}_TL1CD: _T11= es;_T12= _T11->tl;if(_T12!=0)goto _TL1CC;else{goto _TL1CA;}
_TL1CC:{struct Cyc_String_pa_PrintArg_struct _T40;_T40.tag= 0;({__typeof__(Cyc_PP_string_of_doc(ps,72))_T41=Cyc_PP_string_of_doc(ps,72);_T40.f1= _T41;});_T13= _T40;}{struct Cyc_String_pa_PrintArg_struct _T40=_T13;void*_T41[1];_T41[0]= & _T40;_T14= _tag_fat("Absynpp::primapp2doc Tagof: %s with bad args",sizeof(char),45U);_T15= _tag_fat(_T41,sizeof(void*),1);Cyc_Warn_impos(_T14,_T15);}goto _TL1CB;_TL1CA: _TL1CB:{struct Cyc_PP_Doc*_T40[3];_T17= 
_tag_fat("tagof(",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T17))_T41=Cyc_PP_text(_T17);_T40[0]= _T41;});_T18= pp;_T19= es;_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Exp*)_T1A;({__typeof__(Cyc_Absynpp_exp2doc(_T18,_T1B))_T41=Cyc_Absynpp_exp2doc(_T18,_T1B);_T40[1]= _T41;});_T1C= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1C))_T41=Cyc_PP_text(_T1C);_T40[2]= _T41;});_T1D= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),3);_T16= Cyc_PP_cat(_T1D);}return _T16;_TL1C8: {
# 1902
struct Cyc_List_List*ds=Cyc_Absynpp_exps2docs_prec(pp,inprec,es);
if(ds!=0)goto _TL1CE;{struct Cyc_String_pa_PrintArg_struct _T40;_T40.tag= 0;
({__typeof__(Cyc_PP_string_of_doc(ps,72))_T41=Cyc_PP_string_of_doc(ps,72);_T40.f1= _T41;});_T1E= _T40;}{struct Cyc_String_pa_PrintArg_struct _T40=_T1E;void*_T41[1];_T41[0]= & _T40;_T1F= _tag_fat("Absynpp::primapp2doc: %s with no args",sizeof(char),38U);_T20= _tag_fat(_T41,sizeof(void*),1);Cyc_Warn_impos(_T1F,_T20);}goto _TL1CF;_TL1CE: _TL1CF: _T21= ds;_T22= _T21->tl;
if(_T22!=0)goto _TL1D0;{struct Cyc_PP_Doc*_T40[3];
_T40[0]= ps;_T24= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T24))_T41=Cyc_PP_text(_T24);_T40[1]= _T41;});_T25= ds;_T26= _T25->hd;_T40[2]= (struct Cyc_PP_Doc*)_T26;_T27= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),3);_T23= Cyc_PP_cat(_T27);}return _T23;_TL1D0: _T28= ds;_T29= _T28->tl;_T2A= _T29->tl;
if(_T2A==0)goto _TL1D2;{struct Cyc_String_pa_PrintArg_struct _T40;_T40.tag= 0;
({__typeof__(Cyc_PP_string_of_doc(ps,72))_T41=Cyc_PP_string_of_doc(ps,72);_T40.f1= _T41;});_T2B= _T40;}{struct Cyc_String_pa_PrintArg_struct _T40=_T2B;void*_T41[1];_T41[0]= & _T40;_T2C= _tag_fat("Absynpp::primapp2doc: %s with more than 2 args",sizeof(char),47U);_T2D= _tag_fat(_T41,sizeof(void*),1);Cyc_Warn_impos(_T2C,_T2D);}goto _TL1D3;_TL1D2: _TL1D3: _T2F= 
# 1910
Cyc_Absynpp_is_not_compared(p,es);if(!_T2F)goto _TL1D4;{struct Cyc_PP_Doc*_T40[3];_T31= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T31))_T41=Cyc_PP_text(_T31);_T40[0]= _T41;});_T32= ds;_T33= _T32->hd;_T40[1]= (struct Cyc_PP_Doc*)_T33;_T34= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T34))_T41=Cyc_PP_text(_T34);_T40[2]= _T41;});_T35= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),3);_T30= Cyc_PP_cat(_T35);}_T2E= _T30;goto _TL1D5;_TL1D4: _T36= ds;_T37= _T36->hd;_T2E= (struct Cyc_PP_Doc*)_T37;_TL1D5: {struct Cyc_PP_Doc*lhs=_T2E;{struct Cyc_PP_Doc*_T40[5];
_T40[0]= lhs;_T39= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T39))_T41=Cyc_PP_text(_T39);_T40[1]= _T41;});_T40[2]= ps;_T3A= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3A))_T41=Cyc_PP_text(_T3A);_T40[3]= _T41;});_T3B= ds;_T3C= _T3B->tl;_T3D= _check_null(_T3C);_T3E= _T3D->hd;_T40[4]= (struct Cyc_PP_Doc*)_T3E;_T3F= _tag_fat(_T40,sizeof(struct Cyc_PP_Doc*),5);_T38= Cyc_PP_cat(_T3F);}return _T38;}}}
# 1914
struct _fat_ptr Cyc_Absynpp_prim2str(enum Cyc_Absyn_Primop p){enum Cyc_Absyn_Primop _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;int _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;_T0= p;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Plus: _T2= 
# 1917
_tag_fat("+",sizeof(char),2U);return _T2;case Cyc_Absyn_Times: _T3= 
# 1919
_tag_fat("*",sizeof(char),2U);return _T3;case Cyc_Absyn_Minus: _T4= 
# 1921
_tag_fat("-",sizeof(char),2U);return _T4;case Cyc_Absyn_UDiv: goto _LLA;case Cyc_Absyn_Div: _LLA: _T5= 
# 1924
_tag_fat("/",sizeof(char),2U);return _T5;case Cyc_Absyn_UMod: goto _LLE;case Cyc_Absyn_Mod: _LLE: _T7= Cyc_Absynpp_print_for_cycdoc;
# 1927
if(!_T7)goto _TL1D7;_T6= _tag_fat("\\%",sizeof(char),3U);goto _TL1D8;_TL1D7: _T6= _tag_fat("%",sizeof(char),2U);_TL1D8: return _T6;case Cyc_Absyn_Eq: _T8= 
# 1929
_tag_fat("==",sizeof(char),3U);return _T8;case Cyc_Absyn_Neq: _T9= 
# 1931
_tag_fat("!=",sizeof(char),3U);return _T9;case Cyc_Absyn_UGt: goto _LL16;case Cyc_Absyn_Gt: _LL16: _TA= 
# 1934
_tag_fat(">",sizeof(char),2U);return _TA;case Cyc_Absyn_ULt: goto _LL1A;case Cyc_Absyn_Lt: _LL1A: _TB= 
# 1937
_tag_fat("<",sizeof(char),2U);return _TB;case Cyc_Absyn_UGte: goto _LL1E;case Cyc_Absyn_Gte: _LL1E: _TC= 
# 1940
_tag_fat(">=",sizeof(char),3U);return _TC;case Cyc_Absyn_ULte: goto _LL22;case Cyc_Absyn_Lte: _LL22: _TD= 
# 1943
_tag_fat("<=",sizeof(char),3U);return _TD;case Cyc_Absyn_Not: _TE= 
# 1945
_tag_fat("!",sizeof(char),2U);return _TE;case Cyc_Absyn_Bitnot: _TF= 
# 1947
_tag_fat("~",sizeof(char),2U);return _TF;case Cyc_Absyn_Bitand: _T10= 
# 1949
_tag_fat("&",sizeof(char),2U);return _T10;case Cyc_Absyn_Bitor: _T11= 
# 1951
_tag_fat("|",sizeof(char),2U);return _T11;case Cyc_Absyn_Bitxor: _T12= 
# 1953
_tag_fat("^",sizeof(char),2U);return _T12;case Cyc_Absyn_Bitlshift: _T13= 
# 1955
_tag_fat("<<",sizeof(char),3U);return _T13;case Cyc_Absyn_Bitlrshift: _T14= 
# 1957
_tag_fat(">>",sizeof(char),3U);return _T14;case Cyc_Absyn_Numelts: _T15= 
# 1959
_tag_fat("numelts",sizeof(char),8U);return _T15;case Cyc_Absyn_Tagof: _T16= 
# 1961
_tag_fat("tagof",sizeof(char),6U);return _T16;default: _T17= 
# 1963
_tag_fat("?",sizeof(char),2U);return _T17;};}
# 1967
struct Cyc_PP_Doc*Cyc_Absynpp_prim2doc(enum Cyc_Absyn_Primop p){struct _fat_ptr _T0;struct Cyc_PP_Doc*_T1;_T0= Cyc_Absynpp_prim2str(p);_T1= Cyc_PP_text(_T0);return _T1;}
# 1969
_Bool Cyc_Absynpp_is_declaration(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;_Bool _T3;_Bool _T4;_T0= s;{
void*_T5=_T0->r;_T1= (int*)_T5;_T2= *_T1;if(_T2!=12)goto _TL1D9;_T3= (_Bool)1;
# 1972
return _T3;_TL1D9: _T4= (_Bool)0;
# 1974
return _T4;;}}
# 1978
static _Bool Cyc_Absynpp_is_region_decl(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;_Bool _T3;_Bool _T4;_T0= d;{
void*_T5=_T0->r;_T1= (int*)_T5;_T2= *_T1;if(_T2!=4)goto _TL1DB;_T3= (_Bool)1;
# 1981
return _T3;_TL1DB: _T4= (_Bool)0;
# 1983
return _T4;;}}extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};
# 1995
struct _tuple14 Cyc_Absynpp_shadows(struct Cyc_Absyn_Decl*d,struct Cyc_List_List*varsinblock){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;const struct _CycFn*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Vardecl*_T5;struct _tuple1*_T6;void*_T7;_Bool _T8;struct _tuple14 _T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;struct _tuple14 _TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple14 _TF;_T0= d;{
# 1997
void*_T10=_T0->r;struct Cyc_Absyn_Vardecl*_T11;_T1= (int*)_T10;_T2= *_T1;if(_T2!=0)goto _TL1DD;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T12=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T10;_T11= _T12->f1;}{struct Cyc_Absyn_Vardecl*vd=_T11;_T3= & Cyc_Absyn_qvar_cmp__fn;_T4= varsinblock;_T5= vd;_T6= _T5->name;_T7= (void*)_T6;_T8= 
# 1999
Cyc_List_mem(_T3,_T4,_T7);if(!_T8)goto _TL1DF;{struct _tuple14 _T12;
_T12.f0= (_Bool)1;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TB= vd;_T13->hd= _TB->name;_T13->tl= 0;_TA= (struct Cyc_List_List*)_T13;}_T12.f1= _TA;_T9= _T12;}return _T9;_TL1DF:{struct _tuple14 _T12;
_T12.f0= (_Bool)0;{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));_TE= vd;_T13->hd= _TE->name;_T13->tl= varsinblock;_TD= (struct Cyc_List_List*)_T13;}_T12.f1= _TD;_TC= _T12;}return _TC;}_TL1DD:{struct _tuple14 _T12;
# 2004
_T12.f0= (_Bool)0;_T12.f1= varsinblock;_TF= _T12;}return _TF;;}}
# 2008
struct Cyc_PP_Doc*Cyc_Absynpp_block(_Bool stmtexp,struct Cyc_PP_Doc*d){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_Bool _T2;struct Cyc_PP_Doc*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;{struct Cyc_PP_Doc*_T8[5];
({__typeof__(Cyc_Absynpp_lb())_T9=Cyc_Absynpp_lb();_T8[0]= _T9;});({__typeof__(Cyc_PP_blank_doc())_T9=Cyc_PP_blank_doc();_T8[1]= _T9;});({__typeof__(Cyc_PP_nest(2,d))_T9=Cyc_PP_nest(2,d);_T8[2]= _T9;});({__typeof__(Cyc_PP_line_doc())_T9=Cyc_PP_line_doc();_T8[3]= _T9;});({__typeof__(Cyc_Absynpp_rb())_T9=Cyc_Absynpp_rb();_T8[4]= _T9;});_T1= _tag_fat(_T8,sizeof(struct Cyc_PP_Doc*),5);_T0= Cyc_PP_cat(_T1);}{struct Cyc_PP_Doc*block=_T0;_T2= stmtexp;
# 2011
if(!_T2)goto _TL1E1;{struct Cyc_PP_Doc*_T8[4];_T4= 
_tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4))_T9=Cyc_PP_text(_T4);_T8[0]= _T9;});_T8[1]= block;_T5= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T5))_T9=Cyc_PP_text(_T5);_T8[2]= _T9;});({__typeof__(Cyc_PP_line_doc())_T9=Cyc_PP_line_doc();_T8[3]= _T9;});_T6= _tag_fat(_T8,sizeof(struct Cyc_PP_Doc*),4);_T3= Cyc_PP_cat(_T6);}block= _T3;goto _TL1E2;_TL1E1: _TL1E2: _T7= block;
# 2014
return _T7;}}
# 2017
struct Cyc_PP_Doc*Cyc_Absynpp_stmt2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Stmt*st,_Bool stmtexp,struct Cyc_List_List*varsinblock,_Bool prevdecl){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_Absynpp_Printer*_T8;struct Cyc_Absynpp_Params _T9;_Bool _TA;_Bool _TB;struct Cyc_Absyn_Stmt*_TC;int*_TD;int _TE;struct Cyc_List_List*_TF;struct Cyc_Absynpp_Printer*_T10;struct Cyc_Absyn_Stmt*_T11;_Bool _T12;_Bool _T13;_Bool _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Absynpp_Printer*_T17;struct Cyc_Absyn_Stmt*_T18;_Bool _T19;_Bool _T1A;_Bool _T1B;struct Cyc_List_List*_T1C;struct Cyc_PP_Doc*_T1D;_Bool _T1E;struct Cyc_Absyn_Stmt*_T1F;int*_T20;int _T21;_Bool _T22;_Bool _T23;struct Cyc_Absynpp_Printer*_T24;struct Cyc_Absyn_Stmt*_T25;_Bool _T26;struct Cyc_List_List*_T27;_Bool _T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Absynpp_Printer*_T2C;struct Cyc_Absyn_Stmt*_T2D;_Bool _T2E;struct Cyc_List_List*_T2F;_Bool _T30;struct Cyc_List_List*_T31;struct Cyc_PP_Doc*_T32;_Bool _T33;struct Cyc_PP_Doc*_T34;_Bool _T35;struct Cyc_Absynpp_Printer*_T36;struct Cyc_Absyn_Stmt*_T37;_Bool _T38;_Bool _T39;struct Cyc_PP_Doc*_T3A;_Bool _T3B;_Bool _T3C;struct Cyc_Absynpp_Printer*_T3D;struct Cyc_Absyn_Stmt*_T3E;_Bool _T3F;_Bool _T40;struct Cyc_PP_Doc*_T41;struct Cyc_Absynpp_Printer*_T42;struct Cyc_Absyn_Stmt*_T43;_Bool _T44;struct Cyc_List_List*_T45;_Bool _T46;struct _fat_ptr _T47;_Bool _T48;struct Cyc_PP_Doc*_T49;struct Cyc_Absynpp_Printer*_T4A;struct Cyc_Absyn_Stmt*_T4B;_Bool _T4C;struct Cyc_List_List*_T4D;_Bool _T4E;_Bool _T4F;struct Cyc_Absynpp_Printer*_T50;struct Cyc_Absyn_Stmt*_T51;_Bool _T52;_Bool _T53;struct Cyc_PP_Doc*_T54;struct _fat_ptr _T55;struct Cyc_PP_Doc*_T56;struct Cyc_Absynpp_Printer*_T57;struct Cyc_Absyn_Stmt*_T58;_Bool _T59;struct Cyc_List_List*_T5A;_Bool _T5B;struct Cyc_Absynpp_Printer*_T5C;struct Cyc_Absyn_Stmt*_T5D;_Bool _T5E;struct Cyc_List_List*_T5F;_Bool _T60;struct _fat_ptr _T61;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T62;struct Cyc_Absyn_Exp*_T63;struct _fat_ptr _T64;struct Cyc_PP_Doc*_T65;struct Cyc_PP_Doc*_T66;struct _fat_ptr _T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct Cyc_Absyn_Stmt*_T6A;int*_T6B;int _T6C;struct Cyc_PP_Doc*_T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;_Bool _T70;struct Cyc_Absynpp_Printer*_T71;struct Cyc_Absyn_Stmt*_T72;_Bool _T73;_Bool _T74;struct Cyc_PP_Doc*_T75;_Bool _T76;struct Cyc_PP_Doc*_T77;struct _fat_ptr _T78;_Bool _T79;struct Cyc_Absynpp_Printer*_T7A;struct Cyc_Absyn_Stmt*_T7B;_Bool _T7C;_Bool _T7D;struct Cyc_PP_Doc*_T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;struct _tuple10 _T81;struct Cyc_PP_Doc*_T82;struct _fat_ptr _T83;struct _fat_ptr _T84;_Bool _T85;struct Cyc_Absynpp_Printer*_T86;struct Cyc_Absyn_Stmt*_T87;_Bool _T88;_Bool _T89;struct Cyc_PP_Doc*_T8A;struct _fat_ptr _T8B;struct _fat_ptr _T8C;struct Cyc_PP_Doc*_T8D;struct _fat_ptr _T8E;struct Cyc_PP_Doc*_T8F;struct _fat_ptr _T90;struct Cyc_String_pa_PrintArg_struct _T91;struct _fat_ptr*_T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct Cyc_PP_Doc*_T95;struct _tuple10 _T96;struct _tuple10 _T97;struct Cyc_PP_Doc*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;struct _fat_ptr _T9B;struct _fat_ptr _T9C;_Bool _T9D;struct Cyc_Absynpp_Printer*_T9E;struct Cyc_Absyn_Stmt*_T9F;_Bool _TA0;_Bool _TA1;struct Cyc_PP_Doc*_TA2;struct _fat_ptr _TA3;struct Cyc_PP_Doc*_TA4;struct _fat_ptr _TA5;struct _fat_ptr _TA6;struct _fat_ptr _TA7;struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_TA8;struct Cyc_List_List*_TA9;struct _fat_ptr _TAA;struct Cyc_PP_Doc*_TAB;struct Cyc_PP_Doc*_TAC;struct _fat_ptr _TAD;struct _fat_ptr _TAE;struct _fat_ptr _TAF;_Bool _TB0;struct Cyc_PP_Doc*_TB1;struct Cyc_Absynpp_Printer*_TB2;struct Cyc_Absyn_Stmt*_TB3;_Bool _TB4;struct Cyc_List_List*_TB5;_Bool _TB6;struct _fat_ptr _TB7;struct Cyc_PP_Doc*_TB8;struct Cyc_List_List*_TB9;struct Cyc_PP_Doc*_TBA;struct Cyc_PP_Doc*_TBB;struct _fat_ptr _TBC;_Bool _TBD;struct Cyc_Absyn_Stmt*_TBE;int*_TBF;int _TC0;_Bool _TC1;struct Cyc_List_List*_TC2;struct Cyc_List_List*_TC3;struct Cyc_List_List*_TC4;struct Cyc_Absynpp_Printer*_TC5;struct Cyc_Absyn_Stmt*_TC6;_Bool _TC7;struct Cyc_List_List*_TC8;_Bool _TC9;struct Cyc_List_List*_TCA;struct Cyc_PP_Doc*_TCB;struct Cyc_Absynpp_Printer*_TCC;struct Cyc_Absynpp_Params _TCD;_Bool _TCE;_Bool _TCF;struct Cyc_PP_Doc*_TD0;struct _fat_ptr _TD1;_Bool _TD2;struct Cyc_Absynpp_Printer*_TD3;struct Cyc_Absyn_Stmt*_TD4;_Bool _TD5;_Bool _TD6;struct Cyc_PP_Doc*_TD7;struct _fat_ptr _TD8;struct Cyc_PP_Doc*_TD9;struct _fat_ptr _TDA;struct Cyc_Absynpp_Printer*_TDB;struct Cyc_Absyn_Stmt*_TDC;_Bool _TDD;struct Cyc_List_List*_TDE;_Bool _TDF;struct _fat_ptr _TE0;struct _tuple10 _TE1;struct Cyc_PP_Doc*_TE2;struct _fat_ptr _TE3;_Bool _TE4;struct Cyc_Absynpp_Printer*_TE5;struct Cyc_Absyn_Stmt*_TE6;_Bool _TE7;_Bool _TE8;struct Cyc_PP_Doc*_TE9;struct _fat_ptr _TEA;struct _fat_ptr _TEB;struct _fat_ptr _TEC;struct Cyc_PP_Doc*_TED;struct _fat_ptr _TEE;_Bool _TEF;struct Cyc_Absynpp_Printer*_TF0;struct Cyc_Absyn_Stmt*_TF1;_Bool _TF2;_Bool _TF3;struct Cyc_PP_Doc*_TF4;struct _fat_ptr _TF5;_Bool _TF6;struct Cyc_PP_Doc*_TF7;struct _fat_ptr _TF8;_T0= st;{
# 2019
void*_TF9=_T0->r;struct Cyc_Absyn_Decl*_TFA;struct Cyc_List_List*_TFB;struct Cyc_Absyn_Exp*_TFC;struct Cyc_Absyn_Exp*_TFD;struct _fat_ptr*_TFE;struct Cyc_Absyn_Stmt*_TFF;struct Cyc_Absyn_Stmt*_T100;struct Cyc_Absyn_Exp*_T101;_T1= (int*)_TF9;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2021
_tag_fat(";",sizeof(char),2U);_T4= Cyc_PP_text(_T3);return _T4;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TF9;_T101= _T102->f1;}{struct Cyc_Absyn_Exp*e=_T101;{struct Cyc_PP_Doc*_T102[2];
# 2024
({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T103=Cyc_Absynpp_exp2doc(pp,e);_T102[0]= _T103;});_T6= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T6))_T103=Cyc_PP_text(_T6);_T102[1]= _T103;});_T7= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),2);_T5= Cyc_PP_cat(_T7);}return _T5;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TF9;_T100= _T102->f1;_TFF= _T102->f2;}{struct Cyc_Absyn_Stmt*s1=_T100;struct Cyc_Absyn_Stmt*s2=_TFF;_T8= pp;_T9= _T8->params;_TA= _T9.decls_first;
# 2027
if(_TA)goto _TL1E4;else{goto _TL1E6;}
_TL1E6:{struct Cyc_List_List*ds=0;
struct Cyc_Absyn_Stmt*curr=st;
_Bool first=(_Bool)1;
_Bool done=(_Bool)0;
_TL1E7: _TB= done;if(_TB)goto _TL1E9;else{goto _TL1E8;}
_TL1E8: _TC= curr;{void*_T102=_TC->r;struct Cyc_Absyn_Stmt*_T103;struct Cyc_Absyn_Stmt*_T104;_TD= (int*)_T102;_TE= *_TD;if(_TE!=2)goto _TL1EA;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T105=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T102;_T104= _T105->f1;_T103= _T105->f2;}{struct Cyc_Absyn_Stmt*sub1=_T104;struct Cyc_Absyn_Stmt*sub2=_T103;{struct Cyc_List_List*_T105=_cycalloc(sizeof(struct Cyc_List_List));_T10= pp;_T11= sub1;_T12= (_Bool)0;_T14= first;
# 2035
if(!_T14)goto _TL1EC;_T13= prevdecl;goto _TL1ED;_TL1EC: _T13= (_Bool)0;_TL1ED:({__typeof__(Cyc_Absynpp_stmt2doc(_T10,_T11,_T12,0,_T13))_T106=Cyc_Absynpp_stmt2doc(_T10,_T11,_T12,0,_T13);_T105->hd= _T106;});_T105->tl= ds;_TF= (struct Cyc_List_List*)_T105;}ds= _TF;{struct Cyc_List_List*_T105=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_PP_line_doc())_T106=Cyc_PP_line_doc();_T105->hd= _T106;});_T105->tl= ds;_T15= (struct Cyc_List_List*)_T105;}ds= _T15;
curr= sub2;
first= (_Bool)0;goto _LL25;}_TL1EA:{struct Cyc_List_List*_T105=_cycalloc(sizeof(struct Cyc_List_List));_T17= pp;_T18= curr;_T19= stmtexp;_T1B= first;
# 2041
if(!_T1B)goto _TL1EE;_T1A= prevdecl;goto _TL1EF;_TL1EE: _T1A= (_Bool)0;_TL1EF:({__typeof__(Cyc_Absynpp_stmt2doc(_T17,_T18,_T19,0,_T1A))_T106=Cyc_Absynpp_stmt2doc(_T17,_T18,_T19,0,_T1A);_T105->hd= _T106;});_T105->tl= ds;_T16= (struct Cyc_List_List*)_T105;}ds= _T16;
done= (_Bool)1;goto _LL25;_LL25:;}goto _TL1E7;_TL1E9: _T1C= 
# 2046
Cyc_List_imp_rev(ds);_T1D= Cyc_PP_cats(_T1C);return _T1D;}_TL1E4:{
# 2052
struct Cyc_List_List*ds=0;
struct Cyc_Absyn_Stmt*curr=st;
_TL1F0: _T1E= (_Bool)1;if(_T1E)goto _TL1F1;else{goto _TL1F2;}
_TL1F1:{struct Cyc_Absyn_Stmt*next=curr;_T1F= curr;{
void*_T102=_T1F->r;struct Cyc_Absyn_Stmt*_T103;struct Cyc_Absyn_Stmt*_T104;_T20= (int*)_T102;_T21= *_T20;if(_T21!=2)goto _TL1F3;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T105=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T102;_T104= _T105->f1;_T103= _T105->f2;}{struct Cyc_Absyn_Stmt*a=_T104;struct Cyc_Absyn_Stmt*b=_T103;_T22= 
# 2058
Cyc_Absynpp_is_declaration(a);if(_T22)goto _TL1F5;else{goto _TL1F7;}_TL1F7: _T23= Cyc_Absynpp_is_declaration(b);if(_T23)goto _TL1F5;else{goto _TL1F8;}
_TL1F8: _T24= pp;_T25= a;_T26= (_Bool)0;_T27= varsinblock;if(curr!=st)goto _TL1F9;_T28= prevdecl;goto _TL1FA;_TL1F9: _T28= (_Bool)0;_TL1FA:{struct Cyc_PP_Doc*d=Cyc_Absynpp_stmt2doc(_T24,_T25,_T26,_T27,_T28);{struct Cyc_List_List*_T105=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_PP_line_doc())_T106=Cyc_PP_line_doc();_T105->hd= _T106;});{struct Cyc_List_List*_T106=_cycalloc(sizeof(struct Cyc_List_List));_T106->hd= d;_T106->tl= ds;_T2A= (struct Cyc_List_List*)_T106;}_T105->tl= _T2A;_T29= (struct Cyc_List_List*)_T105;}ds= _T29;
next= b;}goto _TL1F6;_TL1F5: _TL1F6: goto _LL2A;}_TL1F3: goto _LL2A;_LL2A:;}
# 2067
if(next!=curr)goto _TL1FB;goto _TL1F2;_TL1FB:
# 2069
 curr= next;}goto _TL1F0;_TL1F2:
# 2071
 if(curr==st)goto _TL1FD;{struct Cyc_List_List*_T102=_cycalloc(sizeof(struct Cyc_List_List));_T2C= pp;_T2D= curr;_T2E= stmtexp;_T2F= varsinblock;_T30= (_Bool)0;
({__typeof__(Cyc_Absynpp_stmt2doc(_T2C,_T2D,_T2E,_T2F,_T30))_T103=Cyc_Absynpp_stmt2doc(_T2C,_T2D,_T2E,_T2F,_T30);_T102->hd= _T103;});_T102->tl= ds;_T2B= (struct Cyc_List_List*)_T102;}ds= _T2B;_T31= 
Cyc_List_imp_rev(ds);_T32= Cyc_PP_cats(_T31);return _T32;_TL1FD:;}_T33= 
# 2077
Cyc_Absynpp_is_declaration(s1);if(!_T33)goto _TL1FF;{struct Cyc_PP_Doc*_T102[2];_T35= (_Bool)0;_T36= pp;_T37= s1;_T38= (_Bool)0;_T39= prevdecl;_T3A= 
Cyc_Absynpp_stmt2doc(_T36,_T37,_T38,0,_T39);({__typeof__(Cyc_Absynpp_block(_T35,_T3A))_T103=Cyc_Absynpp_block(_T35,_T3A);_T102[0]= _T103;});_T3B= 
Cyc_Absynpp_is_declaration(s2);if(!_T3B)goto _TL201;_T3C= stmtexp;_T3D= pp;_T3E= s2;_T3F= stmtexp;_T40= (_Bool)0;_T41= 
# 2081
Cyc_Absynpp_stmt2doc(_T3D,_T3E,_T3F,0,_T40);({__typeof__(Cyc_Absynpp_block(_T3C,_T41))_T103=Cyc_Absynpp_block(_T3C,_T41);_T102[1]= _T103;});goto _TL202;_TL201: _T42= pp;_T43= s2;_T44= stmtexp;_T45= varsinblock;_T46= (_Bool)0;
({__typeof__(Cyc_Absynpp_stmt2doc(_T42,_T43,_T44,_T45,_T46))_T103=Cyc_Absynpp_stmt2doc(_T42,_T43,_T44,_T45,_T46);_T102[1]= _T103;});_TL202: _T47= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),2);_T34= Cyc_PP_cat(_T47);}
# 2078
return _T34;_TL1FF: _T48= 
# 2084
Cyc_Absynpp_is_declaration(s2);if(!_T48)goto _TL203;{struct Cyc_PP_Doc*_T102[3];_T4A= pp;_T4B= s1;_T4C= (_Bool)0;_T4D= varsinblock;_T4E= prevdecl;
({__typeof__(Cyc_Absynpp_stmt2doc(_T4A,_T4B,_T4C,_T4D,_T4E))_T103=Cyc_Absynpp_stmt2doc(_T4A,_T4B,_T4C,_T4D,_T4E);_T102[0]= _T103;});({__typeof__(Cyc_PP_line_doc())_T103=Cyc_PP_line_doc();_T102[1]= _T103;});_T4F= stmtexp;_T50= pp;_T51= s2;_T52= stmtexp;_T53= (_Bool)0;_T54= 
Cyc_Absynpp_stmt2doc(_T50,_T51,_T52,0,_T53);({__typeof__(Cyc_Absynpp_block(_T4F,_T54))_T103=Cyc_Absynpp_block(_T4F,_T54);_T102[2]= _T103;});_T55= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),3);_T49= Cyc_PP_cat(_T55);}
# 2085
return _T49;_TL203:{struct Cyc_PP_Doc*_T102[3];_T57= pp;_T58= s1;_T59= (_Bool)0;_T5A= varsinblock;_T5B= prevdecl;
# 2087
({__typeof__(Cyc_Absynpp_stmt2doc(_T57,_T58,_T59,_T5A,_T5B))_T103=Cyc_Absynpp_stmt2doc(_T57,_T58,_T59,_T5A,_T5B);_T102[0]= _T103;});({__typeof__(Cyc_PP_line_doc())_T103=Cyc_PP_line_doc();_T102[1]= _T103;});_T5C= pp;_T5D= s2;_T5E= stmtexp;_T5F= varsinblock;_T60= (_Bool)0;
({__typeof__(Cyc_Absynpp_stmt2doc(_T5C,_T5D,_T5E,_T5F,_T60))_T103=Cyc_Absynpp_stmt2doc(_T5C,_T5D,_T5E,_T5F,_T60);_T102[2]= _T103;});_T61= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),3);_T56= Cyc_PP_cat(_T61);}
# 2087
return _T56;}case 3: _T62= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TF9;_T63= _T62->f1;if(_T63!=0)goto _TL205;_T64= 
# 2091
_tag_fat("return;",sizeof(char),8U);_T65= Cyc_PP_text(_T64);return _T65;_TL205:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TF9;_T101= _T102->f1;}{struct Cyc_Absyn_Exp*eopt=_T101;{struct Cyc_PP_Doc*_T102[3];_T67= 
# 2094
_tag_fat("return ",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T67))_T103=Cyc_PP_text(_T67);_T102[0]= _T103;});({__typeof__(Cyc_Absynpp_exp2doc(pp,eopt))_T103=Cyc_Absynpp_exp2doc(pp,eopt);_T102[1]= _T103;});_T68= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T68))_T103=Cyc_PP_text(_T68);_T102[2]= _T103;});_T69= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),3);_T66= Cyc_PP_cat(_T69);}return _T66;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TF9;_T101= _T102->f1;_T100= _T102->f2;_TFF= _T102->f3;}{struct Cyc_Absyn_Exp*e=_T101;struct Cyc_Absyn_Stmt*s1=_T100;struct Cyc_Absyn_Stmt*s2=_TFF;
# 2097
_Bool print_else;_T6A= s2;{
void*_T102=_T6A->r;_T6B= (int*)_T102;_T6C= *_T6B;if(_T6C!=0)goto _TL207;
# 2100
print_else= (_Bool)0;goto _LL2F;_TL207:
# 2103
 print_else= (_Bool)1;goto _LL2F;_LL2F:;}{struct Cyc_PP_Doc*_T102[5];_T6E= 
# 2106
_tag_fat("if (",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T6E))_T103=Cyc_PP_text(_T6E);_T102[0]= _T103;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T103=Cyc_Absynpp_exp2doc(pp,e);_T102[1]= _T103;});_T6F= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T6F))_T103=Cyc_PP_text(_T6F);_T102[2]= _T103;});_T70= (_Bool)0;_T71= pp;_T72= s1;_T73= (_Bool)0;_T74= (_Bool)1;_T75= 
Cyc_Absynpp_stmt2doc(_T71,_T72,_T73,0,_T74);({__typeof__(Cyc_Absynpp_block(_T70,_T75))_T103=Cyc_Absynpp_block(_T70,_T75);_T102[3]= _T103;});_T76= print_else;
if(!_T76)goto _TL209;{struct Cyc_PP_Doc*_T103[2];_T78= 
_tag_fat("else ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T78))_T104=Cyc_PP_text(_T78);_T103[0]= _T104;});_T79= (_Bool)0;_T7A= pp;_T7B= s2;_T7C= (_Bool)0;_T7D= (_Bool)1;_T7E= Cyc_Absynpp_stmt2doc(_T7A,_T7B,_T7C,0,_T7D);({__typeof__(Cyc_Absynpp_block(_T79,_T7E))_T104=Cyc_Absynpp_block(_T79,_T7E);_T103[1]= _T104;});_T7F= _tag_fat(_T103,sizeof(struct Cyc_PP_Doc*),2);_T77= Cyc_PP_cat(_T7F);}
# 2108
_T102[4]= _T77;goto _TL20A;_TL209:
# 2110
({__typeof__(Cyc_PP_nil_doc())_T103=Cyc_PP_nil_doc();_T102[4]= _T103;});_TL20A: _T80= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),5);_T6D= Cyc_PP_cat(_T80);}
# 2106
return _T6D;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TF9;_T81= _T102->f1;_T101= _T81.f0;_T100= _T102->f2;}{struct Cyc_Absyn_Exp*e=_T101;struct Cyc_Absyn_Stmt*s1=_T100;{struct Cyc_PP_Doc*_T102[4];_T83= 
# 2113
_tag_fat("while (",sizeof(char),8U);({__typeof__(Cyc_PP_text(_T83))_T103=Cyc_PP_text(_T83);_T102[0]= _T103;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T103=Cyc_Absynpp_exp2doc(pp,e);_T102[1]= _T103;});_T84= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T84))_T103=Cyc_PP_text(_T84);_T102[2]= _T103;});_T85= (_Bool)0;_T86= pp;_T87= s1;_T88= (_Bool)0;_T89= (_Bool)1;_T8A= 
Cyc_Absynpp_stmt2doc(_T86,_T87,_T88,0,_T89);({__typeof__(Cyc_Absynpp_block(_T85,_T8A))_T103=Cyc_Absynpp_block(_T85,_T8A);_T102[3]= _T103;});_T8B= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),4);_T82= Cyc_PP_cat(_T8B);}
# 2113
return _T82;}case 6: _T8C= 
# 2117
_tag_fat("break;",sizeof(char),7U);_T8D= Cyc_PP_text(_T8C);return _T8D;case 7: _T8E= 
# 2120
_tag_fat("continue;",sizeof(char),10U);_T8F= Cyc_PP_text(_T8E);return _T8F;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_TF9;_TFE= _T102->f1;}{struct _fat_ptr*x=_TFE;{struct Cyc_String_pa_PrintArg_struct _T102;_T102.tag= 0;_T92= x;
# 2123
_T102.f1= *_T92;_T91= _T102;}{struct Cyc_String_pa_PrintArg_struct _T102=_T91;void*_T103[1];_T103[0]= & _T102;_T93= _tag_fat("goto %s;",sizeof(char),9U);_T94= _tag_fat(_T103,sizeof(void*),1);_T90= Cyc_aprintf(_T93,_T94);}_T95= Cyc_PP_text(_T90);return _T95;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TF9;_T101= _T102->f1;_T96= _T102->f2;_TFD= _T96.f0;_T97= _T102->f3;_TFC= _T97.f0;_T100= _T102->f4;}{struct Cyc_Absyn_Exp*e1=_T101;struct Cyc_Absyn_Exp*e2=_TFD;struct Cyc_Absyn_Exp*e3=_TFC;struct Cyc_Absyn_Stmt*s1=_T100;{struct Cyc_PP_Doc*_T102[8];_T99= 
# 2126
_tag_fat("for(",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T99))_T103=Cyc_PP_text(_T99);_T102[0]= _T103;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e1))_T103=Cyc_Absynpp_exp2doc(pp,e1);_T102[1]= _T103;});_T9A= _tag_fat("; ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T9A))_T103=Cyc_PP_text(_T9A);_T102[2]= _T103;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e2))_T103=Cyc_Absynpp_exp2doc(pp,e2);_T102[3]= _T103;});_T9B= _tag_fat("; ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T9B))_T103=Cyc_PP_text(_T9B);_T102[4]= _T103;});
({__typeof__(Cyc_Absynpp_exp2doc(pp,e3))_T103=Cyc_Absynpp_exp2doc(pp,e3);_T102[5]= _T103;});_T9C= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T9C))_T103=Cyc_PP_text(_T9C);_T102[6]= _T103;});_T9D= (_Bool)0;_T9E= pp;_T9F= s1;_TA0= (_Bool)0;_TA1= (_Bool)1;_TA2= Cyc_Absynpp_stmt2doc(_T9E,_T9F,_TA0,0,_TA1);({__typeof__(Cyc_Absynpp_block(_T9D,_TA2))_T103=Cyc_Absynpp_block(_T9D,_TA2);_T102[7]= _T103;});_TA3= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),8);_T98= Cyc_PP_cat(_TA3);}
# 2126
return _T98;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TF9;_T101= _T102->f1;_TFB= _T102->f2;}{struct Cyc_Absyn_Exp*e=_T101;struct Cyc_List_List*ss=_TFB;{struct Cyc_PP_Doc*_T102[8];_TA5= 
# 2130
_tag_fat("switch (",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TA5))_T103=Cyc_PP_text(_TA5);_T102[0]= _T103;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T103=Cyc_Absynpp_exp2doc(pp,e);_T102[1]= _T103;});_TA6= _tag_fat(") ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TA6))_T103=Cyc_PP_text(_TA6);_T102[2]= _T103;});({__typeof__(Cyc_Absynpp_lb())_T103=Cyc_Absynpp_lb();_T102[3]= _T103;});({__typeof__(Cyc_PP_line_doc())_T103=Cyc_PP_line_doc();_T102[4]= _T103;});
({__typeof__(Cyc_Absynpp_switchclauses2doc(pp,ss))_T103=Cyc_Absynpp_switchclauses2doc(pp,ss);_T102[5]= _T103;});({__typeof__(Cyc_PP_line_doc())_T103=Cyc_PP_line_doc();_T102[6]= _T103;});({__typeof__(Cyc_Absynpp_rb())_T103=Cyc_Absynpp_rb();_T102[7]= _T103;});_TA7= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),8);_TA4= Cyc_PP_cat(_TA7);}
# 2130
return _TA4;}case 11: _TA8= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TF9;_TA9= _TA8->f1;if(_TA9!=0)goto _TL20B;_TAA= 
# 2134
_tag_fat("fallthru;",sizeof(char),10U);_TAB= Cyc_PP_text(_TAA);return _TAB;_TL20B:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TF9;_TFB= _T102->f1;}{struct Cyc_List_List*es=_TFB;{struct Cyc_PP_Doc*_T102[3];_TAD= 
# 2136
_tag_fat("fallthru(",sizeof(char),10U);({__typeof__(Cyc_PP_text(_TAD))_T103=Cyc_PP_text(_TAD);_T102[0]= _T103;});({__typeof__(Cyc_Absynpp_exps2doc_prec(pp,20,es))_T103=Cyc_Absynpp_exps2doc_prec(pp,20,es);_T102[1]= _T103;});_TAE= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TAE))_T103=Cyc_PP_text(_TAE);_T102[2]= _T103;});_TAF= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),3);_TAC= Cyc_PP_cat(_TAF);}return _TAC;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TF9;_TFA= _T102->f1;_T100= _T102->f2;}{struct Cyc_Absyn_Decl*d=_TFA;struct Cyc_Absyn_Stmt*s1=_T100;
# 2139
struct _tuple14 _T102=Cyc_Absynpp_shadows(d,varsinblock);struct Cyc_List_List*_T103;_Bool _T104;_T104= _T102.f0;_T103= _T102.f1;{_Bool newblock=_T104;struct Cyc_List_List*newvarsinblock=_T103;_TB0= newblock;
if(!_TB0)goto _TL20D;{struct Cyc_PP_Doc*_T105[3];
({__typeof__(Cyc_Absynpp_decl2doc(pp,d))_T106=Cyc_Absynpp_decl2doc(pp,d);_T105[0]= _T106;});({__typeof__(Cyc_PP_line_doc())_T106=Cyc_PP_line_doc();_T105[1]= _T106;});_TB2= pp;_TB3= s1;_TB4= stmtexp;_TB5= newvarsinblock;_TB6= (_Bool)1;({__typeof__(Cyc_Absynpp_stmt2doc(_TB2,_TB3,_TB4,_TB5,_TB6))_T106=Cyc_Absynpp_stmt2doc(_TB2,_TB3,_TB4,_TB5,_TB6);_T105[2]= _T106;});_TB7= _tag_fat(_T105,sizeof(struct Cyc_PP_Doc*),3);_TB1= Cyc_PP_cat(_TB7);}{struct Cyc_PP_Doc*s=_TB1;_TB8= 
Cyc_Absynpp_block(stmtexp,s);return _TB8;}_TL20D:{void*_T105[2];_TBA= 
# 2145
Cyc_PP_line_doc();_T105[0]= (void*)_TBA;_TBB= Cyc_Absynpp_decl2doc(pp,d);_T105[1]= (void*)_TBB;_TBC= _tag_fat(_T105,sizeof(void*),2);_TB9= Cyc_List_list(_TBC);}{struct Cyc_List_List*ds=_TB9;
struct Cyc_Absyn_Stmt*rest=s1;
struct Cyc_List_List*vars=newvarsinblock;
_Bool more=(_Bool)1;
_TL20F: _TBD= more;if(_TBD)goto _TL210;else{goto _TL211;}
_TL210: more= (_Bool)0;_TBE= rest;{
void*_T105=_TBE->r;struct Cyc_Absyn_Stmt*_T106;struct Cyc_Absyn_Decl*_T107;_TBF= (int*)_T105;_TC0= *_TBF;if(_TC0!=12)goto _TL212;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T108=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T105;_T107= _T108->f1;_T106= _T108->f2;}{struct Cyc_Absyn_Decl*d2=_T107;struct Cyc_Absyn_Stmt*s2=_T106;
# 2153
struct _tuple14 _T108=Cyc_Absynpp_shadows(d2,vars);struct Cyc_List_List*_T109;_Bool _T10A;_T10A= _T108.f0;_T109= _T108.f1;{_Bool nb=_T10A;struct Cyc_List_List*nv=_T109;_TC1= nb;
if(!_TC1)goto _TL214;goto _LL37;_TL214:{struct Cyc_List_List*_T10B=_cycalloc(sizeof(struct Cyc_List_List));
# 2156
({__typeof__(Cyc_PP_line_doc())_T10C=Cyc_PP_line_doc();_T10B->hd= _T10C;});{struct Cyc_List_List*_T10C=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Absynpp_decl2doc(pp,d2))_T10D=Cyc_Absynpp_decl2doc(pp,d2);_T10C->hd= _T10D;});_T10C->tl= ds;_TC3= (struct Cyc_List_List*)_T10C;}_T10B->tl= _TC3;_TC2= (struct Cyc_List_List*)_T10B;}ds= _TC2;
vars= nv;
rest= s2;
more= (_Bool)1;goto _LL37;}}_TL212: goto _LL37;_LL37:;}goto _TL20F;_TL211:{struct Cyc_List_List*_T105=_cycalloc(sizeof(struct Cyc_List_List));_TC5= pp;_TC6= rest;_TC7= stmtexp;_TC8= vars;_TC9= (_Bool)1;
# 2165
({__typeof__(Cyc_Absynpp_stmt2doc(_TC5,_TC6,_TC7,_TC8,_TC9))_T106=Cyc_Absynpp_stmt2doc(_TC5,_TC6,_TC7,_TC8,_TC9);_T105->hd= _T106;});_T105->tl= ds;_TC4= (struct Cyc_List_List*)_T105;}ds= _TC4;_TCA= 
Cyc_List_imp_rev(ds);_TCB= Cyc_PP_cats(_TCA);return _TCB;}}}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TF9;_TFE= _T102->f1;_T100= _T102->f2;}{struct _fat_ptr*x=_TFE;struct Cyc_Absyn_Stmt*s1=_T100;_TCC= pp;_TCD= _TCC->params;_TCE= _TCD.decls_first;
# 2169
if(!_TCE)goto _TL216;_TCF= Cyc_Absynpp_is_declaration(s1);if(!_TCF)goto _TL216;{struct Cyc_PP_Doc*_T102[3];
({__typeof__(Cyc_PP_textptr(x))_T103=Cyc_PP_textptr(x);_T102[0]= _T103;});_TD1= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TD1))_T103=Cyc_PP_text(_TD1);_T102[1]= _T103;});_TD2= stmtexp;_TD3= pp;_TD4= s1;_TD5= stmtexp;_TD6= (_Bool)0;_TD7= 
Cyc_Absynpp_stmt2doc(_TD3,_TD4,_TD5,0,_TD6);({__typeof__(Cyc_Absynpp_block(_TD2,_TD7))_T103=Cyc_Absynpp_block(_TD2,_TD7);_T102[2]= _T103;});_TD8= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),3);_TD0= Cyc_PP_cat(_TD8);}
# 2170
return _TD0;_TL216:{struct Cyc_PP_Doc*_T102[3];
# 2173
({__typeof__(Cyc_PP_textptr(x))_T103=Cyc_PP_textptr(x);_T102[0]= _T103;});_TDA= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TDA))_T103=Cyc_PP_text(_TDA);_T102[1]= _T103;});_TDB= pp;_TDC= s1;_TDD= stmtexp;_TDE= varsinblock;_TDF= (_Bool)0;({__typeof__(Cyc_Absynpp_stmt2doc(_TDB,_TDC,_TDD,_TDE,_TDF))_T103=Cyc_Absynpp_stmt2doc(_TDB,_TDC,_TDD,_TDE,_TDF);_T102[2]= _T103;});_TE0= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),3);_TD9= Cyc_PP_cat(_TE0);}return _TD9;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TF9;_T100= _T102->f1;_TE1= _T102->f2;_T101= _TE1.f0;}{struct Cyc_Absyn_Stmt*s1=_T100;struct Cyc_Absyn_Exp*e=_T101;{struct Cyc_PP_Doc*_T102[5];_TE3= 
# 2176
_tag_fat("do ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TE3))_T103=Cyc_PP_text(_TE3);_T102[0]= _T103;});_TE4= (_Bool)0;_TE5= pp;_TE6= s1;_TE7= (_Bool)0;_TE8= (_Bool)1;_TE9= Cyc_Absynpp_stmt2doc(_TE5,_TE6,_TE7,0,_TE8);({__typeof__(Cyc_Absynpp_block(_TE4,_TE9))_T103=Cyc_Absynpp_block(_TE4,_TE9);_T102[1]= _T103;});_TEA= _tag_fat(" while (",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TEA))_T103=Cyc_PP_text(_TEA);_T102[2]= _T103;});
({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_T103=Cyc_Absynpp_exp2doc(pp,e);_T102[3]= _T103;});_TEB= _tag_fat(");",sizeof(char),3U);({__typeof__(Cyc_PP_text(_TEB))_T103=Cyc_PP_text(_TEB);_T102[4]= _T103;});_TEC= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),5);_TE2= Cyc_PP_cat(_TEC);}
# 2176
return _TE2;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T102=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TF9;_T100= _T102->f1;_TFB= _T102->f2;}{struct Cyc_Absyn_Stmt*s1=_T100;struct Cyc_List_List*ss=_TFB;{struct Cyc_PP_Doc*_T102[4];_TEE= 
# 2180
_tag_fat("try ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_TEE))_T103=Cyc_PP_text(_TEE);_T102[0]= _T103;});_TEF= (_Bool)0;_TF0= pp;_TF1= s1;_TF2= (_Bool)0;_TF3= (_Bool)1;_TF4= Cyc_Absynpp_stmt2doc(_TF0,_TF1,_TF2,0,_TF3);({__typeof__(Cyc_Absynpp_block(_TEF,_TF4))_T103=Cyc_Absynpp_block(_TEF,_TF4);_T102[1]= _T103;});_TF5= _tag_fat(" catch ",sizeof(char),8U);({__typeof__(Cyc_PP_text(_TF5))_T103=Cyc_PP_text(_TF5);_T102[2]= _T103;});_TF6= (_Bool)0;_TF7= 
Cyc_Absynpp_switchclauses2doc(pp,ss);({__typeof__(Cyc_Absynpp_block(_TF6,_TF7))_T103=Cyc_Absynpp_block(_TF6,_TF7);_T102[3]= _T103;});_TF8= _tag_fat(_T102,sizeof(struct Cyc_PP_Doc*),4);_TED= Cyc_PP_cat(_TF8);}
# 2180
return _TED;}};}}extern struct Cyc_PP_Doc*Cyc_Absynpp_pat2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Pat*);void* __attribute__((weak )) Cyc_Absynpp_pat2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_pat2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Pat*)a1);}const struct _CycFn Cyc_Absynpp_pat2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_pat2doc__entry,(void(*)(void))Cyc_Absynpp_pat2doc};extern struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct Cyc_Absynpp_Printer*,struct _tuple18*);void* __attribute__((weak )) Cyc_Absynpp_dp2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_dp2doc((struct Cyc_Absynpp_Printer*)a0,(struct _tuple18*)a1);}const struct _CycFn Cyc_Absynpp_dp2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_dp2doc__entry,(void(*)(void))Cyc_Absynpp_dp2doc};
# 2185
struct Cyc_PP_Doc*Cyc_Absynpp_pat2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;enum Cyc_Absyn_Sign _T7;int _T8;struct _fat_ptr _T9;struct Cyc_Int_pa_PrintArg_struct _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_PP_Doc*_TD;struct _fat_ptr _TE;struct Cyc_Int_pa_PrintArg_struct _TF;int _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_PP_Doc*_T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;char _T16;unsigned char _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_PP_Doc*_T1A;struct Cyc_PP_Doc*_T1B;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T1C;struct Cyc_Absyn_Pat*_T1D;struct Cyc_Absyn_Pat*_T1E;void*_T1F;int*_T20;int _T21;struct Cyc_Absynpp_Printer*_T22;struct Cyc_Absyn_Vardecl*_T23;struct _tuple1*_T24;struct Cyc_PP_Doc*_T25;struct Cyc_PP_Doc*_T26;struct Cyc_Absynpp_Printer*_T27;struct Cyc_Absyn_Vardecl*_T28;struct _tuple1*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_PP_Doc*_T2C;struct _fat_ptr _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc_Absynpp_Printer*_T30;struct Cyc_Absyn_Vardecl*_T31;_Bool _T32;struct _fat_ptr _T33;struct Cyc_PP_Doc*_T34;struct Cyc_Absynpp_Printer*_T35;struct Cyc_Absyn_Vardecl*_T36;struct _tuple1*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_PP_Doc*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T3E;struct Cyc_Absyn_Pat*_T3F;struct Cyc_Absyn_Pat*_T40;void*_T41;int*_T42;int _T43;struct Cyc_PP_Doc*_T44;struct _fat_ptr _T45;struct Cyc_Absynpp_Printer*_T46;struct Cyc_Absyn_Vardecl*_T47;struct _tuple1*_T48;struct _fat_ptr _T49;struct Cyc_PP_Doc*_T4A;struct _fat_ptr _T4B;struct Cyc_Absynpp_Printer*_T4C;struct Cyc_Absyn_Vardecl*_T4D;struct _tuple1*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct Cyc_PP_Doc*_T51;struct _fat_ptr _T52;_Bool _T53;struct Cyc_PP_Doc*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct _fat_ptr _T57;const struct _CycFn*_T58;struct Cyc_Absynpp_Printer*_T59;void*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List*_T5C;struct _fat_ptr _T5D;_Bool _T5E;struct Cyc_PP_Doc*_T5F;struct _fat_ptr _T60;struct Cyc_Absynpp_Printer*_T61;const struct _CycFn*_T62;struct _fat_ptr _T63;const struct _CycFn*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;_Bool _T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct _fat_ptr _T6B;_Bool _T6C;int*_T6D;int _T6E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6F;void*_T70;int*_T71;int _T72;void*_T73;struct Cyc_PP_Doc*_T74;struct _fat_ptr _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;const struct _CycFn*_T78;struct Cyc_Absynpp_Printer*_T79;void*_T7A;struct Cyc_List_List*_T7B;struct Cyc_List_List*_T7C;struct _fat_ptr _T7D;struct _fat_ptr _T7E;struct _fat_ptr _T7F;const struct _CycFn*_T80;struct Cyc_Absynpp_Printer*_T81;void*_T82;struct Cyc_List_List*_T83;struct Cyc_List_List*_T84;struct _fat_ptr _T85;struct Cyc_PP_Doc*_T86;struct _fat_ptr _T87;struct _fat_ptr _T88;struct _fat_ptr _T89;const struct _CycFn*_T8A;struct Cyc_Absynpp_Printer*_T8B;void*_T8C;struct Cyc_List_List*_T8D;struct Cyc_List_List*_T8E;struct _fat_ptr _T8F;struct _fat_ptr _T90;struct _fat_ptr _T91;const struct _CycFn*_T92;struct Cyc_Absynpp_Printer*_T93;void*_T94;struct Cyc_List_List*_T95;struct Cyc_List_List*_T96;struct _fat_ptr _T97;struct Cyc_Absynpp_Printer*_T98;struct Cyc_Absyn_Enumfield*_T99;struct _tuple1*_T9A;struct Cyc_PP_Doc*_T9B;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T9C;struct Cyc_List_List*_T9D;struct Cyc_Absynpp_Printer*_T9E;struct Cyc_Absyn_Datatypefield*_T9F;struct _tuple1*_TA0;struct Cyc_PP_Doc*_TA1;struct _fat_ptr _TA2;_Bool _TA3;struct Cyc_PP_Doc*_TA4;struct Cyc_Absynpp_Printer*_TA5;struct Cyc_Absyn_Datatypefield*_TA6;struct _tuple1*_TA7;struct _fat_ptr _TA8;struct _fat_ptr _TA9;struct _fat_ptr _TAA;const struct _CycFn*_TAB;struct Cyc_Absynpp_Printer*_TAC;void*_TAD;struct Cyc_List_List*_TAE;struct Cyc_List_List*_TAF;struct _fat_ptr _TB0;struct Cyc_PP_Doc*_TB1;_T0= p;{
void*_TB2=_T0->r;struct Cyc_Absyn_Exp*_TB3;struct Cyc_Absyn_Datatypefield*_TB4;struct Cyc_Absyn_Enumfield*_TB5;_Bool _TB6;struct Cyc_List_List*_TB7;_Bool _TB8;struct Cyc_List_List*_TB9;struct Cyc_Absyn_Vardecl*_TBA;struct Cyc_Absyn_Pat*_TBB;void*_TBC;struct _fat_ptr _TBD;char _TBE;int _TBF;enum Cyc_Absyn_Sign _TC0;_T1= (int*)_TB2;_T2= *_T1;switch(_T2){case 0: _T3= 
# 2188
_tag_fat("_",sizeof(char),2U);_T4= Cyc_PP_text(_T3);return _T4;case 8: _T5= 
# 2190
_tag_fat("NULL",sizeof(char),5U);_T6= Cyc_PP_text(_T5);return _T6;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_TB2;_TC0= _TC1->f1;_TBF= _TC1->f2;}{enum Cyc_Absyn_Sign sg=_TC0;int i=_TBF;_T7= sg;_T8= (int)_T7;
# 2193
if(_T8==1)goto _TL219;{struct Cyc_Int_pa_PrintArg_struct _TC1;_TC1.tag= 1;
_TC1.f1= i;_TA= _TC1;}{struct Cyc_Int_pa_PrintArg_struct _TC1=_TA;void*_TC2[1];_TC2[0]= & _TC1;_TB= _tag_fat("%d",sizeof(char),3U);_TC= _tag_fat(_TC2,sizeof(void*),1);_T9= Cyc_aprintf(_TB,_TC);}_TD= Cyc_PP_text(_T9);return _TD;_TL219:{struct Cyc_Int_pa_PrintArg_struct _TC1;_TC1.tag= 1;_T10= i;
_TC1.f1= (unsigned)_T10;_TF= _TC1;}{struct Cyc_Int_pa_PrintArg_struct _TC1=_TF;void*_TC2[1];_TC2[0]= & _TC1;_T11= _tag_fat("%u",sizeof(char),3U);_T12= _tag_fat(_TC2,sizeof(void*),1);_TE= Cyc_aprintf(_T11,_T12);}_T13= Cyc_PP_text(_TE);return _T13;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_TB2;_TBE= _TC1->f1;}{char ch=_TBE;{struct Cyc_String_pa_PrintArg_struct _TC1;_TC1.tag= 0;_T16= ch;_T17= (unsigned char)_T16;
# 2197
({__typeof__(Cyc_Absynpp_char_escape(_T17))_TC2=Cyc_Absynpp_char_escape(_T17);_TC1.f1= _TC2;});_T15= _TC1;}{struct Cyc_String_pa_PrintArg_struct _TC1=_T15;void*_TC2[1];_TC2[0]= & _TC1;_T18= _tag_fat("'%s'",sizeof(char),5U);_T19= _tag_fat(_TC2,sizeof(void*),1);_T14= Cyc_aprintf(_T18,_T19);}_T1A= Cyc_PP_text(_T14);return _T1A;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_TB2;_TBD= _TC1->f1;}{struct _fat_ptr x=_TBD;_T1B= 
# 2199
Cyc_PP_text(x);return _T1B;}case 1: _T1C= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_TB2;_T1D= _T1C->f2;_T1E= (struct Cyc_Absyn_Pat*)_T1D;_T1F= _T1E->r;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=0)goto _TL21B;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;}{struct Cyc_Absyn_Vardecl*vd=_TBC;_T22= pp;_T23= vd;_T24= _T23->name;_T25= 
# 2202
Cyc_Absynpp_qvar2doc(_T22,_T24);return _T25;}_TL21B:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;_TBB= _TC1->f2;}{struct Cyc_Absyn_Vardecl*vd=_TBC;struct Cyc_Absyn_Pat*p2=_TBB;{struct Cyc_PP_Doc*_TC1[3];_T27= pp;_T28= vd;_T29= _T28->name;
# 2204
({__typeof__(Cyc_Absynpp_qvar2doc(_T27,_T29))_TC2=Cyc_Absynpp_qvar2doc(_T27,_T29);_TC1[0]= _TC2;});_T2A= _tag_fat(" as ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T2A))_TC2=Cyc_PP_text(_T2A);_TC1[1]= _TC2;});({__typeof__(Cyc_Absynpp_pat2doc(pp,p2))_TC2=Cyc_Absynpp_pat2doc(pp,p2);_TC1[2]= _TC2;});_T2B= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),3);_T26= Cyc_PP_cat(_T2B);}return _T26;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;_TBA= _TC1->f2;}{struct Cyc_Absyn_Tvar*tv=_TBC;struct Cyc_Absyn_Vardecl*vd=_TBA;{struct Cyc_PP_Doc*_TC1[5];_T2D= 
# 2207
_tag_fat("alias",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T2D))_TC2=Cyc_PP_text(_T2D);_TC1[0]= _TC2;});_T2E= _tag_fat(" <",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2E))_TC2=Cyc_PP_text(_T2E);_TC1[1]= _TC2;});({__typeof__(Cyc_Absynpp_tvar2doc(pp,tv))_TC2=Cyc_Absynpp_tvar2doc(pp,tv);_TC1[2]= _TC2;});_T2F= _tag_fat("> ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2F))_TC2=Cyc_PP_text(_T2F);_TC1[3]= _TC2;});_T30= pp;_T31= vd;_T32= (_Bool)0;
({__typeof__(Cyc_Absynpp_vardecl2doc(_T30,_T31,_T32))_TC2=Cyc_Absynpp_vardecl2doc(_T30,_T31,_T32);_TC1[4]= _TC2;});_T33= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),5);_T2C= Cyc_PP_cat(_T33);}
# 2207
return _T2C;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;_TBA= _TC1->f2;}{struct Cyc_Absyn_Tvar*tv=_TBC;struct Cyc_Absyn_Vardecl*vd=_TBA;{struct Cyc_PP_Doc*_TC1[4];_T35= pp;_T36= vd;_T37= _T36->name;
# 2211
({__typeof__(Cyc_Absynpp_qvar2doc(_T35,_T37))_TC2=Cyc_Absynpp_qvar2doc(_T35,_T37);_TC1[0]= _TC2;});_T38= _tag_fat("<",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T38))_TC2=Cyc_PP_text(_T38);_TC1[1]= _TC2;});({__typeof__(Cyc_Absynpp_tvar2doc(pp,tv))_TC2=Cyc_Absynpp_tvar2doc(pp,tv);_TC1[2]= _TC2;});_T39= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T39))_TC2=Cyc_PP_text(_T39);_TC1[3]= _TC2;});_T3A= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),4);_T34= Cyc_PP_cat(_T3A);}return _T34;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;}{struct Cyc_Absyn_Pat*p2=_TBC;{struct Cyc_PP_Doc*_TC1[2];_T3C= 
# 2214
_tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3C))_TC2=Cyc_PP_text(_T3C);_TC1[0]= _TC2;});({__typeof__(Cyc_Absynpp_pat2doc(pp,p2))_TC2=Cyc_Absynpp_pat2doc(pp,p2);_TC1[1]= _TC2;});_T3D= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),2);_T3B= Cyc_PP_cat(_T3D);}return _T3B;}case 3: _T3E= (struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_TB2;_T3F= _T3E->f2;_T40= (struct Cyc_Absyn_Pat*)_T3F;_T41= _T40->r;_T42= (int*)_T41;_T43= *_T42;if(_T43!=0)goto _TL21D;{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;}{struct Cyc_Absyn_Vardecl*vd=_TBC;{struct Cyc_PP_Doc*_TC1[2];_T45= 
# 2217
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T45))_TC2=Cyc_PP_text(_T45);_TC1[0]= _TC2;});_T46= pp;_T47= vd;_T48= _T47->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T46,_T48))_TC2=Cyc_Absynpp_qvar2doc(_T46,_T48);_TC1[1]= _TC2;});_T49= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),2);_T44= Cyc_PP_cat(_T49);}return _T44;}_TL21D:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;_TBB= _TC1->f2;}{struct Cyc_Absyn_Vardecl*vd=_TBC;struct Cyc_Absyn_Pat*p2=_TBB;{struct Cyc_PP_Doc*_TC1[4];_T4B= 
# 2219
_tag_fat("*",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4B))_TC2=Cyc_PP_text(_T4B);_TC1[0]= _TC2;});_T4C= pp;_T4D= vd;_T4E= _T4D->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T4C,_T4E))_TC2=Cyc_Absynpp_qvar2doc(_T4C,_T4E);_TC1[1]= _TC2;});_T4F= _tag_fat(" as ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T4F))_TC2=Cyc_PP_text(_T4F);_TC1[2]= _TC2;});({__typeof__(Cyc_Absynpp_pat2doc(pp,p2))_TC2=Cyc_Absynpp_pat2doc(pp,p2);_TC1[3]= _TC2;});_T50= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),4);_T4A= Cyc_PP_cat(_T50);}return _T4A;}case 14:{struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_UnknownId_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;}{struct _tuple1*q=_TBC;_T51= 
# 2222
Cyc_Absynpp_qvar2doc(pp,q);return _T51;}case 15:{struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_UnknownCall_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;_TB9= _TC1->f2;_TB8= _TC1->f3;}{struct _tuple1*q=_TBC;struct Cyc_List_List*ps=_TB9;_Bool dots=_TB8;_T53= dots;
# 2225
if(!_T53)goto _TL21F;_T52= _tag_fat(", ...)",sizeof(char),7U);goto _TL220;_TL21F: _T52= _tag_fat(")",sizeof(char),2U);_TL220: {struct _fat_ptr term=_T52;{struct Cyc_PP_Doc*_TC1[2];
({__typeof__(Cyc_Absynpp_qvar2doc(pp,q))_TC2=Cyc_Absynpp_qvar2doc(pp,q);_TC1[0]= _TC2;});_T55= _tag_fat("(",sizeof(char),2U);_T56= term;_T57= _tag_fat(",",sizeof(char),2U);_T58= & Cyc_Absynpp_pat2doc__fn;_T59= pp;_T5A= (void*)_T59;_T5B= ps;_T5C= Cyc_List_map_c(_T58,_T5A,_T5B);({__typeof__(Cyc_PP_group(_T55,_T56,_T57,_T5C))_TC2=Cyc_PP_group(_T55,_T56,_T57,_T5C);_TC1[1]= _TC2;});_T5D= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),2);_T54= Cyc_PP_cat(_T5D);}return _T54;}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_TB2;_TBC= _TC1->f1;_TB8= _TC1->f2;_TB9= _TC1->f3;_TB7= _TC1->f4;_TB6= _TC1->f5;}{void*topt=_TBC;_Bool is_tuple=_TB8;struct Cyc_List_List*exists=_TB9;struct Cyc_List_List*dps=_TB7;_Bool dots=_TB6;_T5E= is_tuple;
# 2229
if(!_T5E)goto _TL221;{struct Cyc_PP_Doc*_TC1[4];
({__typeof__(Cyc_Absynpp_dollar())_TC2=Cyc_Absynpp_dollar();_TC1[0]= _TC2;});_T60= _tag_fat("(",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T60))_TC2=Cyc_PP_text(_T60);_TC1[1]= _TC2;});_T61= pp;_T62= & Cyc_Absynpp_pat2doc__fn;_T63= _tag_fat(",",sizeof(char),2U);_T64= & Cyc_Core_snd__fn;_T65= dps;_T66= Cyc_List_map(_T64,_T65);({__typeof__(Cyc_Absynpp_seq_map(_T61,_T62,_T63,_T66))_TC2=Cyc_Absynpp_seq_map(_T61,_T62,_T63,_T66);_TC1[2]= _TC2;});_T67= dots;
if(!_T67)goto _TL223;_T68= _tag_fat(", ...)",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T68))_TC2=Cyc_PP_text(_T68);_TC1[3]= _TC2;});goto _TL224;_TL223: _T69= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T69))_TC2=Cyc_PP_text(_T69);_TC1[3]= _TC2;});_TL224: _T6A= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),4);_T5F= Cyc_PP_cat(_T6A);}
# 2230
return _T5F;
# 2233
_TL221: _T6C= dots;if(!_T6C)goto _TL225;_T6B= _tag_fat(", ...}",sizeof(char),7U);goto _TL226;_TL225: _T6B= _tag_fat("}",sizeof(char),2U);_TL226: {struct _fat_ptr term=_T6B;
if(topt==0)goto _TL227;{
void*_TC1=Cyc_Absyn_compress(topt);union Cyc_Absyn_AggrInfo _TC2;_T6D= (int*)_TC1;_T6E= *_T6D;if(_T6E!=0)goto _TL229;_T6F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC1;_T70= _T6F->f1;_T71= (int*)_T70;_T72= *_T71;if(_T72!=24)goto _TL22B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC1;_T73= _TC3->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC4=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T73;_TC2= _TC4->f1;}}{union Cyc_Absyn_AggrInfo info=_TC2;
# 2237
struct _tuple12 _TC3=Cyc_Absyn_aggr_kinded_name(info);struct _tuple1*_TC4;_TC4= _TC3.f1;{struct _tuple1*n=_TC4;{struct Cyc_PP_Doc*_TC5[4];
({__typeof__(Cyc_Absynpp_qvar2doc(pp,n))_TC6=Cyc_Absynpp_qvar2doc(pp,n);_TC5[0]= _TC6;});({__typeof__(Cyc_Absynpp_lb())_TC6=Cyc_Absynpp_lb();_TC5[1]= _TC6;});_T75= 
_tag_fat("<",sizeof(char),2U);_T76= _tag_fat(">",sizeof(char),2U);_T77= _tag_fat(",",sizeof(char),2U);_T78= & Cyc_Absynpp_tvar2doc__fn;_T79= pp;_T7A= (void*)_T79;_T7B= exists;_T7C= Cyc_List_map_c(_T78,_T7A,_T7B);({__typeof__(Cyc_PP_egroup(_T75,_T76,_T77,_T7C))_TC6=Cyc_PP_egroup(_T75,_T76,_T77,_T7C);_TC5[2]= _TC6;});_T7D= 
_tag_fat("",sizeof(char),1U);_T7E= term;_T7F= _tag_fat(",",sizeof(char),2U);_T80= & Cyc_Absynpp_dp2doc__fn;_T81= pp;_T82= (void*)_T81;_T83= dps;_T84= Cyc_List_map_c(_T80,_T82,_T83);({__typeof__(Cyc_PP_group(_T7D,_T7E,_T7F,_T84))_TC6=Cyc_PP_group(_T7D,_T7E,_T7F,_T84);_TC5[3]= _TC6;});_T85= _tag_fat(_TC5,sizeof(struct Cyc_PP_Doc*),4);_T74= Cyc_PP_cat(_T85);}
# 2238
return _T74;}}_TL22B: goto _LL2C;_TL229: _LL2C: goto _LL29;_LL29:;}goto _TL228;_TL227: _TL228:{struct Cyc_PP_Doc*_TC1[3];
# 2245
({__typeof__(Cyc_Absynpp_lb())_TC2=Cyc_Absynpp_lb();_TC1[0]= _TC2;});_T87= _tag_fat("<",sizeof(char),2U);_T88= _tag_fat(">",sizeof(char),2U);_T89= _tag_fat(",",sizeof(char),2U);_T8A= & Cyc_Absynpp_tvar2doc__fn;_T8B= pp;_T8C= (void*)_T8B;_T8D= exists;_T8E= Cyc_List_map_c(_T8A,_T8C,_T8D);({__typeof__(Cyc_PP_egroup(_T87,_T88,_T89,_T8E))_TC2=Cyc_PP_egroup(_T87,_T88,_T89,_T8E);_TC1[1]= _TC2;});_T8F= 
_tag_fat("",sizeof(char),1U);_T90= term;_T91= _tag_fat(",",sizeof(char),2U);_T92= & Cyc_Absynpp_dp2doc__fn;_T93= pp;_T94= (void*)_T93;_T95= dps;_T96= Cyc_List_map_c(_T92,_T94,_T95);({__typeof__(Cyc_PP_group(_T8F,_T90,_T91,_T96))_TC2=Cyc_PP_group(_T8F,_T90,_T91,_T96);_TC1[2]= _TC2;});_T97= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),3);_T86= Cyc_PP_cat(_T97);}
# 2245
return _T86;}}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_TB2;_TB5= _TC1->f2;}{struct Cyc_Absyn_Enumfield*ef=_TB5;_TB5= ef;goto _LL22;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_TB2;_TB5= _TC1->f2;}_LL22: {struct Cyc_Absyn_Enumfield*ef=_TB5;_T98= pp;_T99= ef;_T9A= _T99->name;_T9B= 
# 2252
Cyc_Absynpp_qvar2doc(_T98,_T9A);return _T9B;}case 7: _T9C= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_TB2;_T9D= _T9C->f3;if(_T9D!=0)goto _TL22D;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_TB2;_TB4= _TC1->f2;}{struct Cyc_Absyn_Datatypefield*tuf=_TB4;_T9E= pp;_T9F= tuf;_TA0= _T9F->name;_TA1= 
# 2255
Cyc_Absynpp_qvar2doc(_T9E,_TA0);return _TA1;}_TL22D:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_TB2;_TB4= _TC1->f2;_TB9= _TC1->f3;_TB8= _TC1->f4;}{struct Cyc_Absyn_Datatypefield*tuf=_TB4;struct Cyc_List_List*ps=_TB9;_Bool dots=_TB8;_TA3= dots;
# 2257
if(!_TA3)goto _TL22F;_TA2= _tag_fat(", ...)",sizeof(char),7U);goto _TL230;_TL22F: _TA2= _tag_fat(")",sizeof(char),2U);_TL230: {struct _fat_ptr term=_TA2;{struct Cyc_PP_Doc*_TC1[2];_TA5= pp;_TA6= tuf;_TA7= _TA6->name;
({__typeof__(Cyc_Absynpp_qvar2doc(_TA5,_TA7))_TC2=Cyc_Absynpp_qvar2doc(_TA5,_TA7);_TC1[0]= _TC2;});_TA8= _tag_fat("(",sizeof(char),2U);_TA9= term;_TAA= _tag_fat(",",sizeof(char),2U);_TAB= & Cyc_Absynpp_pat2doc__fn;_TAC= pp;_TAD= (void*)_TAC;_TAE= ps;_TAF= Cyc_List_map_c(_TAB,_TAD,_TAE);({__typeof__(Cyc_PP_egroup(_TA8,_TA9,_TAA,_TAF))_TC2=Cyc_PP_egroup(_TA8,_TA9,_TAA,_TAF);_TC1[1]= _TC2;});_TB0= _tag_fat(_TC1,sizeof(struct Cyc_PP_Doc*),2);_TA4= Cyc_PP_cat(_TB0);}return _TA4;}}default:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_TC1=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_TB2;_TB3= _TC1->f1;}{struct Cyc_Absyn_Exp*e=_TB3;_TB1= 
# 2261
Cyc_Absynpp_exp2doc(pp,e);return _TB1;}};}}
# 2265
struct Cyc_PP_Doc*Cyc_Absynpp_dp2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple18*dp){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;const struct _CycFn*_T4;struct Cyc_Absynpp_Printer*_T5;void*_T6;struct _tuple18*_T7;struct _tuple18 _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Absynpp_Printer*_TB;struct _tuple18*_TC;struct _tuple18 _TD;struct Cyc_Absyn_Pat*_TE;struct _fat_ptr _TF;{struct Cyc_PP_Doc*_T10[2];_T1= 
_tag_fat("",sizeof(char),1U);_T2= _tag_fat("=",sizeof(char),2U);_T3= _tag_fat("=",sizeof(char),2U);_T4= & Cyc_Absynpp_designator2doc__fn;_T5= pp;_T6= (void*)_T5;_T7= dp;_T8= *_T7;_T9= _T8.f0;_TA= Cyc_List_map_c(_T4,_T6,_T9);({__typeof__(Cyc_PP_egroup(_T1,_T2,_T3,_TA))_T11=Cyc_PP_egroup(_T1,_T2,_T3,_TA);_T10[0]= _T11;});_TB= pp;_TC= dp;_TD= *_TC;_TE= _TD.f1;
({__typeof__(Cyc_Absynpp_pat2doc(_TB,_TE))_T11=Cyc_Absynpp_pat2doc(_TB,_TE);_T10[1]= _T11;});_TF= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),2);_T0= Cyc_PP_cat(_TF);}
# 2266
return _T0;}
# 2270
struct Cyc_PP_Doc*Cyc_Absynpp_switchclause2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Switch_clause*c){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absyn_Switch_clause*_T1;struct Cyc_Absyn_Stmt*_T2;_Bool _T3;_Bool _T4;struct Cyc_Absynpp_Printer*_T5;struct Cyc_Absynpp_Params _T6;_Bool _T7;struct Cyc_Absyn_Switch_clause*_T8;struct Cyc_Absyn_Stmt*_T9;_Bool _TA;_Bool _TB;struct Cyc_PP_Doc*_TC;struct Cyc_Absyn_Switch_clause*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Switch_clause*_TF;struct Cyc_Absyn_Pat*_T10;void*_T11;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T12;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T13;void*_T14;struct Cyc_PP_Doc*_T15;struct _fat_ptr _T16;struct Cyc_PP_Doc*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_Absyn_Switch_clause*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_PP_Doc*_T1C;struct _fat_ptr _T1D;struct Cyc_Absynpp_Printer*_T1E;struct Cyc_Absyn_Switch_clause*_T1F;struct Cyc_Absyn_Pat*_T20;struct _fat_ptr _T21;struct Cyc_PP_Doc*_T22;struct _fat_ptr _T23;struct _fat_ptr _T24;struct Cyc_PP_Doc*_T25;struct _fat_ptr _T26;struct Cyc_Absynpp_Printer*_T27;struct Cyc_Absyn_Switch_clause*_T28;struct Cyc_Absyn_Pat*_T29;struct _fat_ptr _T2A;struct Cyc_Absynpp_Printer*_T2B;struct Cyc_Absyn_Switch_clause*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Exp*_T2E;struct _fat_ptr _T2F;struct Cyc_PP_Doc*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;_T0= pp;_T1= c;_T2= _T1->body;_T3= (_Bool)0;_T4= (_Bool)0;{
# 2272
struct Cyc_PP_Doc*body=Cyc_Absynpp_stmt2doc(_T0,_T2,_T3,0,_T4);_T5= pp;_T6= _T5->params;_T7= _T6.decls_first;
# 2274
if(!_T7)goto _TL231;_T8= c;_T9= _T8->body;_TA= Cyc_Absynpp_is_declaration(_T9);if(!_TA)goto _TL231;_TB= (_Bool)0;_TC= body;
body= Cyc_Absynpp_block(_TB,_TC);goto _TL232;_TL231: _TL232: _TD= c;_TE= _TD->where_clause;
# 2277
if(_TE!=0)goto _TL233;_TF= c;_T10= _TF->pattern;_T11= _T10->r;_T12= & Cyc_Absyn_Wild_p_val;_T13= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T12;_T14= (void*)_T13;if(_T11!=_T14)goto _TL233;{struct Cyc_PP_Doc*_T33[2];_T16= 
_tag_fat("default: ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T16))_T34=Cyc_PP_text(_T16);_T33[0]= _T34;});{struct Cyc_PP_Doc*_T34[2];({__typeof__(Cyc_PP_line_doc())_T35=Cyc_PP_line_doc();_T34[0]= _T35;});_T34[1]= body;_T18= _tag_fat(_T34,sizeof(struct Cyc_PP_Doc*),2);_T17= Cyc_PP_cat(_T18);}({__typeof__(Cyc_PP_nest(2,_T17))_T34=Cyc_PP_nest(2,_T17);_T33[1]= _T34;});_T19= _tag_fat(_T33,sizeof(struct Cyc_PP_Doc*),2);_T15= Cyc_PP_cat(_T19);}return _T15;_TL233: _T1A= c;_T1B= _T1A->where_clause;
# 2280
if(_T1B!=0)goto _TL235;{struct Cyc_PP_Doc*_T33[4];_T1D= 
_tag_fat("case ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T1D))_T34=Cyc_PP_text(_T1D);_T33[0]= _T34;});_T1E= pp;_T1F= c;_T20= _T1F->pattern;({__typeof__(Cyc_Absynpp_pat2doc(_T1E,_T20))_T34=Cyc_Absynpp_pat2doc(_T1E,_T20);_T33[1]= _T34;});_T21= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T21))_T34=Cyc_PP_text(_T21);_T33[2]= _T34;});{struct Cyc_PP_Doc*_T34[2];({__typeof__(Cyc_PP_line_doc())_T35=Cyc_PP_line_doc();_T34[0]= _T35;});_T34[1]= body;_T23= _tag_fat(_T34,sizeof(struct Cyc_PP_Doc*),2);_T22= Cyc_PP_cat(_T23);}({__typeof__(Cyc_PP_nest(2,_T22))_T34=Cyc_PP_nest(2,_T22);_T33[3]= _T34;});_T24= _tag_fat(_T33,sizeof(struct Cyc_PP_Doc*),4);_T1C= Cyc_PP_cat(_T24);}return _T1C;_TL235:{struct Cyc_PP_Doc*_T33[6];_T26= 
# 2283
_tag_fat("case ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T26))_T34=Cyc_PP_text(_T26);_T33[0]= _T34;});_T27= pp;_T28= c;_T29= _T28->pattern;({__typeof__(Cyc_Absynpp_pat2doc(_T27,_T29))_T34=Cyc_Absynpp_pat2doc(_T27,_T29);_T33[1]= _T34;});_T2A= _tag_fat(" && ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T2A))_T34=Cyc_PP_text(_T2A);_T33[2]= _T34;});_T2B= pp;_T2C= c;_T2D= _T2C->where_clause;_T2E= 
_check_null(_T2D);({__typeof__(Cyc_Absynpp_exp2doc(_T2B,_T2E))_T34=Cyc_Absynpp_exp2doc(_T2B,_T2E);_T33[3]= _T34;});_T2F= _tag_fat(": ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T2F))_T34=Cyc_PP_text(_T2F);_T33[4]= _T34;});{struct Cyc_PP_Doc*_T34[2];({__typeof__(Cyc_PP_line_doc())_T35=Cyc_PP_line_doc();_T34[0]= _T35;});_T34[1]= body;_T31= _tag_fat(_T34,sizeof(struct Cyc_PP_Doc*),2);_T30= Cyc_PP_cat(_T31);}({__typeof__(Cyc_PP_nest(2,_T30))_T34=Cyc_PP_nest(2,_T30);_T33[5]= _T34;});_T32= _tag_fat(_T33,sizeof(struct Cyc_PP_Doc*),6);_T25= Cyc_PP_cat(_T32);}
# 2283
return _T25;}}void* __attribute__((weak )) Cyc_Absynpp_switchclause2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_switchclause2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}const struct _CycFn Cyc_Absynpp_switchclause2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_switchclause2doc__entry,(void(*)(void))Cyc_Absynpp_switchclause2doc};
# 2287
struct Cyc_PP_Doc*Cyc_Absynpp_switchclauses2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*cs){struct Cyc_Absynpp_Printer*_T0;const struct _CycFn*_T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= & Cyc_Absynpp_switchclause2doc__fn;_T2= 
_tag_fat("",sizeof(char),1U);_T3= cs;_T4= Cyc_Absynpp_seql_map(_T0,_T1,_T2,_T3);return _T4;}
# 2291
static struct Cyc_PP_Doc*Cyc_Absynpp_enumfield2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Enumfield*f){struct Cyc_Absyn_Enumfield*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absynpp_Printer*_T2;struct Cyc_Absyn_Enumfield*_T3;struct _tuple1*_T4;struct Cyc_PP_Doc*_T5;struct Cyc_PP_Doc*_T6;struct Cyc_Absynpp_Printer*_T7;struct Cyc_Absyn_Enumfield*_T8;struct _tuple1*_T9;struct _fat_ptr _TA;struct Cyc_Absynpp_Printer*_TB;struct Cyc_Absyn_Enumfield*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Exp*_TE;struct _fat_ptr _TF;_T0= f;_T1= _T0->tag;
if(_T1!=0)goto _TL237;_T2= pp;_T3= f;_T4= _T3->name;_T5= 
Cyc_Absynpp_qvar2doc(_T2,_T4);return _T5;_TL237:{struct Cyc_PP_Doc*_T10[3];_T7= pp;_T8= f;_T9= _T8->name;
({__typeof__(Cyc_Absynpp_qvar2doc(_T7,_T9))_T11=Cyc_Absynpp_qvar2doc(_T7,_T9);_T10[0]= _T11;});_TA= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TA))_T11=Cyc_PP_text(_TA);_T10[1]= _T11;});_TB= pp;_TC= f;_TD= _TC->tag;_TE= _check_null(_TD);({__typeof__(Cyc_Absynpp_exp2doc(_TB,_TE))_T11=Cyc_Absynpp_exp2doc(_TB,_TE);_T10[2]= _T11;});_TF= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),3);_T6= Cyc_PP_cat(_TF);}return _T6;}static struct Cyc_PP_Doc*Cyc_Absynpp_enumfield2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Enumfield*);static void*Cyc_Absynpp_enumfield2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_enumfield2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Enumfield*)a1);}static const struct _CycFn Cyc_Absynpp_enumfield2doc__fn={(void(*)(void))Cyc_Absynpp_enumfield2doc__entry,(void(*)(void))Cyc_Absynpp_enumfield2doc};
# 2297
struct Cyc_PP_Doc*Cyc_Absynpp_enumfields2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*fs){struct Cyc_Absynpp_Printer*_T0;const struct _CycFn*_T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= & Cyc_Absynpp_enumfield2doc__fn;_T2= 
_tag_fat(",",sizeof(char),2U);_T3= fs;_T4= Cyc_Absynpp_seql_map(_T0,_T1,_T2,_T3);return _T4;}
# 2301
static struct Cyc_PP_Doc*Cyc_Absynpp_id2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Vardecl*v){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absyn_Vardecl*_T1;struct _tuple1*_T2;struct Cyc_PP_Doc*_T3;_T0= pp;_T1= v;_T2= _T1->name;_T3= Cyc_Absynpp_qvar2doc(_T0,_T2);return _T3;}static struct Cyc_PP_Doc*Cyc_Absynpp_id2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Vardecl*);static void*Cyc_Absynpp_id2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_id2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Vardecl*)a1);}static const struct _CycFn Cyc_Absynpp_id2doc__fn={(void(*)(void))Cyc_Absynpp_id2doc__entry,(void(*)(void))Cyc_Absynpp_id2doc};
# 2303
static struct Cyc_PP_Doc*Cyc_Absynpp_ids2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*vds){struct Cyc_Absynpp_Printer*_T0;const struct _CycFn*_T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= & Cyc_Absynpp_id2doc__fn;_T2= _tag_fat(",",sizeof(char),2U);_T3= vds;_T4= Cyc_Absynpp_seq_map(_T0,_T1,_T2,_T3);return _T4;}
# 2305
struct Cyc_PP_Doc*Cyc_Absynpp_vardecl2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Vardecl*vd,_Bool add_semicolon){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Flags_C_Compilers _T1;int*_T2;int _T3;struct Cyc_Absyn_FnInfo _T4;enum Cyc_Flags_C_Compilers _T5;struct Cyc_PP_Doc*_T6;struct Cyc_Absynpp_Printer*_T7;struct Cyc_Absyn_Tqual _T8;void*_T9;struct Cyc_Core_Opt*_TA;struct Cyc_PP_Doc*_TB;struct _fat_ptr _TC;struct Cyc_PP_Doc*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_Bool _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_PP_Doc*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Exp*_T16;void*_T17;struct Cyc_Absyn_Tqual _T18;unsigned _T19;struct _tuple1*_T1A;enum Cyc_Absyn_Scope _T1B;_T0= vd;{struct Cyc_Absyn_Vardecl _T1C=*_T0;_T1B= _T1C.sc;_T1A= _T1C.name;_T19= _T1C.varloc;_T18= _T1C.tq;_T17= _T1C.type;_T16= _T1C.initializer;_T15= _T1C.attributes;_T14= _T1C.rename;}{enum Cyc_Absyn_Scope sc=_T1B;struct _tuple1*name=_T1A;unsigned varloc=_T19;struct Cyc_Absyn_Tqual tq=_T18;void*type=_T17;struct Cyc_Absyn_Exp*initializer=_T16;struct Cyc_List_List*atts=_T15;struct Cyc_Absyn_Exp*rename=_T14;
# 2307
struct Cyc_PP_Doc*s;
struct Cyc_PP_Doc*sn=Cyc_Absynpp_typedef_name2bolddoc(pp,name);
struct Cyc_PP_Doc*attsdoc=Cyc_Absynpp_atts2doc(atts);
struct Cyc_PP_Doc*beforenamedoc;_T1= Cyc_Flags_c_compiler;if(_T1!=Cyc_Flags_Gcc_c)goto _TL239;
# 2314
beforenamedoc= attsdoc;goto _LL3;_TL239:{
# 2317
void*_T1C=Cyc_Absyn_compress(type);struct Cyc_List_List*_T1D;_T2= (int*)_T1C;_T3= *_T2;if(_T3!=6)goto _TL23B;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1C;_T4= _T1E->f1;_T1D= _T4.attributes;}{struct Cyc_List_List*atts2=_T1D;
# 2319
beforenamedoc= Cyc_Absynpp_callconv2doc(atts2);goto _LL8;}_TL23B:
# 2322
 beforenamedoc= Cyc_PP_nil_doc();goto _LL8;_LL8:;}goto _LL3;_LL3: {
# 2328
struct Cyc_PP_Doc*tmp_doc;_T5= Cyc_Flags_c_compiler;if(_T5!=Cyc_Flags_Gcc_c)goto _TL23D;
# 2331
tmp_doc= Cyc_PP_nil_doc();goto _LLD;_TL23D:
# 2334
 tmp_doc= attsdoc;goto _LLD;_LLD:{struct Cyc_PP_Doc*_T1C[6];
# 2338
_T1C[0]= tmp_doc;({__typeof__(Cyc_Absynpp_scope2doc(sc))_T1D=Cyc_Absynpp_scope2doc(sc);_T1C[1]= _T1D;});_T7= pp;_T8= tq;_T9= type;{struct Cyc_Core_Opt*_T1D=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_T1E[2];_T1E[0]= beforenamedoc;_T1E[1]= sn;_TC= _tag_fat(_T1E,sizeof(struct Cyc_PP_Doc*),2);_TB= Cyc_PP_cat(_TC);}_T1D->v= _TB;_TA= (struct Cyc_Core_Opt*)_T1D;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T7,_T8,_T9,_TA))_T1D=Cyc_Absynpp_tqtd2doc(_T7,_T8,_T9,_TA);_T1C[2]= _T1D;});
if(rename!=0)goto _TL23F;({__typeof__(Cyc_PP_nil_doc())_T1D=Cyc_PP_nil_doc();_T1C[3]= _T1D;});goto _TL240;_TL23F:({__typeof__(Cyc_Absynpp_exp2doc(pp,rename))_T1D=Cyc_Absynpp_exp2doc(pp,rename);_T1C[3]= _T1D;});_TL240:
 if(initializer!=0)goto _TL241;({__typeof__(Cyc_PP_nil_doc())_T1D=Cyc_PP_nil_doc();_T1C[4]= _T1D;});goto _TL242;_TL241:{struct Cyc_PP_Doc*_T1D[2];_TE= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TE))_T1E=Cyc_PP_text(_TE);_T1D[0]= _T1E;});({__typeof__(Cyc_Absynpp_exp2doc(pp,initializer))_T1E=Cyc_Absynpp_exp2doc(pp,initializer);_T1D[1]= _T1E;});_TF= _tag_fat(_T1D,sizeof(struct Cyc_PP_Doc*),2);_TD= Cyc_PP_cat(_TF);}_T1C[4]= _TD;_TL242: _T10= add_semicolon;
if(!_T10)goto _TL243;_T11= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T11))_T1D=Cyc_PP_text(_T11);_T1C[5]= _T1D;});goto _TL244;_TL243:({__typeof__(Cyc_PP_nil_doc())_T1D=Cyc_PP_nil_doc();_T1C[5]= _T1D;});_TL244: _T12= _tag_fat(_T1C,sizeof(struct Cyc_PP_Doc*),6);_T6= Cyc_PP_cat(_T12);}
# 2338
s= _T6;_T13= s;
# 2342
return _T13;}}}struct _tuple22{unsigned f0;struct _tuple1*f1;_Bool f2;};
# 2345
struct Cyc_PP_Doc*Cyc_Absynpp_export2doc(struct Cyc_Absynpp_Printer*pp,struct _tuple22*x){struct Cyc_Absynpp_Printer*_T0;struct _tuple22*_T1;struct _tuple22 _T2;struct _tuple1*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= x;_T2= *_T1;_T3= _T2.f1;_T4= 
Cyc_Absynpp_qvar2doc(_T0,_T3);return _T4;}
# 2349
struct Cyc_PP_Doc*Cyc_Absynpp_aggrdecl2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_Absyn_Aggrdecl*_T3;enum Cyc_Absyn_Scope _T4;struct Cyc_Absyn_Aggrdecl*_T5;enum Cyc_Absyn_AggrKind _T6;struct Cyc_Absynpp_Printer*_T7;struct Cyc_Absyn_Aggrdecl*_T8;struct _tuple1*_T9;struct Cyc_Absynpp_Printer*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_List_List*_TC;struct _fat_ptr _TD;struct Cyc_PP_Doc*_TE;struct Cyc_Absyn_Aggrdecl*_TF;enum Cyc_Absyn_Scope _T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_AggrdeclImpl*_T12;struct Cyc_Absyn_AggrdeclImpl*_T13;_Bool _T14;struct _fat_ptr _T15;struct Cyc_Absyn_Aggrdecl*_T16;enum Cyc_Absyn_AggrKind _T17;struct Cyc_Absynpp_Printer*_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct _tuple1*_T1A;struct Cyc_Absynpp_Printer*_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_Absynpp_Printer*_T1E;struct Cyc_Absyn_Aggrdecl*_T1F;struct Cyc_Absyn_AggrdeclImpl*_T20;struct Cyc_Absyn_AggrdeclImpl*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Absyn_AggrdeclImpl*_T24;struct Cyc_Absyn_AggrdeclImpl*_T25;struct Cyc_List_List*_T26;struct Cyc_PP_Doc*_T27;struct _fat_ptr _T28;struct Cyc_Absynpp_Printer*_T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_Absyn_AggrdeclImpl*_T2C;struct Cyc_List_List*_T2D;struct _fat_ptr _T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_Absyn_AggrdeclImpl*_T31;struct Cyc_List_List*_T32;struct Cyc_PP_Doc*_T33;struct _fat_ptr _T34;struct Cyc_Absyn_Aggrdecl*_T35;struct Cyc_Absyn_AggrdeclImpl*_T36;struct Cyc_List_List*_T37;struct Cyc_Absynpp_Printer*_T38;struct Cyc_Absyn_Aggrdecl*_T39;struct Cyc_Absyn_AggrdeclImpl*_T3A;struct Cyc_Absyn_AggrdeclImpl*_T3B;struct Cyc_List_List*_T3C;struct _fat_ptr _T3D;struct Cyc_PP_Doc*_T3E;struct Cyc_Absynpp_Printer*_T3F;struct Cyc_Absyn_Aggrdecl*_T40;struct Cyc_Absyn_AggrdeclImpl*_T41;struct Cyc_Absyn_AggrdeclImpl*_T42;struct Cyc_List_List*_T43;struct _fat_ptr _T44;struct Cyc_Absyn_Aggrdecl*_T45;struct Cyc_List_List*_T46;struct _fat_ptr _T47;_T0= ad;_T1= _T0->impl;
if(_T1!=0)goto _TL245;{struct Cyc_PP_Doc*_T48[4];_T3= ad;_T4= _T3->sc;
({__typeof__(Cyc_Absynpp_scope2doc(_T4))_T49=Cyc_Absynpp_scope2doc(_T4);_T48[0]= _T49;});_T5= ad;_T6= _T5->kind;
# 2353
({__typeof__(Cyc_Absynpp_aggr_kind2doc(_T6))_T49=Cyc_Absynpp_aggr_kind2doc(_T6);_T48[1]= _T49;});_T7= pp;_T8= ad;_T9= _T8->name;({__typeof__(Cyc_Absynpp_qvar2bolddoc(_T7,_T9))_T49=Cyc_Absynpp_qvar2bolddoc(_T7,_T9);_T48[2]= _T49;});_TA= pp;_TB= ad;_TC= _TB->tvs;({__typeof__(Cyc_Absynpp_ktvars2doc(_TA,_TC))_T49=Cyc_Absynpp_ktvars2doc(_TA,_TC);_T48[3]= _T49;});_TD= _tag_fat(_T48,sizeof(struct Cyc_PP_Doc*),4);_T2= Cyc_PP_cat(_TD);}
# 2351
return _T2;_TL245:{struct Cyc_PP_Doc*_T48[14];_TF= ad;_T10= _TF->sc;
# 2356
({__typeof__(Cyc_Absynpp_scope2doc(_T10))_T49=Cyc_Absynpp_scope2doc(_T10);_T48[0]= _T49;});_T11= ad;_T12= _T11->impl;_T13= _check_null(_T12);_T14= _T13->tagged;if(!_T14)goto _TL247;_T15= _tag_fat("@tagged ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T15))_T49=Cyc_PP_text(_T15);_T48[1]= _T49;});goto _TL248;_TL247:({__typeof__(Cyc_PP_blank_doc())_T49=Cyc_PP_blank_doc();_T48[1]= _T49;});_TL248: _T16= ad;_T17= _T16->kind;({__typeof__(Cyc_Absynpp_aggr_kind2doc(_T17))_T49=Cyc_Absynpp_aggr_kind2doc(_T17);_T48[2]= _T49;});_T18= pp;_T19= ad;_T1A= _T19->name;
({__typeof__(Cyc_Absynpp_qvar2bolddoc(_T18,_T1A))_T49=Cyc_Absynpp_qvar2bolddoc(_T18,_T1A);_T48[3]= _T49;});_T1B= pp;_T1C= ad;_T1D= _T1C->tvs;({__typeof__(Cyc_Absynpp_ktvars2doc(_T1B,_T1D))_T49=Cyc_Absynpp_ktvars2doc(_T1B,_T1D);_T48[4]= _T49;});({__typeof__(Cyc_PP_blank_doc())_T49=Cyc_PP_blank_doc();_T48[5]= _T49;});
# 2359
({__typeof__(Cyc_Absynpp_lb())_T49=Cyc_Absynpp_lb();_T48[6]= _T49;});_T1E= pp;_T1F= ad;_T20= _T1F->impl;_T21= _check_null(_T20);_T22= _T21->exist_vars;({__typeof__(Cyc_Absynpp_ktvars2doc(_T1E,_T22))_T49=Cyc_Absynpp_ktvars2doc(_T1E,_T22);_T48[7]= _T49;});_T23= ad;_T24= _T23->impl;_T25= 
_check_null(_T24);_T26= _T25->effconstr;if(_T26!=0)goto _TL249;({__typeof__(Cyc_PP_nil_doc())_T49=Cyc_PP_nil_doc();_T48[8]= _T49;});goto _TL24A;_TL249:{struct Cyc_PP_Doc*_T49[2];_T28= 
_tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T28))_T4A=Cyc_PP_text(_T28);_T49[0]= _T4A;});_T29= pp;_T2A= ad;_T2B= _T2A->impl;_T2C= _check_null(_T2B);_T2D= _T2C->effconstr;({__typeof__(Cyc_Absynpp_effconstr2doc(_T29,_T2D))_T4A=Cyc_Absynpp_effconstr2doc(_T29,_T2D);_T49[1]= _T4A;});_T2E= _tag_fat(_T49,sizeof(struct Cyc_PP_Doc*),2);_T27= Cyc_PP_cat(_T2E);}_T48[8]= _T27;_TL24A: _T2F= ad;_T30= _T2F->impl;_T31= 
_check_null(_T30);_T32= _T31->qual_bnd;if(_T32!=0)goto _TL24B;
({__typeof__(Cyc_PP_nil_doc())_T49=Cyc_PP_nil_doc();_T48[9]= _T49;});goto _TL24C;_TL24B:{struct Cyc_PP_Doc*_T49[2];_T35= ad;_T36= _T35->impl;_T37= _T36->effconstr;
if(_T37!=0)goto _TL24D;_T34= _tag_fat(":",sizeof(char),2U);goto _TL24E;_TL24D: _T34= _tag_fat(",",sizeof(char),2U);_TL24E:({__typeof__(Cyc_PP_text(_T34))_T4A=Cyc_PP_text(_T34);_T49[0]= _T4A;});_T38= pp;_T39= ad;_T3A= _T39->impl;_T3B= _check_null(_T3A);_T3C= _T3B->qual_bnd;({__typeof__(Cyc_Absynpp_qualbnd2doc(_T38,_T3C))_T4A=Cyc_Absynpp_qualbnd2doc(_T38,_T3C);_T49[1]= _T4A;});_T3D= _tag_fat(_T49,sizeof(struct Cyc_PP_Doc*),2);_T33= Cyc_PP_cat(_T3D);}_T48[9]= _T33;_TL24C:{struct Cyc_PP_Doc*_T49[2];
({__typeof__(Cyc_PP_line_doc())_T4A=Cyc_PP_line_doc();_T49[0]= _T4A;});_T3F= pp;_T40= ad;_T41= _T40->impl;_T42= _check_null(_T41);_T43= _T42->fields;({__typeof__(Cyc_Absynpp_aggrfields2doc(_T3F,_T43))_T4A=Cyc_Absynpp_aggrfields2doc(_T3F,_T43);_T49[1]= _T4A;});_T44= _tag_fat(_T49,sizeof(struct Cyc_PP_Doc*),2);_T3E= Cyc_PP_cat(_T44);}({__typeof__(Cyc_PP_nest(2,_T3E))_T49=Cyc_PP_nest(2,_T3E);_T48[10]= _T49;});({__typeof__(Cyc_PP_line_doc())_T49=Cyc_PP_line_doc();_T48[11]= _T49;});({__typeof__(Cyc_Absynpp_rb())_T49=Cyc_Absynpp_rb();_T48[12]= _T49;});_T45= ad;_T46= _T45->attributes;
# 2367
({__typeof__(Cyc_Absynpp_atts2doc(_T46))_T49=Cyc_Absynpp_atts2doc(_T46);_T48[13]= _T49;});_T47= _tag_fat(_T48,sizeof(struct Cyc_PP_Doc*),14);_TE= Cyc_PP_cat(_T47);}
# 2355
return _TE;}
# 2370
struct Cyc_PP_Doc*Cyc_Absynpp_datatypedecl2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Datatypedecl*dd){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_PP_Doc*_T1;_Bool _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_Bool _T5;struct _fat_ptr _T6;struct Cyc_PP_Doc*_T7;struct Cyc_PP_Doc*_T8;struct Cyc_Absynpp_Printer*_T9;struct Cyc_Core_Opt*_TA;void*_TB;struct Cyc_List_List*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_PP_Doc*_TF;_Bool _T10;struct Cyc_Core_Opt*_T11;struct Cyc_List_List*_T12;struct _tuple1*_T13;enum Cyc_Absyn_Scope _T14;_T0= dd;{struct Cyc_Absyn_Datatypedecl _T15=*_T0;_T14= _T15.sc;_T13= _T15.name;_T12= _T15.tvs;_T11= _T15.fields;_T10= _T15.is_extensible;}{enum Cyc_Absyn_Scope sc=_T14;struct _tuple1*name=_T13;struct Cyc_List_List*tvs=_T12;struct Cyc_Core_Opt*fields=_T11;_Bool is_x=_T10;{struct Cyc_PP_Doc*_T15[5];
# 2374
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T16=Cyc_Absynpp_scope2doc(sc);_T15[0]= _T16;});_T2= is_x;if(!_T2)goto _TL24F;_T3= _tag_fat("@extensible ",sizeof(char),13U);({__typeof__(Cyc_PP_text(_T3))_T16=Cyc_PP_text(_T3);_T15[1]= _T16;});goto _TL250;_TL24F:({__typeof__(Cyc_PP_blank_doc())_T16=Cyc_PP_blank_doc();_T15[1]= _T16;});_TL250: _T4= _tag_fat("datatype ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T4))_T16=Cyc_PP_text(_T4);_T15[2]= _T16;});_T5= is_x;
if(!_T5)goto _TL251;({__typeof__(Cyc_Absynpp_qvar2bolddoc(pp,name))_T16=Cyc_Absynpp_qvar2bolddoc(pp,name);_T15[3]= _T16;});goto _TL252;_TL251:({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(pp,name))_T16=Cyc_Absynpp_typedef_name2bolddoc(pp,name);_T15[3]= _T16;});_TL252:({__typeof__(Cyc_Absynpp_ktvars2doc(pp,tvs))_T16=Cyc_Absynpp_ktvars2doc(pp,tvs);_T15[4]= _T16;});_T6= _tag_fat(_T15,sizeof(struct Cyc_PP_Doc*),5);_T1= Cyc_PP_cat(_T6);}{
# 2373
struct Cyc_PP_Doc*decl=_T1;
# 2377
if(fields==0)goto _TL253;{struct Cyc_PP_Doc*_T15[6];
_T15[0]= decl;({__typeof__(Cyc_PP_blank_doc())_T16=Cyc_PP_blank_doc();_T15[1]= _T16;});({__typeof__(Cyc_Absynpp_lb())_T16=Cyc_Absynpp_lb();_T15[2]= _T16;});{struct Cyc_PP_Doc*_T16[2];({__typeof__(Cyc_PP_line_doc())_T17=Cyc_PP_line_doc();_T16[0]= _T17;});_T9= pp;_TA= fields;_TB= _TA->v;_TC= (struct Cyc_List_List*)_TB;({__typeof__(Cyc_Absynpp_datatypefields2doc(_T9,_TC))_T17=Cyc_Absynpp_datatypefields2doc(_T9,_TC);_T16[1]= _T17;});_TD= _tag_fat(_T16,sizeof(struct Cyc_PP_Doc*),2);_T8= Cyc_PP_cat(_TD);}({__typeof__(Cyc_PP_nest(2,_T8))_T16=Cyc_PP_nest(2,_T8);_T15[3]= _T16;});
({__typeof__(Cyc_PP_line_doc())_T16=Cyc_PP_line_doc();_T15[4]= _T16;});({__typeof__(Cyc_Absynpp_rb())_T16=Cyc_Absynpp_rb();_T15[5]= _T16;});_TE= _tag_fat(_T15,sizeof(struct Cyc_PP_Doc*),6);_T7= Cyc_PP_cat(_TE);}
# 2378
decl= _T7;goto _TL254;_TL253: _TL254: _TF= decl;
# 2381
return _TF;}}}
# 2384
struct Cyc_PP_Doc*Cyc_Absynpp_enumdecl2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_PP_Doc*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;struct Cyc_PP_Doc*_T6;struct Cyc_Absynpp_Printer*_T7;struct Cyc_Core_Opt*_T8;void*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc_Core_Opt*_TD;struct _tuple1*_TE;enum Cyc_Absyn_Scope _TF;_T0= ed;{struct Cyc_Absyn_Enumdecl _T10=*_T0;_TF= _T10.sc;_TE= _T10.name;_TD= _T10.fields;}{enum Cyc_Absyn_Scope sc=_TF;struct _tuple1*n=_TE;struct Cyc_Core_Opt*fields=_TD;
# 2387
if(fields!=0)goto _TL255;{struct Cyc_PP_Doc*_T10[3];
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T11=Cyc_Absynpp_scope2doc(sc);_T10[0]= _T11;});_T2= _tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T2))_T11=Cyc_PP_text(_T2);_T10[1]= _T11;});({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(pp,n))_T11=Cyc_Absynpp_typedef_name2bolddoc(pp,n);_T10[2]= _T11;});_T3= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),3);_T1= Cyc_PP_cat(_T3);}return _T1;_TL255:{struct Cyc_PP_Doc*_T10[8];
({__typeof__(Cyc_Absynpp_scope2doc(sc))_T11=Cyc_Absynpp_scope2doc(sc);_T10[0]= _T11;});_T5= _tag_fat("enum ",sizeof(char),6U);({__typeof__(Cyc_PP_text(_T5))_T11=Cyc_PP_text(_T5);_T10[1]= _T11;});({__typeof__(Cyc_Absynpp_qvar2bolddoc(pp,n))_T11=Cyc_Absynpp_qvar2bolddoc(pp,n);_T10[2]= _T11;});({__typeof__(Cyc_PP_blank_doc())_T11=Cyc_PP_blank_doc();_T10[3]= _T11;});
# 2391
({__typeof__(Cyc_Absynpp_lb())_T11=Cyc_Absynpp_lb();_T10[4]= _T11;});{struct Cyc_PP_Doc*_T11[2];({__typeof__(Cyc_PP_line_doc())_T12=Cyc_PP_line_doc();_T11[0]= _T12;});_T7= pp;_T8= fields;_T9= _T8->v;_TA= (struct Cyc_List_List*)_T9;({__typeof__(Cyc_Absynpp_enumfields2doc(_T7,_TA))_T12=Cyc_Absynpp_enumfields2doc(_T7,_TA);_T11[1]= _T12;});_TB= _tag_fat(_T11,sizeof(struct Cyc_PP_Doc*),2);_T6= Cyc_PP_cat(_TB);}({__typeof__(Cyc_PP_nest(2,_T6))_T11=Cyc_PP_nest(2,_T6);_T10[5]= _T11;});({__typeof__(Cyc_PP_line_doc())_T11=Cyc_PP_line_doc();_T10[6]= _T11;});({__typeof__(Cyc_Absynpp_rb())_T11=Cyc_Absynpp_rb();_T10[7]= _T11;});_TC= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),8);_T4= Cyc_PP_cat(_TC);}
# 2389
return _T4;}}extern struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absynpp_Printer*,struct Cyc_Absyn_Decl*);void* __attribute__((weak )) Cyc_Absynpp_decl2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_decl2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Decl*)a1);}const struct _CycFn Cyc_Absynpp_decl2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_decl2doc__entry,(void(*)(void))Cyc_Absynpp_decl2doc};struct _tuple22;void* __attribute__((weak )) Cyc_Absynpp_export2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_export2doc((struct Cyc_Absynpp_Printer*)a0,(struct _tuple22*)a1);}const struct _CycFn Cyc_Absynpp_export2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_export2doc__entry,(void(*)(void))Cyc_Absynpp_export2doc};
# 2394
struct Cyc_PP_Doc*Cyc_Absynpp_decl2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_Fndecl*_T5;void*_T6;struct Cyc_Absyn_Fndecl*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_Fndecl*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_FnInfo _TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_FnInfo _TF;struct Cyc_List_List*_T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Fndecl*_T16;_Bool _T17;enum Cyc_Flags_C_Compilers _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Fndecl*_T1B;enum Cyc_Absyn_Scope _T1C;enum Cyc_Flags_C_Compilers _T1D;struct Cyc_Absyn_Fndecl*_T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_List_List*_T20;struct Cyc_Absynpp_Printer*_T21;struct Cyc_Absyn_Fndecl*_T22;struct _tuple1*_T23;struct Cyc_Absynpp_Printer*_T24;struct Cyc_Absyn_Tqual _T25;void*_T26;struct Cyc_Core_Opt*_T27;struct Cyc_PP_Doc*_T28;struct _fat_ptr _T29;struct Cyc_PP_Doc*_T2A;struct Cyc_PP_Doc*_T2B;struct Cyc_Absynpp_Printer*_T2C;struct Cyc_Absyn_Fndecl*_T2D;struct Cyc_Absyn_Stmt*_T2E;_Bool _T2F;_Bool _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc_PP_Doc*_T33;struct _fat_ptr _T34;enum Cyc_Flags_C_Compilers _T35;struct Cyc_PP_Doc*_T36;struct _fat_ptr _T37;struct Cyc_PP_Doc*_T38;struct _fat_ptr _T39;struct _fat_ptr _T3A;struct Cyc_Absynpp_Printer*_T3B;struct Cyc_Absyn_Vardecl*_T3C;_Bool _T3D;struct Cyc_PP_Doc*_T3E;struct _fat_ptr _T3F;struct _fat_ptr _T40;struct Cyc_PP_Doc*_T41;struct _fat_ptr _T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc_PP_Doc*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc_PP_Doc*_T48;struct _fat_ptr _T49;struct Cyc_Absyn_Exp*_T4A;uintptr_t _T4B;struct Cyc_PP_Doc*_T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct Cyc_Absynpp_Printer*_T51;struct Cyc_Absyn_Vardecl*_T52;struct _tuple1*_T53;struct Cyc_Absyn_Exp*_T54;uintptr_t _T55;struct Cyc_PP_Doc*_T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;struct Cyc_PP_Doc*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_PP_Doc*_T61;struct Cyc_Absynpp_Printer*_T62;struct Cyc_Absyn_Typedefdecl*_T63;struct _tuple1*_T64;struct Cyc_Absynpp_Printer*_T65;struct Cyc_Absyn_Typedefdecl*_T66;struct Cyc_List_List*_T67;struct _fat_ptr _T68;struct Cyc_PP_Doc*_T69;struct Cyc_Absyn_Typedefdecl*_T6A;void*_T6B;struct Cyc_Absynpp_Printer*_T6C;struct Cyc_Absyn_Typedefdecl*_T6D;struct Cyc_Absyn_Tqual _T6E;struct Cyc_Absyn_Typedefdecl*_T6F;void*_T70;struct Cyc_Core_Opt*_T71;struct Cyc_PP_Doc*_T72;struct _fat_ptr _T73;struct _fat_ptr _T74;struct Cyc_PP_Doc*_T75;struct _fat_ptr _T76;struct Cyc_Absyn_Typedefdecl*_T77;struct Cyc_List_List*_T78;struct _fat_ptr _T79;struct _fat_ptr _T7A;struct Cyc_Absynpp_Printer*_T7B;struct Cyc_Absynpp_Params _T7C;_Bool _T7D;struct Cyc_PP_Doc*_T7E;struct _fat_ptr _T7F;struct Cyc_Absynpp_Printer*_T80;const struct _CycFn*_T81;struct _fat_ptr _T82;struct Cyc_List_List*_T83;struct _fat_ptr _T84;struct Cyc_Absynpp_Printer*_T85;struct Cyc_Absynpp_Params _T86;_Bool _T87;struct Cyc_Absynpp_Printer*_T88;struct Cyc_Absynpp_Params _T89;_Bool _T8A;struct Cyc_PP_Doc*_T8B;struct _fat_ptr _T8C;struct Cyc_Absynpp_Printer*_T8D;const struct _CycFn*_T8E;struct _fat_ptr _T8F;struct Cyc_List_List*_T90;struct _fat_ptr _T91;struct Cyc_PP_Doc*_T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct Cyc_Absynpp_Printer*_T95;const struct _CycFn*_T96;struct _fat_ptr _T97;struct Cyc_List_List*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;struct _fat_ptr _T9B;struct Cyc_Absynpp_Printer*_T9C;struct Cyc_Absynpp_Params _T9D;_Bool _T9E;struct Cyc_PP_Doc*_T9F;struct _fat_ptr _TA0;struct Cyc_Absynpp_Printer*_TA1;const struct _CycFn*_TA2;struct _fat_ptr _TA3;struct Cyc_List_List*_TA4;struct _fat_ptr _TA5;struct Cyc_PP_Doc*_TA6;struct _fat_ptr _TA7;struct _fat_ptr _TA8;struct Cyc_Absynpp_Printer*_TA9;const struct _CycFn*_TAA;struct _fat_ptr _TAB;struct Cyc_List_List*_TAC;struct _fat_ptr _TAD;struct _fat_ptr _TAE;struct _fat_ptr _TAF;struct Cyc_Absynpp_Printer*_TB0;struct Cyc_Absynpp_Params _TB1;_Bool _TB2;struct Cyc_PP_Doc*_TB3;struct _fat_ptr _TB4;struct Cyc_Absynpp_Printer*_TB5;const struct _CycFn*_TB6;struct _fat_ptr _TB7;struct Cyc_List_List*_TB8;struct _fat_ptr _TB9;struct Cyc_PP_Doc*_TBA;struct _fat_ptr _TBB;struct Cyc_Absynpp_Printer*_TBC;const struct _CycFn*_TBD;struct _fat_ptr _TBE;struct Cyc_List_List*_TBF;struct _fat_ptr _TC0;struct Cyc_PP_Doc*_TC1;struct _fat_ptr _TC2;struct Cyc_Absynpp_Printer*_TC3;const struct _CycFn*_TC4;struct _fat_ptr _TC5;struct Cyc_List_List*_TC6;struct _fat_ptr _TC7;struct Cyc_PP_Doc*_TC8;struct _fat_ptr _TC9;struct _fat_ptr _TCA;struct Cyc_Absynpp_Printer*_TCB;const struct _CycFn*_TCC;struct _fat_ptr _TCD;struct Cyc_List_List*_TCE;struct _fat_ptr _TCF;struct _fat_ptr _TD0;struct _fat_ptr _TD1;struct Cyc_PP_Doc*_TD2;struct _fat_ptr _TD3;struct _fat_ptr _TD4;struct Cyc_PP_Doc*_TD5;struct _fat_ptr _TD6;struct _fat_ptr _TD7;struct Cyc_PP_Doc*_TD8;struct _fat_ptr _TD9;struct _fat_ptr _TDA;struct Cyc_PP_Doc*_TDB;struct _fat_ptr _TDC;struct _fat_ptr _TDD;struct Cyc_PP_Doc*_TDE;
struct Cyc_PP_Doc*s;_T0= d;{
# 2397
void*_TDF=_T0->r;struct _tuple11*_TE0;struct Cyc_List_List*_TE1;struct Cyc_List_List*_TE2;struct _tuple1*_TE3;struct _fat_ptr*_TE4;struct Cyc_Absyn_Typedefdecl*_TE5;struct Cyc_Absyn_Pat*_TE6;struct Cyc_Absyn_Exp*_TE7;struct Cyc_Absyn_Tvar*_TE8;struct Cyc_Absyn_Enumdecl*_TE9;struct Cyc_List_List*_TEA;struct Cyc_Absyn_Datatypedecl*_TEB;struct Cyc_Absyn_Vardecl*_TEC;struct Cyc_Absyn_Aggrdecl*_TED;struct Cyc_Absyn_Fndecl*_TEE;_T1= (int*)_TDF;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TDF;_TEE= _TEF->f1;}{struct Cyc_Absyn_Fndecl*fd=_TEE;_T3= fd;{
# 2399
struct Cyc_Absyn_FnInfo type_info=_T3->i;
type_info.attributes= 0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TEF=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TEF->tag= 6;
_TEF->f1= type_info;_T4= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TEF;}{void*t=(void*)_T4;_T5= fd;_T6= _T5->cached_type;
if(_T6==0)goto _TL258;_T7= fd;_T8= _T7->cached_type;{
void*_TEF=Cyc_Absyn_compress(_T8);struct Cyc_Absyn_FnInfo _TF0;_T9= (int*)_TEF;_TA= *_T9;if(_TA!=6)goto _TL25A;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF1=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TEF;_TF0= _TF1->f1;}{struct Cyc_Absyn_FnInfo i=_TF0;_TB= fd;_TC= fd;_TD= _TC->i;_TE= _TD.attributes;_TF= i;_T10= _TF.attributes;
# 2405
({__typeof__(Cyc_List_append(_TE,_T10))_TF1=Cyc_List_append(_TE,_T10);_TB->i.attributes= _TF1;});goto _LL23;}_TL25A: _T11= 
# 2408
_tag_fat("function has non-function type",sizeof(char),31U);_T12= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T11,_T12);_LL23:;}goto _TL259;_TL258: _TL259: _T13= fd;_T14= _T13->i;_T15= _T14.attributes;{
# 2411
struct Cyc_PP_Doc*attsdoc=Cyc_Absynpp_atts2doc(_T15);
# 2413
struct Cyc_PP_Doc*inlinedoc;_T16= fd;_T17= _T16->is_inline;
if(!_T17)goto _TL25C;_T18= Cyc_Flags_c_compiler;if(_T18!=Cyc_Flags_Gcc_c)goto _TL25E;_T19= 
# 2417
_tag_fat("inline ",sizeof(char),8U);inlinedoc= Cyc_PP_text(_T19);goto _LL28;_TL25E: _T1A= 
# 2420
_tag_fat("__inline ",sizeof(char),10U);inlinedoc= Cyc_PP_text(_T1A);goto _LL28;_LL28: goto _TL25D;
# 2424
_TL25C: inlinedoc= Cyc_PP_nil_doc();_TL25D: _T1B= fd;_T1C= _T1B->sc;{
# 2426
struct Cyc_PP_Doc*scopedoc=Cyc_Absynpp_scope2doc(_T1C);
struct Cyc_PP_Doc*beforenamedoc;_T1D= Cyc_Flags_c_compiler;if(_T1D!=Cyc_Flags_Gcc_c)goto _TL260;
# 2430
beforenamedoc= attsdoc;goto _LL2D;_TL260: _T1E= fd;_T1F= _T1E->i;_T20= _T1F.attributes;
# 2433
beforenamedoc= Cyc_Absynpp_callconv2doc(_T20);goto _LL2D;_LL2D: _T21= pp;_T22= fd;_T23= _T22->name;{
# 2437
struct Cyc_PP_Doc*namedoc=Cyc_Absynpp_typedef_name2doc(_T21,_T23);_T24= pp;_T25= 
Cyc_Absyn_empty_tqual(0U);_T26= t;{struct Cyc_Core_Opt*_TEF=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_PP_Doc*_TF0[2];_TF0[0]= beforenamedoc;_TF0[1]= namedoc;_T29= _tag_fat(_TF0,sizeof(struct Cyc_PP_Doc*),2);_T28= Cyc_PP_cat(_T29);}_TEF->v= _T28;_T27= (struct Cyc_Core_Opt*)_TEF;}{struct Cyc_PP_Doc*tqtddoc=Cyc_Absynpp_tqtd2doc(_T24,_T25,_T26,_T27);{struct Cyc_PP_Doc*_TEF[5];
# 2444
({__typeof__(Cyc_PP_blank_doc())_TF0=Cyc_PP_blank_doc();_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});{struct Cyc_PP_Doc*_TF0[2];
({__typeof__(Cyc_PP_line_doc())_TF1=Cyc_PP_line_doc();_TF0[0]= _TF1;});_T2C= pp;_T2D= fd;_T2E= _T2D->body;_T2F= (_Bool)0;_T30= (_Bool)1;({__typeof__(Cyc_Absynpp_stmt2doc(_T2C,_T2E,_T2F,0,_T30))_TF1=Cyc_Absynpp_stmt2doc(_T2C,_T2E,_T2F,0,_T30);_TF0[1]= _TF1;});_T31= _tag_fat(_TF0,sizeof(struct Cyc_PP_Doc*),2);_T2B= Cyc_PP_cat(_T31);}({__typeof__(Cyc_PP_nest(2,_T2B))_TF0=Cyc_PP_nest(2,_T2B);_TEF[2]= _TF0;});
({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[3]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[4]= _TF0;});_T32= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),5);_T2A= Cyc_PP_cat(_T32);}{
# 2444
struct Cyc_PP_Doc*bodydoc=_T2A;{struct Cyc_PP_Doc*_TEF[4];
# 2448
_TEF[0]= inlinedoc;_TEF[1]= scopedoc;_TEF[2]= tqtddoc;_TEF[3]= bodydoc;_T34= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),4);_T33= Cyc_PP_cat(_T34);}s= _T33;_T35= Cyc_Flags_c_compiler;if(_T35!=Cyc_Flags_Vc_c)goto _TL262;{struct Cyc_PP_Doc*_TEF[2];
# 2451
_TEF[0]= attsdoc;_TEF[1]= s;_T37= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_T36= Cyc_PP_cat(_T37);}s= _T36;goto _LL32;_TL262: goto _LL32;_LL32: goto _LL0;}}}}}}}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TDF;_TED= _TEF->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TED;{struct Cyc_PP_Doc*_TEF[2];
# 2460
({__typeof__(Cyc_Absynpp_aggrdecl2doc(pp,ad))_TF0=Cyc_Absynpp_aggrdecl2doc(pp,ad);_TEF[0]= _TF0;});_T39= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T39))_TF0=Cyc_PP_text(_T39);_TEF[1]= _TF0;});_T3A= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_T38= Cyc_PP_cat(_T3A);}s= _T38;goto _LL0;}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TDF;_TEC= _TEF->f1;}{struct Cyc_Absyn_Vardecl*vd=_TEC;_T3B= pp;_T3C= vd;_T3D= (_Bool)1;
# 2463
s= Cyc_Absynpp_vardecl2doc(_T3B,_T3C,_T3D);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_TDF;_TEB= _TEF->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_TEB;{struct Cyc_PP_Doc*_TEF[2];
# 2466
({__typeof__(Cyc_Absynpp_datatypedecl2doc(pp,dd))_TF0=Cyc_Absynpp_datatypedecl2doc(pp,dd);_TEF[0]= _TF0;});_T3F= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3F))_TF0=Cyc_PP_text(_T3F);_TEF[1]= _TF0;});_T40= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_T3E= Cyc_PP_cat(_T40);}s= _T3E;goto _LL0;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_TDF;_TEA= _TEF->f1;}{struct Cyc_List_List*vds=_TEA;{struct Cyc_PP_Doc*_TEF[3];_T42= 
# 2469
_tag_fat("let ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T42))_TF0=Cyc_PP_text(_T42);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_ids2doc(pp,vds))_TF0=Cyc_Absynpp_ids2doc(pp,vds);_TEF[1]= _TF0;});_T43= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T43))_TF0=Cyc_PP_text(_T43);_TEF[2]= _TF0;});_T44= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),3);_T41= Cyc_PP_cat(_T44);}s= _T41;goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TDF;_TE9= _TEF->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TE9;{struct Cyc_PP_Doc*_TEF[2];
# 2472
({__typeof__(Cyc_Absynpp_enumdecl2doc(pp,ed))_TF0=Cyc_Absynpp_enumdecl2doc(pp,ed);_TEF[0]= _TF0;});_T46= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T46))_TF0=Cyc_PP_text(_T46);_TEF[1]= _TF0;});_T47= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_T45= Cyc_PP_cat(_T47);}s= _T45;goto _LL0;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_TDF;_TE8= _TEF->f1;_TEC= _TEF->f2;_TE7= _TEF->f3;}{struct Cyc_Absyn_Tvar*tv=_TE8;struct Cyc_Absyn_Vardecl*vd=_TEC;struct Cyc_Absyn_Exp*open_exp_opt=_TE7;{struct Cyc_PP_Doc*_TEF[6];_T49= 
# 2477
_tag_fat("region",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T49))_TF0=Cyc_PP_text(_T49);_TEF[0]= _TF0;});_T4A= open_exp_opt;_T4B= (uintptr_t)_T4A;if(!_T4B)goto _TL264;({__typeof__(Cyc_PP_nil_doc())_TF0=Cyc_PP_nil_doc();_TEF[1]= _TF0;});goto _TL265;_TL264:{struct Cyc_PP_Doc*_TF0[3];_T4D= _tag_fat("<",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4D))_TF1=Cyc_PP_text(_T4D);_TF0[0]= _TF1;});({__typeof__(Cyc_Absynpp_tvar2doc(pp,tv))_TF1=Cyc_Absynpp_tvar2doc(pp,tv);_TF0[1]= _TF1;});_T4E= _tag_fat(">",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T4E))_TF1=Cyc_PP_text(_T4E);_TF0[2]= _TF1;});_T4F= _tag_fat(_TF0,sizeof(struct Cyc_PP_Doc*),3);_T4C= Cyc_PP_cat(_T4F);}_TEF[1]= _T4C;_TL265: _T50= 
_tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T50))_TF0=Cyc_PP_text(_T50);_TEF[2]= _TF0;});_T51= pp;_T52= vd;_T53= _T52->name;({__typeof__(Cyc_Absynpp_qvar2doc(_T51,_T53))_TF0=Cyc_Absynpp_qvar2doc(_T51,_T53);_TEF[3]= _TF0;});_T54= open_exp_opt;_T55= (uintptr_t)_T54;
if(!_T55)goto _TL266;{struct Cyc_PP_Doc*_TF0[3];_T57= _tag_fat(" = open(",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T57))_TF1=Cyc_PP_text(_T57);_TF0[0]= _TF1;});({__typeof__(Cyc_Absynpp_exp2doc(pp,open_exp_opt))_TF1=Cyc_Absynpp_exp2doc(pp,open_exp_opt);_TF0[1]= _TF1;});_T58= _tag_fat(")",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T58))_TF1=Cyc_PP_text(_T58);_TF0[2]= _TF1;});_T59= _tag_fat(_TF0,sizeof(struct Cyc_PP_Doc*),3);_T56= Cyc_PP_cat(_T59);}_TEF[4]= _T56;goto _TL267;_TL266:({__typeof__(Cyc_PP_nil_doc())_TF0=Cyc_PP_nil_doc();_TEF[4]= _TF0;});_TL267: _T5A= 
_tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5A))_TF0=Cyc_PP_text(_T5A);_TEF[5]= _TF0;});_T5B= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),6);_T48= Cyc_PP_cat(_T5B);}
# 2476
s= _T48;goto _LL0;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_TDF;_TE6= _TEF->f1;_TE7= _TEF->f3;}{struct Cyc_Absyn_Pat*p=_TE6;struct Cyc_Absyn_Exp*e=_TE7;{struct Cyc_PP_Doc*_TEF[5];_T5D= 
# 2484
_tag_fat("let ",sizeof(char),5U);({__typeof__(Cyc_PP_text(_T5D))_TF0=Cyc_PP_text(_T5D);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_pat2doc(pp,p))_TF0=Cyc_Absynpp_pat2doc(pp,p);_TEF[1]= _TF0;});_T5E= _tag_fat(" = ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T5E))_TF0=Cyc_PP_text(_T5E);_TEF[2]= _TF0;});({__typeof__(Cyc_Absynpp_exp2doc(pp,e))_TF0=Cyc_Absynpp_exp2doc(pp,e);_TEF[3]= _TF0;});_T5F= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T5F))_TF0=Cyc_PP_text(_T5F);_TEF[4]= _TF0;});_T60= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),5);_T5C= Cyc_PP_cat(_T60);}s= _T5C;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_TDF;_TE5= _TEF->f1;}{struct Cyc_Absyn_Typedefdecl*td=_TE5;{struct Cyc_PP_Doc*_TEF[2];_T62= pp;_T63= td;_T64= _T63->name;
# 2488
({__typeof__(Cyc_Absynpp_typedef_name2bolddoc(_T62,_T64))_TF0=Cyc_Absynpp_typedef_name2bolddoc(_T62,_T64);_TEF[0]= _TF0;});_T65= pp;_T66= td;_T67= _T66->tvs;({__typeof__(Cyc_Absynpp_tvars2doc(_T65,_T67))_TF0=Cyc_Absynpp_tvars2doc(_T65,_T67);_TEF[1]= _TF0;});_T68= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_T61= Cyc_PP_cat(_T68);}{struct Cyc_PP_Doc*name=_T61;_T6A= td;_T6B= _T6A->defn;
# 2490
if(_T6B==0)goto _TL268;_T6C= pp;_T6D= td;_T6E= _T6D->tq;_T6F= td;_T70= _T6F->defn;{struct Cyc_Core_Opt*_TEF=_cycalloc(sizeof(struct Cyc_Core_Opt));_TEF->v= name;_T71= (struct Cyc_Core_Opt*)_TEF;}_T69= Cyc_Absynpp_tqtd2doc(_T6C,_T6E,_T70,_T71);goto _TL269;_TL268:{struct Cyc_PP_Doc*_TEF[2];_T73= 
_tag_fat("_ ",sizeof(char),3U);({__typeof__(Cyc_PP_text(_T73))_TF0=Cyc_PP_text(_T73);_TEF[0]= _TF0;});_TEF[1]= name;_T74= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_T72= Cyc_PP_cat(_T74);}_T69= _T72;_TL269: {
# 2490
struct Cyc_PP_Doc*defn=_T69;{struct Cyc_PP_Doc*_TEF[4];_T76= 
# 2492
_tag_fat("typedef ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_T76))_TF0=Cyc_PP_text(_T76);_TEF[0]= _TF0;});_TEF[1]= defn;_T77= td;_T78= _T77->atts;
# 2494
({__typeof__(Cyc_Absynpp_atts2doc(_T78))_TF0=Cyc_Absynpp_atts2doc(_T78);_TEF[2]= _TF0;});_T79= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T79))_TF0=Cyc_PP_text(_T79);_TEF[3]= _TF0;});_T7A= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),4);_T75= Cyc_PP_cat(_T7A);}
# 2492
s= _T75;goto _LL0;}}}case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_TDF;_TE4= _TEF->f1;_TEA= _TEF->f2;}{struct _fat_ptr*v=_TE4;struct Cyc_List_List*tdl=_TEA;_T7B= pp;_T7C= _T7B->params;_T7D= _T7C.use_curr_namespace;
# 2499
if(!_T7D)goto _TL26A;
Cyc_Absynpp_curr_namespace_add(pp,v);goto _TL26B;_TL26A: _TL26B:{struct Cyc_PP_Doc*_TEF[8];_T7F= 
_tag_fat("namespace ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T7F))_TF0=Cyc_PP_text(_T7F);_TEF[0]= _TF0;});({__typeof__(Cyc_PP_textptr(v))_TF0=Cyc_PP_textptr(v);_TEF[1]= _TF0;});({__typeof__(Cyc_PP_blank_doc())_TF0=Cyc_PP_blank_doc();_TEF[2]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[3]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[4]= _TF0;});_T80= pp;_T81= & Cyc_Absynpp_decl2doc__fn;_T82= 
_tag_fat("",sizeof(char),1U);_T83= tdl;({__typeof__(Cyc_Absynpp_seql_map(_T80,_T81,_T82,_T83))_TF0=Cyc_Absynpp_seql_map(_T80,_T81,_T82,_T83);_TEF[5]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[6]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[7]= _TF0;});_T84= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),8);_T7E= Cyc_PP_cat(_T84);}
# 2501
s= _T7E;_T85= pp;_T86= _T85->params;_T87= _T86.use_curr_namespace;
# 2503
if(!_T87)goto _TL26C;
Cyc_Absynpp_curr_namespace_drop(pp);goto _TL26D;_TL26C: _TL26D: goto _LL0;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_TDF;_TE3= _TEF->f1;_TEA= _TEF->f2;}{struct _tuple1*q=_TE3;struct Cyc_List_List*tdl=_TEA;_T88= pp;_T89= _T88->params;_T8A= _T89.print_using_stmts;
# 2508
if(!_T8A)goto _TL26E;{struct Cyc_PP_Doc*_TEF[8];_T8C= 
_tag_fat("using ",sizeof(char),7U);({__typeof__(Cyc_PP_text(_T8C))_TF0=Cyc_PP_text(_T8C);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_qvar2doc(pp,q))_TF0=Cyc_Absynpp_qvar2doc(pp,q);_TEF[1]= _TF0;});({__typeof__(Cyc_PP_blank_doc())_TF0=Cyc_PP_blank_doc();_TEF[2]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[3]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[4]= _TF0;});_T8D= pp;_T8E= & Cyc_Absynpp_decl2doc__fn;_T8F= 
_tag_fat("",sizeof(char),1U);_T90= tdl;({__typeof__(Cyc_Absynpp_seql_map(_T8D,_T8E,_T8F,_T90))_TF0=Cyc_Absynpp_seql_map(_T8D,_T8E,_T8F,_T90);_TEF[5]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[6]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[7]= _TF0;});_T91= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),8);_T8B= Cyc_PP_cat(_T91);}
# 2509
s= _T8B;goto _TL26F;
# 2512
_TL26E:{struct Cyc_PP_Doc*_TEF[11];_T93= _tag_fat("/* using ",sizeof(char),10U);({__typeof__(Cyc_PP_text(_T93))_TF0=Cyc_PP_text(_T93);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_qvar2doc(pp,q))_TF0=Cyc_Absynpp_qvar2doc(pp,q);_TEF[1]= _TF0;});({__typeof__(Cyc_PP_blank_doc())_TF0=Cyc_PP_blank_doc();_TEF[2]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[3]= _TF0;});_T94= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T94))_TF0=Cyc_PP_text(_T94);_TEF[4]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[5]= _TF0;});_T95= pp;_T96= & Cyc_Absynpp_decl2doc__fn;_T97= 
_tag_fat("",sizeof(char),1U);_T98= tdl;({__typeof__(Cyc_Absynpp_seql_map(_T95,_T96,_T97,_T98))_TF0=Cyc_Absynpp_seql_map(_T95,_T96,_T97,_T98);_TEF[6]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[7]= _TF0;});_T99= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T99))_TF0=Cyc_PP_text(_T99);_TEF[8]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[9]= _TF0;});_T9A= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_T9A))_TF0=Cyc_PP_text(_T9A);_TEF[10]= _TF0;});_T9B= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),11);_T92= Cyc_PP_cat(_T9B);}
# 2512
s= _T92;_TL26F: goto _LL0;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_TDF;_TEA= _TEF->f1;}{struct Cyc_List_List*tdl=_TEA;_T9C= pp;_T9D= _T9C->params;_T9E= _T9D.print_externC_stmts;
# 2517
if(!_T9E)goto _TL270;{struct Cyc_PP_Doc*_TEF[6];_TA0= 
_tag_fat("extern \"C\" ",sizeof(char),12U);({__typeof__(Cyc_PP_text(_TA0))_TF0=Cyc_PP_text(_TA0);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[2]= _TF0;});_TA1= pp;_TA2= & Cyc_Absynpp_decl2doc__fn;_TA3= _tag_fat("",sizeof(char),1U);_TA4= tdl;({__typeof__(Cyc_Absynpp_seql_map(_TA1,_TA2,_TA3,_TA4))_TF0=Cyc_Absynpp_seql_map(_TA1,_TA2,_TA3,_TA4);_TEF[3]= _TF0;});
({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[4]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[5]= _TF0;});_TA5= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),6);_T9F= Cyc_PP_cat(_TA5);}
# 2518
s= _T9F;goto _TL271;
# 2521
_TL270:{struct Cyc_PP_Doc*_TEF[9];_TA7= _tag_fat("/* extern \"C\" ",sizeof(char),15U);({__typeof__(Cyc_PP_text(_TA7))_TF0=Cyc_PP_text(_TA7);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});_TA8= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TA8))_TF0=Cyc_PP_text(_TA8);_TEF[2]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[3]= _TF0;});_TA9= pp;_TAA= & Cyc_Absynpp_decl2doc__fn;_TAB= 
_tag_fat("",sizeof(char),1U);_TAC= tdl;({__typeof__(Cyc_Absynpp_seql_map(_TA9,_TAA,_TAB,_TAC))_TF0=Cyc_Absynpp_seql_map(_TA9,_TAA,_TAB,_TAC);_TEF[4]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[5]= _TF0;});_TAD= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TAD))_TF0=Cyc_PP_text(_TAD);_TEF[6]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[7]= _TF0;});_TAE= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TAE))_TF0=Cyc_PP_text(_TAE);_TEF[8]= _TF0;});_TAF= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),9);_TA6= Cyc_PP_cat(_TAF);}
# 2521
s= _TA6;_TL271: goto _LL0;}case 12:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_TEF=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_TDF;_TEA= _TEF->f1;_TE2= _TEF->f2;_TE1= _TEF->f3;_TE0= _TEF->f4;}{struct Cyc_List_List*tdl=_TEA;struct Cyc_List_List*ovrs=_TE2;struct Cyc_List_List*exs=_TE1;struct _tuple11*wc=_TE0;_TB0= pp;_TB1= _TB0->params;_TB2= _TB1.print_externC_stmts;
# 2526
if(!_TB2)goto _TL272;{
struct Cyc_PP_Doc*exs_doc;
struct Cyc_PP_Doc*ovrs_doc;
if(exs==0)goto _TL274;{struct Cyc_PP_Doc*_TEF[7];
({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[0]= _TF0;});_TB4= _tag_fat(" export ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TB4))_TF0=Cyc_PP_text(_TB4);_TEF[1]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[2]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[3]= _TF0;});_TB5= pp;_TB6= & Cyc_Absynpp_export2doc__fn;_TB7= 
_tag_fat(",",sizeof(char),2U);_TB8= exs;({__typeof__(Cyc_Absynpp_seql_map(_TB5,_TB6,_TB7,_TB8))_TF0=Cyc_Absynpp_seql_map(_TB5,_TB6,_TB7,_TB8);_TEF[4]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[5]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[6]= _TF0;});_TB9= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),7);_TB3= Cyc_PP_cat(_TB9);}
# 2530
exs_doc= _TB3;goto _TL275;
# 2533
_TL274: exs_doc= Cyc_Absynpp_rb();_TL275:
 if(ovrs==0)goto _TL276;{struct Cyc_PP_Doc*_TEF[7];
({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[0]= _TF0;});_TBB= _tag_fat(" cycdef ",sizeof(char),9U);({__typeof__(Cyc_PP_text(_TBB))_TF0=Cyc_PP_text(_TBB);_TEF[1]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[2]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[3]= _TF0;});_TBC= pp;_TBD= & Cyc_Absynpp_decl2doc__fn;_TBE= _tag_fat("",sizeof(char),1U);_TBF= ovrs;({__typeof__(Cyc_Absynpp_seql_map(_TBC,_TBD,_TBE,_TBF))_TF0=Cyc_Absynpp_seql_map(_TBC,_TBD,_TBE,_TBF);_TEF[4]= _TF0;});
({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[5]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[6]= _TF0;});_TC0= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),7);_TBA= Cyc_PP_cat(_TC0);}
# 2535
ovrs_doc= _TBA;goto _TL277;
# 2538
_TL276: ovrs_doc= Cyc_Absynpp_rb();_TL277:{struct Cyc_PP_Doc*_TEF[6];_TC2= 
_tag_fat("extern \"C include\" ",sizeof(char),20U);({__typeof__(Cyc_PP_text(_TC2))_TF0=Cyc_PP_text(_TC2);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[2]= _TF0;});_TC3= pp;_TC4= & Cyc_Absynpp_decl2doc__fn;_TC5= _tag_fat("",sizeof(char),1U);_TC6= tdl;({__typeof__(Cyc_Absynpp_seql_map(_TC3,_TC4,_TC5,_TC6))_TF0=Cyc_Absynpp_seql_map(_TC3,_TC4,_TC5,_TC6);_TEF[3]= _TF0;});
({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[4]= _TF0;});_TEF[5]= exs_doc;_TC7= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),6);_TC1= Cyc_PP_cat(_TC7);}
# 2539
s= _TC1;}goto _TL273;
# 2542
_TL272:{struct Cyc_PP_Doc*_TEF[9];_TC9= _tag_fat("/* extern \"C include\" ",sizeof(char),23U);({__typeof__(Cyc_PP_text(_TC9))_TF0=Cyc_PP_text(_TC9);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});_TCA= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TCA))_TF0=Cyc_PP_text(_TCA);_TEF[2]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[3]= _TF0;});_TCB= pp;_TCC= & Cyc_Absynpp_decl2doc__fn;_TCD= 
_tag_fat("",sizeof(char),1U);_TCE= tdl;({__typeof__(Cyc_Absynpp_seql_map(_TCB,_TCC,_TCD,_TCE))_TF0=Cyc_Absynpp_seql_map(_TCB,_TCC,_TCD,_TCE);_TEF[4]= _TF0;});({__typeof__(Cyc_PP_line_doc())_TF0=Cyc_PP_line_doc();_TEF[5]= _TF0;});_TCF= _tag_fat("/* ",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TCF))_TF0=Cyc_PP_text(_TCF);_TEF[6]= _TF0;});({__typeof__(Cyc_Absynpp_rb())_TF0=Cyc_Absynpp_rb();_TEF[7]= _TF0;});_TD0= _tag_fat(" */",sizeof(char),4U);({__typeof__(Cyc_PP_text(_TD0))_TF0=Cyc_PP_text(_TD0);_TEF[8]= _TF0;});_TD1= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),9);_TC8= Cyc_PP_cat(_TD1);}
# 2542
s= _TC8;_TL273: goto _LL0;}case 13:{struct Cyc_PP_Doc*_TEF[2];_TD3= 
# 2548
_tag_fat("__cyclone_port_on__;",sizeof(char),21U);({__typeof__(Cyc_PP_text(_TD3))_TF0=Cyc_PP_text(_TD3);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});_TD4= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_TD2= Cyc_PP_cat(_TD4);}s= _TD2;goto _LL0;case 14:{struct Cyc_PP_Doc*_TEF[2];_TD6= 
# 2551
_tag_fat("__cyclone_port_off__;",sizeof(char),22U);({__typeof__(Cyc_PP_text(_TD6))_TF0=Cyc_PP_text(_TD6);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});_TD7= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_TD5= Cyc_PP_cat(_TD7);}s= _TD5;goto _LL0;case 15:{struct Cyc_PP_Doc*_TEF[2];_TD9= 
# 2554
_tag_fat("__tempest_on__;",sizeof(char),16U);({__typeof__(Cyc_PP_text(_TD9))_TF0=Cyc_PP_text(_TD9);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});_TDA= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_TD8= Cyc_PP_cat(_TDA);}s= _TD8;goto _LL0;default:{struct Cyc_PP_Doc*_TEF[2];_TDC= 
# 2557
_tag_fat("__tempest_off__;",sizeof(char),17U);({__typeof__(Cyc_PP_text(_TDC))_TF0=Cyc_PP_text(_TDC);_TEF[0]= _TF0;});({__typeof__(Cyc_Absynpp_lb())_TF0=Cyc_Absynpp_lb();_TEF[1]= _TF0;});_TDD= _tag_fat(_TEF,sizeof(struct Cyc_PP_Doc*),2);_TDB= Cyc_PP_cat(_TDD);}s= _TDB;goto _LL0;}_LL0:;}_TDE= s;
# 2561
return _TDE;}extern _Bool Cyc_Absynpp_exists_temp_tvar_in_effect(void*);void* __attribute__((weak )) Cyc_Absynpp_exists_temp_tvar_in_effect__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Absynpp_exists_temp_tvar_in_effect(a0));}const struct _CycFn Cyc_Absynpp_exists_temp_tvar_in_effect__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_exists_temp_tvar_in_effect__entry,(void(*)(void))Cyc_Absynpp_exists_temp_tvar_in_effect};
# 2565
_Bool Cyc_Absynpp_exists_temp_tvar_in_effect(void*t){int*_T0;unsigned _T1;_Bool _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;const struct _CycFn*_T7;struct Cyc_List_List*_T8;_Bool _T9;_Bool _TA;
void*_TB=Cyc_Absyn_compress(t);struct Cyc_List_List*_TC;struct Cyc_Absyn_Tvar*_TD;_T0= (int*)_TB;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TB;_TD= _TE->f1;}{struct Cyc_Absyn_Tvar*tv=_TD;_T2= 
# 2568
Cyc_Tcutil_is_temp_tvar(tv);return _T2;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=9)goto _TL279;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _TE->f2;}{struct Cyc_List_List*l=_TC;_T7= & Cyc_Absynpp_exists_temp_tvar_in_effect__fn;_T8= l;_T9= 
# 2570
Cyc_List_exists(_T7,_T8);return _T9;}_TL279: goto _LL5;default: _LL5: _TA= (_Bool)0;
# 2572
return _TA;};}
# 2580
_Bool Cyc_Absynpp_is_anon_aggrtype(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;_Bool _T8;void*_T9;void*_TA;_Bool _TB;_Bool _TC;void*_TD;struct Cyc_Absyn_Typedefdecl*_TE;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 7: goto _LL4;case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=20)goto _TL27C;_LL4: _T8= (_Bool)1;
# 2584
return _T8;_TL27C: goto _LL7;case 8: _T9= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T9;_TE= _TF->f3;_TD= _TF->f4;}_TA= (void*)_TD;if(_TA==0)goto _TL27E;{struct Cyc_Absyn_Typedefdecl*td=_TE;void*x=_TD;_TB= 
# 2588
Cyc_Absynpp_is_anon_aggrtype(x);return _TB;}_TL27E: goto _LL7;default: _LL7: _TC= (_Bool)0;
# 2590
return _TC;};}
# 2596
static struct Cyc_List_List*Cyc_Absynpp_bubble_attributes(struct _RegionHandle*r,void*atts,struct Cyc_List_List*tms){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct _tuple0 _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;struct Cyc_List_List*_TC;struct _RegionHandle*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _RegionHandle*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct _RegionHandle*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _RegionHandle*_T19;
# 2598
if(tms==0)goto _TL280;_T0= tms;_T1= _T0->tl;if(_T1==0)goto _TL280;{struct _tuple0 _T1A;_T3= tms;
_T1A.f0= _T3->hd;_T4= tms;_T5= _T4->tl;_T1A.f1= _T5->hd;_T2= _T1A;}{struct _tuple0 _T1A=_T2;_T6= _T1A.f0;_T7= (int*)_T6;_T8= *_T7;if(_T8!=2)goto _TL282;_T9= _T1A.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=3)goto _TL284;_TD= r;{struct Cyc_List_List*_T1B=_region_malloc(_TD,0U,sizeof(struct Cyc_List_List));_TE= tms;
# 2602
_T1B->hd= _TE->hd;_T10= r;{struct Cyc_List_List*_T1C=_region_malloc(_T10,0U,sizeof(struct Cyc_List_List));_T11= tms;_T12= _T11->tl;_T1C->hd= _T12->hd;_T13= r;_T14= atts;_T15= tms;_T16= _T15->tl;_T17= _T16->tl;({__typeof__(Cyc_Absynpp_bubble_attributes(_T13,_T14,_T17))_T1D=Cyc_Absynpp_bubble_attributes(_T13,_T14,_T17);_T1C->tl= _T1D;});_TF= (struct Cyc_List_List*)_T1C;}_T1B->tl= _TF;_TC= (struct Cyc_List_List*)_T1B;}
# 2601
return _TC;_TL284: goto _LL3;_TL282: _LL3: goto _LL0;_LL0:;}goto _TL281;_TL280: _TL281: _T19= r;{struct Cyc_List_List*_T1A=_region_malloc(_T19,0U,sizeof(struct Cyc_List_List));
# 2607
_T1A->hd= atts;_T1A->tl= tms;_T18= (struct Cyc_List_List*)_T1A;}return _T18;}
# 2610
static void Cyc_Absynpp_rewrite_temp_tvar(struct Cyc_Absyn_Tvar*t){_Bool _T0;struct _fat_ptr _T1;struct Cyc_Absyn_Tvar*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;size_t _T8;unsigned char*_T9;char*_TA;struct Cyc_Absyn_Tvar*_TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= 
# 2612
Cyc_Tcutil_is_temp_tvar(t);if(_T0)goto _TL286;else{goto _TL288;}
_TL288: return;_TL286: _T1= 
# 2615
_tag_fat("`",sizeof(char),2U);_T2= t;_T3= _T2->name;_T4= *_T3;{struct _fat_ptr s=Cyc_strconcat(_T1,_T4);_T5= s;{struct _fat_ptr _TE=_fat_ptr_plus(_T5,sizeof(char),1U);_T6= _check_fat_subscript(_TE,sizeof(char),0U);_T7= (char*)_T6;{char _TF=*_T7;char _T10='t';_T8= _get_fat_size(_TE,sizeof(char));if(_T8!=1U)goto _TL289;if(_TF!=0)goto _TL289;if(_T10==0)goto _TL289;_throw_arraybounds();goto _TL28A;_TL289: _TL28A: _T9= _TE.curr;_TA= (char*)_T9;*_TA= _T10;}}_TB= t;{struct _fat_ptr*_TE=_cycalloc(sizeof(struct _fat_ptr));_TD= s;
# 2617
*_TE= _TD;_TC= (struct _fat_ptr*)_TE;}_TB->name= _TC;}}static void Cyc_Absynpp_rewrite_temp_tvar(struct Cyc_Absyn_Tvar*);static void Cyc_Absynpp_rewrite_temp_tvar__entry(const struct _CycFn*self,void*a0){Cyc_Absynpp_rewrite_temp_tvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Absynpp_rewrite_temp_tvar__fn={(void(*)(void))Cyc_Absynpp_rewrite_temp_tvar__entry,(void(*)(void))Cyc_Absynpp_rewrite_temp_tvar};
# 2621
struct _tuple13 Cyc_Absynpp_to_tms(struct Cyc_Absynpp_Printer*pp,struct _RegionHandle*r,struct Cyc_Absyn_Tqual tq,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;struct Cyc_Absyn_ArrayInfo _T6;struct Cyc_Absyn_ArrayInfo _T7;struct Cyc_Absyn_ArrayInfo _T8;struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_T9;struct _RegionHandle*_TA;struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_TB;struct _RegionHandle*_TC;struct _tuple13 _TD;struct Cyc_List_List*_TE;struct _RegionHandle*_TF;void*_T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_List_List*_T14;struct _RegionHandle*_T15;struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_T16;struct _RegionHandle*_T17;struct _tuple13 _T18;void*_T19;struct Cyc_Absyn_FnInfo _T1A;struct Cyc_Absyn_FnInfo _T1B;struct Cyc_Absyn_FnInfo _T1C;struct Cyc_Absyn_FnInfo _T1D;struct Cyc_Absyn_FnInfo _T1E;struct Cyc_Absyn_FnInfo _T1F;struct Cyc_Absyn_FnInfo _T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_FnInfo _T22;struct Cyc_Absyn_FnInfo _T23;struct Cyc_Absyn_FnInfo _T24;struct Cyc_Absyn_FnInfo _T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absynpp_Printer*_T28;struct Cyc_Absynpp_Params _T29;_Bool _T2A;_Bool _T2B;struct Cyc_Absynpp_Printer*_T2C;struct Cyc_Absynpp_Params _T2D;_Bool _T2E;const struct _CycFn*_T2F;struct Cyc_List_List*_T30;enum Cyc_Flags_C_Compilers _T31;struct _RegionHandle*_T32;struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T33;struct _RegionHandle*_T34;void*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct _RegionHandle*_T38;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T39;struct _RegionHandle*_T3A;struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T3B;struct _RegionHandle*_T3C;struct Cyc_List_List*_T3D;struct _RegionHandle*_T3E;struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T3F;struct _RegionHandle*_T40;struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T41;struct _RegionHandle*_T42;struct Cyc_List_List*_T43;int*_T44;unsigned _T45;struct Cyc_List_List*_T46;struct _RegionHandle*_T47;struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T48;struct _RegionHandle*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;struct _RegionHandle*_T4E;struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_T4F;struct _RegionHandle*_T50;struct _tuple13 _T51;void*_T52;struct _tuple13 _T53;struct _tuple13 _T54;void*_T55;struct Cyc_Absynpp_Printer*_T56;struct Cyc_Absynpp_Params _T57;_Bool _T58;struct _tuple13 _T59;struct Cyc_Absyn_Tqual _T5A;_Bool _T5B;struct Cyc_Absyn_Tqual _T5C;struct _tuple13 _T5D;struct _tuple13 _T5E;struct Cyc_Absyn_Typedefdecl*_T5F;struct _tuple1*_T60;int _T61;struct Cyc_List_List*_T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_Absyn_Exp*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;struct Cyc_Absyn_VarargInfo*_T69;_Bool _T6A;struct Cyc_List_List*_T6B;struct Cyc_Absyn_PtrAtts _T6C;unsigned _T6D;void*_T6E;void*_T6F;struct Cyc_Absyn_Tqual _T70;void*_T71;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T72=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3;_T4= _T72->f1;_T71= _T4.elt_type;_T5= _T72->f1;_T70= _T5.tq;_T6= _T72->f1;_T6F= _T6.num_elts;_T7= _T72->f1;_T6E= _T7.zero_term;_T8= _T72->f1;_T6D= _T8.zt_loc;}{void*t2=_T71;struct Cyc_Absyn_Tqual tq2=_T70;struct Cyc_Absyn_Exp*e=_T6F;void*zeroterm=_T6E;unsigned ztl=_T6D;
# 2626
struct _tuple13 _T72=Cyc_Absynpp_to_tms(pp,r,tq2,t2);struct Cyc_List_List*_T73;void*_T74;struct Cyc_Absyn_Tqual _T75;_T75= _T72.f0;_T74= _T72.f1;_T73= _T72.f2;{struct Cyc_Absyn_Tqual tq3=_T75;void*t3=_T74;struct Cyc_List_List*tml3=_T73;
void*tm;
if(e!=0)goto _TL28C;_TA= r;{struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*_T76=_region_malloc(_TA,0U,sizeof(struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct));_T76->tag= 0;
_T76->f1= zeroterm;_T76->f2= ztl;_T9= (struct Cyc_Absyn_Carray_mod_Absyn_Type_modifier_struct*)_T76;}tm= (void*)_T9;goto _TL28D;
# 2631
_TL28C: _TC= r;{struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*_T76=_region_malloc(_TC,0U,sizeof(struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct));_T76->tag= 1;_T76->f1= e;_T76->f2= zeroterm;_T76->f3= ztl;_TB= (struct Cyc_Absyn_ConstArray_mod_Absyn_Type_modifier_struct*)_T76;}tm= (void*)_TB;_TL28D:{struct _tuple13 _T76;
_T76.f0= tq3;_T76.f1= t3;_TF= r;{struct Cyc_List_List*_T77=_region_malloc(_TF,0U,sizeof(struct Cyc_List_List));_T77->hd= tm;_T77->tl= tml3;_TE= (struct Cyc_List_List*)_T77;}_T76.f2= _TE;_TD= _T76;}return _TD;}}case 4: _T10= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T72=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T10;_T11= _T72->f1;_T71= _T11.elt_type;_T12= _T72->f1;_T70= _T12.elt_tq;_T13= _T72->f1;_T6C= _T13.ptr_atts;}{void*t2=_T71;struct Cyc_Absyn_Tqual tq2=_T70;struct Cyc_Absyn_PtrAtts ptratts=_T6C;
# 2635
struct _tuple13 _T72=Cyc_Absynpp_to_tms(pp,r,tq2,t2);struct Cyc_List_List*_T73;void*_T74;struct Cyc_Absyn_Tqual _T75;_T75= _T72.f0;_T74= _T72.f1;_T73= _T72.f2;{struct Cyc_Absyn_Tqual tq3=_T75;void*t3=_T74;struct Cyc_List_List*tml3=_T73;_T15= r;{struct Cyc_List_List*_T76=_region_malloc(_T15,0U,sizeof(struct Cyc_List_List));_T17= r;{struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*_T77=_region_malloc(_T17,0U,sizeof(struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct));_T77->tag= 2;
_T77->f1= ptratts;_T77->f2= tq;_T16= (struct Cyc_Absyn_Pointer_mod_Absyn_Type_modifier_struct*)_T77;}_T76->hd= (void*)_T16;_T76->tl= tml3;_T14= (struct Cyc_List_List*)_T76;}tml3= _T14;{struct _tuple13 _T76;
_T76.f0= tq3;_T76.f1= t3;_T76.f2= tml3;_T18= _T76;}return _T18;}}case 6: _T19= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T72=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T19;_T1A= _T72->f1;_T71= _T1A.tvars;_T1B= _T72->f1;_T6F= _T1B.effect;_T1C= _T72->f1;_T70= _T1C.ret_tqual;_T1D= _T72->f1;_T6E= _T1D.ret_type;_T1E= _T72->f1;_T6B= _T1E.args;_T1F= _T72->f1;_T6A= _T1F.c_varargs;_T20= _T72->f1;_T69= _T20.cyc_varargs;_T21= _T72->f1;_T68= _T21.qual_bnd;_T22= _T72->f1;_T67= _T22.attributes;_T23= _T72->f1;_T66= _T23.checks_clause;_T24= _T72->f1;_T65= _T24.requires_clause;_T25= _T72->f1;_T64= _T25.ensures_clause;_T26= _T72->f1;_T63= _T26.throws_clause;_T27= _T72->f1;_T62= _T27.effconstr;}{struct Cyc_List_List*typvars=_T71;void*effopt=_T6F;struct Cyc_Absyn_Tqual t2qual=_T70;void*t2=_T6E;struct Cyc_List_List*args=_T6B;_Bool c_varargs=_T6A;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T69;struct Cyc_List_List*qb=_T68;struct Cyc_List_List*fn_atts=_T67;struct Cyc_Absyn_Exp*chk=_T66;struct Cyc_Absyn_Exp*req=_T65;struct Cyc_Absyn_Exp*ens=_T64;struct Cyc_Absyn_Exp*thrws=_T63;struct Cyc_List_List*effc=_T62;_T28= pp;_T29= _T28->params;_T2A= _T29.print_all_tvars;
# 2642
if(_T2A)goto _TL28E;else{goto _TL290;}
# 2646
_TL290: if(effopt==0)goto _TL293;else{goto _TL294;}_TL294: _T2B= Cyc_Absynpp_exists_temp_tvar_in_effect(effopt);if(_T2B)goto _TL293;else{goto _TL291;}
_TL293: effopt= 0;
typvars= 0;goto _TL292;_TL291: _TL292: goto _TL28F;
# 2650
_TL28E: _T2C= pp;_T2D= _T2C->params;_T2E= _T2D.rewrite_temp_tvars;if(!_T2E)goto _TL295;_T2F= & Cyc_Absynpp_rewrite_temp_tvar__fn;_T30= typvars;
# 2653
Cyc_List_iter(_T2F,_T30);goto _TL296;_TL295: _TL296: _TL28F: {
# 2656
struct _tuple13 _T72=Cyc_Absynpp_to_tms(pp,r,t2qual,t2);struct Cyc_List_List*_T73;void*_T74;struct Cyc_Absyn_Tqual _T75;_T75= _T72.f0;_T74= _T72.f1;_T73= _T72.f2;{struct Cyc_Absyn_Tqual tq3=_T75;void*t3=_T74;struct Cyc_List_List*tml3=_T73;
struct Cyc_List_List*tms=tml3;_T31= Cyc_Flags_c_compiler;if(_T31!=Cyc_Flags_Gcc_c)goto _TL297;
# 2671
if(fn_atts==0)goto _TL299;_T32= r;_T34= r;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T76=_region_malloc(_T34,0U,sizeof(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct));_T76->tag= 5;
_T76->f1= 0U;_T76->f2= fn_atts;_T33= (struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T76;}_T35= (void*)_T33;_T36= tms;tms= Cyc_Absynpp_bubble_attributes(_T32,_T35,_T36);goto _TL29A;_TL299: _TL29A: _T38= r;{struct Cyc_List_List*_T76=_region_malloc(_T38,0U,sizeof(struct Cyc_List_List));_T3A= r;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T77=_region_malloc(_T3A,0U,sizeof(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct));_T77->tag= 3;_T3C= r;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T78=_region_malloc(_T3C,0U,sizeof(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct));_T78->tag= 1;
# 2674
_T78->f1= args;_T78->f2= c_varargs;_T78->f3= cyc_varargs;_T78->f4= effopt;
_T78->f5= effc;_T78->f6= qb;_T78->f7= chk;_T78->f8= req;_T78->f9= ens;_T78->f10= thrws;_T3B= (struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T78;}
# 2674
_T77->f1= (void*)_T3B;_T39= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T77;}_T76->hd= (void*)_T39;
# 2676
_T76->tl= tms;_T37= (struct Cyc_List_List*)_T76;}
# 2673
tms= _T37;goto _LL16;_TL297: _T3E= r;{struct Cyc_List_List*_T76=_region_malloc(_T3E,0U,sizeof(struct Cyc_List_List));_T40= r;{struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*_T77=_region_malloc(_T40,0U,sizeof(struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct));_T77->tag= 3;_T42= r;{struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*_T78=_region_malloc(_T42,0U,sizeof(struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct));_T78->tag= 1;
# 2680
_T78->f1= args;_T78->f2= c_varargs;_T78->f3= cyc_varargs;_T78->f4= effopt;
_T78->f5= effc;_T78->f6= qb;_T78->f7= chk;_T78->f8= req;_T78->f9= ens;_T78->f10= thrws;_T41= (struct Cyc_Absyn_WithTypes_Absyn_Funcparams_struct*)_T78;}
# 2680
_T77->f1= (void*)_T41;_T3F= (struct Cyc_Absyn_Function_mod_Absyn_Type_modifier_struct*)_T77;}_T76->hd= (void*)_T3F;
# 2682
_T76->tl= tms;_T3D= (struct Cyc_List_List*)_T76;}
# 2679
tms= _T3D;
# 2683
_TL29E: if(fn_atts!=0)goto _TL29C;else{goto _TL29D;}
_TL29C: _T43= fn_atts;{void*_T76=_T43->hd;_T44= (int*)_T76;_T45= *_T44;switch(_T45){case 1: goto _LL1F;case 2: _LL1F: goto _LL21;case 3: _LL21: _T47= r;{struct Cyc_List_List*_T77=_region_malloc(_T47,0U,sizeof(struct Cyc_List_List));_T49= r;{struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*_T78=_region_malloc(_T49,0U,sizeof(struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct));_T78->tag= 5;
# 2688
_T78->f1= 0U;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));_T4B= fn_atts;_T79->hd= _T4B->hd;_T79->tl= 0;_T4A= (struct Cyc_List_List*)_T79;}_T78->f2= _T4A;_T48= (struct Cyc_Absyn_Attributes_mod_Absyn_Type_modifier_struct*)_T78;}_T77->hd= (void*)_T48;_T77->tl= tms;_T46= (struct Cyc_List_List*)_T77;}tms= _T46;goto AfterAtts;default: goto _LL1B;}_LL1B:;}_T4C= fn_atts;
# 2683
fn_atts= _T4C->tl;goto _TL29E;_TL29D: goto _LL16;_LL16:
# 2696
 AfterAtts:
 if(typvars==0)goto _TL2A0;_T4E= r;{struct Cyc_List_List*_T76=_region_malloc(_T4E,0U,sizeof(struct Cyc_List_List));_T50= r;{struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*_T77=_region_malloc(_T50,0U,sizeof(struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct));_T77->tag= 4;
_T77->f1= typvars;_T77->f2= 0U;_T77->f3= (_Bool)1;_T4F= (struct Cyc_Absyn_TypeParams_mod_Absyn_Type_modifier_struct*)_T77;}_T76->hd= (void*)_T4F;_T76->tl= tms;_T4D= (struct Cyc_List_List*)_T76;}tms= _T4D;goto _TL2A1;_TL2A0: _TL2A1:{struct _tuple13 _T76;
# 2700
_T76.f0= tq3;_T76.f1= t3;_T76.f2= tms;_T51= _T76;}return _T51;}}}case 1: _T52= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T72=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T52;_T71= _T72->f1;_T6F= _T72->f2;_T61= _T72->f3;}{struct Cyc_Core_Opt*k=_T71;void*topt=_T6F;int i=_T61;
# 2703
if(topt!=0)goto _TL2A2;{struct _tuple13 _T72;_T72.f0= tq;_T72.f1= t;_T72.f2= 0;_T54= _T72;}_T53= _T54;goto _TL2A3;_TL2A2: _T53= Cyc_Absynpp_to_tms(pp,r,tq,topt);_TL2A3: return _T53;}case 8: _T55= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T72=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T55;_T60= _T72->f1;_T6B= _T72->f2;_T5F= _T72->f3;_T71= _T72->f4;}{struct _tuple1*n=_T60;struct Cyc_List_List*ts=_T6B;struct Cyc_Absyn_Typedefdecl*td=_T5F;void*topt=_T71;
# 2709
if(topt==0)goto _TL2A6;else{goto _TL2A7;}_TL2A7: _T56= pp;_T57= _T56->params;_T58= _T57.expand_typedefs;if(_T58)goto _TL2A4;else{goto _TL2A6;}
_TL2A6:{struct _tuple13 _T72;_T72.f0= tq;_T72.f1= t;_T72.f2= 0;_T59= _T72;}return _T59;_TL2A4: _T5A= tq;_T5B= _T5A.real_const;
if(!_T5B)goto _TL2A8;_T5C= tq;
tq.print_const= _T5C.real_const;goto _TL2A9;_TL2A8: _TL2A9: _T5D= 
Cyc_Absynpp_to_tms(pp,r,tq,topt);return _T5D;}default:{struct _tuple13 _T72;
# 2716
_T72.f0= tq;_T72.f1= t;_T72.f2= 0;_T5E= _T72;}return _T5E;};}
# 2720
static _Bool Cyc_Absynpp_is_char_ptr(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;_Bool _T5;void*_T6;struct Cyc_Absyn_PtrInfo _T7;_Bool _T8;void*_T9;int*_TA;unsigned _TB;void*_TC;void*_TD;void*_TE;void*_TF;void*_T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;void*_T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T18;enum Cyc_Absyn_Size_of _T19;_Bool _T1A;_Bool _T1B;_Bool _T1C;void*_T1D;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T1D= _T1E->f2;}_T4= (void*)_T1D;if(_T4==0)goto _TL2AB;{void*def=_T1D;_T5= 
# 2724
Cyc_Absynpp_is_char_ptr(def);return _T5;}_TL2AB: goto _LL5;case 4: _T6= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= _T1E->f1;_T1D= _T7.elt_type;}{void*elt_typ=_T1D;
# 2726
_TL2AD: _T8= (_Bool)1;if(_T8)goto _TL2AE;else{goto _TL2AF;}
_TL2AE:{void*_T1E;_T9= elt_typ;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 1: _TC= elt_typ;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TC;_T1E= _T1F->f2;}_TD= (void*)_T1E;if(_TD==0)goto _TL2B1;{void*t=_T1E;
# 2729
elt_typ= t;goto _TL2AD;}_TL2B1: goto _LLE;case 8: _TE= elt_typ;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE;_T1E= _T1F->f4;}_TF= (void*)_T1E;if(_TF==0)goto _TL2B3;{void*t=_T1E;
# 2732
elt_typ= t;goto _TL2AD;}_TL2B3: goto _LLE;case 0: _T10= elt_typ;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=1)goto _TL2B5;_T15= elt_typ;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T17= _T16->f1;_T18= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T17;_T19= _T18->f2;if(_T19!=Cyc_Absyn_Char_sz)goto _TL2B7;_T1A= (_Bool)1;
# 2736
return _T1A;_TL2B7: goto _LLE;_TL2B5: goto _LLE;default: _LLE: _T1B= (_Bool)0;
# 2739
return _T1B;};}goto _TL2AD;_TL2AF:;}default: _LL5: _T1C= (_Bool)0;
# 2742
return _T1C;};}
# 2746
struct Cyc_PP_Doc*Cyc_Absynpp_tqtd2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Tqual tq,void*typ,struct Cyc_Core_Opt*dopt){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;struct Cyc_Absynpp_Printer*_T4;_Bool _T5;struct Cyc_PP_Doc*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;struct _RegionHandle _TB=_new_region(0U,"temp");struct _RegionHandle*temp=& _TB;_push_region(temp);{
# 2749
struct _tuple13 _TC=Cyc_Absynpp_to_tms(pp,temp,tq,typ);struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Tqual _TF;_TF= _TC.f0;_TE= _TC.f1;_TD= _TC.f2;{struct Cyc_Absyn_Tqual tq=_TF;void*t=_TE;struct Cyc_List_List*tms=_TD;
tms= Cyc_List_imp_rev(tms);
if(tms!=0)goto _TL2B9;if(dopt!=0)goto _TL2B9;{struct Cyc_PP_Doc*_T10[2];
({__typeof__(Cyc_Absynpp_tqual2doc(tq))_T11=Cyc_Absynpp_tqual2doc(tq);_T10[0]= _T11;});({__typeof__(Cyc_Absynpp_ntyp2doc(pp,t))_T11=Cyc_Absynpp_ntyp2doc(pp,t);_T10[1]= _T11;});_T1= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),2);_T0= Cyc_PP_cat(_T1);}{struct Cyc_PP_Doc*_T10=_T0;_npop_handler(0);return _T10;}_TL2B9:{struct Cyc_PP_Doc*_T10[4];
({__typeof__(Cyc_Absynpp_tqual2doc(tq))_T11=Cyc_Absynpp_tqual2doc(tq);_T10[0]= _T11;});({__typeof__(Cyc_Absynpp_ntyp2doc(pp,t))_T11=Cyc_Absynpp_ntyp2doc(pp,t);_T10[1]= _T11;});_T3= _tag_fat(" ",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T3))_T11=Cyc_PP_text(_T3);_T10[2]= _T11;});_T4= pp;_T5= 
Cyc_Absynpp_is_char_ptr(typ);if(dopt!=0)goto _TL2BB;_T6= Cyc_PP_nil_doc();goto _TL2BC;_TL2BB: _T7= dopt;_T8= _T7->v;_T6= (struct Cyc_PP_Doc*)_T8;_TL2BC: _T9= tms;({__typeof__(Cyc_Absynpp_dtms2doc(_T4,_T5,_T6,_T9))_T11=Cyc_Absynpp_dtms2doc(_T4,_T5,_T6,_T9);_T10[3]= _T11;});_TA= _tag_fat(_T10,sizeof(struct Cyc_PP_Doc*),4);_T2= Cyc_PP_cat(_TA);}{struct Cyc_PP_Doc*_T10=_T2;_npop_handler(0);return _T10;}}}_pop_region();}
# 2757
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfield2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_PP_Doc*_T2;struct Cyc_Absyn_Exp*_T3;uintptr_t _T4;struct Cyc_PP_Doc*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_PP_Doc*_T8;struct Cyc_Absyn_Exp*_T9;uintptr_t _TA;struct Cyc_PP_Doc*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;enum Cyc_Flags_C_Compilers _TE;struct Cyc_PP_Doc*_TF;struct Cyc_Absynpp_Printer*_T10;struct Cyc_Absyn_Aggrfield*_T11;struct Cyc_Absyn_Tqual _T12;struct Cyc_Absyn_Aggrfield*_T13;void*_T14;struct Cyc_Core_Opt*_T15;struct Cyc_Absyn_Aggrfield*_T16;struct _fat_ptr*_T17;struct Cyc_Absyn_Aggrfield*_T18;struct Cyc_List_List*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct Cyc_PP_Doc*_T1C;struct Cyc_Absyn_Aggrfield*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Absynpp_Printer*_T1F;struct Cyc_Absyn_Aggrfield*_T20;struct Cyc_Absyn_Tqual _T21;struct Cyc_Absyn_Aggrfield*_T22;void*_T23;struct Cyc_Core_Opt*_T24;struct Cyc_Absyn_Aggrfield*_T25;struct _fat_ptr*_T26;struct _fat_ptr _T27;struct _fat_ptr _T28;_T0= f;{
struct Cyc_Absyn_Exp*req=_T0->requires_clause;_T1= f;{
struct Cyc_Absyn_Exp*wid=_T1->width;_T3= req;_T4= (uintptr_t)_T3;
if(!_T4)goto _TL2BD;{struct Cyc_PP_Doc*_T29[2];_T6= _tag_fat("@requires ",sizeof(char),11U);({__typeof__(Cyc_PP_text(_T6))_T2A=Cyc_PP_text(_T6);_T29[0]= _T2A;});({__typeof__(Cyc_Absynpp_exp2doc(pp,req))_T2A=Cyc_Absynpp_exp2doc(pp,req);_T29[1]= _T2A;});_T7= _tag_fat(_T29,sizeof(struct Cyc_PP_Doc*),2);_T5= Cyc_PP_cat(_T7);}_T2= _T5;goto _TL2BE;_TL2BD: _T2= Cyc_PP_nil_doc();_TL2BE: {struct Cyc_PP_Doc*requires_doc=_T2;_T9= wid;_TA= (uintptr_t)_T9;
if(!_TA)goto _TL2BF;{struct Cyc_PP_Doc*_T29[2];_TC= _tag_fat(":",sizeof(char),2U);({__typeof__(Cyc_PP_text(_TC))_T2A=Cyc_PP_text(_TC);_T29[0]= _T2A;});({__typeof__(Cyc_Absynpp_exp2doc(pp,wid))_T2A=Cyc_Absynpp_exp2doc(pp,wid);_T29[1]= _T2A;});_TD= _tag_fat(_T29,sizeof(struct Cyc_PP_Doc*),2);_TB= Cyc_PP_cat(_TD);}_T8= _TB;goto _TL2C0;_TL2BF: _T8= Cyc_PP_nil_doc();_TL2C0: {struct Cyc_PP_Doc*width_doc=_T8;_TE= Cyc_Flags_c_compiler;if(_TE!=Cyc_Flags_Gcc_c)goto _TL2C1;{struct Cyc_PP_Doc*_T29[5];_T10= pp;_T11= f;_T12= _T11->tq;_T13= f;_T14= _T13->type;{struct Cyc_Core_Opt*_T2A=_cycalloc(sizeof(struct Cyc_Core_Opt));_T16= f;_T17= _T16->name;
# 2765
({__typeof__(Cyc_PP_textptr(_T17))_T2B=Cyc_PP_textptr(_T17);_T2A->v= _T2B;});_T15= (struct Cyc_Core_Opt*)_T2A;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T10,_T12,_T14,_T15))_T2A=Cyc_Absynpp_tqtd2doc(_T10,_T12,_T14,_T15);_T29[0]= _T2A;});_T29[1]= width_doc;_T18= f;_T19= _T18->attributes;
({__typeof__(Cyc_Absynpp_atts2doc(_T19))_T2A=Cyc_Absynpp_atts2doc(_T19);_T29[2]= _T2A;});_T29[3]= requires_doc;_T1A= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T1A))_T2A=Cyc_PP_text(_T1A);_T29[4]= _T2A;});_T1B= _tag_fat(_T29,sizeof(struct Cyc_PP_Doc*),5);_TF= Cyc_PP_cat(_T1B);}
# 2765
return _TF;_TL2C1:{struct Cyc_PP_Doc*_T29[5];_T1D= f;_T1E= _T1D->attributes;
# 2768
({__typeof__(Cyc_Absynpp_atts2doc(_T1E))_T2A=Cyc_Absynpp_atts2doc(_T1E);_T29[0]= _T2A;});_T1F= pp;_T20= f;_T21= _T20->tq;_T22= f;_T23= _T22->type;{struct Cyc_Core_Opt*_T2A=_cycalloc(sizeof(struct Cyc_Core_Opt));_T25= f;_T26= _T25->name;({__typeof__(Cyc_PP_textptr(_T26))_T2B=Cyc_PP_textptr(_T26);_T2A->v= _T2B;});_T24= (struct Cyc_Core_Opt*)_T2A;}({__typeof__(Cyc_Absynpp_tqtd2doc(_T1F,_T21,_T23,_T24))_T2A=Cyc_Absynpp_tqtd2doc(_T1F,_T21,_T23,_T24);_T29[1]= _T2A;});
_T29[2]= width_doc;_T29[3]= requires_doc;_T27= _tag_fat(";",sizeof(char),2U);({__typeof__(Cyc_PP_text(_T27))_T2A=Cyc_PP_text(_T27);_T29[4]= _T2A;});_T28= _tag_fat(_T29,sizeof(struct Cyc_PP_Doc*),5);_T1C= Cyc_PP_cat(_T28);}
# 2768
return _T1C;;}}}}}void* __attribute__((weak )) Cyc_Absynpp_aggrfield2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_aggrfield2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}const struct _CycFn Cyc_Absynpp_aggrfield2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_aggrfield2doc__entry,(void(*)(void))Cyc_Absynpp_aggrfield2doc};
# 2773
struct Cyc_PP_Doc*Cyc_Absynpp_aggrfields2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*fields){struct Cyc_Absynpp_Printer*_T0;const struct _CycFn*_T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= & Cyc_Absynpp_aggrfield2doc__fn;_T2= 
_tag_fat("",sizeof(char),1U);_T3= fields;_T4= Cyc_Absynpp_seql_map(_T0,_T1,_T2,_T3);return _T4;}
# 2777
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefield2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_Absyn_Datatypefield*f){struct Cyc_PP_Doc*_T0;struct Cyc_Absyn_Datatypefield*_T1;enum Cyc_Absyn_Scope _T2;struct Cyc_Absynpp_Printer*_T3;struct Cyc_Absyn_Datatypefield*_T4;struct _tuple1*_T5;struct Cyc_Absyn_Datatypefield*_T6;struct Cyc_List_List*_T7;struct Cyc_Absynpp_Printer*_T8;struct Cyc_Absyn_Datatypefield*_T9;struct Cyc_List_List*_TA;struct _fat_ptr _TB;{struct Cyc_PP_Doc*_TC[3];_T1= f;_T2= _T1->sc;
({__typeof__(Cyc_Absynpp_scope2doc(_T2))_TD=Cyc_Absynpp_scope2doc(_T2);_TC[0]= _TD;});_T3= pp;_T4= f;_T5= _T4->name;({__typeof__(Cyc_Absynpp_typedef_name2doc(_T3,_T5))_TD=Cyc_Absynpp_typedef_name2doc(_T3,_T5);_TC[1]= _TD;});_T6= f;_T7= _T6->typs;
if(_T7!=0)goto _TL2C3;({__typeof__(Cyc_PP_nil_doc())_TD=Cyc_PP_nil_doc();_TC[2]= _TD;});goto _TL2C4;_TL2C3: _T8= pp;_T9= f;_TA= _T9->typs;({__typeof__(Cyc_Absynpp_args2doc(_T8,_TA))_TD=Cyc_Absynpp_args2doc(_T8,_TA);_TC[2]= _TD;});_TL2C4: _TB= _tag_fat(_TC,sizeof(struct Cyc_PP_Doc*),3);_T0= Cyc_PP_cat(_TB);}
# 2778
return _T0;}void* __attribute__((weak )) Cyc_Absynpp_datatypefield2doc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Absynpp_datatypefield2doc((struct Cyc_Absynpp_Printer*)a0,(struct Cyc_Absyn_Datatypefield*)a1);}const struct _CycFn Cyc_Absynpp_datatypefield2doc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_datatypefield2doc__entry,(void(*)(void))Cyc_Absynpp_datatypefield2doc};
# 2782
struct Cyc_PP_Doc*Cyc_Absynpp_datatypefields2doc(struct Cyc_Absynpp_Printer*pp,struct Cyc_List_List*fields){struct Cyc_Absynpp_Printer*_T0;const struct _CycFn*_T1;struct _fat_ptr _T2;struct Cyc_List_List*_T3;struct Cyc_PP_Doc*_T4;_T0= pp;_T1= & Cyc_Absynpp_datatypefield2doc__fn;_T2= 
_tag_fat(",",sizeof(char),2U);_T3= fields;_T4= Cyc_Absynpp_seql_map(_T0,_T1,_T2,_T3);return _T4;}
# 2787
void Cyc_Absynpp_decllist2file(struct Cyc_Absynpp_Params*params,struct Cyc_List_List*tdl,struct Cyc___cycFILE*f){struct Cyc_Absynpp_Printer*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Decl*_T3;struct Cyc_PP_Doc*_T4;struct Cyc___cycFILE*_T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;
struct Cyc_Absynpp_Printer*pp=Cyc_Absynpp_new_printer(params);
_TL2C8: if(tdl!=0)goto _TL2C6;else{goto _TL2C7;}
_TL2C6: _T0= pp;_T1= tdl;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Decl*)_T2;_T4= Cyc_Absynpp_decl2doc(_T0,_T3);_T5= f;Cyc_PP_file_of_doc(_T4,72,_T5);_T6= f;_T7= 
_tag_fat("\n",sizeof(char),2U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);_T9= tdl;
# 2789
tdl= _T9->tl;goto _TL2C8;_TL2C7:;}
# 2795
struct _fat_ptr Cyc_Absynpp_decllist2string(struct Cyc_List_List*tdl){struct _fat_ptr _T0;const struct _CycFn*_T1;struct Cyc_Absynpp_Printer*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;struct _fat_ptr _T7;_T0= 
_tag_fat("",sizeof(char),1U);_T1= & Cyc_Absynpp_decl2doc__fn;_T2= Cyc_Absynpp_message_printer();_T3= (void*)_T2;_T4= tdl;_T5= Cyc_List_map_c(_T1,_T3,_T4);_T6= Cyc_PP_seql(_T0,_T5);_T7= Cyc_PP_string_of_doc(_T6,72);return _T7;}
# 2799
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*e){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;_T0= Cyc_Absynpp_message_printer();_T1= e;_T2= Cyc_Absynpp_exp2doc(_T0,_T1);_T3= Cyc_PP_string_of_doc(_T2,72);return _T3;}
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*s){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absyn_Stmt*_T1;_Bool _T2;_Bool _T3;struct Cyc_PP_Doc*_T4;struct _fat_ptr _T5;_T0= 
Cyc_Absynpp_message_printer();_T1= s;_T2= (_Bool)0;_T3= (_Bool)0;_T4= Cyc_Absynpp_stmt2doc(_T0,_T1,_T2,0,_T3);_T5= Cyc_PP_string_of_doc(_T4,72);return _T5;}
# 2803
struct _fat_ptr Cyc_Absynpp_typ2string(void*t){struct Cyc_Absynpp_Params*_T0;struct Cyc_Absynpp_Params*_T1;void*_T2;struct _fat_ptr _T3;_T0= & Cyc_Absynpp_tc_params_r;_T1= (struct Cyc_Absynpp_Params*)_T0;_T2= t;_T3= Cyc_Absynpp_typ2string_with(_T1,_T2);return _T3;}
struct _fat_ptr Cyc_Absynpp_typ2string_with(struct Cyc_Absynpp_Params*params,void*t){struct Cyc_Absynpp_Printer*_T0;void*_T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;_T0= 
Cyc_Absynpp_message_printer_with(params);_T1= t;_T2= Cyc_Absynpp_typ2doc(_T0,_T1);_T3= Cyc_PP_string_of_doc(_T2,72);return _T3;}
# 2807
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*t){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;_T0= Cyc_Absynpp_message_printer();_T1= t;_T2= Cyc_Absynpp_tvar2doc(_T0,_T1);_T3= Cyc_PP_string_of_doc(_T2,72);return _T3;}
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple1*q){struct Cyc_Absynpp_Printer*_T0;struct _tuple1*_T1;struct _fat_ptr _T2;_T0= Cyc_Absynpp_message_printer();_T1= q;_T2= Cyc_Absynpp_qvar2str(_T0,_T1);return _T2;}
struct _fat_ptr Cyc_Absynpp_prim2string(enum Cyc_Absyn_Primop p){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_prim2doc(p);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_pat2string(struct Cyc_Absyn_Pat*p){struct Cyc_Absynpp_Printer*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;_T0= Cyc_Absynpp_message_printer();_T1= p;_T2= Cyc_Absynpp_pat2doc(_T0,_T1);_T3= Cyc_PP_string_of_doc(_T2,72);return _T3;}
struct _fat_ptr Cyc_Absynpp_scope2string(enum Cyc_Absyn_Scope s){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_scope2doc(s);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_cnst2string(union Cyc_Absyn_Cnst c){struct Cyc_PP_Doc*_T0;struct _fat_ptr _T1;_T0= Cyc_Absynpp_cnst2doc(c);_T1= Cyc_PP_string_of_doc(_T0,72);return _T1;}
struct _fat_ptr Cyc_Absynpp_rgnpo2string(struct Cyc_List_List*po){struct Cyc_Absynpp_Printer*_T0;struct Cyc_List_List*_T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;_T0= 
Cyc_Absynpp_message_printer();_T1= po;_T2= Cyc_Absynpp_rgnpo2doc(_T0,_T1);_T3= Cyc_PP_string_of_doc(_T2,72);return _T3;}
# 2816
struct _fat_ptr Cyc_Absynpp_effconstr2string(struct Cyc_List_List*effc){struct Cyc_Absynpp_Printer*_T0;struct Cyc_List_List*_T1;struct Cyc_PP_Doc*_T2;struct _fat_ptr _T3;_T0= 
Cyc_Absynpp_message_printer();_T1= effc;_T2= Cyc_Absynpp_effconstr2doc(_T0,_T1);_T3= Cyc_PP_string_of_doc(_T2,72);return _T3;}
# 2820
struct _fat_ptr Cyc_Absynpp_typ2cstring(void*t){struct Cyc_Absynpp_Params*_T0;struct Cyc_Absynpp_Params*_T1;void*_T2;struct _fat_ptr _T3;
struct Cyc_Absynpp_Params params=Cyc_Absynpp_tc_params_r;
params.qvar_to_Cids= (_Bool)1;
params.add_cyc_prefix= (_Bool)0;_T0= & params;_T1= (struct Cyc_Absynpp_Params*)_T0;_T2= t;_T3= 
Cyc_Absynpp_typ2string_with(_T1,_T2);return _T3;}
# 2828
static struct Cyc_List_List*Cyc_Absynpp_exps2docs_prec(struct Cyc_Absynpp_Printer*pp,int inprec,struct Cyc_List_List*es){struct Cyc_List_List*_T0;struct Cyc_Absynpp_Printer*_T1;int _T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;
struct Cyc_List_List*ds=0;
_TL2CC: if(es!=0)goto _TL2CA;else{goto _TL2CB;}
_TL2CA:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));_T1= pp;_T2= inprec;_T3= es;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Exp*)_T4;({__typeof__(Cyc_Absynpp_exp2doc_prec(_T1,_T2,_T5))_T9=Cyc_Absynpp_exp2doc_prec(_T1,_T2,_T5);_T8->hd= _T9;});_T8->tl= ds;_T0= (struct Cyc_List_List*)_T8;}ds= _T0;_T6= es;
# 2830
es= _T6->tl;goto _TL2CC;_TL2CB: _T7= 
# 2832
Cyc_List_imp_rev(ds);return _T7;}
# 2835
static struct Cyc_PP_Doc*Cyc_Absynpp_seq_map(struct Cyc_Absynpp_Printer*pp,const struct _CycFn*f,struct _fat_ptr sep,struct Cyc_List_List*l){struct _fat_ptr _T0;const struct _CycFn*_T1;struct Cyc_Absynpp_Printer*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= sep;_T1= f;_T2= pp;_T3= (void*)_T2;_T4= l;_T5= 
Cyc_List_map_c(_T1,_T3,_T4);_T6= Cyc_PP_seq(_T0,_T5);return _T6;}
# 2839
static struct Cyc_PP_Doc*Cyc_Absynpp_seql_map(struct Cyc_Absynpp_Printer*pp,const struct _CycFn*f,struct _fat_ptr sep,struct Cyc_List_List*l){struct _fat_ptr _T0;const struct _CycFn*_T1;struct Cyc_Absynpp_Printer*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_PP_Doc*_T6;_T0= sep;_T1= f;_T2= pp;_T3= (void*)_T2;_T4= l;_T5= 
Cyc_List_map_c(_T1,_T3,_T4);_T6= Cyc_PP_seql(_T0,_T5);return _T6;}
