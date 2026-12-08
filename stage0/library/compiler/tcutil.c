#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 129 "./cyclone/library/std/core.h"
int Cyc_Core_intcmp(int,int);extern char Cyc_Core_Not_found[10U];
# 183
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 99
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
# 162
extern struct Cyc_List_List*Cyc_List_revappend(struct Cyc_List_List*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 251
extern _Bool Cyc_List_forall_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 255
extern _Bool Cyc_List_exists(const struct _CycFn*,struct Cyc_List_List*);
# 258
extern _Bool Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 300
extern struct _tuple0 Cyc_List_rsplit(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 361
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_UnknownDatatype(struct Cyc_Absyn_UnknownDatatypeInfo);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 384
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple1*,struct Cyc_Core_Opt*);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct{int tag;int f1;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct{int tag;struct _fat_ptr f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;_Bool f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1069
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1074
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1091
_Bool Cyc_Absyn_type2bool(_Bool,void*);
# 1100
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*,struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1105
extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_ulong_type;extern void*Cyc_Absyn_ulonglong_type;extern void*Cyc_Absyn_uint128_type;extern void*Cyc_Absyn_uintptr_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;extern void*Cyc_Absyn_slonglong_type;extern void*Cyc_Absyn_sint128_type;extern void*Cyc_Absyn_sintptr_type;extern void*Cyc_Absyn_ptrdiff_type;
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1120
extern void*Cyc_Absyn_empty_effect;
# 1122
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_regionsof_eff(void*);extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);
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
# 1182
void*Cyc_Absyn_datatype_type(union Cyc_Absyn_DatatypeInfo,struct Cyc_List_List*);
# 1184
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1186
void*Cyc_Absyn_aqualsof_type(void*);
# 1192
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_New_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_copy_exp(struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_null_exp(unsigned);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1218
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1221
struct Cyc_Absyn_Exp*Cyc_Absyn_pragma_exp(struct _fat_ptr,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_primop_exp(enum Cyc_Absyn_Primop,struct Cyc_List_List*,unsigned);
# 1225
struct Cyc_Absyn_Exp*Cyc_Absyn_swap_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1240
struct Cyc_Absyn_Exp*Cyc_Absyn_assignop_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_PrimopOpt*,struct Cyc_Absyn_Exp*,unsigned);
# 1242
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_conditional_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_and_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_or_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_seq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1249
struct Cyc_Absyn_Exp*Cyc_Absyn_throw_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_rethrow_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_noinstantiate_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_instantiate_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,_Bool,enum Cyc_Absyn_Coercion,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeofexp_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_offsetof_exp(void*,struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1261
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1263
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
# 1265
struct Cyc_Absyn_Exp*Cyc_Absyn_valueof_exp(void*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_asm_exp(_Bool,struct _fat_ptr,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*,unsigned);
# 1268
struct Cyc_Absyn_Exp*Cyc_Absyn_extension_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_exp(struct Cyc_Absyn_Exp*,_Bool,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_assert_false_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1282
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1286
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_while_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_break_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_continue_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_for_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_switch_stmt(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_fallthru_stmt(struct Cyc_List_List*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
# 1296
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_do_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,unsigned);
# 1300
struct Cyc_Absyn_Stmt*Cyc_Absyn_trycatch_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_List_List*,unsigned);
# 1311
struct Cyc_Absyn_Decl*Cyc_Absyn_alias_decl(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Vardecl*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1353
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1355
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_decl_field(struct Cyc_Absyn_Aggrdecl*,struct _fat_ptr*);
# 1367
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1380
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 85 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 90
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*);
# 100
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Hashtable_Table;struct Cyc_Set_Set;
# 152 "cyclone/library/compiler/assndef.h"
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 298
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap,struct Cyc_List_List*);
# 363
extern struct Cyc_AssnDef_AssnMap*Cyc_AssnDef_subst_vardecls(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_AssnDef_AssnMap*);struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 15 "cyclone/library/compiler/bounds.h"
void*Cyc_Bounds_equality_constraint(void*,void*);
# 24
_Bool Cyc_Bounds_add_constraint(struct Cyc_Session_Session*,unsigned,void*);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};
# 85
_Bool Cyc_Warn_enabled(enum Cyc_Warn_WarningName);struct Cyc_Warn_Context;
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple14{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple14 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 72 "cyclone/library/compiler/attributes.h"
_Bool Cyc_Atts_same_atts(struct Cyc_List_List*,struct Cyc_List_List*);
# 86
_Bool Cyc_Atts_fntype_att(void*);
# 97
int Cyc_Atts_attribute_cmp(void*,void*);struct _tuple15{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple15 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 53
extern int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_wk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ek;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ik;
extern struct Cyc_Absyn_Kind Cyc_Kinds_boolk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_ptrbk;
extern struct Cyc_Absyn_Kind Cyc_Kinds_aqk;
# 65 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
extern struct Cyc_Core_Opt Cyc_Kinds_boolko;
extern struct Cyc_Core_Opt Cyc_Kinds_ptrbko;
# 86 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*);
# 88
void*Cyc_Kinds_copy_kindbound(void*);
# 93
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 10 "cyclone/library/compiler/subtype.h"
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(struct Cyc_Session_Session*,unsigned,void*,void*);
# 73 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(struct Cyc_Session_Session*,void*,void*,_Bool);
# 85
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 95
void*Cyc_Tcutil_copy_type(void*);
# 98
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool,struct Cyc_Absyn_Exp*);
# 102
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
void Cyc_Tcutil_unchecked_cast(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,void*,enum Cyc_Absyn_Coercion);
# 109
_Bool Cyc_Tcutil_coerce_assign(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 196
_Bool Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*,void*,_Bool);
# 201
_Bool Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);struct _tuple16{_Bool f0;void*f1;};
# 213
void*Cyc_Tcutil_normalize_effect(struct Cyc_Session_Session*,void*);
# 216
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(struct Cyc_Session_Session*,void*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 247
void*Cyc_Tcutil_promote_array(void*,void*,void*,_Bool);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 289
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 35
void Cyc_Unify_occurs(struct Cyc_Session_Session*,void*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 45 "cyclone/library/compiler/tcutil.cyc"
_Bool Cyc_Tcutil_is_void_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;_Bool _T6;_Bool _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL0;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL2;_T6= (_Bool)1;
# 48
return _T6;_TL2: goto _LL3;_TL0: _LL3: _T7= (_Bool)0;
# 50
return _T7;;}
# 53
_Bool Cyc_Tcutil_is_array_type(void*t){int*_T0;int _T1;_Bool _T2;_Bool _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=5)goto _TL4;_T2= (_Bool)1;
# 56
return _T2;_TL4: _T3= (_Bool)0;
# 58
return _T3;;}
# 61
_Bool Cyc_Tcutil_is_heap_rgn_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;_Bool _T6;_Bool _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL6;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=6)goto _TL8;_T6= (_Bool)1;
# 64
return _T6;_TL8: goto _LL3;_TL6: _LL3: _T7= (_Bool)0;
# 66
return _T7;;}
# 69
_Bool Cyc_Tcutil_is_pointer_type(void*t){int*_T0;int _T1;_Bool _T2;_Bool _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=4)goto _TLA;_T2= (_Bool)1;
# 72
return _T2;_TLA: _T3= (_Bool)0;
# 74
return _T3;;}
# 78
_Bool Cyc_Tcutil_is_char_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Size_of _T9;_Bool _TA;_Bool _TB;
void*_TC=Cyc_Absyn_compress(t);_T0= (int*)_TC;_T1= *_T0;if(_T1!=0)goto _TLC;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=1)goto _TLE;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T7= _T6->f1;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f2;if(_T9!=Cyc_Absyn_Char_sz)goto _TL10;_TA= (_Bool)1;
# 81
return _TA;_TL10: goto _LL3;_TLE: goto _LL3;_TLC: _LL3: _TB= (_Bool)0;
# 83
return _TB;;}
# 87
_Bool Cyc_Tcutil_is_any_int_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;_Bool _T6;_Bool _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL12;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=1)goto _TL14;_T6= (_Bool)1;
# 90
return _T6;_TL14: goto _LL3;_TL12: _LL3: _T7= (_Bool)0;
# 92
return _T7;;}
# 96
_Bool Cyc_Tcutil_is_any_float_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;_Bool _T6;_Bool _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL16;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=2)goto _TL18;_T6= (_Bool)1;
# 99
return _T6;_TL18: goto _LL3;_TL16: _LL3: _T7= (_Bool)0;
# 101
return _T7;;}
# 105
_Bool Cyc_Tcutil_is_integral_type(void*t){int*_T0;int _T1;void*_T2;int*_T3;unsigned _T4;_Bool _T5;_Bool _T6;_Bool _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL1A;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= _TA->f1;}{void*c=_T9;_T2= c;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 1: goto _LL9;case 5: _LL9: goto _LLB;case 19: _LLB: goto _LLD;case 20: _LLD: _T5= (_Bool)1;
# 113
return _T5;default: _T6= (_Bool)0;
# 115
return _T6;};}goto _TL1B;_TL1A: _T7= (_Bool)0;
# 118
return _T7;_TL1B:;}
# 121
_Bool Cyc_Tcutil_is_signed_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Sign _T9;_Bool _TA;_Bool _TB;_Bool _TC;
void*_TD=Cyc_Absyn_compress(t);_T0= (int*)_TD;_T1= *_T0;if(_T1!=0)goto _TL1D;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: _T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T7= _T6->f1;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f1;if(_T9!=Cyc_Absyn_Signed)goto _TL20;_TA= (_Bool)1;
# 124
return _TA;_TL20: goto _LL5;case 2: _TB= (_Bool)1;
# 126
return _TB;default: goto _LL5;}goto _TL1E;_TL1D: _LL5: _TC= (_Bool)0;
# 128
return _TC;_TL1E:;}
# 131
_Bool Cyc_Tcutil_is_arithmetic_type(void*t){int _T0;_Bool _T1;_Bool _T2;_T1= Cyc_Tcutil_is_integral_type(t);if(!_T1)goto _TL22;_T0= 1;goto _TL23;_TL22: _T0= Cyc_Tcutil_is_any_float_type(t);_TL23: _T2= (_Bool)_T0;return _T2;}
_Bool Cyc_Tcutil_is_strict_arithmetic_type(void*t){int _T0;_Bool _T1;_Bool _T2;_T1= Cyc_Tcutil_is_any_int_type(t);if(!_T1)goto _TL24;_T0= 1;goto _TL25;_TL24: _T0= Cyc_Tcutil_is_any_float_type(t);_TL25: _T2= (_Bool)_T0;return _T2;}
_Bool Cyc_Tcutil_is_tag_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;_Bool _T6;_Bool _T7;
void*_T8=Cyc_Absyn_compress(t);_T0= (int*)_T8;_T1= *_T0;if(_T1!=0)goto _TL26;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=5)goto _TL28;_T6= (_Bool)1;
# 136
return _T6;_TL28: goto _LL3;_TL26: _LL3: _T7= (_Bool)0;
# 138
return _T7;;}
# 141
_Bool Cyc_Tcutil_is_function_type(void*t){int*_T0;int _T1;_Bool _T2;_Bool _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=6)goto _TL2A;_T2= (_Bool)1;
# 144
return _T2;_TL2A: _T3= (_Bool)0;
# 146
return _T3;;}
# 149
_Bool Cyc_Tcutil_is_typedef_type(void*t){int*_T0;int _T1;_Bool _T2;_Bool _T3;
void*_T4=Cyc_Absyn_compress(t);_T0= (int*)_T4;_T1= *_T0;if(_T1!=8)goto _TL2C;_T2= (_Bool)1;
# 152
return _T2;_TL2C: _T3= (_Bool)0;
# 154
return _T3;;}
# 157
_Bool Cyc_Tcutil_is_boxed(struct Cyc_Session_Session*sess,void*t){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;_Bool _T3;_T0= 
Cyc_Tcutil_type_kind(sess,t);_T1= & Cyc_Kinds_bk;_T2= (struct Cyc_Absyn_Kind*)_T1;_T3= Cyc_Kinds_kind_leq(_T0,_T2);return _T3;}
# 162
_Bool Cyc_Tcutil_is_word_size(enum Cyc_Absyn_Size_of sz){int _T0;enum Cyc_Absyn_Size_of _T1;int _T2;enum Cyc_Absyn_Size_of _T3;int _T4;_Bool _T5;_T1= sz;_T2= (int)_T1;if(_T2!=6)goto _TL2E;_T0= 1;goto _TL2F;_TL2E: _T3= sz;_T4= (int)_T3;_T0= _T4==8;_TL2F: _T5= (_Bool)_T0;return _T5;}
# 164
_Bool Cyc_Tcutil_is_box_size(enum Cyc_Absyn_Size_of sz){enum Cyc_Absyn_Size_of _T0;int _T1;_Bool _T2;_Bool _T3;_T0= sz;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Char_sz: goto _LL4;case Cyc_Absyn_Short_sz: _LL4: goto _LL6;case Cyc_Absyn_Int_sz: _LL6: goto _LL8;case Cyc_Absyn_Long_sz: _LL8: goto _LLA;case Cyc_Absyn_Bool_sz: _LLA: _T2= (_Bool)1;
# 171
return _T2;default: _T3= 
# 173
Cyc_Tcutil_is_word_size(sz);return _T3;};}
# 181
_Bool Cyc_Tcutil_is_integral(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;int _T5;struct Cyc_Session_Session*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;void*_T9;void*_TA;_Bool _TB;struct Cyc_Session_Session*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;void*_T10;_Bool _T11;_Bool _T12;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T13=Cyc_Absyn_compress(_T2);void*_T14;_T3= (int*)_T13;_T4= *_T3;if(_T4!=1)goto _TL31;_T6= sess;_T7= e;_T8= _T7->topt;_T9= 
# 184
_check_null(_T8);_TA= Cyc_Absyn_sint_type;_TB= Cyc_Unify_unify(_T6,_T9,_TA);if(!_TB)goto _TL33;_T5= 1;goto _TL34;_TL33: _TC= sess;_TD= e;_TE= _TD->topt;_TF= _check_null(_TE);_T10= Cyc_Absyn_sintptr_type;_T5= Cyc_Unify_unify(_TC,_TF,_T10);_TL34: _T11= (_Bool)_T5;return _T11;_TL31: _T14= _T13;{void*t=_T14;_T12= 
# 186
Cyc_Tcutil_is_integral_type(t);return _T12;};}}
# 191
_Bool Cyc_Tcutil_is_numeric(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;_Bool _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;_Bool _TB;_Bool _TC;_T0= 
Cyc_Tcutil_is_integral(sess,e);if(!_T0)goto _TL35;_T1= (_Bool)1;
return _T1;_TL35: _T2= e;_T3= _T2->topt;_T4= 
_check_null(_T3);{void*_TD=Cyc_Absyn_compress(_T4);_T5= (int*)_TD;_T6= *_T5;if(_T6!=0)goto _TL37;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=2)goto _TL39;_TB= (_Bool)1;
# 196
return _TB;_TL39: goto _LL3;_TL37: _LL3: _TC= (_Bool)0;
# 198
return _TC;;}}
# 203
_Bool Cyc_Tcutil_is_zeroterm_pointer_type(struct Cyc_Session_Session*sess,void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;struct Cyc_Session_Session*_T4;_Bool _T5;void*_T6;_Bool _T7;_Bool _T8;
void*_T9=Cyc_Absyn_compress(t);void*_TA;_T0= (int*)_T9;_T1= *_T0;if(_T1!=4)goto _TL3B;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_T2= _TB->f1;_T3= _T2.ptr_atts;_TA= _T3.zero_term;}{void*ztl=_TA;_T4= sess;_T5= (_Bool)0;_T6= ztl;_T7= 
# 206
Cyc_Tcutil_force_type2bool(_T4,_T5,_T6);return _T7;}_TL3B: _T8= (_Bool)0;
# 208
return _T8;;}
# 213
_Bool Cyc_Tcutil_is_nullable_pointer_type(struct Cyc_Session_Session*sess,void*t,_Bool def){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;_Bool _T4;_Bool _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=4)goto _TL3D;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T3= _T2.ptr_atts;_T7= _T3.nullable;}{void*nbl=_T7;_T4= 
# 216
Cyc_Tcutil_force_type2bool(sess,def,nbl);return _T4;}_TL3D: _T5= (_Bool)0;
# 218
return _T5;;}
# 222
_Bool Cyc_Tcutil_is_cvar_type(void*cv){int*_T0;int _T1;_Bool _T2;_Bool _T3;
void*_T4=Cyc_Absyn_compress(cv);_T0= (int*)_T4;_T1= *_T0;if(_T1!=3)goto _TL3F;_T2= (_Bool)1;
# 225
return _T2;_TL3F: _T3= (_Bool)0;
# 227
return _T3;;}
# 231
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;void*_TB;void*_TC;
t= Cyc_Absyn_compress(t);_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= t;
# 235
return _T3;case 0: _T4= t;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=14)goto _TL42;_T9= 
# 237
Cyc_Absyn_fatconst();return _T9;_TL42: goto _LL5;default: _LL5: _TB= t;_TC= 
# 239
Cyc_Absyn_bounds_one();if(_TB!=_TC)goto _TL44;_TA= Cyc_Absyn_thinconst();goto _TL45;_TL44: _TA= 0;_TL45: return _TA;};}
# 244
_Bool Cyc_Tcutil_is_fat_ptr(struct Cyc_Session_Session*sess,void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;_Bool _T4;_Bool _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=4)goto _TL46;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T3= _T2.ptr_atts;_T7= _T3.bounds;}{void*b=_T7;_T4= 
# 247
Cyc_Unify_unify(sess,Cyc_Absyn_fat_bound_type,b);return _T4;}_TL46: _T5= (_Bool)0;
# 249
return _T5;;}
# 255
_Bool Cyc_Tcutil_is_fat_pointer_type_elt(struct Cyc_Session_Session*sess,void*t,void**elt_type_dest){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;_Bool _T5;_Bool _T6;void**_T7;_Bool _T8;_Bool _T9;
void*_TA=Cyc_Absyn_compress(t);void*_TB;void*_TC;_T0= (int*)_TA;_T1= *_T0;if(_T1!=4)goto _TL48;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_T2= _TD->f1;_TC= _T2.elt_type;_T3= _TD->f1;_T4= _T3.ptr_atts;_TB= _T4.bounds;}{void*elt_type=_TC;void*b=_TB;_T5= 
# 258
Cyc_Unify_unify(sess,b,Cyc_Absyn_fat_bound_type);if(_T5)goto _TL4A;else{goto _TL4C;}
_TL4C: _T6= (_Bool)0;return _T6;_TL4A: _T7= elt_type_dest;
*_T7= elt_type;_T8= (_Bool)1;
return _T8;}_TL48: _T9= (_Bool)0;
# 263
return _T9;;}
# 269
_Bool Cyc_Tcutil_is_zero_pointer_type_elt(void*t,void**elt_type_dest){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;void**_T5;_Bool _T6;void*_T7;_Bool _T8;_Bool _T9;
void*_TA=Cyc_Absyn_compress(t);void*_TB;void*_TC;_T0= (int*)_TA;_T1= *_T0;if(_T1!=4)goto _TL4D;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_T2= _TD->f1;_TC= _T2.elt_type;_T3= _TD->f1;_T4= _T3.ptr_atts;_TB= _T4.zero_term;}{void*elt_type=_TC;void*zt=_TB;_T5= elt_type_dest;
# 272
*_T5= elt_type;_T6= (_Bool)0;_T7= zt;_T8= 
Cyc_Absyn_type2bool(_T6,_T7);return _T8;}_TL4D: _T9= (_Bool)0;
# 275
return _T9;;}
# 282
_Bool Cyc_Tcutil_is_zero_ptr_type(void*t,void**ptr_type,_Bool*is_fat,void**elt_type){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrInfo _T3;struct Cyc_Absyn_PtrAtts _T4;struct Cyc_Absyn_PtrInfo _T5;struct Cyc_Absyn_PtrAtts _T6;_Bool _T7;void*_T8;_Bool _T9;_Bool _TA;void**_TB;void**_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;_Bool*_T13;_Bool*_T14;_Bool _T15;struct Cyc_Absyn_ArrayInfo _T16;struct Cyc_Absyn_ArrayInfo _T17;struct Cyc_Absyn_ArrayInfo _T18;struct Cyc_Absyn_ArrayInfo _T19;_Bool _T1A;void*_T1B;_Bool _T1C;_Bool _T1D;void**_T1E;_Bool*_T1F;void**_T20;void*_T21;void*_T22;void*_T23;_Bool _T24;_Bool _T25;_Bool _T26;
void*_T27=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Tqual _T29;void*_T2A;void*_T2B;void*_T2C;_T0= (int*)_T27;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T27;_T2= _T2D->f1;_T2C= _T2.elt_type;_T3= _T2D->f1;_T4= _T3.ptr_atts;_T2B= _T4.bounds;_T5= _T2D->f1;_T6= _T5.ptr_atts;_T2A= _T6.zero_term;}{void*elt=_T2C;void*bnds=_T2B;void*zt=_T2A;_T7= (_Bool)0;_T8= zt;_T9= 
# 285
Cyc_Absyn_type2bool(_T7,_T8);if(_T9)goto _TL50;else{goto _TL52;}
_TL52: _TA= (_Bool)0;return _TA;_TL50: _TB= ptr_type;
*_TB= t;_TC= elt_type;
*_TC= elt;{
void*_T2D=Cyc_Absyn_compress(bnds);_TD= (int*)_T2D;_TE= *_TD;if(_TE!=0)goto _TL53;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=14)goto _TL55;_T13= is_fat;
# 291
*_T13= (_Bool)1;goto _LL7;_TL55: goto _LLA;_TL53: _LLA: _T14= is_fat;
# 294
*_T14= (_Bool)0;goto _LL7;_LL7:;}_T15= (_Bool)1;
# 297
return _T15;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T27;_T16= _T2D->f1;_T2C= _T16.elt_type;_T17= _T2D->f1;_T29= _T17.tq;_T18= _T2D->f1;_T28= _T18.num_elts;_T19= _T2D->f1;_T2B= _T19.zero_term;}{void*elt=_T2C;struct Cyc_Absyn_Tqual tq=_T29;struct Cyc_Absyn_Exp*n=_T28;void*zt=_T2B;_T1A= (_Bool)0;_T1B= zt;_T1C= 
# 299
Cyc_Absyn_type2bool(_T1A,_T1B);if(_T1C)goto _TL57;else{goto _TL59;}
_TL59: _T1D= (_Bool)0;return _T1D;_TL57: _T1E= elt_type;
*_T1E= elt;_T1F= is_fat;
*_T1F= (_Bool)0;_T20= ptr_type;_T21= t;_T22= Cyc_Absyn_heap_rgn_type;_T23= Cyc_Absyn_al_qual_type;_T24= (_Bool)0;
({__typeof__(Cyc_Tcutil_promote_array(_T21,_T22,_T23,_T24))_T2D=Cyc_Tcutil_promote_array(_T21,_T22,_T23,_T24);*_T20= _T2D;});_T25= (_Bool)1;
return _T25;}default: _T26= (_Bool)0;
# 306
return _T26;};}
# 313
_Bool Cyc_Tcutil_is_fat_pointer_type(struct Cyc_Session_Session*sess,void*t){struct Cyc_Session_Session*_T0;void*_T1;void**_T2;_Bool _T3;
void*ignore=Cyc_Absyn_void_type;_T0= sess;_T1= t;_T2= & ignore;_T3= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T0,_T1,_T2);return _T3;}
# 319
_Bool Cyc_Tcutil_is_bound_one(struct Cyc_Session_Session*sess,void*b,_Bool constrain){_Bool _T0;_Bool _T1;_Bool _T2;struct Cyc_Session_Session*_T3;void*_T4;void*_T5;_Bool _T6;_Bool _T7;int _T8;_Bool _T9;_Bool _TA;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL5A;_T1= constrain;if(_T1)goto _TL5A;else{goto _TL5C;}
_TL5C: _T2= (_Bool)0;return _T2;_TL5A: _T3= sess;_T4= 
Cyc_Absyn_bounds_one();_T5= b;_T6= constrain;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_T3,_T4,_T5,_T6);
if(eopt!=0)goto _TL5D;_T7= (_Bool)0;
return _T7;_TL5D: {
struct _tuple15 _TB=Cyc_Evexp_eval_const_uint_exp(sess,eopt);_Bool _TC;unsigned _TD;_TD= _TB.f0;_TC= _TB.f1;{unsigned i=_TD;_Bool known=_TC;_T9= known;
if(!_T9)goto _TL5F;_T8= i==1U;goto _TL60;_TL5F: _T8= 0;_TL60: _TA= (_Bool)_T8;return _TA;}}}}
# 330
_Bool Cyc_Tcutil_is_bits_only_type(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;void*_T2;int*_T3;unsigned _T4;_Bool _T5;void*_T6;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T7;union Cyc_Absyn_AggrInfo _T8;struct _union_AggrInfo_UnknownAggr _T9;unsigned _TA;_Bool _TB;void*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;struct Cyc_Absyn_Aggrdecl**_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct Cyc_Absyn_AggrdeclImpl*_T11;_Bool _T12;struct _RegionHandle*_T13;struct _RegionHandle*_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Session_Session*_T1C;struct _RegionHandle*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;void*_T22;void*_T23;_Bool _T24;struct Cyc_List_List*_T25;_Bool _T26;struct Cyc_Absyn_ArrayInfo _T27;struct Cyc_Absyn_ArrayInfo _T28;int _T29;_Bool _T2A;void*_T2B;_Bool _T2C;_Bool _T2D;struct Cyc_Session_Session*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Aggrfield*_T31;void*_T32;_Bool _T33;_Bool _T34;struct Cyc_List_List*_T35;_Bool _T36;_Bool _T37;
void*_T38=Cyc_Absyn_compress(t);struct Cyc_List_List*_T39;void*_T3A;void*_T3B;_T0= (int*)_T38;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T38;_T3B= _T3C->f1;_T3A= _T3C->f2;}{void*c=_T3B;struct Cyc_List_List*ts=_T3A;struct Cyc_Absyn_Aggrdecl*_T3C;_T2= c;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: goto _LLD;case 1: _LLD: goto _LLF;case 2: _LLF: goto _LL11;case 3: _LL11: goto _LL13;case 20: _LL13: goto _LL15;case 19: _LL15: _T5= (_Bool)1;
# 340
return _T5;case 24: _T6= c;_T7= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T8= _T7->f1;_T9= _T8.UnknownAggr;_TA= _T9.tag;if(_TA!=1)goto _TL63;_TB= (_Bool)0;
# 343
return _TB;_TL63: _TC= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_TD= _T3D->f1;_TE= _TD.KnownAggr;_TF= _TE.val;{struct Cyc_Absyn_Aggrdecl*_T3E=*_TF;_T3C= _T3E;}}{struct Cyc_Absyn_Aggrdecl*ad=_T3C;_T10= ad;_T11= _T10->impl;
# 345
if(_T11!=0)goto _TL65;_T12= (_Bool)0;
return _T12;_TL65: {struct _RegionHandle _T3D=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T3D;_push_region(rgn);_T13= rgn;_T14= rgn;_T15= ad;_T16= _T15->tvs;_T17= ts;{
# 348
struct Cyc_List_List*inst=Cyc_List_rzip(_T13,_T14,_T16,_T17);_T18= ad;_T19= _T18->impl;_T1A= 
_check_null(_T19);{struct Cyc_List_List*fs=_T1A->fields;_TL6A: if(fs!=0)goto _TL68;else{goto _TL69;}
_TL68: _T1B= sess;_T1C= sess;_T1D= rgn;_T1E= inst;_T1F= fs;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Aggrfield*)_T20;_T22= _T21->type;_T23= Cyc_Tcutil_rsubstitute(_T1C,_T1D,_T1E,_T22);_T24= Cyc_Tcutil_is_bits_only_type(_T1B,_T23);if(_T24)goto _TL6B;else{goto _TL6D;}
_TL6D:{_Bool _T3E=(_Bool)0;_npop_handler(0);return _T3E;}_TL6B: _T25= fs;
# 349
fs= _T25->tl;goto _TL6A;_TL69:;}{_Bool _T3E=(_Bool)1;_npop_handler(0);return _T3E;}}_pop_region();}};default: _T26= (_Bool)0;
# 354
return _T26;};}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3C=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T38;_T27= _T3C->f1;_T3B= _T27.elt_type;_T28= _T3C->f1;_T3A= _T28.zero_term;}{void*t=_T3B;void*zero_term=_T3A;_T2A= (_Bool)0;_T2B= zero_term;_T2C= 
# 359
Cyc_Absyn_type2bool(_T2A,_T2B);if(_T2C)goto _TL6E;else{goto _TL70;}_TL70: _T29= Cyc_Tcutil_is_bits_only_type(sess,t);goto _TL6F;_TL6E: _T29= 0;_TL6F: _T2D= (_Bool)_T29;return _T2D;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3C=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T38;_T39= _T3C->f3;}{struct Cyc_List_List*fs=_T39;
# 361
_TL74: if(fs!=0)goto _TL72;else{goto _TL73;}
_TL72: _T2E= sess;_T2F= fs;_T30= _T2F->hd;_T31= (struct Cyc_Absyn_Aggrfield*)_T30;_T32= _T31->type;_T33= Cyc_Tcutil_is_bits_only_type(_T2E,_T32);if(_T33)goto _TL75;else{goto _TL77;}
_TL77: _T34= (_Bool)0;return _T34;_TL75: _T35= fs;
# 361
fs= _T35->tl;goto _TL74;_TL73: _T36= (_Bool)1;
# 364
return _T36;}default: _T37= (_Bool)0;
# 366
return _T37;};}
# 372
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*tv1,struct Cyc_Absyn_Tvar*tv2){struct Cyc_Absyn_Tvar*_T0;int _T1;struct Cyc_Absyn_Tvar*_T2;int _T3;int _T4;_T0= tv1;_T1= _T0->identity;_T2= tv2;_T3= _T2->identity;_T4= _T1 - _T3;return _T4;}
# 374
static struct Cyc_Absyn_Tvar*Cyc_Tcutil_copy_tvar(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Absyn_Tvar*_T2;void*_T3;struct Cyc_Absyn_Tvar*_T4;{struct Cyc_Absyn_Tvar*_T5=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T1= tv;
_T5->name= _T1->name;_T5->identity= - 1;_T2= tv;_T3= _T2->kind;({__typeof__(Cyc_Kinds_copy_kindbound(_T3))_T6=Cyc_Kinds_copy_kindbound(_T3);_T5->kind= _T6;});_T4= tv;_T5->aquals_bound= _T4->aquals_bound;_T0= (struct Cyc_Absyn_Tvar*)_T5;}return _T0;}struct _tuple9;
# 377
static struct _tuple9*Cyc_Tcutil_copy_arg(struct _tuple9*arg){struct _tuple9*_T0;struct _tuple9*_T1;void*_T2;struct Cyc_Absyn_Tqual _T3;struct _fat_ptr*_T4;_T0= arg;{struct _tuple9 _T5=*_T0;_T4= _T5.f0;_T3= _T5.f1;_T2= _T5.f2;}{struct _fat_ptr*x=_T4;struct Cyc_Absyn_Tqual y=_T3;void*t=_T2;{struct _tuple9*_T5=_cycalloc(sizeof(struct _tuple9));
# 379
_T5->f0= x;_T5->f1= y;({__typeof__(Cyc_Tcutil_copy_type(t))_T6=Cyc_Tcutil_copy_type(t);_T5->f2= _T6;});_T1= (struct _tuple9*)_T5;}return _T1;}}struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};struct _tuple17;
# 381
static struct _tuple17*Cyc_Tcutil_copy_tqt(struct _tuple17*arg){struct _tuple17*_T0;struct _tuple17*_T1;struct _tuple17 _T2;struct _tuple17*_T3;struct _tuple17 _T4;void*_T5;{struct _tuple17*_T6=_cycalloc(sizeof(struct _tuple17));_T1= arg;_T2= *_T1;
_T6->f0= _T2.f0;_T3= arg;_T4= *_T3;_T5= _T4.f1;({__typeof__(Cyc_Tcutil_copy_type(_T5))_T7=Cyc_Tcutil_copy_type(_T5);_T6->f1= _T7;});_T0= (struct _tuple17*)_T6;}return _T0;}
# 384
static struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp_opt(_Bool preserve_types,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
if(e!=0)goto _TL78;_T0= 0;goto _TL79;_TL78: _T0= Cyc_Tcutil_deep_copy_exp(preserve_types,e);_TL79: return _T0;}
# 387
static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_copy_field(struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Aggrfield*_T6;_Bool _T7;struct Cyc_Absyn_Aggrfield*_T8;struct Cyc_Absyn_Exp*_T9;{struct Cyc_Absyn_Aggrfield*_TA=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T1= f;
_TA->name= _T1->name;_T2= f;_TA->tq= _T2->tq;_T3= f;_T4= _T3->type;({__typeof__(Cyc_Tcutil_copy_type(_T4))_TB=Cyc_Tcutil_copy_type(_T4);_TA->type= _TB;});_T5= f;
_TA->width= _T5->width;_T6= f;_TA->attributes= _T6->attributes;_T7= (_Bool)1;_T8= f;_T9= _T8->requires_clause;({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(_T7,_T9))_TB=Cyc_Tcutil_deep_copy_exp_opt(_T7,_T9);_TA->requires_clause= _TB;});_T0= (struct Cyc_Absyn_Aggrfield*)_TA;}
# 388
return _T0;}struct _tuple14;
# 391
static struct _tuple14*Cyc_Tcutil_copy_type_pair(struct _tuple14*x){struct _tuple14*_T0;struct _tuple14*_T1;void*_T2;void*_T3;_T0= x;{struct _tuple14 _T4=*_T0;_T3= _T4.f0;_T2= _T4.f1;}{void*r1=_T3;void*r2=_T2;{struct _tuple14*_T4=_cycalloc(sizeof(struct _tuple14));
# 393
({__typeof__(Cyc_Tcutil_copy_type(r1))_T5=Cyc_Tcutil_copy_type(r1);_T4->f0= _T5;});({__typeof__(Cyc_Tcutil_copy_type(r2))_T5=Cyc_Tcutil_copy_type(r2);_T4->f1= _T5;});_T1= (struct _tuple14*)_T4;}return _T1;}}
# 395
static void*Cyc_Tcutil_copy_effconstr(void*fc){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T4;void*_T5;void*_T6;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T7;void*_T8;void*_T9;struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TA;void*_TB;void*_TC;void*_TD;_T0= fc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= fc;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TE=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T3;_TD= _TE->f1;}{void*e=_TD;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_TE=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_TE->tag= 0;
# 398
({__typeof__(Cyc_Tcutil_copy_type(e))_TF=Cyc_Tcutil_copy_type(e);_TE->f1= _TF;});_T4= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_TE;}_T5= (void*)_T4;return _T5;}case 1: _T6= fc;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TE=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T6;_TD= _TE->f1;_TC= _TE->f2;}{void*e1=_TD;void*e2=_TC;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TE=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_TE->tag= 1;
# 400
({__typeof__(Cyc_Tcutil_copy_type(e1))_TF=Cyc_Tcutil_copy_type(e1);_TE->f1= _TF;});({__typeof__(Cyc_Tcutil_copy_type(e2))_TF=Cyc_Tcutil_copy_type(e2);_TE->f2= _TF;});_T7= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_TE;}_T8= (void*)_T7;return _T8;}default: _T9= fc;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TE=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T9;_TD= _TE->f1;_TC= _TE->f2;}{void*e1=_TD;void*e2=_TC;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TE=_cycalloc(sizeof(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct));_TE->tag= 2;
# 402
({__typeof__(Cyc_Tcutil_copy_type(e1))_TF=Cyc_Tcutil_copy_type(e1);_TE->f1= _TF;});({__typeof__(Cyc_Tcutil_copy_type(e2))_TF=Cyc_Tcutil_copy_type(e2);_TE->f2= _TF;});_TA= (struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_TE;}_TB= (void*)_TA;return _TB;}};}
# 405
static void*Cyc_Tcutil_tvar2type(struct Cyc_Absyn_Tvar*t){struct Cyc_Absyn_Tvar*_T0;void*_T1;_T0= Cyc_Tcutil_copy_tvar(t);_T1= Cyc_Absyn_var_type(_T0);return _T1;}
static struct Cyc_Absyn_Vardecl*Cyc_Tcutil_copy_vardecl_opt(struct Cyc_Absyn_Vardecl*vdopt){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;_Bool _T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;struct Cyc_Absyn_Vardecl*_TE;
if(vdopt!=0)goto _TL7B;
return 0;_TL7B: {
struct Cyc_Absyn_Vardecl*vd;vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T0= vd;_T1= vdopt;*_T0= *_T1;_T2= vd;_T3= vd;_T4= _T3->type;
({__typeof__(Cyc_Tcutil_copy_type(_T4))_TF=Cyc_Tcutil_copy_type(_T4);_T2->type= _TF;});_T5= vd;_T6= (_Bool)1;_T7= vd;_T8= _T7->initializer;
({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(_T6,_T8))_TF=Cyc_Tcutil_deep_copy_exp_opt(_T6,_T8);_T5->initializer= _TF;});_T9= vd;_TA= _T9->rgn;
if(_TA==0)goto _TL7D;_TB= vd;_TC= vd;_TD= _TC->rgn;
({__typeof__(Cyc_Tcutil_copy_type(_TD))_TF=Cyc_Tcutil_copy_type(_TD);_TB->rgn= _TF;});goto _TL7E;_TL7D: _TL7E: _TE= vd;
return _TE;}}extern void*Cyc_Tcutil_copy_type(void*);void* __attribute__((weak )) Cyc_Tcutil_copy_type__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_copy_type(a0);}const struct _CycFn Cyc_Tcutil_copy_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_copy_type__entry,(void(*)(void))Cyc_Tcutil_copy_type};static struct Cyc_Absyn_Vardecl*Cyc_Tcutil_copy_vardecl_opt(struct Cyc_Absyn_Vardecl*);static void*Cyc_Tcutil_copy_vardecl_opt__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_vardecl_opt((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Tcutil_copy_vardecl_opt__fn={(void(*)(void))Cyc_Tcutil_copy_vardecl_opt__entry,(void(*)(void))Cyc_Tcutil_copy_vardecl_opt};static struct _tuple14*Cyc_Tcutil_copy_type_pair(struct _tuple14*);static void*Cyc_Tcutil_copy_type_pair__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_type_pair((struct _tuple14*)a0);}static const struct _CycFn Cyc_Tcutil_copy_type_pair__fn={(void(*)(void))Cyc_Tcutil_copy_type_pair__entry,(void(*)(void))Cyc_Tcutil_copy_type_pair};static void*Cyc_Tcutil_copy_effconstr(void*);static void*Cyc_Tcutil_copy_effconstr__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_copy_effconstr(a0);}static const struct _CycFn Cyc_Tcutil_copy_effconstr__fn={(void(*)(void))Cyc_Tcutil_copy_effconstr__entry,(void(*)(void))Cyc_Tcutil_copy_effconstr};static struct _tuple9*Cyc_Tcutil_copy_arg(struct _tuple9*);static void*Cyc_Tcutil_copy_arg__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_arg((struct _tuple9*)a0);}static const struct _CycFn Cyc_Tcutil_copy_arg__fn={(void(*)(void))Cyc_Tcutil_copy_arg__entry,(void(*)(void))Cyc_Tcutil_copy_arg};static struct Cyc_Absyn_Tvar*Cyc_Tcutil_copy_tvar(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_copy_tvar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_tvar((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_copy_tvar__fn={(void(*)(void))Cyc_Tcutil_copy_tvar__entry,(void(*)(void))Cyc_Tcutil_copy_tvar};static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_copy_field(struct Cyc_Absyn_Aggrfield*);static void*Cyc_Tcutil_copy_field__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_copy_field((struct Cyc_Absyn_Aggrfield*)a0);}static const struct _CycFn Cyc_Tcutil_copy_field__fn={(void(*)(void))Cyc_Tcutil_copy_field__entry,(void(*)(void))Cyc_Tcutil_copy_field};static void*Cyc_Tcutil_tvar2type(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_tvar2type__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_tvar2type((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_tvar2type__fn={(void(*)(void))Cyc_Tcutil_tvar2type__entry,(void(*)(void))Cyc_Tcutil_tvar2type};struct _tuple18{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Exp*f1;};
# 417
void*Cyc_Tcutil_copy_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;const struct _CycFn*_T6;struct Cyc_List_List*_T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_Tvar*_TB;void*_TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Absyn_PtrInfo _T11;struct Cyc_Absyn_PtrAtts _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PtrAtts _T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrAtts _T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrAtts _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D;void*_T1E;struct Cyc_Absyn_ArrayInfo _T1F;struct Cyc_Absyn_ArrayInfo _T20;struct Cyc_Absyn_ArrayInfo _T21;struct Cyc_Absyn_ArrayInfo _T22;struct Cyc_Absyn_ArrayInfo _T23;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T24;_Bool _T25;struct Cyc_Absyn_Exp*_T26;void*_T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_FnInfo _T32;struct Cyc_Absyn_FnInfo _T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_FnInfo _T36;struct Cyc_Absyn_FnInfo _T37;struct Cyc_Absyn_FnInfo _T38;struct Cyc_Absyn_FnInfo _T39;struct Cyc_Absyn_FnInfo _T3A;struct Cyc_Absyn_FnInfo _T3B;const struct _CycFn*_T3C;struct Cyc_List_List*_T3D;void*_T3E;const struct _CycFn*_T3F;struct Cyc_List_List*_T40;struct Cyc_Absyn_VarargInfo*_T41;struct Cyc_Absyn_VarargInfo*_T42;struct Cyc_Absyn_VarargInfo*_T43;struct Cyc_Absyn_VarargInfo*_T44;struct Cyc_Absyn_VarargInfo*_T45;void*_T46;const struct _CycFn*_T47;struct Cyc_List_List*_T48;const struct _CycFn*_T49;struct Cyc_List_List*_T4A;_Bool _T4B;struct Cyc_Absyn_Exp*_T4C;_Bool _T4D;struct Cyc_Absyn_Exp*_T4E;_Bool _T4F;struct Cyc_Absyn_Exp*_T50;_Bool _T51;struct Cyc_Absyn_Exp*_T52;const struct _CycFn*_T53;struct Cyc_List_List*_T54;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T55;void*_T56;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T57;const struct _CycFn*_T58;struct Cyc_List_List*_T59;void*_T5A;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T5B;void*_T5C;struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T5D;void*_T5E;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T5F;const struct _CycFn*_T60;struct Cyc_List_List*_T61;void*_T62;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T63;struct Cyc_Absyn_TypeDecl*_T64;struct Cyc_Absyn_TypeDecl*_T65;void*_T66;int*_T67;unsigned _T68;struct Cyc_Absyn_TypeDecl*_T69;void*_T6A;const struct _CycFn*_T6B;struct Cyc_Absyn_Aggrdecl*_T6C;struct Cyc_List_List*_T6D;struct Cyc_Absyn_Aggrdecl*_T6E;enum Cyc_Absyn_AggrKind _T6F;struct Cyc_Absyn_Aggrdecl*_T70;struct _tuple1*_T71;union Cyc_Absyn_AggrInfo _T72;struct Cyc_List_List*_T73;void*_T74;struct Cyc_Absyn_TypeDecl*_T75;void*_T76;struct Cyc_Absyn_Enumdecl*_T77;struct _tuple1*_T78;void*_T79;struct Cyc_Absyn_TypeDecl*_T7A;void*_T7B;const struct _CycFn*_T7C;struct Cyc_Absyn_Datatypedecl*_T7D;struct Cyc_List_List*_T7E;struct Cyc_Absyn_UnknownDatatypeInfo _T7F;struct Cyc_Absyn_Datatypedecl*_T80;union Cyc_Absyn_DatatypeInfo _T81;struct Cyc_List_List*_T82;void*_T83;_Bool _T84;struct Cyc_Absyn_Exp*_T85;struct _tuple18 _T86;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T87;void*_T88;struct Cyc_List_List _T89;struct Cyc_List_List*_T8A;struct Cyc_List_List*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T8D;void*_T8E;
void*_T8F=Cyc_Absyn_compress(t);struct Cyc_Absyn_Datatypedecl*_T90;struct Cyc_Absyn_Enumdecl*_T91;struct Cyc_Absyn_Aggrdecl*_T92;struct Cyc_Absyn_Typedefdecl*_T93;struct _tuple1*_T94;enum Cyc_Absyn_AggrKind _T95;struct Cyc_List_List*_T96;struct Cyc_List_List*_T97;struct Cyc_Absyn_Vardecl*_T98;struct Cyc_AssnDef_ExistAssnFn*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_AssnDef_ExistAssnFn*_T9B;struct Cyc_Absyn_Exp*_T9C;struct Cyc_AssnDef_ExistAssnFn*_T9D;struct Cyc_Absyn_Exp*_T9E;struct Cyc_AssnDef_ExistAssnFn*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_List_List*_TA1;struct Cyc_List_List*_TA2;struct Cyc_Absyn_VarargInfo*_TA3;_Bool _TA4;struct Cyc_List_List*_TA5;struct Cyc_List_List*_TA6;unsigned _TA7;void*_TA8;void*_TA9;struct Cyc_Absyn_PtrLoc*_TAA;void*_TAB;void*_TAC;void*_TAD;struct Cyc_Absyn_Tqual _TAE;void*_TAF;void*_TB0;_T0= (int*)_T8F;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8F;_T3= _T2->f2;if(_T3!=0)goto _TL80;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8F;_TB0= _TB1->f1;}{void*c=_TB0;_T4= t;
# 420
return _T4;}_TL80:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8F;_TB0= _TB1->f1;_TAF= _TB1->f2;}{void*c=_TB0;struct Cyc_List_List*ts=_TAF;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TB1->tag= 0;
# 422
_TB1->f1= c;_T6= & Cyc_Tcutil_copy_type__fn;_T7= ts;({__typeof__(Cyc_List_map(_T6,_T7))_TB2=Cyc_List_map(_T6,_T7);_TB1->f2= _TB2;});_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB1;}_T8= (void*)_T5;return _T8;}case 3: _T9= t;
# 424
return _T9;case 1: _TA= t;
# 426
return _TA;case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8F;_TB0= _TB1->f1;}{struct Cyc_Absyn_Tvar*tv=_TB0;_TB= 
# 428
Cyc_Tcutil_copy_tvar(tv);_TC= Cyc_Absyn_var_type(_TB);return _TC;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8F;_TD= _TB1->f1;_TB0= _TD.elt_type;_TE= _TB1->f1;_TAE= _TE.elt_tq;_TF= _TB1->f1;_T10= _TF.ptr_atts;_TAF= _T10.eff;_T11= _TB1->f1;_T12= _T11.ptr_atts;_TAD= _T12.nullable;_T13= _TB1->f1;_T14= _T13.ptr_atts;_TAC= _T14.bounds;_T15= _TB1->f1;_T16= _T15.ptr_atts;_TAB= _T16.zero_term;_T17= _TB1->f1;_T18= _T17.ptr_atts;_TAA= _T18.ptrloc;_T19= _TB1->f1;_T1A= _T19.ptr_atts;_TA9= _T1A.autoreleased;_T1B= _TB1->f1;_T1C= _T1B.ptr_atts;_TA8= _T1C.aqual;}{void*elt=_TB0;struct Cyc_Absyn_Tqual tq=_TAE;void*rgn=_TAF;void*nbl=_TAD;void*bs=_TAC;void*zt=_TAB;struct Cyc_Absyn_PtrLoc*loc=_TAA;void*rel=_TA9;void*aq=_TA8;
# 430
void*elt2=Cyc_Tcutil_copy_type(elt);
void*rgn2=Cyc_Tcutil_copy_type(rgn);
void*nbl2=Cyc_Tcutil_copy_type(nbl);
struct Cyc_Absyn_Tqual tq2=tq;
# 435
void*bs2=Cyc_Tcutil_copy_type(bs);
void*zt2=Cyc_Tcutil_copy_type(zt);
void*rel2=Cyc_Tcutil_copy_type(rel);{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_TB1->tag= 4;
_TB1->f1.elt_type= elt2;_TB1->f1.elt_tq= tq2;_TB1->f1.ptr_atts.eff= rgn2;_TB1->f1.ptr_atts.nullable= nbl2;_TB1->f1.ptr_atts.bounds= bs2;_TB1->f1.ptr_atts.zero_term= zt2;_TB1->f1.ptr_atts.ptrloc= loc;_TB1->f1.ptr_atts.autoreleased= rel2;_TB1->f1.ptr_atts.aqual= aq;_T1D= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB1;}_T1E= (void*)_T1D;return _T1E;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8F;_T1F= _TB1->f1;_TB0= _T1F.elt_type;_T20= _TB1->f1;_TAE= _T20.tq;_T21= _TB1->f1;_TAF= _T21.num_elts;_T22= _TB1->f1;_TAD= _T22.zero_term;_T23= _TB1->f1;_TA7= _T23.zt_loc;}{void*et=_TB0;struct Cyc_Absyn_Tqual tq=_TAE;struct Cyc_Absyn_Exp*eo=_TAF;void*zt=_TAD;unsigned ztl=_TA7;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_TB1->tag= 5;
# 441
({__typeof__(Cyc_Tcutil_copy_type(et))_TB2=Cyc_Tcutil_copy_type(et);_TB1->f1.elt_type= _TB2;});_TB1->f1.tq= tq;_T25= (_Bool)1;_T26= eo;({__typeof__(Cyc_Tcutil_deep_copy_exp_opt(_T25,_T26))_TB2=Cyc_Tcutil_deep_copy_exp_opt(_T25,_T26);_TB1->f1.num_elts= _TB2;});({__typeof__(Cyc_Tcutil_copy_type(zt))_TB2=Cyc_Tcutil_copy_type(zt);_TB1->f1.zero_term= _TB2;});_TB1->f1.zt_loc= ztl;_T24= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TB1;}_T27= (void*)_T24;
# 440
return _T27;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8F;_T28= _TB1->f1;_TA6= _T28.tvars;_T29= _TB1->f1;_TB0= _T29.effect;_T2A= _TB1->f1;_TAE= _T2A.ret_tqual;_T2B= _TB1->f1;_TAF= _T2B.ret_type;_T2C= _TB1->f1;_TA5= _T2C.args;_T2D= _TB1->f1;_TA4= _T2D.c_varargs;_T2E= _TB1->f1;_TA3= _T2E.cyc_varargs;_T2F= _TB1->f1;_TA2= _T2F.qual_bnd;_T30= _TB1->f1;_TA1= _T30.attributes;_T31= _TB1->f1;_TA0= _T31.checks_clause;_T32= _TB1->f1;_T9F= _T32.checks_assn;_T33= _TB1->f1;_T9E= _T33.requires_clause;_T34= _TB1->f1;_T9D= _T34.requires_assn;_T35= _TB1->f1;_T9C= _T35.ensures_clause;_T36= _TB1->f1;_T9B= _T36.ensures_assn;_T37= _TB1->f1;_T9A= _T37.throws_clause;_T38= _TB1->f1;_T99= _T38.throws_assn;_T39= _TB1->f1;_T98= _T39.return_value;_T3A= _TB1->f1;_T97= _T3A.arg_vardecls;_T3B= _TB1->f1;_T96= _T3B.effconstr;}{struct Cyc_List_List*tvs=_TA6;void*effopt=_TB0;struct Cyc_Absyn_Tqual rt_tq=_TAE;void*rt=_TAF;struct Cyc_List_List*args=_TA5;_Bool c_varargs=_TA4;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TA3;struct Cyc_List_List*qb=_TA2;struct Cyc_List_List*atts=_TA1;struct Cyc_Absyn_Exp*chk=_TA0;struct Cyc_AssnDef_ExistAssnFn*chk_rlns=_T9F;struct Cyc_Absyn_Exp*req=_T9E;struct Cyc_AssnDef_ExistAssnFn*req_rlns=_T9D;struct Cyc_Absyn_Exp*ens=_T9C;struct Cyc_AssnDef_ExistAssnFn*ens_rlns=_T9B;struct Cyc_Absyn_Exp*thrws=_T9A;struct Cyc_AssnDef_ExistAssnFn*thrws_rlns=_T99;struct Cyc_Absyn_Vardecl*ret_val=_T98;struct Cyc_List_List*argvds=_T97;struct Cyc_List_List*effc=_T96;_T3C= & Cyc_Tcutil_copy_tvar__fn;_T3D= tvs;{
# 445
struct Cyc_List_List*tvs2=Cyc_List_map(_T3C,_T3D);
if(effopt!=0)goto _TL82;_T3E= 0;goto _TL83;_TL82: _T3E= Cyc_Tcutil_copy_type(effopt);_TL83: {void*effopt2=_T3E;
void*rt2=Cyc_Tcutil_copy_type(rt);_T3F= & Cyc_Tcutil_copy_arg__fn;_T40= args;{
struct Cyc_List_List*args2=Cyc_List_map(_T3F,_T40);
_Bool c_varargs2=c_varargs;
if(cyc_varargs!=0)goto _TL84;_T41= 0;goto _TL85;_TL84:{struct Cyc_Absyn_VarargInfo*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_T43= cyc_varargs;*_TB1= *_T43;_T42= (struct Cyc_Absyn_VarargInfo*)_TB1;}_T41= _T42;_TL85: {struct Cyc_Absyn_VarargInfo*cyc_varargs2=_T41;
if(cyc_varargs==0)goto _TL86;_T44= cyc_varargs2;_T45= cyc_varargs;_T46= _T45->type;
({__typeof__(Cyc_Tcutil_copy_type(_T46))_TB1=Cyc_Tcutil_copy_type(_T46);_T44->type= _TB1;});goto _TL87;_TL86: _TL87: _T47= & Cyc_Tcutil_copy_effconstr__fn;_T48= effc;{
struct Cyc_List_List*effc2=Cyc_List_map(_T47,_T48);_T49= & Cyc_Tcutil_copy_type_pair__fn;_T4A= qb;{
struct Cyc_List_List*qb2=Cyc_List_map(_T49,_T4A);
struct Cyc_List_List*atts2=atts;_T4B= (_Bool)1;_T4C= chk;{
struct Cyc_Absyn_Exp*chk2=Cyc_Tcutil_deep_copy_exp_opt(_T4B,_T4C);
struct Cyc_AssnDef_ExistAssnFn*chk_rlns2=chk_rlns;_T4D= (_Bool)1;_T4E= req;{
struct Cyc_Absyn_Exp*req2=Cyc_Tcutil_deep_copy_exp_opt(_T4D,_T4E);
struct Cyc_AssnDef_ExistAssnFn*req_rlns2=req_rlns;_T4F= (_Bool)1;_T50= ens;{
struct Cyc_Absyn_Exp*ens2=Cyc_Tcutil_deep_copy_exp_opt(_T4F,_T50);
struct Cyc_AssnDef_ExistAssnFn*ens_rlns2=ens_rlns;_T51= (_Bool)1;_T52= thrws;{
struct Cyc_Absyn_Exp*thrws2=Cyc_Tcutil_deep_copy_exp_opt(_T51,_T52);
struct Cyc_AssnDef_ExistAssnFn*thrws_rlns2=thrws_rlns;_T53= & Cyc_Tcutil_copy_vardecl_opt__fn;_T54= argvds;{
# 468
struct Cyc_List_List*argvds2=Cyc_List_map(_T53,_T54);
struct Cyc_Absyn_Vardecl*ret_val2=Cyc_Tcutil_copy_vardecl_opt(ret_val);{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TB1->tag= 6;
_TB1->f1.tvars= tvs2;_TB1->f1.effect= effopt2;_TB1->f1.ret_tqual= rt_tq;_TB1->f1.ret_type= rt2;_TB1->f1.args= args2;
_TB1->f1.c_varargs= c_varargs2;_TB1->f1.cyc_varargs= cyc_varargs2;_TB1->f1.qual_bnd= qb2;_TB1->f1.attributes= atts2;_TB1->f1.checks_clause= chk2;
_TB1->f1.checks_assn= chk_rlns2;_TB1->f1.requires_clause= req2;_TB1->f1.requires_assn= req_rlns2;_TB1->f1.ensures_clause= ens2;_TB1->f1.ensures_assn= ens_rlns2;
_TB1->f1.throws_clause= thrws2;_TB1->f1.throws_assn= thrws_rlns2;_TB1->f1.return_value= ret_val2;_TB1->f1.arg_vardecls= argvds2;_TB1->f1.effconstr= effc2;_T55= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TB1;}_T56= (void*)_T55;
# 470
return _T56;}}}}}}}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T8F;_T95= _TB1->f1;_TA4= _TB1->f2;_TA6= _TB1->f3;}{enum Cyc_Absyn_AggrKind k=_T95;_Bool b=_TA4;struct Cyc_List_List*fs=_TA6;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TB1->tag= 7;
# 475
_TB1->f1= k;_TB1->f2= b;_T58= & Cyc_Tcutil_copy_field__fn;_T59= fs;({__typeof__(Cyc_List_map(_T58,_T59))_TB2=Cyc_List_map(_T58,_T59);_TB1->f3= _TB2;});_T57= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TB1;}_T5A= (void*)_T57;return _T5A;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T8F;_TA0= _TB1->f1;}{struct Cyc_Absyn_Exp*e=_TA0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TB1->tag= 9;
# 477
_TB1->f1= e;_T5B= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB1;}_T5C= (void*)_T5B;return _T5C;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T8F;_TA0= _TB1->f1;}{struct Cyc_Absyn_Exp*e=_TA0;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_TB1->tag= 11;
# 479
_TB1->f1= e;_T5D= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TB1;}_T5E= (void*)_T5D;return _T5E;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T8F;_T94= _TB1->f1;_TA6= _TB1->f2;_T93= _TB1->f3;}{struct _tuple1*tdn=_T94;struct Cyc_List_List*ts=_TA6;struct Cyc_Absyn_Typedefdecl*td=_T93;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_TB1->tag= 8;
# 481
_TB1->f1= tdn;_T60= & Cyc_Tcutil_copy_type__fn;_T61= ts;({__typeof__(Cyc_List_map(_T60,_T61))_TB2=Cyc_List_map(_T60,_T61);_TB1->f2= _TB2;});_TB1->f3= td;_TB1->f4= 0;_T5F= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TB1;}_T62= (void*)_T5F;return _T62;}case 10: _T63= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T8F;_T64= _T63->f1;_T65= (struct Cyc_Absyn_TypeDecl*)_T64;_T66= _T65->r;_T67= (int*)_T66;_T68= *_T67;switch(_T68){case 0:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T8F;_T69= _TB1->f1;{struct Cyc_Absyn_TypeDecl _TB2=*_T69;_T6A= _TB2.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_TB3=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T6A;_T92= _TB3->f1;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T92;_T6B= & Cyc_Tcutil_tvar2type__fn;_T6C= ad;_T6D= _T6C->tvs;{
# 484
struct Cyc_List_List*targs=Cyc_List_map(_T6B,_T6D);_T6E= ad;_T6F= _T6E->kind;_T70= ad;_T71= _T70->name;_T72= 
Cyc_Absyn_UnknownAggr(_T6F,_T71,0);_T73= targs;_T74= Cyc_Absyn_aggr_type(_T72,_T73);return _T74;}}case 1:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T8F;_T75= _TB1->f1;{struct Cyc_Absyn_TypeDecl _TB2=*_T75;_T76= _TB2.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_TB3=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T76;_T91= _TB3->f1;}}}{struct Cyc_Absyn_Enumdecl*ed=_T91;_T77= ed;_T78= _T77->name;_T79= 
# 487
Cyc_Absyn_enum_type(_T78,0);return _T79;}default:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T8F;_T7A= _TB1->f1;{struct Cyc_Absyn_TypeDecl _TB2=*_T7A;_T7B= _TB2.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_TB3=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T7B;_T90= _TB3->f1;}}}{struct Cyc_Absyn_Datatypedecl*dd=_T90;_T7C= & Cyc_Tcutil_tvar2type__fn;_T7D= dd;_T7E= _T7D->tvs;{
# 489
struct Cyc_List_List*targs=Cyc_List_map(_T7C,_T7E);{struct Cyc_Absyn_UnknownDatatypeInfo _TB1;_T80= dd;
_TB1.name= _T80->name;_TB1.is_extensible= (_Bool)0;_T7F= _TB1;}_T81= Cyc_Absyn_UnknownDatatype(_T7F);_T82= targs;_T83= Cyc_Absyn_datatype_type(_T81,_T82);return _T83;}}};default:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB1=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T8F;_T98= _TB1->f1;_TA0= _TB1->f2;_T9F= _TB1->f3;}{struct Cyc_Absyn_Vardecl*vd=_T98;struct Cyc_Absyn_Exp*w=_TA0;struct Cyc_AssnDef_ExistAssnFn*a=_T9F;
# 492
struct Cyc_Absyn_Vardecl*vd2=Cyc_Tcutil_copy_vardecl_opt(vd);_T84= (_Bool)1;_T85= w;{
struct Cyc_Absyn_Exp*w2=Cyc_Tcutil_deep_copy_exp(_T84,_T85);{struct _tuple18 _TB1;
_TB1.f0= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB2=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TB2->tag= 4;_TB2->f1= vd2;_T87= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TB2;}_T88= (void*)_T87;({__typeof__(Cyc_Absyn_varb_exp(_T88,0U))_TB2=Cyc_Absyn_varb_exp(_T88,0U);_TB1.f1= _TB2;});_T86= _TB1;}{struct _tuple18 p=_T86;{struct Cyc_List_List _TB1;
_TB1.hd= & p;_TB1.tl= 0;_T89= _TB1;}{struct Cyc_List_List subst=_T89;_T8A= & subst;_T8B= (struct Cyc_List_List*)_T8A;_T8C= w2;
Cyc_Tcutil_substitute_vars(_T8B,_T8C);{
struct Cyc_AssnDef_ExistAssnFn*a2=a;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_SubsetType_Absyn_Type_struct));_TB1->tag= 12;
_TB1->f1= vd2;_TB1->f2= w2;_TB1->f3= a2;_T8D= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TB1;}_T8E= (void*)_T8D;return _T8E;}}}}}};}
# 503
static void*Cyc_Tcutil_copy_designator(_Bool preserve_types,void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T4;void*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL89;_T3= d;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T8=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T3;_T7= _T8->f1;}{struct Cyc_Absyn_Exp*e=_T7;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T8=_cycalloc(sizeof(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct));_T8->tag= 0;
# 506
({__typeof__(Cyc_Tcutil_deep_copy_exp(preserve_types,e))_T9=Cyc_Tcutil_deep_copy_exp(preserve_types,e);_T8->f1= _T9;});_T4= (struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T8;}_T5= (void*)_T4;return _T5;}_TL89: _T6= d;
# 508
return _T6;;}struct _tuple19{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static void*Cyc_Tcutil_copy_designator(_Bool,void*);static void*Cyc_Tcutil_copy_designator__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_copy_designator((_Bool)((intptr_t)a0),a1);}static const struct _CycFn Cyc_Tcutil_copy_designator__fn={(void(*)(void))Cyc_Tcutil_copy_designator__entry,(void(*)(void))Cyc_Tcutil_copy_designator};struct _tuple19;
# 511
static struct _tuple19*Cyc_Tcutil_copy_eds(_Bool preserve_types,struct _tuple19*e){struct _tuple19*_T0;const struct _CycFn*_T1;_Bool _T2;intptr_t _T3;void*_T4;struct _tuple19*_T5;struct _tuple19 _T6;struct Cyc_List_List*_T7;_Bool _T8;struct _tuple19*_T9;struct _tuple19 _TA;struct Cyc_Absyn_Exp*_TB;{struct _tuple19*_TC=_cycalloc(sizeof(struct _tuple19));_T1= & Cyc_Tcutil_copy_designator__fn;_T2= preserve_types;_T3= (intptr_t)_T2;_T4= (void*)_T3;_T5= e;_T6= *_T5;_T7= _T6.f0;
# 513
({__typeof__(Cyc_List_map_c(_T1,_T4,_T7))_TD=Cyc_List_map_c(_T1,_T4,_T7);_TC->f0= _TD;});_T8= preserve_types;_T9= e;_TA= *_T9;_TB= _TA.f1;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T8,_TB))_TD=Cyc_Tcutil_deep_copy_exp(_T8,_TB);_TC->f1= _TD;});_T0= (struct _tuple19*)_TC;}
# 513
return _T0;}
# 517
struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(_Bool,struct Cyc_Absyn_Stmt*);static struct _tuple19*Cyc_Tcutil_copy_eds(_Bool,struct _tuple19*);static void*Cyc_Tcutil_copy_eds__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_copy_eds((_Bool)((intptr_t)a0),(struct _tuple19*)a1);}static const struct _CycFn Cyc_Tcutil_copy_eds__fn={(void(*)(void))Cyc_Tcutil_copy_eds__entry,(void(*)(void))Cyc_Tcutil_copy_eds};extern struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Tcutil_deep_copy_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_exp((_Bool)((intptr_t)a0),(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Tcutil_deep_copy_exp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_deep_copy_exp__entry,(void(*)(void))Cyc_Tcutil_deep_copy_exp};
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool preserve_types,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct Cyc_Absyn_Exp*_T4;unsigned _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;unsigned _T8;struct _fat_ptr _T9;struct Cyc_Absyn_Exp*_TA;unsigned _TB;enum Cyc_Absyn_Primop _TC;const struct _CycFn*_TD;_Bool _TE;intptr_t _TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Exp*_T13;unsigned _T14;struct Cyc_Absyn_Exp*_T15;void(*_T16)(void);void*(*_T17)(const struct _CycFn*self,void*,void*);_Bool _T18;intptr_t _T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;void*_T1D;enum Cyc_Absyn_Incrementor _T1E;struct Cyc_Absyn_Exp*_T1F;unsigned _T20;struct Cyc_Absyn_Exp*_T21;void(*_T22)(void);void*(*_T23)(const struct _CycFn*self,void*,void*);_Bool _T24;intptr_t _T25;void*_T26;struct Cyc_Absyn_Exp*_T27;void*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;void(*_T2B)(void);void*(*_T2C)(const struct _CycFn*self,void*,void*);_Bool _T2D;intptr_t _T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;void*_T31;void*_T32;struct Cyc_Absyn_Exp*_T33;unsigned _T34;struct Cyc_Absyn_Exp*_T35;void(*_T36)(void);void*(*_T37)(const struct _CycFn*self,void*,void*);_Bool _T38;intptr_t _T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;void*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;void(*_T3F)(void);void*(*_T40)(const struct _CycFn*self,void*,void*);_Bool _T41;intptr_t _T42;void*_T43;struct Cyc_Absyn_Exp*_T44;void*_T45;void*_T46;struct Cyc_Absyn_Exp*_T47;unsigned _T48;struct Cyc_Absyn_Exp*_T49;void(*_T4A)(void);void*(*_T4B)(const struct _CycFn*self,void*,void*);_Bool _T4C;intptr_t _T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;void*_T50;void*_T51;struct Cyc_Absyn_Exp*_T52;void(*_T53)(void);void*(*_T54)(const struct _CycFn*self,void*,void*);_Bool _T55;intptr_t _T56;void*_T57;struct Cyc_Absyn_Exp*_T58;void*_T59;void*_T5A;struct Cyc_Absyn_Exp*_T5B;unsigned _T5C;struct Cyc_Absyn_Exp*_T5D;void(*_T5E)(void);void*(*_T5F)(const struct _CycFn*self,void*,void*);_Bool _T60;intptr_t _T61;void*_T62;struct Cyc_Absyn_Exp*_T63;void*_T64;void*_T65;struct Cyc_Absyn_Exp*_T66;void(*_T67)(void);void*(*_T68)(const struct _CycFn*self,void*,void*);_Bool _T69;intptr_t _T6A;void*_T6B;struct Cyc_Absyn_Exp*_T6C;void*_T6D;void*_T6E;struct Cyc_Absyn_Exp*_T6F;void(*_T70)(void);void*(*_T71)(const struct _CycFn*self,void*,void*);_Bool _T72;intptr_t _T73;void*_T74;struct Cyc_Absyn_Exp*_T75;void*_T76;void*_T77;struct Cyc_Absyn_Exp*_T78;unsigned _T79;struct Cyc_Absyn_Exp*_T7A;void(*_T7B)(void);void*(*_T7C)(const struct _CycFn*self,void*,void*);_Bool _T7D;intptr_t _T7E;void*_T7F;struct Cyc_Absyn_Exp*_T80;void*_T81;void*_T82;struct Cyc_Absyn_PrimopOpt*_T83;struct Cyc_Absyn_PrimopOpt*_T84;uintptr_t _T85;struct Cyc_Absyn_PrimopOpt*_T86;struct Cyc_Absyn_PrimopOpt*_T87;struct Cyc_Absyn_Exp*_T88;void(*_T89)(void);void*(*_T8A)(const struct _CycFn*self,void*,void*);_Bool _T8B;intptr_t _T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;void*_T8F;void*_T90;struct Cyc_Absyn_Exp*_T91;unsigned _T92;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T93;struct Cyc_Absyn_VarargCallInfo*_T94;struct Cyc_Absyn_VarargCallInfo*_T95;struct Cyc_Absyn_VarargInfo*_T96;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T97;struct Cyc_Absyn_Exp*_T98;void(*_T99)(void);void*(*_T9A)(const struct _CycFn*self,void*,void*);_Bool _T9B;intptr_t _T9C;void*_T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;void*_TA0;const struct _CycFn*_TA1;_Bool _TA2;intptr_t _TA3;void*_TA4;struct Cyc_List_List*_TA5;struct Cyc_Absyn_VarargCallInfo*_TA6;struct Cyc_Absyn_VarargInfo*_TA7;void*_TA8;struct Cyc_Absyn_Exp*_TA9;unsigned _TAA;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_TAB;struct Cyc_Absyn_Exp*_TAC;void(*_TAD)(void);void*(*_TAE)(const struct _CycFn*self,void*,void*);_Bool _TAF;intptr_t _TB0;void*_TB1;struct Cyc_Absyn_Exp*_TB2;void*_TB3;void*_TB4;const struct _CycFn*_TB5;_Bool _TB6;intptr_t _TB7;void*_TB8;struct Cyc_List_List*_TB9;void*_TBA;struct Cyc_Absyn_Exp*_TBB;unsigned _TBC;struct Cyc_Absyn_Exp*_TBD;_Bool _TBE;struct Cyc_Absyn_Exp*_TBF;void(*_TC0)(void);void*(*_TC1)(const struct _CycFn*self,void*,void*);_Bool _TC2;intptr_t _TC3;void*_TC4;struct Cyc_Absyn_Exp*_TC5;void*_TC6;void*_TC7;struct Cyc_Absyn_Exp*_TC8;unsigned _TC9;struct Cyc_Absyn_Exp*_TCA;void(*_TCB)(void);void*(*_TCC)(const struct _CycFn*self,void*,void*);_Bool _TCD;intptr_t _TCE;void*_TCF;struct Cyc_Absyn_Exp*_TD0;void*_TD1;void*_TD2;struct Cyc_Absyn_Exp*_TD3;unsigned _TD4;struct Cyc_Absyn_Exp*_TD5;void(*_TD6)(void);void*(*_TD7)(const struct _CycFn*self,void*,void*);_Bool _TD8;intptr_t _TD9;void*_TDA;struct Cyc_Absyn_Exp*_TDB;void*_TDC;void*_TDD;struct Cyc_Absyn_Exp*_TDE;unsigned _TDF;struct Cyc_Absyn_Exp*_TE0;void(*_TE1)(void);void*(*_TE2)(const struct _CycFn*self,void*,void*);_Bool _TE3;intptr_t _TE4;void*_TE5;struct Cyc_Absyn_Exp*_TE6;void*_TE7;void*_TE8;const struct _CycFn*_TE9;struct Cyc_List_List*_TEA;struct Cyc_List_List*_TEB;struct Cyc_Absyn_Exp*_TEC;unsigned _TED;void*_TEE;struct Cyc_Absyn_Exp*_TEF;void(*_TF0)(void);void*(*_TF1)(const struct _CycFn*self,void*,void*);_Bool _TF2;intptr_t _TF3;void*_TF4;struct Cyc_Absyn_Exp*_TF5;void*_TF6;void*_TF7;_Bool _TF8;enum Cyc_Absyn_Coercion _TF9;struct Cyc_Absyn_Exp*_TFA;unsigned _TFB;struct Cyc_Absyn_Exp*_TFC;struct Cyc_Absyn_Exp*_TFD;uintptr_t _TFE;struct Cyc_Absyn_Exp*_TFF;void(*_T100)(void);void*(*_T101)(const struct _CycFn*self,void*,void*);_Bool _T102;intptr_t _T103;void*_T104;struct Cyc_Absyn_Exp*_T105;void*_T106;void*_T107;struct Cyc_Absyn_Exp*_T108;void(*_T109)(void);void*(*_T10A)(const struct _CycFn*self,void*,void*);_Bool _T10B;intptr_t _T10C;void*_T10D;struct Cyc_Absyn_Exp*_T10E;void*_T10F;void*_T110;struct Cyc_Absyn_Exp*_T111;struct Cyc_Absyn_Exp*_T112;uintptr_t _T113;struct Cyc_Absyn_Exp*_T114;void(*_T115)(void);void*(*_T116)(const struct _CycFn*self,void*,void*);_Bool _T117;intptr_t _T118;void*_T119;struct Cyc_Absyn_Exp*_T11A;void*_T11B;void*_T11C;struct Cyc_Absyn_Exp*_T11D;unsigned _T11E;struct Cyc_Absyn_Exp*_T11F;void(*_T120)(void);void*(*_T121)(const struct _CycFn*self,void*,void*);_Bool _T122;intptr_t _T123;void*_T124;struct Cyc_Absyn_Exp*_T125;void*_T126;void*_T127;struct Cyc_Absyn_Exp*_T128;unsigned _T129;void*_T12A;struct Cyc_Absyn_Exp*_T12B;unsigned _T12C;struct Cyc_Absyn_Exp*_T12D;void(*_T12E)(void);void*(*_T12F)(const struct _CycFn*self,void*,void*);_Bool _T130;intptr_t _T131;void*_T132;struct Cyc_Absyn_Exp*_T133;void*_T134;void*_T135;struct Cyc_Absyn_Exp*_T136;unsigned _T137;void*_T138;struct Cyc_List_List*_T139;struct Cyc_Absyn_Exp*_T13A;unsigned _T13B;struct Cyc_Absyn_Exp*_T13C;void(*_T13D)(void);void*(*_T13E)(const struct _CycFn*self,void*,void*);_Bool _T13F;intptr_t _T140;void*_T141;struct Cyc_Absyn_Exp*_T142;void*_T143;void*_T144;struct Cyc_Absyn_Exp*_T145;unsigned _T146;struct Cyc_Absyn_Exp*_T147;void(*_T148)(void);void*(*_T149)(const struct _CycFn*self,void*,void*);_Bool _T14A;intptr_t _T14B;void*_T14C;struct Cyc_Absyn_Exp*_T14D;void*_T14E;void*_T14F;struct Cyc_Absyn_Exp*_T150;unsigned _T151;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T152;struct Cyc_Absyn_Exp*_T153;void(*_T154)(void);void*(*_T155)(const struct _CycFn*self,void*,void*);_Bool _T156;intptr_t _T157;void*_T158;struct Cyc_Absyn_Exp*_T159;void*_T15A;void*_T15B;void*_T15C;struct Cyc_Absyn_Exp*_T15D;unsigned _T15E;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T15F;struct Cyc_Absyn_Exp*_T160;void(*_T161)(void);void*(*_T162)(const struct _CycFn*self,void*,void*);_Bool _T163;intptr_t _T164;void*_T165;struct Cyc_Absyn_Exp*_T166;void*_T167;void*_T168;void*_T169;struct Cyc_Absyn_Exp*_T16A;unsigned _T16B;struct Cyc_Absyn_Exp*_T16C;void(*_T16D)(void);void*(*_T16E)(const struct _CycFn*self,void*,void*);_Bool _T16F;intptr_t _T170;void*_T171;struct Cyc_Absyn_Exp*_T172;void*_T173;void*_T174;struct Cyc_Absyn_Exp*_T175;void(*_T176)(void);void*(*_T177)(const struct _CycFn*self,void*,void*);_Bool _T178;intptr_t _T179;void*_T17A;struct Cyc_Absyn_Exp*_T17B;void*_T17C;void*_T17D;struct Cyc_Absyn_Exp*_T17E;unsigned _T17F;struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T180;const struct _CycFn*_T181;_Bool _T182;intptr_t _T183;void*_T184;struct Cyc_List_List*_T185;void*_T186;struct Cyc_Absyn_Exp*_T187;unsigned _T188;struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T189;const struct _CycFn*_T18A;_Bool _T18B;intptr_t _T18C;void*_T18D;struct Cyc_List_List*_T18E;void*_T18F;struct Cyc_Absyn_Exp*_T190;unsigned _T191;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T192;struct Cyc_Absyn_Exp*_T193;void(*_T194)(void);void*(*_T195)(const struct _CycFn*self,void*,void*);_Bool _T196;intptr_t _T197;void*_T198;struct Cyc_Absyn_Exp*_T199;void*_T19A;void*_T19B;struct Cyc_Absyn_Exp*_T19C;void(*_T19D)(void);void*(*_T19E)(const struct _CycFn*self,void*,void*);_Bool _T19F;intptr_t _T1A0;void*_T1A1;struct Cyc_Absyn_Exp*_T1A2;void*_T1A3;void*_T1A4;void*_T1A5;struct Cyc_Absyn_Exp*_T1A6;unsigned _T1A7;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T1A8;struct Cyc_Absyn_Exp*_T1A9;void(*_T1AA)(void);void*(*_T1AB)(const struct _CycFn*self,void*,void*);_Bool _T1AC;intptr_t _T1AD;void*_T1AE;struct Cyc_Absyn_Exp*_T1AF;void*_T1B0;void*_T1B1;void*_T1B2;struct Cyc_Absyn_Exp*_T1B3;unsigned _T1B4;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T1B5;const struct _CycFn*_T1B6;struct Cyc_List_List*_T1B7;const struct _CycFn*_T1B8;_Bool _T1B9;intptr_t _T1BA;void*_T1BB;struct Cyc_List_List*_T1BC;void*_T1BD;struct Cyc_Absyn_Exp*_T1BE;unsigned _T1BF;struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T1C0;const struct _CycFn*_T1C1;_Bool _T1C2;intptr_t _T1C3;void*_T1C4;struct Cyc_List_List*_T1C5;void*_T1C6;struct Cyc_Absyn_Exp*_T1C7;unsigned _T1C8;struct _tuple9*_T1C9;struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1CA;struct _tuple9*_T1CB;const struct _CycFn*_T1CC;_Bool _T1CD;intptr_t _T1CE;void*_T1CF;struct Cyc_List_List*_T1D0;void*_T1D1;struct Cyc_Absyn_Exp*_T1D2;unsigned _T1D3;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T1D4;void*_T1D5;struct Cyc_Absyn_Exp*_T1D6;unsigned _T1D7;struct Cyc_Absyn_MallocInfo _T1D8;struct Cyc_Absyn_MallocInfo _T1D9;struct Cyc_Absyn_MallocInfo _T1DA;struct Cyc_Absyn_MallocInfo _T1DB;struct Cyc_Absyn_MallocInfo _T1DC;struct Cyc_Absyn_MallocInfo _T1DD;struct Cyc_Absyn_MallocInfo _T1DE;struct Cyc_Absyn_Exp*_T1DF;void(*_T1E0)(void);void*(*_T1E1)(const struct _CycFn*self,void*,void*);_Bool _T1E2;intptr_t _T1E3;void*_T1E4;struct Cyc_Absyn_Exp*_T1E5;void*_T1E6;void*_T1E7;struct Cyc_Absyn_Exp*_T1E8;void(*_T1E9)(void);void*(*_T1EA)(const struct _CycFn*self,void*,void*);_Bool _T1EB;intptr_t _T1EC;void*_T1ED;struct Cyc_Absyn_Exp*_T1EE;void*_T1EF;void*_T1F0;void**_T1F1;void**_T1F2;void*_T1F3;struct Cyc_Absyn_Exp*_T1F4;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1F5;struct Cyc_Absyn_Exp*_T1F6;void(*_T1F7)(void);void*(*_T1F8)(const struct _CycFn*self,void*,void*);_Bool _T1F9;intptr_t _T1FA;void*_T1FB;struct Cyc_Absyn_Exp*_T1FC;void*_T1FD;void*_T1FE;struct Cyc_Absyn_Exp*_T1FF;void(*_T200)(void);void*(*_T201)(const struct _CycFn*self,void*,void*);_Bool _T202;intptr_t _T203;void*_T204;struct Cyc_Absyn_Exp*_T205;void*_T206;void*_T207;struct Cyc_Absyn_Exp*_T208;unsigned _T209;struct Cyc_Core_Opt*_T20A;struct Cyc_Core_Opt*_T20B;void*_T20C;struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T20D;const struct _CycFn*_T20E;_Bool _T20F;intptr_t _T210;void*_T211;struct Cyc_List_List*_T212;void*_T213;struct Cyc_Absyn_Exp*_T214;unsigned _T215;struct Cyc_Absyn_Stmt*_T216;struct Cyc_Absyn_Exp*_T217;unsigned _T218;struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T219;struct Cyc_Absyn_Exp*_T21A;void(*_T21B)(void);void*(*_T21C)(const struct _CycFn*self,void*,void*);_Bool _T21D;intptr_t _T21E;void*_T21F;struct Cyc_Absyn_Exp*_T220;void*_T221;void*_T222;void*_T223;struct Cyc_Absyn_Exp*_T224;unsigned _T225;void*_T226;struct Cyc_Absyn_Exp*_T227;unsigned _T228;_Bool _T229;struct _fat_ptr _T22A;struct Cyc_List_List*_T22B;struct Cyc_List_List*_T22C;struct Cyc_List_List*_T22D;struct Cyc_Absyn_Exp*_T22E;unsigned _T22F;struct Cyc_Absyn_Exp*_T230;_Bool _T231;struct Cyc_Absyn_Exp*_T232;unsigned _T233;struct Cyc_Absyn_Exp*_T234;struct Cyc_Absyn_Exp*_T235;unsigned _T236;_Bool _T237;struct Cyc_Absyn_Exp*_T238;struct Cyc_Absyn_Exp*_T239;struct Cyc_Absyn_Exp*_T23A;struct Cyc_Absyn_Exp*_T23B;struct Cyc_Absyn_Exp*_T23C;
const struct _CycFn*DC=& Cyc_Tcutil_deep_copy_exp__fn;
struct Cyc_Absyn_Exp*new_e;
_Bool pt=preserve_types;_T0= e;{
void*_T23D=_T0->r;struct Cyc_List_List*_T23E;struct Cyc_List_List*_T23F;struct Cyc_Absyn_Exp*_T240;void**_T241;enum Cyc_Absyn_MallocKind _T242;struct Cyc_Absyn_Enumfield*_T243;struct Cyc_Absyn_Aggrdecl*_T244;struct Cyc_Absyn_Datatypefield*_T245;struct Cyc_Absyn_Exp*_T246;enum Cyc_Absyn_Coercion _T247;struct Cyc_Absyn_VarargCallInfo*_T248;_Bool _T249;_Bool _T24A;struct Cyc_Absyn_Tqual _T24B;struct _fat_ptr*_T24C;struct Cyc_List_List*_T24D;int _T24E;void*_T24F;void*_T250;enum Cyc_Absyn_Incrementor _T251;enum Cyc_Absyn_Primop _T252;struct _fat_ptr _T253;void*_T254;union Cyc_Absyn_Cnst _T255;_T1= (int*)_T23D;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T23D;_T255= _T256->f1;}{union Cyc_Absyn_Cnst c=_T255;_T3= c;_T4= e;_T5= _T4->loc;
# 524
new_e= Cyc_Absyn_const_exp(_T3,_T5);goto _LL0;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{void*b=_T254;_T6= b;_T7= e;_T8= _T7->loc;
# 527
new_e= Cyc_Absyn_varb_exp(_T6,_T8);goto _LL0;}case 2:{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T23D;_T253= _T256->f1;}{struct _fat_ptr p=_T253;_T9= p;_TA= e;_TB= _TA->loc;
# 530
new_e= Cyc_Absyn_pragma_exp(_T9,_TB);goto _LL0;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T23D;_T252= _T256->f1;_T254= _T256->f2;}{enum Cyc_Absyn_Primop p=_T252;struct Cyc_List_List*es=_T254;_TC= p;_TD= DC;_TE= pt;_TF= (intptr_t)_TE;_T10= (void*)_TF;_T11= es;_T12= 
# 533
Cyc_List_map_c(_TD,_T10,_T11);_T13= e;_T14= _T13->loc;new_e= Cyc_Absyn_primop_exp(_TC,_T12,_T14);goto _LL0;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T251= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;enum Cyc_Absyn_Incrementor i=_T251;{const struct _CycFn*_T256=DC;_T16= _T256->call;_T17= (void*(*)(const struct _CycFn*self,void*,void*))_T16;_T18= pt;_T19= (intptr_t)_T18;_T1A= (void*)_T19;_T1B= e1;_T1C= (void*)_T1B;_T1D= _T17(_T256,_T1A,_T1C);_T15= (struct Cyc_Absyn_Exp*)_T1D;}_T1E= i;_T1F= e;_T20= _T1F->loc;
# 536
new_e= Cyc_Absyn_increment_exp(_T15,_T1E,_T20);goto _LL0;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_Absyn_Exp*e2=_T250;{const struct _CycFn*_T256=DC;_T22= _T256->call;_T23= (void*(*)(const struct _CycFn*self,void*,void*))_T22;_T24= pt;_T25= (intptr_t)_T24;_T26= (void*)_T25;_T27= e1;_T28= (void*)_T27;_T29= _T23(_T256,_T26,_T28);_T21= (struct Cyc_Absyn_Exp*)_T29;}{const struct _CycFn*_T256=DC;_T2B= _T256->call;_T2C= (void*(*)(const struct _CycFn*self,void*,void*))_T2B;_T2D= pt;_T2E= (intptr_t)_T2D;_T2F= (void*)_T2E;_T30= e2;_T31= (void*)_T30;_T32= _T2C(_T256,_T2F,_T31);_T2A= (struct Cyc_Absyn_Exp*)_T32;}_T33= e;_T34= _T33->loc;
# 539
new_e= Cyc_Absyn_and_exp(_T21,_T2A,_T34);goto _LL0;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_Absyn_Exp*e2=_T250;{const struct _CycFn*_T256=DC;_T36= _T256->call;_T37= (void*(*)(const struct _CycFn*self,void*,void*))_T36;_T38= pt;_T39= (intptr_t)_T38;_T3A= (void*)_T39;_T3B= e1;_T3C= (void*)_T3B;_T3D= _T37(_T256,_T3A,_T3C);_T35= (struct Cyc_Absyn_Exp*)_T3D;}{const struct _CycFn*_T256=DC;_T3F= _T256->call;_T40= (void*(*)(const struct _CycFn*self,void*,void*))_T3F;_T41= pt;_T42= (intptr_t)_T41;_T43= (void*)_T42;_T44= e2;_T45= (void*)_T44;_T46= _T40(_T256,_T43,_T45);_T3E= (struct Cyc_Absyn_Exp*)_T46;}_T47= e;_T48= _T47->loc;
# 542
new_e= Cyc_Absyn_or_exp(_T35,_T3E,_T48);goto _LL0;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_Absyn_Exp*e2=_T250;{const struct _CycFn*_T256=DC;_T4A= _T256->call;_T4B= (void*(*)(const struct _CycFn*self,void*,void*))_T4A;_T4C= pt;_T4D= (intptr_t)_T4C;_T4E= (void*)_T4D;_T4F= e1;_T50= (void*)_T4F;_T51= _T4B(_T256,_T4E,_T50);_T49= (struct Cyc_Absyn_Exp*)_T51;}{const struct _CycFn*_T256=DC;_T53= _T256->call;_T54= (void*(*)(const struct _CycFn*self,void*,void*))_T53;_T55= pt;_T56= (intptr_t)_T55;_T57= (void*)_T56;_T58= e2;_T59= (void*)_T58;_T5A= _T54(_T256,_T57,_T59);_T52= (struct Cyc_Absyn_Exp*)_T5A;}_T5B= e;_T5C= _T5B->loc;
# 545
new_e= Cyc_Absyn_seq_exp(_T49,_T52,_T5C);goto _LL0;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T24F= _T256->f3;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_Absyn_Exp*e2=_T250;struct Cyc_Absyn_Exp*e3=_T24F;{const struct _CycFn*_T256=DC;_T5E= _T256->call;_T5F= (void*(*)(const struct _CycFn*self,void*,void*))_T5E;_T60= pt;_T61= (intptr_t)_T60;_T62= (void*)_T61;_T63= e1;_T64= (void*)_T63;_T65= _T5F(_T256,_T62,_T64);_T5D= (struct Cyc_Absyn_Exp*)_T65;}{const struct _CycFn*_T256=DC;_T67= _T256->call;_T68= (void*(*)(const struct _CycFn*self,void*,void*))_T67;_T69= pt;_T6A= (intptr_t)_T69;_T6B= (void*)_T6A;_T6C= e2;_T6D= (void*)_T6C;_T6E= _T68(_T256,_T6B,_T6D);_T66= (struct Cyc_Absyn_Exp*)_T6E;}{const struct _CycFn*_T256=DC;_T70= _T256->call;_T71= (void*(*)(const struct _CycFn*self,void*,void*))_T70;_T72= pt;_T73= (intptr_t)_T72;_T74= (void*)_T73;_T75= e3;_T76= (void*)_T75;_T77= _T71(_T256,_T74,_T76);_T6F= (struct Cyc_Absyn_Exp*)_T77;}_T78= e;_T79= _T78->loc;
# 548
new_e= Cyc_Absyn_conditional_exp(_T5D,_T66,_T6F,_T79);goto _LL0;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T24F= _T256->f3;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_Absyn_PrimopOpt*po=_T250;struct Cyc_Absyn_Exp*e2=_T24F;{const struct _CycFn*_T256=DC;_T7B= _T256->call;_T7C= (void*(*)(const struct _CycFn*self,void*,void*))_T7B;_T7D= pt;_T7E= (intptr_t)_T7D;_T7F= (void*)_T7E;_T80= e1;_T81= (void*)_T80;_T82= _T7C(_T256,_T7F,_T81);_T7A= (struct Cyc_Absyn_Exp*)_T82;}_T84= po;_T85= (uintptr_t)_T84;
# 551
if(!_T85)goto _TL8C;{struct Cyc_Absyn_PrimopOpt*_T256=_cycalloc(sizeof(struct Cyc_Absyn_PrimopOpt));_T87= po;_T256->v= _T87->v;_T86= (struct Cyc_Absyn_PrimopOpt*)_T256;}_T83= _T86;goto _TL8D;_TL8C: _T83= 0;_TL8D:{const struct _CycFn*_T256=DC;_T89= _T256->call;_T8A= (void*(*)(const struct _CycFn*self,void*,void*))_T89;_T8B= pt;_T8C= (intptr_t)_T8B;_T8D= (void*)_T8C;_T8E= e2;_T8F= (void*)_T8E;_T90= _T8A(_T256,_T8D,_T8F);_T88= (struct Cyc_Absyn_Exp*)_T90;}_T91= e;_T92= _T91->loc;new_e= Cyc_Absyn_assignop_exp(_T7A,_T83,_T88,_T92);goto _LL0;}case 10: _T93= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T23D;_T94= _T93->f3;if(_T94==0)goto _TL8E;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T95= _T256->f3;{struct Cyc_Absyn_VarargCallInfo _T257=*_T95;_T24E= _T257.num_varargs;_T24D= _T257.injectors;_T96= _T257.vai;{struct Cyc_Absyn_VarargInfo _T258=*_T96;_T24C= _T258.name;_T24B= _T258.tq;_T24F= _T258.type;_T24A= _T258.inject;}}_T249= _T256->f4;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_List_List*es=_T250;int n=_T24E;struct Cyc_List_List*is=_T24D;struct _fat_ptr*nm=_T24C;struct Cyc_Absyn_Tqual tq=_T24B;void*t=_T24F;_Bool i=_T24A;_Bool resolved=_T249;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T256->tag= 10;{const struct _CycFn*_T257=DC;_T99= _T257->call;_T9A= (void*(*)(const struct _CycFn*self,void*,void*))_T99;_T9B= pt;_T9C= (intptr_t)_T9B;_T9D= (void*)_T9C;_T9E= e1;_T9F= (void*)_T9E;_TA0= _T9A(_T257,_T9D,_T9F);_T98= (struct Cyc_Absyn_Exp*)_TA0;}
# 555
_T256->f1= _T98;_TA1= DC;_TA2= pt;_TA3= (intptr_t)_TA2;_TA4= (void*)_TA3;_TA5= es;({__typeof__(Cyc_List_map_c(_TA1,_TA4,_TA5))_T257=Cyc_List_map_c(_TA1,_TA4,_TA5);_T256->f2= _T257;});{struct Cyc_Absyn_VarargCallInfo*_T257=_cycalloc(sizeof(struct Cyc_Absyn_VarargCallInfo));
_T257->num_varargs= n;_T257->injectors= is;{struct Cyc_Absyn_VarargInfo*_T258=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_T258->name= nm;_T258->tq= tq;({__typeof__(Cyc_Tcutil_copy_type(t))_T259=Cyc_Tcutil_copy_type(t);_T258->type= _T259;});_T258->inject= i;_TA7= (struct Cyc_Absyn_VarargInfo*)_T258;}_T257->vai= _TA7;_TA6= (struct Cyc_Absyn_VarargCallInfo*)_T257;}_T256->f3= _TA6;
_T256->f4= resolved;_T97= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T256;}_TA8= (void*)_T97;_TA9= e;_TAA= _TA9->loc;
# 554
new_e= 
Cyc_Absyn_new_exp(_TA8,_TAA);goto _LL0;}_TL8E:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T248= _T256->f3;_T24A= _T256->f4;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_List_List*es=_T250;struct Cyc_Absyn_VarargCallInfo*vci=_T248;_Bool resolved=_T24A;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T256->tag= 10;{const struct _CycFn*_T257=DC;_TAD= _T257->call;_TAE= (void*(*)(const struct _CycFn*self,void*,void*))_TAD;_TAF= pt;_TB0= (intptr_t)_TAF;_TB1= (void*)_TB0;_TB2= e1;_TB3= (void*)_TB2;_TB4= _TAE(_T257,_TB1,_TB3);_TAC= (struct Cyc_Absyn_Exp*)_TB4;}
# 561
_T256->f1= _TAC;_TB5= DC;_TB6= pt;_TB7= (intptr_t)_TB6;_TB8= (void*)_TB7;_TB9= es;({__typeof__(Cyc_List_map_c(_TB5,_TB8,_TB9))_T257=Cyc_List_map_c(_TB5,_TB8,_TB9);_T256->f2= _T257;});_T256->f3= vci;_T256->f4= resolved;_TAB= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T256;}_TBA= (void*)_TAB;_TBB= e;_TBC= _TBB->loc;new_e= Cyc_Absyn_new_exp(_TBA,_TBC);goto _LL0;}case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T24A= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;_Bool b=_T24A;_TBE= b;
# 564
if(!_TBE)goto _TL90;{const struct _CycFn*_T256=DC;_TC0= _T256->call;_TC1= (void*(*)(const struct _CycFn*self,void*,void*))_TC0;_TC2= pt;_TC3= (intptr_t)_TC2;_TC4= (void*)_TC3;_TC5= e1;_TC6= (void*)_TC5;_TC7= _TC1(_T256,_TC4,_TC6);_TBF= (struct Cyc_Absyn_Exp*)_TC7;}_TC8= e;_TC9= _TC8->loc;_TBD= Cyc_Absyn_rethrow_exp(_TBF,_TC9);goto _TL91;_TL90:{const struct _CycFn*_T256=DC;_TCB= _T256->call;_TCC= (void*(*)(const struct _CycFn*self,void*,void*))_TCB;_TCD= pt;_TCE= (intptr_t)_TCD;_TCF= (void*)_TCE;_TD0= e1;_TD1= (void*)_TD0;_TD2= _TCC(_T256,_TCF,_TD1);_TCA= (struct Cyc_Absyn_Exp*)_TD2;}_TD3= e;_TD4= _TD3->loc;_TBD= Cyc_Absyn_throw_exp(_TCA,_TD4);_TL91: new_e= _TBD;goto _LL0;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{struct Cyc_Absyn_Exp*e1=_T254;{const struct _CycFn*_T256=DC;_TD6= _T256->call;_TD7= (void*(*)(const struct _CycFn*self,void*,void*))_TD6;_TD8= pt;_TD9= (intptr_t)_TD8;_TDA= (void*)_TD9;_TDB= e1;_TDC= (void*)_TDB;_TDD= _TD7(_T256,_TDA,_TDC);_TD5= (struct Cyc_Absyn_Exp*)_TDD;}_TDE= e;_TDF= _TDE->loc;
# 567
new_e= Cyc_Absyn_noinstantiate_exp(_TD5,_TDF);goto _LL0;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_List_List*ts=_T250;{const struct _CycFn*_T256=DC;_TE1= _T256->call;_TE2= (void*(*)(const struct _CycFn*self,void*,void*))_TE1;_TE3= pt;_TE4= (intptr_t)_TE3;_TE5= (void*)_TE4;_TE6= e1;_TE7= (void*)_TE6;_TE8= _TE2(_T256,_TE5,_TE7);_TE0= (struct Cyc_Absyn_Exp*)_TE8;}_TE9= & Cyc_Tcutil_copy_type__fn;_TEA= ts;_TEB= 
# 570
Cyc_List_map(_TE9,_TEA);_TEC= e;_TED= _TEC->loc;new_e= Cyc_Absyn_instantiate_exp(_TE0,_TEB,_TED);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T24A= _T256->f3;_T247= _T256->f4;}{void*t=_T254;struct Cyc_Absyn_Exp*e1=_T250;_Bool b=_T24A;enum Cyc_Absyn_Coercion c=_T247;_TEE= 
# 573
Cyc_Tcutil_copy_type(t);{const struct _CycFn*_T256=DC;_TF0= _T256->call;_TF1= (void*(*)(const struct _CycFn*self,void*,void*))_TF0;_TF2= pt;_TF3= (intptr_t)_TF2;_TF4= (void*)_TF3;_TF5= e1;_TF6= (void*)_TF5;_TF7= _TF1(_T256,_TF4,_TF6);_TEF= (struct Cyc_Absyn_Exp*)_TF7;}_TF8= b;_TF9= c;_TFA= e;_TFB= _TFA->loc;new_e= Cyc_Absyn_cast_exp(_TEE,_TEF,_TF8,_TF9,_TFB);goto _LL0;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T246= _T256->f3;}{struct Cyc_Absyn_Exp*eo=_T254;struct Cyc_Absyn_Exp*e1=_T250;struct Cyc_Absyn_Exp*qo=_T246;_TFD= eo;_TFE= (uintptr_t)_TFD;
# 576
if(!_TFE)goto _TL92;{const struct _CycFn*_T256=DC;_T100= _T256->call;_T101= (void*(*)(const struct _CycFn*self,void*,void*))_T100;_T102= pt;_T103= (intptr_t)_T102;_T104= (void*)_T103;_T105= eo;_T106= (void*)_T105;_T107= _T101(_T256,_T104,_T106);_TFF= (struct Cyc_Absyn_Exp*)_T107;}_TFC= _TFF;goto _TL93;_TL92: _TFC= 0;_TL93:{const struct _CycFn*_T256=DC;_T109= _T256->call;_T10A= (void*(*)(const struct _CycFn*self,void*,void*))_T109;_T10B= pt;_T10C= (intptr_t)_T10B;_T10D= (void*)_T10C;_T10E= e1;_T10F= (void*)_T10E;_T110= _T10A(_T256,_T10D,_T10F);_T108= (struct Cyc_Absyn_Exp*)_T110;}_T112= qo;_T113= (uintptr_t)_T112;
if(!_T113)goto _TL94;{const struct _CycFn*_T256=DC;_T115= _T256->call;_T116= (void*(*)(const struct _CycFn*self,void*,void*))_T115;_T117= pt;_T118= (intptr_t)_T117;_T119= (void*)_T118;_T11A= qo;_T11B= (void*)_T11A;_T11C= _T116(_T256,_T119,_T11B);_T114= (struct Cyc_Absyn_Exp*)_T11C;}_T111= _T114;goto _TL95;_TL94: _T111= 0;_TL95: _T11D= e;_T11E= _T11D->loc;
# 576
new_e= Cyc_Absyn_New_exp(_TFC,_T108,_T111,_T11E);goto _LL0;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{struct Cyc_Absyn_Exp*e1=_T254;{const struct _CycFn*_T256=DC;_T120= _T256->call;_T121= (void*(*)(const struct _CycFn*self,void*,void*))_T120;_T122= pt;_T123= (intptr_t)_T122;_T124= (void*)_T123;_T125= e1;_T126= (void*)_T125;_T127= _T121(_T256,_T124,_T126);_T11F= (struct Cyc_Absyn_Exp*)_T127;}_T128= e;_T129= _T128->loc;
# 580
new_e= Cyc_Absyn_address_exp(_T11F,_T129);goto _LL0;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{void*t=_T254;_T12A= 
# 583
Cyc_Tcutil_copy_type(t);_T12B= e;_T12C= _T12B->loc;new_e= Cyc_Absyn_sizeoftype_exp(_T12A,_T12C);goto _LL0;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{struct Cyc_Absyn_Exp*e1=_T254;{const struct _CycFn*_T256=DC;_T12E= _T256->call;_T12F= (void*(*)(const struct _CycFn*self,void*,void*))_T12E;_T130= pt;_T131= (intptr_t)_T130;_T132= (void*)_T131;_T133= e1;_T134= (void*)_T133;_T135= _T12F(_T256,_T132,_T134);_T12D= (struct Cyc_Absyn_Exp*)_T135;}_T136= e;_T137= _T136->loc;
# 586
new_e= Cyc_Absyn_sizeofexp_exp(_T12D,_T137);goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;}{void*t=_T254;struct Cyc_List_List*ofs=_T250;_T138= 
# 589
Cyc_Tcutil_copy_type(t);_T139= ofs;_T13A= e;_T13B= _T13A->loc;new_e= Cyc_Absyn_offsetof_exp(_T138,_T139,_T13B);goto _LL0;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{struct Cyc_Absyn_Exp*e1=_T254;{const struct _CycFn*_T256=DC;_T13D= _T256->call;_T13E= (void*(*)(const struct _CycFn*self,void*,void*))_T13D;_T13F= pt;_T140= (intptr_t)_T13F;_T141= (void*)_T140;_T142= e1;_T143= (void*)_T142;_T144= _T13E(_T256,_T141,_T143);_T13C= (struct Cyc_Absyn_Exp*)_T144;}_T145= e;_T146= _T145->loc;
# 592
new_e= Cyc_Absyn_deref_exp(_T13C,_T146);goto _LL0;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{struct Cyc_Absyn_Exp*e1=_T254;{const struct _CycFn*_T256=DC;_T148= _T256->call;_T149= (void*(*)(const struct _CycFn*self,void*,void*))_T148;_T14A= pt;_T14B= (intptr_t)_T14A;_T14C= (void*)_T14B;_T14D= e1;_T14E= (void*)_T14D;_T14F= _T149(_T256,_T14C,_T14E);_T147= (struct Cyc_Absyn_Exp*)_T14F;}_T150= e;_T151= _T150->loc;
# 595
new_e= Cyc_Absyn_extension_exp(_T147,_T151);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T24A= _T256->f3;_T249= _T256->f4;}{struct Cyc_Absyn_Exp*e1=_T254;struct _fat_ptr*n=_T250;_Bool f1=_T24A;_Bool f2=_T249;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T256->tag= 21;{const struct _CycFn*_T257=DC;_T154= _T257->call;_T155= (void*(*)(const struct _CycFn*self,void*,void*))_T154;_T156= pt;_T157= (intptr_t)_T156;_T158= (void*)_T157;_T159= e1;_T15A= (void*)_T159;_T15B= _T155(_T257,_T158,_T15A);_T153= (struct Cyc_Absyn_Exp*)_T15B;}
# 598
_T256->f1= _T153;_T256->f2= n;_T256->f3= f1;_T256->f4= f2;_T152= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T256;}_T15C= (void*)_T152;_T15D= e;_T15E= _T15D->loc;new_e= Cyc_Absyn_new_exp(_T15C,_T15E);goto _LL0;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T24A= _T256->f3;_T249= _T256->f4;}{struct Cyc_Absyn_Exp*e1=_T254;struct _fat_ptr*n=_T250;_Bool f1=_T24A;_Bool f2=_T249;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct));_T256->tag= 22;{const struct _CycFn*_T257=DC;_T161= _T257->call;_T162= (void*(*)(const struct _CycFn*self,void*,void*))_T161;_T163= pt;_T164= (intptr_t)_T163;_T165= (void*)_T164;_T166= e1;_T167= (void*)_T166;_T168= _T162(_T257,_T165,_T167);_T160= (struct Cyc_Absyn_Exp*)_T168;}
# 601
_T256->f1= _T160;_T256->f2= n;_T256->f3= f1;_T256->f4= f2;_T15F= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T256;}_T169= (void*)_T15F;_T16A= e;_T16B= _T16A->loc;new_e= Cyc_Absyn_new_exp(_T169,_T16B);goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_Absyn_Exp*e2=_T250;{const struct _CycFn*_T256=DC;_T16D= _T256->call;_T16E= (void*(*)(const struct _CycFn*self,void*,void*))_T16D;_T16F= pt;_T170= (intptr_t)_T16F;_T171= (void*)_T170;_T172= e1;_T173= (void*)_T172;_T174= _T16E(_T256,_T171,_T173);_T16C= (struct Cyc_Absyn_Exp*)_T174;}{const struct _CycFn*_T256=DC;_T176= _T256->call;_T177= (void*(*)(const struct _CycFn*self,void*,void*))_T176;_T178= pt;_T179= (intptr_t)_T178;_T17A= (void*)_T179;_T17B= e2;_T17C= (void*)_T17B;_T17D= _T177(_T256,_T17A,_T17C);_T175= (struct Cyc_Absyn_Exp*)_T17D;}_T17E= e;_T17F= _T17E->loc;
# 604
new_e= Cyc_Absyn_subscript_exp(_T16C,_T175,_T17F);goto _LL0;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{struct Cyc_List_List*eds=_T254;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct));_T256->tag= 25;_T181= & Cyc_Tcutil_copy_eds__fn;_T182= pt;_T183= (intptr_t)_T182;_T184= (void*)_T183;_T185= eds;
# 607
({__typeof__(Cyc_List_map_c(_T181,_T184,_T185))_T257=Cyc_List_map_c(_T181,_T184,_T185);_T256->f1= _T257;});_T180= (struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T256;}_T186= (void*)_T180;_T187= e;_T188= _T187->loc;new_e= Cyc_Absyn_new_exp(_T186,_T188);goto _LL0;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T245= _T256->f3;}{struct Cyc_List_List*es=_T254;struct Cyc_Absyn_Datatypedecl*dtd=_T250;struct Cyc_Absyn_Datatypefield*dtf=_T245;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct));_T256->tag= 30;_T18A= DC;_T18B= pt;_T18C= (intptr_t)_T18B;_T18D= (void*)_T18C;_T18E= es;
# 610
({__typeof__(Cyc_List_map_c(_T18A,_T18D,_T18E))_T257=Cyc_List_map_c(_T18A,_T18D,_T18E);_T256->f1= _T257;});_T256->f2= dtd;_T256->f3= dtf;_T189= (struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T256;}_T18F= (void*)_T189;_T190= e;_T191= _T190->loc;new_e= Cyc_Absyn_new_exp(_T18F,_T191);goto _LL0;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T246= _T256->f3;_T24A= _T256->f4;}{struct Cyc_Absyn_Vardecl*vd=_T254;struct Cyc_Absyn_Exp*e1=_T250;struct Cyc_Absyn_Exp*e2=_T246;_Bool b=_T24A;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct));_T256->tag= 26;
# 613
_T256->f1= vd;{const struct _CycFn*_T257=DC;_T194= _T257->call;_T195= (void*(*)(const struct _CycFn*self,void*,void*))_T194;_T196= pt;_T197= (intptr_t)_T196;_T198= (void*)_T197;_T199= e1;_T19A= (void*)_T199;_T19B= _T195(_T257,_T198,_T19A);_T193= (struct Cyc_Absyn_Exp*)_T19B;}_T256->f2= _T193;{const struct _CycFn*_T257=DC;_T19D= _T257->call;_T19E= (void*(*)(const struct _CycFn*self,void*,void*))_T19D;_T19F= pt;_T1A0= (intptr_t)_T19F;_T1A1= (void*)_T1A0;_T1A2= e2;_T1A3= (void*)_T1A2;_T1A4= _T19E(_T257,_T1A1,_T1A3);_T19C= (struct Cyc_Absyn_Exp*)_T1A4;}_T256->f3= _T19C;_T256->f4= b;_T192= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T256;}_T1A5= (void*)_T192;_T1A6= e;_T1A7= _T1A6->loc;new_e= Cyc_Absyn_new_exp(_T1A5,_T1A7);goto _LL0;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T24A= _T256->f3;}{struct Cyc_Absyn_Exp*e=_T254;void*t=_T250;_Bool b=_T24A;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct));_T256->tag= 27;{const struct _CycFn*_T257=DC;_T1AA= _T257->call;_T1AB= (void*(*)(const struct _CycFn*self,void*,void*))_T1AA;_T1AC= pt;_T1AD= (intptr_t)_T1AC;_T1AE= (void*)_T1AD;_T1AF= e;_T1B0= (void*)_T1AF;_T1B1= _T1AB(_T257,_T1AE,_T1B0);_T1A9= (struct Cyc_Absyn_Exp*)_T1B1;}
# 616
_T256->f1= _T1A9;({__typeof__(Cyc_Tcutil_copy_type(t))_T257=Cyc_Tcutil_copy_type(t);_T256->f2= _T257;});_T256->f3= b;_T1A8= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T256;}_T1B2= (void*)_T1A8;_T1B3= e;_T1B4= _T1B3->loc;new_e= Cyc_Absyn_new_exp(_T1B2,_T1B4);goto _LL0;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T250= _T256->f2;_T24D= _T256->f3;_T244= _T256->f4;}{struct _tuple1*n=_T254;struct Cyc_List_List*ts=_T250;struct Cyc_List_List*eds=_T24D;struct Cyc_Absyn_Aggrdecl*agr=_T244;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T256->tag= 28;
# 620
_T256->f1= n;_T1B6= & Cyc_Tcutil_copy_type__fn;_T1B7= ts;({__typeof__(Cyc_List_map(_T1B6,_T1B7))_T257=Cyc_List_map(_T1B6,_T1B7);_T256->f2= _T257;});_T1B8= & Cyc_Tcutil_copy_eds__fn;_T1B9= pt;_T1BA= (intptr_t)_T1B9;_T1BB= (void*)_T1BA;_T1BC= eds;({__typeof__(Cyc_List_map_c(_T1B8,_T1BB,_T1BC))_T257=Cyc_List_map_c(_T1B8,_T1BB,_T1BC);_T256->f3= _T257;});_T256->f4= agr;_T1B5= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T256;}_T1BD= (void*)_T1B5;_T1BE= e;_T1BF= _T1BE->loc;
# 619
new_e= 
Cyc_Absyn_new_exp(_T1BD,_T1BF);goto _LL0;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T24A= _T256->f2;_T250= _T256->f3;}{void*topt=_T254;_Bool b=_T24A;struct Cyc_List_List*eds=_T250;
# 623
void*new_topt=0;
if(topt==0)goto _TL96;
new_topt= Cyc_Tcutil_copy_type(topt);goto _TL97;_TL96: _TL97:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct));_T256->tag= 29;
# 627
_T256->f1= new_topt;_T256->f2= b;_T1C1= & Cyc_Tcutil_copy_eds__fn;_T1C2= pt;_T1C3= (intptr_t)_T1C2;_T1C4= (void*)_T1C3;_T1C5= eds;({__typeof__(Cyc_List_map_c(_T1C1,_T1C4,_T1C5))_T257=Cyc_List_map_c(_T1C1,_T1C4,_T1C5);_T256->f3= _T257;});_T1C0= (struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T256;}_T1C6= (void*)_T1C0;_T1C7= e;_T1C8= _T1C7->loc;new_e= Cyc_Absyn_new_exp(_T1C6,_T1C8);goto _LL0;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T23D;_T1C9= _T256->f1;{struct _tuple9 _T257=*_T1C9;_T254= _T257.f0;_T24B= _T257.f1;_T250= _T257.f2;}_T24D= _T256->f2;}{struct _fat_ptr*vopt=_T254;struct Cyc_Absyn_Tqual tq=_T24B;void*t=_T250;struct Cyc_List_List*eds=_T24D;{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct));_T256->tag= 24;{struct _tuple9*_T257=_cycalloc(sizeof(struct _tuple9));
# 630
_T257->f0= vopt;_T257->f1= tq;({__typeof__(Cyc_Tcutil_copy_type(t))_T258=Cyc_Tcutil_copy_type(t);_T257->f2= _T258;});_T1CB= (struct _tuple9*)_T257;}_T256->f1= _T1CB;_T1CC= & Cyc_Tcutil_copy_eds__fn;_T1CD= pt;_T1CE= (intptr_t)_T1CD;_T1CF= (void*)_T1CE;_T1D0= eds;({__typeof__(Cyc_List_map_c(_T1CC,_T1CF,_T1D0))_T257=Cyc_List_map_c(_T1CC,_T1CF,_T1D0);_T256->f2= _T257;});_T1CA= (struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T256;}_T1D1= (void*)_T1CA;_T1D2= e;_T1D3= _T1D2->loc;new_e= Cyc_Absyn_new_exp(_T1D1,_T1D3);goto _LL0;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T243= _T256->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T254;struct Cyc_Absyn_Enumfield*ef=_T243;
# 634
new_e= e;goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T243= _T256->f2;}{void*t=_T254;struct Cyc_Absyn_Enumfield*ef=_T243;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T256->tag= 32;
# 637
({__typeof__(Cyc_Tcutil_copy_type(t))_T257=Cyc_Tcutil_copy_type(t);_T256->f1= _T257;});_T256->f2= ef;_T1D4= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T256;}_T1D5= (void*)_T1D4;_T1D6= e;_T1D7= _T1D6->loc;new_e= Cyc_Absyn_new_exp(_T1D5,_T1D7);goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T23D;_T1D8= _T256->f1;_T242= _T1D8.mknd;_T1D9= _T256->f1;_T254= _T1D9.rgn;_T1DA= _T256->f1;_T246= _T1DA.aqual;_T1DB= _T256->f1;_T241= _T1DB.elt_type;_T1DC= _T256->f1;_T240= _T1DC.num_elts;_T1DD= _T256->f1;_T24A= _T1DD.fat_result;_T1DE= _T256->f1;_T249= _T1DE.inline_call;}{enum Cyc_Absyn_MallocKind mk=_T242;struct Cyc_Absyn_Exp*r=_T254;struct Cyc_Absyn_Exp*q=_T246;void**t=_T241;struct Cyc_Absyn_Exp*n=_T240;_Bool res=_T24A;_Bool inlc=_T249;
# 640
struct Cyc_Absyn_Exp*e2=Cyc_Absyn_copy_exp(e);
struct Cyc_Absyn_Exp*r1=r;
if(r==0)goto _TL98;{const struct _CycFn*_T256=DC;_T1E0= _T256->call;_T1E1= (void*(*)(const struct _CycFn*self,void*,void*))_T1E0;_T1E2= pt;_T1E3= (intptr_t)_T1E2;_T1E4= (void*)_T1E3;_T1E5= r;_T1E6= (void*)_T1E5;_T1E7= _T1E1(_T256,_T1E4,_T1E6);_T1DF= (struct Cyc_Absyn_Exp*)_T1E7;}
r1= _T1DF;goto _TL99;_TL98: _TL99: {
struct Cyc_Absyn_Exp*q1=q;
if(q==0)goto _TL9A;{const struct _CycFn*_T256=DC;_T1E9= _T256->call;_T1EA= (void*(*)(const struct _CycFn*self,void*,void*))_T1E9;_T1EB= pt;_T1EC= (intptr_t)_T1EB;_T1ED= (void*)_T1EC;_T1EE= q;_T1EF= (void*)_T1EE;_T1F0= _T1EA(_T256,_T1ED,_T1EF);_T1E8= (struct Cyc_Absyn_Exp*)_T1F0;}
q1= _T1E8;goto _TL9B;_TL9A: _TL9B: {
void**t1=t;
if(t==0)goto _TL9C;{void**_T256=_cycalloc(sizeof(void*));_T1F2= t;_T1F3= *_T1F2;
({__typeof__(Cyc_Tcutil_copy_type(_T1F3))_T257=Cyc_Tcutil_copy_type(_T1F3);*_T256= _T257;});_T1F1= (void**)_T256;}t1= _T1F1;goto _TL9D;_TL9C: _TL9D: _T1F4= e2;{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct));_T256->tag= 33;
_T256->f1.mknd= mk;_T256->f1.rgn= r1;_T256->f1.aqual= q1;_T256->f1.elt_type= t1;_T256->f1.num_elts= n;_T256->f1.fat_result= res;_T256->f1.inline_call= inlc;_T1F5= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T256;}_T1F4->r= (void*)_T1F5;
new_e= e2;goto _LL0;}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T246= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;struct Cyc_Absyn_Exp*e2=_T246;{const struct _CycFn*_T256=DC;_T1F7= _T256->call;_T1F8= (void*(*)(const struct _CycFn*self,void*,void*))_T1F7;_T1F9= pt;_T1FA= (intptr_t)_T1F9;_T1FB= (void*)_T1FA;_T1FC= e1;_T1FD= (void*)_T1FC;_T1FE= _T1F8(_T256,_T1FB,_T1FD);_T1F6= (struct Cyc_Absyn_Exp*)_T1FE;}{const struct _CycFn*_T256=DC;_T200= _T256->call;_T201= (void*(*)(const struct _CycFn*self,void*,void*))_T200;_T202= pt;_T203= (intptr_t)_T202;_T204= (void*)_T203;_T205= e2;_T206= (void*)_T205;_T207= _T201(_T256,_T204,_T206);_T1FF= (struct Cyc_Absyn_Exp*)_T207;}_T208= e;_T209= _T208->loc;
# 654
new_e= Cyc_Absyn_swap_exp(_T1F6,_T1FF,_T209);goto _LL0;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T24D= _T256->f2;}{struct Cyc_Core_Opt*nopt=_T254;struct Cyc_List_List*eds=_T24D;
# 657
struct Cyc_Core_Opt*nopt1=nopt;
if(nopt==0)goto _TL9E;{struct Cyc_Core_Opt*_T256=_cycalloc(sizeof(struct Cyc_Core_Opt));_T20B= nopt;_T20C= _T20B->v;
_T256->v= (struct _tuple1*)_T20C;_T20A= (struct Cyc_Core_Opt*)_T256;}nopt1= _T20A;goto _TL9F;_TL9E: _TL9F:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T256->tag= 35;
_T256->f1= nopt1;_T20E= & Cyc_Tcutil_copy_eds__fn;_T20F= pt;_T210= (intptr_t)_T20F;_T211= (void*)_T210;_T212= eds;({__typeof__(Cyc_List_map_c(_T20E,_T211,_T212))_T257=Cyc_List_map_c(_T20E,_T211,_T212);_T256->f2= _T257;});_T20D= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T256;}_T213= (void*)_T20D;_T214= e;_T215= _T214->loc;new_e= Cyc_Absyn_new_exp(_T213,_T215);goto _LL0;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{struct Cyc_Absyn_Stmt*s=_T254;_T216= 
# 663
Cyc_Tcutil_deep_copy_stmt(pt,s);_T217= e;_T218= _T217->loc;new_e= Cyc_Absyn_stmt_exp(_T216,_T218);goto _LL0;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;_T24C= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T254;struct _fat_ptr*fn=_T24C;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T256=_cycalloc(sizeof(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct));_T256->tag= 37;{const struct _CycFn*_T257=DC;_T21B= _T257->call;_T21C= (void*(*)(const struct _CycFn*self,void*,void*))_T21B;_T21D= pt;_T21E= (intptr_t)_T21D;_T21F= (void*)_T21E;_T220= e1;_T221= (void*)_T220;_T222= _T21C(_T257,_T21F,_T221);_T21A= (struct Cyc_Absyn_Exp*)_T222;}
# 666
_T256->f1= _T21A;_T256->f2= fn;_T219= (struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T256;}_T223= (void*)_T219;_T224= e;_T225= _T224->loc;new_e= Cyc_Absyn_new_exp(_T223,_T225);goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T23D;_T254= _T256->f1;}{void*t=_T254;_T226= 
# 669
Cyc_Tcutil_copy_type(t);_T227= e;_T228= _T227->loc;new_e= Cyc_Absyn_valueof_exp(_T226,_T228);goto _LL0;}case 39:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T23D;_T24A= _T256->f1;_T253= _T256->f2;_T24D= _T256->f3;_T23F= _T256->f4;_T23E= _T256->f5;}{_Bool v=_T24A;struct _fat_ptr t=_T253;struct Cyc_List_List*o=_T24D;struct Cyc_List_List*i=_T23F;struct Cyc_List_List*c=_T23E;_T229= v;_T22A= t;_T22B= o;_T22C= i;_T22D= c;_T22E= e;_T22F= _T22E->loc;
# 672
new_e= Cyc_Absyn_asm_exp(_T229,_T22A,_T22B,_T22C,_T22D,_T22F);goto _LL0;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T23D;_T246= _T256->f1;_T24A= _T256->f2;}{struct Cyc_Absyn_Exp*e1=_T246;_Bool s=_T24A;_T230= e1;_T231= s;_T232= e;_T233= _T232->loc;
# 675
new_e= Cyc_Absyn_assert_exp(_T230,_T231,_T233);goto _LL0;}default:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T256=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T23D;_T246= _T256->f1;}{struct Cyc_Absyn_Exp*e1=_T246;_T234= e1;_T235= e;_T236= _T235->loc;
# 678
new_e= Cyc_Absyn_assert_false_exp(_T234,_T236);goto _LL0;}}_LL0:;}_T237= preserve_types;
# 682
if(!_T237)goto _TLA0;_T238= new_e;_T239= e;
_T238->topt= _T239->topt;_T23A= new_e;_T23B= e;
_T23A->annot= _T23B->annot;goto _TLA1;_TLA0: _TLA1: _T23C= new_e;
# 686
return _T23C;}
# 689
static struct Cyc_Absyn_Pat*Cyc_Tcutil_deep_copy_pattern(_Bool preserve_types,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;struct Cyc_Absyn_Pat*_T1;struct Cyc_Absyn_Pat*_T2;
struct Cyc_Absyn_Pat*new_p;new_p= _cycalloc(sizeof(struct Cyc_Absyn_Pat));_T0= new_p;_T1= p;*_T0= *_T1;_T2= new_p;
# 692
return _T2;}
# 695
static struct Cyc_Absyn_Switch_clause*Cyc_Tcutil_deep_copy_switch_clause(_Bool preserve_types,struct Cyc_Absyn_Switch_clause*sc){struct Cyc_Absyn_Switch_clause*_T0;struct Cyc_Absyn_Switch_clause*_T1;struct Cyc_Absyn_Switch_clause*_T2;_Bool _T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;struct Cyc_Absyn_Switch_clause*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Switch_clause*_T8;_Bool _T9;struct Cyc_Absyn_Switch_clause*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Switch_clause*_TC;_Bool _TD;struct Cyc_Absyn_Switch_clause*_TE;struct Cyc_Absyn_Stmt*_TF;struct Cyc_Absyn_Switch_clause*_T10;
struct Cyc_Absyn_Switch_clause*new_sc;new_sc= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T0= new_sc;_T1= sc;*_T0= *_T1;_T2= new_sc;_T3= preserve_types;_T4= new_sc;_T5= _T4->pattern;
({__typeof__(Cyc_Tcutil_deep_copy_pattern(_T3,_T5))_T11=Cyc_Tcutil_deep_copy_pattern(_T3,_T5);_T2->pattern= _T11;});_T6= new_sc;_T7= _T6->where_clause;
if(_T7==0)goto _TLA2;_T8= new_sc;_T9= preserve_types;_TA= new_sc;_TB= _TA->where_clause;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T9,_TB))_T11=Cyc_Tcutil_deep_copy_exp(_T9,_TB);_T8->where_clause= _T11;});goto _TLA3;_TLA2: _TLA3: _TC= new_sc;_TD= preserve_types;_TE= new_sc;_TF= _TE->body;
# 701
({__typeof__(Cyc_Tcutil_deep_copy_stmt(_TD,_TF))_T11=Cyc_Tcutil_deep_copy_stmt(_TD,_TF);_TC->body= _T11;});_T10= new_sc;
return _T10;}
# 705
static struct Cyc_Absyn_Decl*Cyc_Tcutil_deep_copy_decl(_Bool preserve_types,struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;struct Cyc_Absyn_Decl*_T1;struct Cyc_Absyn_Decl*_T2;
# 707
struct Cyc_Absyn_Decl*new_d;new_d= _cycalloc(sizeof(struct Cyc_Absyn_Decl));_T0= new_d;_T1= d;*_T0= *_T1;_T2= new_d;
return _T2;}static struct Cyc_Absyn_Switch_clause*Cyc_Tcutil_deep_copy_switch_clause(_Bool,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcutil_deep_copy_switch_clause__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_switch_clause((_Bool)((intptr_t)a0),(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Tcutil_deep_copy_switch_clause__fn={(void(*)(void))Cyc_Tcutil_deep_copy_switch_clause__entry,(void(*)(void))Cyc_Tcutil_deep_copy_switch_clause};extern struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(_Bool,struct Cyc_Absyn_Stmt*);void* __attribute__((weak )) Cyc_Tcutil_deep_copy_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_deep_copy_stmt((_Bool)((intptr_t)a0),(struct Cyc_Absyn_Stmt*)a1);}const struct _CycFn Cyc_Tcutil_deep_copy_stmt__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_deep_copy_stmt__entry,(void(*)(void))Cyc_Tcutil_deep_copy_stmt};
# 711
struct Cyc_Absyn_Stmt*Cyc_Tcutil_deep_copy_stmt(_Bool preserve_types,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;unsigned _T4;struct Cyc_Absyn_Exp*_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);_Bool _T8;intptr_t _T9;void*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;void*_TD;struct Cyc_Absyn_Stmt*_TE;unsigned _TF;struct Cyc_Absyn_Stmt*_T10;void(*_T11)(void);void*(*_T12)(const struct _CycFn*self,void*,void*);_Bool _T13;intptr_t _T14;void*_T15;struct Cyc_Absyn_Stmt*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Stmt*_T19;void(*_T1A)(void);void*(*_T1B)(const struct _CycFn*self,void*,void*);_Bool _T1C;intptr_t _T1D;void*_T1E;struct Cyc_Absyn_Stmt*_T1F;void*_T20;void*_T21;struct Cyc_Absyn_Stmt*_T22;unsigned _T23;struct Cyc_Absyn_Stmt*_T24;unsigned _T25;struct Cyc_Absyn_Exp*_T26;void(*_T27)(void);void*(*_T28)(const struct _CycFn*self,void*,void*);_Bool _T29;intptr_t _T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;unsigned _T30;struct Cyc_Absyn_Exp*_T31;void(*_T32)(void);void*(*_T33)(const struct _CycFn*self,void*,void*);_Bool _T34;intptr_t _T35;void*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;void*_T39;struct Cyc_Absyn_Stmt*_T3A;void(*_T3B)(void);void*(*_T3C)(const struct _CycFn*self,void*,void*);_Bool _T3D;intptr_t _T3E;void*_T3F;struct Cyc_Absyn_Stmt*_T40;void*_T41;void*_T42;struct Cyc_Absyn_Stmt*_T43;void(*_T44)(void);void*(*_T45)(const struct _CycFn*self,void*,void*);_Bool _T46;intptr_t _T47;void*_T48;struct Cyc_Absyn_Stmt*_T49;void*_T4A;void*_T4B;struct Cyc_Absyn_Stmt*_T4C;unsigned _T4D;struct _tuple10 _T4E;struct Cyc_Absyn_Exp*_T4F;void(*_T50)(void);void*(*_T51)(const struct _CycFn*self,void*,void*);_Bool _T52;intptr_t _T53;void*_T54;struct Cyc_Absyn_Exp*_T55;void*_T56;void*_T57;struct Cyc_Absyn_Stmt*_T58;void(*_T59)(void);void*(*_T5A)(const struct _CycFn*self,void*,void*);_Bool _T5B;intptr_t _T5C;void*_T5D;struct Cyc_Absyn_Stmt*_T5E;void*_T5F;void*_T60;struct Cyc_Absyn_Stmt*_T61;unsigned _T62;struct Cyc_Absyn_Stmt*_T63;unsigned _T64;struct Cyc_Absyn_Stmt*_T65;unsigned _T66;struct _fat_ptr*_T67;struct Cyc_Absyn_Stmt*_T68;unsigned _T69;struct _tuple10 _T6A;struct _tuple10 _T6B;struct Cyc_Absyn_Exp*_T6C;void(*_T6D)(void);void*(*_T6E)(const struct _CycFn*self,void*,void*);_Bool _T6F;intptr_t _T70;void*_T71;struct Cyc_Absyn_Exp*_T72;void*_T73;void*_T74;struct Cyc_Absyn_Exp*_T75;void(*_T76)(void);void*(*_T77)(const struct _CycFn*self,void*,void*);_Bool _T78;intptr_t _T79;void*_T7A;struct Cyc_Absyn_Exp*_T7B;void*_T7C;void*_T7D;struct Cyc_Absyn_Exp*_T7E;void(*_T7F)(void);void*(*_T80)(const struct _CycFn*self,void*,void*);_Bool _T81;intptr_t _T82;void*_T83;struct Cyc_Absyn_Exp*_T84;void*_T85;void*_T86;struct Cyc_Absyn_Stmt*_T87;void(*_T88)(void);void*(*_T89)(const struct _CycFn*self,void*,void*);_Bool _T8A;intptr_t _T8B;void*_T8C;struct Cyc_Absyn_Stmt*_T8D;void*_T8E;void*_T8F;struct Cyc_Absyn_Stmt*_T90;unsigned _T91;struct Cyc_Absyn_Exp*_T92;void(*_T93)(void);void*(*_T94)(const struct _CycFn*self,void*,void*);_Bool _T95;intptr_t _T96;void*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;void*_T9A;const struct _CycFn*_T9B;_Bool _T9C;intptr_t _T9D;void*_T9E;struct Cyc_List_List*_T9F;struct Cyc_List_List*_TA0;struct Cyc_Absyn_Stmt*_TA1;unsigned _TA2;const struct _CycFn*_TA3;_Bool _TA4;intptr_t _TA5;void*_TA6;struct Cyc_List_List*_TA7;struct Cyc_List_List*_TA8;struct Cyc_Absyn_Stmt*_TA9;unsigned _TAA;struct Cyc_Absyn_Decl*_TAB;struct Cyc_Absyn_Stmt*_TAC;void(*_TAD)(void);void*(*_TAE)(const struct _CycFn*self,void*,void*);_Bool _TAF;intptr_t _TB0;void*_TB1;struct Cyc_Absyn_Stmt*_TB2;void*_TB3;void*_TB4;struct Cyc_Absyn_Stmt*_TB5;unsigned _TB6;struct _fat_ptr*_TB7;struct Cyc_Absyn_Stmt*_TB8;void(*_TB9)(void);void*(*_TBA)(const struct _CycFn*self,void*,void*);_Bool _TBB;intptr_t _TBC;void*_TBD;struct Cyc_Absyn_Stmt*_TBE;void*_TBF;void*_TC0;struct Cyc_Absyn_Stmt*_TC1;unsigned _TC2;struct _tuple10 _TC3;struct Cyc_Absyn_Stmt*_TC4;void(*_TC5)(void);void*(*_TC6)(const struct _CycFn*self,void*,void*);_Bool _TC7;intptr_t _TC8;void*_TC9;struct Cyc_Absyn_Stmt*_TCA;void*_TCB;void*_TCC;struct Cyc_Absyn_Exp*_TCD;void(*_TCE)(void);void*(*_TCF)(const struct _CycFn*self,void*,void*);_Bool _TD0;intptr_t _TD1;void*_TD2;struct Cyc_Absyn_Exp*_TD3;void*_TD4;void*_TD5;struct Cyc_Absyn_Stmt*_TD6;unsigned _TD7;struct Cyc_Absyn_Stmt*_TD8;void(*_TD9)(void);void*(*_TDA)(const struct _CycFn*self,void*,void*);_Bool _TDB;intptr_t _TDC;void*_TDD;struct Cyc_Absyn_Stmt*_TDE;void*_TDF;void*_TE0;const struct _CycFn*_TE1;_Bool _TE2;intptr_t _TE3;void*_TE4;struct Cyc_List_List*_TE5;struct Cyc_List_List*_TE6;struct Cyc_Absyn_Stmt*_TE7;unsigned _TE8;struct Cyc_Absyn_Stmt*_TE9;
const struct _CycFn*DS=& Cyc_Tcutil_deep_copy_stmt__fn;
const struct _CycFn*DE=& Cyc_Tcutil_deep_copy_exp__fn;
_Bool pt=preserve_types;
struct Cyc_Absyn_Stmt*new_s;_T0= s;{
void*_TEA=_T0->r;struct Cyc_Absyn_Switch_clause**_TEB;struct Cyc_List_List*_TEC;struct Cyc_Absyn_Exp*_TED;struct Cyc_Absyn_Stmt*_TEE;void*_TEF;void*_TF0;_T1= (int*)_TEA;_T2= *_T1;switch(_T2){case 0: _T3= s;_T4= _T3->loc;
# 718
new_s= Cyc_Absyn_skip_stmt(_T4);goto _LL0;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;}{struct Cyc_Absyn_Exp*e=_TF0;{const struct _CycFn*_TF1=DE;_T6= _TF1->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= pt;_T9= (intptr_t)_T8;_TA= (void*)_T9;_TB= e;_TC= (void*)_TB;_TD= _T7(_TF1,_TA,_TC);_T5= (struct Cyc_Absyn_Exp*)_TD;}_TE= s;_TF= _TE->loc;
# 721
new_s= Cyc_Absyn_exp_stmt(_T5,_TF);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;_TEF= _TF1->f2;}{struct Cyc_Absyn_Stmt*s1=_TF0;struct Cyc_Absyn_Stmt*s2=_TEF;{const struct _CycFn*_TF1=DS;_T11= _TF1->call;_T12= (void*(*)(const struct _CycFn*self,void*,void*))_T11;_T13= pt;_T14= (intptr_t)_T13;_T15= (void*)_T14;_T16= s1;_T17= (void*)_T16;_T18= _T12(_TF1,_T15,_T17);_T10= (struct Cyc_Absyn_Stmt*)_T18;}{const struct _CycFn*_TF1=DS;_T1A= _TF1->call;_T1B= (void*(*)(const struct _CycFn*self,void*,void*))_T1A;_T1C= pt;_T1D= (intptr_t)_T1C;_T1E= (void*)_T1D;_T1F= s2;_T20= (void*)_T1F;_T21= _T1B(_TF1,_T1E,_T20);_T19= (struct Cyc_Absyn_Stmt*)_T21;}_T22= s;_T23= _T22->loc;
# 724
new_s= Cyc_Absyn_seq_stmt(_T10,_T19,_T23);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;}{struct Cyc_Absyn_Exp*eopt=_TF0;
# 727
if(eopt!=0)goto _TLA5;_T24= s;_T25= _T24->loc;
new_s= Cyc_Absyn_return_stmt(0,_T25);goto _TLA6;
# 730
_TLA5:{const struct _CycFn*_TF1=DE;_T27= _TF1->call;_T28= (void*(*)(const struct _CycFn*self,void*,void*))_T27;_T29= pt;_T2A= (intptr_t)_T29;_T2B= (void*)_T2A;_T2C= eopt;_T2D= (void*)_T2C;_T2E= _T28(_TF1,_T2B,_T2D);_T26= (struct Cyc_Absyn_Exp*)_T2E;}_T2F= s;_T30= _T2F->loc;new_s= Cyc_Absyn_return_stmt(_T26,_T30);_TLA6: goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;_TEF= _TF1->f2;_TEE= _TF1->f3;}{struct Cyc_Absyn_Exp*e=_TF0;struct Cyc_Absyn_Stmt*s1=_TEF;struct Cyc_Absyn_Stmt*s2=_TEE;{const struct _CycFn*_TF1=DE;_T32= _TF1->call;_T33= (void*(*)(const struct _CycFn*self,void*,void*))_T32;_T34= pt;_T35= (intptr_t)_T34;_T36= (void*)_T35;_T37= e;_T38= (void*)_T37;_T39= _T33(_TF1,_T36,_T38);_T31= (struct Cyc_Absyn_Exp*)_T39;}{const struct _CycFn*_TF1=DS;_T3B= _TF1->call;_T3C= (void*(*)(const struct _CycFn*self,void*,void*))_T3B;_T3D= pt;_T3E= (intptr_t)_T3D;_T3F= (void*)_T3E;_T40= s1;_T41= (void*)_T40;_T42= _T3C(_TF1,_T3F,_T41);_T3A= (struct Cyc_Absyn_Stmt*)_T42;}{const struct _CycFn*_TF1=DS;_T44= _TF1->call;_T45= (void*(*)(const struct _CycFn*self,void*,void*))_T44;_T46= pt;_T47= (intptr_t)_T46;_T48= (void*)_T47;_T49= s2;_T4A= (void*)_T49;_T4B= _T45(_TF1,_T48,_T4A);_T43= (struct Cyc_Absyn_Stmt*)_T4B;}_T4C= s;_T4D= _T4C->loc;
# 733
new_s= Cyc_Absyn_ifthenelse_stmt(_T31,_T3A,_T43,_T4D);goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_TEA;_T4E= _TF1->f1;_TF0= _T4E.f0;_TEF= _TF1->f2;}{struct Cyc_Absyn_Exp*e1=_TF0;struct Cyc_Absyn_Stmt*s2=_TEF;{const struct _CycFn*_TF1=DE;_T50= _TF1->call;_T51= (void*(*)(const struct _CycFn*self,void*,void*))_T50;_T52= pt;_T53= (intptr_t)_T52;_T54= (void*)_T53;_T55= e1;_T56= (void*)_T55;_T57= _T51(_TF1,_T54,_T56);_T4F= (struct Cyc_Absyn_Exp*)_T57;}{const struct _CycFn*_TF1=DS;_T59= _TF1->call;_T5A= (void*(*)(const struct _CycFn*self,void*,void*))_T59;_T5B= pt;_T5C= (intptr_t)_T5B;_T5D= (void*)_T5C;_T5E= s2;_T5F= (void*)_T5E;_T60= _T5A(_TF1,_T5D,_T5F);_T58= (struct Cyc_Absyn_Stmt*)_T60;}_T61= s;_T62= _T61->loc;
# 736
new_s= Cyc_Absyn_while_stmt(_T4F,_T58,_T62);goto _LL0;}case 6: _T63= s;_T64= _T63->loc;
# 739
new_s= Cyc_Absyn_break_stmt(_T64);goto _LL0;case 7: _T65= s;_T66= _T65->loc;
# 742
new_s= Cyc_Absyn_continue_stmt(_T66);goto _LL0;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;}{struct _fat_ptr*x=_TF0;_T67= x;_T68= s;_T69= _T68->loc;
# 745
new_s= Cyc_Absyn_goto_stmt(_T67,_T69);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;_T6A= _TF1->f2;_TEF= _T6A.f0;_T6B= _TF1->f3;_TED= _T6B.f0;_TEE= _TF1->f4;}{struct Cyc_Absyn_Exp*e1=_TF0;struct Cyc_Absyn_Exp*e2=_TEF;struct Cyc_Absyn_Exp*e3=_TED;struct Cyc_Absyn_Stmt*s4=_TEE;{const struct _CycFn*_TF1=DE;_T6D= _TF1->call;_T6E= (void*(*)(const struct _CycFn*self,void*,void*))_T6D;_T6F= pt;_T70= (intptr_t)_T6F;_T71= (void*)_T70;_T72= e1;_T73= (void*)_T72;_T74= _T6E(_TF1,_T71,_T73);_T6C= (struct Cyc_Absyn_Exp*)_T74;}{const struct _CycFn*_TF1=DE;_T76= _TF1->call;_T77= (void*(*)(const struct _CycFn*self,void*,void*))_T76;_T78= pt;_T79= (intptr_t)_T78;_T7A= (void*)_T79;_T7B= e2;_T7C= (void*)_T7B;_T7D= _T77(_TF1,_T7A,_T7C);_T75= (struct Cyc_Absyn_Exp*)_T7D;}{const struct _CycFn*_TF1=DE;_T7F= _TF1->call;_T80= (void*(*)(const struct _CycFn*self,void*,void*))_T7F;_T81= pt;_T82= (intptr_t)_T81;_T83= (void*)_T82;_T84= e3;_T85= (void*)_T84;_T86= _T80(_TF1,_T83,_T85);_T7E= (struct Cyc_Absyn_Exp*)_T86;}{const struct _CycFn*_TF1=DS;_T88= _TF1->call;_T89= (void*(*)(const struct _CycFn*self,void*,void*))_T88;_T8A= pt;_T8B= (intptr_t)_T8A;_T8C= (void*)_T8B;_T8D= s4;_T8E= (void*)_T8D;_T8F= _T89(_TF1,_T8C,_T8E);_T87= (struct Cyc_Absyn_Stmt*)_T8F;}_T90= s;_T91= _T90->loc;
# 748
new_s= Cyc_Absyn_for_stmt(_T6C,_T75,_T7E,_T87,_T91);goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;_TEC= _TF1->f2;_TEF= _TF1->f3;}{struct Cyc_Absyn_Exp*e=_TF0;struct Cyc_List_List*scs=_TEC;void*tdopt=_TEF;{const struct _CycFn*_TF1=DE;_T93= _TF1->call;_T94= (void*(*)(const struct _CycFn*self,void*,void*))_T93;_T95= pt;_T96= (intptr_t)_T95;_T97= (void*)_T96;_T98= e;_T99= (void*)_T98;_T9A= _T94(_TF1,_T97,_T99);_T92= (struct Cyc_Absyn_Exp*)_T9A;}_T9B= & Cyc_Tcutil_deep_copy_switch_clause__fn;_T9C= pt;_T9D= (intptr_t)_T9C;_T9E= (void*)_T9D;_T9F= scs;_TA0= 
# 751
Cyc_List_map_c(_T9B,_T9E,_T9F);_TA1= s;_TA2= _TA1->loc;new_s= Cyc_Absyn_switch_stmt(_T92,_TA0,_TA2);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;_TEB= _TF1->f2;}{struct Cyc_List_List*es=_TF0;struct Cyc_Absyn_Switch_clause**scp=_TEB;_TA3= DE;_TA4= pt;_TA5= (intptr_t)_TA4;_TA6= (void*)_TA5;_TA7= es;_TA8= 
# 754
Cyc_List_map_c(_TA3,_TA6,_TA7);_TA9= s;_TAA= _TA9->loc;new_s= Cyc_Absyn_fallthru_stmt(_TA8,_TAA);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;_TEE= _TF1->f2;}{struct Cyc_Absyn_Decl*d=_TF0;struct Cyc_Absyn_Stmt*s1=_TEE;_TAB= 
# 757
Cyc_Tcutil_deep_copy_decl(pt,d);{const struct _CycFn*_TF1=DS;_TAD= _TF1->call;_TAE= (void*(*)(const struct _CycFn*self,void*,void*))_TAD;_TAF= pt;_TB0= (intptr_t)_TAF;_TB1= (void*)_TB0;_TB2= s1;_TB3= (void*)_TB2;_TB4= _TAE(_TF1,_TB1,_TB3);_TAC= (struct Cyc_Absyn_Stmt*)_TB4;}_TB5= s;_TB6= _TB5->loc;new_s= Cyc_Absyn_decl_stmt(_TAB,_TAC,_TB6);goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_TEA;_TF0= _TF1->f1;_TEE= _TF1->f2;}{struct _fat_ptr*x=_TF0;struct Cyc_Absyn_Stmt*s1=_TEE;_TB7= x;{const struct _CycFn*_TF1=DS;_TB9= _TF1->call;_TBA= (void*(*)(const struct _CycFn*self,void*,void*))_TB9;_TBB= pt;_TBC= (intptr_t)_TBB;_TBD= (void*)_TBC;_TBE= s1;_TBF= (void*)_TBE;_TC0= _TBA(_TF1,_TBD,_TBF);_TB8= (struct Cyc_Absyn_Stmt*)_TC0;}_TC1= s;_TC2= _TC1->loc;
# 760
new_s= Cyc_Absyn_label_stmt(_TB7,_TB8,_TC2);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_TEA;_TEE= _TF1->f1;_TC3= _TF1->f2;_TF0= _TC3.f0;}{struct Cyc_Absyn_Stmt*s1=_TEE;struct Cyc_Absyn_Exp*e=_TF0;{const struct _CycFn*_TF1=DS;_TC5= _TF1->call;_TC6= (void*(*)(const struct _CycFn*self,void*,void*))_TC5;_TC7= pt;_TC8= (intptr_t)_TC7;_TC9= (void*)_TC8;_TCA= s1;_TCB= (void*)_TCA;_TCC= _TC6(_TF1,_TC9,_TCB);_TC4= (struct Cyc_Absyn_Stmt*)_TCC;}{const struct _CycFn*_TF1=DE;_TCE= _TF1->call;_TCF= (void*(*)(const struct _CycFn*self,void*,void*))_TCE;_TD0= pt;_TD1= (intptr_t)_TD0;_TD2= (void*)_TD1;_TD3= e;_TD4= (void*)_TD3;_TD5= _TCF(_TF1,_TD2,_TD4);_TCD= (struct Cyc_Absyn_Exp*)_TD5;}_TD6= s;_TD7= _TD6->loc;
# 763
new_s= Cyc_Absyn_do_stmt(_TC4,_TCD,_TD7);goto _LL0;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_TF1=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_TEA;_TEE= _TF1->f1;_TEC= _TF1->f2;_TF0= _TF1->f3;}{struct Cyc_Absyn_Stmt*s1=_TEE;struct Cyc_List_List*scs=_TEC;void*tdopt=_TF0;{const struct _CycFn*_TF1=DS;_TD9= _TF1->call;_TDA= (void*(*)(const struct _CycFn*self,void*,void*))_TD9;_TDB= pt;_TDC= (intptr_t)_TDB;_TDD= (void*)_TDC;_TDE= s1;_TDF= (void*)_TDE;_TE0= _TDA(_TF1,_TDD,_TDF);_TD8= (struct Cyc_Absyn_Stmt*)_TE0;}_TE1= & Cyc_Tcutil_deep_copy_switch_clause__fn;_TE2= pt;_TE3= (intptr_t)_TE2;_TE4= (void*)_TE3;_TE5= scs;_TE6= 
# 766
Cyc_List_map_c(_TE1,_TE4,_TE5);_TE7= s;_TE8= _TE7->loc;new_s= Cyc_Absyn_trycatch_stmt(_TD8,_TE6,_TE8);goto _LL0;}}_LL0:;}_TE9= new_s;
# 769
return _TE9;}struct _tuple20{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple20;
# 774
static struct Cyc_Absyn_Kind*Cyc_Tcutil_field_kind(struct Cyc_Session_Session*sess,void*field_type,struct Cyc_List_List*ts,struct Cyc_List_List*tvs){struct Cyc_Absyn_Kind*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Tvar*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;int _TA;struct Cyc_List_List*_TB;struct _RegionHandle*_TC;struct _tuple20*_TD;struct _RegionHandle*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_Session_Session*_T11;struct _RegionHandle*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Kind*_T15;
# 776
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_type_kind(sess,field_type);
if(ts==0)goto _TLA7;_T0= k;_T1= & Cyc_Kinds_ak;_T2= (struct Cyc_Absyn_Kind*)_T1;if(_T0!=_T2)goto _TLA7;{struct _RegionHandle _T16=_new_region(0U,"r");struct _RegionHandle*r=& _T16;_push_region(r);{
# 781
struct Cyc_List_List*inst=0;
# 783
_TLAC: if(tvs!=0)goto _TLAA;else{goto _TLAB;}
_TLAA: _T3= tvs;_T4= _T3->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T4;_T5= ts;{
void*t=_T5->hd;_T6= tv;_T7= & Cyc_Kinds_bk;_T8= (struct Cyc_Absyn_Kind*)_T7;_T9= 
Cyc_Kinds_tvar_kind(_T6,_T8);{enum Cyc_Absyn_KindQual _T17=_T9->kind;_TA= (int)_T17;switch(_TA){case Cyc_Absyn_IntKind: goto _LL4;case Cyc_Absyn_AnyKind: _LL4: _TC= r;{struct Cyc_List_List*_T18=_region_malloc(_TC,0U,sizeof(struct Cyc_List_List));_TE= r;{struct _tuple20*_T19=_region_malloc(_TE,0U,sizeof(struct _tuple20));
# 789
_T19->f0= tv;_T19->f1= t;_TD= (struct _tuple20*)_T19;}_T18->hd= _TD;_T18->tl= inst;_TB= (struct Cyc_List_List*)_T18;}inst= _TB;goto _LL0;default: goto _LL0;}_LL0:;}}}_TF= tvs;
# 783
tvs= _TF->tl;_T10= ts;ts= _T10->tl;goto _TLAC;_TLAB:
# 795
 if(inst==0)goto _TLAE;_T11= sess;_T12= r;_T13= 
Cyc_List_imp_rev(inst);_T14= field_type;field_type= Cyc_Tcutil_rsubstitute(_T11,_T12,_T13,_T14);
k= Cyc_Tcutil_type_kind(sess,field_type);goto _TLAF;_TLAE: _TLAF:;}_pop_region();}goto _TLA8;_TLA7: _TLA8: _T15= k;
# 800
return _T15;}
# 807
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;struct Cyc_Core_Opt*_T2;void*_T3;struct Cyc_Absyn_Kind*_T4;struct Cyc_Absyn_Tvar*_T5;struct Cyc_Absyn_Kind*_T6;struct Cyc_Absyn_Kind*_T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Session_Session*_T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;struct Cyc_Absyn_Kind*_TC;void*_TD;int*_TE;unsigned _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;void*_T12;_Bool _T13;struct Cyc_Absyn_Kind*_T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;_Bool _T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;struct Cyc_Absyn_Kind*_T1A;struct Cyc_Absyn_Kind*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;struct Cyc_Absyn_Kind*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Kind*_T21;struct Cyc_Absyn_Kind*_T22;struct Cyc_Absyn_Kind*_T23;void*_T24;struct Cyc_Absyn_Kind*_T25;struct Cyc_Absyn_Kind*_T26;struct Cyc_Absyn_Kind*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Absyn_Kind*_T30;struct Cyc_Absyn_Kind*_T31;void*_T32;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T33;union Cyc_Absyn_DatatypeFieldInfo _T34;struct _union_DatatypeFieldInfo_KnownDatatypefield _T35;unsigned _T36;struct Cyc_Absyn_Kind*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct _fat_ptr _T3A;void*_T3B;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3C;union Cyc_Absyn_AggrInfo _T3D;struct _union_AggrInfo_UnknownAggr _T3E;unsigned _T3F;struct Cyc_Absyn_Kind*_T40;struct Cyc_Absyn_Kind*_T41;void*_T42;union Cyc_Absyn_AggrInfo _T43;struct _union_AggrInfo_KnownAggr _T44;struct Cyc_Absyn_Aggrdecl**_T45;struct Cyc_Absyn_Kind*_T46;_Bool _T47;struct Cyc_Absyn_Kind*_T48;struct Cyc_Absyn_Kind*_T49;struct Cyc_Absyn_AggrdeclImpl*_T4A;struct Cyc_Absyn_Kind*_T4B;struct Cyc_Absyn_Kind*_T4C;enum Cyc_Absyn_AggrKind _T4D;int _T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;struct Cyc_List_List*_T51;struct Cyc_List_List*_T52;void*_T53;struct Cyc_Absyn_Aggrfield*_T54;struct Cyc_Absyn_Kind*_T55;struct Cyc_Absyn_Kind*_T56;struct Cyc_Absyn_Kind*_T57;struct Cyc_Absyn_Kind*_T58;struct Cyc_List_List*_T59;void*_T5A;struct Cyc_Absyn_Aggrfield*_T5B;struct Cyc_Absyn_Kind*_T5C;struct Cyc_Absyn_Kind*_T5D;struct Cyc_Absyn_Kind*_T5E;struct Cyc_Absyn_Kind*_T5F;struct Cyc_List_List*_T60;struct Cyc_Absyn_Kind*_T61;struct Cyc_Absyn_Kind*_T62;struct Cyc_Absyn_Kind*_T63;struct Cyc_Absyn_Kind*_T64;struct Cyc_Absyn_Kind*_T65;struct Cyc_Absyn_Kind*_T66;struct Cyc_Absyn_PtrInfo _T67;struct Cyc_Absyn_PtrAtts _T68;void*_T69;int*_T6A;int _T6B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6C;void*_T6D;int*_T6E;unsigned _T6F;struct Cyc_Absyn_Kind*_T70;struct Cyc_Absyn_Kind*_T71;struct Cyc_Absyn_Kind*_T72;struct Cyc_Absyn_Kind*_T73;struct Cyc_Absyn_Kind*_T74;struct Cyc_Absyn_Kind*_T75;struct Cyc_Absyn_Kind*_T76;struct Cyc_Absyn_Kind*_T77;struct Cyc_Absyn_ArrayInfo _T78;_Bool _T79;struct Cyc_Absyn_Kind*_T7A;struct Cyc_Absyn_Kind*_T7B;struct Cyc_Absyn_Kind*_T7C;struct Cyc_Absyn_Kind*_T7D;struct Cyc_Absyn_Typedefdecl*_T7E;struct Cyc_Core_Opt*_T7F;struct Cyc_Warn_String_Warn_Warg_struct _T80;struct Cyc_Warn_Typ_Warn_Warg_struct _T81;struct _fat_ptr _T82;struct Cyc_Absyn_Typedefdecl*_T83;struct Cyc_Core_Opt*_T84;void*_T85;struct Cyc_Absyn_Kind*_T86;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T87;struct Cyc_Absyn_TypeDecl*_T88;struct Cyc_Absyn_TypeDecl*_T89;void*_T8A;int*_T8B;unsigned _T8C;struct Cyc_Absyn_Kind*_T8D;struct Cyc_Absyn_Kind*_T8E;struct Cyc_Absyn_Kind*_T8F;struct Cyc_Absyn_Kind*_T90;
void*_T91=Cyc_Absyn_compress(t);struct Cyc_Absyn_Typedefdecl*_T92;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_PtrInfo _T94;struct Cyc_List_List*_T95;void*_T96;_T0= (int*)_T91;_T1= *_T0;switch(_T1){case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T97=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T91;_T96= _T97->f1;}{struct Cyc_Core_Opt*k=_T96;_T96= k;goto _LL4;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T97=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T91;_T96= _T97->f1;}_LL4: {struct Cyc_Core_Opt*k=_T96;_T2= 
# 812
_check_null(k);_T3= _T2->v;_T4= (struct Cyc_Absyn_Kind*)_T3;return _T4;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T91;_T96= _T97->f1;}{struct Cyc_Absyn_Tvar*tv=_T96;_T5= tv;_T6= & Cyc_Kinds_bk;_T7= (struct Cyc_Absyn_Kind*)_T6;_T8= 
# 814
Cyc_Kinds_tvar_kind(_T5,_T7);return _T8;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T91;_T96= _T97->f1;}{struct Cyc_Absyn_Vardecl*vd=_T96;_T9= sess;_TA= vd;_TB= _TA->type;_TC= 
# 816
Cyc_Tcutil_type_kind(_T9,_TB);return _TC;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T91;_T96= _T97->f1;_T95= _T97->f2;}{void*c=_T96;struct Cyc_List_List*ts=_T95;_Bool _T97;struct Cyc_Absyn_AggrdeclImpl*_T98;struct Cyc_List_List*_T99;enum Cyc_Absyn_AggrKind _T9A;struct Cyc_Absyn_Kind*_T9B;enum Cyc_Absyn_Size_of _T9C;_TD= c;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 0: _T10= & Cyc_Kinds_mk;_T11= (struct Cyc_Absyn_Kind*)_T10;
# 820
return _T11;case 1: _T12= c;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9D=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T12;_T9C= _T9D->f2;}{enum Cyc_Absyn_Size_of sz=_T9C;_T13= 
# 822
Cyc_Tcutil_is_word_size(sz);if(!_T13)goto _TLB2;_T14= & Cyc_Kinds_wk;_T15= (struct Cyc_Absyn_Kind*)_T14;
return _T15;_TLB2: _T17= 
Cyc_Tcutil_is_box_size(sz);if(!_T17)goto _TLB4;_T18= & Cyc_Kinds_bk;_T16= (struct Cyc_Absyn_Kind*)_T18;goto _TLB5;_TLB4: _T19= & Cyc_Kinds_mk;_T16= (struct Cyc_Absyn_Kind*)_T19;_TLB5: return _T16;}case 3: goto _LL27;case 2: _LL27: _T1A= & Cyc_Kinds_mk;_T1B= (struct Cyc_Absyn_Kind*)_T1A;
# 827
return _T1B;case 19: goto _LL2B;case 20: _LL2B: _T1C= & Cyc_Kinds_mk;_T1D= (struct Cyc_Absyn_Kind*)_T1C;
# 830
return _T1D;case 4: _T1E= & Cyc_Kinds_wk;_T1F= (struct Cyc_Absyn_Kind*)_T1E;
# 832
return _T1F;case 18: _T20= & Cyc_Kinds_bk;_T21= (struct Cyc_Absyn_Kind*)_T20;
# 834
return _T21;case 7: goto _LL33;case 8: _LL33: goto _LL35;case 6: _LL35: _T22= & Cyc_Kinds_ek;_T23= (struct Cyc_Absyn_Kind*)_T22;
# 838
return _T23;case 21: _T24= c;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T9D=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_T24;_T9B= _T9D->f2;}{struct Cyc_Absyn_Kind*k=_T9B;_T25= k;
# 840
return _T25;}case 5: _T26= & Cyc_Kinds_mk;_T27= (struct Cyc_Absyn_Kind*)_T26;
# 842
return _T27;case 9: goto _LL3D;case 10: _LL3D: _T28= & Cyc_Kinds_ek;_T29= (struct Cyc_Absyn_Kind*)_T28;
# 845
return _T29;case 12: goto _LL41;case 11: _LL41: _T2A= & Cyc_Kinds_boolk;_T2B= (struct Cyc_Absyn_Kind*)_T2A;
# 848
return _T2B;case 13: goto _LL45;case 14: _LL45: _T2C= & Cyc_Kinds_ptrbk;_T2D= (struct Cyc_Absyn_Kind*)_T2C;
# 851
return _T2D;case 17: goto _LL49;case 16: _LL49: goto _LL4B;case 15: _LL4B: _T2E= & Cyc_Kinds_aqk;_T2F= (struct Cyc_Absyn_Kind*)_T2E;
# 855
return _T2F;case 22: _T30= & Cyc_Kinds_ak;_T31= (struct Cyc_Absyn_Kind*)_T30;
# 857
return _T31;case 23: _T32= c;_T33= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T32;_T34= _T33->f1;_T35= _T34.KnownDatatypefield;_T36= _T35.tag;if(_T36!=2)goto _TLB6;_T37= & Cyc_Kinds_mk;_T38= (struct Cyc_Absyn_Kind*)_T37;
# 859
return _T38;_TLB6:{struct Cyc_Warn_String_Warn_Warg_struct _T9D;_T9D.tag= 0;
# 861
({__typeof__(_tag_fat("type_kind: Unresolved DatatypeFieldType",sizeof(char),40U))_T9E=_tag_fat("type_kind: Unresolved DatatypeFieldType",sizeof(char),40U);_T9D.f1= _T9E;});_T39= _T9D;}{struct Cyc_Warn_String_Warn_Warg_struct _T9D=_T39;void*_T9E[1];_T9E[0]= & _T9D;_T3A= _tag_fat(_T9E,sizeof(void*),1);Cyc_Warn_impos2(_T3A);};default: _T3B= c;_T3C= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3B;_T3D= _T3C->f1;_T3E= _T3D.UnknownAggr;_T3F= _T3E.tag;if(_T3F!=1)goto _TLB8;_T40= & Cyc_Kinds_ak;_T41= (struct Cyc_Absyn_Kind*)_T40;
# 865
return _T41;_TLB8: _T42= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T42;_T43= _T9D->f1;_T44= _T43.KnownAggr;_T45= _T44.val;{struct Cyc_Absyn_Aggrdecl*_T9E=*_T45;struct Cyc_Absyn_Aggrdecl _T9F=*_T9E;_T9A= _T9F.kind;_T99= _T9F.tvs;_T98= _T9F.impl;_T97= _T9F.expected_mem_kind;}}{enum Cyc_Absyn_AggrKind strOrU=_T9A;struct Cyc_List_List*tvs=_T99;struct Cyc_Absyn_AggrdeclImpl*i=_T98;_Bool expected_mem_kind=_T97;
# 867
if(i!=0)goto _TLBA;_T47= expected_mem_kind;
if(!_T47)goto _TLBC;_T48= & Cyc_Kinds_mk;_T46= (struct Cyc_Absyn_Kind*)_T48;goto _TLBD;_TLBC: _T49= & Cyc_Kinds_ak;_T46= (struct Cyc_Absyn_Kind*)_T49;_TLBD: return _T46;_TLBA: _T4A= i;{
struct Cyc_List_List*fields=_T4A->fields;
if(fields!=0)goto _TLBE;_T4B= & Cyc_Kinds_mk;_T4C= (struct Cyc_Absyn_Kind*)_T4B;
return _T4C;_TLBE: _T4D= strOrU;_T4E= (int)_T4D;
# 873
if(_T4E!=0)goto _TLC0;
_TLC5: _T4F= _check_null(fields);_T50= _T4F->tl;if(_T50!=0)goto _TLC3;else{goto _TLC4;}
_TLC3: _T51= fields;
# 874
fields= _T51->tl;goto _TLC5;_TLC4: _T52= fields;_T53= _T52->hd;_T54= (struct Cyc_Absyn_Aggrfield*)_T53;{
# 876
void*last_type=_T54->type;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_field_kind(sess,last_type,ts,tvs);_T55= k;_T56= & Cyc_Kinds_ak;_T57= (struct Cyc_Absyn_Kind*)_T56;
if(_T55!=_T57)goto _TLC6;_T58= k;
return _T58;_TLC6:;}goto _TLC1;
# 883
_TLC0: _TLCB: if(fields!=0)goto _TLC9;else{goto _TLCA;}
_TLC9: _T59= fields;_T5A= _T59->hd;_T5B= (struct Cyc_Absyn_Aggrfield*)_T5A;{void*type=_T5B->type;
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_field_kind(sess,type,ts,tvs);_T5C= k;_T5D= & Cyc_Kinds_ak;_T5E= (struct Cyc_Absyn_Kind*)_T5D;
if(_T5C!=_T5E)goto _TLCC;_T5F= k;
return _T5F;_TLCC:;}_T60= fields;
# 883
fields= _T60->tl;goto _TLCB;_TLCA: _TLC1: _T61= & Cyc_Kinds_mk;_T62= (struct Cyc_Absyn_Kind*)_T61;
# 889
return _T62;}}};}case 6: _T63= & Cyc_Kinds_ak;_T64= (struct Cyc_Absyn_Kind*)_T63;
# 892
return _T64;case 7: _T65= & Cyc_Kinds_mk;_T66= (struct Cyc_Absyn_Kind*)_T65;
# 894
return _T66;case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T91;_T94= _T97->f1;}{struct Cyc_Absyn_PtrInfo pinfo=_T94;_T67= pinfo;_T68= _T67.ptr_atts;_T69= _T68.bounds;{
# 896
void*_T97=Cyc_Absyn_compress(_T69);_T6A= (int*)_T97;_T6B= *_T6A;if(_T6B!=0)goto _TLCE;_T6C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T97;_T6D= _T6C->f1;_T6E= (int*)_T6D;_T6F= *_T6E;switch(_T6F){case 13: _T70= & Cyc_Kinds_wk;_T71= (struct Cyc_Absyn_Kind*)_T70;
# 898
return _T71;case 14: goto _LL5C;default: goto _LL5B;}goto _TLCF;_TLCE: _LL5B: _LL5C: _T72= & Cyc_Kinds_mk;_T73= (struct Cyc_Absyn_Kind*)_T72;
# 902
return _T73;_TLCF:;}}case 9: _T74= & Cyc_Kinds_ik;_T75= (struct Cyc_Absyn_Kind*)_T74;
# 905
return _T75;case 11: _T76= & Cyc_Kinds_ak;_T77= (struct Cyc_Absyn_Kind*)_T76;
# 909
return _T77;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T91;_T78= _T97->f1;_T93= _T78.num_elts;}{struct Cyc_Absyn_Exp*num_elts=_T93;
# 911
if(num_elts==0)goto _TLD3;else{goto _TLD4;}_TLD4: _T79= Cyc_Tcutil_is_const_exp(num_elts);if(_T79)goto _TLD3;else{goto _TLD1;}
_TLD3: _T7A= & Cyc_Kinds_mk;_T7B= (struct Cyc_Absyn_Kind*)_T7A;return _T7B;_TLD1: _T7C= & Cyc_Kinds_ak;_T7D= (struct Cyc_Absyn_Kind*)_T7C;
return _T7D;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T97=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T91;_T92= _T97->f3;}{struct Cyc_Absyn_Typedefdecl*td=_T92;
# 915
if(td==0)goto _TLD7;else{goto _TLD8;}_TLD8: _T7E= td;_T7F= _T7E->kind;if(_T7F==0)goto _TLD7;else{goto _TLD5;}
_TLD7:{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;({__typeof__(_tag_fat("type_kind: typedef found: ",sizeof(char),27U))_T98=_tag_fat("type_kind: typedef found: ",sizeof(char),27U);_T97.f1= _T98;});_T80= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T80;{struct Cyc_Warn_Typ_Warn_Warg_struct _T98;_T98.tag= 2;_T98.f1= t;_T81= _T98;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T98=_T81;void*_T99[2];_T99[0]= & _T97;_T99[1]= & _T98;_T82= _tag_fat(_T99,sizeof(void*),2);Cyc_Warn_impos2(_T82);}}goto _TLD6;_TLD5: _TLD6: _T83= td;_T84= _T83->kind;_T85= _T84->v;_T86= (struct Cyc_Absyn_Kind*)_T85;
return _T86;}default: _T87= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T91;_T88= _T87->f1;_T89= (struct Cyc_Absyn_TypeDecl*)_T88;_T8A= _T89->r;_T8B= (int*)_T8A;_T8C= *_T8B;switch(_T8C){case 1: _T8D= & Cyc_Kinds_bk;_T8E= (struct Cyc_Absyn_Kind*)_T8D;
# 919
return _T8E;case 0: goto _LL1E;default: _LL1E: _T8F= & Cyc_Kinds_ak;_T90= (struct Cyc_Absyn_Kind*)_T8F;
# 922
return _T90;};};}
# 926
static void*Cyc_Tcutil_rgns_of(struct Cyc_Session_Session*,void*);
# 928
static void*Cyc_Tcutil_rgns_of_field(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Aggrfield*af){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Aggrfield*_T1;void*_T2;void*_T3;_T0= sess;_T1= af;_T2= _T1->type;_T3= 
Cyc_Tcutil_rgns_of(_T0,_T2);return _T3;}
# 932
static struct _tuple20*Cyc_Tcutil_region_free_subst(struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;struct Cyc_Absyn_Kind*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T6;struct _tuple20*_T7;
void*t;_T0= tv;_T1= & Cyc_Kinds_bk;_T2= (struct Cyc_Absyn_Kind*)_T1;{
struct Cyc_Absyn_Kind*_T8=Cyc_Kinds_tvar_kind(_T0,_T2);_T3= (struct Cyc_Absyn_Kind*)_T8;_T4= _T3->kind;_T5= (int)_T4;switch(_T5){case Cyc_Absyn_EffKind:
# 937
 t= Cyc_Absyn_heap_rgn_type;goto _LL0;case Cyc_Absyn_IntKind:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T9=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_T9->tag= 9;
# 940
({__typeof__(Cyc_Absyn_uint_exp(0U,0U))_TA=Cyc_Absyn_uint_exp(0U,0U);_T9->f1= _TA;});_T6= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T9;}t= (void*)_T6;goto _LL0;case Cyc_Absyn_BoolKind:
# 943
 t= Cyc_Absyn_true_type;goto _LL0;case Cyc_Absyn_PtrBndKind:
# 946
 t= Cyc_Absyn_fat_bound_type;goto _LL0;default:
# 949
 t= Cyc_Absyn_sint_type;goto _LL0;}_LL0:;}{struct _tuple20*_T8=_cycalloc(sizeof(struct _tuple20));
# 952
_T8->f0= tv;_T8->f1= t;_T7= (struct _tuple20*)_T8;}return _T7;}static void*Cyc_Tcutil_rgns_of(struct Cyc_Session_Session*,void*);static void*Cyc_Tcutil_rgns_of__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_rgns_of((struct Cyc_Session_Session*)a0,a1);}static const struct _CycFn Cyc_Tcutil_rgns_of__fn={(void(*)(void))Cyc_Tcutil_rgns_of__entry,(void(*)(void))Cyc_Tcutil_rgns_of};static void*Cyc_Tcutil_rgns_of_field(struct Cyc_Session_Session*,struct Cyc_Absyn_Aggrfield*);static void*Cyc_Tcutil_rgns_of_field__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcutil_rgns_of_field((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}static const struct _CycFn Cyc_Tcutil_rgns_of_field__fn={(void(*)(void))Cyc_Tcutil_rgns_of_field__entry,(void(*)(void))Cyc_Tcutil_rgns_of_field};static struct _tuple20*Cyc_Tcutil_region_free_subst(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcutil_region_free_subst__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_region_free_subst((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcutil_region_free_subst__fn={(void(*)(void))Cyc_Tcutil_region_free_subst__entry,(void(*)(void))Cyc_Tcutil_region_free_subst};
# 959
static void*Cyc_Tcutil_rgns_of(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;struct Cyc_Session_Session*_TA;const struct _CycFn*_TB;struct Cyc_Session_Session*_TC;void*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;void*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Absyn_Vardecl*_T13;void*_T14;void*_T15;struct Cyc_Absyn_Kind*_T16;enum Cyc_Absyn_KindQual _T17;int _T18;void*_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_PtrInfo _T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrAtts _T1E;struct Cyc_Session_Session*_T1F;struct Cyc_List_List*_T20;struct _fat_ptr _T21;void*_T22;void*_T23;struct Cyc_Absyn_ArrayInfo _T24;struct Cyc_Session_Session*_T25;void*_T26;void*_T27;struct Cyc_Session_Session*_T28;const struct _CycFn*_T29;struct Cyc_Session_Session*_T2A;void*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;void*_T2E;void*_T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_FnInfo _T32;struct Cyc_Absyn_FnInfo _T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_FnInfo _T36;struct Cyc_Session_Session*_T37;const struct _CycFn*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;void*_T3B;void*_T3C;struct Cyc_Session_Session*_T3D;const struct _CycFn*_T3E;struct Cyc_Session_Session*_T3F;void*_T40;struct Cyc_List_List*_T41;struct Cyc_List_List*_T42;void*_T43;void*_T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct _fat_ptr _T46;void*_T47;
void*_T48=Cyc_Absyn_compress(t);struct Cyc_List_List*_T49;struct Cyc_Absyn_VarargInfo*_T4A;struct Cyc_List_List*_T4B;struct Cyc_Absyn_Tqual _T4C;struct Cyc_List_List*_T4D;void*_T4E;void*_T4F;_T0= (int*)_T48;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T48;_T3= _T2->f2;if(_T3!=0)goto _TLDC;_T4= Cyc_Absyn_empty_effect;
# 962
return _T4;_TLDC: _T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T48;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=9)goto _TLDE;_T9= t;
# 964
return _T9;_TLDE:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T50=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T48;_T4F= _T50->f2;}{struct Cyc_List_List*ts=_T4F;_TA= sess;_TB= & Cyc_Tcutil_rgns_of__fn;_TC= sess;_TD= (void*)_TC;_TE= ts;_TF= 
# 966
Cyc_List_map_c(_TB,_TD,_TE);_T10= Cyc_Absyn_join_eff(_TF);_T11= Cyc_Tcutil_normalize_effect(_TA,_T10);return _T11;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T50=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T48;_T4F= _T50->f1;}{struct Cyc_Absyn_Vardecl*vd=_T4F;_T12= sess;_T13= vd;_T14= _T13->type;_T15= 
# 968
Cyc_Tcutil_rgns_of(_T12,_T14);return _T15;}case 3: goto _LLC;case 1: _LLC: goto _LLE;case 2: _LLE: {
# 972
struct Cyc_Absyn_Kind*_T50=Cyc_Tcutil_type_kind(sess,t);_T16= (struct Cyc_Absyn_Kind*)_T50;_T17= _T16->kind;_T18= (int)_T17;switch(_T18){case Cyc_Absyn_EffKind: _T19= t;
# 975
return _T19;case Cyc_Absyn_IntKind: _T1A= Cyc_Absyn_empty_effect;
# 977
return _T1A;default: _T1B= 
# 979
Cyc_Absyn_regionsof_eff(t);return _T1B;};}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T50=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T48;_T1C= _T50->f1;_T4F= _T1C.elt_type;_T1D= _T50->f1;_T1E= _T1D.ptr_atts;_T4E= _T1E.eff;}{void*et=_T4F;void*r=_T4E;_T1F= sess;{void*_T50[2];
# 983
_T50[0]= r;({__typeof__(Cyc_Tcutil_rgns_of(sess,et))_T51=Cyc_Tcutil_rgns_of(sess,et);_T50[1]= _T51;});_T21= _tag_fat(_T50,sizeof(void*),2);_T20= Cyc_List_list(_T21);}_T22= Cyc_Absyn_join_eff(_T20);_T23= Cyc_Tcutil_normalize_effect(_T1F,_T22);return _T23;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T50=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T48;_T24= _T50->f1;_T4F= _T24.elt_type;}{void*et=_T4F;_T25= sess;_T26= 
# 985
Cyc_Tcutil_rgns_of(sess,et);_T27= Cyc_Tcutil_normalize_effect(_T25,_T26);return _T27;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T50=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T48;_T4D= _T50->f3;}{struct Cyc_List_List*fs=_T4D;_T28= sess;_T29= & Cyc_Tcutil_rgns_of_field__fn;_T2A= sess;_T2B= (void*)_T2A;_T2C= fs;_T2D= 
# 987
Cyc_List_map_c(_T29,_T2B,_T2C);_T2E= Cyc_Absyn_join_eff(_T2D);_T2F= Cyc_Tcutil_normalize_effect(_T28,_T2E);return _T2F;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T50=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T48;_T30= _T50->f1;_T4D= _T30.tvars;_T31= _T50->f1;_T4F= _T31.effect;_T32= _T50->f1;_T4C= _T32.ret_tqual;_T33= _T50->f1;_T4E= _T33.ret_type;_T34= _T50->f1;_T4B= _T34.args;_T35= _T50->f1;_T4A= _T35.cyc_varargs;_T36= _T50->f1;_T49= _T36.qual_bnd;}{struct Cyc_List_List*tvs=_T4D;void*eff=_T4F;struct Cyc_Absyn_Tqual rt_tq=_T4C;void*rt=_T4E;struct Cyc_List_List*args=_T4B;struct Cyc_Absyn_VarargInfo*cyc_varargs=_T4A;struct Cyc_List_List*rpo=_T49;_T37= sess;_T38= & Cyc_Tcutil_region_free_subst__fn;_T39= tvs;_T3A= 
# 996
Cyc_List_map(_T38,_T39);_T3B= _check_null(eff);{void*e=Cyc_Tcutil_substitute(_T37,_T3A,_T3B);_T3C= 
Cyc_Tcutil_normalize_effect(sess,e);return _T3C;}}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T50=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T48;_T4D= _T50->f2;}{struct Cyc_List_List*ts=_T4D;_T3D= sess;_T3E= & Cyc_Tcutil_rgns_of__fn;_T3F= sess;_T40= (void*)_T3F;_T41= ts;_T42= 
# 999
Cyc_List_map_c(_T3E,_T40,_T41);_T43= Cyc_Absyn_join_eff(_T42);_T44= Cyc_Tcutil_normalize_effect(_T3D,_T43);return _T44;}case 10:{struct Cyc_Warn_String_Warn_Warg_struct _T50;_T50.tag= 0;
# 1001
({__typeof__(_tag_fat("typedecl in rgns_of",sizeof(char),20U))_T51=_tag_fat("typedecl in rgns_of",sizeof(char),20U);_T50.f1= _T51;});_T45= _T50;}{struct Cyc_Warn_String_Warn_Warg_struct _T50=_T45;void*_T51[1];_T51[0]= & _T50;_T46= _tag_fat(_T51,sizeof(void*),1);Cyc_Warn_impos2(_T46);}case 9: goto _LL1E;default: _LL1E: _T47= Cyc_Absyn_empty_effect;
# 1004
return _T47;};}
# 1011
static void*Cyc_Tcutil_normalize_effect_dups(struct Cyc_Session_Session*sess,void*e){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;struct Cyc_List_List**_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_List_List*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;int*_T15;int _T16;struct Cyc_List_List*_T17;_Bool _T18;void*_T19;struct Cyc_List_List**_T1A;struct Cyc_List_List*_T1B;void*_T1C;int*_T1D;int _T1E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F;void*_T20;int*_T21;int _T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List**_T25;void*_T26;void*_T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_List_List*_T2B;int*_T2C;unsigned _T2D;void*_T2E;void*_T2F;void*_T30;
e= Cyc_Absyn_compress(e);{void*_T31;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLE1;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= e;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= & _TA->f2;_T31= (struct Cyc_List_List**)_TB;}{struct Cyc_List_List**es=_T31;
# 1015
_Bool redo_join=(_Bool)0;_TC= es;{
struct Cyc_List_List*effs=*_TC;_TLE7: if(effs!=0)goto _TLE5;else{goto _TLE6;}
_TLE5: _TD= effs;{void*eff=_TD->hd;_TE= effs;_TF= 
Cyc_Tcutil_normalize_effect(sess,eff);({__typeof__(Cyc_Absyn_compress(_TF))_T32=Cyc_Absyn_compress(_TF);_TE->hd= _T32;});_T10= effs;{
void*_T32=_T10->hd;_T11= (int*)_T32;_T12= *_T11;if(_T12!=0)goto _TLE8;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;if(_T16!=9)goto _TLEA;
# 1026
redo_join= (_Bool)1;goto _LL7;_TLEA: goto _LLA;_TLE8: _LLA: goto _LL7;_LL7:;}}_T17= effs;
# 1016
effs= _T17->tl;goto _TLE7;_TLE6:;}_T18= redo_join;
# 1032
if(_T18)goto _TLEC;else{goto _TLEE;}
_TLEE: _T19= e;return _T19;_TLEC: {
struct Cyc_List_List*effects=0;_T1A= es;{
struct Cyc_List_List*effs=*_T1A;_TLF2: if(effs!=0)goto _TLF0;else{goto _TLF1;}
_TLF0: _T1B= effs;_T1C= _T1B->hd;{void*_T32=Cyc_Absyn_compress(_T1C);void*_T33;_T1D= (int*)_T32;_T1E= *_T1D;if(_T1E!=0)goto _TLF3;_T1F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T20= _T1F->f1;_T21= (int*)_T20;_T22= *_T21;if(_T22!=9)goto _TLF5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T33= _T34->f2;}{struct Cyc_List_List*nested_effs=_T33;
# 1038
effects= Cyc_List_revappend(nested_effs,effects);goto _LLC;}_TLF5: goto _LLF;_TLF3: _LLF: _T33= _T32;{void*e=_T33;{struct Cyc_List_List*_T34=_cycalloc(sizeof(struct Cyc_List_List));
# 1047
_T34->hd= e;_T34->tl= effects;_T23= (struct Cyc_List_List*)_T34;}effects= _T23;goto _LLC;}_LLC:;}_T24= effs;
# 1035
effs= _T24->tl;goto _TLF2;_TLF1:;}_T25= es;
# 1050
({__typeof__(Cyc_List_imp_rev(effects))_T32=Cyc_List_imp_rev(effects);*_T25= _T32;});_T26= e;
return _T26;}}case 10: _T27= e;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T29= _T28->f2;if(_T29==0)goto _TLF7;_T2A= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2B= _T32->f2;{struct Cyc_List_List _T33=*_T2B;_T31= _T33.hd;}}{void*t=_T31;
# 1053
void*_T32=Cyc_Absyn_compress(t);_T2C= (int*)_T32;_T2D= *_T2C;switch(_T2D){case 1: goto _LL15;case 2: _LL15: _T2E= e;
# 1056
return _T2E;default: _T2F= 
# 1058
Cyc_Tcutil_rgns_of(sess,t);return _T2F;};}goto _TLF8;_TLF7: goto _LL5;_TLF8:;default: goto _LL5;}goto _TLE2;_TLE1: _LL5: _T30= e;
# 1061
return _T30;_TLE2:;}}
# 1064
static void Cyc_Tcutil_imp_remove_dups(const struct _CycFn*,struct Cyc_List_List*);extern int Cyc_Tcutil_typecmp(void*,void*);void* __attribute__((weak )) Cyc_Tcutil_typecmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_typecmp(a0,a1));}const struct _CycFn Cyc_Tcutil_typecmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_typecmp__entry,(void(*)(void))Cyc_Tcutil_typecmp};
void*Cyc_Tcutil_normalize_effect(struct Cyc_Session_Session*sess,void*e){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;void*_TB;
e= Cyc_Tcutil_normalize_effect_dups(sess,e);{struct Cyc_List_List*_TC;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLFA;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TLFC;_T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TC= _TD->f2;}{struct Cyc_List_List*l=_TC;_T9= & Cyc_Tcutil_typecmp__fn;_TA= l;
# 1069
Cyc_Tcutil_imp_remove_dups(_T9,_TA);goto _LL4;}_TLFC: goto _LL3;_TLFA: _LL3: _LL4: _TB= e;
# 1072
return _TB;;}}
# 1076
static _Bool Cyc_Tcutil_type_equals(void*t1,void*t2){int _T0;int _T1;_Bool _T2;_T0= Cyc_Tcutil_typecmp(t1,t2);_T1= _T0==0;_T2= (_Bool)_T1;return _T2;}
# 1079
static void*Cyc_Tcutil_dummy_fntype(void*eff){struct Cyc_Absyn_FnType_Absyn_Type_struct*_T0;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T5;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T7;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TC;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T10;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T11;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T12;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T13;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T14;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T15;void*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Tqual _T19;void*_T1A;void*_T1B;void*_T1C;void*_T1D;
struct Cyc_Absyn_FnType_Absyn_Type_struct*fntype;fntype= _cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T0= fntype;_T0->tag= 6;_T1= fntype;_T1->f1.tvars= 0;_T2= fntype;
_T2->f1.effect= eff;_T3= fntype;
({__typeof__(Cyc_Absyn_empty_tqual(0U))_T1E=Cyc_Absyn_empty_tqual(0U);_T3->f1.ret_tqual= _T1E;});_T4= fntype;
_T4->f1.ret_type= Cyc_Absyn_void_type;_T5= fntype;
_T5->f1.args= 0;_T6= fntype;
_T6->f1.c_varargs= (_Bool)0;_T7= fntype;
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
# 1107
_Bool Cyc_Tcutil_type_in_effect(struct Cyc_Session_Session*sess,_Bool may_constrain_evars,void*t,void*e){struct Cyc_Session_Session*_T0;void*_T1;void*_T2;int*_T3;unsigned _T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;int*_T8;unsigned _T9;_Bool _TA;_Bool _TB;int _TC;int _TD;_Bool _TE;void*_TF;struct Cyc_Session_Session*_T10;_Bool _T11;void*_T12;struct Cyc_List_List*_T13;void*_T14;_Bool _T15;_Bool _T16;struct Cyc_List_List*_T17;_Bool _T18;void*_T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_List_List*_T1D;_Bool _T1E;_Bool _T1F;_Bool _T20;int*_T21;int _T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct _tuple14 _T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;int*_T2F;int _T30;void*_T31;void*_T32;_Bool _T33;int _T34;_Bool _T35;_Bool _T36;void*_T37;void*_T38;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T39;void**_T3A;struct Cyc_Core_Opt*_T3B;void*_T3C;struct Cyc_Absyn_Kind*_T3D;enum Cyc_Absyn_KindQual _T3E;int _T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct _fat_ptr _T41;_Bool _T42;_Bool _T43;struct Cyc_Session_Session*_T44;struct Cyc_Core_Opt*_T45;struct Cyc_Core_Opt*_T46;struct Cyc_Core_Opt*_T47;struct Cyc_Session_Session*_T48;void*_T49;struct _RegionHandle*_T4A;struct Cyc_Core_Opt*_T4B;void*_T4C;struct Cyc_List_List*_T4D;void*_T4E;struct Cyc_List_List*_T4F;struct _fat_ptr _T50;void**_T51;_Bool _T52;int _T53;int _T54;_Bool _T55;
t= Cyc_Absyn_compress(t);_T0= sess;_T1= 
Cyc_Absyn_compress(e);e= Cyc_Tcutil_normalize_effect(_T0,_T1);{struct Cyc_Core_Opt*_T56;struct Cyc_Core_Opt*_T57;void*_T58;_T2= e;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: _T5= e;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T7= _T6->f1;_T8= (int*)_T7;_T9= *_T8;switch(_T9){case 6: _TA= may_constrain_evars;
# 1113
if(!_TA)goto _TL100;_TB= 
Cyc_Unify_unify(sess,t,Cyc_Absyn_heap_rgn_type);return _TB;_TL100: _TC= 
Cyc_Tcutil_typecmp(t,Cyc_Absyn_heap_rgn_type);_TD= _TC==0;_TE= (_Bool)_TD;return _TE;case 9: _TF= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T59=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T58= _T59->f2;}{struct Cyc_List_List*es=_T58;
# 1117
_TL105: if(es!=0)goto _TL103;else{goto _TL104;}
_TL103: _T10= sess;_T11= may_constrain_evars;_T12= t;_T13= es;_T14= _T13->hd;_T15= Cyc_Tcutil_type_in_effect(_T10,_T11,_T12,_T14);if(!_T15)goto _TL106;_T16= (_Bool)1;
return _T16;_TL106: _T17= es;
# 1117
es= _T17->tl;goto _TL105;_TL104: _T18= (_Bool)0;
# 1120
return _T18;}case 10: _T19= e;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19;_T1B= _T1A->f2;if(_T1B==0)goto _TL108;_T1C= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T59=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1D= _T59->f2;{struct Cyc_List_List _T5A=*_T1D;_T58= _T5A.hd;}}{void*t2=_T58;
# 1122
t2= Cyc_Absyn_compress(t2);
if(t!=t2)goto _TL10A;_T1E= (_Bool)1;
return _T1E;_TL10A: _T1F= may_constrain_evars;
if(!_T1F)goto _TL10C;_T20= 
Cyc_Unify_unify(sess,t,t2);return _T20;_TL10C: {
void*_T59=Cyc_Tcutil_rgns_of(sess,t);void*_T5A;_T21= (int*)_T59;_T22= *_T21;if(_T22!=0)goto _TL10E;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T59;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=10)goto _TL110;_T27= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T59;_T28= _T27->f2;if(_T28==0)goto _TL112;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T59;_T29= _T5B->f2;{struct Cyc_List_List _T5C=*_T29;_T5A= _T5C.hd;}}{void*t3=_T5A;{struct _tuple14 _T5B;
# 1129
({__typeof__(Cyc_Absyn_compress(t3))_T5C=Cyc_Absyn_compress(t3);_T5B.f0= _T5C;});_T5B.f1= t2;_T2A= _T5B;}{struct _tuple14 _T5B=_T2A;struct Cyc_Absyn_Tvar*_T5C;struct Cyc_Absyn_Tvar*_T5D;_T2B= _T5B.f0;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=2)goto _TL114;_T2E= _T5B.f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=2)goto _TL116;_T31= _T5B.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T31;_T5D= _T5E->f1;}_T32= _T5B.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T32;_T5C= _T5E->f1;}{struct Cyc_Absyn_Tvar*tv1=_T5D;struct Cyc_Absyn_Tvar*tv2=_T5C;_T33= 
# 1131
Cyc_Unify_unify(sess,t,t2);return _T33;}_TL116: goto _LL13;_TL114: _LL13: _T34= t3==t2;_T35= (_Bool)_T34;
# 1133
return _T35;;}}goto _TL113;_TL112: goto _LLE;_TL113: goto _TL111;_TL110: goto _LLE;_TL111: goto _TL10F;_TL10E: _LLE: _T5A= _T59;{void*e2=_T5A;_T36= 
# 1136
Cyc_Tcutil_type_in_effect(sess,may_constrain_evars,t,e2);return _T36;}_TL10F:;}}goto _TL109;_TL108: goto _LL9;_TL109:;default: goto _LL9;};case 1: _T37= e;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T59=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T37;_T57= _T59->f1;_T38= e;_T39= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T38;_T3A= & _T39->f2;_T58= (void**)_T3A;_T56= _T59->f4;}{struct Cyc_Core_Opt*k=_T57;void**p=(void**)_T58;struct Cyc_Core_Opt*s=_T56;
# 1139
if(k==0)goto _TL11A;else{goto _TL11B;}_TL11B: _T3B= k;_T3C= _T3B->v;_T3D= (struct Cyc_Absyn_Kind*)_T3C;_T3E= _T3D->kind;_T3F= (int)_T3E;if(_T3F!=4)goto _TL11A;else{goto _TL118;}
_TL11A:{struct Cyc_Warn_String_Warn_Warg_struct _T59;_T59.tag= 0;({__typeof__(_tag_fat("effect evar has wrong kind",sizeof(char),27U))_T5A=_tag_fat("effect evar has wrong kind",sizeof(char),27U);_T59.f1= _T5A;});_T40= _T59;}{struct Cyc_Warn_String_Warn_Warg_struct _T59=_T40;void*_T5A[1];_T5A[0]= & _T59;_T41= _tag_fat(_T5A,sizeof(void*),1);Cyc_Warn_impos2(_T41);}goto _TL119;_TL118: _TL119: _T42= may_constrain_evars;
if(_T42)goto _TL11C;else{goto _TL11E;}
_TL11E: _T43= (_Bool)0;return _T43;_TL11C: _T44= sess;_T45= & Cyc_Kinds_eko;_T46= (struct Cyc_Core_Opt*)_T45;_T47= s;{
# 1145
void*ev=Cyc_Absyn_new_evar(_T44,_T46,_T47);_T48= sess;_T49= ev;_T4A= Cyc_Core_heap_region;_T4B= 
# 1148
_check_null(s);_T4C= _T4B->v;_T4D= (struct Cyc_List_List*)_T4C;_T4E= t;Cyc_Unify_occurs(_T48,_T49,_T4A,_T4D,_T4E);{void*_T59[2];
_T59[0]= ev;({__typeof__(Cyc_Absyn_regionsof_eff(t))_T5A=Cyc_Absyn_regionsof_eff(t);_T59[1]= _T5A;});_T50= _tag_fat(_T59,sizeof(void*),2);_T4F= Cyc_List_list(_T50);}{void*new_typ=Cyc_Absyn_join_eff(_T4F);_T51= p;
*_T51= new_typ;_T52= (_Bool)1;
return _T52;}}}default: _LL9: _T53= 
# 1153
Cyc_Tcutil_typecmp(t,e);_T54= _T53==0;_T55= (_Bool)_T54;return _T55;};}}void* __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 1159
static _Bool Cyc_Tcutil_variable_in_effect(struct Cyc_Session_Session*sess,_Bool may_constrain_evars,struct Cyc_Absyn_Tvar*v,void*e){void*_T0;int*_T1;unsigned _T2;void*_T3;int _T4;int _T5;_Bool _T6;void*_T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;struct Cyc_Session_Session*_TD;_Bool _TE;struct Cyc_Absyn_Tvar*_TF;struct Cyc_List_List*_T10;void*_T11;_Bool _T12;_Bool _T13;struct Cyc_List_List*_T14;_Bool _T15;void*_T16;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_List_List*_T1A;int*_T1B;int _T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;int*_T1F;int _T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;_Bool _T24;_Bool _T25;int*_T26;int _T27;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T28;void**_T29;struct Cyc_Session_Session*_T2A;struct Cyc_Core_Opt*_T2B;struct Cyc_Core_Opt*_T2C;struct Cyc_Core_Opt*_T2D;const struct _CycFn*_T2E;struct Cyc_Core_Opt*_T2F;void*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Tvar*_T32;void*_T33;_Bool _T34;_Bool _T35;void**_T36;struct Cyc_List_List*_T37;struct _fat_ptr _T38;void*_T39;_Bool _T3A;_Bool _T3B;_Bool _T3C;void*_T3D;void*_T3E;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3F;void**_T40;struct Cyc_Core_Opt*_T41;void*_T42;struct Cyc_Absyn_Kind*_T43;enum Cyc_Absyn_KindQual _T44;int _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct _fat_ptr _T47;_Bool _T48;_Bool _T49;struct Cyc_Session_Session*_T4A;struct Cyc_Core_Opt*_T4B;struct Cyc_Core_Opt*_T4C;struct Cyc_Core_Opt*_T4D;const struct _CycFn*_T4E;struct Cyc_Core_Opt*_T4F;void*_T50;struct Cyc_List_List*_T51;struct Cyc_Absyn_Tvar*_T52;void*_T53;_Bool _T54;_Bool _T55;struct Cyc_List_List*_T56;struct _fat_ptr _T57;void**_T58;_Bool _T59;_Bool _T5A;
# 1161
e= Cyc_Absyn_compress(e);{struct Cyc_Core_Opt*_T5B;struct Cyc_Core_Opt*_T5C;void*_T5D;_T0= e;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= e;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T5D= _T5E->f1;}{struct Cyc_Absyn_Tvar*v2=_T5D;_T4= 
# 1164
Cyc_Absyn_tvar_cmp(v,v2);_T5= _T4==0;_T6= (_Bool)_T5;return _T6;}case 0: _T7= e;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 9: _TC= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_T5D= _T5E->f2;}{struct Cyc_List_List*es=_T5D;
# 1166
_TL124: if(es!=0)goto _TL122;else{goto _TL123;}
_TL122: _TD= sess;_TE= may_constrain_evars;_TF= v;_T10= es;_T11= _T10->hd;_T12= Cyc_Tcutil_variable_in_effect(_TD,_TE,_TF,_T11);if(!_T12)goto _TL125;_T13= (_Bool)1;
return _T13;_TL125: _T14= es;
# 1166
es= _T14->tl;goto _TL124;_TL123: _T15= (_Bool)0;
# 1169
return _T15;}case 10: _T16= e;_T17= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T18= _T17->f2;if(_T18==0)goto _TL127;_T19= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19;_T1A= _T5E->f2;{struct Cyc_List_List _T5F=*_T1A;_T5D= _T5F.hd;}}{void*t=_T5D;
# 1171
void*_T5E=Cyc_Tcutil_rgns_of(sess,t);void*_T5F;_T1B= (int*)_T5E;_T1C= *_T1B;if(_T1C!=0)goto _TL129;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5E;_T1E= _T1D->f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=10)goto _TL12B;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5E;_T22= _T21->f2;if(_T22==0)goto _TL12D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T60=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5E;_T23= _T60->f2;{struct Cyc_List_List _T61=*_T23;_T5F= _T61.hd;}}{void*t2=_T5F;_T24= may_constrain_evars;
# 1173
if(_T24)goto _TL12F;else{goto _TL131;}
_TL131: _T25= (_Bool)0;return _T25;_TL12F: {
void*_T60=Cyc_Absyn_compress(t2);struct Cyc_Core_Opt*_T61;void*_T62;struct Cyc_Core_Opt*_T63;_T26= (int*)_T60;_T27= *_T26;if(_T27!=1)goto _TL132;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T64=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T60;_T63= _T64->f1;_T28= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T60;_T29= & _T28->f2;_T62= (void**)_T29;_T61= _T64->f4;}{struct Cyc_Core_Opt*k=_T63;void**p=(void**)_T62;struct Cyc_Core_Opt*s=_T61;_T2A= sess;_T2B= & Cyc_Kinds_eko;_T2C= (struct Cyc_Core_Opt*)_T2B;_T2D= s;{
# 1180
void*ev=Cyc_Absyn_new_evar(_T2A,_T2C,_T2D);_T2E= & Cyc_Tcutil_fast_tvar_cmp__fn;_T2F= 
# 1182
_check_null(s);_T30= _T2F->v;_T31= (struct Cyc_List_List*)_T30;_T32= v;_T33= (void*)_T32;_T34= Cyc_List_mem(_T2E,_T31,_T33);if(_T34)goto _TL134;else{goto _TL136;}
_TL136: _T35= (_Bool)0;return _T35;_TL134: _T36= p;{void*_T64[2];
_T64[0]= ev;({__typeof__(Cyc_Absyn_var_type(v))_T65=Cyc_Absyn_var_type(v);_T64[1]= _T65;});_T38= _tag_fat(_T64,sizeof(void*),2);_T37= Cyc_List_list(_T38);}_T39= Cyc_Absyn_join_eff(_T37);({__typeof__(Cyc_Tcutil_dummy_fntype(_T39))_T64=Cyc_Tcutil_dummy_fntype(_T39);*_T36= _T64;});_T3A= (_Bool)1;
return _T3A;}}_TL132: _T3B= (_Bool)0;
# 1187
return _T3B;;}}goto _TL12E;_TL12D: goto _LLE;_TL12E: goto _TL12C;_TL12B: goto _LLE;_TL12C: goto _TL12A;_TL129: _LLE: _T5F= _T5E;{void*e2=_T5F;_T3C= 
# 1190
Cyc_Tcutil_variable_in_effect(sess,may_constrain_evars,v,e2);return _T3C;}_TL12A:;}goto _TL128;_TL127: goto _LL9;_TL128:;default: goto _LL9;};case 1: _T3D= e;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3D;_T5C= _T5E->f1;_T3E= e;_T3F= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3E;_T40= & _T3F->f2;_T5D= (void**)_T40;_T5B= _T5E->f4;}{struct Cyc_Core_Opt*k=_T5C;void**p=(void**)_T5D;struct Cyc_Core_Opt*s=_T5B;
# 1193
if(k==0)goto _TL139;else{goto _TL13A;}_TL13A: _T41= k;_T42= _T41->v;_T43= (struct Cyc_Absyn_Kind*)_T42;_T44= _T43->kind;_T45= (int)_T44;if(_T45!=4)goto _TL139;else{goto _TL137;}
_TL139:{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;({__typeof__(_tag_fat("effect evar has wrong kind",sizeof(char),27U))_T5F=_tag_fat("effect evar has wrong kind",sizeof(char),27U);_T5E.f1= _T5F;});_T46= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T46;void*_T5F[1];_T5F[0]= & _T5E;_T47= _tag_fat(_T5F,sizeof(void*),1);Cyc_Warn_impos2(_T47);}goto _TL138;_TL137: _TL138: _T48= may_constrain_evars;
if(_T48)goto _TL13B;else{goto _TL13D;}
_TL13D: _T49= (_Bool)0;return _T49;_TL13B: _T4A= sess;_T4B= & Cyc_Kinds_eko;_T4C= (struct Cyc_Core_Opt*)_T4B;_T4D= s;{
# 1199
void*ev=Cyc_Absyn_new_evar(_T4A,_T4C,_T4D);_T4E= & Cyc_Tcutil_fast_tvar_cmp__fn;_T4F= 
# 1201
_check_null(s);_T50= _T4F->v;_T51= (struct Cyc_List_List*)_T50;_T52= v;_T53= (void*)_T52;_T54= Cyc_List_mem(_T4E,_T51,_T53);if(_T54)goto _TL13E;else{goto _TL140;}
_TL140: _T55= (_Bool)0;return _T55;_TL13E:{void*_T5E[2];
_T5E[0]= ev;({__typeof__(Cyc_Absyn_var_type(v))_T5F=Cyc_Absyn_var_type(v);_T5E[1]= _T5F;});_T57= _tag_fat(_T5E,sizeof(void*),2);_T56= Cyc_List_list(_T57);}{void*new_typ=Cyc_Absyn_join_eff(_T56);_T58= p;
*_T58= new_typ;_T59= (_Bool)1;
return _T59;}}}default: _LL9: _T5A= (_Bool)0;
# 1207
return _T5A;};}}
# 1212
static _Bool Cyc_Tcutil_evar_in_effect(struct Cyc_Session_Session*sess,void*evar,void*e){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Session_Session*_T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;_Bool _TD;_Bool _TE;struct Cyc_List_List*_TF;_Bool _T10;void*_T11;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_List_List*_T15;int*_T16;int _T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;_Bool _T1F;_Bool _T20;int _T21;_Bool _T22;_Bool _T23;
e= Cyc_Absyn_compress(e);{void*_T24;_T0= e;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T24= _T25->f2;}{struct Cyc_List_List*es=_T24;
# 1216
_TL146: if(es!=0)goto _TL144;else{goto _TL145;}
_TL144: _T9= sess;_TA= evar;_TB= es;_TC= _TB->hd;_TD= Cyc_Tcutil_evar_in_effect(_T9,_TA,_TC);if(!_TD)goto _TL147;_TE= (_Bool)1;
return _TE;_TL147: _TF= es;
# 1216
es= _TF->tl;goto _TL146;_TL145: _T10= (_Bool)0;
# 1219
return _T10;}case 10: _T11= e;_T12= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T13= _T12->f2;if(_T13==0)goto _TL149;_T14= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T15= _T25->f2;{struct Cyc_List_List _T26=*_T15;_T24= _T26.hd;}}{void*t=_T24;
# 1221
void*_T25=Cyc_Tcutil_rgns_of(sess,t);void*_T26;_T16= (int*)_T25;_T17= *_T16;if(_T17!=0)goto _TL14B;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=10)goto _TL14D;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T1D= _T1C->f2;if(_T1D==0)goto _TL14F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T1E= _T27->f2;{struct Cyc_List_List _T28=*_T1E;_T26= _T28.hd;}}{void*t2=_T26;_T1F= (_Bool)0;
# 1223
return _T1F;}_TL14F: goto _LLC;_TL14D: goto _LLC;_TL14B: _LLC: _T26= _T25;{void*e2=_T26;_T20= 
# 1225
Cyc_Tcutil_evar_in_effect(sess,evar,e2);return _T20;};}goto _TL14A;_TL149: goto _LL7;_TL14A:;default: goto _LL7;};case 1: _T21= evar==e;_T22= (_Bool)_T21;
# 1228
return _T22;default: _LL7: _T23= (_Bool)0;
# 1230
return _T23;};}}struct _try_env1B5{int exit;_Bool ret;struct Cyc_Session_Session**v0;void**v1;struct Cyc_Core_Opt**v2;struct Cyc_List_List**v3;void***v4;};static void _try_body1B5(void*env_void){void*_T0;struct _try_env1B5*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env1B5*_T4;void**_T5;void*_T6;struct _RegionHandle*_T7;struct _try_env1B5*_T8;struct Cyc_Core_Opt**_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Core_Opt*_TB;void*_TC;struct Cyc_List_List*_TD;struct _try_env1B5*_TE;struct Cyc_List_List**_TF;struct Cyc_List_List*_T10;void*_T11;struct _try_env1B5*_T12;void***_T13;void**_T14;struct _try_env1B5*_T15;struct Cyc_List_List**_T16;struct Cyc_List_List*_T17;struct _try_env1B5*_T18;struct _try_env1B5*_T19;_T0= env_void;{struct _try_env1B5*env=(struct _try_env1B5*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= Cyc_Core_heap_region;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= 
# 1242
_check_null(_TA);_TC= _TB->v;_TD= (struct Cyc_List_List*)_TC;_TE= env;_TF= _TE->v3;_T10= *_TF;_T11= _T10->hd;Cyc_Unify_occurs(_T3,_T6,_T7,_TD,_T11);_T12= env;_T13= _T12->v4;_T14= *_T13;_T15= env;_T16= _T15->v3;_T17= *_T16;
*_T14= _T17->hd;{_Bool _T1A=(_Bool)1;_npop_handler(0);_T18= env;_T18->ret= _T1A;_T19= env;_T19->exit= 1;return;}_pop_handler();}}
# 1235
static _Bool Cyc_Tcutil_unify_effect_component(struct Cyc_Session_Session*sess,void*ev,void*eff){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5;void**_T6;void*_T7;int*_T8;int _T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;void*_TF;void(*_T10)(void*env_void);struct _try_env1B5*_T11;int _T12;void*_T13;int _T14;_Bool _T15;struct Cyc_List_List*_T16;_Bool _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;_Bool _T1A;{struct Cyc_Core_Opt*_T1B;void*_T1C;_T0= ev;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL151;_T3= ev;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T3;_T4= ev;_T5= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T4;_T6= & _T5->f2;_T1C= (void**)_T6;_T1B= _T1D->f4;}{void**p=(void**)_T1C;struct Cyc_Core_Opt*s=_T1B;{struct Cyc_List_List*_T1D;_T7= eff;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL153;_TA= eff;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=9)goto _TL155;_TF= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T1D= _T1E->f2;}{struct Cyc_List_List*l=_T1D;
# 1240
_TL15A: if(l!=0)goto _TL158;else{goto _TL159;}
_TL158:{struct _try_env1B5 _T1E;_T1E.exit= 0;_T1E.v0= & sess;_T1E.v1= & ev;_T1E.v2= & s;_T1E.v3= & l;_T1E.v4= & p;_T10= _try_body1B5;_T11= & _T1E;_T12= _cyc_try(_T10,_T11);if(!_T12)goto _TL15B;_T13= Cyc_Core_get_exn_thrown();{void*_T1F=(void*)_T13;goto _LLA;_LLA:;}goto _TL15C;_TL15B: _T14= _T1E.exit;if(_T14!=1)goto _TL15D;_T15= _T1E.ret;return _T15;_TL15D: _TL15C:;}_T16= l;
# 1240
l= _T16->tl;goto _TL15A;_TL159: goto _LL5;}_TL155: goto _LL8;_TL153: _LL8: _T17= (_Bool)0;
# 1253
return _T17;_LL5:;}goto _LL0;}_TL151: _T18= 
# 1257
_tag_fat("unify_effect_component expects an Evar",sizeof(char),39U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T18,_T19);_LL0:;}_T1A= (_Bool)0;
# 1259
return _T1A;}struct _try_env1C6{int exit;_Bool ret;struct Cyc_Session_Session**v0;void**v1;struct Cyc_Core_Opt**v2;void**v3;void***v4;};static void _try_body1C6(void*env_void){void*_T0;struct _try_env1C6*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env1C6*_T4;void**_T5;void*_T6;struct _RegionHandle*_T7;struct _try_env1C6*_T8;struct Cyc_Core_Opt**_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Core_Opt*_TB;void*_TC;struct Cyc_List_List*_TD;struct _try_env1C6*_TE;void**_TF;void*_T10;struct _try_env1C6*_T11;void***_T12;void**_T13;struct _try_env1C6*_T14;void**_T15;struct _try_env1C6*_T16;struct _try_env1C6*_T17;_T0= env_void;{struct _try_env1C6*env=(struct _try_env1C6*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= Cyc_Core_heap_region;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= 
# 1310
_check_null(_TA);_TC= _TB->v;_TD= (struct Cyc_List_List*)_TC;_TE= env;_TF= _TE->v3;_T10= *_TF;Cyc_Unify_occurs(_T3,_T6,_T7,_TD,_T10);_T11= env;_T12= _T11->v4;_T13= *_T12;_T14= env;_T15= _T14->v3;
*_T13= *_T15;{_Bool _T18=(_Bool)1;_npop_handler(0);_T16= env;_T16->ret= _T18;_T17= env;_T17->exit= 1;return;}_pop_handler();}}
# 1271
_Bool Cyc_Tcutil_subset_effect(struct Cyc_Session_Session*sess,_Bool may_constrain_evars,void*e1,void*e2){_Bool _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;_Bool _T9;void*_TA;struct Cyc_Session_Session*_TB;_Bool _TC;struct Cyc_List_List*_TD;void*_TE;void*_TF;_Bool _T10;_Bool _T11;struct Cyc_List_List*_T12;_Bool _T13;void*_T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;int*_T19;int _T1A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1B;void*_T1C;int*_T1D;int _T1E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F;struct Cyc_List_List*_T20;struct Cyc_List_List*_T21;int _T22;_Bool _T23;int _T24;_Bool _T25;int _T26;_Bool _T27;_Bool _T28;_Bool _T29;void*_T2A;_Bool _T2B;void*_T2C;void*_T2D;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T2E;void**_T2F;_Bool _T30;_Bool _T31;_Bool _T32;_Bool _T33;_Bool _T34;void(*_T35)(void*env_void);struct _try_env1C6*_T36;int _T37;void*_T38;struct Cyc_Session_Session*_T39;_Bool _T3A;void*_T3B;void*_T3C;_Bool _T3D;void**_T3E;_Bool _T3F;_Bool _T40;int _T41;_Bool _T42;_Bool _T43;_Bool _T44;
# 1274
if(e1!=e2)goto _TL15F;_T0= (_Bool)1;
return _T0;_TL15F:
 e1= Cyc_Absyn_compress(e1);{struct Cyc_Core_Opt*_T45;void*_T46;_T1= e1;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= e1;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 6: _T9= 
# 1280
Cyc_Tcutil_type_in_effect(sess,may_constrain_evars,e1,e2);return _T9;case 9: _TA= e1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T46= _T47->f2;}{struct Cyc_List_List*es=_T46;
# 1282
_TL166: if(es!=0)goto _TL164;else{goto _TL165;}
_TL164: _TB= sess;_TC= may_constrain_evars;_TD= es;_TE= _TD->hd;_TF= e2;_T10= Cyc_Tcutil_subset_effect(_TB,_TC,_TE,_TF);if(_T10)goto _TL167;else{goto _TL169;}
_TL169: _T11= (_Bool)0;return _T11;_TL167: _T12= es;
# 1282
es= _T12->tl;goto _TL166;_TL165: _T13= (_Bool)1;
# 1285
return _T13;}case 10: _T14= e1;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T16= _T15->f2;if(_T16==0)goto _TL16A;_T17= e1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T18= _T47->f2;{struct Cyc_List_List _T48=*_T18;_T46= _T48.hd;}}{void*t=_T46;
# 1289
void*_T47=Cyc_Tcutil_rgns_of(sess,t);void*_T48;_T19= (int*)_T47;_T1A= *_T19;if(_T1A!=0)goto _TL16C;_T1B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T1C= _T1B->f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=10)goto _TL16E;_T1F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T20= _T1F->f2;if(_T20==0)goto _TL170;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T49=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T21= _T49->f2;{struct Cyc_List_List _T4A=*_T21;_T48= _T4A.hd;}}{void*t2=_T48;_T23= 
# 1294
Cyc_Tcutil_type_in_effect(sess,may_constrain_evars,t2,e2);if(!_T23)goto _TL172;_T22= 1;goto _TL173;_TL172: _T25= may_constrain_evars;
if(!_T25)goto _TL174;_T27= 
Cyc_Unify_unify(sess,t2,Cyc_Absyn_sint_type);if(!_T27)goto _TL176;_T26= 1;goto _TL177;_TL176: _T26= Cyc_Unify_unify(sess,t2,Cyc_Absyn_sintptr_type);_TL177: _T24= _T26;goto _TL175;_TL174: _T24= 0;_TL175: _T22= _T24;_TL173: _T28= (_Bool)_T22;
# 1294
return _T28;}_TL170: goto _LL10;_TL16E: goto _LL10;_TL16C: _LL10: _T48= _T47;{void*e=_T48;_T29= 
# 1298
Cyc_Tcutil_subset_effect(sess,may_constrain_evars,e,e2);return _T29;};}goto _TL16B;_TL16A: goto _LLB;_TL16B:;default: goto _LLB;};case 2: _T2A= e1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T47=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T2A;_T46= _T47->f1;}{struct Cyc_Absyn_Tvar*v=_T46;_T2B= 
# 1287
Cyc_Tcutil_variable_in_effect(sess,may_constrain_evars,v,e2);return _T2B;}case 1: _T2C= e1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T47=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2C;_T2D= e1;_T2E= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2D;_T2F= & _T2E->f2;_T46= (void**)_T2F;_T45= _T47->f4;}{void**p=(void**)_T46;struct Cyc_Core_Opt*s=_T45;
# 1301
_Bool evar_occurs=Cyc_Tcutil_evar_in_effect(sess,e1,e2);_T30= may_constrain_evars;
# 1303
if(_T30)goto _TL178;else{goto _TL17A;}_TL17A: _T31= evar_occurs;if(!_T31)goto _TL178;_T32= (_Bool)1;
return _T32;_TL178: _T33= may_constrain_evars;
# 1307
if(!_T33)goto _TL17B;_T34= evar_occurs;if(_T34)goto _TL17B;else{goto _TL17D;}
_TL17D: e2= Cyc_Tcutil_normalize_effect(sess,e2);{struct _try_env1C6 _T47;_T47.exit= 0;_T47.v0= & sess;_T47.v1= & e1;_T47.v2= & s;_T47.v3= & e2;_T47.v4= & p;_T35= _try_body1C6;_T36= & _T47;_T37= _cyc_try(_T35,_T36);if(!_T37)goto _TL17E;_T38= Cyc_Core_get_exn_thrown();{void*_T48=(void*)_T38;_T39= sess;_T3A= (_Bool)0;_T3B= Cyc_Absyn_heap_rgn_type;_T3C= e2;_T3D= 
# 1315
Cyc_Tcutil_type_in_effect(_T39,_T3A,_T3B,_T3C);if(!_T3D)goto _TL180;_T3E= p;
*_T3E= Cyc_Absyn_heap_rgn_type;_T3F= (_Bool)1;
return _T3F;
# 1319
_TL180: _T40= Cyc_Tcutil_unify_effect_component(sess,e1,e2);return _T40;;}goto _TL17F;_TL17E: _T41= _T47.exit;if(_T41!=1)goto _TL182;_T42= _T47.ret;return _T42;_TL182: _TL17F:;}goto _TL17C;_TL17B: _TL17C: _T43= (_Bool)0;
# 1323
return _T43;}default: _LLB: _T44= 
# 1325
Cyc_Tcutil_type_in_effect(sess,may_constrain_evars,e1,e2);return _T44;};}}
# 1330
static int Cyc_Tcutil_cmp_atomic_effect(struct Cyc_Session_Session*sess,void*t1,void*t2){struct _tuple14 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;int _T9;void*_TA;int*_TB;unsigned _TC;int _TD;void*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;void*_T13;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17;void*_T18;int*_T19;int _T1A;void*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;struct _tuple14 _T22;struct _tuple14 _T23;void*_T24;int*_T25;int _T26;void*_T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;void*_T29;int*_T2A;int _T2B;void*_T2C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D;struct Cyc_List_List*_T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;void*_T34;int*_T35;int _T36;void*_T37;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T38;struct Cyc_List_List*_T39;void*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_List_List*_T3D;int _T3E;int _T3F;void*_T40;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T41;struct Cyc_List_List*_T42;void*_T43;int*_T44;int _T45;void*_T46;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47;void*_T48;int*_T49;int _T4A;void*_T4B;int*_T4C;unsigned _T4D;void*_T4E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4F;void*_T50;int*_T51;unsigned _T52;int _T53;int _T54;void*_T55;void*_T56;struct Cyc_Absyn_Tvar*_T57;int _T58;struct Cyc_Absyn_Tvar*_T59;int _T5A;int _T5B;void*_T5C;int*_T5D;int _T5E;void*_T5F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T60;void*_T61;int*_T62;int _T63;void*_T64;int*_T65;int _T66;void*_T67;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T68;void*_T69;int*_T6A;int _T6B;void*_T6C;int*_T6D;int _T6E;void*_T6F;int*_T70;unsigned _T71;void*_T72;void*_T73;int _T74;struct Cyc_Warn_String_Warn_Warg_struct _T75;struct Cyc_Warn_Typ_Warn_Warg_struct _T76;struct Cyc_Warn_Typ_Warn_Warg_struct _T77;struct _fat_ptr _T78;{struct _tuple14 _T79;
({__typeof__(Cyc_Absyn_compress(t1))_T7A=Cyc_Absyn_compress(t1);_T79.f0= _T7A;});({__typeof__(Cyc_Absyn_compress(t2))_T7A=Cyc_Absyn_compress(t2);_T79.f1= _T7A;});_T0= _T79;}{struct _tuple14 _T79=_T0;int _T7A;int _T7B;struct Cyc_Absyn_Tvar*_T7C;struct Cyc_Absyn_Tvar*_T7D;void*_T7E;void*_T7F;_T1= _T79.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T79.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 6: _T9= - 1;
# 1333
return _T9;case 10: _TA= _T79.f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= - 1;
# 1339
return _TD;case 0: _TE= _T79.f1;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=6)goto _TL187;goto _LL9;_TL187: _T13= _T79.f0;_T14= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T15= _T14->f2;if(_T15==0)goto _TL189;_T16= _T79.f1;_T17= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T18= _T17->f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=10)goto _TL18B;_T1B= _T79.f1;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T1D= _T1C->f2;if(_T1D==0)goto _TL18D;_T1E= _T79.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T80=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1E;_T1F= _T80->f2;{struct Cyc_List_List _T81=*_T1F;_T7F= _T81.hd;}}_T20= _T79.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T80=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T21= _T80->f2;{struct Cyc_List_List _T81=*_T21;_T7E= _T81.hd;}}{void*tt1=_T7F;void*tt2=_T7E;{struct _tuple14 _T80;
# 1351
({__typeof__(Cyc_Tcutil_rgns_of(sess,tt1))_T81=Cyc_Tcutil_rgns_of(sess,tt1);_T80.f0= _T81;});({__typeof__(Cyc_Tcutil_rgns_of(sess,tt2))_T81=Cyc_Tcutil_rgns_of(sess,tt2);_T80.f1= _T81;});_T22= _T80;}{struct _tuple14 _T80=_T22;void*_T81;void*_T82;_T82= _T80.f0;_T81= _T80.f1;{void*rtt1=_T82;void*rtt2=_T81;{struct _tuple14 _T83;
_T83.f0= rtt1;_T83.f1= rtt2;_T23= _T83;}{struct _tuple14 _T83=_T23;void*_T84;void*_T85;_T24= _T83.f0;_T25= (int*)_T24;_T26= *_T25;if(_T26!=0)goto _TL18F;_T27= _T83.f0;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T29= _T28->f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=10)goto _TL191;_T2C= _T83.f0;_T2D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T2E= _T2D->f2;if(_T2E==0)goto _TL193;_T2F= _T83.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=0)goto _TL195;_T32= _T83.f1;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T34= _T33->f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=10)goto _TL197;_T37= _T83.f1;_T38= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T37;_T39= _T38->f2;if(_T39==0)goto _TL199;_T3A= _T83.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T86=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3A;_T3B= _T86->f2;{struct Cyc_List_List _T87=*_T3B;_T85= _T87.hd;}}_T3C= _T83.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T86=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3C;_T3D= _T86->f2;{struct Cyc_List_List _T87=*_T3D;_T84= _T87.hd;}}{void*ev1=_T85;void*ev2=_T84;_T3E= 
# 1354
Cyc_Tcutil_cmp_atomic_effect(sess,ev1,ev2);return _T3E;}_TL199: goto _LL1F;_TL197: goto _LL1F;_TL195: goto _LL1F;_TL193: goto _LL1F;_TL191: goto _LL1F;_TL18F: _LL1F: _T3F= 
# 1356
Cyc_Tcutil_cmp_atomic_effect(sess,rtt1,rtt2);return _T3F;;}}}}goto _TL18E;_TL18D: goto _LL17;_TL18E: goto _TL18C;_TL18B: goto _LL17;_TL18C: goto _TL18A;_TL189: goto _LL17;_TL18A:;case 2:
# 1343
 return 1;default: _T40= _T79.f0;_T41= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T40;_T42= _T41->f2;if(_T42==0)goto _TL19B;goto _LL17;_TL19B: goto _LL17;};default: _T43= _T79.f1;_T44= (int*)_T43;_T45= *_T44;if(_T45!=0)goto _TL19D;_T46= _T79.f1;_T47= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T48= _T47->f1;_T49= (int*)_T48;_T4A= *_T49;if(_T4A!=6)goto _TL19F;goto _LL9;_TL19F: goto _LL17;_TL19D: goto _LL17;};case 2: _T4B= _T79.f1;_T4C= (int*)_T4B;_T4D= *_T4C;switch(_T4D){case 0: _T4E= _T79.f1;_T4F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4E;_T50= _T4F->f1;_T51= (int*)_T50;_T52= *_T51;switch(_T52){case 10: _T53= - 1;
# 1335
return _T53;case 6: goto _LL9;default: goto _LL17;};case 1: _T54= - 1;
# 1337
return _T54;case 2: _T55= _T79.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T80=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T55;_T7D= _T80->f1;}_T56= _T79.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T80=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T56;_T7C= _T80->f1;}{struct Cyc_Absyn_Tvar*tv1=_T7D;struct Cyc_Absyn_Tvar*tv2=_T7C;_T57= tv1;_T58= _T57->identity;_T59= tv2;_T5A= _T59->identity;_T5B= _T58 - _T5A;
# 1349
return _T5B;}default: goto _LL17;};default: _T5C= _T79.f1;_T5D= (int*)_T5C;_T5E= *_T5D;if(_T5E!=0)goto _TL1A3;_T5F= _T79.f1;_T60= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5F;_T61= _T60->f1;_T62= (int*)_T61;_T63= *_T62;if(_T63!=6)goto _TL1A5;_LL9:
# 1341
 return 1;_TL1A5: _T64= _T79.f0;_T65= (int*)_T64;_T66= *_T65;if(_T66!=1)goto _TL1A7;_T67= _T79.f1;_T68= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T67;_T69= _T68->f1;_T6A= (int*)_T69;_T6B= *_T6A;if(_T6B!=10)goto _TL1A9;
# 1347
return 1;_TL1A9: goto _LL17;_TL1A7: goto _LL17;_TL1A3: _T6C= _T79.f0;_T6D= (int*)_T6C;_T6E= *_T6D;if(_T6E!=1)goto _TL1AB;_T6F= _T79.f1;_T70= (int*)_T6F;_T71= *_T70;switch(_T71){case 2:
# 1345
 return 1;case 1: _T72= _T79.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T80=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T72;_T7B= _T80->f3;}_T73= _T79.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T80=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T73;_T7A= _T80->f3;}{int ev1=_T7B;int ev2=_T7A;_T74= ev1 - ev2;
# 1359
return _T74;}default: goto _LL17;}goto _TL1AC;_TL1AB: _LL17:{struct Cyc_Warn_String_Warn_Warg_struct _T80;_T80.tag= 0;
# 1361
({__typeof__(_tag_fat("Cannot canonicalize effects that contain typedefs",sizeof(char),50U))_T81=_tag_fat("Cannot canonicalize effects that contain typedefs",sizeof(char),50U);_T80.f1= _T81;});_T75= _T80;}{struct Cyc_Warn_String_Warn_Warg_struct _T80=_T75;{struct Cyc_Warn_Typ_Warn_Warg_struct _T81;_T81.tag= 2;_T81.f1= t1;_T76= _T81;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T81=_T76;{struct Cyc_Warn_Typ_Warn_Warg_struct _T82;_T82.tag= 2;_T82.f1= t2;_T77= _T82;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T82=_T77;void*_T83[3];_T83[0]= & _T80;_T83[1]= & _T81;_T83[2]= & _T82;_T78= _tag_fat(_T83,sizeof(void*),3);Cyc_Warn_impos2(_T78);}}}_TL1AC:;};}}static _Bool Cyc_Tcutil_uncanonical_effect(void*);static void*Cyc_Tcutil_uncanonical_effect__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Tcutil_uncanonical_effect(a0));}static const struct _CycFn Cyc_Tcutil_uncanonical_effect__fn={(void(*)(void))Cyc_Tcutil_uncanonical_effect__entry,(void(*)(void))Cyc_Tcutil_uncanonical_effect};
# 1366
static _Bool Cyc_Tcutil_uncanonical_effect(void*a){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;const struct _CycFn*_T9;struct Cyc_List_List*_TA;_Bool _TB;_Bool _TC;_Bool _TD;struct Cyc_List_List*_TE;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= a;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 6: goto _LL4;case 10: _T8= a;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TE= _TF->f2;}{struct Cyc_List_List*l=_TE;_T9= & Cyc_Tcutil_uncanonical_effect__fn;_TA= l;_TB= 
# 1373
Cyc_List_exists(_T9,_TA);return _TB;}default: goto _LL9;};case 2: _LL4: goto _LL6;case 1: _LL6: _TC= (_Bool)0;
# 1371
return _TC;default: _LL9: _TD= (_Bool)1;
# 1375
return _TD;};}
# 1381
static struct Cyc_List_List*Cyc_Tcutil_sort_atomic_effects(struct Cyc_Session_Session*sess,struct Cyc_List_List*l){struct Cyc_Session_Session*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_List_List*_T3;void*_T4;int _T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Session_Session*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;int _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;
struct Cyc_List_List*sorted=0;
_TL1B3: if(l!=0)goto _TL1B1;else{goto _TL1B2;}
_TL1B1: if(sorted==0)goto _TL1B6;else{goto _TL1B7;}_TL1B7: _T0= sess;_T1= sorted;_T2= _T1->hd;_T3= l;_T4= _T3->hd;_T5= Cyc_Tcutil_cmp_atomic_effect(_T0,_T2,_T4);if(_T5 > 0)goto _TL1B6;else{goto _TL1B4;}
_TL1B6:{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));_T7= l;_T18->hd= _T7->hd;_T18->tl= sorted;_T6= (struct Cyc_List_List*)_T18;}sorted= _T6;goto _TL1B0;_TL1B4:{
# 1388
struct Cyc_List_List*p=sorted;
_TL1B8: _T8= _check_null(p);_T9= _T8->tl;if(_T9!=0)goto _TL1BB;else{goto _TL1BA;}_TL1BB: _TA= sess;_TB= p;_TC= _TB->tl;_TD= _TC->hd;_TE= l;_TF= _TE->hd;_T10= Cyc_Tcutil_cmp_atomic_effect(_TA,_TD,_TF);if(_T10 <= 0)goto _TL1B9;else{goto _TL1BA;}
_TL1B9: _T11= p;p= _T11->tl;goto _TL1B8;_TL1BA: _T12= p;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));_T14= l;
_T18->hd= _T14->hd;_T15= p;_T18->tl= _T15->tl;_T13= (struct Cyc_List_List*)_T18;}_T12->tl= _T13;}_TL1B0: _T16= l;
# 1383
l= _T16->tl;goto _TL1B3;_TL1B2: _T17= sorted;
# 1393
return _T17;}
# 1398
static _Bool Cyc_Tcutil_canonical_join_effect(struct Cyc_Session_Session*sess,void*je){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;struct Cyc_List_List**_TB;const struct _CycFn*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;_Bool _TF;struct Cyc_List_List**_T10;struct Cyc_Session_Session*_T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;_Bool _T14;_Bool _T15;{void*_T16;_T0= je;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1BC;_T3= je;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TL1BE;_T8= je;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T9= je;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= & _TA->f2;_T16= (struct Cyc_List_List**)_TB;}{struct Cyc_List_List**l=(struct Cyc_List_List**)_T16;_TC= & Cyc_Tcutil_uncanonical_effect__fn;_TD= l;_TE= *_TD;_TF= 
# 1401
Cyc_List_exists(_TC,_TE);if(_TF)goto _TL1C0;else{goto _TL1C2;}
_TL1C2: _T10= l;_T11= sess;_T12= l;_T13= *_T12;({__typeof__(Cyc_Tcutil_sort_atomic_effects(_T11,_T13))_T17=Cyc_Tcutil_sort_atomic_effects(_T11,_T13);*_T10= _T17;});_T14= (_Bool)1;
return _T14;_TL1C0: goto _LL0;}_TL1BE: goto _LL3;_TL1BC: _LL3: goto _LL0;_LL0:;}_T15= (_Bool)0;
# 1409
return _T15;}
# 1413
static void*Cyc_Tcutil_close_rgnof_effect(struct Cyc_Session_Session*,void*,struct Cyc_List_List*);
# 1415
static void*Cyc_Tcutil_close_canonical_join(struct Cyc_Session_Session*,void*,struct Cyc_List_List*);
# 1417
static void*Cyc_Tcutil_close_effect(struct Cyc_Session_Session*sess,void*eff,struct Cyc_List_List*effconstr){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;_Bool _T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_Session_Session*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_Session_Session*_T11;void*_T12;void*_T13;void*_T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;void*_T1E;int*_T1F;int _T20;void*_T21;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;void*_T26;void*_T27;struct Cyc_List_List*_T28;int*_T29;int _T2A;void*_T2B;void*_T2C;int _T2D;void*_T2E;struct Cyc_List_List*_T2F;void*_T30;
eff= Cyc_Tcutil_normalize_effect(sess,eff);{void*_T31;_T0= eff;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1C3;_T3= eff;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 9: _T8= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T31= _T32->f2;}{struct Cyc_List_List*e_lst=_T31;
# 1422
_Bool can=Cyc_Tcutil_canonical_join_effect(sess,eff);_T9= can;
if(!_T9)goto _TL1C6;{
void*t=Cyc_Tcutil_close_canonical_join(sess,eff,effconstr);
if(t==eff)goto _TL1C8;_TA= 
_check_null(t);return _TA;_TL1C8:;}goto _TL1C7;_TL1C6: _TL1C7: {
# 1429
struct Cyc_List_List*tmplist=0;{
struct Cyc_List_List*i=e_lst;_TL1CD: if(i!=0)goto _TL1CB;else{goto _TL1CC;}
_TL1CB:{struct Cyc_List_List*_T32=_cycalloc(sizeof(struct Cyc_List_List));_TC= sess;_TD= i;_TE= _TD->hd;_TF= effconstr;({__typeof__(Cyc_Tcutil_close_effect(_TC,_TE,_TF))_T33=Cyc_Tcutil_close_effect(_TC,_TE,_TF);_T32->hd= _T33;});_T32->tl= tmplist;_TB= (struct Cyc_List_List*)_T32;}tmplist= _TB;_T10= i;
# 1430
i= _T10->tl;goto _TL1CD;_TL1CC:;}_T11= sess;_T12= 
# 1433
Cyc_Absyn_join_eff(tmplist);_T13= Cyc_Tcutil_normalize_effect(_T11,_T12);return _T13;}}case 10: _T14= eff;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T16= _T15->f2;if(_T16==0)goto _TL1CE;_T17= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T18= _T32->f2;{struct Cyc_List_List _T33=*_T18;_T31= _T33.hd;}}{void*t2=_T31;
# 1435
void*tt=Cyc_Tcutil_rgns_of(sess,t2);void*_T32;_T19= tt;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=0)goto _TL1D0;_T1C= tt;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f1;_T1F= (int*)_T1E;_T20= *_T1F;if(_T20!=10)goto _TL1D2;_T21= tt;_T22= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T21;_T23= _T22->f2;if(_T23==0)goto _TL1D4;_T24= tt;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T24;_T25= _T33->f2;{struct Cyc_List_List _T34=*_T25;_T32= _T34.hd;}}{void*t22=_T32;
# 1438
void*to=Cyc_Tcutil_close_rgnof_effect(sess,t2,effconstr);
if(to==0)goto _TL1D6;_T26= to;goto _TL1D7;_TL1D6: _T26= eff;_TL1D7: return _T26;}_TL1D4: goto _LLA;_TL1D2: goto _LLA;_TL1D0: _LLA: _T27= tt;
# 1441
return _T27;;}goto _TL1CF;_TL1CE: goto _LL5;_TL1CF:;default: goto _LL5;}goto _TL1C4;_TL1C3: _LL5:{
# 1444
struct Cyc_List_List*effc=effconstr;_TL1DB: if(effc!=0)goto _TL1D9;else{goto _TL1DA;}
_TL1D9: _T28= effc;{void*_T32=_T28->hd;void*_T33;void*_T34;_T29= (int*)_T32;_T2A= *_T29;if(_T2A!=2)goto _TL1DC;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T35=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T32;_T34= _T35->f1;_T33= _T35->f2;}{void*lhs=_T34;void*rhs=_T33;_T2B= 
# 1447
Cyc_Tcutil_normalize_effect(sess,lhs);_T2C= eff;_T2D= Cyc_Tcutil_typecmp(_T2B,_T2C);if(_T2D!=0)goto _TL1DE;_T2E= 
Cyc_Tcutil_close_effect(sess,rhs,effconstr);return _T2E;_TL1DE: goto _LLC;}_TL1DC: goto _LLC;_LLC:;}_T2F= effc;
# 1444
effc= _T2F->tl;goto _TL1DB;_TL1DA:;}_T30= eff;
# 1455
return _T30;_TL1C4:;}}
# 1459
static void*Cyc_Tcutil_close_canonical_join(struct Cyc_Session_Session*sess,void*je,struct Cyc_List_List*effconstr){struct Cyc_List_List*_T0;int*_T1;int _T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;_Bool _TB;int _TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;{
# 1461
struct Cyc_List_List*effc=effconstr;_TL1E3: if(effc!=0)goto _TL1E1;else{goto _TL1E2;}
_TL1E1: _T0= effc;{void*_T10=_T0->hd;void*_T11;void*_T12;_T1= (int*)_T10;_T2= *_T1;if(_T2!=2)goto _TL1E4;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T13=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T10;_T12= _T13->f1;_T11= _T13->f2;}{void*lhs=_T12;void*rhs=_T11;
# 1464
lhs= Cyc_Tcutil_normalize_effect(sess,lhs);_T3= lhs;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL1E6;_T6= lhs;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=9)goto _TL1E8;{
# 1467
_Bool can=Cyc_Tcutil_canonical_join_effect(sess,lhs);_TB= can;
if(!_TB)goto _TL1EA;_TC= Cyc_Tcutil_typecmp(lhs,je);if(_TC!=0)goto _TL1EA;_TD= 
Cyc_Tcutil_close_effect(sess,rhs,effconstr);return _TD;_TL1EA: goto _LL5;}_TL1E8: goto _LL8;_TL1E6: _LL8: goto _LL5;_LL5: goto _LL0;}_TL1E4: goto _LL0;_LL0:;}_TE= effc;
# 1461
effc= _TE->tl;goto _TL1E3;_TL1E2:;}_TF= je;
# 1480
return _TF;}
# 1483
static void*Cyc_Tcutil_close_rgnof_effect(struct Cyc_Session_Session*sess,void*rgnof,struct Cyc_List_List*effconstr){struct Cyc_List_List*_T0;int*_T1;int _T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;int _TC;struct Cyc_Session_Session*_TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;
# 1485
_TL1EF: if(effconstr!=0)goto _TL1ED;else{goto _TL1EE;}
_TL1ED: _T0= effconstr;{void*_T12=_T0->hd;void*_T13;void*_T14;_T1= (int*)_T12;_T2= *_T1;if(_T2!=2)goto _TL1F0;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T15=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T12;_T14= _T15->f1;_T13= _T15->f2;}{void*lhs=_T14;void*rhs=_T13;{
# 1488
void*_T15=Cyc_Absyn_compress(lhs);void*_T16;_T3= (int*)_T15;_T4= *_T3;if(_T4!=0)goto _TL1F2;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=10)goto _TL1F4;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_TA= _T9->f2;if(_TA==0)goto _TL1F6;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T17=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_TB= _T17->f2;{struct Cyc_List_List _T18=*_TB;_T16= _T18.hd;}}{void*t1=_T16;_TC= 
# 1490
Cyc_Tcutil_typecmp(t1,rgnof);if(_TC)goto _TL1F8;else{goto _TL1FA;}
_TL1FA: _TD= sess;_TE= Cyc_Absyn_compress(rhs);_TF= effconstr;_T10= Cyc_Tcutil_close_effect(_TD,_TE,_TF);return _T10;_TL1F8: goto _LL5;}_TL1F6: goto _LL8;_TL1F4: goto _LL8;_TL1F2: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TL1F0: goto _LL0;_LL0:;}_T11= effconstr;
# 1485
effconstr= _T11->tl;goto _TL1EF;_TL1EE:
# 1502
 return 0;}
# 1505
_Bool Cyc_Tcutil_check_eff_in_cap(struct Cyc_Session_Session*sess,unsigned loc,_Bool may_constrain_evars,void*eff,struct Cyc_List_List*effconstr,void*cap){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_Session_Session*_T16;void*_T17;struct Cyc_List_List*_T18;_Bool _T19;_Bool _T1A;void*_T1B;struct Cyc_Session_Session*_T1C;unsigned _T1D;_Bool _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_List_List*_T21;void*_T22;_Bool _T23;_Bool _T24;struct Cyc_List_List*_T25;_Bool _T26;int _T27;_Bool _T28;struct Cyc_Session_Session*_T29;_Bool _T2A;void*_T2B;void*_T2C;_Bool _T2D;
# 1507
eff= Cyc_Absyn_compress(eff);{struct Cyc_List_List*_T2E;void*_T2F;_T0= eff;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1FB;_T3= eff;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 10: _T8= eff;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA==0)goto _TL1FE;_TB= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _T30->f2;{struct Cyc_List_List _T31=*_TC;_T2F= _T31.hd;}}{void*t1=_T2F;
# 1510
void*_T30=Cyc_Tcutil_rgns_of(sess,t1);void*_T31;_TD= (int*)_T30;_TE= *_TD;if(_TE!=0)goto _TL200;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=10)goto _TL202;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T14= _T13->f2;if(_T14==0)goto _TL204;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T32=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30;_T15= _T32->f2;{struct Cyc_List_List _T33=*_T15;_T31= _T33.hd;}}{void*t2=_T31;_T16= sess;_T17= 
# 1513
Cyc_Absyn_regionsof_eff(t2);_T18= effconstr;{void*e=Cyc_Tcutil_close_effect(_T16,_T17,_T18);_T19= 
# 1516
Cyc_Tcutil_subset_effect(sess,may_constrain_evars,e,cap);return _T19;}}_TL204: goto _LLA;_TL202: goto _LLA;_TL200: _LLA: _T31= _T30;{void*e=_T31;_T1A= 
# 1518
Cyc_Tcutil_subset_effect(sess,may_constrain_evars,e,cap);return _T1A;};}goto _TL1FF;_TL1FE: goto _LL5;_TL1FF:;case 9: _T1B= eff;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1B;_T2E= _T30->f2;}{struct Cyc_List_List*l=_T2E;
# 1521
_TL209: if(l!=0)goto _TL207;else{goto _TL208;}
# 1523
_TL207: _T1C= sess;_T1D= loc;_T1E= may_constrain_evars;_T1F= l;_T20= _T1F->hd;_T21= effconstr;_T22= cap;_T23= Cyc_Tcutil_check_eff_in_cap(_T1C,_T1D,_T1E,_T20,_T21,_T22);if(_T23)goto _TL20A;else{goto _TL20C;}
_TL20C: _T24= (_Bool)0;return _T24;_TL20A: _T25= l;
# 1521
l= _T25->tl;goto _TL209;_TL208: _T26= (_Bool)1;
# 1526
return _T26;}default: goto _LL5;}goto _TL1FC;_TL1FB: _LL5: _T28= 
# 1528
Cyc_Tcutil_subset_effect(sess,may_constrain_evars,eff,cap);if(!_T28)goto _TL20D;_T27= 1;goto _TL20E;_TL20D: _T29= sess;_T2A= may_constrain_evars;_T2B= 
Cyc_Tcutil_close_effect(sess,eff,effconstr);_T2C= cap;_T27= Cyc_Tcutil_subset_effect(_T29,_T2A,_T2B,_T2C);_TL20E: _T2D= (_Bool)_T27;
# 1528
return _T2D;_TL1FC:;}}
# 1534
static _Bool Cyc_Tcutil_check_single_constraint(void*e,struct Cyc_List_List*env_ec){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;int _T9;struct Cyc_List_List*_TA;_Bool _TB;struct Cyc_List_List*_TC;int*_TD;int _TE;int _TF;_Bool _T10;struct Cyc_List_List*_T11;_Bool _T12;{struct Cyc_List_List*_T13;_T0= e;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL20F;_T3= e;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=9)goto _TL211;_T8= e;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_T13= _T14->f2;}{struct Cyc_List_List*l=_T13;_T9= 
# 1537
Cyc_List_length(l);if(_T9!=1)goto _TL213;_TA= 
_check_null(l);e= _TA->hd;goto _TL214;
# 1540
_TL213: _TB= (_Bool)0;return _TB;_TL214: goto _LL0;}_TL211: goto _LL3;_TL20F: _LL3: goto _LL0;_LL0:;}
# 1545
_TL218: if(env_ec!=0)goto _TL216;else{goto _TL217;}
_TL216: _TC= env_ec;{void*_T13=_TC->hd;void*_T14;_TD= (int*)_T13;_TE= *_TD;if(_TE!=0)goto _TL219;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T15=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T13;_T14= _T15->f1;}{void*e1=_T14;_TF= 
# 1548
Cyc_Tcutil_typecmp(e1,e);if(_TF!=0)goto _TL21B;_T10= (_Bool)1;
return _T10;_TL21B: goto _LL5;}_TL219: goto _LL5;_LL5:;}_T11= env_ec;
# 1545
env_ec= _T11->tl;goto _TL218;_TL217: _T12= (_Bool)0;
# 1555
return _T12;}struct _tuple21{void*f0;struct Cyc_List_List*f1;};static _Bool Cyc_Tcutil_type_equals(void*,void*);static void*Cyc_Tcutil_type_equals__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_type_equals(a0,a1));}static const struct _CycFn Cyc_Tcutil_type_equals__fn={(void(*)(void))Cyc_Tcutil_type_equals__entry,(void(*)(void))Cyc_Tcutil_type_equals};
# 1559
static _Bool Cyc_Tcutil_disjoint_effects(struct _tuple21*e,void*e2){struct _tuple21*_T0;struct Cyc_List_List*_T1;int*_T2;int _T3;struct _tuple14 _T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;int _TC;void*_TD;int*_TE;int _TF;void*_T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;int _T14;void*_T15;void*_T16;const struct _CycFn*_T17;void*_T18;struct Cyc_List_List*_T19;_Bool _T1A;const struct _CycFn*_T1B;void*_T1C;struct Cyc_List_List*_T1D;_Bool _T1E;const struct _CycFn*_T1F;void*_T20;struct Cyc_List_List*_T21;_Bool _T22;const struct _CycFn*_T23;void*_T24;struct Cyc_List_List*_T25;_Bool _T26;_Bool _T27;void*_T28;void*_T29;int*_T2A;int _T2B;void*_T2C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2D;void*_T2E;int*_T2F;int _T30;void*_T31;int*_T32;int _T33;void*_T34;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T35;void*_T36;int*_T37;int _T38;void*_T39;int _T3A;const struct _CycFn*_T3B;void*_T3C;struct Cyc_List_List*_T3D;_Bool _T3E;int _T3F;const struct _CycFn*_T40;void*_T41;struct Cyc_List_List*_T42;_Bool _T43;_Bool _T44;int _T45;int _T46;int _T47;int _T48;_Bool _T49;struct Cyc_List_List*_T4A;_Bool _T4B;struct Cyc_List_List*_T4C;void*_T4D;_T0= e;{struct _tuple21 _T4E=*_T0;_T4D= _T4E.f0;_T4C= _T4E.f1;}{void*e1=_T4D;struct Cyc_List_List*env_ec=_T4C;
# 1561
_TL220: if(env_ec!=0)goto _TL21E;else{goto _TL21F;}
_TL21E: _T1= env_ec;{void*_T4E=_T1->hd;void*_T4F;void*_T50;_T2= (int*)_T4E;_T3= *_T2;if(_T3!=1)goto _TL221;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T51=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T4E;_T50= _T51->f1;_T4F= _T51->f2;}{void*f1=_T50;void*f2=_T4F;{struct _tuple14 _T51;
# 1564
_T51.f0= f1;_T51.f1= f2;_T4= _T51;}{struct _tuple14 _T51=_T4;struct Cyc_List_List*_T52;void*_T53;void*_T54;_T5= _T51.f0;_T6= (int*)_T5;_T7= *_T6;if(_T7!=0)goto _TL223;_T8= _T51.f0;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;if(_TC!=9)goto _TL225;_TD= _T51.f1;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL227;_T10= _T51.f1;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;if(_T14!=9)goto _TL229;_T15= _T51.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T15;_T54= _T55->f2;}_T16= _T51.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T53= _T55->f2;}{struct Cyc_List_List*l1=_T54;struct Cyc_List_List*l2=_T53;_T17= & Cyc_Tcutil_type_equals__fn;_T18= e1;_T19= l1;_T1A= 
# 1566
Cyc_List_exists_c(_T17,_T18,_T19);if(_T1A)goto _TL22F;else{goto _TL22E;}_TL22F: _T1B= & Cyc_Tcutil_type_equals__fn;_T1C= e2;_T1D= l2;_T1E= Cyc_List_exists_c(_T1B,_T1C,_T1D);if(_T1E)goto _TL22D;else{goto _TL22E;}_TL22E: _T1F= & Cyc_Tcutil_type_equals__fn;_T20= e2;_T21= l2;_T22= 
Cyc_List_exists_c(_T1F,_T20,_T21);
# 1566
if(_T22)goto _TL230;else{goto _TL22B;}_TL230: _T23= & Cyc_Tcutil_type_equals__fn;_T24= e1;_T25= l1;_T26= 
Cyc_List_exists_c(_T23,_T24,_T25);
# 1566
if(_T26)goto _TL22D;else{goto _TL22B;}
# 1568
_TL22D: _T27= (_Bool)1;return _T27;_TL22B: goto _LL8;}_TL229: goto _LLB;_TL227: _LLB: _T28= _T51.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T54= _T55->f2;}_T53= _T51.f1;{struct Cyc_List_List*l1=_T54;void*ff=_T53;_T54= ff;_T52= l1;goto _LLE;}_TL225: _T29= _T51.f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=0)goto _TL231;_T2C= _T51.f1;_T2D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T2E= _T2D->f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=9)goto _TL233;goto _LLD;_TL233: goto _LLF;_TL231: goto _LLF;_TL223: _T31= _T51.f1;_T32= (int*)_T31;_T33= *_T32;if(_T33!=0)goto _TL235;_T34= _T51.f1;_T35= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T34;_T36= _T35->f1;_T37= (int*)_T36;_T38= *_T37;if(_T38!=9)goto _TL237;_LLD: _T54= _T51.f0;_T39= _T51.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T55=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T39;_T52= _T55->f2;}_LLE:{void*ff=_T54;struct Cyc_List_List*l1=_T52;_T3A= 
# 1573
Cyc_Tcutil_typecmp(e1,ff);if(_T3A==0)goto _TL23D;else{goto _TL23C;}_TL23D: _T3B= & Cyc_Tcutil_type_equals__fn;_T3C= e2;_T3D= l1;_T3E= Cyc_List_exists_c(_T3B,_T3C,_T3D);if(_T3E)goto _TL23B;else{goto _TL23C;}_TL23C: _T3F= 
Cyc_Tcutil_typecmp(e2,ff);
# 1573
if(_T3F==0)goto _TL23E;else{goto _TL239;}_TL23E: _T40= & Cyc_Tcutil_type_equals__fn;_T41= e1;_T42= l1;_T43= 
Cyc_List_exists_c(_T40,_T41,_T42);
# 1573
if(_T43)goto _TL23B;else{goto _TL239;}
# 1575
_TL23B: _T44= (_Bool)1;return _T44;_TL239: goto _LL8;}_TL237: goto _LLF;_TL235: _LLF: _T45= 
# 1578
Cyc_Tcutil_typecmp(e1,f1);if(_T45==0)goto _TL243;else{goto _TL242;}_TL243: _T46= Cyc_Tcutil_typecmp(e2,f2);if(_T46==0)goto _TL241;else{goto _TL242;}_TL242: _T47= 
Cyc_Tcutil_typecmp(e1,f2);
# 1578
if(_T47==0)goto _TL244;else{goto _TL23F;}_TL244: _T48= 
Cyc_Tcutil_typecmp(e2,f1);
# 1578
if(_T48==0)goto _TL241;else{goto _TL23F;}
# 1580
_TL241: _T49= (_Bool)1;return _T49;_TL23F: goto _LL8;_LL8:;}goto _LL3;}_TL221: goto _LL3;_LL3:;}_T4A= env_ec;
# 1561
env_ec= _T4A->tl;goto _TL220;_TL21F: _T4B= (_Bool)0;
# 1588
return _T4B;}}struct _tuple21;static _Bool Cyc_Tcutil_disjoint_effects(struct _tuple21*,void*);static void*Cyc_Tcutil_disjoint_effects__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_disjoint_effects((struct _tuple21*)a0,a1));}static const struct _CycFn Cyc_Tcutil_disjoint_effects__fn={(void(*)(void))Cyc_Tcutil_disjoint_effects__entry,(void(*)(void))Cyc_Tcutil_disjoint_effects};
# 1591
static _Bool Cyc_Tcutil_check_disjoint_constraint(void*e1,void*e2,struct Cyc_List_List*env_ec){struct _tuple14 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;struct _tuple21 _T13;struct Cyc_List_List*_T14;const struct _CycFn*_T15;struct _tuple21*_T16;void*_T17;struct Cyc_List_List*_T18;_Bool _T19;_Bool _T1A;struct Cyc_List_List*_T1B;_Bool _T1C;void*_T1D;_Bool _T1E;void*_T1F;int*_T20;int _T21;void*_T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;void*_T27;int*_T28;int _T29;void*_T2A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;struct _tuple21 _T30;const struct _CycFn*_T31;struct _tuple21*_T32;void*_T33;struct Cyc_List_List*_T34;_Bool _T35;struct _tuple21 _T36;struct _tuple21*_T37;void*_T38;_Bool _T39;{struct _tuple14 _T3A;
_T3A.f0= e1;_T3A.f1= e2;_T0= _T3A;}{struct _tuple14 _T3A=_T0;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;_T1= _T3A.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL245;_T4= _T3A.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=9)goto _TL247;_T9= _T3A.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL249;_TC= _T3A.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=9)goto _TL24B;_T11= _T3A.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T3C= _T3D->f2;}_T12= _T3A.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T3B= _T3D->f2;}{struct Cyc_List_List*l1=_T3C;struct Cyc_List_List*l2=_T3B;
# 1594
_TL250: if(l1!=0)goto _TL24E;else{goto _TL24F;}
_TL24E:{struct _tuple21 _T3D;_T14= l1;_T3D.f0= _T14->hd;_T3D.f1= env_ec;_T13= _T3D;}{struct _tuple21 env=_T13;_T15= & Cyc_Tcutil_disjoint_effects__fn;_T16= & env;_T17= (void*)_T16;_T18= l2;_T19= 
Cyc_List_forall_c(_T15,_T17,_T18);if(_T19)goto _TL251;else{goto _TL253;}
_TL253: _T1A= (_Bool)0;return _T1A;_TL251:;}_T1B= l1;
# 1594
l1= _T1B->tl;goto _TL250;_TL24F: _T1C= (_Bool)1;
# 1599
return _T1C;}_TL24B: goto _LL3;_TL249: _LL3: _T1D= _T3A.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1D;_T3C= _T3D->f2;}{struct Cyc_List_List*l2=_T3C;_T1E= 
# 1601
Cyc_Tcutil_check_disjoint_constraint(e2,e1,env_ec);return _T1E;}_TL247: _T1F= _T3A.f1;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=0)goto _TL254;_T22= _T3A.f1;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=9)goto _TL256;goto _LL5;_TL256: goto _LL7;_TL254: goto _LL7;_TL245: _T27= _T3A.f1;_T28= (int*)_T27;_T29= *_T28;if(_T29!=0)goto _TL258;_T2A= _T3A.f1;_T2B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2C= _T2B->f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=9)goto _TL25A;_LL5: _T2F= _T3A.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2F;_T3C= _T3D->f2;}{struct Cyc_List_List*l2=_T3C;{struct _tuple21 _T3D;
# 1603
_T3D.f0= e1;_T3D.f1= env_ec;_T30= _T3D;}{struct _tuple21 env=_T30;_T31= & Cyc_Tcutil_disjoint_effects__fn;_T32= & env;_T33= (void*)_T32;_T34= l2;_T35= 
Cyc_List_forall_c(_T31,_T33,_T34);return _T35;}}_TL25A: goto _LL7;_TL258: _LL7:{struct _tuple21 _T3D;
# 1606
_T3D.f0= e1;_T3D.f1= env_ec;_T36= _T3D;}{struct _tuple21 env=_T36;_T37= & env;_T38= e2;_T39= 
Cyc_Tcutil_disjoint_effects(_T37,_T38);return _T39;};}}
# 1611
_Bool Cyc_Tcutil_satisfies_effect_constraints(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*ec,struct Cyc_List_List*env_ec){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;_Bool _T3;void*_T4;struct Cyc_List_List*_T5;_Bool _T6;_Bool _T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;_Bool _TB;_Bool _TC;struct Cyc_Session_Session*_TD;_Bool _TE;struct Cyc_Session_Session*_TF;void*_T10;struct Cyc_List_List*_T11;void*_T12;void*_T13;_Bool _T14;_Bool _T15;struct Cyc_List_List*_T16;_Bool _T17;
# 1613
_TL25F: if(ec!=0)goto _TL25D;else{goto _TL25E;}
_TL25D: _T0= ec;{void*_T18=_T0->hd;void*_T19;void*_T1A;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T1B=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T18;_T1A= _T1B->f1;}{void*e=_T1A;
# 1616
e= Cyc_Absyn_compress(e);_T3= 
Cyc_Tcutil_check_single_constraint(e,env_ec);if(_T3)goto _TL261;else{goto _TL263;}_TL263: _T4= 
Cyc_Tcutil_close_effect(sess,e,env_ec);_T5= env_ec;_T6= Cyc_Tcutil_check_single_constraint(_T4,_T5);
# 1617
if(_T6)goto _TL261;else{goto _TL264;}
# 1619
_TL264: _T7= (_Bool)0;return _T7;_TL261: goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T1B=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T18;_T1A= _T1B->f1;_T19= _T1B->f2;}{void*e1=_T1A;void*e2=_T19;_T8= 
# 1622
Cyc_Tcutil_normalize_effect(sess,e1);_T9= Cyc_Tcutil_normalize_effect(sess,e2);_TA= env_ec;_TB= Cyc_Tcutil_check_disjoint_constraint(_T8,_T9,_TA);if(_TB)goto _TL265;else{goto _TL267;}
# 1624
_TL267: _TC= (_Bool)0;return _TC;_TL265: goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T1B=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T18;_T1A= _T1B->f1;_T19= _T1B->f2;}{void*e1=_T1A;void*e2=_T19;_TD= sess;_TE= (_Bool)0;_TF= sess;_T10= 
# 1627
Cyc_Absyn_compress(e1);_T11= env_ec;_T12= Cyc_Tcutil_close_effect(_TF,_T10,_T11);_T13= Cyc_Absyn_compress(e2);_T14= Cyc_Tcutil_subset_effect(_TD,_TE,_T12,_T13);if(_T14)goto _TL268;else{goto _TL26A;}
_TL26A: _T15= (_Bool)0;return _T15;_TL268: goto _LL0;}}_LL0:;}_T16= ec;
# 1613
ec= _T16->tl;goto _TL25F;_TL25E: _T17= (_Bool)1;
# 1632
return _T17;}
# 1635
void*Cyc_Tcutil_evaluate_effect(struct Cyc_Session_Session*sess,struct Cyc_List_List*ec,void*eff){void*_T0;_T0= 
Cyc_Tcutil_close_effect(sess,eff,ec);return _T0;}
# 1640
static _Bool Cyc_Tcutil_same_effect(struct Cyc_Session_Session*sess,void*e1,void*e2){_Bool _T0;int _T1;int _T2;_Bool _T3;
if(sess==0)goto _TL26B;_T0= 
Cyc_Unify_unify(sess,e1,e2);return _T0;_TL26B: _T1= 
Cyc_Tcutil_typecmp(e1,e2);_T2= _T1==0;_T3= (_Bool)_T2;return _T3;}
# 1647
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_Session_Session*sess,struct Cyc_List_List*ec0,struct Cyc_List_List*ec1){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;int*_T4;int _T5;_Bool _T6;struct Cyc_List_List*_T7;int*_T8;int _T9;_Bool _TA;_Bool _TB;struct Cyc_List_List*_TC;int*_TD;int _TE;_Bool _TF;_Bool _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;
# 1649
_TL270: if(ec0!=0)goto _TL271;else{goto _TL26F;}_TL271: if(ec1!=0)goto _TL26E;else{goto _TL26F;}
_TL26E: _T0= ec0;{void*_T13=_T0->hd;void*_T14;void*_T15;_T1= (int*)_T13;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T16=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T13;_T15= _T16->f1;}{void*e01=_T15;_T3= ec1;{
# 1652
void*_T16=_T3->hd;void*_T17;_T4= (int*)_T16;_T5= *_T4;if(_T5!=0)goto _TL273;{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T18=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T16;_T17= _T18->f1;}{void*e11=_T17;_T6= 
# 1654
Cyc_Tcutil_same_effect(sess,e01,e11);if(_T6)goto _TL275;else{goto _TL277;}
_TL277: return 1;_TL275: goto _LL7;}_TL273:
# 1658
 return 1;_LL7:;}goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T16=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T13;_T15= _T16->f1;_T14= _T16->f2;}{void*e01=_T15;void*e02=_T14;_T7= ec1;{
# 1662
void*_T16=_T7->hd;void*_T17;void*_T18;_T8= (int*)_T16;_T9= *_T8;if(_T9!=1)goto _TL278;{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T16;_T18= _T19->f1;_T17= _T19->f2;}{void*e11=_T18;void*e12=_T17;_TA= 
# 1664
Cyc_Tcutil_same_effect(sess,e01,e11);if(_TA)goto _TL27D;else{goto _TL27C;}_TL27D: _TB= Cyc_Tcutil_same_effect(sess,e02,e12);if(_TB)goto _TL27A;else{goto _TL27C;}
_TL27C: return 1;_TL27A: goto _LLC;}_TL278:
# 1668
 return 1;_LLC:;}goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T16=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T13;_T15= _T16->f1;_T14= _T16->f2;}{void*e01=_T15;void*e02=_T14;_TC= ec1;{
# 1672
void*_T16=_TC->hd;void*_T17;void*_T18;_TD= (int*)_T16;_TE= *_TD;if(_TE!=2)goto _TL27E;{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T19=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T16;_T18= _T19->f1;_T17= _T19->f2;}{void*e11=_T18;void*e12=_T17;_TF= 
# 1674
Cyc_Tcutil_same_effect(sess,e01,e11);if(_TF)goto _TL283;else{goto _TL282;}_TL283: _T10= Cyc_Tcutil_same_effect(sess,e02,e12);if(_T10)goto _TL280;else{goto _TL282;}
_TL282: return 1;_TL280: goto _LL11;}_TL27E:
# 1678
 return 1;_LL11:;}goto _LL0;}}_LL0:;}_T11= ec0;
# 1649
ec0= _T11->tl;_T12= ec1;ec1= _T12->tl;goto _TL270;_TL26F:
# 1683
 return 0;}
# 1686
static int Cyc_Tcutil_tycon2int(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4;enum Cyc_Absyn_Sign _T5;int _T6;void*_T7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8;enum Cyc_Absyn_Size_of _T9;int _TA;void*_TB;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC;enum Cyc_Absyn_Size_of _TD;int _TE;void*_TF;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T10;enum Cyc_Absyn_Size_of _T11;int _T12;void*_T13;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T14;enum Cyc_Absyn_Size_of _T15;void*_T16;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T17;int _T18;int _T19;void*_T1A;const unsigned*_T1B;unsigned _T1C;int _T1D;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= t;_T4= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3;_T5= _T4->f1;_T6= (int)_T5;switch(_T6){case Cyc_Absyn_Unsigned: _T7= t;_T8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f2;_TA= (int)_T9;switch(_TA){case Cyc_Absyn_Char_sz:
# 1689
 return 501;case Cyc_Absyn_Short_sz:
# 1695
 return 504;case Cyc_Absyn_Int_sz:
# 1701
 return 507;case Cyc_Absyn_Long_sz:
# 1707
 return 510;case Cyc_Absyn_LongLong_sz:
# 1713
 return 513;case Cyc_Absyn_Int128_sz:
# 1725
 return 519;case Cyc_Absyn_IntPtr_sz:
# 1731
 return 522;case Cyc_Absyn_Bool_sz: goto _LL31;case Cyc_Absyn_Size_sz:
# 1739
 return 526;default: goto _LL39;};case Cyc_Absyn_Signed: _TB= t;_TC= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f2;_TE= (int)_TD;switch(_TE){case Cyc_Absyn_Char_sz:
# 1691
 return 502;case Cyc_Absyn_Short_sz:
# 1697
 return 505;case Cyc_Absyn_Int_sz:
# 1703
 return 508;case Cyc_Absyn_Long_sz:
# 1709
 return 511;case Cyc_Absyn_LongLong_sz:
# 1715
 return 514;case Cyc_Absyn_Int128_sz:
# 1727
 return 520;case Cyc_Absyn_IntPtr_sz:
# 1733
 return 523;case Cyc_Absyn_Bool_sz: goto _LL31;case Cyc_Absyn_Size_sz:
# 1741
 return 527;default: goto _LL39;};case Cyc_Absyn_None: _TF= t;_T10= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TF;_T11= _T10->f2;_T12= (int)_T11;switch(_T12){case Cyc_Absyn_Char_sz:
# 1693
 return 503;case Cyc_Absyn_Short_sz:
# 1699
 return 506;case Cyc_Absyn_Int_sz:
# 1705
 return 509;case Cyc_Absyn_Long_sz:
# 1711
 return 512;case Cyc_Absyn_LongLong_sz:
# 1717
 return 515;case Cyc_Absyn_Int128_sz:
# 1729
 return 521;case Cyc_Absyn_IntPtr_sz:
# 1735
 return 524;case Cyc_Absyn_Bool_sz: goto _LL31;case Cyc_Absyn_Size_sz:
# 1743
 return 528;default: goto _LL39;};default: _T13= t;_T14= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T13;_T15= _T14->f2;if(_T15!=Cyc_Absyn_Bool_sz)goto _TL289;_LL31:
# 1737
 return 525;_TL289: goto _LL39;};case 2: _T16= t;_T17= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f1;_T19= (int)_T18;switch(_T19){case 0:
# 1719
 return 516;case 1:
# 1721
 return 517;default:
# 1723
 return 518;};default: _LL39: _T1A= t;_T1B= (const unsigned*)_T1A;_T1C= *_T1B;_T1D= (int)_T1C;
# 1745
return _T1D;};}
# 1748
static int Cyc_Tcutil_type_case_number(void*t){void*_T0;int*_T1;int _T2;void*_T3;int _T4;int _T5;void*_T6;const unsigned*_T7;unsigned _T8;int _T9;void*_TA;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL28C;_T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_TA= _TB->f1;}{void*c=_TA;_T4= 
# 1751
Cyc_Tcutil_tycon2int(c);_T5= 1000 + _T4;return _T5;}_TL28C: _T6= t;_T7= (const unsigned*)_T6;_T8= *_T7;_T9= (int)_T8;
# 1753
return _T9;;}
# 1756
static int Cyc_Tcutil_star_cmp(const struct _CycFn*cmp,void*a1,void*a2){int _T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);void*_T4;intptr_t _T5;
if(a1!=a2)goto _TL28E;
return 0;_TL28E:
 if(a1!=0)goto _TL290;if(a2==0)goto _TL290;_T0= - 1;
return _T0;_TL290:
 if(a1==0)goto _TL292;if(a2!=0)goto _TL292;
return 1;_TL292:{const struct _CycFn*_T6=cmp;_T2= _T6->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= _T3(_T6,a1,a2);_T5= (intptr_t)_T4;_T1= (int)_T5;}
return _T1;}extern int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);void* __attribute__((weak )) Cyc_Evexp_uint_exp_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Evexp_uint_exp_cmp((struct Cyc_Absyn_Exp*)a0,(struct Cyc_Absyn_Exp*)a1));}const struct _CycFn Cyc_Evexp_uint_exp_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Evexp_uint_exp_cmp__entry,(void(*)(void))Cyc_Evexp_uint_exp_cmp};
# 1765
static int Cyc_Tcutil_enumfield_cmp(struct Cyc_Absyn_Enumfield*e1,struct Cyc_Absyn_Enumfield*e2){struct Cyc_Absyn_Enumfield*_T0;struct _tuple1*_T1;struct Cyc_Absyn_Enumfield*_T2;struct _tuple1*_T3;int _T4;const struct _CycFn*_T5;struct Cyc_Absyn_Enumfield*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Absyn_Enumfield*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;int _TC;_T0= e1;_T1= _T0->name;_T2= e2;_T3= _T2->name;{
int qc=Cyc_Absyn_qvar_cmp(_T1,_T3);
if(qc==0)goto _TL294;_T4= qc;
return _T4;_TL294: _T5= & Cyc_Evexp_uint_exp_cmp__fn;_T6= e1;_T7= _T6->tag;_T8= (void*)_T7;_T9= e2;_TA= _T9->tag;_TB= (void*)_TA;_TC= 
Cyc_Tcutil_star_cmp(_T5,_T8,_TB);return _TC;}}
# 1771
static struct _tuple1*Cyc_Tcutil_get_datatype_qvar(union Cyc_Absyn_DatatypeInfo i){union Cyc_Absyn_DatatypeInfo _T0;struct _union_DatatypeInfo_KnownDatatype _T1;unsigned _T2;union Cyc_Absyn_DatatypeInfo _T3;struct _union_DatatypeInfo_KnownDatatype _T4;struct Cyc_Absyn_Datatypedecl**_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct _tuple1*_T7;union Cyc_Absyn_DatatypeInfo _T8;struct _union_DatatypeInfo_UnknownDatatype _T9;struct Cyc_Absyn_UnknownDatatypeInfo _TA;struct _tuple1*_TB;struct _tuple1*_TC;struct Cyc_Absyn_Datatypedecl*_TD;_T0= i;_T1= _T0.KnownDatatype;_T2= _T1.tag;if(_T2!=2)goto _TL296;_T3= i;_T4= _T3.KnownDatatype;_T5= _T4.val;{struct Cyc_Absyn_Datatypedecl*_TE=*_T5;_TD= _TE;}{struct Cyc_Absyn_Datatypedecl*dd=_TD;_T6= dd;_T7= _T6->name;
# 1774
return _T7;}_TL296: _T8= i;_T9= _T8.UnknownDatatype;_TA= _T9.val;_TC= _TA.name;{struct _tuple1*n=_TC;_TB= n;
# 1776
return _TB;};}struct _tuple22{struct _tuple1*f0;struct _tuple1*f1;};
# 1779
static struct _tuple22 Cyc_Tcutil_get_datatype_field_qvars(union Cyc_Absyn_DatatypeFieldInfo i){union Cyc_Absyn_DatatypeFieldInfo _T0;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1;unsigned _T2;union Cyc_Absyn_DatatypeFieldInfo _T3;struct _union_DatatypeFieldInfo_KnownDatatypefield _T4;struct _tuple2 _T5;union Cyc_Absyn_DatatypeFieldInfo _T6;struct _union_DatatypeFieldInfo_KnownDatatypefield _T7;struct _tuple2 _T8;struct _tuple22 _T9;struct Cyc_Absyn_Datatypedecl*_TA;struct Cyc_Absyn_Datatypefield*_TB;union Cyc_Absyn_DatatypeFieldInfo _TC;struct _union_DatatypeFieldInfo_UnknownDatatypefield _TD;struct Cyc_Absyn_UnknownDatatypeFieldInfo _TE;union Cyc_Absyn_DatatypeFieldInfo _TF;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T10;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T11;struct _tuple22 _T12;struct _tuple1*_T13;struct _tuple1*_T14;struct Cyc_Absyn_Datatypefield*_T15;struct Cyc_Absyn_Datatypedecl*_T16;_T0= i;_T1= _T0.KnownDatatypefield;_T2= _T1.tag;if(_T2!=2)goto _TL298;_T3= i;_T4= _T3.KnownDatatypefield;_T5= _T4.val;_T16= _T5.f0;_T6= i;_T7= _T6.KnownDatatypefield;_T8= _T7.val;_T15= _T8.f1;{struct Cyc_Absyn_Datatypedecl*dd=_T16;struct Cyc_Absyn_Datatypefield*df=_T15;{struct _tuple22 _T17;_TA= dd;
# 1782
_T17.f0= _TA->name;_TB= df;_T17.f1= _TB->name;_T9= _T17;}return _T9;}_TL298: _TC= i;_TD= _TC.UnknownDatatypefield;_TE= _TD.val;_T14= _TE.datatype_name;_TF= i;_T10= _TF.UnknownDatatypefield;_T11= _T10.val;_T13= _T11.field_name;{struct _tuple1*d=_T14;struct _tuple1*f=_T13;{struct _tuple22 _T17;
# 1784
_T17.f0= d;_T17.f1= f;_T12= _T17;}return _T12;};}struct _tuple23{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1787
static struct _tuple23 Cyc_Tcutil_get_aggr_kind_and_qvar(union Cyc_Absyn_AggrInfo i){union Cyc_Absyn_AggrInfo _T0;struct _union_AggrInfo_UnknownAggr _T1;unsigned _T2;union Cyc_Absyn_AggrInfo _T3;struct _union_AggrInfo_UnknownAggr _T4;struct _tuple3 _T5;union Cyc_Absyn_AggrInfo _T6;struct _union_AggrInfo_UnknownAggr _T7;struct _tuple3 _T8;struct _tuple23 _T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_KnownAggr _TB;struct Cyc_Absyn_Aggrdecl**_TC;struct _tuple23 _TD;struct Cyc_Absyn_Aggrdecl*_TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct _tuple1*_T11;enum Cyc_Absyn_AggrKind _T12;_T0= i;_T1= _T0.UnknownAggr;_T2= _T1.tag;if(_T2!=1)goto _TL29A;_T3= i;_T4= _T3.UnknownAggr;_T5= _T4.val;_T12= _T5.f0;_T6= i;_T7= _T6.UnknownAggr;_T8= _T7.val;_T11= _T8.f1;{enum Cyc_Absyn_AggrKind k=_T12;struct _tuple1*n=_T11;{struct _tuple23 _T13;
# 1790
_T13.f0= k;_T13.f1= n;_T9= _T13;}return _T9;}_TL29A: _TA= i;_TB= _TA.KnownAggr;_TC= _TB.val;{struct Cyc_Absyn_Aggrdecl*_T13=*_TC;_T10= _T13;}{struct Cyc_Absyn_Aggrdecl*ad=_T10;{struct _tuple23 _T13;_TE= ad;
# 1792
_T13.f0= _TE->kind;_TF= ad;_T13.f1= _TF->name;_TD= _T13;}return _TD;};}static int Cyc_Tcutil_enumfield_cmp(struct Cyc_Absyn_Enumfield*,struct Cyc_Absyn_Enumfield*);static void*Cyc_Tcutil_enumfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_enumfield_cmp((struct Cyc_Absyn_Enumfield*)a0,(struct Cyc_Absyn_Enumfield*)a1));}static const struct _CycFn Cyc_Tcutil_enumfield_cmp__fn={(void(*)(void))Cyc_Tcutil_enumfield_cmp__entry,(void(*)(void))Cyc_Tcutil_enumfield_cmp};
# 1795
int Cyc_Tcutil_tycon_cmp(void*t1,void*t2){int _T0;struct _tuple14 _T1;void*_T2;int*_T3;unsigned _T4;void*_T5;int*_T6;int _T7;void*_T8;void*_T9;int _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;const struct _CycFn*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;int _T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;void*_T1E;struct _tuple1*_T1F;struct _tuple1*_T20;int _T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;int _T27;int _T28;void*_T29;int*_T2A;int _T2B;void*_T2C;void*_T2D;int _T2E;enum Cyc_Absyn_AggrKind _T2F;int _T30;enum Cyc_Absyn_AggrKind _T31;int _T32;int _T33;
if(t1!=t2)goto _TL29C;
return 0;_TL29C: {
int i1=Cyc_Tcutil_tycon2int(t1);
int i2=Cyc_Tcutil_tycon2int(t2);
if(i1==i2)goto _TL29E;_T0= i1 - i2;
return _T0;_TL29E:{struct _tuple14 _T34;
# 1803
_T34.f0= t1;_T34.f1= t2;_T1= _T34;}{struct _tuple14 _T34=_T1;union Cyc_Absyn_AggrInfo _T35;union Cyc_Absyn_AggrInfo _T36;union Cyc_Absyn_DatatypeFieldInfo _T37;union Cyc_Absyn_DatatypeFieldInfo _T38;union Cyc_Absyn_DatatypeInfo _T39;union Cyc_Absyn_DatatypeInfo _T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct _tuple1*_T3F;struct _tuple1*_T40;_T2= _T34.f0;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 19: _T5= _T34.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=19)goto _TL2A1;_T8= _T34.f0;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T8;_T40= _T41->f1;}_T9= _T34.f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T9;_T3F= _T41->f1;}{struct _tuple1*n1=_T40;struct _tuple1*n2=_T3F;_TA= 
# 1805
Cyc_Absyn_qvar_cmp(n1,n2);return _TA;}_TL2A1: goto _LLD;case 21: _TB= _T34.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=21)goto _TL2A3;_TE= _T34.f0;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_TE;_T3E= _T41->f1;}_TF= _T34.f1;{struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_BuiltinCon_Absyn_TyCon_struct*)_TF;_T3D= _T41->f1;}{struct _fat_ptr s1=_T3E;struct _fat_ptr s2=_T3D;_T10= 
# 1807
Cyc_strcmp(s1,s2);return _T10;}_TL2A3: goto _LLD;case 20: _T11= _T34.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=20)goto _TL2A5;_T14= _T34.f0;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T14;_T3C= _T41->f1;}_T15= _T34.f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T15;_T3B= _T41->f1;}{struct Cyc_List_List*fs1=_T3C;struct Cyc_List_List*fs2=_T3B;_T16= & Cyc_Tcutil_enumfield_cmp__fn;_T17= fs1;_T18= fs2;_T19= 
# 1809
Cyc_List_list_cmp(_T16,_T17,_T18);return _T19;}_TL2A5: goto _LLD;case 22: _T1A= _T34.f1;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=22)goto _TL2A7;_T1D= _T34.f0;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T1D;_T3A= _T41->f1;}_T1E= _T34.f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T1E;_T39= _T41->f1;}{union Cyc_Absyn_DatatypeInfo info1=_T3A;union Cyc_Absyn_DatatypeInfo info2=_T39;_T1F= 
# 1811
Cyc_Tcutil_get_datatype_qvar(info1);_T20= Cyc_Tcutil_get_datatype_qvar(info2);_T21= Cyc_Absyn_qvar_cmp(_T1F,_T20);return _T21;}_TL2A7: goto _LLD;case 23: _T22= _T34.f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=23)goto _TL2A9;_T25= _T34.f0;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T25;_T38= _T41->f1;}_T26= _T34.f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T26;_T37= _T41->f1;}{union Cyc_Absyn_DatatypeFieldInfo info1=_T38;union Cyc_Absyn_DatatypeFieldInfo info2=_T37;
# 1813
struct _tuple22 _T41=Cyc_Tcutil_get_datatype_field_qvars(info1);struct _tuple1*_T42;struct _tuple1*_T43;_T43= _T41.f0;_T42= _T41.f1;{struct _tuple1*d1=_T43;struct _tuple1*f1=_T42;
struct _tuple22 _T44=Cyc_Tcutil_get_datatype_field_qvars(info2);struct _tuple1*_T45;struct _tuple1*_T46;_T46= _T44.f0;_T45= _T44.f1;{struct _tuple1*d2=_T46;struct _tuple1*f2=_T45;
int c=Cyc_Absyn_qvar_cmp(d1,d2);
if(c==0)goto _TL2AB;_T27= c;
return _T27;_TL2AB: _T28= 
Cyc_Absyn_qvar_cmp(f1,f2);return _T28;}}}_TL2A9: goto _LLD;case 24: _T29= _T34.f1;_T2A= (int*)_T29;_T2B= *_T2A;if(_T2B!=24)goto _TL2AD;_T2C= _T34.f0;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2C;_T36= _T41->f1;}_T2D= _T34.f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T41=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2D;_T35= _T41->f1;}{union Cyc_Absyn_AggrInfo info1=_T36;union Cyc_Absyn_AggrInfo info2=_T35;
# 1820
struct _tuple23 _T41=Cyc_Tcutil_get_aggr_kind_and_qvar(info1);struct _tuple1*_T42;enum Cyc_Absyn_AggrKind _T43;_T43= _T41.f0;_T42= _T41.f1;{enum Cyc_Absyn_AggrKind k1=_T43;struct _tuple1*q1=_T42;
struct _tuple23 _T44=Cyc_Tcutil_get_aggr_kind_and_qvar(info2);struct _tuple1*_T45;enum Cyc_Absyn_AggrKind _T46;_T46= _T44.f0;_T45= _T44.f1;{enum Cyc_Absyn_AggrKind k2=_T46;struct _tuple1*q2=_T45;
int c=Cyc_Absyn_qvar_cmp(q1,q2);
if(c==0)goto _TL2AF;_T2E= c;
return _T2E;_TL2AF: _T2F= k1;_T30= (int)_T2F;_T31= k2;_T32= (int)_T31;_T33= _T30 - _T32;
return _T33;}}}_TL2AD: goto _LLD;default: _LLD:
# 1827
 return 0;};}}}
# 1831
int Cyc_Tcutil_tqual_cmp(struct Cyc_Absyn_Tqual tq1,struct Cyc_Absyn_Tqual tq2){struct Cyc_Absyn_Tqual _T0;_Bool _T1;int _T2;struct Cyc_Absyn_Tqual _T3;_Bool _T4;int _T5;int _T6;struct Cyc_Absyn_Tqual _T7;_Bool _T8;int _T9;struct Cyc_Absyn_Tqual _TA;_Bool _TB;int _TC;int _TD;struct Cyc_Absyn_Tqual _TE;_Bool _TF;int _T10;struct Cyc_Absyn_Tqual _T11;_Bool _T12;int _T13;int _T14;_T0= tq1;_T1= _T0.q_restrict;_T2= (int)_T1;_T3= tq2;_T4= _T3.q_restrict;_T5= (int)_T4;{
# 1833
int c=Cyc_Core_intcmp(_T2,_T5);
if(c==0)goto _TL2B1;_T6= c;
return _T6;_TL2B1: _T7= tq1;_T8= _T7.q_volatile;_T9= (int)_T8;_TA= tq2;_TB= _TA.q_volatile;_TC= (int)_TB;
c= Cyc_Core_intcmp(_T9,_TC);
if(c==0)goto _TL2B3;_TD= c;
return _TD;_TL2B3: _TE= tq1;_TF= _TE.real_const;_T10= (int)_TF;_T11= tq2;_T12= _T11.real_const;_T13= (int)_T12;_T14= 
Cyc_Core_intcmp(_T10,_T13);return _T14;}}
# 1841
static int Cyc_Tcutil_tqual_type_cmp(struct _tuple17*tqt1,struct _tuple17*tqt2){struct _tuple17*_T0;struct _tuple17*_T1;int _T2;int _T3;void*_T4;struct Cyc_Absyn_Tqual _T5;_T0= tqt1;{struct _tuple17 _T6=*_T0;_T5= _T6.f0;_T4= _T6.f1;}{struct Cyc_Absyn_Tqual tq1=_T5;void*t1=_T4;void*_T6;struct Cyc_Absyn_Tqual _T7;_T1= tqt2;{struct _tuple17 _T8=*_T1;_T7= _T8.f0;_T6= _T8.f1;}{struct Cyc_Absyn_Tqual tq2=_T7;void*t2=_T6;
# 1844
int tqc=Cyc_Tcutil_tqual_cmp(tq1,tq2);
if(tqc==0)goto _TL2B5;_T2= tqc;
return _T2;_TL2B5: _T3= 
Cyc_Tcutil_typecmp(t1,t2);return _T3;}}}extern int Cyc_Atts_attribute_cmp(void*,void*);void* __attribute__((weak )) Cyc_Atts_attribute_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Atts_attribute_cmp(a0,a1));}const struct _CycFn Cyc_Atts_attribute_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Atts_attribute_cmp__entry,(void(*)(void))Cyc_Atts_attribute_cmp};
# 1850
int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*f1,struct Cyc_Absyn_Aggrfield*f2){struct Cyc_Absyn_Aggrfield*_T0;struct _fat_ptr*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;int _T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Tqual _T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_Absyn_Tqual _T8;int _T9;struct Cyc_Absyn_Aggrfield*_TA;void*_TB;struct Cyc_Absyn_Aggrfield*_TC;void*_TD;int _TE;const struct _CycFn*_TF;struct Cyc_Absyn_Aggrfield*_T10;struct Cyc_List_List*_T11;struct Cyc_Absyn_Aggrfield*_T12;struct Cyc_List_List*_T13;int _T14;const struct _CycFn*_T15;struct Cyc_Absyn_Aggrfield*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Aggrfield*_T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;int _T1C;const struct _CycFn*_T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct Cyc_Absyn_Exp*_T22;void*_T23;int _T24;_T0= f1;_T1= _T0->name;_T2= f2;_T3= _T2->name;{
int zsc=Cyc_strptrcmp(_T1,_T3);
if(zsc==0)goto _TL2B7;_T4= zsc;
return _T4;_TL2B7: _T5= f1;_T6= _T5->tq;_T7= f2;_T8= _T7->tq;{
int tqc=Cyc_Tcutil_tqual_cmp(_T6,_T8);
if(tqc==0)goto _TL2B9;_T9= tqc;
return _T9;_TL2B9: _TA= f1;_TB= _TA->type;_TC= f2;_TD= _TC->type;{
int tc=Cyc_Tcutil_typecmp(_TB,_TD);
if(tc==0)goto _TL2BB;_TE= tc;
return _TE;_TL2BB: _TF= & Cyc_Atts_attribute_cmp__fn;_T10= f1;_T11= _T10->attributes;_T12= f2;_T13= _T12->attributes;{
int ac=Cyc_List_list_cmp(_TF,_T11,_T13);
if(ac==0)goto _TL2BD;_T14= ac;
return _T14;_TL2BD: _T15= & Cyc_Evexp_uint_exp_cmp__fn;_T16= f1;_T17= _T16->width;_T18= (void*)_T17;_T19= f2;_T1A= _T19->width;_T1B= (void*)_T1A;
ac= Cyc_Tcutil_star_cmp(_T15,_T18,_T1B);
if(ac==0)goto _TL2BF;_T1C= ac;
return _T1C;_TL2BF: _T1D= & Cyc_Evexp_uint_exp_cmp__fn;_T1E= f1;_T1F= _T1E->requires_clause;_T20= (void*)_T1F;_T21= f2;_T22= _T21->requires_clause;_T23= (void*)_T22;_T24= 
Cyc_Tcutil_star_cmp(_T1D,_T20,_T23);return _T24;}}}}}void* __attribute__((weak )) Cyc_Tcutil_aggrfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_aggrfield_cmp((struct Cyc_Absyn_Aggrfield*)a0,(struct Cyc_Absyn_Aggrfield*)a1));}const struct _CycFn Cyc_Tcutil_aggrfield_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_aggrfield_cmp__entry,(void(*)(void))Cyc_Tcutil_aggrfield_cmp};
# 1872
int Cyc_Tcutil_typecmp(void*t1,void*t2){int _T0;int _T1;int _T2;struct _tuple14 _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;int*_T8;int _T9;void*_TA;void*_TB;int _TC;const struct _CycFn*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;int _T15;void*_T16;int _T17;int _T18;void*_T19;int*_T1A;int _T1B;void*_T1C;void*_T1D;struct Cyc_Absyn_Tvar*_T1E;int _T1F;struct Cyc_Absyn_Tvar*_T20;int _T21;int _T22;void*_T23;int*_T24;int _T25;void*_T26;struct Cyc_Absyn_PtrInfo _T27;struct Cyc_Absyn_PtrInfo _T28;struct Cyc_Absyn_PtrInfo _T29;struct Cyc_Absyn_PtrAtts _T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrAtts _T2C;struct Cyc_Absyn_PtrInfo _T2D;struct Cyc_Absyn_PtrAtts _T2E;struct Cyc_Absyn_PtrInfo _T2F;struct Cyc_Absyn_PtrAtts _T30;struct Cyc_Absyn_PtrInfo _T31;struct Cyc_Absyn_PtrAtts _T32;struct Cyc_Absyn_PtrInfo _T33;struct Cyc_Absyn_PtrAtts _T34;void*_T35;struct Cyc_Absyn_PtrInfo _T36;struct Cyc_Absyn_PtrInfo _T37;struct Cyc_Absyn_PtrInfo _T38;struct Cyc_Absyn_PtrAtts _T39;struct Cyc_Absyn_PtrInfo _T3A;struct Cyc_Absyn_PtrAtts _T3B;struct Cyc_Absyn_PtrInfo _T3C;struct Cyc_Absyn_PtrAtts _T3D;struct Cyc_Absyn_PtrInfo _T3E;struct Cyc_Absyn_PtrAtts _T3F;struct Cyc_Absyn_PtrInfo _T40;struct Cyc_Absyn_PtrAtts _T41;struct Cyc_Absyn_PtrInfo _T42;struct Cyc_Absyn_PtrAtts _T43;int _T44;int _T45;int _T46;int _T47;int _T48;int _T49;int _T4A;int _T4B;void*_T4C;int*_T4D;int _T4E;void*_T4F;struct Cyc_Absyn_ArrayInfo _T50;struct Cyc_Absyn_ArrayInfo _T51;struct Cyc_Absyn_ArrayInfo _T52;struct Cyc_Absyn_ArrayInfo _T53;void*_T54;struct Cyc_Absyn_ArrayInfo _T55;struct Cyc_Absyn_ArrayInfo _T56;struct Cyc_Absyn_ArrayInfo _T57;struct Cyc_Absyn_ArrayInfo _T58;int _T59;int _T5A;int _T5B;struct Cyc_Warn_String_Warn_Warg_struct _T5C;struct _fat_ptr _T5D;const struct _CycFn*_T5E;struct Cyc_Absyn_Exp*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;void*_T62;int _T63;void*_T64;int*_T65;int _T66;void*_T67;void*_T68;struct Cyc_Absyn_FnInfo _T69;void*_T6A;struct Cyc_Absyn_FnInfo _T6B;void*_T6C;int _T6D;struct Cyc_Absyn_FnInfo _T6E;struct Cyc_Absyn_Tqual _T6F;struct Cyc_Absyn_FnInfo _T70;struct Cyc_Absyn_Tqual _T71;int _T72;struct Cyc_Absyn_FnInfo _T73;struct Cyc_Absyn_FnInfo _T74;struct Cyc_List_List*_T75;void*_T76;struct _tuple9*_T77;struct _tuple9 _T78;void*_T79;struct Cyc_List_List*_T7A;void*_T7B;struct _tuple9*_T7C;struct _tuple9 _T7D;void*_T7E;int _T7F;struct Cyc_List_List*_T80;struct Cyc_List_List*_T81;int _T82;struct Cyc_Absyn_FnInfo _T83;_Bool _T84;struct Cyc_Absyn_FnInfo _T85;_Bool _T86;struct Cyc_Absyn_FnInfo _T87;_Bool _T88;struct Cyc_Absyn_FnInfo _T89;_Bool _T8A;int _T8B;struct Cyc_Absyn_FnInfo _T8C;struct Cyc_Absyn_VarargInfo*_T8D;struct Cyc_Absyn_FnInfo _T8E;struct Cyc_Absyn_VarargInfo*_T8F;struct Cyc_Absyn_FnInfo _T90;struct Cyc_Absyn_VarargInfo*_T91;struct Cyc_Absyn_FnInfo _T92;struct Cyc_Absyn_VarargInfo*_T93;int _T94;struct Cyc_Absyn_FnInfo _T95;struct Cyc_Absyn_VarargInfo*_T96;struct Cyc_Absyn_FnInfo _T97;struct Cyc_Absyn_VarargInfo*_T98;struct Cyc_Absyn_FnInfo _T99;struct Cyc_Absyn_VarargInfo*_T9A;struct Cyc_Absyn_Tqual _T9B;struct Cyc_Absyn_FnInfo _T9C;struct Cyc_Absyn_VarargInfo*_T9D;struct Cyc_Absyn_Tqual _T9E;int _T9F;struct Cyc_Absyn_FnInfo _TA0;struct Cyc_Absyn_VarargInfo*_TA1;void*_TA2;struct Cyc_Absyn_FnInfo _TA3;struct Cyc_Absyn_VarargInfo*_TA4;void*_TA5;int _TA6;struct Cyc_Absyn_FnInfo _TA7;struct Cyc_Absyn_VarargInfo*_TA8;_Bool _TA9;struct Cyc_Absyn_FnInfo _TAA;struct Cyc_Absyn_VarargInfo*_TAB;_Bool _TAC;struct Cyc_Absyn_FnInfo _TAD;struct Cyc_Absyn_VarargInfo*_TAE;_Bool _TAF;struct Cyc_Absyn_FnInfo _TB0;struct Cyc_Absyn_VarargInfo*_TB1;_Bool _TB2;int _TB3;const struct _CycFn*_TB4;struct Cyc_Absyn_FnInfo _TB5;void*_TB6;struct Cyc_Absyn_FnInfo _TB7;void*_TB8;int _TB9;struct Cyc_Absyn_FnInfo _TBA;struct Cyc_List_List*_TBB;struct Cyc_Absyn_FnInfo _TBC;struct Cyc_List_List*_TBD;int _TBE;const struct _CycFn*_TBF;struct Cyc_Absyn_FnInfo _TC0;struct Cyc_Absyn_Exp*_TC1;void*_TC2;struct Cyc_Absyn_FnInfo _TC3;struct Cyc_Absyn_Exp*_TC4;void*_TC5;int _TC6;const struct _CycFn*_TC7;struct Cyc_Absyn_FnInfo _TC8;struct Cyc_Absyn_Exp*_TC9;void*_TCA;struct Cyc_Absyn_FnInfo _TCB;struct Cyc_Absyn_Exp*_TCC;void*_TCD;int _TCE;const struct _CycFn*_TCF;struct Cyc_Absyn_FnInfo _TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;struct Cyc_Absyn_FnInfo _TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;int _TD6;struct Cyc_Absyn_FnInfo _TD7;struct Cyc_List_List*_TD8;struct Cyc_Absyn_FnInfo _TD9;struct Cyc_List_List*_TDA;_Bool _TDB;void*_TDC;int*_TDD;int _TDE;void*_TDF;void*_TE0;enum Cyc_Absyn_AggrKind _TE1;int _TE2;enum Cyc_Absyn_AggrKind _TE3;int _TE4;int _TE5;enum Cyc_Absyn_AggrKind _TE6;int _TE7;const struct _CycFn*_TE8;struct Cyc_List_List*_TE9;struct Cyc_List_List*_TEA;int _TEB;void*_TEC;int*_TED;int _TEE;void*_TEF;void*_TF0;void*_TF1;int*_TF2;int _TF3;void*_TF4;void*_TF5;int _TF6;void*_TF7;int*_TF8;int _TF9;void*_TFA;void*_TFB;struct Cyc_Warn_String_Warn_Warg_struct _TFC;struct _fat_ptr _TFD;int _TFE;const struct _CycFn*_TFF;struct Cyc_List_List*_T100;struct Cyc_List_List*_T101;int _T102;void*_T103;int*_T104;int _T105;void*_T106;void*_T107;struct _fat_ptr _T108;void*_T109;void*_T10A;unsigned _T10B;struct _fat_ptr _T10C;void*_T10D;void*_T10E;unsigned _T10F;int _T110;struct Cyc_Warn_String_Warn_Warg_struct _T111;struct _fat_ptr _T112;
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);
if(t1!=t2)goto _TL2C1;
return 0;_TL2C1: _T0= 
Cyc_Tcutil_type_case_number(t1);_T1= Cyc_Tcutil_type_case_number(t2);{int shallowcmp=Cyc_Core_intcmp(_T0,_T1);
if(shallowcmp==0)goto _TL2C3;_T2= shallowcmp;
return _T2;_TL2C3:{struct _tuple14 _T113;
# 1882
_T113.f0= t2;_T113.f1= t1;_T3= _T113;}{struct _tuple14 _T113=_T3;const char*_T114;int _T115;const char*_T116;int _T117;struct Cyc_List_List*_T118;struct _tuple1*_T119;struct Cyc_List_List*_T11A;struct _tuple1*_T11B;enum Cyc_Absyn_AggrKind _T11C;enum Cyc_Absyn_AggrKind _T11D;struct Cyc_Absyn_FnInfo _T11E;struct Cyc_Absyn_FnInfo _T11F;struct Cyc_Absyn_Exp*_T120;void*_T121;void*_T122;void*_T123;void*_T124;void*_T125;void*_T126;struct Cyc_Absyn_Tqual _T127;void*_T128;void*_T129;void*_T12A;void*_T12B;struct Cyc_Absyn_Tqual _T12C;void*_T12D;void*_T12E;void*_T12F;void*_T130;_T4= _T113.f0;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= _T113.f1;_T8= (int*)_T7;_T9= *_T8;if(_T9!=0)goto _TL2C6;_TA= _T113.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T130= _T131->f1;_T12F= _T131->f2;}_TB= _T113.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T12E= _T131->f1;_T12D= _T131->f2;}{void*c1=_T130;struct Cyc_List_List*ts1=_T12F;void*c2=_T12E;struct Cyc_List_List*ts2=_T12D;
# 1884
int c=Cyc_Tcutil_tycon_cmp(c1,c2);
if(c==0)goto _TL2C8;_TC= c;
return _TC;_TL2C8: _TD= & Cyc_Tcutil_typecmp__fn;_TE= ts1;_TF= ts2;_T10= 
Cyc_List_list_cmp(_TD,_TE,_TF);return _T10;}_TL2C6: goto _LL17;case 1: _T11= _T113.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=1)goto _TL2CA;_T14= t1;_T15= (int)_T14;_T16= t2;_T17= (int)_T16;_T18= _T15 - _T17;
# 1889
return _T18;_TL2CA: goto _LL17;case 2: _T19= _T113.f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=2)goto _TL2CC;_T1C= _T113.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1C;_T130= _T131->f1;}_T1D= _T113.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1D;_T12F= _T131->f1;}{struct Cyc_Absyn_Tvar*tv2=_T130;struct Cyc_Absyn_Tvar*tv1=_T12F;_T1E= tv1;_T1F= _T1E->identity;_T20= tv2;_T21= _T20->identity;_T22= 
# 1894
Cyc_Core_intcmp(_T1F,_T21);return _T22;}_TL2CC: goto _LL17;case 4: _T23= _T113.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=4)goto _TL2CE;_T26= _T113.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T26;_T27= _T131->f1;_T130= _T27.elt_type;_T28= _T131->f1;_T12C= _T28.elt_tq;_T29= _T131->f1;_T2A= _T29.ptr_atts;_T12F= _T2A.eff;_T2B= _T131->f1;_T2C= _T2B.ptr_atts;_T12E= _T2C.nullable;_T2D= _T131->f1;_T2E= _T2D.ptr_atts;_T12D= _T2E.bounds;_T2F= _T131->f1;_T30= _T2F.ptr_atts;_T12B= _T30.zero_term;_T31= _T131->f1;_T32= _T31.ptr_atts;_T12A= _T32.autoreleased;_T33= _T131->f1;_T34= _T33.ptr_atts;_T129= _T34.aqual;}_T35= _T113.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T35;_T36= _T131->f1;_T128= _T36.elt_type;_T37= _T131->f1;_T127= _T37.elt_tq;_T38= _T131->f1;_T39= _T38.ptr_atts;_T126= _T39.eff;_T3A= _T131->f1;_T3B= _T3A.ptr_atts;_T125= _T3B.nullable;_T3C= _T131->f1;_T3D= _T3C.ptr_atts;_T124= _T3D.bounds;_T3E= _T131->f1;_T3F= _T3E.ptr_atts;_T123= _T3F.zero_term;_T40= _T131->f1;_T41= _T40.ptr_atts;_T122= _T41.autoreleased;_T42= _T131->f1;_T43= _T42.ptr_atts;_T121= _T43.aqual;}{void*t2a=_T130;struct Cyc_Absyn_Tqual tqual2a=_T12C;void*rgn2=_T12F;void*null2a=_T12E;void*b2=_T12D;void*zt2=_T12B;void*rel2=_T12A;void*aq2=_T129;void*t1a=_T128;struct Cyc_Absyn_Tqual tqual1a=_T127;void*rgn1=_T126;void*null1a=_T125;void*b1=_T124;void*zt1=_T123;void*rel1=_T122;void*aq1=_T121;
# 1898
int etc=Cyc_Tcutil_typecmp(t1a,t2a);
if(etc==0)goto _TL2D0;_T44= etc;
return _T44;_TL2D0: {
int rc=Cyc_Tcutil_typecmp(rgn1,rgn2);
if(rc==0)goto _TL2D2;_T45= rc;
return _T45;_TL2D2: {
int tqc=Cyc_Tcutil_tqual_cmp(tqual1a,tqual2a);
if(tqc==0)goto _TL2D4;_T46= tqc;
return _T46;_TL2D4: {
int cc=Cyc_Tcutil_typecmp(b1,b2);
if(cc==0)goto _TL2D6;_T47= cc;
return _T47;_TL2D6: {
int zc=Cyc_Tcutil_typecmp(zt1,zt2);
if(zc==0)goto _TL2D8;_T48= zc;
return _T48;_TL2D8: {
int relc=Cyc_Tcutil_typecmp(rel1,rel2);
if(relc==0)goto _TL2DA;_T49= relc;
return _T49;_TL2DA: {
int bc=Cyc_Tcutil_typecmp(b1,b2);
if(bc==0)goto _TL2DC;_T4A= bc;
return _T4A;_TL2DC:
 if(aq1==aq2)goto _TL2DE;
return 1;_TL2DE: _T4B= 
Cyc_Tcutil_typecmp(null1a,null2a);return _T4B;}}}}}}}_TL2CE: goto _LL17;case 5: _T4C= _T113.f1;_T4D= (int*)_T4C;_T4E= *_T4D;if(_T4E!=5)goto _TL2E0;_T4F= _T113.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T4F;_T50= _T131->f1;_T130= _T50.elt_type;_T51= _T131->f1;_T12C= _T51.tq;_T52= _T131->f1;_T12F= _T52.num_elts;_T53= _T131->f1;_T12E= _T53.zero_term;}_T54= _T113.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T54;_T55= _T131->f1;_T12D= _T55.elt_type;_T56= _T131->f1;_T127= _T56.tq;_T57= _T131->f1;_T120= _T57.num_elts;_T58= _T131->f1;_T12B= _T58.zero_term;}{void*t2a=_T130;struct Cyc_Absyn_Tqual tq2a=_T12C;struct Cyc_Absyn_Exp*e1=_T12F;void*zt1=_T12E;void*t1a=_T12D;struct Cyc_Absyn_Tqual tq1a=_T127;struct Cyc_Absyn_Exp*e2=_T120;void*zt2=_T12B;
# 1925
int tqc=Cyc_Tcutil_tqual_cmp(tq1a,tq2a);
if(tqc==0)goto _TL2E2;_T59= tqc;
return _T59;_TL2E2: {
int tc=Cyc_Tcutil_typecmp(t1a,t2a);
if(tc==0)goto _TL2E4;_T5A= tc;
return _T5A;_TL2E4: {
int ztc=Cyc_Tcutil_typecmp(zt1,zt2);
if(ztc==0)goto _TL2E6;_T5B= ztc;
return _T5B;_TL2E6:
 if(e1!=e2)goto _TL2E8;
return 0;_TL2E8:
 if(e1==0)goto _TL2EC;else{goto _TL2ED;}_TL2ED: if(e2==0)goto _TL2EC;else{goto _TL2EA;}
_TL2EC:{struct Cyc_Warn_String_Warn_Warg_struct _T131;_T131.tag= 0;({__typeof__(_tag_fat("missing expression in array index",sizeof(char),34U))_T132=_tag_fat("missing expression in array index",sizeof(char),34U);_T131.f1= _T132;});_T5C= _T131;}{struct Cyc_Warn_String_Warn_Warg_struct _T131=_T5C;void*_T132[1];_T132[0]= & _T131;_T5D= _tag_fat(_T132,sizeof(void*),1);Cyc_Warn_impos2(_T5D);}goto _TL2EB;_TL2EA: _TL2EB: _T5E= & Cyc_Evexp_uint_exp_cmp__fn;_T5F= e1;_T60= (void*)_T5F;_T61= e2;_T62= (void*)_T61;_T63= 
Cyc_Tcutil_star_cmp(_T5E,_T60,_T62);return _T63;}}}_TL2E0: goto _LL17;case 6: _T64= _T113.f1;_T65= (int*)_T64;_T66= *_T65;if(_T66!=6)goto _TL2EE;_T67= _T113.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T67;_T11F= _T131->f1;}_T68= _T113.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T68;_T11E= _T131->f1;}{struct Cyc_Absyn_FnInfo f1=_T11F;struct Cyc_Absyn_FnInfo f2=_T11E;_T69= f1;_T6A= _T69.ret_type;_T6B= f2;_T6C= _T6B.ret_type;{
# 1941
int r=Cyc_Tcutil_typecmp(_T6A,_T6C);
if(r==0)goto _TL2F0;_T6D= r;
return _T6D;_TL2F0: _T6E= f1;_T6F= _T6E.ret_tqual;_T70= f2;_T71= _T70.ret_tqual;
r= Cyc_Tcutil_tqual_cmp(_T6F,_T71);
if(r==0)goto _TL2F2;_T72= r;
return _T72;_TL2F2: _T73= f1;{
struct Cyc_List_List*args1=_T73.args;_T74= f2;{
struct Cyc_List_List*args2=_T74.args;
# 1951
_TL2F7: if(args1!=0)goto _TL2F8;else{goto _TL2F6;}_TL2F8: if(args2!=0)goto _TL2F5;else{goto _TL2F6;}
_TL2F5: _T75= args1;_T76= _T75->hd;_T77= (struct _tuple9*)_T76;_T78= *_T77;_T79= _T78.f2;_T7A= args2;_T7B= _T7A->hd;_T7C= (struct _tuple9*)_T7B;_T7D= *_T7C;_T7E= _T7D.f2;r= Cyc_Tcutil_typecmp(_T79,_T7E);
if(r==0)goto _TL2F9;_T7F= r;
return _T7F;_TL2F9: _T80= args1;
# 1951
args1= _T80->tl;_T81= args2;args2= _T81->tl;goto _TL2F7;_TL2F6:
# 1956
 if(args1==0)goto _TL2FB;
return 1;_TL2FB:
 if(args2==0)goto _TL2FD;_T82= - 1;
return _T82;_TL2FD: _T83= f1;_T84= _T83.c_varargs;
if(!_T84)goto _TL2FF;_T85= f2;_T86= _T85.c_varargs;if(_T86)goto _TL2FF;else{goto _TL301;}
_TL301: return 1;_TL2FF: _T87= f1;_T88= _T87.c_varargs;
if(_T88)goto _TL302;else{goto _TL304;}_TL304: _T89= f2;_T8A= _T89.c_varargs;if(!_T8A)goto _TL302;_T8B= - 1;
return _T8B;_TL302: _T8C= f1;_T8D= _T8C.cyc_varargs;
if(_T8D==0)goto _TL305;_T8E= f2;_T8F= _T8E.cyc_varargs;if(_T8F!=0)goto _TL305;
return 1;_TL305: _T90= f1;_T91= _T90.cyc_varargs;
if(_T91!=0)goto _TL307;_T92= f2;_T93= _T92.cyc_varargs;if(_T93==0)goto _TL307;_T94= - 1;
return _T94;_TL307: _T95= f1;_T96= _T95.cyc_varargs;
if(_T96==0)goto _TL309;_T97= f2;_T98= _T97.cyc_varargs;if(_T98==0)goto _TL309;_T99= f1;_T9A= _T99.cyc_varargs;_T9B= _T9A->tq;_T9C= f2;_T9D= _T9C.cyc_varargs;_T9E= _T9D->tq;
r= Cyc_Tcutil_tqual_cmp(_T9B,_T9E);
if(r==0)goto _TL30B;_T9F= r;
return _T9F;_TL30B: _TA0= f1;_TA1= _TA0.cyc_varargs;_TA2= _TA1->type;_TA3= f2;_TA4= _TA3.cyc_varargs;_TA5= _TA4->type;
r= Cyc_Tcutil_typecmp(_TA2,_TA5);
if(r==0)goto _TL30D;_TA6= r;
return _TA6;_TL30D: _TA7= f1;_TA8= _TA7.cyc_varargs;_TA9= _TA8->inject;
if(!_TA9)goto _TL30F;_TAA= f2;_TAB= _TAA.cyc_varargs;_TAC= _TAB->inject;if(_TAC)goto _TL30F;else{goto _TL311;}
_TL311: return 1;_TL30F: _TAD= f1;_TAE= _TAD.cyc_varargs;_TAF= _TAE->inject;
if(_TAF)goto _TL312;else{goto _TL314;}_TL314: _TB0= f2;_TB1= _TB0.cyc_varargs;_TB2= _TB1->inject;if(!_TB2)goto _TL312;_TB3= - 1;
return _TB3;_TL312: goto _TL30A;_TL309: _TL30A: _TB4= & Cyc_Tcutil_typecmp__fn;_TB5= f1;_TB6= _TB5.effect;_TB7= f2;_TB8= _TB7.effect;
# 1980
r= Cyc_Tcutil_star_cmp(_TB4,_TB6,_TB8);
if(r==0)goto _TL315;_TB9= r;
return _TB9;_TL315: _TBA= f1;_TBB= _TBA.effconstr;_TBC= f2;_TBD= _TBC.effconstr;_TBE= 
# 1994
Cyc_Tcutil_cmp_effect_constraints(0,_TBB,_TBD);if(!_TBE)goto _TL317;
return 1;_TL317: _TBF= & Cyc_Evexp_uint_exp_cmp__fn;_TC0= f1;_TC1= _TC0.checks_clause;_TC2= (void*)_TC1;_TC3= f2;_TC4= _TC3.checks_clause;_TC5= (void*)_TC4;
r= Cyc_Tcutil_star_cmp(_TBF,_TC2,_TC5);
if(r==0)goto _TL319;_TC6= r;
return _TC6;_TL319: _TC7= & Cyc_Evexp_uint_exp_cmp__fn;_TC8= f1;_TC9= _TC8.requires_clause;_TCA= (void*)_TC9;_TCB= f2;_TCC= _TCB.requires_clause;_TCD= (void*)_TCC;
r= Cyc_Tcutil_star_cmp(_TC7,_TCA,_TCD);
if(r==0)goto _TL31B;_TCE= r;
return _TCE;_TL31B: _TCF= & Cyc_Evexp_uint_exp_cmp__fn;_TD0= f1;_TD1= _TD0.ensures_clause;_TD2= (void*)_TD1;_TD3= f2;_TD4= _TD3.ensures_clause;_TD5= (void*)_TD4;
r= Cyc_Tcutil_star_cmp(_TCF,_TD2,_TD5);
if(r==0)goto _TL31D;_TD6= r;
return _TD6;_TL31D: _TD7= f1;_TD8= _TD7.attributes;_TD9= f2;_TDA= _TD9.attributes;_TDB= 
# 2006
Cyc_Atts_same_atts(_TD8,_TDA);if(!_TDB)goto _TL31F;
return 0;_TL31F:
 return 1;}}}}_TL2EE: goto _LL17;case 7: _TDC= _T113.f1;_TDD= (int*)_TDC;_TDE= *_TDD;if(_TDE!=7)goto _TL321;_TDF= _T113.f0;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TDF;_T11D= _T131->f1;_T130= _T131->f3;}_TE0= _T113.f1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TE0;_T11C= _T131->f1;_T12F= _T131->f3;}{enum Cyc_Absyn_AggrKind k2=_T11D;struct Cyc_List_List*fs2=_T130;enum Cyc_Absyn_AggrKind k1=_T11C;struct Cyc_List_List*fs1=_T12F;_TE1= k1;_TE2= (int)_TE1;_TE3= k2;_TE4= (int)_TE3;
# 2010
if(_TE2==_TE4)goto _TL323;_TE6= k1;_TE7= (int)_TE6;
if(_TE7!=0)goto _TL325;_TE5= - 1;goto _TL326;_TL325: _TE5= 1;_TL326: return _TE5;_TL323: _TE8= & Cyc_Tcutil_aggrfield_cmp__fn;_TE9= fs1;_TEA= fs2;_TEB= 
Cyc_List_list_cmp(_TE8,_TE9,_TEA);return _TEB;}_TL321: goto _LL17;case 9: _TEC= _T113.f1;_TED= (int*)_TEC;_TEE= *_TED;if(_TEE!=9)goto _TL327;_TEF= _T113.f0;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TEF;_T130= _T131->f1;}_TF0= _T113.f1;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TF0;_T12F= _T131->f1;}{struct Cyc_Absyn_Exp*e1=_T130;struct Cyc_Absyn_Exp*e2=_T12F;_T130= e1;_T12F= e2;goto _LL12;}_TL327: goto _LL17;case 11: _TF1= _T113.f1;_TF2= (int*)_TF1;_TF3= *_TF2;if(_TF3!=11)goto _TL329;_TF4= _T113.f0;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF4;_T130= _T131->f1;}_TF5= _T113.f1;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TF5;_T12F= _T131->f1;}_LL12:{struct Cyc_Absyn_Exp*e1=_T130;struct Cyc_Absyn_Exp*e2=_T12F;_TF6= 
# 2017
Cyc_Evexp_uint_exp_cmp(e1,e2);return _TF6;}_TL329: goto _LL17;case 8: _TF7= _T113.f1;_TF8= (int*)_TF7;_TF9= *_TF8;if(_TF9!=8)goto _TL32B;_TFA= _T113.f0;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TFA;_T11B= _T131->f1;_T11A= _T131->f2;_T130= _T131->f4;}_TFB= _T113.f1;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T131=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TFB;_T119= _T131->f1;_T118= _T131->f2;_T12F= _T131->f4;}{struct _tuple1*n1=_T11B;struct Cyc_List_List*ts1=_T11A;void*def1=_T130;struct _tuple1*n2=_T119;struct Cyc_List_List*ts2=_T118;void*def2=_T12F;
# 2020
if(def1==0)goto _TL32D;if(def2==0)goto _TL32D;{struct Cyc_Warn_String_Warn_Warg_struct _T131;_T131.tag= 0;
({__typeof__(_tag_fat("typecmp: compress did not remove typedefs",sizeof(char),42U))_T132=_tag_fat("typecmp: compress did not remove typedefs",sizeof(char),42U);_T131.f1= _T132;});_TFC= _T131;}{struct Cyc_Warn_String_Warn_Warg_struct _T131=_TFC;void*_T132[1];_T132[0]= & _T131;_TFD= _tag_fat(_T132,sizeof(void*),1);Cyc_Warn_impos2(_TFD);}goto _TL32E;_TL32D: _TL32E: {
int i=Cyc_Absyn_qvar_cmp(n1,n2);
if(i==0)goto _TL32F;_TFE= i;
return _TFE;_TL32F: _TFF= & Cyc_Tcutil_typecmp__fn;_T100= ts1;_T101= ts2;_T102= 
Cyc_List_list_cmp(_TFF,_T100,_T101);return _T102;}}_TL32B: goto _LL17;case 3: _T103= _T113.f1;_T104= (int*)_T103;_T105= *_T104;if(_T105!=3)goto _TL331;_T106= _T113.f0;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T131=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T106;_T117= _T131->f3;_T116= _T131->f5;}_T107= _T113.f1;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T131=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T107;_T115= _T131->f3;_T114= _T131->f5;}{int id1=_T117;const char*n1=_T116;int id2=_T115;const char*n2=_T114;{const char*_T131=n1;_T109= (void*)_T131;_T10A= (void*)_T131;_T10B= _get_zero_arr_size_char(_T10A,1U);_T108= _tag_fat(_T109,sizeof(char),_T10B);}{const char*_T131=n2;_T10D= (void*)_T131;_T10E= (void*)_T131;_T10F= _get_zero_arr_size_char(_T10E,1U);_T10C= _tag_fat(_T10D,sizeof(char),_T10F);}_T110= 
# 2027
Cyc_strcmp(_T108,_T10C);return _T110;}_TL331: goto _LL17;default: _LL17:{struct Cyc_Warn_String_Warn_Warg_struct _T131;_T131.tag= 0;
# 2029
({__typeof__(_tag_fat("Unmatched case in typecmp",sizeof(char),26U))_T132=_tag_fat("Unmatched case in typecmp",sizeof(char),26U);_T131.f1= _T132;});_T111= _T131;}{struct Cyc_Warn_String_Warn_Warg_struct _T131=_T111;void*_T132[1];_T132[0]= & _T131;_T112= _tag_fat(_T132,sizeof(void*),1);Cyc_Warn_impos2(_T112);}};}}}
# 2034
static void*Cyc_Tcutil_tag_to_size(void*t){void*_T0;_Bool _T1;_T1= Cyc_Tcutil_is_tag_type(t);if(!_T1)goto _TL333;_T0= Cyc_Absyn_size_type;goto _TL334;_TL333: _T0= t;_TL334: return _T0;}
# 2038
_Bool Cyc_Tcutil_will_lose_precision(void*t1,void*t2){struct _tuple14 _T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct _tuple14 _TB;void*_TC;int*_TD;int _TE;void*_TF;int*_T10;unsigned _T11;void*_T12;void*_T13;int _T14;_Bool _T15;void*_T16;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T17;enum Cyc_Absyn_Size_of _T18;_Bool _T19;void*_T1A;int*_T1B;int _T1C;void*_T1D;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T1E;enum Cyc_Absyn_Size_of _T1F;void*_T20;int*_T21;int _T22;void*_T23;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T24;enum Cyc_Absyn_Size_of _T25;int _T26;void*_T27;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T28;enum Cyc_Absyn_Size_of _T29;_Bool _T2A;void*_T2B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2C;enum Cyc_Absyn_Size_of _T2D;int _T2E;_Bool _T2F;_Bool _T30;void*_T31;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T32;enum Cyc_Absyn_Size_of _T33;int _T34;_Bool _T35;void*_T36;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T37;enum Cyc_Absyn_Size_of _T38;int _T39;_Bool _T3A;void*_T3B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3C;enum Cyc_Absyn_Size_of _T3D;int _T3E;_Bool _T3F;void*_T40;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T41;enum Cyc_Absyn_Size_of _T42;int _T43;void*_T44;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T45;enum Cyc_Absyn_Size_of _T46;_Bool _T47;void*_T48;int*_T49;int _T4A;void*_T4B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4C;enum Cyc_Absyn_Size_of _T4D;int _T4E;_Bool _T4F;_Bool _T50;_Bool _T51;_Bool _T52;_Bool _T53;void*_T54;int*_T55;int _T56;void*_T57;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T58;int _T59;void*_T5A;int*_T5B;int _T5C;void*_T5D;struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T5E;int _T5F;_Bool _T60;_Bool _T61;{struct _tuple14 _T62;_T1= 
Cyc_Tcutil_tag_to_size(t1);({__typeof__(Cyc_Absyn_compress(_T1))_T63=Cyc_Absyn_compress(_T1);_T62.f0= _T63;});_T2= Cyc_Tcutil_tag_to_size(t2);({__typeof__(Cyc_Absyn_compress(_T2))_T63=Cyc_Absyn_compress(_T2);_T62.f1= _T63;});_T0= _T62;}{struct _tuple14 _T62=_T0;void*_T63;void*_T64;_T3= _T62.f0;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL335;_T6= _T62.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL337;_T9= _T62.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T65=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_T64= _T65->f1;}_TA= _T62.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T65=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T63= _T65->f1;}{void*c1=_T64;void*c2=_T63;{struct _tuple14 _T65;
# 2041
_T65.f0= c1;_T65.f1= c2;_TB= _T65;}{struct _tuple14 _T65=_TB;int _T66;int _T67;_TC= _T65.f0;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL339;_TF= _T65.f1;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 2: _T12= _T65.f0;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T68=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T12;_T67= _T68->f1;}_T13= _T65.f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_T68=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_T66= _T68->f1;}{int i1=_T67;int i2=_T66;_T14= i2 < i1;_T15= (_Bool)_T14;
# 2043
return _T15;}case 1: _T16= _T65.f1;_T17= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f2;if(_T18!=Cyc_Absyn_Bool_sz)goto _TL33C;goto _LL8;_TL33C: _T19= (_Bool)1;
# 2049
return _T19;default: goto _LL3C;}goto _TL33A;_TL339: _T1A= _T65.f1;_T1B= (int*)_T1A;_T1C= *_T1B;if(_T1C!=1)goto _TL33E;_T1D= _T65.f1;_T1E= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T1D;_T1F= _T1E->f2;if(_T1F!=Cyc_Absyn_Bool_sz)goto _TL340;_LL8: goto _LLB;_TL340: _T20= _T65.f0;_T21= (int*)_T20;_T22= *_T21;if(_T22!=1)goto _TL342;_T23= _T65.f0;_T24= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T23;_T25= _T24->f2;_T26= (int)_T25;switch(_T26){case Cyc_Absyn_Bool_sz: goto _LLA;case Cyc_Absyn_Int128_sz: _T27= _T65.f1;_T28= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T27;_T29= _T28->f2;if(_T29!=Cyc_Absyn_Int128_sz)goto _TL345;_T2A= (_Bool)0;
# 2051
return _T2A;_TL345: goto _LL10;case Cyc_Absyn_LongLong_sz: _T2B= _T65.f1;_T2C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2B;_T2D= _T2C->f2;_T2E= (int)_T2D;switch(_T2E){case Cyc_Absyn_Int128_sz: _T2F= (_Bool)0;
# 2055
return _T2F;case Cyc_Absyn_LongLong_sz: _T30= (_Bool)0;
# 2057
return _T30;default: goto _LL16;};case Cyc_Absyn_IntPtr_sz: _T31= _T65.f1;_T32= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T31;_T33= _T32->f2;_T34= (int)_T33;switch(_T34){case Cyc_Absyn_IntPtr_sz: goto _LL1B;case Cyc_Absyn_Size_sz: _LL1B: goto _LL1D;case Cyc_Absyn_LongLong_sz: _LL1D: goto _LL1F;case Cyc_Absyn_Int128_sz: _LL1F: _T35= (_Bool)0;
# 2064
return _T35;default: goto _LL20;};case Cyc_Absyn_Size_sz: _T36= _T65.f1;_T37= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T36;_T38= _T37->f2;_T39= (int)_T38;switch(_T39){case Cyc_Absyn_Size_sz: goto _LL25;case Cyc_Absyn_IntPtr_sz: _LL25: goto _LL27;case Cyc_Absyn_LongLong_sz: _LL27: goto _LL29;case Cyc_Absyn_Int128_sz: _LL29: _T3A= (_Bool)0;
# 2071
return _T3A;default: goto _LL2A;};case Cyc_Absyn_Long_sz: _T3B= _T65.f1;_T3C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3B;_T3D= _T3C->f2;_T3E= (int)_T3D;switch(_T3E){case Cyc_Absyn_Int_sz: _T3F= (_Bool)1;
# 2076
return _T3F;case Cyc_Absyn_Short_sz: _LL33: goto _LL35;case Cyc_Absyn_Char_sz: _LL37: goto _LL39;default: goto _LL3C;};case Cyc_Absyn_Int_sz: _T40= _T65.f1;_T41= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T40;_T42= _T41->f2;_T43= (int)_T42;switch(_T43){case Cyc_Absyn_Short_sz: _LL35: goto _LL37;case Cyc_Absyn_Char_sz: _LL39: goto _LL3B;default: goto _LL3C;};case Cyc_Absyn_Short_sz: _T44= _T65.f1;_T45= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T44;_T46= _T45->f2;if(_T46!=Cyc_Absyn_Char_sz)goto _TL34C;_LL3B: _T47= (_Bool)1;
# 2085
return _T47;_TL34C: goto _LL3C;default: goto _LL3C;}goto _TL343;_TL342: goto _LL3C;_TL343: goto _TL33F;_TL33E: _T48= _T65.f0;_T49= (int*)_T48;_T4A= *_T49;if(_T4A!=1)goto _TL34E;_T4B= _T65.f0;_T4C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4B;_T4D= _T4C->f2;_T4E= (int)_T4D;switch(_T4E){case Cyc_Absyn_Bool_sz: _LLA: _LLB: _T4F= (_Bool)0;
# 2047
return _T4F;case Cyc_Absyn_Int128_sz: _LL10: _T50= (_Bool)1;
# 2053
return _T50;case Cyc_Absyn_LongLong_sz: _LL16: _T51= (_Bool)1;
# 2059
return _T51;case Cyc_Absyn_IntPtr_sz: _LL20: _T52= (_Bool)1;
# 2066
return _T52;case Cyc_Absyn_Size_sz: _LL2A: _T53= (_Bool)1;
# 2073
return _T53;case Cyc_Absyn_Long_sz: _T54= _T65.f1;_T55= (int*)_T54;_T56= *_T55;if(_T56!=2)goto _TL351;_T57= _T65.f1;_T58= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T57;_T59= _T58->f1;if(_T59!=0)goto _TL353;goto _LL31;_TL353: goto _LL3C;_TL351: goto _LL3C;case Cyc_Absyn_Int_sz: _T5A= _T65.f1;_T5B= (int*)_T5A;_T5C= *_T5B;if(_T5C!=2)goto _TL355;_T5D= _T65.f1;_T5E= (struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T5D;_T5F= _T5E->f1;if(_T5F!=0)goto _TL357;_LL31: goto _LL33;_TL357: goto _LL3C;_TL355: goto _LL3C;case Cyc_Absyn_Short_sz: goto _LL3C;default: goto _LL3C;}goto _TL34F;_TL34E: _LL3C: _T60= (_Bool)0;
# 2088
return _T60;_TL34F: _TL33F: _TL33A:;}}goto _TL338;_TL337: goto _LL3;_TL338: goto _TL336;_TL335: _LL3: _T61= (_Bool)0;
# 2091
return _T61;_TL336:;}}
# 2095
void*Cyc_Tcutil_max_arithmetic_type(void*t1,void*t2){struct _tuple14 _T0;void*_T1;void*_T2;void*_T3;int*_T4;int _T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct _tuple14 _TB;void*_TC;int*_TD;int _TE;void*_TF;int*_T10;int _T11;void*_T12;void*_T13;void*_T14;void*_T15;void*_T16;void*_T17;void*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T21;enum Cyc_Absyn_Sign _T22;void*_T23;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T24;enum Cyc_Absyn_Size_of _T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2A;enum Cyc_Absyn_Sign _T2B;void*_T2C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T2D;enum Cyc_Absyn_Size_of _T2E;void*_T2F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T30;enum Cyc_Absyn_Size_of _T31;void*_T32;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T33;enum Cyc_Absyn_Size_of _T34;void*_T35;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T36;enum Cyc_Absyn_Size_of _T37;void*_T38;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T39;enum Cyc_Absyn_Size_of _T3A;void*_T3B;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T3C;enum Cyc_Absyn_Size_of _T3D;int _T3E;void*_T3F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T40;enum Cyc_Absyn_Size_of _T41;void*_T42;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T43;enum Cyc_Absyn_Size_of _T44;int _T45;void*_T46;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T47;enum Cyc_Absyn_Size_of _T48;void*_T49;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4A;enum Cyc_Absyn_Size_of _T4B;void*_T4C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T4D;enum Cyc_Absyn_Size_of _T4E;void*_T4F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T50;enum Cyc_Absyn_Size_of _T51;void*_T52;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T53;enum Cyc_Absyn_Size_of _T54;void*_T55;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T56;enum Cyc_Absyn_Size_of _T57;int _T58;void*_T59;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5A;enum Cyc_Absyn_Size_of _T5B;int _T5C;void*_T5D;void*_T5E;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T5F;enum Cyc_Absyn_Size_of _T60;void*_T61;void*_T62;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T63;enum Cyc_Absyn_Size_of _T64;int _T65;void*_T66;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T67;enum Cyc_Absyn_Size_of _T68;void*_T69;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T6A;enum Cyc_Absyn_Size_of _T6B;void*_T6C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T6D;enum Cyc_Absyn_Size_of _T6E;int _T6F;void*_T70;int*_T71;int _T72;void*_T73;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T74;enum Cyc_Absyn_Sign _T75;void*_T76;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T77;enum Cyc_Absyn_Size_of _T78;void*_T79;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7A;enum Cyc_Absyn_Size_of _T7B;void*_T7C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T7D;enum Cyc_Absyn_Size_of _T7E;void*_T7F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T80;enum Cyc_Absyn_Size_of _T81;void*_T82;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T83;enum Cyc_Absyn_Size_of _T84;void*_T85;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T86;enum Cyc_Absyn_Size_of _T87;void*_T88;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T89;enum Cyc_Absyn_Size_of _T8A;int _T8B;void*_T8C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T8D;enum Cyc_Absyn_Size_of _T8E;void*_T8F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T90;enum Cyc_Absyn_Size_of _T91;void*_T92;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T93;enum Cyc_Absyn_Size_of _T94;void*_T95;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T96;enum Cyc_Absyn_Size_of _T97;int _T98;void*_T99;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9A;enum Cyc_Absyn_Size_of _T9B;void*_T9C;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T9D;enum Cyc_Absyn_Size_of _T9E;void*_T9F;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA0;enum Cyc_Absyn_Size_of _TA1;void*_TA2;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA3;enum Cyc_Absyn_Size_of _TA4;void*_TA5;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA6;enum Cyc_Absyn_Size_of _TA7;void*_TA8;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TA9;enum Cyc_Absyn_Size_of _TAA;void*_TAB;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TAC;enum Cyc_Absyn_Size_of _TAD;void*_TAE;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TAF;enum Cyc_Absyn_Size_of _TB0;void*_TB1;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB2;enum Cyc_Absyn_Size_of _TB3;void*_TB4;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB5;enum Cyc_Absyn_Size_of _TB6;void*_TB7;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TB8;enum Cyc_Absyn_Size_of _TB9;void*_TBA;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TBB;enum Cyc_Absyn_Size_of _TBC;int _TBD;void*_TBE;int*_TBF;int _TC0;void*_TC1;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC2;enum Cyc_Absyn_Sign _TC3;void*_TC4;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC5;enum Cyc_Absyn_Size_of _TC6;int _TC7;void*_TC8;void*_TC9;void*_TCA;void*_TCB;void*_TCC;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TCD;enum Cyc_Absyn_Size_of _TCE;int _TCF;void*_TD0;void*_TD1;void*_TD2;void*_TD3;void*_TD4;void*_TD5;{struct _tuple14 _TD6;_T1= 
Cyc_Tcutil_tag_to_size(t1);({__typeof__(Cyc_Absyn_compress(_T1))_TD7=Cyc_Absyn_compress(_T1);_TD6.f0= _TD7;});_T2= Cyc_Tcutil_tag_to_size(t2);({__typeof__(Cyc_Absyn_compress(_T2))_TD7=Cyc_Absyn_compress(_T2);_TD6.f1= _TD7;});_T0= _TD6;}{struct _tuple14 _TD6=_T0;void*_TD7;void*_TD8;_T3= _TD6.f0;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL359;_T6= _TD6.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL35B;_T9= _TD6.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TD8= _TD9->f1;}_TA= _TD6.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD9=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TD7= _TD9->f1;}{void*c1=_TD8;void*c2=_TD7;{struct _tuple14 _TD9;
# 2098
_TD9.f0= c1;_TD9.f1= c2;_TB= _TD9;}{struct _tuple14 _TD9=_TB;int _TDA;int _TDB;_TC= _TD9.f0;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL35D;_TF= _TD9.f1;_T10= (int*)_TF;_T11= *_T10;if(_T11!=2)goto _TL35F;_T12= _TD9.f0;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TDC=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T12;_TDB= _TDC->f1;}_T13= _TD9.f1;{struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*_TDC=(struct Cyc_Absyn_FloatCon_Absyn_TyCon_struct*)_T13;_TDA= _TDC->f1;}{int i1=_TDB;int i2=_TDA;
# 2100
if(i1==0)goto _TL361;if(i1==1)goto _TL361;_T14= t1;
return _T14;_TL361:
 if(i2==0)goto _TL363;if(i2==1)goto _TL363;_T15= t2;
return _T15;_TL363:
 if(i1 < i2)goto _TL365;_T16= t1;
return _T16;_TL365: _T17= t2;
return _T17;}_TL35F: _T18= t1;
# 2108
return _T18;_TL35D: _T19= _TD9.f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=2)goto _TL367;_T1C= t2;
# 2110
return _T1C;_TL367: _T1D= _TD9.f0;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=1)goto _TL369;_T20= _TD9.f0;_T21= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T20;_T22= _T21->f1;if(_T22!=Cyc_Absyn_Unsigned)goto _TL36B;_T23= _TD9.f0;_T24= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T23;_T25= _T24->f2;if(_T25!=Cyc_Absyn_Int128_sz)goto _TL36D;goto _LLF;_TL36D: _T26= _TD9.f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=1)goto _TL36F;_T29= _TD9.f1;_T2A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T29;_T2B= _T2A->f1;if(_T2B!=Cyc_Absyn_Unsigned)goto _TL371;_T2C= _TD9.f1;_T2D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2C;_T2E= _T2D->f2;if(_T2E!=Cyc_Absyn_Int128_sz)goto _TL373;goto _LLE;_TL373: _T2F= _TD9.f0;_T30= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T2F;_T31= _T30->f2;if(_T31!=Cyc_Absyn_LongLong_sz)goto _TL375;goto _LL14;_TL375: _T32= _TD9.f1;_T33= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T32;_T34= _T33->f2;if(_T34!=Cyc_Absyn_LongLong_sz)goto _TL377;goto _LL16;_TL377: _T35= _TD9.f0;_T36= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T35;_T37= _T36->f2;if(_T37!=Cyc_Absyn_IntPtr_sz)goto _TL379;goto _LL1C;_TL379: _T38= _TD9.f1;_T39= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T38;_T3A= _T39->f2;if(_T3A!=Cyc_Absyn_IntPtr_sz)goto _TL37B;goto _LL1E;_TL37B: _T3B= _TD9.f0;_T3C= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3B;_T3D= _T3C->f2;_T3E= (int)_T3D;switch(_T3E){case Cyc_Absyn_Long_sz: _T3F= _TD9.f1;_T40= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T3F;_T41= _T40->f2;if(_T41!=Cyc_Absyn_Size_sz)goto _TL37E;goto _LL2E;_TL37E: goto _LL38;case Cyc_Absyn_Size_sz: goto _LL2C;default: _T42= _TD9.f1;_T43= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T42;_T44= _T43->f2;_T45= (int)_T44;switch(_T45){case Cyc_Absyn_Size_sz: goto _LL2E;case Cyc_Absyn_Long_sz: goto _LL3A;default: _T46= _TD9.f0;_T47= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T46;_T48= _T47->f2;if(_T48!=Cyc_Absyn_Int_sz)goto _TL381;goto _LL3C;_TL381: _T49= _TD9.f1;_T4A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T49;_T4B= _T4A->f2;if(_T4B!=Cyc_Absyn_Int_sz)goto _TL383;goto _LL3E;_TL383: goto _LL44;};}goto _TL372;_TL371: _T4C= _TD9.f1;_T4D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4C;_T4E= _T4D->f2;if(_T4E!=Cyc_Absyn_Int128_sz)goto _TL385;goto _LL12;_TL385: _T4F= _TD9.f0;_T50= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4F;_T51= _T50->f2;if(_T51!=Cyc_Absyn_LongLong_sz)goto _TL387;goto _LL14;_TL387: _T52= _TD9.f1;_T53= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T52;_T54= _T53->f2;if(_T54!=Cyc_Absyn_LongLong_sz)goto _TL389;goto _LL1A;_TL389: _T55= _TD9.f0;_T56= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T55;_T57= _T56->f2;_T58= (int)_T57;switch(_T58){case Cyc_Absyn_IntPtr_sz: goto _LL1C;case Cyc_Absyn_Long_sz: _T59= _TD9.f1;_T5A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T59;_T5B= _T5A->f2;_T5C= (int)_T5B;switch(_T5C){case Cyc_Absyn_IntPtr_sz: _LL23: goto _LL25;case Cyc_Absyn_Size_sz: _LL33: _T5D= Cyc_Absyn_size_type;
# 2145
return _T5D;default: goto _LL38;};case Cyc_Absyn_Size_sz: _T5E= _TD9.f1;_T5F= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T5E;_T60= _T5F->f2;if(_T60!=Cyc_Absyn_IntPtr_sz)goto _TL38D;_LL27: _T61= Cyc_Absyn_uintptr_type;
# 2134
return _T61;_TL38D: goto _LL2C;default: _T62= _TD9.f1;_T63= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T62;_T64= _T63->f2;_T65= (int)_T64;switch(_T65){case Cyc_Absyn_IntPtr_sz: goto _LL2A;case Cyc_Absyn_Size_sz: goto _LL36;default: _T66= _TD9.f0;_T67= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T66;_T68= _T67->f2;if(_T68!=Cyc_Absyn_Int_sz)goto _TL390;goto _LL3C;_TL390: _T69= _TD9.f1;_T6A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T69;_T6B= _T6A->f2;if(_T6B!=Cyc_Absyn_Long_sz)goto _TL392;goto _LL42;_TL392: goto _LL44;};}_TL372: goto _TL370;_TL36F: _T6C= _TD9.f0;_T6D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T6C;_T6E= _T6D->f2;_T6F= (int)_T6E;switch(_T6F){case Cyc_Absyn_LongLong_sz: _LL14: goto _LL17;case Cyc_Absyn_IntPtr_sz: _LL1C: goto _LL1F;case Cyc_Absyn_Long_sz: _LL38: goto _LL3B;case Cyc_Absyn_Size_sz: _LL2C: goto _LL2F;case Cyc_Absyn_Int_sz: _LL3C: goto _LL3F;default: goto _LL44;}_TL370: goto _TL36C;_TL36B: _T70= _TD9.f1;_T71= (int*)_T70;_T72= *_T71;if(_T72!=1)goto _TL395;_T73= _TD9.f1;_T74= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T73;_T75= _T74->f1;if(_T75!=Cyc_Absyn_Unsigned)goto _TL397;_T76= _TD9.f1;_T77= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T76;_T78= _T77->f2;if(_T78!=Cyc_Absyn_Int128_sz)goto _TL399;goto _LLE;_TL399: _T79= _TD9.f0;_T7A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T79;_T7B= _T7A->f2;if(_T7B!=Cyc_Absyn_Int128_sz)goto _TL39B;goto _LL10;_TL39B: _T7C= _TD9.f1;_T7D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7C;_T7E= _T7D->f2;if(_T7E!=Cyc_Absyn_LongLong_sz)goto _TL39D;goto _LL16;_TL39D: _T7F= _TD9.f0;_T80= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7F;_T81= _T80->f2;if(_T81!=Cyc_Absyn_LongLong_sz)goto _TL39F;goto _LL18;_TL39F: _T82= _TD9.f1;_T83= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T82;_T84= _T83->f2;if(_T84!=Cyc_Absyn_IntPtr_sz)goto _TL3A1;goto _LL1E;_TL3A1: _T85= _TD9.f0;_T86= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T85;_T87= _T86->f2;if(_T87!=Cyc_Absyn_IntPtr_sz)goto _TL3A3;_T88= _TD9.f1;_T89= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T88;_T8A= _T89->f2;_T8B= (int)_T8A;switch(_T8B){case Cyc_Absyn_Long_sz: _LL21: goto _LL23;case Cyc_Absyn_Size_sz: _LL25: goto _LL27;default: goto _LL28;}goto _TL3A4;_TL3A3: _T8C= _TD9.f1;_T8D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8C;_T8E= _T8D->f2;if(_T8E!=Cyc_Absyn_Size_sz)goto _TL3A6;goto _LL2E;_TL3A6: _T8F= _TD9.f0;_T90= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8F;_T91= _T90->f2;if(_T91!=Cyc_Absyn_Size_sz)goto _TL3A8;_T92= _TD9.f1;_T93= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T92;_T94= _T93->f2;if(_T94!=Cyc_Absyn_Long_sz)goto _TL3AA;_LL31: goto _LL33;_TL3AA: goto _LL34;_TL3A8: _T95= _TD9.f1;_T96= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T95;_T97= _T96->f2;_T98= (int)_T97;switch(_T98){case Cyc_Absyn_Long_sz: goto _LL3A;case Cyc_Absyn_Int_sz: goto _LL3E;default: _T99= _TD9.f0;_T9A= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T99;_T9B= _T9A->f2;if(_T9B!=Cyc_Absyn_Long_sz)goto _TL3AD;goto _LL40;_TL3AD: goto _LL44;}_TL3A4: goto _TL398;_TL397: _T9C= _TD9.f0;_T9D= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T9C;_T9E= _T9D->f2;if(_T9E!=Cyc_Absyn_Int128_sz)goto _TL3AF;goto _LL10;_TL3AF: _T9F= _TD9.f1;_TA0= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T9F;_TA1= _TA0->f2;if(_TA1!=Cyc_Absyn_Int128_sz)goto _TL3B1;goto _LL12;_TL3B1: _TA2= _TD9.f0;_TA3= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA2;_TA4= _TA3->f2;if(_TA4!=Cyc_Absyn_LongLong_sz)goto _TL3B3;goto _LL18;_TL3B3: _TA5= _TD9.f1;_TA6= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA5;_TA7= _TA6->f2;if(_TA7!=Cyc_Absyn_LongLong_sz)goto _TL3B5;goto _LL1A;_TL3B5: _TA8= _TD9.f0;_TA9= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TA8;_TAA= _TA9->f2;if(_TAA!=Cyc_Absyn_IntPtr_sz)goto _TL3B7;goto _LL28;_TL3B7: _TAB= _TD9.f1;_TAC= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TAB;_TAD= _TAC->f2;if(_TAD!=Cyc_Absyn_IntPtr_sz)goto _TL3B9;goto _LL2A;_TL3B9: _TAE= _TD9.f0;_TAF= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TAE;_TB0= _TAF->f2;if(_TB0!=Cyc_Absyn_Size_sz)goto _TL3BB;goto _LL34;_TL3BB: _TB1= _TD9.f1;_TB2= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB1;_TB3= _TB2->f2;if(_TB3!=Cyc_Absyn_Size_sz)goto _TL3BD;goto _LL36;_TL3BD: _TB4= _TD9.f0;_TB5= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB4;_TB6= _TB5->f2;if(_TB6!=Cyc_Absyn_Long_sz)goto _TL3BF;goto _LL40;_TL3BF: _TB7= _TD9.f1;_TB8= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TB7;_TB9= _TB8->f2;if(_TB9!=Cyc_Absyn_Long_sz)goto _TL3C1;goto _LL42;_TL3C1: goto _LL44;_TL398: goto _TL396;_TL395: _TBA= _TD9.f0;_TBB= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TBA;_TBC= _TBB->f2;_TBD= (int)_TBC;switch(_TBD){case Cyc_Absyn_Int128_sz: _LL10: goto _LL13;case Cyc_Absyn_LongLong_sz: _LL18: goto _LL1B;case Cyc_Absyn_IntPtr_sz: _LL28: goto _LL2B;case Cyc_Absyn_Size_sz: _LL34: goto _LL37;case Cyc_Absyn_Long_sz: _LL40: goto _LL43;default: goto _LL44;}_TL396: _TL36C: goto _TL36A;_TL369: _TBE= _TD9.f1;_TBF= (int*)_TBE;_TC0= *_TBF;if(_TC0!=1)goto _TL3C4;_TC1= _TD9.f1;_TC2= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TC1;_TC3= _TC2->f1;if(_TC3!=Cyc_Absyn_Unsigned)goto _TL3C6;_TC4= _TD9.f1;_TC5= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TC4;_TC6= _TC5->f2;_TC7= (int)_TC6;switch(_TC7){case Cyc_Absyn_Int128_sz: _LLE: _LLF: _TC8= Cyc_Absyn_uint128_type;
# 2114
return _TC8;case Cyc_Absyn_LongLong_sz: _LL16: _LL17: _TC9= Cyc_Absyn_ulonglong_type;
# 2121
return _TC9;case Cyc_Absyn_IntPtr_sz: _LL1E: _LL1F: goto _LL21;case Cyc_Absyn_Size_sz: _LL2E: _LL2F: goto _LL31;case Cyc_Absyn_Long_sz: _LL3A: _LL3B: _TCA= Cyc_Absyn_ulong_type;
# 2152
return _TCA;case Cyc_Absyn_Int_sz: _LL3E: _LL3F: _TCB= Cyc_Absyn_uint_type;
# 2157
return _TCB;default: goto _LL44;}goto _TL3C7;_TL3C6: _TCC= _TD9.f1;_TCD= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_TCC;_TCE= _TCD->f2;_TCF= (int)_TCE;switch(_TCF){case Cyc_Absyn_Int128_sz: _LL12: _LL13: _TD0= Cyc_Absyn_sint128_type;
# 2117
return _TD0;case Cyc_Absyn_LongLong_sz: _LL1A: _LL1B: _TD1= Cyc_Absyn_slonglong_type;
# 2124
return _TD1;case Cyc_Absyn_IntPtr_sz: _LL2A: _LL2B: _TD2= Cyc_Absyn_sintptr_type;
# 2137
return _TD2;case Cyc_Absyn_Size_sz: _LL36: _LL37: _TD3= Cyc_Absyn_ptrdiff_type;
# 2148
return _TD3;case Cyc_Absyn_Long_sz: _LL42: _LL43: _TD4= Cyc_Absyn_slong_type;
# 2160
return _TD4;default: goto _LL44;}_TL3C7: goto _TL3C5;_TL3C4: _LL44: goto _LL5;_TL3C5: _TL36A: _LL5:;}goto _LL0;}_TL35B: goto _LL3;_TL359: _LL3: goto _LL0;_LL0:;}_TD5= Cyc_Absyn_sint_type;
# 2168
return _TD5;}
# 2173
_Bool Cyc_Tcutil_coerce_list(struct Cyc_Session_Session*sess,struct Cyc_List_List*aqb,void*t,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;_Bool _T5;void*_T6;struct Cyc_Core_Opt*_T7;void*_T8;_Bool _T9;struct Cyc_Core_Opt*_TA;struct Cyc_List_List*_TB;_Bool _TC;struct Cyc_Session_Session*_TD;void*_TE;struct Cyc_Core_Opt*_TF;void*_T10;_Bool _T11;_Bool _T12;struct Cyc_Session_Session*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;_Bool _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;struct Cyc_Session_Session*_T22;struct Cyc_Warn_Context*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;unsigned _T27;struct _fat_ptr _T28;_Bool _T29;struct Cyc_List_List*_T2A;_Bool _T2B;
# 2176
struct Cyc_Core_Opt*max_arith_type=0;{
struct Cyc_List_List*el=es;_TL3CD: if(el!=0)goto _TL3CB;else{goto _TL3CC;}
_TL3CB: _T0= el;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Exp*)_T1;_T3= _T2->topt;_T4= _check_null(_T3);{void*t1=Cyc_Absyn_compress(_T4);_T5= 
Cyc_Tcutil_is_arithmetic_type(t1);if(!_T5)goto _TL3CE;
if(max_arith_type==0)goto _TL3D2;else{goto _TL3D3;}_TL3D3: _T6= t1;_T7= max_arith_type;_T8= _T7->v;_T9= Cyc_Tcutil_will_lose_precision(_T6,_T8);if(_T9)goto _TL3D2;else{goto _TL3D0;}
_TL3D2:{struct Cyc_Core_Opt*_T2C=_cycalloc(sizeof(struct Cyc_Core_Opt));_T2C->v= t1;_TA= (struct Cyc_Core_Opt*)_T2C;}max_arith_type= _TA;goto _TL3D1;_TL3D0: _TL3D1: goto _TL3CF;_TL3CE: _TL3CF:;}_TB= el;
# 2177
el= _TB->tl;goto _TL3CD;_TL3CC:;}
# 2185
if(max_arith_type==0)goto _TL3D4;_TC= Cyc_Tcutil_is_arithmetic_type(t);if(_TC)goto _TL3D4;else{goto _TL3D6;}
_TL3D6: _TD= sess;_TE= t;_TF= max_arith_type;_T10= _TF->v;_T11= Cyc_Unify_unify(_TD,_TE,_T10);if(_T11)goto _TL3D7;else{goto _TL3D9;}
_TL3D9: _T12= (_Bool)0;return _T12;_TL3D7: goto _TL3D5;_TL3D4: _TL3D5:{
# 2189
struct Cyc_List_List*el=es;_TL3DD: if(el!=0)goto _TL3DB;else{goto _TL3DC;}
_TL3DB: _T13= sess;_T14= aqb;_T15= el;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Exp*)_T16;_T18= t;_T19= Cyc_Tcutil_coerce_assign(_T13,_T14,_T17,_T18);if(_T19)goto _TL3DE;else{goto _TL3E0;}
_TL3E0:{struct Cyc_Warn_String_Warn_Warg_struct _T2C;_T2C.tag= 0;({__typeof__(_tag_fat("type mismatch: expecting ",sizeof(char),26U))_T2D=_tag_fat("type mismatch: expecting ",sizeof(char),26U);_T2C.f1= _T2D;});_T1A= _T2C;}{struct Cyc_Warn_String_Warn_Warg_struct _T2C=_T1A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D;_T2D.tag= 2;_T2D.f1= t;_T1B= _T2D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2D=_T1B;{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;({__typeof__(_tag_fat(" but found ",sizeof(char),12U))_T2F=_tag_fat(" but found ",sizeof(char),12U);_T2E.f1= _T2F;});_T1C= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T1C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F;_T2F.tag= 2;_T1E= el;_T1F= _T1E->hd;_T20= (struct Cyc_Absyn_Exp*)_T1F;_T21= _T20->topt;
({__typeof__(_check_null(_T21))_T30=_check_null(_T21);_T2F.f1= _T30;});_T1D= _T2F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F=_T1D;void*_T30[4];_T30[0]= & _T2C;_T30[1]= & _T2D;_T30[2]= & _T2E;_T30[3]= & _T2F;_T22= sess;_T23= _T22->diag;_T24= el;_T25= _T24->hd;_T26= (struct Cyc_Absyn_Exp*)_T25;_T27= _T26->loc;_T28= _tag_fat(_T30,sizeof(void*),4);Cyc_Warn_error2(_T23,_T27,_T28);}}}}_T29= (_Bool)0;
return _T29;_TL3DE: _T2A= el;
# 2189
el= _T2A->tl;goto _TL3DD;_TL3DC:;}_T2B= (_Bool)1;
# 2195
return _T2B;}
# 2200
_Bool Cyc_Tcutil_coerce_to_bool(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;void*_T4;_Bool _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;_Bool _T9;_Bool _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;void*_TD;int*_TE;int _TF;_Bool _T10;_Bool _T11;_T0= sess;_T1= e;_T2= _T1->topt;_T3= 
# 2203
_check_null(_T2);_T4= Cyc_Absyn_sint_type;_T5= Cyc_Unify_unify(_T0,_T3,_T4);if(_T5)goto _TL3E3;else{goto _TL3E4;}_TL3E4: _T6= e;_T7= _T6->topt;_T8= _check_null(_T7);_T9= Cyc_Tcutil_is_integral_type(_T8);if(_T9)goto _TL3E3;else{goto _TL3E1;}
_TL3E3: _TA= (_Bool)1;return _TA;_TL3E1: _TB= e;_TC= _TB->topt;_TD= 
_check_null(_TC);{void*_T12=Cyc_Absyn_compress(_TD);_TE= (int*)_T12;_TF= *_TE;if(_TF!=4)goto _TL3E5;
# 2207
Cyc_Tcutil_unchecked_cast(sess,e,Cyc_Absyn_uintptr_type,4U);_T10= (_Bool)1;
return _T10;_TL3E5: _T11= (_Bool)0;
# 2210
return _T11;;}}
# 2214
static _Bool Cyc_Tcutil_coerce_Xint_type(struct Cyc_Session_Session*sess,void*Xint_type,struct Cyc_Absyn_Exp*e){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;void*_T4;_Bool _T5;_Bool _T6;struct Cyc_Absyn_Exp*_T7;int*_T8;int _T9;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_Int_c _TC;unsigned _TD;union Cyc_Absyn_Cnst _TE;struct _union_Cnst_Int_c _TF;struct _tuple6 _T10;union Cyc_Absyn_Cnst _T11;struct _union_Cnst_Int_c _T12;struct _tuple6 _T13;enum Cyc_Absyn_Sign _T14;int _T15;int _T16;_Bool _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T19;struct Cyc_Absyn_Exp*_T1A;_Bool _T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;void*_T1E;_Bool _T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;void*_T22;void*_T23;_Bool _T24;struct Cyc_Warn_String_Warn_Warg_struct _T25;struct Cyc_Session_Session*_T26;struct Cyc_Warn_Context*_T27;struct Cyc_Absyn_Exp*_T28;unsigned _T29;struct _fat_ptr _T2A;_Bool _T2B;_Bool _T2C;_T0= sess;_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);_T4= Xint_type;_T5= Cyc_Unify_unify(_T0,_T3,_T4);if(!_T5)goto _TL3E7;_T6= (_Bool)1;
return _T6;_TL3E7: _T7= e;{
# 2218
void*_T2D=_T7->r;int _T2E;enum Cyc_Absyn_Sign _T2F;_T8= (int*)_T2D;_T9= *_T8;if(_T9!=0)goto _TL3E9;_TA= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2D;_TB= _TA->f1;_TC= _TB.Int_c;_TD= _TC.tag;if(_TD!=5)goto _TL3EB;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T30=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2D;_TE= _T30->f1;_TF= _TE.Int_c;_T10= _TF.val;_T2F= _T10.f0;_T11= _T30->f1;_T12= _T11.Int_c;_T13= _T12.val;_T2E= _T13.f1;}_T14= (enum Cyc_Absyn_Sign)_T2F;_T15= (int)_T14;if(_T15==1)goto _TL3EF;else{goto _TL3F0;}_TL3F0: _T16= (int)_T2E;if(_T16 >= 0)goto _TL3EF;else{goto _TL3ED;}_TL3EF:{enum Cyc_Absyn_Sign s=_T2F;int i=_T2E;_T17= 
# 2220
Cyc_Tcutil_is_signed_type(Xint_type);if(!_T17)goto _TL3F1;goto _LL0;_TL3F1: _T18= e;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T30=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T30->tag= 0;
# 2222
({__typeof__(Cyc_Absyn_Int_c(1U,i))_T31=Cyc_Absyn_Int_c(1U,i);_T30->f1= _T31;});_T19= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T30;}_T18->r= (void*)_T19;_T1A= e;
_T1A->topt= Xint_type;_T1B= (_Bool)1;
return _T1B;}_TL3ED: goto _LL3;_TL3EB: goto _LL3;_TL3E9: _LL3: goto _LL0;_LL0:;}_T1C= e;_T1D= _T1C->topt;_T1E= 
# 2229
_check_null(_T1D);_T1F= Cyc_Tcutil_is_integral_type(_T1E);if(!_T1F)goto _TL3F3;_T20= e;_T21= _T20->topt;_T22= 
_check_null(_T21);_T23= Xint_type;_T24= Cyc_Tcutil_will_lose_precision(_T22,_T23);if(!_T24)goto _TL3F5;{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;
# 2232
({__typeof__(_tag_fat("integral size mismatch; conversion supplied",sizeof(char),44U))_T2E=_tag_fat("integral size mismatch; conversion supplied",sizeof(char),44U);_T2D.f1= _T2E;});_T25= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T25;void*_T2E[1];_T2E[0]= & _T2D;_T26= sess;_T27= _T26->diag;_T28= e;_T29= _T28->loc;_T2A= _tag_fat(_T2E,sizeof(void*),1);Cyc_Warn_warning2(_T27,5U,_T29,_T2A);}goto _TL3F6;_TL3F5: _TL3F6:
 Cyc_Tcutil_unchecked_cast(sess,e,Xint_type,1U);_T2B= (_Bool)1;
return _T2B;_TL3F3: _T2C= (_Bool)0;
# 2236
return _T2C;}
# 2239
_Bool Cyc_Tcutil_coerce_size_type(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;_T0= 
Cyc_Tcutil_coerce_Xint_type(sess,Cyc_Absyn_size_type,e);return _T0;}
# 2243
_Bool Cyc_Tcutil_coerce_ptrdiff_type(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;_T0= 
Cyc_Tcutil_coerce_Xint_type(sess,Cyc_Absyn_ptrdiff_type,e);return _T0;}
# 2249
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*sess,_Bool desired,void*t){struct Cyc_Session_Session*_T0;void*_T1;_Bool _T2;void*_T3;_Bool _T4;_T0= sess;_T2= desired;
if(!_T2)goto _TL3F7;_T1= Cyc_Absyn_true_type;goto _TL3F8;_TL3F7: _T1= Cyc_Absyn_false_type;_TL3F8: _T3= t;Cyc_Unify_unify(_T0,_T1,_T3);_T4= 
Cyc_Absyn_type2bool(desired,t);return _T4;}
# 2255
void*Cyc_Tcutil_force_bounds_one(struct Cyc_Session_Session*sess,void*t){struct Cyc_Session_Session*_T0;void*_T1;void*_T2;void*_T3;_T0= sess;_T1= t;_T2= 
Cyc_Absyn_bounds_one();Cyc_Unify_unify(_T0,_T1,_T2);_T3= 
Cyc_Absyn_compress(t);return _T3;}
# 2260
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_thin_bound(struct Cyc_List_List*ts){struct Cyc_List_List*_T0;void*_T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;_T0= 
_check_null(ts);_T1= _T0->hd;{void*t=Cyc_Absyn_compress(_T1);struct Cyc_Absyn_Exp*_T9;_T2= t;_T3= (int*)_T2;_T4= *_T3;if(_T4!=9)goto _TL3F9;_T5= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T5;_T9= _TA->f1;}{struct Cyc_Absyn_Exp*e=_T9;_T6= e;
# 2264
return _T6;}_TL3F9:{
# 2266
struct Cyc_Absyn_Exp*v=Cyc_Absyn_valueof_exp(t,0U);_T7= v;
_T7->topt= Cyc_Absyn_size_type;_T8= v;
return _T8;};}}
# 2272
void*Cyc_Tcutil_get_pointer_bounds(void*ptrtype){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T5;struct Cyc_Absyn_PtrAtts*_T6;struct Cyc_Absyn_PtrAtts*_T7;void*_T8;void*_T9;_T0= ptrtype;_T1= (int*)_T0;_T2= *_T1;if(_T2!=4)goto _TL3FB;_T3= ptrtype;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= ptrtype;_T5= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4;_T6= & _T5->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T6;}{struct Cyc_Absyn_PtrAtts*pa=(struct Cyc_Absyn_PtrAtts*)_T9;_T7= pa;_T8= _T7->bounds;
# 2275
return _T8;}_TL3FB:
# 2277
 return 0;;}
# 2284
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(struct Cyc_Session_Session*sess,void*def,void*b,_Bool c){_Bool _T0;_Bool _T1;struct Cyc_Session_Session*_T2;void*_T3;void*_T4;void*_T5;void*_T6;void*_T7;_Bool _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct _fat_ptr _TB;int*_TC;int _TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;int*_T10;unsigned _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Typ_Warn_Warg_struct _T14;struct _fat_ptr _T15;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL3FD;_T1= c;if(!_T1)goto _TL3FD;_T2= sess;_T3= 
# 2287
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T4= _check_null(_T3);_T5= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(def);_T6= _check_null(_T5);_T7= 
# 2287
Cyc_Bounds_equality_constraint(_T4,_T6);_T8= 
# 2286
Cyc_Bounds_add_constraint(_T2,0U,_T7);if(_T8)goto _TL3FF;else{goto _TL401;}
# 2289
_TL401:{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;({__typeof__(_tag_fat("get_bounds_exp -- unable to constrain cvar ",sizeof(char),44U))_T17=_tag_fat("get_bounds_exp -- unable to constrain cvar ",sizeof(char),44U);_T16.f1= _T17;});_T9= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T17;_T17.tag= 2;_T17.f1= b;_TA= _T17;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T17=_TA;void*_T18[2];_T18[0]= & _T16;_T18[1]= & _T17;_TB= _tag_fat(_T18,sizeof(void*),2);Cyc_Warn_impos2(_TB);}}goto _TL400;_TL3FF: _TL400: goto _TL3FE;_TL3FD: _TL3FE:
# 2292
 Cyc_Unify_unify(sess,def,b);{
void*_T16=Cyc_Absyn_compress(b);struct Cyc_List_List*_T17;_TC= (int*)_T16;_TD= *_TC;if(_TD!=0)goto _TL402;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_TF= _TE->f1;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 14:
# 2295
 return 0;case 13:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T16;_T17= _T18->f2;}{struct Cyc_List_List*ts=_T17;_T12= 
# 2297
Cyc_Tcutil_get_thin_bound(ts);return _T12;}default: goto _LL5;}goto _TL403;_TL402: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 2299
({__typeof__(_tag_fat("get_bounds_exp: ",sizeof(char),17U))_T19=_tag_fat("get_bounds_exp: ",sizeof(char),17U);_T18.f1= _T19;});_T13= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T13;{struct Cyc_Warn_Typ_Warn_Warg_struct _T19;_T19.tag= 2;_T19.f1= b;_T14= _T19;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T19=_T14;void*_T1A[2];_T1A[0]= & _T18;_T1A[1]= & _T19;_T15= _tag_fat(_T1A,sizeof(void*),2);Cyc_Warn_impos2(_T15);}}_TL403:;}}
# 2303
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*sess,void*def,void*b){struct Cyc_Session_Session*_T0;void*_T1;void*_T2;_Bool _T3;struct Cyc_Absyn_Exp*_T4;_T0= sess;_T1= def;_T2= b;_T3= (_Bool)0;_T4= 
Cyc_Tcutil_get_bounds_exp_constrain(_T0,_T1,_T2,_T3);return _T4;}
# 2307
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_ptr_bounds_exp(struct Cyc_Session_Session*sess,void*def,void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL405;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T3= _T2.ptr_atts;_T9= _T3.bounds;}{void*b=_T9;_T4= 
# 2310
Cyc_Tcutil_get_bounds_exp(sess,def,b);return _T4;}_TL405:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2312
({__typeof__(_tag_fat("get_ptr_bounds_exp not pointer: ",sizeof(char),33U))_TB=_tag_fat("get_ptr_bounds_exp not pointer: ",sizeof(char),33U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Warn_impos2(_T7);}};}
# 2317
void*Cyc_Tcutil_any_bool(struct Cyc_Session_Session*sess,struct Cyc_List_List*tvs){struct Cyc_Session_Session*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;void*_T4;_T0= sess;_T1= & Cyc_Kinds_boolko;_T2= (struct Cyc_Core_Opt*)_T1;{struct Cyc_Core_Opt*_T5=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T5->v= tvs;_T3= (struct Cyc_Core_Opt*)_T5;}_T4= Cyc_Absyn_new_evar(_T0,_T2,_T3);return _T4;}
# 2321
void*Cyc_Tcutil_any_bounds(struct Cyc_Session_Session*sess,struct Cyc_List_List*tvs){struct Cyc_Session_Session*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;void*_T4;_T0= sess;_T1= & Cyc_Kinds_ptrbko;_T2= (struct Cyc_Core_Opt*)_T1;{struct Cyc_Core_Opt*_T5=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T5->v= tvs;_T3= (struct Cyc_Core_Opt*)_T5;}_T4= Cyc_Absyn_new_evar(_T0,_T2,_T3);return _T4;}
# 2325
void*Cyc_Tcutil_pointer_elt_type(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct _fat_ptr _T5;
void*_T6=Cyc_Absyn_compress(t);void*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=4)goto _TL407;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T2= _T8->f1;_T7= _T2.elt_type;}{void*e=_T7;_T3= e;
# 2328
return _T3;}_TL407:{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
# 2330
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_T9=_tag_fat("pointer_elt_type",sizeof(char),17U);_T8.f1= _T9;});_T4= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T4;void*_T9[1];_T9[0]= & _T8;_T5= _tag_fat(_T9,sizeof(void*),1);Cyc_Warn_impos2(_T5);};}
# 2333
void*Cyc_Tcutil_pointer_region(void*t){int*_T0;int _T1;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2;struct Cyc_Absyn_PtrAtts*_T3;struct Cyc_Absyn_PtrAtts*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL409;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T3= & _T2->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T3;}{struct Cyc_Absyn_PtrAtts*p=(struct Cyc_Absyn_PtrAtts*)_T9;_T4= p;_T5= _T4->eff;
# 2336
return _T5;}_TL409:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2338
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_TB=_tag_fat("pointer_elt_type",sizeof(char),17U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;void*_TB[1];_TB[0]= & _TA;_T7= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T7);};}
# 2342
_Bool Cyc_Tcutil_rgn_of_pointer(void*t,void**rgn){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;void**_T4;_Bool _T5;_Bool _T6;
void*_T7=Cyc_Absyn_compress(t);void*_T8;_T0= (int*)_T7;_T1= *_T0;if(_T1!=4)goto _TL40B;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T2= _T9->f1;_T3= _T2.ptr_atts;_T8= _T3.eff;}{void*r=_T8;_T4= rgn;
# 2345
*_T4= r;_T5= (_Bool)1;
return _T5;}_TL40B: _T6= (_Bool)0;
# 2348
return _T6;;}
# 2352
void*Cyc_Tcutil_pointer_aqual(void*t){int*_T0;int _T1;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2;struct Cyc_Absyn_PtrAtts*_T3;struct Cyc_Absyn_PtrAtts*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL40D;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T3= & _T2->f1.ptr_atts;_T9= (struct Cyc_Absyn_PtrAtts*)_T3;}{struct Cyc_Absyn_PtrAtts*p=(struct Cyc_Absyn_PtrAtts*)_T9;_T4= p;_T5= _T4->aqual;
# 2355
return _T5;}_TL40D:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 2357
({__typeof__(_tag_fat("pointer_elt_type",sizeof(char),17U))_TB=_tag_fat("pointer_elt_type",sizeof(char),17U);_TA.f1= _TB;});_T6= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T6;void*_TB[1];_TB[0]= & _TA;_T7= _tag_fat(_TB,sizeof(void*),1);Cyc_Warn_impos2(_T7);};}
# 2363
_Bool Cyc_Tcutil_admits_zero(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;_Bool _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;int _TB;_Bool _TC;struct Cyc_Session_Session*_TD;_Bool _TE;void*_TF;_Bool _T10;_Bool _T11;
void*_T12=Cyc_Absyn_compress(t);void*_T13;void*_T14;_T0= (int*)_T12;_T1= *_T0;switch(_T1){case 0: _T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 1: goto _LL4;case 2: _LL4: _T6= (_Bool)1;
# 2367
return _T6;default: goto _LL7;};case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T12;_T7= _T15->f1;_T8= _T7.ptr_atts;_T14= _T8.nullable;_T9= _T15->f1;_TA= _T9.ptr_atts;_T13= _TA.bounds;}{void*nullable=_T14;void*bounds=_T13;_TC= 
# 2372
Cyc_Unify_unify(sess,Cyc_Absyn_fat_bound_type,bounds);if(_TC)goto _TL411;else{goto _TL413;}_TL413: _TD= sess;_TE= (_Bool)0;_TF= nullable;_TB= Cyc_Tcutil_force_type2bool(_TD,_TE,_TF);goto _TL412;_TL411: _TB= 0;_TL412: _T10= (_Bool)_TB;return _T10;}default: _LL7: _T11= (_Bool)0;
# 2374
return _T11;};}
# 2379
_Bool Cyc_Tcutil_is_zero(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wchar_c _T5;unsigned _T6;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Int_c _T9;struct _tuple6 _TA;int _TB;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Char_c _TE;struct _tuple4 _TF;char _T10;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Short_c _T13;struct _tuple5 _T14;short _T15;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Long_c _T18;struct _tuple7 _T19;long long _T1A;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T1B;union Cyc_Absyn_Cnst _T1C;struct _union_Cnst_LongLong_c _T1D;struct _tuple7 _T1E;long long _T1F;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T20;union Cyc_Absyn_Cnst _T21;struct _union_Cnst_Int128_c _T22;struct _tuple7 _T23;long long _T24;union Cyc_Absyn_Cnst _T25;struct _union_Cnst_Wchar_c _T26;size_t _T27;size_t _T28;struct _fat_ptr _T29;unsigned char*_T2A;const char*_T2B;const char*_T2C;char _T2D;int _T2E;struct _fat_ptr _T2F;unsigned char*_T30;const char*_T31;char _T32;int _T33;struct _fat_ptr _T34;unsigned char*_T35;const char*_T36;char _T37;int _T38;size_t _T39;size_t _T3A;struct _fat_ptr _T3B;unsigned char*_T3C;const char*_T3D;char _T3E;int _T3F;_Bool _T40;int _T41;size_t _T42;size_t _T43;struct _fat_ptr _T44;unsigned char*_T45;const char*_T46;int _T47;size_t _T48;char _T49;int _T4A;_Bool _T4B;_Bool _T4C;_Bool _T4D;_Bool _T4E;int _T4F;_Bool _T50;_Bool _T51;_Bool _T52;_T0= e;{
void*_T53=_T0->r;struct Cyc_Absyn_Exp*_T54;void*_T55;struct _fat_ptr _T56;_T1= (int*)_T53;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_T4= _T3->f1;_T5= _T4.Wchar_c;_T6= _T5.tag;switch(_T6){case 5: _T7= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_T8= _T7->f1;_T9= _T8.Int_c;_TA= _T9.val;_TB= _TA.f1;if(_TB!=0)goto _TL416;goto _LL4;_TL416: goto _LL13;case 2: _TC= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_TD= _TC->f1;_TE= _TD.Char_c;_TF= _TE.val;_T10= _TF.f1;if(_T10!=0)goto _TL418;_LL4: goto _LL6;_TL418: goto _LL13;case 4: _T11= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_T12= _T11->f1;_T13= _T12.Short_c;_T14= _T13.val;_T15= _T14.f1;if(_T15!=0)goto _TL41A;_LL6: goto _LL8;_TL41A: goto _LL13;case 6: _T16= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_T17= _T16->f1;_T18= _T17.Long_c;_T19= _T18.val;_T1A= _T19.f1;if(_T1A!=0)goto _TL41C;_LL8: goto _LLA;_TL41C: goto _LL13;case 7: _T1B= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_T1C= _T1B->f1;_T1D= _T1C.LongLong_c;_T1E= _T1D.val;_T1F= _T1E.f1;if(_T1F!=0)goto _TL41E;_LLA: goto _LLC;_TL41E: goto _LL13;case 8: _T20= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_T21= _T20->f1;_T22= _T21.Int128_c;_T23= _T22.val;_T24= _T23.f1;if(_T24!=0)goto _TL420;_LLC: goto _LLE;_TL420: goto _LL13;case 3:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T53;_T25= _T57->f1;_T26= _T25.Wchar_c;_T56= _T26.val;}{struct _fat_ptr s=_T56;
# 2390
size_t l=Cyc_strlen(s);
int i=0;_T27= l;_T28= (size_t)2;
if(_T27 < _T28)goto _TL422;_T29= s;_T2A= _T29.curr;_T2B= (const char*)_T2A;_T2C= _check_null(_T2B);_T2D= _T2C[0U];_T2E= (int)_T2D;if(_T2E!=92)goto _TL422;_T2F= s;_T30= _T2F.curr;_T31= (const char*)_T30;_T32= _T31[1U];_T33= (int)_T32;
if(_T33!=48)goto _TL424;
i= 2;goto _TL425;
_TL424: _T34= s;_T35= _T34.curr;_T36= (const char*)_T35;_T37= _T36[1U];_T38= (int)_T37;if(_T38!=120)goto _TL426;_T39= l;_T3A= (size_t)3;if(_T39 < _T3A)goto _TL426;_T3B= s;_T3C= _T3B.curr;_T3D= (const char*)_T3C;_T3E= _T3D[2U];_T3F= (int)_T3E;if(_T3F!=48)goto _TL426;
i= 3;goto _TL427;
# 2398
_TL426: _T40= (_Bool)0;return _T40;_TL427: _TL425:
 _TL42B: _T41= i;_T42= (size_t)_T41;_T43= l;if(_T42 < _T43)goto _TL429;else{goto _TL42A;}
_TL429: _T44= s;_T45= _T44.curr;_T46= (const char*)_T45;_T47= i;_T48= (size_t)_T47;_T49= _T46[_T48];_T4A= (int)_T49;if(_T4A==48)goto _TL42C;_T4B= (_Bool)0;
return _T4B;_TL42C:
# 2399
 i= i + 1;goto _TL42B;_TL42A: _T4C= (_Bool)1;
# 2402
return _T4C;_TL422: _T4D= (_Bool)0;
# 2404
return _T4D;}default: goto _LL13;};case 2: _LLE: _T4E= (_Bool)1;
# 2388
return _T4E;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T57=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T53;_T55= _T57->f1;_T54= _T57->f2;}{void*t=_T55;struct Cyc_Absyn_Exp*e2=_T54;_T50= 
# 2406
Cyc_Tcutil_is_zero(sess,e2);if(!_T50)goto _TL42E;_T4F= Cyc_Tcutil_admits_zero(sess,t);goto _TL42F;_TL42E: _T4F= 0;_TL42F: _T51= (_Bool)_T4F;return _T51;}default: _LL13: _T52= (_Bool)0;
# 2408
return _T52;};}}
# 2414
_Bool Cyc_Tcutil_zero_to_null(struct Cyc_Session_Session*sess,void*t2,struct Cyc_Absyn_Exp*e1){_Bool _T0;_Bool _T1;void*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Absyn_PtrInfo _T6;struct Cyc_Absyn_PtrAtts _T7;struct Cyc_Session_Session*_T8;_Bool _T9;void*_TA;_Bool _TB;_Bool _TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;_Bool _T10;_Bool _T11;_T0= 
Cyc_Tcutil_is_zero(sess,e1);if(_T0)goto _TL430;else{goto _TL432;}
_TL432: _T1= (_Bool)0;return _T1;_TL430: {
void*t=Cyc_Absyn_compress(t2);void*_T12;_T2= t;_T3= (int*)_T2;_T4= *_T3;if(_T4!=4)goto _TL433;_T5= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T6= _T13->f1;_T7= _T6.ptr_atts;_T12= _T7.nullable;}{void*nbl=_T12;_T8= sess;_T9= (_Bool)1;_TA= nbl;_TB= 
# 2420
Cyc_Tcutil_force_type2bool(_T8,_T9,_TA);if(_TB)goto _TL435;else{goto _TL437;}
_TL437: _TC= (_Bool)0;return _TC;_TL435: _TD= e1;_TE= 
Cyc_Absyn_null_exp(0U);_TD->r= _TE->r;_TF= e1;
_TF->topt= t;_T10= (_Bool)1;
return _T10;}_TL433: _T11= (_Bool)0;
# 2426
return _T11;;}}
# 2430
_Bool Cyc_Tcutil_is_aliasable_qual(void*aq){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;enum Cyc_Absyn_AliasQualVal _T7;int _T8;int _T9;_Bool _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;_Bool _TF;_Bool _T10;
void*_T11=Cyc_Absyn_compress(aq);struct Cyc_List_List*_T12;enum Cyc_Absyn_AliasQualVal _T13;_T0= (int*)_T11;_T1= *_T0;if(_T1!=0)goto _TL438;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T6= _T14->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T15=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6;_T13= _T15->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T13;_T7= aqv;_T8= (int)_T7;_T9= _T8==0;_TA= (_Bool)_T9;
# 2433
return _TA;}case 17:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T14->f2;}{struct Cyc_List_List*tv_bnd=_T12;_TB= 
# 2435
_check_null(tv_bnd);_TC= _TB->tl;_TD= _check_null(_TC);_TE= _TD->hd;_TF= Cyc_Tcutil_is_aliasable_qual(_TE);return _TF;}default: goto _LL5;}goto _TL439;_TL438: _LL5: _T10= (_Bool)0;
# 2437
return _T10;_TL439:;}struct _tuple24{struct Cyc_Absyn_Decl*f0;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct _tuple1;
# 2446
struct _tuple24 Cyc_Tcutil_insert_alias(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e,void*e_type){struct _tuple1*_T0;struct _tuple1*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct Cyc_Int_pa_PrintArg_struct _T4;struct Cyc_Session_Session*_T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;unsigned _TC;struct Cyc_Session_Session*_TD;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TE;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_PtrInfo _T14;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T15;void**_T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrAtts _T18;void**_T19;void*_T1A;int*_T1B;int _T1C;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1D;void**_T1E;void**_T1F;void**_T20;_Bool _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Session_Session*_T23;struct Cyc_Warn_Context*_T24;struct Cyc_Absyn_Exp*_T25;unsigned _T26;struct _fat_ptr _T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Tvar*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;unsigned _T2E;struct _tuple24 _T2F;
static struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct eff_kb={0,(struct Cyc_Absyn_Kind*)& Cyc_Kinds_ek};
_Bool success=(_Bool)1;
# 2450
struct _tuple1*v;v= _cycalloc(sizeof(struct _tuple1));_T0= v;({__typeof__(Cyc_Absyn_Loc_n())_T30=Cyc_Absyn_Loc_n();_T0->f0= _T30;});_T1= v;{struct _fat_ptr*_T30=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T31;_T31.tag= 1;_T5= sess;_T6= _T5->alias_vars;_T5->alias_vars= _T6 + 1;_T31.f1= _T6;_T4= _T31;}{struct Cyc_Int_pa_PrintArg_struct _T31=_T4;void*_T32[1];_T32[0]= & _T31;_T7= _tag_fat("__aliasvar%d",sizeof(char),13U);_T8= _tag_fat(_T32,sizeof(void*),1);_T3= Cyc_aprintf(_T7,_T8);}*_T30= _T3;_T2= (struct _fat_ptr*)_T30;}_T1->f1= _T2;{
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_new_vardecl(0U,v,e_type,e,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T30=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T30->tag= 4;
_T30->f1= vd;_T9= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T30;}_TA= (void*)_T9;_TB= e;_TC= _TB->loc;{struct Cyc_Absyn_Exp*ve=Cyc_Absyn_varb_exp(_TA,_TC);_TD= sess;_TE= & eff_kb;_TF= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_TE;_T10= (void*)_TF;{
# 2458
struct Cyc_Absyn_Tvar*tv=Cyc_Tcutil_new_tvar(_TD,_T10);{
void*_T30=Cyc_Absyn_compress(e_type);void*_T31;void*_T32;struct Cyc_Absyn_Tqual _T33;void*_T34;_T11= (int*)_T30;_T12= *_T11;if(_T12!=4)goto _TL43B;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T35=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T30;_T13= _T35->f1;_T34= _T13.elt_type;_T14= _T35->f1;_T33= _T14.elt_tq;_T15= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T30;_T16= & _T15->f1.ptr_atts.eff;_T32= (void**)_T16;_T17= _T35->f1;_T18= _T17.ptr_atts;_T31= _T18.aqual;}{void*et=_T34;struct Cyc_Absyn_Tqual tq=_T33;void**old_r=(void**)_T32;void*aq=_T31;_T19= old_r;_T1A= *_T19;{
# 2461
void*_T35=Cyc_Absyn_compress(_T1A);struct Cyc_Core_Opt*_T36;void*_T37;_T1B= (int*)_T35;_T1C= *_T1B;if(_T1C!=1)goto _TL43D;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T38=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T35;_T1D= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T35;_T1E= & _T1D->f2;_T37= (void**)_T1E;_T36= _T38->f4;}{void**topt=(void**)_T37;struct Cyc_Core_Opt*ts=_T36;
# 2463
void*new_r=Cyc_Absyn_var_type(tv);_T1F= topt;
*_T1F= new_r;goto _LL5;}_TL43D: _T20= old_r;
# 2483
({__typeof__(Cyc_Absyn_var_type(tv))_T38=Cyc_Absyn_var_type(tv);*_T20= _T38;});goto _LL5;_LL5:;}_T21= 
# 2489
Cyc_Tcutil_is_aliasable_qual(aq);if(_T21)goto _TL43F;else{goto _TL441;}
# 2491
_TL441:{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;
({__typeof__(_tag_fat("Automatic alias coercion of restricted pointers not supported",sizeof(char),62U))_T36=_tag_fat("Automatic alias coercion of restricted pointers not supported",sizeof(char),62U);_T35.f1= _T36;});_T22= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_T22;void*_T36[1];_T36[0]= & _T35;_T23= sess;_T24= _T23->diag;_T25= e;_T26= _T25->loc;_T27= _tag_fat(_T36,sizeof(void*),1);Cyc_Warn_error2(_T24,_T26,_T27);}
success= (_Bool)0;goto _TL440;_TL43F: _TL440: goto _LL0;}_TL43B: goto _LL0;_LL0:;}_T28= e;
# 2499
_T28->topt= 0;_T29= vd;
_T29->initializer= 0;_T2A= tv;_T2B= vd;_T2C= e;_T2D= e;_T2E= _T2D->loc;{
# 2503
struct Cyc_Absyn_Decl*d=Cyc_Absyn_alias_decl(_T2A,_T2B,_T2C,_T2E);{struct _tuple24 _T30;
# 2505
_T30.f0= d;_T30.f1= ve;_T30.f2= success;_T2F= _T30;}return _T2F;}}}}}
# 2510
static _Bool Cyc_Tcutil_can_insert_alias(struct Cyc_Session_Session*sess,struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*e_type,void*wants_type,unsigned loc){_Bool _T0;struct Cyc_List_List*_T1;void*_T2;_Bool _T3;_Bool _T4;_Bool _T5;int*_T6;int _T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrAtts _T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrAtts _TB;_Bool _TC;_Bool _TD;int _TE;struct Cyc_Absyn_Kind*_TF;enum Cyc_Absyn_KindQual _T10;int _T11;_Bool _T12;_Bool _T13;_Bool _T14;_T0= 
# 2513
Cyc_Tcutil_is_noalias_path(aqb,e);if(!_T0)goto _TL442;_T1= aqb;_T2= e_type;_T3= (_Bool)0;_T4= Cyc_Tcutil_is_noalias_pointer(_T1,_T2,_T3);if(!_T4)goto _TL442;_T5= 
Cyc_Tcutil_is_pointer_type(e_type);
# 2513
if(!_T5)goto _TL442;{
# 2517
void*_T15=Cyc_Absyn_compress(wants_type);void*_T16;void*_T17;_T6= (int*)_T15;_T7= *_T6;if(_T7!=4)goto _TL444;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T15;_T8= _T18->f1;_T9= _T8.ptr_atts;_T17= _T9.eff;_TA= _T18->f1;_TB= _TA.ptr_atts;_T16= _TB.aqual;}{void*r2=_T17;void*aq=_T16;_TC= 
# 2519
Cyc_Tcutil_is_heap_rgn_type(r2);if(!_TC)goto _TL446;_TD= (_Bool)0;
return _TD;_TL446: {
struct Cyc_Absyn_Kind*k=Cyc_Tcutil_type_kind(sess,r2);_TF= k;_T10= _TF->kind;_T11= (int)_T10;
if(_T11!=4)goto _TL448;_TE= Cyc_Tcutil_is_aliasable_qual(aq);goto _TL449;_TL448: _TE= 0;_TL449: _T12= (_Bool)_TE;return _T12;}}_TL444: _T13= (_Bool)0;
# 2524
return _T13;;}goto _TL443;_TL442: _TL443: _T14= (_Bool)0;
# 2527
return _T14;}
# 2532
_Bool Cyc_Tcutil_coerce_arg(struct Cyc_Session_Session*sess,struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*t2,_Bool*alias_coercion){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;_Bool _T3;_Bool _T4;_Bool _T5;_Bool _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Session_Session*_TC;struct Cyc_Warn_Context*_TD;struct Cyc_Absyn_Exp*_TE;unsigned _TF;struct _fat_ptr _T10;_Bool _T11;_Bool _T12;_Bool _T13;_Bool _T14;struct _tuple14 _T15;void*_T16;int*_T17;int _T18;void*_T19;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;struct Cyc_Core_Opt*_T1D;void*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Kind*_T21;_Bool _T22;struct Cyc_Absyn_Kind*_T23;struct Cyc_Absyn_Kind*_T24;_Bool _T25;void*_T26;int*_T27;int _T28;void*_T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F;void*_T30;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T31;enum Cyc_Absyn_Sign _T32;_Bool _T33;_Bool _T34;_Bool*_T35;uintptr_t _T36;struct Cyc_Session_Session*_T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;unsigned _T3D;struct Cyc_Session_Session*_T3E;struct Cyc_Absyn_Exp*_T3F;unsigned _T40;void*_T41;void*_T42;enum Cyc_Absyn_Coercion _T43;int _T44;enum Cyc_Absyn_Coercion _T45;int _T46;_Bool*_T47;uintptr_t _T48;_Bool*_T49;_Bool _T4A;_Bool*_T4B;uintptr_t _T4C;_Bool*_T4D;_Bool _T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct Cyc_Warn_Exp_Warn_Warg_struct _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;struct Cyc_Warn_Typ_Warn_Warg_struct _T52;struct Cyc_Warn_String_Warn_Warg_struct _T53;struct Cyc_Warn_Typ_Warn_Warg_struct _T54;struct Cyc_Session_Session*_T55;struct Cyc_Warn_Context*_T56;struct Cyc_Absyn_Exp*_T57;unsigned _T58;struct _fat_ptr _T59;_Bool _T5A;_Bool _T5B;_T0= e;_T1= _T0->topt;_T2= 
# 2534
_check_null(_T1);{void*t1=Cyc_Absyn_compress(_T2);_T3= 
# 2537
Cyc_Tcutil_is_arithmetic_type(t2);if(!_T3)goto _TL44A;_T4= Cyc_Tcutil_is_arithmetic_type(t1);if(!_T4)goto _TL44A;_T5= Cyc_Tcutil_is_tag_type(t2);if(_T5)goto _TL44A;else{goto _TL44C;}
# 2539
_TL44C: _T6= Cyc_Tcutil_will_lose_precision(t1,t2);if(!_T6)goto _TL44D;{struct Cyc_Warn_String_Warn_Warg_struct _T5C;_T5C.tag= 0;
({__typeof__(_tag_fat("integral size mismatch; ",sizeof(char),25U))_T5D=_tag_fat("integral size mismatch; ",sizeof(char),25U);_T5C.f1= _T5D;});_T7= _T5C;}{struct Cyc_Warn_String_Warn_Warg_struct _T5C=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5D;_T5D.tag= 2;_T5D.f1= t1;_T8= _T5D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5D=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;
({__typeof__(_tag_fat(" -> ",sizeof(char),5U))_T5F=_tag_fat(" -> ",sizeof(char),5U);_T5E.f1= _T5F;});_T9= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5F;_T5F.tag= 2;_T5F.f1= t2;_TA= _T5F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5F=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat(" conversion supplied",sizeof(char),21U))_T61=_tag_fat(" conversion supplied",sizeof(char),21U);_T60.f1= _T61;});_TB= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_TB;void*_T61[5];_T61[0]= & _T5C;_T61[1]= & _T5D;_T61[2]= & _T5E;_T61[3]= & _T5F;_T61[4]= & _T60;_TC= sess;_TD= _TC->diag;_TE= e;_TF= _TE->loc;_T10= _tag_fat(_T61,sizeof(void*),5);Cyc_Warn_warning2(_TD,5U,_TF,_T10);}}}}}goto _TL44E;_TL44D: _TL44E:
 Cyc_Tcutil_unchecked_cast(sess,e,t2,1U);_T11= (_Bool)1;
return _T11;_TL44A: _T12= 
# 2546
Cyc_Tcutil_zero_to_null(sess,t2,e);if(!_T12)goto _TL44F;_T13= (_Bool)1;
return _T13;_TL44F: _T14= 
# 2551
Cyc_Tcutil_is_integral_type(t1);if(!_T14)goto _TL451;{struct _tuple14 _T5C;
({__typeof__(Cyc_Absyn_compress(t1))_T5D=Cyc_Absyn_compress(t1);_T5C.f0= _T5D;});({__typeof__(Cyc_Absyn_compress(t2))_T5D=Cyc_Absyn_compress(t2);_T5C.f1= _T5D;});_T15= _T5C;}{struct _tuple14 _T5C=_T15;struct Cyc_Absyn_Kind*_T5D;void*_T5E;_T16= _T5C.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=1)goto _TL453;_T19= _T5C.f1;_T1A= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T19;_T1B= _T1A->f1;if(_T1B==0)goto _TL455;_T5E= _T5C.f0;_T1C= _T5C.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T5F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T1C;_T1D= _T5F->f1;{struct Cyc_Core_Opt _T60=*_T1D;_T1E= _T60.v;_T5D= (struct Cyc_Absyn_Kind*)_T1E;}}{void*t1c=_T5E;struct Cyc_Absyn_Kind*k=_T5D;_T1F= k;_T20= & Cyc_Kinds_bk;_T21= (struct Cyc_Absyn_Kind*)_T20;_T22= 
# 2554
Cyc_Kinds_kind_leq(_T1F,_T21);if(_T22)goto _TL45A;else{goto _TL459;}_TL45A: _T23= Cyc_Tcutil_type_kind(sess,t1c);_T24= k;_T25= Cyc_Kinds_kind_leq(_T23,_T24);if(_T25)goto _TL459;else{goto _TL457;}
_TL459: goto _LL0;_TL457: {
void*word=Cyc_Absyn_sintptr_type;_T26= t1c;_T27= (int*)_T26;_T28= *_T27;if(_T28!=0)goto _TL45B;_T29= t1c;_T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T29;_T2B= _T2A->f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=1)goto _TL45D;_T2E= t1c;_T2F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E;_T30= _T2F->f1;_T31= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T30;_T32= _T31->f1;if(_T32!=Cyc_Absyn_Unsigned)goto _TL45F;
# 2559
word= Cyc_Absyn_uintptr_type;goto _LL5;_TL45F: goto _LL8;_TL45D: goto _LL8;_TL45B: _LL8: goto _LL5;_LL5: _T33= 
# 2564
Cyc_Unify_unify(sess,t2,word);if(!_T33)goto _TL461;
Cyc_Tcutil_unchecked_cast(sess,e,word,1U);_T34= (_Bool)1;
return _T34;_TL461: goto _LL0;}}_TL455: goto _LL3;_TL453: _LL3: goto _LL0;_LL0:;}goto _TL452;_TL451: _TL452: {
# 2573
_Bool do_alias_coercion=(_Bool)0;_T35= alias_coercion;_T36= (uintptr_t)_T35;
# 2576
if(!_T36)goto _TL463;_T37= sess;_T38= aqb;_T39= e;_T3A= t1;_T3B= t2;_T3C= e;_T3D= _T3C->loc;
# 2579
do_alias_coercion= Cyc_Tcutil_can_insert_alias(_T37,_T38,_T39,_T3A,_T3B,_T3D);goto _TL464;_TL463: _TL464: _T3E= sess;_T3F= e;_T40= _T3F->loc;_T41= t1;_T42= t2;{
# 2582
enum Cyc_Absyn_Coercion c=Cyc_Subtype_coercible_warn(_T3E,_T40,_T41,_T42);_T43= c;_T44= (int)_T43;
# 2584
if(_T44==0)goto _TL465;_T45= c;_T46= (int)_T45;
if(_T46==1)goto _TL467;_T47= alias_coercion;_T48= (uintptr_t)_T47;
if(!_T48)goto _TL469;_T49= alias_coercion;
*_T49= do_alias_coercion;goto _TL46A;_TL469: _TL46A:
 Cyc_Tcutil_unchecked_cast(sess,e,t2,c);goto _TL468;_TL467: _TL468: _T4A= 
# 2591
Cyc_Warn_enabled(6U);if(!_T4A)goto _TL46B;_T4B= alias_coercion;_T4C= (uintptr_t)_T4B;if(!_T4C)goto _TL46B;_T4D= alias_coercion;_T4E= *_T4D;if(!_T4E)goto _TL46B;{struct Cyc_Warn_String_Warn_Warg_struct _T5C;_T5C.tag= 0;
({__typeof__(_tag_fat("implicit alias coercion for ",sizeof(char),29U))_T5D=_tag_fat("implicit alias coercion for ",sizeof(char),29U);_T5C.f1= _T5D;});_T4F= _T5C;}{struct Cyc_Warn_String_Warn_Warg_struct _T5C=_T4F;{struct Cyc_Warn_Exp_Warn_Warg_struct _T5D;_T5D.tag= 4;_T5D.f1= e;_T50= _T5D;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T5D=_T50;{struct Cyc_Warn_String_Warn_Warg_struct _T5E;_T5E.tag= 0;
({__typeof__(_tag_fat(":",sizeof(char),2U))_T5F=_tag_fat(":",sizeof(char),2U);_T5E.f1= _T5F;});_T51= _T5E;}{struct Cyc_Warn_String_Warn_Warg_struct _T5E=_T51;{struct Cyc_Warn_Typ_Warn_Warg_struct _T5F;_T5F.tag= 2;_T5F.f1= t1;_T52= _T5F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T5F=_T52;{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T61=_tag_fat(" to ",sizeof(char),5U);_T60.f1= _T61;});_T53= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T53;{struct Cyc_Warn_Typ_Warn_Warg_struct _T61;_T61.tag= 2;_T61.f1= t2;_T54= _T61;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T61=_T54;void*_T62[6];_T62[0]= & _T5C;_T62[1]= & _T5D;_T62[2]= & _T5E;_T62[3]= & _T5F;_T62[4]= & _T60;_T62[5]= & _T61;_T55= sess;_T56= _T55->diag;_T57= e;_T58= _T57->loc;_T59= _tag_fat(_T62,sizeof(void*),6);Cyc_Warn_warning2(_T56,6U,_T58,_T59);}}}}}}goto _TL46C;_TL46B: _TL46C: _T5A= (_Bool)1;
return _T5A;_TL465: _T5B= (_Bool)0;
# 2596
return _T5B;}}}}
# 2602
_Bool Cyc_Tcutil_coerce_assign(struct Cyc_Session_Session*sess,struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e,void*t){struct Cyc_Session_Session*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;_Bool*_T4;_Bool _T5;
# 2605
_Bool bogus=(_Bool)0;_T0= sess;_T1= aqb;_T2= e;_T3= t;_T4= & bogus;_T5= 
Cyc_Tcutil_coerce_arg(_T0,_T1,_T2,_T3,_T4);return _T5;}struct _try_env3AB{int exit;void*ret;struct Cyc_List_List**v0;void**v1;};static void _try_body3AB(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env3AB*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env3AB*_T5;void**_T6;void*_T7;struct _try_env3AB*_T8;struct _try_env3AB*_T9;_T0= env_void;{struct _try_env3AB*env=(struct _try_env3AB*)_T0;_T1= & Cyc_Tcutil_typecmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;{
# 2623
void*ret=Cyc_List_assoc_cmp(_T1,_T4,_T7);void*_TA=ret;_npop_handler(0);_T8= env;_T8->ret= _TA;_T9= env;_T9->exit= 1;return;}_pop_handler();}}
# 2610
void*Cyc_Tcutil_lookup_aquals_opt(struct Cyc_List_List*aquals_map,void*t){void*_T0;int*_T1;int _T2;void*_T3;void*_T4;struct Cyc_Absyn_Kind*_T5;uintptr_t _T6;struct Cyc_Absyn_Kind*_T7;enum Cyc_Absyn_KindQual _T8;int _T9;void(*_TA)(void*env_void);struct _try_env3AB*_TB;int _TC;void*_TD;char**_TE;char*_TF;char*_T10;int _T11;void*_T12;
void*aqt=t;{struct Cyc_Absyn_Tvar*_T13;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=2)goto _TL46D;_T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T14=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T13= _T14->f1;}{struct Cyc_Absyn_Tvar*tv=_T13;
# 2614
struct Cyc_Core_Opt _T14=Cyc_Kinds_tvar_kind_opt(tv);struct Cyc_Absyn_Kind*_T15;_T4= _T14.v;_T15= (struct Cyc_Absyn_Kind*)_T4;{struct Cyc_Absyn_Kind*k=_T15;_T5= k;_T6= (uintptr_t)_T5;
if(!_T6)goto _TL46F;_T7= k;_T8= _T7->kind;_T9= (int)_T8;if(_T9==8)goto _TL46F;
aqt= Cyc_Absyn_aqualsof_type(t);goto _TL470;_TL46F: _TL470: goto _LL0;}}_TL46D: goto _LL0;_LL0:;}{struct _try_env3AB _T13;_T13.exit= 0;_T13.v0= & aquals_map;_T13.v1= & aqt;_TA= _try_body3AB;_TB= & _T13;_TC= _cyc_try(_TA,_TB);if(!_TC)goto _TL471;_TD= Cyc_Core_get_exn_thrown();{void*_T14=(void*)_TD;void*_T15;_TE= (char**)_T14;_TF= *_TE;_T10= Cyc_Core_Not_found;if(_TF!=_T10)goto _TL473;
# 2628
return 0;_TL473: _T15= _T14;{void*exn=_T15;_rethrow(exn);};}goto _TL472;_TL471: _T11= _T13.exit;if(_T11!=1)goto _TL475;_T12= _T13.ret;return _T12;_TL475: _TL472:;}}
# 2632
void*Cyc_Tcutil_lookup_aquals(struct Cyc_List_List*aquals_map,void*t){void*_T0;
void*aq=Cyc_Tcutil_lookup_aquals_opt(aquals_map,t);
if(aq!=0)goto _TL477;_T0= Cyc_Absyn_al_qual_type;goto _TL478;_TL477: _T0= aq;_TL478: return _T0;}
# 2637
static _Bool Cyc_Tcutil_substitute_vars_exp(struct Cyc_List_List*subst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple18*_TC;struct Cyc_Absyn_Vardecl*_TD;struct _tuple1*_TE;struct Cyc_Absyn_Vardecl*_TF;struct _tuple1*_T10;int _T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;_Bool _T14;struct Cyc_List_List*_T15;_Bool _T16;_T0= e;{
void*_T17=_T0->r;struct Cyc_Absyn_Vardecl*_T18;_T1= (int*)_T17;_T2= *_T1;if(_T2!=1)goto _TL479;_T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T7= _T19->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T18= _T1A->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T18;_T18= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T8= _T19->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T18= _T1A->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T18;_T18= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T17;_T9= _T19->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T1A=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T18= _T1A->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T18;{
# 2644
struct Cyc_List_List*s=subst;_TL47F: if(s!=0)goto _TL47D;else{goto _TL47E;}
_TL47D: _TA= s;_TB= _TA->hd;_TC= (struct _tuple18*)_TB;{struct _tuple18 _T19=*_TC;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Vardecl*_T1B;_T1B= _T19.f0;_T1A= _T19.f1;{struct Cyc_Absyn_Vardecl*vdopt=_T1B;struct Cyc_Absyn_Exp*e2=_T1A;
if(vdopt!=0)goto _TL480;goto _TL47C;_TL480: _TD= vdopt;_TE= _TD->name;_TF= vd;_T10= _TF->name;_T11= 
# 2648
Cyc_Absyn_qvar_cmp(_TE,_T10);if(_T11!=0)goto _TL482;_T12= e;_T13= e2;
_T12->r= _T13->r;_T14= (_Bool)0;
return _T14;_TL482:;}}_TL47C: _T15= s;
# 2644
s= _T15->tl;goto _TL47F;_TL47E:;}goto _LL0;}default: goto _LL7;}goto _TL47A;_TL479: _LL7: goto _LL0;_TL47A: _LL0:;}_T16= (_Bool)1;
# 2657
return _T16;}
# 2660
static _Bool Cyc_Tcutil_substitute_vars_stmt(struct Cyc_List_List*subst,struct Cyc_Absyn_Stmt*e){_Bool _T0;_T0= (_Bool)1;return _T0;}static _Bool Cyc_Tcutil_substitute_vars_exp(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);static void*Cyc_Tcutil_substitute_vars_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_substitute_vars_exp((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tcutil_substitute_vars_exp__fn={(void(*)(void))Cyc_Tcutil_substitute_vars_exp__entry,(void(*)(void))Cyc_Tcutil_substitute_vars_exp};static _Bool Cyc_Tcutil_substitute_vars_stmt(struct Cyc_List_List*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tcutil_substitute_vars_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_substitute_vars_stmt((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tcutil_substitute_vars_stmt__fn={(void(*)(void))Cyc_Tcutil_substitute_vars_stmt__entry,(void(*)(void))Cyc_Tcutil_substitute_vars_stmt};
# 2662
void Cyc_Tcutil_substitute_vars(struct Cyc_List_List*subst,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Tcutil_substitute_vars_exp__fn;_T1= & Cyc_Tcutil_substitute_vars_stmt__fn;_T2= subst;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
# 2667
void Cyc_Tcutil_unchecked_cast(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e,void*t,enum Cyc_Absyn_Coercion c){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Exp*_T1;void*_T2;void*_T3;void*_T4;_Bool _T5;enum Cyc_Absyn_Coercion _T6;int _T7;int*_T8;int _T9;struct _fat_ptr*_TA;struct _fat_ptr _TB;struct Cyc_Int_pa_PrintArg_struct _TC;struct Cyc_Session_Session*_TD;int _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct _tuple1*_T12;struct _tuple1*_T13;struct Cyc_Absyn_Exp*_T14;unsigned _T15;struct _tuple1*_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;unsigned _T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Vardecl*_T1F;_Bool _T20;struct Cyc_Absyn_Exp*_T21;struct _tuple18 _T22;struct Cyc_List_List _T23;const struct _CycFn*_T24;const struct _CycFn*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Exp*_T2A;_Bool _T2B;struct Cyc_Absyn_Exp*_T2C;unsigned _T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_Absyn_Decl*_T2F;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_Exp*_T33;unsigned _T34;struct Cyc_Absyn_Stmt*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;unsigned _T38;struct Cyc_Absyn_Stmt*_T39;struct Cyc_Absyn_Exp*_T3A;unsigned _T3B;struct Cyc_Absyn_Stmt*_T3C;struct Cyc_Absyn_Exp*_T3D;unsigned _T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;struct Cyc_Warn_Typ_Warn_Warg_struct _T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Warn_Exp_Warn_Warg_struct _T45;struct Cyc_Warn_String_Warn_Warg_struct _T46;struct _fat_ptr _T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T49;struct Cyc_Absyn_Exp*_T4A;_T0= sess;_T1= e;_T2= _T1->topt;_T3= 
_check_null(_T2);_T4= t;_T5= Cyc_Unify_unify(_T0,_T3,_T4);if(!_T5)goto _TL484;
return;_TL484: {
struct Cyc_Absyn_Exp*inner=Cyc_Absyn_copy_exp(e);_T6= c;_T7= (int)_T6;
if(_T7!=3)goto _TL486;{
void*_T4B=Cyc_Absyn_compress(t);struct Cyc_AssnDef_ExistAssnFn*_T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_Absyn_Vardecl*_T4E;_T8= (int*)_T4B;_T9= *_T8;if(_T9!=12)goto _TL488;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T4F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T4B;_T4E= _T4F->f1;_T4D= _T4F->f2;_T4C= _T4F->f3;}{struct Cyc_Absyn_Vardecl*vd=_T4E;struct Cyc_Absyn_Exp*assn_exp=_T4D;struct Cyc_AssnDef_ExistAssnFn*af=_T4C;
# 2676
struct _fat_ptr*ux;ux= _cycalloc(sizeof(struct _fat_ptr));_TA= ux;{struct Cyc_Int_pa_PrintArg_struct _T4F;_T4F.tag= 1;_TD= sess;_TE= _TD->cast_temps;_TD->cast_temps= _TE + 1;_TF= _TE;_T4F.f1= (unsigned)_TF;_TC= _T4F;}{struct Cyc_Int_pa_PrintArg_struct _T4F=_TC;void*_T50[1];_T50[0]= & _T4F;_T10= _tag_fat("_utmpS%X",sizeof(char),9U);_T11= _tag_fat(_T50,sizeof(void*),1);_TB= Cyc_aprintf(_T10,_T11);}*_TA= _TB;{
struct _tuple1*x;x= _cycalloc(sizeof(struct _tuple1));_T12= x;({__typeof__(Cyc_Absyn_Loc_n())_T4F=Cyc_Absyn_Loc_n();_T12->f0= _T4F;});_T13= x;_T13->f1= ux;_T14= e;_T15= _T14->loc;_T16= x;_T17= vd;_T18= _T17->type;_T19= inner;{
struct Cyc_Absyn_Vardecl*newvd=Cyc_Absyn_new_vardecl(_T15,_T16,_T18,_T19,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T4F=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T4F->tag= 4;
_T4F->f1= newvd;_T1A= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T4F;}_T1B= (void*)_T1A;_T1C= e;_T1D= _T1C->loc;{struct Cyc_Absyn_Exp*new_arg=Cyc_Absyn_varb_exp(_T1B,_T1D);_T1E= new_arg;_T1F= vd;
_T1E->topt= _T1F->type;_T20= (_Bool)1;_T21= assn_exp;{
struct Cyc_Absyn_Exp*chk=Cyc_Tcutil_deep_copy_exp(_T20,_T21);{struct _tuple18 _T4F;
_T4F.f0= vd;_T4F.f1= new_arg;_T22= _T4F;}{struct _tuple18 p=_T22;{struct Cyc_List_List _T4F;
_T4F.hd= & p;_T4F.tl= 0;_T23= _T4F;}{struct Cyc_List_List subst=_T23;_T24= & Cyc_Tcutil_substitute_vars_exp__fn;_T25= & Cyc_Tcutil_substitute_vars_stmt__fn;_T26= & subst;_T27= (struct Cyc_List_List*)_T26;_T28= (void*)_T27;_T29= chk;
Cyc_Absyn_visit_exp(_T24,_T25,_T28,_T29);_T2A= chk;_T2B= (_Bool)0;_T2C= e;_T2D= _T2C->loc;{
struct Cyc_Absyn_Exp*asrt=Cyc_Absyn_assert_exp(_T2A,_T2B,_T2D);_T2E= asrt;
_T2E->topt= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Decl*_T4F=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T50=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T50->tag= 0;
# 2688
_T50->f1= newvd;_T30= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T50;}_T4F->r= (void*)_T30;_T31= e;_T4F->loc= _T31->loc;_T2F= (struct Cyc_Absyn_Decl*)_T4F;}_T32= asrt;_T33= e;_T34= _T33->loc;_T35= 
Cyc_Absyn_exp_stmt(_T32,_T34);_T36= Cyc_Absyn_copy_exp(new_arg);_T37= e;_T38= _T37->loc;_T39= Cyc_Absyn_exp_stmt(_T36,_T38);_T3A= e;_T3B= _T3A->loc;_T3C= Cyc_Absyn_seq_stmt(_T35,_T39,_T3B);_T3D= e;_T3E= _T3D->loc;{
# 2687
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_decl_stmt(_T2F,_T3C,_T3E);_T3F= e;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T4F=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T4F->tag= 36;
# 2690
_T4F->f1= s;_T40= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T4F;}_T3F->r= (void*)_T40;_T41= e;
_T41->topt= t;goto _LL0;}}}}}}}}}_TL488:{struct Cyc_Warn_String_Warn_Warg_struct _T4F;_T4F.tag= 0;
# 2694
({__typeof__(_tag_fat("unchecked_cast (sess, ",sizeof(char),23U))_T50=_tag_fat("unchecked_cast (sess, ",sizeof(char),23U);_T4F.f1= _T50;});_T42= _T4F;}{struct Cyc_Warn_String_Warn_Warg_struct _T4F=_T42;{struct Cyc_Warn_Typ_Warn_Warg_struct _T50;_T50.tag= 2;_T50.f1= t;_T43= _T50;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T50=_T43;{struct Cyc_Warn_String_Warn_Warg_struct _T51;_T51.tag= 0;({__typeof__(_tag_fat(")",sizeof(char),2U))_T52=_tag_fat(")",sizeof(char),2U);_T51.f1= _T52;});_T44= _T51;}{struct Cyc_Warn_String_Warn_Warg_struct _T51=_T44;{struct Cyc_Warn_Exp_Warn_Warg_struct _T52;_T52.tag= 4;_T52.f1= e;_T45= _T52;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T52=_T45;{struct Cyc_Warn_String_Warn_Warg_struct _T53;_T53.tag= 0;({__typeof__(_tag_fat(" with Subset_coercion",sizeof(char),22U))_T54=_tag_fat(" with Subset_coercion",sizeof(char),22U);_T53.f1= _T54;});_T46= _T53;}{struct Cyc_Warn_String_Warn_Warg_struct _T53=_T46;void*_T54[5];_T54[0]= & _T4F;_T54[1]= & _T50;_T54[2]= & _T51;_T54[3]= & _T52;_T54[4]= & _T53;_T47= _tag_fat(_T54,sizeof(void*),5);Cyc_Warn_impos2(_T47);}}}}}_LL0:;}goto _TL487;
# 2697
_TL486: _T48= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T4B=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T4B->tag= 14;_T4B->f1= t;_T4B->f2= inner;_T4B->f3= (_Bool)0;_T4B->f4= c;_T49= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T4B;}_T48->r= (void*)_T49;_T4A= e;
_T4A->topt= t;_TL487:;}}
# 2703
int Cyc_Tcutil_new_tvar_id(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;int _T1;int _T2;_T0= sess;_T1= _T0->tvar_ids;_T0->tvar_ids= _T1 + 1;_T2= _T1;return _T2;}
# 2705
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(struct Cyc_Session_Session*sess,void*k){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_Session_Session*_T4;int _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;{struct Cyc_Absyn_Tvar*_T8=_cycalloc(sizeof(struct Cyc_Absyn_Tvar));{struct _fat_ptr*_T9=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TA;_TA.tag= 1;_T4= sess;_T5= _T4->tvars;
_T4->tvars= _T5 + 1;_TA.f1= _T5;_T3= _TA;}{struct Cyc_Int_pa_PrintArg_struct _TA=_T3;void*_TB[1];_TB[0]= & _TA;_T6= _tag_fat("#%d",sizeof(char),4U);_T7= _tag_fat(_TB,sizeof(void*),1);_T2= Cyc_aprintf(_T6,_T7);}*_T9= _T2;_T1= (struct _fat_ptr*)_T9;}_T8->name= _T1;_T8->identity= - 1;_T8->kind= k;_T8->aquals_bound= 0;_T0= (struct Cyc_Absyn_Tvar*)_T8;}return _T0;}
# 2708
_Bool Cyc_Tcutil_is_temp_tvar(struct Cyc_Absyn_Tvar*t){struct Cyc_Absyn_Tvar*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;unsigned char*_T3;const char*_T4;char _T5;int _T6;int _T7;_Bool _T8;_T0= t;_T1= _T0->name;_T2= _T1[0U];_T3= _check_fat_subscript(_T2,sizeof(char),0U);_T4= (const char*)_T3;_T5= *_T4;_T6= (int)_T5;_T7= _T6==35;_T8= (_Bool)_T7;return _T8;}
# 2711
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;void*_T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_FnInfo _T3;struct Cyc_List_List*_T4;void*_T5;_Bool _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_Fndecl*_TD;void*_TE;_T0= fd;_T1= _T0->cached_type;
if(_T1!=0)goto _TL48A;{
# 2718
struct Cyc_List_List*fn_type_atts=0;_T2= fd;_T3= _T2->i;{
struct Cyc_List_List*atts=_T3.attributes;_TL48F: if(atts!=0)goto _TL48D;else{goto _TL48E;}
_TL48D: _T4= atts;_T5= _T4->hd;_T6= Cyc_Atts_fntype_att(_T5);if(!_T6)goto _TL490;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_T8= atts;
_TF->hd= _T8->hd;_TF->tl= fn_type_atts;_T7= (struct Cyc_List_List*)_TF;}fn_type_atts= _T7;goto _TL491;_TL490: _TL491: _T9= atts;
# 2719
atts= _T9->tl;goto _TL48F;_TL48E:;}_TA= fd;{
# 2722
struct Cyc_Absyn_FnInfo type_info=_TA->i;
type_info.attributes= fn_type_atts;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TF->tag= 6;
_TF->f1= type_info;_TB= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TF;}_TC= (void*)_TB;return _TC;}}_TL48A: _TD= fd;_TE= _TD->cached_type;
# 2726
return _TE;}
# 2730
static struct _tuple17*Cyc_Tcutil_map2_tq(struct _tuple17*pr,void*t){struct _tuple17*_T0;struct _tuple17*_T1;struct _tuple17*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;_T0= pr;{struct _tuple17 _T5=*_T0;_T4= _T5.f0;_T3= _T5.f1;}{struct Cyc_Absyn_Tqual tq=_T4;void*t2=_T3;
# 2732
if(t2!=t)goto _TL492;_T1= pr;goto _TL493;_TL492:{struct _tuple17*_T5=_cycalloc(sizeof(struct _tuple17));_T5->f0= tq;_T5->f1= t;_T2= (struct _tuple17*)_T5;}_T1= _T2;_TL493: return _T1;}}struct _tuple25{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;};struct _tuple26{struct _tuple25*f0;void*f1;};struct _tuple25;struct _tuple26;
# 2734
static struct _tuple26*Cyc_Tcutil_substitute_f1(struct _RegionHandle*rgn,struct _tuple9*y){struct _tuple26*_T0;struct _RegionHandle*_T1;struct _tuple25*_T2;struct _RegionHandle*_T3;struct _tuple9*_T4;struct _tuple9 _T5;struct _tuple9*_T6;struct _tuple9 _T7;struct _tuple9*_T8;struct _tuple9 _T9;_T1= rgn;{struct _tuple26*_TA=_region_malloc(_T1,0U,sizeof(struct _tuple26));_T3= rgn;{struct _tuple25*_TB=_region_malloc(_T3,0U,sizeof(struct _tuple25));_T4= y;_T5= *_T4;
# 2736
_TB->f0= _T5.f0;_T6= y;_T7= *_T6;_TB->f1= _T7.f1;_T2= (struct _tuple25*)_TB;}_TA->f0= _T2;_T8= y;_T9= *_T8;_TA->f1= _T9.f2;_T0= (struct _tuple26*)_TA;}return _T0;}
# 2738
static struct _tuple9*Cyc_Tcutil_substitute_f2(struct _tuple9*orig_arg,void*t){struct _tuple9*_T0;struct _tuple9*_T1;struct _tuple9*_T2;_T0= orig_arg;{
# 2740
struct _tuple9 _T3=*_T0;void*_T4;struct Cyc_Absyn_Tqual _T5;struct _fat_ptr*_T6;_T6= _T3.f0;_T5= _T3.f1;_T4= _T3.f2;{struct _fat_ptr*vopt_orig=_T6;struct Cyc_Absyn_Tqual tq_orig=_T5;void*t_orig=_T4;
if(t!=t_orig)goto _TL494;_T1= orig_arg;
return _T1;_TL494:{struct _tuple9*_T7=_cycalloc(sizeof(struct _tuple9));
_T7->f0= vopt_orig;_T7->f1= tq_orig;_T7->f2= t;_T2= (struct _tuple9*)_T7;}return _T2;}}}
# 2751
static struct Cyc_List_List*Cyc_Tcutil_substs(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,struct _RegionHandle*,struct Cyc_List_List*);
# 2754
static struct Cyc_List_List*Cyc_Tcutil_substs_exps(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 2759
static struct Cyc_Absyn_Exp*Cyc_Tcutil_copye(struct Cyc_Absyn_Exp*old,void*r){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;{struct Cyc_Absyn_Exp*_T4=_cycalloc(sizeof(struct Cyc_Absyn_Exp));_T1= old;
# 2761
_T4->topt= _T1->topt;_T4->r= r;_T2= old;_T4->loc= _T2->loc;_T3= old;_T4->annot= _T3->annot;_T0= (struct Cyc_Absyn_Exp*)_T4;}return _T0;}
# 2766
struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubsexp(struct Cyc_Session_Session*sess,struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;int _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Exp*_TB;struct _fat_ptr _TC;void*_TD;int _TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct _fat_ptr _T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T42;void*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T47;void*_T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T4C;void*_T4D;struct Cyc_Absyn_Exp*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T51;void*_T52;struct Cyc_Absyn_Exp*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T56;void*_T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_Absyn_Exp*_T59;struct Cyc_Absyn_Exp*_T5A;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T5B;void*_T5C;struct Cyc_Absyn_Exp*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T60;void*_T61;struct Cyc_Absyn_Exp*_T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T65;void*_T66;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T6A;void*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Exp*_T6D;struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T6E;void*_T6F;struct Cyc_Absyn_Exp*_T70;struct Cyc_Absyn_Exp*_T71;struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T72;void*_T73;struct Cyc_Absyn_Exp*_T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T76;void*_T77;struct Cyc_Absyn_Exp*_T78;int*_T79;int _T7A;struct Cyc_Absyn_Exp*_T7B;struct Cyc_Absyn_Exp*_T7C;struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T7D;void*_T7E;struct Cyc_Absyn_Exp*_T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_Exp*_T81;struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T82;void*_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_Absyn_Exp*_T85;struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T86;void*_T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Warn_String_Warn_Warg_struct _T89;struct _fat_ptr _T8A;void*_T8B;_T0= e;{
# 2768
void*_T8C=_T0->r;_Bool _T8D;struct _fat_ptr*_T8E;enum Cyc_Absyn_Coercion _T8F;_Bool _T90;struct Cyc_Absyn_VarargCallInfo*_T91;struct Cyc_List_List*_T92;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_Exp*_T94;void*_T95;enum Cyc_Absyn_Primop _T96;_T1= (int*)_T8C;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 31: _LL4: goto _LL6;case 32: _LL6: goto _LL8;case 2: _LL8: goto _LLA;case 1: _LLA: _T3= e;
# 2774
return _T3;case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T8C;_T96= _T97->f1;_T95= _T97->f2;}{enum Cyc_Absyn_Primop p=_T96;struct Cyc_List_List*es=_T95;_T4= 
# 2777
Cyc_List_length(es);if(_T4!=1)goto _TL497;_T5= 
_check_null(es);_T6= _T5->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T6;
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL499;_T7= e;goto _TL49A;_TL499: _T8= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T97->tag= 3;_T97->f1= p;{void*_T98[1];_TB= new_e1;_T98[0]= (void*)_TB;_TC= _tag_fat(_T98,sizeof(void*),1);_TA= Cyc_List_list(_TC);}_T97->f2= _TA;_T9= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T97;}_TD= (void*)_T9;_T7= Cyc_Tcutil_copye(_T8,_TD);_TL49A: return _T7;}
_TL497: _TE= Cyc_List_length(es);if(_TE!=2)goto _TL49B;_TF= 
_check_null(es);_T10= _TF->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T10;_T11= es;_T12= _T11->tl;_T13= 
_check_null(_T12);_T14= _T13->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T14;
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(sess,r,inst,e2);
if(new_e1!=e1)goto _TL49D;if(new_e2!=e2)goto _TL49D;_T15= e;
return _T15;_TL49D: _T16= e;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct));_T97->tag= 3;
_T97->f1= p;{void*_T98[2];_T19= new_e1;_T98[0]= (void*)_T19;_T1A= new_e2;_T98[1]= (void*)_T1A;_T1B= _tag_fat(_T98,sizeof(void*),2);_T18= Cyc_List_list(_T1B);}_T97->f2= _T18;_T17= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T97;}_T1C= (void*)_T17;_T1D= Cyc_Tcutil_copye(_T16,_T1C);return _T1D;}}_TL49B:{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;
# 2790
({__typeof__(_tag_fat("primop does not have 1 or 2 args!",sizeof(char),34U))_T98=_tag_fat("primop does not have 1 or 2 args!",sizeof(char),34U);_T97.f1= _T98;});_T1F= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T1F;void*_T98[1];_T98[0]= & _T97;_T20= _tag_fat(_T98,sizeof(void*),1);_T21= Cyc_Warn_impos2(_T20);_T1E= (struct Cyc_Absyn_Exp*)_T21;}return _T1E;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T94= _T97->f2;_T93= _T97->f3;}{struct Cyc_Absyn_Exp*e1=_T95;struct Cyc_Absyn_Exp*e2=_T94;struct Cyc_Absyn_Exp*e3=_T93;
# 2792
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(sess,r,inst,e2);
struct Cyc_Absyn_Exp*new_e3=Cyc_Tcutil_rsubsexp(sess,r,inst,e3);
if(new_e1!=e1)goto _TL49F;if(new_e2!=e2)goto _TL49F;if(new_e3!=e3)goto _TL49F;_T22= e;
return _T22;_TL49F: _T23= e;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct));_T97->tag= 6;
_T97->f1= new_e1;_T97->f2= new_e2;_T97->f3= new_e3;_T24= (struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T97;}_T25= (void*)_T24;_T26= Cyc_Tcutil_copye(_T23,_T25);return _T26;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T94= _T97->f2;}{struct Cyc_Absyn_Exp*e1=_T95;struct Cyc_Absyn_Exp*e2=_T94;
# 2799
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(sess,r,inst,e2);
if(new_e1!=e1)goto _TL4A1;if(new_e2!=e2)goto _TL4A1;_T27= e;
return _T27;_TL4A1: _T28= e;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct));_T97->tag= 7;
_T97->f1= new_e1;_T97->f2= new_e2;_T29= (struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T97;}_T2A= (void*)_T29;_T2B= Cyc_Tcutil_copye(_T28,_T2A);return _T2B;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T94= _T97->f2;}{struct Cyc_Absyn_Exp*e1=_T95;struct Cyc_Absyn_Exp*e2=_T94;
# 2805
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(sess,r,inst,e2);
if(new_e1!=e1)goto _TL4A3;if(new_e2!=e2)goto _TL4A3;_T2C= e;
return _T2C;_TL4A3: _T2D= e;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct));_T97->tag= 8;
_T97->f1= new_e1;_T97->f2= new_e2;_T2E= (struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T97;}_T2F= (void*)_T2E;_T30= Cyc_Tcutil_copye(_T2D,_T2F);return _T30;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T94= _T97->f2;}{struct Cyc_Absyn_Exp*e1=_T95;struct Cyc_Absyn_Exp*e2=_T94;
# 2811
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(sess,r,inst,e2);
if(new_e1!=e1)goto _TL4A5;if(new_e2!=e2)goto _TL4A5;_T31= e;
return _T31;_TL4A5: _T32= e;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct));_T97->tag= 9;
_T97->f1= new_e1;_T97->f2= new_e2;_T33= (struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T97;}_T34= (void*)_T33;_T35= Cyc_Tcutil_copye(_T32,_T34);return _T35;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T92= _T97->f2;_T91= _T97->f3;_T90= _T97->f4;}{struct Cyc_Absyn_Exp*e1=_T95;struct Cyc_List_List*args=_T92;struct Cyc_Absyn_VarargCallInfo*vai=_T91;_Bool resolved=_T90;
# 2817
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_List_List*new_args=Cyc_Tcutil_substs_exps(sess,r,inst,args);
# 2820
if(new_e1!=e1)goto _TL4A7;if(new_args!=args)goto _TL4A7;_T36= e;
return _T36;_TL4A7: _T37= e;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T97->tag= 10;
_T97->f1= new_e1;_T97->f2= new_args;_T97->f3= vai;_T97->f4= resolved;_T38= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T97;}_T39= (void*)_T38;_T3A= Cyc_Tcutil_copye(_T37,_T39);return _T3A;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;}{struct Cyc_Absyn_Exp*e1=_T95;
# 2824
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4A9;_T3B= e;
return _T3B;_TL4A9: _T3C= e;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct));_T97->tag= 12;
_T97->f1= new_e1;_T3D= (struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T97;}_T3E= (void*)_T3D;_T3F= Cyc_Tcutil_copye(_T3C,_T3E);return _T3F;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T92= _T97->f2;}{struct Cyc_Absyn_Exp*e1=_T95;struct Cyc_List_List*ts=_T92;
# 2829
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(sess,r,inst,Cyc_Core_heap_region,ts);
if(new_e1!=e1)goto _TL4AB;if(new_ts!=ts)goto _TL4AB;_T40= e;
return _T40;_TL4AB: _T41= e;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct));_T97->tag= 13;
_T97->f1= e1;_T97->f2= ts;_T42= (struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T97;}_T43= (void*)_T42;_T44= Cyc_Tcutil_copye(_T41,_T43);return _T44;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T94= _T97->f2;_T90= _T97->f3;_T8F= _T97->f4;}{void*t=_T95;struct Cyc_Absyn_Exp*e1=_T94;_Bool b=_T90;enum Cyc_Absyn_Coercion c=_T8F;
# 2835
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
void*new_typ=Cyc_Tcutil_rsubstitute(sess,r,inst,t);
if(new_e1!=e1)goto _TL4AD;if(new_typ!=t)goto _TL4AD;_T45= e;
return _T45;_TL4AD: _T46= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T97->tag= 14;
_T97->f1= new_typ;_T97->f2= new_e1;_T97->f3= b;_T97->f4= c;_T47= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T97;}_T48= (void*)_T47;_T49= Cyc_Tcutil_copye(_T46,_T48);return _T49;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;}{struct Cyc_Absyn_Exp*e1=_T95;
# 2841
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4AF;_T4A= e;
return _T4A;_TL4AF: _T4B= e;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct));_T97->tag= 15;
_T97->f1= new_e1;_T4C= (struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T97;}_T4D= (void*)_T4C;_T4E= Cyc_Tcutil_copye(_T4B,_T4D);return _T4E;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;}{struct Cyc_Absyn_Exp*e1=_T95;
# 2846
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4B1;_T4F= e;
return _T4F;_TL4B1: _T50= e;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct));_T97->tag= 20;
_T97->f1= new_e1;_T51= (struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T97;}_T52= (void*)_T51;_T53= Cyc_Tcutil_copye(_T50,_T52);return _T53;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T8E= _T97->f2;_T90= _T97->f3;_T8D= _T97->f4;}{struct Cyc_Absyn_Exp*e1=_T95;struct _fat_ptr*f=_T8E;_Bool it=_T90;_Bool ir=_T8D;
# 2851
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4B3;_T54= e;
return _T54;_TL4B3: _T55= e;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T97->tag= 21;
_T97->f1= new_e1;_T97->f2= f;_T97->f3= it;_T97->f4= ir;_T56= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T97;}_T57= (void*)_T56;_T58= Cyc_Tcutil_copye(_T55,_T57);return _T58;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T8E= _T97->f2;_T90= _T97->f3;_T8D= _T97->f4;}{struct Cyc_Absyn_Exp*e1=_T95;struct _fat_ptr*f=_T8E;_Bool it=_T90;_Bool ir=_T8D;
# 2856
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4B5;_T59= e;
return _T59;_TL4B5: _T5A= e;{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct));_T97->tag= 22;
_T97->f1= new_e1;_T97->f2= f;_T97->f3= it;_T97->f4= ir;_T5B= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T97;}_T5C= (void*)_T5B;_T5D= Cyc_Tcutil_copye(_T5A,_T5C);return _T5D;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T94= _T97->f2;}{struct Cyc_Absyn_Exp*e1=_T95;struct Cyc_Absyn_Exp*e2=_T94;
# 2861
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
struct Cyc_Absyn_Exp*new_e2=Cyc_Tcutil_rsubsexp(sess,r,inst,e2);
if(new_e1!=e1)goto _TL4B7;if(new_e2!=e2)goto _TL4B7;_T5E= e;
return _T5E;_TL4B7: _T5F= e;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct));_T97->tag= 23;
_T97->f1= new_e1;_T97->f2= new_e2;_T60= (struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T97;}_T61= (void*)_T60;_T62= Cyc_Tcutil_copye(_T5F,_T61);return _T62;}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T8E= _T97->f2;}{struct Cyc_Absyn_Exp*e1=_T95;struct _fat_ptr*f=_T8E;
# 2867
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4B9;_T63= e;
return _T63;_TL4B9: _T64= e;{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct));_T97->tag= 37;
_T97->f1= e1;_T97->f2= f;_T65= (struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T97;}_T66= (void*)_T65;_T67= Cyc_Tcutil_copye(_T64,_T66);return _T67;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;}{void*t=_T95;
# 2872
void*new_typ=Cyc_Tcutil_rsubstitute(sess,r,inst,t);
if(new_typ!=t)goto _TL4BB;_T68= e;goto _TL4BC;_TL4BB: _T69= e;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T97->tag= 17;_T97->f1= new_typ;_T6A= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T97;}_T6B= (void*)_T6A;_T68= Cyc_Tcutil_copye(_T69,_T6B);_TL4BC: return _T68;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;}{struct Cyc_Absyn_Exp*e1=_T95;
# 2875
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4BD;_T6C= e;goto _TL4BE;_TL4BD: _T6D= e;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct));_T97->tag= 18;_T97->f1= new_e1;_T6E= (struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T97;}_T6F= (void*)_T6E;_T6C= Cyc_Tcutil_copye(_T6D,_T6F);_TL4BE: return _T6C;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;}{struct Cyc_Absyn_Exp*e1=_T95;
# 2878
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4BF;_T70= e;goto _TL4C0;_TL4BF: _T71= e;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct));_T97->tag= 40;_T97->f1= new_e1;_T72= (struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T97;}_T73= (void*)_T72;_T70= Cyc_Tcutil_copye(_T71,_T73);_TL4C0: return _T70;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;_T92= _T97->f2;}{void*t=_T95;struct Cyc_List_List*f=_T92;
# 2881
void*new_typ=Cyc_Tcutil_rsubstitute(sess,r,inst,t);
if(new_typ!=t)goto _TL4C1;_T74= e;goto _TL4C2;_TL4C1: _T75= e;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct));_T97->tag= 19;_T97->f1= new_typ;_T97->f2= f;_T76= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T97;}_T77= (void*)_T76;_T74= Cyc_Tcutil_copye(_T75,_T77);_TL4C2: return _T74;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T8C;_T95= _T97->f1;}{void*t=_T95;
# 2884
void*new_typ=Cyc_Tcutil_rsubstitute(sess,r,inst,t);
if(new_typ!=t)goto _TL4C3;_T78= e;
return _T78;_TL4C3: {
# 2888
void*_T97=Cyc_Absyn_compress(new_typ);struct Cyc_Absyn_Exp*_T98;_T79= (int*)_T97;_T7A= *_T79;if(_T7A!=9)goto _TL4C5;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T99=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T97;_T98= _T99->f1;}{struct Cyc_Absyn_Exp*e=_T98;_T7B= e;
# 2890
return _T7B;}_TL4C5: _T7C= e;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T99=_cycalloc(sizeof(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct));_T99->tag= 38;
# 2892
_T99->f1= new_typ;_T7D= (struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T99;}_T7E= (void*)_T7D;_T7F= Cyc_Tcutil_copye(_T7C,_T7E);return _T7F;;}}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T8C;_T94= _T97->f1;_T90= _T97->f2;_T8D= _T97->f3;}{struct Cyc_Absyn_Exp*e1=_T94;_Bool s=_T90;_Bool dc=_T8D;
# 2895
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4C7;_T80= e;goto _TL4C8;_TL4C7: _T81= e;{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct));_T97->tag= 41;_T97->f1= new_e1;_T97->f2= s;_T97->f3= dc;_T82= (struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T97;}_T83= (void*)_T82;_T80= Cyc_Tcutil_copye(_T81,_T83);_TL4C8: return _T80;}case 42:{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T97=(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T8C;_T94= _T97->f1;}{struct Cyc_Absyn_Exp*e1=_T94;
# 2898
struct Cyc_Absyn_Exp*new_e1=Cyc_Tcutil_rsubsexp(sess,r,inst,e1);
if(new_e1!=e1)goto _TL4C9;_T84= e;goto _TL4CA;_TL4C9: _T85= e;{struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct));_T97->tag= 42;_T97->f1= new_e1;_T86= (struct Cyc_Absyn_Assert_false_e_Absyn_Raw_exp_struct*)_T97;}_T87= (void*)_T86;_T84= Cyc_Tcutil_copye(_T85,_T87);_TL4CA: return _T84;}case 25: goto _LL3A;case 26: _LL3A: goto _LL3C;case 28: _LL3C: goto _LL3E;case 29: _LL3E: goto _LL40;case 30: _LL40: goto _LL42;case 27: _LL42: goto _LL44;case 24: _LL44: goto _LL46;case 36: _LL46: goto _LL48;case 33: _LL48: goto _LL4A;case 16: _LL4A: goto _LL4C;case 34: _LL4C: goto _LL4E;case 4: _LL4E: goto _LL50;case 5: _LL50: goto _LL52;case 35: _LL52: goto _LL54;case 39: _LL54: goto _LL56;default: _LL56:{struct Cyc_Warn_String_Warn_Warg_struct _T97;_T97.tag= 0;
# 2916
({__typeof__(_tag_fat("non-type-level-expression in Tcutil::rsubsexp",sizeof(char),46U))_T98=_tag_fat("non-type-level-expression in Tcutil::rsubsexp",sizeof(char),46U);_T97.f1= _T98;});_T89= _T97;}{struct Cyc_Warn_String_Warn_Warg_struct _T97=_T89;void*_T98[1];_T98[0]= & _T97;_T8A= _tag_fat(_T98,sizeof(void*),1);_T8B= Cyc_Warn_impos2(_T8A);_T88= (struct Cyc_Absyn_Exp*)_T8B;}return _T88;};}}
# 2920
static struct Cyc_List_List*Cyc_Tcutil_substs_exps(struct Cyc_Session_Session*sess,struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*es){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;
# 2922
if(es!=0)goto _TL4CB;
return 0;_TL4CB: _T0= es;_T1= _T0->hd;{
struct Cyc_Absyn_Exp*old_hd=(struct Cyc_Absyn_Exp*)_T1;_T2= es;{
struct Cyc_List_List*old_tl=_T2->tl;
struct Cyc_Absyn_Exp*new_hd=Cyc_Tcutil_rsubsexp(sess,rgn,inst,old_hd);
struct Cyc_List_List*new_tl=Cyc_Tcutil_substs_exps(sess,rgn,inst,old_tl);
if(old_hd!=new_hd)goto _TL4CD;if(old_tl!=new_tl)goto _TL4CD;_T3= es;
return _T3;_TL4CD:{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));
_T5->hd= new_hd;_T5->tl= new_tl;_T4= (struct Cyc_List_List*)_T5;}return _T4;}}}
# 2933
static struct Cyc_Absyn_Exp*Cyc_Tcutil_rsubs_exp_opt(struct Cyc_Session_Session*sess,struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;
# 2935
if(e!=0)goto _TL4CF;_T0= 0;goto _TL4D0;_TL4CF: _T0= Cyc_Tcutil_rsubsexp(sess,r,inst,e);_TL4D0: return _T0;}
# 2938
static struct Cyc_Absyn_Aggrfield*Cyc_Tcutil_subst_aggrfield(struct Cyc_Session_Session*sess,struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_Absyn_Aggrfield*f){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;struct Cyc_Absyn_Aggrfield*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Aggrfield*_T6;struct Cyc_Absyn_Aggrfield*_T7;_T0= f;{
# 2940
void*t=_T0->type;_T1= f;{
struct Cyc_Absyn_Exp*req=_T1->requires_clause;
void*new_typ=Cyc_Tcutil_rsubstitute(sess,r,inst,t);
struct Cyc_Absyn_Exp*new_req=Cyc_Tcutil_rsubs_exp_opt(sess,r,inst,req);
if(t!=new_typ)goto _TL4D1;if(req!=new_req)goto _TL4D1;_T2= f;
return _T2;_TL4D1: {
struct Cyc_Absyn_Aggrfield*ans;ans= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T3= ans;_T4= f;*_T3= *_T4;_T5= ans;
_T5->type= new_typ;_T6= ans;
_T6->requires_clause= new_req;_T7= ans;
return _T7;}}}}
# 2952
static struct Cyc_List_List*Cyc_Tcutil_subst_aggrfields(struct Cyc_Session_Session*sess,struct _RegionHandle*r,struct Cyc_List_List*inst,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;
# 2955
if(fs!=0)goto _TL4D3;
return 0;_TL4D3: _T0= fs;_T1= _T0->hd;{
struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T1;_T2= fs;{
struct Cyc_List_List*t=_T2->tl;
struct Cyc_Absyn_Aggrfield*new_f=Cyc_Tcutil_subst_aggrfield(sess,r,inst,f);
struct Cyc_List_List*new_typ=Cyc_Tcutil_subst_aggrfields(sess,r,inst,t);
if(new_f!=f)goto _TL4D5;if(new_typ!=t)goto _TL4D5;_T3= fs;goto _TL4D6;_TL4D5:{struct Cyc_List_List*_T5=_cycalloc(sizeof(struct Cyc_List_List));_T5->hd= new_f;_T5->tl= new_typ;_T4= (struct Cyc_List_List*)_T5;}_T3= _T4;_TL4D6: return _T3;}}}
# 2964
struct Cyc_List_List*Cyc_Tcutil_rsubst_type_assoc(struct Cyc_Session_Session*sess,struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*rgn_po){struct Cyc_List_List*_T0;
# 2967
struct _tuple0 _T1=Cyc_List_rsplit(rgn,rgn,rgn_po);struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;_T3= _T1.f0;_T2= _T1.f1;{struct Cyc_List_List*rpo1a=_T3;struct Cyc_List_List*rpo1b=_T2;
struct Cyc_List_List*rpo2a=Cyc_Tcutil_substs(sess,rgn,inst,rgn,rpo1a);
struct Cyc_List_List*rpo2b=Cyc_Tcutil_substs(sess,rgn,inst,rgn,rpo1b);
if(rpo2a!=rpo1a)goto _TL4D7;if(rpo2b!=rpo1b)goto _TL4D7;_T0= rgn_po;goto _TL4D8;_TL4D7: _T0= Cyc_List_zip(rpo2a,rpo2b);_TL4D8: return _T0;}}
# 2973
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct Cyc_Session_Session*sess,struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct Cyc_List_List*ec){struct Cyc_List_List*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;
# 2976
struct Cyc_List_List*slist=0;
_TL4DC: if(ec!=0)goto _TL4DA;else{goto _TL4DB;}
_TL4DA: _T0= ec;{void*_T11=_T0->hd;void*_T12;void*_T13;_T1= (int*)_T11;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T14=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T11;_T13= _T14->f1;}{void*t=_T13;
# 2980
void*nt=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t);
if(nt!=t)goto _TL4DE;{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));_T4= ec;
_T14->hd= _T4->hd;_T14->tl= slist;_T3= (struct Cyc_List_List*)_T14;}slist= _T3;goto _TL4DF;
# 2984
_TL4DE:{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T15=_cycalloc(sizeof(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct));_T15->tag= 0;_T15->f1= nt;_T6= (struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T15;}_T14->hd= (void*)_T6;_T14->tl= slist;_T5= (struct Cyc_List_List*)_T14;}slist= _T5;_TL4DF: goto _LL0;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T14=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T11;_T13= _T14->f1;_T12= _T14->f2;}{void*t1=_T13;void*t2=_T12;
# 2987
void*nt1=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t1);
void*nt2=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t2);
if(nt1!=t1)goto _TL4E0;if(nt2!=t2)goto _TL4E0;{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));_T8= ec;
_T14->hd= _T8->hd;_T14->tl= slist;_T7= (struct Cyc_List_List*)_T14;}slist= _T7;goto _TL4E1;
# 2992
_TL4E0:{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T15=_cycalloc(sizeof(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct));_T15->tag= 1;_T15->f1= nt1;_T15->f2= nt2;_TA= (struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T15;}_T14->hd= (void*)_TA;_T14->tl= slist;_T9= (struct Cyc_List_List*)_T14;}slist= _T9;_TL4E1: goto _LL0;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T14=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T11;_T13= _T14->f1;_T12= _T14->f2;}{void*t1=_T13;void*t2=_T12;
# 2995
void*nt1=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t1);
void*nt2=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t2);
if(nt1!=t1)goto _TL4E2;if(nt2!=t2)goto _TL4E2;{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));_TC= ec;
_T14->hd= _TC->hd;_T14->tl= slist;_TB= (struct Cyc_List_List*)_T14;}slist= _TB;goto _TL4E3;
# 3000
_TL4E2:{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T15=_cycalloc(sizeof(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct));_T15->tag= 2;_T15->f1= nt1;_T15->f2= nt2;_TE= (struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T15;}_T14->hd= (void*)_TE;_T14->tl= slist;_TD= (struct Cyc_List_List*)_T14;}slist= _TD;_TL4E3: goto _LL0;}}_LL0:;}_TF= ec;
# 2977
ec= _TF->tl;goto _TL4DC;_TL4DB: _T10= slist;
# 3004
return _T10;}
# 3009
static _Bool Cyc_Tcutil_skip_fntypes=(_Bool)0;extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};struct _try_env43C{int exit;void*ret;struct Cyc_List_List**v0;struct Cyc_Absyn_Tvar**v1;};static void _try_body43C(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env43C*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env43C*_T5;struct Cyc_Absyn_Tvar**_T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;struct _try_env43C*_T9;struct _try_env43C*_TA;_T0= env_void;{struct _try_env43C*env=(struct _try_env43C*)_T0;_T1= & Cyc_Absyn_tvar_cmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;_T8= (void*)_T7;{void*_TB=
# 3017
Cyc_List_assoc_cmp(_T1,_T4,_T8);_npop_handler(0);_T9= env;_T9->ret= _TB;_TA= env;_TA->exit= 1;return;}_pop_handler();}}static struct _tuple9*Cyc_Tcutil_substitute_f2(struct _tuple9*,void*);static void*Cyc_Tcutil_substitute_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_substitute_f2((struct _tuple9*)a0,a1);}static const struct _CycFn Cyc_Tcutil_substitute_f2__fn={(void(*)(void))Cyc_Tcutil_substitute_f2__entry,(void(*)(void))Cyc_Tcutil_substitute_f2};static struct _tuple26*Cyc_Tcutil_substitute_f1(struct _RegionHandle*,struct _tuple9*);static void*Cyc_Tcutil_substitute_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_substitute_f1((struct _RegionHandle*)a0,(struct _tuple9*)a1);}static const struct _CycFn Cyc_Tcutil_substitute_f1__fn={(void(*)(void))Cyc_Tcutil_substitute_f1__entry,(void(*)(void))Cyc_Tcutil_substitute_f1};
# 3011
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*sess,struct _RegionHandle*rgn,struct Cyc_List_List*inst,void*t){int*_T0;unsigned _T1;void(*_T2)(void*env_void);struct _try_env43C*_T3;int _T4;void*_T5;char**_T6;char*_T7;char*_T8;void*_T9;int _TA;void*_TB;void*_TC;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TD;struct Cyc_Absyn_ArrayInfo _TE;struct Cyc_Absyn_ArrayInfo _TF;struct Cyc_Absyn_ArrayInfo _T10;struct Cyc_Absyn_ArrayInfo _T11;struct Cyc_Absyn_ArrayInfo _T12;void*_T13;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrInfo _T16;struct Cyc_Absyn_PtrInfo _T17;struct Cyc_Absyn_PtrAtts _T18;struct Cyc_Absyn_PtrInfo _T19;struct Cyc_Absyn_PtrAtts _T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrAtts _T1E;struct Cyc_Absyn_PtrInfo _T1F;struct Cyc_Absyn_PtrAtts _T20;struct Cyc_Absyn_PtrInfo _T21;struct Cyc_Absyn_PtrAtts _T22;void*_T23;struct Cyc_Absyn_PtrInfo _T24;void*_T25;struct Cyc_Absyn_FnInfo _T26;struct Cyc_Absyn_FnInfo _T27;struct Cyc_Absyn_FnInfo _T28;struct Cyc_Absyn_FnInfo _T29;struct Cyc_Absyn_FnInfo _T2A;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_FnInfo _T2E;struct Cyc_Absyn_FnInfo _T2F;struct Cyc_Absyn_FnInfo _T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_FnInfo _T32;struct Cyc_Absyn_FnInfo _T33;struct Cyc_Absyn_FnInfo _T34;struct Cyc_Absyn_FnInfo _T35;_Bool _T36;void*_T37;struct Cyc_List_List*_T38;struct _RegionHandle*_T39;struct _tuple20*_T3A;struct _RegionHandle*_T3B;struct Cyc_List_List*_T3C;void*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct Cyc_Absyn_Tvar*_T40;struct Cyc_List_List*_T41;struct _RegionHandle*_T42;struct _RegionHandle*_T43;struct _RegionHandle*_T44;const struct _CycFn*_T45;struct _RegionHandle*_T46;void*_T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;const struct _CycFn*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Absyn_VarargInfo*_T4E;struct Cyc_Absyn_VarargInfo*_T4F;struct Cyc_Absyn_VarargInfo*_T50;struct Cyc_List_List*_T51;void*_T52;struct Cyc_Absyn_Vardecl*_T53;struct Cyc_Absyn_Vardecl*_T54;struct Cyc_Absyn_Vardecl*_T55;struct Cyc_Session_Session*_T56;struct _RegionHandle*_T57;struct Cyc_List_List*_T58;struct Cyc_Absyn_Vardecl*_T59;void*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List*_T5C;struct Cyc_Absyn_Vardecl*_T5D;struct Cyc_Absyn_Vardecl*_T5E;struct Cyc_Absyn_Vardecl*_T5F;struct Cyc_Session_Session*_T60;struct _RegionHandle*_T61;struct Cyc_List_List*_T62;struct Cyc_Absyn_Vardecl*_T63;void*_T64;struct Cyc_List_List*_T65;struct Cyc_List_List*_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;struct Cyc_List_List*_T6A;struct Cyc_AssnDef_AssnMap*_T6B;struct Cyc_Session_Session*_T6C;struct Cyc_AssnDef_AssnMap*_T6D;struct Cyc_AssnDef_AssnMap _T6E;struct Cyc_List_List*_T6F;struct Cyc_AssnDef_AssnMap*_T70;struct Cyc_Session_Session*_T71;struct Cyc_AssnDef_AssnMap*_T72;struct Cyc_AssnDef_AssnMap _T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct Cyc_List_List*_T77;struct Cyc_AssnDef_AssnMap*_T78;struct Cyc_Session_Session*_T79;struct Cyc_AssnDef_AssnMap*_T7A;struct Cyc_AssnDef_AssnMap _T7B;struct Cyc_List_List*_T7C;struct Cyc_AssnDef_AssnMap*_T7D;struct Cyc_Session_Session*_T7E;struct Cyc_AssnDef_AssnMap*_T7F;struct Cyc_AssnDef_AssnMap _T80;struct Cyc_List_List*_T81;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T82;void*_T83;void*_T84;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T85;void*_T86;void*_T87;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T88;void*_T89;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T8A;void*_T8B;struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T8C;_Bool _T8D;void*_T8E;struct Cyc_Warn_String_Warn_Warg_struct _T8F;struct _fat_ptr _T90;struct Cyc_Absyn_Vardecl*_T91;struct Cyc_Absyn_Vardecl*_T92;struct Cyc_Absyn_Vardecl*_T93;struct Cyc_Session_Session*_T94;struct _RegionHandle*_T95;struct Cyc_List_List*_T96;struct Cyc_Absyn_Vardecl*_T97;void*_T98;struct _tuple18 _T99;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T9A;void*_T9B;struct Cyc_List_List _T9C;struct Cyc_List_List*_T9D;struct Cyc_List_List*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA0;void*_TA1;
# 3013
void*_TA2=Cyc_Absyn_compress(t);struct Cyc_AssnDef_ExistAssnFn*_TA3;enum Cyc_Absyn_AggrKind _TA4;struct Cyc_List_List*_TA5;struct Cyc_List_List*_TA6;struct Cyc_Absyn_Vardecl*_TA7;struct Cyc_Absyn_Exp*_TA8;struct Cyc_Absyn_Exp*_TA9;struct Cyc_Absyn_Exp*_TAA;struct Cyc_Absyn_Exp*_TAB;struct Cyc_List_List*_TAC;struct Cyc_List_List*_TAD;struct Cyc_Absyn_VarargInfo*_TAE;_Bool _TAF;struct Cyc_List_List*_TB0;void*_TB1;void*_TB2;void*_TB3;unsigned _TB4;struct Cyc_Absyn_Tqual _TB5;void*_TB6;void*_TB7;void*_TB8;void*_TB9;_T0= (int*)_TA2;_T1= *_T0;switch(_T1){case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TA2;_TB9= _TBA->f1;}{struct Cyc_Absyn_Tvar*v=_TB9;struct _try_env43C _TBA;_TBA.exit= 0;_TBA.v0= & inst;_TBA.v1= & v;_T2= _try_body43C;_T3= & _TBA;_T4= _cyc_try(_T2,_T3);if(!_T4)goto _TL4E5;_T5= Cyc_Core_get_exn_thrown();{void*_TBB=(void*)_T5;void*_TBC;_T6= (char**)_TBB;_T7= *_T6;_T8= Cyc_Core_Not_found;if(_T7!=_T8)goto _TL4E7;_T9= t;
# 3020
return _T9;_TL4E7: _TBC= _TBB;{void*exn=_TBC;_rethrow(exn);};}goto _TL4E6;_TL4E5: _TA= _TBA.exit;if(_TA!=1)goto _TL4E9;_TB= _TBA.ret;return _TB;_TL4E9: _TL4E6:;}case 8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TA2;_TB9= _TBA->f1;_TB8= _TBA->f2;_TB7= _TBA->f3;_TB6= _TBA->f4;}{struct _tuple1*n=_TB9;struct Cyc_List_List*ts=_TB8;struct Cyc_Absyn_Typedefdecl*td=_TB7;void*topt=_TB6;
# 3023
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(sess,rgn,inst,Cyc_Core_heap_region,ts);
if(new_ts!=ts)goto _TL4EB;_TC= t;goto _TL4EC;_TL4EB:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TBA=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_TBA->tag= 8;_TBA->f1= n;_TBA->f2= new_ts;_TBA->f3= td;_TBA->f4= topt;_TD= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TBA;}_TC= (void*)_TD;_TL4EC: return _TC;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA2;_TE= _TBA->f1;_TB9= _TE.elt_type;_TF= _TBA->f1;_TB5= _TF.tq;_T10= _TBA->f1;_TB8= _T10.num_elts;_T11= _TBA->f1;_TB7= _T11.zero_term;_T12= _TBA->f1;_TB4= _T12.zt_loc;}{void*t1=_TB9;struct Cyc_Absyn_Tqual tq=_TB5;struct Cyc_Absyn_Exp*e=_TB8;void*zt=_TB7;unsigned ztl=_TB4;
# 3026
void*new_t1=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t1);
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubs_exp_opt(sess,rgn,inst,e);
void*new_zt=Cyc_Tcutil_rsubstitute(sess,rgn,inst,zt);
if(new_t1!=t1)goto _TL4ED;if(new_e!=e)goto _TL4ED;if(new_zt!=zt)goto _TL4ED;_T13= t;goto _TL4EE;_TL4ED:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TBA=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_TBA->tag= 5;
# 3031
_TBA->f1.elt_type= new_t1;_TBA->f1.tq= tq;_TBA->f1.num_elts= new_e;_TBA->f1.zero_term= new_zt;_TBA->f1.zt_loc= ztl;_T14= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TBA;}_T13= (void*)_T14;_TL4EE:
# 3029
 return _T13;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA2;_T15= _TBA->f1;_TB9= _T15.elt_type;_T16= _TBA->f1;_TB5= _T16.elt_tq;_T17= _TBA->f1;_T18= _T17.ptr_atts;_TB8= _T18.eff;_T19= _TBA->f1;_T1A= _T19.ptr_atts;_TB7= _T1A.nullable;_T1B= _TBA->f1;_T1C= _T1B.ptr_atts;_TB6= _T1C.bounds;_T1D= _TBA->f1;_T1E= _T1D.ptr_atts;_TB3= _T1E.zero_term;_T1F= _TBA->f1;_T20= _T1F.ptr_atts;_TB2= _T20.autoreleased;_T21= _TBA->f1;_T22= _T21.ptr_atts;_TB1= _T22.aqual;}{void*t1=_TB9;struct Cyc_Absyn_Tqual tq=_TB5;void*r=_TB8;void*n=_TB7;void*b=_TB6;void*zt=_TB3;void*rel=_TB2;void*aq=_TB1;
# 3033
void*new_t1=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t1);
void*new_r=Cyc_Tcutil_rsubstitute(sess,rgn,inst,r);
void*new_b=Cyc_Tcutil_rsubstitute(sess,rgn,inst,b);
void*new_zt=Cyc_Tcutil_rsubstitute(sess,rgn,inst,zt);
void*new_rel=Cyc_Tcutil_rsubstitute(sess,rgn,inst,rel);
void*new_aq=Cyc_Tcutil_rsubstitute(sess,rgn,inst,aq);
if(new_t1!=t1)goto _TL4EF;if(new_r!=r)goto _TL4EF;if(new_b!=b)goto _TL4EF;if(new_zt!=zt)goto _TL4EF;if(new_rel!=rel)goto _TL4EF;if(new_aq!=aq)goto _TL4EF;_T23= t;
# 3041
return _T23;_TL4EF:{struct Cyc_Absyn_PtrInfo _TBA;
# 3043
_TBA.elt_type= new_t1;_TBA.elt_tq= tq;_TBA.ptr_atts.eff= new_r;_TBA.ptr_atts.nullable= n;_TBA.ptr_atts.bounds= new_b;_TBA.ptr_atts.zero_term= new_zt;_TBA.ptr_atts.ptrloc= 0;_TBA.ptr_atts.autoreleased= new_rel;_TBA.ptr_atts.aqual= new_aq;_T24= _TBA;}_T25= 
# 3042
Cyc_Absyn_pointer_type(_T24);return _T25;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA2;_T26= _TBA->f1;_TB9= _T26.tvars;_T27= _TBA->f1;_TB8= _T27.effect;_T28= _TBA->f1;_TB5= _T28.ret_tqual;_T29= _TBA->f1;_TB7= _T29.ret_type;_T2A= _TBA->f1;_TB0= _T2A.args;_T2B= _TBA->f1;_TAF= _T2B.c_varargs;_T2C= _TBA->f1;_TAE= _T2C.cyc_varargs;_T2D= _TBA->f1;_TAD= _T2D.qual_bnd;_T2E= _TBA->f1;_TAC= _T2E.attributes;_T2F= _TBA->f1;_TAB= _T2F.checks_clause;_T30= _TBA->f1;_TAA= _T30.requires_clause;_T31= _TBA->f1;_TA9= _T31.ensures_clause;_T32= _TBA->f1;_TA8= _T32.throws_clause;_T33= _TBA->f1;_TA7= _T33.return_value;_T34= _TBA->f1;_TA6= _T34.arg_vardecls;_T35= _TBA->f1;_TA5= _T35.effconstr;}{struct Cyc_List_List*vs=_TB9;void*eff=_TB8;struct Cyc_Absyn_Tqual rtq=_TB5;void*rtyp=_TB7;struct Cyc_List_List*args=_TB0;_Bool c_varargs=_TAF;struct Cyc_Absyn_VarargInfo*cyc_varargs=_TAE;struct Cyc_List_List*qb=_TAD;struct Cyc_List_List*atts=_TAC;struct Cyc_Absyn_Exp*chk=_TAB;struct Cyc_Absyn_Exp*req=_TAA;struct Cyc_Absyn_Exp*ens=_TA9;struct Cyc_Absyn_Exp*thrws=_TA8;struct Cyc_Absyn_Vardecl*ret_value=_TA7;struct Cyc_List_List*argvds=_TA6;struct Cyc_List_List*effconstr=_TA5;_T36= Cyc_Tcutil_skip_fntypes;
# 3048
if(!_T36)goto _TL4F1;_T37= t;
return _T37;_TL4F1:{
# 3051
struct Cyc_List_List*p=vs;_TL4F6: if(p!=0)goto _TL4F4;else{goto _TL4F5;}
_TL4F4: _T39= rgn;{struct Cyc_List_List*_TBA=_region_malloc(_T39,0U,sizeof(struct Cyc_List_List));_T3B= rgn;{struct _tuple20*_TBB=_region_malloc(_T3B,0U,sizeof(struct _tuple20));_T3C= p;_T3D= _T3C->hd;_TBB->f0= (struct Cyc_Absyn_Tvar*)_T3D;_T3E= p;_T3F= _T3E->hd;_T40= (struct Cyc_Absyn_Tvar*)_T3F;({__typeof__(Cyc_Absyn_var_type(_T40))_TBC=Cyc_Absyn_var_type(_T40);_TBB->f1= _TBC;});_T3A= (struct _tuple20*)_TBB;}_TBA->hd= _T3A;_TBA->tl= inst;_T38= (struct Cyc_List_List*)_TBA;}inst= _T38;_T41= p;
# 3051
p= _T41->tl;goto _TL4F6;_TL4F5:;}_T42= rgn;_T43= rgn;_T44= rgn;_T45= & Cyc_Tcutil_substitute_f1__fn;_T46= rgn;_T47= (void*)_T46;_T48= args;_T49= 
# 3053
Cyc_List_rmap_c(_T44,_T45,_T47,_T48);{struct _tuple0 _TBA=Cyc_List_rsplit(_T42,_T43,_T49);struct Cyc_List_List*_TBB;struct Cyc_List_List*_TBC;_TBC= _TBA.f0;_TBB= _TBA.f1;{struct Cyc_List_List*qs=_TBC;struct Cyc_List_List*ts=_TBB;
struct Cyc_List_List*args2=args;
# 3056
struct Cyc_List_List*ts2=Cyc_Tcutil_substs(sess,rgn,inst,rgn,ts);
if(ts2==ts)goto _TL4F7;_T4A= & Cyc_Tcutil_substitute_f2__fn;_T4B= args;_T4C= ts2;
# 3059
args2= Cyc_List_map2(_T4A,_T4B,_T4C);goto _TL4F8;_TL4F7: _TL4F8:
 if(eff!=0)goto _TL4F9;_T4D= 0;goto _TL4FA;_TL4F9: _T4D= Cyc_Tcutil_rsubstitute(sess,rgn,inst,eff);_TL4FA: {void*eff2=_T4D;
# 3062
struct Cyc_Absyn_VarargInfo*cyc_varargs2;
if(cyc_varargs!=0)goto _TL4FB;
cyc_varargs2= 0;goto _TL4FC;
# 3066
_TL4FB: _T4E= cyc_varargs;{struct Cyc_Absyn_VarargInfo _TBD=*_T4E;_Bool _TBE;void*_TBF;struct Cyc_Absyn_Tqual _TC0;struct _fat_ptr*_TC1;_TC1= _TBD.name;_TC0= _TBD.tq;_TBF= _TBD.type;_TBE= _TBD.inject;{struct _fat_ptr*n=_TC1;struct Cyc_Absyn_Tqual tq=_TC0;void*t=_TBF;_Bool i=_TBE;
void*t2=Cyc_Tcutil_rsubstitute(sess,rgn,inst,t);
if(t2!=t)goto _TL4FD;_T4F= cyc_varargs;goto _TL4FE;_TL4FD:{struct Cyc_Absyn_VarargInfo*_TC2=_cycalloc(sizeof(struct Cyc_Absyn_VarargInfo));_TC2->name= n;_TC2->tq= tq;_TC2->type= t2;_TC2->inject= i;_T50= (struct Cyc_Absyn_VarargInfo*)_TC2;}_T4F= _T50;_TL4FE: cyc_varargs2= _T4F;}}_TL4FC: {
# 3070
struct Cyc_List_List*effconstr2=Cyc_Tcutil_rsubst_effconstr(sess,rgn,inst,effconstr);
# 3072
struct Cyc_List_List*qb2=Cyc_Tcutil_rsubst_type_assoc(sess,rgn,inst,qb);
struct Cyc_Absyn_Exp*chk2=Cyc_Tcutil_rsubs_exp_opt(sess,rgn,inst,chk);
struct Cyc_Absyn_Exp*req2=Cyc_Tcutil_rsubs_exp_opt(sess,rgn,inst,req);
struct Cyc_Absyn_Exp*ens2=Cyc_Tcutil_rsubs_exp_opt(sess,rgn,inst,ens);
struct Cyc_Absyn_Exp*thrws2=Cyc_Tcutil_rsubs_exp_opt(sess,rgn,inst,thrws);
# 3082
struct Cyc_List_List*argvds2=0;{
struct Cyc_List_List*avs=argvds;_TL502: if(avs!=0)goto _TL500;else{goto _TL501;}
_TL500: _T51= avs;_T52= _T51->hd;{struct Cyc_Absyn_Vardecl*av=(struct Cyc_Absyn_Vardecl*)_T52;
struct Cyc_Absyn_Vardecl*av2=0;
if(av==0)goto _TL503;{struct Cyc_Absyn_Vardecl*_TBD=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T54= av;
*_TBD= *_T54;_T53= (struct Cyc_Absyn_Vardecl*)_TBD;}av2= _T53;_T55= av2;_T56= sess;_T57= rgn;_T58= inst;_T59= av;_T5A= _T59->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T56,_T57,_T58,_T5A))_TBD=Cyc_Tcutil_rsubstitute(_T56,_T57,_T58,_T5A);_T55->type= _TBD;});goto _TL504;_TL503: _TL504:{struct Cyc_List_List*_TBD=_cycalloc(sizeof(struct Cyc_List_List));
# 3090
_TBD->hd= av2;_TBD->tl= argvds2;_T5B= (struct Cyc_List_List*)_TBD;}argvds2= _T5B;}_T5C= avs;
# 3083
avs= _T5C->tl;goto _TL502;_TL501:;}
# 3092
argvds2= Cyc_List_imp_rev(argvds2);{
struct Cyc_Absyn_Vardecl*ret_value2=0;
if(ret_value==0)goto _TL505;{struct Cyc_Absyn_Vardecl*_TBD=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T5E= ret_value;
*_TBD= *_T5E;_T5D= (struct Cyc_Absyn_Vardecl*)_TBD;}ret_value2= _T5D;_T5F= ret_value2;_T60= sess;_T61= rgn;_T62= inst;_T63= ret_value2;_T64= _T63->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T60,_T61,_T62,_T64))_TBD=Cyc_Tcutil_rsubstitute(_T60,_T61,_T62,_T64);_T5F->type= _TBD;});goto _TL506;_TL505: _TL506: {
# 3099
struct Cyc_AssnDef_ExistAssnFn*chk_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*req_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*ens_assn2=0;
struct Cyc_AssnDef_ExistAssnFn*thrws_assn2=0;
# 3104
struct Cyc_List_List*vds1;vds1= _cycalloc(sizeof(struct Cyc_List_List));_T65= vds1;_T65->hd= ret_value;_T66= vds1;_T66->tl= argvds;{
struct Cyc_List_List*vds2;vds2= _cycalloc(sizeof(struct Cyc_List_List));_T67= vds2;_T67->hd= ret_value2;_T68= vds2;_T68->tl= argvds2;{
struct Cyc_List_List*boundvds;boundvds= _cycalloc(sizeof(struct Cyc_List_List));_T69= boundvds;_T69->hd= Cyc_AssnDef_memory;_T6A= boundvds;_T6A->tl= argvds2;
# 3108
if(chk2==0)goto _TL507;{
struct Cyc_AssnDef_AssnMap*chk_am2;chk_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T6B= chk_am2;({__typeof__(Cyc_Vcgen_clause2assn(sess,chk2))_TBD=Cyc_Vcgen_clause2assn(sess,chk2);*_T6B= _TBD;});
chk_am2= Cyc_AssnDef_subst_vardecls(sess,vds1,vds2,chk_am2);_T6C= sess;_T6D= 
_check_null(chk_am2);_T6E= *_T6D;_T6F= boundvds;chk_assn2= Cyc_AssnDef_assnmap2existassnfn(_T6C,_T6E,_T6F);}goto _TL508;_TL507: _TL508:
# 3113
 if(req2==0)goto _TL509;{
struct Cyc_AssnDef_AssnMap*req_am2;req_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T70= req_am2;({__typeof__(Cyc_Vcgen_clause2assn(sess,req2))_TBD=Cyc_Vcgen_clause2assn(sess,req2);*_T70= _TBD;});
req_am2= Cyc_AssnDef_subst_vardecls(sess,vds1,vds2,req_am2);_T71= sess;_T72= 
_check_null(req_am2);_T73= *_T72;_T74= boundvds;req_assn2= Cyc_AssnDef_assnmap2existassnfn(_T71,_T73,_T74);}goto _TL50A;_TL509: _TL50A: {
# 3118
struct Cyc_List_List*boundvds;boundvds= _cycalloc(sizeof(struct Cyc_List_List));_T75= boundvds;_T75->hd= Cyc_AssnDef_memory;_T76= boundvds;{struct Cyc_List_List*_TBD=_cycalloc(sizeof(struct Cyc_List_List));
_TBD->hd= Cyc_AssnDef_pre_memory;_TBD->tl= argvds2;_T77= (struct Cyc_List_List*)_TBD;}_T76->tl= _T77;
if(ens2==0)goto _TL50B;{
struct Cyc_AssnDef_AssnMap*ens_am2;ens_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T78= ens_am2;({__typeof__(Cyc_Vcgen_clause2assn(sess,ens2))_TBD=Cyc_Vcgen_clause2assn(sess,ens2);*_T78= _TBD;});
ens_am2= Cyc_AssnDef_subst_vardecls(sess,vds1,vds2,ens_am2);_T79= sess;_T7A= 
_check_null(ens_am2);_T7B= *_T7A;{struct Cyc_List_List*_TBD=_cycalloc(sizeof(struct Cyc_List_List));
_TBD->hd= ret_value2;_TBD->tl= boundvds;_T7C= (struct Cyc_List_List*)_TBD;}
# 3123
ens_assn2= Cyc_AssnDef_assnmap2existassnfn(_T79,_T7B,_T7C);}goto _TL50C;_TL50B: _TL50C:
# 3126
 if(thrws2==0)goto _TL50D;{
struct Cyc_AssnDef_AssnMap*thrws_am2;thrws_am2= _cycalloc(sizeof(struct Cyc_AssnDef_AssnMap));_T7D= thrws_am2;({__typeof__(Cyc_Vcgen_clause2assn(sess,thrws2))_TBD=Cyc_Vcgen_clause2assn(sess,thrws2);*_T7D= _TBD;});
thrws_am2= Cyc_AssnDef_subst_vardecls(sess,vds1,vds2,thrws_am2);_T7E= sess;_T7F= 
_check_null(thrws_am2);_T80= *_T7F;_T81= boundvds;thrws_assn2= Cyc_AssnDef_assnmap2existassnfn(_T7E,_T80,_T81);}goto _TL50E;_TL50D: _TL50E:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TBD=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_TBD->tag= 6;
# 3132
_TBD->f1.tvars= vs;_TBD->f1.effect= eff2;_TBD->f1.ret_tqual= rtq;({__typeof__(Cyc_Tcutil_rsubstitute(sess,rgn,inst,rtyp))_TBE=Cyc_Tcutil_rsubstitute(sess,rgn,inst,rtyp);_TBD->f1.ret_type= _TBE;});
_TBD->f1.args= args2;_TBD->f1.c_varargs= c_varargs;_TBD->f1.cyc_varargs= cyc_varargs2;_TBD->f1.qual_bnd= qb2;
_TBD->f1.attributes= atts;_TBD->f1.checks_clause= chk2;_TBD->f1.checks_assn= chk_assn2;_TBD->f1.requires_clause= req2;
_TBD->f1.requires_assn= req_assn2;_TBD->f1.ensures_clause= ens2;_TBD->f1.ensures_assn= ens_assn2;_TBD->f1.throws_clause= thrws2;
_TBD->f1.throws_assn= thrws_assn2;_TBD->f1.return_value= ret_value2;_TBD->f1.arg_vardecls= argvds2;_TBD->f1.effconstr= effconstr2;_T82= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TBD;}_T83= (void*)_T82;
# 3131
return _T83;}}}}}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA2;_TA4= _TBA->f1;_TAF= _TBA->f2;_TB9= _TBA->f3;}{enum Cyc_Absyn_AggrKind k=_TA4;_Bool b=_TAF;struct Cyc_List_List*fs=_TB9;
# 3138
struct Cyc_List_List*new_fs=Cyc_Tcutil_subst_aggrfields(sess,rgn,inst,fs);
if(fs!=new_fs)goto _TL50F;_T84= t;goto _TL510;_TL50F:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TBA=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TBA->tag= 7;_TBA->f1= k;_TBA->f2= b;_TBA->f3= new_fs;_T85= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TBA;}_T84= (void*)_T85;_TL510: return _T84;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_TA2;_TB9= _TBA->f2;}{void*r=_TB9;_TB9= r;goto _LL10;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TA2;_TB9= _TBA->f2;}_LL10: {void*r=_TB9;
# 3143
if(r!=0)goto _TL511;_T86= t;goto _TL512;_TL511: _T86= Cyc_Tcutil_rsubstitute(sess,rgn,inst,r);_TL512: return _T86;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA2;_TB9= _TBA->f1;_TB0= _TBA->f2;}{void*c=_TB9;struct Cyc_List_List*ts=_TB0;
# 3149
struct Cyc_List_List*new_ts=Cyc_Tcutil_substs(sess,rgn,inst,Cyc_Core_heap_region,ts);
if(ts!=new_ts)goto _TL513;_T87= t;goto _TL514;_TL513:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBA=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TBA->tag= 0;_TBA->f1= c;_TBA->f2= new_ts;_T88= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBA;}_T87= (void*)_T88;_TL514: return _T87;}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TA2;_TAB= _TBA->f1;}{struct Cyc_Absyn_Exp*e=_TAB;
# 3152
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubsexp(sess,rgn,inst,e);
if(new_e!=e)goto _TL515;_T89= t;goto _TL516;_TL515:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TBA=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TBA->tag= 9;_TBA->f1= new_e;_T8A= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TBA;}_T89= (void*)_T8A;_TL516: return _T89;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TA2;_TAB= _TBA->f1;}{struct Cyc_Absyn_Exp*e=_TAB;
# 3155
struct Cyc_Absyn_Exp*new_e=Cyc_Tcutil_rsubsexp(sess,rgn,inst,e);
if(new_e!=e)goto _TL517;_T8B= t;goto _TL518;_TL517:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_TBA=_cycalloc(sizeof(struct Cyc_Absyn_TypeofType_Absyn_Type_struct));_TBA->tag= 11;_TBA->f1= new_e;_T8C= (struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TBA;}_T8B= (void*)_T8C;_TL518: return _T8B;}case 10: _T8D= Cyc_Tcutil_skip_fntypes;
# 3158
if(!_T8D)goto _TL519;_T8E= t;
return _T8E;_TL519:{struct Cyc_Warn_String_Warn_Warg_struct _TBA;_TBA.tag= 0;
({__typeof__(_tag_fat("found typedecltype in rsubs",sizeof(char),28U))_TBB=_tag_fat("found typedecltype in rsubs",sizeof(char),28U);_TBA.f1= _TBB;});_T8F= _TBA;}{struct Cyc_Warn_String_Warn_Warg_struct _TBA=_T8F;void*_TBB[1];_TBB[0]= & _TBA;_T90= _tag_fat(_TBB,sizeof(void*),1);Cyc_Warn_impos2(_T90);}default:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TBA=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA2;_TA7= _TBA->f1;_TAB= _TBA->f2;_TA3= _TBA->f3;}{struct Cyc_Absyn_Vardecl*vd=_TA7;struct Cyc_Absyn_Exp*e=_TAB;struct Cyc_AssnDef_ExistAssnFn*a=_TA3;
# 3162
struct Cyc_Absyn_Vardecl*vd2;vd2= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T91= vd2;_T92= vd;*_T91= *_T92;_T93= vd2;_T94= sess;_T95= rgn;_T96= inst;_T97= vd;_T98= _T97->type;
({__typeof__(Cyc_Tcutil_rsubstitute(_T94,_T95,_T96,_T98))_TBA=Cyc_Tcutil_rsubstitute(_T94,_T95,_T96,_T98);_T93->type= _TBA;});{
struct Cyc_Absyn_Exp*e2=Cyc_Tcutil_rsubsexp(sess,rgn,inst,e);{struct _tuple18 _TBA;
_TBA.f0= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TBB=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TBB->tag= 4;_TBB->f1= vd2;_T9A= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TBB;}_T9B= (void*)_T9A;({__typeof__(Cyc_Absyn_varb_exp(_T9B,0U))_TBB=Cyc_Absyn_varb_exp(_T9B,0U);_TBA.f1= _TBB;});_T99= _TBA;}{struct _tuple18 p=_T99;{struct Cyc_List_List _TBA;
_TBA.hd= & p;_TBA.tl= 0;_T9C= _TBA;}{struct Cyc_List_List subst=_T9C;_T9D= & subst;_T9E= (struct Cyc_List_List*)_T9D;_T9F= e2;
Cyc_Tcutil_substitute_vars(_T9E,_T9F);{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TBA=_cycalloc(sizeof(struct Cyc_Absyn_SubsetType_Absyn_Type_struct));_TBA->tag= 12;
_TBA->f1= vd;_TBA->f2= e2;_TBA->f3= a;_TA0= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TBA;}_TA1= (void*)_TA0;return _TA1;}}}}};}
# 3172
static struct Cyc_List_List*Cyc_Tcutil_substs(struct Cyc_Session_Session*sess,struct _RegionHandle*rgn,struct Cyc_List_List*inst,struct _RegionHandle*rgn2,struct Cyc_List_List*ts){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _RegionHandle*_T4;
# 3175
if(ts!=0)goto _TL51B;
return 0;_TL51B: _T0= ts;{
void*old_hd=_T0->hd;_T1= ts;{
struct Cyc_List_List*old_tl=_T1->tl;
void*new_hd=Cyc_Tcutil_rsubstitute(sess,rgn,inst,old_hd);
struct Cyc_List_List*new_tl=Cyc_Tcutil_substs(sess,rgn,inst,rgn2,old_tl);
if(old_hd!=new_hd)goto _TL51D;if(old_tl!=new_tl)goto _TL51D;_T2= ts;
return _T2;_TL51D: _T4= rgn2;{struct Cyc_List_List*_T5=_region_malloc(_T4,0U,sizeof(struct Cyc_List_List));
_T5->hd= new_hd;_T5->tl= new_tl;_T3= (struct Cyc_List_List*)_T5;}return _T3;}}}
# 3186
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*sess,struct Cyc_List_List*inst,void*t){void*_T0;
if(inst!=0)goto _TL51F;_T0= t;goto _TL520;_TL51F: _T0= Cyc_Tcutil_rsubstitute(sess,Cyc_Core_heap_region,inst,t);_TL520: return _T0;}
# 3190
void*Cyc_Tcutil_substitute_nofun(struct Cyc_Session_Session*sess,struct Cyc_List_List*inst,void*t){void*_T0;
Cyc_Tcutil_skip_fntypes= (_Bool)1;{
void*new_typ=Cyc_Tcutil_substitute(sess,inst,t);
Cyc_Tcutil_skip_fntypes= (_Bool)0;_T0= new_typ;
return _T0;}}struct _tuple27{struct Cyc_Session_Session*f0;struct Cyc_List_List*f1;};
# 3198
struct _tuple20*Cyc_Tcutil_make_inst_var(struct _tuple27*env,struct Cyc_Absyn_Tvar*tv){struct _tuple27*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Kind*_T4;struct _tuple20*_T5;struct Cyc_Session_Session*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_List_List*_T9;struct Cyc_Session_Session*_TA;_T0= env;{struct _tuple27 _TB=*_T0;_TA= _TB.f0;_T9= _TB.f1;}{struct Cyc_Session_Session*sess=_TA;struct Cyc_List_List*s=_T9;_T1= tv;_T2= & Cyc_Kinds_bk;_T3= (struct Cyc_Absyn_Kind*)_T2;_T4= 
# 3200
Cyc_Kinds_tvar_kind(_T1,_T3);{struct Cyc_Core_Opt*k=Cyc_Kinds_kind_to_opt(_T4);{struct _tuple20*_TB=_cycalloc(sizeof(struct _tuple20));
_TB->f0= tv;_T6= sess;_T7= k;{struct Cyc_Core_Opt*_TC=_cycalloc(sizeof(struct Cyc_Core_Opt));_TC->v= s;_T8= (struct Cyc_Core_Opt*)_TC;}({__typeof__(Cyc_Absyn_new_evar(_T6,_T7,_T8))_TC=Cyc_Absyn_new_evar(_T6,_T7,_T8);_TB->f1= _TC;});_T5= (struct _tuple20*)_TB;}return _T5;}}}struct _tuple28{struct Cyc_Session_Session*f0;struct Cyc_List_List*f1;struct _RegionHandle*f2;};
# 3204
struct _tuple20*Cyc_Tcutil_r_make_inst_var(struct _tuple28*env,struct Cyc_Absyn_Tvar*tv){struct _tuple28*_T0;struct Cyc_Absyn_Tvar*_T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Kind*_T4;struct _tuple20*_T5;struct _RegionHandle*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Core_Opt*_T8;struct Cyc_Core_Opt*_T9;struct _RegionHandle*_TA;struct Cyc_List_List*_TB;struct Cyc_Session_Session*_TC;_T0= env;{struct _tuple28 _TD=*_T0;_TC= _TD.f0;_TB= _TD.f1;_TA= _TD.f2;}{struct Cyc_Session_Session*sess=_TC;struct Cyc_List_List*s=_TB;struct _RegionHandle*rgn=_TA;_T1= tv;_T2= & Cyc_Kinds_bk;_T3= (struct Cyc_Absyn_Kind*)_T2;_T4= 
# 3207
Cyc_Kinds_tvar_kind(_T1,_T3);{struct Cyc_Core_Opt*k=Cyc_Kinds_kind_to_opt(_T4);_T6= rgn;{struct _tuple20*_TD=_region_malloc(_T6,0U,sizeof(struct _tuple20));
_TD->f0= tv;_T7= sess;_T8= k;{struct Cyc_Core_Opt*_TE=_cycalloc(sizeof(struct Cyc_Core_Opt));_TE->v= s;_T9= (struct Cyc_Core_Opt*)_TE;}({__typeof__(Cyc_Absyn_new_evar(_T7,_T8,_T9))_TE=Cyc_Absyn_new_evar(_T7,_T8,_T9);_TD->f1= _TE;});_T5= (struct _tuple20*)_TD;}return _T5;}}}
# 3211
void Cyc_Tcutil_check_bitfield(struct Cyc_Session_Session*sess,unsigned loc,void*field_type,struct Cyc_Absyn_Exp*width,struct _fat_ptr*fn){_Bool _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr*_T3;struct Cyc_Warn_String_Warn_Warg_struct _T4;struct Cyc_Session_Session*_T5;struct Cyc_Warn_Context*_T6;unsigned _T7;struct _fat_ptr _T8;_Bool _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct _fat_ptr*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Session_Session*_TE;struct Cyc_Warn_Context*_TF;unsigned _T10;struct _fat_ptr _T11;_Bool _T12;struct _fat_ptr*_T13;struct _fat_ptr _T14;size_t _T15;size_t _T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Session_Session*_T18;struct Cyc_Warn_Context*_T19;unsigned _T1A;struct _fat_ptr _T1B;unsigned _T1C;int _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Session_Session*_T1F;struct Cyc_Warn_Context*_T20;unsigned _T21;struct _fat_ptr _T22;int*_T23;int _T24;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T25;void*_T26;int*_T27;int _T28;void*_T29;enum Cyc_Absyn_Size_of _T2A;int _T2B;int _T2C;int _T2D;int _T2E;int _T2F;int _T30;int _T31;int _T32;_Bool _T33;struct Cyc_Warn_String_Warn_Warg_struct _T34;struct Cyc_Session_Session*_T35;struct Cyc_Warn_Context*_T36;unsigned _T37;struct _fat_ptr _T38;struct Cyc_Warn_String_Warn_Warg_struct _T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct _fat_ptr*_T3B;struct Cyc_Warn_String_Warn_Warg_struct _T3C;struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;struct Cyc_Session_Session*_T3E;struct Cyc_Warn_Context*_T3F;unsigned _T40;struct _fat_ptr _T41;
# 3213
if(width==0)goto _TL521;{
unsigned w=0U;_T0= 
Cyc_Tcutil_is_const_exp(width);if(_T0)goto _TL523;else{goto _TL525;}
_TL525:{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;({__typeof__(_tag_fat("bitfield ",sizeof(char),10U))_T43=_tag_fat("bitfield ",sizeof(char),10U);_T42.f1= _T43;});_T1= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;_T3= fn;_T43.f1= *_T3;_T2= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T2;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;({__typeof__(_tag_fat(" does not have constant width",sizeof(char),30U))_T45=_tag_fat(" does not have constant width",sizeof(char),30U);_T44.f1= _T45;});_T4= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T4;void*_T45[3];_T45[0]= & _T42;_T45[1]= & _T43;_T45[2]= & _T44;_T5= sess;_T6= _T5->diag;_T7= loc;_T8= _tag_fat(_T45,sizeof(void*),3);Cyc_Warn_error2(_T6,_T7,_T8);}}}goto _TL524;
_TL523: _T9= Cyc_Tcutil_is_integral(sess,width);if(_T9)goto _TL526;else{goto _TL528;}
_TL528:{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;({__typeof__(_tag_fat("bitfield ",sizeof(char),10U))_T43=_tag_fat("bitfield ",sizeof(char),10U);_T42.f1= _T43;});_TA= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;_TC= fn;_T43.f1= *_TC;_TB= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;({__typeof__(_tag_fat(" does not have an integral width",sizeof(char),33U))_T45=_tag_fat(" does not have an integral width",sizeof(char),33U);_T44.f1= _T45;});_TD= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_TD;void*_T45[3];_T45[0]= & _T42;_T45[1]= & _T43;_T45[2]= & _T44;_TE= sess;_TF= _TE->diag;_T10= loc;_T11= _tag_fat(_T45,sizeof(void*),3);Cyc_Warn_error2(_TF,_T10,_T11);}}}goto _TL527;
# 3220
_TL526:{struct _tuple15 _T42=Cyc_Evexp_eval_const_uint_exp(sess,width);_Bool _T43;unsigned _T44;_T44= _T42.f0;_T43= _T42.f1;{unsigned i=_T44;_Bool known=_T43;_T12= known;
# 3222
if(_T12)goto _TL529;else{goto _TL52B;}_TL52B: _T13= fn;_T14= *_T13;_T15= Cyc_strlen(_T14);_T16= (size_t)0;if(_T15 <= _T16)goto _TL529;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
# 3224
({__typeof__(_tag_fat("cannot evaluate bitfield width at compile time",sizeof(char),47U))_T46=_tag_fat("cannot evaluate bitfield width at compile time",sizeof(char),47U);_T45.f1= _T46;});_T17= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T17;void*_T46[1];_T46[0]= & _T45;_T18= sess;_T19= _T18->diag;_T1A= loc;_T1B= _tag_fat(_T46,sizeof(void*),1);Cyc_Warn_warning2(_T19,32U,_T1A,_T1B);}goto _TL52A;_TL529: _TL52A: _T1C= i;_T1D= (int)_T1C;
if(_T1D >= 0)goto _TL52C;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
({__typeof__(_tag_fat("bitfield has negative width",sizeof(char),28U))_T46=_tag_fat("bitfield has negative width",sizeof(char),28U);_T45.f1= _T46;});_T1E= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T1E;void*_T46[1];_T46[0]= & _T45;_T1F= sess;_T20= _T1F->diag;_T21= loc;_T22= _tag_fat(_T46,sizeof(void*),1);Cyc_Warn_error2(_T20,_T21,_T22);}goto _TL52D;_TL52C: _TL52D:
 w= i;}}_TL527: _TL524: {
# 3229
void*_T42=Cyc_Absyn_compress(field_type);enum Cyc_Absyn_Size_of _T43;_T23= (int*)_T42;_T24= *_T23;if(_T24!=0)goto _TL52E;_T25= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T26= _T25->f1;_T27= (int*)_T26;_T28= *_T27;if(_T28!=1)goto _TL530;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T29= _T44->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T29;_T43= _T45->f2;}}{enum Cyc_Absyn_Size_of b=_T43;
# 3232
_Bool bad;_T2A= b;_T2B= (int)_T2A;switch(_T2B){case Cyc_Absyn_Char_sz: _T2C= w > 8U;
# 3235
bad= (_Bool)_T2C;goto _LL8;case Cyc_Absyn_Short_sz: _T2D= w > 16U;
# 3238
bad= (_Bool)_T2D;goto _LL8;case Cyc_Absyn_Bool_sz: _T2E= w > 1U;
# 3241
bad= (_Bool)_T2E;goto _LL8;case Cyc_Absyn_IntPtr_sz: goto _LL12;case Cyc_Absyn_Size_sz: _LL12: goto _LL14;case Cyc_Absyn_Long_sz: _LL14: goto _LL16;case Cyc_Absyn_Int_sz: _LL16: _T2F= w > 32U;
# 3247
bad= (_Bool)_T2F;goto _LL8;case Cyc_Absyn_LongLong_sz: _T30= w > 64U;
# 3250
bad= (_Bool)_T30;goto _LL8;case Cyc_Absyn_Int128_sz: _T31= w > 128U;
# 3253
bad= (_Bool)_T31;goto _LL8;default: _T32= w > 64U;
# 3256
bad= (_Bool)_T32;goto _LL8;}_LL8: _T33= bad;
# 3259
if(!_T33)goto _TL533;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
({__typeof__(_tag_fat("bitfield larger than type",sizeof(char),26U))_T45=_tag_fat("bitfield larger than type",sizeof(char),26U);_T44.f1= _T45;});_T34= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T34;void*_T45[1];_T45[0]= & _T44;_T35= sess;_T36= _T35->diag;_T37= loc;_T38= _tag_fat(_T45,sizeof(void*),1);Cyc_Warn_warning2(_T36,32U,_T37,_T38);}goto _TL534;_TL533: _TL534: goto _LL3;}_TL530: goto _LL6;_TL52E: _LL6:{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
# 3263
({__typeof__(_tag_fat("bitfield ",sizeof(char),10U))_T45=_tag_fat("bitfield ",sizeof(char),10U);_T44.f1= _T45;});_T39= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T39;{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;_T3B= fn;_T45.f1= *_T3B;_T3A= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T3A;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;({__typeof__(_tag_fat(" must have integral type but has type ",sizeof(char),39U))_T47=_tag_fat(" must have integral type but has type ",sizeof(char),39U);_T46.f1= _T47;});_T3C= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T3C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T47;_T47.tag= 2;
_T47.f1= field_type;_T3D= _T47;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T47=_T3D;void*_T48[4];_T48[0]= & _T44;_T48[1]= & _T45;_T48[2]= & _T46;_T48[3]= & _T47;_T3E= sess;_T3F= _T3E->diag;_T40= loc;_T41= _tag_fat(_T48,sizeof(void*),4);Cyc_Warn_error2(_T3F,_T40,_T41);}}}}goto _LL3;_LL3:;}}goto _TL522;_TL521: _TL522:;}
# 3272
_Bool Cyc_Tcutil_extract_const_from_typedef(struct Cyc_Session_Session*sess,unsigned loc,_Bool declared_const,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Typedefdecl*_T4;struct Cyc_Absyn_Tqual _T5;_Bool _T6;struct Cyc_Absyn_Typedefdecl*_T7;struct Cyc_Absyn_Tqual _T8;_Bool _T9;_Bool _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Session_Session*_TC;struct Cyc_Warn_Context*_TD;unsigned _TE;struct _fat_ptr _TF;_Bool _T10;void*_T11;uintptr_t _T12;_Bool _T13;_Bool _T14;_Bool _T15;void*_T16;struct Cyc_Absyn_Typedefdecl*_T17;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=8)goto _TL535;_T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T18=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T17= _T18->f3;_T16= _T18->f4;}{struct Cyc_Absyn_Typedefdecl*td=_T17;void*tdopt=_T16;_T4= 
# 3275
_check_null(td);_T5= _T4->tq;_T6= _T5.real_const;if(_T6)goto _TL539;else{goto _TL53A;}_TL53A: _T7= td;_T8= _T7->tq;_T9= _T8.print_const;if(_T9)goto _TL539;else{goto _TL537;}
_TL539: _TA= declared_const;if(!_TA)goto _TL53B;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
({__typeof__(_tag_fat("extra const",sizeof(char),12U))_T19=_tag_fat("extra const",sizeof(char),12U);_T18.f1= _T19;});_TB= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TB;void*_T19[1];_T19[0]= & _T18;_TC= sess;_TD= _TC->diag;_TE= loc;_TF= _tag_fat(_T19,sizeof(void*),1);Cyc_Warn_warning2(_TD,33U,_TE,_TF);}goto _TL53C;_TL53B: _TL53C: _T10= (_Bool)1;
return _T10;_TL537: _T11= tdopt;_T12= (uintptr_t)_T11;
# 3281
if(!_T12)goto _TL53D;_T13= 
Cyc_Tcutil_extract_const_from_typedef(sess,loc,declared_const,tdopt);return _T13;_TL53D: _T14= declared_const;
return _T14;}_TL535: _T15= declared_const;
# 3285
return _T15;;}
# 3289
void Cyc_Tcutil_add_tvar_identity(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Absyn_Tvar*_T3;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL53F;_T3= tv;
({__typeof__(Cyc_Tcutil_new_tvar_id(sess))_T4=Cyc_Tcutil_new_tvar_id(sess);_T3->identity= _T4;});goto _TL540;_TL53F: _TL540:;}
# 3293
void Cyc_Tcutil_add_tvar_identities(struct Cyc_Session_Session*sess,struct Cyc_List_List*tvs){struct Cyc_Session_Session*_T0;struct Cyc_List_List*_T1;void*_T2;struct Cyc_Absyn_Tvar*_T3;struct Cyc_List_List*_T4;
_TL544: if(tvs!=0)goto _TL542;else{goto _TL543;}
_TL542: _T0= sess;_T1= tvs;_T2= _T1->hd;_T3= (struct Cyc_Absyn_Tvar*)_T2;Cyc_Tcutil_add_tvar_identity(_T0,_T3);_T4= tvs;
# 3294
tvs= _T4->tl;goto _TL544;_TL543:;}
# 3300
static void Cyc_Tcutil_check_unique_unsorted(struct Cyc_Session_Session*sess,const struct _CycFn*cmp,struct Cyc_List_List*vs,unsigned loc,const struct _CycFn*a2string,struct _fat_ptr msg){struct Cyc_List_List*_T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;intptr_t _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct _fat_ptr _TD;void(*_TE)(void);struct _fat_ptr(*_TF)(const struct _CycFn*self,void*);struct Cyc_List_List*_T10;void*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;unsigned _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;
# 3302
_TL548: if(vs!=0)goto _TL546;else{goto _TL547;}
_TL546: _T0= vs;{struct Cyc_List_List*vs2=_T0->tl;_TL54C: if(vs2!=0)goto _TL54A;else{goto _TL54B;}
_TL54A:{const struct _CycFn*_T18=cmp;_T2= _T18->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= vs;_T5= _T4->hd;_T6= vs2;_T7= _T6->hd;_T8= _T3(_T18,_T5,_T7);_T9= (intptr_t)_T8;_T1= (int)_T9;}if(_T1!=0)goto _TL54D;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
_T18.f1= msg;_TA= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(_tag_fat(": ",sizeof(char),3U))_T1A=_tag_fat(": ",sizeof(char),3U);_T19.f1= _T1A;});_TB= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;{const struct _CycFn*_T1B=a2string;_TE= _T1B->call;_TF= (struct _fat_ptr(*)(const struct _CycFn*self,void*))_TE;_T10= vs;_T11= _T10->hd;_TD= _TF(_T1B,_T11);}_T1A.f1= _TD;_TC= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_TC;void*_T1B[3];_T1B[0]= & _T18;_T1B[1]= & _T19;_T1B[2]= & _T1A;_T12= sess;_T13= _T12->diag;_T14= loc;_T15= _tag_fat(_T1B,sizeof(void*),3);Cyc_Warn_error2(_T13,_T14,_T15);}}}goto _TL54E;_TL54D: _TL54E: _T16= vs2;
# 3303
vs2= _T16->tl;goto _TL54C;_TL54B:;}_T17= vs;
# 3302
vs= _T17->tl;goto _TL548;_TL547:;}
# 3307
static struct _fat_ptr Cyc_Tcutil_strptr2string(struct _fat_ptr*s){struct _fat_ptr*_T0;struct _fat_ptr _T1;_T0= s;_T1= *_T0;return _T1;}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};static struct _fat_ptr Cyc_Tcutil_strptr2string(struct _fat_ptr*);static struct _fat_ptr Cyc_Tcutil_strptr2string__entry(const struct _CycFn*self,void*a0){return Cyc_Tcutil_strptr2string((struct _fat_ptr*)a0);}static const struct _CycFn Cyc_Tcutil_strptr2string__fn={(void(*)(void))Cyc_Tcutil_strptr2string__entry,(void(*)(void))Cyc_Tcutil_strptr2string};
void Cyc_Tcutil_check_unique_vars(struct Cyc_Session_Session*sess,struct Cyc_List_List*vs,unsigned loc,struct _fat_ptr msg){struct Cyc_Session_Session*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;unsigned _T3;const struct _CycFn*_T4;struct _fat_ptr _T5;_T0= sess;_T1= & Cyc_strptrcmp__fn;_T2= vs;_T3= loc;_T4= & Cyc_Tcutil_strptr2string__fn;_T5= msg;
Cyc_Tcutil_check_unique_unsorted(_T0,_T1,_T2,_T3,_T4,_T5);}extern struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);struct _fat_ptr  __attribute__((weak )) Cyc_Absynpp_tvar2string__entry(const struct _CycFn*self,void*a0){return Cyc_Absynpp_tvar2string((struct Cyc_Absyn_Tvar*)a0);}const struct _CycFn Cyc_Absynpp_tvar2string__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absynpp_tvar2string__entry,(void(*)(void))Cyc_Absynpp_tvar2string};
# 3311
void Cyc_Tcutil_check_unique_tvars(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*tvs){struct Cyc_Session_Session*_T0;const struct _CycFn*_T1;struct Cyc_List_List*_T2;unsigned _T3;const struct _CycFn*_T4;struct _fat_ptr _T5;_T0= sess;_T1= & Cyc_Absyn_tvar_cmp__fn;_T2= tvs;_T3= loc;_T4= & Cyc_Absynpp_tvar2string__fn;_T5= 
_tag_fat("duplicate type variable",sizeof(char),24U);Cyc_Tcutil_check_unique_unsorted(_T0,_T1,_T2,_T3,_T4,_T5);}
# 3314
static void Cyc_Tcutil_imp_remove_dups(const struct _CycFn*cmp,struct Cyc_List_List*l){struct Cyc_List_List*_T0;int _T1;void(*_T2)(void);void*(*_T3)(const struct _CycFn*self,void*,void*);struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;intptr_t _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;
struct Cyc_List_List*l1=l;_TL552: if(l1!=0)goto _TL550;else{goto _TL551;}
_TL550:{struct Cyc_List_List*prev=l1;_T0= l1;{
struct Cyc_List_List*l2=_T0->tl;
_TL553: if(l2!=0)goto _TL554;else{goto _TL555;}
_TL554:{const struct _CycFn*_T11=cmp;_T2= _T11->call;_T3= (void*(*)(const struct _CycFn*self,void*,void*))_T2;_T4= l1;_T5= _T4->hd;_T6= l2;_T7= _T6->hd;_T8= _T3(_T11,_T5,_T7);_T9= (intptr_t)_T8;_T1= (int)_T9;}if(_T1)goto _TL556;else{goto _TL558;}
_TL558: _TA= _check_null(prev);_TB= l2;_TA->tl= _TB->tl;_TC= l2;
_TC->tl= 0;_TD= prev;
l2= _TD->tl;goto _TL557;
# 3324
_TL556: _TE= _check_null(prev);prev= _TE->tl;_TF= l2;
l2= _TF->tl;_TL557: goto _TL553;_TL555:;}}_T10= l1;
# 3315
l1= _T10->tl;goto _TL552;_TL551:;}struct _tuple29{struct Cyc_Absyn_Aggrfield*f0;_Bool f1;};struct _tuple29;struct _tuple30{struct Cyc_List_List*f0;void*f1;};struct _tuple31{struct Cyc_Absyn_Aggrfield*f0;void*f1;};struct _tuple31;
# 3340
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct Cyc_Session_Session*sess,struct _RegionHandle*rgn,unsigned loc,struct Cyc_List_List*des,enum Cyc_Absyn_AggrKind aggr_kind,struct Cyc_List_List*sdfields){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;int _T6;struct Cyc_List_List*_T7;struct _RegionHandle*_T8;struct _tuple29*_T9;struct _RegionHandle*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_List_List*_TD;struct _fat_ptr _TE;enum Cyc_Absyn_AggrKind _TF;int _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;void*_T14;struct _tuple29*_T15;struct _tuple29 _T16;_Bool _T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple29*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple30*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple29*_T22;struct _tuple29 _T23;struct Cyc_Absyn_Aggrfield*_T24;struct Cyc_List_List*_T25;struct _RegionHandle*_T26;struct _tuple31*_T27;struct _RegionHandle*_T28;struct Cyc_List_List*_T29;void*_T2A;struct _tuple29*_T2B;struct _tuple29 _T2C;struct Cyc_List_List*_T2D;struct Cyc_Warn_String_Warn_Warg_struct _T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Session_Session*_T30;struct Cyc_Warn_Context*_T31;unsigned _T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;struct Cyc_List_List*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Session_Session*_T37;struct Cyc_Warn_Context*_T38;unsigned _T39;struct _fat_ptr _T3A;struct Cyc_List_List*_T3B;int*_T3C;int _T3D;struct Cyc_Warn_String_Warn_Warg_struct _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Session_Session*_T40;struct Cyc_Warn_Context*_T41;unsigned _T42;struct _fat_ptr _T43;struct _fat_ptr*_T44;struct Cyc_List_List*_T45;void*_T46;struct _tuple29*_T47;struct _tuple29 _T48;struct Cyc_Absyn_Aggrfield*_T49;struct _fat_ptr*_T4A;int _T4B;struct Cyc_List_List*_T4C;void*_T4D;struct _tuple29*_T4E;struct _tuple29 _T4F;_Bool _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct _fat_ptr*_T53;struct Cyc_Warn_String_Warn_Warg_struct _T54;struct Cyc_Session_Session*_T55;struct Cyc_Warn_Context*_T56;unsigned _T57;struct _fat_ptr _T58;struct Cyc_List_List*_T59;void*_T5A;struct _tuple29*_T5B;struct Cyc_List_List*_T5C;struct _RegionHandle*_T5D;struct _tuple31*_T5E;struct _RegionHandle*_T5F;struct Cyc_List_List*_T60;void*_T61;struct _tuple29*_T62;struct _tuple29 _T63;struct Cyc_List_List*_T64;struct Cyc_Warn_String_Warn_Warg_struct _T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct _fat_ptr*_T67;struct Cyc_Session_Session*_T68;struct Cyc_Warn_Context*_T69;unsigned _T6A;struct _fat_ptr _T6B;struct Cyc_List_List*_T6C;enum Cyc_Absyn_AggrKind _T6D;int _T6E;int _T6F;int _T70;struct Cyc_Warn_String_Warn_Warg_struct _T71;struct Cyc_Session_Session*_T72;struct Cyc_Warn_Context*_T73;unsigned _T74;struct _fat_ptr _T75;int _T76;struct Cyc_Warn_String_Warn_Warg_struct _T77;struct Cyc_Session_Session*_T78;struct Cyc_Warn_Context*_T79;unsigned _T7A;struct _fat_ptr _T7B;struct _RegionHandle _T7C=_new_region(0U,"temp");struct _RegionHandle*temp=& _T7C;_push_region(temp);{
# 3347
struct Cyc_List_List*fields=0;{
struct Cyc_List_List*sd_fields=sdfields;_TL55C: if(sd_fields!=0)goto _TL55A;else{goto _TL55B;}
_TL55A: _T0= sd_fields;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Aggrfield*)_T1;_T3= _T2->name;_T4= *_T3;_T5= _tag_fat("",sizeof(char),1U);_T6= Cyc_strcmp(_T4,_T5);if(_T6==0)goto _TL55D;_T8= temp;{struct Cyc_List_List*_T7D=_region_malloc(_T8,0U,sizeof(struct Cyc_List_List));_TA= temp;{struct _tuple29*_T7E=_region_malloc(_TA,0U,sizeof(struct _tuple29));_TB= sd_fields;_TC= _TB->hd;
_T7E->f0= (struct Cyc_Absyn_Aggrfield*)_TC;_T7E->f1= (_Bool)0;_T9= (struct _tuple29*)_T7E;}_T7D->hd= _T9;_T7D->tl= fields;_T7= (struct Cyc_List_List*)_T7D;}fields= _T7;goto _TL55E;_TL55D: _TL55E: _TD= sd_fields;
# 3348
sd_fields= _TD->tl;goto _TL55C;_TL55B:;}
# 3351
fields= Cyc_List_imp_rev(fields);_TF= aggr_kind;_T10= (int)_TF;
# 3353
if(_T10!=0)goto _TL55F;_TE= _tag_fat("struct",sizeof(char),7U);goto _TL560;_TL55F: _TE= _tag_fat("union",sizeof(char),6U);_TL560: {struct _fat_ptr aggr_str=_TE;
# 3356
struct Cyc_List_List*ans=0;
_TL564: if(des!=0)goto _TL562;else{goto _TL563;}
_TL562: _T11= des;_T12= _T11->hd;{struct _tuple30*_T7D=(struct _tuple30*)_T12;void*_T7E;struct Cyc_List_List*_T7F;{struct _tuple30 _T80=*_T7D;_T7F= _T80.f0;_T7E= _T80.f1;}{struct Cyc_List_List*dl=_T7F;void*a=_T7E;
if(dl!=0)goto _TL565;{
# 3361
struct Cyc_List_List*fields2=fields;
_TL56A: if(fields2!=0)goto _TL568;else{goto _TL569;}
_TL568: _T13= fields2;_T14= _T13->hd;_T15= (struct _tuple29*)_T14;_T16= *_T15;_T17= _T16.f1;if(_T17)goto _TL56B;else{goto _TL56D;}
_TL56D: _T18= fields2;_T19= _T18->hd;_T1A= (struct _tuple29*)_T19;(*_T1A).f1= (_Bool)1;_T1B= des;_T1C= _T1B->hd;_T1D= (struct _tuple30*)_T1C;{struct Cyc_List_List*_T80=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T81=_cycalloc(sizeof(struct Cyc_Absyn_FieldName_Absyn_Designator_struct));_T81->tag= 1;_T20= fields2;_T21= _T20->hd;_T22= (struct _tuple29*)_T21;_T23= *_T22;_T24= _T23.f0;
_T81->f1= _T24->name;_T1F= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T81;}_T80->hd= (void*)_T1F;_T80->tl= 0;_T1E= (struct Cyc_List_List*)_T80;}(*_T1D).f0= _T1E;_T26= rgn;{struct Cyc_List_List*_T80=_region_malloc(_T26,0U,sizeof(struct Cyc_List_List));_T28= rgn;{struct _tuple31*_T81=_region_malloc(_T28,0U,sizeof(struct _tuple31));_T29= fields2;_T2A= _T29->hd;_T2B= (struct _tuple29*)_T2A;_T2C= *_T2B;
_T81->f0= _T2C.f0;_T81->f1= a;_T27= (struct _tuple31*)_T81;}_T80->hd= _T27;_T80->tl= ans;_T25= (struct Cyc_List_List*)_T80;}ans= _T25;goto _TL569;_TL56B: _T2D= fields2;
# 3362
fields2= _T2D->tl;goto _TL56A;_TL569:
# 3369
 if(fields2!=0)goto _TL56E;{struct Cyc_Warn_String_Warn_Warg_struct _T80;_T80.tag= 0;
({__typeof__(_tag_fat("too many arguments to ",sizeof(char),23U))_T81=_tag_fat("too many arguments to ",sizeof(char),23U);_T80.f1= _T81;});_T2E= _T80;}{struct Cyc_Warn_String_Warn_Warg_struct _T80=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;_T81.f1= aggr_str;_T2F= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T2F;void*_T82[2];_T82[0]= & _T80;_T82[1]= & _T81;_T30= sess;_T31= _T30->diag;_T32= loc;_T33= _tag_fat(_T82,sizeof(void*),2);Cyc_Warn_error2(_T31,_T32,_T33);}}goto _TL56F;_TL56E: _TL56F:;}goto _TL566;
_TL565: _T34= dl;_T35= _T34->tl;if(_T35==0)goto _TL570;{struct Cyc_Warn_String_Warn_Warg_struct _T80;_T80.tag= 0;
# 3373
({__typeof__(_tag_fat("multiple designators are not yet supported",sizeof(char),43U))_T81=_tag_fat("multiple designators are not yet supported",sizeof(char),43U);_T80.f1= _T81;});_T36= _T80;}{struct Cyc_Warn_String_Warn_Warg_struct _T80=_T36;void*_T81[1];_T81[0]= & _T80;_T37= sess;_T38= _T37->diag;_T39= loc;_T3A= _tag_fat(_T81,sizeof(void*),1);Cyc_Warn_error2(_T38,_T39,_T3A);}goto _TL571;
# 3376
_TL570: _T3B= dl;{void*_T80=_T3B->hd;struct _fat_ptr*_T81;_T3C= (int*)_T80;_T3D= *_T3C;if(_T3D!=0)goto _TL572;{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
# 3378
({__typeof__(_tag_fat("array designator used in argument to ",sizeof(char),38U))_T83=_tag_fat("array designator used in argument to ",sizeof(char),38U);_T82.f1= _T83;});_T3E= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T3E;{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;_T83.f1= aggr_str;_T3F= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T3F;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T40= sess;_T41= _T40->diag;_T42= loc;_T43= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T41,_T42,_T43);}}goto _LL3;_TL572:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T82=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T80;_T81= _T82->f1;}{struct _fat_ptr*v=_T81;
# 3381
struct Cyc_List_List*fields2=fields;
_TL577: if(fields2!=0)goto _TL575;else{goto _TL576;}
_TL575: _T44= v;_T45= fields2;_T46= _T45->hd;_T47= (struct _tuple29*)_T46;_T48= *_T47;_T49= _T48.f0;_T4A= _T49->name;_T4B= Cyc_strptrcmp(_T44,_T4A);if(_T4B!=0)goto _TL578;_T4C= fields2;_T4D= _T4C->hd;_T4E= (struct _tuple29*)_T4D;_T4F= *_T4E;_T50= _T4F.f1;
if(!_T50)goto _TL57A;{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
({__typeof__(_tag_fat("member ",sizeof(char),8U))_T83=_tag_fat("member ",sizeof(char),8U);_T82.f1= _T83;});_T51= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T51;{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;_T53= v;_T83.f1= *_T53;_T52= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T52;{struct Cyc_Warn_String_Warn_Warg_struct _T84;_T84.tag= 0;
({__typeof__(_tag_fat(" has already been used as an argument",sizeof(char),38U))_T85=_tag_fat(" has already been used as an argument",sizeof(char),38U);_T84.f1= _T85;});_T54= _T84;}{struct Cyc_Warn_String_Warn_Warg_struct _T84=_T54;void*_T85[3];_T85[0]= & _T82;_T85[1]= & _T83;_T85[2]= & _T84;_T55= sess;_T56= _T55->diag;_T57= loc;_T58= _tag_fat(_T85,sizeof(void*),3);Cyc_Warn_error2(_T56,_T57,_T58);}}}goto _TL57B;_TL57A: _TL57B: _T59= fields2;_T5A= _T59->hd;_T5B= (struct _tuple29*)_T5A;
(*_T5B).f1= (_Bool)1;_T5D= rgn;{struct Cyc_List_List*_T82=_region_malloc(_T5D,0U,sizeof(struct Cyc_List_List));_T5F= rgn;{struct _tuple31*_T83=_region_malloc(_T5F,0U,sizeof(struct _tuple31));_T60= fields2;_T61= _T60->hd;_T62= (struct _tuple29*)_T61;_T63= *_T62;
_T83->f0= _T63.f0;_T83->f1= a;_T5E= (struct _tuple31*)_T83;}_T82->hd= _T5E;_T82->tl= ans;_T5C= (struct Cyc_List_List*)_T82;}ans= _T5C;goto _TL576;_TL578: _T64= fields2;
# 3382
fields2= _T64->tl;goto _TL577;_TL576:
# 3391
 if(fields2!=0)goto _TL57C;{struct Cyc_Warn_String_Warn_Warg_struct _T82;_T82.tag= 0;
({__typeof__(_tag_fat("bad field designator ",sizeof(char),22U))_T83=_tag_fat("bad field designator ",sizeof(char),22U);_T82.f1= _T83;});_T65= _T82;}{struct Cyc_Warn_String_Warn_Warg_struct _T82=_T65;{struct Cyc_Warn_String_Warn_Warg_struct _T83;_T83.tag= 0;_T67= v;_T83.f1= *_T67;_T66= _T83;}{struct Cyc_Warn_String_Warn_Warg_struct _T83=_T66;void*_T84[2];_T84[0]= & _T82;_T84[1]= & _T83;_T68= sess;_T69= _T68->diag;_T6A= loc;_T6B= _tag_fat(_T84,sizeof(void*),2);Cyc_Warn_error2(_T69,_T6A,_T6B);}}goto _TL57D;_TL57C: _TL57D: goto _LL3;}_LL3:;}_TL571: _TL566:;}}_T6C= des;
# 3357
des= _T6C->tl;goto _TL564;_TL563: _T6D= aggr_kind;_T6E= (int)_T6D;
# 3398
if(_T6E!=0)goto _TL57E;_T6F= 
Cyc_List_length(ans);_T70= Cyc_List_length(fields);if(_T6F >= _T70)goto _TL580;{struct Cyc_Warn_String_Warn_Warg_struct _T7D;_T7D.tag= 0;
({__typeof__(_tag_fat("too few arguments to struct",sizeof(char),28U))_T7E=_tag_fat("too few arguments to struct",sizeof(char),28U);_T7D.f1= _T7E;});_T71= _T7D;}{struct Cyc_Warn_String_Warn_Warg_struct _T7D=_T71;void*_T7E[1];_T7E[0]= & _T7D;_T72= sess;_T73= _T72->diag;_T74= loc;_T75= _tag_fat(_T7E,sizeof(void*),1);Cyc_Warn_error2(_T73,_T74,_T75);}goto _TL581;_TL580: _TL581: goto _TL57F;
_TL57E: _T76= Cyc_List_length(ans);if(_T76==1)goto _TL582;{struct Cyc_Warn_String_Warn_Warg_struct _T7D;_T7D.tag= 0;
({__typeof__(_tag_fat("union expression should have one member",sizeof(char),40U))_T7E=_tag_fat("union expression should have one member",sizeof(char),40U);_T7D.f1= _T7E;});_T77= _T7D;}{struct Cyc_Warn_String_Warn_Warg_struct _T7D=_T77;void*_T7E[1];_T7E[0]= & _T7D;_T78= sess;_T79= _T78->diag;_T7A= loc;_T7B= _tag_fat(_T7E,sizeof(void*),1);Cyc_Warn_error2(_T79,_T7A,_T7B);}goto _TL583;_TL582: _TL583: _TL57F: {struct Cyc_List_List*_T7D=
Cyc_List_imp_rev(ans);_npop_handler(0);return _T7D;}}}_pop_region();}
# 3409
_Bool Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*e1,void**ptr_type,_Bool*is_fat,void**elt_type){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Exp_Warn_Warg_struct _T4;struct _fat_ptr _T5;struct Cyc_Absyn_Exp*_T6;void*_T7;void*_T8;void**_T9;_Bool*_TA;void**_TB;_Bool _TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;void**_T10;_Bool*_T11;void**_T12;_Bool _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Exp_Warn_Warg_struct _T15;struct _fat_ptr _T16;_Bool _T17;struct Cyc_Absyn_Exp*_T18;void*_T19;void*_T1A;void**_T1B;_Bool*_T1C;void**_T1D;_Bool _T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct Cyc_Warn_Exp_Warn_Warg_struct _T20;struct _fat_ptr _T21;_Bool _T22;_Bool _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_Exp_Warn_Warg_struct _T25;struct _fat_ptr _T26;_T0= e1;{
void*_T27=_T0->r;struct Cyc_Absyn_Exp*_T28;_T1= (int*)_T27;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 3412
({__typeof__(_tag_fat("we have a cast in a lhs: ",sizeof(char),26U))_T2A=_tag_fat("we have a cast in a lhs: ",sizeof(char),26U);_T29.f1= _T2A;});_T3= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T3;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T4= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T4;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T5= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T5);}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e1a=_T28;_T28= e1a;goto _LL6;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}_LL6: {struct Cyc_Absyn_Exp*e1a=_T28;_T6= e1a;_T7= _T6->topt;_T8= 
# 3416
_check_null(_T7);_T9= ptr_type;_TA= is_fat;_TB= elt_type;_TC= Cyc_Tcutil_is_zero_ptr_type(_T8,_T9,_TA,_TB);return _TC;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e1a=_T28;_T28= e1a;goto _LLA;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}_LLA: {struct Cyc_Absyn_Exp*e1a=_T28;_TD= e1a;_TE= _TD->topt;_TF= 
# 3421
_check_null(_TE);_T10= ptr_type;_T11= is_fat;_T12= elt_type;_T13= Cyc_Tcutil_is_zero_ptr_type(_TF,_T10,_T11,_T12);if(!_T13)goto _TL585;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat("found zero pointer aggregate member assignment: ",sizeof(char),49U))_T2A=_tag_fat("found zero pointer aggregate member assignment: ",sizeof(char),49U);_T29.f1= _T2A;});_T14= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T14;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T15= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T15;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T16= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T16);}}goto _TL586;_TL585: _TL586: _T17= (_Bool)0;
return _T17;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}{struct Cyc_Absyn_Exp*e1a=_T28;_T28= e1a;goto _LLE;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T29=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T27;_T28= _T29->f1;}_LLE: {struct Cyc_Absyn_Exp*e1a=_T28;_T18= e1a;_T19= _T18->topt;_T1A= 
# 3427
_check_null(_T19);_T1B= ptr_type;_T1C= is_fat;_T1D= elt_type;_T1E= Cyc_Tcutil_is_zero_ptr_type(_T1A,_T1B,_T1C,_T1D);if(!_T1E)goto _TL587;{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
({__typeof__(_tag_fat("found zero pointer instantiate/noinstantiate: ",sizeof(char),47U))_T2A=_tag_fat("found zero pointer instantiate/noinstantiate: ",sizeof(char),47U);_T29.f1= _T2A;});_T1F= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T1F;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T20= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T20;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T21= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T21);}}goto _TL588;_TL587: _TL588: _T22= (_Bool)0;
return _T22;}case 1: _T23= (_Bool)0;
# 3431
return _T23;default:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 3433
({__typeof__(_tag_fat("found bad lhs in is_zero_ptr_deref: ",sizeof(char),37U))_T2A=_tag_fat("found bad lhs in is_zero_ptr_deref: ",sizeof(char),37U);_T29.f1= _T2A;});_T24= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T24;{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A;_T2A.tag= 4;_T2A.f1= e1;_T25= _T2A;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T2A=_T25;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T26= _tag_fat(_T2B,sizeof(void*),2);Cyc_Warn_impos2(_T26);}}};}}
# 3441
_Bool Cyc_Tcutil_is_noalias_qual(void*aq,_Bool must_be_unique){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;enum Cyc_Absyn_AliasQualVal _T7;int _T8;_Bool _T9;int _TA;_Bool _TB;_Bool _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;int*_T13;unsigned _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;void*_T1B;int*_T1C;int _T1D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1E;void*_T1F;struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T20;enum Cyc_Absyn_AliasQualVal _T21;int _T22;_Bool _T23;int _T24;_Bool _T25;_Bool _T26;_Bool _T27;
void*_T28=Cyc_Absyn_compress(aq);struct Cyc_List_List*_T29;enum Cyc_Absyn_AliasQualVal _T2A;_T0= (int*)_T28;_T1= *_T0;if(_T1!=0)goto _TL589;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 16:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T6= _T2B->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T2C=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6;_T2A= _T2C->f1;}}{enum Cyc_Absyn_AliasQualVal aqv=_T2A;_T7= aqv;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_Unique_qual: _T9= (_Bool)1;
# 3446
return _T9;case Cyc_Absyn_Refcnt_qual: goto _LLF;case Cyc_Absyn_Restricted_qual: _LLF: _TA= !must_be_unique;_TB= (_Bool)_TA;
# 3449
return _TB;default: _TC= (_Bool)0;
# 3451
return _TC;};}case 17: _TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_TE= _TD->f2;if(_TE==0)goto _TL58D;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T10= _TF->f2;_T11= (struct Cyc_List_List*)_T10;_T12= _T11->hd;_T13= (int*)_T12;_T14= *_T13;switch(_T14){case 2:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T15= _T2B->f2;{struct Cyc_List_List _T2C=*_T15;_T29= _T2C.tl;}}{struct Cyc_List_List*bnd=_T29;_T29= bnd;goto _LL6;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T28;_T16= _T2B->f2;{struct Cyc_List_List _T2C=*_T16;_T29= _T2C.tl;}}_LL6: {struct Cyc_List_List*bnd=_T29;_T17= 
# 3459
_check_null(bnd);{void*_T2B=_T17->hd;_T18= (int*)_T2B;_T19= *_T18;if(_T19!=0)goto _TL590;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T1B= _T1A->f1;_T1C= (int*)_T1B;_T1D= *_T1C;if(_T1D!=16)goto _TL592;_T1E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T1F= _T1E->f1;_T20= (struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T1F;_T21= _T20->f1;_T22= (int)_T21;switch(_T22){case Cyc_Absyn_Unique_qual: _T23= (_Bool)1;
# 3461
return _T23;case Cyc_Absyn_Refcnt_qual: goto _LL18;case Cyc_Absyn_Restricted_qual: _LL18: _T24= !must_be_unique;_T25= (_Bool)_T24;
# 3464
return _T25;default: goto _LL19;}goto _TL593;_TL592: goto _LL19;_TL593: goto _TL591;_TL590: _LL19: _T26= (_Bool)0;
# 3466
return _T26;_TL591:;}}default: goto _LL7;}goto _TL58E;_TL58D: goto _LL7;_TL58E:;default: goto _LL7;}goto _TL58A;_TL589: _LL7: _T27= (_Bool)0;
# 3470
return _T27;_TL58A:;}
# 3475
_Bool Cyc_Tcutil_is_noalias_pointer(struct Cyc_List_List*aqb,void*t,_Bool must_be_unique){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct Cyc_Absyn_PtrAtts _T3;_Bool _T4;void*_T5;_Bool _T6;_Bool _T7;_Bool _T8;
void*_T9=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_TA;void*_TB;_T0= (int*)_T9;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_T2= _TC->f1;_T3= _T2.ptr_atts;_TB= _T3.aqual;}{void*aq=_TB;_T4= 
# 3478
Cyc_Tcutil_is_noalias_qual(aq,must_be_unique);return _T4;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T9;_TA= _TC->f1;}{struct Cyc_Absyn_Tvar*tv=_TA;_T5= 
# 3480
Cyc_Tcutil_lookup_aquals(aqb,t);_T6= must_be_unique;_T7= Cyc_Tcutil_is_noalias_qual(_T5,_T6);return _T7;}default: _T8= (_Bool)0;
# 3482
return _T8;};}
# 3485
_Bool Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_Session_Session*sess,struct Cyc_List_List*aqb,void*t){struct Cyc_List_List*_T0;void*_T1;_Bool _T2;_Bool _T3;_Bool _T4;void*_T5;int*_T6;unsigned _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;void*_TA;int*_TB;unsigned _TC;void*_TD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE;void*_TF;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T10;union Cyc_Absyn_AggrInfo _T11;struct _union_AggrInfo_KnownAggr _T12;unsigned _T13;void*_T14;void*_T15;union Cyc_Absyn_AggrInfo _T16;struct _union_AggrInfo_KnownAggr _T17;struct Cyc_Absyn_Aggrdecl**_T18;struct Cyc_Absyn_Aggrdecl*_T19;struct Cyc_Absyn_AggrdeclImpl*_T1A;_Bool _T1B;struct Cyc_Absyn_Aggrdecl**_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Aggrdecl**_T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;struct Cyc_Absyn_AggrdeclImpl*_T23;struct Cyc_Session_Session*_T24;struct Cyc_List_List*_T25;struct Cyc_Session_Session*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_Absyn_Aggrfield*_T2A;void*_T2B;void*_T2C;_Bool _T2D;_Bool _T2E;struct Cyc_List_List*_T2F;_Bool _T30;_Bool _T31;void*_T32;void*_T33;union Cyc_Absyn_DatatypeFieldInfo _T34;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T35;unsigned _T36;_Bool _T37;union Cyc_Absyn_DatatypeFieldInfo _T38;struct _union_DatatypeFieldInfo_KnownDatatypefield _T39;struct _tuple2 _T3A;union Cyc_Absyn_DatatypeFieldInfo _T3B;struct _union_DatatypeFieldInfo_KnownDatatypefield _T3C;struct _tuple2 _T3D;struct Cyc_Absyn_Datatypedecl*_T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;struct Cyc_Absyn_Datatypefield*_T41;void*_T42;struct Cyc_List_List*_T43;void*_T44;struct _tuple17*_T45;struct _tuple17 _T46;struct Cyc_Session_Session*_T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;void*_T4A;struct _tuple17*_T4B;struct _tuple17 _T4C;void*_T4D;_Bool _T4E;_Bool _T4F;struct Cyc_List_List*_T50;_Bool _T51;void*_T52;struct Cyc_Session_Session*_T53;struct Cyc_List_List*_T54;struct Cyc_List_List*_T55;void*_T56;struct Cyc_Absyn_Aggrfield*_T57;void*_T58;_Bool _T59;_Bool _T5A;struct Cyc_List_List*_T5B;_Bool _T5C;_Bool _T5D;
t= Cyc_Absyn_compress(t);_T0= aqb;_T1= t;_T2= (_Bool)0;_T3= 
Cyc_Tcutil_is_noalias_pointer(_T0,_T1,_T2);if(!_T3)goto _TL596;_T4= (_Bool)1;
return _T4;_TL596: {union Cyc_Absyn_DatatypeFieldInfo _T5E;struct Cyc_List_List*_T5F;struct Cyc_Absyn_Aggrdecl**_T60;_T5= t;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= t;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 24: _TD= t;_TE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD;_TF= _TE->f1;_T10= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF;_T11= _T10->f1;_T12= _T11.KnownAggr;_T13= _T12.tag;if(_T13!=2)goto _TL59A;_T14= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T15= _T61->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T15;_T16= _T62->f1;_T17= _T16.KnownAggr;_T60= _T17.val;}_T5F= _T61->f2;}{struct Cyc_Absyn_Aggrdecl**adp=_T60;struct Cyc_List_List*ts=_T5F;_T18= adp;_T19= *_T18;_T1A= _T19->impl;
# 3491
if(_T1A!=0)goto _TL59C;_T1B= (_Bool)0;
return _T1B;_TL59C: _T1C= adp;_T1D= *_T1C;_T1E= _T1D->tvs;_T1F= ts;{
struct Cyc_List_List*inst=Cyc_List_zip(_T1E,_T1F);_T20= adp;_T21= *_T20;_T22= _T21->impl;_T23= 
_check_null(_T22);{struct Cyc_List_List*x=_T23->fields;_TL5A1: if(x!=0)goto _TL59F;else{goto _TL5A0;}
_TL59F: _T24= sess;_T25= aqb;_T26= sess;_T27= inst;_T28= x;_T29= _T28->hd;_T2A= (struct Cyc_Absyn_Aggrfield*)_T29;_T2B= _T2A->type;_T2C= Cyc_Tcutil_substitute(_T26,_T27,_T2B);_T2D= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T24,_T25,_T2C);if(!_T2D)goto _TL5A2;_T2E= (_Bool)1;
return _T2E;_TL5A2: _T2F= x;
# 3494
x= _T2F->tl;goto _TL5A1;_TL5A0:;}_T30= (_Bool)0;
# 3497
return _T30;}}_TL59A: goto _LL8;case 22: _LL8: _T31= (_Bool)0;
# 3505
return _T31;case 23: _T32= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T33= _T61->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T33;_T5E= _T62->f1;}_T5F= _T61->f2;}{union Cyc_Absyn_DatatypeFieldInfo tinfo=_T5E;struct Cyc_List_List*ts=_T5F;struct Cyc_Absyn_Datatypefield*_T61;struct Cyc_Absyn_Datatypedecl*_T62;_T34= tinfo;_T35= _T34.UnknownDatatypefield;_T36= _T35.tag;if(_T36!=1)goto _TL5A4;_T37= (_Bool)0;
# 3510
return _T37;_TL5A4: _T38= tinfo;_T39= _T38.KnownDatatypefield;_T3A= _T39.val;_T62= _T3A.f0;_T3B= tinfo;_T3C= _T3B.KnownDatatypefield;_T3D= _T3C.val;_T61= _T3D.f1;{struct Cyc_Absyn_Datatypedecl*td=_T62;struct Cyc_Absyn_Datatypefield*fld=_T61;_T3E= td;_T3F= _T3E->tvs;_T40= ts;{
# 3512
struct Cyc_List_List*inst=Cyc_List_zip(_T3F,_T40);_T41= fld;{
struct Cyc_List_List*typs=_T41->typs;_TL5A9: if(typs!=0)goto _TL5A7;else{goto _TL5A8;}
_TL5A7: if(inst!=0)goto _TL5AA;_T43= typs;_T44= _T43->hd;_T45= (struct _tuple17*)_T44;_T46= *_T45;_T42= _T46.f1;goto _TL5AB;_TL5AA: _T47= sess;_T48= inst;_T49= typs;_T4A= _T49->hd;_T4B= (struct _tuple17*)_T4A;_T4C= *_T4B;_T4D= _T4C.f1;_T42= Cyc_Tcutil_substitute(_T47,_T48,_T4D);_TL5AB: t= _T42;_T4E= 
Cyc_Tcutil_is_noalias_pointer_or_aggr(sess,aqb,t);if(!_T4E)goto _TL5AC;_T4F= (_Bool)1;
return _T4F;_TL5AC: _T50= typs;
# 3513
typs= _T50->tl;goto _TL5A9;_TL5A8:;}_T51= (_Bool)0;
# 3518
return _T51;}};}default: goto _LLB;};case 7: _T52= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T52;_T5F= _T61->f3;}{struct Cyc_List_List*x=_T5F;
# 3499
_TL5B1: if(x!=0)goto _TL5AF;else{goto _TL5B0;}
_TL5AF: _T53= sess;_T54= aqb;_T55= x;_T56= _T55->hd;_T57= (struct Cyc_Absyn_Aggrfield*)_T56;_T58= _T57->type;_T59= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T53,_T54,_T58);if(!_T59)goto _TL5B2;_T5A= (_Bool)1;
return _T5A;_TL5B2: _T5B= x;
# 3499
x= _T5B->tl;goto _TL5B1;_TL5B0: _T5C= (_Bool)0;
# 3502
return _T5C;}default: _LLB: _T5D= (_Bool)0;
# 3521
return _T5D;};}}
# 3528
_Bool Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*aqb,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;int _T6;_Bool _T7;int _T8;struct Cyc_List_List*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;_Bool _TD;_Bool _TE;_Bool _TF;_Bool _T10;_Bool _T11;int _T12;_Bool _T13;_Bool _T14;_Bool _T15;_Bool _T16;struct Cyc_Absyn_Stmt*_T17;int*_T18;unsigned _T19;_Bool _T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct _fat_ptr _T1C;_Bool _T1D;_T0= e;{
void*_T1E=_T0->r;struct Cyc_Absyn_Stmt*_T1F;struct Cyc_Absyn_Exp*_T20;struct _fat_ptr*_T21;struct Cyc_Absyn_Exp*_T22;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1E;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL5B5;_T7= (_Bool)0;
# 3531
return _T7;_TL5B5: goto _LL13;case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;}{struct Cyc_Absyn_Exp*e1=_T22;_T22= e1;goto _LL6;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;}_LL6: {struct Cyc_Absyn_Exp*e1=_T22;_T9= aqb;_TA= e1;_TB= _TA->topt;_TC= 
# 3535
_check_null(_TB);_TD= (_Bool)1;_TE= Cyc_Tcutil_is_noalias_pointer(_T9,_TC,_TD);if(!_TE)goto _TL5B7;_T8= Cyc_Tcutil_is_noalias_path(aqb,e1);goto _TL5B8;_TL5B7: _T8= 0;_TL5B8: _TF= (_Bool)_T8;return _TF;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;_T21= _T23->f2;}{struct Cyc_Absyn_Exp*e1=_T22;struct _fat_ptr*f=_T21;_T10= 
# 3537
Cyc_Tcutil_is_noalias_path(aqb,e1);return _T10;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f1;_T20= _T23->f2;}{struct Cyc_Absyn_Exp*e1=_T22;struct Cyc_Absyn_Exp*e2=_T20;_T11= (_Bool)0;
# 3539
return _T11;}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f2;_T20= _T23->f3;}{struct Cyc_Absyn_Exp*e1=_T22;struct Cyc_Absyn_Exp*e2=_T20;_T13= 
# 3541
Cyc_Tcutil_is_noalias_path(aqb,e1);if(!_T13)goto _TL5B9;_T12= Cyc_Tcutil_is_noalias_path(aqb,e2);goto _TL5BA;_TL5B9: _T12= 0;_TL5BA: _T14= (_Bool)_T12;return _T14;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f2;}{struct Cyc_Absyn_Exp*e2=_T22;_T22= e2;goto _LL10;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1E;_T22= _T23->f2;}_LL10: {struct Cyc_Absyn_Exp*e2=_T22;_T15= 
# 3545
Cyc_Tcutil_is_noalias_path(aqb,e2);return _T15;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T23=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1E;_T1F= _T23->f1;}{struct Cyc_Absyn_Stmt*s=_T1F;
# 3547
_TL5BB: _T16= (_Bool)1;if(_T16)goto _TL5BC;else{goto _TL5BD;}
_TL5BC: _T17= s;{void*_T23=_T17->r;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Decl*_T25;struct Cyc_Absyn_Stmt*_T26;struct Cyc_Absyn_Stmt*_T27;_T18= (int*)_T23;_T19= *_T18;switch(_T19){case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T23;_T27= _T28->f1;_T26= _T28->f2;}{struct Cyc_Absyn_Stmt*s1=_T27;struct Cyc_Absyn_Stmt*s2=_T26;
# 3550
s= s2;goto _LL15;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T23;_T25= _T28->f1;_T27= _T28->f2;}{struct Cyc_Absyn_Decl*d=_T25;struct Cyc_Absyn_Stmt*s1=_T27;
# 3553
s= s1;goto _LL15;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T28=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T23;_T24= _T28->f1;}{struct Cyc_Absyn_Exp*e=_T24;_T1A= 
# 3556
Cyc_Tcutil_is_noalias_path(aqb,e);return _T1A;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;
# 3558
({__typeof__(_tag_fat("is_noalias_stmt_exp: ill-formed StmtExp",sizeof(char),40U))_T29=_tag_fat("is_noalias_stmt_exp: ill-formed StmtExp",sizeof(char),40U);_T28.f1= _T29;});_T1B= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T1B;void*_T29[1];_T29[0]= & _T28;_T1C= _tag_fat(_T29,sizeof(void*),1);Cyc_Warn_impos2(_T1C);}}_LL15:;}goto _TL5BB;_TL5BD:;}default: _LL13: _T1D= (_Bool)1;
# 3561
return _T1D;};}}
# 3578
struct _tuple16 Cyc_Tcutil_addressof_props(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct _tuple16 _T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;struct _tuple16 _T7;void*_T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;int*_TC;int _TD;struct _tuple16 _TE;struct _tuple16 _TF;struct Cyc_Absyn_Vardecl*_T10;struct Cyc_Absyn_Tqual _T11;void*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;int*_T16;int _T17;struct _tuple16 _T18;struct Cyc_Absyn_Vardecl*_T19;void*_T1A;struct Cyc_Absyn_Vardecl*_T1B;struct _tuple16 _T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Tqual _T1E;struct Cyc_Absyn_Vardecl*_T1F;void*_T20;void*_T21;void*_T22;struct Cyc_Absyn_Vardecl*_T23;struct _tuple16 _T24;struct Cyc_Absyn_Vardecl*_T25;struct Cyc_Absyn_Tqual _T26;struct Cyc_Absyn_Vardecl*_T27;void*_T28;_Bool _T29;struct _tuple16 _T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;int*_T2D;unsigned _T2E;struct Cyc_Absyn_Vardecl*_T2F;struct Cyc_Absyn_Aggrfield*_T30;struct Cyc_Absyn_Exp*_T31;struct _tuple16 _T32;int _T33;_Bool _T34;struct Cyc_Absyn_Aggrfield*_T35;struct Cyc_Absyn_Tqual _T36;_Bool _T37;struct _tuple16 _T38;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39;void*_T3A;int*_T3B;int _T3C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3D;void*_T3E;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3F;union Cyc_Absyn_AggrInfo _T40;struct _union_AggrInfo_KnownAggr _T41;unsigned _T42;void*_T43;union Cyc_Absyn_AggrInfo _T44;struct _union_AggrInfo_KnownAggr _T45;struct Cyc_Absyn_Aggrdecl**_T46;struct Cyc_Absyn_Aggrfield*_T47;struct Cyc_Absyn_Exp*_T48;struct _tuple16 _T49;int _T4A;_Bool _T4B;struct Cyc_Absyn_Aggrfield*_T4C;struct Cyc_Absyn_Tqual _T4D;_Bool _T4E;struct _tuple16 _T4F;struct _tuple16 _T50;_Bool _T51;struct _tuple16 _T52;struct Cyc_Absyn_Exp*_T53;void*_T54;void*_T55;int*_T56;int _T57;struct Cyc_Absyn_PtrInfo _T58;struct Cyc_Absyn_PtrInfo _T59;struct Cyc_Absyn_PtrAtts _T5A;int*_T5B;unsigned _T5C;struct Cyc_Absyn_Vardecl*_T5D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5E;void*_T5F;int*_T60;int _T61;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T62;void*_T63;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T64;union Cyc_Absyn_AggrInfo _T65;struct _union_AggrInfo_KnownAggr _T66;unsigned _T67;void*_T68;union Cyc_Absyn_AggrInfo _T69;struct _union_AggrInfo_KnownAggr _T6A;struct Cyc_Absyn_Aggrdecl**_T6B;struct _tuple16 _T6C;struct Cyc_Absyn_Aggrfield*_T6D;struct Cyc_Absyn_Exp*_T6E;struct _tuple16 _T6F;int _T70;_Bool _T71;struct Cyc_Absyn_Aggrfield*_T72;struct Cyc_Absyn_Tqual _T73;struct _tuple16 _T74;struct _tuple16 _T75;struct Cyc_Absyn_Exp*_T76;void*_T77;void*_T78;int*_T79;int _T7A;struct Cyc_Absyn_PtrInfo _T7B;struct Cyc_Absyn_PtrInfo _T7C;struct Cyc_Absyn_PtrAtts _T7D;struct _tuple16 _T7E;struct Cyc_Absyn_Tqual _T7F;struct _tuple16 _T80;struct Cyc_Absyn_Exp*_T81;void*_T82;void*_T83;void*_T84;int*_T85;unsigned _T86;void*_T87;struct Cyc_Absyn_PtrInfo _T88;struct Cyc_Absyn_PtrInfo _T89;struct Cyc_Absyn_PtrAtts _T8A;struct _tuple16 _T8B;struct Cyc_Absyn_Tqual _T8C;void*_T8D;struct Cyc_Absyn_ArrayInfo _T8E;struct _tuple16 _T8F;struct Cyc_Absyn_Tqual _T90;struct _tuple16 _T91;struct _tuple16 _T92;struct Cyc_Warn_String_Warn_Warg_struct _T93;struct Cyc_Session_Session*_T94;struct Cyc_Warn_Context*_T95;struct Cyc_Absyn_Exp*_T96;unsigned _T97;struct _fat_ptr _T98;struct _tuple16 _T99;{struct _tuple16 _T9A;
# 3580
_T9A.f0= (_Bool)0;_T9A.f1= Cyc_Absyn_heap_rgn_type;_T0= _T9A;}{struct _tuple16 bogus_ans=_T0;_T1= e;{
void*_T9A=_T1->r;struct Cyc_Absyn_Exp*_T9B;_Bool _T9C;struct _fat_ptr*_T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;_T2= (int*)_T9A;_T3= *_T2;switch(_T3){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TA0=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T9A;_T9F= _TA0->f1;}{void*x=_T9F;struct Cyc_Absyn_Vardecl*_TA0;_T4= x;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: goto _LL11;case 2: _LL11: _T7= bogus_ans;
# 3587
return _T7;case 1: _T8= x;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TA1=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T8;_TA0= _TA1->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA0;_T9= e;_TA= _T9->topt;_TB= 
# 3589
_check_null(_TA);{void*_TA1=Cyc_Absyn_compress(_TB);_TC= (int*)_TA1;_TD= *_TC;if(_TD!=5)goto _TL5C1;{struct _tuple16 _TA2;
# 3592
_TA2.f0= (_Bool)1;_TA2.f1= Cyc_Absyn_heap_rgn_type;_TE= _TA2;}return _TE;_TL5C1:{struct _tuple16 _TA2;_T10= vd;_T11= _T10->tq;
# 3594
_TA2.f0= _T11.real_const;_TA2.f1= Cyc_Absyn_heap_rgn_type;_TF= _TA2;}return _TF;;}}case 4: _T12= x;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TA1=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T12;_TA0= _TA1->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA0;_T13= e;_T14= _T13->topt;_T15= 
# 3597
_check_null(_T14);{void*_TA1=Cyc_Absyn_compress(_T15);_T16= (int*)_TA1;_T17= *_T16;if(_T17!=5)goto _TL5C3;{struct _tuple16 _TA2;
# 3599
_TA2.f0= (_Bool)1;_T19= vd;_T1A= _T19->rgn;({__typeof__(_check_null(_T1A))_TA3=_check_null(_T1A);_TA2.f1= _TA3;});_T18= _TA2;}return _T18;_TL5C3: _T1B= vd;
# 3601
_T1B->escapes= (_Bool)1;{struct _tuple16 _TA2;_T1D= vd;_T1E= _T1D->tq;
_TA2.f0= _T1E.real_const;_T1F= vd;_T20= _T1F->rgn;({__typeof__(_check_null(_T20))_TA3=_check_null(_T20);_TA2.f1= _TA3;});_T1C= _TA2;}return _T1C;;}}case 5: _T21= x;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TA1=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T21;_TA0= _TA1->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA0;_TA0= vd;goto _LL19;}default: _T22= x;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TA1=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T22;_TA0= _TA1->f1;}_LL19: {struct Cyc_Absyn_Vardecl*vd=_TA0;_T23= vd;
# 3607
_T23->escapes= (_Bool)1;{struct _tuple16 _TA1;_T25= vd;_T26= _T25->tq;
_TA1.f0= _T26.real_const;_T27= vd;_T28= _T27->rgn;({__typeof__(_check_null(_T28))_TA2=_check_null(_T28);_TA1.f1= _TA2;});_T24= _TA1;}return _T24;}};}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_TA0=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T9A;_T9E= _TA0->f1;_T9D= _TA0->f2;_T9C= _TA0->f3;}{struct Cyc_Absyn_Exp*e1=_T9E;struct _fat_ptr*f=_T9D;_Bool is_tagged=_T9C;_T29= is_tagged;
# 3612
if(!_T29)goto _TL5C5;_T2A= bogus_ans;
return _T2A;_TL5C5: {
# 3615
_Bool subset=(_Bool)0;_T2B= e1;_T2C= _T2B->topt;{
void*e1t=_check_null(_T2C);
# 3619
LOOP1: {
void*_TA0=Cyc_Absyn_compress(e1t);struct Cyc_Absyn_Aggrdecl*_TA1;struct Cyc_List_List*_TA2;struct Cyc_Absyn_Vardecl*_TA3;_T2D= (int*)_TA0;_T2E= *_T2D;switch(_T2E){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA4=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA0;_TA3= _TA4->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA3;
# 3622
subset= (_Bool)1;_T2F= vd;
e1t= _T2F->type;goto LOOP1;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA4=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA0;_TA2= _TA4->f3;}{struct Cyc_List_List*fs=_TA2;
# 3626
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_field(fs,f);
if(finfo==0)goto _TL5C8;_T30= finfo;_T31= _T30->width;if(_T31!=0)goto _TL5C8;{
struct _tuple16 _TA4=Cyc_Tcutil_addressof_props(sess,e1);void*_TA5;_Bool _TA6;_TA6= _TA4.f0;_TA5= _TA4.f1;{_Bool c=_TA6;void*t=_TA5;{struct _tuple16 _TA7;_T34= subset;
if(_T34)goto _TL5CC;else{goto _TL5CD;}_TL5CD: _T35= finfo;_T36= _T35->tq;_T37= _T36.real_const;if(_T37)goto _TL5CC;else{goto _TL5CA;}_TL5CC: _T33= 1;goto _TL5CB;_TL5CA: _T33= c;_TL5CB: _TA7.f0= (_Bool)_T33;_TA7.f1= t;_T32= _TA7;}return _T32;}}_TL5C8: _T38= bogus_ans;
# 3631
return _T38;}case 0: _T39= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA0;_T3A= _T39->f1;_T3B= (int*)_T3A;_T3C= *_T3B;if(_T3C!=24)goto _TL5CE;_T3D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA0;_T3E= _T3D->f1;_T3F= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3E;_T40= _T3F->f1;_T41= _T40.KnownAggr;_T42= _T41.tag;if(_T42!=2)goto _TL5D0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA4=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA0;_T43= _TA4->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA5=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T43;_T44= _TA5->f1;_T45= _T44.KnownAggr;_T46= _T45.val;{struct Cyc_Absyn_Aggrdecl*_TA6=*_T46;_TA1= _TA6;}}}{struct Cyc_Absyn_Aggrdecl*ad=_TA1;
# 3633
struct Cyc_Absyn_Aggrfield*finfo=Cyc_Absyn_lookup_decl_field(ad,f);
if(finfo==0)goto _TL5D2;_T47= finfo;_T48= _T47->width;if(_T48!=0)goto _TL5D2;{
struct _tuple16 _TA4=Cyc_Tcutil_addressof_props(sess,e1);void*_TA5;_Bool _TA6;_TA6= _TA4.f0;_TA5= _TA4.f1;{_Bool c=_TA6;void*t=_TA5;{struct _tuple16 _TA7;_T4B= subset;
if(_T4B)goto _TL5D6;else{goto _TL5D7;}_TL5D7: _T4C= finfo;_T4D= _T4C->tq;_T4E= _T4D.real_const;if(_T4E)goto _TL5D6;else{goto _TL5D4;}_TL5D6: _T4A= 1;goto _TL5D5;_TL5D4: _T4A= c;_TL5D5: _TA7.f0= (_Bool)_T4A;_TA7.f1= t;_T49= _TA7;}return _T49;}}_TL5D2: _T4F= bogus_ans;
# 3638
return _T4F;}_TL5D0: goto _LL2B;_TL5CE: goto _LL2B;default: _LL2B: _T50= bogus_ans;
# 3640
return _T50;};}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_TA0=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T9A;_T9E= _TA0->f1;_T9D= _TA0->f2;_T9C= _TA0->f3;}{struct Cyc_Absyn_Exp*e1=_T9E;struct _fat_ptr*f=_T9D;_Bool is_tagged=_T9C;_T51= is_tagged;
# 3644
if(!_T51)goto _TL5D8;_T52= bogus_ans;
return _T52;_TL5D8: {
# 3647
_Bool subset=(_Bool)0;_T53= e1;_T54= _T53->topt;_T55= 
# 3650
_check_null(_T54);{void*_TA0=Cyc_Absyn_compress(_T55);void*_TA1;void*_TA2;_T56= (int*)_TA0;_T57= *_T56;if(_T57!=4)goto _TL5DA;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA0;_T58= _TA3->f1;_TA2= _T58.elt_type;_T59= _TA3->f1;_T5A= _T59.ptr_atts;_TA1= _T5A.eff;}{void*t1=_TA2;void*r=_TA1;
# 3652
struct Cyc_Absyn_Aggrfield*finfo;
LOOP2:{
void*_TA3=Cyc_Absyn_compress(t1);struct Cyc_Absyn_Aggrdecl*_TA4;struct Cyc_List_List*_TA5;struct Cyc_Absyn_Vardecl*_TA6;_T5B= (int*)_TA3;_T5C= *_T5B;switch(_T5C){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TA3;_TA6= _TA7->f1;}{struct Cyc_Absyn_Vardecl*vd=_TA6;
# 3656
subset= (_Bool)1;_T5D= vd;
t1= _T5D->type;goto LOOP2;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA3;_TA5= _TA7->f3;}{struct Cyc_List_List*fs=_TA5;
# 3660
finfo= Cyc_Absyn_lookup_field(fs,f);goto _LL38;}case 0: _T5E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T5F= _T5E->f1;_T60= (int*)_T5F;_T61= *_T60;if(_T61!=24)goto _TL5DD;_T62= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T63= _T62->f1;_T64= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T63;_T65= _T64->f1;_T66= _T65.KnownAggr;_T67= _T66.tag;if(_T67!=2)goto _TL5DF;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA3;_T68= _TA7->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA8=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T68;_T69= _TA8->f1;_T6A= _T69.KnownAggr;_T6B= _T6A.val;{struct Cyc_Absyn_Aggrdecl*_TA9=*_T6B;_TA4= _TA9;}}}{struct Cyc_Absyn_Aggrdecl*ad=_TA4;
# 3663
finfo= Cyc_Absyn_lookup_decl_field(ad,f);goto _LL38;}_TL5DF: goto _LL3F;_TL5DD: goto _LL3F;default: _LL3F: _T6C= bogus_ans;
# 3666
return _T6C;}_LL38:;}
# 3668
if(finfo==0)goto _TL5E1;_T6D= finfo;_T6E= _T6D->width;if(_T6E!=0)goto _TL5E1;{struct _tuple16 _TA3;_T71= subset;
if(!_T71)goto _TL5E3;_T70= 1;goto _TL5E4;_TL5E3: _T72= finfo;_T73= _T72->tq;_T70= _T73.real_const;_TL5E4: _TA3.f0= (_Bool)_T70;_TA3.f1= r;_T6F= _TA3;}return _T6F;_TL5E1: _T74= bogus_ans;
return _T74;}_TL5DA: _T75= bogus_ans;
# 3672
return _T75;;}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TA0=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T9A;_T9E= _TA0->f1;}{struct Cyc_Absyn_Exp*e1=_T9E;_T76= e1;_T77= _T76->topt;_T78= 
# 3676
_check_null(_T77);{void*_TA0=Cyc_Absyn_compress(_T78);void*_TA1;struct Cyc_Absyn_Tqual _TA2;_T79= (int*)_TA0;_T7A= *_T79;if(_T7A!=4)goto _TL5E5;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA0;_T7B= _TA3->f1;_TA2= _T7B.elt_tq;_T7C= _TA3->f1;_T7D= _T7C.ptr_atts;_TA1= _T7D.eff;}{struct Cyc_Absyn_Tqual tq=_TA2;void*r=_TA1;{struct _tuple16 _TA3;_T7F= tq;
# 3678
_TA3.f0= _T7F.real_const;_TA3.f1= r;_T7E= _TA3;}return _T7E;}_TL5E5: _T80= bogus_ans;
# 3680
return _T80;;}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TA0=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T9A;_T9E= _TA0->f1;_T9B= _TA0->f2;}{struct Cyc_Absyn_Exp*e1=_T9E;struct Cyc_Absyn_Exp*e2=_T9B;_T81= e1;_T82= _T81->topt;_T83= 
# 3685
_check_null(_T82);{void*t=Cyc_Absyn_compress(_T83);void*_TA0;struct Cyc_Absyn_Tqual _TA1;_T84= t;_T85= (int*)_T84;_T86= *_T85;switch(_T86){case 4: _T87= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA2=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T87;_T88= _TA2->f1;_TA1= _T88.elt_tq;_T89= _TA2->f1;_T8A= _T89.ptr_atts;_TA0= _T8A.eff;}{struct Cyc_Absyn_Tqual tq=_TA1;void*r=_TA0;{struct _tuple16 _TA2;_T8C= tq;
# 3688
_TA2.f0= _T8C.real_const;_TA2.f1= r;_T8B= _TA2;}return _T8B;}case 5: _T8D= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TA2=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8D;_T8E= _TA2->f1;_TA1= _T8E.tq;}{struct Cyc_Absyn_Tqual tq=_TA1;{struct _tuple16 _TA2;_T90= tq;
# 3694
_TA2.f0= _T90.real_const;_T91= Cyc_Tcutil_addressof_props(sess,e1);_TA2.f1= _T91.f1;_T8F= _TA2;}return _T8F;}default: _T92= bogus_ans;
# 3696
return _T92;};}}default:{struct Cyc_Warn_String_Warn_Warg_struct _TA0;_TA0.tag= 0;
# 3699
({__typeof__(_tag_fat("unary & applied to non-lvalue",sizeof(char),30U))_TA1=_tag_fat("unary & applied to non-lvalue",sizeof(char),30U);_TA0.f1= _TA1;});_T93= _TA0;}{struct Cyc_Warn_String_Warn_Warg_struct _TA0=_T93;void*_TA1[1];_TA1[0]= & _TA0;_T94= sess;_T95= _T94->diag;_T96= e;_T97= _T96->loc;_T98= _tag_fat(_TA1,sizeof(void*),1);Cyc_Warn_error2(_T95,_T97,_T98);}_T99= bogus_ans;
return _T99;};}}}
# 3706
void Cyc_Tcutil_check_bound(struct Cyc_Session_Session*sess,unsigned loc,unsigned i,void*b,_Bool do_warn){_Bool _T0;struct Cyc_Session_Session*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;_Bool _T7;_Bool _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Session_Session*_TA;struct Cyc_Warn_Context*_TB;unsigned _TC;struct _fat_ptr _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Session_Session*_TF;struct Cyc_Warn_Context*_T10;unsigned _T11;struct _fat_ptr _T12;struct Cyc_Session_Session*_T13;void*_T14;void*_T15;_Bool _T16;_Bool _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Int_Warn_Warg_struct _T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Int_Warn_Warg_struct _T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct Cyc_Warn_Int_Warn_Warg_struct _T21;struct Cyc_Warn_String_Warn_Warg_struct _T22;struct Cyc_Warn_Int_Warn_Warg_struct _T23;struct Cyc_Session_Session*_T24;struct Cyc_Warn_Context*_T25;unsigned _T26;struct _fat_ptr _T27;_T0= 
Cyc_Tcutil_is_cvar_type(b);if(!_T0)goto _TL5E8;
if(i <= 1U)goto _TL5EA;_T1= sess;_T2= loc;_T3= 
# 3710
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T4= _check_null(_T3);_T5= Cyc_Absyn_fatconst();_T6= 
# 3709
Cyc_Bounds_equality_constraint(_T4,_T5);_T7= Cyc_Bounds_add_constraint(_T1,_T2,_T6);if(_T7)goto _TL5EC;else{goto _TL5EE;}
# 3711
_TL5EE: _T8= do_warn;if(!_T8)goto _TL5EF;{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;
({__typeof__(_tag_fat("cannot infer an appropriate bound",sizeof(char),34U))_T29=_tag_fat("cannot infer an appropriate bound",sizeof(char),34U);_T28.f1= _T29;});_T9= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T9;void*_T29[1];_T29[0]= & _T28;_TA= sess;_TB= _TA->diag;_TC= loc;_TD= _tag_fat(_T29,sizeof(void*),1);Cyc_Warn_warning2(_TB,3U,_TC,_TD);}goto _TL5F0;
# 3714
_TL5EF:{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;({__typeof__(_tag_fat("cannot infer an appropriate bound",sizeof(char),34U))_T29=_tag_fat("cannot infer an appropriate bound",sizeof(char),34U);_T28.f1= _T29;});_TE= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_TE;void*_T29[1];_T29[0]= & _T28;_TF= sess;_T10= _TF->diag;_T11= loc;_T12= _tag_fat(_T29,sizeof(void*),1);Cyc_Warn_error2(_T10,_T11,_T12);}_TL5F0: goto _TL5ED;_TL5EC: _TL5ED: goto _TL5EB;_TL5EA: _TL5EB:
# 3717
 return;_TL5E8: _T13= sess;_T14= 
# 3719
Cyc_Absyn_bounds_one();_T15= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp(_T13,_T14,_T15);
if(eopt!=0)goto _TL5F1;
return;_TL5F1: {
struct _tuple15 _T28=Cyc_Evexp_eval_const_uint_exp(sess,eopt);_Bool _T29;unsigned _T2A;_T2A= _T28.f0;_T29= _T28.f1;{unsigned j=_T2A;_Bool known=_T29;_T16= known;
if(!_T16)goto _TL5F3;if(j > i)goto _TL5F3;_T17= do_warn;
if(!_T17)goto _TL5F5;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;
({__typeof__(_tag_fat("a dereference is out of bounds: ",sizeof(char),33U))_T2C=_tag_fat("a dereference is out of bounds: ",sizeof(char),33U);_T2B.f1= _T2C;});_T18= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_T18;{struct Cyc_Warn_Int_Warn_Warg_struct _T2C;_T2C.tag= 12;_T2C.f1= j;_T19= _T2C;}{struct Cyc_Warn_Int_Warn_Warg_struct _T2C=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;
({__typeof__(_tag_fat(" <= ",sizeof(char),5U))_T2E=_tag_fat(" <= ",sizeof(char),5U);_T2D.f1= _T2E;});_T1A= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T1A;{struct Cyc_Warn_Int_Warn_Warg_struct _T2E;_T2E.tag= 12;_T2E.f1= i;_T1B= _T2E;}{struct Cyc_Warn_Int_Warn_Warg_struct _T2E=_T1B;void*_T2F[4];_T2F[0]= & _T2B;_T2F[1]= & _T2C;_T2F[2]= & _T2D;_T2F[3]= & _T2E;_T1C= sess;_T1D= _T1C->diag;_T1E= loc;_T1F= _tag_fat(_T2F,sizeof(void*),4);Cyc_Warn_warning2(_T1D,3U,_T1E,_T1F);}}}}goto _TL5F6;
# 3728
_TL5F5:{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;({__typeof__(_tag_fat("a dereference is out of bounds: ",sizeof(char),33U))_T2C=_tag_fat("a dereference is out of bounds: ",sizeof(char),33U);_T2B.f1= _T2C;});_T20= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_T20;{struct Cyc_Warn_Int_Warn_Warg_struct _T2C;_T2C.tag= 12;_T2C.f1= j;_T21= _T2C;}{struct Cyc_Warn_Int_Warn_Warg_struct _T2C=_T21;{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;({__typeof__(_tag_fat(" <= ",sizeof(char),5U))_T2E=_tag_fat(" <= ",sizeof(char),5U);_T2D.f1= _T2E;});_T22= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T22;{struct Cyc_Warn_Int_Warn_Warg_struct _T2E;_T2E.tag= 12;_T2E.f1= i;_T23= _T2E;}{struct Cyc_Warn_Int_Warn_Warg_struct _T2E=_T23;void*_T2F[4];_T2F[0]= & _T2B;_T2F[1]= & _T2C;_T2F[2]= & _T2D;_T2F[3]= & _T2E;_T24= sess;_T25= _T24->diag;_T26= loc;_T27= _tag_fat(_T2F,sizeof(void*),4);Cyc_Warn_error2(_T25,_T26,_T27);}}}}_TL5F6: goto _TL5F4;_TL5F3: _TL5F4:
# 3730
 return;}}}}
# 3733
void Cyc_Tcutil_check_nonzero_bound(struct Cyc_Session_Session*sess,unsigned loc,void*b){struct Cyc_Session_Session*_T0;unsigned _T1;void*_T2;_Bool _T3;_T0= sess;_T1= loc;_T2= b;_T3= (_Bool)0;
Cyc_Tcutil_check_bound(_T0,_T1,0U,_T2,_T3);}static _Bool Cyc_Tcutil_cnst_exp(_Bool,_Bool,struct Cyc_Absyn_Exp*);static void*Cyc_Tcutil_cnst_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Tcutil_cnst_exp((_Bool)((intptr_t)a0),(_Bool)((intptr_t)a1),(struct Cyc_Absyn_Exp*)a2));}static const struct _CycFn Cyc_Tcutil_cnst_exp__fn={(void(*)(void))Cyc_Tcutil_cnst_exp__entry,(void(*)(void))Cyc_Tcutil_cnst_exp};
# 3741
static _Bool Cyc_Tcutil_cnst_exp(_Bool var_okay,_Bool valueof_okay,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_Bool _T3;void*_T4;int*_T5;unsigned _T6;_Bool _T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;int*_TB;unsigned _TC;_Bool _TD;_Bool _TE;void*_TF;struct Cyc_Absyn_Vardecl*_T10;enum Cyc_Absyn_Scope _T11;int _T12;_Bool _T13;struct Cyc_Absyn_Vardecl*_T14;void*_T15;int*_T16;unsigned _T17;_Bool _T18;_Bool _T19;_Bool _T1A;_Bool _T1B;int _T1C;_Bool _T1D;void(*_T1E)(void);void*(*_T1F)(const struct _CycFn*self,void*,void*,void*);_Bool _T20;intptr_t _T21;void*_T22;_Bool _T23;intptr_t _T24;void*_T25;struct Cyc_Absyn_Exp*_T26;void*_T27;void*_T28;intptr_t _T29;_Bool _T2A;void(*_T2B)(void);void*(*_T2C)(const struct _CycFn*self,void*,void*,void*);_Bool _T2D;intptr_t _T2E;void*_T2F;_Bool _T30;intptr_t _T31;void*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;void*_T35;intptr_t _T36;_Bool _T37;void(*_T38)(void);void*(*_T39)(const struct _CycFn*self,void*,void*,void*);_Bool _T3A;intptr_t _T3B;void*_T3C;_Bool _T3D;intptr_t _T3E;void*_T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;void*_T42;intptr_t _T43;_Bool _T44;int _T45;_Bool _T46;void(*_T47)(void);void*(*_T48)(const struct _CycFn*self,void*,void*,void*);_Bool _T49;intptr_t _T4A;void*_T4B;_Bool _T4C;intptr_t _T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;void*_T50;void*_T51;intptr_t _T52;_Bool _T53;void(*_T54)(void);void*(*_T55)(const struct _CycFn*self,void*,void*,void*);_Bool _T56;intptr_t _T57;void*_T58;_Bool _T59;intptr_t _T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;void*_T5D;void*_T5E;intptr_t _T5F;_Bool _T60;_Bool _T61;_Bool _T62;void(*_T63)(void);void*(*_T64)(const struct _CycFn*self,void*,void*,void*);_Bool _T65;intptr_t _T66;void*_T67;_Bool _T68;intptr_t _T69;void*_T6A;struct Cyc_Absyn_Exp*_T6B;void*_T6C;void*_T6D;intptr_t _T6E;int _T6F;_Bool _T70;void(*_T71)(void);void*(*_T72)(const struct _CycFn*self,void*,void*,void*);_Bool _T73;intptr_t _T74;void*_T75;_Bool _T76;intptr_t _T77;void*_T78;struct Cyc_Absyn_Exp*_T79;void*_T7A;void*_T7B;intptr_t _T7C;_Bool _T7D;void(*_T7E)(void);void*(*_T7F)(const struct _CycFn*self,void*,void*,void*);_Bool _T80;intptr_t _T81;void*_T82;_Bool _T83;intptr_t _T84;void*_T85;struct Cyc_Absyn_Exp*_T86;void*_T87;void*_T88;intptr_t _T89;_Bool _T8A;_Bool _T8B;void(*_T8C)(void);void*(*_T8D)(const struct _CycFn*self,void*,void*,void*);_Bool _T8E;intptr_t _T8F;void*_T90;_Bool _T91;intptr_t _T92;void*_T93;struct Cyc_Absyn_Exp*_T94;void*_T95;void*_T96;intptr_t _T97;_Bool _T98;_Bool _T99;struct Cyc_List_List*_T9A;void*_T9B;struct _tuple19*_T9C;struct _tuple19 _T9D;struct Cyc_Absyn_Exp*_T9E;_Bool _T9F;_Bool _TA0;struct Cyc_List_List*_TA1;_Bool _TA2;_Bool _TA3;_Bool _TA4;struct Cyc_List_List*_TA5;void*_TA6;struct Cyc_Absyn_Exp*_TA7;_Bool _TA8;_Bool _TA9;struct Cyc_List_List*_TAA;_Bool _TAB;_Bool _TAC;struct Cyc_Absyn_Stmt*_TAD;int*_TAE;int _TAF;_Bool _TB0;_Bool _TB1;_Bool _TB2;
const struct _CycFn*rec=& Cyc_Tcutil_cnst_exp__fn;_T0= e;{
void*_TB3=_T0->r;struct Cyc_Absyn_Stmt*_TB4;struct Cyc_List_List*_TB5;struct Cyc_Absyn_Exp*_TB6;struct Cyc_Absyn_Exp*_TB7;struct Cyc_Absyn_Exp*_TB8;void*_TB9;_T1= (int*)_TB3;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 2: _LL4: goto _LL6;case 17: _LL6: goto _LL8;case 18: _LL8: goto _LLA;case 19: _LLA: goto _LLC;case 31: _LLC: goto _LLE;case 32: _LLE: _T3= (_Bool)1;
# 3751
return _T3;case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TB3;_TB9= _TBA->f1;}{void*b=_TB9;struct Cyc_Absyn_Vardecl*_TBA;_T4= b;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2: _T7= (_Bool)1;
# 3757
return _T7;case 1: _T8= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TBB=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T8;_TBA= _TBB->f1;}{struct Cyc_Absyn_Vardecl*vd=_TBA;_T9= vd;_TA= _T9->type;{
# 3759
void*_TBB=Cyc_Absyn_compress(_TA);_TB= (int*)_TBB;_TC= *_TB;switch(_TC){case 5: goto _LL42;case 6: _LL42: _TD= (_Bool)1;
# 3762
return _TD;default: _TE= var_okay;
# 3764
return _TE;};}}case 4: _TF= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TBB=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TF;_TBA= _TBB->f1;}{struct Cyc_Absyn_Vardecl*vd=_TBA;_T10= vd;_T11= _T10->sc;_T12= (int)_T11;
# 3767
if(_T12==0)goto _TL5FA;_T13= var_okay;
return _T13;_TL5FA: _T14= vd;_T15= _T14->type;{
void*_TBB=Cyc_Absyn_compress(_T15);_T16= (int*)_TBB;_T17= *_T16;switch(_T17){case 5: goto _LL49;case 6: _LL49: _T18= (_Bool)1;
# 3772
return _T18;default: _T19= var_okay;
# 3774
return _T19;};}}case 0: _T1A= (_Bool)0;
# 3777
return _T1A;default: _T1B= var_okay;
# 3779
return _T1B;};}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f1;_TB7= _TBA->f2;_TB6= _TBA->f3;}{struct Cyc_Absyn_Exp*e1=_TB8;struct Cyc_Absyn_Exp*e2=_TB7;struct Cyc_Absyn_Exp*e3=_TB6;{const struct _CycFn*_TBA=rec;_T1E= _TBA->call;_T1F= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1E;_T20= (_Bool)0;_T21= (intptr_t)_T20;_T22= (void*)_T21;_T23= valueof_okay;_T24= (intptr_t)_T23;_T25= (void*)_T24;_T26= e1;_T27= (void*)_T26;_T28= _T1F(_TBA,_T22,_T25,_T27);_T29= (intptr_t)_T28;_T1D= (_Bool)_T29;}
# 3782
if(!_T1D)goto _TL5FD;{const struct _CycFn*_TBA=rec;_T2B= _TBA->call;_T2C= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T2B;_T2D= (_Bool)0;_T2E= (intptr_t)_T2D;_T2F= (void*)_T2E;_T30= valueof_okay;_T31= (intptr_t)_T30;_T32= (void*)_T31;_T33= e2;_T34= (void*)_T33;_T35= _T2C(_TBA,_T2F,_T32,_T34);_T36= (intptr_t)_T35;_T2A= (_Bool)_T36;}if(!_T2A)goto _TL5FD;{const struct _CycFn*_TBA=rec;_T38= _TBA->call;_T39= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T38;_T3A= (_Bool)0;_T3B= (intptr_t)_T3A;_T3C= (void*)_T3B;_T3D= valueof_okay;_T3E= (intptr_t)_T3D;_T3F= (void*)_T3E;_T40= e3;_T41= (void*)_T40;_T42= _T39(_TBA,_T3C,_T3F,_T41);_T43= (intptr_t)_T42;_T37= (_Bool)_T43;}_T1C= _T37;goto _TL5FE;_TL5FD: _T1C= 0;_TL5FE: _T44= (_Bool)_T1C;return _T44;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f1;_TB7= _TBA->f2;}{struct Cyc_Absyn_Exp*e1=_TB8;struct Cyc_Absyn_Exp*e2=_TB7;{const struct _CycFn*_TBA=rec;_T47= _TBA->call;_T48= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T47;_T49= (_Bool)0;_T4A= (intptr_t)_T49;_T4B= (void*)_T4A;_T4C= valueof_okay;_T4D= (intptr_t)_T4C;_T4E= (void*)_T4D;_T4F= e1;_T50= (void*)_T4F;_T51= _T48(_TBA,_T4B,_T4E,_T50);_T52= (intptr_t)_T51;_T46= (_Bool)_T52;}
# 3785
if(!_T46)goto _TL5FF;{const struct _CycFn*_TBA=rec;_T54= _TBA->call;_T55= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T54;_T56= (_Bool)0;_T57= (intptr_t)_T56;_T58= (void*)_T57;_T59= valueof_okay;_T5A= (intptr_t)_T59;_T5B= (void*)_T5A;_T5C= e2;_T5D= (void*)_T5C;_T5E= _T55(_TBA,_T58,_T5B,_T5D);_T5F= (intptr_t)_T5E;_T53= (_Bool)_T5F;}_T45= _T53;goto _TL600;_TL5FF: _T45= 0;_TL600: _T60= (_Bool)_T45;return _T60;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f1;}{struct Cyc_Absyn_Exp*e2=_TB8;_TB8= e2;goto _LL18;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f1;}_LL18: {struct Cyc_Absyn_Exp*e2=_TB8;_TB8= e2;goto _LL1A;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f1;}_LL1A: {struct Cyc_Absyn_Exp*e2=_TB8;_TB8= e2;goto _LL1C;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f2;}_LL1C: {struct Cyc_Absyn_Exp*e2=_TB8;_T61= 
# 3794
Cyc_Tcutil_cnst_exp(var_okay,valueof_okay,e2);return _T61;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f1;}{struct Cyc_Absyn_Exp*e2=_TB8;{const struct _CycFn*_TBA=rec;_T63= _TBA->call;_T64= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T63;_T65= (_Bool)1;_T66= (intptr_t)_T65;_T67= (void*)_T66;_T68= valueof_okay;_T69= (intptr_t)_T68;_T6A= (void*)_T69;_T6B= e2;_T6C= (void*)_T6B;_T6D= _T64(_TBA,_T67,_T6A,_T6C);_T6E= (intptr_t)_T6D;_T62= (_Bool)_T6E;}
# 3796
return _T62;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f2;_TB7= _TBA->f3;}{struct Cyc_Absyn_Exp*e1=_TB8;struct Cyc_Absyn_Exp*e2=_TB7;{const struct _CycFn*_TBA=rec;_T71= _TBA->call;_T72= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T71;_T73= (_Bool)0;_T74= (intptr_t)_T73;_T75= (void*)_T74;_T76= valueof_okay;_T77= (intptr_t)_T76;_T78= (void*)_T77;_T79= e1;_T7A= (void*)_T79;_T7B= _T72(_TBA,_T75,_T78,_T7A);_T7C= (intptr_t)_T7B;_T70= (_Bool)_T7C;}
# 3798
if(!_T70)goto _TL601;{const struct _CycFn*_TBA=rec;_T7E= _TBA->call;_T7F= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T7E;_T80= (_Bool)0;_T81= (intptr_t)_T80;_T82= (void*)_T81;_T83= valueof_okay;_T84= (intptr_t)_T83;_T85= (void*)_T84;_T86= e2;_T87= (void*)_T86;_T88= _T7F(_TBA,_T82,_T85,_T87);_T89= (intptr_t)_T88;_T7D= (_Bool)_T89;}_T6F= _T7D;goto _TL602;_TL601: _T6F= 0;_TL602: _T8A= (_Bool)_T6F;return _T8A;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TB3;_TB8= _TBA->f1;}{struct Cyc_Absyn_Exp*e=_TB8;{const struct _CycFn*_TBA=rec;_T8C= _TBA->call;_T8D= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T8C;_T8E= (_Bool)0;_T8F= (intptr_t)_T8E;_T90= (void*)_T8F;_T91= valueof_okay;_T92= (intptr_t)_T91;_T93= (void*)_T92;_T94= e;_T95= (void*)_T94;_T96= _T8D(_TBA,_T90,_T93,_T95);_T97= (intptr_t)_T96;_T8B= (_Bool)_T97;}
# 3800
return _T8B;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TB3;_TB5= _TBA->f1;}{struct Cyc_List_List*des=_TB5;_TB5= des;goto _LL26;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TB3;_TB5= _TBA->f3;}_LL26: {struct Cyc_List_List*des=_TB5;_TB5= des;goto _LL28;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TB3;_TB5= _TBA->f3;}_LL28: {struct Cyc_List_List*des=_TB5;
# 3806
_TL606: if(des!=0)goto _TL604;else{goto _TL605;}
_TL604: _T98= (_Bool)0;_T99= valueof_okay;_T9A= des;_T9B= _T9A->hd;_T9C= (struct _tuple19*)_T9B;_T9D= *_T9C;_T9E= _T9D.f1;_T9F= Cyc_Tcutil_cnst_exp(_T98,_T99,_T9E);if(_T9F)goto _TL607;else{goto _TL609;}
_TL609: _TA0= (_Bool)0;return _TA0;_TL607: _TA1= des;
# 3806
des= _TA1->tl;goto _TL606;_TL605: _TA2= (_Bool)1;
# 3809
return _TA2;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TB3;_TB5= _TBA->f2;}{struct Cyc_List_List*es=_TB5;_TB5= es;goto _LL2C;}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TB3;_TB5= _TBA->f1;}_LL2C: {struct Cyc_List_List*es=_TB5;
# 3813
_TL60D: if(es!=0)goto _TL60B;else{goto _TL60C;}
_TL60B: _TA3= (_Bool)0;_TA4= valueof_okay;_TA5= es;_TA6= _TA5->hd;_TA7= (struct Cyc_Absyn_Exp*)_TA6;_TA8= Cyc_Tcutil_cnst_exp(_TA3,_TA4,_TA7);if(_TA8)goto _TL60E;else{goto _TL610;}
_TL610: _TA9= (_Bool)0;return _TA9;_TL60E: _TAA= es;
# 3813
es= _TAA->tl;goto _TL60D;_TL60C: _TAB= (_Bool)1;
# 3816
return _TAB;}case 38: _TAC= valueof_okay;
# 3818
return _TAC;case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_TBA=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_TB3;_TB4= _TBA->f1;}{struct Cyc_Absyn_Stmt*s=_TB4;_TAD= s;{
# 3820
void*_TBA=_TAD->r;struct Cyc_Absyn_Exp*_TBB;_TAE= (int*)_TBA;_TAF= *_TAE;if(_TAF!=1)goto _TL611;{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TBC=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TBA;_TBB= _TBC->f1;}{struct Cyc_Absyn_Exp*e=_TBB;_TB0= 
# 3822
Cyc_Tcutil_cnst_exp(var_okay,valueof_okay,e);return _TB0;}_TL611: _TB1= (_Bool)0;
# 3824
return _TB1;;}}default: _TB2= (_Bool)0;
# 3827
return _TB2;};}}
# 3830
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*e){_Bool _T0;_Bool _T1;struct Cyc_Absyn_Exp*_T2;_Bool _T3;_T0= (_Bool)0;_T1= (_Bool)0;_T2= e;_T3= Cyc_Tcutil_cnst_exp(_T0,_T1,_T2);return _T3;}
_Bool Cyc_Tcutil_is_pure_exp(struct Cyc_Absyn_Exp*e){_Bool _T0;_Bool _T1;struct Cyc_Absyn_Exp*_T2;_Bool _T3;_T0= (_Bool)0;_T1= (_Bool)1;_T2= e;_T3= Cyc_Tcutil_cnst_exp(_T0,_T1,_T2);return _T3;}
# 3833
static _Bool Cyc_Tcutil_fields_zeroable(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*);
# 3835
_Bool Cyc_Tcutil_zeroable_type(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;void*_T2;int*_T3;unsigned _T4;_Bool _T5;void*_T6;struct Cyc_Absyn_Enumdecl*_T7;struct Cyc_Core_Opt*_T8;_Bool _T9;struct Cyc_Absyn_Enumdecl*_TA;struct Cyc_Core_Opt*_TB;void*_TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Enumfield*_T10;struct Cyc_Absyn_Exp*_T11;int _T12;_Bool _T13;struct Cyc_Session_Session*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Enumfield*_T17;struct Cyc_Absyn_Exp*_T18;_Bool _T19;_Bool _T1A;struct Cyc_List_List*_T1B;_Bool _T1C;void*_T1D;struct Cyc_Absyn_Aggrdecl*_T1E;struct Cyc_Absyn_AggrdeclImpl*_T1F;_Bool _T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;struct Cyc_List_List*_T23;_Bool _T24;struct Cyc_Absyn_Aggrdecl*_T25;enum Cyc_Absyn_AggrKind _T26;int _T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_AggrdeclImpl*_T29;_Bool _T2A;_Bool _T2B;struct Cyc_Session_Session*_T2C;struct Cyc_Absyn_Aggrdecl*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;struct Cyc_Absyn_Aggrdecl*_T30;struct Cyc_Absyn_AggrdeclImpl*_T31;struct Cyc_List_List*_T32;_Bool _T33;_Bool _T34;struct Cyc_Absyn_PtrInfo _T35;struct Cyc_Absyn_PtrAtts _T36;struct Cyc_Session_Session*_T37;_Bool _T38;void*_T39;_Bool _T3A;struct Cyc_Absyn_ArrayInfo _T3B;_Bool _T3C;_Bool _T3D;_Bool _T3E;
void*_T3F=Cyc_Absyn_compress(t);struct Cyc_List_List*_T40;void*_T41;_T0= (int*)_T3F;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T42=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3F;_T41= _T42->f1;_T40= _T42->f2;}{void*c=_T41;struct Cyc_List_List*ts=_T40;union Cyc_Absyn_AggrInfo _T42;struct Cyc_List_List*_T43;struct Cyc_Absyn_Enumdecl*_T44;_T2= c;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 0: goto _LLF;case 1: _LLF: goto _LL11;case 3: _LL11: goto _LL13;case 2: _LL13: _T5= (_Bool)1;
# 3843
return _T5;case 19: _T6= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T6;_T44= _T45->f2;}{struct Cyc_Absyn_Enumdecl*edo=_T44;
# 3845
if(edo==0)goto _TL617;else{goto _TL618;}_TL618: _T7= edo;_T8= _T7->fields;if(_T8==0)goto _TL617;else{goto _TL615;}
_TL617: _T9= (_Bool)0;return _T9;_TL615: _TA= edo;_TB= _TA->fields;_TC= _TB->v;_T43= (struct Cyc_List_List*)_TC;goto _LL17;}case 20: _TD= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_TD;_T43= _T45->f1;}_LL17: {struct Cyc_List_List*fs=_T43;{
# 3849
struct Cyc_List_List*fs2=fs;_TL61C: if(fs2!=0)goto _TL61A;else{goto _TL61B;}
_TL61A: _TE= fs2;_TF= _TE->hd;_T10= (struct Cyc_Absyn_Enumfield*)_TF;_T11= _T10->tag;if(_T11!=0)goto _TL61D;_T12= fs2==fs;_T13= (_Bool)_T12;
return _T13;_TL61D: _T14= sess;_T15= fs2;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Enumfield*)_T16;_T18= _T17->tag;{
struct _tuple15 _T45=Cyc_Evexp_eval_const_uint_exp(_T14,_T18);_Bool _T46;unsigned _T47;_T47= _T45.f0;_T46= _T45.f1;{unsigned i=_T47;_Bool known=_T46;_T19= known;
if(!_T19)goto _TL61F;if(i!=0U)goto _TL61F;_T1A= (_Bool)1;
return _T1A;_TL61F:;}}_T1B= fs2;
# 3849
fs2= _T1B->tl;goto _TL61C;_TL61B:;}_T1C= (_Bool)0;
# 3856
return _T1C;}case 24: _T1D= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T1D;_T42= _T45->f1;}{union Cyc_Absyn_AggrInfo info=_T42;
# 3859
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T1E= ad;_T1F= _T1E->impl;
if(_T1F!=0)goto _TL621;_T20= (_Bool)0;
return _T20;_TL621: _T21= ad;_T22= _T21->impl;_T23= _T22->exist_vars;
if(_T23==0)goto _TL623;_T24= (_Bool)0;
return _T24;_TL623: _T25= ad;_T26= _T25->kind;_T27= (int)_T26;
if(_T27!=1)goto _TL625;_T28= ad;_T29= _T28->impl;_T2A= _T29->tagged;if(!_T2A)goto _TL625;_T2B= (_Bool)0;
return _T2B;_TL625: _T2C= sess;_T2D= ad;_T2E= _T2D->tvs;_T2F= ts;_T30= ad;_T31= _T30->impl;_T32= _T31->fields;_T33= 
Cyc_Tcutil_fields_zeroable(_T2C,_T2E,_T2F,_T32);return _T33;}default: _T34= (_Bool)0;
# 3868
return _T34;};}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T42=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3F;_T35= _T42->f1;_T36= _T35.ptr_atts;_T41= _T36.nullable;}{void*n=_T41;_T37= sess;_T38= (_Bool)1;_T39= n;_T3A= 
# 3871
Cyc_Tcutil_force_type2bool(_T37,_T38,_T39);return _T3A;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T42=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3F;_T3B= _T42->f1;_T41= _T3B.elt_type;}{void*t=_T41;_T3C= 
# 3873
Cyc_Tcutil_zeroable_type(sess,t);return _T3C;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T42=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3F;_T40= _T42->f3;}{struct Cyc_List_List*fs=_T40;_T3D= 
# 3875
Cyc_Tcutil_fields_zeroable(sess,0,0,fs);return _T3D;}default: _T3E= (_Bool)0;
# 3877
return _T3E;};}
# 3880
static _Bool Cyc_Tcutil_fields_zeroable(struct Cyc_Session_Session*sess,struct Cyc_List_List*tvs,struct Cyc_List_List*ts,struct Cyc_List_List*fs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;_Bool _T3;struct Cyc_Session_Session*_T4;struct _RegionHandle*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Aggrfield*_T9;void*_TA;_Bool _TB;struct Cyc_List_List*_TC;struct _RegionHandle _TD=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _TD;_push_region(rgn);{
# 3883
struct Cyc_List_List*inst=Cyc_List_rzip(rgn,rgn,tvs,ts);
_TL62A: if(fs!=0)goto _TL628;else{goto _TL629;}
_TL628: _T0= fs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Aggrfield*)_T1;{void*t=_T2->type;_T3= 
Cyc_Tcutil_zeroable_type(sess,t);if(!_T3)goto _TL62B;goto _TL627;_TL62B: _T4= sess;_T5= rgn;_T6= inst;_T7= fs;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Aggrfield*)_T8;_TA= _T9->type;
# 3888
t= Cyc_Tcutil_rsubstitute(_T4,_T5,_T6,_TA);_TB= 
Cyc_Tcutil_zeroable_type(sess,t);if(_TB)goto _TL62D;else{goto _TL62F;}
_TL62F:{_Bool _TE=(_Bool)0;_npop_handler(0);return _TE;}_TL62D:;}_TL627: _TC= fs;
# 3884
fs= _TC->tl;goto _TL62A;_TL629: {_Bool _TE=(_Bool)1;_npop_handler(0);return _TE;}}_pop_region();}
# 3896
void Cyc_Tcutil_check_no_qual(struct Cyc_Session_Session*sess,unsigned loc,void*t){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_Typedefdecl*_T4;struct Cyc_Absyn_Tqual _T5;_Bool _T6;struct Cyc_Absyn_Tqual _T7;_Bool _T8;struct Cyc_Absyn_Tqual _T9;_Bool _TA;struct Cyc_Absyn_Tqual _TB;_Bool _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_Typ_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Session_Session*_T10;struct Cyc_Warn_Context*_T11;unsigned _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Typedefdecl*_T14;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=8)goto _TL630;_T3= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T15=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T3;_T14= _T15->f3;}{struct Cyc_Absyn_Typedefdecl*tdopt=_T14;
# 3899
if(tdopt!=0)goto _TL632;
return;_TL632: _T4= tdopt;{
struct Cyc_Absyn_Tqual tq=_T4->tq;_T5= tq;_T6= _T5.print_const;
if(_T6)goto _TL636;else{goto _TL639;}_TL639: _T7= tq;_T8= _T7.q_volatile;if(_T8)goto _TL636;else{goto _TL638;}_TL638: _T9= tq;_TA= _T9.q_restrict;if(_TA)goto _TL636;else{goto _TL637;}_TL637: _TB= tq;_TC= _TB.real_const;if(_TC)goto _TL636;else{goto _TL634;}
_TL636:{struct Cyc_Warn_String_Warn_Warg_struct _T15;_T15.tag= 0;({__typeof__(_tag_fat("qualifier within typedef type ",sizeof(char),31U))_T16=_tag_fat("qualifier within typedef type ",sizeof(char),31U);_T15.f1= _T16;});_TD= _T15;}{struct Cyc_Warn_String_Warn_Warg_struct _T15=_TD;{struct Cyc_Warn_Typ_Warn_Warg_struct _T16;_T16.tag= 2;_T16.f1= t;_TE= _T16;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T16=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T17;_T17.tag= 0;
({__typeof__(_tag_fat(" is ignored",sizeof(char),12U))_T18=_tag_fat(" is ignored",sizeof(char),12U);_T17.f1= _T18;});_TF= _T17;}{struct Cyc_Warn_String_Warn_Warg_struct _T17=_TF;void*_T18[3];_T18[0]= & _T15;_T18[1]= & _T16;_T18[2]= & _T17;_T10= sess;_T11= _T10->diag;_T12= loc;_T13= _tag_fat(_T18,sizeof(void*),3);Cyc_Warn_warning2(_T11,33U,_T12,_T13);}}}goto _TL635;_TL634: _TL635:
 return;}}_TL630:
# 3907
 return;;}
# 3914
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;struct Cyc_Session_Session*_T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;struct Cyc_Absyn_PtrAtts _T5;void*_T6;_Bool _T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_ArrayInfo _T9;struct Cyc_Absyn_Exp*_TA;
void*_TB=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_PtrInfo _TD;_T0= (int*)_TB;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TD= _TE->f1;}{struct Cyc_Absyn_PtrInfo pi=_TD;_T2= sess;_T3= 
# 3917
Cyc_Absyn_bounds_one();_T4= pi;_T5= _T4.ptr_atts;_T6= _T5.bounds;_T7= (_Bool)1;_T8= Cyc_Tcutil_get_bounds_exp_constrain(_T2,_T3,_T6,_T7);return _T8;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TE=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TB;_T9= _TE->f1;_TC= _T9.num_elts;}{struct Cyc_Absyn_Exp*e=_TC;_TA= e;
# 3919
return _TA;}default:
# 3921
 return 0;};}
# 3927
struct Cyc_Absyn_Vardecl*Cyc_Tcutil_nonesc_vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;_Bool _T9;struct Cyc_Absyn_Vardecl*_TA;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 5: _T3= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T3;_TA= _TB->f1;}{struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL4;}case 4: _T4= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T4;_TA= _TB->f1;}_LL4: {struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL6;}case 3: _T5= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T5;_TA= _TB->f1;}_LL6: {struct Cyc_Absyn_Vardecl*x=_TA;_TA= x;goto _LL8;}case 1: _T6= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_TB=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T6;_TA= _TB->f1;}_LL8: {struct Cyc_Absyn_Vardecl*x=_TA;_T8= x;_T9= _T8->escapes;
# 3936
if(!_T9)goto _TL63C;_T7= 0;goto _TL63D;_TL63C: _T7= x;_TL63D: return _T7;}default:
# 3938
 return 0;};}
# 3943
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*l){struct Cyc_List_List*_T0;void*_T1;void**_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;void**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;
struct Cyc_List_List*res=0;
_TL641: if(l!=0)goto _TL63F;else{goto _TL640;}
_TL63F: _T0= l;_T1= _T0->hd;_T2= (void**)_T1;if(_T2==0)goto _TL642;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));_T4= l;_T5= _T4->hd;_T6= (void**)_T5;
_T9->hd= *_T6;_T9->tl= res;_T3= (struct Cyc_List_List*)_T9;}res= _T3;goto _TL643;_TL642: _TL643: _T7= l;
# 3945
l= _T7->tl;goto _TL641;_TL640: _T8= res;
# 3948
return _T8;}
# 3951
void*Cyc_Tcutil_promote_array(void*t,void*rgn,void*aqual,_Bool convert_tag){int*_T0;int _T1;struct Cyc_Absyn_ArrayInfo _T2;struct Cyc_Absyn_ArrayInfo _T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;_Bool _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Exp*_T16;void*_T17;_Bool _T18;void*_T19;void*_T1A;
void*_T1B=Cyc_Absyn_compress(t);void*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Tqual _T1E;void*_T1F;_T0= (int*)_T1B;_T1= *_T0;if(_T1!=5)goto _TL644;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T1B;_T2= _T20->f1;_T1F= _T2.elt_type;_T3= _T20->f1;_T1E= _T3.tq;_T4= _T20->f1;_T1D= _T4.num_elts;_T5= _T20->f1;_T1C= _T5.zero_term;}{void*et=_T1F;struct Cyc_Absyn_Tqual tq=_T1E;struct Cyc_Absyn_Exp*eopt=_T1D;void*zt=_T1C;
# 3954
void*b;
if(eopt!=0)goto _TL646;
b= Cyc_Absyn_fat_bound_type;goto _TL647;
_TL646: _T6= convert_tag;if(!_T6)goto _TL648;_T7= eopt;_T8= _T7->topt;
if(_T8!=0)goto _TL64A;{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;
({__typeof__(_tag_fat("cannot convert tag without type!",sizeof(char),33U))_T21=_tag_fat("cannot convert tag without type!",sizeof(char),33U);_T20.f1= _T21;});_T9= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T9;void*_T21[1];_T21[0]= & _T20;_TA= _tag_fat(_T21,sizeof(void*),1);Cyc_Warn_impos2(_TA);}goto _TL64B;_TL64A: _TL64B: _TB= eopt;_TC= _TB->topt;{
void*_T20=Cyc_Absyn_compress(_TC);void*_T21;_TD= (int*)_T20;_TE= *_TD;if(_TE!=0)goto _TL64C;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=5)goto _TL64E;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T14= _T13->f2;if(_T14==0)goto _TL650;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T15= _T22->f2;{struct Cyc_List_List _T23=*_T15;_T21= _T23.hd;}}{void*t=_T21;_T16= 
# 3964
Cyc_Absyn_valueof_exp(t,0U);b= Cyc_Absyn_thin_bounds_exp(_T16);goto _LL5;}_TL650: goto _LL8;_TL64E: goto _LL8;_TL64C: _LL8: _T18= 
# 3967
Cyc_Tcutil_is_const_exp(eopt);if(!_T18)goto _TL652;_T17= Cyc_Absyn_thin_bounds_exp(eopt);goto _TL653;_TL652: _T17= Cyc_Absyn_fat_bound_type;_TL653: b= _T17;_LL5:;}goto _TL649;
# 3970
_TL648: b= Cyc_Absyn_thin_bounds_exp(eopt);_TL649: _TL647: _T19= 
Cyc_Absyn_atb_type(et,rgn,aqual,tq,b,zt,Cyc_Absyn_false_type);return _T19;}_TL644: _T1A= t;
# 3973
return _T1A;;}
# 3977
static _Bool Cyc_Tcutil_aquals_bnds_pred(struct _tuple14*bnd){struct _tuple14*_T0;struct _tuple14 _T1;int*_T2;int _T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;_Bool _T8;_Bool _T9;_T0= bnd;_T1= *_T0;{
void*_TA=_T1.f0;_T2= (int*)_TA;_T3= *_T2;if(_T3!=0)goto _TL654;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=15)goto _TL656;_T8= (_Bool)1;
# 3980
return _T8;_TL656: goto _LL3;_TL654: _LL3: _T9= (_Bool)0;
# 3982
return _T9;;}}
# 3986
struct Cyc_List_List*Cyc_Tcutil_get_aquals_bounds(struct Cyc_Absyn_Fndecl*fd){struct Cyc_Absyn_Fndecl*_T0;struct Cyc_Absyn_FnInfo _T1;struct Cyc_List_List*_T2;_T0= fd;_T1= _T0->i;_T2= _T1.qual_bnd;
# 3988
return _T2;}
# 3992
void*Cyc_Tcutil_eval_aquals_of(struct Cyc_List_List*aqb,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_PtrInfo _T4;struct Cyc_Absyn_PtrAtts _T5;void*_T6;void*_T7;void*_T8;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3;_T4= _T9->f1;_T5= _T4.ptr_atts;_T8= _T5.aqual;}{void*aq=_T8;_T6= aq;
# 3995
return _T6;}case 2: _T7= 
# 3997
Cyc_Tcutil_lookup_aquals(aqb,t);return _T7;default:
# 3999
 return 0;};}struct _tuple32{struct Cyc_Absyn_Tvar*f0;_Bool f1;};struct _tuple32;
# 4003
struct _tuple32*Cyc_Tcutil_tvar_bool_pair(_Bool b,struct Cyc_Absyn_Tvar*t){struct _tuple32*_T0;{struct _tuple32*_T1=_cycalloc(sizeof(struct _tuple32));_T1->f0= t;_T1->f1= b;_T0= (struct _tuple32*)_T1;}return _T0;}
struct Cyc_Absyn_Tvar*Cyc_Tcutil_pair_tvar(struct _tuple32*p){struct _tuple32*_T0;struct _tuple32 _T1;struct Cyc_Absyn_Tvar*_T2;_T0= p;_T1= *_T0;_T2= _T1.f0;return _T2;}
_Bool Cyc_Tcutil_pair_bool(struct _tuple32*p){struct _tuple32*_T0;struct _tuple32 _T1;_Bool _T2;_T0= p;_T1= *_T0;_T2= _T1.f1;return _T2;}
# 4007
_Bool Cyc_Tcutil_is_main(struct _tuple1*n){struct _tuple1*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Abs_n _T5;struct Cyc_List_List*_T6;struct _fat_ptr*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;int _TB;_Bool _TC;_Bool _TD;struct _fat_ptr*_TE;union Cyc_Absyn_Nmspace _TF;_T0= n;{struct _tuple1 _T10=*_T0;_TF= _T10.f0;_TE= _T10.f1;}{union Cyc_Absyn_Nmspace nms=_TF;struct _fat_ptr*v=_TE;_T1= nms;_T2= _T1.Abs_n;_T3= _T2.tag;if(_T3!=1)goto _TL659;_T4= nms;_T5= _T4.Abs_n;_T6= _T5.val;if(_T6!=0)goto _TL65B;_T7= v;_T8= *_T7;_T9= 
# 4011
_tag_fat("main",sizeof(char),5U);_TA= Cyc_strcmp(_T8,_T9);_TB= _TA==0;_TC= (_Bool)_TB;return _TC;_TL65B: goto _LL6;_TL659: _LL6: _TD= (_Bool)0;
# 4013
return _TD;;}}
# 4018
static void Cyc_Tcutil_deconstruct_tycon(void*tc){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc___cycFILE*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc___cycFILE*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;struct Cyc___cycFILE*_T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;struct Cyc___cycFILE*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;struct Cyc___cycFILE*_T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc___cycFILE*_T3F;struct _fat_ptr _T40;struct _fat_ptr _T41;struct Cyc___cycFILE*_T42;struct _fat_ptr _T43;struct _fat_ptr _T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc___cycFILE*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;struct Cyc___cycFILE*_T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;_T0= tc;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= Cyc_stderr;_T4= 
# 4021
_tag_fat("ComplexCon",sizeof(char),11U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 0: _T6= Cyc_stderr;_T7= 
# 4024
_tag_fat("VoidCon",sizeof(char),8U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 1: _T9= Cyc_stderr;_TA= 
# 4027
_tag_fat("IntCon",sizeof(char),7U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9,_TA,_TB);goto _LL0;case 2: _TC= Cyc_stderr;_TD= 
# 4030
_tag_fat("FloatCon",sizeof(char),9U);_TE= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TC,_TD,_TE);goto _LL0;case 4: _TF= Cyc_stderr;_T10= 
# 4033
_tag_fat("RgnHandleCon",sizeof(char),13U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TF,_T10,_T11);goto _LL0;case 18: _T12= Cyc_stderr;_T13= 
# 4036
_tag_fat("AqualHandleCon",sizeof(char),15U);_T14= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T12,_T13,_T14);goto _LL0;case 5: _T15= Cyc_stderr;_T16= 
# 4039
_tag_fat("TagCon",sizeof(char),7U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _LL0;case 6: _T18= Cyc_stderr;_T19= 
# 4042
_tag_fat("HeapCon",sizeof(char),8U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T18,_T19,_T1A);goto _LL0;case 7: _T1B= Cyc_stderr;_T1C= 
# 4045
_tag_fat("UniqueCon",sizeof(char),10U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);goto _LL0;case 8: _T1E= Cyc_stderr;_T1F= 
# 4048
_tag_fat("RefCntCon",sizeof(char),10U);_T20= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1E,_T1F,_T20);goto _LL0;case 9: _T21= Cyc_stderr;_T22= 
# 4051
_tag_fat("JoinCon",sizeof(char),8U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T21,_T22,_T23);goto _LL0;case 10: _T24= Cyc_stderr;_T25= 
# 4054
_tag_fat("RgnsCon",sizeof(char),8U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);goto _LL0;case 11: _T27= Cyc_stderr;_T28= 
# 4057
_tag_fat("TrueCon",sizeof(char),8U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);goto _LL0;case 12: _T2A= Cyc_stderr;_T2B= 
# 4060
_tag_fat("FalseCon",sizeof(char),9U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);goto _LL0;case 13: _T2D= Cyc_stderr;_T2E= 
# 4063
_tag_fat("ThinCon",sizeof(char),8U);_T2F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2D,_T2E,_T2F);goto _LL0;case 14: _T30= Cyc_stderr;_T31= 
# 4066
_tag_fat("FatCon",sizeof(char),7U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);goto _LL0;case 19: _T33= Cyc_stderr;_T34= 
# 4069
_tag_fat("EnumCon",sizeof(char),8U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);goto _LL0;case 20: _T36= Cyc_stderr;_T37= 
# 4072
_tag_fat("AnonEnumCon",sizeof(char),12U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T36,_T37,_T38);goto _LL0;case 21: _T39= Cyc_stderr;_T3A= 
# 4075
_tag_fat("BuiltinCon",sizeof(char),11U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T39,_T3A,_T3B);goto _LL0;case 22: _T3C= Cyc_stderr;_T3D= 
# 4078
_tag_fat("DatatypeCon",sizeof(char),12U);_T3E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3C,_T3D,_T3E);goto _LL0;case 23: _T3F= Cyc_stderr;_T40= 
# 4081
_tag_fat("DatatypeFieldCon",sizeof(char),17U);_T41= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3F,_T40,_T41);goto _LL0;case 24: _T42= Cyc_stderr;_T43= 
# 4084
_tag_fat("AggrCon",sizeof(char),8U);_T44= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T42,_T43,_T44);goto _LL0;case 16: _T45= Cyc_stderr;_T46= 
# 4087
_tag_fat("AqualsConstCon",sizeof(char),15U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T45,_T46,_T47);goto _LL0;case 15: _T48= Cyc_stderr;_T49= 
# 4090
_tag_fat("AqualsCon",sizeof(char),10U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T48,_T49,_T4A);goto _LL0;default: _T4B= Cyc_stderr;_T4C= 
# 4093
_tag_fat("AqualVarCon",sizeof(char),12U);_T4D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4B,_T4C,_T4D);goto _LL0;}_LL0:;}
# 4098
void Cyc_Tcutil_deconstruct_type(void*t){struct Cyc_Int_pa_PrintArg_struct _T0;void*_T1;struct Cyc_String_pa_PrintArg_struct _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct Cyc___cycFILE*_TD;struct _fat_ptr _TE;struct _fat_ptr _TF;struct Cyc_List_List*_T10;uintptr_t _T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_List_List*_T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;void*_T18;struct Cyc_Int_pa_PrintArg_struct _T19;struct Cyc_String_pa_PrintArg_struct _T1A;struct _fat_ptr _T1B;void*_T1C;void*_T1D;unsigned _T1E;struct Cyc___cycFILE*_T1F;struct _fat_ptr _T20;struct _fat_ptr _T21;void*_T22;uintptr_t _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc___cycFILE*_T27;struct _fat_ptr _T28;struct _fat_ptr _T29;void*_T2A;struct Cyc___cycFILE*_T2B;struct _fat_ptr _T2C;struct _fat_ptr _T2D;void*_T2E;uintptr_t _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;struct Cyc___cycFILE*_T33;struct _fat_ptr _T34;struct _fat_ptr _T35;void*_T36;struct Cyc_String_pa_PrintArg_struct _T37;struct Cyc_Absyn_Tvar*_T38;void*_T39;struct Cyc_Int_pa_PrintArg_struct _T3A;struct Cyc_Absyn_Tvar*_T3B;struct Cyc___cycFILE*_T3C;struct _fat_ptr _T3D;struct _fat_ptr _T3E;struct Cyc_Absyn_Tvar*_T3F;void*_T40;uintptr_t _T41;struct Cyc_String_pa_PrintArg_struct _T42;struct Cyc_Absyn_Tvar*_T43;void*_T44;struct Cyc___cycFILE*_T45;struct _fat_ptr _T46;struct _fat_ptr _T47;struct Cyc___cycFILE*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;void*_T4B;struct Cyc_Absyn_PtrInfo _T4C;struct Cyc_Absyn_PtrInfo _T4D;struct Cyc_Absyn_PtrAtts _T4E;struct Cyc_Absyn_PtrInfo _T4F;struct Cyc_Absyn_PtrAtts _T50;struct Cyc_Absyn_PtrInfo _T51;struct Cyc_Absyn_PtrAtts _T52;struct Cyc_String_pa_PrintArg_struct _T53;struct Cyc___cycFILE*_T54;struct _fat_ptr _T55;struct _fat_ptr _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct Cyc___cycFILE*_T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc___cycFILE*_T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc___cycFILE*_T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;void*_T61;void*_T62;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T63;struct Cyc_Absyn_FnInfo*_T64;struct Cyc___cycFILE*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct Cyc___cycFILE*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;struct Cyc_Absyn_FnInfo*_T6B;void*_T6C;struct Cyc_Absyn_FnInfo*_T6D;struct Cyc_List_List*_T6E;void*_T6F;struct Cyc___cycFILE*_T70;struct _fat_ptr _T71;struct _fat_ptr _T72;struct Cyc_List_List*_T73;struct Cyc_Absyn_FnInfo*_T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc___cycFILE*_T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct Cyc___cycFILE*_T7A;struct _fat_ptr _T7B;struct _fat_ptr _T7C;struct Cyc_List_List*_T7D;struct Cyc___cycFILE*_T7E;struct _fat_ptr _T7F;struct _fat_ptr _T80;struct Cyc_Absyn_FnInfo*_T81;void*_T82;uintptr_t _T83;struct Cyc_Absyn_FnInfo*_T84;void*_T85;struct Cyc___cycFILE*_T86;struct _fat_ptr _T87;struct _fat_ptr _T88;struct Cyc___cycFILE*_T89;struct _fat_ptr _T8A;struct _fat_ptr _T8B;void*_T8C;struct Cyc___cycFILE*_T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;void*_T90;uintptr_t _T91;struct Cyc___cycFILE*_T92;struct _fat_ptr _T93;struct _fat_ptr _T94;struct Cyc___cycFILE*_T95;struct _fat_ptr _T96;struct _fat_ptr _T97;struct Cyc___cycFILE*_T98;struct _fat_ptr _T99;struct _fat_ptr _T9A;void*_T9B;struct Cyc___cycFILE*_T9C;struct _fat_ptr _T9D;struct _fat_ptr _T9E;{struct Cyc_Int_pa_PrintArg_struct _T9F;_T9F.tag= 1;_T1= t;
_T9F.f1= (unsigned)_T1;_T0= _T9F;}{struct Cyc_Int_pa_PrintArg_struct _T9F=_T0;{struct Cyc_String_pa_PrintArg_struct _TA0;_TA0.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(t))_TA1=Cyc_Absynpp_typ2string(t);_TA0.f1= _TA1;});_T2= _TA0;}{struct Cyc_String_pa_PrintArg_struct _TA0=_T2;void*_TA1[2];_TA1[0]= & _T9F;_TA1[1]= & _TA0;_T3= Cyc_stderr;_T4= _tag_fat("Type 0x%x %s is ...",sizeof(char),20U);_T5= _tag_fat(_TA1,sizeof(void*),2);Cyc_fprintf(_T3,_T4,_T5);}}{struct Cyc_AssnDef_ExistAssnFn*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Vardecl*_TA1;struct Cyc_Absyn_Typedefdecl*_TA2;struct Cyc_List_List*_TA3;struct _tuple1*_TA4;void*_TA5;void*_TA6;const char*_TA7;int _TA8;void*_TA9;void*_TAA;_T6= t;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 0: _T9= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TAA= _TAB->f1;_TA9= _TAB->f2;}{void*tc=_TAA;struct Cyc_List_List*ts=_TA9;_TA= Cyc_stderr;_TB= 
# 4102
_tag_fat(" AppType with constructor ",sizeof(char),27U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);
Cyc_Tcutil_deconstruct_tycon(tc);_TD= Cyc_stderr;_TE= 
_tag_fat("and args <",sizeof(char),11U);_TF= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TD,_TE,_TF);
_TL65F: _T10= ts;_T11= (uintptr_t)_T10;if(_T11)goto _TL660;else{goto _TL661;}
_TL660: _T12= ts;_T13= _T12->hd;Cyc_Tcutil_deconstruct_type(_T13);_T14= ts;
ts= _T14->tl;goto _TL65F;_TL661: _T15= Cyc_stderr;_T16= 
# 4109
_tag_fat(">\n",sizeof(char),3U);_T17= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T15,_T16,_T17);goto _LL0;}case 3: _T18= t;{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T18;_TAA= _TAB->f2;_TA8= _TAB->f3;_TA7= _TAB->f5;}{void*r=_TAA;int id=_TA8;const char*name=_TA7;{struct Cyc_Int_pa_PrintArg_struct _TAB;_TAB.tag= 1;
# 4112
_TAB.f1= id;_T19= _TAB;}{struct Cyc_Int_pa_PrintArg_struct _TAB=_T19;{struct Cyc_String_pa_PrintArg_struct _TAC;_TAC.tag= 0;{const char*_TAD=name;_T1C= (void*)_TAD;_T1D= (void*)_TAD;_T1E= _get_zero_arr_size_char(_T1D,1U);_T1B= _tag_fat(_T1C,sizeof(char),_T1E);}_TAC.f1= _T1B;_T1A= _TAC;}{struct Cyc_String_pa_PrintArg_struct _TAC=_T1A;void*_TAD[2];_TAD[0]= & _TAB;_TAD[1]= & _TAC;_T1F= Cyc_stderr;_T20= _tag_fat("Got Cvar id=%d, name=%s",sizeof(char),24U);_T21= _tag_fat(_TAD,sizeof(void*),2);Cyc_fprintf(_T1F,_T20,_T21);}}_T22= r;_T23= (uintptr_t)_T22;
if(!_T23)goto _TL662;_T24= Cyc_stderr;_T25= 
_tag_fat(" resolved to = ",sizeof(char),16U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);
Cyc_Tcutil_deconstruct_type(r);goto _TL663;_TL662: _TL663: _T27= Cyc_stderr;_T28= 
# 4117
_tag_fat("\n",sizeof(char),2U);_T29= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T27,_T28,_T29);goto _LL0;}case 1: _T2A= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2A;_TAA= _TAB->f2;}{void*r=_TAA;_T2B= Cyc_stderr;_T2C= 
# 4120
_tag_fat("Got Evar",sizeof(char),9U);_T2D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2B,_T2C,_T2D);_T2E= r;_T2F= (uintptr_t)_T2E;
if(!_T2F)goto _TL664;_T30= Cyc_stderr;_T31= 
_tag_fat(" with compression = ",sizeof(char),21U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T30,_T31,_T32);
Cyc_Tcutil_deconstruct_type(r);goto _TL665;_TL664: _TL665: _T33= Cyc_stderr;_T34= 
# 4125
_tag_fat("\n",sizeof(char),2U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T33,_T34,_T35);goto _LL0;}case 2: _T36= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T36;_TAA= _TAB->f1;}{struct Cyc_Absyn_Tvar*tv=_TAA;{struct Cyc_String_pa_PrintArg_struct _TAB;_TAB.tag= 0;_T38= tv;_T39= _T38->kind;
# 4128
({__typeof__(Cyc_Absynpp_kindbound2string(_T39))_TAC=Cyc_Absynpp_kindbound2string(_T39);_TAB.f1= _TAC;});_T37= _TAB;}{struct Cyc_String_pa_PrintArg_struct _TAB=_T37;{struct Cyc_Int_pa_PrintArg_struct _TAC;_TAC.tag= 1;_T3B= tv;
_TAC.f1= _T3B->identity;_T3A= _TAC;}{struct Cyc_Int_pa_PrintArg_struct _TAC=_T3A;void*_TAD[2];_TAD[0]= & _TAB;_TAD[1]= & _TAC;_T3C= Cyc_stderr;_T3D= 
# 4128
_tag_fat("Got VarType -- kindbnd is %s, id is %d",sizeof(char),39U);_T3E= _tag_fat(_TAD,sizeof(void*),2);Cyc_fprintf(_T3C,_T3D,_T3E);}}_T3F= tv;_T40= _T3F->aquals_bound;_T41= (uintptr_t)_T40;
# 4130
if(!_T41)goto _TL666;{struct Cyc_String_pa_PrintArg_struct _TAB;_TAB.tag= 0;_T43= tv;_T44= _T43->aquals_bound;
({__typeof__(Cyc_Absynpp_typ2string(_T44))_TAC=Cyc_Absynpp_typ2string(_T44);_TAB.f1= _TAC;});_T42= _TAB;}{struct Cyc_String_pa_PrintArg_struct _TAB=_T42;void*_TAC[1];_TAC[0]= & _TAB;_T45= Cyc_stderr;_T46= _tag_fat(" AQbnd = %s",sizeof(char),12U);_T47= _tag_fat(_TAC,sizeof(void*),1);Cyc_fprintf(_T45,_T46,_T47);}goto _TL667;_TL666: _TL667: _T48= Cyc_stderr;_T49= 
_tag_fat("\n",sizeof(char),2U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T48,_T49,_T4A);goto _LL0;}case 4: _T4B= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4B;_T4C= _TAB->f1;_TAA= _T4C.elt_type;_T4D= _TAB->f1;_T4E= _T4D.ptr_atts;_TA9= _T4E.eff;_T4F= _TAB->f1;_T50= _T4F.ptr_atts;_TA6= _T50.nullable;_T51= _TAB->f1;_T52= _T51.ptr_atts;_TA5= _T52.aqual;}{void*t1=_TAA;void*rgn=_TA9;void*nlbl=_TA6;void*aq=_TA5;{struct Cyc_String_pa_PrintArg_struct _TAB;_TAB.tag= 0;
# 4135
({__typeof__(Cyc_Absynpp_typ2string(t))_TAC=Cyc_Absynpp_typ2string(t);_TAB.f1= _TAC;});_T53= _TAB;}{struct Cyc_String_pa_PrintArg_struct _TAB=_T53;void*_TAC[1];_TAC[0]= & _TAB;_T54= Cyc_stderr;_T55= _tag_fat("Got PointerType(%s) ... alias qualifier is \n",sizeof(char),45U);_T56= _tag_fat(_TAC,sizeof(void*),1);Cyc_fprintf(_T54,_T55,_T56);}
Cyc_Tcutil_deconstruct_type(aq);{struct Cyc_String_pa_PrintArg_struct _TAB;_TAB.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t))_TAC=Cyc_Absynpp_typ2string(t);_TAB.f1= _TAC;});_T57= _TAB;}{struct Cyc_String_pa_PrintArg_struct _TAB=_T57;void*_TAC[1];_TAC[0]= & _TAB;_T58= Cyc_stderr;_T59= _tag_fat("Got PointerType(%s) ... region is \n",sizeof(char),36U);_T5A= _tag_fat(_TAC,sizeof(void*),1);Cyc_fprintf(_T58,_T59,_T5A);}
Cyc_Tcutil_deconstruct_type(rgn);_T5B= Cyc_stderr;_T5C= 
# 4141
_tag_fat("*******************************Element Type***************************\n",sizeof(char),72U);_T5D= _tag_fat(0U,sizeof(void*),0);
# 4139
Cyc_fprintf(_T5B,_T5C,_T5D);
# 4142
Cyc_Tcutil_deconstruct_type(t1);goto _LL0;}case 5: _T5E= Cyc_stderr;_T5F= 
# 4145
_tag_fat("Got ArrayType\n",sizeof(char),15U);_T60= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5E,_T5F,_T60);goto _LL0;case 6: _T61= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T61;_T62= t;_T63= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T62;_T64= & _T63->f1;_TAA= (struct Cyc_Absyn_FnInfo*)_T64;}{struct Cyc_Absyn_FnInfo*i=_TAA;_T65= Cyc_stderr;_T66= 
# 4148
_tag_fat("Got FnType\n",sizeof(char),12U);_T67= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T65,_T66,_T67);_T68= Cyc_stderr;_T69= 
_tag_fat("ReturnType:",sizeof(char),12U);_T6A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T68,_T69,_T6A);_T6B= i;_T6C= _T6B->ret_type;
Cyc_Tcutil_deconstruct_type(_T6C);_T6D= i;{
struct Cyc_List_List*it=_T6D->args;_TL66B: if(it!=0)goto _TL669;else{goto _TL66A;}
_TL669: _T6E= it;_T6F= _T6E->hd;{struct _tuple9*_TAB=(struct _tuple9*)_T6F;void*_TAC;{struct _tuple9 _TAD=*_TAB;_TAC= _TAD.f2;}{void*at=_TAC;_T70= Cyc_stderr;_T71= 
_tag_fat("Argument:",sizeof(char),10U);_T72= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T70,_T71,_T72);
Cyc_Tcutil_deconstruct_type(at);}}_T73= it;
# 4151
it= _T73->tl;goto _TL66B;_TL66A:;}_T74= i;{
# 4156
struct Cyc_List_List*qt=_T74->qual_bnd;_TL66F: if(qt!=0)goto _TL66D;else{goto _TL66E;}
_TL66D: _T75= qt;_T76= _T75->hd;{struct _tuple14*_TAB=(struct _tuple14*)_T76;void*_TAC;void*_TAD;{struct _tuple14 _TAE=*_TAB;_TAD= _TAE.f0;_TAC= _TAE.f1;}{void*t1=_TAD;void*t2=_TAC;_T77= Cyc_stderr;_T78= 
_tag_fat("Qualbnd:",sizeof(char),9U);_T79= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T77,_T78,_T79);
Cyc_Tcutil_deconstruct_type(t1);_T7A= Cyc_stderr;_T7B= 
_tag_fat(" <= ",sizeof(char),5U);_T7C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7A,_T7B,_T7C);
Cyc_Tcutil_deconstruct_type(t2);}}_T7D= qt;
# 4156
qt= _T7D->tl;goto _TL66F;_TL66E:;}_T7E= Cyc_stderr;_T7F= 
# 4163
_tag_fat("Effect: ",sizeof(char),9U);_T80= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7E,_T7F,_T80);_T81= i;_T82= _T81->effect;_T83= (uintptr_t)_T82;
if(!_T83)goto _TL670;_T84= i;_T85= _T84->effect;
Cyc_Tcutil_deconstruct_type(_T85);goto _TL671;
# 4167
_TL670: _T86= Cyc_stderr;_T87= _tag_fat("NULL",sizeof(char),5U);_T88= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T86,_T87,_T88);_TL671: goto _LL0;}case 7: _T89= Cyc_stderr;_T8A= 
# 4170
_tag_fat("Got AnonAggrType\n",sizeof(char),18U);_T8B= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T89,_T8A,_T8B);goto _LL0;case 8: _T8C= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T8C;_TA4= _TAB->f1;_TA3= _TAB->f2;_TA2= _TAB->f3;_TAA= _TAB->f4;}{struct _tuple1*name=_TA4;struct Cyc_List_List*in=_TA3;struct Cyc_Absyn_Typedefdecl*d=_TA2;void*topt=_TAA;_T8D= Cyc_stderr;_T8E= 
# 4173
_tag_fat("Got TypedefType\n",sizeof(char),17U);_T8F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T8D,_T8E,_T8F);_T90= topt;_T91= (uintptr_t)_T90;
if(!_T91)goto _TL672;
Cyc_Tcutil_deconstruct_type(topt);goto _TL673;_TL672: _TL673: goto _LL0;}case 9: _T92= Cyc_stderr;_T93= 
# 4178
_tag_fat("Got ValueofType\n",sizeof(char),17U);_T94= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T92,_T93,_T94);goto _LL0;case 10: _T95= Cyc_stderr;_T96= 
# 4181
_tag_fat("Got TypeDeclType\n",sizeof(char),18U);_T97= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T95,_T96,_T97);goto _LL0;case 11: _T98= Cyc_stderr;_T99= 
# 4184
_tag_fat("Got TypeofType\n",sizeof(char),16U);_T9A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T98,_T99,_T9A);goto _LL0;default: _T9B= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T9B;_TA1= _TAB->f1;_TA0= _TAB->f2;_T9F= _TAB->f3;}{struct Cyc_Absyn_Vardecl*vd=_TA1;struct Cyc_Absyn_Exp*e=_TA0;struct Cyc_AssnDef_ExistAssnFn*a=_T9F;_T9C= Cyc_stderr;_T9D= 
# 4187
_tag_fat("Got SubsetType\n",sizeof(char),16U);_T9E= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9C,_T9D,_T9E);goto _LL0;}}_LL0:;}}
