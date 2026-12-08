#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 366
extern struct Cyc_List_List*Cyc_List_from_array(struct _fat_ptr);
# 35 "./cyclone/library/std/position.h"
extern unsigned Cyc_Position_segment_join(unsigned,unsigned);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple0*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_ComplexCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_RgnHandleCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_TagCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_HeapCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_UniqueHeapCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_RefCntHeapCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_JoinCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_RgnsCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_TrueCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_FalseCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_ThinCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_FatCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_AqualsCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_AqualVarCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_AqualHandleCon_Absyn_TyCon_struct{int tag;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple8*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;_Bool f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct{int tag;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple9{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple9 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Break_s_Absyn_Raw_stmt_struct{int tag;};struct Cyc_Absyn_Continue_s_Absyn_Raw_stmt_struct{int tag;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple9 f2;struct _tuple9 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple9 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};
# 836
extern struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct Cyc_Absyn_Skip_s_val;struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Null_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple0*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Porton_d_Absyn_Raw_decl_struct{int tag;};struct Cyc_Absyn_Portoff_d_Absyn_Raw_decl_struct{int tag;};struct Cyc_Absyn_Tempeston_d_Absyn_Raw_decl_struct{int tag;};struct Cyc_Absyn_Tempestoff_d_Absyn_Raw_decl_struct{int tag;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};char Cyc_Absyn_EmptyAnnot[11U]="EmptyAnnot";struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct{char*tag;};
# 1059
extern struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct Cyc_Absyn_EmptyAnnot_val;
# 1087
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_ushort_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_uint128_type;extern void*Cyc_Absyn_uintptr_type;extern void*Cyc_Absyn_bool_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_schar_type;extern void*Cyc_Absyn_sshort_type;extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_sint128_type;extern void*Cyc_Absyn_sintptr_type;extern void*Cyc_Absyn_ptrdiff_type;
# 1111
extern void*Cyc_Absyn_float_type;extern void*Cyc_Absyn_double_type;extern void*Cyc_Absyn_long_double_type;extern void*Cyc_Absyn_float128_type;
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rc_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 1122
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1138
extern struct _tuple0*Cyc_Absyn_exn_name;
# 1148
extern void*Cyc_Absyn_fat_bound_type;
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1167
void*Cyc_Absyn_at_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1284
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1307
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1312
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple0*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1346
void*Cyc_Absyn_pointer_expand(struct Cyc_Session_Session*,void*,_Bool);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 52 "./cyclone/library/std/string.h"
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Hashtable_Table;
# 50 "./cyclone/library/std/hashtable.h"
extern struct Cyc_Hashtable_Table*Cyc_Hashtable_rcreate(struct _RegionHandle*,int,const struct _CycFn*,const struct _CycFn*);
# 53
extern void Cyc_Hashtable_insert(struct Cyc_Hashtable_Table*,void*,void*);
# 59
extern _Bool Cyc_Hashtable_member(struct Cyc_Hashtable_Table*,void*);
# 86
extern int Cyc_Hashtable_hash_string(struct _fat_ptr);struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 199 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple14{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 35 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
# 63 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
# 67
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};
# 42 "./cyclone/library/std/xarray.h"
extern size_t Cyc_Xarray_length(struct Cyc_Xarray_Xarray*);
# 44
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,size_t);
# 56
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_create_empty (void);
# 71
extern size_t Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*,void*);
# 38 "cyclone/library/compiler/absyn.cyc"
static int Cyc_Absyn_mystrcmp(struct _fat_ptr s1,struct _fat_ptr s2){struct _fat_ptr _T0;unsigned char*_T1;struct _fat_ptr _T2;unsigned char*_T3;_Bool _T4;const char*_T5;const char*_T6;char _T7;int _T8;char _T9;int _TA;int _TB;char _TC;int _TD;const char*_TE;int _TF;const char*_T10;int _T11;_T0= s1;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);{
const char*p1opt=(const char*)_T1;_T2= s2;_T3= _untag_fat_ptr_check_bound(_T2,sizeof(char),1U);{
const char*p2opt=(const char*)_T3;
if(p1opt!=p2opt)goto _TL0;
return 0;_TL0: {
# 44
const char*p1=_check_null(p1opt);
const char*p2=_check_null(p2opt);
_TL2: _T4= (_Bool)1;if(_T4)goto _TL3;else{goto _TL4;}
_TL3: _T5= p1;{char c1=*_T5;_T6= p2;{
char c2=*_T6;_T7= c1;_T8= (int)_T7;_T9= c2;_TA= (int)_T9;{
int diff=_T8 - _TA;
if(diff==0)goto _TL5;_TB= diff;
return _TB;_TL5: _TC= c1;_TD= (int)_TC;
if(_TD!=0)goto _TL7;
return 0;_TL7:{const char**_T12=& p1;_TE= *_T12;_TF= *_TE;if(_TF==0)goto _TL9;*_T12= *_T12 + 1;goto _TLA;_TL9: _throw_arraybounds();_TLA:;}{const char**_T12=& p2;_T10= *_T12;_T11= *_T10;if(_T11==0)goto _TLB;*_T12= *_T12 + 1;goto _TLC;_TLB: _throw_arraybounds();_TLC:;}}}}goto _TL2;_TL4:;}}}}
# 61
static int Cyc_Absyn_strlist_cmp(struct Cyc_List_List*ss1,struct Cyc_List_List*ss2){struct Cyc_List_List*_T0;int _T1;struct Cyc_List_List*_T2;int _T3;struct Cyc_List_List*_T4;void*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;void*_T9;struct _fat_ptr*_TA;struct _fat_ptr _TB;int _TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;int _TF;_T0= ss1;_T1= (int)_T0;_T2= ss2;_T3= (int)_T2;
if(_T1!=_T3)goto _TLD;
return 0;_TLD:
# 65
 _TL12: if(ss1!=0)goto _TL13;else{goto _TL11;}_TL13: if(ss2!=0)goto _TL10;else{goto _TL11;}
_TL10: _T4= ss1;_T5= _T4->hd;_T6= (struct _fat_ptr*)_T5;_T7= *_T6;_T8= ss2;_T9= _T8->hd;_TA= (struct _fat_ptr*)_T9;_TB= *_TA;{int i=Cyc_Absyn_mystrcmp(_T7,_TB);
if(i==0)goto _TL14;_TC= i;
return _TC;_TL14:;}_TD= ss1;
# 65
ss1= _TD->tl;_TE= ss2;ss2= _TE->tl;goto _TL12;_TL11:
# 71
 if(ss1==0)goto _TL16;
return 1;_TL16:
 if(ss2==0)goto _TL18;_TF= - 1;
return _TF;_TL18:
# 76
 return 0;}
# 79
int Cyc_Absyn_varlist_cmp(struct Cyc_List_List*vs1,struct Cyc_List_List*vs2){struct Cyc_List_List*_T0;int _T1;struct Cyc_List_List*_T2;int _T3;int _T4;_T0= vs1;_T1= (int)_T0;_T2= vs2;_T3= (int)_T2;
if(_T1!=_T3)goto _TL1A;
return 0;_TL1A: _T4= 
Cyc_Absyn_strlist_cmp(vs1,vs2);return _T4;}struct _tuple15{union Cyc_Absyn_Nmspace f0;union Cyc_Absyn_Nmspace f1;};
# 85
int Cyc_Absyn_qvar_cmp(struct _tuple0*q1,struct _tuple0*q2){struct _tuple0*_T0;struct _tuple0*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;int _T6;struct _tuple15 _T7;union Cyc_Absyn_Nmspace _T8;struct _union_Nmspace_Abs_n _T9;unsigned _TA;union Cyc_Absyn_Nmspace _TB;struct _union_Nmspace_Loc_n _TC;unsigned _TD;int _TE;union Cyc_Absyn_Nmspace _TF;struct _union_Nmspace_Loc_n _T10;unsigned _T11;union Cyc_Absyn_Nmspace _T12;struct _union_Nmspace_Rel_n _T13;union Cyc_Absyn_Nmspace _T14;struct _union_Nmspace_Rel_n _T15;int _T16;int _T17;union Cyc_Absyn_Nmspace _T18;struct _union_Nmspace_Rel_n _T19;unsigned _T1A;union Cyc_Absyn_Nmspace _T1B;struct _union_Nmspace_Abs_n _T1C;union Cyc_Absyn_Nmspace _T1D;struct _union_Nmspace_Abs_n _T1E;int _T1F;int _T20;union Cyc_Absyn_Nmspace _T21;struct _union_Nmspace_Rel_n _T22;unsigned _T23;union Cyc_Absyn_Nmspace _T24;struct _union_Nmspace_C_n _T25;union Cyc_Absyn_Nmspace _T26;struct _union_Nmspace_C_n _T27;int _T28;
if(q1!=q2)goto _TL1C;
return 0;_TL1C: {struct _fat_ptr*_T29;union Cyc_Absyn_Nmspace _T2A;_T0= q1;{struct _tuple0 _T2B=*_T0;_T2A= _T2B.f0;_T29= _T2B.f1;}{union Cyc_Absyn_Nmspace n1=_T2A;struct _fat_ptr*v1=_T29;struct _fat_ptr*_T2B;union Cyc_Absyn_Nmspace _T2C;_T1= q2;{struct _tuple0 _T2D=*_T1;_T2C= _T2D.f0;_T2B= _T2D.f1;}{union Cyc_Absyn_Nmspace n2=_T2C;struct _fat_ptr*v2=_T2B;_T2= v1;_T3= *_T2;_T4= v2;_T5= *_T4;{
# 92
int i=Cyc_Absyn_mystrcmp(_T3,_T5);
if(i==0)goto _TL1E;_T6= i;
return _T6;_TL1E:{struct _tuple15 _T2D;
# 96
_T2D.f0= n1;_T2D.f1= n2;_T7= _T2D;}{struct _tuple15 _T2D=_T7;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;_T8= _T2D.f0;_T9= _T8.Abs_n;_TA= _T9.tag;switch(_TA){case 4: _TB= _T2D.f1;_TC= _TB.Loc_n;_TD= _TC.tag;if(_TD!=4)goto _TL21;
# 98
return 0;_TL21: _TE= - 1;
# 108
return _TE;case 2: _TF= _T2D.f1;_T10= _TF.Loc_n;_T11= _T10.tag;switch(_T11){case 2: _T12= _T2D.f0;_T13= _T12.Rel_n;_T2F= _T13.val;_T14= _T2D.f1;_T15= _T14.Rel_n;_T2E= _T15.val;{struct Cyc_List_List*x1=_T2F;struct Cyc_List_List*x2=_T2E;_T16= 
# 100
Cyc_Absyn_strlist_cmp(x1,x2);return _T16;}case 4: goto _LL11;default: _T17= - 1;
# 112
return _T17;};case 1: _T18= _T2D.f1;_T19= _T18.Rel_n;_T1A= _T19.tag;switch(_T1A){case 1: _T1B= _T2D.f0;_T1C= _T1B.Abs_n;_T2F= _T1C.val;_T1D= _T2D.f1;_T1E= _T1D.Abs_n;_T2E= _T1E.val;{struct Cyc_List_List*x1=_T2F;struct Cyc_List_List*x2=_T2E;_T1F= 
# 102
Cyc_Absyn_strlist_cmp(x1,x2);return _T1F;}case 4: goto _LL11;case 2: goto _LL15;default: _T20= - 1;
# 116
return _T20;};default: _T21= _T2D.f1;_T22= _T21.Rel_n;_T23= _T22.tag;switch(_T23){case 3: _T24= _T2D.f0;_T25= _T24.C_n;_T2F= _T25.val;_T26= _T2D.f1;_T27= _T26.C_n;_T2E= _T27.val;{struct Cyc_List_List*x1=_T2F;struct Cyc_List_List*x2=_T2E;_T28= 
# 104
Cyc_Absyn_strlist_cmp(x1,x2);return _T28;}case 4: _LL11:
# 110
 return 1;case 2: _LL15:
# 114
 return 1;default:
# 118
 return 1;};};}}}}}}
# 122
int Cyc_Absyn_hash_qvar(struct _tuple0*q){struct _tuple0*_T0;struct _tuple0 _T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;int _T4;_T0= q;_T1= *_T0;_T2= _T1.f1;_T3= *_T2;_T4= Cyc_Hashtable_hash_string(_T3);return _T4;}
# 125
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*tv1,struct Cyc_Absyn_Tvar*tv2){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Tvar*_T2;struct _fat_ptr*_T3;int _T4;struct Cyc_Absyn_Tvar*_T5;int _T6;struct Cyc_Absyn_Tvar*_T7;int _T8;_T0= tv1;_T1= _T0->name;_T2= tv2;_T3= _T2->name;{
int i=Cyc_strptrcmp(_T1,_T3);
if(i==0)goto _TL26;_T4= i;goto _TL27;_TL26: _T5= tv1;_T6= _T5->identity;_T7= tv2;_T8= _T7->identity;_T4= _T6 - _T8;_TL27: return _T4;}}
# 130
int Cyc_Absyn_tvar_id(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;_T0= tv;_T1= _T0->identity;return _T1;}
# 132
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void){union Cyc_Absyn_Nmspace _T0;{union Cyc_Absyn_Nmspace _T1;_T1.Loc_n.tag= 4U;_T1.Loc_n.val= 0;_T0= _T1;}return _T0;}
# 134
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*x,_Bool C_scope){union Cyc_Absyn_Nmspace _T0;_Bool _T1;union Cyc_Absyn_Nmspace _T2;union Cyc_Absyn_Nmspace _T3;_T1= C_scope;
if(!_T1)goto _TL28;{union Cyc_Absyn_Nmspace _T4;_T4.C_n.tag= 3U;_T4.C_n.val= x;_T2= _T4;}_T0= _T2;goto _TL29;_TL28:{union Cyc_Absyn_Nmspace _T4;_T4.Abs_n.tag= 1U;_T4.Abs_n.val= x;_T3= _T4;}_T0= _T3;_TL29: return _T0;}
# 138
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*x){union Cyc_Absyn_Nmspace _T0;{union Cyc_Absyn_Nmspace _T1;_T1.Rel_n.tag= 2U;_T1.Rel_n.val= x;_T0= _T1;}return _T0;}
# 140
union Cyc_Absyn_Nmspace Cyc_Absyn_rel_ns_null (void){union Cyc_Absyn_Nmspace _T0;{union Cyc_Absyn_Nmspace _T1;_T1.Rel_n.tag= 2U;_T1.Rel_n.val= 0;_T0= _T1;}return _T0;}
# 142
_Bool Cyc_Absyn_is_qvar_qualified(struct _tuple0*qv){struct _tuple0*_T0;struct _tuple0 _T1;struct _union_Nmspace_Loc_n _T2;unsigned _T3;struct _union_Nmspace_Rel_n _T4;struct Cyc_List_List*_T5;struct _union_Nmspace_Abs_n _T6;struct Cyc_List_List*_T7;_Bool _T8;_Bool _T9;_T0= qv;_T1= *_T0;{
union Cyc_Absyn_Nmspace _TA=_T1.f0;_T2= _TA.Loc_n;_T3= _T2.tag;switch(_T3){case 2: _T4= _TA.Rel_n;_T5= _T4.val;if(_T5!=0)goto _TL2B;goto _LL4;_TL2B: goto _LL7;case 1: _T6= _TA.Abs_n;_T7= _T6.val;if(_T7!=0)goto _TL2D;_LL4: goto _LL6;_TL2D: goto _LL7;case 4: _LL6: _T8= (_Bool)0;
# 147
return _T8;default: _LL7: _T9= (_Bool)1;
# 149
return _T9;};}}
# 153
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*sess,struct Cyc_Core_Opt*k,struct Cyc_Core_Opt*env){struct Cyc_Absyn_Evar_Absyn_Type_struct*_T0;struct Cyc_Session_Session*_T1;int _T2;void*_T3;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Evar_Absyn_Type_struct));_T4->tag= 1;
_T4->f1= k;_T4->f2= 0;_T1= sess;_T2= _T1->evars;_T1->evars= _T2 + 1;_T4->f3= _T2;_T4->f4= env;_T0= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T4;}_T3= (void*)_T0;return _T3;}
# 157
void*Cyc_Absyn_wildtyp(struct Cyc_Session_Session*sess,struct Cyc_Core_Opt*tenv){struct Cyc_Session_Session*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;void*_T4;_T0= sess;_T1= & Cyc_Kinds_mko;_T2= (struct Cyc_Core_Opt*)_T1;_T3= tenv;_T4= 
Cyc_Absyn_new_evar(_T0,_T2,_T3);return _T4;}
# 161
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned loc){struct Cyc_Absyn_Tqual _T0;{struct Cyc_Absyn_Tqual _T1;_T1.print_const= (_Bool)0;_T1.q_volatile= (_Bool)0;_T1.q_restrict= (_Bool)0;_T1.real_const= (_Bool)0;_T1.loc= loc;_T0= _T1;}return _T0;}
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned loc){struct Cyc_Absyn_Tqual _T0;{struct Cyc_Absyn_Tqual _T1;_T1.print_const= (_Bool)1;_T1.q_volatile= (_Bool)0;_T1.q_restrict= (_Bool)0;_T1.real_const= (_Bool)1;_T1.loc= loc;_T0= _T1;}return _T0;}
# 164
struct Cyc_Absyn_Tqual Cyc_Absyn_combine_tqual(struct Cyc_Absyn_Tqual x,struct Cyc_Absyn_Tqual y){struct Cyc_Absyn_Tqual _T0;int _T1;struct Cyc_Absyn_Tqual _T2;_Bool _T3;struct Cyc_Absyn_Tqual _T4;int _T5;struct Cyc_Absyn_Tqual _T6;_Bool _T7;struct Cyc_Absyn_Tqual _T8;int _T9;struct Cyc_Absyn_Tqual _TA;_Bool _TB;struct Cyc_Absyn_Tqual _TC;int _TD;struct Cyc_Absyn_Tqual _TE;_Bool _TF;struct Cyc_Absyn_Tqual _T10;struct Cyc_Absyn_Tqual _T11;unsigned _T12;struct Cyc_Absyn_Tqual _T13;unsigned _T14;{struct Cyc_Absyn_Tqual _T15;_T2= x;_T3= _T2.print_const;
if(!_T3)goto _TL2F;_T1= 1;goto _TL30;_TL2F: _T4= y;_T1= _T4.print_const;_TL30: _T15.print_const= (_Bool)_T1;_T6= x;_T7= _T6.q_volatile;if(!_T7)goto _TL31;_T5= 1;goto _TL32;_TL31: _T8= y;_T5= _T8.q_volatile;_TL32: _T15.q_volatile= (_Bool)_T5;_TA= x;_TB= _TA.q_restrict;
if(!_TB)goto _TL33;_T9= 1;goto _TL34;_TL33: _TC= y;_T9= _TC.q_restrict;_TL34: _T15.q_restrict= (_Bool)_T9;_TE= x;_TF= _TE.real_const;if(!_TF)goto _TL35;_TD= 1;goto _TL36;_TL35: _T10= y;_TD= _T10.real_const;_TL36: _T15.real_const= (_Bool)_TD;_T11= x;_T12= _T11.loc;_T13= y;_T14= _T13.loc;
({__typeof__(Cyc_Position_segment_join(_T12,_T14))_T16=Cyc_Position_segment_join(_T12,_T14);_T15.loc= _T16;});_T0= _T15;}
# 165
return _T0;}
# 169
_Bool Cyc_Absyn_equal_tqual(struct Cyc_Absyn_Tqual tq1,struct Cyc_Absyn_Tqual tq2){int _T0;struct Cyc_Absyn_Tqual _T1;_Bool _T2;int _T3;struct Cyc_Absyn_Tqual _T4;_Bool _T5;int _T6;struct Cyc_Absyn_Tqual _T7;_Bool _T8;int _T9;struct Cyc_Absyn_Tqual _TA;_Bool _TB;int _TC;struct Cyc_Absyn_Tqual _TD;_Bool _TE;int _TF;struct Cyc_Absyn_Tqual _T10;_Bool _T11;int _T12;_Bool _T13;_T1= tq1;_T2= _T1.real_const;_T3= (int)_T2;_T4= tq2;_T5= _T4.real_const;_T6= (int)_T5;
if(_T3!=_T6)goto _TL37;_T7= tq1;_T8= _T7.q_volatile;_T9= (int)_T8;_TA= tq2;_TB= _TA.q_volatile;_TC= (int)_TB;if(_T9!=_TC)goto _TL37;_TD= tq1;_TE= _TD.q_restrict;_TF= (int)_TE;_T10= tq2;_T11= _T10.q_restrict;_T12= (int)_T11;_T0= _TF==_T12;goto _TL38;_TL37: _T0= 0;_TL38: _T13= (_Bool)_T0;return _T13;}
# 174
struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct Cyc_Absyn_EmptyAnnot_val={Cyc_Absyn_EmptyAnnot};
# 176
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_UnknownDatatype(struct Cyc_Absyn_UnknownDatatypeInfo udi){union Cyc_Absyn_DatatypeInfo _T0;{union Cyc_Absyn_DatatypeInfo _T1;_T1.UnknownDatatype.tag= 1U;
_T1.UnknownDatatype.val= udi;_T0= _T1;}return _T0;}
# 180
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_KnownDatatype(struct Cyc_Absyn_Datatypedecl**d){union Cyc_Absyn_DatatypeInfo _T0;{union Cyc_Absyn_DatatypeInfo _T1;_T1.KnownDatatype.tag= 2U;
_T1.KnownDatatype.val= d;_T0= _T1;}return _T0;}
# 184
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_UnknownDatatypefield(struct Cyc_Absyn_UnknownDatatypeFieldInfo s){union Cyc_Absyn_DatatypeFieldInfo _T0;{union Cyc_Absyn_DatatypeFieldInfo _T1;_T1.UnknownDatatypefield.tag= 1U;
_T1.UnknownDatatypefield.val= s;_T0= _T1;}return _T0;}
# 188
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*dd,struct Cyc_Absyn_Datatypefield*df){union Cyc_Absyn_DatatypeFieldInfo _T0;{union Cyc_Absyn_DatatypeFieldInfo _T1;_T1.KnownDatatypefield.tag= 2U;
_T1.KnownDatatypefield.val.f0= dd;_T1.KnownDatatypefield.val.f1= df;_T0= _T1;}return _T0;}
# 192
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind ak,struct _tuple0*n,struct Cyc_Core_Opt*tagged){union Cyc_Absyn_AggrInfo _T0;{union Cyc_Absyn_AggrInfo _T1;_T1.UnknownAggr.tag= 1U;
_T1.UnknownAggr.val.f0= ak;_T1.UnknownAggr.val.f1= n;_T1.UnknownAggr.val.f2= tagged;_T0= _T1;}return _T0;}
# 196
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**ad){union Cyc_Absyn_AggrInfo _T0;{union Cyc_Absyn_AggrInfo _T1;_T1.KnownAggr.tag= 2U;
_T1.KnownAggr.val= ad;_T0= _T1;}return _T0;}
# 204
void*Cyc_Absyn_app_type(void*c,struct _fat_ptr args){struct Cyc_Absyn_AppType_Absyn_Type_struct*_T0;void*_T1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T2->tag= 0;_T2->f1= c;({__typeof__(Cyc_List_from_array(args))_T3=Cyc_List_from_array(args);_T2->f2= _T3;});_T0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 206
void*Cyc_Absyn_valueof_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T0;void*_T1;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_T2->tag= 9;_T2->f1= e;_T0= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 213
static struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct Cyc_Absyn_al_qual_type_tyc={16,Cyc_Absyn_Aliasable_qual};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_al_qual_type_gval={0,(void*)((struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)& Cyc_Absyn_al_qual_type_tyc),0};void*Cyc_Absyn_al_qual_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_al_qual_type_gval);
static struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct Cyc_Absyn_un_qual_type_tyc={16,Cyc_Absyn_Unique_qual};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_un_qual_type_gval={0,(void*)((struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)& Cyc_Absyn_un_qual_type_tyc),0};void*Cyc_Absyn_un_qual_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_un_qual_type_gval);
static struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct Cyc_Absyn_rc_qual_type_tyc={16,Cyc_Absyn_Refcnt_qual};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_rc_qual_type_gval={0,(void*)((struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)& Cyc_Absyn_rc_qual_type_tyc),0};void*Cyc_Absyn_rc_qual_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_rc_qual_type_gval);
static struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct Cyc_Absyn_rtd_qual_type_tyc={16,Cyc_Absyn_Restricted_qual};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_rtd_qual_type_gval={0,(void*)((struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)& Cyc_Absyn_rtd_qual_type_tyc),0};void*Cyc_Absyn_rtd_qual_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_rtd_qual_type_gval);
# 241 "cyclone/library/compiler/absyn.cyc"
static struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct Cyc_Absyn_void_type_cval={0};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_void_type_tval={0,(void*)((struct Cyc_Absyn_VoidCon_Absyn_TyCon_struct*)& Cyc_Absyn_void_type_cval),0};void*Cyc_Absyn_void_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_void_type_tval);
static struct Cyc_Absyn_HeapCon_Absyn_TyCon_struct Cyc_Absyn_heap_rgn_type_cval={6};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_heap_rgn_type_tval={0,(void*)((struct Cyc_Absyn_HeapCon_Absyn_TyCon_struct*)& Cyc_Absyn_heap_rgn_type_cval),0};void*Cyc_Absyn_heap_rgn_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_heap_rgn_type_tval);
static struct Cyc_Absyn_UniqueHeapCon_Absyn_TyCon_struct Cyc_Absyn_unique_rgn_shorthand_type_cval={7};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_unique_rgn_shorthand_type_tval={0,(void*)((struct Cyc_Absyn_UniqueHeapCon_Absyn_TyCon_struct*)& Cyc_Absyn_unique_rgn_shorthand_type_cval),0};void*Cyc_Absyn_unique_rgn_shorthand_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_unique_rgn_shorthand_type_tval);
static struct Cyc_Absyn_RefCntHeapCon_Absyn_TyCon_struct Cyc_Absyn_refcnt_rgn_shorthand_type_cval={8};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_refcnt_rgn_shorthand_type_tval={0,(void*)((struct Cyc_Absyn_RefCntHeapCon_Absyn_TyCon_struct*)& Cyc_Absyn_refcnt_rgn_shorthand_type_cval),0};void*Cyc_Absyn_refcnt_rgn_shorthand_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_refcnt_rgn_shorthand_type_tval);
static struct Cyc_Absyn_TrueCon_Absyn_TyCon_struct Cyc_Absyn_true_type_cval={11};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_true_type_tval={0,(void*)((struct Cyc_Absyn_TrueCon_Absyn_TyCon_struct*)& Cyc_Absyn_true_type_cval),0};void*Cyc_Absyn_true_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_true_type_tval);
static struct Cyc_Absyn_FalseCon_Absyn_TyCon_struct Cyc_Absyn_false_type_cval={12};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_false_type_tval={0,(void*)((struct Cyc_Absyn_FalseCon_Absyn_TyCon_struct*)& Cyc_Absyn_false_type_cval),0};void*Cyc_Absyn_false_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_false_type_tval);
static struct Cyc_Absyn_FatCon_Absyn_TyCon_struct Cyc_Absyn_fat_bound_type_cval={14};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_fat_bound_type_tval={0,(void*)((struct Cyc_Absyn_FatCon_Absyn_TyCon_struct*)& Cyc_Absyn_fat_bound_type_cval),0};void*Cyc_Absyn_fat_bound_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_fat_bound_type_tval);
# 249
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_schar_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_Char_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_schar_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_schar_type_cval),0};void*Cyc_Absyn_schar_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_schar_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_uchar_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_Char_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_uchar_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_uchar_type_cval),0};void*Cyc_Absyn_uchar_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_uchar_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_char_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_Char_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_char_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_char_type_cval),0};void*Cyc_Absyn_char_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_char_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_sshort_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_Short_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_sshort_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_sshort_type_cval),0};void*Cyc_Absyn_sshort_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_sshort_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_ushort_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_Short_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_ushort_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_ushort_type_cval),0};void*Cyc_Absyn_ushort_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_ushort_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_nshort_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_Short_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_nshort_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_nshort_type_cval),0};void*Cyc_Absyn_nshort_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_nshort_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_sint_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_Int_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_sint_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_sint_type_cval),0};void*Cyc_Absyn_sint_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_sint_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_uint_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_Int_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_uint_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_uint_type_cval),0};void*Cyc_Absyn_uint_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_uint_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_nint_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_Int_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_nint_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_nint_type_cval),0};void*Cyc_Absyn_nint_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_nint_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_slong_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_Long_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_slong_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_slong_type_cval),0};void*Cyc_Absyn_slong_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_slong_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_ulong_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_Long_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_ulong_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_ulong_type_cval),0};void*Cyc_Absyn_ulong_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_ulong_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_nlong_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_Long_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_nlong_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_nlong_type_cval),0};void*Cyc_Absyn_nlong_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_nlong_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_slonglong_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_LongLong_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_slonglong_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_slonglong_type_cval),0};void*Cyc_Absyn_slonglong_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_slonglong_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_ulonglong_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_LongLong_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_ulonglong_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_ulonglong_type_cval),0};void*Cyc_Absyn_ulonglong_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_ulonglong_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_nlonglong_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_LongLong_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_nlonglong_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_nlonglong_type_cval),0};void*Cyc_Absyn_nlonglong_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_nlonglong_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_sint128_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_Int128_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_sint128_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_sint128_type_cval),0};void*Cyc_Absyn_sint128_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_sint128_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_uint128_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_Int128_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_uint128_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_uint128_type_cval),0};void*Cyc_Absyn_uint128_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_uint128_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_nint128_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_Int128_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_nint128_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_nint128_type_cval),0};void*Cyc_Absyn_nint128_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_nint128_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_sintptr_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_IntPtr_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_sintptr_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_sintptr_type_cval),0};void*Cyc_Absyn_sintptr_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_sintptr_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_uintptr_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_IntPtr_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_uintptr_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_uintptr_type_cval),0};void*Cyc_Absyn_uintptr_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_uintptr_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_nintptr_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_IntPtr_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_nintptr_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_nintptr_type_cval),0};void*Cyc_Absyn_nintptr_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_nintptr_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_bool_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_Bool_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_bool_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_bool_type_cval),0};void*Cyc_Absyn_bool_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_bool_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_ptrdiff_type_cval={1,Cyc_Absyn_Signed,Cyc_Absyn_Size_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_ptrdiff_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_ptrdiff_type_cval),0};void*Cyc_Absyn_ptrdiff_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_ptrdiff_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_size_type_cval={1,Cyc_Absyn_Unsigned,Cyc_Absyn_Size_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_size_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_size_type_cval),0};void*Cyc_Absyn_size_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_size_type_tval);
static struct Cyc_Absyn_IntCon_Absyn_TyCon_struct Cyc_Absyn_nsize_type_cval={1,Cyc_Absyn_None,Cyc_Absyn_Size_sz};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_nsize_type_tval={0,(void*)((struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)& Cyc_Absyn_nsize_type_cval),0};void*Cyc_Absyn_nsize_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_nsize_type_tval);
# 275
static struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct Cyc_Absyn_float_type_cval={2,0};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_float_type_tval={0,(void*)((struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)& Cyc_Absyn_float_type_cval),0};void*Cyc_Absyn_float_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_float_type_tval);
static struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct Cyc_Absyn_double_type_cval={2,1};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_double_type_tval={0,(void*)((struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)& Cyc_Absyn_double_type_cval),0};void*Cyc_Absyn_double_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_double_type_tval);
static struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct Cyc_Absyn_long_double_type_cval={2,2};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_long_double_type_tval={0,(void*)((struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)& Cyc_Absyn_long_double_type_cval),0};void*Cyc_Absyn_long_double_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_long_double_type_tval);
static struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct Cyc_Absyn_float128_type_cval={2,3};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_float128_type_tval={0,(void*)((struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)& Cyc_Absyn_float128_type_cval),0};void*Cyc_Absyn_float128_type=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_float128_type_tval);
# 280
static struct Cyc_Absyn_JoinCon_Absyn_TyCon_struct Cyc_Absyn_empty_effect_cval={9};static struct Cyc_Absyn_AppType_Absyn_Type_struct Cyc_Absyn_empty_effect_tval={0,(void*)((struct Cyc_Absyn_JoinCon_Absyn_TyCon_struct*)& Cyc_Absyn_empty_effect_cval),0};void*Cyc_Absyn_empty_effect=(void*)((struct Cyc_Absyn_AppType_Absyn_Type_struct*)& Cyc_Absyn_empty_effect_tval);
# 282
static struct Cyc_Absyn_RgnHandleCon_Absyn_TyCon_struct Cyc_Absyn_RgnHandleCon_val={4};
static struct Cyc_Absyn_AqualHandleCon_Absyn_TyCon_struct Cyc_Absyn_AqualHandleCon_val={18};
static struct Cyc_Absyn_AqualVarCon_Absyn_TyCon_struct Cyc_Absyn_AqualVarCon_val={17};
static struct Cyc_Absyn_TagCon_Absyn_TyCon_struct Cyc_Absyn_TagCon_val={5};
# 289
static struct Cyc_Absyn_RgnsCon_Absyn_TyCon_struct Cyc_Absyn_RgnsCon_val={10};
static struct Cyc_Absyn_ThinCon_Absyn_TyCon_struct Cyc_Absyn_ThinCon_val={13};
static struct Cyc_Absyn_JoinCon_Absyn_TyCon_struct Cyc_Absyn_JoinCon_val={9};
static struct Cyc_Absyn_AqualsCon_Absyn_TyCon_struct Cyc_Absyn_AqualsCon_val={15};
# 294
void*Cyc_Absyn_cvar_type(struct Cyc_Session_Session*sess,struct Cyc_Core_Opt*ok){struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T0;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T1;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T2;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T3;struct Cyc_Session_Session*_T4;int _T5;int _T6;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T7;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T8;struct Cyc_Session_Session*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TB;struct Cyc_Session_Session*_TC;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TD;void*_TE;
struct Cyc_Absyn_Cvar_Absyn_Type_struct*cv;cv= _cycalloc(sizeof(struct Cyc_Absyn_Cvar_Absyn_Type_struct));_T0= cv;_T0->tag= 3;_T1= cv;_T1->f1= ok;_T2= cv;_T2->f2= 0;_T3= cv;_T4= sess;_T5= _T4->cvars;_T4->cvars= _T5 + 1;_T6= _T5;_T3->f3= - _T6;_T7= cv;_T7->f4= 0;_T8= cv;_T8->f5= 0;_T9= sess;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_TB= cv;
_TF->hd= (void*)_TB;_TC= sess;_TF->tl= _TC->bound_vars;_TA= (struct Cyc_List_List*)_TF;}_T9->bound_vars= _TA;_TD= cv;_TE= (void*)_TD;
return _TE;}
# 300
void*Cyc_Absyn_fatconst (void){void*_T0;uintptr_t _T1;void*_T2;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T3;struct Cyc_Core_Opt*_T4;void*_T5;
static void*_fatconst=0;_T0= _fatconst;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL39;_T2= _fatconst;
return _T2;_TL39:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T6=_cycalloc(sizeof(struct Cyc_Absyn_Cvar_Absyn_Type_struct));_T6->tag= 3;_T4= & Cyc_Kinds_ptrbko;
_T6->f1= (struct Cyc_Core_Opt*)_T4;_T6->f2= Cyc_Absyn_fat_bound_type;_T6->f3= 1;_T6->f4= 0;_T6->f5= "fatconst";_T3= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T6;}_fatconst= (void*)_T3;_T5= _fatconst;
return _T5;}
# 308
void*Cyc_Absyn_thinconst (void){void*_T0;uintptr_t _T1;void*_T2;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T3;struct Cyc_Core_Opt*_T4;void*_T5;
static void*_thinconst=0;_T0= _thinconst;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL3B;_T2= _thinconst;
return _T2;_TL3B:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T6=_cycalloc(sizeof(struct Cyc_Absyn_Cvar_Absyn_Type_struct));_T6->tag= 3;_T4= & Cyc_Kinds_ptrbko;
_T6->f1= (struct Cyc_Core_Opt*)_T4;({__typeof__(Cyc_Absyn_bounds_one())_T7=Cyc_Absyn_bounds_one();_T6->f2= _T7;});_T6->f3= 2;_T6->f4= 0;_T6->f5= "thinconst";_T3= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T6;}_thinconst= (void*)_T3;_T5= _thinconst;
return _T5;}
# 316
void*Cyc_Absyn_aqual_constant(enum Cyc_Absyn_AliasQualVal v){enum Cyc_Absyn_AliasQualVal _T0;int _T1;void*_T2;void*_T3;void*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;_T0= v;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Aliasable_qual: _T2= Cyc_Absyn_al_qual_type;
# 319
return _T2;case Cyc_Absyn_Unique_qual: _T3= Cyc_Absyn_un_qual_type;
# 321
return _T3;case Cyc_Absyn_Refcnt_qual: _T4= Cyc_Absyn_rc_qual_type;
# 323
return _T4;case Cyc_Absyn_Restricted_qual: _T5= Cyc_Absyn_rtd_qual_type;
# 325
return _T5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
# 327
({__typeof__(_tag_fat("Impossible alias qualifier constant",sizeof(char),36U))_T9=_tag_fat("Impossible alias qualifier constant",sizeof(char),36U);_T8.f1= _T9;});_T6= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T6;void*_T9[1];_T9[0]= & _T8;_T7= _tag_fat(_T9,sizeof(void*),1);Cyc_Warn_impos2(_T7);}};}
# 331
void*Cyc_Absyn_rgn_handle_type(void*r){void*_T0;struct Cyc_Absyn_RgnHandleCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_RgnHandleCon_Absyn_TyCon_struct*_T2;void*_T3;struct _fat_ptr _T4;{void*_T5[1];_T5[0]= r;_T1= & Cyc_Absyn_RgnHandleCon_val;_T2= (struct Cyc_Absyn_RgnHandleCon_Absyn_TyCon_struct*)_T1;_T3= (void*)_T2;_T4= _tag_fat(_T5,sizeof(void*),1);_T0= Cyc_Absyn_app_type(_T3,_T4);}return _T0;}
void*Cyc_Absyn_aqual_handle_type(void*aq){void*_T0;struct Cyc_Absyn_AqualHandleCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_AqualHandleCon_Absyn_TyCon_struct*_T2;void*_T3;struct _fat_ptr _T4;{void*_T5[1];_T5[0]= aq;_T1= & Cyc_Absyn_AqualHandleCon_val;_T2= (struct Cyc_Absyn_AqualHandleCon_Absyn_TyCon_struct*)_T1;_T3= (void*)_T2;_T4= _tag_fat(_T5,sizeof(void*),1);_T0= Cyc_Absyn_app_type(_T3,_T4);}return _T0;}
void*Cyc_Absyn_aqual_var_type(void*tv,void*bnd){void*_T0;struct Cyc_Absyn_AqualVarCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_AqualVarCon_Absyn_TyCon_struct*_T2;void*_T3;struct _fat_ptr _T4;{void*_T5[2];_T5[0]= tv;_T5[1]= bnd;_T1= & Cyc_Absyn_AqualVarCon_val;_T2= (struct Cyc_Absyn_AqualVarCon_Absyn_TyCon_struct*)_T1;_T3= (void*)_T2;_T4= _tag_fat(_T5,sizeof(void*),2);_T0= Cyc_Absyn_app_type(_T3,_T4);}return _T0;}
# 335
void*Cyc_Absyn_tag_type(void*t){void*_T0;struct Cyc_Absyn_TagCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_TagCon_Absyn_TyCon_struct*_T2;void*_T3;struct _fat_ptr _T4;{void*_T5[1];_T5[0]= t;_T1= & Cyc_Absyn_TagCon_val;_T2= (struct Cyc_Absyn_TagCon_Absyn_TyCon_struct*)_T1;_T3= (void*)_T2;_T4= _tag_fat(_T5,sizeof(void*),1);_T0= Cyc_Absyn_app_type(_T3,_T4);}return _T0;}
# 339
void*Cyc_Absyn_regionsof_eff(void*t){void*_T0;struct Cyc_Absyn_RgnsCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_RgnsCon_Absyn_TyCon_struct*_T2;void*_T3;struct _fat_ptr _T4;{void*_T5[1];_T5[0]= t;_T1= & Cyc_Absyn_RgnsCon_val;_T2= (struct Cyc_Absyn_RgnsCon_Absyn_TyCon_struct*)_T1;_T3= (void*)_T2;_T4= _tag_fat(_T5,sizeof(void*),1);_T0= Cyc_Absyn_app_type(_T3,_T4);}return _T0;}
void*Cyc_Absyn_thin_bounds_type(void*t){void*_T0;struct Cyc_Absyn_ThinCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_ThinCon_Absyn_TyCon_struct*_T2;void*_T3;struct _fat_ptr _T4;{void*_T5[1];_T5[0]= t;_T1= & Cyc_Absyn_ThinCon_val;_T2= (struct Cyc_Absyn_ThinCon_Absyn_TyCon_struct*)_T1;_T3= (void*)_T2;_T4= _tag_fat(_T5,sizeof(void*),1);_T0= Cyc_Absyn_app_type(_T3,_T4);}return _T0;}
void*Cyc_Absyn_join_eff(struct Cyc_List_List*ts){struct Cyc_Absyn_AppType_Absyn_Type_struct*_T0;struct Cyc_Absyn_JoinCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_JoinCon_Absyn_TyCon_struct*_T2;void*_T3;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T4->tag= 0;_T1= & Cyc_Absyn_empty_effect_cval;_T2= (struct Cyc_Absyn_JoinCon_Absyn_TyCon_struct*)_T1;_T4->f1= (void*)_T2;_T4->f2= ts;_T0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;}_T3= (void*)_T0;return _T3;}
# 343
void*Cyc_Absyn_enum_type(struct _tuple0*n,struct Cyc_Absyn_Enumdecl*d){struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T0;void*_T1;struct _fat_ptr _T2;void*_T3;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct));_T4->tag= 19;_T4->f1= n;_T4->f2= d;_T0= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T4;}_T1= (void*)_T0;_T2= _tag_fat(0U,sizeof(void*),0);_T3= Cyc_Absyn_app_type(_T1,_T2);return _T3;}
# 345
void*Cyc_Absyn_anon_enum_type(struct Cyc_List_List*fs){struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T0;void*_T1;struct _fat_ptr _T2;void*_T3;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct));_T4->tag= 20;_T4->f1= fs;_T0= (struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T4;}_T1= (void*)_T0;_T2= _tag_fat(0U,sizeof(void*),0);_T3= Cyc_Absyn_app_type(_T1,_T2);return _T3;}
# 347
void*Cyc_Absyn_builtin_type(struct _fat_ptr s,struct Cyc_Absyn_Kind*k){struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T0;void*_T1;struct _fat_ptr _T2;void*_T3;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct));_T4->tag= 21;_T4->f1= s;_T4->f2= k;_T0= (struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T4;}_T1= (void*)_T0;_T2= _tag_fat(0U,sizeof(void*),0);_T3= Cyc_Absyn_app_type(_T1,_T2);return _T3;}
# 349
void*Cyc_Absyn_datatype_type(union Cyc_Absyn_DatatypeInfo di,struct Cyc_List_List*args){struct Cyc_Absyn_AppType_Absyn_Type_struct*_T0;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T1;void*_T2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T3->tag= 0;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct));_T4->tag= 22;
_T4->f1= di;_T1= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T4;}_T3->f1= (void*)_T1;_T3->f2= args;_T0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 353
void*Cyc_Absyn_datatype_field_type(union Cyc_Absyn_DatatypeFieldInfo di,struct Cyc_List_List*args){struct Cyc_Absyn_AppType_Absyn_Type_struct*_T0;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T1;void*_T2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T3->tag= 0;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct));_T4->tag= 23;
_T4->f1= di;_T1= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T4;}_T3->f1= (void*)_T1;_T3->f2= args;_T0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 357
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo ai,struct Cyc_List_List*args){struct Cyc_Absyn_AppType_Absyn_Type_struct*_T0;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1;void*_T2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T3->tag= 0;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct));_T4->tag= 24;_T4->f1= ai;_T1= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T4;}_T3->f1= (void*)_T1;_T3->f2= args;_T0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 359
void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*x){struct Cyc_Absyn_VarType_Absyn_Type_struct*_T0;void*_T1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T2->tag= 2;_T2->f1= x;_T0= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 362
void*Cyc_Absyn_aqualsof_type(void*tv){void*_T0;struct Cyc_Absyn_AqualsCon_Absyn_TyCon_struct*_T1;struct Cyc_Absyn_AqualsCon_Absyn_TyCon_struct*_T2;void*_T3;struct _fat_ptr _T4;{void*_T5[1];_T5[0]= tv;_T1= & Cyc_Absyn_AqualsCon_val;_T2= (struct Cyc_Absyn_AqualsCon_Absyn_TyCon_struct*)_T1;_T3= (void*)_T2;_T4= _tag_fat(_T5,sizeof(void*),1);_T0= Cyc_Absyn_app_type(_T3,_T4);}return _T0;}
# 364
void*Cyc_Absyn_gen_float_type(unsigned i){unsigned _T0;int _T1;void*_T2;void*_T3;void*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct Cyc_Warn_Int_Warn_Warg_struct _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct _fat_ptr _T9;_T0= i;_T1= (int)_T0;switch(_T1){case 0: _T2= Cyc_Absyn_float_type;
# 367
return _T2;case 1: _T3= Cyc_Absyn_double_type;
# 369
return _T3;case 2: _T4= Cyc_Absyn_long_double_type;
# 371
return _T4;case 3: _T5= Cyc_Absyn_float128_type;
# 373
return _T5;default:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 375
({__typeof__(_tag_fat("gen_float_type(",sizeof(char),16U))_TB=_tag_fat("gen_float_type(",sizeof(char),16U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;{struct Cyc_Warn_Int_Warn_Warg_struct _TB;_TB.tag= 12;_TB.f1= i;_T7= _TB;}{struct Cyc_Warn_Int_Warn_Warg_struct _TB=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_TD=_tag_fat(")",sizeof(char),2U);_TC.f1= _TD;});_T8= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T8;void*_TD[3];_TD[0]= & _TA;_TD[1]= & _TB;_TD[2]= & _TC;_T9= _tag_fat(_TD,sizeof(void*),3);Cyc_Warn_impos2(_T9);}}}};}
# 379
void*Cyc_Absyn_int_type(enum Cyc_Absyn_Sign sn,enum Cyc_Absyn_Size_of sz){enum Cyc_Absyn_Sign _T0;int _T1;enum Cyc_Absyn_Size_of _T2;int _T3;void*_T4;void*_T5;void*_T6;void*_T7;void*_T8;void*_T9;void*_TA;void*_TB;void*_TC;void*_TD;enum Cyc_Absyn_Size_of _TE;int _TF;void*_T10;void*_T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;enum Cyc_Absyn_Size_of _T1A;int _T1B;void*_T1C;void*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;void*_T22;void*_T23;void*_T24;void*_T25;_T0= sn;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Signed: _T2= sz;_T3= (int)_T2;switch(_T3){case Cyc_Absyn_Char_sz: _T4= Cyc_Absyn_schar_type;
# 384
return _T4;case Cyc_Absyn_Short_sz: _T5= Cyc_Absyn_sshort_type;
# 386
return _T5;case Cyc_Absyn_Int_sz: _T6= Cyc_Absyn_sint_type;
# 388
return _T6;case Cyc_Absyn_Long_sz: _T7= Cyc_Absyn_slong_type;
# 390
return _T7;case Cyc_Absyn_LongLong_sz: _T8= Cyc_Absyn_slonglong_type;
# 392
return _T8;case Cyc_Absyn_Int128_sz: _T9= Cyc_Absyn_sint128_type;
# 394
return _T9;case Cyc_Absyn_IntPtr_sz: _TA= Cyc_Absyn_sintptr_type;
# 396
return _TA;case Cyc_Absyn_Size_sz: _TB= Cyc_Absyn_ptrdiff_type;
# 398
return _TB;case Cyc_Absyn_Bool_sz: _TC= Cyc_Absyn_bool_type;
# 400
return _TC;default: _TD= Cyc_Absyn_slonglong_type;
# 402
return _TD;};case Cyc_Absyn_Unsigned: _TE= sz;_TF= (int)_TE;switch(_TF){case Cyc_Absyn_Char_sz: _T10= Cyc_Absyn_uchar_type;
# 408
return _T10;case Cyc_Absyn_Short_sz: _T11= Cyc_Absyn_ushort_type;
# 410
return _T11;case Cyc_Absyn_Int_sz: _T12= Cyc_Absyn_uint_type;
# 412
return _T12;case Cyc_Absyn_Long_sz: _T13= Cyc_Absyn_ulong_type;
# 414
return _T13;case Cyc_Absyn_LongLong_sz: _T14= Cyc_Absyn_ulonglong_type;
# 416
return _T14;case Cyc_Absyn_Int128_sz: _T15= Cyc_Absyn_uint128_type;
# 418
return _T15;case Cyc_Absyn_IntPtr_sz: _T16= Cyc_Absyn_uintptr_type;
# 420
return _T16;case Cyc_Absyn_Size_sz: _T17= Cyc_Absyn_size_type;
# 422
return _T17;case Cyc_Absyn_Bool_sz: _T18= Cyc_Absyn_bool_type;
# 424
return _T18;default: _T19= Cyc_Absyn_ulonglong_type;
# 426
return _T19;};case Cyc_Absyn_None: goto _LL8;default: _LL8: _T1A= sz;_T1B= (int)_T1A;switch(_T1B){case Cyc_Absyn_Char_sz: _T1C= Cyc_Absyn_char_type;
# 433
return _T1C;case Cyc_Absyn_Short_sz: _T1D= Cyc_Absyn_nshort_type;
# 435
return _T1D;case Cyc_Absyn_Int_sz: _T1E= Cyc_Absyn_nint_type;
# 437
return _T1E;case Cyc_Absyn_Long_sz: _T1F= Cyc_Absyn_nlong_type;
# 439
return _T1F;case Cyc_Absyn_LongLong_sz: _T20= Cyc_Absyn_nlonglong_type;
# 441
return _T20;case Cyc_Absyn_Int128_sz: _T21= Cyc_Absyn_nint128_type;
# 443
return _T21;case Cyc_Absyn_IntPtr_sz: _T22= Cyc_Absyn_nintptr_type;
# 445
return _T22;case Cyc_Absyn_Size_sz: _T23= Cyc_Absyn_nsize_type;
# 447
return _T23;case Cyc_Absyn_Bool_sz: _T24= Cyc_Absyn_bool_type;
# 449
return _T24;default: _T25= Cyc_Absyn_nlonglong_type;
# 451
return _T25;};};}
# 456
void*Cyc_Absyn_complex_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;struct Cyc_Absyn_ComplexCon_Absyn_TyCon_struct*_T7;struct Cyc_List_List*_T8;struct _fat_ptr _T9;void*_TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct _fat_ptr _TD;
# 459
void*_TE=Cyc_Absyn_compress(t);_T0= (int*)_TE;_T1= *_T0;if(_T1!=0)goto _TL43;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: goto _LL4;case 2: _LL4:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TF->tag= 0;{struct Cyc_Absyn_ComplexCon_Absyn_TyCon_struct*_T10=_cycalloc(sizeof(struct Cyc_Absyn_ComplexCon_Absyn_TyCon_struct));
# 462
_T10->tag= 3;_T7= (struct Cyc_Absyn_ComplexCon_Absyn_TyCon_struct*)_T10;}_TF->f1= (void*)_T7;{void*_T10[1];_T10[0]= t;_T9= _tag_fat(_T10,sizeof(void*),1);_T8= Cyc_List_list(_T9);}_TF->f2= _T8;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;}_TA= (void*)_T6;return _TA;default: goto _LL5;}goto _TL44;_TL43: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
# 464
({__typeof__(_tag_fat("bad complex type ",sizeof(char),18U))_T10=_tag_fat("bad complex type ",sizeof(char),18U);_TF.f1= _T10;});_TB= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T10;_T10.tag= 2;_T10.f1= t;_TC= _T10;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T10=_TC;void*_T11[2];_T11[0]= & _TF;_T11[1]= & _T10;_TD= _tag_fat(_T11,sizeof(void*),2);Cyc_Warn_impos2(_TD);}}_TL44:;}
# 468
void*Cyc_Absyn_thin_bounds_exp(struct Cyc_Absyn_Exp*e){void*_T0;void*_T1;_T0= Cyc_Absyn_valueof_type(e);_T1= Cyc_Absyn_thin_bounds_type(_T0);return _T1;}
# 470
void*Cyc_Absyn_thin_bounds_int(unsigned i){struct Cyc_Absyn_Exp*_T0;void*_T1;
struct Cyc_Absyn_Exp*e=Cyc_Absyn_uint_exp(i,0U);_T0= e;
_T0->topt= Cyc_Absyn_size_type;_T1= 
Cyc_Absyn_thin_bounds_exp(e);return _T1;}
# 476
void*Cyc_Absyn_bounds_one (void){void*_T0;
static void*bone=0;
if(bone!=0)goto _TL46;
bone= Cyc_Absyn_thin_bounds_int(1U);goto _TL47;_TL46: _TL47: _T0= bone;
return _T0;}
# 486
extern int Wchar_t_unsigned;
extern int Sizeof_wchar_t;
# 489
void*Cyc_Absyn_wchar_type (void){int _T0;int _T1;void*_T2;int _T3;void*_T4;int _T5;void*_T6;int _T7;void*_T8;int _T9;void*_TA;int _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Int_Warn_Warg_struct _TD;struct _fat_ptr _TE;_T0= Sizeof_wchar_t;_T1= (int)_T0;switch(_T1){case 1: _T3= Wchar_t_unsigned;
# 500
if(!_T3)goto _TL49;_T2= Cyc_Absyn_uchar_type;goto _TL4A;_TL49: _T2= Cyc_Absyn_schar_type;_TL4A: return _T2;case 2: _T5= Wchar_t_unsigned;
# 502
if(!_T5)goto _TL4B;_T4= Cyc_Absyn_ushort_type;goto _TL4C;_TL4B: _T4= Cyc_Absyn_sshort_type;_TL4C: return _T4;case 4: _T7= Wchar_t_unsigned;
# 504
if(!_T7)goto _TL4D;_T6= Cyc_Absyn_uint_type;goto _TL4E;_TL4D: _T6= Cyc_Absyn_sint_type;_TL4E: return _T6;case 8: _T9= Wchar_t_unsigned;
# 506
if(!_T9)goto _TL4F;_T8= Cyc_Absyn_ulonglong_type;goto _TL50;_TL4F: _T8= Cyc_Absyn_slonglong_type;_TL50: return _T8;case 16: _TB= Wchar_t_unsigned;
# 508
if(!_TB)goto _TL51;_TA= Cyc_Absyn_uint128_type;goto _TL52;_TL51: _TA= Cyc_Absyn_sint128_type;_TL52: return _TA;default:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
# 510
({__typeof__(_tag_fat("Unexpected wchar_t size: ",sizeof(char),26U))_T10=_tag_fat("Unexpected wchar_t size: ",sizeof(char),26U);_TF.f1= _T10;});_TC= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_TC;{struct Cyc_Warn_Int_Warn_Warg_struct _T10;_T10.tag= 12;_T10.f1= Sizeof_wchar_t;_TD= _T10;}{struct Cyc_Warn_Int_Warn_Warg_struct _T10=_TD;void*_T11[2];_T11[0]= & _TF;_T11[1]= & _T10;_TE= _tag_fat(_T11,sizeof(void*),2);Cyc_Warn_impos2(_TE);}}};}static char _TmpG0[4U]="exn";
# 515
static struct _fat_ptr Cyc_Absyn_exn_str={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 4U};
static struct _tuple0 Cyc_Absyn_exn_name_v={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Absyn_exn_str};
struct _tuple0*Cyc_Absyn_exn_name=& Cyc_Absyn_exn_name_v;struct _tuple0;static char _TmpG1[15U]="Null_Exception";static char _TmpG2[13U]="Array_bounds";static char _TmpG3[16U]="Match_Exception";static char _TmpG4[10U]="Bad_alloc";static char _TmpG5[7U]="Assert";
# 519
struct Cyc_Absyn_Datatypedecl*Cyc_Absyn_exn_tud (void){int _T0;size_t _T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Datatypefield*_T3;struct _tuple0*_T4;struct _fat_ptr*_T5;struct _fat_ptr*_T6;int _T7;size_t _T8;struct Cyc_Absyn_Datatypedecl*_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Absyn_Datatypedecl*_TB;
static struct _fat_ptr builtin_exns[5U]={{(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 15U},{(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 13U},{(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 16U},{(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 10U},{(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 7U}};
# 524
static struct Cyc_Absyn_Datatypedecl*tud_opt=0;
# 526
if(tud_opt!=0)goto _TL53;{
struct Cyc_List_List*tufs=0;{
# 529
int i=0;_TL58: _T0= i;_T1= (size_t)_T0;if(_T1 < 5U)goto _TL56;else{goto _TL57;}
_TL56:{struct Cyc_List_List*_TC=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Datatypefield*_TD=_cycalloc(sizeof(struct Cyc_Absyn_Datatypefield));{struct _tuple0*_TE=_cycalloc(sizeof(struct _tuple0));_TE->f0.Abs_n.tag= 1U;
_TE->f0.Abs_n.val= 0;{struct _fat_ptr*_TF=_cycalloc(sizeof(struct _fat_ptr));_T6= builtin_exns;_T7= i;_T8= (size_t)_T7;*_TF= _T6[_T8];_T5= (struct _fat_ptr*)_TF;}_TE->f1= _T5;_T4= (struct _tuple0*)_TE;}_TD->name= _T4;_TD->typs= 0;_TD->loc= 0U;_TD->sc= 3U;_T3= (struct Cyc_Absyn_Datatypefield*)_TD;}_TC->hd= _T3;
_TC->tl= tufs;_T2= (struct Cyc_List_List*)_TC;}
# 530
tufs= _T2;
# 529
i= i + 1;goto _TL58;_TL57:;}{struct Cyc_Absyn_Datatypedecl*_TC=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 534
_TC->sc= 3U;_TC->name= Cyc_Absyn_exn_name;_TC->tvs= 0;{struct Cyc_Core_Opt*_TD=_cycalloc(sizeof(struct Cyc_Core_Opt));_TD->v= tufs;_TA= (struct Cyc_Core_Opt*)_TD;}_TC->fields= _TA;_TC->is_extensible= (_Bool)1;_T9= (struct Cyc_Absyn_Datatypedecl*)_TC;}tud_opt= _T9;}goto _TL54;_TL53: _TL54: _TB= tud_opt;
# 537
return _TB;}
# 540
void*Cyc_Absyn_exn_type (void){union Cyc_Absyn_DatatypeInfo _T0;struct Cyc_Absyn_Datatypedecl**_T1;void*_T2;void*_T3;void*_T4;struct Cyc_Absyn_Tqual _T5;void*_T6;void*_T7;void*_T8;
static void*exn_typ=0;
static void*eopt=0;
# 544
if(exn_typ!=0)goto _TL59;{union Cyc_Absyn_DatatypeInfo _T9;_T9.KnownDatatype.tag= 2U;{struct Cyc_Absyn_Datatypedecl**_TA=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
({__typeof__(Cyc_Absyn_exn_tud())_TB=Cyc_Absyn_exn_tud();*_TA= _TB;});_T1= (struct Cyc_Absyn_Datatypedecl**)_TA;}_T9.KnownDatatype.val= _T1;_T0= _T9;}eopt= Cyc_Absyn_datatype_type(_T0,0);_T2= eopt;_T3= Cyc_Absyn_heap_rgn_type;_T4= Cyc_Absyn_al_qual_type;_T5= 
# 547
Cyc_Absyn_empty_tqual(0U);_T6= Cyc_Absyn_false_type;_T7= Cyc_Absyn_false_type;
# 546
exn_typ= 
Cyc_Absyn_at_type(_T2,_T3,_T4,_T5,_T6,_T7);goto _TL5A;_TL59: _TL5A: _T8= exn_typ;
# 550
return _T8;}
# 553
struct _tuple0*Cyc_Absyn_datatype_print_arg_qvar (void){struct _tuple0*_T0;_Bool _T1;struct _fat_ptr*_T2;struct _tuple0*_T3;
static struct _tuple0*q=0;
if(q!=0)goto _TL5B;{struct _tuple0*_T4=_cycalloc(sizeof(struct _tuple0));_T1= (_Bool)0;
({__typeof__(Cyc_Absyn_Abs_n(0,_T1))_T5=Cyc_Absyn_Abs_n(0,_T1);_T4->f0= _T5;});{struct _fat_ptr*_T5=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("PrintArg",sizeof(char),9U))_T6=_tag_fat("PrintArg",sizeof(char),9U);*_T5= _T6;});_T2= (struct _fat_ptr*)_T5;}_T4->f1= _T2;_T0= (struct _tuple0*)_T4;}q= _T0;goto _TL5C;_TL5B: _TL5C: _T3= q;
return _T3;}
# 560
struct _tuple0*Cyc_Absyn_datatype_scanf_arg_qvar (void){struct _tuple0*_T0;_Bool _T1;struct _fat_ptr*_T2;struct _tuple0*_T3;
static struct _tuple0*q=0;
if(q!=0)goto _TL5D;{struct _tuple0*_T4=_cycalloc(sizeof(struct _tuple0));_T1= (_Bool)0;
({__typeof__(Cyc_Absyn_Abs_n(0,_T1))_T5=Cyc_Absyn_Abs_n(0,_T1);_T4->f0= _T5;});{struct _fat_ptr*_T5=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("ScanfArg",sizeof(char),9U))_T6=_tag_fat("ScanfArg",sizeof(char),9U);*_T5= _T6;});_T2= (struct _fat_ptr*)_T5;}_T4->f1= _T2;_T0= (struct _tuple0*)_T4;}q= _T0;goto _TL5E;_TL5D: _TL5E: _T3= q;
return _T3;}
# 572
struct _tuple0*Cyc_Absyn_uniqueaqual_qvar (void){struct _tuple0*_T0;struct Cyc_List_List*_T1;struct _fat_ptr*_T2;_Bool _T3;struct _fat_ptr*_T4;struct _tuple0*_T5;
static struct _tuple0*q=0;
if(q!=0)goto _TL5F;{struct _tuple0*_T6=_cycalloc(sizeof(struct _tuple0));{struct Cyc_List_List*_T7=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T8=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("Core",sizeof(char),5U))_T9=_tag_fat("Core",sizeof(char),5U);*_T8= _T9;});_T2= (struct _fat_ptr*)_T8;}_T7->hd= _T2;_T7->tl= 0;_T1= (struct Cyc_List_List*)_T7;}_T3= (_Bool)0;({__typeof__(Cyc_Absyn_Abs_n(_T1,_T3))_T7=Cyc_Absyn_Abs_n(_T1,_T3);_T6->f0= _T7;});{struct _fat_ptr*_T7=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("unique_qual",sizeof(char),12U))_T8=_tag_fat("unique_qual",sizeof(char),12U);*_T7= _T8;});_T4= (struct _fat_ptr*)_T7;}_T6->f1= _T4;_T0= (struct _tuple0*)_T6;}q= _T0;goto _TL60;_TL5F: _TL60: _T5= q;
return _T5;}
# 579
struct Cyc_Absyn_Exp*Cyc_Absyn_uniqueaqual_exp (void){struct _tuple0*_T0;void*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T4;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T5;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T6;struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T7;
void*t=Cyc_Absyn_aqual_handle_type(Cyc_Absyn_un_qual_type);_T0= 
Cyc_Absyn_uniqueaqual_qvar();_T1= t;{struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,_T0,_T1,0,0);_T2= vd;
_T2->sc= 3U;{struct Cyc_Absyn_Exp*_T8=_cycalloc(sizeof(struct Cyc_Absyn_Exp));
_T8->topt= t;_T8->loc= 0U;_T4= & Cyc_Absyn_EmptyAnnot_val;_T5= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T4;_T8->annot= (void*)_T5;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T9->tag= 1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TA=_cycalloc(sizeof(struct Cyc_Absyn_Global_b_Absyn_Binding_struct));_TA->tag= 1;_TA->f1= vd;_T7= (struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_TA;}_T9->f1= (void*)_T7;_T6= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T9;}_T8->r= (void*)_T6;_T3= (struct Cyc_Absyn_Exp*)_T8;}return _T3;}}
# 587
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo s){struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T0;void*_T1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T2->tag= 4;_T2->f1= s;_T0= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 589
void*Cyc_Absyn_fatptr_type(void*t,void*r,void*aq,struct Cyc_Absyn_Tqual tq,void*zt,void*rel){struct Cyc_Absyn_PtrInfo _T0;void*_T1;{struct Cyc_Absyn_PtrInfo _T2;
_T2.elt_type= t;
_T2.elt_tq= tq;
_T2.ptr_atts.eff= r;
_T2.ptr_atts.nullable= Cyc_Absyn_true_type;
_T2.ptr_atts.bounds= Cyc_Absyn_fat_bound_type;
_T2.ptr_atts.zero_term= zt;
_T2.ptr_atts.ptrloc= 0;
_T2.ptr_atts.autoreleased= rel;
_T2.ptr_atts.aqual= aq;_T0= _T2;}_T1= 
# 590
Cyc_Absyn_pointer_type(_T0);return _T1;}
# 601
void*Cyc_Absyn_starb_type(void*t,void*r,void*aq,struct Cyc_Absyn_Tqual tq,void*b,void*zt,void*rel){struct Cyc_Absyn_PtrInfo _T0;void*_T1;{struct Cyc_Absyn_PtrInfo _T2;
# 603
_T2.elt_type= t;
_T2.elt_tq= tq;
_T2.ptr_atts.eff= r;
_T2.ptr_atts.nullable= Cyc_Absyn_true_type;
_T2.ptr_atts.bounds= b;
_T2.ptr_atts.zero_term= zt;
_T2.ptr_atts.ptrloc= 0;
_T2.ptr_atts.autoreleased= rel;
_T2.ptr_atts.aqual= aq;_T0= _T2;}_T1= 
# 603
Cyc_Absyn_pointer_type(_T0);return _T1;}
# 614
void*Cyc_Absyn_atb_type(void*t,void*r,void*aq,struct Cyc_Absyn_Tqual tq,void*b,void*zt,void*rel){struct Cyc_Absyn_PtrInfo _T0;void*_T1;{struct Cyc_Absyn_PtrInfo _T2;
# 616
_T2.elt_type= t;
_T2.elt_tq= tq;
_T2.ptr_atts.eff= r;
_T2.ptr_atts.nullable= Cyc_Absyn_false_type;
_T2.ptr_atts.bounds= b;
_T2.ptr_atts.zero_term= zt;
_T2.ptr_atts.ptrloc= 0;
_T2.ptr_atts.autoreleased= rel;
_T2.ptr_atts.aqual= aq;_T0= _T2;}_T1= 
# 616
Cyc_Absyn_pointer_type(_T0);return _T1;}
# 627
void*Cyc_Absyn_star_type(void*t,void*r,void*aq,struct Cyc_Absyn_Tqual tq,void*zeroterm,void*rel){void*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;void*_T4;void*_T5;void*_T6;void*_T7;_T0= t;_T1= r;_T2= aq;_T3= tq;_T4= 
Cyc_Absyn_bounds_one();_T5= zeroterm;_T6= rel;_T7= Cyc_Absyn_starb_type(_T0,_T1,_T2,_T3,_T4,_T5,_T6);return _T7;}
# 631
void*Cyc_Absyn_cstar_type(void*t,struct Cyc_Absyn_Tqual tq){void*_T0;_T0= 
Cyc_Absyn_star_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);return _T0;}
# 635
void*Cyc_Absyn_at_type(void*t,void*r,void*aq,struct Cyc_Absyn_Tqual tq,void*zeroterm,void*rel){void*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;void*_T4;void*_T5;void*_T6;void*_T7;_T0= t;_T1= r;_T2= aq;_T3= tq;_T4= 
# 637
Cyc_Absyn_bounds_one();_T5= zeroterm;_T6= rel;_T7= Cyc_Absyn_atb_type(_T0,_T1,_T2,_T3,_T4,_T5,_T6);return _T7;}
# 640
void*Cyc_Absyn_string_type(void*rgn,void*aq){void*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;void*_T4;void*_T5;void*_T6;void*_T7;_T0= Cyc_Absyn_char_type;_T1= rgn;_T2= aq;_T3= 
Cyc_Absyn_empty_tqual(0U);_T4= Cyc_Absyn_fat_bound_type;_T5= Cyc_Absyn_true_type;_T6= Cyc_Absyn_false_type;_T7= Cyc_Absyn_starb_type(_T0,_T1,_T2,_T3,_T4,_T5,_T6);return _T7;}
# 644
void*Cyc_Absyn_const_string_type(void*rgn,void*aq){void*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;void*_T4;void*_T5;void*_T6;void*_T7;_T0= Cyc_Absyn_char_type;_T1= rgn;_T2= aq;_T3= 
Cyc_Absyn_const_tqual(0U);_T4= Cyc_Absyn_fat_bound_type;_T5= Cyc_Absyn_true_type;_T6= Cyc_Absyn_false_type;_T7= Cyc_Absyn_starb_type(_T0,_T1,_T2,_T3,_T4,_T5,_T6);return _T7;}
# 648
void*Cyc_Absyn_array_type(void*elt_type,struct Cyc_Absyn_Tqual tq,struct Cyc_Absyn_Exp*num_elts,void*zero_term,unsigned ztloc){struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T0;void*_T1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T2->tag= 5;
# 650
_T2->f1.elt_type= elt_type;_T2->f1.tq= tq;_T2->f1.num_elts= num_elts;_T2->f1.zero_term= zero_term;_T2->f1.zt_loc= ztloc;_T0= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 653
void*Cyc_Absyn_typeof_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T0;void*_T1;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_T2->tag= 11;_T2->f1= e;_T0= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 656
void*Cyc_Absyn_typedef_type(struct _tuple0*n,struct Cyc_List_List*args,struct Cyc_Absyn_Typedefdecl*d,void*defn){struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T0;void*_T1;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_T2->tag= 8;
_T2->f1= n;_T2->f2= args;_T2->f3= d;_T2->f4= defn;_T0= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 664
static void*Cyc_Absyn_aggregate_type(enum Cyc_Absyn_AggrKind k,struct _fat_ptr*name){struct Cyc_Absyn_AppType_Absyn_Type_struct*_T0;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1;enum Cyc_Absyn_AggrKind _T2;struct _tuple0*_T3;void*_T4;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T5->tag= 0;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6=_cycalloc(sizeof(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct));_T6->tag= 24;_T2= k;{struct _tuple0*_T7=_cycalloc(sizeof(struct _tuple0));
({__typeof__(Cyc_Absyn_rel_ns_null())_T8=Cyc_Absyn_rel_ns_null();_T7->f0= _T8;});_T7->f1= name;_T3= (struct _tuple0*)_T7;}({__typeof__(Cyc_Absyn_UnknownAggr(_T2,_T3,0))_T7=Cyc_Absyn_UnknownAggr(_T2,_T3,0);_T6->f1= _T7;});_T1= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;}_T5->f1= (void*)_T1;_T5->f2= 0;_T0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;}_T4= (void*)_T0;return _T4;}
# 668
void*Cyc_Absyn_strct(struct _fat_ptr*name){void*_T0;_T0= Cyc_Absyn_aggregate_type(0U,name);return _T0;}
void*Cyc_Absyn_union_typ(struct _fat_ptr*name){void*_T0;_T0= Cyc_Absyn_aggregate_type(1U,name);return _T0;}
# 671
void*Cyc_Absyn_strctq(struct _tuple0*name){union Cyc_Absyn_AggrInfo _T0;void*_T1;_T0= Cyc_Absyn_UnknownAggr(0U,name,0);_T1= Cyc_Absyn_aggr_type(_T0,0);return _T1;}
void*Cyc_Absyn_unionq_type(struct _tuple0*name){union Cyc_Absyn_AggrInfo _T0;void*_T1;_T0= Cyc_Absyn_UnknownAggr(1U,name,0);_T1= Cyc_Absyn_aggr_type(_T0,0);return _T1;}
# 675
void*Cyc_Absyn_compress(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T4;void*_T5;void*_T6;void*_T7;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T8;void**_T9;void**_TA;void*_TB;void**_TC;void*_TD;void*_TE;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TF;void*_T10;void*_T11;void*_T12;void*_T13;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T14;void**_T15;void*_T16;void*_T17;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T18;void**_T19;void**_T1A;void*_T1B;uintptr_t _T1C;void*_T1D;void*_T1E;_Bool _T1F;struct Cyc_Absyn_Exp*_T20;int*_T21;unsigned _T22;void*_T23;int*_T24;int _T25;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26;void*_T27;int*_T28;int _T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2C;enum Cyc_Absyn_Sign _T2D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E;void*_T2F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T30;enum Cyc_Absyn_Size_of _T31;int _T32;struct Cyc_Absyn_Exp*_T33;int*_T34;int _T35;void*_T36;void*_T37;void*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;void*_T3B;void*_T3C;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T3D;void**_T3E;void*_T3F;void**_T40;void*_T41;void*_T42;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43;void*_T44;int*_T45;unsigned _T46;void*_T47;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_List_List*_T4B;void*_T4C;void*_T4D;int*_T4E;unsigned _T4F;void*_T50;struct Cyc_Absyn_PtrInfo _T51;struct Cyc_Absyn_PtrAtts _T52;void*_T53;void*_T54;void*_T55;void*_T56;struct Cyc_List_List*_T57;void*_T58;void*_T59;int*_T5A;unsigned _T5B;void*_T5C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D;void*_T5E;int*_T5F;unsigned _T60;void*_T61;void*_T62;void*_T63;void*_T64;struct Cyc_List_List*_T65;void*_T66;void*_T67;void*_T68;struct Cyc_List_List*_T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;void*_T6C;void*_T6D;void*_T6E;void*_T6F;void*_T70;struct Cyc_Warn_String_Warn_Warg_struct _T71;struct Cyc_Warn_Typ_Warn_Warg_struct _T72;struct _fat_ptr _T73;void*_T74;struct Cyc_List_List*_T75;void*_T76;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;_T4= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T5= _T4->f2;if(_T5!=0)goto _TL62;goto _LL4;_TL62: _T6= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T77=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T6;_T7= t;_T8= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T7;_T9= & _T8->f2;_T76= (void**)_T9;}_LLA: {void**t2opt_ref=_T76;_TA= t2opt_ref;_TB= *_TA;{
# 688
void*ta=_check_null(_TB);
void*t2=Cyc_Absyn_compress(ta);
if(t2==ta)goto _TL64;_TC= t2opt_ref;
*_TC= t2;goto _TL65;_TL64: _TL65: _TD= t2;
return _TD;}}case 8: _TE= t;_TF= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TE;_T10= _TF->f4;if(_T10!=0)goto _TL66;_LL4: _T11= t;
# 679
return _T11;_TL66: _T12= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T12;_T13= t;_T14= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T13;_T15= & _T14->f4;_T76= (void**)_T15;}_LL8: {void**topt_ref=_T76;_T76= topt_ref;goto _LLA;}case 3: _T16= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T77=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T16;_T17= t;_T18= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T17;_T19= & _T18->f2;_T76= (void**)_T19;}{void**t2=_T76;_T1A= t2;_T1B= *_T1A;_T1C= (uintptr_t)_T1B;
# 682
if(_T1C)goto _TL68;else{goto _TL6A;}
_TL6A: _T1D= t;return _T1D;_TL68: _T76= t2;goto _LL8;}case 9: _T1E= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T1E;_T76= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T76;
# 696
Cyc_Evexp_eval_const_uint_exp(0,e);
# 699
_TL6B: _T1F= (_Bool)1;if(_T1F)goto _TL6C;else{goto _TL6D;}
_TL6C: _T20= e;{void*_T77=_T20->r;struct Cyc_Absyn_Exp*_T78;void*_T79;_T21= (int*)_T77;_T22= *_T21;switch(_T22){case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T7A=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T77;_T79= _T7A->f1;}{void*t2=_T79;_T23= 
# 702
Cyc_Absyn_compress(t2);return _T23;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T7A=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T77;_T79= _T7A->f1;_T78= _T7A->f2;}{void*t2=_T79;struct Cyc_Absyn_Exp*e2=_T78;
# 704
void*_T7A=Cyc_Absyn_compress(t2);_T24= (int*)_T7A;_T25= *_T24;if(_T25!=0)goto _TL6F;_T26= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7A;_T27= _T26->f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=1)goto _TL71;_T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7A;_T2B= _T2A->f1;_T2C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2B;_T2D= _T2C->f1;if(_T2D!=Cyc_Absyn_Unsigned)goto _TL73;_T2E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7A;_T2F= _T2E->f1;_T30= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2F;_T31= _T30->f2;_T32= (int)_T31;switch(_T32){case Cyc_Absyn_Int_sz: goto _LL22;case Cyc_Absyn_Long_sz: _LL22: goto _LL24;case Cyc_Absyn_Size_sz: _LL24: _T33= e2;{
# 708
void*_T7B=_T33->r;_T34= (int*)_T7B;_T35= *_T34;if(_T35!=38)goto _TL76;
# 710
e= e2;goto _TL6B;_TL76: _T36= t;
# 714
return _T36;;}default: goto _LL25;}goto _TL74;_TL73: goto _LL25;_TL74: goto _TL72;_TL71: goto _LL25;_TL72: goto _TL70;_TL6F: _LL25: _T37= t;
# 717
return _T37;_TL70:;}default: _T38= t;
# 720
return _T38;};}goto _TL6B;_TL6D:;}case 11: _T39= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T39;_T76= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T76;_T3A= e;{
# 724
void*t2=_T3A->topt;
if(t2==0)goto _TL78;_T3B= t2;goto _TL79;_TL78: _T3B= t;_TL79: return _T3B;}}case 10: _T3C= t;_T3D= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3C;_T3E= _T3D->f2;if(_T3E==0)goto _TL7A;_T3F= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T3F;_T40= _T77->f2;{void*_T78=*_T40;_T76= _T78;}}{void*t=_T76;_T41= 
# 728
Cyc_Absyn_compress(t);return _T41;}_TL7A: goto _LL15;case 0: _T42= t;_T43= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T44= _T43->f1;_T45= (int*)_T44;_T46= *_T45;switch(_T46){case 15: _T47= t;_T48= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T49= _T48->f2;if(_T49==0)goto _TL7D;_T4A= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4B= _T77->f2;{struct Cyc_List_List _T78=*_T4B;_T76= _T78.hd;}}{void*tv=_T76;
# 731
void*ctv=Cyc_Absyn_compress(tv);
if(ctv!=tv)goto _TL7F;_T4C= t;
return _T4C;_TL7F:{void*_T77;_T4D= ctv;_T4E= (int*)_T4D;_T4F= *_T4E;switch(_T4F){case 4: _T50= ctv;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T78=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T50;_T51= _T78->f1;_T52= _T51.ptr_atts;_T77= _T52.aqual;}{void*aq=_T77;_T53= 
# 736
Cyc_Absyn_compress(aq);return _T53;}case 2: goto _LL32;case 1: _LL32: goto _LL2C;default: _T54= Cyc_Absyn_al_qual_type;
# 743
return _T54;}_LL2C:;}_T55= 
# 745
Cyc_Absyn_aqualsof_type(ctv);return _T55;}_TL7D: goto _LL15;case 17: _T56= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T56;_T75= _T77->f2;}{struct Cyc_List_List*tv_bnd=_T75;_T57= 
# 748
_check_null(tv_bnd);_T58= _T57->hd;{void*comp=Cyc_Absyn_compress(_T58);struct Cyc_List_List*_T77;enum Cyc_Absyn_AliasQualVal _T78;_T59= comp;_T5A= (int*)_T59;_T5B= *_T5A;switch(_T5B){case 0: _T5C= comp;_T5D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T5E= _T5D->f1;_T5F= (int*)_T5E;_T60= *_T5F;switch(_T60){case 16: _T61= comp;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T61;_T62= _T79->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T7A=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T62;_T78= _T7A->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T78;_T63= comp;
# 751
return _T63;}case 15: _LL3D: _T64= comp;_T65= tv_bnd;_T66= _T65->hd;
# 755
if(_T64!=_T66)goto _TL84;_T67= t;
return _T67;_TL84: _T68= comp;_T69= tv_bnd;_T6A= _T69->tl;_T6B= 
_check_null(_T6A);_T6C= _T6B->hd;_T6D= Cyc_Absyn_compress(_T6C);_T6E= Cyc_Absyn_aqual_var_type(_T68,_T6D);return _T6E;case 17: _T6F= comp;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6F;_T77= _T79->f2;}{struct Cyc_List_List*tvb2=_T77;_T70= 
# 759
Cyc_Absyn_compress(comp);return _T70;}default: goto _LL40;};case 2: goto _LL3B;case 1: _LL3B: goto _LL3D;default: _LL40:{struct Cyc_Warn_String_Warn_Warg_struct _T79;_T79.tag= 0;
# 761
({__typeof__(_tag_fat("Unexpected type within AqualVar: ",sizeof(char),34U))_T7A=_tag_fat("Unexpected type within AqualVar: ",sizeof(char),34U);_T79.f1= _T7A;});_T71= _T79;}{struct Cyc_Warn_String_Warn_Warg_struct _T79=_T71;{struct Cyc_Warn_Typ_Warn_Warg_struct _T7A;_T7A.tag= 2;_T7A.f1= comp;_T72= _T7A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T7A=_T72;void*_T7B[2];_T7B[0]= & _T79;_T7B[1]= & _T7A;_T73= _tag_fat(_T7B,sizeof(void*),2);Cyc_Warn_impos2(_T73);}}};}}default: goto _LL15;};default: _LL15: _T74= t;
# 765
return _T74;};}
# 773
union Cyc_Absyn_Cnst Cyc_Absyn_Char_c(enum Cyc_Absyn_Sign sn,char c){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.Char_c.tag= 2U;_T1.Char_c.val.f0= sn;_T1.Char_c.val.f1= c;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_Wchar_c(struct _fat_ptr s){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.Wchar_c.tag= 3U;_T1.Wchar_c.val= s;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_Short_c(enum Cyc_Absyn_Sign sn,short s){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.Short_c.tag= 4U;_T1.Short_c.val.f0= sn;_T1.Short_c.val.f1= s;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign sn,int i){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.Int_c.tag= 5U;_T1.Int_c.val.f0= sn;_T1.Int_c.val.f1= i;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign sn,long long l){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.Long_c.tag= 6U;_T1.Long_c.val.f0= sn;_T1.Long_c.val.f1= l;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign sn,long long l){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.LongLong_c.tag= 7U;_T1.LongLong_c.val.f0= sn;_T1.LongLong_c.val.f1= l;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_Float_c(struct _fat_ptr s,int i){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.Float_c.tag= 9U;_T1.Float_c.val.f0= s;_T1.Float_c.val.f1= i;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_String_c(struct _fat_ptr s){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.String_c.tag= 10U;_T1.String_c.val= s;_T0= _T1;}return _T0;}
union Cyc_Absyn_Cnst Cyc_Absyn_Wstring_c(struct _fat_ptr s){union Cyc_Absyn_Cnst _T0;{union Cyc_Absyn_Cnst _T1;_T1.Wstring_c.tag= 11U;_T1.Wstring_c.val= s;_T0= _T1;}return _T0;}
# 787
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*r,unsigned loc){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T1;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T2;{struct Cyc_Absyn_Exp*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Exp));
_T3->topt= 0;_T3->r= r;_T3->loc= loc;_T1= & Cyc_Absyn_EmptyAnnot_val;_T2= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T1;_T3->annot= (void*)_T2;_T0= (struct Cyc_Absyn_Exp*)_T3;}return _T0;}
# 791
struct Cyc_Absyn_Exp*Cyc_Absyn_New_exp(struct Cyc_Absyn_Exp*rgn_handle,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*qual_hdl,unsigned loc){struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct));_T4->tag= 16;
_T4->f1= rgn_handle;_T4->f2= e;_T4->f3= qual_hdl;_T0= (struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 795
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;{struct Cyc_Absyn_Exp*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Exp));_T1= e;*_T2= *_T1;_T0= (struct Cyc_Absyn_Exp*)_T2;}return _T0;}
# 797
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst c,unsigned loc){struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T4->tag= 0;_T4->f1= c;_T0= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 799
struct Cyc_Absyn_Exp*Cyc_Absyn_null_exp(unsigned loc){struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T0;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct null_const={0,{.Null_c={1,0}}};_T0= & null_const;_T1= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T0;_T2= (void*)_T1;_T3= loc;_T4= 
Cyc_Absyn_new_exp(_T2,_T3);return _T4;}
# 804
struct Cyc_Absyn_Exp*Cyc_Absyn_int_exp(enum Cyc_Absyn_Sign s,int i,unsigned seg){union Cyc_Absyn_Cnst _T0;unsigned _T1;struct Cyc_Absyn_Exp*_T2;_T0= Cyc_Absyn_Int_c(s,i);_T1= seg;_T2= Cyc_Absyn_const_exp(_T0,_T1);return _T2;}
# 806
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int i,unsigned loc){struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T0;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T6;void*_T7;unsigned _T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct szero={0,{.Int_c={5,{.f0=0U,.f1=0}}}};
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct sone={0,{.Int_c={5,{.f0=0U,.f1=1}}}};
# 810
if(i!=0)goto _TL86;_T0= & szero;_T1= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T0;_T2= (void*)_T1;_T3= loc;_T4= 
Cyc_Absyn_new_exp(_T2,_T3);return _T4;_TL86:
 if(i!=1)goto _TL88;_T5= & sone;_T6= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T5;_T7= (void*)_T6;_T8= loc;_T9= 
Cyc_Absyn_new_exp(_T7,_T8);return _T9;_TL88: _TA= 
# 815
Cyc_Absyn_int_exp(0U,i,loc);return _TA;}
# 818
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned i,unsigned loc){struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T0;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T5;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T6;void*_T7;unsigned _T8;struct Cyc_Absyn_Exp*_T9;unsigned _TA;int _TB;unsigned _TC;struct Cyc_Absyn_Exp*_TD;
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct uzero={0,{.Int_c={5,{.f0=1U,.f1=0}}}};
static struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct uone={0,{.Int_c={5,{.f0=1U,.f1=1}}}};
# 822
if(i!=0U)goto _TL8A;_T0= & uzero;_T1= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T0;_T2= (void*)_T1;_T3= loc;_T4= 
Cyc_Absyn_new_exp(_T2,_T3);return _T4;_TL8A:
 if(i!=1U)goto _TL8C;_T5= & uone;_T6= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T5;_T7= (void*)_T6;_T8= loc;_T9= 
Cyc_Absyn_new_exp(_T7,_T8);return _T9;_TL8C: _TA= i;_TB= (int)_TA;_TC= loc;_TD= 
# 827
Cyc_Absyn_int_exp(1U,_TB,_TC);return _TD;}
# 830
struct Cyc_Absyn_Exp*Cyc_Absyn_bool_exp(_Bool b,unsigned loc){int _T0;_Bool _T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;_T1= b;if(!_T1)goto _TL8E;_T0= 1;goto _TL8F;_TL8E: _T0= 0;_TL8F: _T2= loc;_T3= Cyc_Absyn_signed_int_exp(_T0,_T2);return _T3;}
struct Cyc_Absyn_Exp*Cyc_Absyn_true_exp(unsigned loc){_Bool _T0;unsigned _T1;struct Cyc_Absyn_Exp*_T2;_T0= (_Bool)1;_T1= loc;_T2= Cyc_Absyn_bool_exp(_T0,_T1);return _T2;}
struct Cyc_Absyn_Exp*Cyc_Absyn_false_exp(unsigned loc){_Bool _T0;unsigned _T1;struct Cyc_Absyn_Exp*_T2;_T0= (_Bool)0;_T1= loc;_T2= Cyc_Absyn_bool_exp(_T0,_T1);return _T2;}
# 834
struct Cyc_Absyn_Exp*Cyc_Absyn_char_exp(char c,unsigned loc){union Cyc_Absyn_Cnst _T0;unsigned _T1;struct Cyc_Absyn_Exp*_T2;_T0= Cyc_Absyn_Char_c(2U,c);_T1= loc;_T2= Cyc_Absyn_const_exp(_T0,_T1);return _T2;}
# 836
struct Cyc_Absyn_Exp*Cyc_Absyn_float_exp(struct _fat_ptr f,int i,unsigned loc){union Cyc_Absyn_Cnst _T0;unsigned _T1;struct Cyc_Absyn_Exp*_T2;_T0= Cyc_Absyn_Float_c(f,i);_T1= loc;_T2= Cyc_Absyn_const_exp(_T0,_T1);return _T2;}
# 838
static struct Cyc_Absyn_Exp*Cyc_Absyn_str2exp(const struct _CycFn*f,struct _fat_ptr s,unsigned loc){union Cyc_Absyn_Cnst _T0;void(*_T1)(void);union Cyc_Absyn_Cnst(*_T2)(const struct _CycFn*self,struct _fat_ptr);unsigned _T3;struct Cyc_Absyn_Exp*_T4;{const struct _CycFn*_T5=f;_T1= _T5->call;_T2= (union Cyc_Absyn_Cnst(*)(const struct _CycFn*self,struct _fat_ptr))_T1;_T0= _T2(_T5,s);}_T3= loc;_T4= 
Cyc_Absyn_const_exp(_T0,_T3);return _T4;}union Cyc_Absyn_Cnst  __attribute__((weak )) Cyc_Absyn_Wchar_c__entry(const struct _CycFn*self,struct _fat_ptr a0){return Cyc_Absyn_Wchar_c(a0);}const struct _CycFn Cyc_Absyn_Wchar_c__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_Wchar_c__entry,(void(*)(void))Cyc_Absyn_Wchar_c};
# 842
struct Cyc_Absyn_Exp*Cyc_Absyn_wchar_exp(struct _fat_ptr s,unsigned loc){const struct _CycFn*_T0;struct _fat_ptr _T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;_T0= & Cyc_Absyn_Wchar_c__fn;_T1= s;_T2= loc;_T3= Cyc_Absyn_str2exp(_T0,_T1,_T2);return _T3;}union Cyc_Absyn_Cnst  __attribute__((weak )) Cyc_Absyn_String_c__entry(const struct _CycFn*self,struct _fat_ptr a0){return Cyc_Absyn_String_c(a0);}const struct _CycFn Cyc_Absyn_String_c__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_String_c__entry,(void(*)(void))Cyc_Absyn_String_c};
struct Cyc_Absyn_Exp*Cyc_Absyn_string_exp(struct _fat_ptr s,unsigned loc){const struct _CycFn*_T0;struct _fat_ptr _T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;_T0= & Cyc_Absyn_String_c__fn;_T1= s;_T2= loc;_T3= Cyc_Absyn_str2exp(_T0,_T1,_T2);return _T3;}union Cyc_Absyn_Cnst  __attribute__((weak )) Cyc_Absyn_Wstring_c__entry(const struct _CycFn*self,struct _fat_ptr a0){return Cyc_Absyn_Wstring_c(a0);}const struct _CycFn Cyc_Absyn_Wstring_c__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_Wstring_c__entry,(void(*)(void))Cyc_Absyn_Wstring_c};
struct Cyc_Absyn_Exp*Cyc_Absyn_wstring_exp(struct _fat_ptr s,unsigned loc){const struct _CycFn*_T0;struct _fat_ptr _T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;_T0= & Cyc_Absyn_Wstring_c__fn;_T1= s;_T2= loc;_T3= Cyc_Absyn_str2exp(_T0,_T1,_T2);return _T3;}
# 846
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple0*q,unsigned loc){struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T0;struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T5->tag= 1;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T6=_cycalloc(sizeof(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct));_T6->tag= 0;_T6->f1= q;_T1= (struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T6;}_T5->f1= (void*)_T1;_T0= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5;}_T2= (void*)_T0;_T3= loc;_T4= Cyc_Absyn_new_exp(_T2,_T3);return _T4;}
# 848
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*b,unsigned loc){struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T4->tag= 1;_T4->f1= b;_T0= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 851
struct Cyc_Absyn_Exp*Cyc_Absyn_unknownid_exp(struct _tuple0*q,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_var_exp(q,loc);return _T0;}
# 853
struct Cyc_Absyn_Exp*Cyc_Absyn_pragma_exp(struct _fat_ptr s,unsigned loc){struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct));_T4->tag= 2;_T4->f1= s;_T0= (struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 855
struct Cyc_Absyn_Exp*Cyc_Absyn_primop_exp(enum Cyc_Absyn_Primop p,struct Cyc_List_List*es,unsigned loc){struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T4->tag= 3;
_T4->f1= p;_T4->f2= es;_T0= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 859
struct Cyc_Absyn_Exp*Cyc_Absyn_prim1_exp(enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e,unsigned loc){enum Cyc_Absyn_Primop _T0;struct Cyc_List_List*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;_T0= p;{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T4->hd= e;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T2= loc;_T3= Cyc_Absyn_primop_exp(_T0,_T1,_T2);return _T3;}
# 861
struct Cyc_Absyn_Exp*Cyc_Absyn_prim2_exp(enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){enum Cyc_Absyn_Primop _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;_T0= p;{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));
_T5->hd= e1;{struct Cyc_List_List*_T6=_cycalloc(sizeof(struct Cyc_List_List));_T6->hd= e2;_T6->tl= 0;_T2= (struct Cyc_List_List*)_T6;}_T5->tl= _T2;_T1= (struct Cyc_List_List*)_T5;}_T3= loc;_T4= Cyc_Absyn_primop_exp(_T0,_T1,_T3);return _T4;}
# 865
struct Cyc_Absyn_Exp*Cyc_Absyn_tagof_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim1_exp(19U,e,loc);return _T0;}
# 867
struct Cyc_Absyn_Exp*Cyc_Absyn_swap_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct));_T4->tag= 34;_T4->f1= e1;_T4->f2= e2;_T0= (struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 872
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(0U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_times_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(1U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_divide_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(3U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_udivide_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(20U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_eq_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(5U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_neq_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(6U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_gt_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(7U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_lt_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(8U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_gte_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(9U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_lte_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(10U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_ugt_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(22U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_ult_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(23U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_ugte_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(24U,e1,e2,loc);return _T0;}
struct Cyc_Absyn_Exp*Cyc_Absyn_ulte_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_prim2_exp(25U,e1,e2,loc);return _T0;}
# 889
struct Cyc_Absyn_Exp*Cyc_Absyn_assignop_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_PrimopOpt*popt,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct));_T4->tag= 4;
_T4->f1= e1;_T4->f2= popt;_T4->f3= e2;_T0= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 893
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Absyn_assignop_exp(e1,0,e2,loc);return _T0;}
# 895
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*e,enum Cyc_Absyn_Incrementor i,unsigned loc){struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_T4->tag= 5;
_T4->f1= e;_T4->f2= i;_T0= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 899
struct Cyc_Absyn_Exp*Cyc_Absyn_conditional_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3,unsigned loc){struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct));_T4->tag= 6;
_T4->f1= e1;_T4->f2= e2;_T4->f3= e3;_T0= (struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 903
struct Cyc_Absyn_Exp*Cyc_Absyn_and_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct));_T4->tag= 7;_T4->f1= e1;_T4->f2= e2;_T0= (struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 905
struct Cyc_Absyn_Exp*Cyc_Absyn_or_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct));_T4->tag= 8;_T4->f1= e1;_T4->f2= e2;_T0= (struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 907
struct Cyc_Absyn_Exp*Cyc_Absyn_seq_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct));_T4->tag= 9;_T4->f1= e1;_T4->f2= e2;_T0= (struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 909
struct Cyc_Absyn_Exp*Cyc_Absyn_unknowncall_exp(struct Cyc_Absyn_Exp*e,struct Cyc_List_List*es,unsigned loc){struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T4->tag= 10;
_T4->f1= e;_T4->f2= es;_T4->f3= 0;_T4->f4= (_Bool)0;_T0= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 913
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*e,struct Cyc_List_List*es,unsigned loc){struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T4->tag= 10;
_T4->f1= e;_T4->f2= es;_T4->f3= 0;_T4->f4= (_Bool)1;_T0= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 917
struct Cyc_Absyn_Exp*Cyc_Absyn_noinstantiate_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct));_T4->tag= 12;_T4->f1= e;_T0= (struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 919
struct Cyc_Absyn_Exp*Cyc_Absyn_instantiate_exp(struct Cyc_Absyn_Exp*e,struct Cyc_List_List*ts,unsigned loc){struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct));_T4->tag= 13;
_T4->f1= e;_T4->f2= ts;_T0= (struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 923
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*t,struct Cyc_Absyn_Exp*e,_Bool user_cast,enum Cyc_Absyn_Coercion c,unsigned loc){struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T4->tag= 14;
_T4->f1= t;_T4->f2= e;_T4->f3= user_cast;_T4->f4= c;_T0= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 927
struct Cyc_Absyn_Exp*Cyc_Absyn_throw_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T4->tag= 11;_T4->f1= e;_T4->f2= (_Bool)0;_T0= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 929
struct Cyc_Absyn_Exp*Cyc_Absyn_rethrow_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct));_T4->tag= 11;_T4->f1= e;_T4->f2= (_Bool)1;_T0= (struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 931
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct));_T4->tag= 15;_T4->f1= e;_T0= (struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 933
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*t,unsigned loc){struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T4->tag= 17;_T4->f1= t;_T0= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 935
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeofexp_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct));_T4->tag= 18;_T4->f1= e;_T0= (struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 937
struct Cyc_Absyn_Exp*Cyc_Absyn_offsetof_exp(void*t,struct Cyc_List_List*ofs,unsigned loc){struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct));_T4->tag= 19;
_T4->f1= t;_T4->f2= ofs;_T0= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 941
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct));_T4->tag= 20;_T4->f1= e;_T0= (struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 943
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*n,unsigned loc){struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T4->tag= 21;
_T4->f1= e;_T4->f2= n;_T4->f3= (_Bool)0;_T4->f4= (_Bool)0;_T0= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 947
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*n,unsigned loc){struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct));_T4->tag= 22;
_T4->f1= e;_T4->f2= n;_T4->f3= (_Bool)0;_T4->f4= (_Bool)0;_T0= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 951
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct));_T4->tag= 23;_T4->f1= e1;_T4->f2= e2;_T0= (struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 953
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*Cyc_Absyn_tuple_field_designator(int i){struct Cyc_Xarray_Xarray*_T0;int _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;struct Cyc_Int_pa_PrintArg_struct _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct Cyc_Xarray_Xarray*_T9;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA;void*_TB;struct Cyc_Xarray_Xarray*_TC;int _TD;size_t _TE;void*_TF;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T10;
static struct Cyc_Xarray_Xarray*names=0;
# 956
if(names!=0)goto _TL90;names= Cyc_Xarray_create_empty();_T0= names;goto _TL91;_TL90: _T0= names;_TL91: {struct Cyc_Xarray_Xarray*x=_T0;
# 958
_TL92: _T1= i;_T2= (size_t)_T1;_T3= Cyc_Xarray_length(x);if(_T2 >= _T3)goto _TL93;else{goto _TL94;}
_TL93:{struct Cyc_Int_pa_PrintArg_struct _T11;_T11.tag= 1;_T11.f1= i;_T5= _T11;}{struct Cyc_Int_pa_PrintArg_struct _T11=_T5;void*_T12[1];_T12[0]= & _T11;_T6= _tag_fat("f%d",sizeof(char),4U);_T7= _tag_fat(_T12,sizeof(void*),1);_T4= Cyc_aprintf(_T6,_T7);}{struct _fat_ptr s=_T4;
struct _fat_ptr*n;n= _cycalloc(sizeof(struct _fat_ptr));_T8= n;*_T8= s;_T9= x;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T11=_cycalloc(sizeof(struct Cyc_Absyn_FieldName_Absyn_Designator_struct));_T11->tag= 1;
_T11->f1= n;_TA= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T11;}_TB= (void*)_TA;Cyc_Xarray_add_ind(_T9,_TB);}goto _TL92;_TL94: _TC= x;_TD= i;_TE= (size_t)_TD;_TF= Cyc_Xarray_get(_TC,_TE);_T10= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_TF;
# 964
return _T10;}}struct _tuple16{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple16;
# 967
struct Cyc_Absyn_Exp*Cyc_Absyn_tuple_exp(struct Cyc_List_List*es,unsigned loc){struct _tuple16*_T0;struct Cyc_List_List*_T1;unsigned _T2;int _T3;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T4;struct _tuple16*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TA;void*_TB;unsigned _TC;struct Cyc_Absyn_Exp*_TD;
struct Cyc_List_List*dles=0;{
# 970
unsigned i=0U;_TL98: if(es!=0)goto _TL96;else{goto _TL97;}
_TL96:{struct _tuple16*dle;dle= _cycalloc(sizeof(struct _tuple16));_T0= dle;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_T2= i;_T3= (int)_T2;_T4= Cyc_Absyn_tuple_field_designator(_T3);_TE->hd= (void*)_T4;_TE->tl= 0;_T1= (struct Cyc_List_List*)_TE;}_T0->f0= _T1;_T5= dle;_T6= es;_T7= _T6->hd;_T5->f1= (struct Cyc_Absyn_Exp*)_T7;{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));
_TE->hd= dle;_TE->tl= dles;_T8= (struct Cyc_List_List*)_TE;}dles= _T8;}_T9= es;
# 970
es= _T9->tl;i= i + 1;goto _TL98;_TL97:;}
# 975
dles= Cyc_List_imp_rev(dles);{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TE=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_TE->tag= 29;
_TE->f1= 0;_TE->f2= (_Bool)1;_TE->f3= dles;_TA= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TE;}_TB= (void*)_TA;_TC= loc;_TD= Cyc_Absyn_new_exp(_TB,_TC);return _TD;}struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};
# 979
void*Cyc_Absyn_tuple_type(struct Cyc_List_List*tqts){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;struct Cyc_Absyn_Aggrfield*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Aggrfield*_T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA;void*_TB;
struct Cyc_List_List*fs=0;{
# 982
int i=0;_TL9C: if(tqts!=0)goto _TL9A;else{goto _TL9B;}
_TL9A: _T0= tqts;_T1= _T0->hd;{struct _tuple17*_TC=(struct _tuple17*)_T1;void*_TD;struct Cyc_Absyn_Tqual _TE;{struct _tuple17 _TF=*_TC;_TE= _TF.f0;_TD= _TF.f1;}{struct Cyc_Absyn_Tqual tq=_TE;void*t=_TD;
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TF=Cyc_Absyn_tuple_field_designator(i);struct _fat_ptr*_T10;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T11=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_TF;_T10= _T11->f1;}{struct _fat_ptr*n=_T10;
struct Cyc_Absyn_Aggrfield*af;af= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T2= af;_T2->name= n;_T3= af;_T3->tq= tq;_T4= af;_T4->type= t;_T5= af;_T5->width= 0;_T6= af;_T6->attributes= 0;_T7= af;_T7->requires_clause= 0;{struct Cyc_List_List*_T11=_cycalloc(sizeof(struct Cyc_List_List));
_T11->hd= af;_T11->tl= fs;_T8= (struct Cyc_List_List*)_T11;}fs= _T8;}}}_T9= tqts;
# 982
tqts= _T9->tl;i= i + 1;goto _TL9C;_TL9B:;}{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TC=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TC->tag= 7;
# 989
_TC->f1= 0U;_TC->f2= (_Bool)1;({__typeof__(Cyc_List_imp_rev(fs))_TD=Cyc_List_imp_rev(fs);_TC->f3= _TD;});_TA= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TC;}_TB= (void*)_TA;return _TB;}
# 992
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*s,unsigned loc){struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T4->tag= 36;_T4->f1= s;_T0= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 994
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*t,unsigned loc){struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct));_T4->tag= 38;_T4->f1= t;_T0= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 996
struct Cyc_Absyn_Exp*Cyc_Absyn_asm_exp(_Bool volatile_kw,struct _fat_ptr tmpl,struct Cyc_List_List*outs,struct Cyc_List_List*ins,struct Cyc_List_List*clobs,unsigned loc){struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct));_T4->tag= 39;
# 999
_T4->f1= volatile_kw;_T4->f2= tmpl;_T4->f3= outs;_T4->f4= ins;_T4->f5= clobs;_T0= (struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 1002
struct Cyc_Absyn_Exp*Cyc_Absyn_extension_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct));_T4->tag= 40;_T4->f1= e;_T0= (struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 1004
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_exp(struct Cyc_Absyn_Exp*e,_Bool static_only,unsigned loc){struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T0;int _T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct));_T5->tag= 41;
_T5->f1= e;_T5->f2= static_only;_T1= !static_only;_T5->f3= (_Bool)_T1;_T0= (struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T5;}_T2= (void*)_T0;_T3= loc;_T4= Cyc_Absyn_new_exp(_T2,_T3);return _T4;}
# 1008
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_false_exp(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct));_T4->tag= 42;_T4->f1= e;_T0= (struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 1010
struct Cyc_Absyn_Exp*Cyc_Absyn_array_exp(struct Cyc_List_List*es,unsigned loc){struct Cyc_List_List*_T0;struct _tuple16*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T5;void*_T6;unsigned _T7;struct Cyc_Absyn_Exp*_T8;
struct Cyc_List_List*dles=0;
_TLA0: if(es!=0)goto _TL9E;else{goto _TL9F;}
_TL9E:{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_TA=_cycalloc(sizeof(struct _tuple16));_TA->f0= 0;_T2= es;_T3= _T2->hd;_TA->f1= (struct Cyc_Absyn_Exp*)_T3;_T1= (struct _tuple16*)_TA;}_T9->hd= _T1;_T9->tl= dles;_T0= (struct Cyc_List_List*)_T9;}dles= _T0;_T4= es;
# 1012
es= _T4->tl;goto _TLA0;_TL9F:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T9->tag= 25;
# 1015
({__typeof__(Cyc_List_imp_rev(dles))_TA=Cyc_List_imp_rev(dles);_T9->f1= _TA;});_T5= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T9;}_T6= (void*)_T5;_T7= loc;_T8= Cyc_Absyn_new_exp(_T6,_T7);return _T8;}
# 1018
struct Cyc_Absyn_Exp*Cyc_Absyn_unresolvedmem_exp(struct Cyc_Core_Opt*n,struct Cyc_List_List*dles,unsigned loc){struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T4->tag= 35;
# 1020
_T4->f1= n;_T4->f2= dles;_T0= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_exp(_T1,_T2);return _T3;}
# 1024
struct Cyc_Absyn_Exp*Cyc_Absyn_set_type(struct Cyc_Absyn_Exp*e,void*t){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;_T0= e;
_T0->topt= t;_T1= e;
return _T1;}
# 1033
struct Cyc_Absyn_Stmt*Cyc_Absyn_new_stmt(void*s,unsigned loc){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T1;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T2;{struct Cyc_Absyn_Stmt*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Stmt));
_T3->r= s;_T3->loc= loc;_T1= & Cyc_Absyn_EmptyAnnot_val;_T2= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T1;_T3->annot= (void*)_T2;_T0= (struct Cyc_Absyn_Stmt*)_T3;}return _T0;}
# 1037
struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct Cyc_Absyn_Skip_s_val={0};
static struct Cyc_Absyn_Break_s_Absyn_Raw_stmt_struct Cyc_Absyn_Break_s_val={6};
static struct Cyc_Absyn_Continue_s_Absyn_Raw_stmt_struct Cyc_Absyn_Continue_s_val={7};
# 1041
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned loc){struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T0;struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Absyn_Skip_s_val;_T1= (struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*)_T0;_T2= (void*)_T1;_T3= loc;_T4= Cyc_Absyn_new_stmt(_T2,_T3);return _T4;}
struct Cyc_Absyn_Stmt*Cyc_Absyn_break_stmt(unsigned loc){struct Cyc_Absyn_Break_s_Absyn_Raw_stmt_struct*_T0;struct Cyc_Absyn_Break_s_Absyn_Raw_stmt_struct*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Absyn_Break_s_val;_T1= (struct Cyc_Absyn_Break_s_Absyn_Raw_stmt_struct*)_T0;_T2= (void*)_T1;_T3= loc;_T4= Cyc_Absyn_new_stmt(_T2,_T3);return _T4;}
struct Cyc_Absyn_Stmt*Cyc_Absyn_continue_stmt(unsigned loc){struct Cyc_Absyn_Continue_s_Absyn_Raw_stmt_struct*_T0;struct Cyc_Absyn_Continue_s_Absyn_Raw_stmt_struct*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Absyn_Continue_s_val;_T1= (struct Cyc_Absyn_Continue_s_Absyn_Raw_stmt_struct*)_T0;_T2= (void*)_T1;_T3= loc;_T4= Cyc_Absyn_new_stmt(_T2,_T3);return _T4;}
# 1045
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct));_T4->tag= 1;_T4->f1= e;_T0= (struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1047
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct));_T4->tag= 3;_T4->f1= e;_T0= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1049
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmts(struct Cyc_List_List*ss,unsigned loc){struct Cyc_Absyn_Stmt*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Stmt*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Stmt*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;unsigned _TB;struct Cyc_Absyn_Stmt*_TC;unsigned _TD;struct Cyc_Absyn_Stmt*_TE;
if(ss!=0)goto _TLA1;_T0= 
Cyc_Absyn_skip_stmt(loc);return _T0;_TLA1: _T1= ss;_T2= _T1->tl;
if(_T2!=0)goto _TLA3;_T3= ss;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Stmt*)_T4;
return _T5;_TLA3: _T6= ss;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Stmt*)_T7;_T9= ss;_TA= _T9->tl;_TB= loc;_TC= 
Cyc_Absyn_seq_stmts(_TA,_TB);_TD= loc;_TE= Cyc_Absyn_seq_stmt(_T8,_TC,_TD);return _TE;}
# 1057
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2,unsigned loc){struct _tuple13 _T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_Stmt*_T6;void*_T7;int*_T8;int _T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TB;void*_TC;unsigned _TD;struct Cyc_Absyn_Stmt*_TE;{struct _tuple13 _TF;_T1= s1;
_TF.f0= _T1->r;_T2= s2;_TF.f1= _T2->r;_T0= _TF;}{struct _tuple13 _TF=_T0;_T3= _TF.f0;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TLA5;_T6= s2;
# 1060
return _T6;_TLA5: _T7= _TF.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TLA7;_TA= s1;
# 1062
return _TA;_TLA7:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T10=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T10->tag= 2;
# 1064
_T10->f1= s1;_T10->f2= s2;_TB= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T10;}_TC= (void*)_TB;_TD= loc;_TE= Cyc_Absyn_new_stmt(_TC,_TD);return _TE;;}}
# 1068
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2,unsigned loc){struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct));_T4->tag= 4;
_T4->f1= e;_T4->f2= s1;_T4->f3= s2;_T0= (struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1072
struct Cyc_Absyn_Stmt*Cyc_Absyn_while_stmt(struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Stmt*s,unsigned loc){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Stmt*_T4;unsigned _T5;struct Cyc_Absyn_Stmt*_T6;struct Cyc_Absyn_Stmt*_T7;unsigned _T8;struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T9;struct Cyc_Absyn_Exp*_TA;unsigned _TB;void*_TC;unsigned _TD;struct Cyc_Absyn_Stmt*_TE;_T0= s;_T1= s;_T2= _T1->loc;_T3= 
# 1079
Cyc_Absyn_uint_exp(1U,_T2);_T4= s;_T5= _T4->loc;_T6= Cyc_Absyn_exp_stmt(_T3,_T5);_T7= s;_T8= _T7->loc;s= Cyc_Absyn_seq_stmt(_T0,_T6,_T8);{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct));_TF->tag= 5;
_TF->f1.f0= e;_TA= e;_TB= _TA->loc;({__typeof__(Cyc_Absyn_skip_stmt(_TB))_T10=Cyc_Absyn_skip_stmt(_TB);_TF->f1.f1= _T10;});_TF->f2= s;_T9= (struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TF;}_TC= (void*)_T9;_TD= loc;_TE= Cyc_Absyn_new_stmt(_TC,_TD);return _TE;}
# 1083
struct Cyc_Absyn_Stmt*Cyc_Absyn_for_stmt(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3,struct Cyc_Absyn_Stmt*s,unsigned loc){struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T0;struct Cyc_Absyn_Exp*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;unsigned _T4;void*_T5;unsigned _T6;struct Cyc_Absyn_Stmt*_T7;{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T8=_cycalloc(sizeof(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct));_T8->tag= 9;
_T8->f1= e1;_T8->f2.f0= e2;_T1= e3;_T2= _T1->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T2))_T9=Cyc_Absyn_skip_stmt(_T2);_T8->f2.f1= _T9;});_T8->f3.f0= e3;_T3= e3;_T4= _T3->loc;({__typeof__(Cyc_Absyn_skip_stmt(_T4))_T9=Cyc_Absyn_skip_stmt(_T4);_T8->f3.f1= _T9;});_T8->f4= s;_T0= (struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T8;}_T5= (void*)_T0;_T6= loc;_T7= Cyc_Absyn_new_stmt(_T5,_T6);return _T7;}
# 1087
struct Cyc_Absyn_Stmt*Cyc_Absyn_do_stmt(struct Cyc_Absyn_Stmt*s,struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Stmt*_T4;unsigned _T5;struct Cyc_Absyn_Stmt*_T6;struct Cyc_Absyn_Stmt*_T7;unsigned _T8;struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T9;struct Cyc_Absyn_Exp*_TA;unsigned _TB;void*_TC;unsigned _TD;struct Cyc_Absyn_Stmt*_TE;_T0= s;_T1= s;_T2= _T1->loc;_T3= 
# 1094
Cyc_Absyn_uint_exp(1U,_T2);_T4= s;_T5= _T4->loc;_T6= Cyc_Absyn_exp_stmt(_T3,_T5);_T7= s;_T8= _T7->loc;s= Cyc_Absyn_seq_stmt(_T0,_T6,_T8);{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct));_TF->tag= 14;
_TF->f1= s;_TF->f2.f0= e;_TA= e;_TB= _TA->loc;({__typeof__(Cyc_Absyn_skip_stmt(_TB))_T10=Cyc_Absyn_skip_stmt(_TB);_TF->f2.f1= _T10;});_T9= (struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TF;}_TC= (void*)_T9;_TD= loc;_TE= Cyc_Absyn_new_stmt(_TC,_TD);return _TE;}
# 1098
struct Cyc_Absyn_Stmt*Cyc_Absyn_switch_stmt(struct Cyc_Absyn_Exp*e,struct Cyc_List_List*scs,unsigned loc){struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct));_T4->tag= 10;
_T4->f1= e;_T4->f2= scs;_T4->f3= 0;_T0= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1102
struct Cyc_Absyn_Stmt*Cyc_Absyn_trycatch_stmt(struct Cyc_Absyn_Stmt*s,struct Cyc_List_List*scs,unsigned loc){struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct));_T4->tag= 15;
_T4->f1= s;_T4->f2= scs;_T4->f3= 0;_T0= (struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1106
struct Cyc_Absyn_Stmt*Cyc_Absyn_fallthru_stmt(struct Cyc_List_List*el,unsigned loc){struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct));_T4->tag= 11;
_T4->f1= el;_T4->f2= 0;_T0= (struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1110
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*lab,unsigned loc){struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct));_T4->tag= 8;_T4->f1= lab;_T0= (struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1112
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*v,struct Cyc_Absyn_Stmt*s,unsigned loc){struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct));_T4->tag= 13;_T4->f1= v;_T4->f2= s;_T0= (struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1114
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*d,struct Cyc_Absyn_Stmt*s,unsigned loc){struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct));_T4->tag= 12;_T4->f1= d;_T4->f2= s;_T0= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_stmt(_T1,_T2);return _T3;}
# 1116
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple0*x,void*t,struct Cyc_Absyn_Exp*init,struct Cyc_Absyn_Stmt*s,unsigned loc){struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T3;void*_T4;unsigned _T5;struct Cyc_Absyn_Stmt*_T6;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T7->tag= 0;
({__typeof__(Cyc_Absyn_new_vardecl(0U,x,t,init,0))_T8=Cyc_Absyn_new_vardecl(0U,x,t,init,0);_T7->f1= _T8;});_T0= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T7;}_T1= (void*)_T0;_T2= loc;{struct Cyc_Absyn_Decl*d=Cyc_Absyn_new_decl(_T1,_T2);{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T7=_cycalloc(sizeof(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct));_T7->tag= 12;
_T7->f1= d;_T7->f2= s;_T3= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T7;}_T4= (void*)_T3;_T5= loc;_T6= Cyc_Absyn_new_stmt(_T4,_T5);return _T6;}}
# 1121
struct Cyc_Absyn_Stmt*Cyc_Absyn_assign_stmt(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,unsigned loc){struct Cyc_Absyn_Exp*_T0;unsigned _T1;struct Cyc_Absyn_Stmt*_T2;_T0= Cyc_Absyn_assign_exp(e1,e2,loc);_T1= loc;_T2= Cyc_Absyn_exp_stmt(_T0,_T1);return _T2;}
# 1127
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*p,unsigned s){struct Cyc_Absyn_Pat*_T0;{struct Cyc_Absyn_Pat*_T1=_cycalloc(sizeof(struct Cyc_Absyn_Pat));_T1->r= p;_T1->topt= 0;_T1->loc= s;_T0= (struct Cyc_Absyn_Pat*)_T1;}return _T0;}
# 1129
struct Cyc_Absyn_Pat*Cyc_Absyn_exp_pat(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;unsigned _T3;struct Cyc_Absyn_Pat*_T4;{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct));_T5->tag= 16;_T5->f1= e;_T0= (struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T5;}_T1= (void*)_T0;_T2= e;_T3= _T2->loc;_T4= Cyc_Absyn_new_pat(_T1,_T3);return _T4;}
# 1131
struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val={0};
struct Cyc_Absyn_Null_p_Absyn_Raw_pat_struct Cyc_Absyn_Null_p_val={8};
# 1138
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*r,unsigned loc){struct Cyc_Absyn_Decl*_T0;{struct Cyc_Absyn_Decl*_T1=_cycalloc(sizeof(struct Cyc_Absyn_Decl));_T1->r= r;_T1->loc= loc;_T0= (struct Cyc_Absyn_Decl*)_T1;}return _T0;}
# 1140
struct Cyc_Absyn_Decl*Cyc_Absyn_let_decl(struct Cyc_Absyn_Pat*p,struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct));_T4->tag= 2;_T4->f1= p;_T4->f2= 0;_T4->f3= e;_T4->f4= 0;_T0= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_decl(_T1,_T2);return _T3;}
# 1142
struct Cyc_Absyn_Decl*Cyc_Absyn_letv_decl(struct Cyc_List_List*vds,unsigned loc){struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct));_T4->tag= 3;_T4->f1= vds;_T0= (struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_decl(_T1,_T2);return _T3;}
# 1144
struct Cyc_Absyn_Decl*Cyc_Absyn_region_decl(struct Cyc_Absyn_Tvar*tv,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*open_exp,unsigned loc){struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T0;void*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct));_T4->tag= 4;
_T4->f1= tv;_T4->f2= vd;_T4->f3= open_exp;_T0= (struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T4;}_T1= (void*)_T0;_T2= loc;_T3= Cyc_Absyn_new_decl(_T1,_T2);return _T3;}
# 1148
struct Cyc_Absyn_Decl*Cyc_Absyn_alias_decl(struct Cyc_Absyn_Tvar*tv,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Exp*e,unsigned loc){struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T0;struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T1;void*_T2;unsigned _T3;void*_T4;unsigned _T5;struct Cyc_Absyn_Decl*_T6;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T7=_cycalloc(sizeof(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct));_T7->tag= 2;{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T8=_cycalloc(sizeof(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct));_T8->tag= 2;
# 1150
_T8->f1= tv;_T8->f2= vd;_T1= (struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T8;}_T2= (void*)_T1;_T3= loc;({__typeof__(Cyc_Absyn_new_pat(_T2,_T3))_T8=Cyc_Absyn_new_pat(_T2,_T3);_T7->f1= _T8;});_T7->f2= 0;_T7->f3= e;_T7->f4= 0;_T0= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T7;}_T4= (void*)_T0;_T5= loc;_T6= Cyc_Absyn_new_decl(_T4,_T5);return _T6;}
# 1153
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned varloc,struct _tuple0*x,void*t,struct Cyc_Absyn_Exp*init,struct Cyc_Absyn_Exp*rename){struct Cyc_Absyn_Vardecl*_T0;{struct Cyc_Absyn_Vardecl*_T1=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));
_T1->sc= 2U;
_T1->name= x;
_T1->varloc= varloc;
({__typeof__(Cyc_Absyn_empty_tqual(0U))_T2=Cyc_Absyn_empty_tqual(0U);_T1->tq= _T2;});
_T1->type= t;
_T1->initializer= init;
_T1->rgn= 0;
_T1->attributes= 0;
_T1->escapes= (_Bool)0;
_T1->is_proto= (_Bool)0;
_T1->rename= rename;_T0= (struct Cyc_Absyn_Vardecl*)_T1;}
# 1154
return _T0;}
# 1167
struct Cyc_Absyn_Vardecl*Cyc_Absyn_static_vardecl(struct _tuple0*x,void*t,struct Cyc_Absyn_Exp*init){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;
struct Cyc_Absyn_Vardecl*ans=Cyc_Absyn_new_vardecl(0U,x,t,init,0);_T0= ans;
_T0->sc= 0U;_T1= ans;
return _T1;}
# 1173
struct Cyc_Absyn_AggrdeclImpl*Cyc_Absyn_aggrdecl_impl(struct Cyc_List_List*exists,struct Cyc_List_List*ec,struct Cyc_List_List*qb,struct Cyc_List_List*fs,_Bool tagged){struct Cyc_Absyn_AggrdeclImpl*_T0;{struct Cyc_Absyn_AggrdeclImpl*_T1=_cycalloc(sizeof(struct Cyc_Absyn_AggrdeclImpl));
# 1181
_T1->exist_vars= exists;_T1->qual_bnd= qb;_T1->fields= fs;_T1->tagged= tagged;_T1->effconstr= ec;_T0= (struct Cyc_Absyn_AggrdeclImpl*)_T1;}
# 1180
return _T0;}
# 1184
struct Cyc_Absyn_Decl*Cyc_Absyn_aggr_decl(enum Cyc_Absyn_AggrKind k,enum Cyc_Absyn_Scope s,struct _tuple0*n,struct Cyc_List_List*ts,struct Cyc_Absyn_AggrdeclImpl*i,struct Cyc_List_List*atts,unsigned loc){struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T0;struct Cyc_Absyn_Aggrdecl*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Decl*_T4;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T5->tag= 5;{struct Cyc_Absyn_Aggrdecl*_T6=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
# 1186
_T6->kind= k;
_T6->sc= s;
_T6->name= n;
_T6->tvs= ts;
_T6->impl= i;
_T6->attributes= atts;
_T6->expected_mem_kind= (_Bool)0;_T1= (struct Cyc_Absyn_Aggrdecl*)_T6;}
# 1186
_T5->f1= _T1;_T0= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T5;}_T2= (void*)_T0;_T3= loc;_T4= Cyc_Absyn_new_decl(_T2,_T3);return _T4;}
# 1196
struct Cyc_Absyn_TypeDecl*Cyc_Absyn_aggr_tdecl(enum Cyc_Absyn_AggrKind k,enum Cyc_Absyn_Scope s,struct _tuple0*n,struct Cyc_List_List*ts,struct Cyc_Absyn_AggrdeclImpl*i,struct Cyc_List_List*atts,unsigned loc){struct Cyc_Absyn_TypeDecl*_T0;struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T1;struct Cyc_Absyn_Aggrdecl*_T2;{struct Cyc_Absyn_TypeDecl*_T3=_cycalloc(sizeof(struct Cyc_Absyn_TypeDecl));{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct));_T4->tag= 0;{struct Cyc_Absyn_Aggrdecl*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
# 1198
_T5->kind= k;
_T5->sc= s;
_T5->name= n;
_T5->tvs= ts;
_T5->impl= i;
_T5->attributes= atts;
_T5->expected_mem_kind= (_Bool)0;_T2= (struct Cyc_Absyn_Aggrdecl*)_T5;}
# 1198
_T4->f1= _T2;_T1= (struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T4;}_T3->r= (void*)_T1;
# 1205
_T3->loc= loc;_T0= (struct Cyc_Absyn_TypeDecl*)_T3;}
# 1198
return _T0;}
# 1208
struct Cyc_Absyn_Decl*Cyc_Absyn_struct_decl(enum Cyc_Absyn_Scope s,struct _tuple0*n,struct Cyc_List_List*ts,struct Cyc_Absyn_AggrdeclImpl*i,struct Cyc_List_List*atts,unsigned loc){struct Cyc_Absyn_Decl*_T0;_T0= 
# 1210
Cyc_Absyn_aggr_decl(0U,s,n,ts,i,atts,loc);return _T0;}
# 1213
struct Cyc_Absyn_Decl*Cyc_Absyn_union_decl(enum Cyc_Absyn_Scope s,struct _tuple0*n,struct Cyc_List_List*ts,struct Cyc_Absyn_AggrdeclImpl*i,struct Cyc_List_List*atts,unsigned loc){struct Cyc_Absyn_Decl*_T0;_T0= 
# 1215
Cyc_Absyn_aggr_decl(1U,s,n,ts,i,atts,loc);return _T0;}
# 1218
struct Cyc_Absyn_Decl*Cyc_Absyn_datatype_decl(enum Cyc_Absyn_Scope s,struct _tuple0*n,struct Cyc_List_List*ts,struct Cyc_Core_Opt*fs,_Bool is_extensible,unsigned loc){struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T0;struct Cyc_Absyn_Datatypedecl*_T1;void*_T2;unsigned _T3;struct Cyc_Absyn_Decl*_T4;{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct));_T5->tag= 6;{struct Cyc_Absyn_Datatypedecl*_T6=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 1220
_T6->sc= s;_T6->name= n;_T6->tvs= ts;_T6->fields= fs;_T6->is_extensible= is_extensible;_T1= (struct Cyc_Absyn_Datatypedecl*)_T6;}_T5->f1= _T1;_T0= (struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T5;}_T2= (void*)_T0;_T3= loc;_T4= Cyc_Absyn_new_decl(_T2,_T3);return _T4;}
# 1223
struct Cyc_Absyn_TypeDecl*Cyc_Absyn_datatype_tdecl(enum Cyc_Absyn_Scope s,struct _tuple0*n,struct Cyc_List_List*ts,struct Cyc_Core_Opt*fs,_Bool is_extensible,unsigned loc){struct Cyc_Absyn_TypeDecl*_T0;struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T1;struct Cyc_Absyn_Datatypedecl*_T2;{struct Cyc_Absyn_TypeDecl*_T3=_cycalloc(sizeof(struct Cyc_Absyn_TypeDecl));{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct));_T4->tag= 2;{struct Cyc_Absyn_Datatypedecl*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 1226
_T5->sc= s;_T5->name= n;_T5->tvs= ts;_T5->fields= fs;_T5->is_extensible= is_extensible;_T2= (struct Cyc_Absyn_Datatypedecl*)_T5;}_T4->f1= _T2;_T1= (struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T4;}_T3->r= (void*)_T1;_T3->loc= loc;_T0= (struct Cyc_Absyn_TypeDecl*)_T3;}return _T0;}
# 1236
void*Cyc_Absyn_function_type(struct Cyc_Session_Session*sess,struct Cyc_List_List*tvs,void*eff_type,struct Cyc_Absyn_Tqual ret_tqual,void*ret_type,struct Cyc_List_List*args,_Bool c_varargs,struct Cyc_Absyn_VarargInfo*cyc_varargs,struct Cyc_List_List*effc,struct Cyc_List_List*qb,struct Cyc_List_List*atts,struct Cyc_Absyn_Exp*chks,struct Cyc_Absyn_Exp*req,struct Cyc_Absyn_Exp*ens,struct Cyc_Absyn_Exp*thrws){struct Cyc_List_List*_T0;void*_T1;struct _tuple8*_T2;struct Cyc_Session_Session*_T3;struct Cyc_List_List*_T4;void*_T5;struct _tuple8*_T6;struct _tuple8 _T7;void*_T8;_Bool _T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB;struct Cyc_Session_Session*_TC;void*_TD;_Bool _TE;void*_TF;{
# 1242
struct Cyc_List_List*args2=args;_TLAC: if(args2!=0)goto _TLAA;else{goto _TLAB;}
_TLAA: _T0= args2;_T1= _T0->hd;_T2= (struct _tuple8*)_T1;_T3= sess;_T4= args2;_T5= _T4->hd;_T6= (struct _tuple8*)_T5;_T7= *_T6;_T8= _T7.f2;_T9= (_Bool)1;({__typeof__(Cyc_Absyn_pointer_expand(_T3,_T8,_T9))_T10=Cyc_Absyn_pointer_expand(_T3,_T8,_T9);(*_T2).f2= _T10;});_TA= args2;
# 1242
args2= _TA->tl;goto _TLAC;_TLAB:;}{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T10=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T10->tag= 6;
# 1245
_T10->f1.tvars= tvs;_T10->f1.ret_tqual= ret_tqual;_TC= sess;_TD= ret_type;_TE= (_Bool)0;({__typeof__(Cyc_Absyn_pointer_expand(_TC,_TD,_TE))_T11=Cyc_Absyn_pointer_expand(_TC,_TD,_TE);_T10->f1.ret_type= _T11;});
_T10->f1.effect= eff_type;_T10->f1.args= args;_T10->f1.c_varargs= c_varargs;_T10->f1.cyc_varargs= cyc_varargs;
# 1250
_T10->f1.qual_bnd= qb;_T10->f1.attributes= atts;_T10->f1.checks_clause= chks;_T10->f1.checks_assn= 0;
_T10->f1.requires_clause= req;_T10->f1.requires_assn= 0;_T10->f1.ensures_clause= ens;_T10->f1.ensures_assn= 0;
_T10->f1.throws_clause= thrws;_T10->f1.throws_assn= 0;_T10->f1.arg_vardecls= 0;_T10->f1.return_value= 0;
_T10->f1.effconstr= effc;_TB= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T10;}_TF= (void*)_TB;
# 1244
return _TF;}
# 1260
void*Cyc_Absyn_pointer_expand(struct Cyc_Session_Session*sess,void*t,_Bool fresh_evar){int*_T0;int _T1;void*_T2;_Bool _T3;struct Cyc_Session_Session*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Absyn_Kind*_T6;void*_T7;void*_T8;void*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;void*_TC;void*_TD;void*_TE;
void*_TF=Cyc_Absyn_compress(t);_T0= (int*)_TF;_T1= *_T0;if(_T1!=6)goto _TLAD;_T3= fresh_evar;
# 1264
if(!_T3)goto _TLAF;_T4= sess;{struct Cyc_Core_Opt*_T10=_cycalloc(sizeof(struct Cyc_Core_Opt));_T6= & Cyc_Kinds_ek;_T10->v= (struct Cyc_Absyn_Kind*)_T6;_T5= (struct Cyc_Core_Opt*)_T10;}_T2= Cyc_Absyn_new_evar(_T4,_T5,0);goto _TLB0;_TLAF: _T2= Cyc_Absyn_heap_rgn_type;_TLB0:{
# 1263
void*rtyp=_T2;_T7= t;_T8= rtyp;_T9= Cyc_Absyn_al_qual_type;_TA= 
# 1265
Cyc_Absyn_empty_tqual(0U);_TB= Cyc_Absyn_false_type;_TC= Cyc_Absyn_false_type;_TD= Cyc_Absyn_at_type(_T7,_T8,_T9,_TA,_TB,_TC);return _TD;}_TLAD: _TE= t;
# 1268
return _TE;;}
# 1282
_Bool Cyc_Absyn_is_lvalue(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;_Bool _T7;void*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;int*_TC;int _TD;_Bool _TE;_Bool _TF;_Bool _T10;_Bool _T11;_Bool _T12;_Bool _T13;_Bool _T14;_T0= e;{
void*_T15=_T0->r;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Vardecl*_T17;_T1= (int*)_T15;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2: _T7= (_Bool)0;
# 1285
return _T7;case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T18=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T8= _T18->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T19=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T8;_T17= _T19->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T17;_T17= vd;goto _LL6;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T18=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T9= _T18->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T19=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T9;_T17= _T19->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T17;_TA= vd;_TB= _TA->type;{
# 1290
void*_T18=Cyc_Absyn_compress(_TB);_TC= (int*)_T18;_TD= *_TC;if(_TD!=5)goto _TLB3;_TE= (_Bool)0;
# 1292
return _TE;_TLB3: _TF= (_Bool)1;
# 1294
return _TF;;}}default: goto _LLA;};case 22: _LLA: goto _LLC;case 20: _LLC: goto _LLE;case 23: _LLE: _T10= (_Bool)1;
# 1301
return _T10;case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T18=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T15;_T16= _T18->f1;}{struct Cyc_Absyn_Exp*e1=_T16;_T11= 
# 1304
Cyc_Absyn_is_lvalue(e1);return _T11;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T18=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T15;_T16= _T18->f1;}{struct Cyc_Absyn_Exp*e1=_T16;_T12= 
# 1306
Cyc_Absyn_is_lvalue(e1);return _T12;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T18=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T15;_T16= _T18->f1;}{struct Cyc_Absyn_Exp*e1=_T16;_T13= 
# 1308
Cyc_Absyn_is_lvalue(e1);return _T13;}default: _T14= (_Bool)0;
# 1311
return _T14;};}}
# 1315
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*fields,struct _fat_ptr*v){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;struct _fat_ptr*_T4;int _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Aggrfield*_T8;struct Cyc_List_List*_T9;{
struct Cyc_List_List*fs=fields;_TLB8: if(fs!=0)goto _TLB6;else{goto _TLB7;}
_TLB6: _T0= fs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Aggrfield*)_T1;_T3= _T2->name;_T4= v;_T5= Cyc_strptrcmp(_T3,_T4);if(_T5!=0)goto _TLB9;_T6= fs;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Aggrfield*)_T7;
return _T8;_TLB9: _T9= fs;
# 1316
fs= _T9->tl;goto _TLB8;_TLB7:;}
# 1319
return 0;}
# 1322
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_decl_field(struct Cyc_Absyn_Aggrdecl*ad,struct _fat_ptr*v){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrdecl*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_Absyn_AggrdeclImpl*_T4;struct Cyc_List_List*_T5;struct _fat_ptr*_T6;_T1= ad;_T2= _T1->impl;
if(_T2!=0)goto _TLBB;_T0= 0;goto _TLBC;_TLBB: _T3= ad;_T4= _T3->impl;_T5= _T4->fields;_T6= v;_T0= Cyc_Absyn_lookup_field(_T5,_T6);_TLBC: return _T0;}
# 1326
struct _tuple17*Cyc_Absyn_lookup_tuple_field(struct Cyc_List_List*ts,int i){struct Cyc_List_List*_T0;struct _tuple17*_T1;struct Cyc_List_List*_T2;void*_T3;
_TLC0: if(i!=0)goto _TLC1;else{goto _TLBF;}_TLC1: if(ts!=0)goto _TLBE;else{goto _TLBF;}
_TLBE:
# 1327
 i= i + -1;_T0= ts;ts= _T0->tl;goto _TLC0;_TLBF:
# 1329
 if(ts!=0)goto _TLC2;_T1= 0;goto _TLC3;_TLC2: _T2= ts;_T3= _T2->hd;_T1= (struct _tuple17*)_T3;_TLC3: return _T1;}
# 1332
struct _fat_ptr*Cyc_Absyn_decl_name(struct Cyc_Absyn_Decl*decl){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct _tuple0*_T4;struct _tuple0 _T5;struct _fat_ptr*_T6;struct Cyc_Absyn_Enumdecl*_T7;struct _tuple0*_T8;struct _tuple0 _T9;struct _fat_ptr*_TA;struct Cyc_Absyn_Typedefdecl*_TB;struct _tuple0*_TC;struct _tuple0 _TD;struct _fat_ptr*_TE;struct Cyc_Absyn_Vardecl*_TF;struct _tuple0*_T10;struct _tuple0 _T11;struct _fat_ptr*_T12;struct Cyc_Absyn_Fndecl*_T13;struct _tuple0*_T14;struct _tuple0 _T15;struct _fat_ptr*_T16;_T0= decl;{
void*_T17=_T0->r;struct Cyc_Absyn_Fndecl*_T18;struct Cyc_Absyn_Vardecl*_T19;struct Cyc_Absyn_Typedefdecl*_T1A;struct Cyc_Absyn_Enumdecl*_T1B;struct Cyc_Absyn_Aggrdecl*_T1C;_T1= (int*)_T17;_T2= *_T1;switch(_T2){case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T1D=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T17;_T1C= _T1D->f1;}{struct Cyc_Absyn_Aggrdecl*x=_T1C;_T3= x;_T4= _T3->name;_T5= *_T4;_T6= _T5.f1;
# 1335
return _T6;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T1D=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T17;_T1B= _T1D->f1;}{struct Cyc_Absyn_Enumdecl*x=_T1B;_T7= x;_T8= _T7->name;_T9= *_T8;_TA= _T9.f1;
# 1337
return _TA;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T1D=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T17;_T1A= _T1D->f1;}{struct Cyc_Absyn_Typedefdecl*x=_T1A;_TB= x;_TC= _TB->name;_TD= *_TC;_TE= _TD.f1;
# 1339
return _TE;}case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T1D=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T17;_T19= _T1D->f1;}{struct Cyc_Absyn_Vardecl*x=_T19;_TF= x;_T10= _TF->name;_T11= *_T10;_T12= _T11.f1;
# 1341
return _T12;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T1D=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T17;_T18= _T1D->f1;}{struct Cyc_Absyn_Fndecl*x=_T18;_T13= x;_T14= _T13->name;_T15= *_T14;_T16= _T15.f1;
# 1343
return _T16;}case 13: goto _LLE;case 14: _LLE: goto _LL10;case 15: _LL10: goto _LL12;case 16: _LL12: goto _LL14;case 2: _LL14: goto _LL16;case 6: _LL16: goto _LL18;case 3: _LL18: goto _LL1A;case 9: _LL1A: goto _LL1C;case 10: _LL1C: goto _LL1E;case 11: _LL1E: goto _LL20;case 12: _LL20: goto _LL22;default: _LL22:
# 1357
 return 0;};}}
# 1362
struct Cyc_Absyn_Decl*Cyc_Absyn_lookup_decl(struct Cyc_List_List*decls,struct _fat_ptr*name){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct _fat_ptr*_T3;uintptr_t _T4;int _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;struct Cyc_List_List*_T9;
_TLC8: if(decls!=0)goto _TLC6;else{goto _TLC7;}
_TLC6: _T0= decls;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{struct _fat_ptr*dname=Cyc_Absyn_decl_name(_T2);_T3= dname;_T4= (uintptr_t)_T3;
if(!_T4)goto _TLC9;_T5= Cyc_strptrcmp(dname,name);if(_T5)goto _TLC9;else{goto _TLCB;}
_TLCB: _T6= decls;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Decl*)_T7;return _T8;_TLC9:;}_T9= decls;
# 1363
decls= _T9->tl;goto _TLC8;_TLC7:
# 1368
 return 0;}static char _TmpG6[3U]="f0";
# 1371
struct _fat_ptr*Cyc_Absyn_fieldname(int i){struct _fat_ptr _T0;int _T1;size_t _T2;size_t _T3;struct _fat_ptr _T4;int _T5;struct _fat_ptr**_T6;unsigned _T7;size_t _T8;struct _fat_ptr _T9;size_t _TA;unsigned char*_TB;struct _fat_ptr**_TC;size_t _TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;struct Cyc_Int_pa_PrintArg_struct _T10;size_t _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;int _T15;size_t _T16;unsigned char*_T17;struct _fat_ptr**_T18;struct _fat_ptr*_T19;
# 1373
static struct _fat_ptr f0={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 3U};
static struct _fat_ptr*field_names_v[1U]={(struct _fat_ptr*)& f0};
static struct _fat_ptr field_names={(void*)field_names_v,(void*)field_names_v,(void*)(field_names_v + 1U)};_T0= field_names;{
# 1377
size_t fsz=_get_fat_size(_T0,sizeof(struct _fat_ptr*));_T1= i;_T2= (size_t)_T1;_T3= fsz;
if(_T2 < _T3)goto _TLCC;_T5= i + 1;{size_t _T1A=(size_t)_T5;_T7= _check_times(_T1A,sizeof(struct _fat_ptr*));{struct _fat_ptr**_T1B=_cycalloc(_T7);{size_t _T1C=_T1A;size_t j;j= 0;_TLD1: if(j < _T1C)goto _TLCF;else{goto _TLD0;}_TLCF:
# 1381
 if(j >= fsz)goto _TLD2;_T8= j;_T9= field_names;_TA= j;_TB= _check_fat_subscript(_T9,sizeof(struct _fat_ptr*),_TA);_TC= (struct _fat_ptr**)_TB;_T1B[_T8]= *_TC;goto _TLD3;_TLD2: _TD= j;{struct _fat_ptr*_T1D=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T1E;_T1E.tag= 1;_T11= j;_T1E.f1= (int)_T11;_T10= _T1E;}{struct Cyc_Int_pa_PrintArg_struct _T1E=_T10;void*_T1F[1];_T1F[0]= & _T1E;_T12= _tag_fat("f%d",sizeof(char),4U);_T13= _tag_fat(_T1F,sizeof(void*),1);_TF= Cyc_aprintf(_T12,_T13);}*_T1D= _TF;_TE= (struct _fat_ptr*)_T1D;}_T1B[_TD]= _TE;_TLD3: j= j + 1;goto _TLD1;_TLD0:;}_T6= (struct _fat_ptr**)_T1B;}_T4= 
# 1379
_tag_fat(_T6,sizeof(struct _fat_ptr*),_T1A);}field_names= _T4;goto _TLCD;_TLCC: _TLCD: _T14= field_names;_T15= i;_T16= (size_t)_T15;_T17= _check_fat_subscript(_T14,sizeof(struct _fat_ptr*),_T16);_T18= (struct _fat_ptr**)_T17;_T19= *_T18;
# 1383
return _T19;}}struct _tuple18{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;};
# 1386
struct _tuple18 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo info){union Cyc_Absyn_AggrInfo _T0;struct _union_AggrInfo_UnknownAggr _T1;unsigned _T2;union Cyc_Absyn_AggrInfo _T3;struct _union_AggrInfo_UnknownAggr _T4;struct _tuple2 _T5;union Cyc_Absyn_AggrInfo _T6;struct _union_AggrInfo_UnknownAggr _T7;struct _tuple2 _T8;struct _tuple18 _T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_KnownAggr _TB;struct Cyc_Absyn_Aggrdecl**_TC;struct _tuple18 _TD;struct _tuple0*_TE;enum Cyc_Absyn_AggrKind _TF;_T0= info;_T1= _T0.UnknownAggr;_T2= _T1.tag;if(_T2!=1)goto _TLD4;_T3= info;_T4= _T3.UnknownAggr;_T5= _T4.val;_TF= _T5.f0;_T6= info;_T7= _T6.UnknownAggr;_T8= _T7.val;_TE= _T8.f1;{enum Cyc_Absyn_AggrKind ak=_TF;struct _tuple0*n=_TE;{struct _tuple18 _T10;
# 1390
_T10.f0= ak;_T10.f1= n;_T9= _T10;}return _T9;}_TLD4: _TA= info;_TB= _TA.KnownAggr;_TC= _TB.val;{struct Cyc_Absyn_Aggrdecl*_T10=*_TC;struct Cyc_Absyn_Aggrdecl _T11=*_T10;_TF= _T11.kind;_TE= _T11.name;}{enum Cyc_Absyn_AggrKind k=_TF;struct _tuple0*n=_TE;{struct _tuple18 _T10;
# 1392
_T10.f0= k;_T10.f1= n;_TD= _T10;}return _TD;};}
# 1396
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo info){union Cyc_Absyn_AggrInfo _T0;struct _union_AggrInfo_UnknownAggr _T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;union Cyc_Absyn_AggrInfo _T5;struct _union_AggrInfo_KnownAggr _T6;struct Cyc_Absyn_Aggrdecl**_T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_Absyn_Aggrdecl*_T9;_T0= info;_T1= _T0.UnknownAggr;_T2= _T1.tag;if(_T2!=1)goto _TLD6;{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 1399
({__typeof__(_tag_fat("unchecked aggrdecl",sizeof(char),19U))_TB=_tag_fat("unchecked aggrdecl",sizeof(char),19U);_TA.f1= _TB;});_T3= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T3;void*_TB[1];_TB[0]= & _TA;_T4= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T4);}goto _TLD7;_TLD6: _T5= info;_T6= _T5.KnownAggr;_T7= _T6.val;{struct Cyc_Absyn_Aggrdecl*_TA=*_T7;_T9= _TA;}{struct Cyc_Absyn_Aggrdecl*ad=_T9;_T8= ad;
# 1401
return _T8;}_TLD7:;}
# 1405
_Bool Cyc_Absyn_is_nontagged_nonrequire_union_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2;enum Cyc_Absyn_AggrKind _T3;int _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_Absyn_Exp*_T8;_Bool _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;int _TD;void*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;unsigned _T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_KnownAggr _T13;struct Cyc_Absyn_Aggrdecl**_T14;struct Cyc_Absyn_Aggrdecl*_T15;enum Cyc_Absyn_AggrKind _T16;int _T17;_Bool _T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;_Bool _T1B;_Bool _T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;int _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct Cyc_Absyn_Exp*_T22;_Bool _T23;union Cyc_Absyn_AggrInfo _T24;struct _union_AggrInfo_UnknownAggr _T25;struct _tuple2 _T26;struct Cyc_Core_Opt*_T27;union Cyc_Absyn_AggrInfo _T28;struct _union_AggrInfo_UnknownAggr _T29;struct _tuple2 _T2A;enum Cyc_Absyn_AggrKind _T2B;int _T2C;int _T2D;_Bool _T2E;union Cyc_Absyn_AggrInfo _T2F;struct _union_AggrInfo_UnknownAggr _T30;struct _tuple2 _T31;union Cyc_Absyn_AggrInfo _T32;struct _union_AggrInfo_UnknownAggr _T33;struct _tuple2 _T34;struct Cyc_Core_Opt*_T35;void*_T36;intptr_t _T37;int _T38;enum Cyc_Absyn_AggrKind _T39;int _T3A;_Bool _T3B;_Bool _T3C;
void*_T3D=Cyc_Absyn_compress(t);union Cyc_Absyn_AggrInfo _T3E;struct Cyc_List_List*_T3F;_T0= (int*)_T3D;_T1= *_T0;switch(_T1){case 7: _T2= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3D;_T3= _T2->f1;if(_T3!=Cyc_Absyn_UnionA)goto _TLD9;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3D;_T3F= _T40->f3;}{struct Cyc_List_List*fs=_T3F;
# 1408
if(fs!=0)goto _TLDB;_T4= 1;goto _TLDC;_TLDB: _T5= fs;_T6= _T5->hd;_T7= (struct Cyc_Absyn_Aggrfield*)_T6;_T8= _T7->requires_clause;_T4= _T8==0;_TLDC: _T9= (_Bool)_T4;return _T9;}_TLD9: goto _LL5;case 0: _TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3D;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=24)goto _TLDD;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T40=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3D;_TE= _T40->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_T3E= _T41->f1;}}{union Cyc_Absyn_AggrInfo info=_T3E;_Bool _T40;enum Cyc_Absyn_AggrKind _T41;struct Cyc_Absyn_Aggrdecl*_T42;_TF= info;_T10= _TF.KnownAggr;_T11= _T10.tag;if(_T11!=2)goto _TLDF;_T12= info;_T13= _T12.KnownAggr;_T14= _T13.val;{struct Cyc_Absyn_Aggrdecl*_T43=*_T14;_T42= _T43;}{struct Cyc_Absyn_Aggrdecl*ad=_T42;_T15= ad;_T16= _T15->kind;_T17= (int)_T16;
# 1413
if(_T17==1)goto _TLE1;_T18= (_Bool)0;
return _T18;_TLE1: _T19= ad;{
# 1416
struct Cyc_Absyn_AggrdeclImpl*impl=_T19->impl;_T1A= 
_check_null(impl);_T1B= _T1A->tagged;if(!_T1B)goto _TLE3;_T1C= (_Bool)0;
return _T1C;_TLE3: _T1D= impl;{
# 1420
struct Cyc_List_List*fields=_T1D->fields;
if(fields!=0)goto _TLE5;_T1E= 1;goto _TLE6;_TLE5: _T1F= fields;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Aggrfield*)_T20;_T22= _T21->requires_clause;_T1E= _T22==0;_TLE6: _T23= (_Bool)_T1E;return _T23;}}}_TLDF: _T24= info;_T25= _T24.UnknownAggr;_T26= _T25.val;_T27= _T26.f2;if(_T27!=0)goto _TLE7;_T28= info;_T29= _T28.UnknownAggr;_T2A= _T29.val;_T41= _T2A.f0;{enum Cyc_Absyn_AggrKind k=_T41;_T2B= k;_T2C= (int)_T2B;_T2D= _T2C==1;_T2E= (_Bool)_T2D;
# 1424
return _T2E;}_TLE7: _T2F= info;_T30= _T2F.UnknownAggr;_T31= _T30.val;_T41= _T31.f0;_T32= info;_T33= _T32.UnknownAggr;_T34= _T33.val;_T35= _T34.f2;{struct Cyc_Core_Opt _T43=*_T35;_T36= _T43.v;_T37= (intptr_t)_T36;_T40= (_Bool)_T37;}{enum Cyc_Absyn_AggrKind k=_T41;_Bool b=_T40;_T39= k;_T3A= (int)_T39;
# 1426
if(_T3A!=1)goto _TLE9;_T38= !b;goto _TLEA;_TLE9: _T38= 0;_TLEA: _T3B= (_Bool)_T38;return _T3B;};}goto _TLDE;_TLDD: goto _LL5;_TLDE:;default: _LL5: _T3C= (_Bool)0;
# 1430
return _T3C;};}
# 1434
_Bool Cyc_Absyn_is_require_union_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2;enum Cyc_Absyn_AggrKind _T3;int _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_Absyn_Exp*_T8;_Bool _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;int _TD;void*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;unsigned _T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_KnownAggr _T13;struct Cyc_Absyn_Aggrdecl**_T14;struct Cyc_Absyn_Aggrdecl*_T15;enum Cyc_Absyn_AggrKind _T16;int _T17;_Bool _T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;_Bool _T1B;_Bool _T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;int _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct Cyc_Absyn_Exp*_T22;_Bool _T23;union Cyc_Absyn_AggrInfo _T24;struct _union_AggrInfo_UnknownAggr _T25;struct _tuple2 _T26;_Bool _T27;_Bool _T28;
void*_T29=Cyc_Absyn_compress(t);union Cyc_Absyn_AggrInfo _T2A;struct Cyc_List_List*_T2B;_T0= (int*)_T29;_T1= *_T0;switch(_T1){case 7: _T2= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T29;_T3= _T2->f1;if(_T3!=Cyc_Absyn_UnionA)goto _TLEC;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T29;_T2B= _T2C->f3;}{struct Cyc_List_List*fs=_T2B;
# 1437
if(fs==0)goto _TLEE;_T5= fs;_T6= _T5->hd;_T7= (struct Cyc_Absyn_Aggrfield*)_T6;_T8= _T7->requires_clause;_T4= _T8!=0;goto _TLEF;_TLEE: _T4= 0;_TLEF: _T9= (_Bool)_T4;return _T9;}_TLEC: goto _LL5;case 0: _TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=24)goto _TLF0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_TE= _T2C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE;_T2A= _T2D->f1;}}{union Cyc_Absyn_AggrInfo info=_T2A;enum Cyc_Absyn_AggrKind _T2C;struct Cyc_Absyn_Aggrdecl*_T2D;_TF= info;_T10= _TF.KnownAggr;_T11= _T10.tag;if(_T11!=2)goto _TLF2;_T12= info;_T13= _T12.KnownAggr;_T14= _T13.val;{struct Cyc_Absyn_Aggrdecl*_T2E=*_T14;_T2D= _T2E;}{struct Cyc_Absyn_Aggrdecl*ad=_T2D;_T15= ad;_T16= _T15->kind;_T17= (int)_T16;
# 1441
if(_T17==1)goto _TLF4;_T18= (_Bool)0;
return _T18;_TLF4: _T19= ad;{
# 1444
struct Cyc_Absyn_AggrdeclImpl*impl=_T19->impl;_T1A= 
_check_null(impl);_T1B= _T1A->tagged;if(!_T1B)goto _TLF6;_T1C= (_Bool)0;
return _T1C;_TLF6: _T1D= impl;{
# 1448
struct Cyc_List_List*fields=_T1D->fields;
if(fields==0)goto _TLF8;_T1F= fields;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Aggrfield*)_T20;_T22= _T21->requires_clause;_T1E= _T22!=0;goto _TLF9;_TLF8: _T1E= 0;_TLF9: _T23= (_Bool)_T1E;return _T23;}}}_TLF2: _T24= info;_T25= _T24.UnknownAggr;_T26= _T25.val;_T2C= _T26.f0;{enum Cyc_Absyn_AggrKind k=_T2C;_T27= (_Bool)0;
# 1452
return _T27;};}goto _TLF1;_TLF0: goto _LL5;_TLF1:;default: _LL5: _T28= (_Bool)0;
# 1455
return _T28;};}
# 1459
struct _tuple0*Cyc_Absyn_binding2qvar(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct _tuple0*_T4;void*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;struct _tuple0*_TA;void*_TB;struct Cyc_Absyn_Fndecl*_TC;struct _tuple0*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Absyn_Vardecl*_TF;struct _tuple0*_T10;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T11=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T3;_T10= _T11->f1;}{struct _tuple0*qv=_T10;_T4= qv;
# 1462
return _T4;}case 1: _T5= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T11=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T5;_TF= _T11->f1;}{struct Cyc_Absyn_Vardecl*vd=_TF;_TF= vd;goto _LL6;}case 3: _T6= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T11=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T6;_TF= _T11->f1;}_LL6: {struct Cyc_Absyn_Vardecl*vd=_TF;_TF= vd;goto _LL8;}case 4: _T7= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T11=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T7;_TF= _T11->f1;}_LL8: {struct Cyc_Absyn_Vardecl*vd=_TF;_TF= vd;goto _LLA;}case 5: _T8= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T11=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T8;_TF= _T11->f1;}_LLA: {struct Cyc_Absyn_Vardecl*vd=_TF;_T9= vd;_TA= _T9->name;
# 1470
return _TA;}default: _TB= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T11=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_TB;_TE= _T11->f1;}{struct Cyc_Absyn_Fndecl*fd=_TE;_TC= fd;_TD= _TC->name;
# 1472
return _TD;}};}
# 1476
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*ds){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_List_List*_T4;int*_T5;int _T6;struct _fat_ptr*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct _fat_ptr _T9;
if(ds==0)goto _TLFD;else{goto _TLFE;}_TLFE: _T0= ds;_T1= _T0->tl;if(_T1!=0)goto _TLFD;else{goto _TLFB;}
_TLFD:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;({__typeof__(_tag_fat("designator list not of length 1",sizeof(char),32U))_TB=_tag_fat("designator list not of length 1",sizeof(char),32U);_TA.f1= _TB;});_T2= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T2;void*_TB[1];_TB[0]= & _TA;_T3= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T3);}goto _TLFC;_TLFB: _TLFC: _T4= ds;{
# 1480
void*_TA=_T4->hd;struct _fat_ptr*_TB;_T5= (int*)_TA;_T6= *_T5;if(_T6!=1)goto _TLFF;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TC=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_TA;_TB= _TC->f1;}{struct _fat_ptr*f=_TB;_T7= f;
# 1482
return _T7;}_TLFF:{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 1484
({__typeof__(_tag_fat("array designator in struct",sizeof(char),27U))_TD=_tag_fat("array designator in struct",sizeof(char),27U);_TC.f1= _TD;});_T8= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T8;void*_TD[1];_TD[0]= & _TC;_T9= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos2(_T9);};}}
# 1488
_Bool Cyc_Absyn_type2bool(_Bool def,void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;_Bool _T6;_Bool _T7;_Bool _T8;
void*_T9=Cyc_Absyn_compress(t);_T0= (int*)_T9;_T1= *_T0;if(_T1!=0)goto _TL101;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 11: _T6= (_Bool)1;
# 1491
return _T6;case 12: _T7= (_Bool)0;
# 1493
return _T7;default: goto _LL5;}goto _TL102;_TL101: _LL5: _T8= def;
# 1495
return _T8;_TL102:;}struct _tuple19{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 1506
void Cyc_Absyn_visit_exp(const struct _CycFn*f1,const struct _CycFn*f2,void*env,struct Cyc_Absyn_Exp*e){_Bool _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*);void*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;intptr_t _T7;struct Cyc_Absyn_Exp*_T8;int*_T9;unsigned _TA;const struct _CycFn*_TB;const struct _CycFn*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;const struct _CycFn*_TF;const struct _CycFn*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;const struct _CycFn*_T13;const struct _CycFn*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;const struct _CycFn*_T17;const struct _CycFn*_T18;void*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_List_List*_T1D;const struct _CycFn*_T1E;const struct _CycFn*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple16*_T23;struct _tuple16 _T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_List_List*_T26;const struct _CycFn*_T27;const struct _CycFn*_T28;void*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_MallocInfo _T2E;struct Cyc_Absyn_MallocInfo _T2F;struct Cyc_Absyn_MallocInfo _T30;const struct _CycFn*_T31;const struct _CycFn*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;const struct _CycFn*_T35;const struct _CycFn*_T36;void*_T37;struct Cyc_Absyn_Exp*_T38;const struct _CycFn*_T39;const struct _CycFn*_T3A;void*_T3B;struct Cyc_Absyn_Stmt*_T3C;const struct _CycFn*_T3D;const struct _CycFn*_T3E;void*_T3F;struct Cyc_List_List*_T40;void*_T41;struct _tuple19*_T42;struct _tuple19 _T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_List_List*_T45;const struct _CycFn*_T46;const struct _CycFn*_T47;void*_T48;struct Cyc_List_List*_T49;void*_T4A;struct _tuple19*_T4B;struct _tuple19 _T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_List_List*_T4E;_Bool _T4F;
# 1508
_Bool resume=(_Bool)1;
# 1510
_TL104: resume= (_Bool)0;{const struct _CycFn*_T50=f1;_T1= _T50->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*))_T1;_T3= env;_T4= e;_T5= (void*)_T4;_T6= _T2(_T50,_T3,_T5);_T7= (intptr_t)_T6;_T0= (_Bool)_T7;}
if(_T0)goto _TL106;else{goto _TL108;}
_TL108: goto _TL105;_TL106: _T8= e;{
# 1515
void*_T50=_T8->r;struct Cyc_List_List*_T51;struct Cyc_Absyn_Stmt*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;struct Cyc_Absyn_Exp*_T56;_T9= (int*)_T50;_TA= *_T9;switch(_TA){case 0: goto _LL4;case 1: _LL4: goto _LL6;case 2: _LL6: goto _LL8;case 31: _LL8: goto _LLA;case 32: _LLA: goto _LLC;case 38: _LLC: goto _LLE;case 19: _LLE: goto _LL10;case 17: _LL10: goto _LL0;case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}{struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL14;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL14: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL16;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL16: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL18;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL18: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL1A;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL1A: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL1C;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL1C: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL1E;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL1E: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL20;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f2;}_LL20: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL22;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL22: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL24;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL24: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL26;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL26: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL28;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL28: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL2A;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL2A: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL2C;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL2C: {struct Cyc_Absyn_Exp*e1=_T56;_T56= e1;goto _LL2E;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;}_LL2E: {struct Cyc_Absyn_Exp*e1=_T56;
# 1555
e= e1;
resume= (_Bool)1;goto _TL104;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f3;}{struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;_T56= e1;_T55= e2;goto _LL32;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f2;}_LL32: {struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;_T56= e1;_T55= e2;goto _LL34;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f2;}_LL34: {struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;_T56= e1;_T55= e2;goto _LL36;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f2;}_LL36: {struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;_T56= e1;_T55= e2;goto _LL38;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f2;}_LL38: {struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;_T56= e1;_T55= e2;goto _LL3A;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f2;}_LL3A: {struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;_T56= e1;_T55= e2;goto _LL3C;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f2;_T55= _T57->f3;}_LL3C: {struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;_TB= f1;_TC= f2;_TD= env;_TE= e1;
# 1572
Cyc_Absyn_visit_exp(_TB,_TC,_TD,_TE);
e= e2;
resume= (_Bool)1;goto _TL104;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f2;_T54= _T57->f3;}{struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;struct Cyc_Absyn_Exp*e3=_T54;_TF= f1;_T10= f2;_T11= env;_T12= e1;
# 1578
Cyc_Absyn_visit_exp(_TF,_T10,_T11,_T12);_T13= f1;_T14= f2;_T15= env;_T16= e2;
Cyc_Absyn_visit_exp(_T13,_T14,_T15,_T16);
e= e3;
resume= (_Bool)1;goto _TL104;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T53= _T57->f2;}{struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_List_List*lexp=_T53;
# 1585
_TL10D: if(lexp!=0)goto _TL10B;else{goto _TL10C;}
_TL10B: _T17= f1;_T18= f2;_T19= env;_T1A= lexp;_T1B= _T1A->hd;_T1C= (struct Cyc_Absyn_Exp*)_T1B;Cyc_Absyn_visit_exp(_T17,_T18,_T19,_T1C);_T1D= lexp;
# 1585
lexp= _T1D->tl;goto _TL10D;_TL10C:
# 1587
 e= e1;
resume= (_Bool)1;goto _TL104;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f1;}{struct Cyc_List_List*ldt=_T53;_T53= ldt;goto _LL44;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f2;}_LL44: {struct Cyc_List_List*ldt=_T53;_T53= ldt;goto _LL46;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f2;}_LL46: {struct Cyc_List_List*ldt=_T53;_T53= ldt;goto _LL48;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f3;}_LL48: {struct Cyc_List_List*ldt=_T53;_T53= ldt;goto _LL4A;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f3;}_LL4A: {struct Cyc_List_List*ldt=_T53;
# 1600
_TL111: if(ldt!=0)goto _TL10F;else{goto _TL110;}
_TL10F: _T1E= f1;_T1F= f2;_T20= env;_T21= ldt;_T22= _T21->hd;_T23= (struct _tuple16*)_T22;_T24= *_T23;_T25= _T24.f1;Cyc_Absyn_visit_exp(_T1E,_T1F,_T20,_T25);_T26= ldt;
# 1600
ldt= _T26->tl;goto _TL111;_TL110: goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f2;}{struct Cyc_List_List*lexp=_T53;_T53= lexp;goto _LL4E;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f1;}_LL4E: {struct Cyc_List_List*lexp=_T53;
# 1607
_TL115: if(lexp!=0)goto _TL113;else{goto _TL114;}
_TL113: _T27= f1;_T28= f2;_T29= env;_T2A= lexp;_T2B= _T2A->hd;_T2C= (struct Cyc_Absyn_Exp*)_T2B;Cyc_Absyn_visit_exp(_T27,_T28,_T29,_T2C);_T2D= lexp;
# 1607
lexp= _T2D->tl;goto _TL115;_TL114: goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T50;_T2E= _T57->f1;_T56= _T2E.rgn;_T2F= _T57->f1;_T55= _T2F.num_elts;_T30= _T57->f1;_T54= _T30.aqual;}{struct Cyc_Absyn_Exp*e1o=_T56;struct Cyc_Absyn_Exp*e2=_T55;struct Cyc_Absyn_Exp*e3o=_T54;_T56= e1o;_T55= e2;_T54= e3o;goto _LL52;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T50;_T56= _T57->f1;_T55= _T57->f2;_T54= _T57->f3;}_LL52: {struct Cyc_Absyn_Exp*e1=_T56;struct Cyc_Absyn_Exp*e2=_T55;struct Cyc_Absyn_Exp*e3=_T54;
# 1616
if(e1==0)goto _TL116;_T31= f1;_T32= f2;_T33= env;_T34= e1;
Cyc_Absyn_visit_exp(_T31,_T32,_T33,_T34);goto _TL117;_TL116: _TL117:
 if(e3==0)goto _TL118;_T35= f1;_T36= f2;_T37= env;_T38= e3;
Cyc_Absyn_visit_exp(_T35,_T36,_T37,_T38);goto _TL119;_TL118: _TL119:
 e= e2;
resume= (_Bool)1;goto _TL104;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T50;_T52= _T57->f1;}{struct Cyc_Absyn_Stmt*s=_T52;_T39= f1;_T3A= f2;_T3B= env;_T3C= s;
# 1625
Cyc_Absyn_visit_stmt(_T39,_T3A,_T3B,_T3C);goto _LL0;}default:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T50;_T53= _T57->f3;_T51= _T57->f4;}{struct Cyc_List_List*sl1=_T53;struct Cyc_List_List*sl2=_T51;
# 1629
_TL11D: if(sl1!=0)goto _TL11B;else{goto _TL11C;}
_TL11B: _T3D= f1;_T3E= f2;_T3F= env;_T40= sl1;_T41= _T40->hd;_T42= (struct _tuple19*)_T41;_T43= *_T42;_T44= _T43.f1;Cyc_Absyn_visit_exp(_T3D,_T3E,_T3F,_T44);_T45= sl1;
# 1629
sl1= _T45->tl;goto _TL11D;_TL11C:
# 1631
 _TL121: if(sl2!=0)goto _TL11F;else{goto _TL120;}
_TL11F: _T46= f1;_T47= f2;_T48= env;_T49= sl2;_T4A= _T49->hd;_T4B= (struct _tuple19*)_T4A;_T4C= *_T4B;_T4D= _T4C.f1;Cyc_Absyn_visit_exp(_T46,_T47,_T48,_T4D);_T4E= sl2;
# 1631
sl2= _T4E->tl;goto _TL121;_TL120: goto _LL0;}}_LL0:;}_T4F= resume;
# 1509
if(_T4F)goto _TL104;else{goto _TL105;}_TL105:;}
# 1638
static void Cyc_Absyn_visit_scs(const struct _CycFn*f1,const struct _CycFn*f2,void*env,struct Cyc_List_List*scs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Switch_clause*_T2;struct Cyc_Absyn_Exp*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Switch_clause*_T9;struct Cyc_Absyn_Exp*_TA;const struct _CycFn*_TB;const struct _CycFn*_TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Switch_clause*_T10;struct Cyc_Absyn_Stmt*_T11;struct Cyc_List_List*_T12;
# 1640
_TL125: if(scs!=0)goto _TL123;else{goto _TL124;}
_TL123: _T0= scs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Switch_clause*)_T1;_T3= _T2->where_clause;if(_T3==0)goto _TL126;_T4= f1;_T5= f2;_T6= env;_T7= scs;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Switch_clause*)_T8;_TA= _T9->where_clause;
Cyc_Absyn_visit_exp(_T4,_T5,_T6,_TA);goto _TL127;_TL126: _TL127: _TB= f1;_TC= f2;_TD= env;_TE= scs;_TF= _TE->hd;_T10= (struct Cyc_Absyn_Switch_clause*)_TF;_T11= _T10->body;
Cyc_Absyn_visit_stmt(_TB,_TC,_TD,_T11);_T12= scs;
# 1640
scs= _T12->tl;goto _TL125;_TL124:;}
# 1649
void Cyc_Absyn_visit_stmt(const struct _CycFn*f1,const struct _CycFn*f2,void*env,struct Cyc_Absyn_Stmt*s){_Bool _T0;_Bool _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;struct Cyc_Absyn_Stmt*_T5;void*_T6;void*_T7;intptr_t _T8;struct Cyc_Absyn_Stmt*_T9;int*_TA;unsigned _TB;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TC;struct Cyc_Absyn_Exp*_TD;const struct _CycFn*_TE;const struct _CycFn*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;const struct _CycFn*_T12;const struct _CycFn*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_List_List*_T16;struct _tuple9 _T17;struct _tuple9 _T18;const struct _CycFn*_T19;const struct _CycFn*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;struct _tuple9 _T1D;struct _tuple9 _T1E;const struct _CycFn*_T1F;const struct _CycFn*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;const struct _CycFn*_T23;const struct _CycFn*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;const struct _CycFn*_T27;const struct _CycFn*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;const struct _CycFn*_T2B;const struct _CycFn*_T2C;void*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Decl*_T32;int*_T33;unsigned _T34;struct Cyc_Absyn_Vardecl*_T35;struct Cyc_Absyn_Exp*_T36;const struct _CycFn*_T37;const struct _CycFn*_T38;void*_T39;struct Cyc_Absyn_Vardecl*_T3A;struct Cyc_Absyn_Exp*_T3B;const struct _CycFn*_T3C;const struct _CycFn*_T3D;void*_T3E;struct Cyc_Absyn_Fndecl*_T3F;struct Cyc_Absyn_Stmt*_T40;const struct _CycFn*_T41;const struct _CycFn*_T42;void*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Exp*_T45;uintptr_t _T46;const struct _CycFn*_T47;const struct _CycFn*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;const struct _CycFn*_T4B;const struct _CycFn*_T4C;void*_T4D;struct Cyc_Absyn_Exp*_T4E;const struct _CycFn*_T4F;const struct _CycFn*_T50;void*_T51;struct Cyc_List_List*_T52;const struct _CycFn*_T53;const struct _CycFn*_T54;void*_T55;struct Cyc_Absyn_Stmt*_T56;const struct _CycFn*_T57;const struct _CycFn*_T58;void*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List*_T5B;void*_T5C;struct Cyc_List_List*_T5D;
# 1651
struct Cyc_List_List*stack=0;
_TL128: _T0= (_Bool)1;if(_T0)goto _TL129;else{goto _TL12A;}
_TL129:{const struct _CycFn*_T5E=f2;_T2= _T5E->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= env;_T5= s;_T6= (void*)_T5;_T7= _T3(_T5E,_T4,_T6);_T8= (intptr_t)_T7;_T1= (_Bool)_T8;}if(!_T1)goto _TL12B;_T9= s;{
void*_T5E=_T9->r;struct Cyc_Absyn_Decl*_T5F;struct Cyc_List_List*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_Absyn_Exp*_T62;struct Cyc_Absyn_Stmt*_T63;struct Cyc_Absyn_Stmt*_T64;struct Cyc_Absyn_Exp*_T65;_TA= (int*)_T5E;_TB= *_TA;switch(_TB){case 0: goto _LL4;case 6: _LL4: goto _LL6;case 7: _LL6: goto _LL8;case 8: _LL8: goto _LLA;case 3: _TC= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T5E;_TD= _TC->f1;if(_TD!=0)goto _TL12E;_LLA: goto _LL0;_TL12E:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T5E;_T65= _T66->f1;}{struct Cyc_Absyn_Exp*e=_T65;_T65= e;goto _LLE;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T5E;_T65= _T66->f1;}_LLE: {struct Cyc_Absyn_Exp*e=_T65;_TE= f1;_TF= f2;_T10= env;_T11= e;
# 1665
Cyc_Absyn_visit_exp(_TE,_TF,_T10,_T11);goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T5E;_T65= _T66->f1;_T64= _T66->f2;_T63= _T66->f3;}{struct Cyc_Absyn_Exp*e1=_T65;struct Cyc_Absyn_Stmt*s1=_T64;struct Cyc_Absyn_Stmt*s2=_T63;_T12= f1;_T13= f2;_T14= env;_T15= e1;
# 1669
Cyc_Absyn_visit_exp(_T12,_T13,_T14,_T15);_T64= s1;_T63= s2;goto _LL12;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T5E;_T64= _T66->f1;_T63= _T66->f2;}_LL12: {struct Cyc_Absyn_Stmt*s1=_T64;struct Cyc_Absyn_Stmt*s2=_T63;{struct Cyc_List_List*_T66=_cycalloc(sizeof(struct Cyc_List_List));
# 1672
_T66->hd= s2;_T66->tl= stack;_T16= (struct Cyc_List_List*)_T66;}stack= _T16;
s= s1;goto _TL128;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T5E;_T17= _T66->f1;_T65= _T17.f0;_T64= _T66->f2;}{struct Cyc_Absyn_Exp*e=_T65;struct Cyc_Absyn_Stmt*s1=_T64;_T64= s1;_T65= e;goto _LL16;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T5E;_T64= _T66->f1;_T18= _T66->f2;_T65= _T18.f0;}_LL16: {struct Cyc_Absyn_Stmt*s1=_T64;struct Cyc_Absyn_Exp*e=_T65;_T19= f1;_T1A= f2;_T1B= env;_T1C= e;
# 1679
Cyc_Absyn_visit_exp(_T19,_T1A,_T1B,_T1C);
s= s1;goto _TL128;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T5E;_T65= _T66->f1;_T1D= _T66->f2;_T62= _T1D.f0;_T1E= _T66->f3;_T61= _T1E.f0;_T64= _T66->f4;}{struct Cyc_Absyn_Exp*e1=_T65;struct Cyc_Absyn_Exp*e2=_T62;struct Cyc_Absyn_Exp*e3=_T61;struct Cyc_Absyn_Stmt*s1=_T64;_T1F= f1;_T20= f2;_T21= env;_T22= e1;
# 1684
Cyc_Absyn_visit_exp(_T1F,_T20,_T21,_T22);_T23= f1;_T24= f2;_T25= env;_T26= e2;
Cyc_Absyn_visit_exp(_T23,_T24,_T25,_T26);_T27= f1;_T28= f2;_T29= env;_T2A= e3;
Cyc_Absyn_visit_exp(_T27,_T28,_T29,_T2A);
s= s1;goto _TL128;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T5E;_T60= _T66->f1;}{struct Cyc_List_List*es=_T60;
# 1691
_TL133: if(es!=0)goto _TL131;else{goto _TL132;}
_TL131: _T2B= f1;_T2C= f2;_T2D= env;_T2E= es;_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Exp*)_T2F;Cyc_Absyn_visit_exp(_T2B,_T2C,_T2D,_T30);_T31= es;
# 1691
es= _T31->tl;goto _TL133;_TL132: goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T5E;_T5F= _T66->f1;_T64= _T66->f2;}{struct Cyc_Absyn_Decl*d=_T5F;struct Cyc_Absyn_Stmt*s1=_T64;_T32= d;{
# 1696
void*_T66=_T32->r;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Fndecl*_T68;struct Cyc_Absyn_Vardecl*_T69;_T33= (int*)_T66;_T34= *_T33;switch(_T34){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T6A=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T66;_T69= _T6A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T69;_T35= vd;_T36= _T35->initializer;
# 1698
if(_T36==0)goto _TL135;_T37= f1;_T38= f2;_T39= env;_T3A= vd;_T3B= _T3A->initializer;
Cyc_Absyn_visit_exp(_T37,_T38,_T39,_T3B);goto _TL136;_TL135: _TL136: goto _LL23;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T6A=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T66;_T68= _T6A->f1;}{struct Cyc_Absyn_Fndecl*fd=_T68;_T3C= f1;_T3D= f2;_T3E= env;_T3F= fd;_T40= _T3F->body;
# 1702
Cyc_Absyn_visit_stmt(_T3C,_T3D,_T3E,_T40);goto _LL23;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T6A=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T66;_T67= _T6A->f3;}{struct Cyc_Absyn_Exp*e=_T67;_T41= f1;_T42= f2;_T43= env;_T44= e;
# 1705
Cyc_Absyn_visit_exp(_T41,_T42,_T43,_T44);goto _LL23;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T6A=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T66;_T67= _T6A->f3;}{struct Cyc_Absyn_Exp*eo=_T67;_T45= eo;_T46= (uintptr_t)_T45;
# 1708
if(!_T46)goto _TL137;_T47= f1;_T48= f2;_T49= env;_T4A= eo;
Cyc_Absyn_visit_exp(_T47,_T48,_T49,_T4A);goto _TL138;_TL137: _TL138: goto _LL23;}default: goto _LL23;}_LL23:;}
# 1714
s= s1;goto _TL128;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T5E;_T64= _T66->f2;}{struct Cyc_Absyn_Stmt*s1=_T64;
# 1718
s= s1;goto _TL128;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T5E;_T65= _T66->f1;_T60= _T66->f2;}{struct Cyc_Absyn_Exp*e=_T65;struct Cyc_List_List*scs=_T60;_T4B= f1;_T4C= f2;_T4D= env;_T4E= e;
# 1722
Cyc_Absyn_visit_exp(_T4B,_T4C,_T4D,_T4E);_T4F= f1;_T50= f2;_T51= env;_T52= scs;
Cyc_Absyn_visit_scs(_T4F,_T50,_T51,_T52);goto _LL0;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T66=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T5E;_T64= _T66->f1;_T60= _T66->f2;}{struct Cyc_Absyn_Stmt*s1=_T64;struct Cyc_List_List*scs=_T60;_T53= f1;_T54= f2;_T55= env;_T56= s1;
# 1727
Cyc_Absyn_visit_stmt(_T53,_T54,_T55,_T56);_T57= f1;_T58= f2;_T59= env;_T5A= scs;
Cyc_Absyn_visit_scs(_T57,_T58,_T59,_T5A);goto _LL0;}}_LL0:;}goto _TL12C;_TL12B: _TL12C:
# 1733
 if(stack!=0)goto _TL139;
return;_TL139: _T5B= stack;_T5C= _T5B->hd;
s= (struct Cyc_Absyn_Stmt*)_T5C;_T5D= stack;
stack= _T5D->tl;goto _TL128;_TL12A:;}
# 1744
static void Cyc_Absyn_i_visit_type(const struct _CycFn*,void*,void*,struct Cyc_Hashtable_Table*);
# 1747
static void Cyc_Absyn_i_visit_tycon_types(const struct _CycFn*f,void*env,void*t,struct Cyc_Hashtable_Table*seen){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T4;union Cyc_Absyn_DatatypeFieldInfo _T5;struct _union_DatatypeFieldInfo_KnownDatatypefield _T6;unsigned _T7;void*_T8;union Cyc_Absyn_DatatypeFieldInfo _T9;struct _union_DatatypeFieldInfo_KnownDatatypefield _TA;struct _tuple1 _TB;union Cyc_Absyn_DatatypeFieldInfo _TC;struct _union_DatatypeFieldInfo_KnownDatatypefield _TD;struct _tuple1 _TE;struct Cyc_Absyn_Datatypefield*_TF;struct Cyc_List_List*_T10;uintptr_t _T11;struct Cyc_List_List*_T12;void*_T13;const struct _CycFn*_T14;void*_T15;void*_T16;struct Cyc_Hashtable_Table*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T1A;union Cyc_Absyn_DatatypeInfo _T1B;struct _union_DatatypeInfo_KnownDatatype _T1C;unsigned _T1D;void*_T1E;union Cyc_Absyn_DatatypeInfo _T1F;struct _union_DatatypeInfo_KnownDatatype _T20;struct Cyc_Absyn_Datatypedecl**_T21;struct Cyc_Absyn_Datatypedecl*_T22;struct Cyc_Core_Opt*_T23;uintptr_t _T24;struct Cyc_Absyn_Datatypedecl*_T25;struct Cyc_Core_Opt*_T26;void*_T27;struct Cyc_List_List*_T28;uintptr_t _T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_Absyn_Datatypefield*_T2C;struct Cyc_List_List*_T2D;uintptr_t _T2E;struct Cyc_List_List*_T2F;void*_T30;const struct _CycFn*_T31;void*_T32;void*_T33;struct Cyc_Hashtable_Table*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T38;union Cyc_Absyn_AggrInfo _T39;struct _union_AggrInfo_KnownAggr _T3A;unsigned _T3B;void*_T3C;union Cyc_Absyn_AggrInfo _T3D;struct _union_AggrInfo_KnownAggr _T3E;struct Cyc_Absyn_Aggrdecl**_T3F;struct Cyc_Absyn_Aggrdecl*_T40;struct Cyc_Absyn_AggrdeclImpl*_T41;uintptr_t _T42;struct Cyc_Absyn_Aggrdecl*_T43;struct Cyc_Absyn_AggrdeclImpl*_T44;struct Cyc_List_List*_T45;uintptr_t _T46;struct Cyc_List_List*_T47;void*_T48;const struct _CycFn*_T49;void*_T4A;void*_T4B;struct Cyc_Hashtable_Table*_T4C;const struct _CycFn*_T4D;void*_T4E;void*_T4F;struct Cyc_Hashtable_Table*_T50;struct Cyc_List_List*_T51;struct Cyc_Absyn_Aggrdecl*_T52;struct Cyc_Absyn_AggrdeclImpl*_T53;struct Cyc_Absyn_AggrdeclImpl*_T54;struct Cyc_List_List*_T55;uintptr_t _T56;const struct _CycFn*_T57;void*_T58;struct Cyc_List_List*_T59;void*_T5A;struct Cyc_Absyn_Aggrfield*_T5B;void*_T5C;struct Cyc_Hashtable_Table*_T5D;struct Cyc_List_List*_T5E;struct Cyc_Absyn_Aggrdecl*_T5F;struct Cyc_Absyn_Datatypefield*_T60;struct Cyc_Absyn_Datatypedecl*_T61;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 23: _T3= t;_T4= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T3;_T5= _T4->f1;_T6= _T5.KnownDatatypefield;_T7= _T6.tag;if(_T7!=2)goto _TL13C;_T8= t;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T8;_T9= _T62->f1;_TA= _T9.KnownDatatypefield;_TB= _TA.val;_T61= _TB.f0;_TC= _T62->f1;_TD= _TC.KnownDatatypefield;_TE= _TD.val;_T60= _TE.f1;}{struct Cyc_Absyn_Datatypedecl*dtd=_T61;struct Cyc_Absyn_Datatypefield*dtf=_T60;_TF= dtf;{
# 1751
struct Cyc_List_List*ts=_TF->typs;
_TL141: _T10= ts;_T11= (uintptr_t)_T10;if(_T11)goto _TL13F;else{goto _TL140;}
_TL13F: _T12= ts;_T13= _T12->hd;{struct _tuple17*_T62=(struct _tuple17*)_T13;void*_T63;{struct _tuple17 _T64=*_T62;_T63= _T64.f1;}{void*t=_T63;_T14= f;_T15= env;_T16= t;_T17= seen;
Cyc_Absyn_i_visit_type(_T14,_T15,_T16,_T17);}}_T18= ts;
# 1752
ts= _T18->tl;goto _TL141;_TL140: _T61= dtd;goto _LL4;}}_TL13C: goto _LL7;case 22: _T19= t;_T1A= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T19;_T1B= _T1A->f1;_T1C= _T1B.KnownDatatype;_T1D= _T1C.tag;if(_T1D!=2)goto _TL142;_T1E= t;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T1E;_T1F= _T62->f1;_T20= _T1F.KnownDatatype;_T21= _T20.val;{struct Cyc_Absyn_Datatypedecl*_T63=*_T21;_T61= _T63;}}_LL4:{struct Cyc_Absyn_Datatypedecl*dtd=_T61;_T22= dtd;_T23= _T22->fields;_T24= (uintptr_t)_T23;
# 1758
if(!_T24)goto _TL144;_T25= dtd;_T26= _T25->fields;_T27= _T26->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T27;
_TL149: _T28= fs;_T29= (uintptr_t)_T28;if(_T29)goto _TL147;else{goto _TL148;}
_TL147: _T2A= fs;_T2B= _T2A->hd;_T2C= (struct Cyc_Absyn_Datatypefield*)_T2B;{struct Cyc_List_List*ts=_T2C->typs;
_TL14D: _T2D= ts;_T2E= (uintptr_t)_T2D;if(_T2E)goto _TL14B;else{goto _TL14C;}
_TL14B: _T2F= ts;_T30= _T2F->hd;{struct _tuple17*_T62=(struct _tuple17*)_T30;void*_T63;{struct _tuple17 _T64=*_T62;_T63= _T64.f1;}{void*t=_T63;_T31= f;_T32= env;_T33= t;_T34= seen;
Cyc_Absyn_i_visit_type(_T31,_T32,_T33,_T34);}}_T35= ts;
# 1762
ts= _T35->tl;goto _TL14D;_TL14C:;}_T36= fs;
# 1760
fs= _T36->tl;goto _TL149;_TL148:;}goto _TL145;_TL144: _TL145: goto _LL0;}_TL142: goto _LL7;case 24: _T37= t;_T38= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T37;_T39= _T38->f1;_T3A= _T39.KnownAggr;_T3B= _T3A.tag;if(_T3B!=2)goto _TL14E;_T3C= t;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3C;_T3D= _T62->f1;_T3E= _T3D.KnownAggr;_T3F= _T3E.val;{struct Cyc_Absyn_Aggrdecl*_T63=*_T3F;_T5F= _T63;}}{struct Cyc_Absyn_Aggrdecl*ad=_T5F;_T40= ad;_T41= _T40->impl;_T42= (uintptr_t)_T41;
# 1770
if(!_T42)goto _TL150;_T43= ad;_T44= _T43->impl;{
struct Cyc_List_List*qbl=_T44->qual_bnd;
_TL155: _T45= qbl;_T46= (uintptr_t)_T45;if(_T46)goto _TL153;else{goto _TL154;}
_TL153: _T47= qbl;_T48= _T47->hd;{struct _tuple13*_T62=(struct _tuple13*)_T48;void*_T63;void*_T64;{struct _tuple13 _T65=*_T62;_T64= _T65.f0;_T63= _T65.f1;}{void*t1=_T64;void*t2=_T63;_T49= f;_T4A= env;_T4B= t1;_T4C= seen;
Cyc_Absyn_i_visit_type(_T49,_T4A,_T4B,_T4C);_T4D= f;_T4E= env;_T4F= t2;_T50= seen;
Cyc_Absyn_i_visit_type(_T4D,_T4E,_T4F,_T50);}}_T51= qbl;
# 1772
qbl= _T51->tl;goto _TL155;_TL154: _T52= ad;_T53= _T52->impl;_T54= 
# 1777
_check_null(_T53);{struct Cyc_List_List*afl=_T54->fields;
_TL159: _T55= afl;_T56= (uintptr_t)_T55;if(_T56)goto _TL157;else{goto _TL158;}
_TL157: _T57= f;_T58= env;_T59= afl;_T5A= _T59->hd;_T5B= (struct Cyc_Absyn_Aggrfield*)_T5A;_T5C= _T5B->type;_T5D= seen;Cyc_Absyn_i_visit_type(_T57,_T58,_T5C,_T5D);_T5E= afl;
# 1778
afl= _T5E->tl;goto _TL159;_TL158:;}}goto _TL151;_TL150: _TL151: goto _LL0;}_TL14E: goto _LL7;default: _LL7: goto _LL0;}_LL0:;}
# 1788
static void Cyc_Absyn_i_visit_type(const struct _CycFn*f,void*env,void*t,struct Cyc_Hashtable_Table*seen){_Bool _T0;struct Cyc_Hashtable_Table*_T1;void*_T2;intptr_t _T3;void*_T4;_Bool _T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);void*_T8;intptr_t _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;const struct _CycFn*_TE;void*_TF;void*_T10;struct Cyc_Hashtable_Table*_T11;struct Cyc_List_List*_T12;uintptr_t _T13;const struct _CycFn*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Hashtable_Table*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;void*_T1C;uintptr_t _T1D;const struct _CycFn*_T1E;void*_T1F;void*_T20;struct Cyc_Hashtable_Table*_T21;void*_T22;struct Cyc_Absyn_PtrInfo _T23;struct Cyc_Absyn_PtrInfo _T24;struct Cyc_Absyn_PtrAtts _T25;struct Cyc_Absyn_PtrInfo _T26;struct Cyc_Absyn_PtrAtts _T27;struct Cyc_Absyn_PtrInfo _T28;struct Cyc_Absyn_PtrAtts _T29;struct Cyc_Absyn_PtrInfo _T2A;struct Cyc_Absyn_PtrAtts _T2B;struct Cyc_Absyn_PtrInfo _T2C;struct Cyc_Absyn_PtrAtts _T2D;struct Cyc_Absyn_PtrInfo _T2E;struct Cyc_Absyn_PtrAtts _T2F;const struct _CycFn*_T30;void*_T31;void*_T32;struct Cyc_Hashtable_Table*_T33;const struct _CycFn*_T34;void*_T35;void*_T36;struct Cyc_Hashtable_Table*_T37;const struct _CycFn*_T38;void*_T39;void*_T3A;struct Cyc_Hashtable_Table*_T3B;const struct _CycFn*_T3C;void*_T3D;void*_T3E;struct Cyc_Hashtable_Table*_T3F;const struct _CycFn*_T40;void*_T41;void*_T42;struct Cyc_Hashtable_Table*_T43;const struct _CycFn*_T44;void*_T45;void*_T46;struct Cyc_Hashtable_Table*_T47;const struct _CycFn*_T48;void*_T49;void*_T4A;struct Cyc_Hashtable_Table*_T4B;void*_T4C;struct Cyc_Absyn_ArrayInfo _T4D;struct Cyc_Absyn_ArrayInfo _T4E;const struct _CycFn*_T4F;void*_T50;void*_T51;struct Cyc_Hashtable_Table*_T52;const struct _CycFn*_T53;void*_T54;void*_T55;struct Cyc_Hashtable_Table*_T56;void*_T57;struct Cyc_Absyn_FnInfo _T58;struct Cyc_Absyn_FnInfo _T59;struct Cyc_Absyn_FnInfo _T5A;struct Cyc_Absyn_FnInfo _T5B;struct Cyc_Absyn_FnInfo _T5C;struct Cyc_Absyn_FnInfo _T5D;struct Cyc_Absyn_FnInfo _T5E;const struct _CycFn*_T5F;void*_T60;void*_T61;struct Cyc_Hashtable_Table*_T62;const struct _CycFn*_T63;void*_T64;void*_T65;struct Cyc_Hashtable_Table*_T66;struct Cyc_List_List*_T67;uintptr_t _T68;struct Cyc_List_List*_T69;void*_T6A;const struct _CycFn*_T6B;void*_T6C;void*_T6D;struct Cyc_Hashtable_Table*_T6E;struct Cyc_List_List*_T6F;struct Cyc_Absyn_VarargInfo*_T70;uintptr_t _T71;const struct _CycFn*_T72;void*_T73;struct Cyc_Absyn_VarargInfo*_T74;void*_T75;struct Cyc_Hashtable_Table*_T76;struct Cyc_List_List*_T77;uintptr_t _T78;struct Cyc_List_List*_T79;void*_T7A;const struct _CycFn*_T7B;void*_T7C;void*_T7D;struct Cyc_Hashtable_Table*_T7E;const struct _CycFn*_T7F;void*_T80;void*_T81;struct Cyc_Hashtable_Table*_T82;struct Cyc_List_List*_T83;struct Cyc_List_List*_T84;uintptr_t _T85;struct Cyc_List_List*_T86;void*_T87;struct Cyc_Absyn_Vardecl*_T88;uintptr_t _T89;const struct _CycFn*_T8A;void*_T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_Absyn_Vardecl*_T8E;void*_T8F;struct Cyc_Hashtable_Table*_T90;struct Cyc_List_List*_T91;void*_T92;struct Cyc_Absyn_Vardecl*_T93;struct Cyc_Absyn_Vardecl*_T94;void*_T95;uintptr_t _T96;const struct _CycFn*_T97;void*_T98;struct Cyc_List_List*_T99;void*_T9A;struct Cyc_Absyn_Vardecl*_T9B;void*_T9C;struct Cyc_Hashtable_Table*_T9D;struct Cyc_List_List*_T9E;struct Cyc_List_List*_T9F;uintptr_t _TA0;struct Cyc_List_List*_TA1;int*_TA2;unsigned _TA3;const struct _CycFn*_TA4;void*_TA5;void*_TA6;struct Cyc_Hashtable_Table*_TA7;const struct _CycFn*_TA8;void*_TA9;void*_TAA;struct Cyc_Hashtable_Table*_TAB;const struct _CycFn*_TAC;void*_TAD;void*_TAE;struct Cyc_Hashtable_Table*_TAF;struct Cyc_List_List*_TB0;void*_TB1;struct Cyc_List_List*_TB2;uintptr_t _TB3;const struct _CycFn*_TB4;void*_TB5;struct Cyc_List_List*_TB6;void*_TB7;struct Cyc_Absyn_Aggrfield*_TB8;void*_TB9;struct Cyc_Hashtable_Table*_TBA;struct Cyc_List_List*_TBB;void*_TBC;struct Cyc_List_List*_TBD;uintptr_t _TBE;const struct _CycFn*_TBF;void*_TC0;struct Cyc_List_List*_TC1;void*_TC2;struct Cyc_Hashtable_Table*_TC3;struct Cyc_List_List*_TC4;struct Cyc_Absyn_Typedefdecl*_TC5;uintptr_t _TC6;struct Cyc_Absyn_Typedefdecl*_TC7;void*_TC8;uintptr_t _TC9;const struct _CycFn*_TCA;void*_TCB;struct Cyc_Absyn_Typedefdecl*_TCC;void*_TCD;struct Cyc_Hashtable_Table*_TCE;void*_TCF;uintptr_t _TD0;const struct _CycFn*_TD1;void*_TD2;void*_TD3;struct Cyc_Hashtable_Table*_TD4;void*_TD5;void**_TD6;uintptr_t _TD7;void**_TD8;void*_TD9;uintptr_t _TDA;const struct _CycFn*_TDB;void*_TDC;void**_TDD;void*_TDE;struct Cyc_Hashtable_Table*_TDF;void*_TE0;const struct _CycFn*_TE1;void*_TE2;struct Cyc_Absyn_Vardecl*_TE3;void*_TE4;struct Cyc_Hashtable_Table*_TE5;_T0= 
# 1790
Cyc_Hashtable_member(seen,t);if(!_T0)goto _TL15A;
return;_TL15A: _T1= seen;_T2= t;_T3= (intptr_t)1;_T4= (void*)_T3;
Cyc_Hashtable_insert(_T1,_T2,_T4);{const struct _CycFn*_TE6=f;_T6= _TE6->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= _T7(_TE6,env,t);_T9= (intptr_t)_T8;_T5= (_Bool)_T9;}
# 1794
if(_T5)goto _TL15C;else{goto _TL15E;}
_TL15E: return;_TL15C: {struct Cyc_AssnDef_ExistAssnFn*_TE6;struct Cyc_Absyn_Exp*_TE7;struct Cyc_Absyn_Vardecl*_TE8;void**_TE9;struct Cyc_Absyn_Typedefdecl*_TEA;struct Cyc_List_List*_TEB;struct Cyc_List_List*_TEC;struct Cyc_List_List*_TED;struct Cyc_Absyn_VarargInfo*_TEE;struct Cyc_List_List*_TEF;void*_TF0;void*_TF1;void*_TF2;void*_TF3;void*_TF4;void*_TF5;void*_TF6;_TA= t;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 0: _TD= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_TF6= _TF7->f1;_TF5= _TF7->f2;}{void*tc=_TF6;struct Cyc_List_List*ts=_TF5;_TE= f;_TF= env;_T10= tc;_T11= seen;
# 1799
Cyc_Absyn_i_visit_tycon_types(_TE,_TF,_T10,_T11);
_TL163: _T12= ts;_T13= (uintptr_t)_T12;if(_T13)goto _TL161;else{goto _TL162;}
_TL161: _T14= f;_T15= env;_T16= ts;_T17= _T16->hd;_T18= seen;Cyc_Absyn_i_visit_type(_T14,_T15,_T17,_T18);_T19= ts;
# 1800
ts= _T19->tl;goto _TL163;_TL162: goto _LL0;}case 3: _T1A= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T1A;_TF6= _TF7->f2;}{void*to=_TF6;_TF6= to;goto _LL6;}case 1: _T1B= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1B;_TF6= _TF7->f2;}_LL6: {void*to=_TF6;_T1C= to;_T1D= (uintptr_t)_T1C;
# 1806
if(!_T1D)goto _TL164;_T1E= f;_T1F= env;_T20= to;_T21= seen;
Cyc_Absyn_i_visit_type(_T1E,_T1F,_T20,_T21);goto _TL165;_TL164: _TL165: goto _LL0;}case 2: goto _LL0;case 4: _T22= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T22;_T23= _TF7->f1;_TF6= _T23.elt_type;_T24= _TF7->f1;_T25= _T24.ptr_atts;_TF5= _T25.eff;_T26= _TF7->f1;_T27= _T26.ptr_atts;_TF4= _T27.nullable;_T28= _TF7->f1;_T29= _T28.ptr_atts;_TF3= _T29.bounds;_T2A= _TF7->f1;_T2B= _T2A.ptr_atts;_TF2= _T2B.zero_term;_T2C= _TF7->f1;_T2D= _T2C.ptr_atts;_TF1= _T2D.autoreleased;_T2E= _TF7->f1;_T2F= _T2E.ptr_atts;_TF0= _T2F.aqual;}{void*ta=_TF6;void*e=_TF5;void*n=_TF4;void*b=_TF3;void*z=_TF2;void*r=_TF1;void*a=_TF0;_T30= f;_T31= env;_T32= ta;_T33= seen;
# 1812
Cyc_Absyn_i_visit_type(_T30,_T31,_T32,_T33);_T34= f;_T35= env;_T36= e;_T37= seen;
Cyc_Absyn_i_visit_type(_T34,_T35,_T36,_T37);_T38= f;_T39= env;_T3A= n;_T3B= seen;
Cyc_Absyn_i_visit_type(_T38,_T39,_T3A,_T3B);_T3C= f;_T3D= env;_T3E= b;_T3F= seen;
Cyc_Absyn_i_visit_type(_T3C,_T3D,_T3E,_T3F);_T40= f;_T41= env;_T42= z;_T43= seen;
Cyc_Absyn_i_visit_type(_T40,_T41,_T42,_T43);_T44= f;_T45= env;_T46= r;_T47= seen;
Cyc_Absyn_i_visit_type(_T44,_T45,_T46,_T47);_T48= f;_T49= env;_T4A= a;_T4B= seen;
Cyc_Absyn_i_visit_type(_T48,_T49,_T4A,_T4B);goto _LL0;}case 5: _T4C= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T4C;_T4D= _TF7->f1;_TF6= _T4D.elt_type;_T4E= _TF7->f1;_TF5= _T4E.zero_term;}{void*ta=_TF6;void*z=_TF5;_T4F= f;_T50= env;_T51= ta;_T52= seen;
# 1821
Cyc_Absyn_i_visit_type(_T4F,_T50,_T51,_T52);_T53= f;_T54= env;_T55= z;_T56= seen;
Cyc_Absyn_i_visit_type(_T53,_T54,_T55,_T56);goto _LL0;}case 6: _T57= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T57;_T58= _TF7->f1;_TF6= _T58.effect;_T59= _TF7->f1;_TF5= _T59.ret_type;_T5A= _TF7->f1;_TEF= _T5A.args;_T5B= _TF7->f1;_TEE= _T5B.cyc_varargs;_T5C= _TF7->f1;_TED= _T5C.qual_bnd;_T5D= _TF7->f1;_TEC= _T5D.arg_vardecls;_T5E= _TF7->f1;_TEB= _T5E.effconstr;}{void*e=_TF6;void*r=_TF5;struct Cyc_List_List*args=_TEF;struct Cyc_Absyn_VarargInfo*va=_TEE;struct Cyc_List_List*qb=_TED;struct Cyc_List_List*vd=_TEC;struct Cyc_List_List*fc=_TEB;
# 1832
if(e==0)goto _TL166;_T5F= f;_T60= env;_T61= e;_T62= seen;
Cyc_Absyn_i_visit_type(_T5F,_T60,_T61,_T62);goto _TL167;_TL166: _TL167: _T63= f;_T64= env;_T65= r;_T66= seen;
Cyc_Absyn_i_visit_type(_T63,_T64,_T65,_T66);
_TL16B: _T67= args;_T68= (uintptr_t)_T67;if(_T68)goto _TL169;else{goto _TL16A;}
_TL169: _T69= args;_T6A= _T69->hd;{struct _tuple8*_TF7=(struct _tuple8*)_T6A;void*_TF8;{struct _tuple8 _TF9=*_TF7;_TF8= _TF9.f2;}{void*at=_TF8;_T6B= f;_T6C= env;_T6D= at;_T6E= seen;
Cyc_Absyn_i_visit_type(_T6B,_T6C,_T6D,_T6E);}}_T6F= args;
# 1835
args= _T6F->tl;goto _TL16B;_TL16A: _T70= va;_T71= (uintptr_t)_T70;
# 1839
if(!_T71)goto _TL16C;_T72= f;_T73= env;_T74= va;_T75= _T74->type;_T76= seen;
Cyc_Absyn_i_visit_type(_T72,_T73,_T75,_T76);goto _TL16D;_TL16C: _TL16D:
 _TL171: _T77= qb;_T78= (uintptr_t)_T77;if(_T78)goto _TL16F;else{goto _TL170;}
_TL16F: _T79= qb;_T7A= _T79->hd;{struct _tuple13*_TF7=(struct _tuple13*)_T7A;void*_TF8;void*_TF9;{struct _tuple13 _TFA=*_TF7;_TF9= _TFA.f0;_TF8= _TFA.f1;}{void*t1=_TF9;void*t2=_TF8;_T7B= f;_T7C= env;_T7D= t1;_T7E= seen;
Cyc_Absyn_i_visit_type(_T7B,_T7C,_T7D,_T7E);_T7F= f;_T80= env;_T81= t2;_T82= seen;
Cyc_Absyn_i_visit_type(_T7F,_T80,_T81,_T82);}}_T83= qb;
# 1841
qb= _T83->tl;goto _TL171;_TL170:
# 1846
 _TL175: _T84= vd;_T85= (uintptr_t)_T84;if(_T85)goto _TL173;else{goto _TL174;}
_TL173: _T86= vd;_T87= _T86->hd;_T88= (struct Cyc_Absyn_Vardecl*)_T87;_T89= (uintptr_t)_T88;if(!_T89)goto _TL176;_T8A= f;_T8B= env;_T8C= vd;_T8D= _T8C->hd;_T8E= (struct Cyc_Absyn_Vardecl*)_T8D;_T8F= _T8E->type;_T90= seen;
Cyc_Absyn_i_visit_type(_T8A,_T8B,_T8F,_T90);_T91= vd;_T92= _T91->hd;_T93= (struct Cyc_Absyn_Vardecl*)_T92;_T94= 
_check_null(_T93);_T95= _T94->rgn;_T96= (uintptr_t)_T95;if(!_T96)goto _TL178;_T97= f;_T98= env;_T99= vd;_T9A= _T99->hd;_T9B= (struct Cyc_Absyn_Vardecl*)_T9A;_T9C= _T9B->rgn;_T9D= seen;
Cyc_Absyn_i_visit_type(_T97,_T98,_T9C,_T9D);goto _TL179;_TL178: _TL179: goto _TL177;_TL176: _TL177: _T9E= vd;
# 1846
vd= _T9E->tl;goto _TL175;_TL174:
# 1853
 _TL17D: _T9F= fc;_TA0= (uintptr_t)_T9F;if(_TA0)goto _TL17B;else{goto _TL17C;}
_TL17B: _TA1= fc;{void*_TF7=_TA1->hd;void*_TF8;void*_TF9;_TA2= (int*)_TF7;_TA3= *_TA2;switch(_TA3){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TFA=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TF7;_TF9= _TFA->f1;}{void*tc=_TF9;_TA4= f;_TA5= env;_TA6= tc;_TA7= seen;
# 1856
Cyc_Absyn_i_visit_type(_TA4,_TA5,_TA6,_TA7);goto _LL21;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TFA=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_TF7;_TF9= _TFA->f1;_TF8= _TFA->f2;}{void*tc1=_TF9;void*tc2=_TF8;_TF9= tc1;_TF8= tc2;goto _LL27;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TFA=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_TF7;_TF9= _TFA->f1;_TF8= _TFA->f2;}_LL27: {void*tc1=_TF9;void*tc2=_TF8;_TA8= f;_TA9= env;_TAA= tc1;_TAB= seen;
# 1861
Cyc_Absyn_i_visit_type(_TA8,_TA9,_TAA,_TAB);_TAC= f;_TAD= env;_TAE= tc2;_TAF= seen;
Cyc_Absyn_i_visit_type(_TAC,_TAD,_TAE,_TAF);goto _LL21;}}_LL21:;}_TB0= fc;
# 1853
fc= _TB0->tl;goto _TL17D;_TL17C: goto _LL0;}case 7: _TB1= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TB1;_TEF= _TF7->f3;}{struct Cyc_List_List*afl=_TEF;
# 1868
_TL182: _TB2= afl;_TB3= (uintptr_t)_TB2;if(_TB3)goto _TL180;else{goto _TL181;}
_TL180: _TB4= f;_TB5= env;_TB6= afl;_TB7= _TB6->hd;_TB8= (struct Cyc_Absyn_Aggrfield*)_TB7;_TB9= _TB8->type;_TBA= seen;Cyc_Absyn_i_visit_type(_TB4,_TB5,_TB9,_TBA);_TBB= afl;
# 1868
afl= _TBB->tl;goto _TL182;_TL181: goto _LL0;}case 8: _TBC= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TBC;_TEF= _TF7->f2;_TEA= _TF7->f3;_TF6= _TF7->f4;}{struct Cyc_List_List*ts=_TEF;struct Cyc_Absyn_Typedefdecl*tdef=_TEA;void*to=_TF6;
# 1872
_TL186: _TBD= ts;_TBE= (uintptr_t)_TBD;if(_TBE)goto _TL184;else{goto _TL185;}
_TL184: _TBF= f;_TC0= env;_TC1= ts;_TC2= _TC1->hd;_TC3= seen;Cyc_Absyn_i_visit_type(_TBF,_TC0,_TC2,_TC3);_TC4= ts;
# 1872
ts= _TC4->tl;goto _TL186;_TL185: _TC5= tdef;_TC6= (uintptr_t)_TC5;
# 1874
if(!_TC6)goto _TL187;_TC7= tdef;_TC8= _TC7->defn;_TC9= (uintptr_t)_TC8;if(!_TC9)goto _TL187;_TCA= f;_TCB= env;_TCC= tdef;_TCD= _TCC->defn;_TCE= seen;
Cyc_Absyn_i_visit_type(_TCA,_TCB,_TCD,_TCE);goto _TL188;_TL187: _TL188: _TCF= to;_TD0= (uintptr_t)_TCF;
if(!_TD0)goto _TL189;_TD1= f;_TD2= env;_TD3= to;_TD4= seen;
Cyc_Absyn_i_visit_type(_TD1,_TD2,_TD3,_TD4);goto _TL18A;_TL189: _TL18A: goto _LL0;}case 10: _TD5= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TD5;_TE9= _TF7->f2;}{void**tptr=_TE9;_TD6= tptr;_TD7= (uintptr_t)_TD6;
# 1880
if(!_TD7)goto _TL18B;_TD8= tptr;_TD9= *_TD8;_TDA= (uintptr_t)_TD9;if(!_TDA)goto _TL18B;_TDB= f;_TDC= env;_TDD= tptr;_TDE= *_TDD;_TDF= seen;
Cyc_Absyn_i_visit_type(_TDB,_TDC,_TDE,_TDF);goto _TL18C;_TL18B: _TL18C: goto _LL0;}case 12: _TE0= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TF7=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TE0;_TE8= _TF7->f1;_TE7= _TF7->f2;_TE6= _TF7->f3;}{struct Cyc_Absyn_Vardecl*vd=_TE8;struct Cyc_Absyn_Exp*e=_TE7;struct Cyc_AssnDef_ExistAssnFn*aopt=_TE6;_TE1= f;_TE2= env;_TE3= vd;_TE4= _TE3->type;_TE5= seen;
# 1884
Cyc_Absyn_i_visit_type(_TE1,_TE2,_TE4,_TE5);goto _LL0;}case 9: goto _LL1A;default: _LL1A: goto _LL0;}_LL0:;}}
# 1892
int Cyc_Absyn_cmp_ptr(void*a,void*b){void*_T0;intptr_t _T1;void*_T2;intptr_t _T3;int _T4;int _T5;int _T6;_T0= a;_T1= (intptr_t)_T0;{
uintptr_t x=(uintptr_t)_T1;_T2= b;_T3= (intptr_t)_T2;{uintptr_t y=(uintptr_t)_T3;_T4= x > y;_T5= x < y;_T6= _T4 - _T5;
return _T6;}}}
# 1897
int Cyc_Absyn_hash_ptr(void*a){void*_T0;intptr_t _T1;unsigned _T2;int _T3;_T0= a;_T1= (intptr_t)_T0;_T2= (unsigned)_T1;_T3= (int)_T2;return _T3;}void* __attribute__((weak )) Cyc_Absyn_cmp_ptr__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_cmp_ptr(a0,a1));}const struct _CycFn Cyc_Absyn_cmp_ptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_cmp_ptr__entry,(void(*)(void))Cyc_Absyn_cmp_ptr};void* __attribute__((weak )) Cyc_Absyn_hash_ptr__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Absyn_hash_ptr(a0));}const struct _CycFn Cyc_Absyn_hash_ptr__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_hash_ptr__entry,(void(*)(void))Cyc_Absyn_hash_ptr};
# 1899
void Cyc_Absyn_visit_type(const struct _CycFn*f,void*env,void*t){struct _RegionHandle*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;void*_T4;void*_T5;struct Cyc_Hashtable_Table*_T6;struct _RegionHandle _T7=_new_region(0U,"r");struct _RegionHandle*r=& _T7;_push_region(r);_T0= r;_T1= & Cyc_Absyn_cmp_ptr__fn;_T2= & Cyc_Absyn_hash_ptr__fn;{
# 1901
struct Cyc_Hashtable_Table*seen=Cyc_Hashtable_rcreate(_T0,20,_T1,_T2);_T3= f;_T4= env;_T5= t;_T6= seen;
Cyc_Absyn_i_visit_type(_T3,_T4,_T5,_T6);}_pop_region();}
# 1911
static _Bool Cyc_Absyn_no_side_effects_f1(_Bool*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_Bool*_T3;_Bool _T4;_Bool _T5;_Bool _T6;_T0= e;{
void*_T7=_T0->r;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 10: goto _LL4;case 4: _LL4: goto _LL6;case 34: _LL6: goto _LL8;case 39: _LL8: goto _LLA;case 36: _LLA: goto _LLC;case 5: _LLC: _T3= env;
# 1919
*_T3= (_Bool)0;_T4= (_Bool)0;
return _T4;case 18: _T5= (_Bool)0;
# 1922
return _T5;default: _T6= (_Bool)1;
# 1924
return _T6;};}}
# 1928
static _Bool Cyc_Absyn_no_side_effects_f2(_Bool*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;{struct Cyc_Warn_String_Warn_Warg_struct _T2;_T2.tag= 0;
({__typeof__(_tag_fat("Absyn::no_side_effects looking at a statement",sizeof(char),46U))_T3=_tag_fat("Absyn::no_side_effects looking at a statement",sizeof(char),46U);_T2.f1= _T3;});_T0= _T2;}{struct Cyc_Warn_String_Warn_Warg_struct _T2=_T0;void*_T3[1];_T3[0]= & _T2;_T1= _tag_fat(_T3,sizeof(void*),1);Cyc_Warn_impos2(_T1);}}static _Bool Cyc_Absyn_no_side_effects_f1(_Bool*,struct Cyc_Absyn_Exp*);static void*Cyc_Absyn_no_side_effects_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_no_side_effects_f1((_Bool*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Absyn_no_side_effects_f1__fn={(void(*)(void))Cyc_Absyn_no_side_effects_f1__entry,(void(*)(void))Cyc_Absyn_no_side_effects_f1};static _Bool Cyc_Absyn_no_side_effects_f2(_Bool*,struct Cyc_Absyn_Stmt*);static void*Cyc_Absyn_no_side_effects_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_no_side_effects_f2((_Bool*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Absyn_no_side_effects_f2__fn={(void(*)(void))Cyc_Absyn_no_side_effects_f2__entry,(void(*)(void))Cyc_Absyn_no_side_effects_f2};
# 1932
_Bool Cyc_Absyn_no_side_effects_exp(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;_Bool*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_Bool _T5;
_Bool ans=(_Bool)1;_T0= & Cyc_Absyn_no_side_effects_f1__fn;_T1= & Cyc_Absyn_no_side_effects_f2__fn;_T2= & ans;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);_T5= ans;
return _T5;}struct Cyc_Absyn_VarMapAppearEnv{struct _tuple0*var;_Bool result;};
# 1949
static _Bool Cyc_Absyn_var_may_appear_f1(struct Cyc_Absyn_VarMapAppearEnv*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple0*_T3;struct Cyc_Absyn_VarMapAppearEnv*_T4;struct _tuple0*_T5;int _T6;struct Cyc_Absyn_VarMapAppearEnv*_T7;_Bool _T8;struct Cyc_Absyn_VarMapAppearEnv*_T9;_Bool _TA;struct Cyc_Absyn_Vardecl*_TB;struct _tuple0*_TC;struct Cyc_Absyn_VarMapAppearEnv*_TD;struct _tuple0*_TE;int _TF;int _T10;_Bool _T11;_Bool _T12;_T0= e;{
void*_T13=_T0->r;struct Cyc_Absyn_Vardecl*_T14;void*_T15;_T1= (int*)_T13;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T13;_T15= _T16->f1;}{void*b=_T15;_T3= 
# 1952
Cyc_Absyn_binding2qvar(b);_T4= env;_T5= _T4->var;_T6= Cyc_Absyn_qvar_cmp(_T3,_T5);if(_T6!=0)goto _TL18F;_T7= env;
_T7->result= (_Bool)1;goto _TL190;_TL18F: _TL190: _T8= (_Bool)0;
return _T8;}case 39: goto _LL6;case 36: _LL6: _T9= env;
# 1958
_T9->result= (_Bool)1;_TA= (_Bool)0;
return _TA;case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T13;_T14= _T16->f1;}{struct Cyc_Absyn_Vardecl*vd=_T14;_TB= vd;_TC= _TB->name;_TD= env;_TE= _TD->var;_TF= 
# 1961
Cyc_Absyn_qvar_cmp(_TC,_TE);_T10= _TF!=0;_T11= (_Bool)_T10;return _T11;}default: _T12= (_Bool)1;
# 1963
return _T12;};}}
# 1967
static _Bool Cyc_Absyn_var_may_appear_f2(struct Cyc_Absyn_VarMapAppearEnv*env,struct Cyc_Absyn_Stmt*e){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;{struct Cyc_Warn_String_Warn_Warg_struct _T2;_T2.tag= 0;
({__typeof__(_tag_fat("Absyn::no_side_effects looking at a statement",sizeof(char),46U))_T3=_tag_fat("Absyn::no_side_effects looking at a statement",sizeof(char),46U);_T2.f1= _T3;});_T0= _T2;}{struct Cyc_Warn_String_Warn_Warg_struct _T2=_T0;void*_T3[1];_T3[0]= & _T2;_T1= _tag_fat(_T3,sizeof(void*),1);Cyc_Warn_impos2(_T1);}}static _Bool Cyc_Absyn_var_may_appear_f1(struct Cyc_Absyn_VarMapAppearEnv*,struct Cyc_Absyn_Exp*);static void*Cyc_Absyn_var_may_appear_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_var_may_appear_f1((struct Cyc_Absyn_VarMapAppearEnv*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Absyn_var_may_appear_f1__fn={(void(*)(void))Cyc_Absyn_var_may_appear_f1__entry,(void(*)(void))Cyc_Absyn_var_may_appear_f1};static _Bool Cyc_Absyn_var_may_appear_f2(struct Cyc_Absyn_VarMapAppearEnv*,struct Cyc_Absyn_Stmt*);static void*Cyc_Absyn_var_may_appear_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_var_may_appear_f2((struct Cyc_Absyn_VarMapAppearEnv*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Absyn_var_may_appear_f2__fn={(void(*)(void))Cyc_Absyn_var_may_appear_f2__entry,(void(*)(void))Cyc_Absyn_var_may_appear_f2};
# 1971
_Bool Cyc_Absyn_var_may_appear_exp(struct _tuple0*v,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_VarMapAppearEnv _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Absyn_VarMapAppearEnv*_T3;struct Cyc_Absyn_VarMapAppearEnv*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_VarMapAppearEnv _T7;_Bool _T8;{struct Cyc_Absyn_VarMapAppearEnv _T9;
_T9.var= v;_T9.result= (_Bool)0;_T0= _T9;}{struct Cyc_Absyn_VarMapAppearEnv env=_T0;_T1= & Cyc_Absyn_var_may_appear_f1__fn;_T2= & Cyc_Absyn_var_may_appear_f2__fn;_T3= & env;_T4= (struct Cyc_Absyn_VarMapAppearEnv*)_T3;_T5= (void*)_T4;_T6= e;
Cyc_Absyn_visit_exp(_T1,_T2,_T5,_T6);_T7= env;_T8= _T7.result;
return _T8;}}struct Cyc_Absyn_NestedStmtEnv{const struct _CycFn*f;void*env;_Bool szeof;};
# 1987
static _Bool Cyc_Absyn_do_nested_stmt_f1(struct Cyc_Absyn_NestedStmtEnv*env,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_NestedStmtEnv*_T3;_Bool _T4;_Bool _T5;_T0= e;{
void*_T6=_T0->r;_T1= (int*)_T6;_T2= *_T1;if(_T2!=18)goto _TL191;_T3= env;_T4= _T3->szeof;
# 1990
return _T4;_TL191: _T5= (_Bool)1;
# 1992
return _T5;;}}
# 1996
static _Bool Cyc_Absyn_do_nested_stmt_f2(struct Cyc_Absyn_NestedStmtEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_NestedStmtEnv*_T0;void(*_T1)(void);void(*_T2)(const struct _CycFn*self,void*,void*);struct Cyc_Absyn_NestedStmtEnv*_T3;void*_T4;struct Cyc_Absyn_Stmt*_T5;void*_T6;_Bool _T7;_T0= env;{const struct _CycFn*_T8=_T0->f;_T1= _T8->call;_T2= (void(*)(const struct _CycFn*self,void*,void*))_T1;_T3= env;_T4= _T3->env;_T5= s;_T6= (void*)_T5;_T2(_T8,_T4,_T6);}_T7= (_Bool)0;
# 1999
return _T7;}static _Bool Cyc_Absyn_do_nested_stmt_f1(struct Cyc_Absyn_NestedStmtEnv*,struct Cyc_Absyn_Exp*);static void*Cyc_Absyn_do_nested_stmt_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_do_nested_stmt_f1((struct Cyc_Absyn_NestedStmtEnv*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Absyn_do_nested_stmt_f1__fn={(void(*)(void))Cyc_Absyn_do_nested_stmt_f1__entry,(void(*)(void))Cyc_Absyn_do_nested_stmt_f1};static _Bool Cyc_Absyn_do_nested_stmt_f2(struct Cyc_Absyn_NestedStmtEnv*,struct Cyc_Absyn_Stmt*);static void*Cyc_Absyn_do_nested_stmt_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_do_nested_stmt_f2((struct Cyc_Absyn_NestedStmtEnv*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Absyn_do_nested_stmt_f2__fn={(void(*)(void))Cyc_Absyn_do_nested_stmt_f2__entry,(void(*)(void))Cyc_Absyn_do_nested_stmt_f2};
# 2002
void Cyc_Absyn_do_nested_statement(struct Cyc_Absyn_Exp*e,void*env,const struct _CycFn*f,_Bool szeof){struct Cyc_Absyn_NestedStmtEnv _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Absyn_NestedStmtEnv*_T3;struct Cyc_Absyn_NestedStmtEnv*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;{struct Cyc_Absyn_NestedStmtEnv _T7;
_T7.f= f;_T7.env= env;_T7.szeof= szeof;_T0= _T7;}{struct Cyc_Absyn_NestedStmtEnv nested_env=_T0;_T1= & Cyc_Absyn_do_nested_stmt_f1__fn;_T2= & Cyc_Absyn_do_nested_stmt_f2__fn;_T3= & nested_env;_T4= (struct Cyc_Absyn_NestedStmtEnv*)_T3;_T5= (void*)_T4;_T6= e;
Cyc_Absyn_visit_exp(_T1,_T2,_T5,_T6);}}
# 2011
struct Cyc_Absyn_Porton_d_Absyn_Raw_decl_struct Cyc_Absyn_Porton_d_val={13};
struct Cyc_Absyn_Portoff_d_Absyn_Raw_decl_struct Cyc_Absyn_Portoff_d_val={14};
struct Cyc_Absyn_Tempeston_d_Absyn_Raw_decl_struct Cyc_Absyn_Tempeston_d_val={15};
struct Cyc_Absyn_Tempestoff_d_Absyn_Raw_decl_struct Cyc_Absyn_Tempestoff_d_val={16};
