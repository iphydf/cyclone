#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];
# 183 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 190
extern unsigned Cyc_Core_unique_qual;
# 203
void Cyc_Core_ufree(void*);
# 220
struct _fat_ptr Cyc_Core_alias_refptr(struct _fat_ptr);struct Cyc_Core_DynamicRegion;struct Cyc_Core_NewDynamicRegion{struct Cyc_Core_DynamicRegion*key;};
# 285
struct Cyc_Core_NewDynamicRegion Cyc_Core__new_rckey(unsigned,const char*,const char*,int);
# 310 "./cyclone/library/std/core.h"
void Cyc_Core_free_rckey(struct Cyc_Core_DynamicRegion*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74 "./cyclone/library/std/cycboot.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 60
extern struct Cyc_List_List*Cyc_List_rlist(struct _RegionHandle*,struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 136
extern void Cyc_List_iter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple0 Cyc_List_split(struct Cyc_List_List*);
# 314
extern _Bool Cyc_List_memq(struct Cyc_List_List*,void*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 323
extern void*Cyc_List_assoc(struct Cyc_List_List*,void*);
# 366
extern struct Cyc_List_List*Cyc_List_from_array(struct _fat_ptr);
# 378
extern int Cyc_List_list_cmp(const struct _CycFn*,struct Cyc_List_List*,struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 69
extern struct _fat_ptr Cyc_rstr_sepstr(struct _RegionHandle*,struct Cyc_List_List*,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_PrimopOpt;struct Cyc_Absyn_VarargCallInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_MallocInfo;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 178
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U,Cyc_Absyn_IntPtr_sz =6U,Cyc_Absyn_Bool_sz =7U,Cyc_Absyn_Size_sz =8U};
# 191
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 384
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple1*,struct Cyc_Core_Opt*);
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple7 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 652
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 692
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;_Bool fat_result;_Bool inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;_Bool f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;_Bool f3;_Bool f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;_Bool f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;_Bool f2;_Bool f3;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct{int tag;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;_Bool f4;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 871
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};extern char Cyc_Absyn_EmptyAnnot[11U];struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct{char*tag;};
# 1059
extern struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct Cyc_Absyn_EmptyAnnot_val;
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1074
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1077
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,_Bool);
# 1080
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1083
_Bool Cyc_Absyn_equal_tqual(struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Tqual);
# 1087
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_sintptr_type;extern void*Cyc_Absyn_ptrdiff_type;
# 1112
void*Cyc_Absyn_gen_float_type(unsigned);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);
# 1140
void*Cyc_Absyn_exn_type (void);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1165
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1169
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1171
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1173
void*Cyc_Absyn_strct(struct _fat_ptr*);
void*Cyc_Absyn_strctq(struct _tuple1*);
void*Cyc_Absyn_unionq_type(struct _tuple1*);
# 1179
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,unsigned);
# 1184
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1201
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1209
struct Cyc_Absyn_Exp*Cyc_Absyn_int_exp(enum Cyc_Absyn_Sign,int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1214
struct Cyc_Absyn_Exp*Cyc_Absyn_float_exp(struct _fat_ptr,int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_string_exp(struct _fat_ptr,unsigned);
# 1217
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple1*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1223
struct Cyc_Absyn_Exp*Cyc_Absyn_prim1_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_prim2_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1226
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_times_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_divide_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1230
struct Cyc_Absyn_Exp*Cyc_Absyn_eq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_neq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1240
struct Cyc_Absyn_Exp*Cyc_Absyn_assignop_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_PrimopOpt*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_conditional_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_and_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1248
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
# 1253
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,_Bool,enum Cyc_Absyn_Coercion,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);
# 1258
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1263
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_array_exp(struct Cyc_List_List*,unsigned);
# 1271
struct Cyc_Absyn_Exp*Cyc_Absyn_unresolvedmem_exp(struct Cyc_Core_Opt*,struct Cyc_List_List*,unsigned);
# 1278
struct Cyc_Absyn_Exp*Cyc_Absyn_set_type(struct Cyc_Absyn_Exp*,void*);
# 1281
struct Cyc_Absyn_Stmt*Cyc_Absyn_new_stmt(void*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1286
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1289
struct Cyc_Absyn_Stmt*Cyc_Absyn_break_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_continue_stmt(unsigned);
# 1294
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,unsigned);
# 1298
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_assign_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1303
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1307
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1312
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Vardecl*Cyc_Absyn_static_vardecl(struct _tuple1*,void*,struct Cyc_Absyn_Exp*);
# 1334
void*Cyc_Absyn_function_type(struct Cyc_Session_Session*,struct Cyc_List_List*,void*,struct Cyc_Absyn_Tqual,void*,struct Cyc_List_List*,_Bool,struct Cyc_Absyn_VarargInfo*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1348
_Bool Cyc_Absyn_is_lvalue(struct Cyc_Absyn_Exp*);
# 1353
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1363
struct _fat_ptr*Cyc_Absyn_fieldname(int);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1365
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1367
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1376
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 1388
_Bool Cyc_Absyn_var_may_appear_exp(struct _tuple1*,struct Cyc_Absyn_Exp*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];
# 68 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_rempty(struct _RegionHandle*,const struct _CycFn*);
# 83
extern _Bool Cyc_Dict_member(struct Cyc_Dict_Dict,void*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 108
extern void*Cyc_Dict_lookup(struct Cyc_Dict_Dict,void*);
# 111
extern void*Cyc_Dict_lookup_other(struct Cyc_Dict_Dict,const struct _CycFn*,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);struct Cyc_Hashtable_Table;
# 55 "./cyclone/library/std/hashtable.h"
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);struct Cyc_Set_Set;
# 53 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_rempty(struct _RegionHandle*,const struct _CycFn*);
# 70
extern struct Cyc_Set_Set*Cyc_Set_rinsert(struct _RegionHandle*,struct Cyc_Set_Set*,void*);
# 101
extern _Bool Cyc_Set_member(struct Cyc_Set_Set*,void*);struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_Context;struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Stmt_Warn_Warg_struct{int tag;struct Cyc_Absyn_Stmt*f1;};
# 194 "cyclone/library/compiler/warn.h"
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
# 198
void*Cyc_Warn_vimpos2(struct _fat_ptr);
void*Cyc_Warn_impos2(struct _fat_ptr);
# 201
void*Cyc_Warn_impos_loc2(unsigned,struct _fat_ptr);struct _tuple15{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple15 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 37 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct Cyc_Atts_Weak_att_val;
# 102
struct Cyc_List_List*Cyc_Atts_atts2c(struct Cyc_List_List*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};
# 42 "./cyclone/library/std/xarray.h"
extern size_t Cyc_Xarray_length(struct Cyc_Xarray_Xarray*);
# 44
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,size_t);
# 59
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate_empty(struct _RegionHandle*);
# 71
extern size_t Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*,void*);
# 123
extern void Cyc_Xarray_reuse(struct Cyc_Xarray_Xarray*);struct _tuple16{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple16 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 35
extern _Bool Cyc_Evexp_c_can_eval(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 36 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_no_regions;
# 38
extern _Bool Cyc_Flags_no_reaps;
# 47
extern _Bool Cyc_Flags_noexpand_r;extern char Cyc_InsertChecks_FatBound[9U];extern char Cyc_InsertChecks_NoCheck[8U];struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndFatBound[16U];struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndThinBound[17U];struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};extern char Cyc_InsertChecks_NullOnly[9U];extern char Cyc_InsertChecks_ThinBound[10U];struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};
# 35 "cyclone/library/compiler/insert_checks.h"
extern struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NoCheck_val;
# 37
extern struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NullAndFatBound_val;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 93 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct{int tag;unsigned f1;};struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct{int tag;int f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct{int tag;void*f1;struct _fat_ptr*f2;int f3;};struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Tcpat_Deref_Tcpat_Access_struct{int tag;void*f1;};struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;unsigned f3;void*f4;};struct Cyc_Tcpat_AggrField_Tcpat_Access_struct{int tag;void*f1;_Bool f2;struct _fat_ptr*f3;void*f4;};struct _union_PatOrWhere_pattern{int tag;struct Cyc_Absyn_Pat*val;};struct _union_PatOrWhere_where_clause{int tag;struct Cyc_Absyn_Exp*val;};union Cyc_Tcpat_PatOrWhere{struct _union_PatOrWhere_pattern pattern;struct _union_PatOrWhere_where_clause where_clause;};struct Cyc_Tcpat_PathNode{union Cyc_Tcpat_PatOrWhere orig_pat;void*access;};struct Cyc_Tcpat_Rhs{_Bool used;unsigned pat_loc;struct Cyc_Absyn_Stmt*rhs;};struct Cyc_Tcpat_Success_Tcpat_Decision_struct{int tag;struct Cyc_Tcpat_Rhs*f1;};struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;void*f3;};
# 30 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_void_type(void*);
_Bool Cyc_Tcutil_is_char_type(void*);
# 34
_Bool Cyc_Tcutil_is_integral_type(void*);
_Bool Cyc_Tcutil_is_arithmetic_type(void*);
# 41
_Bool Cyc_Tcutil_is_pointer_type(void*);
_Bool Cyc_Tcutil_is_array_type(void*);
_Bool Cyc_Tcutil_is_boxed(struct Cyc_Session_Session*,void*);
# 45
_Bool Cyc_Tcutil_is_box_size(enum Cyc_Absyn_Size_of);
# 48
_Bool Cyc_Tcutil_is_fat_ptr(struct Cyc_Session_Session*,void*);
_Bool Cyc_Tcutil_is_zeroterm_pointer_type(struct Cyc_Session_Session*,void*);
# 54
_Bool Cyc_Tcutil_is_fat_pointer_type(struct Cyc_Session_Session*,void*);
# 62
void*Cyc_Tcutil_pointer_elt_type(void*);
# 73
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(struct Cyc_Session_Session*,void*,void*,_Bool);
# 78
_Bool Cyc_Tcutil_is_fat_pointer_type_elt(struct Cyc_Session_Session*,void*,void**);
# 80
_Bool Cyc_Tcutil_is_zero_pointer_type_elt(void*,void**);
# 90
_Bool Cyc_Tcutil_is_zero(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 98
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool,struct Cyc_Absyn_Exp*);
# 102
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*,struct Cyc_Absyn_Aggrfield*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 182
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct Cyc_Session_Session*,struct _RegionHandle*,unsigned,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 188
_Bool Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*,void**,_Bool*,void**);
# 193
_Bool Cyc_Tcutil_is_noalias_qual(void*,_Bool);
# 243
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 284
void*Cyc_Tcutil_get_pointer_bounds(void*);struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_Session_Session*sess;struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;unsigned lower_labels;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;_Bool c_fn_ptrs;void*fn_value_type_cache;};struct Cyc_Toc_FallthruInfo{struct _fat_ptr*label;struct Cyc_List_List*binders;};struct Cyc_Toc_Env{struct Cyc_Toc_TocContext*ctxt;struct _fat_ptr**break_lab;struct _fat_ptr**continue_lab;struct Cyc_Toc_FallthruInfo*fallthru_info;_Bool toplevel;_Bool*in_lhs;struct _RegionHandle*rgn;};
# 133 "cyclone/library/compiler/toc.h"
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Stmt*);extern char Cyc_Toc_NewInfo[8U];struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;void*f2;};
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);char Cyc_Toc_NewInfo[8U]="NewInfo";
# 71 "cyclone/library/compiler/toc.cyc"
static void*Cyc_Toc_unimp(struct _fat_ptr str){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;{struct Cyc_Warn_String_Warn_Warg_struct _T2;_T2.tag= 0;_T2.f1= str;_T0= _T2;}{struct Cyc_Warn_String_Warn_Warg_struct _T2=_T0;void*_T3[1];_T3[0]= & _T2;_T1= _tag_fat(_T3,sizeof(void*),1);Cyc_Warn_impos2(_T1);}}
static void*Cyc_Toc_toc_impos(struct _fat_ptr ap){struct Cyc_Warn_String_Warn_Warg_struct*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;size_t _T3;size_t _T4;void**_T5;unsigned _T6;size_t _T7;size_t _T8;size_t _T9;size_t _TA;struct _fat_ptr _TB;unsigned char*_TC;void**_TD;void**_TE;size_t _TF;size_t _T10;size_t _T11;{struct Cyc_Warn_String_Warn_Warg_struct*_T12=_cycalloc(sizeof(struct Cyc_Warn_String_Warn_Warg_struct));_T12->tag= 0;
({__typeof__(_tag_fat("Toc: ",sizeof(char),6U))_T13=_tag_fat("Toc: ",sizeof(char),6U);_T12->f1= _T13;});_T0= (struct Cyc_Warn_String_Warn_Warg_struct*)_T12;}{void*toc=(void*)_T0;_T2= ap;_T3= 
# 75
_get_fat_size(_T2,sizeof(void*));_T4= (size_t)1;{size_t _T12=_T3 + _T4;_T6= _check_times(_T12,sizeof(void*));{void**_T13=_cycalloc(_T6);{size_t _T14=_T12;size_t i;i= 0;_TL3: if(i < _T14)goto _TL1;else{goto _TL2;}_TL1: _T7= i;_T8= (size_t)0;if(_T7!=_T8)goto _TL4;_T9= i;_T13[_T9]= toc;goto _TL5;_TL4: _TA= i;_TB= ap;_TC= _TB.curr;_TD= (void**)_TC;_TE= _check_null(_TD);_TF= i;_T10= (size_t)1;_T11= _TF - _T10;_T13[_TA]= _TE[_T11];_TL5: i= i + 1;goto _TL3;_TL2:;}_T5= (void**)_T13;}_T1= 
# 74
_tag_fat(_T5,sizeof(void*),_T12);}{struct _fat_ptr args=_T1;
# 77
Cyc_Warn_vimpos2(args);}}}
# 80
static int Cyc_Toc_get_npop(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Toc_TocContext*_T0;struct Cyc_Hashtable_Table**_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct Cyc_Absyn_Stmt*_T4;void*_T5;void*_T6;intptr_t _T7;int _T8;_T0= 
_check_null(ctxt);_T1= _T0->fn_pop_table;_T2= _check_null(_T1);_T3= *_T2;_T4= s;_T5= (void*)_T4;_T6= Cyc_Hashtable_lookup(_T3,_T5);_T7= (intptr_t)_T6;_T8= (int)_T7;return _T8;}struct _tuple17{struct _tuple1*f0;struct _tuple1*f1;};
# 85
static int Cyc_Toc_qvar_tag_cmp(struct _tuple17*x,struct _tuple17*y){struct _tuple17*_T0;struct _tuple17 _T1;struct _tuple1*_T2;struct _tuple17*_T3;struct _tuple17 _T4;struct _tuple1*_T5;int _T6;struct _tuple17*_T7;struct _tuple17 _T8;struct _tuple1*_T9;struct _tuple17*_TA;struct _tuple17 _TB;struct _tuple1*_TC;int _TD;_T0= x;_T1= *_T0;_T2= _T1.f0;_T3= y;_T4= *_T3;_T5= _T4.f0;{
int i=Cyc_Absyn_qvar_cmp(_T2,_T5);
if(i==0)goto _TL6;_T6= i;
return _T6;_TL6: _T7= x;_T8= *_T7;_T9= _T8.f1;_TA= y;_TB= *_TA;_TC= _TB.f1;_TD= 
Cyc_Absyn_qvar_cmp(_T9,_TC);return _TD;}}extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};struct _tuple17;static int Cyc_Toc_qvar_tag_cmp(struct _tuple17*,struct _tuple17*);static void*Cyc_Toc_qvar_tag_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_qvar_tag_cmp((struct _tuple17*)a0,(struct _tuple17*)a1));}static const struct _CycFn Cyc_Toc_qvar_tag_cmp__fn={(void(*)(void))Cyc_Toc_qvar_tag_cmp__entry,(void(*)(void))Cyc_Toc_qvar_tag_cmp};
# 93
static struct Cyc_Toc_TocState*Cyc_Toc_empty_toc_state(struct _RegionHandle*d){struct Cyc_Toc_TocState*_T0;struct _RegionHandle*_T1;struct Cyc_List_List**_T2;struct _RegionHandle*_T3;struct Cyc_List_List**_T4;struct _RegionHandle*_T5;struct Cyc_Dict_Dict*_T6;struct _RegionHandle*_T7;struct _RegionHandle*_T8;const struct _CycFn*_T9;struct Cyc_List_List**_TA;struct _RegionHandle*_TB;struct Cyc_Set_Set**_TC;struct _RegionHandle*_TD;struct _RegionHandle*_TE;const struct _CycFn*_TF;struct Cyc_Dict_Dict*_T10;struct _RegionHandle*_T11;struct _RegionHandle*_T12;const struct _CycFn*_T13;struct Cyc_Dict_Dict*_T14;struct _RegionHandle*_T15;struct _RegionHandle*_T16;const struct _CycFn*_T17;_T1= d;{struct Cyc_Toc_TocState*_T18=_region_malloc(_T1,0U,sizeof(struct Cyc_Toc_TocState));_T3= d;{struct Cyc_List_List**_T19=_region_malloc(_T3,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_T2= (struct Cyc_List_List**)_T19;}_T18->tuple_types= _T2;_T5= d;{struct Cyc_List_List**_T19=_region_malloc(_T5,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_T4= (struct Cyc_List_List**)_T19;}_T18->anon_aggr_types= _T4;_T7= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T7,0U,sizeof(struct Cyc_Dict_Dict));_T8= d;_T9= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T8,_T9))_T1A=Cyc_Dict_rempty(_T8,_T9);*_T19= _T1A;});_T6= (struct Cyc_Dict_Dict*)_T19;}_T18->aggrs_so_far= _T6;_TB= d;{struct Cyc_List_List**_T19=_region_malloc(_TB,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_TA= (struct Cyc_List_List**)_T19;}_T18->abs_struct_types= _TA;_TD= d;{struct Cyc_Set_Set**_T19=_region_malloc(_TD,0U,sizeof(struct Cyc_Set_Set*));_TE= d;_TF= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Set_rempty(_TE,_TF))_T1A=Cyc_Set_rempty(_TE,_TF);*_T19= _T1A;});_TC= (struct Cyc_Set_Set**)_T19;}_T18->datatypes_so_far= _TC;_T11= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T11,0U,sizeof(struct Cyc_Dict_Dict));_T12= d;_T13= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T12,_T13))_T1A=Cyc_Dict_rempty(_T12,_T13);*_T19= _T1A;});_T10= (struct Cyc_Dict_Dict*)_T19;}_T18->xdatatypes_so_far= _T10;_T15= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T15,0U,sizeof(struct Cyc_Dict_Dict));_T16= d;_T17= & Cyc_Toc_qvar_tag_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T16,_T17))_T1A=Cyc_Dict_rempty(_T16,_T17);*_T19= _T1A;});_T14= (struct Cyc_Dict_Dict*)_T19;}_T18->qvar_tags= _T14;
({__typeof__(Cyc_Xarray_rcreate_empty(d))_T19=Cyc_Xarray_rcreate_empty(d);_T18->temp_labels= _T19;});_T0= (struct Cyc_Toc_TocState*)_T18;}
# 94
return _T0;}struct _tuple18{struct Cyc_Toc_TocState*f0;void*f1;};
# 108
static void*Cyc_Toc_use_toc_state(struct Cyc_Toc_TocContext*ctxt,void*arg,const struct _CycFn*f){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocStateWrap*_T2;struct Cyc_Core_DynamicRegion*_T3;struct _fat_ptr _T4;struct Cyc_Toc_TocStateWrap*_T5;struct Cyc_Toc_TocStateWrap _T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Toc_TocContext*_T8;struct _fat_ptr _T9;unsigned char*_TA;unsigned char*_TB;struct Cyc_Core_DynamicRegion*_TC;struct _tuple18 _TD;void*_TE;void(*_TF)(void);void*(*_T10)(const struct _CycFn*self,void*,void*);struct _RegionHandle*_T11;void*_T12;struct _tuple18*_T13;void*_T14;struct _fat_ptr _T15;unsigned char*_T16;struct Cyc_Core_DynamicRegion*_T17;void*_T18;
# 110
struct Cyc_Toc_TocStateWrap*ts=0;{
struct Cyc_Toc_TocStateWrap*_T19=ts;_T0= ctxt;{struct Cyc_Toc_TocStateWrap*_T1A=_T0->toc_state;ts= _T1A;_T1= ctxt;_T1->toc_state= _T19;}}_T2= 
_check_null(ts);{struct Cyc_Toc_TocStateWrap _T19=*_T2;struct Cyc_Toc_TocState*_T1A;struct Cyc_Core_DynamicRegion*_T1B;_T1B= _T19.dyn;_T1A= _T19.state;{struct Cyc_Core_DynamicRegion*dyn=_T1B;struct Cyc_Toc_TocState*s=_T1A;_T3= dyn;_T4= 
_tag_fat(_T3,sizeof(struct Cyc_Core_DynamicRegion),1U);{struct _fat_ptr dyn2=Cyc_Core_alias_refptr(_T4);_T5= ts;{struct Cyc_Toc_TocStateWrap _T1C;
_T1C.dyn= dyn;_T1C.state= s;_T6= _T1C;}*_T5= _T6;_T7= ctxt;{
struct Cyc_Toc_TocStateWrap*_T1C=_T7->toc_state;struct Cyc_Toc_TocStateWrap*_T1D=ts;_T8= ctxt;_T8->toc_state= _T1D;ts= _T1C;}{
void*res;_T9= _check_fat_at_base(dyn2);_TA= _untag_fat_ptr_check_bound(_T9,sizeof(struct Cyc_Core_DynamicRegion),1U);_TB= _check_null(_TA);_TC= (struct Cyc_Core_DynamicRegion*)_TB;{struct _RegionHandle*h=& _TC->h;{struct _tuple18 _T1C;
# 119
_T1C.f0= s;_T1C.f1= arg;_TD= _T1C;}{struct _tuple18 env=_TD;{const struct _CycFn*_T1C=f;_TF= _T1C->call;_T10= (void*(*)(const struct _CycFn*self,void*,void*))_TF;_T11= h;_T12= (void*)_T11;_T13= & env;_T14= (void*)_T13;_TE= _T10(_T1C,_T12,_T14);}
res= _TE;}}_T15= _check_fat_at_base(dyn2);_T16= _untag_fat_ptr(_T15,sizeof(struct Cyc_Core_DynamicRegion),1U);_T17= (struct Cyc_Core_DynamicRegion*)_T16;
# 123
Cyc_Core_free_rckey(_T17);_T18= res;
return _T18;}}}}}struct _tuple19{struct Cyc_Toc_TocContext*f0;enum Cyc_Absyn_AggrKind f1;struct _tuple1*f2;};struct _tuple20{struct Cyc_Toc_TocState*f0;struct _tuple19*f1;};struct _tuple21{struct Cyc_Absyn_Aggrdecl*f0;void*f1;};struct _tuple21;
# 127
static void*Cyc_Toc_aggrdecl_type_body(struct _RegionHandle*d,struct _tuple20*env){struct _tuple20*_T0;struct _tuple19*_T1;struct Cyc_Toc_TocState*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;struct _tuple1*_T5;void*_T6;void**_T7;struct _tuple21**_T8;struct _tuple21*_T9;struct _tuple21 _TA;void*_TB;void*_TC;enum Cyc_Absyn_AggrKind _TD;int _TE;struct Cyc_Absyn_Aggrdecl*_TF;struct Cyc_Absyn_Aggrdecl*_T10;struct Cyc_Absyn_Aggrdecl*_T11;struct Cyc_Absyn_Aggrdecl*_T12;struct Cyc_Absyn_Aggrdecl*_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_Aggrdecl*_T15;struct Cyc_Toc_TocState*_T16;struct Cyc_Dict_Dict*_T17;struct Cyc_Toc_TocState*_T18;struct Cyc_Dict_Dict*_T19;struct Cyc_Dict_Dict _T1A;struct _tuple1*_T1B;void*_T1C;struct _tuple21*_T1D;struct _RegionHandle*_T1E;void*_T1F;struct Cyc_Toc_TocContext*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T22;void*_T23;struct Cyc_Toc_TocContext*_T24;void*_T25;_T0= env;{
# 130
struct _tuple20 _T26=*_T0;struct _tuple1*_T27;enum Cyc_Absyn_AggrKind _T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_Toc_TocState*_T2A;_T2A= _T26.f0;_T1= _T26.f1;{struct _tuple19 _T2B=*_T1;_T29= _T2B.f0;_T28= _T2B.f1;_T27= _T2B.f2;}{struct Cyc_Toc_TocState*s=_T2A;struct Cyc_Toc_TocContext*ctxt=_T29;enum Cyc_Absyn_AggrKind kind=_T28;struct _tuple1*q=_T27;_T2= s;_T3= _T2->aggrs_so_far;_T4= *_T3;_T5= q;_T6= (void*)_T5;_T7= Cyc_Dict_lookup_opt(_T4,_T6);{
struct _tuple21**v=(struct _tuple21**)_T7;
if(v==0)goto _TL8;_T8= v;_T9= *_T8;_TA= *_T9;_TB= _TA.f1;
return _TB;_TL8: _TD= kind;_TE= (int)_TD;
# 137
if(_TE!=1)goto _TLA;_TC= Cyc_Absyn_unionq_type(q);goto _TLB;_TLA: _TC= Cyc_Absyn_strctq(q);_TLB: {void*t=_TC;
struct Cyc_Absyn_Aggrdecl*ad;ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_TF= ad;_TF->kind= kind;_T10= ad;
_T10->sc= 2U;_T11= ad;
_T11->name= q;_T12= ad;
_T12->tvs= 0;_T13= ad;
_T13->impl= 0;_T14= ad;
_T14->attributes= 0;_T15= ad;
_T15->expected_mem_kind= (_Bool)0;_T16= s;_T17= _T16->aggrs_so_far;_T18= s;_T19= _T18->aggrs_so_far;_T1A= *_T19;_T1B= q;_T1C= (void*)_T1B;_T1E= d;{struct _tuple21*_T2B=_region_malloc(_T1E,0U,sizeof(struct _tuple21));
_T2B->f0= ad;_T2B->f1= t;_T1D= (struct _tuple21*)_T2B;}_T1F= (void*)_T1D;({__typeof__(Cyc_Dict_insert(_T1A,_T1C,_T1F))_T2B=Cyc_Dict_insert(_T1A,_T1C,_T1F);*_T17= _T2B;});_T20= ctxt;{struct Cyc_List_List*_T2B=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2C=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T2C->tag= 5;
_T2C->f1= ad;_T22= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2C;}_T23= (void*)_T22;({__typeof__(Cyc_Absyn_new_decl(_T23,0U))_T2C=Cyc_Absyn_new_decl(_T23,0U);_T2B->hd= _T2C;});_T24= _check_null(ctxt);_T2B->tl= _T24->result_decls;_T21= (struct Cyc_List_List*)_T2B;}_T20->result_decls= _T21;_T25= t;
return _T25;}}}}}struct _tuple20;static void*Cyc_Toc_aggrdecl_type_body(struct _RegionHandle*,struct _tuple20*);static void*Cyc_Toc_aggrdecl_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_aggrdecl_type_body((struct _RegionHandle*)a0,(struct _tuple20*)a1);}static const struct _CycFn Cyc_Toc_aggrdecl_type_body__fn={(void(*)(void))Cyc_Toc_aggrdecl_type_body__entry,(void(*)(void))Cyc_Toc_aggrdecl_type_body};
# 150
static void*Cyc_Toc_aggrdecl_type(struct Cyc_Toc_TocContext*ctxt,enum Cyc_Absyn_AggrKind kind,struct _tuple1*q){struct _tuple19 _T0;struct Cyc_Toc_TocContext*_T1;struct _tuple19*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;{struct _tuple19 _T6;
_T6.f0= ctxt;_T6.f1= kind;_T6.f2= q;_T0= _T6;}{struct _tuple19 env=_T0;_T1= ctxt;_T2= & env;_T3= (void*)_T2;_T4= & Cyc_Toc_aggrdecl_type_body__fn;_T5= 
Cyc_Toc_use_toc_state(_T1,_T3,_T4);return _T5;}}struct _tuple22{struct _fat_ptr*f0;struct _fat_ptr*f1;void*f2;};struct _tuple22;
# 157
static void*Cyc_Toc_tagged_union_field_struct(struct Cyc_Toc_TocContext*ctxt,void*t,struct _fat_ptr*f){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8;union Cyc_Absyn_AggrInfo _T9;struct _union_AggrInfo_KnownAggr _TA;unsigned _TB;void*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;struct Cyc_Absyn_Aggrdecl**_TF;struct Cyc_Absyn_Aggrdecl*_T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;struct _tuple3 _T14;struct _tuple1*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_List_List*_T17;void*_T18;int _T19;int _T1A;void*_T1B;struct Cyc_List_List*_T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr*_T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct _fat_ptr*_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_List_List*_T26;struct _tuple22*_T27;struct Cyc_Toc_TocContext*_T28;void*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct _fat_ptr _T2B;
void*_T2C=Cyc_Absyn_compress(t);struct _tuple1*_T2D;struct Cyc_Absyn_Aggrdecl*_T2E;_T0= (int*)_T2C;_T1= *_T0;if(_T1!=0)goto _TLC;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TLE;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T7= _T6->f1;_T8= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f1;_TA= _T9.KnownAggr;_TB= _TA.tag;if(_TB!=2)goto _TL10;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_TC= _T2F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_TD= _T30->f1;_TE= _TD.KnownAggr;_TF= _TE.val;{struct Cyc_Absyn_Aggrdecl*_T31=*_TF;_T2E= _T31;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T2E;_T10= ad;_T2D= _T10->name;goto _LL4;}_TL10:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T11= _T2F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T12= _T30->f1;_T13= _T12.UnknownAggr;_T14= _T13.val;_T2D= _T14.f1;}}_LL4:{struct _tuple1*name=_T2D;struct _fat_ptr*_T2F;_T15= name;{struct _tuple1 _T30=*_T15;_T2F= _T30.f1;}{struct _fat_ptr*n=_T2F;_T16= 
# 163
_check_null(ctxt);{struct Cyc_List_List*c=_T16->tagged_union_cache;_TL15: if(c!=0)goto _TL13;else{goto _TL14;}
_TL13: _T17= c;_T18= _T17->hd;{struct _tuple22*_T30=(struct _tuple22*)_T18;void*_T31;struct _fat_ptr*_T32;struct _fat_ptr*_T33;{struct _tuple22 _T34=*_T30;_T33= _T34.f0;_T32= _T34.f1;_T31= _T34.f2;}{struct _fat_ptr*n2=_T33;struct _fat_ptr*f2=_T32;void*t=_T31;_T19= 
Cyc_strptrcmp(n2,n);if(_T19!=0)goto _TL16;_T1A= Cyc_strptrcmp(f,f2);if(_T1A!=0)goto _TL16;_T1B= t;
return _T1B;_TL16:;}}_T1C= c;
# 163
c= _T1C->tl;goto _TL15;_TL14:;}{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T1F= n;
# 168
_T30.f1= *_T1F;_T1E= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1E;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T21= f;_T31.f1= *_T21;_T20= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T20;void*_T32[2];_T32[0]= & _T30;_T32[1]= & _T31;_T22= _tag_fat("_union_%s_%s",sizeof(char),13U);_T23= _tag_fat(_T32,sizeof(void*),2);_T1D= Cyc_aprintf(_T22,_T23);}}{struct _fat_ptr str=_T1D;{struct _fat_ptr*_T30=_cycalloc(sizeof(struct _fat_ptr));
*_T30= str;_T24= (struct _fat_ptr*)_T30;}t= Cyc_Absyn_strct(_T24);_T25= ctxt;{struct Cyc_List_List*_T30=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T31=_cycalloc(sizeof(struct _tuple22));
_T31->f0= n;_T31->f1= f;_T31->f2= t;_T27= (struct _tuple22*)_T31;}_T30->hd= _T27;_T28= ctxt;_T30->tl= _T28->tagged_union_cache;_T26= (struct Cyc_List_List*)_T30;}_T25->tagged_union_cache= _T26;_T29= t;
return _T29;}}}_TLE: goto _LL5;_TLC: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T2F;_T2F.tag= 0;
# 173
({__typeof__(_tag_fat("tagged_union_field_struct",sizeof(char),26U))_T30=_tag_fat("tagged_union_field_struct",sizeof(char),26U);_T2F.f1= _T30;});_T2A= _T2F;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F=_T2A;void*_T30[1];_T30[0]= & _T2F;_T2B= _tag_fat(_T30,sizeof(void*),1);Cyc_Toc_toc_impos(_T2B);};}static char _TmpG0[5U]="curr";
# 185
static struct _fat_ptr Cyc_Toc_curr_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 5U};static struct _fat_ptr*Cyc_Toc_curr_sp=(struct _fat_ptr*)& Cyc_Toc_curr_string;static char _TmpG1[4U]="tag";
static struct _fat_ptr Cyc_Toc_tag_string={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 4U};static struct _fat_ptr*Cyc_Toc_tag_sp=(struct _fat_ptr*)& Cyc_Toc_tag_string;static char _TmpG2[4U]="val";
static struct _fat_ptr Cyc_Toc_val_string={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 4U};static struct _fat_ptr*Cyc_Toc_val_sp=(struct _fat_ptr*)& Cyc_Toc_val_string;static char _TmpG3[14U]="_handler_cons";
static struct _fat_ptr Cyc_Toc__handler_cons_string={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 14U};static struct _fat_ptr*Cyc_Toc__handler_cons_sp=(struct _fat_ptr*)& Cyc_Toc__handler_cons_string;static char _TmpG4[8U]="handler";
static struct _fat_ptr Cyc_Toc_handler_string={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 8U};static struct _fat_ptr*Cyc_Toc_handler_sp=(struct _fat_ptr*)& Cyc_Toc_handler_string;static char _TmpG5[14U]="_RegionHandle";
static struct _fat_ptr Cyc_Toc__RegionHandle_string={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 14U};static struct _fat_ptr*Cyc_Toc__RegionHandle_sp=(struct _fat_ptr*)& Cyc_Toc__RegionHandle_string;static char _TmpG6[7U]="_CycFn";
static struct _fat_ptr Cyc_Toc__CycFn_string={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 7U};static struct _fat_ptr*Cyc_Toc__CycFn_sp=(struct _fat_ptr*)& Cyc_Toc__CycFn_string;static char _TmpG7[5U]="call";
static struct _fat_ptr Cyc_Toc_call_string={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 5U};static struct _fat_ptr*Cyc_Toc_call_sp=(struct _fat_ptr*)& Cyc_Toc_call_string;static char _TmpG8[5U]="code";
static struct _fat_ptr Cyc_Toc_code_string={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 5U};static struct _fat_ptr*Cyc_Toc_code_sp=(struct _fat_ptr*)& Cyc_Toc_code_string;static char _TmpG9[5U]="self";
static struct _fat_ptr Cyc_Toc_self_string={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 5U};static struct _fat_ptr*Cyc_Toc_self_sp=(struct _fat_ptr*)& Cyc_Toc_self_string;static char _TmpGA[5U]="exit";
static struct _fat_ptr Cyc_Toc_exit_string={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 5U};static struct _fat_ptr*Cyc_Toc_exit_sp=(struct _fat_ptr*)& Cyc_Toc_exit_string;static char _TmpGB[4U]="ret";
static struct _fat_ptr Cyc_Toc_ret_string={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 4U};static struct _fat_ptr*Cyc_Toc_ret_sp=(struct _fat_ptr*)& Cyc_Toc_ret_string;static char _TmpGC[7U]="_throw";
# 210 "cyclone/library/compiler/toc.cyc"
static struct _fat_ptr Cyc_Toc__throw_str={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 7U};static struct _tuple1 Cyc_Toc__throw_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_bnd={0,& Cyc_Toc__throw_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_ev;static char _TmpGD[7U]="setjmp";
static struct _fat_ptr Cyc_Toc_setjmp_str={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 7U};static struct _tuple1 Cyc_Toc_setjmp_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc_setjmp_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc_setjmp_bnd={0,& Cyc_Toc_setjmp_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc_setjmp_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc_setjmp_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc_setjmp_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc_setjmp_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc_setjmp_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc_setjmp_ev;static char _TmpGE[14U]="_push_handler";
static struct _fat_ptr Cyc_Toc__push_handler_str={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 14U};static struct _tuple1 Cyc_Toc__push_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__push_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__push_handler_bnd={0,& Cyc_Toc__push_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__push_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__push_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__push_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__push_handler_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__push_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__push_handler_ev;static char _TmpGF[13U]="_pop_handler";
static struct _fat_ptr Cyc_Toc__pop_handler_str={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 13U};static struct _tuple1 Cyc_Toc__pop_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__pop_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__pop_handler_bnd={0,& Cyc_Toc__pop_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__pop_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__pop_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__pop_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__pop_handler_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__pop_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__pop_handler_ev;static char _TmpG10[12U]="_exn_thrown";
static struct _fat_ptr Cyc_Toc__exn_thrown_str={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 12U};static struct _tuple1 Cyc_Toc__exn_thrown_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__exn_thrown_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__exn_thrown_bnd={0,& Cyc_Toc__exn_thrown_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__exn_thrown_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__exn_thrown_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__exn_thrown_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__exn_thrown_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__exn_thrown_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__exn_thrown_ev;static char _TmpG11[14U]="_npop_handler";
static struct _fat_ptr Cyc_Toc__npop_handler_str={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 14U};static struct _tuple1 Cyc_Toc__npop_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__npop_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__npop_handler_bnd={0,& Cyc_Toc__npop_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__npop_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__npop_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__npop_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__npop_handler_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__npop_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__npop_handler_ev;static char _TmpG12[9U]="_cyc_try";
static struct _fat_ptr Cyc_Toc__cyc_try_str={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 9U};static struct _tuple1 Cyc_Toc__cyc_try_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyc_try_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyc_try_bnd={0,& Cyc_Toc__cyc_try_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyc_try_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyc_try_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyc_try_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyc_try_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyc_try_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyc_try_ev;static char _TmpG13[12U]="_check_null";
static struct _fat_ptr Cyc_Toc__check_null_str={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 12U};static struct _tuple1 Cyc_Toc__check_null_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_null_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_null_bnd={0,& Cyc_Toc__check_null_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_null_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_null_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_null_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_null_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_null_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_null_ev;static char _TmpG14[28U]="_check_known_subscript_null";
static struct _fat_ptr Cyc_Toc__check_known_subscript_null_str={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 28U};static struct _tuple1 Cyc_Toc__check_known_subscript_null_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_known_subscript_null_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_known_subscript_null_bnd={0,& Cyc_Toc__check_known_subscript_null_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_known_subscript_null_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_known_subscript_null_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_known_subscript_null_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_known_subscript_null_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_known_subscript_null_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_known_subscript_null_ev;static char _TmpG15[31U]="_check_known_subscript_notnull";
static struct _fat_ptr Cyc_Toc__check_known_subscript_notnull_str={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 31U};static struct _tuple1 Cyc_Toc__check_known_subscript_notnull_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_known_subscript_notnull_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_known_subscript_notnull_bnd={0,& Cyc_Toc__check_known_subscript_notnull_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_known_subscript_notnull_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_known_subscript_notnull_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_known_subscript_notnull_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_known_subscript_notnull_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_known_subscript_notnull_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_known_subscript_notnull_ev;static char _TmpG16[21U]="_check_fat_subscript";
static struct _fat_ptr Cyc_Toc__check_fat_subscript_str={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 21U};static struct _tuple1 Cyc_Toc__check_fat_subscript_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_fat_subscript_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_fat_subscript_bnd={0,& Cyc_Toc__check_fat_subscript_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_fat_subscript_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_fat_subscript_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_fat_subscript_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_fat_subscript_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_fat_subscript_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_fat_subscript_ev;static char _TmpG17[9U]="_fat_ptr";
static struct _fat_ptr Cyc_Toc__fat_ptr_str={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 9U};static struct _tuple1 Cyc_Toc__fat_ptr_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_bnd={0,& Cyc_Toc__fat_ptr_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_ev;static char _TmpG18[9U]="_tag_fat";
static struct _fat_ptr Cyc_Toc__tag_fat_str={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 9U};static struct _tuple1 Cyc_Toc__tag_fat_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__tag_fat_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__tag_fat_bnd={0,& Cyc_Toc__tag_fat_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__tag_fat_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__tag_fat_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__tag_fat_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__tag_fat_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__tag_fat_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__tag_fat_ev;static char _TmpG19[27U]="_untag_fat_ptr_check_bound";
static struct _fat_ptr Cyc_Toc__untag_fat_ptr_check_bound_str={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 27U};static struct _tuple1 Cyc_Toc__untag_fat_ptr_check_bound_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__untag_fat_ptr_check_bound_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__untag_fat_ptr_check_bound_bnd={0,& Cyc_Toc__untag_fat_ptr_check_bound_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__untag_fat_ptr_check_bound_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__untag_fat_ptr_check_bound_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__untag_fat_ptr_check_bound_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__untag_fat_ptr_check_bound_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__untag_fat_ptr_check_bound_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__untag_fat_ptr_check_bound_ev;static char _TmpG1A[15U]="_untag_fat_ptr";
static struct _fat_ptr Cyc_Toc__untag_fat_ptr_str={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 15U};static struct _tuple1 Cyc_Toc__untag_fat_ptr_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__untag_fat_ptr_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__untag_fat_ptr_bnd={0,& Cyc_Toc__untag_fat_ptr_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__untag_fat_ptr_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__untag_fat_ptr_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__untag_fat_ptr_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__untag_fat_ptr_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__untag_fat_ptr_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__untag_fat_ptr_ev;static char _TmpG1B[19U]="_check_fat_at_base";
static struct _fat_ptr Cyc_Toc__check_fat_at_base_str={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 19U};static struct _tuple1 Cyc_Toc__check_fat_at_base_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_fat_at_base_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_fat_at_base_bnd={0,& Cyc_Toc__check_fat_at_base_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_fat_at_base_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_fat_at_base_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_fat_at_base_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_fat_at_base_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_fat_at_base_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_fat_at_base_ev;static char _TmpG1C[14U]="_get_fat_size";
static struct _fat_ptr Cyc_Toc__get_fat_size_str={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 14U};static struct _tuple1 Cyc_Toc__get_fat_size_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_fat_size_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_fat_size_bnd={0,& Cyc_Toc__get_fat_size_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_fat_size_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_fat_size_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_fat_size_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_fat_size_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_fat_size_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_fat_size_ev;static char _TmpG1D[23U]="_fat_ptr_decrease_size";
static struct _fat_ptr Cyc_Toc__fat_ptr_decrease_size_str={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 23U};static struct _tuple1 Cyc_Toc__fat_ptr_decrease_size_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_decrease_size_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_decrease_size_bnd={0,& Cyc_Toc__fat_ptr_decrease_size_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_decrease_size_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_decrease_size_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_decrease_size_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_decrease_size_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_decrease_size_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_decrease_size_ev;static char _TmpG1E[24U]="_get_zero_arr_size_char";
static struct _fat_ptr Cyc_Toc__get_zero_arr_size_char_str={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 24U};static struct _tuple1 Cyc_Toc__get_zero_arr_size_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_zero_arr_size_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_zero_arr_size_char_bnd={0,& Cyc_Toc__get_zero_arr_size_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_zero_arr_size_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_zero_arr_size_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_zero_arr_size_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_zero_arr_size_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_zero_arr_size_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_zero_arr_size_char_ev;static char _TmpG1F[25U]="_get_zero_arr_size_other";
static struct _fat_ptr Cyc_Toc__get_zero_arr_size_other_str={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 25U};static struct _tuple1 Cyc_Toc__get_zero_arr_size_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_zero_arr_size_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_zero_arr_size_other_bnd={0,& Cyc_Toc__get_zero_arr_size_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_zero_arr_size_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_zero_arr_size_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_zero_arr_size_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_zero_arr_size_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_zero_arr_size_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_zero_arr_size_other_ev;static char _TmpG20[14U]="_fat_ptr_plus";
static struct _fat_ptr Cyc_Toc__fat_ptr_plus_str={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 14U};static struct _tuple1 Cyc_Toc__fat_ptr_plus_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_plus_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_plus_bnd={0,& Cyc_Toc__fat_ptr_plus_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_plus_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_plus_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_plus_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_plus_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_plus_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_plus_ev;static char _TmpG21[20U]="_zero_arr_plus_char";
static struct _fat_ptr Cyc_Toc__zero_arr_plus_char_str={(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 20U};static struct _tuple1 Cyc_Toc__zero_arr_plus_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_plus_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_plus_char_bnd={0,& Cyc_Toc__zero_arr_plus_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_plus_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_plus_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_plus_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_plus_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_plus_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_plus_char_ev;static char _TmpG22[21U]="_zero_arr_plus_other";
static struct _fat_ptr Cyc_Toc__zero_arr_plus_other_str={(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 21U};static struct _tuple1 Cyc_Toc__zero_arr_plus_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_plus_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_plus_other_bnd={0,& Cyc_Toc__zero_arr_plus_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_plus_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_plus_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_plus_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_plus_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_plus_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_plus_other_ev;static char _TmpG23[22U]="_fat_ptr_inplace_plus";
static struct _fat_ptr Cyc_Toc__fat_ptr_inplace_plus_str={(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 22U};static struct _tuple1 Cyc_Toc__fat_ptr_inplace_plus_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_inplace_plus_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_inplace_plus_bnd={0,& Cyc_Toc__fat_ptr_inplace_plus_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_inplace_plus_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_inplace_plus_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_inplace_plus_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_inplace_plus_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_inplace_plus_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_inplace_plus_ev;static char _TmpG24[28U]="_zero_arr_inplace_plus_char";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_char_str={(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 28U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_char_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_char_ev;static char _TmpG25[29U]="_zero_arr_inplace_plus_other";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_other_str={(unsigned char*)_TmpG25,(unsigned char*)_TmpG25,(unsigned char*)_TmpG25 + 29U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_other_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_other_ev;static char _TmpG26[27U]="_fat_ptr_inplace_plus_post";
static struct _fat_ptr Cyc_Toc__fat_ptr_inplace_plus_post_str={(unsigned char*)_TmpG26,(unsigned char*)_TmpG26,(unsigned char*)_TmpG26 + 27U};static struct _tuple1 Cyc_Toc__fat_ptr_inplace_plus_post_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_inplace_plus_post_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_inplace_plus_post_bnd={0,& Cyc_Toc__fat_ptr_inplace_plus_post_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_inplace_plus_post_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_inplace_plus_post_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_inplace_plus_post_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_inplace_plus_post_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_inplace_plus_post_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_inplace_plus_post_ev;static char _TmpG27[33U]="_zero_arr_inplace_plus_post_char";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_post_char_str={(unsigned char*)_TmpG27,(unsigned char*)_TmpG27,(unsigned char*)_TmpG27 + 33U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_post_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_post_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_post_char_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_post_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_post_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_post_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_post_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_post_char_ev;static char _TmpG28[34U]="_zero_arr_inplace_plus_post_other";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_post_other_str={(unsigned char*)_TmpG28,(unsigned char*)_TmpG28,(unsigned char*)_TmpG28 + 34U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_post_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_post_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_post_other_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_post_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_post_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_post_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_post_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_post_other_ev;static char _TmpG29[10U]="_cycalloc";
static struct _fat_ptr Cyc_Toc__cycalloc_str={(unsigned char*)_TmpG29,(unsigned char*)_TmpG29,(unsigned char*)_TmpG29 + 10U};static struct _tuple1 Cyc_Toc__cycalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cycalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cycalloc_bnd={0,& Cyc_Toc__cycalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cycalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cycalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cycalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cycalloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cycalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cycalloc_ev;static char _TmpG2A[11U]="_cyccalloc";
static struct _fat_ptr Cyc_Toc__cyccalloc_str={(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A + 11U};static struct _tuple1 Cyc_Toc__cyccalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyccalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyccalloc_bnd={0,& Cyc_Toc__cyccalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyccalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyccalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyccalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyccalloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyccalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyccalloc_ev;static char _TmpG2B[17U]="_cycalloc_atomic";
static struct _fat_ptr Cyc_Toc__cycalloc_atomic_str={(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B + 17U};static struct _tuple1 Cyc_Toc__cycalloc_atomic_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cycalloc_atomic_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cycalloc_atomic_bnd={0,& Cyc_Toc__cycalloc_atomic_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cycalloc_atomic_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cycalloc_atomic_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cycalloc_atomic_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cycalloc_atomic_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cycalloc_atomic_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cycalloc_atomic_ev;static char _TmpG2C[18U]="_cyccalloc_atomic";
static struct _fat_ptr Cyc_Toc__cyccalloc_atomic_str={(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C + 18U};static struct _tuple1 Cyc_Toc__cyccalloc_atomic_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyccalloc_atomic_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyccalloc_atomic_bnd={0,& Cyc_Toc__cyccalloc_atomic_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyccalloc_atomic_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyccalloc_atomic_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyccalloc_atomic_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyccalloc_atomic_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyccalloc_atomic_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyccalloc_atomic_ev;static char _TmpG2D[15U]="_region_malloc";
static struct _fat_ptr Cyc_Toc__region_malloc_str={(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D + 15U};static struct _tuple1 Cyc_Toc__region_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_malloc_bnd={0,& Cyc_Toc__region_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_malloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_malloc_ev;static char _TmpG2E[15U]="_region_calloc";
static struct _fat_ptr Cyc_Toc__region_calloc_str={(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E + 15U};static struct _tuple1 Cyc_Toc__region_calloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_calloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_calloc_bnd={0,& Cyc_Toc__region_calloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_calloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_calloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_calloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_calloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_calloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_calloc_ev;static char _TmpG2F[16U]="_region_vmalloc";
static struct _fat_ptr Cyc_Toc__region_vmalloc_str={(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F + 16U};static struct _tuple1 Cyc_Toc__region_vmalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_vmalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_vmalloc_bnd={0,& Cyc_Toc__region_vmalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_vmalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_vmalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_vmalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_vmalloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_vmalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_vmalloc_ev;static char _TmpG30[14U]="_aqual_malloc";
static struct _fat_ptr Cyc_Toc__aqual_malloc_str={(unsigned char*)_TmpG30,(unsigned char*)_TmpG30,(unsigned char*)_TmpG30 + 14U};static struct _tuple1 Cyc_Toc__aqual_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__aqual_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__aqual_malloc_bnd={0,& Cyc_Toc__aqual_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__aqual_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__aqual_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__aqual_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__aqual_malloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__aqual_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__aqual_malloc_ev;static char _TmpG31[14U]="_aqual_calloc";
static struct _fat_ptr Cyc_Toc__aqual_calloc_str={(unsigned char*)_TmpG31,(unsigned char*)_TmpG31,(unsigned char*)_TmpG31 + 14U};static struct _tuple1 Cyc_Toc__aqual_calloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__aqual_calloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__aqual_calloc_bnd={0,& Cyc_Toc__aqual_calloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__aqual_calloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__aqual_calloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__aqual_calloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__aqual_calloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__aqual_calloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__aqual_calloc_ev;static char _TmpG32[20U]="_fast_region_malloc";
static struct _fat_ptr Cyc_Toc__fast_region_malloc_str={(unsigned char*)_TmpG32,(unsigned char*)_TmpG32,(unsigned char*)_TmpG32 + 20U};static struct _tuple1 Cyc_Toc__fast_region_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fast_region_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fast_region_malloc_bnd={0,& Cyc_Toc__fast_region_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fast_region_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fast_region_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fast_region_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fast_region_malloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fast_region_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fast_region_malloc_ev;static char _TmpG33[13U]="_check_times";
static struct _fat_ptr Cyc_Toc__check_times_str={(unsigned char*)_TmpG33,(unsigned char*)_TmpG33,(unsigned char*)_TmpG33 + 13U};static struct _tuple1 Cyc_Toc__check_times_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_times_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_times_bnd={0,& Cyc_Toc__check_times_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_times_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_times_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_times_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_times_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_times_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_times_ev;static char _TmpG34[12U]="_new_region";
static struct _fat_ptr Cyc_Toc__new_region_str={(unsigned char*)_TmpG34,(unsigned char*)_TmpG34,(unsigned char*)_TmpG34 + 12U};static struct _tuple1 Cyc_Toc__new_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__new_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__new_region_bnd={0,& Cyc_Toc__new_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__new_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__new_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__new_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__new_region_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__new_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__new_region_ev;static char _TmpG35[13U]="_push_region";
static struct _fat_ptr Cyc_Toc__push_region_str={(unsigned char*)_TmpG35,(unsigned char*)_TmpG35,(unsigned char*)_TmpG35 + 13U};static struct _tuple1 Cyc_Toc__push_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__push_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__push_region_bnd={0,& Cyc_Toc__push_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__push_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__push_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__push_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__push_region_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__push_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__push_region_ev;static char _TmpG36[12U]="_pop_region";
static struct _fat_ptr Cyc_Toc__pop_region_str={(unsigned char*)_TmpG36,(unsigned char*)_TmpG36,(unsigned char*)_TmpG36 + 12U};static struct _tuple1 Cyc_Toc__pop_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__pop_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__pop_region_bnd={0,& Cyc_Toc__pop_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__pop_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__pop_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__pop_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__pop_region_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__pop_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__pop_region_ev;static char _TmpG37[19U]="_throw_arraybounds";
static struct _fat_ptr Cyc_Toc__throw_arraybounds_str={(unsigned char*)_TmpG37,(unsigned char*)_TmpG37,(unsigned char*)_TmpG37 + 19U};static struct _tuple1 Cyc_Toc__throw_arraybounds_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_arraybounds_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_arraybounds_bnd={0,& Cyc_Toc__throw_arraybounds_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_arraybounds_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_arraybounds_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_arraybounds_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_arraybounds_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_arraybounds_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_arraybounds_ev;static char _TmpG38[13U]="_throw_match";
static struct _fat_ptr Cyc_Toc__throw_match_str={(unsigned char*)_TmpG38,(unsigned char*)_TmpG38,(unsigned char*)_TmpG38 + 13U};static struct _tuple1 Cyc_Toc__throw_match_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_match_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_match_bnd={0,& Cyc_Toc__throw_match_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_match_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_match_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_match_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_match_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_match_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_match_ev;static char _TmpG39[9U]="_rethrow";
static struct _fat_ptr Cyc_Toc__rethrow_str={(unsigned char*)_TmpG39,(unsigned char*)_TmpG39,(unsigned char*)_TmpG39 + 9U};static struct _tuple1 Cyc_Toc__rethrow_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__rethrow_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__rethrow_bnd={0,& Cyc_Toc__rethrow_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__rethrow_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__rethrow_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__rethrow_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__rethrow_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__rethrow_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__rethrow_ev;static char _TmpG3A[14U]="_throw_assert";
static struct _fat_ptr Cyc_Toc__throw_assert_str={(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A + 14U};static struct _tuple1 Cyc_Toc__throw_assert_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_assert_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_assert_bnd={0,& Cyc_Toc__throw_assert_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_assert_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_assert_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_assert_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_assert_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_assert_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_assert_ev;
# 261
static struct Cyc_Absyn_Tqual Cyc_Toc_mt_tq={(_Bool)0,(_Bool)0,(_Bool)0,(_Bool)0,0U};
# 263
static struct Cyc_Absyn_Exp*Cyc_Toc_deep_copy(struct Cyc_Absyn_Exp*e){_Bool _T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;_T0= (_Bool)1;_T1= e;_T2= Cyc_Tcutil_deep_copy_exp(_T0,_T1);return _T2;}
# 265
void*Cyc_Toc_void_star_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Tqual _T6;void*_T7;void*_T8;struct Cyc_Toc_TocContext*_T9;void*_TA;_T0= 
_check_null(ctxt);_T1= _T0->void_star_type_cache;if(_T1!=0)goto _TL18;_T2= ctxt;_T3= Cyc_Absyn_void_type;_T4= Cyc_Absyn_heap_rgn_type;_T5= Cyc_Absyn_al_qual_type;_T6= 
Cyc_Absyn_empty_tqual(0U);_T7= Cyc_Absyn_false_type;_T8= Cyc_Absyn_false_type;({__typeof__(Cyc_Absyn_star_type(_T3,_T4,_T5,_T6,_T7,_T8))_TB=Cyc_Absyn_star_type(_T3,_T4,_T5,_T6,_T7,_T8);_T2->void_star_type_cache= _TB;});goto _TL19;_TL18: _TL19: _T9= ctxt;_TA= _T9->void_star_type_cache;
return _TA;}
# 270
static void*Cyc_Toc_fat_ptr_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;struct _tuple1*_T3;union Cyc_Absyn_AggrInfo _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->fat_ptr_type_cache;if(_T1!=0)goto _TL1A;_T2= ctxt;_T3= & Cyc_Toc__fat_ptr_pr;_T4= 
Cyc_Absyn_UnknownAggr(0U,_T3,0);({__typeof__(Cyc_Absyn_aggr_type(_T4,0))_T7=Cyc_Absyn_aggr_type(_T4,0);_T2->fat_ptr_type_cache= _T7;});goto _TL1B;_TL1A: _TL1B: _T5= ctxt;_T6= _T5->fat_ptr_type_cache;
return _T6;}
# 276
static void*Cyc_Toc_fn_value_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->fn_value_type_cache;if(_T1!=0)goto _TL1C;_T2= ctxt;_T3= 
Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);_T4= Cyc_Absyn_const_tqual(0U);({__typeof__(Cyc_Absyn_cstar_type(_T3,_T4))_T7=Cyc_Absyn_cstar_type(_T3,_T4);_T2->fn_value_type_cache= _T7;});goto _TL1D;_TL1C: _TL1D: _T5= ctxt;_T6= _T5->fn_value_type_cache;
return _T6;}
# 281
static void*Cyc_Toc_rgn_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->rgn_type_cache;if(_T1!=0)goto _TL1E;_T2= ctxt;_T3= 
Cyc_Absyn_strct(Cyc_Toc__RegionHandle_sp);_T4= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(_T3,_T4))_T7=Cyc_Absyn_cstar_type(_T3,_T4);_T2->rgn_type_cache= _T7;});goto _TL1F;_TL1E: _TL1F: _T5= ctxt;_T6= _T5->rgn_type_cache;
return _T6;}
# 286
static void*Cyc_Toc_aqualt_type(struct Cyc_Toc_TocContext*ctxt){void*_T0;_T0= Cyc_Absyn_uint_type;return _T0;}
static struct Cyc_Absyn_Exp*Cyc_Toc_aliasable_qual_exp(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;struct Cyc_Toc_TocContext*_T5;struct Cyc_Absyn_Exp*_T6;_T0= 
_check_null(ctxt);_T1= _T0->aliasable_qual_exp_cache;if(_T1!=0)goto _TL20;_T2= ctxt;_T3= 
Cyc_Absyn_uint_exp(0U,0U);_T4= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T3,_T4))_T7=Cyc_Absyn_set_type(_T3,_T4);_T2->aliasable_qual_exp_cache= _T7;});goto _TL21;_TL20: _TL21: _T5= ctxt;_T6= _T5->aliasable_qual_exp_cache;
return _T6;}
# 292
static struct Cyc_Absyn_Stmt*Cyc_Toc_skip_stmt_dl (void){struct Cyc_Absyn_Stmt*_T0;_T0= Cyc_Absyn_skip_stmt(0U);return _T0;}struct _tuple23{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};struct _tuple23;
# 294
static struct _tuple23*Cyc_Toc_make_field(struct _fat_ptr*name,struct Cyc_Absyn_Exp*e){struct _tuple23*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T2;{struct _tuple23*_T3=_cycalloc(sizeof(struct _tuple23));{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_FieldName_Absyn_Designator_struct));_T5->tag= 1;
_T5->f1= name;_T2= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T5;}_T4->hd= (void*)_T2;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f0= _T1;_T3->f1= e;_T0= (struct _tuple23*)_T3;}return _T0;}
# 298
static struct Cyc_Absyn_Exp*Cyc_Toc_fncall_exp_dl(struct Cyc_Absyn_Exp*f,struct _fat_ptr args){struct Cyc_Absyn_Exp*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_Exp*_T2;_T0= f;_T1= 
Cyc_List_from_array(args);_T2= Cyc_Absyn_fncall_exp(_T0,_T1,0U);return _T2;}
# 301
static struct Cyc_Absyn_Exp*Cyc_Toc_cast_it(void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3;enum Cyc_Absyn_Coercion _T4;struct Cyc_Absyn_Exp*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;_Bool _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;_T0= e;{
void*_TC=_T0->r;struct Cyc_Absyn_Exp*_TD;_T1= (int*)_TC;_T2= *_T1;if(_T2!=14)goto _TL22;_T3= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TC;_T4= _T3->f4;if(_T4!=Cyc_Absyn_No_coercion)goto _TL24;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TE=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TC;_TD= _TE->f2;}{struct Cyc_Absyn_Exp*e=_TD;_T5= 
# 304
Cyc_Toc_cast_it(t,e);return _T5;}_TL24: goto _LL3;_TL22: _LL3: _T6= t;_T7= e;_T8= (_Bool)0;_T9= 
# 306
Cyc_Absyn_cast_exp(_T6,_T7,_T8,1U,0U);_TA= t;_TB= Cyc_Absyn_set_type(_T9,_TA);return _TB;;}}struct _tuple1;
# 310
struct Cyc_Absyn_Exp*Cyc_Toc_get_exn_thrown_expression(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Absyn_Exp*_T1;uintptr_t _T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct _tuple1*_T6;struct _tuple1*_T7;struct Cyc_List_List*_T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct _tuple1*_TB;struct _fat_ptr*_TC;struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T13;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T14;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Toc_TocContext*_T17;struct Cyc_Session_Session*_T18;struct Cyc_Absyn_Tqual _T19;void*_T1A;_Bool _T1B;void*_T1C;struct Cyc_Absyn_Tqual _T1D;struct Cyc_Toc_TocContext*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T20;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T21;struct Cyc_Toc_TocContext*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;_T0= 
# 312
_check_null(ctxt);_T1= _T0->get_exn_thrown_exp_cache;_T2= (uintptr_t)_T1;if(!_T2)goto _TL26;_T3= ctxt;_T4= _T3->get_exn_thrown_exp_cache;_T5= 
Cyc_Toc_deep_copy(_T4);return _T5;_TL26: {
struct _tuple1*qv;qv= _cycalloc(sizeof(struct _tuple1));_T6= qv;_T6->f0.Abs_n.tag= 1U;_T7= qv;{void*_T28[1];{struct _fat_ptr*_T29=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("Core",sizeof(char),5U))_T2A=_tag_fat("Core",sizeof(char),5U);*_T29= _T2A;});_T9= (struct _fat_ptr*)_T29;}_T28[0]= (void*)_T9;_TA= _tag_fat(_T28,sizeof(void*),1);_T8= Cyc_List_list(_TA);}_T7->f0.Abs_n.val= _T8;_TB= qv;{struct _fat_ptr*_T28=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("get_exn_thrown",sizeof(char),15U))_T29=_tag_fat("get_exn_thrown",sizeof(char),15U);*_T28= _T29;});_TC= (struct _fat_ptr*)_T28;}_TB->f1= _TC;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T28=_cycalloc(sizeof(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct));_T28->tag= 0;
_T28->f1= qv;_TD= (struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T28;}{void*bnd=(void*)_TD;
struct Cyc_Absyn_Exp*fnname;fnname= _cycalloc(sizeof(struct Cyc_Absyn_Exp));_TE= fnname;_TE->topt= 0;_TF= fnname;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T28=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T28->tag= 1;_T28->f1= bnd;_T10= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T28;}_TF->r= (void*)_T10;_T11= fnname;_T11->loc= 0U;_T12= fnname;_T13= & Cyc_Absyn_EmptyAnnot_val;_T14= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T13;_T12->annot= (void*)_T14;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T28=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T28->tag= 10;
_T28->f1= fnname;_T28->f2= 0;_T28->f3= 0;_T28->f4= (_Bool)0;_T15= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T28;}{void*fncall_re=(void*)_T15;_T16= fnname;_T17= ctxt;_T18= _T17->sess;_T19= Cyc_Toc_mt_tq;_T1A= 
Cyc_Toc_void_star_type(ctxt);_T1B= (_Bool)0;_T1C= Cyc_Absyn_function_type(_T18,0,0,_T19,_T1A,0,_T1B,0,0,0,0,0,0,0,0);_T1D= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(_T1C,_T1D))_T28=Cyc_Absyn_cstar_type(_T1C,_T1D);_T16->topt= _T28;});_T1E= ctxt;{struct Cyc_Absyn_Exp*_T28=_cycalloc(sizeof(struct Cyc_Absyn_Exp));
# 321
_T28->topt= 0;_T28->r= fncall_re;_T28->loc= 0U;_T20= & Cyc_Absyn_EmptyAnnot_val;_T21= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T20;_T28->annot= (void*)_T21;_T1F= (struct Cyc_Absyn_Exp*)_T28;}_T1E->get_exn_thrown_exp_cache= _T1F;_T22= ctxt;_T23= _T22->get_exn_thrown_exp_cache;_T24= 
_check_null(_T23);({__typeof__(Cyc_Toc_void_star_type(ctxt))_T28=Cyc_Toc_void_star_type(ctxt);_T24->topt= _T28;});_T25= ctxt;_T26= _T25->get_exn_thrown_exp_cache;_T27= 
_check_null(_T26);return _T27;}}}}
# 328
static void*Cyc_Toc_cast_it_r(void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T2->tag= 14;_T2->f1= t;_T2->f2= e;_T2->f3= (_Bool)0;_T2->f4= 1U;_T0= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_deref_exp_r(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct));_T2->tag= 20;_T2->f1= e;_T0= (struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_subscript_exp_r(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct));_T2->tag= 23;_T2->f1= e1;_T2->f2= e2;_T0= (struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_stmt_exp_r(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T2->tag= 36;_T2->f1= s;_T0= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_sizeoftype_exp_r(void*t){struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T2->tag= 17;_T2->f1= t;_T0= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_fncall_exp_r(struct Cyc_Absyn_Exp*e,struct _fat_ptr es){struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T2->tag= 10;
_T2->f1= e;({__typeof__(Cyc_List_from_array(es))_T3=Cyc_List_from_array(es);_T2->f2= _T3;});_T2->f3= 0;_T2->f4= (_Bool)1;_T0= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 336
static void*Cyc_Toc_seq_stmt_r(struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2){struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T0;void*_T1;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T2->tag= 2;_T2->f1= s1;_T2->f2= s2;_T0= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_conditional_exp_r(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3){struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct));_T2->tag= 6;
_T2->f1= e1;_T2->f2= e2;_T2->f3= e3;_T0= (struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 340
static void*Cyc_Toc_aggrmember_exp_r(struct Cyc_Absyn_Exp*e,struct _fat_ptr*n){struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T2->tag= 21;
_T2->f1= e;_T2->f2= n;_T2->f3= (_Bool)0;_T2->f4= (_Bool)0;_T0= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 343
static void*Cyc_Toc_unresolvedmem_exp_r(struct Cyc_Core_Opt*tdopt,struct Cyc_List_List*ds){struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T2->tag= 35;
# 345
_T2->f1= tdopt;_T2->f2= ds;_T0= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 347
static void*Cyc_Toc_goto_stmt_r(struct _fat_ptr*v){struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T0;void*_T1;{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct));_T2->tag= 8;_T2->f1= v;_T0= (struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 349
static void*Cyc_Toc_zero_exp (void){struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T2->tag= 0;_T2->f1.Int_c.tag= 5U;_T2->f1.Int_c.val.f0= 0U;_T2->f1.Int_c.val.f1= 0;_T0= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 353
static struct Cyc_Absyn_Exp*Cyc_Toc_member_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,unsigned loc){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=20)goto _TL28;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f1;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= 
# 356
Cyc_Absyn_aggrarrow_exp(e1,f,loc);return _T3;}_TL28: _T4= 
# 358
Cyc_Absyn_aggrmember_exp(e,f,loc);return _T4;;}}
# 363
static struct Cyc_Absyn_Exp*Cyc_Toc_get_curr(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;_T0= 
Cyc_Toc_member_exp(e,Cyc_Toc_curr_sp,0U);_T1= Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T2= Cyc_Absyn_set_type(_T0,_T1);return _T2;}
# 367
static _Bool Cyc_Toc_isCharStar(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_PtrInfo _T5;void*_T6;_Bool _T7;_Bool _T8;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T9=Cyc_Absyn_compress(_T2);struct Cyc_Absyn_PtrInfo _TA;_T3= (int*)_T9;_T4= *_T3;if(_T4!=4)goto _TL2A;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_TA= _TB->f1;}{struct Cyc_Absyn_PtrInfo pi=_TA;_T5= pi;_T6= _T5.elt_type;_T7= 
# 370
Cyc_Tcutil_is_char_type(_T6);return _T7;}_TL2A: _T8= (_Bool)0;
# 372
return _T8;;}}
# 381
static _Bool Cyc_Toc_is_zero(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Null_c _T5;unsigned _T6;_Bool _T7;_Bool _T8;struct Cyc_Session_Session*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple23*_TC;struct _tuple23 _TD;struct Cyc_Absyn_Exp*_TE;_Bool _TF;_Bool _T10;struct Cyc_List_List*_T11;_Bool _T12;_Bool _T13;_T0= e;{
void*_T14=_T0->r;struct Cyc_List_List*_T15;struct Cyc_Absyn_Exp*_T16;_T1= (int*)_T14;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T14;_T4= _T3->f1;_T5= _T4.Null_c;_T6= _T5.tag;if(_T6!=1)goto _TL2D;_T7= (_Bool)1;
# 384
return _T7;_TL2D: goto _LLF;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T14;_T16= _T17->f2;}{struct Cyc_Absyn_Exp*e1=_T16;_T8= 
# 386
Cyc_Toc_is_zero(sess,e1);return _T8;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T14;_T15= _T17->f1;}{struct Cyc_List_List*dles=_T15;_T15= dles;goto _LL8;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T14;_T15= _T17->f3;}_LL8: {struct Cyc_List_List*dles=_T15;_T15= dles;goto _LLA;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T14;_T15= _T17->f3;}_LLA: {struct Cyc_List_List*dles=_T15;_T15= dles;goto _LLC;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T14;_T15= _T17->f2;}_LLC: {struct Cyc_List_List*dles=_T15;_T15= dles;goto _LLE;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T17=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T14;_T15= _T17->f2;}_LLE: {struct Cyc_List_List*dles=_T15;
# 396
_TL32: if(dles!=0)goto _TL30;else{goto _TL31;}
_TL30: _T9= sess;_TA= dles;_TB= _TA->hd;_TC= (struct _tuple23*)_TB;_TD= *_TC;_TE= _TD.f1;_TF= Cyc_Toc_is_zero(_T9,_TE);if(_TF)goto _TL33;else{goto _TL35;}
_TL35: _T10= (_Bool)0;return _T10;_TL33: _T11= dles;
# 396
dles= _T11->tl;goto _TL32;_TL31: _T12= (_Bool)1;
# 399
return _T12;}default: _LLF: _T13= 
# 401
Cyc_Tcutil_is_zero(sess,e);return _T13;};}}
# 406
static struct _fat_ptr Cyc_Toc_collapse_qvar(struct _fat_ptr*s,struct _tuple1*x){struct _tuple1*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;union Cyc_Absyn_Nmspace _T6;struct _union_Nmspace_Abs_n _T7;union Cyc_Absyn_Nmspace _T8;struct _union_Nmspace_C_n _T9;struct _fat_ptr _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct _fat_ptr*_TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct _fat_ptr*_T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _RegionHandle*_T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr*_T1C;union Cyc_Absyn_Nmspace _T1D;_T0= x;{struct _tuple1 _T1E=*_T0;_T1D= _T1E.f0;_T1C= _T1E.f1;}{union Cyc_Absyn_Nmspace ns=_T1D;struct _fat_ptr*v=_T1C;struct Cyc_List_List*_T1E;_T1= ns;_T2= _T1.Abs_n;_T3= _T2.tag;switch(_T3){case 4: _T1E= 0;goto _LL7;case 2: _T4= ns;_T5= _T4.Rel_n;_T1E= _T5.val;_LL7: {struct Cyc_List_List*vs=_T1E;_T1E= vs;goto _LL9;}case 1: _T6= ns;_T7= _T6.Abs_n;_T1E= _T7.val;_LL9: {struct Cyc_List_List*vs=_T1E;_T1E= vs;goto _LLB;}default: _T8= ns;_T9= _T8.C_n;_T1E= _T9.val;_LLB: {struct Cyc_List_List*vs=_T1E;
# 418
if(vs!=0)goto _TL37;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_TC= s;
_T1F.f1= *_TC;_TB= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_TB;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_TE= v;_T20.f1= *_TE;_TD= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TD;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_TF= _tag_fat("%s_%s_struct",sizeof(char),13U);_T10= _tag_fat(_T21,sizeof(void*),2);_TA= Cyc_aprintf(_TF,_T10);}}return _TA;_TL37: {struct _RegionHandle _T1F=_new_region(0U,"r");struct _RegionHandle*r=& _T1F;_push_region(r);{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T13= s;
# 421
_T20.f1= *_T13;_T12= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T12;{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;_T15= r;_T16= vs;_T17= _tag_fat("_",sizeof(char),2U);({__typeof__(Cyc_rstr_sepstr(_T15,_T16,_T17))_T22=Cyc_rstr_sepstr(_T15,_T16,_T17);_T21.f1= _T22;});_T14= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_T14;{struct Cyc_String_pa_PrintArg_struct _T22;_T22.tag= 0;_T19= v;_T22.f1= *_T19;_T18= _T22;}{struct Cyc_String_pa_PrintArg_struct _T22=_T18;void*_T23[3];_T23[0]= & _T20;_T23[1]= & _T21;_T23[2]= & _T22;_T1A= _tag_fat("%s_%s_%s_struct",sizeof(char),16U);_T1B= _tag_fat(_T23,sizeof(void*),3);_T11= Cyc_aprintf(_T1A,_T1B);}}}{struct _fat_ptr _T20=_T11;_npop_handler(0);return _T20;}_pop_region();}}};}}struct _tuple24{struct Cyc_Toc_TocContext*f0;struct _tuple1*f1;struct _tuple1*f2;};struct _tuple25{struct Cyc_Toc_TocState*f0;struct _tuple24*f1;};struct _try_env8E{int exit;struct _tuple1*ret;struct Cyc_Dict_Dict**v0;struct _tuple17**v1;};static void _try_body8E(void*env_void){void*_T0;struct _try_env8E*_T1;struct Cyc_Dict_Dict**_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;const struct _CycFn*_T5;struct _try_env8E*_T6;struct _tuple17**_T7;struct _tuple17*_T8;void*_T9;void*_TA;struct _try_env8E*_TB;struct _try_env8E*_TC;_T0= env_void;{struct _try_env8E*env=(struct _try_env8E*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= *_T3;_T5= & Cyc_Toc_qvar_tag_cmp__fn;_T6= env;_T7= _T6->v1;_T8= *_T7;_T9= (void*)_T8;_TA= Cyc_Dict_lookup_other(_T4,_T5,_T9);{struct _tuple1*_TD=(struct _tuple1*)_TA;_npop_handler(0);_TB= env;_TB->ret= _TD;_TC= env;_TC->exit= 1;return;}_pop_handler();}}
# 431
static struct _tuple1*Cyc_Toc_collapse_qvars_body(struct _RegionHandle*d,struct _tuple25*env){struct _tuple25*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple24*_T2;struct _tuple17*_T3;struct _tuple17*_T4;void(*_T5)(void*env_void);struct _try_env8E*_T6;int _T7;void*_T8;char**_T9;char*_TA;char*_TB;struct _RegionHandle*_TC;struct _tuple17*_TD;struct _tuple17*_TE;struct _tuple1*_TF;struct _tuple1*_T10;struct _tuple1*_T11;struct _fat_ptr*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict _T15;struct _tuple17*_T16;void*_T17;struct _tuple1*_T18;void*_T19;struct _tuple1*_T1A;int _T1B;struct _tuple1*_T1C;_T0= env;{
# 433
struct _tuple25 _T1D=*_T0;struct _tuple24*_T1E;struct Cyc_Dict_Dict*_T1F;_T1= _T1D.f0;{struct Cyc_Toc_TocState _T20=*_T1;_T1F= _T20.qvar_tags;}_T1E= _T1D.f1;{struct Cyc_Dict_Dict*qvs=_T1F;struct _tuple24*pair=_T1E;_T2= pair;{
struct _tuple24 _T20=*_T2;struct _tuple1*_T21;struct _tuple1*_T22;struct Cyc_Toc_TocContext*_T23;_T23= _T20.f0;_T22= _T20.f1;_T21= _T20.f2;{struct Cyc_Toc_TocContext*ctxt=_T23;struct _tuple1*fieldname=_T22;struct _tuple1*dtname=_T21;
struct _tuple17*lookup_pair;lookup_pair= _cycalloc(sizeof(struct _tuple17));_T3= lookup_pair;_T3->f0= fieldname;_T4= lookup_pair;_T4->f1= dtname;{struct _try_env8E _T24;_T24.exit= 0;_T24.v0= & qvs;_T24.v1= & lookup_pair;_T5= _try_body8E;_T6= & _T24;_T7= _cyc_try(_T5,_T6);if(!_T7)goto _TL39;_T8= Cyc_Core_get_exn_thrown();{void*_T25=(void*)_T8;void*_T26;_T9= (char**)_T25;_TA= *_T9;_TB= Cyc_Dict_Absent;if(_TA!=_TB)goto _TL3B;{
# 440
struct _tuple17*new_pair;_TC= d;new_pair= _region_malloc(_TC,0U,sizeof(struct _tuple17));_TD= new_pair;_TD->f0= fieldname;_TE= new_pair;_TE->f1= dtname;{struct _fat_ptr*_T27;union Cyc_Absyn_Nmspace _T28;_TF= fieldname;{struct _tuple1 _T29=*_TF;_T28= _T29.f0;_T27= _T29.f1;}{union Cyc_Absyn_Nmspace nmspace=_T28;struct _fat_ptr*fieldvar=_T27;
# 442
struct _fat_ptr newvar=Cyc_Toc_collapse_qvar(fieldvar,dtname);
struct _tuple1*res;res= _cycalloc(sizeof(struct _tuple1));_T10= res;_T10->f0= nmspace;_T11= res;{struct _fat_ptr*_T29=_cycalloc(sizeof(struct _fat_ptr));*_T29= newvar;_T12= (struct _fat_ptr*)_T29;}_T11->f1= _T12;_T13= qvs;_T14= qvs;_T15= *_T14;_T16= new_pair;_T17= (void*)_T16;_T18= res;_T19= (void*)_T18;
({__typeof__(Cyc_Dict_insert(_T15,_T17,_T19))_T29=Cyc_Dict_insert(_T15,_T17,_T19);*_T13= _T29;});_T1A= res;
return _T1A;}}}_TL3B: _T26= _T25;{void*exn=_T26;_rethrow(exn);};}goto _TL3A;_TL39: _T1B= _T24.exit;if(_T1B!=1)goto _TL3D;_T1C= _T24.ret;return _T1C;_TL3D: _TL3A:;}}}}}}struct _tuple25;static struct _tuple1*Cyc_Toc_collapse_qvars_body(struct _RegionHandle*,struct _tuple25*);static void*Cyc_Toc_collapse_qvars_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_collapse_qvars_body((struct _RegionHandle*)a0,(struct _tuple25*)a1);}static const struct _CycFn Cyc_Toc_collapse_qvars_body__fn={(void(*)(void))Cyc_Toc_collapse_qvars_body__entry,(void(*)(void))Cyc_Toc_collapse_qvars_body};
# 448
static struct _tuple1*Cyc_Toc_collapse_qvars(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*fieldname,struct _tuple1*dtname){struct _tuple24 _T0;struct Cyc_Toc_TocContext*_T1;struct _tuple24*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;struct _tuple1*_T6;{struct _tuple24 _T7;
_T7.f0= ctxt;_T7.f1= fieldname;_T7.f2= dtname;_T0= _T7;}{struct _tuple24 env=_T0;_T1= ctxt;_T2= & env;_T3= (void*)_T2;_T4= & Cyc_Toc_collapse_qvars_body__fn;_T5= Cyc_Toc_use_toc_state(_T1,_T3,_T4);_T6= (struct _tuple1*)_T5;
return _T6;}}
# 455
static struct Cyc_Absyn_Aggrdecl*Cyc_Toc_make_c_struct_defn(struct _fat_ptr*name,struct Cyc_List_List*fs){struct Cyc_Absyn_Aggrdecl*_T0;struct _tuple1*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;{struct Cyc_Absyn_Aggrdecl*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
_T3->kind= 0U;
_T3->sc= 2U;
_T3->tvs= 0;
_T3->attributes= 0;
_T3->expected_mem_kind= (_Bool)0;{struct _tuple1*_T4=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Rel_n(0))_T5=Cyc_Absyn_Rel_n(0);_T4->f0= _T5;});_T4->f1= name;_T1= (struct _tuple1*)_T4;}_T3->name= _T1;{struct Cyc_Absyn_AggrdeclImpl*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AggrdeclImpl));
_T4->exist_vars= 0;_T4->qual_bnd= 0;_T4->fields= fs;_T4->tagged= (_Bool)0;_T4->effconstr= 0;_T2= (struct Cyc_Absyn_AggrdeclImpl*)_T4;}_T3->impl= _T2;_T0= (struct Cyc_Absyn_Aggrdecl*)_T3;}
# 456
return _T0;}struct _tuple26{struct Cyc_Toc_TocContext*f0;struct Cyc_List_List*f1;};struct _tuple27{struct Cyc_Toc_TocState*f0;struct _tuple26*f1;};struct _tuple28{void*f0;struct Cyc_List_List*f1;};struct _tuple29{struct Cyc_Absyn_Tqual f0;void*f1;};struct _tuple28;
# 467
static void*Cyc_Toc_add_tuple_type_body(struct _RegionHandle*d,struct _tuple27*env){struct _tuple27*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple26*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Toc_TocContext*_T6;struct Cyc_Session_Session*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple29*_TA;struct _tuple29 _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;_Bool _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_List_List*_T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;struct Cyc_Int_pa_PrintArg_struct _T16;struct Cyc_Toc_TocContext*_T17;int _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple29*_T1D;struct _tuple29 _T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Aggrfield*_T20;struct Cyc_List_List*_T21;struct _RegionHandle*_T22;struct Cyc_List_List*_T23;struct Cyc_Absyn_Aggrdecl**_T24;union Cyc_Absyn_AggrInfo _T25;struct Cyc_Toc_TocContext*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T28;void*_T29;struct Cyc_Toc_TocContext*_T2A;struct Cyc_List_List**_T2B;struct Cyc_List_List*_T2C;struct _RegionHandle*_T2D;struct _tuple28*_T2E;struct _RegionHandle*_T2F;struct Cyc_List_List**_T30;void*_T31;_T0= env;{
# 469
struct _tuple27 _T32=*_T0;struct Cyc_List_List*_T33;struct Cyc_Toc_TocContext*_T34;struct Cyc_List_List**_T35;_T1= _T32.f0;{struct Cyc_Toc_TocState _T36=*_T1;_T35= _T36.tuple_types;}_T2= _T32.f1;{struct _tuple26 _T36=*_T2;_T34= _T36.f0;_T33= _T36.f1;}{struct Cyc_List_List**tuple_types=_T35;struct Cyc_Toc_TocContext*ctxt=_T34;struct Cyc_List_List*tqs0=_T33;_T3= tuple_types;{
# 471
struct Cyc_List_List*tts=*_T3;_TL42: if(tts!=0)goto _TL40;else{goto _TL41;}
_TL40: _T4= tts;_T5= _T4->hd;{struct _tuple28*_T36=(struct _tuple28*)_T5;struct Cyc_List_List*_T37;void*_T38;{struct _tuple28 _T39=*_T36;_T38= _T39.f0;_T37= _T39.f1;}{void*x=_T38;struct Cyc_List_List*ts=_T37;
struct Cyc_List_List*tqs=tqs0;
_TL46: if(tqs!=0)goto _TL47;else{goto _TL45;}_TL47: if(ts!=0)goto _TL44;else{goto _TL45;}
_TL44: _T6= _check_null(ctxt);_T7= _T6->sess;_T8= tqs;_T9= _T8->hd;_TA= (struct _tuple29*)_T9;_TB= *_TA;_TC= _TB.f1;_TD= ts;_TE= _TD->hd;_TF= Cyc_Unify_unify(_T7,_TC,_TE);if(_TF)goto _TL48;else{goto _TL4A;}
_TL4A: goto _TL45;_TL48: _T10= tqs;
# 474
tqs= _T10->tl;_T11= ts;ts= _T11->tl;goto _TL46;_TL45:
# 477
 if(tqs!=0)goto _TL4B;if(ts!=0)goto _TL4B;_T12= x;
return _T12;_TL4B:;}}_T13= tts;
# 471
tts= _T13->tl;goto _TL42;_TL41:;}{
# 482
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T14= xname;{struct Cyc_Int_pa_PrintArg_struct _T36;_T36.tag= 1;_T17= ctxt;_T18= _T17->tuple_type_counter;_T17->tuple_type_counter= _T18 + 1;_T36.f1= _T18;_T16= _T36;}{struct Cyc_Int_pa_PrintArg_struct _T36=_T16;void*_T37[1];_T37[0]= & _T36;_T19= _tag_fat("_tuple%d",sizeof(char),9U);_T1A= _tag_fat(_T37,sizeof(void*),1);_T15= Cyc_aprintf(_T19,_T1A);}*_T14= _T15;{
struct Cyc_List_List*fs=0;
struct Cyc_List_List*ts=0;{
int i=1;_TL50: if(tqs0!=0)goto _TL4E;else{goto _TL4F;}
_TL4E: _T1B= tqs0;_T1C= _T1B->hd;_T1D= (struct _tuple29*)_T1C;_T1E= *_T1D;{void*t=_T1E.f1;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T37=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
({__typeof__(Cyc_Absyn_fieldname(i))_T38=Cyc_Absyn_fieldname(i);_T37->name= _T38;});_T37->tq= Cyc_Toc_mt_tq;_T37->type= t;_T37->width= 0;_T37->attributes= 0;_T37->requires_clause= 0;_T20= (struct Cyc_Absyn_Aggrfield*)_T37;}_T36->hd= _T20;_T36->tl= fs;_T1F= (struct Cyc_List_List*)_T36;}fs= _T1F;_T22= d;{struct Cyc_List_List*_T36=_region_malloc(_T22,0U,sizeof(struct Cyc_List_List));
_T36->hd= t;_T36->tl= ts;_T21= (struct Cyc_List_List*)_T36;}ts= _T21;}_T23= tqs0;
# 485
tqs0= _T23->tl;i= i + 1;goto _TL50;_TL4F:;}
# 490
fs= Cyc_List_imp_rev(fs);
ts= Cyc_List_imp_rev(ts);{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);{struct Cyc_Absyn_Aggrdecl**_T36=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T36= sd;_T24= (struct Cyc_Absyn_Aggrdecl**)_T36;}_T25= Cyc_Absyn_KnownAggr(_T24);{void*ans=Cyc_Absyn_aggr_type(_T25,0);_T26= ctxt;{struct Cyc_List_List*_T36=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T37=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T37->tag= 5;
_T37->f1= sd;_T28= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T37;}_T29= (void*)_T28;({__typeof__(Cyc_Absyn_new_decl(_T29,0U))_T37=Cyc_Absyn_new_decl(_T29,0U);_T36->hd= _T37;});_T2A= ctxt;_T36->tl= _T2A->result_decls;_T27= (struct Cyc_List_List*)_T36;}_T26->result_decls= _T27;_T2B= tuple_types;_T2D= d;{struct Cyc_List_List*_T36=_region_malloc(_T2D,0U,sizeof(struct Cyc_List_List));_T2F= d;{struct _tuple28*_T37=_region_malloc(_T2F,0U,sizeof(struct _tuple28));
_T37->f0= ans;_T37->f1= ts;_T2E= (struct _tuple28*)_T37;}_T36->hd= _T2E;_T30= tuple_types;_T36->tl= *_T30;_T2C= (struct Cyc_List_List*)_T36;}*_T2B= _T2C;_T31= ans;
return _T31;}}}}}}}struct _tuple26;struct _tuple27;static void*Cyc_Toc_add_tuple_type_body(struct _RegionHandle*,struct _tuple27*);static void*Cyc_Toc_add_tuple_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_tuple_type_body((struct _RegionHandle*)a0,(struct _tuple27*)a1);}static const struct _CycFn Cyc_Toc_add_tuple_type_body__fn={(void(*)(void))Cyc_Toc_add_tuple_type_body__entry,(void(*)(void))Cyc_Toc_add_tuple_type_body};
# 498
static void*Cyc_Toc_add_tuple_type(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tqs0){struct Cyc_Toc_TocContext*_T0;struct _tuple26*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;_T0= ctxt;{struct _tuple26*_T5=_cycalloc(sizeof(struct _tuple26));
_T5->f0= ctxt;_T5->f1= tqs0;_T1= (struct _tuple26*)_T5;}_T2= (void*)_T1;_T3= & Cyc_Toc_add_tuple_type_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);return _T4;}
# 503
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*,void*);
static void Cyc_Toc_trans_exptypes(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);
# 507
static struct Cyc_Absyn_Exp*Cyc_Toc_width_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*width){struct Cyc_Absyn_Exp*_T0;
if(width==0)goto _TL51;
Cyc_Toc_trans_exptypes(ctxt,width);goto _TL52;_TL51: _TL52: _T0= width;
return _T0;}struct _tuple30{struct Cyc_Toc_TocContext*f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};struct _tuple31{struct Cyc_Toc_TocState*f0;struct _tuple30*f1;};struct _tuple32{void*f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};extern int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*,struct Cyc_Absyn_Aggrfield*);void* __attribute__((weak )) Cyc_Tcutil_aggrfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_aggrfield_cmp((struct Cyc_Absyn_Aggrfield*)a0,(struct Cyc_Absyn_Aggrfield*)a1));}const struct _CycFn Cyc_Tcutil_aggrfield_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_aggrfield_cmp__entry,(void(*)(void))Cyc_Tcutil_aggrfield_cmp};struct _tuple32;
# 513
static void*Cyc_Toc_add_anon_aggr_type_body(struct _RegionHandle*d,struct _tuple31*env){struct _tuple31*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple30*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;enum Cyc_Absyn_AggrKind _T6;int _T7;enum Cyc_Absyn_AggrKind _T8;int _T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;int _TD;void*_TE;struct Cyc_List_List*_TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct Cyc_Int_pa_PrintArg_struct _T12;struct Cyc_Toc_TocContext*_T13;int _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_Absyn_Aggrdecl*_T17;struct Cyc_Absyn_Aggrdecl**_T18;union Cyc_Absyn_AggrInfo _T19;struct Cyc_Toc_TocContext*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T1C;void*_T1D;struct Cyc_Toc_TocContext*_T1E;struct Cyc_List_List**_T1F;struct Cyc_List_List*_T20;struct _RegionHandle*_T21;struct _tuple32*_T22;struct _RegionHandle*_T23;struct Cyc_List_List**_T24;void*_T25;_T0= env;{
# 516
struct _tuple31 _T26=*_T0;struct Cyc_List_List*_T27;enum Cyc_Absyn_AggrKind _T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_List_List**_T2A;_T1= _T26.f0;{struct Cyc_Toc_TocState _T2B=*_T1;_T2A= _T2B.anon_aggr_types;}_T2= _T26.f1;{struct _tuple30 _T2B=*_T2;_T29= _T2B.f0;_T28= _T2B.f1;_T27= _T2B.f2;}{struct Cyc_List_List**anon_aggr_types=_T2A;struct Cyc_Toc_TocContext*ctxt=_T29;enum Cyc_Absyn_AggrKind ak=_T28;struct Cyc_List_List*fs=_T27;_T3= anon_aggr_types;{
# 518
struct Cyc_List_List*ts=*_T3;_TL56: if(ts!=0)goto _TL54;else{goto _TL55;}
_TL54: _T4= ts;_T5= _T4->hd;{struct _tuple32*_T2B=(struct _tuple32*)_T5;struct Cyc_List_List*_T2C;enum Cyc_Absyn_AggrKind _T2D;void*_T2E;{struct _tuple32 _T2F=*_T2B;_T2E= _T2F.f0;_T2D= _T2F.f1;_T2C= _T2F.f2;}{void*x=_T2E;enum Cyc_Absyn_AggrKind ak2=_T2D;struct Cyc_List_List*fs2=_T2C;_T6= ak;_T7= (int)_T6;_T8= ak2;_T9= (int)_T8;
if(_T7!=_T9)goto _TL57;_TA= & Cyc_Tcutil_aggrfield_cmp__fn;_TB= fs2;_TC= fs;_TD= Cyc_List_list_cmp(_TA,_TB,_TC);if(_TD)goto _TL57;else{goto _TL59;}
_TL59: _TE= x;return _TE;_TL57:;}}_TF= ts;
# 518
ts= _TF->tl;goto _TL56;_TL55:;}{
# 525
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T10= xname;{struct Cyc_Int_pa_PrintArg_struct _T2B;_T2B.tag= 1;_T13= ctxt;_T14= _T13->tuple_type_counter;_T13->tuple_type_counter= _T14 + 1;_T2B.f1= _T14;_T12= _T2B;}{struct Cyc_Int_pa_PrintArg_struct _T2B=_T12;void*_T2C[1];_T2C[0]= & _T2B;_T15= _tag_fat("_tuple%d",sizeof(char),9U);_T16= _tag_fat(_T2C,sizeof(void*),1);_T11= Cyc_aprintf(_T15,_T16);}*_T10= _T11;{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);_T17= sd;
_T17->kind= ak;{struct Cyc_Absyn_Aggrdecl**_T2B=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T2B= sd;_T18= (struct Cyc_Absyn_Aggrdecl**)_T2B;}_T19= Cyc_Absyn_KnownAggr(_T18);{void*ans=Cyc_Absyn_aggr_type(_T19,0);_T1A= ctxt;{struct Cyc_List_List*_T2B=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2C=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T2C->tag= 5;
_T2C->f1= sd;_T1C= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2C;}_T1D= (void*)_T1C;({__typeof__(Cyc_Absyn_new_decl(_T1D,0U))_T2C=Cyc_Absyn_new_decl(_T1D,0U);_T2B->hd= _T2C;});_T1E= ctxt;_T2B->tl= _T1E->result_decls;_T1B= (struct Cyc_List_List*)_T2B;}_T1A->result_decls= _T1B;_T1F= anon_aggr_types;_T21= d;{struct Cyc_List_List*_T2B=_region_malloc(_T21,0U,sizeof(struct Cyc_List_List));_T23= d;{struct _tuple32*_T2C=_region_malloc(_T23,0U,sizeof(struct _tuple32));
_T2C->f0= ans;_T2C->f1= ak;_T2C->f2= fs;_T22= (struct _tuple32*)_T2C;}_T2B->hd= _T22;_T24= anon_aggr_types;_T2B->tl= *_T24;_T20= (struct Cyc_List_List*)_T2B;}*_T1F= _T20;_T25= ans;
return _T25;}}}}}}struct _tuple30;struct _tuple31;static void*Cyc_Toc_add_anon_aggr_type_body(struct _RegionHandle*,struct _tuple31*);static void*Cyc_Toc_add_anon_aggr_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_anon_aggr_type_body((struct _RegionHandle*)a0,(struct _tuple31*)a1);}static const struct _CycFn Cyc_Toc_add_anon_aggr_type_body__fn={(void(*)(void))Cyc_Toc_add_anon_aggr_type_body__entry,(void(*)(void))Cyc_Toc_add_anon_aggr_type_body};
# 533
static void*Cyc_Toc_add_anon_aggr_type(struct Cyc_Toc_TocContext*ctxt,enum Cyc_Absyn_AggrKind ak,struct Cyc_List_List*fs){struct Cyc_Toc_TocContext*_T0;struct _tuple30*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;_T0= ctxt;{struct _tuple30*_T5=_cycalloc(sizeof(struct _tuple30));
_T5->f0= ctxt;_T5->f1= ak;_T5->f2= fs;_T1= (struct _tuple30*)_T5;}_T2= (void*)_T1;_T3= & Cyc_Toc_add_anon_aggr_type_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);return _T4;}struct _tuple33{struct Cyc_Toc_TocContext*f0;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;};struct _tuple34{struct Cyc_Toc_TocState*f0;struct _tuple33*f1;};struct _tuple35{struct _tuple1*f0;struct Cyc_List_List*f1;void*f2;};struct _tuple35;
# 542
static void*Cyc_Toc_add_struct_type_body(struct _RegionHandle*d,struct _tuple34*env){struct _tuple34*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple33*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;int _T6;int _T7;int _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Session_Session*_TC;void*_TD;struct Cyc_Absyn_Kind*_TE;enum Cyc_Absyn_KindQual _TF;struct Cyc_Toc_TocContext*_T10;struct Cyc_Session_Session*_T11;void*_T12;void*_T13;_Bool _T14;struct Cyc_Toc_TocContext*_T15;struct Cyc_Session_Session*_T16;void*_T17;void*_T18;_Bool _T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;_Bool _T1C;void*_T1D;struct Cyc_List_List*_T1E;struct _fat_ptr*_T1F;struct _fat_ptr _T20;struct Cyc_Int_pa_PrintArg_struct _T21;struct Cyc_Toc_TocContext*_T22;int _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_List_List**_T26;struct Cyc_List_List*_T27;struct _RegionHandle*_T28;struct _tuple35*_T29;struct _RegionHandle*_T2A;struct Cyc_List_List**_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Aggrfield*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Kind*_T32;struct Cyc_Absyn_Kind*_T33;struct Cyc_Toc_TocContext*_T34;struct Cyc_Session_Session*_T35;void*_T36;struct Cyc_Absyn_Kind*_T37;_Bool _T38;_Bool _T39;struct Cyc_List_List*_T3A;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T3B;struct Cyc_Toc_TocContext*_T3C;struct Cyc_Toc_TocContext*_T3D;struct Cyc_Session_Session*_T3E;struct _RegionHandle*_T3F;struct Cyc_List_List*_T40;void*_T41;void*_T42;struct Cyc_Toc_TocContext*_T43;struct Cyc_Session_Session*_T44;void*_T45;void*_T46;_Bool _T47;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T48;struct Cyc_Absyn_Exp*_T49;void*_T4A;struct Cyc_List_List*_T4B;struct Cyc_Absyn_Aggrfield*_T4C;struct Cyc_Absyn_Aggrfield*_T4D;struct Cyc_Toc_TocContext*_T4E;struct Cyc_Absyn_Aggrfield*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_List_List*_T51;struct Cyc_Toc_TocContext*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T54;void*_T55;struct Cyc_Toc_TocContext*_T56;_T0= env;{
# 548
struct _tuple34 _T57=*_T0;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct _tuple1*_T5B;struct Cyc_Toc_TocContext*_T5C;struct Cyc_List_List**_T5D;_T1= _T57.f0;{struct Cyc_Toc_TocState _T5E=*_T1;_T5D= _T5E.abs_struct_types;}_T2= _T57.f1;{struct _tuple33 _T5E=*_T2;_T5C= _T5E.f0;_T5B= _T5E.f1;_T5A= _T5E.f2;_T59= _T5E.f3;_T58= _T5E.f4;}{struct Cyc_List_List**abs_struct_types=_T5D;struct Cyc_Toc_TocContext*ctxt=_T5C;struct _tuple1*struct_name=_T5B;struct Cyc_List_List*type_vars=_T5A;struct Cyc_List_List*type_args=_T59;struct Cyc_List_List*fields=_T58;_T3= abs_struct_types;{
# 552
struct Cyc_List_List*tts=*_T3;_TL5D: if(tts!=0)goto _TL5B;else{goto _TL5C;}
_TL5B: _T4= tts;_T5= _T4->hd;{struct _tuple35*_T5E=(struct _tuple35*)_T5;void*_T5F;struct Cyc_List_List*_T60;struct _tuple1*_T61;{struct _tuple35 _T62=*_T5E;_T61= _T62.f0;_T60= _T62.f1;_T5F= _T62.f2;}{struct _tuple1*x=_T61;struct Cyc_List_List*ts2=_T60;void*t=_T5F;_T6= 
Cyc_Absyn_qvar_cmp(x,struct_name);if(_T6!=0)goto _TL5E;_T7= Cyc_List_length(type_args);_T8= Cyc_List_length(ts2);if(_T7!=_T8)goto _TL5E;{
_Bool okay=(_Bool)1;{
struct Cyc_List_List*ts=type_args;_TL63: if(ts!=0)goto _TL61;else{goto _TL62;}
_TL61: _T9= ts;{void*t=_T9->hd;_TA= 
_check_null(ts2);{void*t2=_TA->hd;_TB= 
_check_null(ctxt);_TC= _TB->sess;_TD= t;{struct Cyc_Absyn_Kind*_T62=Cyc_Tcutil_type_kind(_TC,_TD);_TE= (struct Cyc_Absyn_Kind*)_T62;_TF= _TE->kind;if(_TF!=Cyc_Absyn_EffKind)goto _TL64;goto _TL60;_TL64: _T10= ctxt;_T11= _T10->sess;_T12= t;_T13= t2;_T14= 
# 565
Cyc_Unify_unify(_T11,_T12,_T13);if(_T14)goto _TL68;else{goto _TL69;}_TL69: _T15= ctxt;_T16= _T15->sess;_T17= 
Cyc_Toc_trans_type(ctxt,t);_T18= Cyc_Toc_trans_type(ctxt,t2);_T19= Cyc_Unify_unify(_T16,_T17,_T18);
# 565
if(_T19)goto _TL68;else{goto _TL66;}
# 567
_TL68: goto _TL60;_TL66:
 okay= (_Bool)0;goto _LL6;_LL6:;}goto _TL62;}}_TL60: _T1A= ts;
# 556
ts= _T1A->tl;_T1B= ts2;ts2= _T1B->tl;goto _TL63;_TL62:;}_T1C= okay;
# 573
if(!_T1C)goto _TL6A;_T1D= t;
return _T1D;_TL6A:;}goto _TL5F;_TL5E: _TL5F:;}}_T1E= tts;
# 552
tts= _T1E->tl;goto _TL5D;_TL5C:;}{
# 579
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T1F= xname;{struct Cyc_Int_pa_PrintArg_struct _T5E;_T5E.tag= 1;_T22= ctxt;_T23= _T22->tuple_type_counter;_T22->tuple_type_counter= _T23 + 1;_T5E.f1= _T23;_T21= _T5E;}{struct Cyc_Int_pa_PrintArg_struct _T5E=_T21;void*_T5F[1];_T5F[0]= & _T5E;_T24= _tag_fat("_tuple%d",sizeof(char),9U);_T25= _tag_fat(_T5F,sizeof(void*),1);_T20= Cyc_aprintf(_T24,_T25);}*_T1F= _T20;{
void*x=Cyc_Absyn_strct(xname);
struct Cyc_List_List*fs=0;_T26= abs_struct_types;_T28= d;{struct Cyc_List_List*_T5E=_region_malloc(_T28,0U,sizeof(struct Cyc_List_List));_T2A= d;{struct _tuple35*_T5F=_region_malloc(_T2A,0U,sizeof(struct _tuple35));
# 583
_T5F->f0= struct_name;_T5F->f1= type_args;_T5F->f2= x;_T29= (struct _tuple35*)_T5F;}_T5E->hd= _T29;_T2B= abs_struct_types;_T5E->tl= *_T2B;_T27= (struct Cyc_List_List*)_T5E;}*_T26= _T27;{struct _RegionHandle _T5E=_new_region(0U,"r");struct _RegionHandle*r=& _T5E;_push_region(r);{
# 586
struct Cyc_List_List*inst=Cyc_List_rzip(r,r,type_vars,type_args);
_TL6F: if(fields!=0)goto _TL6D;else{goto _TL6E;}
_TL6D: _T2C= fields;_T2D= _T2C->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T2D;_T2E= f;{
void*t=_T2E->type;_T2F= f;{
struct Cyc_List_List*atts=_T2F->attributes;_T30= fields;_T31= _T30->tl;
# 595
if(_T31!=0)goto _TL70;_T32= & Cyc_Kinds_ak;_T33= (struct Cyc_Absyn_Kind*)_T32;_T34= ctxt;_T35= _T34->sess;_T36= t;_T37= Cyc_Tcutil_type_kind(_T35,_T36);_T38= Cyc_Kinds_kind_leq(_T33,_T37);if(!_T38)goto _TL70;_T39= 
Cyc_Tcutil_is_array_type(t);
# 595
if(_T39)goto _TL70;else{goto _TL72;}
# 597
_TL72:{struct Cyc_List_List*_T5F=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T60=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T60->tag= 7;_T60->f1= 0;_T3B= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T60;}_T5F->hd= (void*)_T3B;_T5F->tl= atts;_T3A= (struct Cyc_List_List*)_T5F;}atts= _T3A;goto _TL71;_TL70: _TL71: _T3C= ctxt;_T3D= ctxt;_T3E= _T3D->sess;_T3F= r;_T40= inst;_T41= t;_T42= 
Cyc_Tcutil_rsubstitute(_T3E,_T3F,_T40,_T41);t= Cyc_Toc_trans_type(_T3C,_T42);_T43= ctxt;_T44= _T43->sess;_T45= t;_T46= Cyc_Absyn_void_type;_T47= 
# 601
Cyc_Unify_unify(_T44,_T45,_T46);if(!_T47)goto _TL73;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T5F=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T5F->tag= 5;
# 603
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T60=Cyc_Toc_void_star_type(ctxt);_T5F->f1.elt_type= _T60;});_T5F->f1.tq= Cyc_Toc_mt_tq;_T49= Cyc_Absyn_uint_exp(0U,0U);_T4A= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T49,_T4A))_T60=Cyc_Absyn_set_type(_T49,_T4A);_T5F->f1.num_elts= _T60;});_T5F->f1.zero_term= Cyc_Absyn_false_type;_T5F->f1.zt_loc= 0U;_T48= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T5F;}
# 602
t= (void*)_T48;goto _TL74;_TL73: _TL74:{struct Cyc_List_List*_T5F=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T60=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T4D= f;
# 604
_T60->name= _T4D->name;_T60->tq= Cyc_Toc_mt_tq;_T60->type= t;_T4E= ctxt;_T4F= f;_T50= _T4F->width;({__typeof__(Cyc_Toc_width_to_c(_T4E,_T50))_T61=Cyc_Toc_width_to_c(_T4E,_T50);_T60->width= _T61;});_T60->attributes= atts;_T60->requires_clause= 0;_T4C= (struct Cyc_Absyn_Aggrfield*)_T60;}_T5F->hd= _T4C;_T5F->tl= fs;_T4B= (struct Cyc_List_List*)_T5F;}fs= _T4B;}}}_T51= fields;
# 587
fields= _T51->tl;goto _TL6F;_TL6E:
# 606
 fs= Cyc_List_imp_rev(fs);{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);_T52= ctxt;{struct Cyc_List_List*_T5F=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T60=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T60->tag= 5;
_T60->f1= sd;_T54= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T60;}_T55= (void*)_T54;({__typeof__(Cyc_Absyn_new_decl(_T55,0U))_T60=Cyc_Absyn_new_decl(_T55,0U);_T5F->hd= _T60;});_T56= ctxt;_T5F->tl= _T56->result_decls;_T53= (struct Cyc_List_List*)_T5F;}_T52->result_decls= _T53;{void*_T5F=x;_npop_handler(0);return _T5F;}}}_pop_region();}}}}}}struct _tuple34;static void*Cyc_Toc_add_struct_type_body(struct _RegionHandle*,struct _tuple34*);static void*Cyc_Toc_add_struct_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_struct_type_body((struct _RegionHandle*)a0,(struct _tuple34*)a1);}static const struct _CycFn Cyc_Toc_add_struct_type_body__fn={(void(*)(void))Cyc_Toc_add_struct_type_body__entry,(void(*)(void))Cyc_Toc_add_struct_type_body};struct _tuple33;
# 612
static void*Cyc_Toc_add_struct_type(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*struct_name,struct Cyc_List_List*type_vars,struct Cyc_List_List*type_args,struct Cyc_List_List*fields){struct _tuple33*_T0;struct _tuple33*_T1;struct _tuple33*_T2;struct _tuple33*_T3;struct _tuple33*_T4;struct Cyc_Toc_TocContext*_T5;struct _tuple33*_T6;void*_T7;const struct _CycFn*_T8;void*_T9;
# 614
struct _tuple33*env;env= _cycalloc(sizeof(struct _tuple33));_T0= env;_T0->f0= ctxt;_T1= env;_T1->f1= struct_name;_T2= env;_T2->f2= type_vars;_T3= env;_T3->f3= type_args;_T4= env;_T4->f4= fields;_T5= ctxt;_T6= env;_T7= (void*)_T6;_T8= & Cyc_Toc_add_struct_type_body__fn;_T9= 
Cyc_Toc_use_toc_state(_T5,_T7,_T8);return _T9;}
# 621
struct _tuple1*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*ctxt){struct _tuple1*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_Toc_TocContext*_T4;int _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;{struct _tuple1*_T9=_cycalloc(sizeof(struct _tuple1));({__typeof__(Cyc_Absyn_Loc_n())_TA=Cyc_Absyn_Loc_n();_T9->f0= _TA;});{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TB;_TB.tag= 1;_T4= ctxt;_T5= _T4->temp_var_counter;_T4->temp_var_counter= _T5 + 1;_T6= _T5;_TB.f1= (unsigned)_T6;_T3= _TB;}{struct Cyc_Int_pa_PrintArg_struct _TB=_T3;void*_TC[1];_TC[0]= & _TB;_T7= _tag_fat("_tmp%X",sizeof(char),7U);_T8= _tag_fat(_TC,sizeof(void*),1);_T2= Cyc_aprintf(_T7,_T8);}*_TA= _T2;_T1= (struct _fat_ptr*)_TA;}_T9->f1= _T1;_T0= (struct _tuple1*)_T9;}return _T0;}struct _tuple36{struct _tuple1*f0;struct Cyc_Absyn_Exp*f1;};
struct _tuple36 Cyc_Toc_temp_var_and_exp(struct Cyc_Toc_TocContext*ctxt){struct _tuple36 _T0;
struct _tuple1*v=Cyc_Toc_temp_var(ctxt);{struct _tuple36 _T1;
_T1.f0= v;({__typeof__(Cyc_Absyn_var_exp(v,0U))_T2=Cyc_Absyn_var_exp(v,0U);_T1.f1= _T2;});_T0= _T1;}return _T0;}struct _tuple37{struct Cyc_Toc_TocState*f0;struct Cyc_Toc_TocContext*f1;};
# 629
static struct _fat_ptr*Cyc_Toc_fresh_label_body(struct _RegionHandle*d,struct _tuple37*env){struct _tuple37*_T0;struct Cyc_Toc_TocState*_T1;struct Cyc_Toc_TocContext*_T2;int _T3;int _T4;size_t _T5;size_t _T6;struct Cyc_Xarray_Xarray*_T7;int _T8;size_t _T9;void*_TA;struct _fat_ptr*_TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;struct Cyc_Int_pa_PrintArg_struct _TE;int _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_Xarray_Xarray*_T12;struct _fat_ptr*_T13;void*_T14;size_t _T15;int _T16;size_t _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct _fat_ptr _T19;struct _fat_ptr*_T1A;_T0= env;{
struct _tuple37 _T1B=*_T0;struct Cyc_Toc_TocContext*_T1C;struct Cyc_Xarray_Xarray*_T1D;_T1= _T1B.f0;{struct Cyc_Toc_TocState _T1E=*_T1;_T1D= _T1E.temp_labels;}_T1C= _T1B.f1;{struct Cyc_Xarray_Xarray*temp_labels=_T1D;struct Cyc_Toc_TocContext*ctxt=_T1C;_T2= ctxt;_T3= _T2->fresh_label_counter;
_T2->fresh_label_counter= _T3 + 1;{int i=_T3;_T4= i;_T5= (size_t)_T4;_T6= 
Cyc_Xarray_length(temp_labels);if(_T5 >= _T6)goto _TL75;_T7= temp_labels;_T8= i;_T9= (size_t)_T8;_TA= Cyc_Xarray_get(_T7,_T9);_TB= (struct _fat_ptr*)_TA;
return _TB;_TL75: {
struct _fat_ptr*res;res= _cycalloc(sizeof(struct _fat_ptr));_TC= res;{struct Cyc_Int_pa_PrintArg_struct _T1E;_T1E.tag= 1;_TF= i;_T1E.f1= (unsigned)_TF;_TE= _T1E;}{struct Cyc_Int_pa_PrintArg_struct _T1E=_TE;void*_T1F[1];_T1F[0]= & _T1E;_T10= _tag_fat("_LL%X",sizeof(char),6U);_T11= _tag_fat(_T1F,sizeof(void*),1);_TD= Cyc_aprintf(_T10,_T11);}*_TC= _TD;_T12= temp_labels;_T13= res;_T14= (void*)_T13;_T15= 
Cyc_Xarray_add_ind(_T12,_T14);_T16= i;_T17= (size_t)_T16;if(_T15==_T17)goto _TL77;{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
({__typeof__(_tag_fat("fresh_label: add_ind returned bad index...",sizeof(char),43U))_T1F=_tag_fat("fresh_label: add_ind returned bad index...",sizeof(char),43U);_T1E.f1= _T1F;});_T18= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T18;void*_T1F[1];_T1F[0]= & _T1E;_T19= _tag_fat(_T1F,sizeof(void*),1);Cyc_Toc_toc_impos(_T19);}goto _TL78;_TL77: _TL78: _T1A= res;
return _T1A;}}}}}struct _tuple37;static struct _fat_ptr*Cyc_Toc_fresh_label_body(struct _RegionHandle*,struct _tuple37*);static void*Cyc_Toc_fresh_label_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_fresh_label_body((struct _RegionHandle*)a0,(struct _tuple37*)a1);}static const struct _CycFn Cyc_Toc_fresh_label_body__fn={(void(*)(void))Cyc_Toc_fresh_label_body__entry,(void(*)(void))Cyc_Toc_fresh_label_body};
# 639
static struct _fat_ptr*Cyc_Toc_fresh_label(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;struct _fat_ptr*_T5;_T0= ctxt;_T1= ctxt;_T2= (void*)_T1;_T3= & Cyc_Toc_fresh_label_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);_T5= (struct _fat_ptr*)_T4;return _T5;}
# 643
static struct Cyc_Absyn_Exp*Cyc_Toc_datatype_tag(struct Cyc_Absyn_Datatypedecl*td,struct _tuple1*name){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct _tuple1*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple1*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;
int ans=0;_T0= td;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;_TL7C: _T4= name;_T5= _check_null(fs);_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;_T9= Cyc_Absyn_qvar_cmp(_T4,_T8);if(_T9!=0)goto _TL7A;else{goto _TL7B;}
_TL7A: ans= ans + 1;_TA= fs;
# 645
fs= _TA->tl;goto _TL7C;_TL7B:;}_TB= 
# 647
Cyc_Absyn_signed_int_exp(ans,0U);_TC= Cyc_Absyn_sint_type;_TD= Cyc_Absyn_set_type(_TB,_TC);return _TD;}
# 653
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*,void*);
static void Cyc_Toc_trans_enumdecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Enumdecl*);
static void Cyc_Toc_trans_aggrdecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Aggrdecl*);
static void Cyc_Toc_trans_datatypedecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Datatypedecl*);
static void Cyc_Toc_trans_stmttypes(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);struct _tuple9;
# 667
static struct _tuple9*Cyc_Toc_arg_to_c(struct Cyc_Toc_TocContext*ctxt,struct _tuple9*a){struct _tuple9*_T0;struct _tuple9*_T1;struct _tuple9 _T2;struct Cyc_Toc_TocContext*_T3;struct _tuple9*_T4;struct _tuple9 _T5;void*_T6;{struct _tuple9*_T7=_cycalloc(sizeof(struct _tuple9));
_T7->f0= 0;_T1= a;_T2= *_T1;_T7->f1= _T2.f1;_T3= ctxt;_T4= a;_T5= *_T4;_T6= _T5.f2;({__typeof__(Cyc_Toc_trans_type(_T3,_T6))_T8=Cyc_Toc_trans_type(_T3,_T6);_T7->f2= _T8;});_T0= (struct _tuple9*)_T7;}return _T0;}
# 686
static void*Cyc_Toc_trans_type_array(struct Cyc_Toc_TocContext*ctxt,void*t){int*_T0;int _T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Absyn_ArrayInfo _T3;void*_T4;void*_T5;struct Cyc_Absyn_ArrayInfo _T6;struct Cyc_Absyn_Tqual _T7;void*_T8;void*_T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _TB;_T0= (int*)_TA;_T1= *_T0;if(_T1!=5)goto _TL7D;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_ArrayInfo ai=_TB;_T2= ctxt;_T3= ai;_T4= _T3.elt_type;_T5= 
# 689
Cyc_Toc_trans_type_array(_T2,_T4);_T6= ai;_T7= _T6.tq;_T8= Cyc_Absyn_cstar_type(_T5,_T7);return _T8;}_TL7D: _T9= 
# 691
Cyc_Toc_trans_type(ctxt,t);return _T9;;}
# 694
static void*Cyc_Toc_typ_to_c_array(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;_T0= Cyc_Toc_trans_type_array(ctxt,t);return _T0;}
# 696
static struct Cyc_Absyn_Aggrfield*Cyc_Toc_aggrfield_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Aggrfield*f,void*new_type){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Aggrfield*_T7;struct Cyc_Absyn_Aggrfield*_T8;struct Cyc_Absyn_Aggrfield*_T9;
# 698
struct Cyc_Absyn_Aggrfield*ans;ans= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T0= ans;_T1= f;*_T0= *_T1;_T2= ans;
_T2->type= new_type;_T3= ans;_T4= ctxt;_T5= f;_T6= _T5->width;
({__typeof__(Cyc_Toc_width_to_c(_T4,_T6))_TA=Cyc_Toc_width_to_c(_T4,_T6);_T3->width= _TA;});_T7= ans;
_T7->requires_clause= 0;_T8= ans;
_T8->tq= Cyc_Toc_mt_tq;_T9= ans;
return _T9;}
# 706
static void Cyc_Toc_enumfields_to_c(struct Cyc_List_List*fs){
return;}
# 710
static _Bool Cyc_Toc_is_boxed_tvar(struct Cyc_Session_Session*sess,void*t){int*_T0;int _T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Kind*_T4;_Bool _T5;_Bool _T6;
void*_T7=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_T8;_T0= (int*)_T7;_T1= *_T0;if(_T1!=2)goto _TL7F;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T8= _T9->f1;}{struct Cyc_Absyn_Tvar*tv=_T8;_T2= 
# 713
Cyc_Tcutil_type_kind(sess,t);_T3= & Cyc_Kinds_bk;_T4= (struct Cyc_Absyn_Kind*)_T3;_T5= Cyc_Kinds_kind_leq(_T2,_T4);return _T5;}_TL7F: _T6= (_Bool)0;
# 715
return _T6;;}
# 718
static _Bool Cyc_Toc_is_abstract_type(struct Cyc_Session_Session*sess,void*t){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;_Bool _T2;_Bool _T3;
struct Cyc_Absyn_Kind*_T4=Cyc_Tcutil_type_kind(sess,t);_T0= (struct Cyc_Absyn_Kind*)_T4;_T1= _T0->kind;if(_T1!=Cyc_Absyn_AnyKind)goto _TL81;_T2= (_Bool)1;
# 721
return _T2;_TL81: _T3= (_Bool)0;
# 723
return _T3;;}
# 726
static _Bool Cyc_Toc_is_void_star(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;_Bool _T3;_Bool _T4;
void*_T5=Cyc_Absyn_compress(t);void*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL83;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T6= _T2.elt_type;}{void*t2=_T6;_T3= 
# 729
Cyc_Tcutil_is_void_type(t2);return _T3;}_TL83: _T4= (_Bool)0;
# 731
return _T4;;}
# 734
static _Bool Cyc_Toc_is_void_star_or_boxed_tvar(struct Cyc_Session_Session*sess,void*t){int _T0;_Bool _T1;_Bool _T2;_T1= 
Cyc_Toc_is_void_star(t);if(!_T1)goto _TL85;_T0= 1;goto _TL86;_TL85: _T0= Cyc_Toc_is_boxed_tvar(sess,t);_TL86: _T2= (_Bool)_T0;return _T2;}
# 737
static _Bool Cyc_Toc_is_pointer_or_boxed_tvar(struct Cyc_Session_Session*sess,void*t){int _T0;_Bool _T1;_Bool _T2;_T1= 
Cyc_Tcutil_is_pointer_type(t);if(!_T1)goto _TL87;_T0= 1;goto _TL88;_TL87: _T0= Cyc_Toc_is_boxed_tvar(sess,t);_TL88: _T2= (_Bool)_T0;return _T2;}
# 741
void*Cyc_Toc_typ_to_c(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;_T0= 
Cyc_Toc_trans_type(ctxt,t);return _T0;}static struct _tuple9*Cyc_Toc_arg_to_c(struct Cyc_Toc_TocContext*,struct _tuple9*);static void*Cyc_Toc_arg_to_c__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_arg_to_c((struct Cyc_Toc_TocContext*)a0,(struct _tuple9*)a1);}static const struct _CycFn Cyc_Toc_arg_to_c__fn={(void(*)(void))Cyc_Toc_arg_to_c__entry,(void(*)(void))Cyc_Toc_arg_to_c};
# 745
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TD;union Cyc_Absyn_DatatypeFieldInfo _TE;struct _union_DatatypeFieldInfo_KnownDatatypefield _TF;unsigned _T10;void*_T11;void*_T12;union Cyc_Absyn_DatatypeFieldInfo _T13;struct _union_DatatypeFieldInfo_KnownDatatypefield _T14;struct _tuple2 _T15;union Cyc_Absyn_DatatypeFieldInfo _T16;struct _union_DatatypeFieldInfo_KnownDatatypefield _T17;struct _tuple2 _T18;struct Cyc_Toc_TocContext*_T19;struct Cyc_Absyn_Datatypefield*_T1A;struct _tuple1*_T1B;struct Cyc_Absyn_Datatypedecl*_T1C;struct _tuple1*_T1D;struct _tuple1*_T1E;void*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct _fat_ptr _T21;void*_T22;void*_T23;union Cyc_Absyn_AggrInfo _T24;struct _union_AggrInfo_UnknownAggr _T25;unsigned _T26;void*_T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;struct Cyc_Absyn_Aggrdecl*_T29;enum Cyc_Absyn_AggrKind _T2A;int _T2B;struct Cyc_Toc_TocContext*_T2C;struct Cyc_Absyn_Aggrdecl*_T2D;struct _tuple1*_T2E;void*_T2F;struct Cyc_List_List*_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct Cyc_Absyn_AggrdeclImpl*_T32;struct Cyc_Absyn_Aggrdecl*_T33;struct Cyc_Absyn_AggrdeclImpl*_T34;struct Cyc_Toc_TocContext*_T35;struct Cyc_Absyn_Aggrdecl*_T36;struct _tuple1*_T37;void*_T38;struct Cyc_List_List*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;void*_T3D;struct Cyc_Absyn_Aggrfield*_T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_Absyn_Kind*_T40;struct Cyc_Toc_TocContext*_T41;struct Cyc_Session_Session*_T42;void*_T43;struct Cyc_Absyn_Kind*_T44;_Bool _T45;struct _RegionHandle*_T46;struct _RegionHandle*_T47;struct Cyc_Absyn_Aggrdecl*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_Toc_TocContext*_T4B;struct Cyc_Session_Session*_T4C;struct _RegionHandle*_T4D;struct Cyc_List_List*_T4E;void*_T4F;struct Cyc_Toc_TocContext*_T50;struct Cyc_Session_Session*_T51;void*_T52;_Bool _T53;struct Cyc_Toc_TocContext*_T54;struct Cyc_Absyn_Aggrdecl*_T55;struct _tuple1*_T56;struct Cyc_Toc_TocContext*_T57;struct Cyc_Absyn_Aggrdecl*_T58;struct _tuple1*_T59;struct Cyc_Absyn_Aggrdecl*_T5A;struct Cyc_List_List*_T5B;struct Cyc_List_List*_T5C;struct Cyc_Absyn_Aggrdecl*_T5D;struct Cyc_Absyn_AggrdeclImpl*_T5E;struct Cyc_List_List*_T5F;struct Cyc_Toc_TocContext*_T60;struct Cyc_Absyn_Aggrdecl*_T61;struct _tuple1*_T62;void*_T63;void*_T64;void*_T65;void*_T66;void*_T67;void*_T68;void*_T69;void*_T6A;void*_T6B;void*_T6C;void*_T6D;void*_T6E;void*_T6F;void*_T70;void*_T71;void*_T72;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T73;void**_T74;void**_T75;void*_T76;struct Cyc_Toc_TocContext*_T77;void**_T78;void*_T79;void*_T7A;void**_T7B;void*_T7C;void*_T7D;struct Cyc_Absyn_Tvar*_T7E;struct Cyc_Absyn_Kind*_T7F;struct Cyc_Absyn_Kind*_T80;struct Cyc_Absyn_Kind*_T81;enum Cyc_Absyn_KindQual _T82;int _T83;void*_T84;void*_T85;void*_T86;struct Cyc_Absyn_PtrInfo _T87;struct Cyc_Absyn_PtrInfo _T88;struct Cyc_Absyn_PtrInfo _T89;struct Cyc_Absyn_PtrAtts _T8A;int*_T8B;int _T8C;struct Cyc_Toc_TocContext*_T8D;_Bool _T8E;void*_T8F;struct Cyc_Toc_TocContext*_T90;struct Cyc_Session_Session*_T91;void*_T92;void*_T93;_Bool _T94;struct Cyc_Absyn_Exp*_T95;void*_T96;void*_T97;void*_T98;struct Cyc_Absyn_ArrayInfo _T99;struct Cyc_Absyn_ArrayInfo _T9A;struct Cyc_Absyn_ArrayInfo _T9B;struct Cyc_Absyn_ArrayInfo _T9C;void*_T9D;struct Cyc_Absyn_Tqual _T9E;struct Cyc_Absyn_Exp*_T9F;void*_TA0;unsigned _TA1;void*_TA2;void*_TA3;struct Cyc_Absyn_FnInfo _TA4;struct Cyc_Absyn_FnInfo _TA5;struct Cyc_Absyn_FnInfo _TA6;struct Cyc_Absyn_FnInfo _TA7;struct Cyc_Absyn_FnInfo _TA8;struct Cyc_Absyn_FnInfo _TA9;const struct _CycFn*_TAA;struct Cyc_Toc_TocContext*_TAB;void*_TAC;struct Cyc_List_List*_TAD;struct Cyc_Toc_TocContext*_TAE;struct Cyc_Absyn_VarargInfo*_TAF;void*_TB0;void*_TB1;void*_TB2;struct Cyc_Absyn_Tqual _TB3;void*_TB4;void*_TB5;void*_TB6;struct _tuple9*_TB7;struct Cyc_Absyn_VarargInfo*_TB8;struct _tuple9*_TB9;struct Cyc_Absyn_VarargInfo*_TBA;struct _tuple9*_TBB;struct Cyc_List_List*_TBC;struct Cyc_List_List*_TBD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TBE;void*_TBF;void*_TC0;struct Cyc_List_List*_TC1;struct Cyc_Toc_TocContext*_TC2;struct Cyc_List_List*_TC3;void*_TC4;struct Cyc_Absyn_Aggrfield*_TC5;struct Cyc_Toc_TocContext*_TC6;struct Cyc_List_List*_TC7;void*_TC8;struct Cyc_Absyn_Aggrfield*_TC9;void*_TCA;void*_TCB;struct Cyc_List_List*_TCC;struct Cyc_Toc_TocContext*_TCD;enum Cyc_Absyn_AggrKind _TCE;struct Cyc_List_List*_TCF;void*_TD0;void*_TD1;void*_TD2;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TD3;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TD4;void*_TD5;void*_TD6;void*_TD7;void*_TD8;void*_TD9;struct Cyc_Absyn_Exp*_TDA;void*_TDB;struct Cyc_Toc_TocContext*_TDC;struct Cyc_Absyn_Exp*_TDD;void*_TDE;void*_TDF;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TE0;struct Cyc_Absyn_TypeDecl*_TE1;struct Cyc_Absyn_TypeDecl*_TE2;void*_TE3;int*_TE4;unsigned _TE5;void*_TE6;struct Cyc_Absyn_TypeDecl*_TE7;void*_TE8;struct Cyc_Toc_TocContext*_TE9;struct Cyc_Absyn_Aggrdecl*_TEA;enum Cyc_Absyn_AggrKind _TEB;struct Cyc_Absyn_Aggrdecl*_TEC;struct _tuple1*_TED;void*_TEE;void*_TEF;struct Cyc_Absyn_TypeDecl*_TF0;void*_TF1;void*_TF2;void*_TF3;struct Cyc_Absyn_TypeDecl*_TF4;void*_TF5;struct Cyc_Toc_TocContext*_TF6;void**_TF7;void*_TF8;void*_TF9;void*_TFA;struct Cyc_Toc_TocContext*_TFB;struct Cyc_Absyn_Vardecl*_TFC;void*_TFD;void*_TFE;struct Cyc_Absyn_Vardecl*_TFF;void**_T100;struct Cyc_Absyn_Datatypedecl*_T101;struct Cyc_Absyn_Enumdecl*_T102;struct Cyc_Absyn_Aggrdecl*_T103;struct Cyc_Absyn_Typedefdecl*_T104;struct _tuple1*_T105;enum Cyc_Absyn_AggrKind _T106;struct Cyc_List_List*_T107;struct Cyc_Absyn_VarargInfo*_T108;_Bool _T109;struct Cyc_List_List*_T10A;unsigned _T10B;struct Cyc_Absyn_Exp*_T10C;struct Cyc_Absyn_Tqual _T10D;union Cyc_Absyn_AggrInfo _T10E;void*_T10F;void*_T110;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= t;
# 748
return _T8;case 22: _T9= Cyc_Absyn_void_type;
# 760
return _T9;case 23: _TA= t;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TC;_TE= _TD->f1;_TF= _TE.KnownDatatypefield;_T10= _TF.tag;if(_T10!=2)goto _TL8B;_T11= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T111->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T112=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T12;_T13= _T112->f1;_T14= _T13.KnownDatatypefield;_T15= _T14.val;_T110= _T15.f0;_T16= _T112->f1;_T17= _T16.KnownDatatypefield;_T18= _T17.val;_T10F= _T18.f1;}}{struct Cyc_Absyn_Datatypedecl*tud=_T110;struct Cyc_Absyn_Datatypefield*tuf=_T10F;_T19= ctxt;_T1A= tuf;_T1B= _T1A->name;_T1C= tud;_T1D= _T1C->name;_T1E= 
# 762
Cyc_Toc_collapse_qvars(_T19,_T1B,_T1D);_T1F= Cyc_Absyn_strctq(_T1E);return _T1F;}_TL8B:{struct Cyc_Warn_String_Warn_Warg_struct _T111;_T111.tag= 0;
# 764
({__typeof__(_tag_fat("unresolved DatatypeFieldType",sizeof(char),29U))_T112=_tag_fat("unresolved DatatypeFieldType",sizeof(char),29U);_T111.f1= _T112;});_T20= _T111;}{struct Cyc_Warn_String_Warn_Warg_struct _T111=_T20;void*_T112[1];_T112[0]= & _T111;_T21= _tag_fat(_T112,sizeof(void*),1);Cyc_Toc_toc_impos(_T21);};case 1: goto _LL14;case 2: _LL14: _T22= t;
# 783
return _T22;case 24: _T23= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T110= _T111->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T112=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T110;_T10E= _T112->f1;}_T10F= _T111->f2;}{void*c=_T110;union Cyc_Absyn_AggrInfo info=_T10E;struct Cyc_List_List*ts=_T10F;_T24= info;_T25= _T24.UnknownAggr;_T26= _T25.tag;if(_T26!=1)goto _TL8D;
# 812
if(ts!=0)goto _TL8F;_T27= t;goto _TL90;_TL8F:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T111=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T111->tag= 0;_T111->f1= c;_T111->f2= 0;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T111;}_T27= (void*)_T28;_TL90: return _T27;_TL8D: goto _LL40;_LL40: {
# 816
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T29= ad;_T2A= _T29->kind;_T2B= (int)_T2A;
# 818
if(_T2B!=1)goto _TL91;_T2C= ctxt;_T2D= ad;_T2E= _T2D->name;_T2F= 
Cyc_Toc_aggrdecl_type(_T2C,1U,_T2E);return _T2F;_TL91: _T31= ad;_T32= _T31->impl;
if(_T32!=0)goto _TL93;_T30= 0;goto _TL94;_TL93: _T33= ad;_T34= _T33->impl;_T30= _T34->fields;_TL94: {struct Cyc_List_List*fs=_T30;
if(fs!=0)goto _TL95;_T35= ctxt;_T36= ad;_T37= _T36->name;_T38= 
Cyc_Toc_aggrdecl_type(_T35,0U,_T37);return _T38;_TL95:
 _TL9A: _T39= fs;_T3A= _T39->tl;if(_T3A!=0)goto _TL98;else{goto _TL99;}
_TL98: _T3B= fs;
# 823
fs= _T3B->tl;goto _TL9A;_TL99: _T3C= fs;_T3D= _T3C->hd;_T3E= (struct Cyc_Absyn_Aggrfield*)_T3D;{
# 825
void*last_type=_T3E->type;_T3F= & Cyc_Kinds_ak;_T40= (struct Cyc_Absyn_Kind*)_T3F;_T41= ctxt;_T42= _T41->sess;_T43= last_type;_T44= 
Cyc_Tcutil_type_kind(_T42,_T43);_T45= Cyc_Kinds_kind_leq(_T40,_T44);if(!_T45)goto _TL9B;{struct _RegionHandle _T111=_new_region(0U,"r");struct _RegionHandle*r=& _T111;_push_region(r);_T46= r;_T47= r;_T48= ad;_T49= _T48->tvs;_T4A= ts;{
# 830
struct Cyc_List_List*inst=Cyc_List_rzip(_T46,_T47,_T49,_T4A);_T4B= ctxt;_T4C= _T4B->sess;_T4D= r;_T4E= inst;_T4F= last_type;{
void*t=Cyc_Tcutil_rsubstitute(_T4C,_T4D,_T4E,_T4F);_T50= ctxt;_T51= _T50->sess;_T52= t;_T53= 
Cyc_Toc_is_abstract_type(_T51,_T52);if(!_T53)goto _TL9D;_T54= ctxt;_T55= ad;_T56= _T55->name;{void*_T112=
Cyc_Toc_aggrdecl_type(_T54,0U,_T56);_npop_handler(0);return _T112;}_TL9D: _T57= ctxt;_T58= ad;_T59= _T58->name;_T5A= ad;_T5B= _T5A->tvs;_T5C= ts;_T5D= ad;_T5E= _T5D->impl;_T5F= _T5E->fields;{void*_T112=
Cyc_Toc_add_struct_type(_T57,_T59,_T5B,_T5C,_T5F);_npop_handler(0);return _T112;}}}_pop_region();}goto _TL9C;_TL9B: _TL9C: _T60= ctxt;_T61= ad;_T62= _T61->name;_T63= 
# 836
Cyc_Toc_aggrdecl_type(_T60,0U,_T62);return _T63;}}}}case 19: _T64= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T64;_T65= _T111->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T112=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T65;_T110= _T112->f1;}}{struct _tuple1*tdn=_T110;_T66= t;
# 838
return _T66;}case 20: _T67= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T67;_T68= _T111->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T112=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T68;_T110= _T112->f1;}}{struct Cyc_List_List*fs=_T110;
# 840
Cyc_Toc_enumfields_to_c(fs);_T69= t;
return _T69;}case 5: _T6A= Cyc_Absyn_size_type;
# 852
return _T6A;case 4: _T6B= 
# 854
Cyc_Toc_rgn_type(ctxt);return _T6B;case 18: _T6C= 
# 856
Cyc_Toc_aqualt_type(ctxt);return _T6C;case 21: _T6D= t;
# 858
return _T6D;case 3: _T6E= t;
# 860
return _T6E;default: _T6F= 
# 864
Cyc_Toc_void_star_type(ctxt);return _T6F;};case 3: _T70= 
# 750
Cyc_Toc_void_star_type(ctxt);return _T70;case 1: _T71= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T111=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T71;_T72= t;_T73= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T72;_T74= & _T73->f2;_T110= (void**)_T74;}{void**t2=_T110;_T75= t2;_T76= *_T75;
# 752
if(_T76==0)goto _TL9F;_T77= ctxt;_T78= t2;_T79= *_T78;_T7A= 
Cyc_Toc_trans_type(_T77,_T79);return _T7A;_TL9F: _T7B= t2;
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T111=Cyc_Toc_void_star_type(ctxt);*_T7B= _T111;});_T7C= *_T7B;return _T7C;}case 2: _T7D= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7D;_T110= _T111->f1;}{struct Cyc_Absyn_Tvar*tv=_T110;_T7E= tv;_T7F= & Cyc_Kinds_bk;_T80= (struct Cyc_Absyn_Kind*)_T7F;_T81= 
# 756
Cyc_Kinds_tvar_kind(_T7E,_T80);_T82= _T81->kind;_T83= (int)_T82;if(_T83!=0)goto _TLA1;_T84= Cyc_Absyn_void_type;
return _T84;_TLA1: _T85= 
Cyc_Toc_void_star_type(ctxt);return _T85;}case 4: _T86= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T86;_T87= _T111->f1;_T110= _T87.elt_type;_T88= _T111->f1;_T10D= _T88.elt_tq;_T89= _T111->f1;_T8A= _T89.ptr_atts;_T10F= _T8A.bounds;}{void*t2=_T110;struct Cyc_Absyn_Tqual tq=_T10D;void*bnds=_T10F;{
# 767
void*_T111=Cyc_Absyn_compress(t2);_T8B= (int*)_T111;_T8C= *_T8B;if(_T8C!=6)goto _TLA3;_T8D= 
# 769
_check_null(ctxt);_T8E= _T8D->c_fn_ptrs;if(_T8E)goto _TLA5;else{goto _TLA7;}
_TLA7: _T8F= Cyc_Toc_fn_value_type(ctxt);return _T8F;_TLA5: goto _LL3B;_TLA3: goto _LL3B;_LL3B:;}
# 777
t2= Cyc_Toc_trans_type(ctxt,t2);_T90= 
_check_null(ctxt);_T91= _T90->sess;_T92= Cyc_Absyn_bounds_one();_T93= bnds;_T94= (_Bool)1;_T95= Cyc_Tcutil_get_bounds_exp_constrain(_T91,_T92,_T93,_T94);if(_T95!=0)goto _TLA8;_T96= 
Cyc_Toc_fat_ptr_type(ctxt);return _T96;_TLA8: _T97= 
Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);return _T97;}case 5: _T98= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T98;_T99= _T111->f1;_T110= _T99.elt_type;_T9A= _T111->f1;_T10D= _T9A.tq;_T9B= _T111->f1;_T10C= _T9B.num_elts;_T9C= _T111->f1;_T10B= _T9C.zt_loc;}{void*t2=_T110;struct Cyc_Absyn_Tqual tq=_T10D;struct Cyc_Absyn_Exp*e=_T10C;unsigned ztl=_T10B;_T9D= 
# 785
Cyc_Toc_trans_type(ctxt,t2);_T9E= tq;_T9F= e;_TA0= Cyc_Absyn_false_type;_TA1= ztl;_TA2= Cyc_Absyn_array_type(_T9D,_T9E,_T9F,_TA0,_TA1);return _TA2;}case 6: _TA3= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA3;_TA4= _T111->f1;_T10D= _TA4.ret_tqual;_TA5= _T111->f1;_T110= _TA5.ret_type;_TA6= _T111->f1;_T10A= _TA6.args;_TA7= _T111->f1;_T109= _TA7.c_varargs;_TA8= _T111->f1;_T108= _TA8.cyc_varargs;_TA9= _T111->f1;_T107= _TA9.attributes;}{struct Cyc_Absyn_Tqual tq2=_T10D;void*t2=_T110;struct Cyc_List_List*args=_T10A;_Bool c_vararg=_T109;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T108;struct Cyc_List_List*atts=_T107;
# 789
struct Cyc_List_List*new_atts=Cyc_Atts_atts2c(atts);_TAA= & Cyc_Toc_arg_to_c__fn;_TAB= ctxt;_TAC= (void*)_TAB;_TAD= args;{
struct Cyc_List_List*new_args=Cyc_List_map_c(_TAA,_TAC,_TAD);
if(cyc_vararg==0)goto _TLAA;_TAE= ctxt;_TAF= cyc_vararg;_TB0= _TAF->type;_TB1= Cyc_Absyn_heap_rgn_type;_TB2= Cyc_Absyn_al_qual_type;_TB3= Cyc_Toc_mt_tq;_TB4= Cyc_Absyn_false_type;_TB5= Cyc_Absyn_false_type;_TB6= 
# 793
Cyc_Absyn_fatptr_type(_TB0,_TB1,_TB2,_TB3,_TB4,_TB5);{void*t=Cyc_Toc_trans_type(_TAE,_TB6);
# 795
struct _tuple9*vararg;vararg= _cycalloc(sizeof(struct _tuple9));_TB7= vararg;_TB8= cyc_vararg;_TB7->f0= _TB8->name;_TB9= vararg;_TBA= cyc_vararg;_TB9->f1= _TBA->tq;_TBB= vararg;_TBB->f2= t;_TBC= new_args;{struct Cyc_List_List*_T111=_cycalloc(sizeof(struct Cyc_List_List));
_T111->hd= vararg;_T111->tl= 0;_TBD= (struct Cyc_List_List*)_T111;}new_args= Cyc_List_imp_append(_TBC,_TBD);}goto _TLAB;_TLAA: _TLAB:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T111=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T111->tag= 6;
# 798
_T111->f1.tvars= 0;_T111->f1.effect= 0;_T111->f1.ret_tqual= tq2;({__typeof__(Cyc_Toc_trans_type(ctxt,t2))_T112=Cyc_Toc_trans_type(ctxt,t2);_T111->f1.ret_type= _T112;});_T111->f1.args= new_args;_T111->f1.c_varargs= c_vararg;_T111->f1.cyc_varargs= 0;
_T111->f1.qual_bnd= 0;_T111->f1.attributes= new_atts;_T111->f1.checks_clause= 0;_T111->f1.checks_assn= 0;_T111->f1.requires_clause= 0;_T111->f1.requires_assn= 0;_T111->f1.ensures_clause= 0;
_T111->f1.ensures_assn= 0;_T111->f1.throws_clause= 0;_T111->f1.throws_assn= 0;_T111->f1.return_value= 0;_T111->f1.arg_vardecls= 0;_T111->f1.effconstr= 0;_TBE= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T111;}_TBF= (void*)_TBE;
# 798
return _TBF;}}case 7: _TC0= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TC0;_T106= _T111->f1;_T10A= _T111->f3;}{enum Cyc_Absyn_AggrKind k=_T106;struct Cyc_List_List*fs=_T10A;
# 804
struct Cyc_List_List*fs2=0;
_TLAF: if(fs!=0)goto _TLAD;else{goto _TLAE;}
_TLAD:{struct Cyc_List_List*_T111=_cycalloc(sizeof(struct Cyc_List_List));_TC2= ctxt;_TC3= fs;_TC4= _TC3->hd;_TC5= (struct Cyc_Absyn_Aggrfield*)_TC4;_TC6= ctxt;_TC7= fs;_TC8= _TC7->hd;_TC9= (struct Cyc_Absyn_Aggrfield*)_TC8;_TCA= _TC9->type;_TCB= Cyc_Toc_trans_type(_TC6,_TCA);({__typeof__(Cyc_Toc_aggrfield_to_c(_TC2,_TC5,_TCB))_T112=Cyc_Toc_aggrfield_to_c(_TC2,_TC5,_TCB);_T111->hd= _T112;});_T111->tl= fs2;_TC1= (struct Cyc_List_List*)_T111;}fs2= _TC1;_TCC= fs;
# 805
fs= _TCC->tl;goto _TLAF;_TLAE: _TCD= ctxt;_TCE= k;_TCF= 
# 807
Cyc_List_imp_rev(fs2);_TD0= Cyc_Toc_add_anon_aggr_type(_TCD,_TCE,_TCF);return _TD0;}case 8: _TD1= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TD1;_T105= _T111->f1;_T10A= _T111->f2;_T104= _T111->f3;_T110= _T111->f4;}{struct _tuple1*tdn=_T105;struct Cyc_List_List*ts=_T10A;struct Cyc_Absyn_Typedefdecl*td=_T104;void*topt=_T110;
# 845
if(topt!=0)goto _TLB0;
if(ts!=0)goto _TLB2;_TD2= t;goto _TLB3;_TLB2:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T111=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_T111->tag= 8;_T111->f1= tdn;_T111->f2= 0;_T111->f3= td;_T111->f4= 0;_TD3= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T111;}_TD2= (void*)_TD3;_TLB3: return _TD2;_TLB0: {
# 848
void*res=Cyc_Toc_trans_type(ctxt,topt);{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T111=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_T111->tag= 8;
_T111->f1= tdn;_T111->f2= 0;_T111->f3= td;_T111->f4= res;_TD4= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T111;}_TD5= (void*)_TD4;return _TD5;}}case 9: _TD6= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TD6;_T10C= _T111->f1;}{struct Cyc_Absyn_Exp*e=_T10C;_TD7= t;
# 870
return _TD7;}case 11: _TD8= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TD8;_T10C= _T111->f1;}{struct Cyc_Absyn_Exp*e=_T10C;
# 875
Cyc_Toc_trans_exptypes(ctxt,e);_TDA= e;_TDB= _TDA->topt;
if(_TDB!=0)goto _TLB4;_TD9= t;goto _TLB5;_TLB4: _TDC= ctxt;_TDD= e;_TDE= _TDD->topt;_TD9= Cyc_Toc_trans_type(_TDC,_TDE);_TLB5: return _TD9;}case 10: _TDF= t;_TE0= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TDF;_TE1= _TE0->f1;_TE2= (struct Cyc_Absyn_TypeDecl*)_TE1;_TE3= _TE2->r;_TE4= (int*)_TE3;_TE5= *_TE4;switch(_TE5){case 0: _TE6= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TE6;_TE7= _T111->f1;{struct Cyc_Absyn_TypeDecl _T112=*_TE7;_TE8= _T112.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T113=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_TE8;_T103= _T113->f1;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T103;
# 878
Cyc_Toc_trans_aggrdecl(ctxt,ad);_TE9= ctxt;_TEA= ad;_TEB= _TEA->kind;_TEC= ad;_TED= _TEC->name;_TEE= 
Cyc_Toc_aggrdecl_type(_TE9,_TEB,_TED);return _TEE;}case 1: _TEF= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TEF;_TF0= _T111->f1;{struct Cyc_Absyn_TypeDecl _T112=*_TF0;_TF1= _T112.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T113=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_TF1;_T102= _T113->f1;}}}{struct Cyc_Absyn_Enumdecl*ed=_T102;
# 881
Cyc_Toc_trans_enumdecl(ctxt,ed);_TF2= t;
return _TF2;}default: _TF3= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TF3;_TF4= _T111->f1;{struct Cyc_Absyn_TypeDecl _T112=*_TF4;_TF5= _T112.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T113=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_TF5;_T101= _T113->f1;}}_T100= _T111->f2;}{struct Cyc_Absyn_Datatypedecl*dd=_T101;void**t=_T100;
# 884
Cyc_Toc_trans_datatypedecl(ctxt,dd);_TF6= ctxt;_TF7= 
_check_null(t);_TF8= *_TF7;_TF9= Cyc_Toc_trans_type(_TF6,_TF8);return _TF9;}};default: _TFA= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T111=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TFA;_TFF= _T111->f1;}{struct Cyc_Absyn_Vardecl*vd=_TFF;_TFB= ctxt;_TFC= vd;_TFD= _TFC->type;_TFE= 
# 887
Cyc_Toc_trans_type(_TFB,_TFD);return _TFE;}};}
# 891
static struct Cyc_Absyn_Exp*Cyc_Toc_array_to_ptr_cast(void*t,struct Cyc_Absyn_Exp*e,unsigned l){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=5)goto _TLB7;_T3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3;_T4= _TC->f1;_TB= _T4.elt_type;_T5= _TC->f1;_TA= _T5.tq;}{void*t2=_TB;struct Cyc_Absyn_Tqual tq=_TA;_T6= 
# 894
Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_T7= e;_T8= Cyc_Toc_cast_it(_T6,_T7);return _T8;}_TLB7: _T9= 
# 896
Cyc_Toc_cast_it(t,e);return _T9;;}
# 902
static _Bool Cyc_Toc_atomic_type(void*t){int*_T0;unsigned _T1;_Bool _T2;void*_T3;int*_T4;unsigned _T5;_Bool _T6;_Bool _T7;void*_T8;union Cyc_Absyn_AggrInfo _T9;struct _union_AggrInfo_UnknownAggr _TA;unsigned _TB;_Bool _TC;struct Cyc_Absyn_Aggrdecl*_TD;struct Cyc_Absyn_AggrdeclImpl*_TE;_Bool _TF;struct Cyc_Absyn_Aggrdecl*_T10;struct Cyc_Absyn_AggrdeclImpl*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Absyn_Aggrfield*_T14;void*_T15;_Bool _T16;_Bool _T17;struct Cyc_List_List*_T18;_Bool _T19;void*_T1A;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T1B;union Cyc_Absyn_DatatypeFieldInfo _T1C;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1D;unsigned _T1E;void*_T1F;union Cyc_Absyn_DatatypeFieldInfo _T20;struct _union_DatatypeFieldInfo_KnownDatatypefield _T21;struct _tuple2 _T22;union Cyc_Absyn_DatatypeFieldInfo _T23;struct _union_DatatypeFieldInfo_KnownDatatypefield _T24;struct _tuple2 _T25;struct Cyc_Absyn_Datatypefield*_T26;struct Cyc_List_List*_T27;void*_T28;struct _tuple29*_T29;struct _tuple29 _T2A;void*_T2B;_Bool _T2C;_Bool _T2D;struct Cyc_List_List*_T2E;_Bool _T2F;struct Cyc_Warn_String_Warn_Warg_struct _T30;struct Cyc_Warn_Typ_Warn_Warg_struct _T31;struct _fat_ptr _T32;_Bool _T33;struct Cyc_Absyn_ArrayInfo _T34;_Bool _T35;struct Cyc_List_List*_T36;void*_T37;struct Cyc_Absyn_Aggrfield*_T38;void*_T39;_Bool _T3A;_Bool _T3B;struct Cyc_List_List*_T3C;_Bool _T3D;_Bool _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Warn_Typ_Warn_Warg_struct _T40;struct _fat_ptr _T41;
void*_T42=Cyc_Absyn_compress(t);struct Cyc_List_List*_T43;void*_T44;_T0= (int*)_T42;_T1= *_T0;switch(_T1){case 2: _T2= (_Bool)0;
# 905
return _T2;case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T45=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T44= _T45->f1;_T43= _T45->f2;}{void*c=_T44;struct Cyc_List_List*ts=_T43;struct Cyc_Absyn_Datatypefield*_T45;struct Cyc_Absyn_Datatypedecl*_T46;union Cyc_Absyn_AggrInfo _T47;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LL13;case 1: _LL13: goto _LL15;case 2: _LL15: goto _LL17;case 5: _LL17: goto _LL19;case 19: _LL19: goto _LL1B;case 20: _LL1B: _T6= (_Bool)1;
# 914
return _T6;case 22: goto _LL1F;case 4: _LL1F: goto _LL21;case 21: _LL21: _T7= (_Bool)0;
# 918
return _T7;case 24: _T8= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T48=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8;_T47= _T48->f1;}{union Cyc_Absyn_AggrInfo info=_T47;_T9= info;_TA= _T9.UnknownAggr;_TB= _TA.tag;if(_TB!=1)goto _TLBB;_TC= (_Bool)0;
# 927
return _TC;_TLBB: goto _LL28;_LL28: {
# 931
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_TD= ad;_TE= _TD->impl;
if(_TE!=0)goto _TLBD;_TF= (_Bool)0;
return _TF;_TLBD: _T10= ad;_T11= _T10->impl;{
struct Cyc_List_List*fs=_T11->fields;_TLC2: if(fs!=0)goto _TLC0;else{goto _TLC1;}
_TLC0: _T12= fs;_T13= _T12->hd;_T14= (struct Cyc_Absyn_Aggrfield*)_T13;_T15= _T14->type;_T16= Cyc_Toc_atomic_type(_T15);if(_T16)goto _TLC3;else{goto _TLC5;}
_TLC5: _T17= (_Bool)0;return _T17;_TLC3: _T18= fs;
# 934
fs= _T18->tl;goto _TLC2;_TLC1:;}_T19= (_Bool)1;
# 937
return _T19;}}case 23: _T1A= c;_T1B= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T1A;_T1C= _T1B->f1;_T1D= _T1C.KnownDatatypefield;_T1E= _T1D.tag;if(_T1E!=2)goto _TLC6;_T1F= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T48=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T1F;_T20= _T48->f1;_T21= _T20.KnownDatatypefield;_T22= _T21.val;_T46= _T22.f0;_T23= _T48->f1;_T24= _T23.KnownDatatypefield;_T25= _T24.val;_T45= _T25.f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T46;struct Cyc_Absyn_Datatypefield*tuf=_T45;_T26= tuf;{
# 939
struct Cyc_List_List*tqs=_T26->typs;_TLCB: if(tqs!=0)goto _TLC9;else{goto _TLCA;}
_TLC9: _T27= tqs;_T28= _T27->hd;_T29= (struct _tuple29*)_T28;_T2A= *_T29;_T2B= _T2A.f1;_T2C= Cyc_Toc_atomic_type(_T2B);if(_T2C)goto _TLCC;else{goto _TLCE;}
_TLCE: _T2D= (_Bool)0;return _T2D;_TLCC: _T2E= tqs;
# 939
tqs= _T2E->tl;goto _TLCB;_TLCA:;}_T2F= (_Bool)1;
# 942
return _T2F;}_TLC6: goto _LL26;default: _LL26:{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;
# 944
({__typeof__(_tag_fat("atomic_typ: bad type ",sizeof(char),22U))_T49=_tag_fat("atomic_typ: bad type ",sizeof(char),22U);_T48.f1= _T49;});_T30= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T30;{struct Cyc_Warn_Typ_Warn_Warg_struct _T49;_T49.tag= 2;_T49.f1= t;_T31= _T49;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T49=_T31;void*_T4A[2];_T4A[0]= & _T48;_T4A[1]= & _T49;_T32= _tag_fat(_T4A,sizeof(void*),2);Cyc_Toc_toc_impos(_T32);}}};}case 6: _T33= (_Bool)1;
# 947
return _T33;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T45=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T42;_T34= _T45->f1;_T44= _T34.elt_type;}{void*t=_T44;_T35= 
# 949
Cyc_Toc_atomic_type(t);return _T35;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T45=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T42;_T43= _T45->f3;}{struct Cyc_List_List*fs=_T43;
# 951
_TLD2: if(fs!=0)goto _TLD0;else{goto _TLD1;}
_TLD0: _T36= fs;_T37= _T36->hd;_T38= (struct Cyc_Absyn_Aggrfield*)_T37;_T39= _T38->type;_T3A= Cyc_Toc_atomic_type(_T39);if(_T3A)goto _TLD3;else{goto _TLD5;}
_TLD5: _T3B= (_Bool)0;return _T3B;_TLD3: _T3C= fs;
# 951
fs= _T3C->tl;goto _TLD2;_TLD1: _T3D= (_Bool)1;
# 954
return _T3D;}case 4: _T3E= (_Bool)0;
# 956
return _T3E;default:{struct Cyc_Warn_String_Warn_Warg_struct _T45;_T45.tag= 0;
# 958
({__typeof__(_tag_fat("atomic_typ:  bad type ",sizeof(char),23U))_T46=_tag_fat("atomic_typ:  bad type ",sizeof(char),23U);_T45.f1= _T46;});_T3F= _T45;}{struct Cyc_Warn_String_Warn_Warg_struct _T45=_T3F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T46;_T46.tag= 2;_T46.f1= t;_T40= _T46;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T46=_T40;void*_T47[2];_T47[0]= & _T45;_T47[1]= & _T46;_T41= _tag_fat(_T47,sizeof(void*),2);Cyc_Toc_toc_impos(_T41);}}};}
# 963
static _Bool Cyc_Toc_is_poly_field(struct Cyc_Session_Session*sess,void*t,struct _fat_ptr*f){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_Absyn_AggrdeclImpl*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct Cyc_Session_Session*_T12;struct Cyc_Absyn_Aggrfield*_T13;void*_T14;_Bool _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Typ_Warn_Warg_struct _T17;struct _fat_ptr _T18;
loop: {
void*_T19=Cyc_Absyn_compress(t);struct Cyc_List_List*_T1A;union Cyc_Absyn_AggrInfo _T1B;struct Cyc_Absyn_Vardecl*_T1C;_T0= (int*)_T19;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T19;_T1C= _T1D->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1C;_T2= vd;
# 967
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TLD7;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T19;_T7= _T1D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T1B= _T1E->f1;}}{union Cyc_Absyn_AggrInfo info=_T1B;
# 970
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T8= ad;_T9= _T8->impl;
if(_T9!=0)goto _TLD9;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
({__typeof__(_tag_fat("is_poly_field: type missing fields",sizeof(char),35U))_T1E=_tag_fat("is_poly_field: type missing fields",sizeof(char),35U);_T1D.f1= _T1E;});_TA= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TA;void*_T1E[1];_T1E[0]= & _T1D;_TB= _tag_fat(_T1E,sizeof(void*),1);Cyc_Toc_toc_impos(_TB);}goto _TLDA;_TLD9: _TLDA: _TC= ad;_TD= _TC->impl;_T1A= _TD->fields;goto _LL6;}_TLD7: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T19;_T1A= _T1D->f3;}_LL6: {struct Cyc_List_List*fs=_T1A;
# 975
struct Cyc_Absyn_Aggrfield*field=Cyc_Absyn_lookup_field(fs,f);
if(field!=0)goto _TLDB;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
({__typeof__(_tag_fat("is_poly_field: bad field ",sizeof(char),26U))_T1E=_tag_fat("is_poly_field: bad field ",sizeof(char),26U);_T1D.f1= _T1E;});_TE= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;_T10= f;_T1E.f1= *_T10;_TF= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_TF;void*_T1F[2];_T1F[0]= & _T1D;_T1F[1]= & _T1E;_T11= _tag_fat(_T1F,sizeof(void*),2);Cyc_Toc_toc_impos(_T11);}}goto _TLDC;_TLDB: _TLDC: _T12= sess;_T13= field;_T14= _T13->type;_T15= 
Cyc_Toc_is_void_star_or_boxed_tvar(_T12,_T14);return _T15;}default: _LL7:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 980
({__typeof__(_tag_fat("is_poly_field: bad type ",sizeof(char),25U))_T1E=_tag_fat("is_poly_field: bad type ",sizeof(char),25U);_T1D.f1= _T1E;});_T16= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T16;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E;_T1E.tag= 2;_T1E.f1= t;_T17= _T1E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1E=_T17;void*_T1F[2];_T1F[0]= & _T1D;_T1F[1]= & _T1E;_T18= _tag_fat(_T1F,sizeof(void*),2);Cyc_Toc_toc_impos(_T18);}}};}}
# 987
static _Bool Cyc_Toc_is_poly_project(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;int _T3;struct Cyc_Session_Session*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;struct _fat_ptr*_T8;_Bool _T9;struct Cyc_Session_Session*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;void*_TD;_Bool _TE;_Bool _TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void*_T12;int*_T13;int _T14;struct Cyc_Absyn_PtrInfo _T15;int _T16;_Bool _T17;struct Cyc_Session_Session*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;void*_T1B;_Bool _T1C;_Bool _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;struct Cyc_Absyn_Exp*_T20;void*_T21;struct _fat_ptr _T22;_Bool _T23;_T0= e;{
void*_T24=_T0->r;struct _fat_ptr*_T25;struct Cyc_Absyn_Exp*_T26;_T1= (int*)_T24;_T2= *_T1;switch(_T2){case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T24;_T26= _T27->f1;_T25= _T27->f2;}{struct Cyc_Absyn_Exp*e1=_T26;struct _fat_ptr*f=_T25;_T4= sess;_T5= e1;_T6= _T5->topt;_T7= 
# 990
_check_null(_T6);_T8= f;_T9= Cyc_Toc_is_poly_field(_T4,_T7,_T8);if(!_T9)goto _TLDE;_TA= sess;_TB= e;_TC= _TB->topt;_TD= 
_check_null(_TC);_TE= Cyc_Toc_is_void_star_or_boxed_tvar(_TA,_TD);_T3= !_TE;goto _TLDF;_TLDE: _T3= 0;_TLDF: _TF= (_Bool)_T3;
# 990
return _TF;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T24;_T26= _T27->f1;_T25= _T27->f2;}{struct Cyc_Absyn_Exp*e1=_T26;struct _fat_ptr*f=_T25;_T10= e1;_T11= _T10->topt;_T12= 
# 993
_check_null(_T11);{void*_T27=Cyc_Absyn_compress(_T12);void*_T28;_T13= (int*)_T27;_T14= *_T13;if(_T14!=4)goto _TLE0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T29=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T27;_T15= _T29->f1;_T28= _T15.elt_type;}{void*t=_T28;_T17= 
# 995
Cyc_Toc_is_poly_field(sess,t,f);if(!_T17)goto _TLE2;_T18= sess;_T19= e;_T1A= _T19->topt;_T1B= _check_null(_T1A);_T1C= Cyc_Toc_is_void_star_or_boxed_tvar(_T18,_T1B);_T16= !_T1C;goto _TLE3;_TLE2: _T16= 0;_TLE3: _T1D= (_Bool)_T16;return _T1D;}_TLE0:{struct Cyc_Warn_String_Warn_Warg_struct _T29;_T29.tag= 0;
# 997
({__typeof__(_tag_fat("is_poly_project: bad type ",sizeof(char),27U))_T2A=_tag_fat("is_poly_project: bad type ",sizeof(char),27U);_T29.f1= _T2A;});_T1E= _T29;}{struct Cyc_Warn_String_Warn_Warg_struct _T29=_T1E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A;_T2A.tag= 2;_T20= e1;_T21= _T20->topt;({__typeof__(_check_null(_T21))_T2B=_check_null(_T21);_T2A.f1= _T2B;});_T1F= _T2A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2A=_T1F;void*_T2B[2];_T2B[0]= & _T29;_T2B[1]= & _T2A;_T22= _tag_fat(_T2B,sizeof(void*),2);Cyc_Toc_toc_impos(_T22);}};}}default: _T23= (_Bool)0;
# 1000
return _T23;};}}
# 1005
static struct Cyc_Absyn_Exp*Cyc_Toc_malloc_exp(struct Cyc_Toc_TocContext*ctxt,void*t,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;_Bool _T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_T1= 
Cyc_Toc_atomic_type(t);if(!_T1)goto _TLE4;_T0= Cyc_Toc__cycalloc_atomic_e;goto _TLE5;_TLE4: _T0= Cyc_Toc__cycalloc_e;_TLE5: {struct Cyc_Absyn_Exp*fn_e=_T0;{struct Cyc_Absyn_Exp*_T7[1];_T7[0]= s;_T3= fn_e;_T4= _tag_fat(_T7,sizeof(struct Cyc_Absyn_Exp*),1);_T2= Cyc_Toc_fncall_exp_dl(_T3,_T4);}_T5= 
Cyc_Toc_void_star_type(ctxt);_T6= Cyc_Absyn_set_type(_T2,_T5);return _T6;}}
# 1010
static struct Cyc_Absyn_Exp*Cyc_Toc_calloc_exp(struct Cyc_Toc_TocContext*ctxt,void*elt_type,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;_Bool _T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_T1= 
Cyc_Toc_atomic_type(elt_type);if(!_T1)goto _TLE6;_T0= Cyc_Toc__cyccalloc_atomic_e;goto _TLE7;_TLE6: _T0= Cyc_Toc__cyccalloc_e;_TLE7: {struct Cyc_Absyn_Exp*fn_e=_T0;{struct Cyc_Absyn_Exp*_T7[2];
_T7[0]= s;_T7[1]= n;_T3= fn_e;_T4= _tag_fat(_T7,sizeof(struct Cyc_Absyn_Exp*),2);_T2= Cyc_Toc_fncall_exp_dl(_T3,_T4);}_T5= Cyc_Toc_void_star_type(ctxt);_T6= Cyc_Absyn_set_type(_T2,_T5);return _T6;}}
# 1015
static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T1= Cyc_Toc__region_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1018
static struct Cyc_Absyn_Exp*Cyc_Toc_aqmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[2];
_T5[0]= aq;_T5[1]= s;_T1= Cyc_Toc__aqual_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),2);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1022
static struct Cyc_Absyn_Exp*Cyc_Toc_rvmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[2];
_T5[0]= rgn;_T5[1]= s;_T1= Cyc_Toc__region_vmalloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),2);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1026
static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_inline_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T1= Cyc_Toc__fast_region_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1030
static struct Cyc_Absyn_Exp*Cyc_Toc_rcalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[4];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T5[3]= n;_T1= Cyc_Toc__region_calloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),4);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1033
static struct Cyc_Absyn_Exp*Cyc_Toc_aqcalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= aq;_T5[1]= s;_T5[2]= n;_T1= Cyc_Toc__aqual_calloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1037
static struct Cyc_Absyn_Stmt*Cyc_Toc_throw_match_stmt(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Absyn_Exp*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Stmt*_T5;_T0= Cyc_Toc__throw_match_e;_T1= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T2= 
Cyc_Toc_fncall_exp_dl(_T0,_T1);_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T2,_T3);_T5= Cyc_Absyn_exp_stmt(_T4,0U);return _T5;}
# 1042
static struct Cyc_Absyn_Exp*Cyc_Toc_make_toplevel_dyn_arr(struct Cyc_Toc_TocContext*ctxt,void*t,struct Cyc_Absyn_Exp*sz,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wstring_c _T5;unsigned _T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T9;void*_TA;struct Cyc_Toc_TocContext*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;struct _tuple23*_T19;struct _tuple23*_T1A;struct _tuple23*_T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Exp*_T1D;
# 1050
struct Cyc_Absyn_Exp*xexp;
struct Cyc_Absyn_Exp*xplussz;_T0= e;{
void*_T1E=_T0->r;_T1= (int*)_T1E;_T2= *_T1;if(_T2!=0)goto _TLE8;_T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1E;_T4= _T3->f1;_T5= _T4.Wstring_c;_T6= _T5.tag;switch(_T6){case 10: goto _LL4;case 11: _LL4: {
# 1055
struct _tuple1*x=Cyc_Toc_temp_var(ctxt);
void*vd_typ=Cyc_Absyn_array_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq,sz,Cyc_Absyn_false_type,0U);
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_static_vardecl(x,vd_typ,e);_T7= ctxt;{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T20=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T20->tag= 0;
_T20->f1= vd;_T9= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T20;}_TA= (void*)_T9;({__typeof__(Cyc_Absyn_new_decl(_TA,0U))_T20=Cyc_Absyn_new_decl(_TA,0U);_T1F->hd= _T20;});_TB= ctxt;_T1F->tl= _TB->result_decls;_T8= (struct Cyc_List_List*)_T1F;}_T7->result_decls= _T8;_TC= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_TD= 
Cyc_Absyn_var_exp(x,0U);_TE= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_TF= Cyc_Absyn_set_type(_TD,_TE);
# 1059
xexp= Cyc_Toc_cast_it(_TC,_TF);_T10= 
# 1061
Cyc_Absyn_add_exp(xexp,sz,0U);_T11= Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);xplussz= Cyc_Absyn_set_type(_T10,_T11);goto _LL0;}default: goto _LL5;}goto _TLE9;_TLE8: _LL5: _T12= 
# 1064
Cyc_Toc_void_star_type(ctxt);_T13= e;xexp= Cyc_Toc_cast_it(_T12,_T13);_T14= 
# 1066
Cyc_Toc_void_star_type(ctxt);_T15= Cyc_Toc_deep_copy(e);_T16= sz;_T17= Cyc_Absyn_add_exp(_T15,_T16,0U);xplussz= Cyc_Toc_cast_it(_T14,_T17);goto _LL0;_TLE9: _LL0:;}{void*_T1E[3];{struct _tuple23*_T1F=_cycalloc(sizeof(struct _tuple23));
# 1070
_T1F->f0= 0;_T1F->f1= xexp;_T19= (struct _tuple23*)_T1F;}_T1E[0]= (void*)_T19;{struct _tuple23*_T1F=_cycalloc(sizeof(struct _tuple23));_T1F->f0= 0;({__typeof__(Cyc_Toc_deep_copy(xexp))_T20=Cyc_Toc_deep_copy(xexp);_T1F->f1= _T20;});_T1A= (struct _tuple23*)_T1F;}_T1E[1]= (void*)_T1A;{struct _tuple23*_T1F=_cycalloc(sizeof(struct _tuple23));_T1F->f0= 0;_T1F->f1= xplussz;_T1B= (struct _tuple23*)_T1F;}_T1E[2]= (void*)_T1B;_T1C= _tag_fat(_T1E,sizeof(void*),3);_T18= Cyc_List_list(_T1C);}_T1D= 
# 1069
Cyc_Absyn_unresolvedmem_exp(0,_T18,0U);return _T1D;}
# 1086
struct Cyc_Toc_Env*Cyc_Toc_empty_env(struct _RegionHandle*r,struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_Env*_T0;struct _RegionHandle*_T1;_Bool*_T2;struct _RegionHandle*_T3;_T1= r;{struct Cyc_Toc_Env*_T4=_region_malloc(_T1,0U,sizeof(struct Cyc_Toc_Env));
_T4->ctxt= ctxt;_T4->break_lab= 0;_T4->continue_lab= 0;_T4->fallthru_info= 0;_T4->toplevel= (_Bool)1;_T3= r;{_Bool*_T5=_region_malloc(_T3,0U,sizeof(_Bool));*_T5= (_Bool)0;_T2= (_Bool*)_T5;}_T4->in_lhs= _T2;_T4->rgn= r;_T0= (struct Cyc_Toc_Env*)_T4;}return _T0;}
# 1090
static _Bool Cyc_Toc_is_toplevel(struct Cyc_Toc_Env*nv){struct Cyc_Toc_Env*_T0;_Bool _T1;_Bool _T2;_T0= nv;{struct Cyc_Toc_Env _T3=*_T0;_T2= _T3.toplevel;}{_Bool t=_T2;_T1= t;
# 1092
return _T1;}}
# 1094
static struct Cyc_Toc_Env*Cyc_Toc_clear_toplevel(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;_Bool*_T3;_Bool _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;_Bool t=_T4;_Bool*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1096
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= (_Bool)0;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1098
static struct Cyc_Toc_Env*Cyc_Toc_set_toplevel(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;_Bool*_T3;_Bool _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;_Bool t=_T4;_Bool*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1100
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= (_Bool)1;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1102
static _Bool Cyc_Toc_in_lhs(struct Cyc_Toc_Env*nv){struct Cyc_Toc_Env*_T0;_Bool*_T1;_Bool _T2;_Bool*_T3;_T0= nv;{struct Cyc_Toc_Env _T4=*_T0;_T3= _T4.in_lhs;}{_Bool*b=_T3;_T1= b;_T2= *_T1;
# 1104
return _T2;}}
# 1106
static void Cyc_Toc_set_lhs(struct Cyc_Toc_Env*e,_Bool b){struct Cyc_Toc_Env*_T0;_Bool*_T1;_Bool*_T2;_T0= e;{struct Cyc_Toc_Env _T3=*_T0;_T2= _T3.in_lhs;}{_Bool*lhs=_T2;_T1= lhs;
# 1108
*_T1= b;}}
# 1111
static struct Cyc_Toc_Env*Cyc_Toc_share_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;_Bool*_T3;_Bool _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;_Bool t=_T4;_Bool*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1113
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= t;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1118
static struct Cyc_Toc_Env*Cyc_Toc_loop_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;_Bool*_T3;_Bool _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;_Bool t=_T4;_Bool*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1120
_T9->ctxt= ctxt;_T9->break_lab= 0;_T9->continue_lab= 0;_T9->fallthru_info= f;_T9->toplevel= t;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1124
static struct Cyc_Toc_Env*Cyc_Toc_non_last_switchclause_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e,struct _fat_ptr*break_l,struct _fat_ptr*fallthru_l,struct Cyc_List_List*fallthru_binders){struct Cyc_Toc_Env*_T0;struct _RegionHandle*_T1;struct Cyc_Toc_FallthruInfo*_T2;struct Cyc_Toc_FallthruInfo*_T3;struct Cyc_Toc_Env*_T4;struct _RegionHandle*_T5;struct _fat_ptr**_T6;struct _RegionHandle*_T7;_Bool*_T8;_Bool _T9;struct Cyc_Toc_FallthruInfo*_TA;struct _fat_ptr**_TB;struct _fat_ptr**_TC;struct Cyc_Toc_TocContext*_TD;_T0= e;{struct Cyc_Toc_Env _TE=*_T0;_TD= _TE.ctxt;_TC= _TE.break_lab;_TB= _TE.continue_lab;_TA= _TE.fallthru_info;_T9= _TE.toplevel;_T8= _TE.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_TD;struct _fat_ptr**b=_TC;struct _fat_ptr**c=_TB;struct Cyc_Toc_FallthruInfo*f=_TA;_Bool t=_T9;_Bool*lhs=_T8;
# 1128
struct Cyc_Toc_FallthruInfo*fi;_T1= r;fi= _region_malloc(_T1,0U,sizeof(struct Cyc_Toc_FallthruInfo));_T2= fi;_T2->label= fallthru_l;_T3= fi;_T3->binders= fallthru_binders;_T5= r;{struct Cyc_Toc_Env*_TE=_region_malloc(_T5,0U,sizeof(struct Cyc_Toc_Env));
_TE->ctxt= ctxt;_T7= r;{struct _fat_ptr**_TF=_region_malloc(_T7,0U,sizeof(struct _fat_ptr*));*_TF= break_l;_T6= (struct _fat_ptr**)_TF;}_TE->break_lab= _T6;_TE->continue_lab= c;_TE->fallthru_info= fi;_TE->toplevel= t;_TE->in_lhs= lhs;_TE->rgn= r;_T4= (struct Cyc_Toc_Env*)_TE;}return _T4;}}
# 1131
static struct Cyc_Toc_Env*Cyc_Toc_last_switchclause_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e,struct _fat_ptr*break_l){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;struct _fat_ptr**_T3;struct _RegionHandle*_T4;_Bool*_T5;_Bool _T6;struct Cyc_Toc_FallthruInfo*_T7;struct _fat_ptr**_T8;struct _fat_ptr**_T9;struct Cyc_Toc_TocContext*_TA;_T0= e;{struct Cyc_Toc_Env _TB=*_T0;_TA= _TB.ctxt;_T9= _TB.break_lab;_T8= _TB.continue_lab;_T7= _TB.fallthru_info;_T6= _TB.toplevel;_T5= _TB.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_TA;struct _fat_ptr**b=_T9;struct _fat_ptr**c=_T8;struct Cyc_Toc_FallthruInfo*f=_T7;_Bool t=_T6;_Bool*lhs=_T5;_T2= r;{struct Cyc_Toc_Env*_TB=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1133
_TB->ctxt= ctxt;_T4= r;{struct _fat_ptr**_TC=_region_malloc(_T4,0U,sizeof(struct _fat_ptr*));*_TC= break_l;_T3= (struct _fat_ptr**)_TC;}_TB->break_lab= _T3;_TB->continue_lab= c;_TB->fallthru_info= 0;_TB->toplevel= t;_TB->in_lhs= lhs;_TB->rgn= r;_T1= (struct Cyc_Toc_Env*)_TB;}return _T1;}}
# 1145
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Stmt*);
static struct Cyc_Absyn_Stmt*Cyc_Toc_letdecl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Pat*,void*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*);
static void Cyc_Toc_local_decl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Vardecl*,struct Cyc_Absyn_Stmt*);
static void Cyc_Toc_fndecl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Fndecl*,_Bool);struct _tuple38{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 1151
static void Cyc_Toc_asm_iolist_types_toc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*l){struct Cyc_Toc_TocContext*_T0;struct Cyc_List_List*_T1;void*_T2;struct _tuple38*_T3;struct _tuple38 _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_List_List*_T6;
_TLEE: if(l!=0)goto _TLEC;else{goto _TLED;}
_TLEC: _T0= ctxt;_T1= l;_T2= _T1->hd;_T3= (struct _tuple38*)_T2;_T4= *_T3;_T5= _T4.f1;Cyc_Toc_trans_exptypes(_T0,_T5);_T6= l;
# 1152
l= _T6->tl;goto _TLEE;_TLED:;}
# 1156
static _Bool Cyc_Toc_do_null_check(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;char**_T1;char*_T2;char*_T3;_Bool _T4;char**_T5;char*_T6;char*_T7;char**_T8;char*_T9;char*_TA;char**_TB;char*_TC;char*_TD;_Bool _TE;char**_TF;char*_T10;char*_T11;char**_T12;char*_T13;char*_T14;_Bool _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Absyn_Exp*_T17;unsigned _T18;struct _fat_ptr _T19;_T0= e;{
void*_T1A=_T0->annot;_T1= (char**)_T1A;_T2= *_T1;_T3= Cyc_InsertChecks_NoCheck;if(_T2!=_T3)goto _TLEF;_T4= (_Bool)0;
# 1159
return _T4;_TLEF: _T5= (char**)_T1A;_T6= *_T5;_T7= Cyc_InsertChecks_NullOnly;if(_T6!=_T7)goto _TLF1;goto _LL6;_TLF1: _T8= (char**)_T1A;_T9= *_T8;_TA= Cyc_InsertChecks_NullAndFatBound;if(_T9!=_TA)goto _TLF3;_LL6: goto _LL8;_TLF3: _TB= (char**)_T1A;_TC= *_TB;_TD= Cyc_InsertChecks_NullAndThinBound;if(_TC!=_TD)goto _TLF5;_LL8: _TE= (_Bool)1;
# 1163
return _TE;_TLF5: _TF= (char**)_T1A;_T10= *_TF;_T11= Cyc_InsertChecks_FatBound;if(_T10!=_T11)goto _TLF7;goto _LLC;_TLF7: _T12= (char**)_T1A;_T13= *_T12;_T14= Cyc_InsertChecks_ThinBound;if(_T13!=_T14)goto _TLF9;_LLC: _T15= (_Bool)0;
# 1166
return _T15;_TLF9:{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;
# 1168
({__typeof__(_tag_fat("Toc: do_null_check",sizeof(char),19U))_T1C=_tag_fat("Toc: do_null_check",sizeof(char),19U);_T1B.f1= _T1C;});_T16= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T16;void*_T1C[1];_T1C[0]= & _T1B;_T17= e;_T18= _T17->loc;_T19= _tag_fat(_T1C,sizeof(void*),1);Cyc_Warn_impos_loc2(_T18,_T19);};}}
# 1181
enum Cyc_Toc_PTR_ANS{Cyc_Toc_DIRECT_DEREF =0U,Cyc_Toc_DROP_SUBSCRIPT =1U,Cyc_Toc_LEAVE_SUBSCRIPT =2U};
# 1183
static enum Cyc_Toc_PTR_ANS Cyc_Toc_ptr_use_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*ptr,void*annot,struct Cyc_Absyn_Exp*index){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Toc_Env*_T3;struct Cyc_Toc_TocContext*_T4;void*_T5;struct Cyc_Toc_Env*_T6;_Bool _T7;void*_T8;int*_T9;int _TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;struct Cyc_Absyn_PtrInfo _T10;struct Cyc_Absyn_PtrAtts _T11;void*_T12;char**_T13;char*_T14;char*_T15;struct Cyc_Toc_Env*_T16;struct Cyc_Toc_TocContext*_T17;struct Cyc_Toc_TocContext*_T18;struct Cyc_Session_Session*_T19;void*_T1A;void*_T1B;_Bool _T1C;struct Cyc_Absyn_Exp*_T1D;uintptr_t _T1E;struct Cyc_Toc_Env*_T1F;struct Cyc_Toc_TocContext*_T20;void*_T21;void*_T22;struct Cyc_Absyn_Tqual _T23;struct Cyc_Absyn_Exp*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;char**_T2A;char*_T2B;char*_T2C;struct Cyc_Toc_Env*_T2D;struct Cyc_Toc_TocContext*_T2E;struct Cyc_Toc_TocContext*_T2F;struct Cyc_Session_Session*_T30;void*_T31;void*_T32;_Bool _T33;struct Cyc_Absyn_Exp*_T34;uintptr_t _T35;struct Cyc_Toc_Env*_T36;struct Cyc_Toc_TocContext*_T37;void*_T38;void*_T39;struct Cyc_Absyn_Tqual _T3A;struct Cyc_Absyn_Exp*_T3B;void*_T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;struct _fat_ptr _T43;void*_T44;char**_T45;char*_T46;char*_T47;void*_T48;char**_T49;char*_T4A;char*_T4B;struct Cyc_Toc_Env*_T4C;struct Cyc_Toc_TocContext*_T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;uintptr_t _T51;struct Cyc_Absyn_Exp*_T52;void*_T53;struct Cyc_Absyn_Exp*_T54;void*_T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_Exp*_T57;void*_T58;struct Cyc_Absyn_Exp*_T59;struct _fat_ptr _T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;struct Cyc_Absyn_Exp*_T5D;void*_T5E;char**_T5F;char*_T60;char*_T61;void*_T62;void*_T63;char**_T64;char*_T65;char*_T66;void*_T67;struct Cyc_Toc_Env*_T68;struct Cyc_Toc_TocContext*_T69;void*_T6A;struct Cyc_Absyn_Exp*_T6B;struct Cyc_Absyn_Exp*_T6C;uintptr_t _T6D;struct Cyc_Absyn_Exp*_T6E;void*_T6F;struct Cyc_Toc_Env*_T70;struct Cyc_Toc_TocContext*_T71;struct Cyc_Toc_TocContext*_T72;struct Cyc_Session_Session*_T73;struct Cyc_Absyn_Exp*_T74;_Bool _T75;struct Cyc_Toc_Env*_T76;struct Cyc_Toc_TocContext*_T77;struct Cyc_Toc_TocContext*_T78;struct Cyc_Session_Session*_T79;struct Cyc_Absyn_Exp*_T7A;void*_T7B;void*_T7C;_Bool _T7D;int*_T7E;int _T7F;struct Cyc_Absyn_Exp*_T80;struct Cyc_Absyn_ArrayInfo _T81;void*_T82;struct Cyc_Absyn_Tqual _T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_Absyn_ArrayInfo _T85;void*_T86;struct Cyc_Absyn_Tqual _T87;void*_T88;struct Cyc_Absyn_Exp*_T89;struct Cyc_Absyn_ArrayInfo _T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Absyn_ArrayInfo _T8D;void*_T8E;struct Cyc_Absyn_Exp*_T8F;void*_T90;struct Cyc_Absyn_Exp*_T91;struct Cyc_Absyn_Exp*_T92;void*_T93;struct Cyc_Absyn_Exp*_T94;struct _fat_ptr _T95;void*_T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Exp*_T98;struct Cyc_Absyn_Exp*_T99;void*_T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_Absyn_Exp*_T9C;void*_T9D;struct Cyc_Absyn_Exp*_T9E;struct _fat_ptr _T9F;void*_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_Toc_Env*_TA2;struct Cyc_Toc_TocContext*_TA3;struct Cyc_Toc_TocContext*_TA4;struct Cyc_Session_Session*_TA5;struct Cyc_Absyn_Exp*_TA6;_Bool _TA7;struct Cyc_Absyn_Exp*_TA8;struct Cyc_Absyn_Exp*_TA9;struct Cyc_Absyn_Exp*_TAA;struct _fat_ptr _TAB;_Bool _TAC;struct Cyc_Absyn_Exp*_TAD;void*_TAE;struct Cyc_Absyn_Exp*_TAF;struct _fat_ptr _TB0;struct Cyc_Absyn_Exp*_TB1;struct Cyc_Toc_Env*_TB2;struct Cyc_Toc_TocContext*_TB3;void*_TB4;void*_TB5;struct Cyc_Absyn_Exp*_TB6;struct Cyc_Toc_Env*_TB7;struct Cyc_Toc_TocContext*_TB8;void*_TB9;void*_TBA;void*_TBB;struct Cyc_Absyn_Exp*_TBC;void*_TBD;struct Cyc_Absyn_Exp*_TBE;struct _fat_ptr _TBF;struct Cyc_Warn_String_Warn_Warg_struct _TC0;struct _fat_ptr _TC1;enum Cyc_Toc_PTR_ANS _TC2;struct Cyc_Warn_String_Warn_Warg_struct _TC3;struct _fat_ptr _TC4;
enum Cyc_Toc_PTR_ANS ans;
_Bool old_lhs=Cyc_Toc_in_lhs(nv);_T0= ptr;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*old_typ=Cyc_Absyn_compress(_T2);_T3= nv;_T4= _T3->ctxt;_T5= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T4,_T5);
struct Cyc_Absyn_Exp*fn_e=Cyc_Toc__check_known_subscript_notnull_e;_T6= nv;_T7= (_Bool)0;
Cyc_Toc_set_lhs(_T6,_T7);
Cyc_Toc_exp_to_c(nv,ptr);
if(index==0)goto _TLFB;
Cyc_Toc_exp_to_c(nv,index);goto _TLFC;_TLFB: _TLFC: {void*_TC5;void*_TC6;struct Cyc_Absyn_Tqual _TC7;void*_TC8;_T8= old_typ;_T9= (int*)_T8;_TA= *_T9;if(_TA!=4)goto _TLFD;_TB= old_typ;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= _TC9->f1;_TC8= _TC.elt_type;_TD= _TC9->f1;_TC7= _TD.elt_tq;_TE= _TC9->f1;_TF= _TE.ptr_atts;_TC6= _TF.bounds;_T10= _TC9->f1;_T11= _T10.ptr_atts;_TC5= _T11.zero_term;}{void*ta=_TC8;struct Cyc_Absyn_Tqual tq=_TC7;void*b=_TC6;void*zt=_TC5;{struct Cyc_Absyn_Exp*_TC9;_T12= annot;_T13= (char**)_T12;_T14= *_T13;_T15= Cyc_InsertChecks_NoCheck;if(_T14!=_T15)goto _TLFF;_T16= nv;_T17= _T16->ctxt;_T18= 
# 1197
_check_null(_T17);_T19= _T18->sess;_T1A= Cyc_Absyn_bounds_one();_T1B= b;_T1C= (_Bool)1;_T1D= Cyc_Tcutil_get_bounds_exp_constrain(_T19,_T1A,_T1B,_T1C);_T1E= (uintptr_t)_T1D;if(_T1E)goto _TL101;else{goto _TL103;}
# 1200
_TL103: _T1F= nv;_T20= _T1F->ctxt;_T21= ta;_T22= Cyc_Toc_typ_to_c(_T20,_T21);_T23= tq;{void*newt=Cyc_Absyn_cstar_type(_T22,_T23);_T24= ptr;_T25= newt;_T26= 
Cyc_Toc_deep_copy(ptr);_T27= Cyc_Toc_get_curr(_T26);({__typeof__(Cyc_Toc_cast_it_r(_T25,_T27))_TCA=Cyc_Toc_cast_it_r(_T25,_T27);_T24->r= _TCA;});_T28= ptr;
_T28->topt= newt;}goto _TL102;_TL101: _TL102:
# 1204
 ans= 2U;goto _LL5;_TLFF: _T29= annot;_T2A= (char**)_T29;_T2B= *_T2A;_T2C= Cyc_InsertChecks_NullOnly;if(_T2B!=_T2C)goto _TL104;_T2D= nv;_T2E= _T2D->ctxt;_T2F= 
# 1207
_check_null(_T2E);_T30= _T2F->sess;_T31= Cyc_Absyn_bounds_one();_T32= b;_T33= (_Bool)1;_T34= Cyc_Tcutil_get_bounds_exp_constrain(_T30,_T31,_T32,_T33);_T35= (uintptr_t)_T34;if(_T35)goto _TL106;else{goto _TL108;}
# 1209
_TL108: _T36= nv;_T37= _T36->ctxt;_T38= ta;_T39= Cyc_Toc_typ_to_c(_T37,_T38);_T3A= tq;{void*newt=Cyc_Absyn_cstar_type(_T39,_T3A);_T3B= ptr;_T3C= newt;_T3D= 
Cyc_Toc_deep_copy(ptr);_T3E= Cyc_Toc_get_curr(_T3D);({__typeof__(Cyc_Toc_cast_it_r(_T3C,_T3E))_TCA=Cyc_Toc_cast_it_r(_T3C,_T3E);_T3B->r= _TCA;});_T3F= ptr;
_T3F->topt= newt;}goto _TL107;_TL106: _TL107: _T40= ptr;{struct Cyc_Absyn_Exp*_TCA[1];({__typeof__(
# 1221
Cyc_Toc_deep_copy(ptr))_TCB=Cyc_Toc_deep_copy(ptr);_TCA[0]= _TCB;});_T42= Cyc_Toc__check_null_e;_T43= _tag_fat(_TCA,sizeof(struct Cyc_Absyn_Exp*),1);_T41= Cyc_Toc_fncall_exp_dl(_T42,_T43);}_T40->r= _T41->r;
ans= 2U;goto _LL5;_TL104: _T44= annot;_T45= (char**)_T44;_T46= *_T45;_T47= Cyc_InsertChecks_NullAndFatBound;if(_T46!=_T47)goto _TL109;goto _LLD;_TL109: _T48= annot;_T49= (char**)_T48;_T4A= *_T49;_T4B= Cyc_InsertChecks_FatBound;if(_T4A!=_T4B)goto _TL10B;_LLD: _T4C= nv;_T4D= _T4C->ctxt;_T4E= ta;{
# 1228
void*ta1=Cyc_Toc_typ_to_c(_T4D,_T4E);
void*newt=Cyc_Absyn_cstar_type(ta1,tq);_T50= index;_T51= (uintptr_t)_T50;
if(!_T51)goto _TL10D;_T4F= index;goto _TL10E;_TL10D: _T52= Cyc_Absyn_uint_exp(0U,0U);_T53= Cyc_Absyn_uint_type;_T4F= Cyc_Absyn_set_type(_T52,_T53);_TL10E: {struct Cyc_Absyn_Exp*ind=_T4F;_T54= ptr;_T55= newt;{struct Cyc_Absyn_Exp*_TCA[3];
({__typeof__(Cyc_Toc_deep_copy(ptr))_TCB=Cyc_Toc_deep_copy(ptr);_TCA[0]= _TCB;});_T57= 
Cyc_Absyn_sizeoftype_exp(ta1,0U);_T58= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T57,_T58))_TCB=Cyc_Absyn_set_type(_T57,_T58);_TCA[1]= _TCB;});_TCA[2]= ind;_T59= Cyc_Toc__check_fat_subscript_e;_T5A= _tag_fat(_TCA,sizeof(struct Cyc_Absyn_Exp*),3);_T56= Cyc_Toc_fncall_exp_dl(_T59,_T5A);}_T5B= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T5C= 
# 1231
Cyc_Absyn_set_type(_T56,_T5B);({__typeof__(Cyc_Toc_cast_it_r(_T55,_T5C))_TCA=Cyc_Toc_cast_it_r(_T55,_T5C);_T54->r= _TCA;});_T5D= ptr;
# 1234
_T5D->topt= newt;
ans= 0U;goto _LL5;}}_TL10B: _T5E= annot;_T5F= (char**)_T5E;_T60= *_T5F;_T61= Cyc_InsertChecks_NullAndThinBound;if(_T60!=_T61)goto _TL10F;_T62= annot;{struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*_TCA=(struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*)_T62;_TC9= _TCA->f1;}{struct Cyc_Absyn_Exp*bd=_TC9;
# 1238
fn_e= Cyc_Toc__check_known_subscript_null_e;_TC9= bd;goto _LL11;}_TL10F: _T63= annot;_T64= (char**)_T63;_T65= *_T64;_T66= Cyc_InsertChecks_ThinBound;if(_T65!=_T66)goto _TL111;_T67= annot;{struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*_TCA=(struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*)_T67;_TC9= _TCA->f1;}_LL11:{struct Cyc_Absyn_Exp*bd=_TC9;_T68= nv;_T69= _T68->ctxt;_T6A= ta;{
# 1241
void*ta1=Cyc_Toc_typ_to_c(_T69,_T6A);_T6C= index;_T6D= (uintptr_t)_T6C;
if(!_T6D)goto _TL113;_T6B= index;goto _TL114;_TL113: _T6E= Cyc_Absyn_uint_exp(0U,0U);_T6F= Cyc_Absyn_uint_type;_T6B= Cyc_Absyn_set_type(_T6E,_T6F);_TL114: {struct Cyc_Absyn_Exp*ind=_T6B;_T70= nv;_T71= _T70->ctxt;_T72= 
# 1246
_check_null(_T71);_T73= _T72->sess;_T74= bd;{struct _tuple16 _TCA=Cyc_Evexp_eval_const_uint_exp(_T73,_T74);_Bool _TCB;unsigned _TCC;_TCC= _TCA.f0;_TCB= _TCA.f1;{unsigned i=_TCC;_Bool valid=_TCB;_T75= valid;
if(_T75)goto _TL119;else{goto _TL117;}_TL119: if(i!=1U)goto _TL117;else{goto _TL118;}_TL118: _T76= nv;_T77= _T76->ctxt;_T78= _check_null(_T77);_T79= _T78->sess;_T7A= ptr;_T7B= _T7A->topt;_T7C= _check_null(_T7B);_T7D= Cyc_Tcutil_is_zeroterm_pointer_type(_T79,_T7C);if(_T7D)goto _TL115;else{goto _TL117;}
# 1250
_TL117:{struct Cyc_Absyn_Exp*newp=Cyc_Toc_deep_copy(ptr);
void*_TCD=Cyc_Absyn_compress(ta1);struct Cyc_Absyn_ArrayInfo _TCE;_T7E= (int*)_TCD;_T7F= *_T7E;if(_T7F!=5)goto _TL11A;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TCF=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TCD;_TCE= _TCF->f1;}{struct Cyc_Absyn_ArrayInfo ainfo=_TCE;_T80= newp;_T81= ainfo;_T82= _T81.elt_type;_T83= tq;
# 1253
({__typeof__(Cyc_Absyn_cstar_type(_T82,_T83))_TCF=Cyc_Absyn_cstar_type(_T82,_T83);_T80->topt= _TCF;});_T84= ptr;_T85= ainfo;_T86= _T85.elt_type;_T87= tq;_T88= 
# 1255
Cyc_Absyn_cstar_type(_T86,_T87);{struct Cyc_Absyn_Exp*_TCF[4];
# 1257
_TCF[0]= newp;_TCF[1]= bd;_T8A= ainfo;_T8B= _T8A.num_elts;_T8C= 
_check_null(_T8B);_T8D= ainfo;_T8E= _T8D.elt_type;_T8F= 
Cyc_Absyn_sizeoftype_exp(_T8E,0U);_T90= Cyc_Absyn_size_type;_T91= Cyc_Absyn_set_type(_T8F,_T90);_T92= 
# 1258
Cyc_Absyn_times_exp(_T8C,_T91,0U);_T93= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T92,_T93))_TD0=Cyc_Absyn_set_type(_T92,_T93);_TCF[2]= _TD0;});
# 1261
_TCF[3]= ind;_T94= fn_e;_T95= _tag_fat(_TCF,sizeof(struct Cyc_Absyn_Exp*),4);_T89= Cyc_Toc_fncall_exp_dl(_T94,_T95);}_T96= 
Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,tq);_T97= 
# 1256
Cyc_Absyn_set_type(_T89,_T96);
# 1254
({__typeof__(Cyc_Toc_cast_it_r(_T88,_T97))_TCF=Cyc_Toc_cast_it_r(_T88,_T97);_T84->r= _TCF;});
# 1263
ans= 1U;goto _LL17;}_TL11A: _T98= newp;
# 1266
({__typeof__(Cyc_Absyn_cstar_type(ta1,tq))_TCF=Cyc_Absyn_cstar_type(ta1,tq);_T98->topt= _TCF;});_T99= ptr;_T9A= 
# 1268
Cyc_Absyn_cstar_type(ta1,tq);{struct Cyc_Absyn_Exp*_TCF[4];
_TCF[0]= newp;_TCF[1]= bd;_T9C= Cyc_Absyn_sizeoftype_exp(ta1,0U);_T9D= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T9C,_T9D))_TD0=Cyc_Absyn_set_type(_T9C,_T9D);_TCF[2]= _TD0;});_TCF[3]= ind;_T9E= fn_e;_T9F= _tag_fat(_TCF,sizeof(struct Cyc_Absyn_Exp*),4);_T9B= Cyc_Toc_fncall_exp_dl(_T9E,_T9F);}_TA0= 
Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,tq);_TA1= 
# 1269
Cyc_Absyn_set_type(_T9B,_TA0);
# 1267
({__typeof__(
Cyc_Toc_cast_it_r(_T9A,_TA1))_TCF=Cyc_Toc_cast_it_r(_T9A,_TA1);
# 1267
_T99->r= _TCF;});
# 1271
ans= 0U;goto _LL17;_LL17:;}goto _TL116;
# 1276
_TL115: _TA2= nv;_TA3= _TA2->ctxt;_TA4= _check_null(_TA3);_TA5= _TA4->sess;_TA6= bd;_TA7= Cyc_Toc_is_zero(_TA5,_TA6);if(!_TA7)goto _TL11C;
if(fn_e!=Cyc_Toc__check_known_subscript_null_e)goto _TL11E;_TA8= ptr;{struct Cyc_Absyn_Exp*_TCD[1];({__typeof__(
# 1279
Cyc_Toc_deep_copy(ptr))_TCE=Cyc_Toc_deep_copy(ptr);_TCD[0]= _TCE;});_TAA= Cyc_Toc__check_null_e;_TAB= _tag_fat(_TCD,sizeof(struct Cyc_Absyn_Exp*),1);_TA9= Cyc_Toc_fncall_exp_dl(_TAA,_TAB);}_TA8->r= _TA9->r;goto _TL11F;_TL11E: _TL11F:
 ans= 2U;goto _TL11D;
# 1284
_TL11C: _TAC= Cyc_Toc_isCharStar(ptr);if(!_TAC)goto _TL120;_TAD= ptr;{struct Cyc_Absyn_Exp*_TCD[3];
({__typeof__(Cyc_Toc_deep_copy(ptr))_TCE=Cyc_Toc_deep_copy(ptr);_TCD[0]= _TCE;});_TCD[1]= bd;_TCD[2]= ind;_TAF= Cyc_Toc__zero_arr_plus_char_e;_TB0= _tag_fat(_TCD,sizeof(struct Cyc_Absyn_Exp*),3);_TAE= Cyc_Toc_fncall_exp_r(_TAF,_TB0);}_TAD->r= _TAE;goto _TL121;
# 1287
_TL120: _TB1= ptr;_TB2= nv;_TB3= _TB2->ctxt;_TB4= old_typ;_TB5= 
Cyc_Toc_typ_to_c(_TB3,_TB4);{struct Cyc_Absyn_Exp*_TCD[4];_TB7= nv;_TB8= _TB7->ctxt;_TB9= old_typ;_TBA= 
# 1290
Cyc_Toc_typ_to_c(_TB8,_TB9);_TBB= Cyc_Tcutil_pointer_elt_type(_TBA);_TBC= Cyc_Absyn_sizeoftype_exp(_TBB,0U);_TBD= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_TBC,_TBD))_TCE=Cyc_Absyn_set_type(_TBC,_TBD);_TCD[0]= _TCE;});
({__typeof__(Cyc_Toc_deep_copy(ptr))_TCE=Cyc_Toc_deep_copy(ptr);_TCD[1]= _TCE;});_TCD[2]= bd;_TCD[3]= ind;_TBE= Cyc_Toc__zero_arr_plus_other_e;_TBF= _tag_fat(_TCD,sizeof(struct Cyc_Absyn_Exp*),4);_TB6= Cyc_Toc_fncall_exp_dl(_TBE,_TBF);}
# 1287
({__typeof__(
Cyc_Toc_cast_it_r(_TB5,_TB6))_TCD=Cyc_Toc_cast_it_r(_TB5,_TB6);
# 1287
_TB1->r= _TCD;});_TL121:
# 1292
 ans= 0U;_TL11D: _TL116: goto _LL5;}}}}}_TL111:{struct Cyc_Warn_String_Warn_Warg_struct _TCA;_TCA.tag= 0;
# 1297
({__typeof__(_tag_fat("FIX: ptr_use_to_c, bad annotation",sizeof(char),34U))_TCB=_tag_fat("FIX: ptr_use_to_c, bad annotation",sizeof(char),34U);_TCA.f1= _TCB;});_TC0= _TCA;}{struct Cyc_Warn_String_Warn_Warg_struct _TCA=_TC0;void*_TCB[1];_TCB[0]= & _TCA;_TC1= _tag_fat(_TCB,sizeof(void*),1);Cyc_Toc_toc_impos(_TC1);}_LL5:;}
# 1299
Cyc_Toc_set_lhs(nv,old_lhs);_TC2= ans;
return _TC2;}_TLFD:{struct Cyc_Warn_String_Warn_Warg_struct _TC9;_TC9.tag= 0;
# 1302
({__typeof__(_tag_fat("ptr_use_to_c: non-pointer-type",sizeof(char),31U))_TCA=_tag_fat("ptr_use_to_c: non-pointer-type",sizeof(char),31U);_TC9.f1= _TCA;});_TC3= _TC9;}{struct Cyc_Warn_String_Warn_Warg_struct _TC9=_TC3;void*_TCA[1];_TCA[0]= & _TC9;_TC4= _tag_fat(_TCA,sizeof(void*),1);Cyc_Toc_toc_impos(_TC4);};}}}}
# 1306
static void*Cyc_Toc_get_cyc_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL122;{struct Cyc_Warn_String_Warn_Warg_struct _T6;_T6.tag= 0;
({__typeof__(_tag_fat("Missing type in primop ",sizeof(char),24U))_T7=_tag_fat("Missing type in primop ",sizeof(char),24U);_T6.f1= _T7;});_T2= _T6;}{struct Cyc_Warn_String_Warn_Warg_struct _T6=_T2;void*_T7[1];_T7[0]= & _T6;_T3= _tag_fat(_T7,sizeof(void*),1);Cyc_Toc_toc_impos(_T3);}goto _TL123;_TL122: _TL123: _T4= e;_T5= _T4->topt;
return _T5;}struct _tuple29;
# 1311
static struct _tuple29*Cyc_Toc_tup_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct _tuple29*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;{struct _tuple29*_T5=_cycalloc(sizeof(struct _tuple29));_T5->f0= Cyc_Toc_mt_tq;_T1= ctxt;_T2= e;_T3= _T2->topt;_T4= _check_null(_T3);({__typeof__(Cyc_Toc_typ_to_c(_T1,_T4))_T6=Cyc_Toc_typ_to_c(_T1,_T4);_T5->f1= _T6;});_T0= (struct _tuple29*)_T5;}return _T0;}
# 1314
static struct Cyc_Absyn_Exp*Cyc_Toc_array_length_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple23*_T5;struct _tuple23 _T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;int _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;_Bool _TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;_T0= e;{
void*_T15=_T0->r;_Bool _T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;_T1= (int*)_T15;_T2= *_T1;switch(_T2){case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T15;_T18= _T19->f1;}{struct Cyc_List_List*dles=_T18;{
# 1317
struct Cyc_List_List*dles2=dles;_TL128: if(dles2!=0)goto _TL126;else{goto _TL127;}
_TL126: _T3= dles2;_T4= _T3->hd;_T5= (struct _tuple23*)_T4;_T6= *_T5;_T7= _T6.f0;if(_T7==0)goto _TL129;_T8= 
_tag_fat("array designators for abstract-field initialization",sizeof(char),52U);Cyc_Toc_unimp(_T8);goto _TL12A;_TL129: _TL12A: _T9= dles2;
# 1317
dles2= _T9->tl;goto _TL128;_TL127:;}_TA= 
# 1320
Cyc_List_length(dles);_TB= Cyc_Absyn_signed_int_exp(_TA,0U);_TC= Cyc_Absyn_sint_type;_T17= Cyc_Absyn_set_type(_TB,_TC);_T16= (_Bool)0;goto _LL4;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T15;_T17= _T19->f2;_T16= _T19->f4;}_LL4: {struct Cyc_Absyn_Exp*bd=_T17;_Bool zt=_T16;_T17= bd;_T16= zt;goto _LL6;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T15;_T17= _T19->f1;_T16= _T19->f3;}_LL6: {struct Cyc_Absyn_Exp*bd=_T17;_Bool zt=_T16;
# 1324
bd= Cyc_Toc_deep_copy(bd);_TE= zt;
if(!_TE)goto _TL12B;_TF= bd;_T10= Cyc_Absyn_uint_exp(1U,0U);_T11= Cyc_Absyn_uint_type;_T12= Cyc_Absyn_set_type(_T10,_T11);_T13= Cyc_Absyn_add_exp(_TF,_T12,0U);_T14= Cyc_Absyn_size_type;_TD= Cyc_Absyn_set_type(_T13,_T14);goto _TL12C;_TL12B: _TD= bd;_TL12C: return _TD;}default:
# 1327
 return 0;};}}
# 1334
static struct Cyc_Absyn_Exp*Cyc_Toc_get_varsizeexp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;int _TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;unsigned _T11;void*_T12;union Cyc_Absyn_AggrInfo _T13;struct _union_AggrInfo_KnownAggr _T14;struct Cyc_Absyn_Aggrdecl**_T15;struct Cyc_Absyn_Aggrdecl*_T16;struct Cyc_Absyn_AggrdeclImpl*_T17;struct Cyc_Absyn_Aggrdecl*_T18;enum Cyc_Absyn_AggrKind _T19;int _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct _fat_ptr*_T24;struct Cyc_Absyn_Aggrfield*_T25;struct _fat_ptr*_T26;int _T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Aggrfield*_T29;void*_T2A;int*_T2B;int _T2C;struct Cyc_Absyn_ArrayInfo _T2D;struct Cyc_Absyn_ArrayInfo _T2E;_Bool _T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;struct _fat_ptr _T35;void*_T36;struct Cyc_Absyn_Exp*_T37;int _T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct _fat_ptr _T41;
# 1342
struct Cyc_List_List*dles;
struct Cyc_List_List*field_types;_T0= e;{
void*_T42=_T0->r;struct Cyc_List_List*_T43;_T1= (int*)_T42;_T2= *_T1;if(_T2!=28)goto _TL12D;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T42;_T43= _T44->f3;}{struct Cyc_List_List*dles2=_T43;
# 1346
dles= dles2;goto _LL0;}_TL12D:
# 1349
 return 0;_LL0:;}_T3= e;_T4= _T3->topt;_T5= 
# 1351
_check_null(_T4);{void*_T42=Cyc_Absyn_compress(_T5);struct Cyc_Absyn_Aggrdecl*_T43;_T6= (int*)_T42;_T7= *_T6;if(_T7!=0)goto _TL12F;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=24)goto _TL131;_TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_TD= _TC->f1;_TE= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD;_TF= _TE->f1;_T10= _TF.KnownAggr;_T11= _T10.tag;if(_T11!=2)goto _TL133;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T12= _T44->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T12;_T13= _T45->f1;_T14= _T13.KnownAggr;_T15= _T14.val;{struct Cyc_Absyn_Aggrdecl*_T46=*_T15;_T43= _T46;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T43;_T16= ad;_T17= _T16->impl;
# 1353
if(_T17==0)goto _TL137;else{goto _TL138;}_TL138: _T18= ad;_T19= _T18->kind;_T1A= (int)_T19;if(_T1A==1)goto _TL137;else{goto _TL135;}
_TL137: return 0;_TL135: _T1B= ad;_T1C= _T1B->impl;
field_types= _T1C->fields;goto _LL5;}_TL133: goto _LL8;_TL131: goto _LL8;_TL12F: _LL8:
# 1360
 return 0;_LL5:;}
# 1362
if(field_types!=0)goto _TL139;
return 0;_TL139:
 _TL13E: _T1D= _check_null(field_types);_T1E= _T1D->tl;if(_T1E!=0)goto _TL13C;else{goto _TL13D;}
_TL13C: _T1F= field_types;
# 1364
field_types= _T1F->tl;goto _TL13E;_TL13D: _T20= field_types;_T21= _T20->hd;{
# 1366
struct Cyc_Absyn_Aggrfield*last_type_field=(struct Cyc_Absyn_Aggrfield*)_T21;
_TL142: if(dles!=0)goto _TL140;else{goto _TL141;}
_TL140: _T22= dles;_T23= _T22->hd;{struct _tuple23*_T42=(struct _tuple23*)_T23;struct Cyc_Absyn_Exp*_T43;struct Cyc_List_List*_T44;{struct _tuple23 _T45=*_T42;_T44= _T45.f0;_T43= _T45.f1;}{struct Cyc_List_List*ds=_T44;struct Cyc_Absyn_Exp*e2=_T43;
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(ds);_T24= f;_T25= last_type_field;_T26= _T25->name;_T27= 
Cyc_strptrcmp(_T24,_T26);if(_T27)goto _TL143;else{goto _TL145;}
_TL145:{struct Cyc_Absyn_Exp*nested_ans=Cyc_Toc_get_varsizeexp(sess,e2);
if(nested_ans==0)goto _TL146;_T28= nested_ans;
return _T28;_TL146: _T29= last_type_field;_T2A= _T29->type;{
void*_T45=Cyc_Absyn_compress(_T2A);struct Cyc_Absyn_Exp*_T46;void*_T47;_T2B= (int*)_T45;_T2C= *_T2B;if(_T2C!=5)goto _TL148;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T48=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T45;_T2D= _T48->f1;_T47= _T2D.elt_type;_T2E= _T48->f1;_T46= _T2E.num_elts;}{void*elt_type=_T47;struct Cyc_Absyn_Exp*type_bd=_T46;
# 1377
if(type_bd==0)goto _TL14C;else{goto _TL14D;}_TL14D: _T2F= Cyc_Toc_is_zero(sess,type_bd);if(_T2F)goto _TL14A;else{goto _TL14C;}
_TL14C: return 0;_TL14A:{struct Cyc_Absyn_Exp*_T48[2];_T31= 
# 1384
Cyc_Toc_array_length_exp(e2);({__typeof__(_check_null(_T31))_T49=_check_null(_T31);_T48[0]= _T49;});_T32= 
Cyc_Absyn_sizeoftype_exp(elt_type,0U);_T33= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T32,_T33))_T49=Cyc_Absyn_set_type(_T32,_T33);_T48[1]= _T49;});_T34= Cyc_Toc__check_times_e;_T35= _tag_fat(_T48,sizeof(struct Cyc_Absyn_Exp*),2);_T30= Cyc_Toc_fncall_exp_dl(_T34,_T35);}_T36= Cyc_Absyn_size_type;_T37= 
# 1384
Cyc_Absyn_set_type(_T30,_T36);_T38= (int)sizeof(double);_T39= 
# 1387
Cyc_Absyn_signed_int_exp(_T38,0U);_T3A= Cyc_Absyn_sint_type;_T3B= Cyc_Absyn_set_type(_T39,_T3A);_T3C= 
# 1384
Cyc_Absyn_add_exp(_T37,_T3B,0U);_T3D= Cyc_Absyn_size_type;_T3E= 
# 1383
Cyc_Absyn_set_type(_T3C,_T3D);return _T3E;}_TL148:
# 1390
 return 0;;}}goto _TL144;_TL143: _TL144:;}}_T3F= dles;
# 1367
dles= _T3F->tl;goto _TL142;_TL141:{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;
# 1394
({__typeof__(_tag_fat("get_varsizeexp: did not find last struct field",sizeof(char),47U))_T43=_tag_fat("get_varsizeexp: did not find last struct field",sizeof(char),47U);_T42.f1= _T43;});_T40= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_T40;void*_T43[1];_T43[0]= & _T42;_T41= _tag_fat(_T43,sizeof(void*),1);Cyc_Toc_toc_impos(_T41);}}}
# 1397
static int Cyc_Toc_get_member_offset(struct Cyc_Absyn_Aggrdecl*ad,struct _fat_ptr*f){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;int _TA;int _TB;struct Cyc_List_List*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;_T0= ad;_T1= _T0->impl;_T2= 
_check_null(_T1);{struct Cyc_List_List*fs=_T2->fields;{
int i=1;_TL151: if(fs!=0)goto _TL14F;else{goto _TL150;}
_TL14F: _T3= fs;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Aggrfield*)_T4;_T6= _T5->name;_T7= *_T6;_T8= f;_T9= *_T8;_TA= Cyc_strcmp(_T7,_T9);if(_TA!=0)goto _TL152;_TB= i;
return _TB;_TL152: _TC= fs;
# 1399
fs= _TC->tl;i= i + 1;goto _TL151;_TL150:;}{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
# 1402
({__typeof__(_tag_fat("get_member_offset ",sizeof(char),19U))_T13=_tag_fat("get_member_offset ",sizeof(char),19U);_T12.f1= _T13;});_TD= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;_TF= f;_T13.f1= *_TF;_TE= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;({__typeof__(_tag_fat(" failed",sizeof(char),8U))_T15=_tag_fat(" failed",sizeof(char),8U);_T14.f1= _T15;});_T10= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T10;void*_T15[3];_T15[0]= & _T12;_T15[1]= & _T13;_T15[2]= & _T14;_T11= _tag_fat(_T15,sizeof(void*),3);Cyc_Toc_toc_impos(_T11);}}}}}struct _tuple39{struct Cyc_Absyn_PrimopOpt*f0;struct Cyc_Absyn_Exp*f1;};
# 1406
static struct Cyc_Absyn_Exp*Cyc_Toc_assignop_lvalue(struct Cyc_Absyn_Exp*el,struct _tuple39*pr){struct Cyc_Absyn_Exp*_T0;struct _tuple39*_T1;struct _tuple39 _T2;struct Cyc_Absyn_PrimopOpt*_T3;struct _tuple39*_T4;struct _tuple39 _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;_T0= el;_T1= pr;_T2= *_T1;_T3= _T2.f0;_T4= pr;_T5= *_T4;_T6= _T5.f1;{
struct Cyc_Absyn_Exp*res=Cyc_Absyn_assignop_exp(_T0,_T3,_T6,0U);_T7= res;_T8= el;
_T7->topt= _T8->topt;_T9= res;
return _T9;}}
# 1411
static struct Cyc_Absyn_Exp*Cyc_Toc_address_lvalue(struct Cyc_Absyn_Exp*e1,_Bool ignore){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;struct Cyc_Absyn_Tqual _T5;struct Cyc_Absyn_Exp*_T6;
struct Cyc_Absyn_Exp*res=Cyc_Absyn_address_exp(e1,0U);_T0= e1;_T1= _T0->topt;
if(_T1==0)goto _TL154;_T2= res;_T3= e1;_T4= _T3->topt;_T5= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_T4,_T5))_T7=Cyc_Absyn_cstar_type(_T4,_T5);_T2->topt= _T7;});goto _TL155;_TL154: _TL155: _T6= res;
return _T6;}
# 1417
static struct Cyc_Absyn_Exp*Cyc_Toc_incr_lvalue(struct Cyc_Absyn_Exp*e1,enum Cyc_Absyn_Incrementor*incr){struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T0;enum Cyc_Absyn_Incrementor*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T6=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_T6->tag= 5;
_T6->f1= e1;_T1= incr;_T6->f2= *_T1;_T0= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T6;}_T2= (void*)_T0;{struct Cyc_Absyn_Exp*res=Cyc_Absyn_new_exp(_T2,0U);_T3= res;_T4= e1;
_T3->topt= _T4->topt;_T5= res;
return _T5;}}
# 1423
static void Cyc_Toc_lvalue_assign_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_List_List*,const struct _CycFn*,void*);
# 1431
static void Cyc_Toc_lvalue_assign(struct Cyc_Absyn_Exp*e1,struct Cyc_List_List*fs,const struct _CycFn*f,void*f_env){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;struct Cyc_List_List*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_List_List*_T8;const struct _CycFn*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_List_List*_TE;const struct _CycFn*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_List_List*_T12;void*_T13;struct _fat_ptr*_T14;struct Cyc_Absyn_Exp*_T15;unsigned _T16;struct Cyc_List_List*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;void(*_T1A)(void);void*(*_T1B)(const struct _CycFn*self,void*,void*);struct Cyc_Absyn_Exp*_T1C;void*_T1D;void*_T1E;void*_T1F;_T0= e1;{
void*_T20=_T0->r;_Bool _T21;_Bool _T22;struct _fat_ptr*_T23;struct Cyc_Absyn_Exp*_T24;void*_T25;_T1= (int*)_T20;_T2= *_T1;switch(_T2){case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T20;_T25= _T26->f1;}{struct Cyc_Absyn_Stmt*s=_T25;_T3= s;_T4= fs;_T5= f;_T6= f_env;
# 1434
Cyc_Toc_lvalue_assign_stmt(_T3,_T4,_T5,_T6);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T20;_T25= _T26->f1;_T24= _T26->f2;}{void*t=_T25;struct Cyc_Absyn_Exp*e=_T24;_T7= e;_T8= fs;_T9= f;_TA= f_env;
# 1437
Cyc_Toc_lvalue_assign(_T7,_T8,_T9,_TA);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T26=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T20;_T24= _T26->f1;_T23= _T26->f2;_T22= _T26->f3;_T21= _T26->f4;}{struct Cyc_Absyn_Exp*e=_T24;struct _fat_ptr*fld=_T23;_Bool is_tagged=_T22;_Bool is_read=_T21;_TB= e1;_TC= e;
# 1441
_TB->r= _TC->r;_TD= e1;{struct Cyc_List_List*_T26=_cycalloc(sizeof(struct Cyc_List_List));
_T26->hd= fld;_T26->tl= fs;_TE= (struct Cyc_List_List*)_T26;}_TF= f;_T10= f_env;Cyc_Toc_lvalue_assign(_TD,_TE,_TF,_T10);goto _LL0;}default:  {
# 1450
struct Cyc_Absyn_Exp*e1_copy=Cyc_Toc_deep_copy(e1);
# 1452
_TL15A: if(fs!=0)goto _TL158;else{goto _TL159;}
_TL158: _T11= e1_copy;_T12= fs;_T13= _T12->hd;_T14= (struct _fat_ptr*)_T13;_T15= e1_copy;_T16= _T15->loc;e1_copy= Cyc_Toc_member_exp(_T11,_T14,_T16);_T17= fs;
# 1452
fs= _T17->tl;goto _TL15A;_TL159: _T18= e1;{const struct _CycFn*_T26=f;_T1A= _T26->call;_T1B= (void*(*)(const struct _CycFn*self,void*,void*))_T1A;_T1C= e1_copy;_T1D= (void*)_T1C;_T1E= f_env;_T1F= _T1B(_T26,_T1D,_T1E);_T19= (struct Cyc_Absyn_Exp*)_T1F;}
# 1454
_T18->r= _T19->r;goto _LL0;}}_LL0:;}}
# 1458
static void Cyc_Toc_lvalue_assign_stmt(struct Cyc_Absyn_Stmt*s,struct Cyc_List_List*fs,const struct _CycFn*f,void*f_env){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_List_List*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Absyn_Stmt*_T7;struct Cyc_List_List*_T8;const struct _CycFn*_T9;void*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_List_List*_TC;const struct _CycFn*_TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Stmt_Warn_Warg_struct _T10;struct _fat_ptr _T11;_T0= s;{
void*_T12=_T0->r;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Decl*_T14;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T12;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T12;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*e1=_T15;_T3= e1;_T4= fs;_T5= f;_T6= f_env;
# 1461
Cyc_Toc_lvalue_assign(_T3,_T4,_T5,_T6);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12;_T14= _T16->f1;_T13= _T16->f2;}{struct Cyc_Absyn_Decl*d=_T14;struct Cyc_Absyn_Stmt*s2=_T13;_T7= s2;_T8= fs;_T9= f;_TA= f_env;
# 1465
Cyc_Toc_lvalue_assign_stmt(_T7,_T8,_T9,_TA);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T12;_T13= _T16->f2;}{struct Cyc_Absyn_Stmt*s2=_T13;_TB= s2;_TC= fs;_TD= f;_TE= f_env;
# 1468
Cyc_Toc_lvalue_assign_stmt(_TB,_TC,_TD,_TE);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
# 1471
({__typeof__(_tag_fat("lvalue_assign_stmt: ",sizeof(char),21U))_T17=_tag_fat("lvalue_assign_stmt: ",sizeof(char),21U);_T16.f1= _T17;});_TF= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TF;{struct Cyc_Warn_Stmt_Warn_Warg_struct _T17;_T17.tag= 5;_T17.f1= s;_T10= _T17;}{struct Cyc_Warn_Stmt_Warn_Warg_struct _T17=_T10;void*_T18[2];_T18[0]= & _T16;_T18[1]= & _T17;_T11= _tag_fat(_T18,sizeof(void*),2);Cyc_Toc_toc_impos(_T11);}}}_LL0:;}}
# 1477
static void Cyc_Toc_push_address_stmt(struct Cyc_Absyn_Stmt*);
static struct Cyc_Absyn_Exp*Cyc_Toc_push_address_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3;void**_T4;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T5;struct Cyc_Absyn_Exp**_T6;struct Cyc_Absyn_Exp**_T7;struct Cyc_Absyn_Exp**_T8;struct Cyc_Absyn_Exp*_T9;void**_TA;void**_TB;void*_TC;struct Cyc_Absyn_Tqual _TD;struct Cyc_Absyn_Exp*_TE;void**_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;_Bool _T13;struct Cyc_Absyn_Exp*_T14;_Bool _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Warn_String_Warn_Warg_struct _T17;struct Cyc_Warn_Exp_Warn_Warg_struct _T18;struct _fat_ptr _T19;_T0= e;{
void*_T1A=_T0->r;struct Cyc_Absyn_Stmt*_T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;void*_T1E;_T1= (int*)_T1A;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1A;_T3= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1A;_T4= & _T3->f1;_T1E= (void**)_T4;_T5= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1A;_T6= & _T5->f2;_T1D= (struct Cyc_Absyn_Exp**)_T6;}{void**t=(void**)_T1E;struct Cyc_Absyn_Exp**e1=(struct Cyc_Absyn_Exp**)_T1D;_T7= e1;_T8= e1;_T9= *_T8;
# 1481
({__typeof__(Cyc_Toc_push_address_exp(_T9))_T1F=Cyc_Toc_push_address_exp(_T9);*_T7= _T1F;});_TA= t;_TB= t;_TC= *_TB;_TD= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_TC,_TD))_T1F=Cyc_Absyn_cstar_type(_TC,_TD);*_TA= _T1F;});_TE= e;_TF= t;
_TE->topt= *_TF;_T10= e;
return _T10;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T1A;_T1C= _T1F->f1;}{struct Cyc_Absyn_Exp*e1=_T1C;_T11= e1;
# 1486
return _T11;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1F=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1A;_T1B= _T1F->f1;}{struct Cyc_Absyn_Stmt*s=_T1B;
# 1490
Cyc_Toc_push_address_stmt(s);_T12= e;
return _T12;}default: _T13= 
# 1493
Cyc_Absyn_is_lvalue(e);if(!_T13)goto _TL15D;_T14= e;_T15= (_Bool)0;_T16= 
Cyc_Toc_address_lvalue(_T14,_T15);return _T16;_TL15D:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("can't take & of exp ",sizeof(char),21U))_T20=_tag_fat("can't take & of exp ",sizeof(char),21U);_T1F.f1= _T20;});_T17= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T17;{struct Cyc_Warn_Exp_Warn_Warg_struct _T20;_T20.tag= 4;_T20.f1= e;_T18= _T20;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T20=_T18;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T19= _tag_fat(_T21,sizeof(void*),2);Cyc_Toc_toc_impos(_T19);}}};}}
# 1498
static void Cyc_Toc_push_address_stmt(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3;struct Cyc_Absyn_Exp**_T4;struct Cyc_Absyn_Exp**_T5;struct Cyc_Absyn_Exp**_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Stmt_Warn_Warg_struct _T9;struct _fat_ptr _TA;_T0= s;{
void*_TB=_T0->r;void*_TC;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TB;_TC= _TD->f2;}{struct Cyc_Absyn_Stmt*s2=_TC;_TC= s2;goto _LL4;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TB;_TC= _TD->f2;}_LL4: {struct Cyc_Absyn_Stmt*s2=_TC;
# 1503
Cyc_Toc_push_address_stmt(s2);goto _LL0;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TB;_T3= (struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TB;_T4= & _T3->f1;_TC= (struct Cyc_Absyn_Exp**)_T4;}{struct Cyc_Absyn_Exp**e=(struct Cyc_Absyn_Exp**)_TC;_T5= e;_T6= e;_T7= *_T6;
# 1506
({__typeof__(Cyc_Toc_push_address_exp(_T7))_TD=Cyc_Toc_push_address_exp(_T7);*_T5= _TD;});goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 1509
({__typeof__(_tag_fat("can't take & of stmt ",sizeof(char),22U))_TE=_tag_fat("can't take & of stmt ",sizeof(char),22U);_TD.f1= _TE;});_T8= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T8;{struct Cyc_Warn_Stmt_Warn_Warg_struct _TE;_TE.tag= 5;_TE.f1= s;_T9= _TE;}{struct Cyc_Warn_Stmt_Warn_Warg_struct _TE=_T9;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_TA= _tag_fat(_TF,sizeof(void*),2);Cyc_Toc_toc_impos(_TA);}}}_LL0:;}}
# 1516
static void Cyc_Toc_zero_ptr_assign_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_PrimopOpt*popt,struct Cyc_Absyn_Exp*e2,void*ptr_type,_Bool is_fat,void*elt_type){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_TocContext*_T1;void*_T2;struct Cyc_Toc_Env*_T3;struct Cyc_Toc_TocContext*_T4;void*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Absyn_Exp*_T7;int*_T8;unsigned _T9;_Bool _TA;void*_TB;struct Cyc_Absyn_Exp*_TC;_Bool _TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T10;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T11;_Bool _T12;void*_T13;struct Cyc_Absyn_Exp*_T14;_Bool _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T18;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Toc_Env*_T1B;struct Cyc_Toc_TocContext*_T1C;void*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;struct _fat_ptr _T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct _fat_ptr _T25;struct Cyc_Toc_Env*_T26;struct Cyc_Toc_TocContext*_T27;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Vardecl*_T2E;struct Cyc_Absyn_Vardecl*_T2F;struct Cyc_Absyn_Vardecl*_T30;struct Cyc_Absyn_Vardecl*_T31;struct Cyc_Absyn_Vardecl*_T32;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T33;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T34;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T35;void*_T36;struct Cyc_Absyn_Exp*_T37;struct Cyc_Absyn_Exp*_T38;_Bool _T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T3D;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T3E;struct Cyc_Toc_Env*_T3F;struct Cyc_Toc_TocContext*_T40;struct Cyc_Absyn_Vardecl*_T41;struct Cyc_Absyn_Vardecl*_T42;struct Cyc_Absyn_Vardecl*_T43;struct Cyc_Absyn_Vardecl*_T44;struct Cyc_Absyn_Vardecl*_T45;struct Cyc_Absyn_Vardecl*_T46;struct Cyc_Absyn_Vardecl*_T47;struct Cyc_Absyn_Vardecl*_T48;struct Cyc_Absyn_Vardecl*_T49;struct Cyc_Absyn_Vardecl*_T4A;struct Cyc_Absyn_Vardecl*_T4B;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T4C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T4D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_PrimopOpt*_T52;enum Cyc_Absyn_Primop _T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Exp*_T55;struct Cyc_Absyn_Exp*_T56;struct Cyc_Absyn_Exp*_T57;struct Cyc_Absyn_Exp*_T58;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T59;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T5A;struct Cyc_Toc_Env*_T5B;struct Cyc_Toc_TocContext*_T5C;struct Cyc_Absyn_Vardecl*_T5D;struct Cyc_Absyn_Vardecl*_T5E;struct Cyc_Absyn_Vardecl*_T5F;struct Cyc_Absyn_Vardecl*_T60;struct Cyc_Absyn_Vardecl*_T61;struct Cyc_Absyn_Vardecl*_T62;struct Cyc_Absyn_Vardecl*_T63;struct Cyc_Absyn_Vardecl*_T64;struct Cyc_Absyn_Vardecl*_T65;struct Cyc_Absyn_Vardecl*_T66;struct Cyc_Absyn_Vardecl*_T67;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T68;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T69;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T6A;void*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Exp*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T70;void*_T71;struct Cyc_Absyn_Exp*_T72;struct Cyc_Absyn_Exp*_T73;struct Cyc_Absyn_Exp*_T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_List_List*_T76;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;void*_T7A;struct Cyc_Absyn_Exp*_T7B;struct Cyc_Toc_Env*_T7C;struct Cyc_Toc_TocContext*_T7D;void*_T7E;void*_T7F;struct Cyc_Absyn_Exp*_T80;void*_T81;struct Cyc_Absyn_Exp*_T82;struct _fat_ptr _T83;struct Cyc_Absyn_Exp*_T84;void*_T85;struct Cyc_Absyn_Exp*_T86;void*_T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Absyn_Exp*_T89;struct Cyc_Absyn_Exp*_T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Absyn_Exp*_T8C;struct _fat_ptr _T8D;struct Cyc_Absyn_Exp*_T8E;struct Cyc_Toc_Env*_T8F;struct Cyc_Toc_TocContext*_T90;void*_T91;struct Cyc_Absyn_Exp*_T92;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T93;void*_T94;struct Cyc_Absyn_Exp*_T95;void*_T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Exp*_T9B;void*_T9C;struct Cyc_Absyn_Exp*_T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Stmt*_TA1;struct Cyc_Absyn_Stmt*_TA2;struct Cyc_Absyn_Stmt*_TA3;struct Cyc_Absyn_Stmt*_TA4;struct Cyc_Absyn_Decl*_TA5;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA6;struct Cyc_Absyn_Stmt*_TA7;struct Cyc_Absyn_Decl*_TA8;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA9;struct Cyc_Absyn_Stmt*_TAA;struct Cyc_Absyn_Decl*_TAB;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TAC;struct Cyc_Absyn_Stmt*_TAD;struct Cyc_Absyn_Exp*_TAE;
# 1525
void*fat_ptr_type=
Cyc_Absyn_fatptr_type(elt_type,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,Cyc_Toc_mt_tq,Cyc_Absyn_true_type,Cyc_Absyn_false_type);_T0= nv;_T1= _T0->ctxt;_T2= elt_type;{
void*c_elt_type=Cyc_Toc_typ_to_c(_T1,_T2);_T3= nv;_T4= _T3->ctxt;_T5= fat_ptr_type;{
void*c_fat_ptr_type=Cyc_Toc_typ_to_c(_T4,_T5);
void*c_ptr_type=Cyc_Absyn_cstar_type(c_elt_type,Cyc_Toc_mt_tq);
struct Cyc_Core_Opt*c_ptr_type_opt;c_ptr_type_opt= _cycalloc(sizeof(struct Cyc_Core_Opt));_T6= c_ptr_type_opt;_T6->v= c_ptr_type;{
struct Cyc_Absyn_Exp*xinit;_T7= e1;{
void*_TAF=_T7->r;struct Cyc_Absyn_Exp*_TB0;struct Cyc_Absyn_Exp*_TB1;_T8= (int*)_TAF;_T9= *_T8;switch(_T9){case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TB2=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TAF;_TB1= _TB2->f1;}{struct Cyc_Absyn_Exp*ea=_TB1;_TA= is_fat;
# 1534
if(_TA)goto _TL161;else{goto _TL163;}
_TL163: _TB= fat_ptr_type;_TC= ea;_TD= (_Bool)0;ea= Cyc_Absyn_cast_exp(_TB,_TC,_TD,4U,0U);_TE= ea;
_TE->topt= fat_ptr_type;_TF= ea;_T10= & Cyc_InsertChecks_NoCheck_val;_T11= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T10;
_TF->annot= (void*)_T11;goto _TL162;_TL161: _TL162:
# 1539
 Cyc_Toc_exp_to_c(nv,ea);
xinit= ea;goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TB2=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TAF;_TB1= _TB2->f1;_TB0= _TB2->f2;}{struct Cyc_Absyn_Exp*ea=_TB1;struct Cyc_Absyn_Exp*eb=_TB0;_T12= is_fat;
# 1543
if(_T12)goto _TL164;else{goto _TL166;}
_TL166: _T13= fat_ptr_type;_T14= ea;_T15= (_Bool)0;ea= Cyc_Absyn_cast_exp(_T13,_T14,_T15,4U,0U);_T16= ea;
_T16->topt= fat_ptr_type;_T17= ea;_T18= & Cyc_InsertChecks_NoCheck_val;_T19= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T18;
_T17->annot= (void*)_T19;goto _TL165;_TL164: _TL165:
# 1548
 Cyc_Toc_exp_to_c(nv,ea);
Cyc_Toc_exp_to_c(nv,eb);{struct Cyc_Absyn_Exp*_TB2[3];
_TB2[0]= ea;_T1B= nv;_T1C= _T1B->ctxt;_T1D= elt_type;_T1E= Cyc_Toc_typ_to_c(_T1C,_T1D);_T1F= Cyc_Absyn_sizeoftype_exp(_T1E,0U);_T20= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T1F,_T20))_TB3=Cyc_Absyn_set_type(_T1F,_T20);_TB2[1]= _TB3;});_TB2[2]= eb;_T21= Cyc_Toc__fat_ptr_plus_e;_T22= _tag_fat(_TB2,sizeof(struct Cyc_Absyn_Exp*),3);_T1A= Cyc_Toc_fncall_exp_dl(_T21,_T22);}xinit= _T1A;_T23= xinit;
_T23->topt= c_fat_ptr_type;goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TB2;_TB2.tag= 0;
# 1554
({__typeof__(_tag_fat("found bad lhs for zero-terminated pointer assignment",sizeof(char),53U))_TB3=_tag_fat("found bad lhs for zero-terminated pointer assignment",sizeof(char),53U);_TB2.f1= _TB3;});_T24= _TB2;}{struct Cyc_Warn_String_Warn_Warg_struct _TB2=_T24;void*_TB3[1];_TB3[0]= & _TB2;_T25= _tag_fat(_TB3,sizeof(void*),1);Cyc_Toc_toc_impos(_T25);}}_LL0:;}_T26= nv;_T27= _T26->ctxt;{
# 1556
struct _tuple1*x=Cyc_Toc_temp_var(_T27);struct _RegionHandle _TAF=_new_region(0U,"rgn2");struct _RegionHandle*rgn2=& _TAF;_push_region(rgn2);{
# 1558
struct Cyc_Absyn_Vardecl*x_vd;x_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T28= x_vd;
_T28->sc= 2U;_T29= x_vd;_T29->name= x;_T2A= x_vd;_T2A->varloc= 0U;_T2B= x_vd;_T2B->tq= Cyc_Toc_mt_tq;_T2C= x_vd;_T2C->type= c_fat_ptr_type;_T2D= x_vd;_T2D->initializer= xinit;_T2E= x_vd;_T2E->rgn= 0;_T2F= x_vd;_T2F->attributes= 0;_T30= x_vd;_T30->escapes= (_Bool)0;_T31= x_vd;_T31->is_proto= (_Bool)0;_T32= x_vd;_T32->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*x_bnd;x_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T33= x_bnd;_T33->tag= 4;_T34= x_bnd;_T34->f1= x_vd;_T35= x_bnd;_T36= (void*)_T35;{
struct Cyc_Absyn_Exp*x_exp=Cyc_Absyn_varb_exp(_T36,0U);_T37= x_exp;
_T37->topt= fat_ptr_type;{
struct Cyc_Absyn_Exp*deref_x=Cyc_Absyn_deref_exp(x_exp,0U);_T38= deref_x;
_T38->topt= elt_type;_T39= is_fat;
# 1567
if(!_T39)goto _TL167;_T3A= deref_x;_T3B= e1;
_T3A->annot= _T3B->annot;goto _TL168;
# 1570
_TL167: _T3C= deref_x;_T3D= & Cyc_InsertChecks_NullAndFatBound_val;_T3E= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_T3D;_T3C->annot= (void*)_T3E;_TL168:
 Cyc_Toc_exp_to_c(nv,deref_x);_T3F= nv;_T40= _T3F->ctxt;{
struct _tuple1*y=Cyc_Toc_temp_var(_T40);
struct Cyc_Absyn_Vardecl*y_vd;y_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T41= y_vd;
_T41->sc= 2U;_T42= y_vd;_T42->name= y;_T43= y_vd;_T43->varloc= 0U;_T44= y_vd;_T44->tq= Cyc_Toc_mt_tq;_T45= y_vd;_T45->type= c_elt_type;_T46= y_vd;_T46->initializer= deref_x;_T47= y_vd;_T47->rgn= 0;_T48= y_vd;_T48->attributes= 0;_T49= y_vd;_T49->escapes= (_Bool)0;_T4A= y_vd;_T4A->is_proto= (_Bool)0;_T4B= y_vd;_T4B->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*y_bnd;y_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T4C= y_bnd;_T4C->tag= 4;_T4D= y_bnd;_T4D->f1= y_vd;{
struct Cyc_Absyn_Exp*z_init=e2;
if(popt==0)goto _TL169;_T4E= y_bnd;_T4F= (void*)_T4E;{
struct Cyc_Absyn_Exp*y_exp=Cyc_Absyn_varb_exp(_T4F,0U);_T50= y_exp;_T51= deref_x;
_T50->topt= _T51->topt;_T52= popt;_T53= _T52->v;_T54= y_exp;_T55= 
Cyc_Toc_deep_copy(e2);z_init= Cyc_Absyn_prim2_exp(_T53,_T54,_T55,0U);_T56= z_init;_T57= y_exp;
_T56->topt= _T57->topt;_T58= z_init;_T59= & Cyc_InsertChecks_NoCheck_val;_T5A= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T59;
_T58->annot= (void*)_T5A;}goto _TL16A;_TL169: _TL16A:
# 1584
 Cyc_Toc_exp_to_c(nv,z_init);_T5B= nv;_T5C= _T5B->ctxt;{
struct _tuple1*z=Cyc_Toc_temp_var(_T5C);
struct Cyc_Absyn_Vardecl*z_vd;z_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T5D= z_vd;_T5D->sc= 2U;_T5E= z_vd;_T5E->name= z;_T5F= z_vd;_T5F->varloc= 0U;_T60= z_vd;_T60->tq= Cyc_Toc_mt_tq;_T61= z_vd;_T61->type= c_elt_type;_T62= z_vd;_T62->initializer= z_init;_T63= z_vd;_T63->rgn= 0;_T64= z_vd;_T64->attributes= 0;_T65= z_vd;_T65->escapes= (_Bool)0;_T66= z_vd;_T66->is_proto= (_Bool)0;_T67= z_vd;_T67->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*z_bnd;z_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T68= z_bnd;_T68->tag= 4;_T69= z_bnd;_T69->f1= z_vd;_T6A= y_bnd;_T6B= (void*)_T6A;{
# 1590
struct Cyc_Absyn_Exp*y2_exp=Cyc_Absyn_varb_exp(_T6B,0U);_T6C= y2_exp;_T6D= deref_x;
_T6C->topt= _T6D->topt;{
struct Cyc_Absyn_Exp*zero1_exp=Cyc_Absyn_signed_int_exp(0,0U);
struct Cyc_Absyn_Exp*comp1_exp=Cyc_Absyn_prim2_exp(5U,y2_exp,zero1_exp,0U);_T6E= zero1_exp;
_T6E->topt= Cyc_Absyn_sint_type;_T6F= comp1_exp;
_T6F->topt= Cyc_Absyn_sint_type;
Cyc_Toc_exp_to_c(nv,comp1_exp);_T70= z_bnd;_T71= (void*)_T70;{
# 1598
struct Cyc_Absyn_Exp*z_exp=Cyc_Absyn_varb_exp(_T71,0U);_T72= z_exp;_T73= deref_x;
_T72->topt= _T73->topt;{
struct Cyc_Absyn_Exp*zero2_exp=Cyc_Absyn_signed_int_exp(0,0U);
struct Cyc_Absyn_Exp*comp2_exp=Cyc_Absyn_prim2_exp(6U,z_exp,zero2_exp,0U);_T74= zero2_exp;
_T74->topt= Cyc_Absyn_sint_type;_T75= comp2_exp;
_T75->topt= Cyc_Absyn_sint_type;
Cyc_Toc_exp_to_c(nv,comp2_exp);{void*_TB0[2];_T77= x_bnd;_T78= (void*)_T77;_T79= 
# 1607
Cyc_Absyn_varb_exp(_T78,0U);_T7A= c_fat_ptr_type;_T7B= Cyc_Absyn_set_type(_T79,_T7A);_TB0[0]= (void*)_T7B;_T7C= nv;_T7D= _T7C->ctxt;_T7E= elt_type;_T7F= Cyc_Toc_typ_to_c(_T7D,_T7E);_T80= Cyc_Absyn_sizeoftype_exp(_T7F,0U);_T81= Cyc_Absyn_size_type;_T82= Cyc_Absyn_set_type(_T80,_T81);_TB0[1]= (void*)_T82;_T83= _tag_fat(_TB0,sizeof(void*),2);_T76= Cyc_List_list(_T83);}{
# 1606
struct Cyc_List_List*xsizeargs=_T76;_T84= 
# 1608
Cyc_Absyn_uint_exp(1U,0U);_T85= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*oneexp=Cyc_Absyn_set_type(_T84,_T85);
struct Cyc_Absyn_Exp*xsize;_T86= 
# 1611
Cyc_Absyn_fncall_exp(Cyc_Toc__get_fat_size_e,xsizeargs,0U);_T87= Cyc_Absyn_size_type;_T88= Cyc_Absyn_set_type(_T86,_T87);_T89= oneexp;
# 1610
xsize= 
Cyc_Absyn_prim2_exp(5U,_T88,_T89,0U);_T8A= xsize;_T8B= 
# 1613
Cyc_Absyn_and_exp(comp1_exp,comp2_exp,0U);{struct Cyc_Absyn_Exp*comp_exp=Cyc_Absyn_and_exp(_T8A,_T8B,0U);_T8C= Cyc_Toc__throw_arraybounds_e;_T8D= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T8E= 
Cyc_Toc_fncall_exp_dl(_T8C,_T8D);_T8F= nv;_T90= _T8F->ctxt;_T91= Cyc_Toc_void_star_type(_T90);_T92= Cyc_Absyn_set_type(_T8E,_T91);{struct Cyc_Absyn_Stmt*thr_stmt=Cyc_Absyn_exp_stmt(_T92,0U);_T93= x_bnd;_T94= (void*)_T93;_T95= 
Cyc_Absyn_varb_exp(_T94,0U);_T96= c_fat_ptr_type;_T97= Cyc_Absyn_set_type(_T95,_T96);{struct Cyc_Absyn_Exp*xcurr=Cyc_Toc_get_curr(_T97);
xcurr= Cyc_Toc_cast_it(c_ptr_type,xcurr);_T98= 
Cyc_Absyn_deref_exp(xcurr,0U);_T99= c_elt_type;{struct Cyc_Absyn_Exp*deref_xcurr=Cyc_Absyn_set_type(_T98,_T99);_T9A= deref_xcurr;_T9B= 
# 1619
Cyc_Absyn_var_exp(z,0U);_T9C= c_elt_type;_T9D= Cyc_Absyn_set_type(_T9B,_T9C);_T9E= Cyc_Absyn_assign_exp(_T9A,_T9D,0U);_T9F= c_elt_type;{
# 1618
struct Cyc_Absyn_Exp*asn_exp=
Cyc_Absyn_set_type(_T9E,_T9F);
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(asn_exp,0U);_TA0= comp_exp;_TA1= thr_stmt;_TA2= 
Cyc_Absyn_skip_stmt(0U);_TA3= Cyc_Absyn_ifthenelse_stmt(_TA0,_TA1,_TA2,0U);_TA4= s;s= Cyc_Absyn_seq_stmt(_TA3,_TA4,0U);{struct Cyc_Absyn_Decl*_TB0=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TB1->tag= 0;
_TB1->f1= z_vd;_TA6= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TB1;}_TB0->r= (void*)_TA6;_TB0->loc= 0U;_TA5= (struct Cyc_Absyn_Decl*)_TB0;}_TA7= s;s= Cyc_Absyn_decl_stmt(_TA5,_TA7,0U);{struct Cyc_Absyn_Decl*_TB0=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TB1->tag= 0;
_TB1->f1= y_vd;_TA9= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TB1;}_TB0->r= (void*)_TA9;_TB0->loc= 0U;_TA8= (struct Cyc_Absyn_Decl*)_TB0;}_TAA= s;s= Cyc_Absyn_decl_stmt(_TA8,_TAA,0U);{struct Cyc_Absyn_Decl*_TB0=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TB1=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TB1->tag= 0;
_TB1->f1= x_vd;_TAC= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TB1;}_TB0->r= (void*)_TAC;_TB0->loc= 0U;_TAB= (struct Cyc_Absyn_Decl*)_TB0;}_TAD= s;s= Cyc_Absyn_decl_stmt(_TAB,_TAD,0U);_TAE= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_TB0=Cyc_Toc_stmt_exp_r(s);_TAE->r= _TB0;});}}}}}}}}}}}}}}}}}}}}_pop_region();}}}}}
# 1640
static void*Cyc_Toc_check_tagged_union(struct Cyc_Toc_TocContext*ctxt,void*res_type,struct Cyc_Absyn_Exp*e1,void*e1_c_type,void*aggrtype,struct _fat_ptr*f,_Bool in_lhs,const struct _CycFn*aggrproj){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;int _TB;struct Cyc_Absyn_Exp*_TC;void*_TD;_Bool _TE;struct Cyc_Absyn_Exp*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;struct _fat_ptr*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Stmt*_T1B;struct Cyc_Absyn_Stmt*_T1C;struct Cyc_Absyn_Exp*_T1D;void(*_T1E)(void);void*(*_T1F)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T20;void*_T21;struct _fat_ptr*_T22;void*_T23;intptr_t _T24;void*_T25;void*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Exp*_T29;void*_T2A;struct _tuple1*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Stmt*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;void(*_T31)(void);void*(*_T32)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T33;void*_T34;struct _fat_ptr*_T35;void*_T36;intptr_t _T37;void*_T38;void*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct _fat_ptr*_T3C;struct Cyc_Absyn_Exp*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;void(*_T40)(void);void*(*_T41)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T42;void*_T43;struct _fat_ptr*_T44;void*_T45;intptr_t _T46;void*_T47;void*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct _fat_ptr*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_Absyn_Stmt*_T4D;struct Cyc_Absyn_Stmt*_T4E;struct _tuple1*_T4F;void*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Stmt*_T52;void*_T53;
# 1643
struct Cyc_Absyn_Aggrdecl*ad;{
void*_T54=Cyc_Absyn_compress(aggrtype);union Cyc_Absyn_AggrInfo _T55;_T0= (int*)_T54;_T1= *_T0;if(_T1!=0)goto _TL16B;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T54;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TL16D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T56=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T54;_T6= _T56->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T57=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T55= _T57->f1;}}{union Cyc_Absyn_AggrInfo info=_T55;
# 1646
ad= Cyc_Absyn_get_known_aggrdecl(info);goto _LL0;}_TL16D: goto _LL3;_TL16B: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;
# 1649
({__typeof__(_tag_fat("expecting union but found ",sizeof(char),27U))_T57=_tag_fat("expecting union but found ",sizeof(char),27U);_T56.f1= _T57;});_T7= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= aggrtype;_T8= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;({__typeof__(_tag_fat(" in check_tagged_union",sizeof(char),23U))_T59=_tag_fat(" in check_tagged_union",sizeof(char),23U);_T58.f1= _T59;});_T9= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T9;void*_T59[3];_T59[0]= & _T56;_T59[1]= & _T57;_T59[2]= & _T58;_TA= _tag_fat(_T59,sizeof(void*),3);Cyc_Toc_toc_impos(_TA);}}}_LL0:;}{
# 1651
void*strct_name=Cyc_Toc_tagged_union_field_struct(ctxt,aggrtype,f);
struct _tuple36 _T54=Cyc_Toc_temp_var_and_exp(ctxt);struct Cyc_Absyn_Exp*_T55;struct _tuple1*_T56;_T56= _T54.f0;_T55= _T54.f1;{struct _tuple1*temp=_T56;struct Cyc_Absyn_Exp*temp_exp=_T55;_TB= 
Cyc_Toc_get_member_offset(ad,f);_TC= Cyc_Absyn_signed_int_exp(_TB,0U);_TD= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_TC,_TD);_TE= in_lhs;
if(!_TE)goto _TL16F;{
void*e1_p_type=Cyc_Absyn_cstar_type(e1_c_type,Cyc_Toc_mt_tq);
Cyc_Absyn_set_type(temp_exp,e1_p_type);_TF= 
Cyc_Absyn_aggrarrow_exp(temp_exp,Cyc_Toc_tag_sp,0U);_T10= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*temp_f_tag=Cyc_Absyn_set_type(_TF,_T10);_T11= 
Cyc_Absyn_neq_exp(temp_f_tag,f_tag,0U);_T12= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_set_type(_T11,_T12);_T13= 
Cyc_Toc_deep_copy(temp_exp);_T14= Cyc_Toc_val_sp;_T15= Cyc_Absyn_aggrarrow_exp(_T13,_T14,0U);_T16= res_type;{struct Cyc_Absyn_Exp*temp_f_val=Cyc_Absyn_set_type(_T15,_T16);_T17= 
Cyc_Absyn_address_exp(temp_f_val,0U);_T18= Cyc_Absyn_cstar_type(res_type,Cyc_Toc_mt_tq);_T19= Cyc_Absyn_set_type(_T17,_T18);{struct Cyc_Absyn_Stmt*sres=Cyc_Absyn_exp_stmt(_T19,0U);_T1A= test_exp;_T1B= 
Cyc_Toc_throw_match_stmt(ctxt);_T1C= Cyc_Toc_skip_stmt_dl();{struct Cyc_Absyn_Stmt*ifs=Cyc_Absyn_ifthenelse_stmt(_T1A,_T1B,_T1C,0U);{const struct _CycFn*_T57=aggrproj;_T1E= _T57->call;_T1F= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1E;_T20= e1;_T21= (void*)_T20;_T22= f;_T23= (void*)_T22;_T24= (intptr_t)0U;_T25= (void*)_T24;_T26= _T1F(_T57,_T21,_T23,_T25);_T1D= (struct Cyc_Absyn_Exp*)_T26;}_T27= res_type;_T28= 
Cyc_Absyn_set_type(_T1D,_T27);_T29= Cyc_Absyn_address_exp(_T28,0U);_T2A= e1_p_type;{struct Cyc_Absyn_Exp*e1_f=Cyc_Absyn_set_type(_T29,_T2A);_T2B= temp;_T2C= e1_p_type;_T2D= e1_f;_T2E= 
Cyc_Absyn_seq_stmt(ifs,sres,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T2B,_T2C,_T2D,_T2E,0U);_T2F= 
Cyc_Toc_stmt_exp_r(s);return _T2F;}}}}}}}}
# 1666
_TL16F: Cyc_Absyn_set_type(temp_exp,e1_c_type);{const struct _CycFn*_T57=aggrproj;_T31= _T57->call;_T32= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T31;_T33= temp_exp;_T34= (void*)_T33;_T35= f;_T36= (void*)_T35;_T37= (intptr_t)0U;_T38= (void*)_T37;_T39= _T32(_T57,_T34,_T36,_T38);_T30= (struct Cyc_Absyn_Exp*)_T39;}_T3A= strct_name;_T3B= 
# 1668
Cyc_Absyn_set_type(_T30,_T3A);_T3C= Cyc_Toc_tag_sp;_T3D= Cyc_Toc_member_exp(_T3B,_T3C,0U);_T3E= Cyc_Absyn_uint_type;{
# 1667
struct Cyc_Absyn_Exp*temp_f_tag=Cyc_Absyn_set_type(_T3D,_T3E);
# 1669
struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_neq_exp(temp_f_tag,f_tag,0U);{const struct _CycFn*_T57=aggrproj;_T40= _T57->call;_T41= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T40;_T42= 
# 1671
Cyc_Toc_deep_copy(temp_exp);_T43= (void*)_T42;_T44= f;_T45= (void*)_T44;_T46= (intptr_t)0U;_T47= (void*)_T46;_T48= _T41(_T57,_T43,_T45,_T47);_T3F= (struct Cyc_Absyn_Exp*)_T48;}_T49= strct_name;_T4A= Cyc_Absyn_set_type(_T3F,_T49);_T4B= Cyc_Toc_val_sp;{
# 1670
struct Cyc_Absyn_Exp*temp_f_val=
Cyc_Toc_member_exp(_T4A,_T4B,0U);
Cyc_Absyn_set_type(temp_f_val,res_type);{
struct Cyc_Absyn_Stmt*sres=Cyc_Absyn_exp_stmt(temp_f_val,0U);_T4C= test_exp;_T4D= 
Cyc_Toc_throw_match_stmt(ctxt);_T4E= Cyc_Toc_skip_stmt_dl();{struct Cyc_Absyn_Stmt*ifs=Cyc_Absyn_ifthenelse_stmt(_T4C,_T4D,_T4E,0U);_T4F= temp;_T50= e1_c_type;_T51= e1;_T52= 
Cyc_Absyn_seq_stmt(ifs,sres,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T4F,_T50,_T51,_T52,0U);_T53= 
Cyc_Toc_stmt_exp_r(s);return _T53;}}}}}}}}}
# 1680
static _Bool Cyc_Toc_is_tagged_union_project_impl(struct Cyc_Toc_TocContext*ctxt,void*t,struct _fat_ptr*f,int*f_tag,void**tagged_member_type,_Bool clear_read,_Bool*is_read){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;void*_T6;int*_T7;void**_T8;_Bool _T9;_Bool*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_AggrdeclImpl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;_Bool _TE;_Bool _TF;
# 1683
void*_T10=Cyc_Absyn_compress(t);union Cyc_Absyn_AggrInfo _T11;_T0= (int*)_T10;_T1= *_T0;if(_T1!=0)goto _TL171;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TL173;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T12=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T6= _T12->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T13=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T11= _T13->f1;}}{union Cyc_Absyn_AggrInfo info=_T11;
# 1685
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T7= f_tag;
({__typeof__(Cyc_Toc_get_member_offset(ad,f))_T12=Cyc_Toc_get_member_offset(ad,f);*_T7= _T12;});_T8= tagged_member_type;
({__typeof__(Cyc_Toc_tagged_union_field_struct(ctxt,t,f))_T12=Cyc_Toc_tagged_union_field_struct(ctxt,t,f);*_T8= _T12;});_T9= clear_read;
if(!_T9)goto _TL175;_TA= 
_check_null(is_read);*_TA= (_Bool)0;goto _TL176;_TL175: _TL176: _TB= ad;_TC= _TB->impl;_TD= 
_check_null(_TC);_TE= _TD->tagged;return _TE;}_TL173: goto _LL3;_TL171: _LL3: _TF= (_Bool)0;
# 1692
return _TF;;}
# 1699
static _Bool Cyc_Toc_is_tagged_union_project(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e,int*f_tag,void**tagged_member_type,_Bool clear_read){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T5;_Bool*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;void*_TA;struct _fat_ptr*_TB;int*_TC;void**_TD;_Bool _TE;_Bool*_TF;_Bool _T10;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T11;_Bool*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_PtrInfo _T18;_Bool _T19;_Bool _T1A;_Bool _T1B;_T0= e;{
# 1701
void*_T1C=_T0->r;void*_T1D;struct _fat_ptr*_T1E;struct Cyc_Absyn_Exp*_T1F;_T1= (int*)_T1C;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1C;_T1F= _T20->f2;}{struct Cyc_Absyn_Exp*e1=_T1F;{struct Cyc_Warn_String_Warn_Warg_struct _T20;_T20.tag= 0;
# 1703
({__typeof__(_tag_fat("cast on lhs!",sizeof(char),13U))_T21=_tag_fat("cast on lhs!",sizeof(char),13U);_T20.f1= _T21;});_T3= _T20;}{struct Cyc_Warn_String_Warn_Warg_struct _T20=_T3;void*_T21[1];_T21[0]= & _T20;_T4= _tag_fat(_T21,sizeof(void*),1);Cyc_Toc_toc_impos(_T4);}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1C;_T1F= _T20->f1;_T1E= _T20->f2;_T5= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1C;_T6= & _T5->f4;_T1D= (_Bool*)_T6;}{struct Cyc_Absyn_Exp*e1=_T1F;struct _fat_ptr*f=_T1E;_Bool*is_read=_T1D;_T7= ctxt;_T8= e1;_T9= _T8->topt;_TA= 
# 1705
_check_null(_T9);_TB= f;_TC= f_tag;_TD= tagged_member_type;_TE= clear_read;_TF= is_read;_T10= Cyc_Toc_is_tagged_union_project_impl(_T7,_TA,_TB,_TC,_TD,_TE,_TF);return _T10;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1C;_T1F= _T20->f1;_T1E= _T20->f2;_T11= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1C;_T12= & _T11->f4;_T1D= (_Bool*)_T12;}{struct Cyc_Absyn_Exp*e1=_T1F;struct _fat_ptr*f=_T1E;_Bool*is_read=(_Bool*)_T1D;_T13= e1;_T14= _T13->topt;_T15= 
# 1708
_check_null(_T14);{void*_T20=Cyc_Absyn_compress(_T15);void*_T21;_T16= (int*)_T20;_T17= *_T16;if(_T17!=4)goto _TL178;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T20;_T18= _T22->f1;_T21= _T18.elt_type;}{void*et=_T21;_T19= 
# 1710
Cyc_Toc_is_tagged_union_project_impl(ctxt,et,f,f_tag,tagged_member_type,clear_read,is_read);return _T19;}_TL178: _T1A= (_Bool)0;
# 1713
return _T1A;;}}default: _T1B= (_Bool)0;
# 1716
return _T1B;};}}
# 1729
static void*Cyc_Toc_tagged_union_assignop(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1,void*e1_cyc_type,struct Cyc_Absyn_PrimopOpt*popt,struct Cyc_Absyn_Exp*e2,void*e2_cyc_type,int tag_num,void*member_type){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_Absyn_Stmt*_TC;struct _tuple1*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Stmt*_T10;void*_T11;
# 1732
struct _tuple36 _T12=Cyc_Toc_temp_var_and_exp(ctxt);struct Cyc_Absyn_Exp*_T13;struct _tuple1*_T14;_T14= _T12.f0;_T13= _T12.f1;{struct _tuple1*temp=_T14;struct Cyc_Absyn_Exp*temp_exp=_T13;_T0= temp_exp;_T1= 
Cyc_Absyn_cstar_type(member_type,Cyc_Toc_mt_tq);Cyc_Absyn_set_type(_T0,_T1);_T2= 
Cyc_Absyn_aggrarrow_exp(temp_exp,Cyc_Toc_val_sp,0U);_T3= member_type;{struct Cyc_Absyn_Exp*temp_val=Cyc_Absyn_set_type(_T2,_T3);_T4= 
Cyc_Absyn_aggrarrow_exp(temp_exp,Cyc_Toc_tag_sp,0U);_T5= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*temp_tag=Cyc_Absyn_set_type(_T4,_T5);_T6= 
Cyc_Absyn_signed_int_exp(tag_num,0U);_T7= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_T6,_T7);_T8= 
Cyc_Absyn_assignop_exp(temp_val,popt,e2,0U);{struct Cyc_Absyn_Stmt*s3=Cyc_Absyn_exp_stmt(_T8,0U);
struct Cyc_Absyn_Stmt*s2;
if(popt!=0)goto _TL17A;_T9= 
Cyc_Absyn_assign_exp(temp_tag,f_tag,0U);s2= Cyc_Absyn_exp_stmt(_T9,0U);goto _TL17B;
# 1742
_TL17A:{struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_neq_exp(temp_tag,f_tag,0U);_TA= test_exp;_TB= 
Cyc_Toc_throw_match_stmt(ctxt);_TC= Cyc_Toc_skip_stmt_dl();s2= Cyc_Absyn_ifthenelse_stmt(_TA,_TB,_TC,0U);}_TL17B: _TD= temp;_TE= 
# 1745
Cyc_Absyn_cstar_type(member_type,Cyc_Toc_mt_tq);_TF= Cyc_Toc_push_address_exp(e1);_T10= 
Cyc_Absyn_seq_stmt(s2,s3,0U);{
# 1745
struct Cyc_Absyn_Stmt*s1=Cyc_Absyn_declare_stmt(_TD,_TE,_TF,_T10,0U);_T11= 
# 1747
Cyc_Toc_stmt_exp_r(s1);return _T11;}}}}}}}
# 1753
static struct Cyc_Absyn_Exp*Cyc_Toc_erasure_cast(void*to,void*from,struct Cyc_Absyn_Exp*e){int _T0;struct Cyc_Absyn_Exp*_T1;_Bool _T2;int _T3;_Bool _T4;int _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;_Bool _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;_Bool _TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;_T0= 
Cyc_Tcutil_typecmp(to,from);if(_T0!=0)goto _TL17C;_T1= e;
return _T1;_TL17C: _T2= 
Cyc_Tcutil_is_integral_type(to);_T3= (int)_T2;_T4= Cyc_Tcutil_is_integral_type(from);_T5= (int)_T4;if(_T3==_T5)goto _TL17E;_T6= Cyc_Absyn_sintptr_type;_T7= e;_T8= (_Bool)0;_T9= 
Cyc_Absyn_cast_exp(_T6,_T7,_T8,1U,0U);_TA= Cyc_Absyn_sintptr_type;e= Cyc_Absyn_set_type(_T9,_TA);goto _TL17F;_TL17E: _TL17F: _TB= to;_TC= e;_TD= (_Bool)0;_TE= 
Cyc_Absyn_cast_exp(_TB,_TC,_TD,1U,0U);_TF= to;_T10= Cyc_Absyn_set_type(_TE,_TF);return _T10;}struct _tuple40{struct Cyc_List_List*f0;void*f1;};
# 1763
static struct _tuple40 Cyc_Toc_fn_params_and_return(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct _tuple40 _T3;struct Cyc_Absyn_FnInfo _T4;struct Cyc_Absyn_FnInfo _T5;struct _tuple40 _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct _fat_ptr _T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_List_List*_TB;void*_TC;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_T2= _TD->f1;_TC= _T2.elt_type;}{void*elt=_TC;_T3= 
# 1766
Cyc_Toc_fn_params_and_return(elt);return _T3;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA;_T4= _TD->f1;_TC= _T4.ret_type;_T5= _TD->f1;_TB= _T5.args;}{void*ret=_TC;struct Cyc_List_List*args=_TB;{struct _tuple40 _TD;
# 1768
_TD.f0= args;_TD.f1= ret;_T6= _TD;}return _T6;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 1770
({__typeof__(_tag_fat("fn_params_and_return: not a function type ",sizeof(char),43U))_TE=_tag_fat("fn_params_and_return: not a function type ",sizeof(char),43U);_TD.f1= _TE;});_T7= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE;_TE.tag= 2;_TE.f1= t;_T8= _TE;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE=_T8;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_T9= _tag_fat(_TF,sizeof(void*),2);Cyc_Toc_toc_impos(_T9);}}};}
# 1775
static void*Cyc_Toc_fn_type_of(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;void*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T9= _T2.elt_type;}{void*elt=_T9;_T3= 
# 1778
Cyc_Toc_fn_type_of(elt);return _T3;}case 6: _T4= t;
# 1780
return _T4;default:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 1782
({__typeof__(_tag_fat("fn_type_of: not a function type ",sizeof(char),33U))_TB=_tag_fat("fn_type_of: not a function type ",sizeof(char),33U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Toc_toc_impos(_T7);}}};}
# 1787
static void*Cyc_Toc_vararg_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_Absyn_VarargInfo*_T6;struct Cyc_Absyn_FnInfo _T7;struct Cyc_Absyn_VarargInfo*_T8;void*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Typ_Warn_Warg_struct _TB;struct _fat_ptr _TC;
void*_TD=Cyc_Absyn_compress(t);void*_TE;_T0= (int*)_TD;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_T2= _TF->f1;_TE= _T2.elt_type;}{void*elt=_TE;_T3= 
# 1790
Cyc_Toc_vararg_type(elt);return _T3;}case 6: _T4= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_T5= _T4->f1;_T6= _T5.cyc_varargs;if(_T6==0)goto _TL183;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_T7= _TF->f1;_T8= _T7.cyc_varargs;{struct Cyc_Absyn_VarargInfo _T10=*_T8;_TE= _T10.type;}}{void*vt=_TE;_T9= vt;
# 1792
return _T9;}_TL183: goto _LL5;default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
# 1794
({__typeof__(_tag_fat("vararg_type: no Cyclone varargs in ",sizeof(char),36U))_T10=_tag_fat("vararg_type: no Cyclone varargs in ",sizeof(char),36U);_TF.f1= _T10;});_TA= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_TA;{struct Cyc_Warn_Typ_Warn_Warg_struct _T10;_T10.tag= 2;_T10.f1= t;_TB= _T10;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T10=_TB;void*_T11[2];_T11[0]= & _TF;_T11[1]= & _T10;_TC= _tag_fat(_T11,sizeof(void*),2);Cyc_Toc_toc_impos(_TC);}}};}
# 1800
static void*Cyc_Toc_c_vararg_type(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;void*_T9;_T0= f;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;_T1= (int*)_TA;_T2= *_T1;if(_T2!=13)goto _TL185;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*f2=_TB;_T3= 
# 1803
Cyc_Toc_c_vararg_type(ctxt,f2);return _T3;}_TL185: _T4= ctxt;_T5= f;_T6= _T5->topt;_T7= 
# 1805
_check_null(_T6);_T8= Cyc_Toc_vararg_type(_T7);_T9= Cyc_Toc_typ_to_c(_T4,_T8);return _T9;;}}
# 1814
static void*Cyc_Toc_uninstantiate(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;void*_TD;void*_TE;int _TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;_T0= e1;{
void*_T14=_T0->r;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T14;_T2= *_T1;if(_T2!=13)goto _TL187;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T14;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*e2=_T15;_T3= ctxt;_T4= e1;_T5= _T4->topt;_T6= 
# 1817
_check_null(_T5);_T7= Cyc_Toc_fn_type_of(_T6);_T8= Cyc_Toc_typ_to_c(_T3,_T7);_T9= ctxt;_TA= e2;_TB= _TA->topt;_TC= 
_check_null(_TB);_TD= Cyc_Toc_fn_type_of(_TC);_TE= Cyc_Toc_typ_to_c(_T9,_TD);_TF= 
# 1817
Cyc_Tcutil_typecmp(_T8,_TE);if(_TF!=0)goto _TL189;
# 1819
return 0;_TL189: _T10= e1;{
void*inst=_T10->topt;_T11= e1;_T12= e2;
*_T11= *_T12;_T13= inst;
return _T13;}}_TL187:
# 1824
 return 0;;}}
# 1830
static struct Cyc_Absyn_Exp*Cyc_Toc_call_uninstantiated(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f,struct Cyc_List_List*args,void*inst,void*result_type){struct Cyc_Toc_TocContext*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple9*_TA;struct _tuple9 _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct _tuple9*_TF;struct _tuple9 _T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;_Bool _T1C;_T0= ctxt;_T1= 
# 1832
Cyc_Toc_fn_type_of(inst);_T2= Cyc_Toc_typ_to_c(_T0,_T1);{struct _tuple40 _T1D=Cyc_Toc_fn_params_and_return(_T2);struct Cyc_List_List*_T1E;_T1E= _T1D.f0;{struct Cyc_List_List*inst_params=_T1E;_T3= f;_T4= _T3->topt;_T5= 
_check_null(_T4);{struct _tuple40 _T1F=Cyc_Toc_fn_params_and_return(_T5);void*_T20;struct Cyc_List_List*_T21;_T21= _T1F.f0;_T20= _T1F.f1;{struct Cyc_List_List*params=_T21;void*ret_type=_T20;
struct Cyc_List_List*new_args=0;
_TL18E: if(args!=0)goto _TL18C;else{goto _TL18D;}
_TL18C: _T6= args;_T7= _T6->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T7;
# 1838
if(params==0)goto _TL18F;if(inst_params==0)goto _TL18F;_T8= params;_T9= _T8->hd;_TA= (struct _tuple9*)_T9;_TB= *_TA;_TC= _TB.f2;_TD= inst_params;_TE= _TD->hd;_TF= (struct _tuple9*)_TE;_T10= *_TF;_T11= _T10.f2;_T12= arg;
arg= Cyc_Toc_erasure_cast(_TC,_T11,_T12);_T13= params;
params= _T13->tl;_T14= inst_params;
inst_params= _T14->tl;goto _TL190;_TL18F: _TL190:{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));
# 1843
_T22->hd= arg;_T22->tl= new_args;_T15= (struct Cyc_List_List*)_T22;}new_args= _T15;}_T16= args;
# 1835
args= _T16->tl;goto _TL18E;_TL18D: _T17= f;_T18= 
# 1845
Cyc_List_imp_rev(new_args);_T19= Cyc_Absyn_fncall_exp(_T17,_T18,0U);_T1A= ret_type;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T19,_T1A);_T1C= 
Cyc_Tcutil_is_void_type(result_type);if(!_T1C)goto _TL191;_T1B= call;goto _TL192;_TL191: _T1B= Cyc_Toc_erasure_cast(result_type,ret_type,call);_TL192: return _T1B;}}}}}}
# 1853
void*Cyc_Toc_typ_to_c_raw(struct Cyc_Toc_TocContext*ctxt,void*t){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;_T0= 
_check_null(ctxt);{_Bool saved=_T0->c_fn_ptrs;_T1= ctxt;
_T1->c_fn_ptrs= (_Bool)1;{
void*c=Cyc_Toc_typ_to_c(ctxt,t);_T2= ctxt;
_T2->c_fn_ptrs= saved;_T3= c;
return _T3;}}}
# 1861
static _Bool Cyc_Toc_is_c_name(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;_Bool _T4;_Bool _T5;_T0= q;_T1= *_T0;{
union Cyc_Absyn_Nmspace _T6=_T1.f0;_T2= _T6.C_n;_T3= _T2.tag;if(_T3!=3)goto _TL193;_T4= (_Bool)1;
# 1864
return _T4;_TL193: _T5= (_Bool)0;
# 1866
return _T5;;}}struct _tuple41{struct _tuple1*f0;enum Cyc_Absyn_Scope f1;_Bool f2;};struct _tuple41;
# 1872
static struct _tuple41*Cyc_Toc_named_function(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple41*_T3;struct _tuple41*_T4;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Qvar_Warn_Warg_struct _TD;struct Cyc_Absyn_Fndecl*_TE;struct _fat_ptr _TF;struct _tuple41*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_Fndecl*_T12;int _T13;struct Cyc_Absyn_Fndecl*_T14;enum Cyc_Absyn_Scope _T15;int _T16;struct Cyc_Absyn_Fndecl*_T17;struct _tuple1*_T18;void*_T19;struct Cyc_Absyn_Vardecl*_T1A;void*_T1B;int*_T1C;int _T1D;struct _tuple41*_T1E;struct Cyc_Absyn_Vardecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;int _T21;struct Cyc_Absyn_Vardecl*_T22;enum Cyc_Absyn_Scope _T23;int _T24;struct Cyc_Absyn_Vardecl*_T25;struct _tuple1*_T26;_T0= e;{
void*_T27=_T0->r;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_Absyn_Fndecl*_T29;struct Cyc_Absyn_Exp*_T2A;_T1= (int*)_T27;_T2= *_T1;switch(_T2){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T27;_T2A= _T2B->f1;}{struct Cyc_Absyn_Exp*e2=_T2A;_T3= 
# 1875
Cyc_Toc_named_function(e2);return _T3;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T27;_T2A= _T2B->f1;}{struct Cyc_Absyn_Exp*e2=_T2A;_T4= 
# 1877
Cyc_Toc_named_function(e2);return _T4;}case 1: _T5= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T9= _T2B->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T9;_T29= _T2C->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T29;_TA= fd;_TB= _TA->fn_vardecl;
# 1879
if(_TB==0)goto _TL197;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;
({__typeof__(_tag_fat("an inner function used as a value: ",sizeof(char),36U))_T2C=_tag_fat("an inner function used as a value: ",sizeof(char),36U);_T2B.f1= _T2C;});_TC= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_TC;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C;_T2C.tag= 1;_TE= fd;_T2C.f1= _TE->name;_TD= _T2C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C=_TD;void*_T2D[2];_T2D[0]= & _T2B;_T2D[1]= & _T2C;_TF= _tag_fat(_T2D,sizeof(void*),2);Cyc_Toc_toc_impos(_TF);}}goto _TL198;_TL197: _TL198:{struct _tuple41*_T2B=_cycalloc(sizeof(struct _tuple41));_T11= fd;
_T2B->f0= _T11->name;_T12= fd;_T2B->f1= _T12->sc;_T14= fd;_T15= _T14->sc;_T16= (int)_T15;if(_T16!=4)goto _TL199;_T13= 1;goto _TL19A;_TL199: _T17= fd;_T18= _T17->name;_T13= Cyc_Toc_is_c_name(_T18);_TL19A: _T2B->f2= (_Bool)_T13;_T10= (struct _tuple41*)_T2B;}return _T10;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T19= _T2B->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T19;_T28= _T2C->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T28;_T1A= vd;_T1B= _T1A->type;{
# 1883
void*_T2B=Cyc_Absyn_compress(_T1B);_T1C= (int*)_T2B;_T1D= *_T1C;if(_T1D!=6)goto _TL19B;{struct _tuple41*_T2C=_cycalloc(sizeof(struct _tuple41));_T1F= vd;
# 1885
_T2C->f0= _T1F->name;_T20= vd;_T2C->f1= _T20->sc;_T22= vd;_T23= _T22->sc;_T24= (int)_T23;if(_T24!=4)goto _TL19D;_T21= 1;goto _TL19E;_TL19D: _T25= vd;_T26= _T25->name;_T21= Cyc_Toc_is_c_name(_T26);_TL19E: _T2C->f2= (_Bool)_T21;_T1E= (struct _tuple41*)_T2C;}return _T1E;_TL19B:
# 1887
 return 0;;}}default: goto _LL9;};default: _LL9:
# 1890
 return 0;};}}
# 1894
static struct Cyc_Absyn_FnInfo Cyc_Toc_fn_type_info(void*t){int*_T0;int _T1;struct Cyc_Absyn_FnInfo _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Typ_Warn_Warg_struct _T4;struct _fat_ptr _T5;
void*_T6=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=6)goto _TL19F;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6;_T7= _T8->f1;}{struct Cyc_Absyn_FnInfo i=_T7;_T2= i;
# 1897
return _T2;}_TL19F:{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
# 1899
({__typeof__(_tag_fat("fn_type_info: not a function type ",sizeof(char),35U))_T9=_tag_fat("fn_type_info: not a function type ",sizeof(char),35U);_T8.f1= _T9;});_T3= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T3;{struct Cyc_Warn_Typ_Warn_Warg_struct _T9;_T9.tag= 2;_T9.f1= t;_T4= _T9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T9=_T4;void*_TA[2];_TA[0]= & _T8;_TA[1]= & _T9;_T5= _tag_fat(_TA,sizeof(void*),2);Cyc_Toc_toc_impos(_T5);}};}
# 1903
static _Bool Cyc_Toc_is_c_fn_ptr(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;int*_T3;int _T4;_Bool _T5;_Bool _T6;_Bool _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;if(_T1!=4)goto _TL1A1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T9= _T2.elt_type;}{void*elt=_T9;
# 1906
void*_TA=Cyc_Absyn_compress(elt);_T3= (int*)_TA;_T4= *_T3;if(_T4!=6)goto _TL1A3;_T5= (_Bool)1;
# 1908
return _T5;_TL1A3: _T6= (_Bool)0;
# 1910
return _T6;;}goto _TL1A2;_TL1A1: _T7= (_Bool)0;
# 1913
return _T7;_TL1A2:;}
# 1919
static void*Cyc_Toc_universal_type(struct Cyc_Toc_TocContext*ctxt,void*t){int*_T0;unsigned _T1;void*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;_Bool _T9;void*_TA;
void*_TB=Cyc_Absyn_compress(t);enum Cyc_Absyn_Size_of _TC;_T0= (int*)_TB;_T1= *_T0;switch(_T1){case 4: _T2= 
# 1922
Cyc_Toc_void_star_type(ctxt);return _T2;case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL1A6;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_T7= _TD->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TE=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_TC= _TE->f2;}}{enum Cyc_Absyn_Size_of sz=_TC;_T9= 
# 1924
Cyc_Tcutil_is_box_size(sz);if(!_T9)goto _TL1A8;_T8= Cyc_Toc_void_star_type(ctxt);goto _TL1A9;_TL1A8: _T8= t;_TL1A9: return _T8;}_TL1A6: goto _LL5;default: _LL5: _TA= t;
# 1926
return _TA;};}
# 1931
static void*Cyc_Toc_code_ptr_type(struct Cyc_Session_Session*sess){struct Cyc_List_List*_T0;struct _tuple9*_T1;struct Cyc_List_List*_T2;struct Cyc_Session_Session*_T3;struct Cyc_Absyn_Tqual _T4;void*_T5;struct Cyc_List_List*_T6;_Bool _T7;void*_T8;struct Cyc_Absyn_Tqual _T9;void*_TA;
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T0= args;{struct _tuple9*_TB=_cycalloc(sizeof(struct _tuple9));_TB->f0= 0;({__typeof__(Cyc_Absyn_empty_tqual(0U))_TC=Cyc_Absyn_empty_tqual(0U);_TB->f1= _TC;});_TB->f2= Cyc_Absyn_void_type;_T1= (struct _tuple9*)_TB;}_T0->hd= _T1;_T2= args;_T2->tl= 0;_T3= sess;_T4= 
Cyc_Absyn_empty_tqual(0U);_T5= Cyc_Absyn_void_type;_T6= args;_T7= (_Bool)0;_T8= Cyc_Absyn_function_type(_T3,0,0,_T4,_T5,_T6,_T7,0,0,0,0,0,0,0,0);_T9= 
# 1935
Cyc_Absyn_empty_tqual(0U);_TA= 
# 1933
Cyc_Absyn_cstar_type(_T8,_T9);return _TA;}
# 1940
static void*Cyc_Toc_entry_type(struct Cyc_Toc_TocContext*ctxt,void*fn_c){struct Cyc_List_List*_T0;struct _tuple9*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _tuple9*_T4;struct Cyc_List_List*_T5;void*_T6;struct _tuple9*_T7;struct _tuple9 _T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple9*_TC;struct _tuple9 _TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;_Bool _T11;struct Cyc_Toc_TocContext*_T12;struct Cyc_Session_Session*_T13;struct Cyc_Absyn_Tqual _T14;void*_T15;struct Cyc_List_List*_T16;_Bool _T17;void*_T18;
struct _tuple40 _T19=Cyc_Toc_fn_params_and_return(fn_c);void*_T1A;struct Cyc_List_List*_T1B;_T1B= _T19.f0;_T1A= _T19.f1;{struct Cyc_List_List*params=_T1B;void*ret=_T1A;
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T0= args;{struct _tuple9*_T1C=_cycalloc(sizeof(struct _tuple9));
_T1C->f0= Cyc_Toc_self_sp;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T1D=Cyc_Absyn_empty_tqual(0U);_T1C->f1= _T1D;});({__typeof__(Cyc_Toc_fn_value_type(ctxt))_T1D=Cyc_Toc_fn_value_type(ctxt);_T1C->f2= _T1D;});_T1= (struct _tuple9*)_T1C;}_T0->hd= _T1;_T2= args;_T2->tl= 0;
_TL1AD: if(params!=0)goto _TL1AB;else{goto _TL1AC;}
_TL1AB:{struct Cyc_List_List*_T1C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple9*_T1D=_cycalloc(sizeof(struct _tuple9));_T5= params;_T6= _T5->hd;_T7= (struct _tuple9*)_T6;_T8= *_T7;_T1D->f0= _T8.f0;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T1E=Cyc_Absyn_empty_tqual(0U);_T1D->f1= _T1E;});_T9= ctxt;_TA= params;_TB= _TA->hd;_TC= (struct _tuple9*)_TB;_TD= *_TC;_TE= _TD.f2;({__typeof__(Cyc_Toc_universal_type(_T9,_TE))_T1E=Cyc_Toc_universal_type(_T9,_TE);_T1D->f2= _T1E;});_T4= (struct _tuple9*)_T1D;}_T1C->hd= _T4;_T1C->tl= args;_T3= (struct Cyc_List_List*)_T1C;}args= _T3;_TF= params;
# 1944
params= _TF->tl;goto _TL1AD;_TL1AC: _T11= 
# 1946
Cyc_Tcutil_is_void_type(ret);if(!_T11)goto _TL1AE;_T10= ret;goto _TL1AF;_TL1AE: _T10= Cyc_Toc_universal_type(ctxt,ret);_TL1AF: {void*u_ret=_T10;_T12= ctxt;_T13= _T12->sess;_T14= 
Cyc_Absyn_empty_tqual(0U);_T15= u_ret;_T16= Cyc_List_imp_rev(args);_T17= (_Bool)0;_T18= Cyc_Absyn_function_type(_T13,0,0,_T14,_T15,_T16,_T17,0,0,0,0,0,0,0,0);return _T18;}}}
# 1951
static struct _tuple1*Cyc_Toc_suffixed(struct _tuple1*q,struct _fat_ptr suffix){struct _tuple1*_T0;struct _tuple1*_T1;struct _tuple1 _T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _tuple1*_T6;struct _tuple1 _T7;struct _fat_ptr*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;{struct _tuple1*_TC=_cycalloc(sizeof(struct _tuple1));_T1= q;_T2= *_T1;
_TC->f0= _T2.f0;{struct _fat_ptr*_TD=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;_T6= q;_T7= *_T6;_T8= _T7.f1;_TE.f1= *_T8;_T5= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T5;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;_TF.f1= suffix;_T9= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T9;void*_T10[2];_T10[0]= & _TE;_T10[1]= & _TF;_TA= _tag_fat("%s%s",sizeof(char),5U);_TB= _tag_fat(_T10,sizeof(void*),2);_T4= Cyc_aprintf(_TA,_TB);}}*_TD= _T4;_T3= (struct _fat_ptr*)_TD;}_TC->f1= _T3;_T0= (struct _tuple1*)_TC;}return _T0;}
# 1958
static void Cyc_Toc_declare_fn_value(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*name,enum Cyc_Absyn_Scope sc,void*fn_c){struct Cyc_Absyn_FnInfo _T0;_Bool _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3;struct _fat_ptr _T4;enum Cyc_Absyn_Scope _T5;int _T6;enum Cyc_Absyn_Scope _T7;int _T8;struct Cyc_List_List*_T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*_TC;struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*_TD;struct Cyc_Absyn_Vardecl*_TE;enum Cyc_Absyn_Scope _TF;int _T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T13;void*_T14;struct Cyc_Toc_TocContext*_T15;struct _tuple1*_T16;struct _fat_ptr _T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple9*_T1B;struct _tuple9 _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple9*_T1F;struct _tuple9 _T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;struct Cyc_Int_pa_PrintArg_struct _T23;struct _fat_ptr _T24;struct _fat_ptr _T25;struct Cyc_List_List*_T26;void*_T27;struct _tuple9*_T28;struct _tuple1*_T29;struct Cyc_Absyn_Exp*_T2A;void*_T2B;_Bool _T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;struct _fat_ptr*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Toc_TocContext*_T33;struct Cyc_Session_Session*_T34;void*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_Exp*_T3A;void*_T3B;struct Cyc_Absyn_Tqual _T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;_Bool _T42;_Bool _T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Warn_Qvar_Warn_Warg_struct _T45;struct _fat_ptr _T46;struct Cyc_Absyn_Exp*_T47;struct Cyc_Absyn_Fndecl*_T48;struct Cyc_Absyn_Fndecl*_T49;struct Cyc_Absyn_Fndecl*_T4A;struct Cyc_Absyn_Fndecl*_T4B;struct Cyc_Absyn_Fndecl*_T4C;struct Cyc_Absyn_Fndecl*_T4D;struct Cyc_Absyn_Fndecl*_T4E;struct Cyc_Absyn_Fndecl*_T4F;struct Cyc_Absyn_Fndecl*_T50;struct Cyc_Absyn_Fndecl*_T51;struct Cyc_Toc_TocContext*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T54;void*_T55;struct Cyc_Toc_TocContext*_T56;struct Cyc_Absyn_Exp*_T57;void*_T58;struct Cyc_Absyn_Tqual _T59;void*_T5A;struct Cyc_Absyn_Exp*_T5B;void*_T5C;struct Cyc_Absyn_Tqual _T5D;void*_T5E;struct Cyc_List_List*_T5F;struct _tuple23*_T60;struct Cyc_Toc_TocContext*_T61;struct Cyc_Session_Session*_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;struct _tuple23*_T65;struct Cyc_Toc_TocContext*_T66;struct Cyc_Session_Session*_T67;void*_T68;struct Cyc_Absyn_Exp*_T69;struct _fat_ptr _T6A;struct _tuple1*_T6B;struct _fat_ptr _T6C;struct _tuple1*_T6D;void*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_Vardecl*_T70;struct Cyc_Absyn_Vardecl*_T71;struct Cyc_Absyn_Vardecl*_T72;struct Cyc_Toc_TocContext*_T73;struct Cyc_List_List*_T74;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T75;void*_T76;struct Cyc_Toc_TocContext*_T77;_T0= 
Cyc_Toc_fn_type_info(fn_c);_T1= _T0.c_varargs;if(!_T1)goto _TL1B0;{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;
({__typeof__(_tag_fat("a C varargs function used as a value: ",sizeof(char),39U))_T79=_tag_fat("a C varargs function used as a value: ",sizeof(char),39U);_T78.f1= _T79;});_T2= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T2;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T79;_T79.tag= 1;_T79.f1= name;_T3= _T79;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T79=_T3;void*_T7A[2];_T7A[0]= & _T78;_T7A[1]= & _T79;_T4= _tag_fat(_T7A,sizeof(void*),2);Cyc_Toc_toc_impos(_T4);}}goto _TL1B1;_TL1B0: _TL1B1: _T5= sc;_T6= (int)_T5;{
int is_static=_T6==0;_T8= is_static;
if(!_T8)goto _TL1B2;_T7= 0U;goto _TL1B3;_TL1B2: _T7= 2U;_TL1B3: {enum Cyc_Absyn_Scope pub_sc=_T7;_TA= is_static;
if(!_TA)goto _TL1B4;_T9= 0;goto _TL1B5;_TL1B4:{struct Cyc_List_List*_T78=_cycalloc(sizeof(struct Cyc_List_List));_TC= & Cyc_Atts_Weak_att_val;_TD= (struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*)_TC;_T78->hd= (void*)_TD;_T78->tl= 0;_TB= (struct Cyc_List_List*)_T78;}_T9= _TB;_TL1B5: {struct Cyc_List_List*weak=_T9;
# 1966
struct Cyc_Absyn_Vardecl*proto=Cyc_Absyn_new_vardecl(0U,name,fn_c,0,0);_TE= proto;_T10= is_static;
if(!_T10)goto _TL1B6;_TF= 0U;goto _TL1B7;_TL1B6: _TF= 3U;_TL1B7: _TE->sc= _TF;_T11= ctxt;{struct Cyc_List_List*_T78=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T79=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T79->tag= 0;
_T79->f1= proto;_T13= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T79;}_T14= (void*)_T13;({__typeof__(Cyc_Absyn_new_decl(_T14,0U))_T79=Cyc_Absyn_new_decl(_T14,0U);_T78->hd= _T79;});_T15= _check_null(ctxt);_T78->tl= _T15->result_decls;_T12= (struct Cyc_List_List*)_T78;}_T11->result_decls= _T12;_T16= name;_T17= 
# 1971
_tag_fat("__entry",sizeof(char),8U);{struct _tuple1*entry_name=Cyc_Toc_suffixed(_T16,_T17);
void*entry_c=Cyc_Toc_entry_type(ctxt,fn_c);
struct _tuple40 _T78=Cyc_Toc_fn_params_and_return(fn_c);void*_T79;struct Cyc_List_List*_T7A;_T7A= _T78.f0;_T79= _T78.f1;{struct Cyc_List_List*params=_T7A;void*ret=_T79;
struct _tuple40 _T7B=Cyc_Toc_fn_params_and_return(entry_c);void*_T7C;struct Cyc_List_List*_T7D;_T7D= _T7B.f0;_T7C= _T7B.f1;{struct Cyc_List_List*u_params=_T7D;void*u_ret=_T7C;_T18= 
_check_null(u_params);u_params= _T18->tl;{
struct Cyc_List_List*args=0;{
int i=0;_TL1BB: if(params!=0)goto _TL1B9;else{goto _TL1BA;}
_TL1B9: _T19= params;_T1A= _T19->hd;_T1B= (struct _tuple9*)_T1A;_T1C= *_T1B;{void*p_type=_T1C.f2;_T1D= 
_check_null(u_params);_T1E= _T1D->hd;_T1F= (struct _tuple9*)_T1E;_T20= *_T1F;{void*u_type=_T20.f2;
struct _fat_ptr*a_name;a_name= _cycalloc(sizeof(struct _fat_ptr));_T21= a_name;{struct Cyc_Int_pa_PrintArg_struct _T7E;_T7E.tag= 1;_T7E.f1= i;_T23= _T7E;}{struct Cyc_Int_pa_PrintArg_struct _T7E=_T23;void*_T7F[1];_T7F[0]= & _T7E;_T24= _tag_fat("a%d",sizeof(char),4U);_T25= _tag_fat(_T7F,sizeof(void*),1);_T22= Cyc_aprintf(_T24,_T25);}*_T21= _T22;_T26= u_params;_T27= _T26->hd;_T28= (struct _tuple9*)_T27;
(*_T28).f0= a_name;{struct _tuple1*_T7E=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T7F=Cyc_Absyn_Loc_n();_T7E->f0= _T7F;});_T7E->f1= a_name;_T29= (struct _tuple1*)_T7E;}_T2A= Cyc_Absyn_var_exp(_T29,0U);_T2B= u_type;{struct Cyc_Absyn_Exp*arg=Cyc_Absyn_set_type(_T2A,_T2B);_T2C= 
Cyc_Toc_is_c_fn_ptr(p_type);if(!_T2C)goto _TL1BC;_T2D= p_type;_T2E= 
# 1985
Cyc_Toc_fn_value_type(ctxt);_T2F= arg;_T30= Cyc_Toc_cast_it(_T2E,_T2F);_T31= Cyc_Toc_code_sp;_T32= Cyc_Absyn_aggrarrow_exp(_T30,_T31,0U);_T33= ctxt;_T34= _T33->sess;_T35= 
Cyc_Toc_code_ptr_type(_T34);_T36= 
# 1985
Cyc_Absyn_set_type(_T32,_T35);arg= Cyc_Toc_cast_it(_T2D,_T36);goto _TL1BD;
# 1988
_TL1BC: arg= Cyc_Toc_erasure_cast(p_type,u_type,arg);_TL1BD:{struct Cyc_List_List*_T7E=_cycalloc(sizeof(struct Cyc_List_List));
_T7E->hd= arg;_T7E->tl= args;_T37= (struct Cyc_List_List*)_T7E;}args= _T37;}}}_T38= params;
# 1977
params= _T38->tl;_T39= u_params;u_params= _T39->tl;i= i + 1;goto _TL1BB;_TL1BA:;}_T3A= 
# 1991
Cyc_Absyn_var_exp(name,0U);_T3B= fn_c;_T3C= Cyc_Absyn_empty_tqual(0U);_T3D= Cyc_Absyn_cstar_type(_T3B,_T3C);_T3E= Cyc_Absyn_set_type(_T3A,_T3D);_T3F= 
Cyc_List_imp_rev(args);_T40= 
# 1991
Cyc_Absyn_fncall_exp(_T3E,_T3F,0U);_T41= ret;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T40,_T41);
# 1994
struct Cyc_Absyn_Stmt*body;_T42= 
Cyc_Tcutil_is_void_type(ret);if(!_T42)goto _TL1BE;
body= Cyc_Absyn_exp_stmt(call,0U);goto _TL1BF;
_TL1BE: _T43= Cyc_Toc_is_c_fn_ptr(ret);if(!_T43)goto _TL1C0;{struct Cyc_Warn_String_Warn_Warg_struct _T7E;_T7E.tag= 0;
({__typeof__(_tag_fat("a C function returning a function pointer used as a value: ",sizeof(char),60U))_T7F=_tag_fat("a C function returning a function pointer used as a value: ",sizeof(char),60U);_T7E.f1= _T7F;});_T44= _T7E;}{struct Cyc_Warn_String_Warn_Warg_struct _T7E=_T44;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7F;_T7F.tag= 1;_T7F.f1= name;_T45= _T7F;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7F=_T45;void*_T80[2];_T80[0]= & _T7E;_T80[1]= & _T7F;_T46= _tag_fat(_T80,sizeof(void*),2);Cyc_Toc_toc_impos(_T46);}}goto _TL1C1;
# 2000
_TL1C0: _T47= Cyc_Toc_erasure_cast(u_ret,ret,call);body= Cyc_Absyn_return_stmt(_T47,0U);_TL1C1: _TL1BF: {
struct Cyc_Absyn_FnInfo entry_info=Cyc_Toc_fn_type_info(entry_c);
entry_info.attributes= weak;{
struct Cyc_Absyn_Fndecl*entry;entry= _cycalloc(sizeof(struct Cyc_Absyn_Fndecl));_T48= entry;_T48->sc= pub_sc;_T49= entry;_T49->is_inline= (_Bool)0;_T4A= entry;_T4A->name= entry_name;_T4B= entry;_T4B->body= body;_T4C= entry;
_T4C->i= entry_info;_T4D= entry;_T4D->cached_type= 0;_T4E= entry;_T4E->param_vardecls= 0;_T4F= entry;
_T4F->fn_vardecl= 0;_T50= entry;_T50->orig_scope= 4U;_T51= entry;_T51->escapes= (_Bool)0;_T52= ctxt;{struct Cyc_List_List*_T7E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T7F=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_T7F->tag= 1;
_T7F->f1= entry;_T54= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T7F;}_T55= (void*)_T54;({__typeof__(Cyc_Absyn_new_decl(_T55,0U))_T7F=Cyc_Absyn_new_decl(_T55,0U);_T7E->hd= _T7F;});_T56= ctxt;_T7E->tl= _T56->result_decls;_T53= (struct Cyc_List_List*)_T7E;}_T52->result_decls= _T53;_T57= 
# 2009
Cyc_Absyn_var_exp(entry_name,0U);_T58= entry_c;_T59= Cyc_Absyn_empty_tqual(0U);_T5A= Cyc_Absyn_cstar_type(_T58,_T59);{struct Cyc_Absyn_Exp*entry_ptr=Cyc_Absyn_set_type(_T57,_T5A);_T5B= 
Cyc_Absyn_var_exp(name,0U);_T5C= fn_c;_T5D= Cyc_Absyn_empty_tqual(0U);_T5E= Cyc_Absyn_cstar_type(_T5C,_T5D);{struct Cyc_Absyn_Exp*code_ptr=Cyc_Absyn_set_type(_T5B,_T5E);{void*_T7E[2];{struct _tuple23*_T7F=_cycalloc(sizeof(struct _tuple23));
# 2012
_T7F->f0= 0;_T61= ctxt;_T62= _T61->sess;_T63= Cyc_Toc_code_ptr_type(_T62);_T64= entry_ptr;({__typeof__(Cyc_Toc_cast_it(_T63,_T64))_T80=Cyc_Toc_cast_it(_T63,_T64);_T7F->f1= _T80;});_T60= (struct _tuple23*)_T7F;}_T7E[0]= (void*)_T60;{struct _tuple23*_T7F=_cycalloc(sizeof(struct _tuple23));
_T7F->f0= 0;_T66= ctxt;_T67= _T66->sess;_T68= Cyc_Toc_code_ptr_type(_T67);_T69= code_ptr;({__typeof__(Cyc_Toc_cast_it(_T68,_T69))_T80=Cyc_Toc_cast_it(_T68,_T69);_T7F->f1= _T80;});_T65= (struct _tuple23*)_T7F;}_T7E[1]= (void*)_T65;_T6A= _tag_fat(_T7E,sizeof(void*),2);_T5F= Cyc_List_list(_T6A);}{
# 2011
struct Cyc_Absyn_Exp*init=Cyc_Absyn_unresolvedmem_exp(0,_T5F,0U);_T6B= name;_T6C= 
# 2015
_tag_fat("__fn",sizeof(char),5U);_T6D= Cyc_Toc_suffixed(_T6B,_T6C);_T6E= Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);_T6F= init;{struct Cyc_Absyn_Vardecl*desc=Cyc_Absyn_new_vardecl(0U,_T6D,_T6E,_T6F,0);_T70= desc;
_T70->sc= pub_sc;_T71= desc;
({__typeof__(Cyc_Absyn_const_tqual(0U))_T7E=Cyc_Absyn_const_tqual(0U);_T71->tq= _T7E;});_T72= desc;
_T72->attributes= weak;_T73= ctxt;{struct Cyc_List_List*_T7E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7F=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T7F->tag= 0;
_T7F->f1= desc;_T75= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T7F;}_T76= (void*)_T75;({__typeof__(Cyc_Absyn_new_decl(_T76,0U))_T7F=Cyc_Absyn_new_decl(_T76,0U);_T7E->hd= _T7F;});_T77= ctxt;_T7E->tl= _T77->result_decls;_T74= (struct Cyc_List_List*)_T7E;}_T73->result_decls= _T74;}}}}}}}}}}}}}}}
# 2024
static struct Cyc_Absyn_Exp*Cyc_Toc_fn_value(struct Cyc_Toc_TocContext*ctxt,struct _tuple41*f,void*fn_type){struct _tuple41*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple1*_T4;struct _tuple1*_T5;int _T6;struct Cyc_List_List*_T7;_Bool _T8;void*_T9;_Bool _TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_List_List*_TC;struct Cyc_Toc_TocContext*_TD;struct _tuple1*_TE;struct _fat_ptr _TF;struct _tuple1*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;_Bool _T16;enum Cyc_Absyn_Scope _T17;struct _tuple1*_T18;_T0= f;{struct _tuple41 _T19=*_T0;_T18= _T19.f0;_T17= _T19.f1;_T16= _T19.f2;}{struct _tuple1*name=_T18;enum Cyc_Absyn_Scope sc=_T17;_Bool is_c=_T16;
# 2026
_Bool declared=(_Bool)0;_T1= 
_check_null(ctxt);{struct Cyc_List_List*fs=_T1->fn_values;_TL1C5: if(fs!=0)goto _TL1C3;else{goto _TL1C4;}
_TL1C3: _T2= fs;_T3= _T2->hd;_T4= (struct _tuple1*)_T3;_T5= name;_T6= Cyc_Absyn_qvar_cmp(_T4,_T5);if(_T6!=0)goto _TL1C6;
declared= (_Bool)1;goto _TL1C7;_TL1C6: _TL1C7: _T7= fs;
# 2027
fs= _T7->tl;goto _TL1C5;_TL1C4:;}_T8= declared;
# 2030
if(_T8)goto _TL1C8;else{goto _TL1CA;}
_TL1CA: _TA= is_c;if(!_TA)goto _TL1CB;_T9= Cyc_Toc_typ_to_c_raw(ctxt,fn_type);goto _TL1CC;_TL1CB: _T9= Cyc_Toc_typ_to_c(ctxt,fn_type);_TL1CC:{void*fn_c=_T9;
Cyc_Toc_declare_fn_value(ctxt,name,sc,fn_c);_TB= ctxt;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));
_T19->hd= name;_TD= ctxt;_T19->tl= _TD->fn_values;_TC= (struct Cyc_List_List*)_T19;}_TB->fn_values= _TC;}goto _TL1C9;_TL1C8: _TL1C9: _TE= name;_TF= 
# 2035
_tag_fat("__fn",sizeof(char),5U);_T10= Cyc_Toc_suffixed(_TE,_TF);_T11= Cyc_Absyn_var_exp(_T10,0U);_T12= Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);{struct Cyc_Absyn_Exp*desc=Cyc_Absyn_set_type(_T11,_T12);_T13= 
Cyc_Absyn_address_exp(desc,0U);_T14= Cyc_Toc_fn_value_type(ctxt);_T15= Cyc_Absyn_set_type(_T13,_T14);return _T15;}}}
# 2043
static struct Cyc_Absyn_Exp*Cyc_Toc_call_fn_value(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f,struct Cyc_List_List*args,void*fn_type,void*result_type){struct Cyc_List_List*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;int _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple9*_TB;struct _tuple9 _TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;struct _tuple9*_T10;struct _tuple9 _T11;void*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Tqual _T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Toc_TocContext*_T1D;struct Cyc_Session_Session*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;_Bool _T26;struct Cyc_Absyn_Exp*_T27;struct _tuple1*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Stmt*_T2B;struct Cyc_Absyn_Stmt*_T2C;struct Cyc_Absyn_Exp*_T2D;void*_T2E;struct Cyc_Absyn_Exp*_T2F;
# 2045
void*fn_c=Cyc_Toc_typ_to_c(ctxt,fn_type);
void*entry_c=Cyc_Toc_entry_type(ctxt,fn_c);
struct _tuple40 _T30=Cyc_Toc_fn_params_and_return(fn_c);struct Cyc_List_List*_T31;_T31= _T30.f0;{struct Cyc_List_List*params=_T31;
struct _tuple40 _T32=Cyc_Toc_fn_params_and_return(entry_c);void*_T33;struct Cyc_List_List*_T34;_T34= _T32.f0;_T33= _T32.f1;{struct Cyc_List_List*u_params=_T34;void*u_ret=_T33;_T0= 
_check_null(u_params);u_params= _T0->tl;{
# 2052
struct _tuple1*tmp=0;
struct Cyc_Absyn_Exp*self;_T1= f;{
void*_T35=_T1->r;_T2= (int*)_T35;_T3= *_T2;if(_T3!=1)goto _TL1CD;
# 2056
self= f;goto _LL6;_TL1CD:
# 2059
 tmp= Cyc_Toc_temp_var(ctxt);_T4= 
Cyc_Absyn_var_exp(tmp,0U);_T5= Cyc_Toc_fn_value_type(ctxt);self= Cyc_Absyn_set_type(_T4,_T5);goto _LL6;_LL6:;}{
# 2063
struct Cyc_List_List*u_args=0;
_TL1D2: if(args!=0)goto _TL1D0;else{goto _TL1D1;}
_TL1D0: if(params==0)goto _TL1D5;else{goto _TL1D6;}_TL1D6: if(u_params==0)goto _TL1D5;else{goto _TL1D3;}
_TL1D5:{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;({__typeof__(_tag_fat("call_fn_value: too many arguments",sizeof(char),34U))_T36=_tag_fat("call_fn_value: too many arguments",sizeof(char),34U);_T35.f1= _T36;});_T6= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_T6;void*_T36[1];_T36[0]= & _T35;_T7= _tag_fat(_T36,sizeof(void*),1);Cyc_Toc_toc_impos(_T7);}goto _TL1D4;_TL1D3: _TL1D4:{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));_T9= u_params;_TA= _T9->hd;_TB= (struct _tuple9*)_TA;_TC= *_TB;_TD= _TC.f2;_TE= params;_TF= _TE->hd;_T10= (struct _tuple9*)_TF;_T11= *_T10;_T12= _T11.f2;_T13= args;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Exp*)_T14;
({__typeof__(Cyc_Toc_erasure_cast(_TD,_T12,_T15))_T36=Cyc_Toc_erasure_cast(_TD,_T12,_T15);_T35->hd= _T36;});_T35->tl= u_args;_T8= (struct Cyc_List_List*)_T35;}u_args= _T8;_T16= params;
params= _T16->tl;_T17= u_params;
u_params= _T17->tl;_T18= args;
# 2064
args= _T18->tl;goto _TL1D2;_TL1D1: _T19= entry_c;_T1A= 
# 2071
Cyc_Absyn_empty_tqual(0U);_T1B= Cyc_Absyn_cstar_type(_T19,_T1A);_T1C= 
Cyc_Absyn_aggrarrow_exp(self,Cyc_Toc_call_sp,0U);_T1D= ctxt;_T1E= _T1D->sess;_T1F= Cyc_Toc_code_ptr_type(_T1E);_T20= Cyc_Absyn_set_type(_T1C,_T1F);{
# 2071
struct Cyc_Absyn_Exp*entry=Cyc_Toc_cast_it(_T1B,_T20);_T21= entry;{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));
# 2073
({__typeof__(Cyc_Toc_deep_copy(self))_T36=Cyc_Toc_deep_copy(self);_T35->hd= _T36;});({__typeof__(Cyc_List_imp_rev(u_args))_T36=Cyc_List_imp_rev(u_args);_T35->tl= _T36;});_T22= (struct Cyc_List_List*)_T35;}_T23= Cyc_Absyn_fncall_exp(_T21,_T22,0U);_T24= u_ret;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T23,_T24);_T26= 
Cyc_Tcutil_is_void_type(result_type);if(!_T26)goto _TL1D7;_T25= call;goto _TL1D8;_TL1D7: _T25= Cyc_Toc_erasure_cast(result_type,u_ret,call);_TL1D8: {struct Cyc_Absyn_Exp*res=_T25;
if(tmp!=0)goto _TL1D9;_T27= res;
return _T27;_TL1D9: _T28= tmp;_T29= 
Cyc_Toc_fn_value_type(ctxt);_T2A= f;_T2B= Cyc_Absyn_exp_stmt(res,0U);_T2C= Cyc_Absyn_declare_stmt(_T28,_T29,_T2A,_T2B,0U);_T2D= Cyc_Absyn_stmt_exp(_T2C,0U);_T2E= result_type;_T2F= Cyc_Absyn_set_type(_T2D,_T2E);return _T2F;}}}}}}}}
# 2083
static void Cyc_Toc_direct_callee_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1,_Bool is_c){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;_Bool _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;struct Cyc_Absyn_Tqual _TC;_T0= e1;{
void*_TD=_T0->r;struct Cyc_Absyn_Exp*_TE;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TF=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TD;_TE= _TF->f1;}{struct Cyc_Absyn_Exp*e2=_TE;_TE= e2;goto _LL4;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TF=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TD;_TE= _TF->f1;}_LL4: {struct Cyc_Absyn_Exp*e2=_TE;_T3= e1;_T4= e2;
# 2088
*_T3= *_T4;
Cyc_Toc_direct_callee_to_c(ctxt,e1,is_c);
return;}default: goto _LL0;}_LL0:;}_T5= e1;_T6= _T5->topt;_T7= 
# 2094
_check_null(_T6);{void*fn_type=Cyc_Toc_fn_type_of(_T7);_T9= is_c;
if(!_T9)goto _TL1DC;_T8= Cyc_Toc_typ_to_c_raw(ctxt,fn_type);goto _TL1DD;_TL1DC: _T8= Cyc_Toc_typ_to_c(ctxt,fn_type);_TL1DD: {void*fn_c=_T8;_TA= e1;_TB= fn_c;_TC= 
Cyc_Absyn_empty_tqual(0U);({__typeof__(Cyc_Absyn_cstar_type(_TB,_TC))_TD=Cyc_Absyn_cstar_type(_TB,_TC);_TA->topt= _TD;});}}}
# 2102
static void Cyc_Toc_args_to_c(struct Cyc_Toc_Env*nv,struct Cyc_List_List*args,void*fn_ptr_c){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple9*_T4;struct _tuple9 _T5;void*_T6;_Bool _T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple9*_TA;struct _tuple9 _TB;struct Cyc_Toc_Env*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Absyn_Exp*_TE;_Bool _TF;struct Cyc_Absyn_Exp*_T10;struct _fat_ptr*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Toc_Env*_T13;struct Cyc_Toc_TocContext*_T14;struct Cyc_Toc_TocContext*_T15;struct Cyc_Session_Session*_T16;void*_T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;
struct _tuple40 _T23=Cyc_Toc_fn_params_and_return(fn_ptr_c);struct Cyc_List_List*_T24;_T24= _T23.f0;{struct Cyc_List_List*params=_T24;
_TL1E1: if(args!=0)goto _TL1DF;else{goto _TL1E0;}
_TL1DF: _T0= args;_T1= _T0->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T1;
if(params==0)goto _TL1E2;_T2= params;_T3= _T2->hd;_T4= (struct _tuple9*)_T3;_T5= *_T4;_T6= _T5.f2;_T7= Cyc_Toc_is_c_fn_ptr(_T6);if(!_T7)goto _TL1E2;_T8= params;_T9= _T8->hd;_TA= (struct _tuple9*)_T9;_TB= *_TA;{
void*p_type=_TB.f2;
struct _tuple41*f=Cyc_Toc_named_function(arg);
if(f==0)goto _TL1E4;{
struct _tuple41*_T25=f;_Bool _T26;{struct _tuple41 _T27=*_T25;_T26= _T27.f2;}{_Bool is_c=_T26;_TC= nv;_TD= _TC->ctxt;_TE= arg;_TF= is_c;
Cyc_Toc_direct_callee_to_c(_TD,_TE,_TF);}}goto _TL1E5;
# 2113
_TL1E4: Cyc_Toc_exp_to_c(nv,arg);_T10= 
# 2115
Cyc_Toc_deep_copy(arg);_T11= Cyc_Toc_code_sp;_T12= Cyc_Absyn_aggrarrow_exp(_T10,_T11,0U);_T13= nv;_T14= _T13->ctxt;_T15= _check_null(_T14);_T16= _T15->sess;_T17= Cyc_Toc_code_ptr_type(_T16);{
# 2114
struct Cyc_Absyn_Exp*code=
Cyc_Absyn_set_type(_T12,_T17);_T18= arg;_T19= code;
_T18->r= _T19->r;_T1A= arg;_T1B= code;
_T1A->topt= _T1B->topt;}_TL1E5: _T1C= p_type;_T1D= 
# 2119
Cyc_Toc_deep_copy(arg);{struct Cyc_Absyn_Exp*c=Cyc_Toc_cast_it(_T1C,_T1D);_T1E= arg;_T1F= c;
_T1E->r= _T1F->r;_T20= arg;
_T20->topt= p_type;}}goto _TL1E3;
# 2123
_TL1E2: Cyc_Toc_exp_to_c(nv,arg);_TL1E3:
 if(params==0)goto _TL1E6;_T21= params;
params= _T21->tl;goto _TL1E7;_TL1E6: _TL1E7:;}_T22= args;
# 2104
args= _T22->tl;goto _TL1E1;_TL1E0:;}}extern void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);void  __attribute__((weak )) Cyc_Toc_exp_to_c__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Toc_exp_to_c((struct Cyc_Toc_Env*)a0,(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Toc_exp_to_c__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Toc_exp_to_c__entry,(void(*)(void))Cyc_Toc_exp_to_c};static void*Cyc_Toc_get_cyc_type(struct Cyc_Absyn_Exp*);static void*Cyc_Toc_get_cyc_type__entry(const struct _CycFn*self,void*a0){return Cyc_Toc_get_cyc_type((struct Cyc_Absyn_Exp*)a0);}static const struct _CycFn Cyc_Toc_get_cyc_type__fn={(void(*)(void))Cyc_Toc_get_cyc_type__entry,(void(*)(void))Cyc_Toc_get_cyc_type};static struct Cyc_Absyn_Exp*Cyc_Toc_incr_lvalue(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor*);static void*Cyc_Toc_incr_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_incr_lvalue((struct Cyc_Absyn_Exp*)a0,(enum Cyc_Absyn_Incrementor*)a1);}static const struct _CycFn Cyc_Toc_incr_lvalue__fn={(void(*)(void))Cyc_Toc_incr_lvalue__entry,(void(*)(void))Cyc_Toc_incr_lvalue};struct _tuple39;static struct Cyc_Absyn_Exp*Cyc_Toc_assignop_lvalue(struct Cyc_Absyn_Exp*,struct _tuple39*);static void*Cyc_Toc_assignop_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_assignop_lvalue((struct Cyc_Absyn_Exp*)a0,(struct _tuple39*)a1);}static const struct _CycFn Cyc_Toc_assignop_lvalue__fn={(void(*)(void))Cyc_Toc_assignop_lvalue__entry,(void(*)(void))Cyc_Toc_assignop_lvalue};struct _tuple42{struct _tuple1*f0;void*f1;};struct _tuple42;struct _tuple43{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;};static struct Cyc_Absyn_Exp*Cyc_Toc_address_lvalue(struct Cyc_Absyn_Exp*,_Bool);static void*Cyc_Toc_address_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_address_lvalue((struct Cyc_Absyn_Exp*)a0,(_Bool)((intptr_t)a1));}static const struct _CycFn Cyc_Toc_address_lvalue__fn={(void(*)(void))Cyc_Toc_address_lvalue__entry,(void(*)(void))Cyc_Toc_address_lvalue};static struct Cyc_Absyn_Exp*Cyc_Toc_member_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);static void*Cyc_Toc_member_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_Toc_member_exp((struct Cyc_Absyn_Exp*)a0,(struct _fat_ptr*)a1,(unsigned)((intptr_t)a2));}static const struct _CycFn Cyc_Toc_member_exp__fn={(void(*)(void))Cyc_Toc_member_exp__entry,(void(*)(void))Cyc_Toc_member_exp};extern struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);void* __attribute__((weak )) Cyc_Absyn_aggrarrow_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_Absyn_aggrarrow_exp((struct Cyc_Absyn_Exp*)a0,(struct _fat_ptr*)a1,(unsigned)((intptr_t)a2));}const struct _CycFn Cyc_Absyn_aggrarrow_exp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_aggrarrow_exp__entry,(void(*)(void))Cyc_Absyn_aggrarrow_exp};struct _tuple44{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Exp*f1;};static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_inline_exp(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_rmalloc_inline_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Toc_rmalloc_inline_exp((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2,(struct Cyc_Absyn_Exp*)a3);}static const struct _CycFn Cyc_Toc_rmalloc_inline_exp__fn={(void(*)(void))Cyc_Toc_rmalloc_inline_exp__entry,(void(*)(void))Cyc_Toc_rmalloc_inline_exp};static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_exp(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_rmalloc_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Toc_rmalloc_exp((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2,(struct Cyc_Absyn_Exp*)a3);}static const struct _CycFn Cyc_Toc_rmalloc_exp__fn={(void(*)(void))Cyc_Toc_rmalloc_exp__entry,(void(*)(void))Cyc_Toc_rmalloc_exp};
# 2129
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Exp_Warn_Warg_struct _T3;struct Cyc_Absyn_Exp*_T4;unsigned _T5;struct _fat_ptr _T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Toc_Env*_T8;struct Cyc_Toc_TocContext*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;char**_TD;char*_TE;char*_TF;char**_T10;char*_T11;char*_T12;struct Cyc_Absyn_Exp*_T13;int*_T14;unsigned _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T17;union Cyc_Absyn_Cnst _T18;struct _union_Cnst_Null_c _T19;unsigned _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Toc_Env*_T1C;struct Cyc_Toc_TocContext*_T1D;void*_T1E;void*_T1F;struct Cyc_Toc_Env*_T20;struct Cyc_Toc_TocContext*_T21;struct Cyc_Toc_TocContext*_T22;struct Cyc_Session_Session*_T23;void*_T24;void*_T25;_Bool _T26;struct Cyc_Absyn_Exp*_T27;_Bool _T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Toc_Env*_T2A;struct Cyc_Toc_TocContext*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;void*_T31;struct Cyc_Absyn_Exp*_T32;struct _fat_ptr _T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Toc_Env*_T36;struct Cyc_Toc_TocContext*_T37;struct _tuple41*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Toc_Env*_T3C;struct Cyc_Toc_TocContext*_T3D;_Bool _T3E;_Bool _T3F;struct Cyc_Absyn_Exp*_T40;struct Cyc_Absyn_Exp*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Toc_Env*_T45;struct Cyc_Toc_TocContext*_T46;void*_T47;void*_T48;struct Cyc_Absyn_Exp*_T49;struct _fat_ptr _T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Toc_Env*_T4C;struct Cyc_Toc_TocContext*_T4D;void*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_Absyn_Exp*_T53;const struct _CycFn*_T54;struct Cyc_List_List*_T55;const struct _CycFn*_T56;struct Cyc_Toc_Env*_T57;void*_T58;struct Cyc_List_List*_T59;enum Cyc_Absyn_Primop _T5A;int _T5B;struct Cyc_List_List*_T5C;void*_T5D;struct Cyc_Absyn_Exp*_T5E;void*_T5F;struct Cyc_Absyn_Tqual _T60;void*_T61;struct Cyc_Absyn_Exp*_T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_List_List*_T65;void*_T66;struct Cyc_List_List*_T67;void*_T68;int*_T69;int _T6A;struct Cyc_Absyn_PtrInfo _T6B;struct Cyc_Absyn_PtrInfo _T6C;struct Cyc_Absyn_PtrAtts _T6D;struct Cyc_Absyn_PtrInfo _T6E;struct Cyc_Absyn_PtrAtts _T6F;struct Cyc_Absyn_PtrInfo _T70;struct Cyc_Absyn_PtrAtts _T71;struct Cyc_Toc_Env*_T72;struct Cyc_Toc_TocContext*_T73;struct Cyc_Toc_TocContext*_T74;struct Cyc_Session_Session*_T75;void*_T76;void*_T77;_Bool _T78;struct Cyc_Absyn_Exp*_T79;void*_T7A;struct Cyc_List_List*_T7B;void*_T7C;struct Cyc_Toc_Env*_T7D;struct Cyc_Toc_TocContext*_T7E;void*_T7F;void*_T80;struct Cyc_Absyn_Exp*_T81;void*_T82;struct Cyc_Absyn_Exp*_T83;struct _fat_ptr _T84;struct Cyc_Toc_Env*_T85;struct Cyc_Toc_TocContext*_T86;struct Cyc_Toc_TocContext*_T87;struct Cyc_Session_Session*_T88;_Bool _T89;void*_T8A;_Bool _T8B;struct Cyc_List_List*_T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;_Bool _T8F;struct Cyc_Absyn_Exp*_T90;void*_T91;struct Cyc_List_List*_T92;void*_T93;struct Cyc_Absyn_Exp*_T94;struct _fat_ptr _T95;struct Cyc_Absyn_Exp*_T96;void*_T97;struct Cyc_Toc_Env*_T98;struct Cyc_Toc_TocContext*_T99;struct Cyc_List_List*_T9A;void*_T9B;void*_T9C;void*_T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;struct Cyc_List_List*_TA0;void*_TA1;struct Cyc_Absyn_Exp*_TA2;struct _fat_ptr _TA3;struct Cyc_Toc_Env*_TA4;struct Cyc_Toc_TocContext*_TA5;struct Cyc_Toc_TocContext*_TA6;struct Cyc_Session_Session*_TA7;_Bool _TA8;void*_TA9;_Bool _TAA;struct Cyc_Toc_Env*_TAB;struct Cyc_Toc_TocContext*_TAC;struct Cyc_Toc_TocContext*_TAD;struct Cyc_Session_Session*_TAE;struct Cyc_Absyn_Exp*_TAF;_Bool _TB0;struct Cyc_Warn_String_Warn_Warg_struct _TB1;struct Cyc_Toc_Env*_TB2;struct Cyc_Toc_TocContext*_TB3;struct Cyc_Toc_TocContext*_TB4;struct Cyc_Session_Session*_TB5;struct Cyc_Warn_Context*_TB6;struct Cyc_Absyn_Exp*_TB7;unsigned _TB8;struct _fat_ptr _TB9;struct Cyc_Absyn_Exp*_TBA;struct Cyc_Absyn_Exp*_TBB;struct Cyc_Absyn_Exp*_TBC;struct Cyc_Absyn_Exp*_TBD;void*_TBE;struct Cyc_Absyn_Exp*_TBF;struct Cyc_Absyn_Exp*_TC0;struct Cyc_Absyn_Exp*_TC1;struct Cyc_Warn_String_Warn_Warg_struct _TC2;struct Cyc_Warn_Typ_Warn_Warg_struct _TC3;struct Cyc_Absyn_Exp*_TC4;void*_TC5;struct _fat_ptr _TC6;struct Cyc_List_List*_TC7;void*_TC8;int*_TC9;int _TCA;struct Cyc_Absyn_PtrInfo _TCB;struct Cyc_Absyn_PtrInfo _TCC;struct Cyc_Absyn_PtrAtts _TCD;struct Cyc_Absyn_PtrInfo _TCE;struct Cyc_Absyn_PtrAtts _TCF;_Bool _TD0;struct _fat_ptr _TD1;struct Cyc_Toc_Env*_TD2;struct Cyc_Toc_TocContext*_TD3;struct Cyc_Toc_TocContext*_TD4;struct Cyc_Session_Session*_TD5;void*_TD6;void*_TD7;_Bool _TD8;struct Cyc_List_List*_TD9;void*_TDA;struct Cyc_List_List*_TDB;struct Cyc_List_List*_TDC;struct Cyc_List_List*_TDD;void*_TDE;struct Cyc_Absyn_Exp*_TDF;void*_TE0;struct Cyc_Toc_Env*_TE1;struct Cyc_Toc_TocContext*_TE2;void*_TE3;void*_TE4;struct Cyc_Absyn_Exp*_TE5;void*_TE6;struct Cyc_Absyn_Exp*_TE7;struct _fat_ptr _TE8;struct Cyc_Toc_Env*_TE9;struct Cyc_Toc_TocContext*_TEA;struct Cyc_Toc_TocContext*_TEB;struct Cyc_Session_Session*_TEC;_Bool _TED;void*_TEE;_Bool _TEF;_Bool _TF0;struct Cyc_Absyn_Exp*_TF1;void*_TF2;struct Cyc_Absyn_Exp*_TF3;struct _fat_ptr _TF4;struct Cyc_Absyn_Exp*_TF5;void*_TF6;struct Cyc_Toc_Env*_TF7;struct Cyc_Toc_TocContext*_TF8;struct Cyc_List_List*_TF9;void*_TFA;void*_TFB;void*_TFC;struct Cyc_Absyn_Exp*_TFD;void*_TFE;struct Cyc_Absyn_Exp*_TFF;struct _fat_ptr _T100;struct Cyc_Toc_Env*_T101;struct Cyc_Toc_TocContext*_T102;struct Cyc_Toc_TocContext*_T103;struct Cyc_Session_Session*_T104;struct Cyc_List_List*_T105;void*_T106;void**_T107;_Bool _T108;struct Cyc_List_List*_T109;void*_T10A;struct Cyc_List_List*_T10B;struct Cyc_List_List*_T10C;struct Cyc_List_List*_T10D;void*_T10E;struct Cyc_Toc_Env*_T10F;struct Cyc_Toc_TocContext*_T110;struct Cyc_Toc_TocContext*_T111;struct Cyc_Session_Session*_T112;struct Cyc_List_List*_T113;struct Cyc_List_List*_T114;struct Cyc_List_List*_T115;void*_T116;_Bool _T117;struct Cyc_Absyn_Exp*_T118;struct Cyc_Absyn_Exp*_T119;struct _fat_ptr*_T11A;struct Cyc_Absyn_Exp*_T11B;struct Cyc_Absyn_Exp*_T11C;struct _fat_ptr*_T11D;struct Cyc_Absyn_Exp*_T11E;struct Cyc_Absyn_Exp*_T11F;struct Cyc_Absyn_Exp*_T120;struct Cyc_Absyn_Exp*_T121;struct Cyc_Toc_Env*_T122;struct Cyc_Toc_TocContext*_T123;void*_T124;void*_T125;struct Cyc_Absyn_Exp*_T126;void*_T127;struct Cyc_Absyn_Exp*_T128;struct Cyc_Absyn_Exp*_T129;struct Cyc_Absyn_Exp*_T12A;void*_T12B;struct Cyc_Toc_Env*_T12C;struct Cyc_Toc_TocContext*_T12D;void*_T12E;void*_T12F;struct Cyc_Absyn_Exp*_T130;void*_T131;struct Cyc_Absyn_Exp*_T132;void*_T133;struct Cyc_Absyn_Exp*_T134;struct _fat_ptr _T135;struct Cyc_List_List*_T136;void*_T137;struct Cyc_List_List*_T138;struct Cyc_List_List*_T139;struct Cyc_List_List*_T13A;void*_T13B;struct Cyc_List_List*_T13C;struct Cyc_List_List*_T13D;struct Cyc_List_List*_T13E;struct Cyc_List_List*_T13F;struct Cyc_Toc_Env*_T140;struct Cyc_Toc_TocContext*_T141;struct Cyc_Toc_TocContext*_T142;struct Cyc_Session_Session*_T143;void*_T144;void**_T145;_Bool _T146;struct Cyc_Toc_Env*_T147;struct Cyc_Toc_TocContext*_T148;void*_T149;void*_T14A;struct Cyc_Absyn_Tqual _T14B;struct Cyc_Absyn_Exp*_T14C;void*_T14D;struct Cyc_Absyn_Exp*_T14E;struct Cyc_Absyn_Exp*_T14F;struct Cyc_Absyn_Exp*_T150;struct Cyc_Toc_Env*_T151;struct Cyc_Toc_TocContext*_T152;struct Cyc_Toc_TocContext*_T153;struct Cyc_Session_Session*_T154;void*_T155;_Bool _T156;struct Cyc_Toc_Env*_T157;struct Cyc_Toc_TocContext*_T158;void*_T159;void*_T15A;struct Cyc_Absyn_Tqual _T15B;struct Cyc_Absyn_Exp*_T15C;void*_T15D;struct Cyc_Absyn_Exp*_T15E;struct Cyc_Absyn_Exp*_T15F;struct Cyc_Absyn_Exp*_T160;struct Cyc_Absyn_Exp*_T161;void*_T162;enum Cyc_Absyn_Incrementor _T163;int _T164;enum Cyc_Absyn_Incrementor _T165;int _T166;struct Cyc_Absyn_Exp*_T167;void**_T168;_Bool*_T169;void**_T16A;_Bool _T16B;struct Cyc_Warn_String_Warn_Warg_struct _T16C;struct Cyc_Warn_String_Warn_Warg_struct _T16D;struct Cyc_Warn_String_Warn_Warg_struct _T16E;struct Cyc_Warn_String_Warn_Warg_struct _T16F;struct Cyc_Absyn_Exp*_T170;unsigned _T171;struct _fat_ptr _T172;struct Cyc_Toc_Env*_T173;struct Cyc_Toc_TocContext*_T174;struct Cyc_Absyn_Exp*_T175;int*_T176;void**_T177;_Bool _T178;_Bool _T179;struct Cyc_Absyn_Exp*_T17A;enum Cyc_Absyn_Incrementor _T17B;int _T17C;struct Cyc_Warn_String_Warn_Warg_struct _T17D;struct Cyc_Warn_String_Warn_Warg_struct _T17E;struct Cyc_Warn_String_Warn_Warg_struct _T17F;struct Cyc_Absyn_Exp*_T180;unsigned _T181;struct _fat_ptr _T182;struct Cyc_Absyn_Exp*_T183;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T184;struct Cyc_Absyn_PrimopOpt*_T185;struct Cyc_Toc_Env*_T186;_Bool _T187;struct Cyc_Toc_Env*_T188;_Bool _T189;struct Cyc_Toc_Env*_T18A;struct Cyc_Toc_TocContext*_T18B;struct Cyc_Toc_TocContext*_T18C;struct Cyc_Session_Session*_T18D;void*_T18E;void**_T18F;_Bool _T190;struct Cyc_Absyn_Exp*_T191;enum Cyc_Absyn_Incrementor _T192;int _T193;enum Cyc_Absyn_Incrementor _T194;int _T195;enum Cyc_Absyn_Incrementor _T196;int _T197;enum Cyc_Absyn_Incrementor _T198;int _T199;struct Cyc_Absyn_Exp*_T19A;void*_T19B;struct Cyc_Toc_Env*_T19C;struct Cyc_Toc_TocContext*_T19D;void*_T19E;void*_T19F;struct Cyc_Absyn_Exp*_T1A0;void*_T1A1;struct Cyc_Absyn_Exp*_T1A2;void*_T1A3;struct Cyc_Absyn_Exp*_T1A4;struct _fat_ptr _T1A5;void*_T1A6;void**_T1A7;_Bool _T1A8;enum Cyc_Absyn_Incrementor _T1A9;int _T1AA;struct Cyc_Toc_Env*_T1AB;struct Cyc_Toc_TocContext*_T1AC;struct Cyc_Toc_Env*_T1AD;struct Cyc_Toc_TocContext*_T1AE;void*_T1AF;struct Cyc_Absyn_Exp*_T1B0;void*_T1B1;struct Cyc_Absyn_Exp*_T1B2;void*_T1B3;struct Cyc_Absyn_Exp*_T1B4;void*_T1B5;struct Cyc_Absyn_Exp*_T1B6;struct Cyc_Absyn_Exp*_T1B7;void*_T1B8;struct Cyc_Absyn_Exp*_T1B9;_Bool _T1BA;struct Cyc_Absyn_Exp*_T1BB;struct Cyc_Absyn_Exp*_T1BC;void*_T1BD;struct Cyc_Absyn_Exp*_T1BE;struct Cyc_Absyn_Exp*_T1BF;struct Cyc_Absyn_Exp*_T1C0;struct Cyc_Absyn_Exp*_T1C1;struct Cyc_Absyn_Exp*_T1C2;struct Cyc_Absyn_Exp*_T1C3;struct Cyc_Absyn_Stmt*_T1C4;struct Cyc_Absyn_Exp*_T1C5;struct _fat_ptr _T1C6;struct Cyc_Absyn_Exp*_T1C7;struct Cyc_Toc_Env*_T1C8;struct Cyc_Toc_TocContext*_T1C9;void*_T1CA;struct Cyc_Absyn_Exp*_T1CB;struct Cyc_Absyn_Stmt*_T1CC;struct Cyc_Absyn_Stmt*_T1CD;struct Cyc_Absyn_Exp*_T1CE;struct Cyc_Absyn_Stmt*_T1CF;struct Cyc_Absyn_Exp*_T1D0;struct Cyc_Absyn_Stmt*_T1D1;struct Cyc_Absyn_Exp*_T1D2;_Bool _T1D3;struct Cyc_Absyn_Exp*_T1D4;void*_T1D5;struct Cyc_Absyn_Exp*_T1D6;void*_T1D7;struct Cyc_Absyn_Exp*_T1D8;struct _fat_ptr _T1D9;struct Cyc_Absyn_Exp*_T1DA;struct Cyc_Toc_Env*_T1DB;struct Cyc_Toc_TocContext*_T1DC;void*_T1DD;void*_T1DE;struct Cyc_Absyn_Exp*_T1DF;struct Cyc_Toc_Env*_T1E0;struct Cyc_Toc_TocContext*_T1E1;void*_T1E2;void*_T1E3;void*_T1E4;struct Cyc_Absyn_Exp*_T1E5;void*_T1E6;struct Cyc_Absyn_Exp*_T1E7;void*_T1E8;struct Cyc_Absyn_Exp*_T1E9;struct _fat_ptr _T1EA;struct Cyc_Toc_Env*_T1EB;struct Cyc_Toc_TocContext*_T1EC;void*_T1ED;struct Cyc_Absyn_Exp*_T1EE;_Bool _T1EF;struct Cyc_Absyn_Exp*_T1F0;const struct _CycFn*_T1F1;enum Cyc_Absyn_Incrementor*_T1F2;void*_T1F3;struct Cyc_Absyn_Exp*_T1F4;struct Cyc_Absyn_Exp*_T1F5;struct Cyc_Absyn_Exp*_T1F6;void*_T1F7;struct Cyc_Absyn_Exp*_T1F8;void*_T1F9;struct Cyc_Toc_Env*_T1FA;struct Cyc_Toc_TocContext*_T1FB;struct Cyc_Absyn_Exp*_T1FC;int*_T1FD;void**_T1FE;_Bool _T1FF;_Bool _T200;struct Cyc_Toc_Env*_T201;_Bool _T202;struct Cyc_Toc_Env*_T203;_Bool _T204;struct Cyc_Absyn_Exp*_T205;struct Cyc_Toc_Env*_T206;struct Cyc_Toc_TocContext*_T207;struct Cyc_Absyn_Exp*_T208;void*_T209;struct Cyc_Absyn_PrimopOpt*_T20A;struct Cyc_Absyn_Exp*_T20B;void*_T20C;int _T20D;void*_T20E;struct Cyc_Absyn_Exp*_T20F;void**_T210;_Bool*_T211;void**_T212;_Bool _T213;struct Cyc_Toc_Env*_T214;struct Cyc_Toc_TocContext*_T215;struct Cyc_Toc_TocContext*_T216;struct Cyc_Session_Session*_T217;struct Cyc_Absyn_Exp*_T218;struct Cyc_Toc_Env*_T219;_Bool _T21A;struct Cyc_Toc_Env*_T21B;_Bool _T21C;struct Cyc_Toc_Env*_T21D;struct Cyc_Toc_TocContext*_T21E;struct Cyc_Toc_TocContext*_T21F;struct Cyc_Session_Session*_T220;void*_T221;void**_T222;_Bool _T223;struct Cyc_Absyn_PrimopOpt*_T224;int _T225;struct Cyc_Absyn_Exp*_T226;void*_T227;struct Cyc_Warn_String_Warn_Warg_struct _T228;struct _fat_ptr _T229;struct Cyc_Absyn_Exp*_T22A;void*_T22B;struct Cyc_Toc_Env*_T22C;struct Cyc_Toc_TocContext*_T22D;void*_T22E;void*_T22F;struct Cyc_Absyn_Exp*_T230;void*_T231;struct Cyc_Absyn_Exp*_T232;struct _fat_ptr _T233;void*_T234;void**_T235;_Bool _T236;struct Cyc_Absyn_PrimopOpt*_T237;_Bool _T238;struct Cyc_Absyn_Exp*_T239;void*_T23A;struct Cyc_Absyn_Exp*_T23B;struct _fat_ptr _T23C;struct Cyc_Absyn_Exp*_T23D;struct Cyc_Toc_Env*_T23E;struct Cyc_Toc_TocContext*_T23F;void*_T240;void*_T241;struct Cyc_Absyn_Exp*_T242;struct Cyc_Toc_Env*_T243;struct Cyc_Toc_TocContext*_T244;void*_T245;void*_T246;void*_T247;struct Cyc_Absyn_Exp*_T248;void*_T249;struct Cyc_Absyn_Exp*_T24A;struct _fat_ptr _T24B;struct Cyc_Warn_String_Warn_Warg_struct _T24C;struct _fat_ptr _T24D;_Bool _T24E;_Bool _T24F;struct Cyc_Absyn_Exp*_T250;struct Cyc_Toc_Env*_T251;struct Cyc_Toc_TocContext*_T252;void*_T253;struct Cyc_Absyn_Exp*_T254;void*_T255;void*_T256;struct Cyc_Absyn_Exp*_T257;struct Cyc_Absyn_Exp*_T258;struct Cyc_Absyn_Exp*_T259;struct Cyc_Toc_Env*_T25A;struct Cyc_Toc_TocContext*_T25B;_Bool _T25C;struct Cyc_Absyn_Exp*_T25D;const struct _CycFn*_T25E;struct _tuple39*_T25F;void*_T260;struct Cyc_Absyn_Exp*_T261;struct Cyc_Absyn_Exp*_T262;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T263;struct Cyc_Absyn_VarargCallInfo*_T264;struct Cyc_Absyn_Exp*_T265;void*_T266;struct Cyc_Toc_Env*_T267;struct Cyc_Toc_TocContext*_T268;struct Cyc_Absyn_Exp*_T269;struct Cyc_Toc_Env*_T26A;struct Cyc_Toc_TocContext*_T26B;struct Cyc_Absyn_Exp*_T26C;_Bool _T26D;struct Cyc_Toc_Env*_T26E;struct Cyc_List_List*_T26F;struct Cyc_Absyn_Exp*_T270;void*_T271;void*_T272;struct Cyc_Absyn_Exp*_T273;struct Cyc_Toc_Env*_T274;struct Cyc_Toc_TocContext*_T275;struct Cyc_Absyn_Exp*_T276;struct Cyc_List_List*_T277;void*_T278;struct Cyc_Absyn_Exp*_T279;void*_T27A;void*_T27B;struct Cyc_Absyn_Exp*_T27C;_Bool _T27D;struct Cyc_Absyn_Exp*_T27E;struct Cyc_Absyn_Exp*_T27F;struct Cyc_Absyn_Exp*_T280;struct _fat_ptr _T281;const struct _CycFn*_T282;struct Cyc_Toc_Env*_T283;void*_T284;struct Cyc_List_List*_T285;struct Cyc_Absyn_Exp*_T286;struct Cyc_Toc_Env*_T287;struct Cyc_Toc_TocContext*_T288;struct Cyc_Absyn_Exp*_T289;struct Cyc_List_List*_T28A;void*_T28B;struct Cyc_Absyn_Exp*_T28C;void*_T28D;void*_T28E;struct Cyc_Absyn_Exp*_T28F;struct Cyc_Absyn_VarargCallInfo*_T290;void*_T291;struct Cyc_Toc_Env*_T292;struct Cyc_Toc_TocContext*_T293;struct Cyc_Absyn_Exp*_T294;struct Cyc_Toc_Env*_T295;struct Cyc_Toc_TocContext*_T296;struct Cyc_Absyn_Exp*_T297;void*_T298;struct Cyc_Toc_Env*_T299;struct Cyc_Toc_TocContext*_T29A;struct Cyc_Absyn_VarargInfo*_T29B;void*_T29C;struct Cyc_Toc_Env*_T29D;struct Cyc_Toc_TocContext*_T29E;struct Cyc_Absyn_Exp*_T29F;struct Cyc_Toc_Env*_T2A0;struct Cyc_List_List*_T2A1;void*_T2A2;struct Cyc_Absyn_Exp*_T2A3;struct Cyc_List_List*_T2A4;struct Cyc_List_List*_T2A5;void*_T2A6;struct Cyc_List_List*_T2A7;struct Cyc_List_List*_T2A8;struct Cyc_Absyn_Exp*_T2A9;struct Cyc_Absyn_Exp*_T2AA;void*_T2AB;struct Cyc_Absyn_Exp*_T2AC;void*_T2AD;struct Cyc_Absyn_Exp*_T2AE;void*_T2AF;struct Cyc_Absyn_Exp*_T2B0;struct _fat_ptr _T2B1;struct Cyc_Toc_Env*_T2B2;struct Cyc_Toc_TocContext*_T2B3;void*_T2B4;struct Cyc_Absyn_Exp*_T2B5;void*_T2B6;struct Cyc_Toc_Env*_T2B7;struct Cyc_Toc_TocContext*_T2B8;struct Cyc_Absyn_Exp*_T2B9;_Bool _T2BA;struct Cyc_Absyn_Exp*_T2BB;struct Cyc_Toc_Env*_T2BC;struct Cyc_Toc_TocContext*_T2BD;struct Cyc_Absyn_Exp*_T2BE;struct Cyc_List_List*_T2BF;void*_T2C0;struct Cyc_Absyn_Exp*_T2C1;void*_T2C2;void*_T2C3;struct Cyc_Absyn_Exp*_T2C4;struct Cyc_Absyn_Exp*_T2C5;void*_T2C6;void*_T2C7;_Bool _T2C8;struct Cyc_Absyn_Exp*_T2C9;struct Cyc_Absyn_Exp*_T2CA;struct Cyc_Absyn_Exp*_T2CB;struct _fat_ptr _T2CC;struct Cyc_Toc_Env*_T2CD;struct Cyc_Toc_TocContext*_T2CE;struct Cyc_Absyn_Exp*_T2CF;struct Cyc_List_List*_T2D0;void*_T2D1;struct Cyc_Absyn_Exp*_T2D2;void*_T2D3;void*_T2D4;struct Cyc_Absyn_Exp*_T2D5;struct Cyc_Absyn_Exp*_T2D6;struct Cyc_Absyn_VarargInfo*_T2D7;_Bool _T2D8;struct Cyc_Absyn_VarargInfo*_T2D9;void*_T2DA;void*_T2DB;int*_T2DC;int _T2DD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2DE;void*_T2DF;int*_T2E0;int _T2E1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2E2;void*_T2E3;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T2E4;union Cyc_Absyn_DatatypeInfo _T2E5;struct _union_DatatypeInfo_KnownDatatype _T2E6;unsigned _T2E7;void*_T2E8;union Cyc_Absyn_DatatypeInfo _T2E9;struct _union_DatatypeInfo_KnownDatatype _T2EA;struct Cyc_Absyn_Datatypedecl**_T2EB;struct Cyc_Warn_String_Warn_Warg_struct _T2EC;struct _fat_ptr _T2ED;struct _fat_ptr _T2EE;int _T2EF;struct _tuple42*_T2F0;struct _RegionHandle*_T2F1;unsigned _T2F2;size_t _T2F3;struct Cyc_Toc_Env*_T2F4;struct Cyc_Toc_TocContext*_T2F5;size_t _T2F6;int _T2F7;struct Cyc_List_List*_T2F8;void*_T2F9;struct Cyc_Absyn_Exp*_T2FA;void*_T2FB;struct _fat_ptr _T2FC;int _T2FD;size_t _T2FE;unsigned char*_T2FF;struct _tuple42*_T300;struct _tuple42 _T301;struct Cyc_List_List*_T302;void*_T303;struct Cyc_Toc_Env*_T304;struct Cyc_Toc_TocContext*_T305;struct _tuple1*_T306;struct Cyc_Absyn_Datatypedecl*_T307;struct _tuple1*_T308;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T309;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30A;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30C;struct _fat_ptr _T30D;unsigned char*_T30E;struct _tuple42*_T30F;int _T310;size_t _T311;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T312;struct Cyc_List_List*_T313;struct Cyc_List_List*_T314;struct _fat_ptr _T315;int _T316;size_t _T317;unsigned char*_T318;struct _tuple42*_T319;struct Cyc_Absyn_Exp*_T31A;void*_T31B;struct Cyc_Absyn_Exp*_T31C;void*_T31D;struct Cyc_List_List*_T31E;struct _tuple1*_T31F;void*_T320;struct Cyc_Absyn_Exp*_T321;void*_T322;struct Cyc_Absyn_Exp*_T323;struct Cyc_Absyn_Stmt*_T324;int _T325;struct Cyc_List_List*_T326;void*_T327;struct Cyc_Absyn_Exp*_T328;void*_T329;struct _fat_ptr _T32A;int _T32B;size_t _T32C;unsigned char*_T32D;struct _tuple42*_T32E;struct _tuple42 _T32F;struct _fat_ptr _T330;unsigned char*_T331;struct _tuple42*_T332;int _T333;size_t _T334;struct _tuple42 _T335;void*_T336;struct Cyc_List_List*_T337;void*_T338;struct Cyc_Toc_Env*_T339;struct Cyc_Toc_TocContext*_T33A;struct Cyc_Toc_TocContext*_T33B;struct Cyc_Session_Session*_T33C;void*_T33D;_Bool _T33E;void*_T33F;struct Cyc_Absyn_Exp*_T340;void*_T341;void*_T342;struct Cyc_Absyn_Exp*_T343;struct Cyc_Toc_Env*_T344;struct Cyc_Toc_TocContext*_T345;struct _tuple1*_T346;struct Cyc_Absyn_Datatypedecl*_T347;struct _tuple1*_T348;struct Cyc_List_List*_T349;struct _fat_ptr*_T34A;struct Cyc_Absyn_Exp*_T34B;struct _tuple23*_T34C;struct _fat_ptr*_T34D;struct Cyc_Absyn_Exp*_T34E;struct _tuple23*_T34F;struct _fat_ptr _T350;struct _tuple1*_T351;void*_T352;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T353;void*_T354;struct Cyc_Absyn_Exp*_T355;void*_T356;struct Cyc_Absyn_Exp*_T357;struct Cyc_Absyn_Stmt*_T358;struct Cyc_List_List*_T359;struct Cyc_List_List*_T35A;struct Cyc_Toc_Env*_T35B;struct Cyc_List_List*_T35C;void*_T35D;struct Cyc_Absyn_Exp*_T35E;struct Cyc_List_List*_T35F;void*_T360;void*_T361;struct Cyc_List_List*_T362;void*_T363;struct Cyc_Absyn_Exp*_T364;struct Cyc_List_List*_T365;struct Cyc_List_List*_T366;struct Cyc_Absyn_Exp*_T367;void*_T368;struct Cyc_Absyn_Exp*_T369;struct Cyc_Absyn_Exp*_T36A;_Bool _T36B;struct Cyc_Toc_Env*_T36C;struct Cyc_Toc_TocContext*_T36D;void*_T36E;struct Cyc_Absyn_Exp*_T36F;void*_T370;struct Cyc_Absyn_Exp*_T371;struct Cyc_Absyn_Exp*_T372;struct _fat_ptr _T373;void*_T374;struct Cyc_Absyn_Exp*_T375;struct Cyc_Absyn_Exp*_T376;struct Cyc_Absyn_Exp*_T377;struct Cyc_Absyn_Exp*_T378;struct Cyc_Toc_Env*_T379;struct Cyc_Toc_TocContext*_T37A;void*_T37B;struct Cyc_Toc_Env*_T37C;struct Cyc_Toc_TocContext*_T37D;struct Cyc_Absyn_Exp*_T37E;void*_T37F;void*_T380;int _T381;struct Cyc_Toc_Env*_T382;struct Cyc_Toc_TocContext*_T383;struct Cyc_Absyn_Exp*_T384;struct _tuple1*_T385;void*_T386;struct Cyc_Absyn_Exp*_T387;struct Cyc_Absyn_Exp*_T388;struct Cyc_Absyn_Exp*_T389;unsigned _T38A;struct Cyc_Absyn_Stmt*_T38B;struct Cyc_Absyn_Exp*_T38C;unsigned _T38D;struct Cyc_Absyn_Stmt*_T38E;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T38F;void**_T390;struct Cyc_Absyn_Exp*_T391;void*_T392;struct Cyc_Toc_Env*_T393;struct Cyc_Toc_TocContext*_T394;void*_T395;void**_T396;struct Cyc_Toc_Env*_T397;struct Cyc_Toc_TocContext*_T398;void*_T399;void**_T39A;struct _tuple15 _T39B;void*_T39C;int*_T39D;int _T39E;void*_T39F;int*_T3A0;unsigned _T3A1;void*_T3A2;void*_T3A3;struct Cyc_Toc_Env*_T3A4;struct Cyc_Toc_TocContext*_T3A5;struct Cyc_Toc_TocContext*_T3A6;struct Cyc_Session_Session*_T3A7;void*_T3A8;struct Cyc_Absyn_PtrInfo _T3A9;struct Cyc_Absyn_PtrAtts _T3AA;void*_T3AB;_Bool _T3AC;struct Cyc_Toc_Env*_T3AD;struct Cyc_Toc_TocContext*_T3AE;struct Cyc_Toc_TocContext*_T3AF;struct Cyc_Session_Session*_T3B0;void*_T3B1;struct Cyc_Absyn_PtrInfo _T3B2;struct Cyc_Absyn_PtrAtts _T3B3;void*_T3B4;_Bool _T3B5;struct Cyc_Toc_Env*_T3B6;struct Cyc_Toc_TocContext*_T3B7;struct Cyc_Toc_TocContext*_T3B8;struct Cyc_Session_Session*_T3B9;_Bool _T3BA;struct Cyc_Absyn_PtrInfo _T3BB;struct Cyc_Absyn_PtrAtts _T3BC;void*_T3BD;struct Cyc_Toc_Env*_T3BE;struct Cyc_Toc_TocContext*_T3BF;struct Cyc_Toc_TocContext*_T3C0;struct Cyc_Session_Session*_T3C1;_Bool _T3C2;struct Cyc_Absyn_PtrInfo _T3C3;struct Cyc_Absyn_PtrAtts _T3C4;void*_T3C5;struct _tuple43 _T3C6;struct Cyc_Absyn_Exp*_T3C7;struct Cyc_Absyn_Exp*_T3C8;_Bool _T3C9;struct Cyc_Absyn_Exp*_T3CA;struct Cyc_Absyn_Exp*_T3CB;struct Cyc_Absyn_Exp*_T3CC;struct _fat_ptr _T3CD;struct Cyc_Toc_Env*_T3CE;struct Cyc_Toc_TocContext*_T3CF;struct Cyc_Toc_TocContext*_T3D0;struct Cyc_Session_Session*_T3D1;void*_T3D2;void*_T3D3;_Bool _T3D4;struct Cyc_Absyn_Exp*_T3D5;struct Cyc_Absyn_Exp*_T3D6;struct Cyc_Toc_Env*_T3D7;struct Cyc_Toc_TocContext*_T3D8;struct Cyc_Toc_TocContext*_T3D9;struct Cyc_Session_Session*_T3DA;struct Cyc_Absyn_Exp*_T3DB;_Bool _T3DC;_Bool _T3DD;struct Cyc_Absyn_PtrInfo _T3DE;struct Cyc_Absyn_Tqual _T3DF;_Bool _T3E0;_Bool _T3E1;struct Cyc_Absyn_Exp*_T3E2;struct Cyc_Absyn_Exp*_T3E3;void*_T3E4;struct Cyc_Absyn_Exp*_T3E5;struct Cyc_Absyn_Exp*_T3E6;struct Cyc_Absyn_Exp*_T3E7;void*_T3E8;void*_T3E9;struct Cyc_Absyn_Exp*_T3EA;struct Cyc_Toc_Env*_T3EB;struct Cyc_Toc_TocContext*_T3EC;void*_T3ED;struct Cyc_Absyn_Exp*_T3EE;struct Cyc_Absyn_Exp*_T3EF;struct Cyc_Absyn_Exp*_T3F0;_Bool _T3F1;struct Cyc_Toc_Env*_T3F2;struct Cyc_Toc_TocContext*_T3F3;struct Cyc_Absyn_Exp*_T3F4;struct Cyc_Toc_Env*_T3F5;struct Cyc_Toc_TocContext*_T3F6;void*_T3F7;void*_T3F8;struct Cyc_Absyn_Exp*_T3F9;int*_T3FA;unsigned _T3FB;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3FC;union Cyc_Absyn_Cnst _T3FD;struct _union_Cnst_Wstring_c _T3FE;unsigned _T3FF;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T400;void*_T401;int*_T402;unsigned _T403;void*_T404;void*_T405;struct Cyc_Absyn_Vardecl*_T406;void*_T407;_Bool _T408;struct Cyc_Toc_Env*_T409;struct Cyc_Toc_TocContext*_T40A;void*_T40B;struct Cyc_Absyn_Exp*_T40C;_Bool _T40D;_Bool _T40E;struct Cyc_Absyn_Exp*_T40F;struct Cyc_Absyn_Exp*_T410;struct _fat_ptr _T411;struct Cyc_Absyn_Exp*_T412;struct Cyc_Toc_Env*_T413;struct Cyc_Toc_TocContext*_T414;void*_T415;void*_T416;void*_T417;struct Cyc_Absyn_Exp*_T418;void*_T419;struct Cyc_Absyn_Exp*_T41A;void*_T41B;struct Cyc_Absyn_Exp*_T41C;struct _fat_ptr _T41D;struct Cyc_Absyn_Exp*_T41E;int _T41F;_Bool _T420;struct Cyc_Absyn_PtrInfo _T421;struct Cyc_Absyn_Tqual _T422;_Bool _T423;struct Cyc_Absyn_Exp*_T424;struct Cyc_Absyn_Exp*_T425;void*_T426;struct Cyc_Absyn_Exp*_T427;struct Cyc_Absyn_Exp*_T428;struct Cyc_Absyn_Exp*_T429;void*_T42A;void*_T42B;struct Cyc_Toc_Env*_T42C;struct Cyc_Toc_TocContext*_T42D;struct Cyc_Absyn_PtrInfo _T42E;void*_T42F;void*_T430;struct Cyc_Absyn_Exp*_T431;void*_T432;struct Cyc_Absyn_Exp*_T433;void*_T434;_Bool _T435;struct Cyc_Absyn_Exp*_T436;struct Cyc_Absyn_Exp*_T437;struct _fat_ptr _T438;struct Cyc_Absyn_Exp*_T439;struct Cyc_Toc_Env*_T43A;struct Cyc_Toc_TocContext*_T43B;struct _tuple1*_T43C;struct Cyc_Toc_Env*_T43D;struct Cyc_Toc_TocContext*_T43E;void*_T43F;void*_T440;struct Cyc_Absyn_Exp*_T441;struct Cyc_Absyn_Stmt*_T442;struct Cyc_Absyn_Exp*_T443;struct Cyc_Absyn_Exp*_T444;void*_T445;struct Cyc_Absyn_Exp*_T446;struct _fat_ptr _T447;struct Cyc_Absyn_Exp*_T448;void*_T449;struct Cyc_Toc_Env*_T44A;struct Cyc_Toc_TocContext*_T44B;struct Cyc_Absyn_PtrInfo _T44C;void*_T44D;void*_T44E;struct Cyc_Absyn_Exp*_T44F;void*_T450;struct Cyc_Absyn_Exp*_T451;void*_T452;struct Cyc_Absyn_Exp*_T453;struct _fat_ptr _T454;struct Cyc_Absyn_Exp*_T455;_Bool _T456;_Bool _T457;struct Cyc_Absyn_Exp*_T458;struct Cyc_Absyn_Exp*_T459;void*_T45A;struct Cyc_Absyn_Exp*_T45B;struct Cyc_Absyn_Exp*_T45C;void*_T45D;struct Cyc_Absyn_PtrInfo _T45E;struct Cyc_Absyn_PtrAtts _T45F;void*_T460;_Bool _T461;_Bool _T462;struct Cyc_Absyn_PtrInfo _T463;struct Cyc_Absyn_PtrAtts _T464;void*_T465;_Bool _T466;_Bool _T467;struct Cyc_Absyn_Exp*_T468;struct Cyc_Absyn_Exp*_T469;struct _fat_ptr _T46A;struct Cyc_Toc_Env*_T46B;struct Cyc_Toc_TocContext*_T46C;void*_T46D;struct Cyc_Absyn_Exp*_T46E;char**_T46F;char*_T470;char*_T471;char**_T472;char*_T473;char*_T474;struct Cyc_Absyn_Exp*_T475;struct Cyc_Toc_Env*_T476;struct Cyc_Toc_TocContext*_T477;struct Cyc_Absyn_PtrInfo _T478;void*_T479;void*_T47A;struct Cyc_Absyn_Exp*_T47B;void*_T47C;struct Cyc_Absyn_Exp*_T47D;void*_T47E;struct Cyc_Absyn_Exp*_T47F;struct _fat_ptr _T480;void*_T481;struct Cyc_Absyn_Exp*_T482;struct Cyc_Toc_Env*_T483;struct Cyc_Toc_TocContext*_T484;struct Cyc_Absyn_PtrInfo _T485;void*_T486;void*_T487;struct Cyc_Absyn_Exp*_T488;void*_T489;struct Cyc_Absyn_Exp*_T48A;void*_T48B;struct Cyc_Absyn_Exp*_T48C;struct _fat_ptr _T48D;void*_T48E;_Bool _T48F;struct Cyc_Absyn_Exp*_T490;void*_T491;struct Cyc_Absyn_Exp*_T492;struct _fat_ptr _T493;struct Cyc_Absyn_Exp*_T494;void**_T495;void*_T496;struct Cyc_Absyn_Exp*_T497;_Bool _T498;_Bool _T499;struct Cyc_Absyn_PtrInfo _T49A;struct Cyc_Absyn_Tqual _T49B;_Bool _T49C;_Bool _T49D;struct _fat_ptr _T49E;struct Cyc_Absyn_Exp*_T49F;void*_T4A0;struct Cyc_Toc_Env*_T4A1;struct Cyc_Toc_TocContext*_T4A2;struct Cyc_Absyn_PtrInfo _T4A3;void*_T4A4;void*_T4A5;struct Cyc_Absyn_Exp*_T4A6;void*_T4A7;struct Cyc_Absyn_Exp*_T4A8;void*_T4A9;struct Cyc_Absyn_Exp*_T4AA;void*_T4AB;struct Cyc_Absyn_Exp*_T4AC;struct _fat_ptr _T4AD;void*_T4AE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4AF;void*_T4B0;int*_T4B1;int _T4B2;void*_T4B3;struct Cyc_Toc_Env*_T4B4;struct Cyc_Toc_TocContext*_T4B5;struct Cyc_Toc_TocContext*_T4B6;struct Cyc_Session_Session*_T4B7;void*_T4B8;struct Cyc_Absyn_PtrInfo _T4B9;struct Cyc_Absyn_PtrAtts _T4BA;void*_T4BB;_Bool _T4BC;struct Cyc_Absyn_Exp*_T4BD;struct Cyc_Absyn_Exp*_T4BE;struct _fat_ptr*_T4BF;struct Cyc_Absyn_Exp*_T4C0;struct Cyc_Toc_Env*_T4C1;struct Cyc_Toc_TocContext*_T4C2;struct Cyc_Toc_TocContext*_T4C3;struct Cyc_Session_Session*_T4C4;void*_T4C5;void*_T4C6;_Bool _T4C7;struct Cyc_Absyn_Exp*_T4C8;struct Cyc_Absyn_Exp*_T4C9;struct Cyc_Toc_Env*_T4CA;struct Cyc_Toc_TocContext*_T4CB;struct Cyc_Toc_TocContext*_T4CC;struct Cyc_Session_Session*_T4CD;void*_T4CE;_Bool _T4CF;int _T4D0;struct Cyc_Toc_Env*_T4D1;struct Cyc_Toc_TocContext*_T4D2;struct Cyc_Toc_TocContext*_T4D3;struct Cyc_Session_Session*_T4D4;void*_T4D5;_Bool _T4D6;int _T4D7;struct Cyc_Absyn_Exp*_T4D8;struct Cyc_Absyn_Exp*_T4D9;struct Cyc_Absyn_Exp*_T4DA;struct Cyc_Toc_Env*_T4DB;struct Cyc_Toc_TocContext*_T4DC;struct _tuple41*_T4DD;struct Cyc_Absyn_Exp*_T4DE;void*_T4DF;void*_T4E0;void*_T4E1;struct Cyc_Absyn_Exp*_T4E2;struct Cyc_Toc_Env*_T4E3;_Bool _T4E4;struct Cyc_Toc_Env*_T4E5;_Bool _T4E6;_Bool _T4E7;struct Cyc_Absyn_Exp*_T4E8;const struct _CycFn*_T4E9;_Bool _T4EA;intptr_t _T4EB;void*_T4EC;struct Cyc_Absyn_Exp*_T4ED;struct Cyc_Toc_Env*_T4EE;struct Cyc_Toc_TocContext*_T4EF;void*_T4F0;void*_T4F1;struct Cyc_Absyn_Exp*_T4F2;struct Cyc_Absyn_Kind*_T4F3;struct Cyc_Absyn_Kind*_T4F4;struct Cyc_Toc_Env*_T4F5;struct Cyc_Toc_TocContext*_T4F6;struct Cyc_Toc_TocContext*_T4F7;struct Cyc_Session_Session*_T4F8;struct Cyc_Absyn_Exp*_T4F9;void*_T4FA;void*_T4FB;struct Cyc_Absyn_Kind*_T4FC;_Bool _T4FD;struct Cyc_Absyn_Exp*_T4FE;struct Cyc_Toc_Env*_T4FF;struct Cyc_Toc_TocContext*_T500;void*_T501;void*_T502;struct Cyc_Absyn_Exp*_T503;struct Cyc_Absyn_Exp*_T504;void*_T505;void*_T506;struct Cyc_Absyn_Tqual _T507;void*_T508;struct Cyc_Absyn_Exp*_T509;struct Cyc_Toc_Env*_T50A;struct Cyc_Toc_TocContext*_T50B;struct Cyc_Absyn_Exp*_T50C;void*_T50D;void*_T50E;int*_T50F;int _T510;struct Cyc_Absyn_ArrayInfo _T511;struct Cyc_Toc_Env*_T512;struct Cyc_Toc_TocContext*_T513;void*_T514;struct Cyc_Toc_Env*_T515;struct Cyc_Toc_TocContext*_T516;struct Cyc_Absyn_Exp*_T517;void*_T518;struct Cyc_Absyn_Exp*_T519;struct Cyc_Absyn_Exp*_T51A;void*_T51B;struct Cyc_Absyn_Exp*_T51C;struct _fat_ptr _T51D;struct Cyc_Absyn_Exp*_T51E;int*_T51F;unsigned _T520;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T521;struct Cyc_Absyn_Exp**_T522;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T523;struct Cyc_Absyn_Exp**_T524;struct Cyc_Absyn_Exp**_T525;_Bool _T526;struct Cyc_Absyn_Exp**_T527;struct Cyc_Absyn_Exp**_T528;struct Cyc_Absyn_Exp*_T529;struct Cyc_Absyn_Exp*_T52A;void*_T52B;struct Cyc_Absyn_Exp*_T52C;struct Cyc_Absyn_Exp*_T52D;void*_T52E;struct Cyc_Absyn_Exp*_T52F;void*_T530;struct Cyc_Absyn_Exp*_T531;struct Cyc_Toc_Env*_T532;struct Cyc_Toc_TocContext*_T533;struct Cyc_Toc_TocContext*_T534;struct Cyc_Session_Session*_T535;struct Cyc_Absyn_Exp*_T536;struct Cyc_Absyn_Exp*_T537;void*_T538;_Bool _T539;struct Cyc_Toc_Env*_T53A;struct Cyc_Toc_TocContext*_T53B;void*_T53C;struct Cyc_Absyn_Exp*_T53D;struct Cyc_Toc_Env*_T53E;struct Cyc_Toc_TocContext*_T53F;struct Cyc_Absyn_Exp*_T540;struct Cyc_Absyn_Exp*_T541;struct Cyc_Toc_Env*_T542;struct Cyc_Toc_TocContext*_T543;struct Cyc_Absyn_Exp*_T544;struct Cyc_Toc_Env*_T545;struct Cyc_Toc_TocContext*_T546;struct Cyc_Absyn_Exp*_T547;struct Cyc_Absyn_Exp*_T548;struct Cyc_Absyn_Exp*_T549;void*_T54A;struct Cyc_Absyn_Exp*_T54B;struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T54C;struct Cyc_Toc_Env*_T54D;struct Cyc_Toc_TocContext*_T54E;struct Cyc_Toc_TocContext*_T54F;struct Cyc_Session_Session*_T550;void*_T551;_Bool _T552;struct Cyc_Absyn_Exp*_T553;void*_T554;struct Cyc_Absyn_Exp*_T555;struct Cyc_Absyn_Exp*_T556;struct Cyc_Absyn_Exp*_T557;void*_T558;struct Cyc_Absyn_Exp*_T559;uintptr_t _T55A;struct Cyc_Absyn_Exp*_T55B;void*_T55C;struct Cyc_Absyn_Exp*_T55D;struct _fat_ptr _T55E;struct Cyc_Absyn_Exp*_T55F;struct Cyc_Toc_Env*_T560;struct Cyc_Toc_TocContext*_T561;void*_T562;void*_T563;struct Cyc_Absyn_Exp*_T564;struct Cyc_Absyn_Exp*_T565;uintptr_t _T566;struct _tuple1*_T567;void*_T568;struct Cyc_Absyn_Exp*_T569;struct Cyc_Absyn_Exp*_T56A;struct Cyc_Absyn_Stmt*_T56B;struct Cyc_Absyn_Exp*_T56C;struct Cyc_Absyn_Exp*_T56D;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T56E;struct Cyc_Toc_Env*_T56F;struct Cyc_Toc_TocContext*_T570;void*_T571;struct Cyc_Absyn_Exp*_T572;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T573;struct Cyc_Toc_Env*_T574;struct Cyc_Toc_TocContext*_T575;void*_T576;struct Cyc_Toc_Env*_T577;struct Cyc_Toc_TocContext*_T578;struct Cyc_Toc_TocContext*_T579;struct Cyc_Session_Session*_T57A;struct Cyc_Absyn_Exp*_T57B;struct Cyc_Absyn_Exp*_T57C;void*_T57D;struct Cyc_Toc_Env*_T57E;struct Cyc_Toc_TocContext*_T57F;void*_T580;void*_T581;_Bool _T582;struct Cyc_Toc_Env*_T583;struct Cyc_Toc_TocContext*_T584;_Bool _T585;_Bool _T586;struct Cyc_Absyn_Exp*_T587;struct Cyc_Toc_Env*_T588;struct Cyc_Toc_TocContext*_T589;void*_T58A;struct Cyc_Absyn_Exp*_T58B;struct Cyc_Toc_Env*_T58C;struct Cyc_Toc_TocContext*_T58D;void*_T58E;void*_T58F;void*_T590;struct _fat_ptr*_T591;_Bool _T592;const struct _CycFn*_T593;_Bool _T594;struct Cyc_Absyn_Exp*_T595;struct Cyc_Toc_Env*_T596;struct Cyc_Toc_TocContext*_T597;void*_T598;struct _fat_ptr*_T599;_Bool _T59A;struct Cyc_Absyn_Exp*_T59B;struct Cyc_Toc_Env*_T59C;struct Cyc_Toc_TocContext*_T59D;struct Cyc_Absyn_Exp*_T59E;void*_T59F;struct Cyc_Toc_Env*_T5A0;struct Cyc_Toc_TocContext*_T5A1;void*_T5A2;struct Cyc_Absyn_Exp*_T5A3;struct Cyc_Absyn_Exp*_T5A4;struct Cyc_Absyn_Exp*_T5A5;struct Cyc_Toc_Env*_T5A6;struct Cyc_Toc_TocContext*_T5A7;struct Cyc_Toc_TocContext*_T5A8;struct Cyc_Session_Session*_T5A9;struct Cyc_Absyn_Exp*_T5AA;struct Cyc_Absyn_Exp*_T5AB;void*_T5AC;struct Cyc_Toc_Env*_T5AD;struct Cyc_Toc_TocContext*_T5AE;void*_T5AF;void*_T5B0;_Bool _T5B1;struct Cyc_Toc_Env*_T5B2;struct Cyc_Toc_TocContext*_T5B3;int*_T5B4;int _T5B5;struct Cyc_Absyn_PtrInfo _T5B6;struct Cyc_Warn_String_Warn_Warg_struct _T5B7;struct _fat_ptr _T5B8;struct Cyc_Toc_Env*_T5B9;struct Cyc_Absyn_Exp*_T5BA;struct Cyc_Absyn_Exp*_T5BB;void*_T5BC;_Bool _T5BD;_Bool _T5BE;struct Cyc_Absyn_Exp*_T5BF;struct Cyc_Toc_Env*_T5C0;struct Cyc_Toc_TocContext*_T5C1;void*_T5C2;struct Cyc_Absyn_Exp*_T5C3;struct Cyc_Toc_Env*_T5C4;struct Cyc_Toc_TocContext*_T5C5;void*_T5C6;void*_T5C7;void*_T5C8;struct _fat_ptr*_T5C9;_Bool _T5CA;const struct _CycFn*_T5CB;_Bool _T5CC;struct Cyc_Absyn_Exp*_T5CD;struct Cyc_Toc_Env*_T5CE;struct Cyc_Toc_TocContext*_T5CF;void*_T5D0;struct _fat_ptr*_T5D1;_Bool _T5D2;_Bool _T5D3;struct Cyc_Absyn_Exp*_T5D4;struct Cyc_Toc_Env*_T5D5;struct Cyc_Toc_TocContext*_T5D6;struct Cyc_Absyn_Exp*_T5D7;void*_T5D8;struct Cyc_Toc_Env*_T5D9;struct Cyc_Toc_TocContext*_T5DA;void*_T5DB;struct Cyc_Absyn_Exp*_T5DC;struct Cyc_Absyn_Exp*_T5DD;struct Cyc_Absyn_Exp*_T5DE;_Bool _T5DF;struct Cyc_Absyn_Exp*_T5E0;struct Cyc_Toc_Env*_T5E1;struct Cyc_Toc_TocContext*_T5E2;struct Cyc_Toc_Env*_T5E3;struct Cyc_Absyn_Exp*_T5E4;struct Cyc_Absyn_Exp*_T5E5;void*_T5E6;struct Cyc_Toc_Env*_T5E7;struct Cyc_Absyn_Exp*_T5E8;struct Cyc_Absyn_Exp*_T5E9;void*_T5EA;struct Cyc_Absyn_Exp*_T5EB;enum Cyc_Toc_PTR_ANS _T5EC;int _T5ED;struct Cyc_Absyn_Exp*_T5EE;enum Cyc_Toc_PTR_ANS _T5EF;int _T5F0;struct Cyc_Absyn_Exp*_T5F1;struct Cyc_Absyn_Exp*_T5F2;struct Cyc_Toc_Env*_T5F3;struct Cyc_List_List*_T5F4;void*_T5F5;struct _tuple23*_T5F6;struct _tuple23 _T5F7;struct Cyc_Absyn_Exp*_T5F8;struct Cyc_List_List*_T5F9;_Bool _T5FA;struct Cyc_Absyn_Exp*_T5FB;_Bool _T5FC;struct Cyc_Toc_Env*_T5FD;struct Cyc_Toc_TocContext*_T5FE;struct Cyc_Toc_TocContext*_T5FF;struct Cyc_Session_Session*_T600;struct Cyc_Absyn_Exp*_T601;struct Cyc_Toc_Env*_T602;struct Cyc_Toc_TocContext*_T603;struct Cyc_Absyn_Exp*_T604;void*_T605;void*_T606;struct Cyc_Toc_Env*_T607;struct Cyc_Toc_TocContext*_T608;struct Cyc_Toc_TocContext*_T609;struct Cyc_Session_Session*_T60A;struct Cyc_Absyn_Exp*_T60B;_Bool _T60C;_Bool _T60D;struct Cyc_Warn_String_Warn_Warg_struct _T60E;struct Cyc_Toc_Env*_T60F;struct Cyc_Toc_TocContext*_T610;struct Cyc_Toc_TocContext*_T611;struct Cyc_Session_Session*_T612;struct Cyc_Warn_Context*_T613;struct Cyc_Absyn_Exp*_T614;unsigned _T615;struct _fat_ptr _T616;struct Cyc_List_List*_T617;struct _tuple23*_T618;_Bool _T619;void*_T61A;struct Cyc_Absyn_Exp*_T61B;void*_T61C;struct Cyc_Absyn_Exp*_T61D;struct Cyc_List_List*_T61E;struct Cyc_List_List*_T61F;struct _tuple23*_T620;struct Cyc_Absyn_Exp*_T621;_Bool _T622;struct Cyc_Absyn_Exp*_T623;struct Cyc_Toc_Env*_T624;struct Cyc_List_List*_T625;void*_T626;struct _tuple23*_T627;struct _tuple23 _T628;struct Cyc_Absyn_Exp*_T629;struct Cyc_List_List*_T62A;struct Cyc_Toc_Env*_T62B;struct Cyc_Toc_TocContext*_T62C;void*_T62D;struct Cyc_Absyn_Exp*_T62E;_Bool _T62F;int*_T630;int _T631;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T632;void*_T633;int*_T634;int _T635;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T636;struct Cyc_List_List*_T637;void*_T638;struct Cyc_Absyn_Exp*_T639;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T63A;struct Cyc_Absyn_Aggrdecl*_T63B;struct Cyc_Absyn_Exp*_T63C;struct Cyc_Warn_String_Warn_Warg_struct _T63D;struct _fat_ptr _T63E;struct Cyc_Absyn_Exp*_T63F;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T640;struct _tuple1**_T641;struct Cyc_Absyn_Aggrdecl*_T642;struct Cyc_Absyn_AggrdeclImpl*_T643;struct Cyc_Warn_String_Warn_Warg_struct _T644;struct _fat_ptr _T645;struct Cyc_Toc_Env*_T646;struct Cyc_Toc_TocContext*_T647;void*_T648;int*_T649;int _T64A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T64B;void*_T64C;int*_T64D;int _T64E;void*_T64F;struct _tuple1**_T650;struct _tuple12 _T651;struct Cyc_Warn_String_Warn_Warg_struct _T652;struct _fat_ptr _T653;struct Cyc_Absyn_Aggrdecl*_T654;struct Cyc_Absyn_AggrdeclImpl*_T655;struct Cyc_Absyn_AggrdeclImpl*_T656;struct Cyc_List_List*_T657;struct Cyc_List_List*_T658;struct Cyc_List_List*_T659;struct Cyc_List_List*_T65A;void*_T65B;struct Cyc_Toc_Env*_T65C;struct Cyc_Toc_TocContext*_T65D;struct Cyc_Toc_TocContext*_T65E;struct Cyc_Session_Session*_T65F;struct _RegionHandle*_T660;struct Cyc_Absyn_Exp*_T661;unsigned _T662;struct Cyc_List_List*_T663;struct Cyc_Absyn_Aggrdecl*_T664;enum Cyc_Absyn_AggrKind _T665;struct Cyc_Absyn_Aggrdecl*_T666;struct Cyc_Absyn_AggrdeclImpl*_T667;struct Cyc_List_List*_T668;_Bool _T669;int*_T66A;unsigned _T66B;struct Cyc_Absyn_Vardecl*_T66C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T66D;void*_T66E;int*_T66F;int _T670;struct Cyc_List_List*_T671;void*_T672;struct Cyc_Absyn_Exp*_T673;struct Cyc_Toc_Env*_T674;struct Cyc_Toc_TocContext*_T675;struct Cyc_Toc_TocContext*_T676;struct Cyc_Session_Session*_T677;struct Cyc_Absyn_Aggrfield*_T678;void*_T679;_Bool _T67A;struct Cyc_Toc_Env*_T67B;struct Cyc_Toc_TocContext*_T67C;struct Cyc_Toc_TocContext*_T67D;struct Cyc_Session_Session*_T67E;struct Cyc_Absyn_Exp*_T67F;void*_T680;void*_T681;_Bool _T682;struct Cyc_Toc_Env*_T683;struct Cyc_Toc_TocContext*_T684;struct Cyc_Absyn_Aggrfield*_T685;void*_T686;struct Cyc_Absyn_Exp*_T687;void*_T688;struct Cyc_Absyn_Exp*_T689;void*_T68A;void*_T68B;struct Cyc_Absyn_Exp*_T68C;struct Cyc_Absyn_Exp*_T68D;struct Cyc_Absyn_Exp*_T68E;struct Cyc_Absyn_Aggrdecl*_T68F;struct Cyc_Absyn_AggrdeclImpl*_T690;struct Cyc_Absyn_AggrdeclImpl*_T691;_Bool _T692;struct Cyc_Absyn_Aggrfield*_T693;int _T694;unsigned _T695;struct Cyc_Absyn_Exp*_T696;void*_T697;struct _tuple1*_T698;_Bool _T699;struct _tuple1*_T69A;struct _fat_ptr*_T69B;struct _fat_ptr _T69C;struct Cyc_String_pa_PrintArg_struct _T69D;struct Cyc_Absyn_Aggrdecl*_T69E;struct _tuple1*_T69F;struct _tuple1 _T6A0;struct _fat_ptr*_T6A1;struct Cyc_String_pa_PrintArg_struct _T6A2;struct _fat_ptr*_T6A3;struct _fat_ptr _T6A4;struct _fat_ptr _T6A5;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T6A6;struct Cyc_List_List*_T6A7;struct _tuple23*_T6A8;struct _tuple23*_T6A9;struct _fat_ptr _T6AA;void*_T6AB;struct Cyc_Absyn_Exp*_T6AC;struct Cyc_Toc_Env*_T6AD;struct Cyc_Toc_TocContext*_T6AE;void*_T6AF;struct _fat_ptr*_T6B0;void*_T6B1;struct Cyc_Absyn_Exp*_T6B2;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T6B3;struct _tuple1**_T6B4;struct Cyc_List_List*_T6B5;struct _tuple23*_T6B6;struct _fat_ptr _T6B7;struct Cyc_Toc_Env*_T6B8;struct Cyc_Toc_TocContext*_T6B9;struct Cyc_Toc_TocContext*_T6BA;struct Cyc_Session_Session*_T6BB;void*_T6BC;_Bool _T6BD;struct Cyc_Absyn_Aggrdecl*_T6BE;struct Cyc_Absyn_AggrdeclImpl*_T6BF;struct Cyc_Absyn_AggrdeclImpl*_T6C0;struct Cyc_List_List*_T6C1;struct Cyc_List_List*_T6C2;struct Cyc_List_List*_T6C3;struct Cyc_Absyn_Aggrdecl*_T6C4;struct Cyc_List_List*_T6C5;struct Cyc_List_List*_T6C6;struct Cyc_List_List*_T6C7;struct Cyc_Absyn_Aggrdecl*_T6C8;struct Cyc_Absyn_AggrdeclImpl*_T6C9;struct Cyc_Absyn_AggrdeclImpl*_T6CA;struct Cyc_List_List*_T6CB;void*_T6CC;struct Cyc_Toc_Env*_T6CD;struct Cyc_Toc_TocContext*_T6CE;struct Cyc_Toc_TocContext*_T6CF;struct Cyc_Session_Session*_T6D0;struct Cyc_List_List*_T6D1;struct Cyc_Absyn_Aggrfield*_T6D2;void*_T6D3;struct Cyc_Toc_Env*_T6D4;struct Cyc_Toc_TocContext*_T6D5;struct Cyc_Toc_Env*_T6D6;struct Cyc_Toc_TocContext*_T6D7;struct Cyc_Toc_TocContext*_T6D8;struct Cyc_Session_Session*_T6D9;struct Cyc_List_List*_T6DA;void*_T6DB;void*_T6DC;struct Cyc_Toc_Env*_T6DD;struct Cyc_Toc_TocContext*_T6DE;struct Cyc_Absyn_Aggrfield*_T6DF;void*_T6E0;struct Cyc_List_List*_T6E1;struct Cyc_List_List*_T6E2;struct Cyc_List_List*_T6E3;struct Cyc_Absyn_Aggrfield*_T6E4;void*_T6E5;int*_T6E6;int _T6E7;struct Cyc_Toc_Env*_T6E8;struct Cyc_Toc_TocContext*_T6E9;struct Cyc_Toc_TocContext*_T6EA;struct Cyc_Session_Session*_T6EB;struct Cyc_Absyn_ArrayInfo _T6EC;struct Cyc_Absyn_Exp*_T6ED;struct Cyc_Absyn_Exp*_T6EE;_Bool _T6EF;struct Cyc_Absyn_Exp*_T6F0;void*_T6F1;struct Cyc_Absyn_Aggrfield*_T6F2;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T6F3;struct Cyc_Absyn_Exp*_T6F4;void*_T6F5;struct Cyc_Absyn_Exp*_T6F6;void*_T6F7;int*_T6F8;int _T6F9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6FA;void*_T6FB;int*_T6FC;int _T6FD;struct Cyc_Absyn_Aggrfield*_T6FE;struct Cyc_Absyn_Exp*_T6FF;void*_T700;struct Cyc_Absyn_Aggrfield*_T701;void*_T702;_Bool _T703;struct Cyc_Absyn_Kind*_T704;struct Cyc_Absyn_Kind*_T705;struct Cyc_Toc_Env*_T706;struct Cyc_Toc_TocContext*_T707;struct Cyc_Toc_TocContext*_T708;struct Cyc_Session_Session*_T709;struct Cyc_Absyn_Aggrfield*_T70A;void*_T70B;struct Cyc_Absyn_Kind*_T70C;_Bool _T70D;struct Cyc_Absyn_Aggrfield*_T70E;struct Cyc_List_List*_T70F;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T710;struct Cyc_Absyn_Aggrfield*_T711;struct Cyc_List_List*_T712;struct _fat_ptr*_T713;struct _fat_ptr _T714;struct Cyc_Int_pa_PrintArg_struct _T715;struct Cyc_Toc_Env*_T716;struct Cyc_Toc_TocContext*_T717;struct Cyc_Toc_TocContext*_T718;int _T719;struct _fat_ptr _T71A;struct _fat_ptr _T71B;struct Cyc_List_List*_T71C;struct _tuple1**_T71D;struct Cyc_Absyn_Aggrdecl*_T71E;struct Cyc_Toc_Env*_T71F;struct Cyc_Toc_TocContext*_T720;struct Cyc_Absyn_Aggrdecl*_T721;struct Cyc_Absyn_Exp*_T722;struct Cyc_Absyn_Aggrdecl**_T723;union Cyc_Absyn_AggrInfo _T724;struct Cyc_List_List*_T725;struct Cyc_Warn_String_Warn_Warg_struct _T726;struct _fat_ptr _T727;struct Cyc_Absyn_Aggrdecl*_T728;struct Cyc_Absyn_AggrdeclImpl*_T729;struct Cyc_Absyn_AggrdeclImpl*_T72A;_Bool _T72B;struct Cyc_List_List*_T72C;void*_T72D;struct Cyc_Absyn_Exp*_T72E;void*_T72F;struct Cyc_Absyn_Aggrfield*_T730;struct Cyc_Toc_Env*_T731;struct Cyc_Toc_TocContext*_T732;struct Cyc_Toc_TocContext*_T733;struct Cyc_Session_Session*_T734;void*_T735;_Bool _T736;struct Cyc_Toc_Env*_T737;struct Cyc_Toc_TocContext*_T738;struct Cyc_Toc_TocContext*_T739;struct Cyc_Session_Session*_T73A;void*_T73B;_Bool _T73C;struct Cyc_Absyn_Exp*_T73D;struct Cyc_Toc_Env*_T73E;struct Cyc_Toc_TocContext*_T73F;void*_T740;void*_T741;struct Cyc_Absyn_Exp*_T742;struct Cyc_Absyn_Exp*_T743;struct Cyc_Absyn_Aggrdecl*_T744;struct Cyc_Absyn_Aggrfield*_T745;struct _fat_ptr*_T746;struct Cyc_Absyn_Exp*_T747;void*_T748;struct Cyc_List_List*_T749;struct _tuple23*_T74A;struct _tuple23*_T74B;struct _fat_ptr _T74C;struct Cyc_Absyn_Exp*_T74D;struct Cyc_List_List*_T74E;struct Cyc_Absyn_Aggrfield*_T74F;struct _fat_ptr*_T750;struct Cyc_Absyn_Exp*_T751;struct _tuple23*_T752;struct _fat_ptr _T753;struct Cyc_Absyn_Aggrdecl*_T754;struct Cyc_Absyn_AggrdeclImpl*_T755;struct Cyc_List_List*_T756;void*_T757;struct _tuple44*_T758;struct _tuple44 _T759;struct Cyc_Absyn_Aggrfield*_T75A;struct Cyc_List_List*_T75B;void*_T75C;struct Cyc_Absyn_Aggrfield*_T75D;struct Cyc_List_List*_T75E;void*_T75F;struct Cyc_Toc_Env*_T760;struct Cyc_Toc_TocContext*_T761;struct Cyc_Absyn_Aggrfield*_T762;void*_T763;struct Cyc_Toc_Env*_T764;struct Cyc_Toc_TocContext*_T765;struct Cyc_Absyn_Exp*_T766;void*_T767;void*_T768;struct Cyc_Toc_Env*_T769;struct Cyc_Toc_TocContext*_T76A;struct Cyc_Toc_TocContext*_T76B;struct Cyc_Session_Session*_T76C;void*_T76D;void*_T76E;_Bool _T76F;struct Cyc_Toc_Env*_T770;struct Cyc_Toc_TocContext*_T771;struct Cyc_Toc_TocContext*_T772;struct Cyc_Session_Session*_T773;void*_T774;void*_T775;_Bool _T776;_Bool _T777;_Bool _T778;void*_T779;struct Cyc_Absyn_Exp*_T77A;struct Cyc_List_List*_T77B;struct _tuple23*_T77C;struct Cyc_List_List*_T77D;struct Cyc_List_List*_T77E;struct Cyc_Absyn_Exp*_T77F;struct Cyc_List_List*_T780;struct Cyc_Absyn_Datatypefield*_T781;struct Cyc_List_List*_T782;void*_T783;struct Cyc_Absyn_Exp*_T784;void*_T785;struct Cyc_Toc_Env*_T786;struct Cyc_Toc_TocContext*_T787;struct Cyc_List_List*_T788;void*_T789;struct _tuple29*_T78A;struct _tuple29 _T78B;void*_T78C;struct Cyc_Toc_Env*_T78D;struct Cyc_Toc_TocContext*_T78E;struct Cyc_Toc_TocContext*_T78F;struct Cyc_Session_Session*_T790;void*_T791;_Bool _T792;struct Cyc_Toc_Env*_T793;struct Cyc_Toc_TocContext*_T794;struct Cyc_Toc_TocContext*_T795;struct Cyc_Session_Session*_T796;void*_T797;_Bool _T798;struct Cyc_Absyn_Exp*_T799;void*_T79A;void*_T79B;struct Cyc_Absyn_Exp*_T79C;struct Cyc_Absyn_Exp*_T79D;struct Cyc_List_List*_T79E;struct Cyc_List_List*_T79F;struct Cyc_Absyn_Exp*_T7A0;struct Cyc_Absyn_Datatypedecl*_T7A1;_Bool _T7A2;struct Cyc_Absyn_Datatypefield*_T7A3;struct _tuple1*_T7A4;struct Cyc_Absyn_Exp*_T7A5;void*_T7A6;struct Cyc_Absyn_Datatypedecl*_T7A7;struct Cyc_Absyn_Datatypefield*_T7A8;struct _tuple1*_T7A9;_Bool _T7AA;struct Cyc_List_List*_T7AB;struct _fat_ptr*_T7AC;struct Cyc_List_List*_T7AD;void*_T7AE;struct Cyc_Absyn_Exp*_T7AF;struct Cyc_List_List*_T7B0;struct Cyc_Absyn_Exp*_T7B1;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T7B2;struct Cyc_Toc_Env*_T7B3;struct Cyc_Toc_TocContext*_T7B4;struct Cyc_Absyn_Datatypefield*_T7B5;struct _tuple1*_T7B6;struct Cyc_Absyn_Datatypedecl*_T7B7;struct _tuple1*_T7B8;struct Cyc_List_List*_T7B9;struct Cyc_List_List*_T7BA;struct _tuple23*_T7BB;struct Cyc_List_List*_T7BC;void*_T7BD;struct Cyc_List_List*_T7BE;struct Cyc_Absyn_Exp*_T7BF;struct Cyc_List_List*_T7C0;struct _tuple23*_T7C1;struct Cyc_Absyn_MallocInfo _T7C2;struct Cyc_Absyn_MallocInfo _T7C3;struct Cyc_Absyn_MallocInfo _T7C4;struct Cyc_Absyn_MallocInfo _T7C5;struct Cyc_Absyn_MallocInfo _T7C6;struct Cyc_Absyn_MallocInfo _T7C7;struct Cyc_Absyn_MallocInfo _T7C8;struct Cyc_Toc_Env*_T7C9;struct Cyc_Toc_TocContext*_T7CA;void**_T7CB;void*_T7CC;_Bool _T7CD;struct Cyc_Toc_Env*_T7CE;struct Cyc_Toc_TocContext*_T7CF;enum Cyc_Absyn_MallocKind _T7D0;int _T7D1;_Bool _T7D2;struct Cyc_Toc_Env*_T7D3;struct Cyc_Toc_TocContext*_T7D4;void**_T7D5;void*_T7D6;struct Cyc_Absyn_Exp*_T7D7;void*_T7D8;struct Cyc_Absyn_Exp*_T7D9;struct Cyc_Absyn_Exp*_T7DA;struct Cyc_Toc_Env*_T7DB;struct Cyc_Toc_TocContext*_T7DC;struct Cyc_Absyn_Exp*_T7DD;struct Cyc_Absyn_Exp*_T7DE;struct Cyc_Toc_Env*_T7DF;struct Cyc_Toc_TocContext*_T7E0;struct Cyc_Absyn_Exp*_T7E1;void*_T7E2;struct Cyc_Absyn_Exp*_T7E3;struct Cyc_Absyn_Exp*_T7E4;struct Cyc_Toc_Env*_T7E5;struct Cyc_Toc_TocContext*_T7E6;struct Cyc_Absyn_Exp*_T7E7;struct Cyc_Absyn_Exp*_T7E8;void*_T7E9;struct Cyc_Absyn_Exp*_T7EA;struct Cyc_Absyn_Exp*_T7EB;_Bool _T7EC;struct Cyc_Toc_Env*_T7ED;struct Cyc_Toc_TocContext*_T7EE;void**_T7EF;void*_T7F0;struct Cyc_Absyn_Exp*_T7F1;enum Cyc_Absyn_MallocKind _T7F2;int _T7F3;struct Cyc_Toc_Env*_T7F4;struct Cyc_Toc_TocContext*_T7F5;struct Cyc_Absyn_Exp*_T7F6;struct Cyc_Absyn_Exp*_T7F7;const struct _CycFn*_T7F8;_Bool _T7F9;struct Cyc_Absyn_Exp*_T7FA;void(*_T7FB)(void);void*(*_T7FC)(const struct _CycFn*self,void*,void*,void*,void*);struct Cyc_Toc_Env*_T7FD;struct Cyc_Toc_TocContext*_T7FE;void*_T7FF;struct Cyc_Absyn_Exp*_T800;void*_T801;struct Cyc_Absyn_Exp*_T802;struct Cyc_Toc_Env*_T803;struct Cyc_Toc_TocContext*_T804;void*_T805;struct Cyc_Absyn_Exp*_T806;void*_T807;void*_T808;struct Cyc_Toc_Env*_T809;struct Cyc_Toc_TocContext*_T80A;struct Cyc_Absyn_Exp*_T80B;struct Cyc_Absyn_Exp*_T80C;_Bool _T80D;struct Cyc_Absyn_Exp*_T80E;enum Cyc_Absyn_MallocKind _T80F;int _T810;struct Cyc_Absyn_Exp*_T811;void*_T812;struct Cyc_Absyn_Exp*_T813;void*_T814;struct Cyc_Absyn_Exp*_T815;struct Cyc_Absyn_Exp*_T816;struct _fat_ptr _T817;struct Cyc_Absyn_Exp*_T818;struct Cyc_Toc_Env*_T819;struct Cyc_Toc_TocContext*_T81A;struct _tuple1*_T81B;void*_T81C;struct Cyc_Absyn_Exp*_T81D;struct Cyc_Absyn_Stmt*_T81E;struct Cyc_Absyn_Exp*_T81F;struct Cyc_Absyn_Exp*_T820;struct Cyc_Toc_Env*_T821;struct Cyc_Toc_TocContext*_T822;void*_T823;void*_T824;struct Cyc_Absyn_Exp*_T825;struct Cyc_Absyn_Exp*_T826;void*_T827;struct Cyc_Absyn_Exp*_T828;void*_T829;struct Cyc_Toc_Env*_T82A;struct Cyc_Toc_TocContext*_T82B;struct Cyc_Toc_TocContext*_T82C;struct Cyc_Session_Session*_T82D;void*_T82E;_Bool _T82F;_Bool _T830;_Bool _T831;struct Cyc_Warn_String_Warn_Warg_struct _T832;struct _fat_ptr _T833;struct Cyc_Absyn_Exp*_T834;struct Cyc_Toc_Env*_T835;struct Cyc_Toc_TocContext*_T836;struct Cyc_Absyn_Exp*_T837;struct Cyc_Toc_Env*_T838;struct Cyc_Toc_TocContext*_T839;struct Cyc_Absyn_Exp*_T83A;struct Cyc_Absyn_Exp*_T83B;struct Cyc_Absyn_Exp*_T83C;unsigned _T83D;struct Cyc_Absyn_Exp*_T83E;struct Cyc_Absyn_Exp*_T83F;struct Cyc_Absyn_Exp*_T840;unsigned _T841;struct Cyc_Absyn_Exp*_T842;struct _tuple1*_T843;void*_T844;struct Cyc_Absyn_Exp*_T845;struct _tuple1*_T846;void*_T847;struct Cyc_Absyn_Exp*_T848;struct Cyc_Absyn_Stmt*_T849;unsigned _T84A;struct Cyc_Absyn_Stmt*_T84B;unsigned _T84C;struct Cyc_Absyn_Exp*_T84D;struct Cyc_Absyn_Exp*_T84E;void*_T84F;void*_T850;void*_T851;int*_T852;int _T853;void*_T854;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T855;void*_T856;int*_T857;int _T858;void*_T859;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T85A;void*_T85B;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T85C;union Cyc_Absyn_AggrInfo _T85D;struct _union_AggrInfo_KnownAggr _T85E;unsigned _T85F;void*_T860;void*_T861;union Cyc_Absyn_AggrInfo _T862;struct _union_AggrInfo_KnownAggr _T863;struct Cyc_Absyn_Aggrdecl**_T864;int _T865;struct Cyc_Absyn_Exp*_T866;void*_T867;struct Cyc_Absyn_Exp*_T868;struct Cyc_Toc_Env*_T869;struct Cyc_Toc_TocContext*_T86A;void*_T86B;struct _fat_ptr*_T86C;void*_T86D;struct Cyc_Absyn_Exp*_T86E;void*_T86F;struct Cyc_Absyn_Exp*_T870;struct Cyc_Absyn_Exp*_T871;struct Cyc_Warn_String_Warn_Warg_struct _T872;struct _fat_ptr _T873;struct Cyc_Warn_String_Warn_Warg_struct _T874;struct _fat_ptr _T875;struct Cyc_Warn_String_Warn_Warg_struct _T876;struct _fat_ptr _T877;struct Cyc_Warn_String_Warn_Warg_struct _T878;struct _fat_ptr _T879;struct Cyc_Toc_Env*_T87A;struct Cyc_Toc_TocContext*_T87B;struct Cyc_List_List*_T87C;struct Cyc_Toc_Env*_T87D;struct Cyc_Toc_TocContext*_T87E;struct Cyc_List_List*_T87F;_Bool _T880;struct Cyc_Warn_String_Warn_Warg_struct _T881;struct Cyc_Warn_Exp_Warn_Warg_struct _T882;struct Cyc_Absyn_Exp*_T883;unsigned _T884;struct _fat_ptr _T885;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL1E8;{struct Cyc_Warn_String_Warn_Warg_struct _T886;_T886.tag= 0;
({__typeof__(_tag_fat("exp_to_c: no type for ",sizeof(char),23U))_T887=_tag_fat("exp_to_c: no type for ",sizeof(char),23U);_T886.f1= _T887;});_T2= _T886;}{struct Cyc_Warn_String_Warn_Warg_struct _T886=_T2;{struct Cyc_Warn_Exp_Warn_Warg_struct _T887;_T887.tag= 4;_T887.f1= e;_T3= _T887;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T887=_T3;void*_T888[2];_T888[0]= & _T886;_T888[1]= & _T887;_T4= e;_T5= _T4->loc;_T6= _tag_fat(_T888,sizeof(void*),2);Cyc_Warn_impos_loc2(_T5,_T6);}}goto _TL1E9;_TL1E8: _TL1E9: _T7= e;{
void*old_typ=_T7->topt;_T8= nv;_T9= _T8->ctxt;_TA= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T9,_TA);_TB= e;
_TB->topt= new_typ;{
# 2137
_Bool did_inserted_checks=(_Bool)0;_TC= e;{
void*_T886=_TC->annot;_TD= (char**)_T886;_TE= *_TD;_TF= Cyc_Absyn_EmptyAnnot;if(_TE!=_TF)goto _TL1EA;goto _LL4;_TL1EA: _T10= (char**)_T886;_T11= *_T10;_T12= Cyc_InsertChecks_NoCheck;if(_T11!=_T12)goto _TL1EC;_LL4:
# 2141
 did_inserted_checks= (_Bool)1;goto _LL0;_TL1EC: goto _LL0;_LL0:;}_T13= e;{
# 2146
void*_T886=_T13->r;struct Cyc_Absyn_Stmt*_T887;struct _fat_ptr*_T888;struct Cyc_Absyn_Exp*_T889;void**_T88A;struct Cyc_Absyn_Exp*_T88B;enum Cyc_Absyn_MallocKind _T88C;struct Cyc_Absyn_Datatypefield*_T88D;struct Cyc_Absyn_Datatypedecl*_T88E;struct Cyc_Absyn_Aggrdecl*_T88F;struct Cyc_List_List*_T890;enum Cyc_Absyn_Coercion _T891;struct Cyc_Absyn_VarargInfo*_T892;struct Cyc_List_List*_T893;int _T894;struct Cyc_Absyn_Exp*_T895;void*_T896;enum Cyc_Absyn_Incrementor _T897;enum Cyc_Absyn_Primop _T898;_Bool _T899;_Bool _T89A;void*_T89B;_T14= (int*)_T886;_T15= *_T14;switch(_T15){case 2: _T16= e;
# 2148
({__typeof__(Cyc_Toc_zero_exp())_T89C=Cyc_Toc_zero_exp();_T16->r= _T89C;});goto _LL7;case 0: _T17= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T886;_T18= _T17->f1;_T19= _T18.Null_c;_T1A= _T19.tag;if(_T1A!=1)goto _TL1EF;_T1B= 
# 2154
Cyc_Absyn_signed_int_exp(0,0U);_T1C= nv;_T1D= _T1C->ctxt;_T1E= Cyc_Toc_void_star_type(_T1D);{struct Cyc_Absyn_Exp*zero=Cyc_Absyn_set_type(_T1B,_T1E);_T1F= 
# 2157
Cyc_Tcutil_get_pointer_bounds(old_typ);{void*null_bounds=_check_null(_T1F);_T20= nv;_T21= _T20->ctxt;_T22= 
_check_null(_T21);_T23= _T22->sess;_T24= Cyc_Absyn_bounds_one();_T25= null_bounds;_T26= (_Bool)1;_T27= Cyc_Tcutil_get_bounds_exp_constrain(_T23,_T24,_T25,_T26);if(_T27!=0)goto _TL1F1;_T28= 
Cyc_Toc_is_toplevel(nv);if(!_T28)goto _TL1F3;_T29= e;_T2A= nv;_T2B= _T2A->ctxt;_T2C= old_typ;_T2D= zero;_T2E= zero;_T2F= 
Cyc_Toc_make_toplevel_dyn_arr(_T2B,_T2C,_T2D,_T2E);_T29->r= _T2F->r;goto _TL1F4;
# 2162
_TL1F3: _T30= e;{struct Cyc_Absyn_Exp*_T89C[3];_T89C[0]= zero;_T89C[1]= zero;_T89C[2]= zero;_T32= Cyc_Toc__tag_fat_e;_T33= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),3);_T31= Cyc_Toc_fncall_exp_r(_T32,_T33);}_T30->r= _T31;_TL1F4: goto _TL1F2;
# 2164
_TL1F1: _T34= e;({__typeof__(Cyc_Toc_zero_exp())_T89C=Cyc_Toc_zero_exp();_T34->r= _T89C;});_TL1F2: goto _LL7;}}_TL1EF: goto _LL7;case 1:  {
# 2170
struct _tuple41*f=Cyc_Toc_named_function(e);
if(f==0)goto _TL1F5;_T35= e;_T36= nv;_T37= _T36->ctxt;_T38= f;_T39= 
Cyc_Toc_fn_type_of(old_typ);_T3A= Cyc_Toc_fn_value(_T37,_T38,_T39);_T35->r= _T3A->r;_T3B= e;_T3C= nv;_T3D= _T3C->ctxt;
({__typeof__(Cyc_Toc_fn_value_type(_T3D))_T89C=Cyc_Toc_fn_value_type(_T3D);_T3B->topt= _T89C;});goto _TL1F6;_TL1F5: _TL1F6: goto _LL7;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T89A= _T89C->f2;_T899= _T89C->f3;}{struct Cyc_Absyn_Exp*e1=_T89B;_Bool static_only=_T89A;_Bool do_check=_T899;_T3E= static_only;
# 2177
if(_T3E)goto _TL1F9;else{goto _TL1FA;}_TL1FA: _T3F= do_check;if(_T3F)goto _TL1F7;else{goto _TL1F9;}
_TL1F9: _T40= e;_T41= Cyc_Absyn_int_exp(0U,1,0U);_T40->r= _T41->r;goto _TL1F8;
# 2181
_TL1F7: Cyc_Toc_exp_to_c(nv,e1);_T42= e;_T43= e1;_T44= 
Cyc_Absyn_int_exp(0U,1,0U);_T45= nv;_T46= _T45->ctxt;_T47= old_typ;_T48= 
# 2184
Cyc_Toc_typ_to_c(_T46,_T47);_T49= Cyc_Toc__throw_assert_e;_T4A= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T4B= 
Cyc_Toc_fncall_exp_dl(_T49,_T4A);_T4C= nv;_T4D= _T4C->ctxt;_T4E= Cyc_Toc_void_star_type(_T4D);_T4F= Cyc_Absyn_set_type(_T4B,_T4E);_T50= 
# 2183
Cyc_Toc_array_to_ptr_cast(_T48,_T4F,0U);_T51= 
# 2182
Cyc_Absyn_conditional_exp(_T43,_T44,_T50,0U);_T42->r= _T51->r;_TL1F8: goto _LL7;}case 42: _T52= e;_T53= 
# 2191
Cyc_Absyn_int_exp(0U,0,0U);_T52->r= _T53->r;goto _LL7;case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;}{struct Cyc_Absyn_Exp*e1=_T89B;
# 2194
Cyc_Toc_exp_to_c(nv,e1);goto _LL7;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T886;_T898= _T89C->f1;_T89B= _T89C->f2;}{enum Cyc_Absyn_Primop p=_T898;struct Cyc_List_List*es=_T89B;_T54= & Cyc_Toc_get_cyc_type__fn;_T55= es;{
# 2198
struct Cyc_List_List*old_types=Cyc_List_map(_T54,_T55);_T56= & Cyc_Toc_exp_to_c__fn;_T57= nv;_T58= (void*)_T57;_T59= es;
# 2200
Cyc_List_iter_c(_T56,_T58,_T59);_T5A= p;_T5B= (int)_T5A;switch(_T5B){case Cyc_Absyn_Tagof: _T5C= 
# 2205
_check_null(es);_T5D= _T5C->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T5D;_T5E= e;_T5F= Cyc_Absyn_uint_type;_T60= 
Cyc_Absyn_const_tqual(0U);_T61= Cyc_Absyn_cstar_type(_T5F,_T60);_T62= arg;_T63= Cyc_Toc_cast_it(_T61,_T62);_T64= Cyc_Absyn_deref_exp(_T63,0U);_T5E->r= _T64->r;goto _LL62;}case Cyc_Absyn_Numelts: _T65= 
# 2209
_check_null(es);_T66= _T65->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T66;_T67= 
_check_null(old_types);_T68= _T67->hd;{void*_T89C=Cyc_Absyn_compress(_T68);void*_T89D;void*_T89E;void*_T89F;void*_T8A0;_T69= (int*)_T89C;_T6A= *_T69;if(_T6A!=4)goto _TL1FC;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8A1=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T89C;_T6B= _T8A1->f1;_T8A0= _T6B.elt_type;_T6C= _T8A1->f1;_T6D= _T6C.ptr_atts;_T89F= _T6D.nullable;_T6E= _T8A1->f1;_T6F= _T6E.ptr_atts;_T89E= _T6F.bounds;_T70= _T8A1->f1;_T71= _T70.ptr_atts;_T89D= _T71.zero_term;}{void*elt_type=_T8A0;void*nbl=_T89F;void*bound=_T89E;void*zt=_T89D;_T72= nv;_T73= _T72->ctxt;_T74= 
# 2212
_check_null(_T73);_T75= _T74->sess;_T76= Cyc_Absyn_bounds_one();_T77= bound;_T78= (_Bool)1;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_T75,_T76,_T77,_T78);
if(eopt!=0)goto _TL1FE;_T79= e;{struct Cyc_Absyn_Exp*_T8A1[2];_T7B= es;_T7C= _T7B->hd;
# 2216
_T8A1[0]= (struct Cyc_Absyn_Exp*)_T7C;_T7D= nv;_T7E= _T7D->ctxt;_T7F= elt_type;_T80= Cyc_Toc_typ_to_c(_T7E,_T7F);_T81= Cyc_Absyn_sizeoftype_exp(_T80,0U);_T82= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T81,_T82))_T8A2=Cyc_Absyn_set_type(_T81,_T82);_T8A1[1]= _T8A2;});_T83= Cyc_Toc__get_fat_size_e;_T84= _tag_fat(_T8A1,sizeof(struct Cyc_Absyn_Exp*),2);_T7A= Cyc_Toc_fncall_exp_r(_T83,_T84);}
# 2215
_T79->r= _T7A;goto _TL1FF;
# 2217
_TL1FE: _T85= nv;_T86= _T85->ctxt;_T87= _check_null(_T86);_T88= _T87->sess;_T89= (_Bool)0;_T8A= zt;_T8B= Cyc_Tcutil_force_type2bool(_T88,_T89,_T8A);if(!_T8B)goto _TL200;_T8C= es;_T8D= _T8C->hd;_T8E= (struct Cyc_Absyn_Exp*)_T8D;_T8F= 
# 2219
Cyc_Toc_isCharStar(_T8E);if(!_T8F)goto _TL202;_T90= e;{struct Cyc_Absyn_Exp*_T8A1[2];_T92= es;_T93= _T92->hd;
_T8A1[0]= (struct Cyc_Absyn_Exp*)_T93;_T8A1[1]= eopt;_T94= Cyc_Toc__get_zero_arr_size_char_e;_T95= _tag_fat(_T8A1,sizeof(struct Cyc_Absyn_Exp*),2);_T91= Cyc_Toc_fncall_exp_r(_T94,_T95);}_T90->r= _T91;goto _TL203;
# 2222
_TL202: _T96= e;{struct Cyc_Absyn_Exp*_T8A1[3];_T98= nv;_T99= _T98->ctxt;_T9A= old_types;_T9B= _T9A->hd;_T9C= 
Cyc_Tcutil_pointer_elt_type(_T9B);_T9D= Cyc_Toc_typ_to_c(_T99,_T9C);_T9E= Cyc_Absyn_sizeoftype_exp(_T9D,0U);_T9F= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T9E,_T9F))_T8A2=Cyc_Absyn_set_type(_T9E,_T9F);_T8A1[0]= _T8A2;});_TA0= es;_TA1= _TA0->hd;
_T8A1[1]= (struct Cyc_Absyn_Exp*)_TA1;_T8A1[2]= eopt;_TA2= Cyc_Toc__get_zero_arr_size_other_e;_TA3= _tag_fat(_T8A1,sizeof(struct Cyc_Absyn_Exp*),3);_T97= Cyc_Toc_fncall_exp_r(_TA2,_TA3);}
# 2222
_T96->r= _T97;_TL203: goto _TL201;
# 2225
_TL200: _TA4= nv;_TA5= _TA4->ctxt;_TA6= _check_null(_TA5);_TA7= _TA6->sess;_TA8= (_Bool)0;_TA9= nbl;_TAA= Cyc_Tcutil_force_type2bool(_TA7,_TA8,_TA9);if(!_TAA)goto _TL204;_TAB= nv;_TAC= _TAB->ctxt;_TAD= 
_check_null(_TAC);_TAE= _TAD->sess;_TAF= eopt;_TB0= Cyc_Evexp_c_can_eval(_TAE,_TAF);if(_TB0)goto _TL206;else{goto _TL208;}
_TL208:{struct Cyc_Warn_String_Warn_Warg_struct _T8A1;_T8A1.tag= 0;({__typeof__(_tag_fat("can't calculate numelts",sizeof(char),24U))_T8A2=_tag_fat("can't calculate numelts",sizeof(char),24U);_T8A1.f1= _T8A2;});_TB1= _T8A1;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A1=_TB1;void*_T8A2[1];_T8A2[0]= & _T8A1;_TB2= nv;_TB3= _TB2->ctxt;_TB4= _check_null(_TB3);_TB5= _TB4->sess;_TB6= _TB5->diag;_TB7= e;_TB8= _TB7->loc;_TB9= _tag_fat(_T8A2,sizeof(void*),1);Cyc_Warn_error2(_TB6,_TB8,_TB9);}goto _TL207;_TL206: _TL207: _TBA= e;_TBB= arg;_TBC= eopt;_TBD= 
# 2229
Cyc_Absyn_uint_exp(0U,0U);_TBE= Cyc_Absyn_size_type;_TBF= Cyc_Absyn_set_type(_TBD,_TBE);({__typeof__(Cyc_Toc_conditional_exp_r(_TBB,_TBC,_TBF))_T8A1=Cyc_Toc_conditional_exp_r(_TBB,_TBC,_TBF);_TBA->r= _T8A1;});goto _TL205;
# 2231
_TL204: _TC0= e;_TC1= eopt;_TC0->r= _TC1->r;_TL205: _TL201: _TL1FF: goto _LL81;}}_TL1FC:{struct Cyc_Warn_String_Warn_Warg_struct _T8A1;_T8A1.tag= 0;
# 2234
({__typeof__(_tag_fat("numelts primop applied to non-pointer ",sizeof(char),39U))_T8A2=_tag_fat("numelts primop applied to non-pointer ",sizeof(char),39U);_T8A1.f1= _T8A2;});_TC2= _T8A1;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A1=_TC2;{struct Cyc_Warn_Typ_Warn_Warg_struct _T8A2;_T8A2.tag= 2;_TC4= arg;_TC5= _TC4->topt;({__typeof__(_check_null(_TC5))_T8A3=_check_null(_TC5);_T8A2.f1= _T8A3;});_TC3= _T8A2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T8A2=_TC3;void*_T8A3[2];_T8A3[0]= & _T8A1;_T8A3[1]= & _T8A2;_TC6= _tag_fat(_T8A3,sizeof(void*),2);Cyc_Toc_toc_impos(_TC6);}}_LL81:;}goto _LL62;}case Cyc_Absyn_Plus: _TC7= 
# 2240
_check_null(old_types);_TC8= _TC7->hd;{void*_T89C=Cyc_Absyn_compress(_TC8);void*_T89D;void*_T89E;void*_T89F;_TC9= (int*)_T89C;_TCA= *_TC9;if(_TCA!=4)goto _TL209;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8A0=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T89C;_TCB= _T8A0->f1;_T89F= _TCB.elt_type;_TCC= _T8A0->f1;_TCD= _TCC.ptr_atts;_T89E= _TCD.bounds;_TCE= _T8A0->f1;_TCF= _TCE.ptr_atts;_T89D= _TCF.zero_term;}{void*elt_type=_T89F;void*b=_T89E;void*zt=_T89D;_TD0= 
# 2243
Cyc_Toc_is_toplevel(nv);if(!_TD0)goto _TL20B;_TD1= 
_tag_fat("can't do pointer arithmetic at top-level",sizeof(char),41U);Cyc_Toc_unimp(_TD1);goto _TL20C;_TL20B: _TL20C: _TD2= nv;_TD3= _TD2->ctxt;_TD4= 
_check_null(_TD3);_TD5= _TD4->sess;_TD6= Cyc_Absyn_bounds_one();_TD7= b;_TD8= (_Bool)1;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_TD5,_TD6,_TD7,_TD8);_TD9= 
_check_null(es);_TDA= _TD9->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TDA;_TDB= es;_TDC= _TDB->tl;_TDD= 
_check_null(_TDC);_TDE= _TDD->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_TDE;
if(eopt!=0)goto _TL20D;_TDF= e;{struct Cyc_Absyn_Exp*_T8A0[3];
# 2250
_T8A0[0]= e1;_TE1= nv;_TE2= _TE1->ctxt;_TE3= elt_type;_TE4= Cyc_Toc_typ_to_c(_TE2,_TE3);_TE5= Cyc_Absyn_sizeoftype_exp(_TE4,0U);_TE6= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_TE5,_TE6))_T8A1=Cyc_Absyn_set_type(_TE5,_TE6);_T8A0[1]= _T8A1;});_T8A0[2]= e2;_TE7= Cyc_Toc__fat_ptr_plus_e;_TE8= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),3);_TE0= Cyc_Toc_fncall_exp_r(_TE7,_TE8);}
# 2249
_TDF->r= _TE0;goto _TL20E;
# 2251
_TL20D: _TE9= nv;_TEA= _TE9->ctxt;_TEB= _check_null(_TEA);_TEC= _TEB->sess;_TED= (_Bool)0;_TEE= zt;_TEF= Cyc_Tcutil_force_type2bool(_TEC,_TED,_TEE);if(!_TEF)goto _TL20F;_TF0= 
Cyc_Toc_isCharStar(e1);if(!_TF0)goto _TL211;_TF1= e;{struct Cyc_Absyn_Exp*_T8A0[3];
_T8A0[0]= e1;_T8A0[1]= eopt;_T8A0[2]= e2;_TF3= Cyc_Toc__zero_arr_plus_char_e;_TF4= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),3);_TF2= Cyc_Toc_fncall_exp_r(_TF3,_TF4);}_TF1->r= _TF2;goto _TL212;
# 2255
_TL211: _TF5= e;{struct Cyc_Absyn_Exp*_T8A0[3];_TF7= nv;_TF8= _TF7->ctxt;_TF9= old_types;_TFA= _TF9->hd;_TFB= 
Cyc_Tcutil_pointer_elt_type(_TFA);_TFC= Cyc_Toc_typ_to_c(_TF8,_TFB);_TFD= Cyc_Absyn_sizeoftype_exp(_TFC,0U);_TFE= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_TFD,_TFE))_T8A1=Cyc_Absyn_set_type(_TFD,_TFE);_T8A0[0]= _T8A1;});
_T8A0[1]= eopt;_T8A0[2]= e2;_TFF= Cyc_Toc__zero_arr_plus_other_e;_T100= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),3);_TF6= Cyc_Toc_fncall_exp_r(_TFF,_T100);}
# 2255
_TF5->r= _TF6;_TL212: goto _TL210;_TL20F: _TL210: _TL20E: goto _LL86;}}}}_TL209: goto _LL86;_LL86:;}goto _LL62;case Cyc_Absyn_Minus:  {
# 2268
void*elt_type=Cyc_Absyn_void_type;_T101= nv;_T102= _T101->ctxt;_T103= 
_check_null(_T102);_T104= _T103->sess;_T105= _check_null(old_types);_T106= _T105->hd;_T107= & elt_type;_T108= Cyc_Tcutil_is_fat_pointer_type_elt(_T104,_T106,_T107);if(!_T108)goto _TL213;_T109= 
_check_null(es);_T10A= _T109->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T10A;_T10B= es;_T10C= _T10B->tl;_T10D= 
_check_null(_T10C);_T10E= _T10D->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T10E;_T10F= nv;_T110= _T10F->ctxt;_T111= 
_check_null(_T110);_T112= _T111->sess;_T113= old_types;_T114= _T113->tl;_T115= _check_null(_T114);_T116= _T115->hd;_T117= Cyc_Tcutil_is_fat_pointer_type(_T112,_T116);if(!_T117)goto _TL215;_T118= e1;_T119= 
Cyc_Toc_deep_copy(e1);_T11A= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_T119,_T11A))_T89C=Cyc_Toc_aggrmember_exp_r(_T119,_T11A);_T118->r= _T89C;});_T11B= e2;_T11C= 
Cyc_Toc_deep_copy(e2);_T11D= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_T11C,_T11D))_T89C=Cyc_Toc_aggrmember_exp_r(_T11C,_T11D);_T11B->r= _T89C;});_T11E= e1;_T11F= e2;
({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq))_T89C=Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T11F->topt= _T89C;});_T11E->topt= _T11F->topt;_T120= e;_T121= 
Cyc_Toc_deep_copy(e);_T122= nv;_T123= _T122->ctxt;_T124= elt_type;_T125= Cyc_Toc_typ_to_c(_T123,_T124);_T126= Cyc_Absyn_sizeoftype_exp(_T125,0U);_T127= Cyc_Absyn_size_type;_T128= Cyc_Absyn_set_type(_T126,_T127);_T129= Cyc_Absyn_divide_exp(_T121,_T128,0U);_T120->r= _T129->r;goto _TL216;
# 2278
_TL215: _T12A= e;{struct Cyc_Absyn_Exp*_T89C[3];_T89C[0]= e1;_T12C= nv;_T12D= _T12C->ctxt;_T12E= elt_type;_T12F= Cyc_Toc_typ_to_c(_T12D,_T12E);_T130= Cyc_Absyn_sizeoftype_exp(_T12F,0U);_T131= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T130,_T131))_T89D=Cyc_Absyn_set_type(_T130,_T131);_T89C[1]= _T89D;});_T132= 
Cyc_Absyn_prim1_exp(2U,e2,0U);_T133= Cyc_Absyn_ptrdiff_type;({__typeof__(Cyc_Absyn_set_type(_T132,_T133))_T89D=Cyc_Absyn_set_type(_T132,_T133);_T89C[2]= _T89D;});_T134= Cyc_Toc__fat_ptr_plus_e;_T135= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),3);_T12B= Cyc_Toc_fncall_exp_r(_T134,_T135);}
# 2278
_T12A->r= _T12B;_TL216:;}}goto _TL214;_TL213: _TL214: goto _LL62;}case Cyc_Absyn_Eq: goto _LL6E;case Cyc_Absyn_Neq: _LL6E: goto _LL70;case Cyc_Absyn_Gt: _LL70: goto _LL72;case Cyc_Absyn_Gte: _LL72: goto _LL74;case Cyc_Absyn_Lt: _LL74: goto _LL76;case Cyc_Absyn_Lte: _LL76: goto _LL78;case Cyc_Absyn_UGt: _LL78: goto _LL7A;case Cyc_Absyn_UGte: _LL7A: goto _LL7C;case Cyc_Absyn_ULt: _LL7C: goto _LL7E;case Cyc_Absyn_ULte: _LL7E: _T136= 
# 2293
_check_null(es);_T137= _T136->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T137;_T138= es;_T139= _T138->tl;_T13A= 
_check_null(_T139);_T13B= _T13A->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T13B;_T13C= 
_check_null(old_types);{void*t1=_T13C->hd;_T13D= old_types;_T13E= _T13D->tl;_T13F= 
_check_null(_T13E);{void*t2=_T13F->hd;
void*elt_type=Cyc_Absyn_void_type;_T140= nv;_T141= _T140->ctxt;_T142= 
_check_null(_T141);_T143= _T142->sess;_T144= t1;_T145= & elt_type;_T146= Cyc_Tcutil_is_fat_pointer_type_elt(_T143,_T144,_T145);if(!_T146)goto _TL217;_T147= nv;_T148= _T147->ctxt;_T149= elt_type;_T14A= 
Cyc_Toc_typ_to_c(_T148,_T149);_T14B= Cyc_Toc_mt_tq;{void*t=Cyc_Absyn_cstar_type(_T14A,_T14B);_T14C= e1;_T14D= t;_T14E= 
Cyc_Toc_deep_copy(e1);_T14F= Cyc_Toc_get_curr(_T14E);({__typeof__(Cyc_Toc_cast_it_r(_T14D,_T14F))_T89C=Cyc_Toc_cast_it_r(_T14D,_T14F);_T14C->r= _T89C;});_T150= e1;
_T150->topt= t;}goto _TL218;_TL217: _TL218: _T151= nv;_T152= _T151->ctxt;_T153= 
# 2303
_check_null(_T152);_T154= _T153->sess;_T155= t2;_T156= Cyc_Tcutil_is_fat_pointer_type(_T154,_T155);if(!_T156)goto _TL219;_T157= nv;_T158= _T157->ctxt;_T159= elt_type;_T15A= 
Cyc_Toc_typ_to_c(_T158,_T159);_T15B= Cyc_Toc_mt_tq;{void*t=Cyc_Absyn_cstar_type(_T15A,_T15B);_T15C= e2;_T15D= t;_T15E= 
Cyc_Toc_deep_copy(e2);_T15F= Cyc_Toc_get_curr(_T15E);({__typeof__(Cyc_Toc_cast_it_r(_T15D,_T15F))_T89C=Cyc_Toc_cast_it_r(_T15D,_T15F);_T15C->r= _T89C;});_T160= e2;
_T160->topt= t;}goto _TL21A;_TL219: _TL21A: goto _LL62;}}}}default: goto _LL62;}_LL62: goto _LL7;}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T897= _T89C->f2;}{struct Cyc_Absyn_Exp*e2=_T89B;enum Cyc_Absyn_Incrementor incr=_T897;_T161= e2;_T162= _T161->topt;{
# 2314
void*e2_cyc_typ=_check_null(_T162);
# 2323
void*ignore_typ=Cyc_Absyn_void_type;
_Bool ignore_bool=(_Bool)0;
int ignore_int=0;
struct _fat_ptr incr_str=_tag_fat("increment",sizeof(char),10U);_T163= incr;_T164= (int)_T163;
if(_T164==2)goto _TL21D;else{goto _TL21E;}_TL21E: _T165= incr;_T166= (int)_T165;if(_T166==3)goto _TL21D;else{goto _TL21B;}
_TL21D: incr_str= _tag_fat("decrement",sizeof(char),10U);goto _TL21C;_TL21B: _TL21C: _T167= e2;_T168= & ignore_typ;_T169= & ignore_bool;_T16A= & ignore_typ;_T16B= 
Cyc_Tcutil_is_zero_ptr_deref(_T167,_T168,_T169,_T16A);if(!_T16B)goto _TL21F;{struct Cyc_Warn_String_Warn_Warg_struct _T89C;_T89C.tag= 0;
({__typeof__(_tag_fat("in-place ",sizeof(char),10U))_T89D=_tag_fat("in-place ",sizeof(char),10U);_T89C.f1= _T89D;});_T16C= _T89C;}{struct Cyc_Warn_String_Warn_Warg_struct _T89C=_T16C;{struct Cyc_Warn_String_Warn_Warg_struct _T89D;_T89D.tag= 0;_T89D.f1= incr_str;_T16D= _T89D;}{struct Cyc_Warn_String_Warn_Warg_struct _T89D=_T16D;{struct Cyc_Warn_String_Warn_Warg_struct _T89E;_T89E.tag= 0;({__typeof__(_tag_fat(" is not supported when ",sizeof(char),24U))_T89F=_tag_fat(" is not supported when ",sizeof(char),24U);_T89E.f1= _T89F;});_T16E= _T89E;}{struct Cyc_Warn_String_Warn_Warg_struct _T89E=_T16E;{struct Cyc_Warn_String_Warn_Warg_struct _T89F;_T89F.tag= 0;
({__typeof__(_tag_fat("dereferencing a zero-terminated pointer",sizeof(char),40U))_T8A0=_tag_fat("dereferencing a zero-terminated pointer",sizeof(char),40U);_T89F.f1= _T8A0;});_T16F= _T89F;}{struct Cyc_Warn_String_Warn_Warg_struct _T89F=_T16F;void*_T8A0[4];_T8A0[0]= & _T89C;_T8A0[1]= & _T89D;_T8A0[2]= & _T89E;_T8A0[3]= & _T89F;_T170= e;_T171= _T170->loc;_T172= _tag_fat(_T8A0,sizeof(void*),4);Cyc_Warn_impos_loc2(_T171,_T172);}}}}goto _TL220;_TL21F: _TL220: _T173= nv;_T174= _T173->ctxt;_T175= e2;_T176= & ignore_int;_T177= & ignore_typ;_T178= (_Bool)1;_T179= 
Cyc_Toc_is_tagged_union_project(_T174,_T175,_T176,_T177,_T178);if(!_T179)goto _TL221;{
struct Cyc_Absyn_Exp*one=Cyc_Absyn_signed_int_exp(1,0U);
enum Cyc_Absyn_Primop op;_T17A= one;
_T17A->topt= Cyc_Absyn_sint_type;_T17B= incr;_T17C= (int)_T17B;switch(_T17C){case Cyc_Absyn_PreInc:
# 2338
 op= 0U;goto _LL8B;case Cyc_Absyn_PreDec:
# 2341
 op= 2U;goto _LL8B;default:{struct Cyc_Warn_String_Warn_Warg_struct _T89C;_T89C.tag= 0;
# 2344
({__typeof__(_tag_fat("in-place post",sizeof(char),14U))_T89D=_tag_fat("in-place post",sizeof(char),14U);_T89C.f1= _T89D;});_T17D= _T89C;}{struct Cyc_Warn_String_Warn_Warg_struct _T89C=_T17D;{struct Cyc_Warn_String_Warn_Warg_struct _T89D;_T89D.tag= 0;_T89D.f1= incr_str;_T17E= _T89D;}{struct Cyc_Warn_String_Warn_Warg_struct _T89D=_T17E;{struct Cyc_Warn_String_Warn_Warg_struct _T89E;_T89E.tag= 0;
({__typeof__(_tag_fat(" is not supported on @tagged union members",sizeof(char),43U))_T89F=_tag_fat(" is not supported on @tagged union members",sizeof(char),43U);_T89E.f1= _T89F;});_T17F= _T89E;}{struct Cyc_Warn_String_Warn_Warg_struct _T89E=_T17F;void*_T89F[3];_T89F[0]= & _T89C;_T89F[1]= & _T89D;_T89F[2]= & _T89E;_T180= e;_T181= _T180->loc;_T182= _tag_fat(_T89F,sizeof(void*),3);Cyc_Warn_impos_loc2(_T181,_T182);}}}}_LL8B: _T183= e;{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T89C=_cycalloc(sizeof(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct));_T89C->tag= 4;
# 2347
_T89C->f1= e2;{struct Cyc_Absyn_PrimopOpt*_T89D=_cycalloc(sizeof(struct Cyc_Absyn_PrimopOpt));_T89D->v= op;_T185= (struct Cyc_Absyn_PrimopOpt*)_T89D;}_T89C->f2= _T185;_T89C->f3= one;_T184= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T89C;}_T183->r= (void*)_T184;
Cyc_Toc_exp_to_c(nv,e);
return;}_TL221: _T186= nv;_T187= (_Bool)1;
# 2351
Cyc_Toc_set_lhs(_T186,_T187);
Cyc_Toc_exp_to_c(nv,e2);_T188= nv;_T189= (_Bool)0;
Cyc_Toc_set_lhs(_T188,_T189);{
# 2356
void*elt_typ=Cyc_Absyn_void_type;_T18A= nv;_T18B= _T18A->ctxt;_T18C= 
_check_null(_T18B);_T18D= _T18C->sess;_T18E= old_typ;_T18F= & elt_typ;_T190= Cyc_Tcutil_is_fat_pointer_type_elt(_T18D,_T18E,_T18F);if(!_T190)goto _TL224;{
int change=1;_T192= incr;_T193= (int)_T192;
if(_T193==1)goto _TL228;else{goto _TL229;}_TL229: _T194= incr;_T195= (int)_T194;if(_T195==3)goto _TL228;else{goto _TL226;}_TL228: _T191= Cyc_Toc__fat_ptr_inplace_plus_post_e;goto _TL227;_TL226: _T191= Cyc_Toc__fat_ptr_inplace_plus_e;_TL227: {struct Cyc_Absyn_Exp*fn_e=_T191;_T196= incr;_T197= (int)_T196;
# 2361
if(_T197==2)goto _TL22C;else{goto _TL22D;}_TL22D: _T198= incr;_T199= (int)_T198;if(_T199==3)goto _TL22C;else{goto _TL22A;}
_TL22C: change= - 1;goto _TL22B;_TL22A: _TL22B: _T19A= e;{struct Cyc_Absyn_Exp*_T89C[3];
({__typeof__(Cyc_Toc_push_address_exp(e2))_T89D=Cyc_Toc_push_address_exp(e2);_T89C[0]= _T89D;});_T19C= nv;_T19D= _T19C->ctxt;_T19E= elt_typ;_T19F= Cyc_Toc_typ_to_c(_T19D,_T19E);_T1A0= Cyc_Absyn_sizeoftype_exp(_T19F,0U);_T1A1= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T1A0,_T1A1))_T89D=Cyc_Absyn_set_type(_T1A0,_T1A1);_T89C[1]= _T89D;});_T1A2= 
Cyc_Absyn_signed_int_exp(change,0U);_T1A3= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T1A2,_T1A3))_T89D=Cyc_Absyn_set_type(_T1A2,_T1A3);_T89C[2]= _T89D;});_T1A4= fn_e;_T1A5= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),3);_T19B= Cyc_Toc_fncall_exp_r(_T1A4,_T1A5);}
# 2363
_T19A->r= _T19B;}}goto _TL225;
# 2365
_TL224: _T1A6= old_typ;_T1A7= & elt_typ;_T1A8= Cyc_Tcutil_is_zero_pointer_type_elt(_T1A6,_T1A7);if(!_T1A8)goto _TL22E;
# 2371
did_inserted_checks= (_Bool)1;_T1A9= incr;_T1AA= (int)_T1A9;
if(_T1AA==1)goto _TL230;_T1AB= nv;_T1AC= _T1AB->ctxt;{
struct _tuple1*x=Cyc_Toc_temp_var(_T1AC);_T1AD= nv;_T1AE= _T1AD->ctxt;_T1AF= old_typ;{
void*et=Cyc_Toc_typ_to_c(_T1AE,_T1AF);
void*t=Cyc_Absyn_cstar_type(et,Cyc_Toc_mt_tq);_T1B0= 
Cyc_Absyn_var_exp(x,0U);_T1B1= t;{struct Cyc_Absyn_Exp*xe=Cyc_Absyn_set_type(_T1B0,_T1B1);_T1B2= 
Cyc_Absyn_deref_exp(xe,0U);_T1B3= et;{struct Cyc_Absyn_Exp*deref_x=Cyc_Absyn_set_type(_T1B2,_T1B3);
struct Cyc_Absyn_Exp*xexp=Cyc_Toc_push_address_exp(e2);_T1B4= 
Cyc_Absyn_deref_exp(deref_x,0U);_T1B5= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test_left=Cyc_Absyn_set_type(_T1B4,_T1B5);_T1B6= test_left;_T1B7= 
Cyc_Absyn_int_exp(2U,0,0U);_T1B8= Cyc_Absyn_sint_type;_T1B9= Cyc_Absyn_set_type(_T1B7,_T1B8);{struct Cyc_Absyn_Exp*testexp=Cyc_Absyn_neq_exp(_T1B6,_T1B9,0U);_T1BA= 
Cyc_Toc_do_null_check(e);if(!_T1BA)goto _TL232;_T1BB= 
# 2383
Cyc_Toc_deep_copy(deref_x);_T1BC= Cyc_Absyn_int_exp(2U,0,0U);_T1BD= Cyc_Absyn_sint_type;_T1BE= Cyc_Absyn_set_type(_T1BC,_T1BD);_T1BF= Cyc_Absyn_neq_exp(_T1BB,_T1BE,0U);_T1C0= testexp;
# 2382
testexp= 
Cyc_Absyn_and_exp(_T1BF,_T1C0,0U);goto _TL233;_TL232: _TL233: _T1C1= testexp;_T1C2= 
# 2386
Cyc_Toc_deep_copy(deref_x);_T1C3= Cyc_Absyn_increment_exp(_T1C2,0U,0U);_T1C4= Cyc_Absyn_exp_stmt(_T1C3,0U);_T1C5= Cyc_Toc__throw_arraybounds_e;_T1C6= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T1C7= 
Cyc_Toc_fncall_exp_dl(_T1C5,_T1C6);_T1C8= nv;_T1C9= _T1C8->ctxt;_T1CA= Cyc_Toc_void_star_type(_T1C9);_T1CB= Cyc_Absyn_set_type(_T1C7,_T1CA);_T1CC= Cyc_Absyn_exp_stmt(_T1CB,0U);{
# 2385
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_ifthenelse_stmt(_T1C1,_T1C4,_T1CC,0U);_T1CD= s;_T1CE= 
# 2388
Cyc_Toc_deep_copy(deref_x);_T1CF= Cyc_Absyn_exp_stmt(_T1CE,0U);s= Cyc_Absyn_seq_stmt(_T1CD,_T1CF,0U);_T1D0= e;_T1D1= 
Cyc_Absyn_declare_stmt(x,t,xexp,s,0U);_T1D2= Cyc_Absyn_stmt_exp(_T1D1,0U);_T1D0->r= _T1D2->r;}}}}}}}goto _TL231;
# 2392
_TL230: _T1D3= Cyc_Toc_isCharStar(e2);if(!_T1D3)goto _TL234;_T1D4= e;{struct Cyc_Absyn_Exp*_T89C[2];
({__typeof__(Cyc_Toc_push_address_exp(e2))_T89D=Cyc_Toc_push_address_exp(e2);_T89C[0]= _T89D;});_T1D6= 
Cyc_Absyn_signed_int_exp(1,0U);_T1D7= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T1D6,_T1D7))_T89D=Cyc_Absyn_set_type(_T1D6,_T1D7);_T89C[1]= _T89D;});_T1D8= Cyc_Toc__zero_arr_inplace_plus_post_char_e;_T1D9= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),2);_T1D5= Cyc_Toc_fncall_exp_r(_T1D8,_T1D9);}
# 2393
_T1D4->r= _T1D5;goto _TL235;
# 2396
_TL234: _T1DA= e;_T1DB= nv;_T1DC= _T1DB->ctxt;_T1DD= e2_cyc_typ;_T1DE= 
Cyc_Toc_typ_to_c(_T1DC,_T1DD);{struct Cyc_Absyn_Exp*_T89C[3];_T1E0= nv;_T1E1= _T1E0->ctxt;_T1E2= e2_cyc_typ;_T1E3= 
# 2400
Cyc_Toc_typ_to_c(_T1E1,_T1E2);_T1E4= Cyc_Tcutil_pointer_elt_type(_T1E3);_T1E5= Cyc_Absyn_sizeoftype_exp(_T1E4,0U);_T1E6= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T1E5,_T1E6))_T89D=Cyc_Absyn_set_type(_T1E5,_T1E6);_T89C[0]= _T89D;});
({__typeof__(Cyc_Toc_push_address_exp(e2))_T89D=Cyc_Toc_push_address_exp(e2);_T89C[1]= _T89D;});_T1E7= Cyc_Absyn_signed_int_exp(1,0U);_T1E8= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T1E7,_T1E8))_T89D=Cyc_Absyn_set_type(_T1E7,_T1E8);_T89C[2]= _T89D;});_T1E9= Cyc_Toc__zero_arr_inplace_plus_post_other_e;_T1EA= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),3);_T1DF= Cyc_Toc_fncall_exp_dl(_T1E9,_T1EA);}_T1EB= nv;_T1EC= _T1EB->ctxt;_T1ED= 
Cyc_Toc_void_star_type(_T1EC);_T1EE= 
# 2398
Cyc_Absyn_set_type(_T1DF,_T1ED);
# 2396
({__typeof__(Cyc_Toc_cast_it_r(_T1DE,_T1EE))_T89C=Cyc_Toc_cast_it_r(_T1DE,_T1EE);_T1DA->r= _T89C;});_TL235: _TL231: goto _TL22F;
# 2404
_TL22E: if(elt_typ!=Cyc_Absyn_void_type)goto _TL236;_T1EF= Cyc_Absyn_is_lvalue(e2);if(_T1EF)goto _TL236;else{goto _TL238;}
_TL238: _T1F0= e2;_T1F1= & Cyc_Toc_incr_lvalue__fn;{enum Cyc_Absyn_Incrementor*_T89C=_cycalloc_atomic(sizeof(enum Cyc_Absyn_Incrementor));*_T89C= incr;_T1F2= (enum Cyc_Absyn_Incrementor*)_T89C;}_T1F3= (void*)_T1F2;Cyc_Toc_lvalue_assign(_T1F0,0,_T1F1,_T1F3);_T1F4= e;_T1F5= e2;
*_T1F4= *_T1F5;goto _TL237;_TL236: _TL237: _TL22F: _TL225: goto _LL7;}}}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T895= _T89C->f3;}{struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_Absyn_PrimopOpt*popt=_T896;struct Cyc_Absyn_Exp*e2=_T895;_T1F6= e1;_T1F7= _T1F6->topt;{
# 2427
void*e1_old_typ=_check_null(_T1F7);_T1F8= e2;_T1F9= _T1F8->topt;{
void*e2_old_typ=_check_null(_T1F9);
int f_tag=0;
void*tagged_member_struct_type=Cyc_Absyn_void_type;_T1FA= nv;_T1FB= _T1FA->ctxt;_T1FC= e1;_T1FD= & f_tag;_T1FE= & tagged_member_struct_type;_T1FF= (_Bool)1;_T200= 
Cyc_Toc_is_tagged_union_project(_T1FB,_T1FC,_T1FD,_T1FE,_T1FF);if(!_T200)goto _TL239;_T201= nv;_T202= (_Bool)1;
Cyc_Toc_set_lhs(_T201,_T202);
Cyc_Toc_exp_to_c(nv,e1);_T203= nv;_T204= (_Bool)0;
Cyc_Toc_set_lhs(_T203,_T204);
Cyc_Toc_exp_to_c(nv,e2);_T205= e;_T206= nv;_T207= _T206->ctxt;_T208= e1;_T209= e1_old_typ;_T20A= popt;_T20B= e2;_T20C= e2_old_typ;_T20D= f_tag;_T20E= tagged_member_struct_type;
({__typeof__(Cyc_Toc_tagged_union_assignop(_T207,_T208,_T209,_T20A,_T20B,_T20C,_T20D,_T20E))_T89C=Cyc_Toc_tagged_union_assignop(_T207,_T208,_T209,_T20A,_T20B,_T20C,_T20D,_T20E);_T205->r= _T89C;});goto _LL7;_TL239: {
# 2440
void*ptr_type=Cyc_Absyn_void_type;
void*elt_type=Cyc_Absyn_void_type;
_Bool is_fat=(_Bool)0;_T20F= e1;_T210= & ptr_type;_T211= & is_fat;_T212= & elt_type;_T213= 
Cyc_Tcutil_is_zero_ptr_deref(_T20F,_T210,_T211,_T212);if(!_T213)goto _TL23B;
Cyc_Toc_zero_ptr_assign_to_c(nv,e,e1,popt,e2,ptr_type,is_fat,elt_type);
return;_TL23B: _T214= nv;_T215= _T214->ctxt;_T216= 
# 2450
_check_null(_T215);_T217= _T216->sess;_T218= e1;{_Bool e1_poly=Cyc_Toc_is_poly_project(_T217,_T218);_T219= nv;_T21A= (_Bool)1;
Cyc_Toc_set_lhs(_T219,_T21A);
Cyc_Toc_exp_to_c(nv,e1);_T21B= nv;_T21C= (_Bool)0;
Cyc_Toc_set_lhs(_T21B,_T21C);
Cyc_Toc_exp_to_c(nv,e2);{
# 2456
_Bool done=(_Bool)0;
if(popt==0)goto _TL23D;{
void*elt_typ=Cyc_Absyn_void_type;_T21D= nv;_T21E= _T21D->ctxt;_T21F= 
_check_null(_T21E);_T220= _T21F->sess;_T221= old_typ;_T222= & elt_typ;_T223= Cyc_Tcutil_is_fat_pointer_type_elt(_T220,_T221,_T222);if(!_T223)goto _TL23F;{
struct Cyc_Absyn_Exp*change;_T224= popt;{
enum Cyc_Absyn_Primop _T89C=_T224->v;_T225= (int)_T89C;switch(_T225){case Cyc_Absyn_Plus:
# 2463
 change= e2;goto _LL92;case Cyc_Absyn_Minus: _T226= 
# 2466
Cyc_Absyn_prim1_exp(2U,e2,0U);_T227= Cyc_Absyn_ptrdiff_type;change= Cyc_Absyn_set_type(_T226,_T227);goto _LL92;default:{struct Cyc_Warn_String_Warn_Warg_struct _T89D;_T89D.tag= 0;
# 2469
({__typeof__(_tag_fat("bad t ? pointer arithmetic",sizeof(char),27U))_T89E=_tag_fat("bad t ? pointer arithmetic",sizeof(char),27U);_T89D.f1= _T89E;});_T228= _T89D;}{struct Cyc_Warn_String_Warn_Warg_struct _T89D=_T228;void*_T89E[1];_T89E[0]= & _T89D;_T229= _tag_fat(_T89E,sizeof(void*),1);Cyc_Toc_toc_impos(_T229);}}_LL92:;}
# 2471
done= (_Bool)1;{
# 2473
struct Cyc_Absyn_Exp*fn_e=Cyc_Toc__fat_ptr_inplace_plus_e;_T22A= e;{struct Cyc_Absyn_Exp*_T89C[3];
({__typeof__(Cyc_Toc_push_address_exp(e1))_T89D=Cyc_Toc_push_address_exp(e1);_T89C[0]= _T89D;});_T22C= nv;_T22D= _T22C->ctxt;_T22E= elt_typ;_T22F= Cyc_Toc_typ_to_c(_T22D,_T22E);_T230= Cyc_Absyn_sizeoftype_exp(_T22F,0U);_T231= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T230,_T231))_T89D=Cyc_Absyn_set_type(_T230,_T231);_T89C[1]= _T89D;});
_T89C[2]= change;_T232= fn_e;_T233= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),3);_T22B= Cyc_Toc_fncall_exp_r(_T232,_T233);}
# 2474
_T22A->r= _T22B;}}goto _TL240;
# 2476
_TL23F: _T234= old_typ;_T235= & elt_typ;_T236= Cyc_Tcutil_is_zero_pointer_type_elt(_T234,_T235);if(!_T236)goto _TL242;_T237= popt;{
# 2479
enum Cyc_Absyn_Primop _T89C=_T237->v;if(_T89C!=Cyc_Absyn_Plus)goto _TL244;
# 2481
done= (_Bool)1;_T238= 
Cyc_Toc_isCharStar(e1);if(!_T238)goto _TL246;_T239= e;{struct Cyc_Absyn_Exp*_T89D[2];
_T89D[0]= e1;_T89D[1]= e2;_T23B= Cyc_Toc__zero_arr_inplace_plus_char_e;_T23C= _tag_fat(_T89D,sizeof(struct Cyc_Absyn_Exp*),2);_T23A= Cyc_Toc_fncall_exp_r(_T23B,_T23C);}_T239->r= _T23A;goto _TL247;
# 2485
_TL246: _T23D= e;_T23E= nv;_T23F= _T23E->ctxt;_T240= e1_old_typ;_T241= 
Cyc_Toc_typ_to_c(_T23F,_T240);{struct Cyc_Absyn_Exp*_T89D[3];_T243= nv;_T244= _T243->ctxt;_T245= e1_old_typ;_T246= 
# 2488
Cyc_Toc_typ_to_c(_T244,_T245);_T247= Cyc_Tcutil_pointer_elt_type(_T246);_T248= Cyc_Absyn_sizeoftype_exp(_T247,0U);_T249= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T248,_T249))_T89E=Cyc_Absyn_set_type(_T248,_T249);_T89D[0]= _T89E;});_T89D[1]= e1;
_T89D[2]= e2;_T24A= Cyc_Toc__zero_arr_inplace_plus_other_e;_T24B= _tag_fat(_T89D,sizeof(struct Cyc_Absyn_Exp*),3);_T242= Cyc_Toc_fncall_exp_dl(_T24A,_T24B);}
# 2485
({__typeof__(Cyc_Toc_cast_it_r(_T241,_T242))_T89D=Cyc_Toc_cast_it_r(_T241,_T242);_T23D->r= _T89D;});_TL247: goto _LL99;_TL244:{struct Cyc_Warn_String_Warn_Warg_struct _T89D;_T89D.tag= 0;
# 2492
({__typeof__(_tag_fat("bad zero-terminated pointer arithmetic",sizeof(char),39U))_T89E=_tag_fat("bad zero-terminated pointer arithmetic",sizeof(char),39U);_T89D.f1= _T89E;});_T24C= _T89D;}{struct Cyc_Warn_String_Warn_Warg_struct _T89D=_T24C;void*_T89E[1];_T89E[0]= & _T89D;_T24D= _tag_fat(_T89E,sizeof(void*),1);Cyc_Toc_toc_impos(_T24D);}_LL99:;}goto _TL243;_TL242: _TL243: _TL240:;}goto _TL23E;_TL23D: _TL23E: _T24E= done;
# 2495
if(_T24E)goto _TL248;else{goto _TL24A;}
# 2497
_TL24A: _T24F= e1_poly;if(!_T24F)goto _TL24B;_T250= e2;_T251= nv;_T252= _T251->ctxt;_T253= 
Cyc_Toc_void_star_type(_T252);_T254= e2;_T255= _T254->topt;_T256= _check_null(_T255);_T257= Cyc_Toc_deep_copy(e2);_T258= Cyc_Toc_erasure_cast(_T253,_T256,_T257);_T250->r= _T258->r;_T259= e2;_T25A= nv;_T25B= _T25A->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T25B))_T89C=Cyc_Toc_void_star_type(_T25B);_T259->topt= _T89C;});goto _TL24C;_TL24B: _TL24C: _T25C= 
# 2505
Cyc_Absyn_is_lvalue(e1);if(_T25C)goto _TL24D;else{goto _TL24F;}
_TL24F: _T25D= e1;_T25E= & Cyc_Toc_assignop_lvalue__fn;{struct _tuple39*_T89C=_cycalloc(sizeof(struct _tuple39));_T89C->f0= popt;_T89C->f1= e2;_T25F= (struct _tuple39*)_T89C;}_T260= (void*)_T25F;Cyc_Toc_lvalue_assign(_T25D,0,_T25E,_T260);_T261= e;_T262= e1;
*_T261= *_T262;goto _TL24E;_TL24D: _TL24E: goto _TL249;_TL248: _TL249: goto _LL7;}}}}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T895= _T89C->f3;}{struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_Absyn_Exp*e2=_T896;struct Cyc_Absyn_Exp*e3=_T895;
# 2512
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);
Cyc_Toc_exp_to_c(nv,e3);goto _LL7;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;}{struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_Absyn_Exp*e2=_T896;_T89B= e1;_T896= e2;goto _LL21;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;}_LL21: {struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_Absyn_Exp*e2=_T896;_T89B= e1;_T896= e2;goto _LL23;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;}_LL23: {struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_Absyn_Exp*e2=_T896;
# 2521
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);goto _LL7;}case 10: _T263= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T886;_T264= _T263->f3;if(_T264!=0)goto _TL250;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;}{struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_List_List*es=_T896;_T265= e1;_T266= _T265->topt;{
# 2525
void*e1_typ=_check_null(_T266);
did_inserted_checks= (_Bool)1;{
struct _tuple41*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL252;_T267= nv;_T268= _T267->ctxt;_T269= e1;{
# 2530
void*inst=Cyc_Toc_uninstantiate(_T268,_T269);
struct _tuple41*_T89C=f;_Bool _T89D;{struct _tuple41 _T89E=*_T89C;_T89D= _T89E.f2;}{_Bool is_c=_T89D;_T26A= nv;_T26B= _T26A->ctxt;_T26C= e1;_T26D= is_c;
Cyc_Toc_direct_callee_to_c(_T26B,_T26C,_T26D);_T26E= nv;_T26F= es;_T270= e1;_T271= _T270->topt;_T272= 
_check_null(_T271);Cyc_Toc_args_to_c(_T26E,_T26F,_T272);
if(inst==0)goto _TL254;_T273= e;_T274= nv;_T275= _T274->ctxt;_T276= e1;_T277= es;_T278= inst;_T279= e;_T27A= _T279->topt;_T27B= 
_check_null(_T27A);_T27C= Cyc_Toc_call_uninstantiated(_T275,_T276,_T277,_T278,_T27B);_T273->r= _T27C->r;goto _TL255;_TL254: _TL255:;}}goto _TL253;
# 2538
_TL252: Cyc_Toc_exp_to_c(nv,e1);_T27D= 
Cyc_Toc_do_null_check(e);if(!_T27D)goto _TL256;_T27E= e1;{struct Cyc_Absyn_Exp*_T89C[1];({__typeof__(
Cyc_Toc_deep_copy(e1))_T89D=Cyc_Toc_deep_copy(e1);_T89C[0]= _T89D;});_T280= Cyc_Toc__check_null_e;_T281= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),1);_T27F= Cyc_Toc_fncall_exp_dl(_T280,_T281);}_T27E->r= _T27F->r;goto _TL257;_TL256: _TL257: _T282= & Cyc_Toc_exp_to_c__fn;_T283= nv;_T284= (void*)_T283;_T285= es;
Cyc_List_iter_c(_T282,_T284,_T285);_T286= e;_T287= nv;_T288= _T287->ctxt;_T289= e1;_T28A= es;_T28B= 
Cyc_Toc_fn_type_of(e1_typ);_T28C= e;_T28D= _T28C->topt;_T28E= _check_null(_T28D);_T28F= Cyc_Toc_call_fn_value(_T288,_T289,_T28A,_T28B,_T28E);_T286->r= _T28F->r;_TL253: goto _LL7;}}}_TL250:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T290= _T89C->f3;{struct Cyc_Absyn_VarargCallInfo _T89D=*_T290;_T894= _T89D.num_varargs;_T893= _T89D.injectors;_T892= _T89D.vai;}}{struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_List_List*es=_T896;int num_varargs=_T894;struct Cyc_List_List*injectors=_T893;struct Cyc_Absyn_VarargInfo*vai=_T892;
# 2555
struct _tuple41*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL258;_T292= nv;_T293= _T292->ctxt;_T294= e1;_T291= Cyc_Toc_uninstantiate(_T293,_T294);goto _TL259;_TL258: _T291= 0;_TL259: {void*inst=_T291;struct _RegionHandle _T89C=_new_region(0U,"r");struct _RegionHandle*r=& _T89C;_push_region(r);_T295= nv;_T296= _T295->ctxt;{
# 2558
struct _tuple36 _T89D=Cyc_Toc_temp_var_and_exp(_T296);struct Cyc_Absyn_Exp*_T89E;struct _tuple1*_T89F;_T89F= _T89D.f0;_T89E= _T89D.f1;{struct _tuple1*argv=_T89F;struct Cyc_Absyn_Exp*argvexp=_T89E;_T297= 
Cyc_Absyn_signed_int_exp(num_varargs,0U);_T298= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*num_varargs_exp=Cyc_Absyn_set_type(_T297,_T298);_T299= nv;_T29A= _T299->ctxt;_T29B= vai;_T29C= _T29B->type;{
void*inst_cva_type=Cyc_Toc_typ_to_c(_T29A,_T29C);_T29D= nv;_T29E= _T29D->ctxt;_T29F= e1;{
void*cva_type=Cyc_Toc_c_vararg_type(_T29E,_T29F);
void*arr_type=Cyc_Absyn_array_type(cva_type,Cyc_Toc_mt_tq,num_varargs_exp,Cyc_Absyn_false_type,0U);
# 2564
int num_args=Cyc_List_length(es);
int num_normargs=num_args - num_varargs;
# 2568
struct Cyc_List_List*new_args=0;{
int i=0;_TL25D: if(i < num_normargs)goto _TL25B;else{goto _TL25C;}
_TL25B: _T2A0= nv;_T2A1= _check_null(es);_T2A2= _T2A1->hd;_T2A3= (struct Cyc_Absyn_Exp*)_T2A2;Cyc_Toc_exp_to_c(_T2A0,_T2A3);{struct Cyc_List_List*_T8A0=_cycalloc(sizeof(struct Cyc_List_List));_T2A5= es;_T2A6= _T2A5->hd;
_T8A0->hd= (struct Cyc_Absyn_Exp*)_T2A6;_T8A0->tl= new_args;_T2A4= (struct Cyc_List_List*)_T8A0;}new_args= _T2A4;
# 2569
i= i + 1;_T2A7= es;es= _T2A7->tl;goto _TL25D;_TL25C:;}{struct Cyc_List_List*_T8A0=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Exp*_T8A1[3];
# 2576
if(num_varargs!=0)goto _TL25E;_T2AA= Cyc_Absyn_uint_exp(0U,0U);goto _TL25F;_TL25E: _T2AA= argvexp;_TL25F: _T2AB= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T2AA,_T2AB))_T8A2=Cyc_Absyn_set_type(_T2AA,_T2AB);_T8A1[0]= _T8A2;});_T2AC= 
Cyc_Absyn_sizeoftype_exp(cva_type,0U);_T2AD= Cyc_Absyn_size_type;_T2AE= Cyc_Absyn_set_type(_T2AC,_T2AD);_T2AF= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T2AE,_T2AF))_T8A2=Cyc_Absyn_set_type(_T2AE,_T2AF);_T8A1[1]= _T8A2;});_T8A1[2]= num_varargs_exp;_T2B0= Cyc_Toc__tag_fat_e;_T2B1= _tag_fat(_T8A1,sizeof(struct Cyc_Absyn_Exp*),3);_T2A9= Cyc_Toc_fncall_exp_dl(_T2B0,_T2B1);}_T2B2= nv;_T2B3= _T2B2->ctxt;_T2B4= 
Cyc_Toc_fat_ptr_type(_T2B3);
# 2574
({__typeof__(Cyc_Absyn_set_type(_T2A9,_T2B4))_T8A1=Cyc_Absyn_set_type(_T2A9,_T2B4);_T8A0->hd= _T8A1;});
# 2579
_T8A0->tl= new_args;_T2A8= (struct Cyc_List_List*)_T8A0;}
# 2573
new_args= _T2A8;
# 2580
new_args= Cyc_List_imp_rev(new_args);_T2B5= e1;_T2B6= _T2B5->topt;{
# 2582
void*e1_typ=_check_null(_T2B6);
did_inserted_checks= (_Bool)1;{
struct Cyc_Absyn_Exp*call;
if(f==0)goto _TL260;{
struct _tuple41*_T8A0=f;_Bool _T8A1;{struct _tuple41 _T8A2=*_T8A0;_T8A1= _T8A2.f2;}{_Bool is_c=_T8A1;_T2B7= nv;_T2B8= _T2B7->ctxt;_T2B9= e1;_T2BA= is_c;
Cyc_Toc_direct_callee_to_c(_T2B8,_T2B9,_T2BA);
if(inst==0)goto _TL262;_T2BC= nv;_T2BD= _T2BC->ctxt;_T2BE= e1;_T2BF= new_args;_T2C0= inst;_T2C1= e;_T2C2= _T2C1->topt;_T2C3= 
_check_null(_T2C2);_T2BB= Cyc_Toc_call_uninstantiated(_T2BD,_T2BE,_T2BF,_T2C0,_T2C3);goto _TL263;_TL262: _T2C4= 
Cyc_Absyn_fncall_exp(e1,new_args,0U);_T2C5= e;_T2C6= _T2C5->topt;_T2C7= _check_null(_T2C6);_T2BB= Cyc_Absyn_set_type(_T2C4,_T2C7);_TL263:
# 2588
 call= _T2BB;}}goto _TL261;
# 2592
_TL260: Cyc_Toc_exp_to_c(nv,e1);_T2C8= 
Cyc_Toc_do_null_check(e);if(!_T2C8)goto _TL264;_T2C9= e1;{struct Cyc_Absyn_Exp*_T8A0[1];({__typeof__(
Cyc_Toc_deep_copy(e1))_T8A1=Cyc_Toc_deep_copy(e1);_T8A0[0]= _T8A1;});_T2CB= Cyc_Toc__check_null_e;_T2CC= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),1);_T2CA= Cyc_Toc_fncall_exp_dl(_T2CB,_T2CC);}_T2C9->r= _T2CA->r;goto _TL265;_TL264: _TL265: _T2CD= nv;_T2CE= _T2CD->ctxt;_T2CF= e1;_T2D0= new_args;_T2D1= 
Cyc_Toc_fn_type_of(e1_typ);_T2D2= e;_T2D3= _T2D2->topt;_T2D4= _check_null(_T2D3);call= Cyc_Toc_call_fn_value(_T2CE,_T2CF,_T2D0,_T2D1,_T2D4);_TL261:
# 2597
 if(num_varargs!=0)goto _TL266;_T2D5= e;_T2D6= call;
_T2D5->r= _T2D6->r;_npop_handler(0);goto _LL7;_TL266: {
# 2601
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(call,0U);_T2D7= vai;_T2D8= _T2D7->inject;
# 2604
if(!_T2D8)goto _TL268;{
struct Cyc_Absyn_Datatypedecl*tud;_T2D9= vai;_T2DA= _T2D9->type;_T2DB= 
Cyc_Tcutil_pointer_elt_type(_T2DA);{void*_T8A0=Cyc_Absyn_compress(_T2DB);struct Cyc_Absyn_Datatypedecl*_T8A1;_T2DC= (int*)_T8A0;_T2DD= *_T2DC;if(_T2DD!=0)goto _TL26A;_T2DE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8A0;_T2DF= _T2DE->f1;_T2E0= (int*)_T2DF;_T2E1= *_T2E0;if(_T2E1!=22)goto _TL26C;_T2E2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8A0;_T2E3= _T2E2->f1;_T2E4= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T2E3;_T2E5= _T2E4->f1;_T2E6= _T2E5.KnownDatatype;_T2E7= _T2E6.tag;if(_T2E7!=2)goto _TL26E;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8A2=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8A0;_T2E8= _T8A2->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T8A3=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T2E8;_T2E9= _T8A3->f1;_T2EA= _T2E9.KnownDatatype;_T2EB= _T2EA.val;{struct Cyc_Absyn_Datatypedecl*_T8A4=*_T2EB;_T8A1= _T8A4;}}}{struct Cyc_Absyn_Datatypedecl*x=_T8A1;
# 2608
tud= x;goto _LLA7;}_TL26E: goto _LLAA;_TL26C: goto _LLAA;_TL26A: _LLAA:{struct Cyc_Warn_String_Warn_Warg_struct _T8A2;_T8A2.tag= 0;
# 2611
({__typeof__(_tag_fat("unknown datatype in vararg with inject",sizeof(char),39U))_T8A3=_tag_fat("unknown datatype in vararg with inject",sizeof(char),39U);_T8A2.f1= _T8A3;});_T2EC= _T8A2;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A2=_T2EC;void*_T8A3[1];_T8A3[0]= & _T8A2;_T2ED= _tag_fat(_T8A3,sizeof(void*),1);Cyc_Toc_toc_impos(_T2ED);}_LLA7:;}_T2EF= num_varargs;{size_t _T8A0=(size_t)_T2EF;_T2F1= r;_T2F2= _check_times(_T8A0,sizeof(struct _tuple42));{struct _tuple42*_T8A1=_region_malloc(_T2F1,0U,_T2F2);{size_t _T8A2=_T8A0;size_t i;i= 0;_TL273: if(i < _T8A2)goto _TL271;else{goto _TL272;}_TL271: _T2F3= i;_T2F4= nv;_T2F5= _T2F4->ctxt;
# 2614
({__typeof__(Cyc_Toc_temp_var(_T2F5))_T8A3=Cyc_Toc_temp_var(_T2F5);_T8A1[_T2F3].f0= _T8A3;});_T2F6= i;_T8A1[_T2F6].f1= 0;i= i + 1;goto _TL273;_TL272:;}_T2F0= (struct _tuple42*)_T8A1;}_T2EE= 
# 2613
_tag_fat(_T2F0,sizeof(struct _tuple42),_T8A0);}{struct _fat_ptr vs=_T2EE;
# 2617
struct Cyc_List_List*is2=Cyc_List_rev(injectors);_T2F7= 
Cyc_List_length(es);{int i=_T2F7 - 1;{
struct Cyc_List_List*es2=es;_TL277: if(es2!=0)goto _TL275;else{goto _TL276;}
_TL275: _T2F8= es2;_T2F9= _T2F8->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T2F9;_T2FA= arg;_T2FB= _T2FA->topt;{
void*arg_type=_check_null(_T2FB);_T2FC= vs;_T2FD= i;_T2FE= (size_t)_T2FD;_T2FF= _check_fat_subscript(_T2FC,sizeof(struct _tuple42),_T2FE);_T300= (struct _tuple42*)_T2FF;_T301= *_T300;{
struct _tuple1*var=_T301.f0;_T302= 
_check_null(is2);_T303= _T302->hd;{struct Cyc_Absyn_Datatypefield*_T8A0=(struct Cyc_Absyn_Datatypefield*)_T303;struct Cyc_List_List*_T8A1;struct _tuple1*_T8A2;{struct Cyc_Absyn_Datatypefield _T8A3=*_T8A0;_T8A2= _T8A3.name;_T8A1= _T8A3.typs;}{struct _tuple1*qv=_T8A2;struct Cyc_List_List*tqts=_T8A1;_T304= nv;_T305= _T304->ctxt;_T306= qv;_T307= tud;_T308= _T307->name;{
struct _tuple1*tdn=Cyc_Toc_collapse_qvars(_T305,_T306,_T308);
struct Cyc_Absyn_AppType_Absyn_Type_struct*t;t= _cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T309= t;_T309->tag= 0;_T30A= t;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8A3=_cycalloc(sizeof(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct));_T8A3->tag= 24;({__typeof__(Cyc_Absyn_UnknownAggr(0U,tdn,0))_T8A4=Cyc_Absyn_UnknownAggr(0U,tdn,0);_T8A3->f1= _T8A4;});_T30B= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8A3;}_T30A->f1= (void*)_T30B;_T30C= t;_T30C->f2= 0;_T30D= vs;_T30E= _T30D.curr;_T30F= (struct _tuple42*)_T30E;_T310= i;_T311= (size_t)_T310;_T312= t;
# 2627
_T30F[_T311].f1= (void*)_T312;}}}}}}_T313= es2;
# 2619
es2= _T313->tl;_T314= is2;is2= _T314->tl;i= i + -1;goto _TL277;_TL276:;}{
# 2632
struct Cyc_List_List*array_args=0;{
int i=num_varargs - 1;_TL27B: if(i >= 0)goto _TL279;else{goto _TL27A;}
_TL279: _T315= vs;_T316= i;_T317= (size_t)_T316;_T318= _check_fat_subscript(_T315,sizeof(struct _tuple42),_T317);_T319= (struct _tuple42*)_T318;{struct _tuple42 _T8A0=*_T319;void*_T8A1;struct _tuple1*_T8A2;_T8A2= _T8A0.f0;_T8A1= _T8A0.f1;{struct _tuple1*v=_T8A2;void*t=_T8A1;_T31A= 
Cyc_Absyn_var_exp(v,0U);_T31B= _check_null(t);{struct Cyc_Absyn_Exp*e1=Cyc_Absyn_set_type(_T31A,_T31B);_T31C= 
Cyc_Absyn_address_exp(e1,0U);_T31D= Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq);{struct Cyc_Absyn_Exp*e2=Cyc_Absyn_set_type(_T31C,_T31D);{struct Cyc_List_List*_T8A3=_cycalloc(sizeof(struct Cyc_List_List));
_T8A3->hd= e2;_T8A3->tl= array_args;_T31E= (struct Cyc_List_List*)_T8A3;}array_args= _T31E;}}}}
# 2633
i= i + -1;goto _TL27B;_TL27A:;}_T31F= argv;_T320= arr_type;_T321= 
# 2639
Cyc_Absyn_array_exp(array_args,0U);_T322= arr_type;_T323= Cyc_Absyn_set_type(_T321,_T322);_T324= s;s= Cyc_Absyn_declare_stmt(_T31F,_T320,_T323,_T324,0U);
# 2641
es= Cyc_List_imp_rev(es);
injectors= Cyc_List_imp_rev(injectors);_T325= 
Cyc_List_length(es);{int i=_T325 - 1;
_TL27F: if(es!=0)goto _TL27D;else{goto _TL27E;}
_TL27D: _T326= es;_T327= _T326->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T327;_T328= arg;_T329= _T328->topt;{
void*arg_type=_check_null(_T329);_T32A= vs;_T32B= i;_T32C= (size_t)_T32B;_T32D= _check_fat_subscript(_T32A,sizeof(struct _tuple42),_T32C);_T32E= (struct _tuple42*)_T32D;_T32F= *_T32E;{
struct _tuple1*var=_T32F.f0;_T330= vs;_T331= _T330.curr;_T332= (struct _tuple42*)_T331;_T333= i;_T334= (size_t)_T333;_T335= _T332[_T334];_T336= _T335.f1;{
void*field_typ=_check_null(_T336);_T337= 
_check_null(injectors);_T338= _T337->hd;{struct Cyc_Absyn_Datatypefield*_T8A0=(struct Cyc_Absyn_Datatypefield*)_T338;struct Cyc_List_List*_T8A1;struct _tuple1*_T8A2;{struct Cyc_Absyn_Datatypefield _T8A3=*_T8A0;_T8A2= _T8A3.name;_T8A1= _T8A3.typs;}{struct _tuple1*qv=_T8A2;struct Cyc_List_List*tqts=_T8A1;
Cyc_Toc_exp_to_c(nv,arg);_T339= nv;_T33A= _T339->ctxt;_T33B= 
_check_null(_T33A);_T33C= _T33B->sess;_T33D= field_typ;_T33E= Cyc_Toc_is_void_star_or_boxed_tvar(_T33C,_T33D);if(!_T33E)goto _TL280;_T33F= field_typ;_T340= arg;_T341= _T340->topt;_T342= 
_check_null(_T341);_T343= arg;arg= Cyc_Toc_erasure_cast(_T33F,_T342,_T343);goto _TL281;_TL280: _TL281: _T344= nv;_T345= _T344->ctxt;_T346= qv;_T347= tud;_T348= _T347->name;{
# 2654
struct _tuple1*tdn=Cyc_Toc_collapse_qvars(_T345,_T346,_T348);{void*_T8A3[2];_T34A= Cyc_Toc_tag_sp;_T34B= 
# 2656
Cyc_Toc_datatype_tag(tud,qv);_T34C= Cyc_Toc_make_field(_T34A,_T34B);_T8A3[0]= (void*)_T34C;_T34D= Cyc_Absyn_fieldname(1);_T34E= arg;_T34F= Cyc_Toc_make_field(_T34D,_T34E);_T8A3[1]= (void*)_T34F;_T350= _tag_fat(_T8A3,sizeof(void*),2);_T349= Cyc_List_list(_T350);}{
# 2655
struct Cyc_List_List*dles=_T349;_T351= var;_T352= 
# 2658
Cyc_Absyn_strctq(tdn);{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T8A3=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T8A3->tag= 28;
_T8A3->f1= tdn;_T8A3->f2= 0;_T8A3->f3= dles;_T8A3->f4= 0;_T353= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T8A3;}_T354= (void*)_T353;_T355= Cyc_Absyn_new_exp(_T354,0U);_T356= field_typ;_T357= Cyc_Absyn_set_type(_T355,_T356);_T358= s;
# 2657
s= Cyc_Absyn_declare_stmt(_T351,_T352,_T357,_T358,0U);}}}}}}}}_T359= es;
# 2644
es= _T359->tl;_T35A= injectors;injectors= _T35A->tl;i= i + -1;goto _TL27F;_TL27E:;}}}}}goto _TL269;
# 2664
_TL268:{struct Cyc_List_List*array_args=0;
_TL285: if(es!=0)goto _TL283;else{goto _TL284;}
_TL283: _T35B= nv;_T35C= es;_T35D= _T35C->hd;_T35E= (struct Cyc_Absyn_Exp*)_T35D;Cyc_Toc_exp_to_c(_T35B,_T35E);{struct Cyc_List_List*_T8A0=_cycalloc(sizeof(struct Cyc_List_List));_T360= cva_type;_T361= inst_cva_type;_T362= es;_T363= _T362->hd;_T364= (struct Cyc_Absyn_Exp*)_T363;
({__typeof__(Cyc_Toc_erasure_cast(_T360,_T361,_T364))_T8A1=Cyc_Toc_erasure_cast(_T360,_T361,_T364);_T8A0->hd= _T8A1;});_T8A0->tl= array_args;_T35F= (struct Cyc_List_List*)_T8A0;}array_args= _T35F;_T365= es;
# 2665
es= _T365->tl;goto _TL285;_TL284: _T366= 
# 2669
Cyc_List_imp_rev(array_args);_T367= Cyc_Absyn_array_exp(_T366,0U);_T368= arr_type;{struct Cyc_Absyn_Exp*init=Cyc_Absyn_set_type(_T367,_T368);
s= Cyc_Absyn_declare_stmt(argv,arr_type,init,s,0U);}}_TL269: _T369= e;
# 2672
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T8A0=Cyc_Toc_stmt_exp_r(s);_T369->r= _T8A0;});}}}}}}}}_npop_handler(0);goto _LL7;_pop_region();}};case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T89A= _T89C->f2;}{struct Cyc_Absyn_Exp*e1=_T89B;_Bool b=_T89A;
# 2677
Cyc_Toc_exp_to_c(nv,e1);_T36B= b;
if(!_T36B)goto _TL286;_T36A= Cyc_Toc__rethrow_e;goto _TL287;_TL286: _T36A= Cyc_Toc__throw_e;_TL287: {struct Cyc_Absyn_Exp*fn_e=_T36A;_T36C= nv;_T36D= _T36C->ctxt;_T36E= old_typ;{
void*ctype=Cyc_Toc_typ_to_c(_T36D,_T36E);_T36F= e;_T370= ctype;{struct Cyc_Absyn_Exp*_T89C[1];_T89C[0]= e1;_T372= fn_e;_T373= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),1);_T371= Cyc_Toc_fncall_exp_dl(_T372,_T373);}_T374= ctype;_T375= 
Cyc_Absyn_set_type(_T371,_T374);_T376= Cyc_Toc_array_to_ptr_cast(_T370,_T375,0U);_T36F->r= _T376->r;goto _LL7;}}}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;}{struct Cyc_Absyn_Exp*e1=_T89B;
# 2683
Cyc_Toc_exp_to_c(nv,e1);_T377= e;_T378= e1;
*_T377= *_T378;goto _LL7;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;}{struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_List_List*ts=_T896;
# 2687
Cyc_Toc_exp_to_c(nv,e1);_T379= nv;_T37A= _T379->ctxt;_T37B= old_typ;{
# 2696
void*tc=Cyc_Toc_typ_to_c(_T37A,_T37B);_T37C= nv;_T37D= _T37C->ctxt;_T37E= e1;_T37F= _T37E->topt;_T380= 
_check_null(_T37F);{void*tc1=Cyc_Toc_typ_to_c(_T37D,_T380);_T381= 
Cyc_Tcutil_typecmp(tc,tc1);if(_T381==0)goto _TL288;_T382= nv;_T383= _T382->ctxt;{
# 2708
struct _tuple36 _T89C=Cyc_Toc_temp_var_and_exp(_T383);struct Cyc_Absyn_Exp*_T89D;struct _tuple1*_T89E;_T89E= _T89C.f0;_T89D= _T89C.f1;{struct _tuple1*temp=_T89E;struct Cyc_Absyn_Exp*temp_exp=_T89D;_T384= e;_T385= temp;_T386= tc;_T387= 
Cyc_Toc_array_to_ptr_cast(tc,e1,0U);_T388= temp_exp;_T389= e;_T38A= _T389->loc;_T38B= 
Cyc_Absyn_exp_stmt(_T388,_T38A);_T38C= e;_T38D= _T38C->loc;_T38E= 
# 2709
Cyc_Absyn_declare_stmt(_T385,_T386,_T387,_T38B,_T38D);({__typeof__(Cyc_Toc_stmt_exp_r(_T38E))_T89F=Cyc_Toc_stmt_exp_r(_T38E);_T384->r= _T89F;});}}goto _TL289;_TL288: _TL289: goto _LL7;}}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T886;_T38F= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T886;_T390= & _T38F->f1;_T89B= (void**)_T390;_T896= _T89C->f2;_T89A= _T89C->f3;_T891= _T89C->f4;}{void**t=_T89B;struct Cyc_Absyn_Exp*e1=_T896;_Bool user_inserted=_T89A;enum Cyc_Absyn_Coercion coercion=_T891;_T391= e1;_T392= _T391->topt;{
# 2714
void*old_t2=_check_null(_T392);_T393= nv;_T394= _T393->ctxt;_T395= old_t2;{
void*old_t2_c=Cyc_Toc_typ_to_c(_T394,_T395);_T396= t;{
void*new_typ=*_T396;_T397= nv;_T398= _T397->ctxt;_T399= new_typ;{
void*new_typ_c=Cyc_Toc_typ_to_c(_T398,_T399);_T39A= t;
*_T39A= new_typ_c;
Cyc_Toc_exp_to_c(nv,e1);{struct _tuple15 _T89C;
# 2721
({__typeof__(Cyc_Absyn_compress(old_t2))_T89D=Cyc_Absyn_compress(old_t2);_T89C.f0= _T89D;});({__typeof__(Cyc_Absyn_compress(new_typ))_T89D=Cyc_Absyn_compress(new_typ);_T89C.f1= _T89D;});_T39B= _T89C;}{struct _tuple15 _T89C=_T39B;struct Cyc_Absyn_PtrInfo _T89D;struct Cyc_Absyn_PtrInfo _T89E;_T39C= _T89C.f0;_T39D= (int*)_T39C;_T39E= *_T39D;if(_T39E!=4)goto _TL28A;_T39F= _T89C.f1;_T3A0= (int*)_T39F;_T3A1= *_T3A0;switch(_T3A1){case 4: _T3A2= _T89C.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T89F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3A2;_T89E= _T89F->f1;}_T3A3= _T89C.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T89F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T3A3;_T89D= _T89F->f1;}{struct Cyc_Absyn_PtrInfo p1=_T89E;struct Cyc_Absyn_PtrInfo p2=_T89D;_T3A4= nv;_T3A5= _T3A4->ctxt;_T3A6= 
# 2723
_check_null(_T3A5);_T3A7= _T3A6->sess;_T3A8= Cyc_Absyn_bounds_one();_T3A9= p1;_T3AA= _T3A9.ptr_atts;_T3AB= _T3AA.bounds;_T3AC= (_Bool)1;{struct Cyc_Absyn_Exp*b1=Cyc_Tcutil_get_bounds_exp_constrain(_T3A7,_T3A8,_T3AB,_T3AC);_T3AD= nv;_T3AE= _T3AD->ctxt;_T3AF= 
_check_null(_T3AE);_T3B0= _T3AF->sess;_T3B1= Cyc_Absyn_bounds_one();_T3B2= p2;_T3B3= _T3B2.ptr_atts;_T3B4= _T3B3.bounds;_T3B5= (_Bool)1;{struct Cyc_Absyn_Exp*b2=Cyc_Tcutil_get_bounds_exp_constrain(_T3B0,_T3B1,_T3B4,_T3B5);_T3B6= nv;_T3B7= _T3B6->ctxt;_T3B8= 
_check_null(_T3B7);_T3B9= _T3B8->sess;_T3BA= (_Bool)0;_T3BB= p1;_T3BC= _T3BB.ptr_atts;_T3BD= _T3BC.zero_term;{_Bool zt1=Cyc_Tcutil_force_type2bool(_T3B9,_T3BA,_T3BD);_T3BE= nv;_T3BF= _T3BE->ctxt;_T3C0= 
_check_null(_T3BF);_T3C1= _T3C0->sess;_T3C2= (_Bool)0;_T3C3= p2;_T3C4= _T3C3.ptr_atts;_T3C5= _T3C4.zero_term;{_Bool zt2=Cyc_Tcutil_force_type2bool(_T3C1,_T3C2,_T3C5);{struct _tuple43 _T89F;
_T89F.f0= b1;_T89F.f1= b2;_T3C6= _T89F;}{struct _tuple43 _T89F=_T3C6;_T3C7= _T89F.f0;if(_T3C7==0)goto _TL28D;_T3C8= _T89F.f1;if(_T3C8==0)goto _TL28F;
# 2731
did_inserted_checks= (_Bool)1;_T3C9= 
Cyc_Toc_do_null_check(e);if(!_T3C9)goto _TL291;_T3CA= e;{struct Cyc_Absyn_Exp*_T8A0[1];_T8A0[0]= e1;_T3CC= Cyc_Toc__check_null_e;_T3CD= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),1);_T3CB= Cyc_Toc_fncall_exp_dl(_T3CC,_T3CD);}
_T3CA->r= _T3CB->r;goto _TL292;
_TL291: _T3CE= nv;_T3CF= _T3CE->ctxt;_T3D0= _check_null(_T3CF);_T3D1= _T3D0->sess;_T3D2= old_t2_c;_T3D3= new_typ_c;_T3D4= Cyc_Unify_unify(_T3D1,_T3D2,_T3D3);if(!_T3D4)goto _TL293;_T3D5= e;_T3D6= e1;
*_T3D5= *_T3D6;goto _TL294;_TL293: _TL294: _TL292: goto _LLBF;_TL28F:{
# 2742
struct Cyc_Absyn_Exp*e2=_check_null(b1);_T3D7= nv;_T3D8= _T3D7->ctxt;_T3D9= 
_check_null(_T3D8);_T3DA= _T3D9->sess;_T3DB= e2;{struct _tuple16 _T8A0=Cyc_Evexp_eval_const_uint_exp(_T3DA,_T3DB);_Bool _T8A1;unsigned _T8A2;_T8A2= _T8A0.f0;_T8A1= _T8A0.f1;{unsigned i=_T8A2;_Bool valid=_T8A1;_T3DC= 
Cyc_Toc_is_toplevel(nv);if(!_T3DC)goto _TL295;_T3DD= zt1;
# 2748
if(!_T3DD)goto _TL297;_T3DE= p2;_T3DF= _T3DE.elt_tq;_T3E0= _T3DF.real_const;if(_T3E0)goto _TL297;else{goto _TL299;}_TL299: _T3E1= zt2;if(_T3E1)goto _TL297;else{goto _TL29A;}
_TL29A: _T3E2= e2;_T3E3= Cyc_Absyn_uint_exp(1U,0U);_T3E4= Cyc_Absyn_uint_type;_T3E5= Cyc_Absyn_set_type(_T3E3,_T3E4);_T3E6= Cyc_Absyn_prim2_exp(2U,_T3E2,_T3E5,0U);_T3E7= e2;_T3E8= _T3E7->topt;_T3E9= 
_check_null(_T3E8);
# 2749
e2= Cyc_Absyn_set_type(_T3E6,_T3E9);goto _TL298;_TL297: _TL298: _T3EA= e;_T3EB= nv;_T3EC= _T3EB->ctxt;_T3ED= old_t2;_T3EE= e2;_T3EF= e1;_T3F0= 
# 2751
Cyc_Toc_make_toplevel_dyn_arr(_T3EC,_T3ED,_T3EE,_T3EF);_T3EA->r= _T3F0->r;goto _TL296;
_TL295: _T3F1= zt1;if(!_T3F1)goto _TL29B;_T3F2= nv;_T3F3= _T3F2->ctxt;{
# 2758
struct _tuple36 _T8A3=Cyc_Toc_temp_var_and_exp(_T3F3);struct Cyc_Absyn_Exp*_T8A4;struct _tuple1*_T8A5;_T8A5= _T8A3.f0;_T8A4= _T8A3.f1;{struct _tuple1*x=_T8A5;struct Cyc_Absyn_Exp*x_exp=_T8A4;_T3F4= x_exp;_T3F5= nv;_T3F6= _T3F5->ctxt;_T3F7= old_t2;_T3F8= 
Cyc_Toc_typ_to_c(_T3F6,_T3F7);Cyc_Absyn_set_type(_T3F4,_T3F8);{
struct Cyc_Absyn_Exp*arg3;_T3F9= e1;{
# 2763
void*_T8A6=_T3F9->r;struct Cyc_Absyn_Vardecl*_T8A7;_T3FA= (int*)_T8A6;_T3FB= *_T3FA;switch(_T3FB){case 0: _T3FC= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T8A6;_T3FD= _T3FC->f1;_T3FE= _T3FD.Wstring_c;_T3FF= _T3FE.tag;switch(_T3FF){case 10:
# 2765
 arg3= e2;goto _LLCE;case 11:
# 2768
 arg3= e2;goto _LLCE;default: goto _LLD7;};case 1: _T400= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T8A6;_T401= _T400->f1;_T402= (int*)_T401;_T403= *_T402;switch(_T403){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T8A8=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T8A6;_T404= _T8A8->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T8A9=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T404;_T8A7= _T8A9->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T8A7;_T8A7= vd;goto _LLD6;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T8A8=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T8A6;_T405= _T8A8->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T8A9=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T405;_T8A7= _T8A9->f1;}}_LLD6: {struct Cyc_Absyn_Vardecl*vd=_T8A7;_T406= vd;_T407= _T406->type;_T408= 
# 2773
Cyc_Tcutil_is_array_type(_T407);if(_T408)goto _TL2A0;else{goto _TL2A2;}
_TL2A2: goto _LLD8;_TL2A0:
 arg3= e2;goto _LLCE;}default: goto _LLD7;};default: _LLD7: _LLD8: _T409= nv;_T40A= _T409->ctxt;_T40B= 
# 2780
Cyc_Toc_void_star_type(_T40A);_T40C= x_exp;x_exp= Cyc_Toc_cast_it(_T40B,_T40C);_T40D= valid;
if(!_T40D)goto _TL2A3;if(i==1U)goto _TL2A3;
arg3= e2;goto _TL2A4;
_TL2A3: _T40E= Cyc_Toc_isCharStar(e1);if(!_T40E)goto _TL2A5;{struct Cyc_Absyn_Exp*_T8A8[2];
_T8A8[0]= x_exp;_T8A8[1]= e2;_T410= Cyc_Toc__get_zero_arr_size_char_e;_T411= _tag_fat(_T8A8,sizeof(struct Cyc_Absyn_Exp*),2);_T40F= Cyc_Toc_fncall_exp_dl(_T410,_T411);}arg3= _T40F;goto _TL2A6;
# 2786
_TL2A5:{struct Cyc_Absyn_Exp*_T8A8[3];_T413= nv;_T414= _T413->ctxt;_T415= old_t2;_T416= 
# 2788
Cyc_Toc_typ_to_c(_T414,_T415);_T417= Cyc_Tcutil_pointer_elt_type(_T416);_T418= Cyc_Absyn_sizeoftype_exp(_T417,0U);_T419= Cyc_Absyn_size_type;_T41A= Cyc_Absyn_set_type(_T418,_T419);_T41B= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T41A,_T41B))_T8A9=Cyc_Absyn_set_type(_T41A,_T41B);_T8A8[0]= _T8A9;});
# 2790
_T8A8[1]= x_exp;_T8A8[2]= e2;_T41C= Cyc_Toc__get_zero_arr_size_other_e;_T41D= _tag_fat(_T8A8,sizeof(struct Cyc_Absyn_Exp*),3);_T412= Cyc_Toc_fncall_exp_dl(_T41C,_T41D);}
# 2786
arg3= _T412;_TL2A6: _TL2A4: _T41E= arg3;
# 2791
_T41E->topt= Cyc_Absyn_uint_type;goto _LLCE;}_LLCE:;}_T41F= arg3!=e2;{
# 2796
_Bool use_temp=(_Bool)_T41F;_T420= zt2;
if(_T420)goto _TL2A7;else{goto _TL2A9;}_TL2A9: _T421= p2;_T422= _T421.elt_tq;_T423= _T422.real_const;if(_T423)goto _TL2A7;else{goto _TL2AA;}
_TL2AA: _T424= arg3;_T425= Cyc_Absyn_uint_exp(1U,0U);_T426= Cyc_Absyn_uint_type;_T427= Cyc_Absyn_set_type(_T425,_T426);_T428= Cyc_Absyn_prim2_exp(2U,_T424,_T427,0U);_T429= arg3;_T42A= _T429->topt;_T42B= 
_check_null(_T42A);
# 2798
arg3= Cyc_Absyn_set_type(_T428,_T42B);goto _TL2A8;_TL2A7: _TL2A8: _T42C= nv;_T42D= _T42C->ctxt;_T42E= p1;_T42F= _T42E.elt_type;_T430= 
# 2800
Cyc_Toc_typ_to_c(_T42D,_T42F);_T431= Cyc_Absyn_sizeoftype_exp(_T430,0U);_T432= Cyc_Absyn_size_type;_T433= Cyc_Absyn_set_type(_T431,_T432);_T434= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*arg2=Cyc_Absyn_set_type(_T433,_T434);_T435= use_temp;
if(!_T435)goto _TL2AB;{struct Cyc_Absyn_Exp*_T8A6[3];
_T8A6[0]= x_exp;_T8A6[1]= arg2;_T8A6[2]= arg3;_T437= Cyc_Toc__tag_fat_e;_T438= _tag_fat(_T8A6,sizeof(struct Cyc_Absyn_Exp*),3);_T436= Cyc_Toc_fncall_exp_dl(_T437,_T438);}{struct Cyc_Absyn_Exp*tg_exp=_T436;_T439= tg_exp;_T43A= nv;_T43B= _T43A->ctxt;
({__typeof__(Cyc_Toc_fat_ptr_type(_T43B))_T8A6=Cyc_Toc_fat_ptr_type(_T43B);_T439->topt= _T8A6;});{
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(tg_exp,0U);_T43C= x;_T43D= nv;_T43E= _T43D->ctxt;_T43F= old_t2;_T440= 
Cyc_Toc_typ_to_c(_T43E,_T43F);_T441= e1;_T442= s;s= Cyc_Absyn_declare_stmt(_T43C,_T440,_T441,_T442,0U);_T443= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T8A6=Cyc_Toc_stmt_exp_r(s);_T443->r= _T8A6;});}}goto _TL2AC;
# 2808
_TL2AB: _T444= e;{struct Cyc_Absyn_Exp*_T8A6[3];_T8A6[0]= e1;_T8A6[1]= arg2;_T8A6[2]= arg3;_T446= Cyc_Toc__tag_fat_e;_T447= _tag_fat(_T8A6,sizeof(struct Cyc_Absyn_Exp*),3);_T445= Cyc_Toc_fncall_exp_r(_T446,_T447);}_T444->r= _T445;_TL2AC:;}}}}}goto _TL29C;
# 2811
_TL29B: _T448= e;{struct Cyc_Absyn_Exp*_T8A3[3];_T8A3[0]= e1;_T44A= nv;_T44B= _T44A->ctxt;_T44C= p1;_T44D= _T44C.elt_type;_T44E= 
Cyc_Toc_typ_to_c(_T44B,_T44D);_T44F= Cyc_Absyn_sizeoftype_exp(_T44E,0U);_T450= Cyc_Absyn_size_type;_T451= Cyc_Absyn_set_type(_T44F,_T450);_T452= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T451,_T452))_T8A4=Cyc_Absyn_set_type(_T451,_T452);_T8A3[1]= _T8A4;});
_T8A3[2]= e2;_T453= Cyc_Toc__tag_fat_e;_T454= _tag_fat(_T8A3,sizeof(struct Cyc_Absyn_Exp*),3);_T449= Cyc_Toc_fncall_exp_r(_T453,_T454);}
# 2811
_T448->r= _T449;_TL29C: _TL296: goto _LLBF;}}}_TL28D: _T455= _T89F.f1;if(_T455==0)goto _TL2AD;{
# 2825
struct Cyc_Absyn_Exp*new_e2=_check_null(b2);_T456= zt1;
if(!_T456)goto _TL2AF;_T457= zt2;if(_T457)goto _TL2AF;else{goto _TL2B1;}
_TL2B1: _T458= b2;_T459= Cyc_Absyn_uint_exp(1U,0U);_T45A= Cyc_Absyn_uint_type;_T45B= Cyc_Absyn_set_type(_T459,_T45A);_T45C= Cyc_Absyn_add_exp(_T458,_T45B,0U);_T45D= Cyc_Absyn_size_type;new_e2= Cyc_Absyn_set_type(_T45C,_T45D);goto _TL2B0;_TL2AF: _TL2B0: {
struct Cyc_Absyn_Exp*ptr_exp=e1;_T45E= p1;_T45F= _T45E.ptr_atts;_T460= _T45F.aqual;_T461= (_Bool)0;_T462= 
# 2835
Cyc_Tcutil_is_noalias_qual(_T460,_T461);if(!_T462)goto _TL2B2;_T463= p1;_T464= _T463.ptr_atts;_T465= _T464.aqual;_T466= (_Bool)1;_T467= 
# 2837
Cyc_Tcutil_is_noalias_qual(_T465,_T466);
# 2835
if(_T467)goto _TL2B2;else{goto _TL2B4;}
# 2839
_TL2B4:{struct Cyc_Absyn_Exp*_T8A0[1];_T8A0[0]= ptr_exp;_T469= Cyc_Toc__check_fat_at_base_e;_T46A= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),1);_T468= Cyc_Toc_fncall_exp_dl(_T469,_T46A);}_T46B= nv;_T46C= _T46B->ctxt;_T46D= Cyc_Toc_fat_ptr_type(_T46C);ptr_exp= Cyc_Absyn_set_type(_T468,_T46D);goto _TL2B3;_TL2B2: _TL2B3: _T46E= e;{
# 2841
void*_T8A0=_T46E->annot;_T46F= (char**)_T8A0;_T470= *_T46F;_T471= Cyc_InsertChecks_FatBound;if(_T470!=_T471)goto _TL2B5;goto _LLDD;_TL2B5: _T472= (char**)_T8A0;_T473= *_T472;_T474= Cyc_InsertChecks_NullAndFatBound;if(_T473!=_T474)goto _TL2B7;_LLDD:{struct Cyc_Absyn_Exp*_T8A1[3];
# 2849
_T8A1[0]= ptr_exp;_T476= nv;_T477= _T476->ctxt;_T478= p1;_T479= _T478.elt_type;_T47A= 
Cyc_Toc_typ_to_c(_T477,_T479);_T47B= Cyc_Absyn_sizeoftype_exp(_T47A,0U);_T47C= Cyc_Absyn_size_type;_T47D= Cyc_Absyn_set_type(_T47B,_T47C);_T47E= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T47D,_T47E))_T8A2=Cyc_Absyn_set_type(_T47D,_T47E);_T8A1[1]= _T8A2;});
_T8A1[2]= new_e2;_T47F= Cyc_Toc__untag_fat_ptr_check_bound_e;_T480= _tag_fat(_T8A1,sizeof(struct Cyc_Absyn_Exp*),3);_T475= Cyc_Toc_fncall_exp_dl(_T47F,_T480);}_T481= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);
# 2848
ptr_exp= Cyc_Absyn_set_type(_T475,_T481);goto _LLD9;_TL2B7:{struct Cyc_Absyn_Exp*_T8A1[3];
# 2856
_T8A1[0]= ptr_exp;_T483= nv;_T484= _T483->ctxt;_T485= p1;_T486= _T485.elt_type;_T487= 
Cyc_Toc_typ_to_c(_T484,_T486);_T488= Cyc_Absyn_sizeoftype_exp(_T487,0U);_T489= Cyc_Absyn_size_type;_T48A= Cyc_Absyn_set_type(_T488,_T489);_T48B= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T48A,_T48B))_T8A2=Cyc_Absyn_set_type(_T48A,_T48B);_T8A1[1]= _T8A2;});
_T8A1[2]= new_e2;_T48C= Cyc_Toc__untag_fat_ptr_e;_T48D= _tag_fat(_T8A1,sizeof(struct Cyc_Absyn_Exp*),3);_T482= Cyc_Toc_fncall_exp_dl(_T48C,_T48D);}_T48E= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);
# 2855
ptr_exp= Cyc_Absyn_set_type(_T482,_T48E);goto _LLD9;_LLD9:;}
# 2862
did_inserted_checks= (_Bool)1;_T48F= 
Cyc_Toc_do_null_check(e);if(!_T48F)goto _TL2B9;_T490= ptr_exp;{struct Cyc_Absyn_Exp*_T8A0[1];({__typeof__(
Cyc_Toc_deep_copy(ptr_exp))_T8A1=Cyc_Toc_deep_copy(ptr_exp);_T8A0[0]= _T8A1;});_T492= Cyc_Toc__check_null_e;_T493= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),1);_T491= Cyc_Toc_fncall_exp_r(_T492,_T493);}_T490->r= _T491;goto _TL2BA;_TL2B9: _TL2BA: _T494= e;_T495= t;_T496= *_T495;_T497= ptr_exp;
({__typeof__(Cyc_Toc_cast_it_r(_T496,_T497))_T8A0=Cyc_Toc_cast_it_r(_T496,_T497);_T494->r= _T8A0;});goto _LLBF;}}_TL2AD: _T498= zt1;
# 2870
if(!_T498)goto _TL2BB;_T499= zt2;if(_T499)goto _TL2BB;else{goto _TL2BD;}_TL2BD: _T49A= p2;_T49B= _T49A.elt_tq;_T49C= _T49B.real_const;if(_T49C)goto _TL2BB;else{goto _TL2BE;}
_TL2BE: _T49D= Cyc_Toc_is_toplevel(nv);if(!_T49D)goto _TL2BF;_T49E= 
# 2874
_tag_fat("can't coerce a ZEROTERM to a non-const NOZEROTERM pointer at toplevel",sizeof(char),70U);Cyc_Toc_unimp(_T49E);goto _TL2C0;_TL2BF: _TL2C0: _T49F= e;{struct Cyc_Absyn_Exp*_T8A0[3];
_T8A0[0]= e1;_T4A1= nv;_T4A2= _T4A1->ctxt;_T4A3= p1;_T4A4= _T4A3.elt_type;_T4A5= 
Cyc_Toc_typ_to_c(_T4A2,_T4A4);_T4A6= Cyc_Absyn_sizeoftype_exp(_T4A5,0U);_T4A7= Cyc_Absyn_size_type;_T4A8= Cyc_Absyn_set_type(_T4A6,_T4A7);_T4A9= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4A8,_T4A9))_T8A1=Cyc_Absyn_set_type(_T4A8,_T4A9);_T8A0[1]= _T8A1;});_T4AA= 
Cyc_Absyn_uint_exp(1U,0U);_T4AB= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4AA,_T4AB))_T8A1=Cyc_Absyn_set_type(_T4AA,_T4AB);_T8A0[2]= _T8A1;});_T4AC= Cyc_Toc__fat_ptr_decrease_size_e;_T4AD= _tag_fat(_T8A0,sizeof(struct Cyc_Absyn_Exp*),3);_T4A0= Cyc_Toc_fncall_exp_r(_T4AC,_T4AD);}
# 2875
_T49F->r= _T4A0;goto _TL2BC;_TL2BB: _TL2BC: goto _LLBF;_LLBF:;}goto _LLB8;}}}}}case 0: _T4AE= _T89C.f1;_T4AF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4AE;_T4B0= _T4AF->f1;_T4B1= (int*)_T4B0;_T4B2= *_T4B1;if(_T4B2!=1)goto _TL2C1;_T4B3= _T89C.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T89F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4B3;_T89E= _T89F->f1;}{struct Cyc_Absyn_PtrInfo p1=_T89E;_T4B4= nv;_T4B5= _T4B4->ctxt;_T4B6= 
# 2884
_check_null(_T4B5);_T4B7= _T4B6->sess;_T4B8= Cyc_Absyn_bounds_one();_T4B9= p1;_T4BA= _T4B9.ptr_atts;_T4BB= _T4BA.bounds;_T4BC= (_Bool)1;{
# 2883
struct Cyc_Absyn_Exp*_T89F=
Cyc_Tcutil_get_bounds_exp_constrain(_T4B7,_T4B8,_T4BB,_T4BC);if(_T89F!=0)goto _TL2C3;_T4BD= e1;_T4BE= 
# 2886
Cyc_Toc_deep_copy(e1);_T4BF= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_T4BE,_T4BF))_T8A0=Cyc_Toc_aggrmember_exp_r(_T4BE,_T4BF);_T4BD->r= _T8A0;});_T4C0= e1;
({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq))_T8A0=Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T4C0->topt= _T8A0;});goto _LLE0;_TL2C3: goto _LLE0;_LLE0:;}goto _LLB8;}_TL2C1: goto _LLBD;default: goto _LLBD;}goto _TL28B;_TL28A: _LLBD: _T4C1= nv;_T4C2= _T4C1->ctxt;_T4C3= 
# 2894
_check_null(_T4C2);_T4C4= _T4C3->sess;_T4C5= old_t2_c;_T4C6= new_typ_c;_T4C7= Cyc_Unify_unify(_T4C4,_T4C5,_T4C6);if(!_T4C7)goto _TL2C5;_T4C8= e;_T4C9= e1;
*_T4C8= *_T4C9;goto _TL2C6;
# 2898
_TL2C5: _T4CA= nv;_T4CB= _T4CA->ctxt;_T4CC= _check_null(_T4CB);_T4CD= _T4CC->sess;_T4CE= old_t2;_T4CF= Cyc_Toc_is_boxed_tvar(_T4CD,_T4CE);_T4D0= (int)_T4CF;_T4D1= nv;_T4D2= _T4D1->ctxt;_T4D3= _check_null(_T4D2);_T4D4= _T4D3->sess;_T4D5= new_typ;_T4D6= Cyc_Toc_is_boxed_tvar(_T4D4,_T4D5);_T4D7= (int)_T4D6;if(_T4D0==_T4D7)goto _TL2C7;_T4D8= e;_T4D9= 
Cyc_Toc_erasure_cast(new_typ_c,old_t2_c,e1);_T4D8->r= _T4D9->r;goto _TL2C8;_TL2C7: _TL2C8: _TL2C6: goto _LLB8;_TL28B: _LLB8:;}goto _LL7;}}}}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;}{struct Cyc_Absyn_Exp*e1=_T89B;
# 2906
struct _tuple41*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL2C9;_T4DA= e;_T4DB= nv;_T4DC= _T4DB->ctxt;_T4DD= f;_T4DE= e1;_T4DF= _T4DE->topt;_T4E0= 
_check_null(_T4DF);_T4E1= Cyc_Toc_fn_type_of(_T4E0);_T4E2= Cyc_Toc_fn_value(_T4DC,_T4DD,_T4E1);_T4DA->r= _T4E2->r;goto _LL7;_TL2C9: _T4E3= nv;_T4E4= (_Bool)1;
# 2911
Cyc_Toc_set_lhs(_T4E3,_T4E4);
Cyc_Toc_exp_to_c(nv,e1);_T4E5= nv;_T4E6= (_Bool)0;
Cyc_Toc_set_lhs(_T4E5,_T4E6);_T4E7= 
Cyc_Absyn_is_lvalue(e1);if(_T4E7)goto _TL2CB;else{goto _TL2CD;}
_TL2CD: _T4E8= e1;_T4E9= & Cyc_Toc_address_lvalue__fn;_T4EA= (_Bool)1;_T4EB= (intptr_t)_T4EA;_T4EC= (void*)_T4EB;Cyc_Toc_lvalue_assign(_T4E8,0,_T4E9,_T4EC);_T4ED= e;_T4EE= nv;_T4EF= _T4EE->ctxt;_T4F0= old_typ;_T4F1= 
# 2917
Cyc_Toc_typ_to_c(_T4EF,_T4F0);_T4F2= e1;({__typeof__(Cyc_Toc_cast_it_r(_T4F1,_T4F2))_T89C=Cyc_Toc_cast_it_r(_T4F1,_T4F2);_T4ED->r= _T89C;});goto _TL2CC;
_TL2CB: _T4F3= & Cyc_Kinds_ak;_T4F4= (struct Cyc_Absyn_Kind*)_T4F3;_T4F5= nv;_T4F6= _T4F5->ctxt;_T4F7= _check_null(_T4F6);_T4F8= _T4F7->sess;_T4F9= e1;_T4FA= _T4F9->topt;_T4FB= _check_null(_T4FA);_T4FC= Cyc_Tcutil_type_kind(_T4F8,_T4FB);_T4FD= Cyc_Kinds_kind_leq(_T4F4,_T4FC);if(!_T4FD)goto _TL2CE;_T4FE= e;_T4FF= nv;_T500= _T4FF->ctxt;_T501= old_typ;_T502= 
# 2921
Cyc_Toc_typ_to_c(_T500,_T501);_T503= 
Cyc_Absyn_address_exp(e1,0U);_T504= e1;_T505= _T504->topt;_T506= _check_null(_T505);_T507= Cyc_Toc_mt_tq;_T508= Cyc_Absyn_cstar_type(_T506,_T507);_T509= Cyc_Absyn_set_type(_T503,_T508);
# 2921
({__typeof__(Cyc_Toc_cast_it_r(_T502,_T509))_T89C=Cyc_Toc_cast_it_r(_T502,_T509);_T4FE->r= _T89C;});goto _TL2CF;_TL2CE: _TL2CF: _TL2CC: goto _LL7;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T895= _T89C->f3;}{struct Cyc_Absyn_Exp*rgnopt=_T89B;struct Cyc_Absyn_Exp*e1=_T896;struct Cyc_Absyn_Exp*qual=_T895;
# 2930
Cyc_Toc_exp_to_c(nv,e1);_T50A= nv;_T50B= _T50A->ctxt;_T50C= e1;_T50D= _T50C->topt;_T50E= 
# 2932
_check_null(_T50D);{void*elt_typ=Cyc_Toc_typ_to_c(_T50B,_T50E);{
void*_T89C=Cyc_Absyn_compress(elt_typ);void*_T89D;_T50F= (int*)_T89C;_T510= *_T50F;if(_T510!=5)goto _TL2D0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T89E=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T89C;_T511= _T89E->f1;_T89D= _T511.elt_type;}{void*t2=_T89D;_T512= nv;_T513= _T512->ctxt;_T514= t2;
# 2935
elt_typ= Cyc_Toc_typ_to_c(_T513,_T514);goto _LLE5;}_TL2D0: goto _LLE5;_LLE5:;}{
# 2940
struct Cyc_Absyn_Exp*array_len=Cyc_Toc_array_length_exp(e1);
struct _tuple1*lenvar=0;
struct Cyc_Absyn_Exp*lenexp=0;
struct Cyc_Absyn_Exp*mexp;
if(array_len==0)goto _TL2D2;_T515= nv;_T516= _T515->ctxt;
lenvar= Cyc_Toc_temp_var(_T516);_T517= 
Cyc_Absyn_var_exp(lenvar,0U);_T518= Cyc_Absyn_size_type;lenexp= Cyc_Absyn_set_type(_T517,_T518);{struct Cyc_Absyn_Exp*_T89C[2];
_T89C[0]= lenexp;_T51A= Cyc_Absyn_sizeoftype_exp(elt_typ,0U);_T51B= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T51A,_T51B))_T89D=Cyc_Absyn_set_type(_T51A,_T51B);_T89C[1]= _T89D;});_T51C= Cyc_Toc__check_times_e;_T51D= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),2);_T519= Cyc_Toc_fncall_exp_dl(_T51C,_T51D);}mexp= _T519;_T51E= e1;{
# 2951
void*_T89C=_T51E->r;_Bool _T89D;void*_T89E;_T51F= (int*)_T89C;_T520= *_T51F;switch(_T520){case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T89F=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T89C;_T521= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T89C;_T522= & _T521->f2;_T89E= (struct Cyc_Absyn_Exp**)_T522;_T89D= _T89F->f4;}{struct Cyc_Absyn_Exp**bd=_T89E;_Bool zt=_T89D;_T89E= bd;_T89D= zt;goto _LLEE;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T89F=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T89C;_T523= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T89C;_T524= & _T523->f1;_T89E= (struct Cyc_Absyn_Exp**)_T524;_T89D= _T89F->f3;}_LLEE: {struct Cyc_Absyn_Exp**bd=(struct Cyc_Absyn_Exp**)_T89E;_Bool zt=_T89D;_T525= bd;
# 2955
({__typeof__(Cyc_Toc_deep_copy(lenexp))_T89F=Cyc_Toc_deep_copy(lenexp);*_T525= _T89F;});_T526= zt;
# 2957
if(!_T526)goto _TL2D5;_T527= bd;_T528= bd;_T529= *_T528;_T52A= 
Cyc_Absyn_uint_exp(1U,0U);_T52B= Cyc_Absyn_uint_type;_T52C= Cyc_Absyn_set_type(_T52A,_T52B);_T52D= Cyc_Absyn_prim2_exp(2U,_T529,_T52C,0U);_T52E= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T52D,_T52E))_T89F=Cyc_Absyn_set_type(_T52D,_T52E);*_T527= _T89F;});goto _TL2D6;_TL2D5: _TL2D6: goto _LLEA;}default: goto _LLEA;}_LLEA:;}goto _TL2D3;
# 2965
_TL2D2: _T52F= Cyc_Absyn_sizeoftype_exp(elt_typ,0U);_T530= Cyc_Absyn_size_type;mexp= Cyc_Absyn_set_type(_T52F,_T530);_TL2D3: _T531= mexp;
_T531->topt= Cyc_Absyn_uint_type;_T532= nv;_T533= _T532->ctxt;_T534= 
# 2969
_check_null(_T533);_T535= _T534->sess;_T536= e1;{struct Cyc_Absyn_Exp*vse=Cyc_Toc_get_varsizeexp(_T535,_T536);
if(vse==0)goto _TL2D7;_T537= 
Cyc_Absyn_add_exp(mexp,vse,0U);_T538= Cyc_Absyn_size_type;mexp= Cyc_Absyn_set_type(_T537,_T538);goto _TL2D8;_TL2D7: _TL2D8:
# 2973
 if(rgnopt==0)goto _TL2DD;else{goto _TL2DC;}_TL2DD: if(qual==0)goto _TL2DB;else{goto _TL2DC;}_TL2DC: _T539= Cyc_Flags_no_regions;if(_T539)goto _TL2DB;else{goto _TL2D9;}
_TL2DB: _T53A= nv;_T53B= _T53A->ctxt;_T53C= elt_typ;_T53D= mexp;mexp= Cyc_Toc_malloc_exp(_T53B,_T53C,_T53D);goto _TL2DA;
# 2976
_TL2D9: if(qual==0)goto _TL2DE;
Cyc_Toc_exp_to_c(nv,qual);goto _TL2DF;_TL2DE: _TL2DF:
 if(rgnopt==0)goto _TL2E0;
Cyc_Toc_exp_to_c(nv,rgnopt);_T53E= nv;_T53F= _T53E->ctxt;_T540= rgnopt;
if(qual!=0)goto _TL2E2;_T542= nv;_T543= _T542->ctxt;_T541= Cyc_Toc_aliasable_qual_exp(_T543);goto _TL2E3;_TL2E2: _T541= qual;_TL2E3: _T544= mexp;mexp= Cyc_Toc_rmalloc_exp(_T53F,_T540,_T541,_T544);goto _TL2E1;
# 2982
_TL2E0: _T545= nv;_T546= _T545->ctxt;_T547= qual;_T548= mexp;mexp= Cyc_Toc_aqmalloc_exp(_T546,_T547,_T548);_TL2E1: _TL2DA: _T549= mexp;_T54A= 
# 2985
Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);Cyc_Absyn_set_type(_T549,_T54A);_T54B= e;{struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T89C=_cycalloc(sizeof(struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct));_T89C->tag= Cyc_Toc_NewInfo;
_T89C->f1= mexp;({__typeof__(Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq))_T89D=Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);_T89C->f2= _T89D;});_T54C= (struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*)_T89C;}_T54B->annot= (void*)_T54C;_T54D= nv;_T54E= _T54D->ctxt;_T54F= 
_check_null(_T54E);_T550= _T54F->sess;_T551= old_typ;_T552= Cyc_Tcutil_is_fat_ptr(_T550,_T551);if(!_T552)goto _TL2E4;_T553= 
Cyc_Toc_deep_copy(e);_T554= Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);{struct Cyc_Absyn_Exp*e2=Cyc_Absyn_set_type(_T553,_T554);_T555= e;{struct Cyc_Absyn_Exp*_T89C[3];
_T89C[0]= e2;_T557= Cyc_Absyn_sizeoftype_exp(elt_typ,0U);_T558= Cyc_Absyn_size_type;({__typeof__(Cyc_Absyn_set_type(_T557,_T558))_T89D=Cyc_Absyn_set_type(_T557,_T558);_T89C[1]= _T89D;});_T559= lenexp;_T55A= (uintptr_t)_T559;
if(!_T55A)goto _TL2E6;_T89C[2]= lenexp;goto _TL2E7;_TL2E6: _T55B= Cyc_Absyn_uint_exp(1U,0U);_T55C= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T55B,_T55C))_T89D=Cyc_Absyn_set_type(_T55B,_T55C);_T89C[2]= _T89D;});_TL2E7: _T55D= Cyc_Toc__tag_fat_e;_T55E= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),3);_T556= Cyc_Toc_fncall_exp_dl(_T55D,_T55E);}
# 2989
_T555->r= _T556->r;}goto _TL2E5;_TL2E4: _TL2E5:
# 2993
 if(vse==0)goto _TL2E8;_T55F= e;_T560= nv;_T561= _T560->ctxt;_T562= old_typ;_T563= 
Cyc_Toc_typ_to_c(_T561,_T562);_T564= Cyc_Toc_deep_copy(e);({__typeof__(Cyc_Toc_cast_it_r(_T563,_T564))_T89C=Cyc_Toc_cast_it_r(_T563,_T564);_T55F->r= _T89C;});goto _TL2E9;_TL2E8: _TL2E9: _T565= array_len;_T566= (uintptr_t)_T565;
if(!_T566)goto _TL2EA;_T567= lenvar;_T568= Cyc_Absyn_size_type;_T569= array_len;_T56A= 
# 2997
Cyc_Toc_deep_copy(e);_T56B= Cyc_Absyn_exp_stmt(_T56A,0U);{
# 2996
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T567,_T568,_T569,_T56B,0U);_T56C= e;
# 2998
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T89C=Cyc_Toc_stmt_exp_r(s);_T56C->r= _T89C;});}goto _TL2EB;_TL2EA: _TL2EB: goto _LL7;}}}}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;}{struct Cyc_Absyn_Exp*e1=_T89B;
# 3004
Cyc_Toc_exp_to_c(nv,e1);goto _LL7;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;}{void*t=_T89B;_T56D= e;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T89C=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T89C->tag= 17;_T56F= nv;_T570= _T56F->ctxt;_T571= t;
# 3007
({__typeof__(Cyc_Toc_typ_to_c(_T570,_T571))_T89D=Cyc_Toc_typ_to_c(_T570,_T571);_T89C->f1= _T89D;});_T56E= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T89C;}_T56D->r= (void*)_T56E;goto _LL7;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;}{void*t=_T89B;struct Cyc_List_List*fs=_T896;_T572= e;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T89C=_cycalloc(sizeof(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct));_T89C->tag= 19;_T574= nv;_T575= _T574->ctxt;_T576= t;
# 3010
({__typeof__(Cyc_Toc_typ_to_c(_T575,_T576))_T89D=Cyc_Toc_typ_to_c(_T575,_T576);_T89C->f1= _T89D;});_T89C->f2= fs;_T573= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T89C;}_T572->r= (void*)_T573;goto _LL7;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T89A= _T89C->f3;_T899= _T89C->f4;}{struct Cyc_Absyn_Exp*e1=_T89B;struct _fat_ptr*f=_T896;_Bool is_tagged=_T89A;_Bool is_read=_T899;_T577= nv;_T578= _T577->ctxt;_T579= 
# 3013
_check_null(_T578);_T57A= _T579->sess;_T57B= e;{_Bool is_poly=Cyc_Toc_is_poly_project(_T57A,_T57B);_T57C= e1;_T57D= _T57C->topt;{
void*e1_cyc_type=_check_null(_T57D);_T57E= nv;_T57F= _T57E->ctxt;_T580= old_typ;{
void*t=Cyc_Toc_typ_to_c_array(_T57F,_T580);_T582= is_poly;
if(!_T582)goto _TL2EC;_T583= nv;_T584= _T583->ctxt;_T581= Cyc_Toc_void_star_type(_T584);goto _TL2ED;_TL2EC: _T581= t;_TL2ED: {void*res_type=_T581;
Cyc_Toc_exp_to_c(nv,e1);_T585= is_tagged;
if(!_T585)goto _TL2EE;_T586= is_read;if(!_T586)goto _TL2EE;_T587= e;_T588= nv;_T589= _T588->ctxt;_T58A= res_type;_T58B= e1;_T58C= nv;_T58D= _T58C->ctxt;_T58E= e1_cyc_type;_T58F= 
Cyc_Toc_typ_to_c(_T58D,_T58E);_T590= e1_cyc_type;_T591= f;_T592= Cyc_Toc_in_lhs(nv);_T593= & Cyc_Toc_member_exp__fn;({__typeof__(Cyc_Toc_check_tagged_union(_T589,_T58A,_T58B,_T58F,_T590,_T591,_T592,_T593))_T89C=Cyc_Toc_check_tagged_union(_T589,_T58A,_T58B,_T58F,_T590,_T591,_T592,_T593);_T587->r= _T89C;});goto _TL2EF;
# 3021
_TL2EE: _T594= is_tagged;if(!_T594)goto _TL2F0;_T595= e;_T596= nv;_T597= _T596->ctxt;_T598= e1_cyc_type;_T599= f;
({__typeof__(Cyc_Toc_tagged_union_field_struct(_T597,_T598,_T599))_T89C=Cyc_Toc_tagged_union_field_struct(_T597,_T598,_T599);_T595->topt= _T89C;});goto _TL2F1;_TL2F0: _TL2F1: _TL2EF: _T59A= is_poly;
if(!_T59A)goto _TL2F2;{
struct Cyc_Absyn_Exp*e2=Cyc_Toc_deep_copy(e);_T59B= e2;_T59C= nv;_T59D= _T59C->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T59D))_T89C=Cyc_Toc_void_star_type(_T59D);_T59B->topt= _T89C;});_T59E= e;_T59F= t;_T5A0= nv;_T5A1= _T5A0->ctxt;_T5A2= 
Cyc_Toc_void_star_type(_T5A1);_T5A3= e2;_T5A4= Cyc_Toc_erasure_cast(_T59F,_T5A2,_T5A3);_T59E->r= _T5A4->r;_T5A5= e;
_T5A5->topt= t;}goto _TL2F3;_TL2F2: _TL2F3: goto _LL7;}}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T89A= _T89C->f3;_T899= _T89C->f4;}{struct Cyc_Absyn_Exp*e1=_T89B;struct _fat_ptr*f=_T896;_Bool is_tagged=_T89A;_Bool is_read=_T899;_T5A6= nv;_T5A7= _T5A6->ctxt;_T5A8= 
# 3031
_check_null(_T5A7);_T5A9= _T5A8->sess;_T5AA= e;{_Bool is_poly=Cyc_Toc_is_poly_project(_T5A9,_T5AA);_T5AB= e1;_T5AC= _T5AB->topt;{
void*e1typ=_check_null(_T5AC);
void*ta;_T5AD= nv;_T5AE= _T5AD->ctxt;_T5AF= old_typ;{
void*t=Cyc_Toc_typ_to_c_array(_T5AE,_T5AF);_T5B1= is_poly;
if(!_T5B1)goto _TL2F4;_T5B2= nv;_T5B3= _T5B2->ctxt;_T5B0= Cyc_Toc_void_star_type(_T5B3);goto _TL2F5;_TL2F4: _T5B0= t;_TL2F5: {void*res_type=_T5B0;{
void*_T89C=Cyc_Absyn_compress(e1typ);struct Cyc_Absyn_PtrInfo _T89D;_T5B4= (int*)_T89C;_T5B5= *_T5B4;if(_T5B5!=4)goto _TL2F6;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T89E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T89C;_T89D= _T89E->f1;}{struct Cyc_Absyn_PtrInfo p=_T89D;_T5B6= p;
# 3038
ta= _T5B6.elt_type;goto _LLF1;}_TL2F6:{struct Cyc_Warn_String_Warn_Warg_struct _T89E;_T89E.tag= 0;
# 3041
({__typeof__(_tag_fat("get_ptr_typ: not a pointer!",sizeof(char),28U))_T89F=_tag_fat("get_ptr_typ: not a pointer!",sizeof(char),28U);_T89E.f1= _T89F;});_T5B7= _T89E;}{struct Cyc_Warn_String_Warn_Warg_struct _T89E=_T5B7;void*_T89F[1];_T89F[0]= & _T89E;_T5B8= _tag_fat(_T89F,sizeof(void*),1);Cyc_Toc_toc_impos(_T5B8);}_LLF1:;}
# 3043
did_inserted_checks= (_Bool)1;_T5B9= nv;_T5BA= e1;_T5BB= e;_T5BC= _T5BB->annot;
Cyc_Toc_ptr_use_to_c(_T5B9,_T5BA,_T5BC,0);_T5BD= is_tagged;
if(!_T5BD)goto _TL2F8;_T5BE= is_read;if(!_T5BE)goto _TL2F8;_T5BF= e;_T5C0= nv;_T5C1= _T5C0->ctxt;_T5C2= res_type;_T5C3= e1;_T5C4= nv;_T5C5= _T5C4->ctxt;_T5C6= e1typ;_T5C7= 
Cyc_Toc_typ_to_c(_T5C5,_T5C6);_T5C8= ta;_T5C9= f;_T5CA= Cyc_Toc_in_lhs(nv);_T5CB= & Cyc_Absyn_aggrarrow_exp__fn;({__typeof__(Cyc_Toc_check_tagged_union(_T5C1,_T5C2,_T5C3,_T5C7,_T5C8,_T5C9,_T5CA,_T5CB))_T89C=Cyc_Toc_check_tagged_union(_T5C1,_T5C2,_T5C3,_T5C7,_T5C8,_T5C9,_T5CA,_T5CB);_T5BF->r= _T89C;});goto _TL2F9;
_TL2F8: _T5CC= is_tagged;if(!_T5CC)goto _TL2FA;_T5CD= e;_T5CE= nv;_T5CF= _T5CE->ctxt;_T5D0= ta;_T5D1= f;
({__typeof__(Cyc_Toc_tagged_union_field_struct(_T5CF,_T5D0,_T5D1))_T89C=Cyc_Toc_tagged_union_field_struct(_T5CF,_T5D0,_T5D1);_T5CD->topt= _T89C;});goto _TL2FB;_TL2FA: _TL2FB: _TL2F9: _T5D2= is_poly;
# 3050
if(!_T5D2)goto _TL2FC;_T5D3= is_read;if(!_T5D3)goto _TL2FC;{
struct Cyc_Absyn_Exp*e2=Cyc_Toc_deep_copy(e);_T5D4= e2;_T5D5= nv;_T5D6= _T5D5->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T5D6))_T89C=Cyc_Toc_void_star_type(_T5D6);_T5D4->topt= _T89C;});_T5D7= e;_T5D8= t;_T5D9= nv;_T5DA= _T5D9->ctxt;_T5DB= 
Cyc_Toc_void_star_type(_T5DA);_T5DC= e2;_T5DD= Cyc_Toc_erasure_cast(_T5D8,_T5DB,_T5DC);_T5D7->r= _T5DD->r;_T5DE= e;
_T5DE->topt= t;}goto _TL2FD;
_TL2FC: _T5DF= is_poly;if(!_T5DF)goto _TL2FE;_T5E0= e;_T5E1= nv;_T5E2= _T5E1->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T5E2))_T89C=Cyc_Toc_void_star_type(_T5E2);_T5E0->topt= _T89C;});goto _TL2FF;_TL2FE: _TL2FF: _TL2FD: goto _LL7;}}}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;}{struct Cyc_Absyn_Exp*e1=_T89B;
# 3060
did_inserted_checks= (_Bool)1;_T5E3= nv;_T5E4= e1;_T5E5= e;_T5E6= _T5E5->annot;
Cyc_Toc_ptr_use_to_c(_T5E3,_T5E4,_T5E6,0);goto _LL7;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;}{struct Cyc_Absyn_Exp*e1=_T89B;struct Cyc_Absyn_Exp*e2=_T896;
# 3064
did_inserted_checks= (_Bool)1;_T5E7= nv;_T5E8= e1;_T5E9= e;_T5EA= _T5E9->annot;_T5EB= e2;{
enum Cyc_Toc_PTR_ANS res=Cyc_Toc_ptr_use_to_c(_T5E7,_T5E8,_T5EA,_T5EB);_T5EC= res;_T5ED= (int)_T5EC;
if(_T5ED!=0)goto _TL300;_T5EE= e;
({__typeof__(Cyc_Toc_deref_exp_r(e1))_T89C=Cyc_Toc_deref_exp_r(e1);_T5EE->r= _T89C;});goto _TL301;
_TL300: _T5EF= res;_T5F0= (int)_T5EF;if(_T5F0!=1)goto _TL302;_T5F1= e;_T5F2= e1;
_T5F1->r= _T5F2->r;goto _TL303;_TL302: _TL303: _TL301: goto _LL7;}}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;}{struct Cyc_List_List*dles0=_T89B;{
# 3076
struct Cyc_List_List*dles=dles0;_TL307: if(dles!=0)goto _TL305;else{goto _TL306;}
_TL305: _T5F3= nv;_T5F4= dles;_T5F5= _T5F4->hd;_T5F6= (struct _tuple23*)_T5F5;_T5F7= *_T5F6;_T5F8= _T5F7.f1;Cyc_Toc_exp_to_c(_T5F3,_T5F8);_T5F9= dles;
# 3076
dles= _T5F9->tl;goto _TL307;_TL306:;}_T5FA= 
# 3078
Cyc_Toc_is_toplevel(nv);if(!_T5FA)goto _TL308;_T5FB= e;
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,dles0))_T89C=Cyc_Toc_unresolvedmem_exp_r(0,dles0);_T5FB->r= _T89C;});goto _TL309;_TL308: _TL309: goto _LL7;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T895= _T89C->f3;_T89A= _T89C->f4;}{struct Cyc_Absyn_Vardecl*vd=_T89B;struct Cyc_Absyn_Exp*e1=_T896;struct Cyc_Absyn_Exp*e2=_T895;_Bool iszeroterm=_T89A;
# 3085
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);_T5FC= 
Cyc_Toc_is_toplevel(nv);if(!_T5FC)goto _TL30A;_T5FD= nv;_T5FE= _T5FD->ctxt;_T5FF= 
_check_null(_T5FE);_T600= _T5FF->sess;_T601= e1;{struct _tuple16 _T89C=Cyc_Evexp_eval_const_uint_exp(_T600,_T601);_Bool _T89D;unsigned _T89E;_T89E= _T89C.f0;_T89D= _T89C.f1;{unsigned sz=_T89E;_Bool known=_T89D;_T602= nv;_T603= _T602->ctxt;_T604= e2;_T605= _T604->topt;_T606= 
_check_null(_T605);{void*elt_typ=Cyc_Toc_typ_to_c(_T603,_T606);
struct Cyc_List_List*es=0;_T607= nv;_T608= _T607->ctxt;_T609= 
# 3093
_check_null(_T608);_T60A= _T609->sess;_T60B= e2;_T60C= Cyc_Toc_is_zero(_T60A,_T60B);if(_T60C)goto _TL30C;else{goto _TL30E;}
_TL30E: _T60D= known;if(_T60D)goto _TL30F;else{goto _TL311;}
_TL311:{struct Cyc_Warn_String_Warn_Warg_struct _T89F;_T89F.tag= 0;({__typeof__(_tag_fat("cannot determine value of constant",sizeof(char),35U))_T8A0=_tag_fat("cannot determine value of constant",sizeof(char),35U);_T89F.f1= _T8A0;});_T60E= _T89F;}{struct Cyc_Warn_String_Warn_Warg_struct _T89F=_T60E;void*_T8A0[1];_T8A0[0]= & _T89F;_T60F= nv;_T610= _T60F->ctxt;_T611= _check_null(_T610);_T612= _T611->sess;_T613= _T612->diag;_T614= e1;_T615= _T614->loc;_T616= _tag_fat(_T8A0,sizeof(void*),1);Cyc_Warn_error2(_T613,_T615,_T616);}goto _TL310;_TL30F: _TL310:{
unsigned i=0U;_TL315: if(i < sz)goto _TL313;else{goto _TL314;}
_TL313:{struct Cyc_List_List*_T89F=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T8A0=_cycalloc(sizeof(struct _tuple23));_T8A0->f0= 0;_T8A0->f1= e2;_T618= (struct _tuple23*)_T8A0;}_T89F->hd= _T618;_T89F->tl= es;_T617= (struct Cyc_List_List*)_T89F;}es= _T617;
# 3096
i= i + 1;goto _TL315;_TL314:;}_T619= iszeroterm;
# 3100
if(!_T619)goto _TL316;_T61A= elt_typ;_T61B= 
Cyc_Absyn_uint_exp(0U,0U);_T61C= Cyc_Absyn_uint_type;_T61D= Cyc_Absyn_set_type(_T61B,_T61C);{struct Cyc_Absyn_Exp*ezero=Cyc_Toc_cast_it(_T61A,_T61D);_T61E= es;{struct Cyc_List_List*_T89F=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T8A0=_cycalloc(sizeof(struct _tuple23));
_T8A0->f0= 0;_T8A0->f1= ezero;_T620= (struct _tuple23*)_T8A0;}_T89F->hd= _T620;_T89F->tl= 0;_T61F= (struct Cyc_List_List*)_T89F;}es= Cyc_List_imp_append(_T61E,_T61F);}goto _TL317;_TL316: _TL317: goto _TL30D;_TL30C: _TL30D: _T621= e;
# 3105
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,es))_T89F=Cyc_Toc_unresolvedmem_exp_r(0,es);_T621->r= _T89F;});}}}goto _TL30B;_TL30A: _TL30B: goto _LL7;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T896= _T89C->f2;_T89A= _T89C->f3;}{struct Cyc_Absyn_Exp*e1=_T89B;void*t1=_T896;_Bool iszeroterm=_T89A;_T622= 
# 3114
Cyc_Toc_is_toplevel(nv);if(!_T622)goto _TL318;_T623= e;
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,0))_T89C=Cyc_Toc_unresolvedmem_exp_r(0,0);_T623->r= _T89C;});goto _TL319;
# 3117
_TL318: Cyc_Toc_exp_to_c(nv,e1);_TL319: goto _LL7;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T886;_T89B= _T89C->f1;_T893= _T89C->f3;}{void*st=_T89B;struct Cyc_List_List*dles=_T893;{
# 3121
struct Cyc_List_List*dles2=dles;_TL31D: if(dles2!=0)goto _TL31B;else{goto _TL31C;}
_TL31B: _T624= nv;_T625= dles2;_T626= _T625->hd;_T627= (struct _tuple23*)_T626;_T628= *_T627;_T629= _T628.f1;Cyc_Toc_exp_to_c(_T624,_T629);_T62A= dles2;
# 3121
dles2= _T62A->tl;goto _TL31D;_TL31C:;}_T62B= nv;_T62C= _T62B->ctxt;_T62D= old_typ;{
# 3123
void*strct_typ=Cyc_Toc_typ_to_c(_T62C,_T62D);_T62E= e;
_T62E->topt= strct_typ;_T62F= 
Cyc_Toc_is_toplevel(nv);if(_T62F)goto _TL31E;else{goto _TL320;}
_TL320:{void*_T89C=Cyc_Absyn_compress(strct_typ);union Cyc_Absyn_AggrInfo _T89D;_T630= (int*)_T89C;_T631= *_T630;if(_T631!=0)goto _TL321;_T632= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89C;_T633= _T632->f1;_T634= (int*)_T633;_T635= *_T634;if(_T635!=24)goto _TL323;_T636= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89C;_T637= _T636->f2;if(_T637!=0)goto _TL325;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T89E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89C;_T638= _T89E->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T89F=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T638;_T89D= _T89F->f1;}}{union Cyc_Absyn_AggrInfo aggrinfo=_T89D;
# 3128
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Absyn_get_known_aggrdecl(aggrinfo);_T639= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T89E=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T89E->tag= 28;_T63B= sd;
_T89E->f1= _T63B->name;_T89E->f2= 0;_T89E->f3= dles;_T89E->f4= sd;_T63A= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T89E;}_T639->r= (void*)_T63A;_T63C= e;
_T63C->topt= strct_typ;goto _LLF9;}_TL325: goto _LLFC;_TL323: goto _LLFC;_TL321: _LLFC:{struct Cyc_Warn_String_Warn_Warg_struct _T89E;_T89E.tag= 0;
# 3133
({__typeof__(_tag_fat("anonStruct type not an aggregate",sizeof(char),33U))_T89F=_tag_fat("anonStruct type not an aggregate",sizeof(char),33U);_T89E.f1= _T89F;});_T63D= _T89E;}{struct Cyc_Warn_String_Warn_Warg_struct _T89E=_T63D;void*_T89F[1];_T89F[0]= & _T89E;_T63E= _tag_fat(_T89F,sizeof(void*),1);Cyc_Toc_toc_impos(_T63E);}_LLF9:;}goto _TL31F;
# 3136
_TL31E: _T63F= e;({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,dles))_T89C=Cyc_Toc_unresolvedmem_exp_r(0,dles);_T63F->r= _T89C;});_TL31F: goto _LL7;}}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T886;_T640= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T886;_T641= & _T640->f1;_T89B= (struct _tuple1**)_T641;_T893= _T89C->f2;_T890= _T89C->f3;_T88F= _T89C->f4;}{struct _tuple1**tdn=(struct _tuple1**)_T89B;struct Cyc_List_List*exist_ts=_T893;struct Cyc_List_List*dles=_T890;struct Cyc_Absyn_Aggrdecl*sd=_T88F;
# 3142
if(sd==0)goto _TL329;else{goto _TL32A;}_TL32A: _T642= sd;_T643= _T642->impl;if(_T643==0)goto _TL329;else{goto _TL327;}
_TL329:{struct Cyc_Warn_String_Warn_Warg_struct _T89C;_T89C.tag= 0;({__typeof__(_tag_fat("exp_to_c, Aggregate_e: missing aggrdecl pointer or fields",sizeof(char),58U))_T89D=_tag_fat("exp_to_c, Aggregate_e: missing aggrdecl pointer or fields",sizeof(char),58U);_T89C.f1= _T89D;});_T644= _T89C;}{struct Cyc_Warn_String_Warn_Warg_struct _T89C=_T644;void*_T89D[1];_T89D[0]= & _T89C;_T645= _tag_fat(_T89D,sizeof(void*),1);Cyc_Toc_toc_impos(_T645);}goto _TL328;_TL327: _TL328: _T646= nv;_T647= _T646->ctxt;_T648= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T647,_T648);{
void*_T89C=Cyc_Absyn_compress(new_typ);union Cyc_Absyn_AggrInfo _T89D;_T649= (int*)_T89C;_T64A= *_T649;if(_T64A!=0)goto _TL32B;_T64B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89C;_T64C= _T64B->f1;_T64D= (int*)_T64C;_T64E= *_T64D;if(_T64E!=24)goto _TL32D;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T89E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89C;_T64F= _T89E->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T89F=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T64F;_T89D= _T89F->f1;}}{union Cyc_Absyn_AggrInfo info=_T89D;_T650= tdn;_T651= 
# 3147
Cyc_Absyn_aggr_kinded_name(info);*_T650= _T651.f1;goto _LLFE;}_TL32D: goto _LL101;_TL32B: _LL101:{struct Cyc_Warn_String_Warn_Warg_struct _T89E;_T89E.tag= 0;
# 3150
({__typeof__(_tag_fat("exp_to_c, Aggregate_e: bad type translation",sizeof(char),44U))_T89F=_tag_fat("exp_to_c, Aggregate_e: bad type translation",sizeof(char),44U);_T89E.f1= _T89F;});_T652= _T89E;}{struct Cyc_Warn_String_Warn_Warg_struct _T89E=_T652;void*_T89F[1];_T89F[0]= & _T89E;_T653= _tag_fat(_T89F,sizeof(void*),1);Cyc_Toc_toc_impos(_T653);}_LLFE:;}_T654= sd;_T655= _T654->impl;_T656= 
# 3157
_check_null(_T655);{struct Cyc_List_List*typ_fields=_T656->fields;
if(typ_fields!=0)goto _TL32F;goto _LL7;_TL32F:
# 3160
 _TL334: _T657= _check_null(typ_fields);_T658= _T657->tl;if(_T658!=0)goto _TL332;else{goto _TL333;}
_TL332: _T659= typ_fields;
# 3160
typ_fields= _T659->tl;goto _TL334;_TL333: _T65A= typ_fields;_T65B= _T65A->hd;{
# 3162
struct Cyc_Absyn_Aggrfield*last_typ_field=(struct Cyc_Absyn_Aggrfield*)_T65B;_T65C= nv;_T65D= _T65C->ctxt;_T65E= 
_check_null(_T65D);_T65F= _T65E->sess;_T660= Cyc_Core_heap_region;_T661= e;_T662= _T661->loc;_T663= dles;_T664= sd;_T665= _T664->kind;_T666= sd;_T667= _T666->impl;_T668= _T667->fields;{struct Cyc_List_List*fields=Cyc_Tcutil_resolve_aggregate_designators(_T65F,_T660,_T662,_T663,_T665,_T668);_T669= 
# 3165
Cyc_Toc_is_toplevel(nv);if(_T669)goto _TL335;else{goto _TL337;}
_TL337: loop:{
void*_T89C=Cyc_Absyn_compress(old_typ);struct Cyc_List_List*_T89D;struct Cyc_Absyn_Vardecl*_T89E;_T66A= (int*)_T89C;_T66B= *_T66A;switch(_T66B){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T89F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T89C;_T89E= _T89F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T89E;_T66C= vd;
# 3169
old_typ= _T66C->type;goto loop;}case 0: _T66D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89C;_T66E= _T66D->f1;_T66F= (int*)_T66E;_T670= *_T66F;if(_T670!=24)goto _TL339;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T89F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T89C;_T89D= _T89F->f2;}{struct Cyc_List_List*param_ts=_T89D;{
# 3173
struct Cyc_List_List*fields2=fields;_TL33E: if(fields2!=0)goto _TL33C;else{goto _TL33D;}
_TL33C: _T671= fields2;_T672= _T671->hd;{struct _tuple44*_T89F=(struct _tuple44*)_T672;struct Cyc_Absyn_Exp*_T8A0;struct Cyc_Absyn_Aggrfield*_T8A1;{struct _tuple44 _T8A2=*_T89F;_T8A1= _T8A2.f0;_T8A0= _T8A2.f1;}{struct Cyc_Absyn_Aggrfield*aggrfield=_T8A1;struct Cyc_Absyn_Exp*fieldexp=_T8A0;_T673= fieldexp;{
void*old_field_typ=_T673->topt;
Cyc_Toc_exp_to_c(nv,fieldexp);_T674= nv;_T675= _T674->ctxt;_T676= 
# 3178
_check_null(_T675);_T677= _T676->sess;_T678= aggrfield;_T679= _T678->type;_T67A= Cyc_Toc_is_void_star_or_boxed_tvar(_T677,_T679);if(!_T67A)goto _TL33F;_T67B= nv;_T67C= _T67B->ctxt;_T67D= 
_check_null(_T67C);_T67E= _T67D->sess;_T67F= fieldexp;_T680= _T67F->topt;_T681= _check_null(_T680);_T682= Cyc_Toc_is_pointer_or_boxed_tvar(_T67E,_T681);
# 3178
if(_T682)goto _TL33F;else{goto _TL341;}
# 3180
_TL341: _T683= nv;_T684= _T683->ctxt;_T685= aggrfield;_T686= _T685->type;{void*t=Cyc_Toc_typ_to_c(_T684,_T686);_T687= fieldexp;_T688= t;_T689= fieldexp;_T68A= _T689->topt;_T68B= 
_check_null(_T68A);_T68C= Cyc_Toc_deep_copy(fieldexp);_T68D= Cyc_Toc_erasure_cast(_T688,_T68B,_T68C);_T687->r= _T68D->r;_T68E= fieldexp;
_T68E->topt= t;}goto _TL340;_TL33F: _TL340: _T68F= sd;_T690= _T68F->impl;_T691= 
# 3185
_check_null(_T690);_T692= _T691->tagged;if(!_T692)goto _TL342;_T693= aggrfield;{
struct _fat_ptr*n=_T693->name;_T694= 
Cyc_Toc_get_member_offset(sd,n);_T695= (unsigned)_T694;_T696= Cyc_Absyn_uint_exp(_T695,0U);_T697= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*tag_exp=Cyc_Absyn_set_type(_T696,_T697);
struct _tuple23*tag_dle=Cyc_Toc_make_field(Cyc_Toc_tag_sp,tag_exp);
struct _tuple23*val_dle=Cyc_Toc_make_field(Cyc_Toc_val_sp,fieldexp);
struct _tuple1*s;s= _cycalloc(sizeof(struct _tuple1));_T698= s;_T699= (_Bool)1;({__typeof__(Cyc_Absyn_Abs_n(0,_T699))_T8A2=Cyc_Absyn_Abs_n(0,_T699);_T698->f0= _T8A2;});_T69A= s;{struct _fat_ptr*_T8A2=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T8A3;_T8A3.tag= 0;_T69E= sd;_T69F= _T69E->name;_T6A0= *_T69F;_T6A1= _T6A0.f1;
_T8A3.f1= *_T6A1;_T69D= _T8A3;}{struct Cyc_String_pa_PrintArg_struct _T8A3=_T69D;{struct Cyc_String_pa_PrintArg_struct _T8A4;_T8A4.tag= 0;_T6A3= n;_T8A4.f1= *_T6A3;_T6A2= _T8A4;}{struct Cyc_String_pa_PrintArg_struct _T8A4=_T6A2;void*_T8A5[2];_T8A5[0]= & _T8A3;_T8A5[1]= & _T8A4;_T6A4= _tag_fat("_union_%s_%s",sizeof(char),13U);_T6A5= _tag_fat(_T8A5,sizeof(void*),2);_T69C= Cyc_aprintf(_T6A4,_T6A5);}}*_T8A2= _T69C;_T69B= (struct _fat_ptr*)_T8A2;}_T69A->f1= _T69B;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T8A2=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T8A2->tag= 28;
_T8A2->f1= s;_T8A2->f2= 0;{void*_T8A3[2];_T6A8= tag_dle;_T8A3[0]= (void*)_T6A8;_T6A9= val_dle;_T8A3[1]= (void*)_T6A9;_T6AA= _tag_fat(_T8A3,sizeof(void*),2);_T6A7= Cyc_List_list(_T6AA);}_T8A2->f3= _T6A7;_T8A2->f4= 0;_T6A6= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T8A2;}_T6AB= (void*)_T6A6;{struct Cyc_Absyn_Exp*aggr_exp=Cyc_Absyn_new_exp(_T6AB,0U);_T6AC= aggr_exp;_T6AD= nv;_T6AE= _T6AD->ctxt;_T6AF= old_typ;_T6B0= n;_T6B1= 
Cyc_Toc_tagged_union_field_struct(_T6AE,_T6AF,_T6B0);Cyc_Absyn_set_type(_T6AC,_T6B1);{
struct _tuple23*u_dle=Cyc_Toc_make_field(n,aggr_exp);_T6B2= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T8A2=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T8A2->tag= 28;_T6B4= tdn;
_T8A2->f1= *_T6B4;_T8A2->f2= 0;{void*_T8A3[1];_T6B6= u_dle;_T8A3[0]= (void*)_T6B6;_T6B7= _tag_fat(_T8A3,sizeof(void*),1);_T6B5= Cyc_List_list(_T6B7);}_T8A2->f3= _T6B5;_T8A2->f4= sd;_T6B3= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T8A2;}_T6B2->r= (void*)_T6B3;}}}}goto _TL343;_TL342: _TL343: _T6B8= nv;_T6B9= _T6B8->ctxt;_T6BA= 
# 3201
_check_null(_T6B9);_T6BB= _T6BA->sess;_T6BC= old_typ;_T6BD= Cyc_Toc_is_abstract_type(_T6BB,_T6BC);if(!_T6BD)goto _TL344;if(last_typ_field!=aggrfield)goto _TL344;_T6BE= sd;_T6BF= _T6BE->impl;_T6C0= 
_check_null(_T6BF);_T6C1= _T6C0->exist_vars;_T6C2= exist_ts;_T6C3= Cyc_List_zip(_T6C1,_T6C2);_T6C4= sd;_T6C5= _T6C4->tvs;_T6C6= param_ts;_T6C7= Cyc_List_zip(_T6C5,_T6C6);{struct Cyc_List_List*inst=Cyc_List_append(_T6C3,_T6C7);
struct Cyc_List_List*new_fields=0;_T6C8= sd;_T6C9= _T6C8->impl;_T6CA= 
_check_null(_T6C9);{struct Cyc_List_List*fs=_T6CA->fields;_TL349: if(fs!=0)goto _TL347;else{goto _TL348;}
_TL347: _T6CB= fs;_T6CC= _T6CB->hd;{struct Cyc_Absyn_Aggrfield*old_f=(struct Cyc_Absyn_Aggrfield*)_T6CC;_T6CD= nv;_T6CE= _T6CD->ctxt;_T6CF= 
_check_null(_T6CE);_T6D0= _T6CF->sess;_T6D1= inst;_T6D2= old_f;_T6D3= _T6D2->type;{void*old_ftyp=Cyc_Tcutil_substitute(_T6D0,_T6D1,_T6D3);_T6D4= nv;_T6D5= _T6D4->ctxt;_T6D6= nv;_T6D7= _T6D6->ctxt;_T6D8= 
_check_null(_T6D7);_T6D9= _T6D8->sess;_T6DA= inst;_T6DB= old_ftyp;_T6DC= Cyc_Tcutil_substitute(_T6D9,_T6DA,_T6DB);{void*new_ftyp=Cyc_Toc_typ_to_c(_T6D5,_T6DC);_T6DD= nv;_T6DE= _T6DD->ctxt;_T6DF= old_f;_T6E0= new_ftyp;{
struct Cyc_Absyn_Aggrfield*new_f=Cyc_Toc_aggrfield_to_c(_T6DE,_T6DF,_T6E0);{struct Cyc_List_List*_T8A2=_cycalloc(sizeof(struct Cyc_List_List));
_T8A2->hd= new_f;_T8A2->tl= new_fields;_T6E1= (struct Cyc_List_List*)_T8A2;}new_fields= _T6E1;_T6E2= fs;_T6E3= _T6E2->tl;
# 3215
if(_T6E3!=0)goto _TL34A;_T6E4= new_f;_T6E5= _T6E4->type;{
void*_T8A2=Cyc_Absyn_compress(_T6E5);struct Cyc_Absyn_ArrayInfo _T8A3;_T6E6= (int*)_T8A2;_T6E7= *_T6E6;if(_T6E7!=5)goto _TL34C;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T8A4=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8A2;_T8A3= _T8A4->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T8A3;_T6E8= nv;_T6E9= _T6E8->ctxt;_T6EA= 
# 3218
_check_null(_T6E9);_T6EB= _T6EA->sess;_T6EC= ai;_T6ED= _T6EC.num_elts;_T6EE= _check_null(_T6ED);_T6EF= Cyc_Evexp_c_can_eval(_T6EB,_T6EE);if(_T6EF)goto _TL34E;else{goto _TL350;}
_TL350:{struct Cyc_Absyn_ArrayInfo ai2=ai;_T6F0= 
Cyc_Absyn_uint_exp(0U,0U);_T6F1= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T6F0,_T6F1))_T8A4=Cyc_Absyn_set_type(_T6F0,_T6F1);ai2.num_elts= _T8A4;});_T6F2= new_f;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T8A4=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T8A4->tag= 5;
# 3222
_T8A4->f1= ai2;_T6F3= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8A4;}_T6F2->type= (void*)_T6F3;}goto _TL34F;_TL34E: _TL34F: goto _LL10D;}_TL34C: _T6F4= fieldexp;_T6F5= _T6F4->topt;
# 3228
if(_T6F5!=0)goto _TL351;goto _LL10D;_TL351: _T6F6= fieldexp;_T6F7= _T6F6->topt;{
# 3230
void*_T8A4=Cyc_Absyn_compress(_T6F7);_T6F8= (int*)_T8A4;_T6F9= *_T6F8;if(_T6F9!=0)goto _TL353;_T6FA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8A4;_T6FB= _T6FA->f1;_T6FC= (int*)_T6FB;_T6FD= *_T6FC;if(_T6FD!=24)goto _TL355;_T6FE= new_f;_T6FF= fieldexp;_T700= _T6FF->topt;
# 3232
({__typeof__(_check_null(_T700))_T8A5=_check_null(_T700);_T6FE->type= _T8A5;});goto _LL112;_TL355: goto _LL115;_TL353: _LL115: goto _LL112;_LL112:;}goto _LL10D;_LL10D:;}_T701= old_f;_T702= _T701->type;_T703= 
# 3242
Cyc_Tcutil_is_array_type(_T702);if(_T703)goto _TL357;else{goto _TL359;}_TL359: _T704= & Cyc_Kinds_ak;_T705= (struct Cyc_Absyn_Kind*)_T704;_T706= nv;_T707= _T706->ctxt;_T708= 
_check_null(_T707);_T709= _T708->sess;_T70A= old_f;_T70B= _T70A->type;_T70C= Cyc_Tcutil_type_kind(_T709,_T70B);_T70D= Cyc_Kinds_kind_leq(_T705,_T70C);
# 3242
if(!_T70D)goto _TL357;_T70E= new_f;{struct Cyc_List_List*_T8A2=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T8A3=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T8A3->tag= 7;
# 3244
_T8A3->f1= 0;_T710= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T8A3;}_T8A2->hd= (void*)_T710;_T711= new_f;_T8A2->tl= _T711->attributes;_T70F= (struct Cyc_List_List*)_T8A2;}_T70E->attributes= _T70F;goto _TL358;_TL357: _TL358: goto _TL34B;_TL34A: _TL34B:;}}}}_T712= fs;
# 3204
fs= _T712->tl;goto _TL349;_TL348:;}{struct _fat_ptr*_T8A2=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T8A3;_T8A3.tag= 1;_T716= nv;_T717= _T716->ctxt;_T718= 
# 3248
_check_null(_T717);_T719= _T718->tuple_type_counter;_T718->tuple_type_counter= _T719 + 1;_T8A3.f1= _T719;_T715= _T8A3;}{struct Cyc_Int_pa_PrintArg_struct _T8A3=_T715;void*_T8A4[1];_T8A4[0]= & _T8A3;_T71A= _tag_fat("_genStruct%d",sizeof(char),13U);_T71B= _tag_fat(_T8A4,sizeof(void*),1);_T714= Cyc_aprintf(_T71A,_T71B);}*_T8A2= _T714;_T713= (struct _fat_ptr*)_T8A2;}_T71C= 
Cyc_List_imp_rev(new_fields);
# 3247
sd= 
Cyc_Toc_make_c_struct_defn(_T713,_T71C);_T71D= tdn;_T71E= sd;
# 3250
*_T71D= _T71E->name;_T71F= nv;_T720= _T71F->ctxt;_T721= sd;
Cyc_Toc_trans_aggrdecl(_T720,_T721);_T722= e;{struct Cyc_Absyn_Aggrdecl**_T8A2=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 3254
*_T8A2= sd;_T723= (struct Cyc_Absyn_Aggrdecl**)_T8A2;}_T724= Cyc_Absyn_KnownAggr(_T723);({__typeof__(Cyc_Absyn_aggr_type(_T724,0))_T8A2=Cyc_Absyn_aggr_type(_T724,0);_T722->topt= _T8A2;});}goto _TL345;_TL344: _TL345:;}}}_T725= fields2;
# 3173
fields2= _T725->tl;goto _TL33E;_TL33D:;}goto _LL103;}_TL339: goto _LL108;default: _LL108:{struct Cyc_Warn_String_Warn_Warg_struct _T89F;_T89F.tag= 0;
# 3259
({__typeof__(_tag_fat("exp_to_c, Aggregate_e: bad struct type",sizeof(char),39U))_T8A0=_tag_fat("exp_to_c, Aggregate_e: bad struct type",sizeof(char),39U);_T89F.f1= _T8A0;});_T726= _T89F;}{struct Cyc_Warn_String_Warn_Warg_struct _T89F=_T726;void*_T8A0[1];_T8A0[0]= & _T89F;_T727= _tag_fat(_T8A0,sizeof(void*),1);Cyc_Toc_toc_impos(_T727);}}_LL103:;}goto _TL336;
# 3267
_TL335: _T728= sd;_T729= _T728->impl;_T72A= _check_null(_T729);_T72B= _T72A->tagged;if(!_T72B)goto _TL35A;_T72C= 
# 3269
_check_null(fields);_T72D= _T72C->hd;{struct _tuple44*_T89C=(struct _tuple44*)_T72D;struct Cyc_Absyn_Exp*_T89D;struct Cyc_Absyn_Aggrfield*_T89E;{struct _tuple44 _T89F=*_T89C;_T89E= _T89F.f0;_T89D= _T89F.f1;}{struct Cyc_Absyn_Aggrfield*field=_T89E;struct Cyc_Absyn_Exp*fieldexp=_T89D;_T72E= fieldexp;_T72F= _T72E->topt;{
void*fieldexp_type=_check_null(_T72F);_T730= field;{
void*fieldtyp=_T730->type;
Cyc_Toc_exp_to_c(nv,fieldexp);_T731= nv;_T732= _T731->ctxt;_T733= 
_check_null(_T732);_T734= _T733->sess;_T735= fieldtyp;_T736= Cyc_Toc_is_void_star_or_boxed_tvar(_T734,_T735);if(!_T736)goto _TL35C;_T737= nv;_T738= _T737->ctxt;_T739= 
_check_null(_T738);_T73A= _T739->sess;_T73B= fieldexp_type;_T73C= Cyc_Toc_is_void_star_or_boxed_tvar(_T73A,_T73B);
# 3273
if(_T73C)goto _TL35C;else{goto _TL35E;}
# 3275
_TL35E: _T73D= fieldexp;_T73E= nv;_T73F= _T73E->ctxt;_T740= 
Cyc_Toc_void_star_type(_T73F);_T741= fieldexp_type;_T742= Cyc_Toc_deep_copy(fieldexp);_T743= Cyc_Toc_erasure_cast(_T740,_T741,_T742);
# 3275
_T73D->r= _T743->r;goto _TL35D;_TL35C: _TL35D: _T744= sd;_T745= field;_T746= _T745->name;{
# 3278
int i=Cyc_Toc_get_member_offset(_T744,_T746);_T747= 
Cyc_Absyn_signed_int_exp(i,0U);_T748= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*field_tag_exp=Cyc_Absyn_set_type(_T747,_T748);{void*_T89F[2];{struct _tuple23*_T8A0=_cycalloc(sizeof(struct _tuple23));
_T8A0->f0= 0;_T8A0->f1= field_tag_exp;_T74A= (struct _tuple23*)_T8A0;}_T89F[0]= (void*)_T74A;{struct _tuple23*_T8A0=_cycalloc(sizeof(struct _tuple23));_T8A0->f0= 0;_T8A0->f1= fieldexp;_T74B= (struct _tuple23*)_T8A0;}_T89F[1]= (void*)_T74B;_T74C= _tag_fat(_T89F,sizeof(void*),2);_T749= Cyc_List_list(_T74C);}{struct Cyc_List_List*newdles=_T749;
struct Cyc_Absyn_Exp*umem=Cyc_Absyn_unresolvedmem_exp(0,newdles,0U);_T74D= e;{void*_T89F[1];_T74F= field;_T750= _T74F->name;_T751= umem;_T752= 
Cyc_Toc_make_field(_T750,_T751);_T89F[0]= (void*)_T752;_T753= _tag_fat(_T89F,sizeof(void*),1);_T74E= Cyc_List_list(_T753);}({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T74E))_T89F=Cyc_Toc_unresolvedmem_exp_r(0,_T74E);_T74D->r= _T89F;});}}}}}}}goto _TL35B;
# 3285
_TL35A:{struct Cyc_List_List*newdles=0;_T754= sd;_T755= _T754->impl;{
struct Cyc_List_List*sdfields=_T755->fields;
_TL362: if(sdfields!=0)goto _TL360;else{goto _TL361;}
_TL360:{struct Cyc_List_List*fields2=fields;_TL366: if(fields2!=0)goto _TL364;else{goto _TL365;}
_TL364: _T756= fields2;_T757= _T756->hd;_T758= (struct _tuple44*)_T757;_T759= *_T758;_T75A= _T759.f0;_T75B= sdfields;_T75C= _T75B->hd;_T75D= (struct Cyc_Absyn_Aggrfield*)_T75C;if(_T75A!=_T75D)goto _TL367;_T75E= fields2;_T75F= _T75E->hd;{
struct _tuple44*_T89C=(struct _tuple44*)_T75F;struct Cyc_Absyn_Exp*_T89D;struct Cyc_Absyn_Aggrfield*_T89E;{struct _tuple44 _T89F=*_T89C;_T89E= _T89F.f0;_T89D= _T89F.f1;}{struct Cyc_Absyn_Aggrfield*field=_T89E;struct Cyc_Absyn_Exp*fieldexp=_T89D;_T760= nv;_T761= _T760->ctxt;_T762= field;_T763= _T762->type;{
void*fieldtyp=Cyc_Toc_typ_to_c(_T761,_T763);_T764= nv;_T765= _T764->ctxt;_T766= fieldexp;_T767= _T766->topt;_T768= 
_check_null(_T767);{void*fieldexp_typ=Cyc_Toc_typ_to_c(_T765,_T768);
Cyc_Toc_exp_to_c(nv,fieldexp);_T769= nv;_T76A= _T769->ctxt;_T76B= 
# 3297
_check_null(_T76A);_T76C= _T76B->sess;_T76D= fieldtyp;_T76E= Cyc_Absyn_void_type;_T76F= Cyc_Unify_unify(_T76C,_T76D,_T76E);if(_T76F)goto _TL369;else{goto _TL36B;}_TL36B: _T770= nv;_T771= _T770->ctxt;_T772= 
_check_null(_T771);_T773= _T772->sess;_T774= fieldtyp;_T775= fieldexp_typ;_T776= Cyc_Unify_unify(_T773,_T774,_T775);
# 3297
if(_T776)goto _TL369;else{goto _TL36C;}
# 3300
_TL36C: _T777= Cyc_Tcutil_is_arithmetic_type(fieldtyp);if(_T777)goto _TL370;else{goto _TL36F;}_TL370: _T778= Cyc_Tcutil_is_arithmetic_type(fieldexp_typ);if(_T778)goto _TL36D;else{goto _TL36F;}
_TL36F: _T779= fieldtyp;_T77A= Cyc_Toc_deep_copy(fieldexp);fieldexp= Cyc_Toc_cast_it(_T779,_T77A);goto _TL36E;_TL36D: _TL36E: goto _TL36A;_TL369: _TL36A:{struct Cyc_List_List*_T89F=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T8A0=_cycalloc(sizeof(struct _tuple23));
_T8A0->f0= 0;_T8A0->f1= fieldexp;_T77C= (struct _tuple23*)_T8A0;}_T89F->hd= _T77C;_T89F->tl= newdles;_T77B= (struct Cyc_List_List*)_T89F;}newdles= _T77B;goto _TL365;}}}}_TL367: _T77D= fields2;
# 3288
fields2= _T77D->tl;goto _TL366;_TL365:;}_T77E= sdfields;
# 3287
sdfields= _T77E->tl;goto _TL362;_TL361: _T77F= e;_T780= 
# 3306
Cyc_List_imp_rev(newdles);({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T780))_T89C=Cyc_Toc_unresolvedmem_exp_r(0,_T780);_T77F->r= _T89C;});}}_TL35B: _TL336: goto _LL7;}}}}}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T886;_T893= _T89C->f1;_T88E= _T89C->f2;_T88D= _T89C->f3;}{struct Cyc_List_List*es=_T893;struct Cyc_Absyn_Datatypedecl*tud=_T88E;struct Cyc_Absyn_Datatypefield*tuf=_T88D;_T781= tuf;{
# 3313
struct Cyc_List_List*tqts=_T781->typs;{
struct Cyc_List_List*es2=es;_TL374: if(es2!=0)goto _TL372;else{goto _TL373;}
_TL372: _T782= es2;_T783= _T782->hd;{struct Cyc_Absyn_Exp*cur_e=(struct Cyc_Absyn_Exp*)_T783;_T784= cur_e;_T785= _T784->topt;{
void*cur_e_typ=_check_null(_T785);_T786= nv;_T787= _T786->ctxt;_T788= 
_check_null(tqts);_T789= _T788->hd;_T78A= (struct _tuple29*)_T789;_T78B= *_T78A;_T78C= _T78B.f1;{void*field_typ=Cyc_Toc_typ_to_c(_T787,_T78C);
Cyc_Toc_exp_to_c(nv,cur_e);_T78D= nv;_T78E= _T78D->ctxt;_T78F= 
_check_null(_T78E);_T790= _T78F->sess;_T791= field_typ;_T792= Cyc_Toc_is_void_star_or_boxed_tvar(_T790,_T791);if(!_T792)goto _TL375;_T793= nv;_T794= _T793->ctxt;_T795= 
_check_null(_T794);_T796= _T795->sess;_T797= cur_e_typ;_T798= Cyc_Toc_is_pointer_or_boxed_tvar(_T796,_T797);
# 3319
if(_T798)goto _TL375;else{goto _TL377;}
# 3321
_TL377: _T799= cur_e;_T79A= field_typ;_T79B= cur_e_typ;_T79C= Cyc_Toc_deep_copy(cur_e);_T79D= Cyc_Toc_erasure_cast(_T79A,_T79B,_T79C);_T799->r= _T79D->r;goto _TL376;_TL375: _TL376:;}}}_T79E= es2;
# 3314
es2= _T79E->tl;_T79F= tqts;tqts= _T79F->tl;goto _TL374;_TL373:;}_T7A1= tud;_T7A2= _T7A1->is_extensible;
# 3324
if(!_T7A2)goto _TL378;_T7A3= tuf;_T7A4= _T7A3->name;_T7A5= 
Cyc_Absyn_var_exp(_T7A4,0U);_T7A6= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T7A0= Cyc_Absyn_set_type(_T7A5,_T7A6);goto _TL379;_TL378: _T7A7= tud;_T7A8= tuf;_T7A9= _T7A8->name;_T7A0= 
Cyc_Toc_datatype_tag(_T7A7,_T7A9);_TL379: {
# 3324
struct Cyc_Absyn_Exp*tag_exp=_T7A0;_T7AA= 
# 3329
Cyc_Toc_is_toplevel(nv);if(_T7AA)goto _TL37A;else{goto _TL37C;}
# 3331
_TL37C:{struct Cyc_List_List*dles=0;{
int i=1;_TL380: if(es!=0)goto _TL37E;else{goto _TL37F;}
_TL37E:{struct Cyc_List_List*_T89C=_cycalloc(sizeof(struct Cyc_List_List));_T7AC= Cyc_Absyn_fieldname(i);_T7AD= es;_T7AE= _T7AD->hd;_T7AF= (struct Cyc_Absyn_Exp*)_T7AE;({__typeof__(Cyc_Toc_make_field(_T7AC,_T7AF))_T89D=Cyc_Toc_make_field(_T7AC,_T7AF);_T89C->hd= _T89D;});_T89C->tl= dles;_T7AB= (struct Cyc_List_List*)_T89C;}dles= _T7AB;_T7B0= es;
# 3332
es= _T7B0->tl;i= i + 1;goto _TL380;_TL37F:;}{
# 3337
struct _tuple23*tag_dle=Cyc_Toc_make_field(Cyc_Toc_tag_sp,tag_exp);_T7B1= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T89C=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T89C->tag= 28;_T7B3= nv;_T7B4= _T7B3->ctxt;_T7B5= tuf;_T7B6= _T7B5->name;_T7B7= tud;_T7B8= _T7B7->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T7B4,_T7B6,_T7B8))_T89D=Cyc_Toc_collapse_qvars(_T7B4,_T7B6,_T7B8);_T89C->f1= _T89D;});_T89C->f2= 0;{struct Cyc_List_List*_T89D=_cycalloc(sizeof(struct Cyc_List_List));
_T89D->hd= tag_dle;({__typeof__(Cyc_List_imp_rev(dles))_T89E=Cyc_List_imp_rev(dles);_T89D->tl= _T89E;});_T7B9= (struct Cyc_List_List*)_T89D;}_T89C->f3= _T7B9;_T89C->f4= 0;_T7B2= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T89C;}
# 3338
_T7B1->r= (void*)_T7B2;}}goto _TL37B;
# 3343
_TL37A:{struct Cyc_List_List*dles=0;
_TL384: if(es!=0)goto _TL382;else{goto _TL383;}
_TL382:{struct Cyc_List_List*_T89C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T89D=_cycalloc(sizeof(struct _tuple23));_T89D->f0= 0;_T7BC= es;_T7BD= _T7BC->hd;_T89D->f1= (struct Cyc_Absyn_Exp*)_T7BD;_T7BB= (struct _tuple23*)_T89D;}_T89C->hd= _T7BB;_T89C->tl= dles;_T7BA= (struct Cyc_List_List*)_T89C;}dles= _T7BA;_T7BE= es;
# 3344
es= _T7BE->tl;goto _TL384;_TL383: _T7BF= e;{struct Cyc_List_List*_T89C=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple23*_T89D=_cycalloc(sizeof(struct _tuple23));
# 3346
_T89D->f0= 0;_T89D->f1= tag_exp;_T7C1= (struct _tuple23*)_T89D;}_T89C->hd= _T7C1;({__typeof__(Cyc_List_imp_rev(dles))_T89D=Cyc_List_imp_rev(dles);_T89C->tl= _T89D;});_T7C0= (struct Cyc_List_List*)_T89C;}({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T7C0))_T89C=Cyc_Toc_unresolvedmem_exp_r(0,_T7C0);_T7BF->r= _T89C;});}_TL37B: goto _LL7;}}}case 31: goto _LL51;case 32: _LL51: goto _LL7;case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T886;_T7C2= _T89C->f1;_T88C= _T7C2.mknd;_T7C3= _T89C->f1;_T895= _T7C3.rgn;_T7C4= _T89C->f1;_T88B= _T7C4.aqual;_T7C5= _T89C->f1;_T88A= _T7C5.elt_type;_T7C6= _T89C->f1;_T889= _T7C6.num_elts;_T7C7= _T89C->f1;_T89A= _T7C7.fat_result;_T7C8= _T89C->f1;_T899= _T7C8.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T88C;struct Cyc_Absyn_Exp*rgnopt=_T895;struct Cyc_Absyn_Exp*aqopt=_T88B;void**topt=_T88A;struct Cyc_Absyn_Exp*num_elts=_T889;_Bool is_fat=_T89A;_Bool inline_call=_T899;_T7C9= nv;_T7CA= _T7C9->ctxt;_T7CB= 
# 3355
_check_null(topt);_T7CC= *_T7CB;{void*t_c=Cyc_Toc_typ_to_c(_T7CA,_T7CC);
Cyc_Toc_exp_to_c(nv,num_elts);{
struct _tuple1*x=0;
struct Cyc_Absyn_Exp*pexp;
struct Cyc_Absyn_Exp*num_elts2=num_elts;_T7CD= is_fat;
if(!_T7CD)goto _TL385;_T7CE= nv;_T7CF= _T7CE->ctxt;
x= Cyc_Toc_temp_var(_T7CF);
num_elts2= Cyc_Absyn_var_exp(x,0U);goto _TL386;_TL385: _TL386: _T7D0= mknd;_T7D1= (int)_T7D0;
# 3364
if(_T7D1!=1)goto _TL387;
if(rgnopt==0)goto _TL38D;else{goto _TL38C;}_TL38D: if(aqopt==0)goto _TL38B;else{goto _TL38C;}_TL38C: _T7D2= Cyc_Flags_no_regions;if(_T7D2)goto _TL38B;else{goto _TL389;}
_TL38B: _T7D3= nv;_T7D4= _T7D3->ctxt;_T7D5= topt;_T7D6= *_T7D5;_T7D7= Cyc_Absyn_sizeoftype_exp(t_c,0U);_T7D8= Cyc_Absyn_size_type;_T7D9= Cyc_Absyn_set_type(_T7D7,_T7D8);_T7DA= num_elts2;pexp= Cyc_Toc_calloc_exp(_T7D4,_T7D6,_T7D9,_T7DA);goto _TL38A;
# 3368
_TL389: if(aqopt==0)goto _TL38E;
Cyc_Toc_exp_to_c(nv,aqopt);goto _TL38F;_TL38E: _TL38F:
 if(rgnopt==0)goto _TL390;
Cyc_Toc_exp_to_c(nv,rgnopt);_T7DB= nv;_T7DC= _T7DB->ctxt;_T7DD= rgnopt;
if(aqopt!=0)goto _TL392;_T7DF= nv;_T7E0= _T7DF->ctxt;_T7DE= Cyc_Toc_aliasable_qual_exp(_T7E0);goto _TL393;_TL392: _T7DE= aqopt;_TL393: _T7E1= 
Cyc_Absyn_sizeoftype_exp(t_c,0U);_T7E2= Cyc_Absyn_size_type;_T7E3= Cyc_Absyn_set_type(_T7E1,_T7E2);_T7E4= num_elts2;
# 3372
pexp= Cyc_Toc_rcalloc_exp(_T7DC,_T7DD,_T7DE,_T7E3,_T7E4);goto _TL391;
# 3375
_TL390: _T7E5= nv;_T7E6= _T7E5->ctxt;_T7E7= aqopt;_T7E8= Cyc_Absyn_sizeoftype_exp(t_c,0U);_T7E9= Cyc_Absyn_size_type;_T7EA= Cyc_Absyn_set_type(_T7E8,_T7E9);_T7EB= num_elts2;pexp= Cyc_Toc_aqcalloc_exp(_T7E6,_T7E7,_T7EA,_T7EB);_TL391: _TL38A: goto _TL388;
# 3379
_TL387: if(rgnopt==0)goto _TL398;else{goto _TL397;}_TL398: if(aqopt==0)goto _TL396;else{goto _TL397;}_TL397: _T7EC= Cyc_Flags_no_regions;if(_T7EC)goto _TL396;else{goto _TL394;}
_TL396: _T7ED= nv;_T7EE= _T7ED->ctxt;_T7EF= topt;_T7F0= *_T7EF;_T7F1= num_elts2;pexp= Cyc_Toc_malloc_exp(_T7EE,_T7F0,_T7F1);goto _TL395;
# 3382
_TL394: if(aqopt==0)goto _TL399;
Cyc_Toc_exp_to_c(nv,aqopt);goto _TL39A;_TL399: _TL39A:
 if(rgnopt==0)goto _TL39B;
Cyc_Toc_exp_to_c(nv,rgnopt);_T7F2= mknd;_T7F3= (int)_T7F2;
if(_T7F3!=2)goto _TL39D;_T7F4= nv;_T7F5= _T7F4->ctxt;_T7F6= rgnopt;_T7F7= num_elts2;
pexp= Cyc_Toc_rvmalloc_exp(_T7F5,_T7F6,_T7F7);goto _TL39E;
# 3389
_TL39D: _T7F9= inline_call;if(!_T7F9)goto _TL39F;_T7F8= & Cyc_Toc_rmalloc_inline_exp__fn;goto _TL3A0;_TL39F: _T7F8= & Cyc_Toc_rmalloc_exp__fn;_TL3A0:{const struct _CycFn*fn_e=_T7F8;{const struct _CycFn*_T89C=fn_e;_T7FB= _T89C->call;_T7FC= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*))_T7FB;_T7FD= nv;_T7FE= _T7FD->ctxt;_T7FF= (void*)_T7FE;_T800= rgnopt;_T801= (void*)_T800;
if(aqopt!=0)goto _TL3A1;_T803= nv;_T804= _T803->ctxt;_T802= Cyc_Toc_aliasable_qual_exp(_T804);goto _TL3A2;_TL3A1: _T802= aqopt;_TL3A2: _T805= (void*)_T802;_T806= num_elts2;_T807= (void*)_T806;_T808= _T7FC(_T89C,_T7FF,_T801,_T805,_T807);_T7FA= (struct Cyc_Absyn_Exp*)_T808;}pexp= _T7FA;}_TL39E: goto _TL39C;
# 3393
_TL39B: _T809= nv;_T80A= _T809->ctxt;_T80B= aqopt;_T80C= num_elts2;pexp= Cyc_Toc_aqmalloc_exp(_T80A,_T80B,_T80C);_TL39C: _TL395: _TL388: _T80D= is_fat;
# 3396
if(!_T80D)goto _TL3A3;_T80F= mknd;_T810= (int)_T80F;
# 3398
if(_T810!=1)goto _TL3A5;_T811= Cyc_Absyn_sizeoftype_exp(t_c,0U);_T812= Cyc_Absyn_size_type;_T80E= Cyc_Absyn_set_type(_T811,_T812);goto _TL3A6;_TL3A5: _T813= Cyc_Absyn_uint_exp(1U,0U);_T814= Cyc_Absyn_uint_type;_T80E= Cyc_Absyn_set_type(_T813,_T814);_TL3A6:{
# 3397
struct Cyc_Absyn_Exp*elt_sz=_T80E;{struct Cyc_Absyn_Exp*_T89C[3];
# 3399
_T89C[0]= pexp;_T89C[1]= elt_sz;_T89C[2]= num_elts2;_T816= Cyc_Toc__tag_fat_e;_T817= _tag_fat(_T89C,sizeof(struct Cyc_Absyn_Exp*),3);_T815= Cyc_Toc_fncall_exp_dl(_T816,_T817);}{struct Cyc_Absyn_Exp*rexp=_T815;_T818= rexp;_T819= nv;_T81A= _T819->ctxt;
({__typeof__(Cyc_Toc_fat_ptr_type(_T81A))_T89C=Cyc_Toc_fat_ptr_type(_T81A);_T818->topt= _T89C;});_T81B= x;_T81C= Cyc_Absyn_size_type;_T81D= num_elts;_T81E= 
Cyc_Absyn_exp_stmt(rexp,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T81B,_T81C,_T81D,_T81E,0U);_T81F= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T89C=Cyc_Toc_stmt_exp_r(s);_T81F->r= _T89C;});}}}goto _TL3A4;
# 3404
_TL3A3: _T820= e;_T821= nv;_T822= _T821->ctxt;_T823= old_typ;_T824= Cyc_Toc_typ_to_c(_T822,_T823);_T825= pexp;({__typeof__(Cyc_Toc_cast_it_r(_T824,_T825))_T89C=Cyc_Toc_cast_it_r(_T824,_T825);_T820->r= _T89C;});_TL3A4: goto _LL7;}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T886;_T895= _T89C->f1;_T88B= _T89C->f2;}{struct Cyc_Absyn_Exp*e1=_T895;struct Cyc_Absyn_Exp*e2=_T88B;_T826= e1;_T827= _T826->topt;{
# 3419
void*e1_old_typ=_check_null(_T827);_T828= e2;_T829= _T828->topt;{
void*e2_old_typ=_check_null(_T829);_T82A= nv;_T82B= _T82A->ctxt;_T82C= 
_check_null(_T82B);_T82D= _T82C->sess;_T82E= e1_old_typ;_T82F= Cyc_Tcutil_is_boxed(_T82D,_T82E);if(_T82F)goto _TL3A7;else{goto _TL3A9;}_TL3A9: _T830= Cyc_Tcutil_is_pointer_type(e1_old_typ);if(_T830)goto _TL3A7;else{goto _TL3AA;}_TL3AA: _T831= 
Cyc_Tcutil_is_integral_type(e1_old_typ);
# 3421
if(_T831)goto _TL3A7;else{goto _TL3AB;}
# 3423
_TL3AB:{struct Cyc_Warn_String_Warn_Warg_struct _T89C;_T89C.tag= 0;({__typeof__(_tag_fat("Swap_e: is_pointer_or_boxed: not a pointer or boxed type",sizeof(char),57U))_T89D=_tag_fat("Swap_e: is_pointer_or_boxed: not a pointer or boxed type",sizeof(char),57U);_T89C.f1= _T89D;});_T832= _T89C;}{struct Cyc_Warn_String_Warn_Warg_struct _T89C=_T832;void*_T89D[1];_T89D[0]= & _T89C;_T833= _tag_fat(_T89D,sizeof(void*),1);Cyc_Toc_toc_impos(_T833);}goto _TL3A8;_TL3A7: _TL3A8: _T834= e;{
# 3428
unsigned loc=_T834->loc;_T835= nv;_T836= _T835->ctxt;{
struct _tuple1*v1=Cyc_Toc_temp_var(_T836);
struct Cyc_Absyn_Exp*v1e=Cyc_Absyn_var_exp(v1,loc);_T837= v1e;
_T837->topt= e1_old_typ;_T838= nv;_T839= _T838->ctxt;{
struct _tuple1*v2=Cyc_Toc_temp_var(_T839);
struct Cyc_Absyn_Exp*v2e=Cyc_Absyn_var_exp(v2,loc);_T83A= v2e;
_T83A->topt= e2_old_typ;_T83B= 
# 3436
Cyc_Toc_deep_copy(e1);_T83C= v2e;_T83D= loc;{struct Cyc_Absyn_Exp*s1e=Cyc_Absyn_assign_exp(_T83B,_T83C,_T83D);_T83E= s1e;
_T83E->topt= e1_old_typ;{
struct Cyc_Absyn_Stmt*s1=Cyc_Absyn_exp_stmt(s1e,loc);_T83F= 
Cyc_Toc_deep_copy(e2);_T840= v1e;_T841= loc;{struct Cyc_Absyn_Exp*s2e=Cyc_Absyn_assign_exp(_T83F,_T840,_T841);_T842= s2e;
_T842->topt= e2_old_typ;{
struct Cyc_Absyn_Stmt*s2=Cyc_Absyn_exp_stmt(s2e,loc);_T843= v1;_T844= e1_old_typ;_T845= e1;_T846= v2;_T847= e2_old_typ;_T848= e2;_T849= 
# 3445
Cyc_Absyn_seq_stmt(s1,s2,loc);_T84A= loc;_T84B= 
# 3444
Cyc_Absyn_declare_stmt(_T846,_T847,_T848,_T849,_T84A);_T84C= loc;{
# 3443
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T843,_T844,_T845,_T84B,_T84C);
# 3447
Cyc_Toc_stmt_to_c(nv,s);_T84D= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T89C=Cyc_Toc_stmt_exp_r(s);_T84D->r= _T89C;});goto _LL7;}}}}}}}}}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T886;_T895= _T89C->f1;_T888= _T89C->f2;}{struct Cyc_Absyn_Exp*e1=_T895;struct _fat_ptr*f=_T888;_T84E= e1;_T84F= _T84E->topt;_T850= 
# 3452
_check_null(_T84F);{void*e1_typ=Cyc_Absyn_compress(_T850);
Cyc_Toc_exp_to_c(nv,e1);{struct Cyc_Absyn_Aggrdecl*_T89C;_T851= e1_typ;_T852= (int*)_T851;_T853= *_T852;if(_T853!=0)goto _TL3AC;_T854= e1_typ;_T855= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T854;_T856= _T855->f1;_T857= (int*)_T856;_T858= *_T857;if(_T858!=24)goto _TL3AE;_T859= e1_typ;_T85A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T859;_T85B= _T85A->f1;_T85C= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T85B;_T85D= _T85C->f1;_T85E= _T85D.KnownAggr;_T85F= _T85E.tag;if(_T85F!=2)goto _TL3B0;_T860= e1_typ;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T89D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T860;_T861= _T89D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T89E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T861;_T862= _T89E->f1;_T863= _T862.KnownAggr;_T864= _T863.val;{struct Cyc_Absyn_Aggrdecl*_T89F=*_T864;_T89C= _T89F;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T89C;_T865= 
# 3456
Cyc_Toc_get_member_offset(ad,f);_T866= Cyc_Absyn_signed_int_exp(_T865,0U);_T867= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_T866,_T867);_T868= 
Cyc_Toc_member_exp(e1,f,0U);_T869= nv;_T86A= _T869->ctxt;_T86B= e1_typ;_T86C= f;_T86D= Cyc_Toc_tagged_union_field_struct(_T86A,_T86B,_T86C);{struct Cyc_Absyn_Exp*e1_f=Cyc_Absyn_set_type(_T868,_T86D);_T86E= 
Cyc_Toc_member_exp(e1_f,Cyc_Toc_tag_sp,0U);_T86F= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*e1_f_tag=Cyc_Absyn_set_type(_T86E,_T86F);_T870= e;_T871= 
Cyc_Absyn_eq_exp(e1_f_tag,f_tag,0U);_T870->r= _T871->r;goto _LL11D;}}}}_TL3B0: goto _LL120;_TL3AE: goto _LL120;_TL3AC: _LL120:{struct Cyc_Warn_String_Warn_Warg_struct _T89D;_T89D.tag= 0;
# 3462
({__typeof__(_tag_fat("non-aggregate type in tagcheck",sizeof(char),31U))_T89E=_tag_fat("non-aggregate type in tagcheck",sizeof(char),31U);_T89D.f1= _T89E;});_T872= _T89D;}{struct Cyc_Warn_String_Warn_Warg_struct _T89D=_T872;void*_T89E[1];_T89E[0]= & _T89D;_T873= _tag_fat(_T89E,sizeof(void*),1);Cyc_Toc_toc_impos(_T873);}_LL11D:;}goto _LL7;}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T886;_T887= _T89C->f1;}{struct Cyc_Absyn_Stmt*s=_T887;
# 3466
Cyc_Toc_stmt_to_c(nv,s);goto _LL7;}case 35:{struct Cyc_Warn_String_Warn_Warg_struct _T89C;_T89C.tag= 0;
# 3469
({__typeof__(_tag_fat("UnresolvedMem",sizeof(char),14U))_T89D=_tag_fat("UnresolvedMem",sizeof(char),14U);_T89C.f1= _T89D;});_T874= _T89C;}{struct Cyc_Warn_String_Warn_Warg_struct _T89C=_T874;void*_T89D[1];_T89D[0]= & _T89C;_T875= _tag_fat(_T89D,sizeof(void*),1);Cyc_Toc_toc_impos(_T875);}case 24:{struct Cyc_Warn_String_Warn_Warg_struct _T89C;_T89C.tag= 0;
# 3471
({__typeof__(_tag_fat("compoundlit",sizeof(char),12U))_T89D=_tag_fat("compoundlit",sizeof(char),12U);_T89C.f1= _T89D;});_T876= _T89C;}{struct Cyc_Warn_String_Warn_Warg_struct _T89C=_T876;void*_T89D[1];_T89D[0]= & _T89C;_T877= _tag_fat(_T89D,sizeof(void*),1);Cyc_Toc_toc_impos(_T877);}case 38:{struct Cyc_Warn_String_Warn_Warg_struct _T89C;_T89C.tag= 0;
# 3473
({__typeof__(_tag_fat("valueof(-)",sizeof(char),11U))_T89D=_tag_fat("valueof(-)",sizeof(char),11U);_T89C.f1= _T89D;});_T878= _T89C;}{struct Cyc_Warn_String_Warn_Warg_struct _T89C=_T878;void*_T89D[1];_T89D[0]= & _T89C;_T879= _tag_fat(_T89D,sizeof(void*),1);Cyc_Toc_toc_impos(_T879);}default:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T89C=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T886;_T893= _T89C->f3;_T890= _T89C->f4;}{struct Cyc_List_List*o=_T893;struct Cyc_List_List*i=_T890;_T87A= nv;_T87B= _T87A->ctxt;_T87C= o;
# 3475
Cyc_Toc_asm_iolist_types_toc(_T87B,_T87C);_T87D= nv;_T87E= _T87D->ctxt;_T87F= i;
Cyc_Toc_asm_iolist_types_toc(_T87E,_T87F);goto _LL7;}}_LL7:;}_T880= did_inserted_checks;
# 3479
if(_T880)goto _TL3B2;else{goto _TL3B4;}
_TL3B4:{struct Cyc_Warn_String_Warn_Warg_struct _T886;_T886.tag= 0;({__typeof__(_tag_fat("Toc did not examine an inserted check: ",sizeof(char),40U))_T887=_tag_fat("Toc did not examine an inserted check: ",sizeof(char),40U);_T886.f1= _T887;});_T881= _T886;}{struct Cyc_Warn_String_Warn_Warg_struct _T886=_T881;{struct Cyc_Warn_Exp_Warn_Warg_struct _T887;_T887.tag= 4;_T887.f1= e;_T882= _T887;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T887=_T882;void*_T888[2];_T888[0]= & _T886;_T888[1]= & _T887;_T883= e;_T884= _T883->loc;_T885= _tag_fat(_T888,sizeof(void*),2);Cyc_Warn_impos_loc2(_T884,_T885);}}goto _TL3B3;_TL3B2: _TL3B3:;}}}}struct _tuple45{_Bool f0;struct _fat_ptr*f1;struct _fat_ptr*f2;struct Cyc_Absyn_Switch_clause*f3;};struct _tuple46{struct Cyc_Toc_TocContext*f0;struct _RegionHandle*f1;};struct _tuple45;
# 3506
static struct _tuple45*Cyc_Toc_gen_labels(struct _tuple46*env,struct Cyc_Absyn_Switch_clause*sc){struct _tuple46*_T0;struct _tuple45*_T1;struct _RegionHandle*_T2;_T0= env;{
# 3508
struct _tuple46 _T3=*_T0;struct _RegionHandle*_T4;struct Cyc_Toc_TocContext*_T5;_T5= _T3.f0;_T4= _T3.f1;{struct Cyc_Toc_TocContext*ctxt=_T5;struct _RegionHandle*r=_T4;_T2= r;{struct _tuple45*_T6=_region_malloc(_T2,0U,sizeof(struct _tuple45));
_T6->f0= (_Bool)0;({__typeof__(Cyc_Toc_fresh_label(ctxt))_T7=Cyc_Toc_fresh_label(ctxt);_T6->f1= _T7;});({__typeof__(Cyc_Toc_fresh_label(ctxt))_T7=Cyc_Toc_fresh_label(ctxt);_T6->f2= _T7;});_T6->f3= sc;_T1= (struct _tuple45*)_T6;}return _T1;}}}
# 3515
static struct Cyc_Absyn_Exp*Cyc_Toc_compile_path(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ps,struct Cyc_Absyn_Exp*v){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Tcpat_PathNode*_T2;union Cyc_Tcpat_PatOrWhere _T3;struct _union_PatOrWhere_pattern _T4;unsigned _T5;struct Cyc_Absyn_Pat*_T6;struct Cyc_Tcpat_PathNode*_T7;struct _union_PatOrWhere_pattern _T8;unsigned _T9;struct _union_PatOrWhere_pattern _TA;void*_TB;void*_TC;void*_TD;int*_TE;unsigned _TF;void*_T10;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11;void*_T12;int*_T13;unsigned _T14;struct Cyc_Tcpat_PathNode*_T15;int*_T16;unsigned _T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Tcpat_PathNode*_T1D;int*_T1E;int _T1F;struct Cyc_List_List*_T20;struct Cyc_Toc_TocContext*_T21;struct Cyc_Absyn_Datatypefield*_T22;struct _tuple1*_T23;struct Cyc_Absyn_Datatypedecl*_T24;struct _tuple1*_T25;struct _tuple1*_T26;void*_T27;struct Cyc_Absyn_Tqual _T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Exp*_T2B;unsigned _T2C;int _T2D;struct _fat_ptr*_T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;void*_T32;struct Cyc_Absyn_Exp*_T33;unsigned _T34;int _T35;struct _fat_ptr*_T36;struct Cyc_Absyn_Exp*_T37;void*_T38;_Bool _T39;struct Cyc_Absyn_Exp*_T3A;void*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Exp*_T3F;
_TL3B8: if(ps!=0)goto _TL3B6;else{goto _TL3B7;}
_TL3B6: _T0= ps;_T1= _T0->hd;{struct Cyc_Tcpat_PathNode*p=(struct Cyc_Tcpat_PathNode*)_T1;_T2= p;_T3= _T2->orig_pat;_T4= _T3.pattern;_T5= _T4.tag;
# 3521
if(_T5!=1)goto _TL3B9;_T7= p;{union Cyc_Tcpat_PatOrWhere _T40=_T7->orig_pat;_T8= _T40.pattern;_T9= _T8.tag;if(_T9==1)goto _TL3BB;_throw_match();goto _TL3BC;_TL3BB: _TL3BC: _TA= _T40.pattern;_T6= _TA.val;}_TB= _T6->topt;{
void*t=_check_null(_TB);_TC= 
Cyc_Toc_typ_to_c_array(ctxt,t);{void*t2=Cyc_Absyn_compress(_TC);_TD= t2;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 0: _T10= t2;_T11= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T12= _T11->f1;_T13= (int*)_T12;_T14= *_T13;switch(_T14){case 0: goto _LL4;case 24: _LL4: goto _LL6;default: goto _LL7;};case 7: _LL6: goto _LL0;default: _LL7:
# 3531
 v= Cyc_Toc_cast_it(t2,v);goto _LL0;}_LL0:;}}goto _TL3BA;_TL3B9: _TL3BA: _T15= p;{
# 3535
void*_T40=_T15->access;void*_T41;struct _fat_ptr*_T42;_Bool _T43;unsigned _T44;void*_T45;_T16= (int*)_T40;_T17= *_T16;switch(_T17){case 0: goto _LL9;case 1:{struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_T46=(struct Cyc_Tcpat_Deref_Tcpat_Access_struct*)_T40;_T45= _T46->f1;}{void*res_type=_T45;_T18= ps;_T19= _T18->tl;
# 3544
if(_T19==0)goto _TL3C0;_T1A= ps;_T1B= _T1A->tl;_T1C= _T1B->hd;_T1D= (struct Cyc_Tcpat_PathNode*)_T1C;{
void*_T46=_T1D->access;void*_T47;unsigned _T48;struct Cyc_Absyn_Datatypefield*_T49;struct Cyc_Absyn_Datatypedecl*_T4A;_T1E= (int*)_T46;_T1F= *_T1E;if(_T1F!=2)goto _TL3C2;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T4B=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T46;_T4A= _T4B->f1;_T49= _T4B->f2;_T48= _T4B->f3;_T47= _T4B->f4;}{struct Cyc_Absyn_Datatypedecl*tud=_T4A;struct Cyc_Absyn_Datatypefield*tuf=_T49;unsigned i=_T48;void*res_type2=_T47;_T20= ps;
# 3547
ps= _T20->tl;_T21= ctxt;_T22= tuf;_T23= _T22->name;_T24= tud;_T25= _T24->name;_T26= 
Cyc_Toc_collapse_qvars(_T21,_T23,_T25);_T27= Cyc_Absyn_strctq(_T26);_T28= Cyc_Toc_mt_tq;_T29= Cyc_Absyn_cstar_type(_T27,_T28);_T2A= v;v= Cyc_Toc_cast_it(_T29,_T2A);_T2B= v;_T2C= i + 1U;_T2D= (int)_T2C;_T2E= 
Cyc_Absyn_fieldname(_T2D);_T2F= Cyc_Absyn_aggrarrow_exp(_T2B,_T2E,0U);_T30= Cyc_Toc_typ_to_c_array(ctxt,res_type2);v= Cyc_Absyn_set_type(_T2F,_T30);goto _TL3B5;}_TL3C2: goto _LL12;_LL12:;}goto _TL3C1;_TL3C0: _TL3C1: _T31= 
# 3554
Cyc_Absyn_deref_exp(v,0U);_T32= Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T31,_T32);goto _LL9;}case 2:{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T46=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T40;_T44= _T46->f3;_T45= _T46->f4;}{unsigned i=_T44;void*res_type=_T45;_T33= v;_T34= i + 1U;_T35= (int)_T34;_T36= 
# 3557
Cyc_Absyn_fieldname(_T35);_T37= Cyc_Toc_member_exp(_T33,_T36,0U);_T38= Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T37,_T38);goto _LL9;}default:{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T46=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T40;_T45= _T46->f1;_T43= _T46->f2;_T42= _T46->f3;_T41= _T46->f4;}{void*at=_T45;_Bool tagged=_T43;struct _fat_ptr*f=_T42;void*res_type=_T41;
# 3560
v= Cyc_Toc_member_exp(v,f,0U);_T39= tagged;
if(!_T39)goto _TL3C4;_T3A= v;_T3B= 
# 3563
Cyc_Toc_tagged_union_field_struct(ctxt,at,f);Cyc_Absyn_set_type(_T3A,_T3B);
v= Cyc_Toc_member_exp(v,Cyc_Toc_val_sp,0U);goto _TL3C5;_TL3C4: _TL3C5: _T3C= v;_T3D= 
# 3566
Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T3C,_T3D);goto _LL9;}}_LL9:;}}_TL3B5: _T3E= ps;
# 3516
ps= _T3E->tl;goto _TL3B8;_TL3B7: _T3F= v;
# 3570
return _T3F;}
# 3575
static struct Cyc_Absyn_Exp*Cyc_Toc_compile_pat_test(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*v,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Enumdecl*_T18;struct _tuple1*_T19;struct Cyc_Absyn_Enumdecl*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;void*_T25;struct Cyc_Absyn_Exp*_T26;struct Cyc_Absyn_Exp*_T27;void*_T28;struct Cyc_Absyn_Exp*_T29;void*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;int _T2D;unsigned _T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;void*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;int _T37;struct Cyc_Absyn_Exp*_T38;void*_T39;struct Cyc_Absyn_Exp*_T3A;struct Cyc_Absyn_Exp*_T3B;void*_T3C;struct Cyc_Absyn_Exp*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;int*_T40;unsigned _T41;void*_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;void*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Exp*_T47;void*_T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_Absyn_Exp*_T4A;void*_T4B;struct Cyc_Absyn_Exp*_T4C;void*_T4D;struct Cyc_Absyn_Exp*_T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;void*_T52;struct Cyc_Absyn_Exp*_T53;struct Cyc_Absyn_Exp*_T54;void*_T55;struct Cyc_Absyn_Exp*_T56;void*_T57;struct Cyc_Absyn_Exp*_T58;int*_T59;unsigned _T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;struct Cyc_Absyn_Exp*_T5D;void*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Datatypefield*_T60;struct _tuple1*_T61;struct Cyc_Absyn_Exp*_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;struct Cyc_Absyn_Exp*_T65;struct Cyc_Absyn_Datatypedecl*_T66;struct _fat_ptr*_T67;struct Cyc_Absyn_Datatypefield*_T68;unsigned _T69;int _T6A;struct _fat_ptr _T6B;struct Cyc_Absyn_Enumfield*_T6C;void*_T6D;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T3;_T6D= _T6E->f1;}{struct Cyc_Absyn_Exp*e=_T6D;
# 3578
if(e!=0)goto _TL3C7;_T4= v;goto _TL3C8;_TL3C7: _T4= e;_TL3C8: return _T4;}case 1: _T5= v;_T6= 
# 3580
Cyc_Absyn_signed_int_exp(0,0U);_T7= Cyc_Toc_void_star_type(ctxt);_T8= Cyc_Absyn_set_type(_T6,_T7);_T9= Cyc_Absyn_eq_exp(_T5,_T8,0U);_TA= Cyc_Absyn_sint_type;_TB= Cyc_Absyn_set_type(_T9,_TA);return _TB;case 2: _TC= v;_TD= 
# 3583
Cyc_Absyn_signed_int_exp(0,0U);_TE= Cyc_Toc_void_star_type(ctxt);_TF= Cyc_Absyn_set_type(_TD,_TE);_T10= Cyc_Absyn_neq_exp(_TC,_TF,0U);_T11= Cyc_Absyn_sint_type;_T12= Cyc_Absyn_set_type(_T10,_T11);return _T12;case 3: _T13= t;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T13;_T6D= _T6E->f1;_T6C= _T6E->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T6D;struct Cyc_Absyn_Enumfield*ef=_T6C;_T14= v;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T6E=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T6E->tag= 31;
# 3587
_T6E->f1= ed;_T6E->f2= ef;_T15= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T6E;}_T16= (void*)_T15;_T17= Cyc_Absyn_new_exp(_T16,0U);_T18= ed;_T19= _T18->name;_T1A= ed;_T1B= Cyc_Absyn_enum_type(_T19,_T1A);_T1C= Cyc_Absyn_set_type(_T17,_T1B);_T1D= Cyc_Absyn_eq_exp(_T14,_T1C,0U);_T1E= Cyc_Absyn_sint_type;_T1F= 
# 3586
Cyc_Absyn_set_type(_T1D,_T1E);return _T1F;}case 4: _T20= t;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T20;_T6D= _T6E->f1;_T6C= _T6E->f2;}{void*t=_T6D;struct Cyc_Absyn_Enumfield*ef=_T6C;_T21= v;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T6E=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T6E->tag= 32;
# 3590
_T6E->f1= t;_T6E->f2= ef;_T22= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T6E;}_T23= (void*)_T22;_T24= Cyc_Absyn_new_exp(_T23,0U);_T25= Cyc_Absyn_sint_type;_T26= Cyc_Absyn_set_type(_T24,_T25);_T27= Cyc_Absyn_eq_exp(_T21,_T26,0U);_T28= Cyc_Absyn_sint_type;_T29= Cyc_Absyn_set_type(_T27,_T28);return _T29;}case 5: _T2A= t;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T2A;_T6B= _T6E->f1;_T6A= _T6E->f2;}{struct _fat_ptr s=_T6B;int i=_T6A;_T2B= v;_T2C= 
# 3593
Cyc_Absyn_float_exp(s,i,0U);_T2D= i;_T2E= (unsigned)_T2D;_T2F= Cyc_Absyn_gen_float_type(_T2E);_T30= Cyc_Absyn_set_type(_T2C,_T2F);_T31= Cyc_Absyn_eq_exp(_T2B,_T30,0U);_T32= Cyc_Absyn_sint_type;_T33= Cyc_Absyn_set_type(_T31,_T32);return _T33;}case 6: _T34= t;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T34;_T69= _T6E->f1;}{unsigned i=_T69;_T35= v;_T36= i;_T37= (int)_T36;_T38= 
# 3595
Cyc_Absyn_signed_int_exp(_T37,0U);_T39= Cyc_Absyn_sint_type;_T3A= Cyc_Absyn_set_type(_T38,_T39);_T3B= Cyc_Absyn_eq_exp(_T35,_T3A,0U);_T3C= Cyc_Absyn_sint_type;_T3D= Cyc_Absyn_set_type(_T3B,_T3C);return _T3D;}case 7: _T3E= t;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T3E;_T6A= _T6E->f1;_T6D= _T6E->f2;_T68= _T6E->f3;}{int i=_T6A;struct Cyc_Absyn_Datatypedecl*tud=_T6D;struct Cyc_Absyn_Datatypefield*tuf=_T68;
# 3599
LOOP1: _T3F= v;{
void*_T6E=_T3F->r;struct Cyc_Absyn_Exp*_T6F;_T40= (int*)_T6E;_T41= *_T40;switch(_T41){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T70=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T6E;_T6F= _T70->f2;}{struct Cyc_Absyn_Exp*e=_T6F;
# 3602
v= e;goto LOOP1;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T70=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T6E;_T6F= _T70->f1;}{struct Cyc_Absyn_Exp*e=_T6F;
# 3605
v= e;goto _LL15;}default: goto _LL15;}_LL15:;}_T42= 
# 3615
Cyc_Absyn_cstar_type(Cyc_Absyn_sint_type,Cyc_Toc_mt_tq);_T43= v;v= Cyc_Toc_cast_it(_T42,_T43);_T44= 
Cyc_Absyn_deref_exp(v,0U);_T45= Cyc_Absyn_sint_type;_T46= Cyc_Absyn_set_type(_T44,_T45);_T47= 
Cyc_Absyn_signed_int_exp(i,0U);_T48= Cyc_Absyn_sint_type;_T49= Cyc_Absyn_set_type(_T47,_T48);_T4A= 
# 3616
Cyc_Absyn_eq_exp(_T46,_T49,0U);_T4B= Cyc_Absyn_sint_type;_T4C= Cyc_Absyn_set_type(_T4A,_T4B);return _T4C;}case 8: _T4D= t;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T4D;_T6D= _T6E->f1;_T67= _T6E->f2;_T6A= _T6E->f3;}{void*atype=_T6D;struct _fat_ptr*f=_T67;int i=_T6A;
# 3620
struct Cyc_Absyn_Exp*e0=Cyc_Toc_member_exp(v,f,0U);
void*t=Cyc_Toc_tagged_union_field_struct(ctxt,atype,f);
Cyc_Absyn_set_type(e0,t);_T4E= 
Cyc_Toc_member_exp(e0,Cyc_Toc_tag_sp,0U);_T4F= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_set_type(_T4E,_T4F);_T50= e;_T51= 
Cyc_Absyn_signed_int_exp(i,0U);_T52= Cyc_Absyn_sint_type;_T53= Cyc_Absyn_set_type(_T51,_T52);_T54= Cyc_Absyn_eq_exp(_T50,_T53,0U);_T55= Cyc_Absyn_sint_type;_T56= Cyc_Absyn_set_type(_T54,_T55);return _T56;}}default: _T57= t;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T6E=(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T57;_T66= _T6E->f1;_T68= _T6E->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T66;struct Cyc_Absyn_Datatypefield*tuf=_T68;
# 3627
LOOP2: _T58= v;{
void*_T6E=_T58->r;struct Cyc_Absyn_Exp*_T6F;_T59= (int*)_T6E;_T5A= *_T59;switch(_T5A){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T70=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T6E;_T6F= _T70->f2;}{struct Cyc_Absyn_Exp*e=_T6F;
# 3630
v= e;goto LOOP2;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T70=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T6E;_T6F= _T70->f1;}{struct Cyc_Absyn_Exp*e=_T6F;
# 3633
v= e;goto _LL1C;}default: goto _LL1C;}_LL1C:;}{
# 3640
void*tag_type=Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T5B= 
Cyc_Absyn_cstar_type(tag_type,Cyc_Toc_mt_tq);_T5C= v;v= Cyc_Toc_cast_it(_T5B,_T5C);_T5D= 
Cyc_Absyn_deref_exp(v,0U);_T5E= tag_type;_T5F= Cyc_Absyn_set_type(_T5D,_T5E);_T60= tuf;_T61= _T60->name;_T62= Cyc_Absyn_var_exp(_T61,0U);_T63= tag_type;_T64= Cyc_Absyn_set_type(_T62,_T63);_T65= Cyc_Absyn_eq_exp(_T5F,_T64,0U);return _T65;}}};}struct Cyc_Toc_OtherTest_Toc_TestKind_struct{int tag;};struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct{int tag;};struct Cyc_Toc_WhereTest_Toc_TestKind_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct{int tag;void*f1;struct _fat_ptr*f2;};
# 3654
struct Cyc_Toc_OtherTest_Toc_TestKind_struct Cyc_Toc_OtherTest_val={0};
struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct Cyc_Toc_DatatypeTagTest_val={1};struct _tuple47{int f0;void*f1;};
# 3661
static struct _tuple47 Cyc_Toc_admits_switch(struct Cyc_List_List*ss){struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_T0;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple15*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_TA;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_TB;void*_TC;struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_TD;struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*_TE;struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_T12;struct _tuple47 _T13;struct _tuple47 _T14;struct Cyc_List_List*_T15;struct _tuple47 _T16;
int c=0;_T0= & Cyc_Toc_OtherTest_val;_T1= (struct Cyc_Toc_OtherTest_Toc_TestKind_struct*)_T0;{
void*k=(void*)_T1;
_TL3CE: if(ss!=0)goto _TL3CC;else{goto _TL3CD;}
_TL3CC: _T2= ss;_T3= _T2->hd;_T4= (struct _tuple15*)_T3;{struct _tuple15 _T17=*_T4;void*_T18;_T18= _T17.f0;{void*ptest=_T18;struct Cyc_Absyn_Exp*_T19;struct _fat_ptr*_T1A;void*_T1B;_T5= ptest;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 3: goto _LL7;case 4: _LL7: goto _LL9;case 6: _LL9: goto _TL3CB;case 8: _T8= ptest;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T1C=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T8;_T1B= _T1C->f1;_T1A= _T1C->f2;}{void*t=_T1B;struct _fat_ptr*f=_T1A;_T9= k;_TA= & Cyc_Toc_OtherTest_val;_TB= (struct Cyc_Toc_OtherTest_Toc_TestKind_struct*)_TA;_TC= (void*)_TB;
# 3673
if(_T9!=_TC)goto _TL3D0;{struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_T1C=_cycalloc(sizeof(struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct));_T1C->tag= 3;
_T1C->f1= t;_T1C->f2= f;_TD= (struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*)_T1C;}k= (void*)_TD;goto _TL3D1;_TL3D0: _TL3D1: goto _TL3CB;}case 7: _TE= & Cyc_Toc_DatatypeTagTest_val;_TF= (struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*)_TE;
# 3677
k= (void*)_TF;goto _TL3CB;case 0: _T10= ptest;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T1C=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T10;_T19= _T1C->f1;}_T11= (struct Cyc_Absyn_Exp*)_T19;if(_T11==0)goto _TL3D2;{struct Cyc_Absyn_Exp*e=_T19;{struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_T1C=_cycalloc(sizeof(struct Cyc_Toc_WhereTest_Toc_TestKind_struct));_T1C->tag= 2;
# 3681
_T1C->f1= e;_T12= (struct Cyc_Toc_WhereTest_Toc_TestKind_struct*)_T1C;}k= (void*)_T12;{struct _tuple47 _T1C;
_T1C.f0= 0;_T1C.f1= k;_T13= _T1C;}return _T13;}_TL3D2: goto _LL13;case 1: _LL13: goto _LL15;case 2: _LL15: goto _LL17;case 5: _LL17: goto _LL19;default: _LL19:{struct _tuple47 _T1C;
# 3688
_T1C.f0= 0;_T1C.f1= k;_T14= _T1C;}return _T14;};}}_TL3CB: _T15= ss;
# 3664
ss= _T15->tl;c= c + 1;goto _TL3CE;_TL3CD:{struct _tuple47 _T17;
# 3691
_T17.f0= c;_T17.f1= k;_T16= _T17;}return _T16;}}
# 3696
static struct Cyc_Absyn_Pat*Cyc_Toc_compile_pat_test_as_case(void*p){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T4;void*_T5;void*_T6;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T7;void*_T8;void*_T9;unsigned _TA;void*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr _T10;struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T11;void*_T12;struct Cyc_Absyn_Pat*_T13;
struct Cyc_Absyn_Exp*e;{int _T14;unsigned _T15;struct Cyc_Absyn_Enumfield*_T16;void*_T17;_T0= p;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= p;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T18=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T3;_T17= _T18->f1;_T16= _T18->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T17;struct Cyc_Absyn_Enumfield*ef=_T16;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T18=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T18->tag= 31;
# 3700
_T18->f1= ed;_T18->f2= ef;_T4= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T18;}_T5= (void*)_T4;e= Cyc_Absyn_new_exp(_T5,0U);goto _LL0;}case 4: _T6= p;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T18=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T6;_T17= _T18->f1;_T16= _T18->f2;}{void*t=_T17;struct Cyc_Absyn_Enumfield*ef=_T16;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T18=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T18->tag= 32;
# 3703
_T18->f1= t;_T18->f2= ef;_T7= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T18;}_T8= (void*)_T7;e= Cyc_Absyn_new_exp(_T8,0U);goto _LL0;}case 6: _T9= p;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T18=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T9;_T15= _T18->f1;}{unsigned i=_T15;_TA= i;_T14= (int)_TA;goto _LL8;}case 7: _TB= p;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T18=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_TB;_T14= _T18->f1;}_LL8: {int i=_T14;_T14= i;goto _LLA;}case 8: _TC= p;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T18=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_TC;_T14= _T18->f3;}_LLA: {int i=_T14;_TD= 
# 3710
Cyc_Absyn_signed_int_exp(i,0U);_TE= Cyc_Absyn_sint_type;e= Cyc_Absyn_set_type(_TD,_TE);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 3713
({__typeof__(_tag_fat("compile_pat_test_as_case!",sizeof(char),26U))_T19=_tag_fat("compile_pat_test_as_case!",sizeof(char),26U);_T18.f1= _T19;});_TF= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TF;void*_T19[1];_T19[0]= & _T18;_T10= _tag_fat(_T19,sizeof(void*),1);Cyc_Toc_toc_impos(_T10);}}_LL0:;}{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T14=_cycalloc(sizeof(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct));_T14->tag= 16;
# 3715
_T14->f1= e;_T11= (struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T14;}_T12= (void*)_T11;_T13= Cyc_Absyn_new_pat(_T12,0U);return _T13;}
# 3719
static struct Cyc_Absyn_Stmt*Cyc_Toc_seq_stmt_opt(struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_Absyn_Stmt*_T2;
if(s1!=0)goto _TL3D5;_T0= s2;
return _T0;_TL3D5:
 if(s2!=0)goto _TL3D7;_T1= s1;
return _T1;_TL3D7: _T2= 
Cyc_Absyn_seq_stmt(s1,s2,0U);return _T2;}struct _tuple48{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;void*f2;_Bool f3;};
# 3734
_Bool Cyc_Toc_vd_in_use(struct Cyc_Absyn_Vardecl*other_vd,struct Cyc_List_List**newdecls){struct Cyc_List_List**_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple48*_T4;struct _tuple48 _T5;struct Cyc_Absyn_Vardecl*_T6;_Bool _T7;struct Cyc_List_List*_T8;_Bool _T9;_T0= newdecls;{
struct Cyc_List_List*ds=*_T0;_TL3DC: if(ds!=0)goto _TL3DA;else{goto _TL3DB;}
# 3738
_TL3DA: _T1= other_vd;_T2= ds;_T3= _T2->hd;_T4= (struct _tuple48*)_T3;_T5= *_T4;_T6= _T5.f1;if(_T1!=_T6)goto _TL3DD;_T7= (_Bool)1;
return _T7;_TL3DD: _T8= ds;
# 3735
ds= _T8->tl;goto _TL3DC;_TL3DB:;}_T9= (_Bool)0;
# 3740
return _T9;}
# 3743
static _Bool Cyc_Toc_is_usuable_type(void*ctype,void*other){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;_Bool _T3;_Bool _T4;_Bool _T5;int _T6;int _T7;_Bool _T8;
void*_T9=Cyc_Absyn_compress(ctype);struct Cyc_Absyn_Tqual _TA;_T0= (int*)_T9;_T1= *_T0;if(_T1!=4)goto _TL3DF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_T2= _TB->f1;_TA= _T2.elt_tq;}{struct Cyc_Absyn_Tqual tq=_TA;_T3= 
# 3746
Cyc_Absyn_equal_tqual(tq,Cyc_Toc_mt_tq);if(!_T3)goto _TL3E1;_T4= Cyc_Toc_is_void_star(other);if(!_T4)goto _TL3E1;_T5= (_Bool)1;
return _T5;_TL3E1: goto _LL4;}_TL3DF: _LL4: _T6= 
# 3750
Cyc_Tcutil_typecmp(ctype,other);_T7= _T6==0;_T8= (_Bool)_T7;return _T8;;}
# 3753
static _Bool Cyc_Toc_can_use_voidstar(void*ctype){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;_Bool _T3;_Bool _T4;
void*_T5=Cyc_Absyn_compress(ctype);struct Cyc_Absyn_Tqual _T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL3E3;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T6= _T2.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T6;_T3= 
# 3756
Cyc_Absyn_equal_tqual(tq,Cyc_Toc_mt_tq);return _T3;}_TL3E3: _T4= (_Bool)0;
# 3758
return _T4;;}struct _tuple49{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;};struct _tuple48;struct _tuple50{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 3767
static struct Cyc_Absyn_Stmt*Cyc_Toc_extract_pattern_vars(struct Cyc_Toc_TocContext*ctxt,struct _RegionHandle*rgn,struct Cyc_Toc_Env**nv,struct Cyc_List_List**newdecls,struct Cyc_List_List**prevdecls,struct Cyc_Absyn_Exp*lpath,struct Cyc_Absyn_Exp*rpath,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;void*_T1;struct Cyc_Absyn_Pat*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T5;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T6;void*_T7;struct Cyc_Absyn_Pat*_T8;struct Cyc_Absyn_Pat*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;void*_TF;struct _tuple49*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;_Bool _T14;_Bool _T15;struct Cyc_List_List**_T16;struct Cyc_List_List*_T17;struct _RegionHandle*_T18;struct _tuple48*_T19;struct _RegionHandle*_T1A;struct Cyc_List_List**_T1B;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Stmt*_T22;struct Cyc_Toc_TocContext*_T23;struct _RegionHandle*_T24;struct Cyc_Toc_Env**_T25;struct Cyc_List_List**_T26;struct Cyc_List_List**_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Pat*_T2A;struct Cyc_Absyn_Stmt*_T2B;struct Cyc_Absyn_Stmt*_T2C;struct Cyc_List_List*_T2D;struct _tuple1*_T2E;void*_T2F;struct Cyc_List_List**_T30;struct Cyc_List_List*_T31;struct _RegionHandle*_T32;struct _tuple48*_T33;struct _RegionHandle*_T34;struct Cyc_List_List**_T35;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T36;void*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Vardecl*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Stmt*_T3D;struct Cyc_Toc_TocContext*_T3E;struct _RegionHandle*_T3F;struct Cyc_Toc_Env**_T40;struct Cyc_List_List**_T41;struct Cyc_List_List**_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Pat*_T45;struct Cyc_Absyn_Stmt*_T46;struct Cyc_Absyn_Stmt*_T47;struct Cyc_Toc_TocContext*_T48;struct Cyc_Absyn_Vardecl*_T49;void*_T4A;struct Cyc_List_List**_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct _tuple49*_T4E;void*_T4F;struct Cyc_Absyn_Vardecl*_T50;void*_T51;_Bool _T52;_Bool _T53;struct Cyc_List_List**_T54;struct Cyc_List_List*_T55;struct _RegionHandle*_T56;struct _tuple48*_T57;struct _RegionHandle*_T58;struct Cyc_List_List**_T59;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;struct Cyc_Absyn_Vardecl*_T5D;void*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Stmt*_T61;struct Cyc_List_List*_T62;_Bool _T63;struct _tuple1*_T64;void*_T65;struct Cyc_List_List**_T66;struct Cyc_List_List*_T67;struct _RegionHandle*_T68;struct _tuple48*_T69;struct _RegionHandle*_T6A;struct Cyc_List_List**_T6B;struct _tuple1*_T6C;void*_T6D;struct Cyc_List_List**_T6E;struct Cyc_List_List*_T6F;struct _RegionHandle*_T70;struct _tuple48*_T71;struct _RegionHandle*_T72;struct Cyc_List_List**_T73;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T74;void*_T75;struct Cyc_Absyn_Exp*_T76;struct Cyc_Absyn_Vardecl*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;struct Cyc_Absyn_Exp*_T7A;struct Cyc_Absyn_Stmt*_T7B;struct Cyc_Absyn_Vardecl*_T7C;struct Cyc_Toc_TocContext*_T7D;struct Cyc_Absyn_Vardecl*_T7E;void*_T7F;struct Cyc_List_List**_T80;struct Cyc_List_List*_T81;void*_T82;struct _tuple49*_T83;void*_T84;struct Cyc_Absyn_Vardecl*_T85;void*_T86;_Bool _T87;_Bool _T88;struct Cyc_List_List**_T89;struct Cyc_List_List*_T8A;struct _RegionHandle*_T8B;struct _tuple48*_T8C;struct _RegionHandle*_T8D;struct Cyc_List_List**_T8E;void*_T8F;struct Cyc_Absyn_Tqual _T90;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T91;void*_T92;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_Vardecl*_T94;void*_T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_Absyn_Exp*_T97;void*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Stmt*_T9B;struct Cyc_Absyn_Stmt*_T9C;struct Cyc_Absyn_Stmt*_T9D;struct Cyc_List_List*_T9E;_Bool _T9F;struct _tuple1*_TA0;void*_TA1;struct Cyc_List_List**_TA2;struct Cyc_List_List*_TA3;struct _RegionHandle*_TA4;struct _tuple48*_TA5;struct _RegionHandle*_TA6;struct Cyc_List_List**_TA7;struct _tuple1*_TA8;void*_TA9;struct Cyc_List_List**_TAA;struct Cyc_List_List*_TAB;struct _RegionHandle*_TAC;struct _tuple48*_TAD;struct _RegionHandle*_TAE;struct Cyc_List_List**_TAF;void*_TB0;struct Cyc_Absyn_Tqual _TB1;struct Cyc_Absyn_Exp*_TB2;struct Cyc_Absyn_Exp*_TB3;void*_TB4;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB5;void*_TB6;struct Cyc_Absyn_Exp*_TB7;struct Cyc_Absyn_Vardecl*_TB8;void*_TB9;struct Cyc_Absyn_Exp*_TBA;struct Cyc_Absyn_Exp*_TBB;struct Cyc_Absyn_Stmt*_TBC;struct Cyc_Absyn_Stmt*_TBD;struct Cyc_Absyn_Stmt*_TBE;struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TBF;struct Cyc_Absyn_Pat*_TC0;struct Cyc_Absyn_Pat*_TC1;void*_TC2;int*_TC3;int _TC4;struct Cyc_Absyn_Pat*_TC5;void*_TC6;struct Cyc_Toc_TocContext*_TC7;struct Cyc_Absyn_Datatypefield*_TC8;struct _tuple1*_TC9;struct Cyc_Absyn_Datatypedecl*_TCA;struct _tuple1*_TCB;void*_TCC;struct Cyc_Absyn_Tqual _TCD;struct Cyc_Absyn_Datatypefield*_TCE;struct _tuple1*_TCF;void*_TD0;struct Cyc_Absyn_Exp*_TD1;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD2;void*_TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;struct Cyc_List_List*_TD6;void*_TD7;struct Cyc_Absyn_Pat*_TD8;void*_TD9;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TDA;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TDB;void*_TDC;struct Cyc_List_List*_TDD;void*_TDE;struct _tuple29*_TDF;struct _tuple29 _TE0;struct Cyc_Absyn_Pat*_TE1;void*_TE2;struct Cyc_Absyn_Exp*_TE3;struct _fat_ptr*_TE4;struct Cyc_Absyn_Exp*_TE5;struct _fat_ptr*_TE6;struct Cyc_Toc_TocContext*_TE7;struct Cyc_Session_Session*_TE8;void*_TE9;_Bool _TEA;void*_TEB;void*_TEC;struct Cyc_Absyn_Exp*_TED;struct Cyc_Absyn_Stmt*_TEE;struct Cyc_Absyn_Stmt*_TEF;struct Cyc_List_List*_TF0;struct Cyc_List_List*_TF1;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TF2;void*_TF3;struct Cyc_Absyn_Decl*_TF4;struct Cyc_Absyn_Stmt*_TF5;struct Cyc_Absyn_Stmt*_TF6;struct Cyc_Absyn_Pat*_TF7;void*_TF8;struct _tuple1*_TF9;void*_TFA;struct Cyc_Absyn_Exp*_TFB;void*_TFC;struct Cyc_Absyn_Exp*_TFD;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TFE;void*_TFF;struct Cyc_Absyn_Exp*_T100;void*_T101;struct Cyc_Toc_TocContext*_T102;struct _RegionHandle*_T103;struct Cyc_Toc_Env**_T104;struct Cyc_List_List**_T105;struct Cyc_List_List**_T106;struct Cyc_Absyn_Exp*_T107;void*_T108;struct Cyc_Absyn_Exp*_T109;struct Cyc_Absyn_Exp*_T10A;struct Cyc_Absyn_Pat*_T10B;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T10C;void*_T10D;struct Cyc_Absyn_Decl*_T10E;struct Cyc_Absyn_Stmt*_T10F;struct Cyc_Absyn_Stmt*_T110;struct Cyc_List_List*_T111;void*_T112;struct Cyc_Absyn_Pat*_T113;void*_T114;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T115;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T116;void*_T117;struct Cyc_Absyn_Pat*_T118;void*_T119;struct Cyc_Absyn_Exp*_T11A;void*_T11B;struct Cyc_Absyn_Exp*_T11C;void*_T11D;struct Cyc_Absyn_Stmt*_T11E;struct Cyc_Absyn_Stmt*_T11F;struct Cyc_List_List*_T120;struct Cyc_Absyn_Stmt*_T121;struct Cyc_Warn_String_Warn_Warg_struct _T122;struct _fat_ptr _T123;int*_T124;unsigned _T125;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T126;void*_T127;int*_T128;int _T129;void*_T12A;struct Cyc_Absyn_Aggrdecl*_T12B;struct Cyc_Absyn_AggrdeclImpl*_T12C;struct Cyc_Absyn_AggrdeclImpl*_T12D;struct Cyc_Absyn_Aggrdecl*_T12E;struct Cyc_Absyn_AggrdeclImpl*_T12F;struct Cyc_Warn_String_Warn_Warg_struct _T130;struct _fat_ptr _T131;struct Cyc_List_List*_T132;void*_T133;struct _tuple50*_T134;struct _tuple50 _T135;struct Cyc_Absyn_Pat*_T136;void*_T137;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T138;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T139;void*_T13A;struct _tuple50*_T13B;struct _tuple50 _T13C;struct Cyc_List_List*_T13D;struct Cyc_Absyn_Pat*_T13E;void*_T13F;struct Cyc_Absyn_Aggrfield*_T140;struct Cyc_Absyn_Aggrfield*_T141;_Bool _T142;struct Cyc_Absyn_Exp*_T143;struct Cyc_Absyn_Exp*_T144;struct Cyc_Toc_TocContext*_T145;struct Cyc_Session_Session*_T146;void*_T147;_Bool _T148;void*_T149;void*_T14A;struct Cyc_Absyn_Exp*_T14B;_Bool _T14C;_Bool _T14D;struct Cyc_Absyn_Kind*_T14E;struct Cyc_Absyn_Kind*_T14F;struct Cyc_Toc_TocContext*_T150;struct Cyc_Session_Session*_T151;void*_T152;struct Cyc_Absyn_Kind*_T153;_Bool _T154;void*_T155;struct Cyc_Absyn_Exp*_T156;void*_T157;struct Cyc_Absyn_Exp*_T158;struct Cyc_Absyn_Exp*_T159;struct Cyc_Absyn_Exp*_T15A;void*_T15B;struct Cyc_Absyn_Exp*_T15C;void*_T15D;struct Cyc_Absyn_Exp*_T15E;struct Cyc_Absyn_Exp*_T15F;struct Cyc_Absyn_Exp*_T160;struct Cyc_Absyn_Stmt*_T161;struct Cyc_Absyn_Stmt*_T162;struct Cyc_List_List*_T163;struct Cyc_Absyn_Stmt*_T164;struct Cyc_Warn_String_Warn_Warg_struct _T165;struct _fat_ptr _T166;struct Cyc_Warn_String_Warn_Warg_struct _T167;struct _fat_ptr _T168;struct Cyc_Warn_String_Warn_Warg_struct _T169;struct _fat_ptr _T16A;_T0= p;_T1= _T0->topt;{
# 3770
void*t=_check_null(_T1);_T2= p;{
void*_T16B=_T2->r;struct Cyc_List_List*_T16C;struct Cyc_Absyn_Datatypefield*_T16D;struct Cyc_Absyn_Pat*_T16E;void*_T16F;_T3= (int*)_T16B;_T4= *_T3;switch(_T4){case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T16B;_T16F= _T170->f2;}{struct Cyc_Absyn_Vardecl*vd=_T16F;_T5= & Cyc_Absyn_Wild_p_val;_T6= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T5;_T7= (void*)_T6;{
# 3773
struct Cyc_Absyn_Pat*p2=Cyc_Absyn_new_pat(_T7,0U);_T8= p2;_T9= p;
_T8->topt= _T9->topt;_T16F= vd;_T16E= p2;goto _LL4;}}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T16B;_T16F= _T170->f1;_T16E= _T170->f2;}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T16F;struct Cyc_Absyn_Pat*p2=_T16E;_TA= ctxt;_TB= vd;_TC= _TB->type;{
# 3778
void*ctype=Cyc_Toc_typ_to_c_array(_TA,_TC);_TD= prevdecls;{
# 3780
struct Cyc_List_List*pds=*_TD;_TL3E9: if(pds!=0)goto _TL3E7;else{goto _TL3E8;}
_TL3E7: _TE= pds;_TF= _TE->hd;_T10= (struct _tuple49*)_TF;{struct _tuple49 _T170=*_T10;struct Cyc_Absyn_Vardecl*_T171;_T171= _T170.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T171;_T11= ctype;_T12= other_vd;_T13= _T12->type;_T14= 
# 3784
Cyc_Toc_is_usuable_type(_T11,_T13);if(!_T14)goto _TL3EA;_T15= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T15)goto _TL3EA;else{goto _TL3EC;}
_TL3EC: _T16= newdecls;_T18= rgn;{struct Cyc_List_List*_T172=_region_malloc(_T18,0U,sizeof(struct Cyc_List_List));_T1A= rgn;{struct _tuple48*_T173=_region_malloc(_T1A,0U,sizeof(struct _tuple48));_T173->f0= vd;_T173->f1= other_vd;_T173->f2= ctype;_T173->f3= (_Bool)0;_T19= (struct _tuple48*)_T173;}_T172->hd= _T19;_T1B= newdecls;_T172->tl= *_T1B;_T17= (struct Cyc_List_List*)_T172;}*_T16= _T17;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T172=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T172->tag= 4;
_T172->f1= other_vd;_T1C= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T172;}_T1D= (void*)_T1C;_T1E= Cyc_Absyn_varb_exp(_T1D,0U);_T1F= ctype;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T1E,_T1F);_T20= lhs;_T21= 
Cyc_Toc_deep_copy(rpath);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T20,_T21,0U);_T22= s;_T23= ctxt;_T24= rgn;_T25= nv;_T26= newdecls;_T27= prevdecls;_T28= lpath;_T29= 
# 3789
Cyc_Toc_deep_copy(lhs);_T2A= p2;_T2B= Cyc_Toc_extract_pattern_vars(_T23,_T24,_T25,_T26,_T27,_T28,_T29,_T2A);_T2C= 
# 3788
Cyc_Toc_seq_stmt_opt(_T22,_T2B);return _T2C;}}_TL3EA:;}}_T2D= pds;
# 3780
pds= _T2D->tl;goto _TL3E9;_TL3E8:;}{
# 3794
struct Cyc_Absyn_Vardecl*new_vd;
struct Cyc_Absyn_Exp*lhs;_T2E= 
Cyc_Toc_temp_var(ctxt);_T2F= ctype;new_vd= Cyc_Absyn_new_vardecl(0U,_T2E,_T2F,0,0);_T30= newdecls;_T32= rgn;{struct Cyc_List_List*_T170=_region_malloc(_T32,0U,sizeof(struct Cyc_List_List));_T34= rgn;{struct _tuple48*_T171=_region_malloc(_T34,0U,sizeof(struct _tuple48));
_T171->f0= vd;_T171->f1= new_vd;_T171->f2= ctype;_T171->f3= (_Bool)0;_T33= (struct _tuple48*)_T171;}_T170->hd= _T33;_T35= newdecls;_T170->tl= *_T35;_T31= (struct Cyc_List_List*)_T170;}*_T30= _T31;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T170=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T170->tag= 4;
_T170->f1= new_vd;_T36= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T170;}_T37= (void*)_T36;_T38= Cyc_Absyn_varb_exp(_T37,0U);_T39= new_vd;_T3A= _T39->type;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T38,_T3A);_T3B= lhs;_T3C= 
Cyc_Toc_deep_copy(rpath);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T3B,_T3C,0U);_T3D= s;_T3E= ctxt;_T3F= rgn;_T40= nv;_T41= newdecls;_T42= prevdecls;_T43= lpath;_T44= 
# 3801
Cyc_Toc_deep_copy(lhs);_T45= p2;_T46= Cyc_Toc_extract_pattern_vars(_T3E,_T3F,_T40,_T41,_T42,_T43,_T44,_T45);_T47= 
# 3800
Cyc_Toc_seq_stmt_opt(_T3D,_T46);return _T47;}}}}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T16B;_T16F= _T170->f2;}{struct Cyc_Absyn_Vardecl*vd=_T16F;_T48= ctxt;_T49= vd;_T4A= _T49->type;{
# 3804
void*ctype=Cyc_Toc_typ_to_c_array(_T48,_T4A);_T4B= prevdecls;{
# 3806
struct Cyc_List_List*pds=*_T4B;_TL3F0: if(pds!=0)goto _TL3EE;else{goto _TL3EF;}
_TL3EE: _T4C= pds;_T4D= _T4C->hd;_T4E= (struct _tuple49*)_T4D;{struct _tuple49 _T170=*_T4E;struct Cyc_Absyn_Vardecl*_T171;_T171= _T170.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T171;_T4F= ctype;_T50= other_vd;_T51= _T50->type;_T52= 
# 3810
Cyc_Toc_is_usuable_type(_T4F,_T51);if(!_T52)goto _TL3F1;_T53= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T53)goto _TL3F1;else{goto _TL3F3;}
_TL3F3: _T54= newdecls;_T56= rgn;{struct Cyc_List_List*_T172=_region_malloc(_T56,0U,sizeof(struct Cyc_List_List));_T58= rgn;{struct _tuple48*_T173=_region_malloc(_T58,0U,sizeof(struct _tuple48));_T173->f0= vd;_T173->f1= other_vd;_T173->f2= ctype;_T173->f3= (_Bool)0;_T57= (struct _tuple48*)_T173;}_T172->hd= _T57;_T59= newdecls;_T172->tl= *_T59;_T55= (struct Cyc_List_List*)_T172;}*_T54= _T55;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T172=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T172->tag= 4;
_T172->f1= other_vd;_T5A= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T172;}_T5B= (void*)_T5A;_T5C= Cyc_Absyn_varb_exp(_T5B,0U);_T5D= other_vd;_T5E= _T5D->type;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T5C,_T5E);_T5F= lhs;_T60= 
Cyc_Toc_deep_copy(rpath);_T61= Cyc_Absyn_assign_stmt(_T5F,_T60,0U);return _T61;}_TL3F1:;}}_T62= pds;
# 3806
pds= _T62->tl;goto _TL3F0;_TL3EF:;}{
# 3817
struct Cyc_Absyn_Vardecl*new_vd;_T63= 
Cyc_Toc_can_use_voidstar(ctype);if(!_T63)goto _TL3F4;_T64= 
Cyc_Toc_temp_var(ctxt);_T65= Cyc_Toc_void_star_type(ctxt);new_vd= Cyc_Absyn_new_vardecl(0U,_T64,_T65,0,0);_T66= newdecls;_T68= rgn;{struct Cyc_List_List*_T170=_region_malloc(_T68,0U,sizeof(struct Cyc_List_List));_T6A= rgn;{struct _tuple48*_T171=_region_malloc(_T6A,0U,sizeof(struct _tuple48));
_T171->f0= vd;_T171->f1= new_vd;_T171->f2= ctype;_T171->f3= (_Bool)1;_T69= (struct _tuple48*)_T171;}_T170->hd= _T69;_T6B= newdecls;_T170->tl= *_T6B;_T67= (struct Cyc_List_List*)_T170;}*_T66= _T67;goto _TL3F5;
# 3822
_TL3F4: _T6C= Cyc_Toc_temp_var(ctxt);_T6D= ctype;new_vd= Cyc_Absyn_new_vardecl(0U,_T6C,_T6D,0,0);_T6E= newdecls;_T70= rgn;{struct Cyc_List_List*_T170=_region_malloc(_T70,0U,sizeof(struct Cyc_List_List));_T72= rgn;{struct _tuple48*_T171=_region_malloc(_T72,0U,sizeof(struct _tuple48));
_T171->f0= vd;_T171->f1= new_vd;_T171->f2= ctype;_T171->f3= (_Bool)0;_T71= (struct _tuple48*)_T171;}_T170->hd= _T71;_T73= newdecls;_T170->tl= *_T73;_T6F= (struct Cyc_List_List*)_T170;}*_T6E= _T6F;_TL3F5:{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T170=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T170->tag= 4;
# 3825
_T170->f1= new_vd;_T74= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T170;}_T75= (void*)_T74;_T76= Cyc_Absyn_varb_exp(_T75,0U);_T77= new_vd;_T78= _T77->type;_T79= Cyc_Absyn_set_type(_T76,_T78);_T7A= 
Cyc_Toc_deep_copy(rpath);_T7B= 
# 3825
Cyc_Absyn_assign_stmt(_T79,_T7A,0U);return _T7B;}}}case 0:
# 3828
 return 0;case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T16B;_T16F= _T170->f1;_T16E= _T170->f2;}{struct Cyc_Absyn_Vardecl*vd=_T16F;struct Cyc_Absyn_Pat*p2=_T16E;_T7C= vd;
# 3831
({__typeof__(Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq))_T170=Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq);_T7C->type= _T170;});_T7D= ctxt;_T7E= vd;_T7F= _T7E->type;{
# 3833
void*ctype=Cyc_Toc_typ_to_c_array(_T7D,_T7F);_T80= prevdecls;{
# 3835
struct Cyc_List_List*pds=*_T80;_TL3F9: if(pds!=0)goto _TL3F7;else{goto _TL3F8;}
_TL3F7: _T81= pds;_T82= _T81->hd;_T83= (struct _tuple49*)_T82;{struct _tuple49 _T170=*_T83;struct Cyc_Absyn_Vardecl*_T171;_T171= _T170.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T171;_T84= ctype;_T85= other_vd;_T86= _T85->type;_T87= 
# 3839
Cyc_Toc_is_usuable_type(_T84,_T86);if(!_T87)goto _TL3FA;_T88= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T88)goto _TL3FA;else{goto _TL3FC;}
_TL3FC: _T89= newdecls;_T8B= rgn;{struct Cyc_List_List*_T172=_region_malloc(_T8B,0U,sizeof(struct Cyc_List_List));_T8D= rgn;{struct _tuple48*_T173=_region_malloc(_T8D,0U,sizeof(struct _tuple48));_T173->f0= vd;_T173->f1= other_vd;_T173->f2= ctype;_T173->f3= (_Bool)0;_T8C= (struct _tuple48*)_T173;}_T172->hd= _T8C;_T8E= newdecls;_T172->tl= *_T8E;_T8A= (struct Cyc_List_List*)_T172;}*_T89= _T8A;_T8F= 
Cyc_Toc_typ_to_c_array(ctxt,t);_T90= Cyc_Toc_mt_tq;{void*ptype=Cyc_Absyn_cstar_type(_T8F,_T90);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T172=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T172->tag= 4;
# 3843
_T172->f1= other_vd;_T91= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T172;}_T92= (void*)_T91;_T93= Cyc_Absyn_varb_exp(_T92,0U);_T94= other_vd;_T95= _T94->type;{struct Cyc_Absyn_Exp*vb=Cyc_Absyn_set_type(_T93,_T95);_T96= 
Cyc_Toc_deep_copy(lpath);_T97= Cyc_Toc_push_address_exp(_T96);_T98= ptype;{struct Cyc_Absyn_Exp*ptr=Cyc_Absyn_set_type(_T97,_T98);_T99= vb;_T9A= 
Cyc_Toc_cast_it(ptype,ptr);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T99,_T9A,0U);_T9B= s;_T9C= 
# 3847
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lpath,rpath,p2);_T9D= 
# 3846
Cyc_Toc_seq_stmt_opt(_T9B,_T9C);return _T9D;}}}}_TL3FA:;}}_T9E= pds;
# 3835
pds= _T9E->tl;goto _TL3F9;_TL3F8:;}{
# 3851
struct Cyc_Absyn_Vardecl*new_vd;_T9F= 
Cyc_Toc_can_use_voidstar(ctype);if(!_T9F)goto _TL3FD;_TA0= 
Cyc_Toc_temp_var(ctxt);_TA1= Cyc_Toc_void_star_type(ctxt);new_vd= Cyc_Absyn_new_vardecl(0U,_TA0,_TA1,0,0);_TA2= newdecls;_TA4= rgn;{struct Cyc_List_List*_T170=_region_malloc(_TA4,0U,sizeof(struct Cyc_List_List));_TA6= rgn;{struct _tuple48*_T171=_region_malloc(_TA6,0U,sizeof(struct _tuple48));
_T171->f0= vd;_T171->f1= new_vd;_T171->f2= ctype;_T171->f3= (_Bool)1;_TA5= (struct _tuple48*)_T171;}_T170->hd= _TA5;_TA7= newdecls;_T170->tl= *_TA7;_TA3= (struct Cyc_List_List*)_T170;}*_TA2= _TA3;goto _TL3FE;
# 3856
_TL3FD: _TA8= Cyc_Toc_temp_var(ctxt);_TA9= ctype;new_vd= Cyc_Absyn_new_vardecl(0U,_TA8,_TA9,0,0);_TAA= newdecls;_TAC= rgn;{struct Cyc_List_List*_T170=_region_malloc(_TAC,0U,sizeof(struct Cyc_List_List));_TAE= rgn;{struct _tuple48*_T171=_region_malloc(_TAE,0U,sizeof(struct _tuple48));
_T171->f0= vd;_T171->f1= new_vd;_T171->f2= ctype;_T171->f3= (_Bool)0;_TAD= (struct _tuple48*)_T171;}_T170->hd= _TAD;_TAF= newdecls;_T170->tl= *_TAF;_TAB= (struct Cyc_List_List*)_T170;}*_TAA= _TAB;_TL3FE: _TB0= 
# 3862
Cyc_Toc_typ_to_c_array(ctxt,t);_TB1= Cyc_Toc_mt_tq;{void*ptype=Cyc_Absyn_cstar_type(_TB0,_TB1);_TB2= 
Cyc_Toc_deep_copy(lpath);_TB3= Cyc_Toc_push_address_exp(_TB2);_TB4= ptype;{struct Cyc_Absyn_Exp*ptr=Cyc_Absyn_set_type(_TB3,_TB4);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T170=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T170->tag= 4;
_T170->f1= new_vd;_TB5= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T170;}_TB6= (void*)_TB5;_TB7= Cyc_Absyn_varb_exp(_TB6,0U);_TB8= new_vd;_TB9= _TB8->type;_TBA= Cyc_Absyn_set_type(_TB7,_TB9);_TBB= 
Cyc_Toc_cast_it(ptype,ptr);{
# 3864
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_TBA,_TBB,0U);_TBC= s;_TBD= 
# 3866
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lpath,rpath,p2);_TBE= Cyc_Toc_seq_stmt_opt(_TBC,_TBD);return _TBE;}}}}}}case 8: goto _LLE;case 9: _LLE: goto _LL10;case 10: _LL10: goto _LL12;case 11: _LL12: goto _LL14;case 12: _LL14: goto _LL16;case 13: _LL16:
# 3874
 return 0;case 5: _TBF= (struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T16B;_TC0= _TBF->f1;_TC1= (struct Cyc_Absyn_Pat*)_TC0;_TC2= _TC1->r;_TC3= (int*)_TC2;_TC4= *_TC3;if(_TC4!=7)goto _TL3FF;{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T16B;_TC5= _T170->f1;{struct Cyc_Absyn_Pat _T171=*_TC5;_TC6= _T171.r;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T172=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_TC6;_T16F= _T172->f1;_T16D= _T172->f2;_T16C= _T172->f3;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T16F;struct Cyc_Absyn_Datatypefield*tuf=_T16D;struct Cyc_List_List*ps=_T16C;
# 3878
if(ps!=0)goto _TL401;
return 0;_TL401: _TC7= ctxt;_TC8= tuf;_TC9= _TC8->name;_TCA= tud;_TCB= _TCA->name;{
struct _tuple1*tufstrct=Cyc_Toc_collapse_qvars(_TC7,_TC9,_TCB);_TCC= 
Cyc_Absyn_strctq(tufstrct);_TCD= Cyc_Toc_mt_tq;{void*field_ptr_typ=Cyc_Absyn_cstar_type(_TCC,_TCD);
lpath= Cyc_Toc_cast_it(field_ptr_typ,lpath);{
int cnt=1;_TCE= tuf;{
struct Cyc_List_List*tuf_tqts=_TCE->typs;
struct Cyc_Absyn_Stmt*s=0;_TCF= 
Cyc_Toc_temp_var(ctxt);_TD0= field_ptr_typ;_TD1= Cyc_Toc_cast_it(field_ptr_typ,rpath);{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(0U,_TCF,_TD0,_TD1,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T170=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T170->tag= 4;
_T170->f1= new_vd;_TD2= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T170;}_TD3= (void*)_TD2;_TD4= Cyc_Absyn_varb_exp(_TD3,0U);_TD5= field_ptr_typ;{struct Cyc_Absyn_Exp*new_rpath=Cyc_Absyn_set_type(_TD4,_TD5);
_TL406: if(ps!=0)goto _TL404;else{goto _TL405;}
_TL404: _TD6= ps;_TD7= _TD6->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_TD7;_TD8= p2;_TD9= _TD8->r;_TDA= & Cyc_Absyn_Wild_p_val;_TDB= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TDA;_TDC= (void*)_TDB;
if(_TD9!=_TDC)goto _TL407;goto _TL403;_TL407: _TDD= 
# 3892
_check_null(tuf_tqts);_TDE= _TDD->hd;_TDF= (struct _tuple29*)_TDE;_TE0= *_TDF;{void*tuf_typ=_TE0.f1;_TE1= p2;_TE2= _TE1->topt;{
void*t2=_check_null(_TE2);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_TE3= 
Cyc_Toc_deep_copy(new_rpath);_TE4= Cyc_Absyn_fieldname(cnt);{struct Cyc_Absyn_Exp*rarrow_exp=Cyc_Absyn_aggrarrow_exp(_TE3,_TE4,0U);_TE5= 
Cyc_Toc_deep_copy(lpath);_TE6= Cyc_Absyn_fieldname(cnt);{struct Cyc_Absyn_Exp*larrow_exp=Cyc_Absyn_aggrarrow_exp(_TE5,_TE6,0U);
Cyc_Absyn_set_type(rarrow_exp,t2c);
Cyc_Absyn_set_type(larrow_exp,t2c);_TE7= ctxt;_TE8= _TE7->sess;_TE9= 
Cyc_Toc_typ_to_c(ctxt,tuf_typ);_TEA= Cyc_Toc_is_void_star_or_boxed_tvar(_TE8,_TE9);if(!_TEA)goto _TL409;_TEB= t2c;_TEC= 
Cyc_Toc_void_star_type(ctxt);_TED= rarrow_exp;rarrow_exp= Cyc_Toc_erasure_cast(_TEB,_TEC,_TED);
larrow_exp= Cyc_Toc_cast_it(t2c,larrow_exp);goto _TL40A;_TL409: _TL40A: _TEE= s;_TEF= 
# 3904
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,larrow_exp,rarrow_exp,p2);
# 3903
s= Cyc_Toc_seq_stmt_opt(_TEE,_TEF);}}}}}_TL403: _TF0= ps;
# 3888
ps= _TF0->tl;_TF1= _check_null(tuf_tqts);tuf_tqts= _TF1->tl;cnt= cnt + 1;goto _TL406;_TL405:
# 3906
 if(s==0)goto _TL40B;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T170=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T170->tag= 0;
_T170->f1= new_vd;_TF2= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T170;}_TF3= (void*)_TF2;_TF4= Cyc_Absyn_new_decl(_TF3,0U);_TF5= s;s= Cyc_Absyn_decl_stmt(_TF4,_TF5,0U);goto _TL40C;_TL40B: _TL40C: _TF6= s;
return _TF6;}}}}}}}_TL3FF:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T16B;_T16F= _T170->f1;}{struct Cyc_Absyn_Pat*p2=_T16F;_TF7= p2;_TF8= _TF7->topt;{
# 3986
void*t2=_check_null(_TF8);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_TF9= 
Cyc_Toc_temp_var(ctxt);_TFA= t2c;_TFB= Cyc_Absyn_deref_exp(rpath,0U);_TFC= t2c;_TFD= Cyc_Absyn_set_type(_TFB,_TFC);{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(0U,_TF9,_TFA,_TFD,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T170=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T170->tag= 4;
_T170->f1= new_vd;_TFE= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T170;}_TFF= (void*)_TFE;_T100= Cyc_Absyn_varb_exp(_TFF,0U);_T101= t2c;{struct Cyc_Absyn_Exp*rp=Cyc_Absyn_set_type(_T100,_T101);_T102= ctxt;_T103= rgn;_T104= nv;_T105= newdecls;_T106= prevdecls;_T107= 
# 3991
Cyc_Absyn_deref_exp(lpath,0U);_T108= t2c;_T109= Cyc_Absyn_set_type(_T107,_T108);_T10A= rp;_T10B= p2;{
# 3990
struct Cyc_Absyn_Stmt*s=Cyc_Toc_extract_pattern_vars(_T102,_T103,_T104,_T105,_T106,_T109,_T10A,_T10B);
# 3992
if(s==0)goto _TL40D;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T170=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T170->tag= 0;
_T170->f1= new_vd;_T10C= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T170;}_T10D= (void*)_T10C;_T10E= Cyc_Absyn_new_decl(_T10D,0U);_T10F= s;s= Cyc_Absyn_decl_stmt(_T10E,_T10F,0U);goto _TL40E;_TL40D: _TL40E: _T110= s;
return _T110;}}}}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T16B;_T16F= _T170->f3;}{struct Cyc_List_List*ps=_T16F;
# 3911
struct Cyc_Absyn_Stmt*s=0;{
int cnt=1;_TL412: if(ps!=0)goto _TL410;else{goto _TL411;}
_TL410: _T111= ps;_T112= _T111->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T112;_T113= p2;_T114= _T113->r;_T115= & Cyc_Absyn_Wild_p_val;_T116= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T115;_T117= (void*)_T116;
if(_T114!=_T117)goto _TL413;goto _TL40F;_TL413: _T118= p2;_T119= _T118->topt;{
# 3916
void*t2=_check_null(_T119);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);
struct _fat_ptr*f=Cyc_Absyn_fieldname(cnt);_T11A= 
Cyc_Toc_member_exp(lpath,f,0U);_T11B= t2c;{struct Cyc_Absyn_Exp*lp=Cyc_Absyn_set_type(_T11A,_T11B);_T11C= 
Cyc_Toc_member_exp(rpath,f,0U);_T11D= t2c;{struct Cyc_Absyn_Exp*rp=Cyc_Absyn_set_type(_T11C,_T11D);_T11E= s;_T11F= 
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lp,rp,p2);s= Cyc_Toc_seq_stmt_opt(_T11E,_T11F);}}}}_TL40F: _T120= ps;
# 3912
ps= _T120->tl;cnt= cnt + 1;goto _TL412;_TL411:;}_T121= s;
# 3923
return _T121;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T170=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T16B;_T16F= _T170->f1;_T16C= _T170->f4;}{void*topt=_T16F;struct Cyc_List_List*dlps=_T16C;
# 3926
if(topt!=0)goto _TL415;{struct Cyc_Warn_String_Warn_Warg_struct _T170;_T170.tag= 0;
({__typeof__(_tag_fat("unresolved aggregate pattern!",sizeof(char),30U))_T171=_tag_fat("unresolved aggregate pattern!",sizeof(char),30U);_T170.f1= _T171;});_T122= _T170;}{struct Cyc_Warn_String_Warn_Warg_struct _T170=_T122;void*_T171[1];_T171[0]= & _T170;_T123= _tag_fat(_T171,sizeof(void*),1);Cyc_Toc_toc_impos(_T123);}goto _TL416;_TL415: _TL416: {
void*atype=topt;
struct Cyc_List_List*fields;
_Bool is_tagged=(_Bool)0;{
void*_T170=Cyc_Absyn_compress(atype);struct Cyc_List_List*_T171;_Bool _T172;enum Cyc_Absyn_AggrKind _T173;union Cyc_Absyn_AggrInfo _T174;_T124= (int*)_T170;_T125= *_T124;switch(_T125){case 0: _T126= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T170;_T127= _T126->f1;_T128= (int*)_T127;_T129= *_T128;if(_T129!=24)goto _TL418;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T170;_T12A= _T175->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T176=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T12A;_T174= _T176->f1;}}{union Cyc_Absyn_AggrInfo info=_T174;
# 3933
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T12B= ad;_T12C= _T12B->impl;_T12D= 
_check_null(_T12C);fields= _T12D->fields;_T12E= ad;_T12F= _T12E->impl;
is_tagged= _T12F->tagged;goto _LL2E;}_TL418: goto _LL33;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T175=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T170;_T173= _T175->f1;_T172= _T175->f2;_T171= _T175->f3;}{enum Cyc_Absyn_AggrKind ak=_T173;_Bool is_tuple=_T172;struct Cyc_List_List*fs=_T171;
# 3938
fields= fs;goto _LL2E;}default: _LL33:{struct Cyc_Warn_String_Warn_Warg_struct _T175;_T175.tag= 0;
# 3941
({__typeof__(_tag_fat("bad type in aggr pattern",sizeof(char),25U))_T176=_tag_fat("bad type in aggr pattern",sizeof(char),25U);_T175.f1= _T176;});_T130= _T175;}{struct Cyc_Warn_String_Warn_Warg_struct _T175=_T130;void*_T176[1];_T176[0]= & _T175;_T131= _tag_fat(_T176,sizeof(void*),1);Cyc_Toc_toc_impos(_T131);}}_LL2E:;}{
# 3943
struct Cyc_Absyn_Stmt*s=0;
_TL41D: if(dlps!=0)goto _TL41B;else{goto _TL41C;}
_TL41B: _T132= dlps;_T133= _T132->hd;{struct _tuple50*tup=(struct _tuple50*)_T133;_T134= tup;_T135= *_T134;{
struct Cyc_Absyn_Pat*p2=_T135.f1;_T136= p2;_T137= _T136->r;_T138= & Cyc_Absyn_Wild_p_val;_T139= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T138;_T13A= (void*)_T139;
if(_T137!=_T13A)goto _TL41E;goto _TL41A;_TL41E: _T13B= tup;_T13C= *_T13B;_T13D= _T13C.f0;{
# 3949
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(_T13D);_T13E= p2;_T13F= _T13E->topt;{
void*t2=_check_null(_T13F);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_T140= 
Cyc_Absyn_lookup_field(fields,f);_T141= _check_null(_T140);{void*ftype=_T141->type;
struct Cyc_Absyn_Exp*lmemexp=Cyc_Toc_member_exp(lpath,f,0U);
struct Cyc_Absyn_Exp*rmemexp=Cyc_Toc_member_exp(rpath,f,0U);_T142= is_tagged;
# 3956
if(!_T142)goto _TL420;{
void*u=Cyc_Toc_tagged_union_field_struct(ctxt,atype,f);
Cyc_Absyn_set_type(lmemexp,u);
Cyc_Absyn_set_type(rmemexp,u);
lmemexp= Cyc_Toc_member_exp(lmemexp,Cyc_Toc_val_sp,0U);
rmemexp= Cyc_Toc_member_exp(rmemexp,Cyc_Toc_val_sp,0U);}goto _TL421;_TL420: _TL421: _T143= lmemexp;
# 3963
({__typeof__(Cyc_Toc_typ_to_c_array(ctxt,ftype))_T170=Cyc_Toc_typ_to_c_array(ctxt,ftype);_T143->topt= _T170;});_T144= rmemexp;
({__typeof__(Cyc_Toc_typ_to_c_array(ctxt,ftype))_T170=Cyc_Toc_typ_to_c_array(ctxt,ftype);_T144->topt= _T170;});_T145= 
_check_null(ctxt);_T146= _T145->sess;_T147= ftype;_T148= Cyc_Toc_is_void_star_or_boxed_tvar(_T146,_T147);if(!_T148)goto _TL422;
lmemexp= Cyc_Toc_cast_it(t2c,lmemexp);_T149= t2c;_T14A= 
Cyc_Toc_void_star_type(ctxt);_T14B= rmemexp;rmemexp= Cyc_Toc_erasure_cast(_T149,_T14A,_T14B);goto _TL423;
_TL422: _T14C= Cyc_Tcutil_is_array_type(ftype);if(!_T14C)goto _TL424;
rmemexp= Cyc_Toc_deep_copy(lmemexp);goto _TL425;
_TL424: _T14D= Cyc_Tcutil_is_array_type(ftype);if(_T14D)goto _TL426;else{goto _TL428;}_TL428: _T14E= & Cyc_Kinds_ak;_T14F= (struct Cyc_Absyn_Kind*)_T14E;_T150= ctxt;_T151= _T150->sess;_T152= ftype;_T153= 
Cyc_Tcutil_type_kind(_T151,_T152);_T154= Cyc_Kinds_kind_leq(_T14F,_T153);
# 3970
if(!_T154)goto _TL426;{
# 3974
void*ct=Cyc_Absyn_cstar_type(t2c,Cyc_Toc_mt_tq);_T155= ct;_T156= 
Cyc_Absyn_address_exp(lmemexp,0U);_T157= ct;_T158= Cyc_Absyn_set_type(_T156,_T157);_T159= Cyc_Toc_cast_it(_T155,_T158);lmemexp= Cyc_Absyn_deref_exp(_T159,0U);_T15A= lmemexp;
_T15A->topt= t2c;_T15B= ct;_T15C= 
Cyc_Absyn_address_exp(rmemexp,0U);_T15D= ct;_T15E= Cyc_Absyn_set_type(_T15C,_T15D);_T15F= Cyc_Toc_cast_it(_T15B,_T15E);rmemexp= Cyc_Absyn_deref_exp(_T15F,0U);_T160= lmemexp;
_T160->topt= t2c;}goto _TL427;_TL426: _TL427: _TL425: _TL423: _T161= s;_T162= 
# 3981
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lmemexp,rmemexp,p2);
# 3980
s= Cyc_Toc_seq_stmt_opt(_T161,_T162);}}}}}_TL41A: _T163= dlps;
# 3944
dlps= _T163->tl;goto _TL41D;_TL41C: _T164= s;
# 3983
return _T164;}}}case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T170;_T170.tag= 0;
# 3997
({__typeof__(_tag_fat("unknownid pat",sizeof(char),14U))_T171=_tag_fat("unknownid pat",sizeof(char),14U);_T170.f1= _T171;});_T165= _T170;}{struct Cyc_Warn_String_Warn_Warg_struct _T170=_T165;void*_T171[1];_T171[0]= & _T170;_T166= _tag_fat(_T171,sizeof(void*),1);Cyc_Toc_toc_impos(_T166);}case 15:{struct Cyc_Warn_String_Warn_Warg_struct _T170;_T170.tag= 0;
# 3999
({__typeof__(_tag_fat("unknowncall pat",sizeof(char),16U))_T171=_tag_fat("unknowncall pat",sizeof(char),16U);_T170.f1= _T171;});_T167= _T170;}{struct Cyc_Warn_String_Warn_Warg_struct _T170=_T167;void*_T171[1];_T171[0]= & _T170;_T168= _tag_fat(_T171,sizeof(void*),1);Cyc_Toc_toc_impos(_T168);}default:{struct Cyc_Warn_String_Warn_Warg_struct _T170;_T170.tag= 0;
# 4001
({__typeof__(_tag_fat("exp pat",sizeof(char),8U))_T171=_tag_fat("exp pat",sizeof(char),8U);_T170.f1= _T171;});_T169= _T170;}{struct Cyc_Warn_String_Warn_Warg_struct _T170=_T169;void*_T171[1];_T171[0]= & _T170;_T16A= _tag_fat(_T171,sizeof(void*),1);Cyc_Toc_toc_impos(_T16A);}};}}}struct _try_env430{int exit;struct Cyc_Toc_TocContext**v0;struct Cyc_Absyn_Vardecl**v1;struct Cyc_List_List**v2;struct Cyc_Absyn_Exp**v3;};static void _try_body430(void*env_void){void*_T0;struct _try_env430*_T1;struct Cyc_Toc_TocContext**_T2;struct Cyc_Toc_TocContext*_T3;struct _try_env430*_T4;struct Cyc_Absyn_Vardecl**_T5;struct Cyc_Absyn_Vardecl*_T6;void*_T7;struct _try_env430*_T8;struct Cyc_List_List**_T9;struct Cyc_List_List*_TA;struct _try_env430*_TB;struct Cyc_Absyn_Vardecl**_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;void*_TF;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T10;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T11;struct _try_env430*_T12;struct Cyc_List_List**_T13;struct Cyc_List_List*_T14;struct _try_env430*_T15;struct Cyc_Absyn_Vardecl**_T16;struct Cyc_Absyn_Vardecl*_T17;void*_T18;void*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Vardecl*_T1C;struct _try_env430*_T1D;struct Cyc_Absyn_Exp**_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T20;_T0= env_void;{struct _try_env430*env=(struct _try_env430*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= _T6->type;{
# 4017
void*ctype=Cyc_Toc_typ_to_c_array(_T3,_T7);_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= env;_TC= _TB->v1;_TD= *_TC;_TE= (void*)_TD;_TF= Cyc_List_assoc(_TA,_TE);{
struct Cyc_Absyn_Vardecl*tmpvd=(struct Cyc_Absyn_Vardecl*)_TF;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T21=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T21->tag= 1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T22=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T22->tag= 4;_T12= env;_T13= _T12->v2;_T14= *_T13;_T15= env;_T16= _T15->v1;_T17= *_T16;_T18= (void*)_T17;_T19= Cyc_List_assoc(_T14,_T18);
_T22->f1= (struct Cyc_Absyn_Vardecl*)_T19;_T11= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T22;}_T21->f1= (void*)_T11;_T10= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;}_T1A= (void*)_T10;{struct Cyc_Absyn_Exp*e1=Cyc_Absyn_new_exp(_T1A,0U);_T1B= e1;_T1C= tmpvd;
_T1B->topt= _T1C->type;_T1D= env;_T1E= _T1D->v3;_T1F= *_T1E;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T21=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T21->tag= 14;
_T21->f1= ctype;_T21->f2= e1;_T21->f3= (_Bool)0;_T21->f4= 1U;_T20= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T21;}_T1F->r= (void*)_T20;}}}_pop_handler();}}static void Cyc_Toc_subst_pattern_vars(struct _tuple26*,struct Cyc_Absyn_Exp*);static void Cyc_Toc_subst_pattern_vars__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Toc_subst_pattern_vars((struct _tuple26*)a0,(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Toc_subst_pattern_vars__fn={(void(*)(void))Cyc_Toc_subst_pattern_vars__entry,(void(*)(void))Cyc_Toc_subst_pattern_vars};
# 4008
static void Cyc_Toc_subst_pattern_vars(struct _tuple26*env_pack,struct Cyc_Absyn_Exp*e){struct _tuple26*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void(*_TA)(void*env_void);struct _try_env430*_TB;int _TC;void*_TD;char**_TE;char*_TF;char*_T10;const struct _CycFn*_T11;struct _tuple26*_T12;void*_T13;struct Cyc_List_List*_T14;struct _tuple26*_T15;struct Cyc_List_List*_T16;void*_T17;struct _tuple23*_T18;struct _tuple23 _T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct _fat_ptr _T1D;_T0= env_pack;{
struct _tuple26 _T1E=*_T0;struct Cyc_List_List*_T1F;struct Cyc_Toc_TocContext*_T20;_T20= _T1E.f0;_T1F= _T1E.f1;{struct Cyc_Toc_TocContext*ctxt=_T20;struct Cyc_List_List*env=_T1F;_T1= e;{
void*_T21=_T1->r;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Absyn_Vardecl*_T26;_T2= (int*)_T21;_T3= *_T2;switch(_T3){case 1: _T4= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_T8= _T27->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T8;_T26= _T28->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T26;_T26= vd;goto _LL7;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T21;_T9= _T27->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T28=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T9;_T26= _T28->f1;}}_LL7: {struct Cyc_Absyn_Vardecl*vd=_T26;{struct _try_env430 _T27;_T27.exit= 0;_T27.v0= & ctxt;_T27.v1= & vd;_T27.v2= & env;_T27.v3= & e;_TA= _try_body430;_TB= & _T27;_TC= _cyc_try(_TA,_TB);if(!_TC)goto _TL42B;_TD= Cyc_Core_get_exn_thrown();{void*_T28=(void*)_TD;void*_T29;_TE= (char**)_T28;_TF= *_TE;_T10= Cyc_Core_Not_found;if(_TF!=_T10)goto _TL42D;goto _LL44;_TL42D: _T29= _T28;{void*exn=_T29;_rethrow(exn);}_LL44:;}goto _TL42C;_TL42B: _TL42C:;}goto _LL3;}default: goto _LL42;};case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;_T23= _T27->f3;}{struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;struct Cyc_Absyn_Exp*e3=_T23;
# 4028
Cyc_Toc_subst_pattern_vars(env_pack,e1);_T25= e2;_T24= e3;goto _LLB;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f2;_T24= _T27->f3;}_LLB: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LLD;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LLD: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LLF;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LLF: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LL11;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LL11: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;_T25= e1;_T24= e2;goto _LL13;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;}_LL13: {struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;
# 4039
Cyc_Toc_subst_pattern_vars(env_pack,e1);_T25= e2;goto _LL15;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL15: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL17;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL17: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL19;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL19: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL1B;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f2;}_LL1B: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL1D;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL1D: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL1F;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL1F: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL21;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL21: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL23;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL23: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL25;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL25: {struct Cyc_Absyn_Exp*e=_T25;_T25= e;goto _LL27;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;}_LL27: {struct Cyc_Absyn_Exp*e=_T25;
# 4060
Cyc_Toc_subst_pattern_vars(env_pack,e);goto _LL3;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f3;}{struct Cyc_Absyn_Exp*e1=_T25;struct Cyc_Absyn_Exp*e2=_T24;
# 4063
Cyc_Toc_subst_pattern_vars(env_pack,e1);
Cyc_Toc_subst_pattern_vars(env_pack,e2);goto _LL3;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T22= _T27->f2;}{struct Cyc_Absyn_Exp*e=_T25;struct Cyc_List_List*es=_T22;
# 4067
Cyc_Toc_subst_pattern_vars(env_pack,e);_T22= es;goto _LL2D;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f2;}_LL2D: {struct Cyc_List_List*es=_T22;_T11= & Cyc_Toc_subst_pattern_vars__fn;_T12= env_pack;_T13= (void*)_T12;_T14= es;
# 4070
Cyc_List_iter_c(_T11,_T13,_T14);goto _LL3;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f2;}{struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL31;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f3;}_LL31: {struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL33;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f3;}_LL33: {struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL35;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f1;}_LL35: {struct Cyc_List_List*dles=_T22;_T22= dles;goto _LL37;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T21;_T22= _T27->f2;}_LL37: {struct Cyc_List_List*dles=_T22;
# 4081
_TL432: if(dles!=0)goto _TL430;else{goto _TL431;}
_TL430: _T15= env_pack;_T16= dles;_T17= _T16->hd;_T18= (struct _tuple23*)_T17;_T19= *_T18;_T1A= _T19.f1;Cyc_Toc_subst_pattern_vars(_T15,_T1A);_T1B= dles;
# 4081
dles= _T1B->tl;goto _TL432;_TL431: goto _LL3;}case 37: goto _LL3B;case 11: _LL3B: goto _LL3D;case 33: _LL3D: goto _LL3F;case 16: _LL3F: goto _LL41;case 30: _LL41:{struct Cyc_Warn_String_Warn_Warg_struct _T27;_T27.tag= 0;
# 4089
({__typeof__(_tag_fat("subst_pattern_vars, unexpected exp",sizeof(char),35U))_T28=_tag_fat("subst_pattern_vars, unexpected exp",sizeof(char),35U);_T27.f1= _T28;});_T1C= _T27;}{struct Cyc_Warn_String_Warn_Warg_struct _T27=_T1C;void*_T28[1];_T28[0]= & _T27;_T1D= _tag_fat(_T28,sizeof(void*),1);Cyc_Warn_impos2(_T1D);}default: _LL42: goto _LL3;}_LL3:;}}}}struct _tuple49;struct _tuple51{struct Cyc_Toc_Env*f0;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct _tuple51;
# 4100
static struct Cyc_Absyn_Stmt*Cyc_Toc_compile_decision_tree(struct Cyc_Toc_TocContext*ctxt,struct _RegionHandle*rgn,struct Cyc_Toc_Env*nv,struct Cyc_List_List**decls,struct Cyc_List_List**bodies,void*dopt,struct Cyc_List_List*lscs,struct Cyc_Absyn_Exp*v){struct Cyc_Absyn_Stmt*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Stmt*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;_Bool*_T8;struct Cyc_Absyn_Switch_clause*_T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Tcpat_Rhs*_TB;struct Cyc_Absyn_Stmt*_TC;_Bool*_TD;_Bool _TE;struct Cyc_Absyn_Stmt*_TF;_Bool*_T10;struct Cyc_Toc_TocContext*_T11;struct _RegionHandle*_T12;struct Cyc_Toc_Env**_T13;struct Cyc_List_List**_T14;struct Cyc_List_List**_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Switch_clause*_T18;struct Cyc_Absyn_Pat*_T19;struct Cyc_Absyn_Switch_clause*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple48*_T1D;struct Cyc_List_List**_T1E;struct Cyc_List_List*_T1F;struct _RegionHandle*_T20;struct _tuple49*_T21;struct _RegionHandle*_T22;struct Cyc_List_List**_T23;_Bool _T24;struct Cyc_Absyn_Vardecl*_T25;void*_T26;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T27;void*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Vardecl*_T31;void*_T32;struct Cyc_Absyn_Vardecl*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Vardecl*_T35;struct Cyc_Absyn_Vardecl*_T36;struct Cyc_Absyn_Decl*_T37;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T38;struct Cyc_Absyn_Stmt*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List**_T3B;struct Cyc_List_List*_T3C;struct _RegionHandle*_T3D;struct _tuple51*_T3E;struct _RegionHandle*_T3F;struct Cyc_List_List**_T40;struct Cyc_Absyn_Stmt*_T41;struct Cyc_List_List*_T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct _fat_ptr _T44;void*_T45;struct Cyc_Toc_TocContext*_T46;struct Cyc_List_List*_T47;struct Cyc_Absyn_Exp*_T48;struct Cyc_List_List*_T49;struct Cyc_Absyn_Switch_clause*_T4A;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4B;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4C;void*_T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;void*_T50;struct _tuple15*_T51;struct Cyc_List_List*_T52;struct Cyc_Absyn_Switch_clause*_T53;struct Cyc_List_List*_T54;void*_T55;int*_T56;unsigned _T57;struct Cyc_Absyn_Exp*_T58;int*_T59;unsigned _T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;struct Cyc_Absyn_Exp*_T5D;struct Cyc_Absyn_Exp*_T5E;void*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;void*_T64;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T65;void*_T66;void*_T67;int*_T68;int _T69;void*_T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List*_T6C;struct _tuple15*_T6D;struct _tuple15*_T6E;void*_T6F;int*_T70;int _T71;struct Cyc_List_List*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;void*_T76;struct _tuple15*_T77;void*_T78;struct Cyc_List_List*_T79;void*_T7A;_Bool*_T7B;struct Cyc_Absyn_Switch_clause*_T7C;struct Cyc_Absyn_Stmt*_T7D;struct Cyc_Tcpat_Rhs*_T7E;struct Cyc_Absyn_Stmt*_T7F;_Bool*_T80;_Bool _T81;struct Cyc_Absyn_Stmt*_T82;_Bool*_T83;struct Cyc_Toc_TocContext*_T84;struct _RegionHandle*_T85;struct Cyc_Toc_Env**_T86;struct Cyc_List_List**_T87;struct Cyc_List_List**_T88;struct Cyc_Absyn_Exp*_T89;struct Cyc_Absyn_Exp*_T8A;struct Cyc_Absyn_Switch_clause*_T8B;struct Cyc_Absyn_Pat*_T8C;struct Cyc_Absyn_Switch_clause*_T8D;struct Cyc_List_List*_T8E;void*_T8F;struct _tuple48*_T90;struct Cyc_List_List**_T91;struct Cyc_List_List*_T92;struct _RegionHandle*_T93;struct _tuple49*_T94;struct _RegionHandle*_T95;struct Cyc_List_List**_T96;_Bool _T97;struct Cyc_Absyn_Vardecl*_T98;void*_T99;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T9A;void*_T9B;struct Cyc_Absyn_Exp*_T9C;struct Cyc_Absyn_Vardecl*_T9D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T9E;void*_T9F;struct Cyc_Absyn_Vardecl*_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_Absyn_Vardecl*_TA2;struct Cyc_Absyn_Vardecl*_TA3;struct Cyc_Absyn_Decl*_TA4;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA5;struct Cyc_Absyn_Stmt*_TA6;struct Cyc_List_List*_TA7;struct _tuple26*_TA8;struct Cyc_List_List**_TA9;struct Cyc_Absyn_Exp*_TAA;struct Cyc_List_List**_TAB;struct Cyc_List_List*_TAC;struct _RegionHandle*_TAD;struct _tuple51*_TAE;struct _RegionHandle*_TAF;struct Cyc_List_List**_TB0;struct Cyc_Absyn_Stmt*_TB1;struct Cyc_List_List*_TB2;struct Cyc_Warn_String_Warn_Warg_struct _TB3;struct _fat_ptr _TB4;struct Cyc_Warn_String_Warn_Warg_struct _TB5;struct _fat_ptr _TB6;struct Cyc_List_List*_TB7;void*_TB8;struct _tuple15*_TB9;struct Cyc_List_List*_TBA;struct Cyc_Absyn_Stmt*_TBB;struct Cyc_List_List*_TBC;struct Cyc_List_List*_TBD;void*_TBE;if(dopt!=0)goto _TL433;_T0= 
# 4108
Cyc_Absyn_skip_stmt(0U);return _T0;_TL433: _T1= dopt;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= 
# 4110
Cyc_Toc_throw_match_stmt(ctxt);return _T4;case 1: _T5= dopt;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_TBF=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T5;_TBE= _TBF->f1;}{struct Cyc_Tcpat_Rhs*rhs=_TBE;
# 4113
_TL439: if(lscs!=0)goto _TL437;else{goto _TL438;}
_TL437: _T6= lscs;_T7= _T6->hd;{struct _tuple45*_TBF=(struct _tuple45*)_T7;struct Cyc_Absyn_Switch_clause*_TC0;struct _fat_ptr*_TC1;struct _fat_ptr*_TC2;void*_TC3;{struct _tuple45 _TC4=*_TBF;_T8= & _TBF->f0;_TC3= (_Bool*)_T8;_TC2= _TC4.f1;_TC1= _TC4.f2;_TC0= _TC4.f3;}{_Bool*already_emitted=(_Bool*)_TC3;struct _fat_ptr*init_lab=_TC2;struct _fat_ptr*code_lab=_TC1;struct Cyc_Absyn_Switch_clause*sc=_TC0;_T9= sc;{
struct Cyc_Absyn_Stmt*body=_T9->body;_TA= body;_TB= rhs;_TC= _TB->rhs;
if(_TA!=_TC)goto _TL43A;_TD= already_emitted;_TE= *_TD;
# 4118
if(!_TE)goto _TL43C;_TF= 
Cyc_Absyn_goto_stmt(init_lab,0U);return _TF;_TL43C: _T10= already_emitted;
*_T10= (_Bool)1;{
struct Cyc_List_List*newdecls=0;_T11= ctxt;_T12= rgn;_T13= & nv;_T14= & newdecls;_T15= decls;_T16= 
# 4126
Cyc_Toc_deep_copy(v);_T17= 
Cyc_Toc_deep_copy(v);_T18= sc;_T19= _T18->pattern;{
# 4126
struct Cyc_Absyn_Stmt*init_opt=Cyc_Toc_extract_pattern_vars(_T11,_T12,_T13,_T14,_T15,_T16,_T17,_T19);_T1A= sc;{
# 4130
struct Cyc_Absyn_Stmt*res=_T1A->body;{
struct Cyc_List_List*ds=newdecls;_TL441: if(ds!=0)goto _TL43F;else{goto _TL440;}
_TL43F: _T1B= ds;_T1C= _T1B->hd;_T1D= (struct _tuple48*)_T1C;{struct _tuple48 _TC4=*_T1D;_Bool _TC5;void*_TC6;struct Cyc_Absyn_Vardecl*_TC7;struct Cyc_Absyn_Vardecl*_TC8;_TC8= _TC4.f0;_TC7= _TC4.f1;_TC6= _TC4.f2;_TC5= _TC4.f3;{struct Cyc_Absyn_Vardecl*oldv=_TC8;struct Cyc_Absyn_Vardecl*newv=_TC7;void*oldvt=_TC6;_Bool cast=_TC5;_T1E= decls;_T20= rgn;{struct Cyc_List_List*_TC9=_region_malloc(_T20,0U,sizeof(struct Cyc_List_List));_T22= rgn;{struct _tuple49*_TCA=_region_malloc(_T22,0U,sizeof(struct _tuple49));
_TCA->f0= oldv;_TCA->f1= newv;_T21= (struct _tuple49*)_TCA;}_TC9->hd= _T21;_T23= decls;_TC9->tl= *_T23;_T1F= (struct Cyc_List_List*)_TC9;}*_T1E= _T1F;_T24= cast;
if(!_T24)goto _TL442;_T25= oldv;_T26= oldvt;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TC9=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TC9->tag= 4;
# 4136
_TC9->f1= newv;_T27= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TC9;}_T28= (void*)_T27;_T29= Cyc_Absyn_varb_exp(_T28,0U);_T2A= newv;_T2B= _T2A->type;_T2C= Cyc_Absyn_set_type(_T29,_T2B);
# 4135
({__typeof__(
Cyc_Toc_cast_it(_T26,_T2C))_TC9=Cyc_Toc_cast_it(_T26,_T2C);
# 4135
_T25->initializer= _TC9;});goto _TL443;
# 4138
_TL442: _T2D= oldv;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TC9=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TC9->tag= 4;_TC9->f1= newv;_T2E= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TC9;}_T2F= (void*)_T2E;_T30= Cyc_Absyn_varb_exp(_T2F,0U);_T31= newv;_T32= _T31->type;({__typeof__(Cyc_Absyn_set_type(_T30,_T32))_TC9=Cyc_Absyn_set_type(_T30,_T32);_T2D->initializer= _TC9;});_TL443: _T33= oldv;_T34= _T33->initializer;_T35= newv;
_T34->topt= _T35->type;_T36= oldv;
# 4142
_T36->type= oldvt;{struct Cyc_Absyn_Decl*_TC9=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TCA=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TCA->tag= 0;
# 4144
_TCA->f1= oldv;_T38= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TCA;}_TC9->r= (void*)_T38;_TC9->loc= 0U;_T37= (struct Cyc_Absyn_Decl*)_TC9;}_T39= res;res= Cyc_Absyn_decl_stmt(_T37,_T39,0U);}}_T3A= ds;
# 4131
ds= _T3A->tl;goto _TL441;_TL440:;}
# 4146
res= Cyc_Absyn_label_stmt(code_lab,res,0U);
if(init_opt==0)goto _TL444;
res= Cyc_Absyn_seq_stmt(init_opt,res,0U);goto _TL445;_TL444: _TL445:
 res= Cyc_Absyn_label_stmt(init_lab,res,0U);_T3B= bodies;_T3D= rgn;{struct Cyc_List_List*_TC4=_region_malloc(_T3D,0U,sizeof(struct Cyc_List_List));_T3F= rgn;{struct _tuple51*_TC5=_region_malloc(_T3F,0U,sizeof(struct _tuple51));
_TC5->f0= nv;_TC5->f1= code_lab;_TC5->f2= body;_T3E= (struct _tuple51*)_TC5;}_TC4->hd= _T3E;_T40= bodies;_TC4->tl= *_T40;_T3C= (struct Cyc_List_List*)_TC4;}*_T3B= _T3C;_T41= res;
return _T41;}}}_TL43A:;}}}_T42= lscs;
# 4113
lscs= _T42->tl;goto _TL439;_TL438:{struct Cyc_Warn_String_Warn_Warg_struct _TBF;_TBF.tag= 0;
# 4154
({__typeof__(_tag_fat("couldn't find rhs!",sizeof(char),19U))_TC0=_tag_fat("couldn't find rhs!",sizeof(char),19U);_TBF.f1= _TC0;});_T43= _TBF;}{struct Cyc_Warn_String_Warn_Warg_struct _TBF=_T43;void*_TC0[1];_TC0[0]= & _TBF;_T44= _tag_fat(_TC0,sizeof(void*),1);Cyc_Toc_toc_impos(_T44);}}default: _T45= dopt;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_TBF=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T45;_TBD= _TBF->f1;_TBC= _TBF->f2;_TBE= _TBF->f3;}{struct Cyc_List_List*symbolic_path=_TBD;struct Cyc_List_List*switches=_TBC;void*other_decision=_TBE;
# 4157
struct Cyc_Absyn_Stmt*res=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,other_decision,lscs,v);_T46= ctxt;_T47= 
# 4159
Cyc_List_rev(symbolic_path);_T48= Cyc_Toc_deep_copy(v);{struct Cyc_Absyn_Exp*p=Cyc_Toc_compile_path(_T46,_T47,_T48);
struct Cyc_List_List*ss=Cyc_List_rev(switches);
# 4162
struct _tuple47 _TBF=Cyc_Toc_admits_switch(ss);void*_TC0;int _TC1;_TC1= _TBF.f0;_TC0= _TBF.f1;{int allows_switch=_TC1;void*test_kind=_TC0;
if(allows_switch <= 1)goto _TL446;{
# 4166
struct Cyc_List_List*new_lscs;new_lscs= _cycalloc(sizeof(struct Cyc_List_List));_T49= new_lscs;{struct Cyc_Absyn_Switch_clause*_TC2=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T4B= & Cyc_Absyn_Wild_p_val;_T4C= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T4B;_T4D= (void*)_T4C;
({__typeof__(Cyc_Absyn_new_pat(_T4D,0U))_TC3=Cyc_Absyn_new_pat(_T4D,0U);_TC2->pattern= _TC3;});_TC2->pat_vars= 0;_TC2->where_clause= 0;_TC2->body= res;_TC2->loc= 0U;_T4A= (struct Cyc_Absyn_Switch_clause*)_TC2;}_T49->hd= _T4A;_T4E= new_lscs;_T4E->tl= 0;
# 4169
_TL44B: if(ss!=0)goto _TL449;else{goto _TL44A;}
_TL449: _T4F= ss;_T50= _T4F->hd;_T51= (struct _tuple15*)_T50;{struct _tuple15 _TC2=*_T51;void*_TC3;void*_TC4;_TC4= _TC2.f0;_TC3= _TC2.f1;{void*pat_test=_TC4;void*dec_tree=_TC3;
# 4172
struct Cyc_Absyn_Pat*case_exp=Cyc_Toc_compile_pat_test_as_case(pat_test);
# 4174
struct Cyc_Absyn_Stmt*s=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,dec_tree,lscs,v);{struct Cyc_List_List*_TC5=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Switch_clause*_TC6=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));
# 4176
_TC6->pattern= case_exp;_TC6->pat_vars= 0;_TC6->where_clause= 0;_TC6->body= s;_TC6->loc= 0U;_T53= (struct Cyc_Absyn_Switch_clause*)_TC6;}_TC5->hd= _T53;_TC5->tl= new_lscs;_T52= (struct Cyc_List_List*)_TC5;}new_lscs= _T52;}}_T54= ss;
# 4169
ss= _T54->tl;goto _TL44B;_TL44A:{struct _fat_ptr*_TC2;void*_TC3;_T55= test_kind;_T56= (int*)_T55;_T57= *_T56;switch(_T57){case 1:
# 4180
 LOOP1: _T58= p;{
void*_TC4=_T58->r;struct Cyc_Absyn_Exp*_TC5;_T59= (int*)_TC4;_T5A= *_T59;switch(_T5A){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TC6=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TC4;_TC5= _TC6->f2;}{struct Cyc_Absyn_Exp*e=_TC5;
# 4183
p= e;goto LOOP1;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TC6=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TC4;_TC5= _TC6->f1;}{struct Cyc_Absyn_Exp*e=_TC5;
# 4186
p= e;goto _LL1E;}default: goto _LL1E;}_LL1E:;}_T5B= 
# 4191
Cyc_Absyn_cstar_type(Cyc_Absyn_sint_type,Cyc_Toc_mt_tq);_T5C= p;_T5D= Cyc_Toc_cast_it(_T5B,_T5C);_T5E= Cyc_Absyn_deref_exp(_T5D,0U);_T5F= Cyc_Absyn_uint_type;p= Cyc_Absyn_set_type(_T5E,_T5F);goto _LL15;case 3: _T60= test_kind;{struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_TC4=(struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*)_T60;_TC3= _TC4->f1;_TC2= _TC4->f2;}{void*t=_TC3;struct _fat_ptr*f=_TC2;
# 4194
void*t2=Cyc_Toc_tagged_union_field_struct(ctxt,t,f);_T61= 
Cyc_Toc_member_exp(p,f,0U);_T62= t2;p= Cyc_Absyn_set_type(_T61,_T62);_T63= 
Cyc_Toc_member_exp(p,Cyc_Toc_tag_sp,0U);_T64= Cyc_Absyn_uint_type;p= Cyc_Absyn_set_type(_T63,_T64);goto _LL15;}case 2: goto _LL1D;default: _LL1D:
# 4205
 p= Cyc_Toc_cast_it(Cyc_Absyn_sint_type,p);goto _LL15;}_LL15:;}{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TC2=_cycalloc(sizeof(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct));_TC2->tag= 10;
# 4208
_TC2->f1= p;_TC2->f2= new_lscs;_TC2->f3= 0;_T65= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TC2;}_T66= (void*)_T65;res= Cyc_Absyn_new_stmt(_T66,0U);}goto _TL447;
# 4212
_TL446:{struct Cyc_Absyn_Exp*_TC2;_T67= test_kind;_T68= (int*)_T67;_T69= *_T68;if(_T69!=2)goto _TL44E;_T6A= test_kind;{struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_TC3=(struct Cyc_Toc_WhereTest_Toc_TestKind_struct*)_T6A;_TC2= _TC3->f1;}{struct Cyc_Absyn_Exp*e=_TC2;struct Cyc_Tcpat_Rhs*_TC3;void*_TC4;if(ss==0)goto _TL450;_T6B= ss;_T6C= (struct Cyc_List_List*)_T6B;_T6D= _T6C->hd;_T6E= (struct _tuple15*)_T6D;_T6F= _T6E->f1;_T70= (int*)_T6F;_T71= *_T70;if(_T71!=1)goto _TL452;_T72= ss;_T73= (struct Cyc_List_List*)_T72;_T74= _T73->tl;if(_T74!=0)goto _TL454;_T75= ss;{struct Cyc_List_List _TC5=*_T75;_T76= _TC5.hd;_T77= (struct _tuple15*)_T76;{struct _tuple15 _TC6=*_T77;_TC4= _TC6.f0;_T78= _TC6.f1;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_TC7=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T78;_TC3= _TC7->f1;}}}{void*pat_test=_TC4;struct Cyc_Tcpat_Rhs*rhs=_TC3;
# 4220
_TL459: if(lscs!=0)goto _TL457;else{goto _TL458;}
_TL457: _T79= lscs;_T7A= _T79->hd;{struct _tuple45*_TC5=(struct _tuple45*)_T7A;struct Cyc_Absyn_Switch_clause*_TC6;struct _fat_ptr*_TC7;struct _fat_ptr*_TC8;void*_TC9;{struct _tuple45 _TCA=*_TC5;_T7B= & _TC5->f0;_TC9= (_Bool*)_T7B;_TC8= _TCA.f1;_TC7= _TCA.f2;_TC6= _TCA.f3;}{_Bool*already_emitted=(_Bool*)_TC9;struct _fat_ptr*init_lab=_TC8;struct _fat_ptr*code_lab=_TC7;struct Cyc_Absyn_Switch_clause*sc=_TC6;_T7C= sc;{
struct Cyc_Absyn_Stmt*body=_T7C->body;_T7D= body;_T7E= rhs;_T7F= _T7E->rhs;
if(_T7D!=_T7F)goto _TL45A;_T80= already_emitted;_T81= *_T80;
# 4226
if(!_T81)goto _TL45C;_T82= 
Cyc_Absyn_goto_stmt(init_lab,0U);return _T82;_TL45C: _T83= already_emitted;
*_T83= (_Bool)1;{
struct Cyc_List_List*newdecls=0;_T84= ctxt;_T85= rgn;_T86= & nv;_T87= & newdecls;_T88= decls;_T89= 
# 4232
Cyc_Toc_deep_copy(v);_T8A= Cyc_Toc_deep_copy(v);_T8B= sc;_T8C= _T8B->pattern;{
# 4231
struct Cyc_Absyn_Stmt*init_opt=Cyc_Toc_extract_pattern_vars(_T84,_T85,_T86,_T87,_T88,_T89,_T8A,_T8C);_T8D= sc;{
# 4235
struct Cyc_Absyn_Stmt*r=_T8D->body;{
struct Cyc_List_List*ds=newdecls;_TL461: if(ds!=0)goto _TL45F;else{goto _TL460;}
_TL45F: _T8E= ds;_T8F= _T8E->hd;_T90= (struct _tuple48*)_T8F;{struct _tuple48 _TCA=*_T90;_Bool _TCB;void*_TCC;struct Cyc_Absyn_Vardecl*_TCD;struct Cyc_Absyn_Vardecl*_TCE;_TCE= _TCA.f0;_TCD= _TCA.f1;_TCC= _TCA.f2;_TCB= _TCA.f3;{struct Cyc_Absyn_Vardecl*oldv=_TCE;struct Cyc_Absyn_Vardecl*newv=_TCD;void*oldvt=_TCC;_Bool cast=_TCB;_T91= decls;_T93= rgn;{struct Cyc_List_List*_TCF=_region_malloc(_T93,0U,sizeof(struct Cyc_List_List));_T95= rgn;{struct _tuple49*_TD0=_region_malloc(_T95,0U,sizeof(struct _tuple49));
_TD0->f0= oldv;_TD0->f1= newv;_T94= (struct _tuple49*)_TD0;}_TCF->hd= _T94;_T96= decls;_TCF->tl= *_T96;_T92= (struct Cyc_List_List*)_TCF;}*_T91= _T92;_T97= cast;
if(!_T97)goto _TL462;_T98= oldv;_T99= oldvt;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TCF=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TCF->tag= 4;
_TCF->f1= newv;_T9A= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TCF;}_T9B= (void*)_T9A;_T9C= Cyc_Absyn_varb_exp(_T9B,0U);({__typeof__(Cyc_Toc_cast_it(_T99,_T9C))_TCF=Cyc_Toc_cast_it(_T99,_T9C);_T98->initializer= _TCF;});goto _TL463;
# 4242
_TL462: _T9D= oldv;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TCF=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TCF->tag= 4;_TCF->f1= newv;_T9E= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TCF;}_T9F= (void*)_T9E;({__typeof__(Cyc_Absyn_varb_exp(_T9F,0U))_TCF=Cyc_Absyn_varb_exp(_T9F,0U);_T9D->initializer= _TCF;});_TL463: _TA0= oldv;_TA1= _TA0->initializer;_TA2= newv;
_TA1->topt= _TA2->type;_TA3= oldv;
# 4246
_TA3->type= oldvt;{struct Cyc_Absyn_Decl*_TCF=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TD0=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TD0->tag= 0;
# 4248
_TD0->f1= oldv;_TA5= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TD0;}_TCF->r= (void*)_TA5;_TCF->loc= 0U;_TA4= (struct Cyc_Absyn_Decl*)_TCF;}_TA6= r;r= Cyc_Absyn_decl_stmt(_TA4,_TA6,0U);}}_TA7= ds;
# 4236
ds= _TA7->tl;goto _TL461;_TL460:;}
# 4250
r= Cyc_Absyn_label_stmt(code_lab,r,0U);
# 4254
Cyc_Toc_exp_to_c(nv,e);{struct _tuple26*_TCA=_cycalloc(sizeof(struct _tuple26));
# 4256
_TCA->f0= ctxt;_TA9= decls;_TCA->f1= *_TA9;_TA8= (struct _tuple26*)_TCA;}_TAA= e;Cyc_Toc_subst_pattern_vars(_TA8,_TAA);
r= Cyc_Absyn_ifthenelse_stmt(e,r,res,0U);
if(init_opt==0)goto _TL464;
r= Cyc_Absyn_seq_stmt(init_opt,r,0U);goto _TL465;_TL464: _TL465:
 r= Cyc_Absyn_label_stmt(init_lab,r,0U);_TAB= bodies;_TAD= rgn;{struct Cyc_List_List*_TCA=_region_malloc(_TAD,0U,sizeof(struct Cyc_List_List));_TAF= rgn;{struct _tuple51*_TCB=_region_malloc(_TAF,0U,sizeof(struct _tuple51));
_TCB->f0= nv;_TCB->f1= code_lab;_TCB->f2= body;_TAE= (struct _tuple51*)_TCB;}_TCA->hd= _TAE;_TB0= bodies;_TCA->tl= *_TB0;_TAC= (struct Cyc_List_List*)_TCA;}*_TAB= _TAC;_TB1= r;
return _TB1;}}}_TL45A:;}}}_TB2= lscs;
# 4220
lscs= _TB2->tl;goto _TL459;_TL458:{struct Cyc_Warn_String_Warn_Warg_struct _TC5;_TC5.tag= 0;
# 4265
({__typeof__(_tag_fat("couldn't find rhs!",sizeof(char),19U))_TC6=_tag_fat("couldn't find rhs!",sizeof(char),19U);_TC5.f1= _TC6;});_TB3= _TC5;}{struct Cyc_Warn_String_Warn_Warg_struct _TC5=_TB3;void*_TC6[1];_TC6[0]= & _TC5;_TB4= _tag_fat(_TC6,sizeof(void*),1);Cyc_Toc_toc_impos(_TB4);}}goto _TL455;_TL454: goto _LL2D;_TL455: goto _TL453;_TL452: goto _LL2D;_TL453: goto _TL451;_TL450: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TC5;_TC5.tag= 0;
# 4267
({__typeof__(_tag_fat("bad where clause in match compiler",sizeof(char),35U))_TC6=_tag_fat("bad where clause in match compiler",sizeof(char),35U);_TC5.f1= _TC6;});_TB5= _TC5;}{struct Cyc_Warn_String_Warn_Warg_struct _TC5=_TB5;void*_TC6[1];_TC6[0]= & _TC5;_TB6= _tag_fat(_TC6,sizeof(void*),1);Cyc_Toc_toc_impos(_TB6);}_TL451:;}goto _TL44F;_TL44E:
# 4271
 _TL469: if(ss!=0)goto _TL467;else{goto _TL468;}
_TL467: _TB7= ss;_TB8= _TB7->hd;_TB9= (struct _tuple15*)_TB8;{struct _tuple15 _TC3=*_TB9;void*_TC4;void*_TC5;_TC5= _TC3.f0;_TC4= _TC3.f1;{void*pat_test=_TC5;void*dec_tree=_TC4;
struct Cyc_Absyn_Exp*test_exp=Cyc_Toc_compile_pat_test(ctxt,p,pat_test);
struct Cyc_Absyn_Stmt*s=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,dec_tree,lscs,v);
res= Cyc_Absyn_ifthenelse_stmt(test_exp,s,res,0U);}}_TBA= ss;
# 4271
ss= _TBA->tl;goto _TL469;_TL468: _TL44F:;}_TL447: _TBB= res;
# 4279
return _TBB;}}}};}
# 4289
static struct Cyc_Toc_Env**Cyc_Toc_find_case_env(struct Cyc_List_List*bodies,struct Cyc_Absyn_Stmt*s){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Toc_Env**_T2;struct Cyc_Toc_Env**_T3;struct Cyc_List_List*_T4;
# 4291
_TL46D: if(bodies!=0)goto _TL46B;else{goto _TL46C;}
_TL46B: _T0= bodies;_T1= _T0->hd;{struct _tuple51*_T5=(struct _tuple51*)_T1;struct Cyc_Absyn_Stmt*_T6;void*_T7;{struct _tuple51 _T8=*_T5;_T2= & _T5->f0;_T7= (struct Cyc_Toc_Env**)_T2;_T6= _T8.f2;}{struct Cyc_Toc_Env**nv=(struct Cyc_Toc_Env**)_T7;struct Cyc_Absyn_Stmt*s2=_T6;
if(s2!=s)goto _TL46E;_T3= nv;
return _T3;_TL46E:;}}_T4= bodies;
# 4291
bodies= _T4->tl;goto _TL46D;_TL46C:
# 4298
 return 0;}extern void*Cyc_List_assoc(struct Cyc_List_List*,void*);void* __attribute__((weak )) Cyc_List_assoc__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_List_assoc((struct Cyc_List_List*)a0,a1);}const struct _CycFn Cyc_List_assoc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_List_assoc__entry,(void(*)(void))Cyc_List_assoc};struct _tuple46;static struct _tuple45*Cyc_Toc_gen_labels(struct _tuple46*,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Toc_gen_labels__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_gen_labels((struct _tuple46*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Toc_gen_labels__fn={(void(*)(void))Cyc_Toc_gen_labels__entry,(void(*)(void))Cyc_Toc_gen_labels};
# 4302
static void Cyc_Toc_xlate_switch(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Stmt*whole_s,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*scs,void*dopt){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;int _T4;struct Cyc_Toc_Env*_T5;struct Cyc_Toc_TocContext*_T6;struct _tuple1*_T7;struct Cyc_Toc_Env*_T8;struct Cyc_Toc_TocContext*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Vardecl*_T10;void*_T11;struct Cyc_Toc_Env*_T12;struct Cyc_Toc_TocContext*_T13;struct _RegionHandle*_T14;const struct _CycFn*_T15;struct _tuple46*_T16;struct Cyc_Toc_Env*_T17;void*_T18;struct Cyc_List_List*_T19;struct Cyc_Toc_Env*_T1A;struct Cyc_Toc_TocContext*_T1B;struct _RegionHandle*_T1C;struct Cyc_Toc_Env*_T1D;struct Cyc_List_List**_T1E;struct Cyc_List_List**_T1F;void*_T20;struct Cyc_List_List*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Switch_clause*_T25;struct Cyc_Toc_Env**_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;void*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Absyn_Switch_clause*_T2D;struct Cyc_Absyn_Stmt*_T2E;struct Cyc_Toc_Env*_T2F;struct Cyc_Absyn_Stmt*_T30;struct Cyc_Absyn_Switch_clause*_T31;struct Cyc_Core_Opt*_T32;struct Cyc_Absyn_Switch_clause*_T33;struct Cyc_Core_Opt*_T34;void*_T35;struct Cyc_List_List*_T36;struct _tuple0 _T37;struct Cyc_List_List*_T38;const struct _CycFn*_T39;struct Cyc_List_List*_T3A;void*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Toc_Env*_T3D;struct Cyc_Absyn_Stmt*_T3E;struct Cyc_Toc_Env*_T3F;struct Cyc_Absyn_Stmt*_T40;struct Cyc_List_List*_T41;struct Cyc_Absyn_Stmt*_T42;struct _fat_ptr*_T43;struct Cyc_Absyn_Stmt*_T44;struct Cyc_Absyn_Stmt*_T45;struct Cyc_List_List*_T46;void*_T47;struct _tuple49*_T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_Absyn_Vardecl*_T4B;struct Cyc_Absyn_Vardecl*_T4C;struct Cyc_List_List*_T4D;struct Cyc_List_List*_T4E;struct _RegionHandle*_T4F;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T50;void*_T51;struct Cyc_Absyn_Decl*_T52;struct Cyc_Absyn_Stmt*_T53;struct Cyc_List_List*_T54;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T55;void*_T56;struct Cyc_Absyn_Decl*_T57;struct Cyc_Absyn_Stmt*_T58;struct Cyc_Absyn_Stmt*_T59;struct Cyc_Absyn_Stmt*_T5A;_T0= e;_T1= _T0->topt;{
# 4304
void*t=_check_null(_T1);
Cyc_Toc_exp_to_c(nv,e);{
# 4307
struct Cyc_Absyn_Vardecl*v=0;
struct Cyc_Absyn_Exp*vexp=e;_T2= e;{
void*_T5B=_T2->r;void*_T5C;_T3= (int*)_T5B;_T4= *_T3;if(_T4!=1)goto _TL470;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5D=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5B;_T5C= _T5D->f1;}{void*b=_T5C;goto _LL0;}_TL470: _T5= nv;_T6= _T5->ctxt;{
# 4313
struct _tuple1*x=Cyc_Toc_temp_var(_T6);_T7= x;_T8= nv;_T9= _T8->ctxt;_TA= t;_TB= 
Cyc_Toc_typ_to_c(_T9,_TA);_TC= e;v= Cyc_Absyn_new_vardecl(0U,_T7,_TB,_TC,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T5D=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T5D->tag= 4;
_T5D->f1= v;_TD= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T5D;}_TE= (void*)_TD;_TF= Cyc_Absyn_varb_exp(_TE,0U);_T10= v;_T11= _T10->type;vexp= Cyc_Absyn_set_type(_TF,_T11);goto _LL0;}_LL0:;}_T12= nv;_T13= _T12->ctxt;{
# 4318
struct _fat_ptr*end_l=Cyc_Toc_fresh_label(_T13);struct _RegionHandle _T5B=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T5B;_push_region(rgn);{
# 4320
struct Cyc_Toc_Env*_T5C=Cyc_Toc_share_env(rgn,nv);struct Cyc_Toc_Env*nv=_T5C;_T14= rgn;_T15= & Cyc_Toc_gen_labels__fn;{struct _tuple46*_T5D=_cycalloc(sizeof(struct _tuple46));_T17= nv;
# 4323
_T5D->f0= _T17->ctxt;_T5D->f1= rgn;_T16= (struct _tuple46*)_T5D;}_T18= (void*)_T16;_T19= scs;{struct Cyc_List_List*lscs=Cyc_List_rmap_c(_T14,_T15,_T18,_T19);
# 4327
struct Cyc_List_List*mydecls=0;
struct Cyc_List_List*mybodies=0;_T1A= nv;_T1B= _T1A->ctxt;_T1C= rgn;_T1D= nv;_T1E= & mydecls;_T1F= & mybodies;_T20= dopt;_T21= lscs;_T22= vexp;{
struct Cyc_Absyn_Stmt*test_tree=
Cyc_Toc_compile_decision_tree(_T1B,_T1C,_T1D,_T1E,_T1F,_T20,_T21,_T22);{
# 4335
struct Cyc_List_List*lscs2=lscs;_TL475: if(lscs2!=0)goto _TL473;else{goto _TL474;}
_TL473: _T23= lscs2;_T24= _T23->hd;{struct _tuple45*_T5D=(struct _tuple45*)_T24;struct Cyc_Absyn_Switch_clause*_T5E;struct _fat_ptr*_T5F;{struct _tuple45 _T60=*_T5D;_T5F= _T60.f2;_T5E= _T60.f3;}{struct _fat_ptr*body_lab=_T5F;struct Cyc_Absyn_Switch_clause*body_sc=_T5E;_T25= body_sc;{
struct Cyc_Absyn_Stmt*s=_T25->body;
# 4339
struct Cyc_Toc_Env**envp=Cyc_Toc_find_case_env(mybodies,s);
# 4342
if(envp!=0)goto _TL476;goto _TL472;_TL476: _T26= envp;{
# 4344
struct Cyc_Toc_Env*env=*_T26;_T27= lscs2;_T28= _T27->tl;
# 4346
if(_T28==0)goto _TL478;_T29= lscs2;_T2A= _T29->tl;_T2B= _T2A->hd;{
struct _tuple45*_T60=(struct _tuple45*)_T2B;struct Cyc_Absyn_Switch_clause*_T61;struct _fat_ptr*_T62;{struct _tuple45 _T63=*_T60;_T62= _T63.f2;_T61= _T63.f3;}{struct _fat_ptr*fallthru_lab=_T62;struct Cyc_Absyn_Switch_clause*next_sc=_T61;_T2C= mybodies;_T2D= next_sc;_T2E= _T2D->body;{
# 4350
struct Cyc_Toc_Env**next_case_env=Cyc_Toc_find_case_env(_T2C,_T2E);
# 4355
if(next_case_env!=0)goto _TL47A;_T2F= 
Cyc_Toc_last_switchclause_env(rgn,env,end_l);_T30= s;Cyc_Toc_stmt_to_c(_T2F,_T30);goto _TL47B;
# 4359
_TL47A:{struct Cyc_List_List*vs=0;_T31= next_sc;_T32= _T31->pat_vars;
if(_T32==0)goto _TL47C;_T33= next_sc;_T34= _T33->pat_vars;_T35= _T34->v;_T36= (struct Cyc_List_List*)_T35;_T37= 
Cyc_List_split(_T36);_T38= _T37.f0;vs= Cyc_Tcutil_filter_nulls(_T38);_T39= & Cyc_List_assoc__fn;_T3A= mydecls;_T3B= (void*)_T3A;_T3C= 
Cyc_List_imp_rev(vs);vs= Cyc_List_map_c(_T39,_T3B,_T3C);goto _TL47D;_TL47C: _TL47D: _T3D= 
# 4364
Cyc_Toc_non_last_switchclause_env(rgn,env,end_l,fallthru_lab,vs);_T3E= s;Cyc_Toc_stmt_to_c(_T3D,_T3E);}_TL47B:;}}}goto _TL479;
# 4367
_TL478: _T3F= Cyc_Toc_last_switchclause_env(rgn,env,end_l);_T40= s;Cyc_Toc_stmt_to_c(_T3F,_T40);_TL479:;}}}}_TL472: _T41= lscs2;
# 4335
lscs2= _T41->tl;goto _TL475;_TL474:;}_T42= test_tree;_T43= end_l;_T44= 
# 4371
Cyc_Toc_skip_stmt_dl();_T45= Cyc_Absyn_label_stmt(_T43,_T44,0U);{struct Cyc_Absyn_Stmt*res=Cyc_Absyn_seq_stmt(_T42,_T45,0U);
# 4373
struct Cyc_List_List*added=0;
_TL481: if(mydecls!=0)goto _TL47F;else{goto _TL480;}
_TL47F: _T46= mydecls;_T47= _T46->hd;_T48= (struct _tuple49*)_T47;{struct _tuple49 _T5D=*_T48;struct Cyc_Absyn_Vardecl*_T5E;_T5E= _T5D.f1;{struct Cyc_Absyn_Vardecl*vd=_T5E;{
struct Cyc_List_List*itr=added;_TL485: if(itr!=0)goto _TL483;else{goto _TL484;}
_TL483: _T49= itr;_T4A= _T49->hd;_T4B= (struct Cyc_Absyn_Vardecl*)_T4A;_T4C= vd;if(_T4B!=_T4C)goto _TL486;goto bottom;_TL486: _T4D= itr;
# 4376
itr= _T4D->tl;goto _TL485;_TL484:;}_T4F= rgn;{struct Cyc_List_List*_T5F=_region_malloc(_T4F,0U,sizeof(struct Cyc_List_List));
# 4379
_T5F->hd= vd;_T5F->tl= added;_T4E= (struct Cyc_List_List*)_T5F;}added= _T4E;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T5F=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T5F->tag= 0;
_T5F->f1= vd;_T50= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T5F;}_T51= (void*)_T50;_T52= Cyc_Absyn_new_decl(_T51,0U);_T53= res;res= Cyc_Absyn_decl_stmt(_T52,_T53,0U);
bottom: goto _TL47E;}}_TL47E: _T54= 
# 4374
_check_null(mydecls);mydecls= _T54->tl;goto _TL481;_TL480:
# 4385
 if(v==0)goto _TL488;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T5D=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T5D->tag= 0;
_T5D->f1= v;_T55= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T5D;}_T56= (void*)_T55;_T57= Cyc_Absyn_new_decl(_T56,0U);_T58= res;res= Cyc_Absyn_decl_stmt(_T57,_T58,0U);goto _TL489;_TL488: _TL489: _T59= whole_s;_T5A= res;
# 4388
_T59->r= _T5A->r;_npop_handler(0);return;}}}}_pop_region();}}}}
# 4396
struct Cyc_Absyn_Stmt*Cyc_Toc_make_npop_handler(int n){struct Cyc_Absyn_Exp*_T0;int _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct _fat_ptr _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Stmt*_T8;{struct Cyc_Absyn_Exp*_T9[1];_T1= n - 1;_T2= 
# 4398
Cyc_Absyn_signed_int_exp(_T1,0U);_T3= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T2,_T3))_TA=Cyc_Absyn_set_type(_T2,_T3);_T9[0]= _TA;});_T4= Cyc_Toc__npop_handler_e;_T5= _tag_fat(_T9,sizeof(struct Cyc_Absyn_Exp*),1);_T0= Cyc_Toc_fncall_exp_dl(_T4,_T5);}_T6= Cyc_Absyn_void_type;_T7= Cyc_Absyn_set_type(_T0,_T6);_T8= 
# 4397
Cyc_Absyn_exp_stmt(_T7,0U);return _T8;}
# 4402
void Cyc_Toc_do_npop_before(int n,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;
if(n <= 0)goto _TL48A;_T0= s;_T1= 
Cyc_Toc_make_npop_handler(n);_T2= s;_T3= _T2->r;_T4= Cyc_Absyn_new_stmt(_T3,0U);({__typeof__(Cyc_Toc_seq_stmt_r(_T1,_T4))_T5=Cyc_Toc_seq_stmt_r(_T1,_T4);_T0->r= _T5;});goto _TL48B;_TL48A: _TL48B:;}struct Cyc_Toc_Outline{struct Cyc_List_List*declared_vds;struct Cyc_List_List*declared_names;struct Cyc_List_List*labels;struct Cyc_List_List*captured;struct Cyc_List_List*exits;int loops;int breakables;int fns;};
# 4424
static _Bool Cyc_Toc_outline_declared_s(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Toc_Outline*_T6;struct Cyc_List_List*_T7;struct Cyc_Toc_Outline*_T8;struct Cyc_Toc_Outline*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Toc_Outline*_TC;struct Cyc_Absyn_Fndecl*_TD;struct Cyc_Core_Opt*_TE;struct Cyc_Toc_Outline*_TF;struct Cyc_Absyn_Fndecl*_T10;struct Cyc_Core_Opt*_T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_Toc_Outline*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Fndecl*_T16;struct Cyc_Absyn_FnInfo _T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple9*_T1A;struct _tuple9 _T1B;struct _fat_ptr*_T1C;struct Cyc_Toc_Outline*_T1D;struct Cyc_List_List*_T1E;struct _tuple1*_T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple9*_T22;struct _tuple9 _T23;struct _fat_ptr*_T24;struct Cyc_Toc_Outline*_T25;struct Cyc_List_List*_T26;struct Cyc_Toc_Outline*_T27;struct Cyc_List_List*_T28;struct Cyc_Toc_Outline*_T29;_Bool _T2A;_T0= s;{
void*_T2B=_T0->r;struct _fat_ptr*_T2C;struct Cyc_Absyn_Decl*_T2D;_T1= (int*)_T2B;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2E=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2B;_T2D= _T2E->f1;}{struct Cyc_Absyn_Decl*d=_T2D;_T3= d;{
# 4427
void*_T2E=_T3->r;struct Cyc_Absyn_Fndecl*_T2F;struct Cyc_Absyn_Vardecl*_T30;_T4= (int*)_T2E;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T2E;_T30= _T31->f1;}{struct Cyc_Absyn_Vardecl*vd=_T30;_T6= o;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));
# 4429
_T31->hd= vd;_T8= o;_T31->tl= _T8->declared_vds;_T7= (struct Cyc_List_List*)_T31;}_T6->declared_vds= _T7;_T9= o;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));_TB= vd;
_T31->hd= _TB->name;_TC= o;_T31->tl= _TC->declared_names;_TA= (struct Cyc_List_List*)_T31;}_T9->declared_names= _TA;goto _LL7;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2E;_T2F= _T31->f1;}{struct Cyc_Absyn_Fndecl*fd=_T2F;_TD= fd;_TE= _TD->param_vardecls;
# 4433
if(_TE==0)goto _TL48E;_TF= o;_T10= fd;_T11= _T10->param_vardecls;_T12= _T11->v;_T13= (struct Cyc_List_List*)_T12;_T14= o;_T15= _T14->declared_vds;
({__typeof__(Cyc_List_append(_T13,_T15))_T31=Cyc_List_append(_T13,_T15);_TF->declared_vds= _T31;});goto _TL48F;_TL48E: _TL48F: _T16= fd;_T17= _T16->i;{
struct Cyc_List_List*as=_T17.args;_TL493: if(as!=0)goto _TL491;else{goto _TL492;}
_TL491: _T18= as;_T19= _T18->hd;_T1A= (struct _tuple9*)_T19;_T1B= *_T1A;_T1C= _T1B.f0;if(_T1C==0)goto _TL494;_T1D= o;{struct Cyc_List_List*_T31=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple1*_T32=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T33=Cyc_Absyn_Loc_n();_T32->f0= _T33;});_T20= as;_T21= _T20->hd;_T22= (struct _tuple9*)_T21;_T23= *_T22;_T24= _T23.f0;({__typeof__(_check_null(_T24))_T33=_check_null(_T24);_T32->f1= _T33;});_T1F= (struct _tuple1*)_T32;}_T31->hd= _T1F;_T25= o;_T31->tl= _T25->declared_names;_T1E= (struct Cyc_List_List*)_T31;}_T1D->declared_names= _T1E;goto _TL495;_TL494: _TL495: _T26= as;
# 4435
as= _T26->tl;goto _TL493;_TL492:;}goto _LL7;}default: goto _LL7;}_LL7:;}goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T2E=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T2B;_T2C= _T2E->f1;}{struct _fat_ptr*l=_T2C;_T27= o;{struct Cyc_List_List*_T2E=_cycalloc(sizeof(struct Cyc_List_List));
# 4444
_T2E->hd= l;_T29= o;_T2E->tl= _T29->labels;_T28= (struct Cyc_List_List*)_T2E;}_T27->labels= _T28;goto _LL0;}default: goto _LL0;}_LL0:;}_T2A= (_Bool)1;
# 4449
return _T2A;}
# 4451
static _Bool Cyc_Toc_outline_any_e(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Exp*e){_Bool _T0;_T0= (_Bool)1;return _T0;}
# 4454
static struct _tuple1*Cyc_Toc_outline_local(struct Cyc_Toc_Outline*o,void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct Cyc_Toc_Outline*_T6;struct Cyc_List_List*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;_Bool _TA;const struct _CycFn*_TB;struct Cyc_Toc_Outline*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Vardecl*_TE;struct _tuple1*_TF;void*_T10;_Bool _T11;struct Cyc_Absyn_Vardecl*_T12;struct _tuple1*_T13;void*_T14;struct _tuple1*_T15;struct _tuple1 _T16;struct _union_Nmspace_Loc_n _T17;unsigned _T18;struct _tuple1*_T19;const struct _CycFn*_T1A;struct Cyc_Toc_Outline*_T1B;struct Cyc_List_List*_T1C;struct _tuple1*_T1D;void*_T1E;_Bool _T1F;struct _tuple1*_T20;struct Cyc_Absyn_Vardecl*_T21;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 4: _T3= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3;_T21= _T22->f1;}{struct Cyc_Absyn_Vardecl*vd=_T21;_T21= vd;goto _LL4;}case 3: _T4= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T4;_T21= _T22->f1;}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T21;_T21= vd;goto _LL6;}case 5: _T5= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T5;_T21= _T22->f1;}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T21;_T6= o;_T7= _T6->declared_vds;_T8= vd;_T9= (void*)_T8;_TA= 
# 4462
Cyc_List_memq(_T7,_T9);if(_TA)goto _TL499;else{goto _TL49A;}_TL49A: _TB= & Cyc_Absyn_qvar_cmp__fn;_TC= o;_TD= _TC->declared_names;_TE= vd;_TF= _TE->name;_T10= (void*)_TF;_T11= Cyc_List_mem(_TB,_TD,_T10);if(_T11)goto _TL499;else{goto _TL497;}
_TL499: return 0;_TL497: _T12= vd;_T13= _T12->name;
return _T13;}case 0: _T14= b;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T14;_T20= _T22->f1;}{struct _tuple1*q=_T20;_T15= q;_T16= *_T15;{
# 4466
union Cyc_Absyn_Nmspace _T22=_T16.f0;_T17= _T22.Loc_n;_T18= _T17.tag;if(_T18!=4)goto _TL49B;_T1A= & Cyc_Absyn_qvar_cmp__fn;_T1B= o;_T1C= _T1B->declared_names;_T1D= q;_T1E= (void*)_T1D;_T1F= 
# 4468
Cyc_List_mem(_T1A,_T1C,_T1E);if(!_T1F)goto _TL49D;_T19= 0;goto _TL49E;_TL49D: _T19= q;_TL49E: return _T19;_TL49B:
# 4470
 return 0;;}}default:
# 4473
 return 0;};}struct _tuple52{struct _tuple1*f0;struct Cyc_Absyn_Exp*f1;void*f2;};
# 4478
static int Cyc_Toc_captured_index(struct Cyc_List_List*captured,struct _tuple1*q){struct Cyc_List_List*_T0;void*_T1;struct _tuple52*_T2;struct _tuple52 _T3;struct _tuple1*_T4;struct _tuple1*_T5;int _T6;int _T7;struct Cyc_List_List*_T8;int _T9;{
int i=0;_TL4A2: if(captured!=0)goto _TL4A0;else{goto _TL4A1;}
_TL4A0: _T0= captured;_T1= _T0->hd;_T2= (struct _tuple52*)_T1;_T3= *_T2;_T4= _T3.f0;_T5= q;_T6= Cyc_Absyn_qvar_cmp(_T4,_T5);if(_T6!=0)goto _TL4A3;_T7= i;
return _T7;_TL4A3: _T8= captured;
# 4479
captured= _T8->tl;i= i + 1;goto _TL4A2;_TL4A1:;}_T9= - 1;
# 4482
return _T9;}
# 4485
static void Cyc_Toc_outline_scan_s(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Stmt*);struct _tuple52;
static _Bool Cyc_Toc_outline_scan_ef(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Toc_Outline*_T3;struct Cyc_List_List*_T4;struct _tuple1*_T5;int _T6;struct Cyc_Absyn_Exp*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Exp_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Exp*_TC;void*_TD;int*_TE;unsigned _TF;void*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Vardecl*_T13;void*_T14;_Bool _T15;struct Cyc_Absyn_Vardecl*_T16;struct Cyc_Toc_Outline*_T17;struct Cyc_List_List*_T18;struct _tuple52*_T19;struct Cyc_Toc_Outline*_T1A;_Bool _T1B;_Bool _T1C;_Bool _T1D;_T0= e;{
void*_T1E=_T0->r;struct Cyc_Absyn_Stmt*_T1F;void*_T20;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T21=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T1E;_T20= _T21->f1;}{void*b=_T20;
# 4489
struct _tuple1*q=Cyc_Toc_outline_local(o,b);
if(q==0)goto _TL4A6;_T3= o;_T4= _T3->captured;_T5= q;_T6= Cyc_Toc_captured_index(_T4,_T5);if(_T6 >= 0)goto _TL4A6;_T7= e;_T8= _T7->topt;
if(_T8!=0)goto _TL4A8;{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
({__typeof__(_tag_fat("try body: no type for ",sizeof(char),23U))_T22=_tag_fat("try body: no type for ",sizeof(char),23U);_T21.f1= _T22;});_T9= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T9;{struct Cyc_Warn_Exp_Warn_Warg_struct _T22;_T22.tag= 4;_T22.f1= e;_TA= _T22;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T22=_TA;void*_T23[2];_T23[0]= & _T21;_T23[1]= & _T22;_TB= _tag_fat(_T23,sizeof(void*),2);Cyc_Toc_toc_impos(_TB);}}goto _TL4A9;_TL4A8: _TL4A9: _TC= e;{
# 4494
void*t=_TC->topt;{struct Cyc_Absyn_Vardecl*_T21;_TD= b;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 4: _T10= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T10;_T21= _T22->f1;}{struct Cyc_Absyn_Vardecl*vd=_T21;_T21= vd;goto _LLB;}case 3: _T11= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T11;_T21= _T22->f1;}_LLB: {struct Cyc_Absyn_Vardecl*vd=_T21;_T21= vd;goto _LLD;}case 5: _T12= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T22=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T12;_T21= _T22->f1;}_LLD: {struct Cyc_Absyn_Vardecl*vd=_T21;_T13= vd;_T14= _T13->type;_T15= 
# 4501
Cyc_Tcutil_is_array_type(_T14);if(!_T15)goto _TL4AB;_T16= vd;
t= _T16->type;goto _TL4AC;_TL4AB: _TL4AC: goto _LL7;}default: goto _LL7;}_LL7:;}_T17= o;{struct Cyc_List_List*_T21=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple52*_T22=_cycalloc(sizeof(struct _tuple52));
# 4507
_T22->f0= q;({__typeof__(Cyc_Toc_deep_copy(e))_T23=Cyc_Toc_deep_copy(e);_T22->f1= _T23;});_T22->f2= t;_T19= (struct _tuple52*)_T22;}_T21->hd= _T19;_T1A= o;_T21->tl= _T1A->captured;_T18= (struct Cyc_List_List*)_T21;}_T17->captured= _T18;}goto _TL4A7;_TL4A6: _TL4A7: _T1B= (_Bool)0;
# 4509
return _T1B;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T21=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T1E;_T1F= _T21->f1;}{struct Cyc_Absyn_Stmt*s=_T1F;
# 4511
Cyc_Toc_outline_scan_s(o,s);_T1C= (_Bool)0;
return _T1C;}default: _T1D= (_Bool)1;
# 4514
return _T1D;};}}
# 4517
static _Bool Cyc_Toc_outline_scan_sf(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Stmt*s){_Bool _T0;
Cyc_Toc_outline_scan_s(o,s);_T0= (_Bool)0;
return _T0;}static _Bool Cyc_Toc_outline_scan_ef(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_outline_scan_ef__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_outline_scan_ef((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_outline_scan_ef__fn={(void(*)(void))Cyc_Toc_outline_scan_ef__entry,(void(*)(void))Cyc_Toc_outline_scan_ef};static _Bool Cyc_Toc_outline_scan_sf(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_outline_scan_sf__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_outline_scan_sf((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_outline_scan_sf__fn={(void(*)(void))Cyc_Toc_outline_scan_sf__entry,(void(*)(void))Cyc_Toc_outline_scan_sf};
# 4521
static void Cyc_Toc_outline_scan_e(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_Outline*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Toc_outline_scan_ef__fn;_T1= & Cyc_Toc_outline_scan_sf__fn;_T2= o;_T3= (void*)_T2;_T4= e;Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 4524
static void Cyc_Toc_outline_scan_s(struct Cyc_Toc_Outline*o,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Toc_Outline*_T3;int _T4;struct Cyc_Toc_Outline*_T5;struct Cyc_List_List*_T6;struct Cyc_Toc_Outline*_T7;struct _tuple10 _T8;struct _tuple10 _T9;struct Cyc_Toc_Outline*_TA;struct Cyc_Toc_Outline*_TB;struct Cyc_Toc_Outline*_TC;struct Cyc_Toc_Outline*_TD;struct _tuple10 _TE;struct _tuple10 _TF;struct Cyc_Toc_Outline*_T10;struct Cyc_Toc_Outline*_T11;struct Cyc_Toc_Outline*_T12;struct Cyc_Toc_Outline*_T13;struct Cyc_Toc_Outline*_T14;int _T15;struct Cyc_Toc_Outline*_T16;int _T17;struct Cyc_Toc_Outline*_T18;struct Cyc_List_List*_T19;struct Cyc_Toc_Outline*_T1A;struct Cyc_Toc_Outline*_T1B;int _T1C;struct Cyc_Toc_Outline*_T1D;int _T1E;struct Cyc_Toc_Outline*_T1F;struct Cyc_List_List*_T20;struct Cyc_Toc_Outline*_T21;struct Cyc_Toc_Outline*_T22;int _T23;const struct _CycFn*_T24;struct Cyc_Toc_Outline*_T25;struct Cyc_List_List*_T26;struct _fat_ptr*_T27;void*_T28;_Bool _T29;struct Cyc_Toc_Outline*_T2A;struct Cyc_List_List*_T2B;struct Cyc_Toc_Outline*_T2C;struct Cyc_Toc_Outline*_T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_Absyn_Switch_clause*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Toc_Outline*_T32;struct Cyc_List_List*_T33;void*_T34;struct Cyc_Absyn_Switch_clause*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Toc_Outline*_T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Switch_clause*_T3A;struct Cyc_Absyn_Stmt*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Toc_Outline*_T3D;struct Cyc_Absyn_Decl*_T3E;int*_T3F;unsigned _T40;struct Cyc_Absyn_Vardecl*_T41;struct Cyc_Absyn_Exp*_T42;struct Cyc_Toc_Outline*_T43;struct Cyc_Absyn_Vardecl*_T44;struct Cyc_Absyn_Exp*_T45;struct Cyc_Toc_Outline*_T46;struct Cyc_Toc_Outline*_T47;struct Cyc_Absyn_Fndecl*_T48;struct Cyc_Absyn_Stmt*_T49;struct Cyc_Toc_Outline*_T4A;struct Cyc_Warn_String_Warn_Warg_struct _T4B;struct _fat_ptr _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct _fat_ptr _T4E;_T0= s;{
void*_T4F=_T0->r;struct Cyc_Absyn_Decl*_T50;struct Cyc_List_List*_T51;struct _fat_ptr*_T52;struct Cyc_Absyn_Exp*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Stmt*_T55;struct Cyc_Absyn_Stmt*_T56;struct Cyc_Absyn_Exp*_T57;_T1= (int*)_T4F;_T2= *_T1;switch(_T2){case 0:
# 4527
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;}{struct Cyc_Absyn_Exp*e=_T57;
# 4529
Cyc_Toc_outline_scan_e(o,e);
return;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;}{struct Cyc_Absyn_Exp*eo=_T57;
# 4532
if(eo==0)goto _TL4AE;
Cyc_Toc_outline_scan_e(o,eo);goto _TL4AF;_TL4AE: _TL4AF: _T3= o;_T4= _T3->fns;
if(_T4!=0)goto _TL4B0;_T5= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= s;_T7= o;_T58->tl= _T7->exits;_T6= (struct Cyc_List_List*)_T58;}_T5->exits= _T6;goto _TL4B1;_TL4B0: _TL4B1:
 return;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T4F;_T56= _T58->f1;_T55= _T58->f2;}{struct Cyc_Absyn_Stmt*s1=_T56;struct Cyc_Absyn_Stmt*s2=_T55;
# 4538
Cyc_Toc_outline_scan_s(o,s1);
Cyc_Toc_outline_scan_s(o,s2);
return;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;_T56= _T58->f2;_T55= _T58->f3;}{struct Cyc_Absyn_Exp*e=_T57;struct Cyc_Absyn_Stmt*s1=_T56;struct Cyc_Absyn_Stmt*s2=_T55;
# 4542
Cyc_Toc_outline_scan_e(o,e);
Cyc_Toc_outline_scan_s(o,s1);
Cyc_Toc_outline_scan_s(o,s2);
return;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T4F;_T8= _T58->f1;_T57= _T8.f0;_T56= _T58->f2;}{struct Cyc_Absyn_Exp*e=_T57;struct Cyc_Absyn_Stmt*s1=_T56;_T56= s1;_T57= e;goto _LLE;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T4F;_T56= _T58->f1;_T9= _T58->f2;_T57= _T9.f0;}_LLE: {struct Cyc_Absyn_Stmt*s1=_T56;struct Cyc_Absyn_Exp*e=_T57;
# 4549
Cyc_Toc_outline_scan_e(o,e);_TA= o;
_TA->loops= _TA->loops + 1;_TB= o;
_TB->breakables= _TB->breakables + 1;
Cyc_Toc_outline_scan_s(o,s1);_TC= o;
_TC->loops= _TC->loops + -1;_TD= o;
_TD->breakables= _TD->breakables + -1;
return;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;_TE= _T58->f2;_T54= _TE.f0;_TF= _T58->f3;_T53= _TF.f0;_T56= _T58->f4;}{struct Cyc_Absyn_Exp*e1=_T57;struct Cyc_Absyn_Exp*e2=_T54;struct Cyc_Absyn_Exp*e3=_T53;struct Cyc_Absyn_Stmt*s1=_T56;
# 4557
Cyc_Toc_outline_scan_e(o,e1);
Cyc_Toc_outline_scan_e(o,e2);
Cyc_Toc_outline_scan_e(o,e3);_T10= o;
_T10->loops= _T10->loops + 1;_T11= o;
_T11->breakables= _T11->breakables + 1;
Cyc_Toc_outline_scan_s(o,s1);_T12= o;
_T12->loops= _T12->loops + -1;_T13= o;
_T13->breakables= _T13->breakables + -1;
return;}case 6: _T14= o;_T15= _T14->fns;
# 4567
if(_T15!=0)goto _TL4B2;_T16= o;_T17= _T16->breakables;if(_T17!=0)goto _TL4B2;_T18= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= s;_T1A= o;_T58->tl= _T1A->exits;_T19= (struct Cyc_List_List*)_T58;}_T18->exits= _T19;goto _TL4B3;_TL4B2: _TL4B3:
 return;case 7: _T1B= o;_T1C= _T1B->fns;
# 4571
if(_T1C!=0)goto _TL4B4;_T1D= o;_T1E= _T1D->loops;if(_T1E!=0)goto _TL4B4;_T1F= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));
_T58->hd= s;_T21= o;_T58->tl= _T21->exits;_T20= (struct Cyc_List_List*)_T58;}_T1F->exits= _T20;goto _TL4B5;_TL4B4: _TL4B5:
 return;case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T4F;_T52= _T58->f1;}{struct _fat_ptr*l=_T52;_T22= o;_T23= _T22->fns;
# 4575
if(_T23!=0)goto _TL4B6;_T24= & Cyc_strptrcmp__fn;_T25= o;_T26= _T25->labels;_T27= l;_T28= (void*)_T27;_T29= Cyc_List_mem(_T24,_T26,_T28);if(_T29)goto _TL4B6;else{goto _TL4B8;}
_TL4B8: _T2A= o;{struct Cyc_List_List*_T58=_cycalloc(sizeof(struct Cyc_List_List));_T58->hd= s;_T2C= o;_T58->tl= _T2C->exits;_T2B= (struct Cyc_List_List*)_T58;}_T2A->exits= _T2B;goto _TL4B7;_TL4B6: _TL4B7:
 return;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T4F;_T56= _T58->f2;}{struct Cyc_Absyn_Stmt*s1=_T56;
# 4579
Cyc_Toc_outline_scan_s(o,s1);
return;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T4F;_T57= _T58->f1;_T51= _T58->f2;}{struct Cyc_Absyn_Exp*e=_T57;struct Cyc_List_List*scs=_T51;
# 4582
Cyc_Toc_outline_scan_e(o,e);_T2D= o;
_T2D->breakables= _T2D->breakables + 1;
_TL4BC: if(scs!=0)goto _TL4BA;else{goto _TL4BB;}
_TL4BA: _T2E= scs;_T2F= _T2E->hd;_T30= (struct Cyc_Absyn_Switch_clause*)_T2F;_T31= _T30->where_clause;if(_T31==0)goto _TL4BD;_T32= o;_T33= scs;_T34= _T33->hd;_T35= (struct Cyc_Absyn_Switch_clause*)_T34;_T36= _T35->where_clause;
Cyc_Toc_outline_scan_e(_T32,_T36);goto _TL4BE;_TL4BD: _TL4BE: _T37= o;_T38= scs;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Switch_clause*)_T39;_T3B= _T3A->body;
Cyc_Toc_outline_scan_s(_T37,_T3B);_T3C= scs;
# 4584
scs= _T3C->tl;goto _TL4BC;_TL4BB: _T3D= o;
# 4589
_T3D->breakables= _T3D->breakables + -1;
return;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T58=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T4F;_T50= _T58->f1;_T56= _T58->f2;}{struct Cyc_Absyn_Decl*d=_T50;struct Cyc_Absyn_Stmt*s1=_T56;_T3E= d;{
# 4592
void*_T58=_T3E->r;struct Cyc_Absyn_Fndecl*_T59;struct Cyc_Absyn_Vardecl*_T5A;_T3F= (int*)_T58;_T40= *_T3F;switch(_T40){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T5B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T58;_T5A= _T5B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T5A;_T41= vd;_T42= _T41->initializer;
# 4594
if(_T42==0)goto _TL4C0;_T43= o;_T44= vd;_T45= _T44->initializer;
Cyc_Toc_outline_scan_e(_T43,_T45);goto _TL4C1;_TL4C0: _TL4C1: goto _LL1F;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T5B=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T58;_T59= _T5B->f1;}{struct Cyc_Absyn_Fndecl*fd=_T59;_T46= o;
# 4598
_T46->fns= _T46->fns + 1;_T47= o;_T48= fd;_T49= _T48->body;
Cyc_Toc_outline_scan_s(_T47,_T49);_T4A= o;
_T4A->fns= _T4A->fns + -1;goto _LL1F;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T5B;_T5B.tag= 0;
# 4603
({__typeof__(_tag_fat("try body: unexpected declaration",sizeof(char),33U))_T5C=_tag_fat("try body: unexpected declaration",sizeof(char),33U);_T5B.f1= _T5C;});_T4B= _T5B;}{struct Cyc_Warn_String_Warn_Warg_struct _T5B=_T4B;void*_T5C[1];_T5C[0]= & _T5B;_T4C= _tag_fat(_T5C,sizeof(void*),1);Cyc_Toc_toc_impos(_T4C);}}_LL1F:;}
# 4605
Cyc_Toc_outline_scan_s(o,s1);
return;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;
# 4608
({__typeof__(_tag_fat("try body: unexpected statement",sizeof(char),31U))_T59=_tag_fat("try body: unexpected statement",sizeof(char),31U);_T58.f1= _T59;});_T4D= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T4D;void*_T59[1];_T59[0]= & _T58;_T4E= _tag_fat(_T59,sizeof(void*),1);Cyc_Toc_toc_impos(_T4E);}};}}struct Cyc_Toc_OutlineRewrite{struct Cyc_Toc_Outline*o;struct Cyc_List_List*captured;struct Cyc_Absyn_Exp*env;};
# 4618
static _Bool Cyc_Toc_outline_rewrite_e(struct Cyc_Toc_OutlineRewrite*r,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Toc_OutlineRewrite*_T3;struct Cyc_Toc_Outline*_T4;void*_T5;_Bool _T6;struct Cyc_Toc_OutlineRewrite*_T7;struct Cyc_List_List*_T8;struct _tuple1*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Exp_Warn_Warg_struct _TB;struct _fat_ptr _TC;struct Cyc_Toc_OutlineRewrite*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct Cyc_Int_pa_PrintArg_struct _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Toc_OutlineRewrite*_T16;struct Cyc_List_List*_T17;int _T18;void*_T19;struct _tuple52*_T1A;struct _tuple52 _T1B;void*_T1C;struct Cyc_Absyn_Tqual _T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Exp*_T20;_Bool _T21;_Bool _T22;_T0= e;{
void*_T23=_T0->r;void*_T24;_T1= (int*)_T23;_T2= *_T1;if(_T2!=1)goto _TL4C2;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T23;_T24= _T25->f1;}{void*b=_T24;_T3= r;_T4= _T3->o;_T5= b;{
# 4621
struct _tuple1*q=Cyc_Toc_outline_local(_T4,_T5);
if(q!=0)goto _TL4C4;_T6= (_Bool)0;
return _T6;_TL4C4: _T7= r;_T8= _T7->captured;_T9= q;{
int i=Cyc_Toc_captured_index(_T8,_T9);
if(i >= 0)goto _TL4C6;{struct Cyc_Warn_String_Warn_Warg_struct _T25;_T25.tag= 0;
({__typeof__(_tag_fat("try body: a local missed by the scan: ",sizeof(char),39U))_T26=_tag_fat("try body: a local missed by the scan: ",sizeof(char),39U);_T25.f1= _T26;});_TA= _T25;}{struct Cyc_Warn_String_Warn_Warg_struct _T25=_TA;{struct Cyc_Warn_Exp_Warn_Warg_struct _T26;_T26.tag= 4;_T26.f1= e;_TB= _T26;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T26=_TB;void*_T27[2];_T27[0]= & _T25;_T27[1]= & _T26;_TC= _tag_fat(_T27,sizeof(void*),2);Cyc_Toc_toc_impos(_TC);}}goto _TL4C7;_TL4C6: _TL4C7: _TD= r;_TE= _TD->env;_TF= 
Cyc_Toc_deep_copy(_TE);{struct _fat_ptr*_T25=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T26;_T26.tag= 1;_T26.f1= i;_T12= _T26;}{struct Cyc_Int_pa_PrintArg_struct _T26=_T12;void*_T27[1];_T27[0]= & _T26;_T13= _tag_fat("v%d",sizeof(char),4U);_T14= _tag_fat(_T27,sizeof(void*),1);_T11= Cyc_aprintf(_T13,_T14);}*_T25= _T11;_T10= (struct _fat_ptr*)_T25;}_T15= Cyc_Absyn_aggrarrow_exp(_TF,_T10,0U);_T16= r;_T17= _T16->captured;_T18= i;_T19= Cyc_List_nth(_T17,_T18);_T1A= (struct _tuple52*)_T19;_T1B= *_T1A;_T1C= _T1B.f2;_T1D= Cyc_Toc_mt_tq;_T1E= 
Cyc_Absyn_cstar_type(_T1C,_T1D);{
# 4627
struct Cyc_Absyn_Exp*fld=Cyc_Absyn_set_type(_T15,_T1E);_T1F= e;_T20= 
# 4629
Cyc_Absyn_deref_exp(fld,0U);_T1F->r= _T20->r;_T21= (_Bool)0;
return _T21;}}}}_TL4C2: _T22= (_Bool)1;
# 4632
return _T22;;}}
# 4635
static _Bool Cyc_Toc_outline_rewrite_s(struct Cyc_Toc_OutlineRewrite*r,struct Cyc_Absyn_Stmt*s){_Bool _T0;_T0= (_Bool)1;return _T0;}static _Bool Cyc_Toc_outline_any_e(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_outline_any_e__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_outline_any_e((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_outline_any_e__fn={(void(*)(void))Cyc_Toc_outline_any_e__entry,(void(*)(void))Cyc_Toc_outline_any_e};static _Bool Cyc_Toc_outline_declared_s(struct Cyc_Toc_Outline*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_outline_declared_s__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_outline_declared_s((struct Cyc_Toc_Outline*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_outline_declared_s__fn={(void(*)(void))Cyc_Toc_outline_declared_s__entry,(void(*)(void))Cyc_Toc_outline_declared_s};static _Bool Cyc_Toc_outline_rewrite_e(struct Cyc_Toc_OutlineRewrite*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_outline_rewrite_e__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_outline_rewrite_e((struct Cyc_Toc_OutlineRewrite*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_outline_rewrite_e__fn={(void(*)(void))Cyc_Toc_outline_rewrite_e__entry,(void(*)(void))Cyc_Toc_outline_rewrite_e};static _Bool Cyc_Toc_outline_rewrite_s(struct Cyc_Toc_OutlineRewrite*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_outline_rewrite_s__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_outline_rewrite_s((struct Cyc_Toc_OutlineRewrite*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_outline_rewrite_s__fn={(void(*)(void))Cyc_Toc_outline_rewrite_s__entry,(void(*)(void))Cyc_Toc_outline_rewrite_s};struct _tuple53{int f0;struct Cyc_Absyn_Stmt*f1;};struct _tuple53;
# 4639
static struct Cyc_Absyn_Stmt*Cyc_Toc_outline_try(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*body,struct Cyc_Absyn_Stmt*handler){struct Cyc_Toc_Outline*_T0;struct Cyc_Toc_Outline*_T1;struct Cyc_Toc_Outline*_T2;struct Cyc_Toc_Outline*_T3;struct Cyc_Toc_Outline*_T4;struct Cyc_Toc_Outline*_T5;struct Cyc_Toc_Outline*_T6;struct Cyc_Toc_Outline*_T7;const struct _CycFn*_T8;const struct _CycFn*_T9;struct Cyc_Toc_Outline*_TA;void*_TB;struct Cyc_Absyn_Stmt*_TC;struct Cyc_Toc_Outline*_TD;struct Cyc_List_List*_TE;struct Cyc_Toc_Outline*_TF;struct Cyc_List_List*_T10;struct Cyc_Toc_TocContext*_T11;int _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Stmt*_T15;int*_T16;int _T17;struct Cyc_Absyn_Exp*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Aggrfield*_T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Aggrfield*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Aggrfield*_T21;struct _fat_ptr*_T22;struct _fat_ptr _T23;struct Cyc_Int_pa_PrintArg_struct _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_List_List*_T27;void*_T28;struct _tuple52*_T29;struct _tuple52 _T2A;void*_T2B;struct Cyc_Absyn_Tqual _T2C;struct Cyc_List_List*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr _T2F;struct Cyc_Int_pa_PrintArg_struct _T30;int _T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_List_List*_T34;struct Cyc_Toc_TocContext*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T37;void*_T38;struct Cyc_Toc_TocContext*_T39;struct Cyc_Absyn_Aggrdecl**_T3A;union Cyc_Absyn_AggrInfo _T3B;struct _tuple1*_T3C;struct _tuple1*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr _T3F;struct Cyc_Absyn_Exp*_T40;void*_T41;struct Cyc_Toc_OutlineRewrite _T42;const struct _CycFn*_T43;const struct _CycFn*_T44;struct Cyc_Toc_OutlineRewrite*_T45;struct Cyc_Toc_OutlineRewrite*_T46;void*_T47;struct Cyc_Absyn_Stmt*_T48;struct Cyc_Absyn_Exp*_T49;void*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_Absyn_Exp*_T4D;struct _fat_ptr*_T4E;struct Cyc_Absyn_Exp*_T4F;void*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Exp*_T52;void*_T53;struct Cyc_Absyn_Exp*_T54;struct Cyc_Absyn_Stmt*_T55;struct Cyc_Absyn_Stmt*_T56;struct Cyc_Absyn_Stmt*_T57;int*_T58;unsigned _T59;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T5A;struct Cyc_Absyn_Exp*_T5B;struct Cyc_Absyn_Exp*_T5C;struct _fat_ptr*_T5D;struct Cyc_Absyn_Exp*_T5E;void*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Exp*_T61;struct _fat_ptr*_T62;struct Cyc_Absyn_Exp*_T63;void*_T64;struct Cyc_Absyn_Exp*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Stmt*_T67;struct Cyc_Absyn_Stmt*_T68;struct Cyc_Warn_String_Warn_Warg_struct _T69;struct _fat_ptr _T6A;struct Cyc_Absyn_Stmt*_T6B;struct Cyc_Absyn_Stmt*_T6C;struct Cyc_List_List*_T6D;struct _tuple53*_T6E;struct Cyc_List_List*_T6F;struct _fat_ptr*_T70;struct _fat_ptr _T71;struct _tuple1*_T72;struct Cyc_Absyn_Exp*_T73;void*_T74;struct _tuple1*_T75;void*_T76;struct Cyc_Absyn_Exp*_T77;struct Cyc_Absyn_Stmt*_T78;struct Cyc_Toc_TocContext*_T79;struct Cyc_Session_Session*_T7A;struct Cyc_Absyn_Tqual _T7B;void*_T7C;struct Cyc_List_List*_T7D;struct _tuple9*_T7E;struct _fat_ptr _T7F;_Bool _T80;struct _tuple1*_T81;_Bool _T82;struct _tuple1*_T83;struct _fat_ptr*_T84;struct _fat_ptr _T85;struct Cyc_Int_pa_PrintArg_struct _T86;int _T87;struct _fat_ptr _T88;struct _fat_ptr _T89;struct Cyc_Absyn_Fndecl*_T8A;struct Cyc_Absyn_Fndecl*_T8B;struct Cyc_Absyn_Fndecl*_T8C;struct Cyc_Absyn_Fndecl*_T8D;struct Cyc_Absyn_Fndecl*_T8E;struct Cyc_Absyn_Fndecl*_T8F;struct Cyc_Absyn_Fndecl*_T90;struct Cyc_Absyn_Fndecl*_T91;struct Cyc_Absyn_Fndecl*_T92;struct Cyc_Absyn_Fndecl*_T93;struct Cyc_Toc_TocContext*_T94;struct Cyc_List_List*_T95;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T96;void*_T97;struct Cyc_Toc_TocContext*_T98;struct Cyc_Absyn_Exp*_T99;struct _fat_ptr*_T9A;struct Cyc_Absyn_Exp*_T9B;void*_T9C;struct Cyc_Absyn_Exp*_T9D;struct Cyc_Absyn_Exp*_T9E;void*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_List_List*_TA1;void*_TA2;struct _tuple52*_TA3;struct _tuple52 _TA4;struct Cyc_Absyn_Exp*_TA5;struct Cyc_List_List*_TA6;void*_TA7;struct _tuple52*_TA8;struct _tuple52 _TA9;void*_TAA;struct Cyc_Absyn_Tqual _TAB;struct Cyc_Absyn_Stmt*_TAC;struct Cyc_Absyn_Exp*_TAD;struct _fat_ptr*_TAE;struct _fat_ptr _TAF;struct Cyc_Int_pa_PrintArg_struct _TB0;struct _fat_ptr _TB1;struct _fat_ptr _TB2;struct Cyc_Absyn_Exp*_TB3;void*_TB4;struct Cyc_Absyn_Exp*_TB5;struct Cyc_Absyn_Exp*_TB6;void*_TB7;struct Cyc_Absyn_Exp*_TB8;struct Cyc_Absyn_Stmt*_TB9;struct Cyc_List_List*_TBA;struct Cyc_List_List*_TBB;void*_TBC;struct Cyc_Absyn_Exp*_TBD;struct _fat_ptr*_TBE;struct Cyc_Absyn_Exp*_TBF;void*_TC0;struct Cyc_Absyn_Exp*_TC1;struct Cyc_Absyn_Exp*_TC2;void*_TC3;struct Cyc_Absyn_Exp*_TC4;struct Cyc_Absyn_Exp*_TC5;void*_TC6;struct Cyc_List_List*_TC7;struct Cyc_Absyn_Exp*_TC8;struct Cyc_Absyn_Exp*_TC9;void*_TCA;struct Cyc_Absyn_Exp*_TCB;struct Cyc_Absyn_Exp*_TCC;void*_TCD;struct Cyc_Absyn_Exp*_TCE;struct _fat_ptr _TCF;void*_TD0;struct _tuple1*_TD1;void*_TD2;struct Cyc_Absyn_Stmt*_TD3;struct Cyc_Absyn_Stmt*_TD4;struct Cyc_Absyn_Stmt*_TD5;struct Cyc_Absyn_Stmt*_TD6;
struct Cyc_Toc_Outline*o;o= _cycalloc(sizeof(struct Cyc_Toc_Outline));_T0= o;_T0->declared_vds= 0;_T1= o;_T1->declared_names= 0;_T2= o;_T2->labels= 0;_T3= o;_T3->captured= 0;_T4= o;_T4->exits= 0;_T5= o;_T5->loops= 0;_T6= o;_T6->breakables= 0;_T7= o;_T7->fns= 0;_T8= & Cyc_Toc_outline_any_e__fn;_T9= & Cyc_Toc_outline_declared_s__fn;_TA= o;_TB= (void*)_TA;_TC= body;
Cyc_Absyn_visit_stmt(_T8,_T9,_TB,_TC);
Cyc_Toc_outline_scan_s(o,body);_TD= o;_TE= _TD->captured;{
struct Cyc_List_List*captured=Cyc_List_rev(_TE);_TF= o;_T10= _TF->exits;{
struct Cyc_List_List*exits=Cyc_List_rev(_T10);_T11= ctxt;_T12= _T11->temp_var_counter;
_T11->temp_var_counter= _T12 + 1;{int n=_T12;
# 4648
void*ret_t=0;{
struct Cyc_List_List*es=exits;_TL4CB: if(es!=0)goto _TL4C9;else{goto _TL4CA;}
_TL4C9: _T13= es;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Stmt*)_T14;{void*_TD7=_T15->r;struct Cyc_Absyn_Exp*_TD8;_T16= (int*)_TD7;_T17= *_T16;if(_T17!=3)goto _TL4CC;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TD9=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TD7;_TD8= _TD9->f1;}_T18= (struct Cyc_Absyn_Exp*)_TD8;if(_T18==0)goto _TL4CE;{struct Cyc_Absyn_Exp*e=_TD8;_T19= e;
# 4652
ret_t= _T19->topt;goto _LL0;}_TL4CE: goto _LL3;_TL4CC: _LL3: goto _LL0;_LL0:;}_T1A= es;
# 4649
es= _T1A->tl;goto _TL4CB;_TL4CA:;}{void*_TD7[1];{struct Cyc_Absyn_Aggrfield*_TD8=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 4657
_TD8->name= Cyc_Toc_exit_sp;_TD8->tq= Cyc_Toc_mt_tq;_TD8->type= Cyc_Absyn_sint_type;_TD8->width= 0;_TD8->attributes= 0;_TD8->requires_clause= 0;_T1C= (struct Cyc_Absyn_Aggrfield*)_TD8;}_TD7[0]= (void*)_T1C;_T1D= _tag_fat(_TD7,sizeof(void*),1);_T1B= Cyc_List_list(_T1D);}{struct Cyc_List_List*fs=_T1B;
if(ret_t==0)goto _TL4D0;{struct Cyc_List_List*_TD7=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_TD8=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
_TD8->name= Cyc_Toc_ret_sp;_TD8->tq= Cyc_Toc_mt_tq;_TD8->type= ret_t;_TD8->width= 0;_TD8->attributes= 0;_TD8->requires_clause= 0;_T1F= (struct Cyc_Absyn_Aggrfield*)_TD8;}_TD7->hd= _T1F;_TD7->tl= fs;_T1E= (struct Cyc_List_List*)_TD7;}fs= _T1E;goto _TL4D1;_TL4D0: _TL4D1: {
int i=0;{
struct Cyc_List_List*cs=captured;_TL4D5: if(cs!=0)goto _TL4D3;else{goto _TL4D4;}
_TL4D3:{struct Cyc_List_List*_TD7=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_TD8=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));{struct _fat_ptr*_TD9=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TDA;_TDA.tag= 1;_TDA.f1= i;_T24= _TDA;}{struct Cyc_Int_pa_PrintArg_struct _TDA=_T24;void*_TDB[1];_TDB[0]= & _TDA;_T25= _tag_fat("v%d",sizeof(char),4U);_T26= _tag_fat(_TDB,sizeof(void*),1);_T23= Cyc_aprintf(_T25,_T26);}*_TD9= _T23;_T22= (struct _fat_ptr*)_TD9;}_TD8->name= _T22;_TD8->tq= Cyc_Toc_mt_tq;_T27= cs;_T28= _T27->hd;_T29= (struct _tuple52*)_T28;_T2A= *_T29;_T2B= _T2A.f2;_T2C= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_T2B,_T2C))_TD9=Cyc_Absyn_cstar_type(_T2B,_T2C);_TD8->type= _TD9;});_TD8->width= 0;_TD8->attributes= 0;_TD8->requires_clause= 0;_T21= (struct Cyc_Absyn_Aggrfield*)_TD8;}
# 4662
_TD7->hd= _T21;
# 4664
_TD7->tl= fs;_T20= (struct Cyc_List_List*)_TD7;}
# 4662
fs= _T20;_T2D= cs;
# 4661
cs= _T2D->tl;i= i + 1;goto _TL4D5;_TL4D4:;}{struct _fat_ptr*_TD7=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TD8;_TD8.tag= 1;_T31= n;
# 4665
_TD8.f1= (unsigned)_T31;_T30= _TD8;}{struct Cyc_Int_pa_PrintArg_struct _TD8=_T30;void*_TD9[1];_TD9[0]= & _TD8;_T32= _tag_fat("_try_env%X",sizeof(char),11U);_T33= _tag_fat(_TD9,sizeof(void*),1);_T2F= Cyc_aprintf(_T32,_T33);}*_TD7= _T2F;_T2E= (struct _fat_ptr*)_TD7;}_T34= Cyc_List_imp_rev(fs);{struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(_T2E,_T34);_T35= ctxt;{struct Cyc_List_List*_TD7=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TD8=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_TD8->tag= 5;
_TD8->f1= sd;_T37= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TD8;}_T38= (void*)_T37;({__typeof__(Cyc_Absyn_new_decl(_T38,0U))_TD8=Cyc_Absyn_new_decl(_T38,0U);_TD7->hd= _TD8;});_T39= ctxt;_TD7->tl= _T39->result_decls;_T36= (struct Cyc_List_List*)_TD7;}_T35->result_decls= _T36;{struct Cyc_Absyn_Aggrdecl**_TD7=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_TD7= sd;_T3A= (struct Cyc_Absyn_Aggrdecl**)_TD7;}_T3B= Cyc_Absyn_KnownAggr(_T3A);{void*env_type=Cyc_Absyn_aggr_type(_T3B,0);
void*env_ptr_type=Cyc_Absyn_cstar_type(env_type,Cyc_Toc_mt_tq);
# 4671
struct _tuple1*env_name;env_name= _cycalloc(sizeof(struct _tuple1));_T3C= env_name;({__typeof__(Cyc_Absyn_Loc_n())_TD7=Cyc_Absyn_Loc_n();_T3C->f0= _TD7;});_T3D= env_name;{struct _fat_ptr*_TD7=_cycalloc(sizeof(struct _fat_ptr));_T3F= _tag_fat("env",sizeof(char),4U);*_TD7= _T3F;_T3E= (struct _fat_ptr*)_TD7;}_T3D->f1= _T3E;_T40= 
Cyc_Absyn_var_exp(env_name,0U);_T41= env_ptr_type;{struct Cyc_Absyn_Exp*env_exp=Cyc_Absyn_set_type(_T40,_T41);{struct Cyc_Toc_OutlineRewrite _TD7;
_TD7.o= o;_TD7.captured= captured;_TD7.env= env_exp;_T42= _TD7;}{struct Cyc_Toc_OutlineRewrite r=_T42;_T43= & Cyc_Toc_outline_rewrite_e__fn;_T44= & Cyc_Toc_outline_rewrite_s__fn;_T45= & r;_T46= (struct Cyc_Toc_OutlineRewrite*)_T45;_T47= (void*)_T46;_T48= body;
Cyc_Absyn_visit_stmt(_T43,_T44,_T47,_T48);{
struct _tuple1*envv_name=Cyc_Toc_temp_var(ctxt);_T49= 
Cyc_Absyn_var_exp(envv_name,0U);_T4A= env_type;{struct Cyc_Absyn_Exp*envv=Cyc_Absyn_set_type(_T49,_T4A);
struct Cyc_List_List*jumps=0;
int k=1;{
struct Cyc_List_List*es=exits;_TL4D9: if(es!=0)goto _TL4D7;else{goto _TL4D8;}
_TL4D7: _T4B= es;_T4C= _T4B->hd;{struct Cyc_Absyn_Stmt*s=(struct Cyc_Absyn_Stmt*)_T4C;_T4D= 
Cyc_Toc_deep_copy(env_exp);_T4E= Cyc_Toc_exit_sp;_T4F= Cyc_Absyn_aggrarrow_exp(_T4D,_T4E,0U);_T50= Cyc_Absyn_sint_type;_T51= Cyc_Absyn_set_type(_T4F,_T50);_T52= 
Cyc_Absyn_signed_int_exp(k,0U);_T53= Cyc_Absyn_sint_type;_T54= Cyc_Absyn_set_type(_T52,_T53);{
# 4681
struct Cyc_Absyn_Stmt*set_exit=Cyc_Absyn_assign_stmt(_T51,_T54,0U);_T55= set_exit;_T56= 
# 4683
Cyc_Absyn_return_stmt(0,0U);{struct Cyc_Absyn_Stmt*leave=Cyc_Absyn_seq_stmt(_T55,_T56,0U);
struct Cyc_Absyn_Stmt*jump;_T57= s;{
void*_TD7=_T57->r;struct _fat_ptr*_TD8;struct Cyc_Absyn_Exp*_TD9;_T58= (int*)_TD7;_T59= *_T58;switch(_T59){case 3: _T5A= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TD7;_T5B= _T5A->f1;if(_T5B!=0)goto _TL4DB;
# 4687
jump= Cyc_Absyn_return_stmt(0,0U);goto _LL5;_TL4DB:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TDA=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_TD7;_TD9= _TDA->f1;}{struct Cyc_Absyn_Exp*e=_TD9;_T5C= 
# 4690
Cyc_Toc_deep_copy(envv);_T5D= Cyc_Toc_ret_sp;_T5E= Cyc_Toc_member_exp(_T5C,_T5D,0U);_T5F= _check_null(ret_t);_T60= Cyc_Absyn_set_type(_T5E,_T5F);jump= Cyc_Absyn_return_stmt(_T60,0U);_T61= 
# 4692
Cyc_Toc_deep_copy(env_exp);_T62= Cyc_Toc_ret_sp;_T63= Cyc_Absyn_aggrarrow_exp(_T61,_T62,0U);_T64= ret_t;_T65= Cyc_Absyn_set_type(_T63,_T64);_T66= e;_T67= Cyc_Absyn_assign_stmt(_T65,_T66,0U);_T68= leave;
# 4691
leave= Cyc_Absyn_seq_stmt(_T67,_T68,0U);goto _LL5;}case 8:{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_TDA=(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_TD7;_TD8= _TDA->f1;}{struct _fat_ptr*l=_TD8;
# 4696
jump= Cyc_Absyn_goto_stmt(l,0U);goto _LL5;}case 6:
# 4699
 jump= Cyc_Absyn_break_stmt(0U);goto _LL5;case 7:
# 4702
 jump= Cyc_Absyn_continue_stmt(0U);goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _TDA;_TDA.tag= 0;
# 4705
({__typeof__(_tag_fat("try body: bad exit",sizeof(char),19U))_TDB=_tag_fat("try body: bad exit",sizeof(char),19U);_TDA.f1= _TDB;});_T69= _TDA;}{struct Cyc_Warn_String_Warn_Warg_struct _TDA=_T69;void*_TDB[1];_TDB[0]= & _TDA;_T6A= _tag_fat(_TDB,sizeof(void*),1);Cyc_Toc_toc_impos(_T6A);}}_LL5:;}_T6B= s;_T6C= leave;
# 4707
_T6B->r= _T6C->r;{struct Cyc_List_List*_TD7=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple53*_TD8=_cycalloc(sizeof(struct _tuple53));
_TD8->f0= k;_TD8->f1= jump;_T6E= (struct _tuple53*)_TD8;}_TD7->hd= _T6E;_TD7->tl= jumps;_T6D= (struct Cyc_List_List*)_TD7;}jumps= _T6D;}}}_T6F= es;
# 4679
es= _T6F->tl;k= k + 1;goto _TL4D9;_TL4D8:;}{
# 4712
struct _fat_ptr*void_name;void_name= _cycalloc(sizeof(struct _fat_ptr));_T70= void_name;_T71= _tag_fat("env_void",sizeof(char),9U);*_T70= _T71;{struct _tuple1*_TD7=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_TD8=Cyc_Absyn_Loc_n();_TD7->f0= _TD8;});_TD7->f1= void_name;_T72= (struct _tuple1*)_TD7;}_T73= Cyc_Absyn_var_exp(_T72,0U);_T74= Cyc_Toc_void_star_type(ctxt);{struct Cyc_Absyn_Exp*void_exp=Cyc_Absyn_set_type(_T73,_T74);_T75= env_name;_T76= env_ptr_type;_T77= 
Cyc_Toc_cast_it(env_ptr_type,void_exp);_T78= body;{struct Cyc_Absyn_Stmt*fbody=Cyc_Absyn_declare_stmt(_T75,_T76,_T77,_T78,0U);_T79= ctxt;_T7A= _T79->sess;_T7B= 
Cyc_Absyn_empty_tqual(0U);_T7C= Cyc_Absyn_void_type;{void*_TD7[1];{struct _tuple9*_TD8=_cycalloc(sizeof(struct _tuple9));
_TD8->f0= void_name;_TD8->f1= Cyc_Toc_mt_tq;({__typeof__(Cyc_Toc_void_star_type(ctxt))_TD9=Cyc_Toc_void_star_type(ctxt);_TD8->f2= _TD9;});_T7E= (struct _tuple9*)_TD8;}_TD7[0]= (void*)_T7E;_T7F= _tag_fat(_TD7,sizeof(void*),1);_T7D= Cyc_List_list(_T7F);}_T80= (_Bool)0;{
# 4715
void*ftype=Cyc_Absyn_function_type(_T7A,0,0,_T7B,_T7C,_T7D,_T80,0,0,0,0,0,0,0,0);
# 4718
struct _tuple1*fname;fname= _cycalloc(sizeof(struct _tuple1));_T81= fname;_T82= (_Bool)1;({__typeof__(Cyc_Absyn_Abs_n(0,_T82))_TD7=Cyc_Absyn_Abs_n(0,_T82);_T81->f0= _TD7;});_T83= fname;{struct _fat_ptr*_TD7=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TD8;_TD8.tag= 1;_T87= n;_TD8.f1= (unsigned)_T87;_T86= _TD8;}{struct Cyc_Int_pa_PrintArg_struct _TD8=_T86;void*_TD9[1];_TD9[0]= & _TD8;_T88= _tag_fat("_try_body%X",sizeof(char),12U);_T89= _tag_fat(_TD9,sizeof(void*),1);_T85= Cyc_aprintf(_T88,_T89);}*_TD7= _T85;_T84= (struct _fat_ptr*)_TD7;}_T83->f1= _T84;{
struct Cyc_Absyn_Fndecl*fd;fd= _cycalloc(sizeof(struct Cyc_Absyn_Fndecl));_T8A= fd;_T8A->sc= 0U;_T8B= fd;_T8B->is_inline= (_Bool)0;_T8C= fd;_T8C->name= fname;_T8D= fd;_T8D->body= fbody;_T8E= fd;
({__typeof__(Cyc_Toc_fn_type_info(ftype))_TD7=Cyc_Toc_fn_type_info(ftype);_T8E->i= _TD7;});_T8F= fd;_T8F->cached_type= 0;_T90= fd;_T90->param_vardecls= 0;_T91= fd;
_T91->fn_vardecl= 0;_T92= fd;_T92->orig_scope= 0U;_T93= fd;_T93->escapes= (_Bool)0;_T94= ctxt;{struct Cyc_List_List*_TD7=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_TD8=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_TD8->tag= 1;
_TD8->f1= fd;_T96= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TD8;}_T97= (void*)_T96;({__typeof__(Cyc_Absyn_new_decl(_T97,0U))_TD8=Cyc_Absyn_new_decl(_T97,0U);_TD7->hd= _TD8;});_T98= ctxt;_TD7->tl= _T98->result_decls;_T95= (struct Cyc_List_List*)_TD7;}_T94->result_decls= _T95;_T99= 
# 4728
Cyc_Toc_deep_copy(envv);_T9A= Cyc_Toc_exit_sp;_T9B= Cyc_Toc_member_exp(_T99,_T9A,0U);_T9C= Cyc_Absyn_sint_type;_T9D= Cyc_Absyn_set_type(_T9B,_T9C);_T9E= 
Cyc_Absyn_signed_int_exp(0,0U);_T9F= Cyc_Absyn_sint_type;_TA0= Cyc_Absyn_set_type(_T9E,_T9F);{
# 4728
struct Cyc_Absyn_Stmt*inits=Cyc_Absyn_assign_stmt(_T9D,_TA0,0U);
# 4730
i= 0;{
struct Cyc_List_List*cs=captured;_TL4E0: if(cs!=0)goto _TL4DE;else{goto _TL4DF;}
_TL4DE: _TA1= cs;_TA2= _TA1->hd;_TA3= (struct _tuple52*)_TA2;_TA4= *_TA3;_TA5= _TA4.f1;{struct Cyc_Absyn_Exp*use=Cyc_Toc_deep_copy(_TA5);_TA6= cs;_TA7= _TA6->hd;_TA8= (struct _tuple52*)_TA7;_TA9= *_TA8;_TAA= _TA9.f2;_TAB= Cyc_Toc_mt_tq;{
void*ptr=Cyc_Absyn_cstar_type(_TAA,_TAB);_TAC= inits;_TAD= 
# 4735
Cyc_Toc_deep_copy(envv);{struct _fat_ptr*_TD7=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TD8;_TD8.tag= 1;_TD8.f1= i;_TB0= _TD8;}{struct Cyc_Int_pa_PrintArg_struct _TD8=_TB0;void*_TD9[1];_TD9[0]= & _TD8;_TB1= _tag_fat("v%d",sizeof(char),4U);_TB2= _tag_fat(_TD9,sizeof(void*),1);_TAF= Cyc_aprintf(_TB1,_TB2);}*_TD7= _TAF;_TAE= (struct _fat_ptr*)_TD7;}_TB3= Cyc_Toc_member_exp(_TAD,_TAE,0U);_TB4= ptr;_TB5= Cyc_Absyn_set_type(_TB3,_TB4);_TB6= 
Cyc_Absyn_address_exp(use,0U);_TB7= ptr;_TB8= Cyc_Absyn_set_type(_TB6,_TB7);_TB9= 
# 4735
Cyc_Absyn_assign_stmt(_TB5,_TB8,0U);
# 4734
inits= Cyc_Absyn_seq_stmt(_TAC,_TB9,0U);}}_TBA= cs;
# 4731
cs= _TBA->tl;i= i + 1;goto _TL4E0;_TL4DF:;}{
# 4739
struct Cyc_Absyn_Stmt*dispatch=Cyc_Absyn_skip_stmt(0U);
_TL4E4: if(jumps!=0)goto _TL4E2;else{goto _TL4E3;}
_TL4E2: _TBB= jumps;_TBC= _TBB->hd;{struct _tuple53*_TD7=(struct _tuple53*)_TBC;struct Cyc_Absyn_Stmt*_TD8;int _TD9;{struct _tuple53 _TDA=*_TD7;_TD9= _TDA.f0;_TD8= _TDA.f1;}{int k=_TD9;struct Cyc_Absyn_Stmt*jump=_TD8;_TBD= 
Cyc_Toc_deep_copy(envv);_TBE= Cyc_Toc_exit_sp;_TBF= Cyc_Toc_member_exp(_TBD,_TBE,0U);_TC0= Cyc_Absyn_sint_type;_TC1= Cyc_Absyn_set_type(_TBF,_TC0);_TC2= 
Cyc_Absyn_signed_int_exp(k,0U);_TC3= Cyc_Absyn_sint_type;_TC4= Cyc_Absyn_set_type(_TC2,_TC3);_TC5= 
# 4742
Cyc_Absyn_eq_exp(_TC1,_TC4,0U);_TC6= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test=Cyc_Absyn_set_type(_TC5,_TC6);
# 4745
dispatch= Cyc_Absyn_ifthenelse_stmt(test,jump,dispatch,0U);}}}_TC7= jumps;
# 4740
jumps= _TC7->tl;goto _TL4E4;_TL4E3:{struct Cyc_Absyn_Exp*_TD7[2];_TC9= 
# 4747
Cyc_Absyn_var_exp(fname,0U);_TCA= Cyc_Absyn_cstar_type(ftype,Cyc_Toc_mt_tq);({__typeof__(Cyc_Absyn_set_type(_TC9,_TCA))_TD8=Cyc_Absyn_set_type(_TC9,_TCA);_TD7[0]= _TD8;});_TCB= 
Cyc_Toc_deep_copy(envv);_TCC= Cyc_Absyn_address_exp(_TCB,0U);_TCD= env_ptr_type;({__typeof__(Cyc_Absyn_set_type(_TCC,_TCD))_TD8=Cyc_Absyn_set_type(_TCC,_TCD);_TD7[1]= _TD8;});_TCE= Cyc_Toc__cyc_try_e;_TCF= _tag_fat(_TD7,sizeof(struct Cyc_Absyn_Exp*),2);_TC8= Cyc_Toc_fncall_exp_dl(_TCE,_TCF);}_TD0= Cyc_Absyn_sint_type;{
# 4747
struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_TC8,_TD0);_TD1= envv_name;_TD2= env_type;_TD3= inits;_TD4= 
# 4750
Cyc_Absyn_ifthenelse_stmt(call,handler,dispatch,0U);_TD5= Cyc_Absyn_seq_stmt(_TD3,_TD4,0U);_TD6= Cyc_Absyn_declare_stmt(_TD1,_TD2,0,_TD5,0U);return _TD6;}}}}}}}}}}}}}}}}}}}}
# 4754
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Stmt*s){_Bool _T0;struct Cyc_Absyn_Stmt*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Toc_Env*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Stmt*_T8;int _T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Toc_Env*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;struct Cyc_Toc_Env*_T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_Absyn_Stmt*_T12;struct Cyc_Toc_Env*_T13;struct Cyc_Toc_TocContext*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Stmt*_T18;struct Cyc_Absyn_Stmt*_T19;struct _tuple10 _T1A;struct _tuple10 _T1B;struct _tuple10 _T1C;struct _tuple10 _T1D;struct Cyc_Toc_Env*_T1E;struct Cyc_Absyn_Stmt*_T1F;struct Cyc_Toc_Env*_T20;struct Cyc_Absyn_Stmt*_T21;struct _fat_ptr**_T22;struct _fat_ptr*_T23;struct Cyc_Toc_Env*_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_Absyn_Stmt*_T26;int _T27;struct Cyc_Absyn_Stmt*_T28;struct Cyc_Toc_Env*_T29;struct Cyc_Absyn_Stmt*_T2A;struct _fat_ptr**_T2B;struct _fat_ptr*_T2C;struct Cyc_Toc_Env*_T2D;struct Cyc_Toc_TocContext*_T2E;struct Cyc_Absyn_Stmt*_T2F;int _T30;struct Cyc_Absyn_Stmt*_T31;struct Cyc_Toc_Env*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct _fat_ptr _T34;struct Cyc_Toc_FallthruInfo*_T35;struct Cyc_Toc_Env*_T36;struct Cyc_Toc_TocContext*_T37;struct Cyc_Absyn_Stmt*_T38;int _T39;struct Cyc_Absyn_Stmt*_T3A;struct Cyc_Toc_Env*_T3B;struct Cyc_List_List*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T3F;struct Cyc_List_List*_T40;void*_T41;void*_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_List_List*_T44;void*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Stmt*_T47;struct Cyc_Absyn_Stmt*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_Stmt*_T4B;struct Cyc_Absyn_Stmt*_T4C;struct Cyc_Absyn_Decl*_T4D;int*_T4E;unsigned _T4F;struct Cyc_Absyn_Pat*_T50;int*_T51;int _T52;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T53;struct Cyc_Absyn_Pat*_T54;struct Cyc_Absyn_Pat*_T55;void*_T56;int*_T57;int _T58;struct Cyc_Absyn_Vardecl*_T59;struct _tuple1*_T5A;struct Cyc_Absyn_Exp*_T5B;_Bool _T5C;struct Cyc_Toc_Env*_T5D;struct Cyc_Toc_TocContext*_T5E;struct _tuple1*_T5F;struct Cyc_Absyn_Vardecl*_T60;void*_T61;struct Cyc_Absyn_Exp*_T62;struct Cyc_Absyn_Vardecl*_T63;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T64;void*_T65;struct Cyc_Absyn_Vardecl*_T66;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Vardecl*_T68;struct Cyc_Absyn_Stmt*_T69;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T6A;void*_T6B;struct Cyc_Absyn_Stmt*_T6C;unsigned _T6D;struct Cyc_Absyn_Decl*_T6E;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T6F;void*_T70;struct Cyc_Absyn_Stmt*_T71;unsigned _T72;struct Cyc_Absyn_Decl*_T73;struct Cyc_Absyn_Stmt*_T74;struct Cyc_Absyn_Stmt*_T75;unsigned _T76;struct Cyc_Absyn_Stmt*_T77;struct Cyc_Absyn_Stmt*_T78;unsigned _T79;struct Cyc_Absyn_Stmt*_T7A;struct Cyc_Absyn_Vardecl*_T7B;struct Cyc_Absyn_Stmt*_T7C;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7D;void*_T7E;struct Cyc_Absyn_Stmt*_T7F;unsigned _T80;struct Cyc_Absyn_Decl*_T81;struct Cyc_Absyn_Stmt*_T82;struct Cyc_Absyn_Stmt*_T83;unsigned _T84;struct Cyc_Absyn_Stmt*_T85;struct Cyc_Absyn_Stmt*_T86;struct Cyc_Toc_Env*_T87;struct Cyc_Absyn_Pat*_T88;void*_T89;struct Cyc_Absyn_Exp*_T8A;void*_T8B;void*_T8C;struct Cyc_Absyn_Exp*_T8D;struct Cyc_Absyn_Stmt*_T8E;struct Cyc_Absyn_Stmt*_T8F;struct Cyc_Warn_String_Warn_Warg_struct _T90;struct _fat_ptr _T91;struct Cyc_Absyn_Decl*_T92;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T93;struct Cyc_List_List*_T94;void*_T95;struct Cyc_List_List*_T96;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T97;struct Cyc_List_List*_T98;void*_T99;void*_T9A;struct Cyc_Absyn_Stmt*_T9B;struct Cyc_Absyn_Decl*_T9C;struct Cyc_Absyn_Stmt*_T9D;void*_T9E;struct Cyc_Absyn_Stmt*_T9F;struct Cyc_Absyn_Stmt*_TA0;struct Cyc_List_List*_TA1;struct Cyc_Toc_Env*_TA2;struct Cyc_Toc_TocContext*_TA3;struct Cyc_Toc_TocContext*_TA4;struct Cyc_Toc_Env*_TA5;struct Cyc_Absyn_Fndecl*_TA6;_Bool _TA7;struct Cyc_Toc_Env*_TA8;struct Cyc_Toc_TocContext*_TA9;struct Cyc_Toc_TocContext*_TAA;struct Cyc_Toc_Env*_TAB;struct Cyc_Toc_TocContext*_TAC;struct Cyc_Absyn_Vardecl*_TAD;struct Cyc_Absyn_Exp*_TAE;void*_TAF;_Bool _TB0;struct Cyc_Absyn_Stmt*_TB1;struct _tuple1*_TB2;void*_TB3;struct Cyc_Absyn_Exp*_TB4;void*_TB5;struct Cyc_Absyn_Exp*_TB6;struct Cyc_Absyn_Stmt*_TB7;struct Cyc_Absyn_Stmt*_TB8;struct Cyc_Absyn_Exp*_TB9;uintptr_t _TBA;struct Cyc_Absyn_Exp*_TBB;struct _fat_ptr*_TBC;struct Cyc_Absyn_Stmt*_TBD;struct Cyc_Absyn_Stmt*_TBE;struct Cyc_Absyn_Exp*_TBF;void*_TC0;struct Cyc_Absyn_Exp*_TC1;void*_TC2;struct Cyc_Absyn_Exp*_TC3;_Bool _TC4;struct Cyc_Absyn_Stmt*_TC5;struct _tuple1*_TC6;void*_TC7;struct Cyc_Absyn_Exp*_TC8;struct _tuple1*_TC9;struct _tuple1 _TCA;struct _fat_ptr*_TCB;struct _fat_ptr _TCC;struct Cyc_Absyn_Exp*_TCD;struct _fat_ptr _TCE;void*_TCF;struct Cyc_Absyn_Exp*_TD0;struct _tuple1*_TD1;void*_TD2;struct Cyc_Absyn_Exp*_TD3;void*_TD4;struct Cyc_Absyn_Exp*_TD5;struct Cyc_Absyn_Exp*_TD6;struct Cyc_Absyn_Exp*_TD7;struct _fat_ptr _TD8;void*_TD9;struct Cyc_Absyn_Exp*_TDA;struct Cyc_Absyn_Stmt*_TDB;struct Cyc_Absyn_Stmt*_TDC;struct Cyc_Absyn_Exp*_TDD;struct _fat_ptr _TDE;struct Cyc_Absyn_Exp*_TDF;void*_TE0;struct Cyc_Absyn_Exp*_TE1;struct Cyc_Absyn_Stmt*_TE2;struct Cyc_Absyn_Stmt*_TE3;struct Cyc_Absyn_Stmt*_TE4;struct Cyc_Absyn_Stmt*_TE5;struct Cyc_Absyn_Stmt*_TE6;struct Cyc_Warn_String_Warn_Warg_struct _TE7;struct _fat_ptr _TE8;struct Cyc_Toc_Env*_TE9;struct Cyc_Toc_TocContext*_TEA;struct Cyc_Toc_Env*_TEB;struct Cyc_Toc_TocContext*_TEC;void*_TED;struct Cyc_Absyn_Exp*_TEE;struct Cyc_Absyn_Stmt*_TEF;struct Cyc_Absyn_Exp*_TF0;struct _fat_ptr _TF1;struct Cyc_Absyn_Exp*_TF2;void*_TF3;struct Cyc_Absyn_Exp*_TF4;struct Cyc_Absyn_Stmt*_TF5;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TF6;void*_TF7;void*_TF8;struct Cyc_Toc_Env*_TF9;struct Cyc_Toc_TocContext*_TFA;struct Cyc_Absyn_Exp*_TFB;void*_TFC;struct Cyc_Absyn_Exp*_TFD;struct Cyc_Absyn_Stmt*_TFE;struct Cyc_Toc_Env*_TFF;struct Cyc_Toc_TocContext*_T100;struct Cyc_Absyn_Stmt*_T101;struct Cyc_Absyn_Stmt*_T102;struct Cyc_Absyn_Stmt*_T103;
# 4756
_TL4E5: _T0= (_Bool)1;if(_T0)goto _TL4E6;else{goto _TL4E7;}
_TL4E6: _T1= s;{void*_T104=_T1->r;struct Cyc_Absyn_Switch_clause**_T105;struct Cyc_List_List*_T106;struct Cyc_Absyn_Exp*_T107;struct Cyc_Absyn_Stmt*_T108;void*_T109;void*_T10A;_T2= (int*)_T104;_T3= *_T2;switch(_T3){case 0:
# 4759
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;}{struct Cyc_Absyn_Exp*e=_T10A;
# 4761
Cyc_Toc_exp_to_c(nv,e);
return;}case 3: _T4= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T104;_T5= _T4->f1;if(_T5!=0)goto _TL4E9;_T6= nv;_T7= _T6->ctxt;_T8= s;_T9= 
# 4764
Cyc_Toc_get_npop(_T7,_T8);_TA= s;Cyc_Toc_do_npop_before(_T9,_TA);
return;_TL4E9:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;}{struct Cyc_Absyn_Exp*e=_T10A;_TB= nv;_TC= _TB->ctxt;_TD= e;_TE= _TD->topt;_TF= 
# 4768
_check_null(_TE);{void*t=Cyc_Toc_typ_to_c(_TC,_TF);
Cyc_Toc_exp_to_c(nv,e);_T10= nv;_T11= _T10->ctxt;_T12= s;{
int npop=Cyc_Toc_get_npop(_T11,_T12);
if(npop <= 0)goto _TL4EB;_T13= nv;_T14= _T13->ctxt;{
struct _tuple1*x=Cyc_Toc_temp_var(_T14);_T15= 
Cyc_Absyn_var_exp(x,0U);_T16= t;_T17= Cyc_Absyn_set_type(_T15,_T16);{struct Cyc_Absyn_Stmt*retn_stmt=Cyc_Absyn_return_stmt(_T17,0U);
Cyc_Toc_do_npop_before(npop,retn_stmt);_T18= s;_T19= 
Cyc_Absyn_declare_stmt(x,t,e,retn_stmt,0U);_T18->r= _T19->r;}}goto _TL4EC;_TL4EB: _TL4EC:
# 4777
 return;}}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T109= _T10B->f2;}{struct Cyc_Absyn_Stmt*s1=_T10A;struct Cyc_Absyn_Stmt*s2=_T109;
# 4779
Cyc_Toc_stmt_to_c(nv,s1);
s= s2;goto _TL4E5;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T109= _T10B->f2;_T108= _T10B->f3;}{struct Cyc_Absyn_Exp*e=_T10A;struct Cyc_Absyn_Stmt*s1=_T109;struct Cyc_Absyn_Stmt*s2=_T108;
# 4783
Cyc_Toc_exp_to_c(nv,e);
Cyc_Toc_stmt_to_c(nv,s1);
s= s2;goto _TL4E5;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T1A= _T10B->f2;_T109= _T1A.f0;_T1B= _T10B->f3;_T107= _T1B.f0;_T108= _T10B->f4;}{struct Cyc_Absyn_Exp*e1=_T10A;struct Cyc_Absyn_Exp*e2=_T109;struct Cyc_Absyn_Exp*e3=_T107;struct Cyc_Absyn_Stmt*s2=_T108;
# 4788
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);_T10A= s2;_T109= e3;goto _LL10;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T1C= _T10B->f2;_T109= _T1C.f0;}_LL10: {struct Cyc_Absyn_Stmt*s2=_T10A;struct Cyc_Absyn_Exp*e=_T109;_T10A= e;_T109= s2;goto _LL12;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T104;_T1D= _T10B->f1;_T10A= _T1D.f0;_T109= _T10B->f2;}_LL12: {struct Cyc_Absyn_Exp*e=_T10A;struct Cyc_Absyn_Stmt*s2=_T109;
# 4794
Cyc_Toc_exp_to_c(nv,e);{struct _RegionHandle _T10B=_new_region(0U,"temp");struct _RegionHandle*temp=& _T10B;_push_region(temp);_T1E= 
Cyc_Toc_loop_env(temp,nv);_T1F= s2;Cyc_Toc_stmt_to_c(_T1E,_T1F);_npop_handler(0);return;_pop_region();}}case 6:  {struct _fat_ptr**_T10B;_T20= nv;{struct Cyc_Toc_Env _T10C=*_T20;_T10B= _T10C.break_lab;}{struct _fat_ptr**b=_T10B;
# 4799
if(b==0)goto _TL4ED;_T21= s;_T22= b;_T23= *_T22;
({__typeof__(Cyc_Toc_goto_stmt_r(_T23))_T10C=Cyc_Toc_goto_stmt_r(_T23);_T21->r= _T10C;});goto _TL4EE;_TL4ED: _TL4EE: _T24= nv;_T25= _T24->ctxt;_T26= s;_T27= 
# 4802
Cyc_Toc_get_npop(_T25,_T26);_T28= s;Cyc_Toc_do_npop_before(_T27,_T28);
return;}}case 7:  {struct _fat_ptr**_T10B;_T29= nv;{struct Cyc_Toc_Env _T10C=*_T29;_T10B= _T10C.continue_lab;}{struct _fat_ptr**c=_T10B;
# 4806
if(c==0)goto _TL4EF;_T2A= s;_T2B= c;_T2C= *_T2B;
({__typeof__(Cyc_Toc_goto_stmt_r(_T2C))_T10C=Cyc_Toc_goto_stmt_r(_T2C);_T2A->r= _T10C;});goto _TL4F0;_TL4EF: _TL4F0: goto _LL18;}}case 8: _LL18: _T2D= nv;_T2E= _T2D->ctxt;_T2F= s;_T30= 
# 4810
Cyc_Toc_get_npop(_T2E,_T2F);_T31= s;Cyc_Toc_do_npop_before(_T30,_T31);
return;case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T109= _T10B->f2;}{struct _fat_ptr*lab=_T10A;struct Cyc_Absyn_Stmt*s1=_T109;
# 4813
s= s1;goto _TL4E5;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T106= _T10B->f2;_T109= _T10B->f3;}{struct Cyc_Absyn_Exp*e=_T10A;struct Cyc_List_List*scs=_T106;void*dec_tree_opt=_T109;
# 4816
Cyc_Toc_xlate_switch(nv,s,e,scs,dec_tree_opt);
return;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T105= _T10B->f2;}{struct Cyc_List_List*es=_T10A;struct Cyc_Absyn_Switch_clause**dest_clause=_T105;struct Cyc_Toc_FallthruInfo*_T10B;_T32= nv;{struct Cyc_Toc_Env _T10C=*_T32;_T10B= _T10C.fallthru_info;}{struct Cyc_Toc_FallthruInfo*fi=_T10B;
# 4820
if(fi!=0)goto _TL4F1;{struct Cyc_Warn_String_Warn_Warg_struct _T10C;_T10C.tag= 0;
({__typeof__(_tag_fat("fallthru in unexpected place",sizeof(char),29U))_T10D=_tag_fat("fallthru in unexpected place",sizeof(char),29U);_T10C.f1= _T10D;});_T33= _T10C;}{struct Cyc_Warn_String_Warn_Warg_struct _T10C=_T33;void*_T10D[1];_T10D[0]= & _T10C;_T34= _tag_fat(_T10D,sizeof(void*),1);Cyc_Toc_toc_impos(_T34);}goto _TL4F2;_TL4F1: _TL4F2: _T35= fi;{
struct Cyc_Toc_FallthruInfo _T10C=*_T35;struct Cyc_List_List*_T10D;struct _fat_ptr*_T10E;_T10E= _T10C.label;_T10D= _T10C.binders;{struct _fat_ptr*l=_T10E;struct Cyc_List_List*vs=_T10D;
struct Cyc_Absyn_Stmt*s2=Cyc_Absyn_goto_stmt(l,0U);_T36= nv;_T37= _T36->ctxt;_T38= s;_T39= 
# 4825
Cyc_Toc_get_npop(_T37,_T38);_T3A= s2;Cyc_Toc_do_npop_before(_T39,_T3A);{
struct Cyc_List_List*vs2=Cyc_List_rev(vs);
struct Cyc_List_List*es2=Cyc_List_rev(es);
_TL4F6: if(vs2!=0)goto _TL4F4;else{goto _TL4F5;}
_TL4F4: _T3B= nv;_T3C= _check_null(es2);_T3D= _T3C->hd;_T3E= (struct Cyc_Absyn_Exp*)_T3D;Cyc_Toc_exp_to_c(_T3B,_T3E);{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T10F=_cycalloc(sizeof(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct));_T10F->tag= 5;_T40= vs2;_T41= _T40->hd;
_T10F->f1= (struct Cyc_Absyn_Vardecl*)_T41;_T3F= (struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T10F;}_T42= (void*)_T3F;_T43= Cyc_Absyn_varb_exp(_T42,0U);_T44= es2;_T45= _T44->hd;_T46= (struct Cyc_Absyn_Exp*)_T45;_T47= Cyc_Absyn_assign_stmt(_T43,_T46,0U);_T48= s2;s2= Cyc_Absyn_seq_stmt(_T47,_T48,0U);_T49= vs2;
# 4828
vs2= _T49->tl;_T4A= es2;es2= _T4A->tl;goto _TL4F6;_TL4F5: _T4B= s;_T4C= s2;
# 4832
_T4B->r= _T4C->r;
return;}}}}}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T104;_T10A= _T10B->f1;_T108= _T10B->f2;}{struct Cyc_Absyn_Decl*d=_T10A;struct Cyc_Absyn_Stmt*body=_T108;_T4D= d;{
# 4838
void*_T10B=_T4D->r;struct Cyc_Absyn_Vardecl*_T10C;struct Cyc_Absyn_Tvar*_T10D;struct Cyc_Absyn_Fndecl*_T10E;struct Cyc_List_List*_T10F;struct Cyc_Absyn_Exp*_T110;struct Cyc_Absyn_Pat*_T111;void*_T112;_T4E= (int*)_T10B;_T4F= *_T4E;switch(_T4F){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T113=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T10B;_T112= _T113->f1;}{struct Cyc_Absyn_Vardecl*vd=_T112;
# 4840
Cyc_Toc_local_decl_to_c(nv,vd,body);goto _LL2F;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T113=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T10B;_T111= _T113->f1;_T110= _T113->f3;_T112= _T113->f4;}{struct Cyc_Absyn_Pat*p=_T111;struct Cyc_Absyn_Exp*e=_T110;void*dec_tree=_T112;_T50= p;{
# 4848
void*_T113=_T50->r;struct Cyc_Absyn_Vardecl*_T114;_T51= (int*)_T113;_T52= *_T51;if(_T52!=1)goto _TL4F8;_T53= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T113;_T54= _T53->f2;_T55= (struct Cyc_Absyn_Pat*)_T54;_T56= _T55->r;_T57= (int*)_T56;_T58= *_T57;if(_T58!=0)goto _TL4FA;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T115=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T113;_T114= _T115->f1;}{struct Cyc_Absyn_Vardecl*vd=_T114;_T59= vd;_T5A= _T59->name;_T5B= e;_T5C= 
# 4850
Cyc_Absyn_var_may_appear_exp(_T5A,_T5B);if(!_T5C)goto _TL4FC;_T5D= nv;_T5E= _T5D->ctxt;_T5F= 
Cyc_Toc_temp_var(_T5E);_T60= vd;_T61= _T60->type;_T62= e;{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(0U,_T5F,_T61,_T62,0);_T63= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T115=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T115->tag= 4;
_T115->f1= new_vd;_T64= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T115;}_T65= (void*)_T64;({__typeof__(Cyc_Absyn_varb_exp(_T65,0U))_T115=Cyc_Absyn_varb_exp(_T65,0U);_T63->initializer= _T115;});_T66= vd;_T67= _T66->initializer;_T68= new_vd;
_T67->topt= _T68->type;_T69= s;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T115=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T115->tag= 0;
_T115->f1= new_vd;_T6A= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T115;}_T6B= (void*)_T6A;_T6C= s;_T6D= _T6C->loc;_T6E= Cyc_Absyn_new_decl(_T6B,_T6D);{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T115=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T115->tag= 0;
_T115->f1= vd;_T6F= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T115;}_T70= (void*)_T6F;_T71= s;_T72= _T71->loc;_T73= Cyc_Absyn_new_decl(_T70,_T72);_T74= body;_T75= s;_T76= _T75->loc;_T77= Cyc_Absyn_decl_stmt(_T73,_T74,_T76);_T78= s;_T79= _T78->loc;_T7A= 
# 4854
Cyc_Absyn_decl_stmt(_T6E,_T77,_T79);_T69->r= _T7A->r;}goto _TL4FD;
# 4858
_TL4FC: _T7B= vd;_T7B->initializer= e;_T7C= s;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T115=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T115->tag= 0;
_T115->f1= vd;_T7D= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T115;}_T7E= (void*)_T7D;_T7F= s;_T80= _T7F->loc;_T81= Cyc_Absyn_new_decl(_T7E,_T80);_T82= body;_T83= s;_T84= _T83->loc;_T85= Cyc_Absyn_decl_stmt(_T81,_T82,_T84);_T7C->r= _T85->r;_TL4FD:
# 4861
 Cyc_Toc_stmt_to_c(nv,s);goto _LL3C;}_TL4FA: goto _LL3F;_TL4F8: _LL3F: _T86= s;_T87= nv;_T88= p;_T89= dec_tree;_T8A= e;_T8B= _T8A->topt;_T8C= 
# 4868
_check_null(_T8B);_T8D= e;_T8E= body;_T8F= Cyc_Toc_letdecl_to_c(_T87,_T88,_T89,_T8C,_T8D,_T8E);_T86->r= _T8F->r;goto _LL3C;_LL3C:;}goto _LL2F;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T113=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T10B;_T10F= _T113->f1;}{struct Cyc_List_List*vds=_T10F;
# 4875
struct Cyc_List_List*rvds=Cyc_List_rev(vds);
if(rvds!=0)goto _TL4FE;{struct Cyc_Warn_String_Warn_Warg_struct _T113;_T113.tag= 0;
({__typeof__(_tag_fat("empty Letv_d",sizeof(char),13U))_T114=_tag_fat("empty Letv_d",sizeof(char),13U);_T113.f1= _T114;});_T90= _T113;}{struct Cyc_Warn_String_Warn_Warg_struct _T113=_T90;void*_T114[1];_T114[0]= & _T113;_T91= _tag_fat(_T114,sizeof(void*),1);Cyc_Toc_toc_impos(_T91);}goto _TL4FF;_TL4FE: _TL4FF: _T92= d;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T113=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T113->tag= 0;_T94= rvds;_T95= _T94->hd;
_T113->f1= (struct Cyc_Absyn_Vardecl*)_T95;_T93= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T113;}_T92->r= (void*)_T93;_T96= rvds;
rvds= _T96->tl;
_TL503: if(rvds!=0)goto _TL501;else{goto _TL502;}
_TL501:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T113=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T113->tag= 0;_T98= rvds;_T99= _T98->hd;_T113->f1= (struct Cyc_Absyn_Vardecl*)_T99;_T97= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T113;}_T9A= (void*)_T97;{struct Cyc_Absyn_Decl*d2=Cyc_Absyn_new_decl(_T9A,0U);_T9B= s;_T9C= d2;_T9D= s;_T9E= _T9D->r;_T9F= 
Cyc_Absyn_new_stmt(_T9E,0U);_TA0= Cyc_Absyn_decl_stmt(_T9C,_T9F,0U);_T9B->r= _TA0->r;}_TA1= rvds;
# 4880
rvds= _TA1->tl;goto _TL503;_TL502:
# 4884
 Cyc_Toc_stmt_to_c(nv,s);goto _LL2F;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T113=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T10B;_T10E= _T113->f1;}{struct Cyc_Absyn_Fndecl*fd=_T10E;_TA2= nv;_TA3= _TA2->ctxt;_TA4= 
# 4890
_check_null(_TA3);{struct Cyc_Hashtable_Table**old_pop_table=_TA4->fn_pop_table;_TA5= nv;_TA6= fd;_TA7= (_Bool)0;
Cyc_Toc_fndecl_to_c(_TA5,_TA6,_TA7);_TA8= nv;_TA9= _TA8->ctxt;_TAA= 
_check_null(_TA9);_TAA->fn_pop_table= old_pop_table;
Cyc_Toc_stmt_to_c(nv,body);goto _LL2F;}}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T113=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T10B;_T10D= _T113->f1;_T10C= _T113->f2;_T110= _T113->f3;}{struct Cyc_Absyn_Tvar*tv=_T10D;struct Cyc_Absyn_Vardecl*vd=_T10C;struct Cyc_Absyn_Exp*open_exp_opt=_T110;
# 4898
void*rh_struct_typ=Cyc_Absyn_strct(Cyc_Toc__RegionHandle_sp);
void*rh_struct_ptr_typ=Cyc_Absyn_cstar_type(rh_struct_typ,Cyc_Toc_mt_tq);_TAB= nv;_TAC= _TAB->ctxt;{
struct _tuple36 _T113=Cyc_Toc_temp_var_and_exp(_TAC);struct Cyc_Absyn_Exp*_T114;struct _tuple1*_T115;_T115= _T113.f0;_T114= _T113.f1;{struct _tuple1*rh_var=_T115;struct Cyc_Absyn_Exp*rh_exp=_T114;
Cyc_Absyn_set_type(rh_exp,rh_struct_ptr_typ);_TAD= vd;{
struct _tuple1*x_var=_TAD->name;_TAE= 
Cyc_Absyn_var_exp(x_var,0U);_TAF= rh_struct_ptr_typ;{struct Cyc_Absyn_Exp*x_exp=Cyc_Absyn_set_type(_TAE,_TAF);
# 4905
Cyc_Toc_stmt_to_c(nv,body);_TB0= Cyc_Flags_no_regions;
if(!_TB0)goto _TL504;_TB1= s;_TB2= x_var;_TB3= rh_struct_ptr_typ;_TB4= 
# 4908
Cyc_Absyn_signed_int_exp(0,0U);_TB5= Cyc_Absyn_sint_type;_TB6= Cyc_Absyn_set_type(_TB4,_TB5);_TB7= body;_TB8= 
# 4907
Cyc_Absyn_declare_stmt(_TB2,_TB3,_TB6,_TB7,0U);_TB1->r= _TB8->r;goto _TL505;
# 4910
_TL504: _TB9= open_exp_opt;_TBA= (uintptr_t)_TB9;if(!_TBA)goto _TL506;
# 4912
Cyc_Toc_exp_to_c(nv,open_exp_opt);_TBB= open_exp_opt;{struct _fat_ptr*_T116=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("h",sizeof(char),2U))_T117=_tag_fat("h",sizeof(char),2U);*_T116= _T117;});_TBC= (struct _fat_ptr*)_T116;}{struct Cyc_Absyn_Exp*oparrow=Cyc_Absyn_aggrarrow_exp(_TBB,_TBC,0U);
Cyc_Absyn_set_type(oparrow,rh_struct_typ);{
struct Cyc_Absyn_Exp*arg=Cyc_Absyn_address_exp(oparrow,0U);
Cyc_Absyn_set_type(arg,rh_struct_ptr_typ);_TBD= s;_TBE= 
Cyc_Absyn_declare_stmt(x_var,rh_struct_ptr_typ,arg,body,0U);_TBD->r= _TBE->r;}}goto _TL507;
# 4924
_TL506: _TBF= Cyc_Absyn_uint_exp(0U,0U);_TC0= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*_zero_exp=Cyc_Absyn_set_type(_TBF,_TC0);_TC1= 
Cyc_Absyn_uint_exp(1U,0U);_TC2= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*_one_exp=Cyc_Absyn_set_type(_TC1,_TC2);_TC4= Cyc_Flags_no_reaps;
if(!_TC4)goto _TL508;_TC3= _one_exp;goto _TL509;_TL508: _TC3= _zero_exp;_TL509: {struct Cyc_Absyn_Exp*rgn_flag_exp=_TC3;_TC5= s;_TC6= rh_var;_TC7= rh_struct_typ;{struct Cyc_Absyn_Exp*_T116[2];
# 4931
_T116[0]= rgn_flag_exp;_TC9= x_var;_TCA= *_TC9;_TCB= _TCA.f1;_TCC= *_TCB;({__typeof__(Cyc_Absyn_string_exp(_TCC,0U))_T117=Cyc_Absyn_string_exp(_TCC,0U);_T116[1]= _T117;});_TCD= Cyc_Toc__new_region_e;_TCE= _tag_fat(_T116,sizeof(struct Cyc_Absyn_Exp*),2);_TC8= Cyc_Toc_fncall_exp_dl(_TCD,_TCE);}_TCF= rh_struct_typ;_TD0= 
# 4930
Cyc_Absyn_set_type(_TC8,_TCF);_TD1= x_var;_TD2= rh_struct_ptr_typ;_TD3= 
# 4935
Cyc_Absyn_address_exp(rh_exp,0U);_TD4= rh_struct_ptr_typ;_TD5= Cyc_Absyn_set_type(_TD3,_TD4);{struct Cyc_Absyn_Exp*_T116[1];_T116[0]= x_exp;_TD7= Cyc_Toc__push_region_e;_TD8= _tag_fat(_T116,sizeof(struct Cyc_Absyn_Exp*),1);_TD6= Cyc_Toc_fncall_exp_dl(_TD7,_TD8);}_TD9= Cyc_Absyn_void_type;_TDA= 
# 4937
Cyc_Absyn_set_type(_TD6,_TD9);_TDB= Cyc_Absyn_exp_stmt(_TDA,0U);_TDC= body;_TDD= Cyc_Toc__pop_region_e;_TDE= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_TDF= 
# 4941
Cyc_Toc_fncall_exp_dl(_TDD,_TDE);_TE0= Cyc_Absyn_void_type;_TE1= Cyc_Absyn_set_type(_TDF,_TE0);_TE2= Cyc_Absyn_exp_stmt(_TE1,0U);_TE3= 
# 4939
Cyc_Absyn_seq_stmt(_TDC,_TE2,0U);_TE4= 
# 4936
Cyc_Absyn_seq_stmt(_TDB,_TE3,0U);_TE5= 
# 4933
Cyc_Absyn_declare_stmt(_TD1,_TD2,_TD5,_TE4,0U);_TE6= 
# 4928
Cyc_Absyn_declare_stmt(_TC6,_TC7,_TD0,_TE5,0U);
# 4927
_TC5->r= _TE6->r;}}}_TL507: _TL505:
# 4948
 return;}}}}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T113;_T113.tag= 0;
# 4950
({__typeof__(_tag_fat("bad nested declaration within function",sizeof(char),39U))_T114=_tag_fat("bad nested declaration within function",sizeof(char),39U);_T113.f1= _T114;});_TE7= _T113;}{struct Cyc_Warn_String_Warn_Warg_struct _T113=_TE7;void*_T114[1];_T114[0]= & _T113;_TE8= _tag_fat(_T114,sizeof(void*),1);Cyc_Warn_impos2(_TE8);}}_LL2F:;}
# 4952
return;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T10B=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T104;_T108= _T10B->f1;_T106= _T10B->f2;_T10A= _T10B->f3;}{struct Cyc_Absyn_Stmt*body=_T108;struct Cyc_List_List*scs=_T106;void*dec_tree=_T10A;_TE9= nv;_TEA= _TE9->ctxt;{
# 4957
struct _tuple36 _T10B=Cyc_Toc_temp_var_and_exp(_TEA);struct Cyc_Absyn_Exp*_T10C;struct _tuple1*_T10D;_T10D= _T10B.f0;_T10C= _T10B.f1;{struct _tuple1*e_var=_T10D;struct Cyc_Absyn_Exp*e_exp=_T10C;_TEB= nv;_TEC= _TEB->ctxt;_TED= 
Cyc_Absyn_exn_type();{void*e_typ=Cyc_Toc_typ_to_c(_TEC,_TED);_TEE= e_exp;
# 4960
_TEE->topt= e_typ;{struct _RegionHandle _T10E=_new_region(0U,"temp");struct _RegionHandle*temp=& _T10E;_push_region(temp);
# 4962
Cyc_Toc_stmt_to_c(nv,body);_TEF= body;_TF0= Cyc_Toc__pop_handler_e;_TF1= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_TF2= 
# 4964
Cyc_Toc_fncall_exp_dl(_TF0,_TF1);_TF3= Cyc_Absyn_void_type;_TF4= Cyc_Absyn_set_type(_TF2,_TF3);_TF5= Cyc_Absyn_exp_stmt(_TF4,0U);{
# 4963
struct Cyc_Absyn_Stmt*tryandpop_stmt=
Cyc_Absyn_seq_stmt(_TEF,_TF5,0U);{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T10F=_cycalloc(sizeof(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct));_T10F->tag= 10;
_T10F->f1= e_exp;_T10F->f2= scs;_T10F->f3= dec_tree;_TF6= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T10F;}_TF7= (void*)_TF6;{struct Cyc_Absyn_Stmt*handler_stmt=Cyc_Absyn_new_stmt(_TF7,0U);
Cyc_Toc_stmt_to_c(nv,handler_stmt);_TF8= e_typ;_TF9= nv;_TFA= _TF9->ctxt;_TFB= 
Cyc_Toc_get_exn_thrown_expression(_TFA);_TFC= Cyc_Absyn_cstar_type(Cyc_Absyn_void_type,Cyc_Toc_mt_tq);_TFD= Cyc_Absyn_set_type(_TFB,_TFC);{struct Cyc_Absyn_Exp*thrown=Cyc_Toc_cast_it(_TF8,_TFD);
struct Cyc_Absyn_Stmt*handler=Cyc_Absyn_declare_stmt(e_var,e_typ,thrown,handler_stmt,0U);_TFE= s;_TFF= nv;_T100= _TFF->ctxt;_T101= tryandpop_stmt;_T102= handler;_T103= 
Cyc_Toc_outline_try(_T100,_T101,_T102);_TFE->r= _T103->r;}}}_npop_handler(0);return;_pop_region();}}}}}};}goto _TL4E5;_TL4E7:;}
# 4978
static void Cyc_Toc_fndecl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Fndecl*f,_Bool cinclude){struct Cyc_Toc_Env*_T0;struct Cyc_Absyn_Fndecl*_T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Fndecl*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_Absyn_Fndecl*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Absyn_Fndecl*_TB;struct Cyc_Absyn_FnInfo _TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Toc_TocContext*_TF;struct Cyc_Absyn_Fndecl*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple9*_T17;struct Cyc_Toc_TocContext*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple9*_T1B;struct _tuple9 _T1C;void*_T1D;struct Cyc_List_List*_T1E;_Bool _T1F;struct Cyc_Toc_TocContext*_T20;struct Cyc_Absyn_Fndecl*_T21;struct Cyc_Absyn_Stmt*_T22;struct Cyc_Toc_TocContext*_T23;struct Cyc_Hashtable_Table**_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_Hashtable_Table**_T26;struct Cyc_Hashtable_Table**_T27;struct Cyc_Hashtable_Table*_T28;struct Cyc_Absyn_Fndecl*_T29;void*_T2A;void*_T2B;struct Cyc_Absyn_Fndecl*_T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_VarargInfo*_T2E;uintptr_t _T2F;struct Cyc_Absyn_Fndecl*_T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_VarargInfo*_T32;struct _fat_ptr*_T33;struct Cyc_Absyn_Fndecl*_T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_VarargInfo*_T36;struct Cyc_Toc_TocContext*_T37;void*_T38;struct _tuple1*_T39;struct _tuple1*_T3A;struct Cyc_Absyn_Fndecl*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct Cyc_Absyn_FnInfo _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct _tuple9*_T40;struct Cyc_Absyn_Fndecl*_T41;struct Cyc_Absyn_Fndecl*_T42;struct Cyc_Core_Opt*_T43;struct Cyc_Core_Opt*_T44;void*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Vardecl*_T48;struct Cyc_Toc_TocContext*_T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Absyn_Vardecl*_T4C;void*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Toc_Env*_T4F;struct Cyc_Absyn_Fndecl*_T50;struct Cyc_Absyn_Stmt*_T51;_T0= nv;{
struct Cyc_Toc_TocContext*ctxt=_T0->ctxt;_T1= f;
_T1->i.tvars= 0;_T2= f;
_T2->i.effect= 0;_T3= f;
# 4983
_T3->i.qual_bnd= 0;_T4= f;
_T4->i.checks_clause= 0;_T5= f;
_T5->i.requires_clause= 0;_T6= f;
_T6->i.ensures_clause= 0;_T7= f;
_T7->i.throws_clause= 0;_T8= f;
_T8->i.effconstr= 0;_T9= f;_TA= ctxt;_TB= f;_TC= _TB->i;_TD= _TC.ret_type;
({__typeof__(Cyc_Toc_trans_type(_TA,_TD))_T52=Cyc_Toc_trans_type(_TA,_TD);_T9->i.ret_type= _T52;});_TE= f;_TF= ctxt;_T10= f;_T11= _T10->cached_type;_T12= 
_check_null(_T11);({__typeof__(Cyc_Toc_trans_type(_TF,_T12))_T52=Cyc_Toc_trans_type(_TF,_T12);_TE->cached_type= _T52;});{struct _RegionHandle _T52=_new_region(0U,"frgn");struct _RegionHandle*frgn=& _T52;_push_region(frgn);{
# 4992
struct Cyc_Toc_Env*_T53=Cyc_Toc_share_env(frgn,nv);struct Cyc_Toc_Env*nv=_T53;_T13= f;_T14= _T13->i;{
struct Cyc_List_List*args=_T14.args;_TL50D: if(args!=0)goto _TL50B;else{goto _TL50C;}
_TL50B: _T15= args;_T16= _T15->hd;_T17= (struct _tuple9*)_T16;_T18= ctxt;_T19= args;_T1A= _T19->hd;_T1B= (struct _tuple9*)_T1A;_T1C= *_T1B;_T1D= _T1C.f2;({__typeof__(Cyc_Toc_trans_type(_T18,_T1D))_T54=Cyc_Toc_trans_type(_T18,_T1D);(*_T17).f2= _T54;});_T1E= args;
# 4993
args= _T1E->tl;goto _TL50D;_TL50C:;}_T1F= cinclude;
# 4997
if(!_T1F)goto _TL50E;_T20= ctxt;_T21= f;_T22= _T21->body;
Cyc_Toc_trans_stmttypes(_T20,_T22);_npop_handler(0);return;_TL50E: _T23= ctxt;{struct Cyc_Hashtable_Table**_T54=_cycalloc(sizeof(struct Cyc_Hashtable_Table*));_T25= 
# 5001
_check_null(ctxt);_T26= _T25->pop_tables;_T27= _check_null(_T26);_T28= *_T27;_T29= f;_T2A= (void*)_T29;_T2B= Cyc_Hashtable_lookup(_T28,_T2A);*_T54= (struct Cyc_Hashtable_Table*)_T2B;_T24= (struct Cyc_Hashtable_Table**)_T54;}_T23->fn_pop_table= _T24;_T2C= f;_T2D= _T2C->i;_T2E= _T2D.cyc_varargs;_T2F= (uintptr_t)_T2E;
if(!_T2F)goto _TL510;_T30= f;_T31= _T30->i;_T32= _T31.cyc_varargs;_T33= _T32->name;if(_T33==0)goto _TL510;_T34= f;_T35= _T34->i;_T36= _T35.cyc_varargs;{
struct Cyc_Absyn_VarargInfo _T54=*_T36;_Bool _T55;void*_T56;struct Cyc_Absyn_Tqual _T57;struct _fat_ptr*_T58;_T58= _T54.name;_T57= _T54.tq;_T56= _T54.type;_T55= _T54.inject;{struct _fat_ptr*n=_T58;struct Cyc_Absyn_Tqual tq=_T57;void*t=_T56;_Bool i=_T55;_T37= ctxt;_T38= 
Cyc_Absyn_fatptr_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);{void*t2=Cyc_Toc_trans_type(_T37,_T38);
# 5006
struct _tuple1*x2;x2= _cycalloc(sizeof(struct _tuple1));_T39= x2;({__typeof__(Cyc_Absyn_Loc_n())_T59=Cyc_Absyn_Loc_n();_T39->f0= _T59;});_T3A= x2;_T3A->f1= n;_T3B= f;_T3C= f;_T3D= _T3C->i;_T3E= _T3D.args;{struct Cyc_List_List*_T59=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple9*_T5A=_cycalloc(sizeof(struct _tuple9));
_T5A->f0= n;_T5A->f1= tq;_T5A->f2= t2;_T40= (struct _tuple9*)_T5A;}_T59->hd= _T40;_T59->tl= 0;_T3F= (struct Cyc_List_List*)_T59;}({__typeof__(Cyc_List_append(_T3E,_T3F))_T59=Cyc_List_append(_T3E,_T3F);_T3B->i.args= _T59;});_T41= f;
_T41->i.cyc_varargs= 0;}}}goto _TL511;_TL510: _TL511: _T42= f;_T43= _T42->param_vardecls;_T44= 
# 5011
_check_null(_T43);_T45= _T44->v;{struct Cyc_List_List*arg_vds=(struct Cyc_List_List*)_T45;_TL515: if(arg_vds!=0)goto _TL513;else{goto _TL514;}
_TL513: _T46= arg_vds;_T47= _T46->hd;_T48= (struct Cyc_Absyn_Vardecl*)_T47;_T49= ctxt;_T4A= arg_vds;_T4B= _T4A->hd;_T4C= (struct Cyc_Absyn_Vardecl*)_T4B;_T4D= _T4C->type;({__typeof__(Cyc_Toc_typ_to_c(_T49,_T4D))_T54=Cyc_Toc_typ_to_c(_T49,_T4D);_T48->type= _T54;});_T4E= arg_vds;
# 5011
arg_vds= _T4E->tl;goto _TL515;_TL514:;}_T4F= 
# 5013
Cyc_Toc_clear_toplevel(frgn,nv);_T50= f;_T51= _T50->body;Cyc_Toc_stmt_to_c(_T4F,_T51);}_pop_region();}}}
# 5016
static enum Cyc_Absyn_Scope Cyc_Toc_scope_to_c(enum Cyc_Absyn_Scope s){enum Cyc_Absyn_Scope _T0;int _T1;enum Cyc_Absyn_Scope _T2;_T0= s;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Abstract:
# 5019
 return 2U;case Cyc_Absyn_ExternC:
# 5021
 return 3U;default: _T2= s;
# 5023
return _T2;};}struct _tuple54{struct Cyc_Toc_TocContext*f0;struct Cyc_Absyn_Aggrdecl*f1;};struct _tuple55{struct Cyc_Toc_TocState*f0;struct _tuple54*f1;};
# 5035
static int Cyc_Toc_aggrdecl_to_c_body(struct _RegionHandle*d,struct _tuple55*env){struct _tuple55*_T0;struct _tuple54*_T1;struct Cyc_Absyn_Aggrdecl*_T2;struct Cyc_Toc_TocState*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;struct _tuple1*_T6;void*_T7;void**_T8;struct _RegionHandle*_T9;struct _tuple21*_TA;struct Cyc_Absyn_Aggrdecl*_TB;enum Cyc_Absyn_AggrKind _TC;int _TD;struct _tuple21*_TE;struct _tuple21*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict*_T11;struct Cyc_Dict_Dict _T12;struct _tuple1*_T13;void*_T14;struct _tuple21*_T15;void*_T16;struct _tuple21**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict*_T1B;struct Cyc_Dict_Dict _T1C;struct _tuple1*_T1D;void*_T1E;struct _tuple21*_T1F;struct _RegionHandle*_T20;void*_T21;struct Cyc_Absyn_Aggrdecl*_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_Aggrdecl*_T26;struct Cyc_Absyn_Aggrdecl*_T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_Aggrdecl*_T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;_Bool _T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct Cyc_Absyn_AggrdeclImpl*_T32;struct Cyc_Absyn_AggrdeclImpl*_T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Aggrfield*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Absyn_Kind*_T39;struct Cyc_Toc_TocContext*_T3A;struct Cyc_Session_Session*_T3B;void*_T3C;struct Cyc_Absyn_Kind*_T3D;_Bool _T3E;struct Cyc_Absyn_Aggrdecl*_T3F;enum Cyc_Absyn_AggrKind _T40;int _T41;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;struct Cyc_Absyn_Aggrdecl*_T44;enum Cyc_Absyn_AggrKind _T45;int _T46;int*_T47;int _T48;struct Cyc_Absyn_ArrayInfo _T49;struct Cyc_Absyn_ArrayInfo _T4A;struct Cyc_Absyn_ArrayInfo _T4B;struct Cyc_Absyn_ArrayInfo _T4C;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T4D;struct Cyc_Absyn_Exp*_T4E;void*_T4F;struct Cyc_List_List*_T50;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T51;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T52;struct Cyc_Absyn_Exp*_T53;void*_T54;struct Cyc_Absyn_Aggrfield*_T55;struct Cyc_Absyn_Aggrfield*_T56;struct Cyc_Absyn_Aggrfield*_T57;struct Cyc_Absyn_Aggrfield*_T58;struct Cyc_Absyn_Aggrfield*_T59;struct Cyc_Toc_TocContext*_T5A;struct Cyc_Absyn_Aggrfield*_T5B;struct Cyc_Absyn_Exp*_T5C;struct Cyc_Absyn_Aggrfield*_T5D;struct Cyc_Absyn_Aggrfield*_T5E;struct Cyc_Absyn_Aggrdecl*_T5F;struct Cyc_Absyn_AggrdeclImpl*_T60;struct Cyc_Absyn_AggrdeclImpl*_T61;_Bool _T62;struct Cyc_Absyn_Aggrfield*_T63;struct Cyc_Absyn_Aggrfield*_T64;struct _fat_ptr _T65;struct Cyc_String_pa_PrintArg_struct _T66;struct Cyc_Absyn_Aggrdecl*_T67;struct _tuple1*_T68;struct _tuple1 _T69;struct _fat_ptr*_T6A;struct Cyc_String_pa_PrintArg_struct _T6B;struct _fat_ptr*_T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct _fat_ptr*_T6F;struct Cyc_Absyn_Aggrfield*_T70;struct Cyc_Absyn_Aggrfield*_T71;struct Cyc_Absyn_Aggrfield*_T72;struct Cyc_Absyn_Aggrfield*_T73;struct Cyc_Absyn_Aggrfield*_T74;struct Cyc_Absyn_Aggrfield*_T75;struct Cyc_Absyn_Aggrfield*_T76;struct Cyc_Absyn_Aggrfield*_T77;struct Cyc_Absyn_Aggrfield*_T78;struct Cyc_Absyn_Aggrfield*_T79;struct Cyc_Absyn_Aggrfield*_T7A;struct Cyc_Absyn_Aggrfield*_T7B;struct _fat_ptr*_T7C;struct Cyc_List_List*_T7D;struct Cyc_Absyn_Aggrfield*_T7E;struct Cyc_Absyn_Aggrfield*_T7F;struct _fat_ptr _T80;struct Cyc_Toc_TocContext*_T81;struct Cyc_List_List*_T82;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T83;void*_T84;struct Cyc_Toc_TocContext*_T85;struct Cyc_Absyn_Aggrfield*_T86;struct Cyc_List_List*_T87;struct Cyc_List_List*_T88;struct Cyc_Absyn_Aggrdecl*_T89;struct Cyc_Absyn_AggrdeclImpl*_T8A;_Bool _T8B;struct Cyc_Toc_TocContext*_T8C;struct Cyc_List_List*_T8D;struct Cyc_Absyn_Decl*_T8E;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8F;struct Cyc_Toc_TocContext*_T90;_T0= env;{
# 5037
struct _tuple55 _T91=*_T0;struct Cyc_Absyn_Aggrdecl*_T92;struct Cyc_Toc_TocContext*_T93;struct Cyc_Toc_TocState*_T94;_T94= _T91.f0;_T1= _T91.f1;{struct _tuple54 _T95=*_T1;_T93= _T95.f0;_T92= _T95.f1;}{struct Cyc_Toc_TocState*s=_T94;struct Cyc_Toc_TocContext*ctxt=_T93;struct Cyc_Absyn_Aggrdecl*ad=_T92;_T2= ad;{
struct _tuple1*n=_T2->name;struct Cyc_Dict_Dict*_T95;_T3= s;{struct Cyc_Toc_TocState _T96=*_T3;_T95= _T96.aggrs_so_far;}{struct Cyc_Dict_Dict*aggrs_so_far=_T95;
# 5040
_Bool seen_defn_before;_T4= aggrs_so_far;_T5= *_T4;_T6= n;_T7= (void*)_T6;_T8= Cyc_Dict_lookup_opt(_T5,_T7);{
struct _tuple21**dopt=(struct _tuple21**)_T8;
if(dopt!=0)goto _TL517;
seen_defn_before= (_Bool)0;{
struct _tuple21*v;_T9= d;v= _region_malloc(_T9,0U,sizeof(struct _tuple21));_TA= v;
_TA->f0= ad;_TB= ad;_TC= _TB->kind;_TD= (int)_TC;if(_TD!=0)goto _TL519;_TE= v;({__typeof__(Cyc_Absyn_strctq(n))_T96=Cyc_Absyn_strctq(n);_TE->f1= _T96;});goto _TL51A;_TL519: _TF= v;({__typeof__(Cyc_Absyn_unionq_type(n))_T96=Cyc_Absyn_unionq_type(n);_TF->f1= _T96;});_TL51A: _T10= aggrs_so_far;_T11= aggrs_so_far;_T12= *_T11;_T13= n;_T14= (void*)_T13;_T15= v;_T16= (void*)_T15;
({__typeof__(Cyc_Dict_insert(_T12,_T14,_T16))_T96=Cyc_Dict_insert(_T12,_T14,_T16);*_T10= _T96;});}goto _TL518;
# 5048
_TL517: _T17= dopt;{struct _tuple21*_T96=*_T17;void*_T97;struct Cyc_Absyn_Aggrdecl*_T98;{struct _tuple21 _T99=*_T96;_T98= _T99.f0;_T97= _T99.f1;}{struct Cyc_Absyn_Aggrdecl*ad2=_T98;void*t=_T97;_T18= ad2;_T19= _T18->impl;
if(_T19!=0)goto _TL51B;_T1A= aggrs_so_far;_T1B= aggrs_so_far;_T1C= *_T1B;_T1D= n;_T1E= (void*)_T1D;_T20= d;{struct _tuple21*_T99=_region_malloc(_T20,0U,sizeof(struct _tuple21));
_T99->f0= ad;_T99->f1= t;_T1F= (struct _tuple21*)_T99;}_T21= (void*)_T1F;({__typeof__(Cyc_Dict_insert(_T1C,_T1E,_T21))_T99=Cyc_Dict_insert(_T1C,_T1E,_T21);*_T1A= _T99;});
seen_defn_before= (_Bool)0;goto _TL51C;
# 5053
_TL51B: seen_defn_before= (_Bool)1;_TL51C:;}}_TL518: {
# 5055
struct Cyc_Absyn_Aggrdecl*new_ad;new_ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T22= new_ad;_T23= ad;_T22->kind= _T23->kind;_T24= new_ad;
_T24->sc= 2U;_T25= new_ad;_T26= ad;
_T25->name= _T26->name;_T27= new_ad;
_T27->tvs= 0;_T28= new_ad;
_T28->impl= 0;_T29= new_ad;
_T29->expected_mem_kind= (_Bool)0;_T2A= new_ad;_T2B= ad;
_T2A->attributes= _T2B->attributes;_T2C= ad;_T2D= _T2C->impl;
if(_T2D==0)goto _TL51D;_T2E= seen_defn_before;if(_T2E)goto _TL51D;else{goto _TL51F;}
_TL51F: _T2F= new_ad;{struct Cyc_Absyn_AggrdeclImpl*_T96=_cycalloc(sizeof(struct Cyc_Absyn_AggrdeclImpl));_T96->exist_vars= 0;
# 5065
_T96->qual_bnd= 0;
_T96->fields= 0;
_T96->tagged= (_Bool)0;
_T96->effconstr= 0;_T30= (struct Cyc_Absyn_AggrdeclImpl*)_T96;}
# 5063
_T2F->impl= _T30;{
# 5069
struct Cyc_List_List*new_fields=0;_T31= ad;_T32= _T31->impl;_T33= 
_check_null(_T32);{struct Cyc_List_List*fields=_T33->fields;_TL523: if(fields!=0)goto _TL521;else{goto _TL522;}
# 5073
_TL521: _T34= fields;_T35= _T34->hd;{struct Cyc_Absyn_Aggrfield*old_field=(struct Cyc_Absyn_Aggrfield*)_T35;_T36= old_field;{
void*old_type=_T36->type;_T37= old_field;{
struct Cyc_List_List*old_atts=_T37->attributes;_T38= & Cyc_Kinds_ak;_T39= (struct Cyc_Absyn_Kind*)_T38;_T3A= 
_check_null(ctxt);_T3B= _T3A->sess;_T3C= old_type;_T3D= Cyc_Tcutil_type_kind(_T3B,_T3C);_T3E= Cyc_Kinds_kind_leq(_T39,_T3D);if(!_T3E)goto _TL524;_T3F= ad;_T40= _T3F->kind;_T41= (int)_T40;if(_T41==0)goto _TL528;else{goto _TL527;}_TL528: _T42= fields;_T43= _T42->tl;if(_T43==0)goto _TL526;else{goto _TL527;}_TL527: _T44= ad;_T45= _T44->kind;_T46= (int)_T45;if(_T46==1)goto _TL526;else{goto _TL524;}
# 5086
_TL526:{void*_T96=Cyc_Absyn_compress(old_type);unsigned _T97;void*_T98;struct Cyc_Absyn_Tqual _T99;void*_T9A;_T47= (int*)_T96;_T48= *_T47;if(_T48!=5)goto _TL529;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T9B=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T96;_T49= _T9B->f1;_T9A= _T49.elt_type;_T4A= _T9B->f1;_T99= _T4A.tq;_T4B= _T9B->f1;_T98= _T4B.zero_term;_T4C= _T9B->f1;_T97= _T4C.zt_loc;}{void*et=_T9A;struct Cyc_Absyn_Tqual tq=_T99;void*zt=_T98;unsigned ztl=_T97;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T9B->tag= 5;
# 5090
_T9B->f1.elt_type= et;_T9B->f1.tq= tq;_T4E= Cyc_Absyn_uint_exp(0U,0U);_T4F= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4E,_T4F))_T9C=Cyc_Absyn_set_type(_T4E,_T4F);_T9B->f1.num_elts= _T9C;});_T9B->f1.zero_term= zt;_T9B->f1.zt_loc= ztl;_T4D= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T9B;}
# 5089
old_type= (void*)_T4D;goto _LL9;}_TL529:{struct Cyc_List_List*_T9B=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T9C=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T9C->tag= 7;
# 5093
_T9C->f1= 0;_T51= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T9C;}_T9B->hd= (void*)_T51;_T9B->tl= old_atts;_T50= (struct Cyc_List_List*)_T9B;}old_atts= _T50;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T9B=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T9B->tag= 5;
# 5095
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T9C=Cyc_Toc_void_star_type(ctxt);_T9B->f1.elt_type= _T9C;});_T9B->f1.tq= Cyc_Toc_mt_tq;_T53= Cyc_Absyn_uint_exp(0U,0U);_T54= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T53,_T54))_T9C=Cyc_Absyn_set_type(_T53,_T54);_T9B->f1.num_elts= _T9C;});_T9B->f1.zero_term= Cyc_Absyn_false_type;_T9B->f1.zt_loc= 0U;_T52= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T9B;}
# 5094
old_type= (void*)_T52;_LL9:;}goto _TL525;_TL524: _TL525: {
# 5098
struct Cyc_Absyn_Aggrfield*new_field;new_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T55= new_field;_T56= old_field;
_T55->name= _T56->name;_T57= new_field;
_T57->tq= Cyc_Toc_mt_tq;_T58= new_field;
({__typeof__(Cyc_Toc_trans_type(ctxt,old_type))_T96=Cyc_Toc_trans_type(ctxt,old_type);_T58->type= _T96;});_T59= new_field;_T5A= ctxt;_T5B= old_field;_T5C= _T5B->width;
({__typeof__(Cyc_Toc_width_to_c(_T5A,_T5C))_T96=Cyc_Toc_width_to_c(_T5A,_T5C);_T59->width= _T96;});_T5D= new_field;
({__typeof__(Cyc_Atts_atts2c(old_atts))_T96=Cyc_Atts_atts2c(old_atts);_T5D->attributes= _T96;});_T5E= new_field;
_T5E->requires_clause= 0;_T5F= ad;_T60= _T5F->impl;_T61= 
# 5109
_check_null(_T60);_T62= _T61->tagged;if(!_T62)goto _TL52B;_T63= new_field;{
void*T=_T63->type;_T64= new_field;{
struct _fat_ptr*f=_T64->name;{struct Cyc_String_pa_PrintArg_struct _T96;_T96.tag= 0;_T67= ad;_T68= _T67->name;_T69= *_T68;_T6A= _T69.f1;
_T96.f1= *_T6A;_T66= _T96;}{struct Cyc_String_pa_PrintArg_struct _T96=_T66;{struct Cyc_String_pa_PrintArg_struct _T97;_T97.tag= 0;_T6C= f;_T97.f1= *_T6C;_T6B= _T97;}{struct Cyc_String_pa_PrintArg_struct _T97=_T6B;void*_T98[2];_T98[0]= & _T96;_T98[1]= & _T97;_T6D= _tag_fat("_union_%s_%s",sizeof(char),13U);_T6E= _tag_fat(_T98,sizeof(void*),2);_T65= Cyc_aprintf(_T6D,_T6E);}}{struct _fat_ptr s=_T65;
struct _fat_ptr*str;str= _cycalloc(sizeof(struct _fat_ptr));_T6F= str;*_T6F= s;{
struct Cyc_Absyn_Aggrfield*value_field;value_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T70= value_field;_T70->name= Cyc_Toc_val_sp;_T71= value_field;_T71->tq= Cyc_Toc_mt_tq;_T72= value_field;_T72->type= T;_T73= value_field;_T73->width= 0;_T74= value_field;_T74->attributes= 0;_T75= value_field;_T75->requires_clause= 0;{
struct Cyc_Absyn_Aggrfield*tag_field;tag_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T76= tag_field;_T76->name= Cyc_Toc_tag_sp;_T77= tag_field;_T77->tq= Cyc_Toc_mt_tq;_T78= tag_field;_T78->type= Cyc_Absyn_sint_type;_T79= tag_field;_T79->width= 0;_T7A= tag_field;_T7A->attributes= 0;_T7B= tag_field;_T7B->requires_clause= 0;_T7C= str;{void*_T96[2];_T7E= tag_field;_T96[0]= (void*)_T7E;_T7F= value_field;_T96[1]= (void*)_T7F;_T80= _tag_fat(_T96,sizeof(void*),2);_T7D= Cyc_List_list(_T80);}{
struct Cyc_Absyn_Aggrdecl*ad2=Cyc_Toc_make_c_struct_defn(_T7C,_T7D);_T81= ctxt;{struct Cyc_List_List*_T96=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T97->tag= 5;
_T97->f1= ad2;_T83= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T97;}_T84= (void*)_T83;({__typeof__(Cyc_Absyn_new_decl(_T84,0U))_T97=Cyc_Absyn_new_decl(_T84,0U);_T96->hd= _T97;});_T85= ctxt;_T96->tl= _T85->result_decls;_T82= (struct Cyc_List_List*)_T96;}_T81->result_decls= _T82;_T86= new_field;
({__typeof__(Cyc_Absyn_strct(str))_T96=Cyc_Absyn_strct(str);_T86->type= _T96;});}}}}}}goto _TL52C;_TL52B: _TL52C:{struct Cyc_List_List*_T96=_cycalloc(sizeof(struct Cyc_List_List));
# 5120
_T96->hd= new_field;_T96->tl= new_fields;_T87= (struct Cyc_List_List*)_T96;}new_fields= _T87;}}}}_T88= fields;
# 5070
fields= _T88->tl;goto _TL523;_TL522:;}_T89= new_ad;_T8A= _T89->impl;
# 5122
({__typeof__(Cyc_List_imp_rev(new_fields))_T96=Cyc_List_imp_rev(new_fields);_T8A->fields= _T96;});}goto _TL51E;_TL51D: _TL51E: _T8B= seen_defn_before;
# 5125
if(_T8B)goto _TL52D;else{goto _TL52F;}
_TL52F: _T8C= ctxt;{struct Cyc_List_List*_T96=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Decl*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T98=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T98->tag= 5;_T98->f1= new_ad;_T8F= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T98;}_T97->r= (void*)_T8F;_T97->loc= 0U;_T8E= (struct Cyc_Absyn_Decl*)_T97;}_T96->hd= _T8E;_T90= _check_null(ctxt);_T96->tl= _T90->result_decls;_T8D= (struct Cyc_List_List*)_T96;}_T8C->result_decls= _T8D;goto _TL52E;_TL52D: _TL52E:
 return 0;}}}}}}}struct _tuple54;struct _tuple55;static int Cyc_Toc_aggrdecl_to_c_body(struct _RegionHandle*,struct _tuple55*);static void*Cyc_Toc_aggrdecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_aggrdecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple55*)a1));}static const struct _CycFn Cyc_Toc_aggrdecl_to_c_body__fn={(void(*)(void))Cyc_Toc_aggrdecl_to_c_body__entry,(void(*)(void))Cyc_Toc_aggrdecl_to_c_body};
# 5129
static void Cyc_Toc_trans_aggrdecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Toc_TocContext*_T0;struct _tuple54*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple54*_T4=_cycalloc(sizeof(struct _tuple54));
_T4->f0= ctxt;_T4->f1= ad;_T1= (struct _tuple54*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_aggrdecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}struct _tuple56{struct Cyc_Toc_TocContext*f0;struct Cyc_Absyn_Datatypedecl*f1;};struct _tuple57{struct Cyc_Toc_TocState*f0;struct _tuple56*f1;};
# 5157
static int Cyc_Toc_datatypedecl_to_c_body(struct _RegionHandle*d,struct _tuple57*env){struct _tuple57*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple56*_T2;struct Cyc_Absyn_Datatypedecl*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set*_T7;struct _tuple1*_T8;void*_T9;_Bool _TA;struct Cyc_Set_Set**_TB;struct _RegionHandle*_TC;struct Cyc_Set_Set**_TD;struct Cyc_Set_Set*_TE;struct _tuple1*_TF;void*_T10;struct Cyc_Absyn_Datatypedecl*_T11;struct Cyc_Core_Opt*_T12;struct Cyc_Core_Opt*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Datatypefield*_T17;struct Cyc_Absyn_Aggrfield*_T18;struct Cyc_Absyn_Aggrfield*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple29*_T1C;struct _tuple29 _T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_Toc_TocContext*_T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple29*_T22;struct _tuple29 _T23;void*_T24;struct Cyc_Absyn_Aggrfield*_T25;struct Cyc_Absyn_Aggrfield*_T26;struct Cyc_Absyn_Aggrfield*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_Aggrfield*_T2B;struct _fat_ptr*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Aggrdecl*_T2E;struct Cyc_Toc_TocContext*_T2F;struct Cyc_Absyn_Datatypefield*_T30;struct _tuple1*_T31;struct Cyc_Absyn_Datatypedecl*_T32;struct _tuple1*_T33;struct Cyc_Toc_TocContext*_T34;struct Cyc_List_List*_T35;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T36;void*_T37;struct Cyc_Toc_TocContext*_T38;struct Cyc_List_List*_T39;_T0= env;{
# 5159
struct _tuple57 _T3A=*_T0;struct Cyc_Absyn_Datatypedecl*_T3B;struct Cyc_Toc_TocContext*_T3C;struct Cyc_Set_Set**_T3D;_T1= _T3A.f0;{struct Cyc_Toc_TocState _T3E=*_T1;_T3D= _T3E.datatypes_so_far;}_T2= _T3A.f1;{struct _tuple56 _T3E=*_T2;_T3C= _T3E.f0;_T3B= _T3E.f1;}{struct Cyc_Set_Set**datatypes_so_far=_T3D;struct Cyc_Toc_TocContext*ctxt=_T3C;struct Cyc_Absyn_Datatypedecl*tud=_T3B;_T3= tud;{
struct _tuple1*n=_T3->name;_T4= tud;_T5= _T4->fields;
if(_T5==0)goto _TL532;else{goto _TL533;}_TL533: _T6= datatypes_so_far;_T7= *_T6;_T8= n;_T9= (void*)_T8;_TA= Cyc_Set_member(_T7,_T9);if(_TA)goto _TL532;else{goto _TL530;}
_TL532: return 0;_TL530: _TB= datatypes_so_far;_TC= d;_TD= datatypes_so_far;_TE= *_TD;_TF= n;_T10= (void*)_TF;
({__typeof__(Cyc_Set_rinsert(_TC,_TE,_T10))_T3E=Cyc_Set_rinsert(_TC,_TE,_T10);*_TB= _T3E;});_T11= tud;_T12= _T11->fields;_T13= 
_check_null(_T12);_T14= _T13->v;{struct Cyc_List_List*fields=(struct Cyc_List_List*)_T14;_TL537: if(fields!=0)goto _TL535;else{goto _TL536;}
_TL535: _T15= fields;_T16= _T15->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T16;
# 5167
struct Cyc_List_List*fs=0;
int i=1;_T17= f;{
struct Cyc_List_List*ts=_T17->typs;_TL53B: if(ts!=0)goto _TL539;else{goto _TL53A;}
_TL539:{struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T18= f;({__typeof__(Cyc_Absyn_fieldname(i))_T3E=Cyc_Absyn_fieldname(i);_T18->name= _T3E;});_T19= f;_T1A= ts;_T1B= _T1A->hd;_T1C= (struct _tuple29*)_T1B;_T1D= *_T1C;_T19->tq= _T1D.f0;_T1E= f;_T1F= ctxt;_T20= ts;_T21= _T20->hd;_T22= (struct _tuple29*)_T21;_T23= *_T22;_T24= _T23.f1;({__typeof__(Cyc_Toc_trans_type(_T1F,_T24))_T3E=Cyc_Toc_trans_type(_T1F,_T24);_T1E->type= _T3E;});_T25= f;_T25->width= 0;_T26= f;_T26->attributes= 0;_T27= f;_T27->requires_clause= 0;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));
_T3E->hd= f;_T3E->tl= fs;_T28= (struct Cyc_List_List*)_T3E;}fs= _T28;}_T29= ts;
# 5169
ts= _T29->tl;i= i + 1;goto _TL53B;_TL53A:;}{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T3F=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 5173
_T3F->name= Cyc_Toc_tag_sp;_T3F->tq= Cyc_Toc_mt_tq;_T3F->type= Cyc_Absyn_sint_type;_T3F->width= 0;_T3F->attributes= 0;_T3F->requires_clause= 0;_T2B= (struct Cyc_Absyn_Aggrfield*)_T3F;}_T3E->hd= _T2B;({__typeof__(Cyc_List_imp_rev(fs))_T3F=Cyc_List_imp_rev(fs);_T3E->tl= _T3F;});_T2A= (struct Cyc_List_List*)_T3E;}fs= _T2A;{struct _fat_ptr*_T3E=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("",sizeof(char),1U))_T3F=_tag_fat("",sizeof(char),1U);*_T3E= _T3F;});_T2C= (struct _fat_ptr*)_T3E;}_T2D= fs;{struct Cyc_Absyn_Aggrdecl*ad=Cyc_Toc_make_c_struct_defn(_T2C,_T2D);_T2E= ad;_T2F= ctxt;_T30= f;_T31= _T30->name;_T32= tud;_T33= _T32->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T2F,_T31,_T33))_T3E=Cyc_Toc_collapse_qvars(_T2F,_T31,_T33);_T2E->name= _T3E;});_T34= ctxt;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3F=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T3F->tag= 5;
_T3F->f1= ad;_T36= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T3F;}_T37= (void*)_T36;({__typeof__(Cyc_Absyn_new_decl(_T37,0U))_T3F=Cyc_Absyn_new_decl(_T37,0U);_T3E->hd= _T3F;});_T38= ctxt;_T3E->tl= _T38->result_decls;_T35= (struct Cyc_List_List*)_T3E;}_T34->result_decls= _T35;}}_T39= fields;
# 5164
fields= _T39->tl;goto _TL537;_TL536:;}
# 5178
return 0;}}}}struct _tuple56;struct _tuple57;static int Cyc_Toc_datatypedecl_to_c_body(struct _RegionHandle*,struct _tuple57*);static void*Cyc_Toc_datatypedecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_datatypedecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple57*)a1));}static const struct _CycFn Cyc_Toc_datatypedecl_to_c_body__fn={(void(*)(void))Cyc_Toc_datatypedecl_to_c_body__entry,(void(*)(void))Cyc_Toc_datatypedecl_to_c_body};
# 5181
static void Cyc_Toc_trans_datatypedecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Datatypedecl*tud){struct Cyc_Toc_TocContext*_T0;struct _tuple56*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple56*_T4=_cycalloc(sizeof(struct _tuple56));_T4->f0= ctxt;_T4->f1= tud;_T1= (struct _tuple56*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_datatypedecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}
# 5199
static int Cyc_Toc_xdatatypedecl_to_c_body(struct _RegionHandle*d,struct _tuple57*env){struct _tuple57*_T0;struct _tuple56*_T1;struct Cyc_Absyn_Datatypedecl*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Toc_TocState*_T4;struct Cyc_Absyn_Datatypedecl*_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Datatypefield*_TB;struct _tuple1*_TC;struct _tuple1 _TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;size_t _T10;unsigned _T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_Dict_Dict*_T14;struct Cyc_Dict_Dict _T15;struct Cyc_Absyn_Datatypefield*_T16;struct _tuple1*_T17;void*_T18;_Bool _T19;struct Cyc_Absyn_Datatypefield*_T1A;enum Cyc_Absyn_Scope _T1B;int _T1C;struct _fat_ptr*_T1D;struct _fat_ptr _T1E;struct Cyc_Absyn_Datatypefield*_T1F;struct _tuple1*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_Absyn_Datatypefield*_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T27;void*_T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_Dict_Dict*_T2A;struct Cyc_Dict_Dict*_T2B;struct Cyc_Dict_Dict _T2C;struct Cyc_Absyn_Datatypefield*_T2D;struct _tuple1*_T2E;void*_T2F;struct Cyc_Absyn_Datatypefield*_T30;enum Cyc_Absyn_Scope _T31;int _T32;int _T33;_Bool _T34;intptr_t _T35;void*_T36;struct Cyc_Absyn_Datatypefield*_T37;struct Cyc_Absyn_Aggrfield*_T38;struct Cyc_Absyn_Aggrfield*_T39;struct Cyc_List_List*_T3A;void*_T3B;struct _tuple29*_T3C;struct _tuple29 _T3D;struct Cyc_Absyn_Aggrfield*_T3E;struct Cyc_Toc_TocContext*_T3F;struct Cyc_List_List*_T40;void*_T41;struct _tuple29*_T42;struct _tuple29 _T43;void*_T44;struct Cyc_Absyn_Aggrfield*_T45;struct Cyc_Absyn_Aggrfield*_T46;struct Cyc_Absyn_Aggrfield*_T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_Aggrfield*_T4B;struct _fat_ptr*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Aggrdecl*_T4E;struct Cyc_Toc_TocContext*_T4F;struct Cyc_Absyn_Datatypefield*_T50;struct _tuple1*_T51;struct Cyc_Absyn_Datatypedecl*_T52;struct _tuple1*_T53;struct Cyc_Toc_TocContext*_T54;struct Cyc_List_List*_T55;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T56;void*_T57;struct Cyc_Toc_TocContext*_T58;struct Cyc_Dict_Dict*_T59;struct Cyc_Dict_Dict _T5A;struct Cyc_Absyn_Datatypefield*_T5B;struct _tuple1*_T5C;void*_T5D;void*_T5E;intptr_t _T5F;_Bool _T60;struct Cyc_Absyn_Datatypefield*_T61;enum Cyc_Absyn_Scope _T62;int _T63;struct _fat_ptr*_T64;struct _fat_ptr _T65;struct Cyc_Absyn_Datatypefield*_T66;struct _tuple1*_T67;void*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Vardecl*_T6A;struct Cyc_Absyn_Datatypefield*_T6B;struct Cyc_Toc_TocContext*_T6C;struct Cyc_List_List*_T6D;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T6E;void*_T6F;struct Cyc_Toc_TocContext*_T70;struct Cyc_Dict_Dict*_T71;struct Cyc_Dict_Dict*_T72;struct Cyc_Dict_Dict _T73;struct Cyc_Absyn_Datatypefield*_T74;struct _tuple1*_T75;void*_T76;_Bool _T77;intptr_t _T78;void*_T79;struct Cyc_List_List*_T7A;_T0= env;{
# 5201
struct _tuple57 _T7B=*_T0;struct Cyc_Absyn_Datatypedecl*_T7C;struct Cyc_Toc_TocContext*_T7D;struct Cyc_Toc_TocState*_T7E;_T7E= _T7B.f0;_T1= _T7B.f1;{struct _tuple56 _T7F=*_T1;_T7D= _T7F.f0;_T7C= _T7F.f1;}{struct Cyc_Toc_TocState*s=_T7E;struct Cyc_Toc_TocContext*ctxt=_T7D;struct Cyc_Absyn_Datatypedecl*xd=_T7C;_T2= xd;_T3= _T2->fields;
if(_T3!=0)goto _TL53C;
return 0;_TL53C: _T4= s;{
struct Cyc_Toc_TocState _T7F=*_T4;struct Cyc_Dict_Dict*_T80;_T80= _T7F.xdatatypes_so_far;{struct Cyc_Dict_Dict*xdatatypes_so_far=_T80;_T5= xd;{
struct _tuple1*n=_T5->name;_T6= xd;_T7= _T6->fields;_T8= _T7->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T8;_TL541: if(fs!=0)goto _TL53F;else{goto _TL540;}
_TL53F: _T9= fs;_TA= _T9->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_TA;_TB= f;_TC= _TB->name;_TD= *_TC;{
struct _fat_ptr*fn=_TD.f1;_TE= fn;_TF= *_TE;_T10= 
_get_fat_size(_TF,sizeof(char));_T11= (unsigned)_T10;_T12= Cyc_Absyn_uint_exp(_T11,0U);_T13= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*sz_exp=Cyc_Absyn_set_type(_T12,_T13);
void*tag_typ=Cyc_Absyn_array_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq,sz_exp,Cyc_Absyn_false_type,0U);_T14= xdatatypes_so_far;_T15= *_T14;_T16= f;_T17= _T16->name;_T18= (void*)_T17;_T19= 
Cyc_Dict_member(_T15,_T18);if(_T19)goto _TL542;else{goto _TL544;}
_TL544:{struct Cyc_Absyn_Exp*initopt=0;_T1A= f;_T1B= _T1A->sc;_T1C= (int)_T1B;
if(_T1C==3)goto _TL545;_T1D= fn;_T1E= *_T1D;
initopt= Cyc_Absyn_string_exp(_T1E,0U);goto _TL546;_TL545: _TL546: _T1F= f;_T20= _T1F->name;_T21= tag_typ;_T22= initopt;{
struct Cyc_Absyn_Vardecl*tag_decl=Cyc_Absyn_new_vardecl(0U,_T20,_T21,_T22,0);_T23= tag_decl;_T24= f;
_T23->sc= _T24->sc;_T25= ctxt;{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T82=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T82->tag= 0;
_T82->f1= tag_decl;_T27= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T82;}_T28= (void*)_T27;({__typeof__(Cyc_Absyn_new_decl(_T28,0U))_T82=Cyc_Absyn_new_decl(_T28,0U);_T81->hd= _T82;});_T29= _check_null(ctxt);_T81->tl= _T29->result_decls;_T26= (struct Cyc_List_List*)_T81;}_T25->result_decls= _T26;_T2A= xdatatypes_so_far;_T2B= xdatatypes_so_far;_T2C= *_T2B;_T2D= f;_T2E= _T2D->name;_T2F= (void*)_T2E;_T30= f;_T31= _T30->sc;_T32= (int)_T31;_T33= _T32!=3;_T34= (_Bool)_T33;_T35= (intptr_t)_T34;_T36= (void*)_T35;
({__typeof__(Cyc_Dict_insert(_T2C,_T2F,_T36))_T81=Cyc_Dict_insert(_T2C,_T2F,_T36);*_T2A= _T81;});{
struct Cyc_List_List*fields=0;
int i=1;_T37= f;{
struct Cyc_List_List*tqts=_T37->typs;_TL54A: if(tqts!=0)goto _TL548;else{goto _TL549;}
_TL548:{struct _fat_ptr*field_n=Cyc_Absyn_fieldname(i);
struct Cyc_Absyn_Aggrfield*newf;newf= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T38= newf;_T38->name= field_n;_T39= newf;_T3A= tqts;_T3B= _T3A->hd;_T3C= (struct _tuple29*)_T3B;_T3D= *_T3C;_T39->tq= _T3D.f0;_T3E= newf;_T3F= ctxt;_T40= tqts;_T41= _T40->hd;_T42= (struct _tuple29*)_T41;_T43= *_T42;_T44= _T43.f1;({__typeof__(Cyc_Toc_trans_type(_T3F,_T44))_T81=Cyc_Toc_trans_type(_T3F,_T44);_T3E->type= _T81;});_T45= newf;
_T45->width= 0;_T46= newf;_T46->attributes= 0;_T47= newf;_T47->requires_clause= 0;{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));
_T81->hd= newf;_T81->tl= fields;_T48= (struct Cyc_List_List*)_T81;}fields= _T48;}_T49= tqts;
# 5221
tqts= _T49->tl;i= i + 1;goto _TL54A;_TL549:;}{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T82=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 5228
_T82->name= Cyc_Toc_tag_sp;_T82->tq= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq))_T83=Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T82->type= _T83;});_T82->width= 0;_T82->attributes= 0;_T82->requires_clause= 0;_T4B= (struct Cyc_Absyn_Aggrfield*)_T82;}_T81->hd= _T4B;
({__typeof__(Cyc_List_imp_rev(fields))_T82=Cyc_List_imp_rev(fields);_T81->tl= _T82;});_T4A= (struct Cyc_List_List*)_T81;}
# 5227
fields= _T4A;{struct _fat_ptr*_T81=_cycalloc(sizeof(struct _fat_ptr));
# 5230
({__typeof__(_tag_fat("",sizeof(char),1U))_T82=_tag_fat("",sizeof(char),1U);*_T81= _T82;});_T4C= (struct _fat_ptr*)_T81;}_T4D= fields;{struct Cyc_Absyn_Aggrdecl*strct_decl=Cyc_Toc_make_c_struct_defn(_T4C,_T4D);_T4E= strct_decl;_T4F= ctxt;_T50= f;_T51= _T50->name;_T52= xd;_T53= _T52->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T4F,_T51,_T53))_T81=Cyc_Toc_collapse_qvars(_T4F,_T51,_T53);_T4E->name= _T81;});_T54= ctxt;{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T82=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T82->tag= 5;
_T82->f1= strct_decl;_T56= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T82;}_T57= (void*)_T56;({__typeof__(Cyc_Absyn_new_decl(_T57,0U))_T82=Cyc_Absyn_new_decl(_T57,0U);_T81->hd= _T82;});_T58= ctxt;_T81->tl= _T58->result_decls;_T55= (struct Cyc_List_List*)_T81;}_T54->result_decls= _T55;}}}}goto _TL543;
_TL542: _T59= xdatatypes_so_far;_T5A= *_T59;_T5B= f;_T5C= _T5B->name;_T5D= (void*)_T5C;_T5E= Cyc_Dict_lookup(_T5A,_T5D);_T5F= (intptr_t)_T5E;_T60= (_Bool)_T5F;if(_T60)goto _TL54B;else{goto _TL54D;}_TL54D: _T61= f;_T62= _T61->sc;_T63= (int)_T62;if(_T63==3)goto _TL54B;_T64= fn;_T65= *_T64;{
struct Cyc_Absyn_Exp*initopt=Cyc_Absyn_string_exp(_T65,0U);_T66= f;_T67= _T66->name;_T68= tag_typ;_T69= initopt;{
struct Cyc_Absyn_Vardecl*tag_decl=Cyc_Absyn_new_vardecl(0U,_T67,_T68,_T69,0);_T6A= tag_decl;_T6B= f;
_T6A->sc= _T6B->sc;_T6C= ctxt;{struct Cyc_List_List*_T81=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T82=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T82->tag= 0;
_T82->f1= tag_decl;_T6E= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T82;}_T6F= (void*)_T6E;({__typeof__(Cyc_Absyn_new_decl(_T6F,0U))_T82=Cyc_Absyn_new_decl(_T6F,0U);_T81->hd= _T82;});_T70= _check_null(ctxt);_T81->tl= _T70->result_decls;_T6D= (struct Cyc_List_List*)_T81;}_T6C->result_decls= _T6D;_T71= xdatatypes_so_far;_T72= xdatatypes_so_far;_T73= *_T72;_T74= f;_T75= _T74->name;_T76= (void*)_T75;_T77= (_Bool)1;_T78= (intptr_t)_T77;_T79= (void*)_T78;
({__typeof__(Cyc_Dict_insert(_T73,_T76,_T79))_T81=Cyc_Dict_insert(_T73,_T76,_T79);*_T71= _T81;});}}goto _TL54C;_TL54B: _TL54C: _TL543:;}}}_T7A= fs;
# 5206
fs= _T7A->tl;goto _TL541;_TL540:;}
# 5241
return 0;}}}}}}static int Cyc_Toc_xdatatypedecl_to_c_body(struct _RegionHandle*,struct _tuple57*);static void*Cyc_Toc_xdatatypedecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_xdatatypedecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple57*)a1));}static const struct _CycFn Cyc_Toc_xdatatypedecl_to_c_body__fn={(void(*)(void))Cyc_Toc_xdatatypedecl_to_c_body__entry,(void(*)(void))Cyc_Toc_xdatatypedecl_to_c_body};
# 5244
static void Cyc_Toc_trans_xdatatypedecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Datatypedecl*xd){struct Cyc_Toc_TocContext*_T0;struct _tuple56*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple56*_T4=_cycalloc(sizeof(struct _tuple56));_T4->f0= ctxt;_T4->f1= xd;_T1= (struct _tuple56*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_xdatatypedecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}
# 5246
static void Cyc_Toc_trans_enumdecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_Absyn_Enumdecl*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Absyn_Enumdecl*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;_T0= ed;
_T0->sc= 2U;_T1= ed;_T2= _T1->fields;
if(_T2==0)goto _TL54E;_T3= ed;_T4= _T3->fields;_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;
Cyc_Toc_enumfields_to_c(_T6);goto _TL54F;_TL54E: _TL54F:;}
# 5252
static void Cyc_Toc_local_decl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Toc_Env*_T2;struct Cyc_Toc_TocContext*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;struct Cyc_Toc_Env*_T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Session_Session*_TB;void*_TC;_Bool _TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Absyn_Vardecl*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_Absyn_Vardecl*_T12;enum Cyc_Absyn_Scope _T13;int _T14;int*_T15;int _T16;struct Cyc_Absyn_ArrayInfo _T17;struct Cyc_Absyn_ArrayInfo _T18;struct Cyc_Absyn_ArrayInfo _T19;struct Cyc_Toc_Env*_T1A;struct Cyc_Toc_TocContext*_T1B;struct Cyc_Toc_TocContext*_T1C;struct Cyc_Session_Session*_T1D;_Bool _T1E;void*_T1F;_Bool _T20;struct Cyc_Warn_String_Warn_Warg_struct _T21;struct _fat_ptr _T22;struct Cyc_Absyn_Vardecl*_T23;struct _tuple1*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_Toc_Env*_T26;struct Cyc_Toc_TocContext*_T27;void*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Exp*_T2B;int _T2C;struct Cyc_Absyn_Exp*_T2D;void*_T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;void*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;struct Cyc_Absyn_Stmt*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Stmt*_T37;struct Cyc_Absyn_Stmt*_T38;void*_T39;struct Cyc_Absyn_Stmt*_T3A;_T0= vd;{
void*old_typ=_T0->type;_T1= vd;_T2= nv;_T3= _T2->ctxt;_T4= old_typ;
({__typeof__(Cyc_Toc_typ_to_c(_T3,_T4))_T3B=Cyc_Toc_typ_to_c(_T3,_T4);_T1->type= _T3B;});_T5= vd;_T6= _T5->sc;_T7= (int)_T6;
# 5256
if(_T7!=5)goto _TL550;_T8= nv;_T9= _T8->ctxt;_TA= _check_null(_T9);_TB= _TA->sess;_TC= old_typ;_TD= Cyc_Tcutil_is_fat_pointer_type(_TB,_TC);if(!_TD)goto _TL550;_TE= vd;
_TE->sc= 2U;goto _TL551;_TL550: _TL551:
 Cyc_Toc_stmt_to_c(nv,s);_TF= vd;_T10= _TF->initializer;
if(_T10==0)goto _TL552;_T11= vd;{
struct Cyc_Absyn_Exp*init=_T11->initializer;_T12= vd;_T13= _T12->sc;_T14= (int)_T13;
if(_T14!=0)goto _TL554;{struct _RegionHandle _T3B=_new_region(0U,"temp");struct _RegionHandle*temp=& _T3B;_push_region(temp);{
# 5266
struct Cyc_Toc_Env*nv2=Cyc_Toc_set_toplevel(temp,nv);
Cyc_Toc_exp_to_c(nv2,init);}_pop_region();}goto _TL555;
# 5270
_TL554: Cyc_Toc_exp_to_c(nv,init);_TL555:;}goto _TL553;
# 5273
_TL552:{void*_T3B=Cyc_Absyn_compress(old_typ);void*_T3C;struct Cyc_Absyn_Exp*_T3D;void*_T3E;_T15= (int*)_T3B;_T16= *_T15;if(_T16!=5)goto _TL556;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3B;_T17= _T3F->f1;_T3E= _T17.elt_type;_T18= _T3F->f1;_T3D= _T18.num_elts;_T19= _T3F->f1;_T3C= _T19.zero_term;}{void*et=_T3E;struct Cyc_Absyn_Exp*num_elts_opt=_T3D;void*zt=_T3C;_T1A= nv;_T1B= _T1A->ctxt;_T1C= 
# 5275
_check_null(_T1B);_T1D= _T1C->sess;_T1E= (_Bool)0;_T1F= zt;_T20= Cyc_Tcutil_force_type2bool(_T1D,_T1E,_T1F);if(!_T20)goto _TL558;
if(num_elts_opt!=0)goto _TL55A;{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
({__typeof__(_tag_fat("can't initialize zero-terminated array -- size unknown",sizeof(char),55U))_T40=_tag_fat("can't initialize zero-terminated array -- size unknown",sizeof(char),55U);_T3F.f1= _T40;});_T21= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T21;void*_T40[1];_T40[0]= & _T3F;_T22= _tag_fat(_T40,sizeof(void*),1);Cyc_Toc_toc_impos(_T22);}goto _TL55B;_TL55A: _TL55B: _T23= vd;_T24= _T23->name;_T25= 
# 5279
Cyc_Absyn_var_exp(_T24,0U);_T26= nv;_T27= _T26->ctxt;_T28= old_typ;_T29= Cyc_Toc_typ_to_c_array(_T27,_T28);_T2A= Cyc_Absyn_set_type(_T25,_T29);_T2B= num_elts_opt;_T2C= - 1;_T2D= 
Cyc_Absyn_signed_int_exp(_T2C,0U);_T2E= Cyc_Absyn_sint_type;_T2F= Cyc_Absyn_set_type(_T2D,_T2E);_T30= Cyc_Absyn_add_exp(_T2B,_T2F,0U);_T31= Cyc_Absyn_sint_type;_T32= Cyc_Absyn_set_type(_T30,_T31);{
# 5278
struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_subscript_exp(_T2A,_T32,0U);_T33= 
# 5283
Cyc_Absyn_signed_int_exp(0,0U);_T34= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*rhs=Cyc_Absyn_set_type(_T33,_T34);_T35= s;_T36= 
Cyc_Absyn_assign_exp(lhs,rhs,0U);_T37= Cyc_Absyn_exp_stmt(_T36,0U);_T38= s;_T39= _T38->r;_T3A= Cyc_Absyn_new_stmt(_T39,0U);({__typeof__(Cyc_Toc_seq_stmt_r(_T37,_T3A))_T3F=Cyc_Toc_seq_stmt_r(_T37,_T3A);_T35->r= _T3F;});}}goto _TL559;_TL558: _TL559: goto _LL0;}_TL556: goto _LL0;_LL0:;}_TL553:;}}
# 5294
static void*Cyc_Toc_rewrite_decision(void*d,struct Cyc_Absyn_Stmt*success){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Tcpat_Rhs*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T9;void**_TA;void**_TB;void**_TC;void*_TD;struct Cyc_Absyn_Stmt*_TE;struct Cyc_List_List*_TF;void*_T10;void**_T11;void**_T12;void**_T13;void*_T14;struct Cyc_Absyn_Stmt*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= d;
# 5297
return _T3;case 1: _T4= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T1B=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T4;_T1A= _T1B->f1;}{struct Cyc_Tcpat_Rhs*rhs=_T1A;_T5= rhs;
# 5299
_T5->rhs= success;_T6= d;
return _T6;}default: _T7= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T1B=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T7;_T19= _T1B->f1;_T18= _T1B->f2;_T8= d;_T9= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T8;_TA= & _T9->f3;_T1A= (void**)_TA;}{struct Cyc_List_List*path=_T19;struct Cyc_List_List*sws=_T18;void**d2=(void**)_T1A;_TB= d2;_TC= d2;_TD= *_TC;_TE= success;
# 5302
({__typeof__(Cyc_Toc_rewrite_decision(_TD,_TE))_T1B=Cyc_Toc_rewrite_decision(_TD,_TE);*_TB= _T1B;});
_TL560: if(sws!=0)goto _TL55E;else{goto _TL55F;}
_TL55E: _TF= sws;_T10= _TF->hd;{struct _tuple15*_T1B=(struct _tuple15*)_T10;void*_T1C;{struct _tuple15 _T1D=*_T1B;_T11= & _T1B->f1;_T1C= (void**)_T11;}{void**d2=(void**)_T1C;_T12= d2;_T13= d2;_T14= *_T13;_T15= success;
({__typeof__(Cyc_Toc_rewrite_decision(_T14,_T15))_T1D=Cyc_Toc_rewrite_decision(_T14,_T15);*_T12= _T1D;});}}_T16= sws;
# 5303
sws= _T16->tl;goto _TL560;_TL55F: _T17= d;
# 5307
return _T17;}};}
# 5318
static struct Cyc_Absyn_Stmt*Cyc_Toc_letdecl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Pat*p,void*dopt,void*t,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;int _T4;struct Cyc_Toc_Env*_T5;struct Cyc_Toc_TocContext*_T6;struct _tuple1*_T7;struct Cyc_Toc_Env*_T8;struct Cyc_Toc_TocContext*_T9;void*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Vardecl*_T10;void*_T11;struct Cyc_Toc_Env*_T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Absyn_Switch_clause*_T14;struct Cyc_Absyn_Switch_clause*_T15;struct Cyc_Absyn_Switch_clause*_T16;struct Cyc_Absyn_Switch_clause*_T17;struct Cyc_Absyn_Switch_clause*_T18;struct _RegionHandle*_T19;const struct _CycFn*_T1A;struct _tuple46*_T1B;struct Cyc_Toc_Env*_T1C;void*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Switch_clause*_T1F;struct _RegionHandle*_T20;struct _fat_ptr _T21;struct Cyc_Toc_Env*_T22;struct Cyc_Toc_TocContext*_T23;struct _RegionHandle*_T24;struct Cyc_Toc_Env*_T25;struct Cyc_List_List**_T26;struct Cyc_List_List**_T27;void*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct _fat_ptr _T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_List_List*_T2F;struct Cyc_List_List*_T30;void*_T31;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T32;void*_T33;struct Cyc_Absyn_Decl*_T34;struct Cyc_Absyn_Stmt*_T35;struct Cyc_List_List*_T36;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T37;void*_T38;struct Cyc_Absyn_Decl*_T39;struct Cyc_Absyn_Stmt*_T3A;struct _RegionHandle _T3B=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T3B;_push_region(rgn);{
# 5321
struct Cyc_Toc_Env*_T3C=Cyc_Toc_share_env(rgn,nv);struct Cyc_Toc_Env*nv=_T3C;_T0= e;_T1= _T0->topt;{
void*t=_check_null(_T1);
Cyc_Toc_exp_to_c(nv,e);{
# 5325
struct Cyc_Absyn_Vardecl*v=0;
struct Cyc_Absyn_Exp*vexp=e;_T2= e;{
void*_T3D=_T2->r;void*_T3E;_T3= (int*)_T3D;_T4= *_T3;if(_T4!=1)goto _TL561;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3F=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3D;_T3E= _T3F->f1;}{void*b=_T3E;goto _LL0;}_TL561: _T5= nv;_T6= _T5->ctxt;{
# 5331
struct _tuple1*x=Cyc_Toc_temp_var(_T6);_T7= x;_T8= nv;_T9= _T8->ctxt;_TA= t;_TB= 
Cyc_Toc_typ_to_c(_T9,_TA);_TC= e;v= Cyc_Absyn_new_vardecl(0U,_T7,_TB,_TC,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T3F=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T3F->tag= 4;
_T3F->f1= v;_TD= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3F;}_TE= (void*)_TD;_TF= Cyc_Absyn_varb_exp(_TE,0U);_T10= v;_T11= _T10->type;vexp= Cyc_Absyn_set_type(_TF,_T11);goto _LL0;}_LL0:;}{
# 5336
struct Cyc_Absyn_Exp*path=Cyc_Toc_deep_copy(vexp);_T12= nv;_T13= _T12->ctxt;{
struct _fat_ptr*end_l=Cyc_Toc_fresh_label(_T13);
# 5341
struct Cyc_Absyn_Stmt*succ_stmt=s;
if(dopt==0)goto _TL563;
# 5345
dopt= Cyc_Toc_rewrite_decision(dopt,succ_stmt);goto _TL564;_TL563: _TL564: {
# 5347
struct Cyc_Absyn_Switch_clause*c1;c1= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T14= c1;_T14->pattern= p;_T15= c1;_T15->pat_vars= 0;_T16= c1;_T16->where_clause= 0;_T17= c1;_T17->body= succ_stmt;_T18= c1;_T18->loc= 0U;_T19= rgn;_T1A= & Cyc_Toc_gen_labels__fn;{struct _tuple46*_T3D=_cycalloc(sizeof(struct _tuple46));_T1C= nv;
_T3D->f0= _T1C->ctxt;_T3D->f1= rgn;_T1B= (struct _tuple46*)_T3D;}_T1D= (void*)_T1B;{void*_T3D[1];_T1F= c1;_T3D[0]= (void*)_T1F;_T20= rgn;_T21= _tag_fat(_T3D,sizeof(void*),1);_T1E= Cyc_List_rlist(_T20,_T21);}{struct Cyc_List_List*lscs=Cyc_List_rmap_c(_T19,_T1A,_T1D,_T1E);
# 5352
struct Cyc_List_List*mydecls=0;
struct Cyc_List_List*mybodies=0;_T22= nv;_T23= _T22->ctxt;_T24= rgn;_T25= nv;_T26= & mydecls;_T27= & mybodies;_T28= dopt;_T29= lscs;_T2A= vexp;{
# 5359
struct Cyc_Absyn_Stmt*test_tree=
Cyc_Toc_compile_decision_tree(_T23,_T24,_T25,_T26,_T27,_T28,_T29,_T2A);_TL568:
# 5363
 if(1)goto _TL566;else{goto _TL567;}
_TL566: if(mybodies!=0)goto _TL569;{struct Cyc_Warn_String_Warn_Warg_struct _T3D;_T3D.tag= 0;
({__typeof__(_tag_fat("letdecl_to_c: couldn't find env!",sizeof(char),33U))_T3E=_tag_fat("letdecl_to_c: couldn't find env!",sizeof(char),33U);_T3D.f1= _T3E;});_T2B= _T3D;}{struct Cyc_Warn_String_Warn_Warg_struct _T3D=_T2B;void*_T3E[1];_T3E[0]= & _T3D;_T2C= _tag_fat(_T3E,sizeof(void*),1);Cyc_Toc_toc_impos(_T2C);}goto _TL56A;_TL569: _TL56A: _T2D= mybodies;_T2E= _T2D->hd;{
struct _tuple51*_T3D=(struct _tuple51*)_T2E;struct Cyc_Absyn_Stmt*_T3E;struct Cyc_Toc_Env*_T3F;{struct _tuple51 _T40=*_T3D;_T3F= _T40.f0;_T3E= _T40.f2;}{struct Cyc_Toc_Env*env=_T3F;struct Cyc_Absyn_Stmt*st=_T3E;
if(st!=succ_stmt)goto _TL56B;
Cyc_Toc_stmt_to_c(env,s);goto _TL567;_TL56B:;}}_T2F= mybodies;
# 5363
mybodies= _T2F->tl;goto _TL568;_TL567: {
# 5373
struct Cyc_Absyn_Stmt*res=test_tree;
# 5375
_TL570: if(mydecls!=0)goto _TL56E;else{goto _TL56F;}
_TL56E: _T30= mydecls;_T31= _T30->hd;{struct _tuple49*_T3D=(struct _tuple49*)_T31;struct Cyc_Absyn_Vardecl*_T3E;{struct _tuple49 _T3F=*_T3D;_T3E= _T3F.f1;}{struct Cyc_Absyn_Vardecl*vd=_T3E;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3F=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T3F->tag= 0;
_T3F->f1= vd;_T32= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T3F;}_T33= (void*)_T32;_T34= Cyc_Absyn_new_decl(_T33,0U);_T35= res;res= Cyc_Absyn_decl_stmt(_T34,_T35,0U);}}_T36= 
# 5375
_check_null(mydecls);mydecls= _T36->tl;goto _TL570;_TL56F:
# 5379
 if(v==0)goto _TL571;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3D=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T3D->tag= 0;
_T3D->f1= v;_T37= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T3D;}_T38= (void*)_T37;_T39= Cyc_Absyn_new_decl(_T38,0U);_T3A= res;res= Cyc_Absyn_decl_stmt(_T39,_T3A,0U);goto _TL572;_TL571: _TL572: {struct Cyc_Absyn_Stmt*_T3D=res;_npop_handler(0);return _T3D;}}}}}}}}}}_pop_region();}
# 5386
static _Bool Cyc_Toc_types_to_c_f1(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple9*_T3;struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T4;struct _tuple9*_T5;void**_T6;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T7;void**_T8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9;void**_TA;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_TB;void**_TC;void**_TD;struct Cyc_Toc_TocContext*_TE;void**_TF;void*_T10;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T11;struct Cyc_Absyn_MallocInfo*_T12;struct Cyc_Absyn_MallocInfo*_T13;void**_T14;struct Cyc_Absyn_MallocInfo*_T15;void**_T16;struct Cyc_Toc_TocContext*_T17;struct Cyc_Absyn_MallocInfo*_T18;void**_T19;void*_T1A;_Bool _T1B;_T0= e;{
void*_T1C=_T0->r;void*_T1D;_T1= (int*)_T1C;_T2= *_T1;switch(_T2){case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1C;_T3= _T1E->f1;{struct _tuple9 _T1F=*_T3;_T4= (struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1C;_T5= _T4->f1;_T6= & _T5->f2;_T1D= (void**)_T6;}}{void**t=_T1D;_T1D= t;goto _LL4;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1C;_T7= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1C;_T8= & _T7->f1;_T1D= (void**)_T8;}_LL4: {void**t=_T1D;_T1D= t;goto _LL6;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1C;_T9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1C;_TA= & _T9->f1;_T1D= (void**)_TA;}_LL6: {void**t=_T1D;_T1D= t;goto _LL8;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1C;_TB= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1C;_TC= & _TB->f1;_T1D= (void**)_TC;}_LL8: {void**t=_T1D;_TD= t;_TE= ctxt;_TF= t;_T10= *_TF;
# 5395
({__typeof__(Cyc_Toc_typ_to_c(_TE,_T10))_T1E=Cyc_Toc_typ_to_c(_TE,_T10);*_TD= _T1E;});goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1C;_T11= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1C;_T12= & _T11->f1;_T1D= (struct Cyc_Absyn_MallocInfo*)_T12;}{struct Cyc_Absyn_MallocInfo*m=(struct Cyc_Absyn_MallocInfo*)_T1D;_T13= m;_T14= _T13->elt_type;
# 5398
if(_T14==0)goto _TL574;_T15= m;{void**_T1E=_cycalloc(sizeof(void*));_T17= ctxt;_T18= m;_T19= _T18->elt_type;_T1A= *_T19;
({__typeof__(Cyc_Toc_typ_to_c(_T17,_T1A))_T1F=Cyc_Toc_typ_to_c(_T17,_T1A);*_T1E= _T1F;});_T16= (void**)_T1E;}_T15->elt_type= _T16;goto _TL575;_TL574: _TL575: goto _LL0;}default: goto _LL0;}_LL0:;}_T1B= (_Bool)1;
# 5404
return _T1B;}
# 5406
static _Bool Cyc_Toc_types_to_c_f2(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_FnInfo _TD;void*_TE;struct Cyc_Absyn_Fndecl*_TF;struct Cyc_Absyn_FnInfo _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple9*_T13;struct Cyc_Toc_TocContext*_T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple9*_T17;struct _tuple9 _T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Enumdecl*_T1B;struct Cyc_Core_Opt*_T1C;struct Cyc_Absyn_Enumdecl*_T1D;struct Cyc_Core_Opt*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Enumfield*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Enumfield*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Typedefdecl*_T2A;struct Cyc_Toc_TocContext*_T2B;struct Cyc_Absyn_Typedefdecl*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T30;_Bool _T31;_T0= s;{
void*_T32=_T0->r;struct Cyc_Absyn_Decl*_T33;_T1= (int*)_T32;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T34=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T32;_T33= _T34->f1;}{struct Cyc_Absyn_Decl*d=_T33;_T3= d;{
# 5409
void*_T34=_T3->r;struct Cyc_Absyn_Typedefdecl*_T35;struct Cyc_Absyn_Enumdecl*_T36;struct Cyc_Absyn_Aggrdecl*_T37;struct Cyc_Absyn_Fndecl*_T38;struct Cyc_Absyn_Vardecl*_T39;_T4= (int*)_T34;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T34;_T39= _T3A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T39;_T6= vd;_T7= ctxt;_T8= vd;_T9= _T8->type;
# 5411
({__typeof__(Cyc_Toc_typ_to_c(_T7,_T9))_T3A=Cyc_Toc_typ_to_c(_T7,_T9);_T6->type= _T3A;});goto _LL7;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T34;_T38= _T3A->f1;}{struct Cyc_Absyn_Fndecl*fd=_T38;_TA= fd;_TB= ctxt;_TC= fd;_TD= _TC->i;_TE= _TD.ret_type;
# 5414
({__typeof__(Cyc_Toc_typ_to_c(_TB,_TE))_T3A=Cyc_Toc_typ_to_c(_TB,_TE);_TA->i.ret_type= _T3A;});_TF= fd;_T10= _TF->i;{
struct Cyc_List_List*args=_T10.args;_TL57B: if(args!=0)goto _TL579;else{goto _TL57A;}
_TL579: _T11= args;_T12= _T11->hd;_T13= (struct _tuple9*)_T12;_T14= ctxt;_T15= args;_T16= _T15->hd;_T17= (struct _tuple9*)_T16;_T18= *_T17;_T19= _T18.f2;({__typeof__(Cyc_Toc_typ_to_c(_T14,_T19))_T3A=Cyc_Toc_typ_to_c(_T14,_T19);(*_T13).f2= _T3A;});_T1A= args;
# 5415
args= _T1A->tl;goto _TL57B;_TL57A:;}goto _LL7;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T34;_T37= _T3A->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T37;
# 5419
Cyc_Toc_trans_aggrdecl(ctxt,ad);goto _LL7;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T34;_T36= _T3A->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T36;_T1B= ed;_T1C= _T1B->fields;
# 5422
if(_T1C==0)goto _TL57C;_T1D= ed;_T1E= _T1D->fields;_T1F= _T1E->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T1F;_TL581: if(fs!=0)goto _TL57F;else{goto _TL580;}
_TL57F: _T20= fs;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Enumfield*)_T21;_T23= _T22->tag;if(_T23==0)goto _TL582;_T24= ctxt;_T25= fs;_T26= _T25->hd;_T27= (struct Cyc_Absyn_Enumfield*)_T26;_T28= _T27->tag;
Cyc_Toc_trans_exptypes(_T24,_T28);goto _TL583;_TL582: _TL583: _T29= fs;
# 5423
fs= _T29->tl;goto _TL581;_TL580:;}goto _TL57D;_TL57C: _TL57D: goto _LL7;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T3A=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T34;_T35= _T3A->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T35;_T2A= td;_T2B= ctxt;_T2C= td;_T2D= _T2C->defn;_T2E= 
# 5428
_check_null(_T2D);({__typeof__(Cyc_Toc_typ_to_c(_T2B,_T2E))_T3A=Cyc_Toc_typ_to_c(_T2B,_T2E);_T2A->defn= _T3A;});goto _LL7;}default: goto _LL7;}_LL7:;}goto _LL0;}case 11: _T2F= s;{struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T34=_cycalloc(sizeof(struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct));
# 5436
_T34->tag= 0;_T30= (struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*)_T34;}_T2F->r= (void*)_T30;goto _LL0;default: goto _LL0;}_LL0:;}_T31= (_Bool)1;
# 5441
return _T31;}static _Bool Cyc_Toc_types_to_c_f1(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_types_to_c_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_types_to_c_f1((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_types_to_c_f1__fn={(void(*)(void))Cyc_Toc_types_to_c_f1__entry,(void(*)(void))Cyc_Toc_types_to_c_f1};static _Bool Cyc_Toc_types_to_c_f2(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_types_to_c_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Toc_types_to_c_f2((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_types_to_c_f2__fn={(void(*)(void))Cyc_Toc_types_to_c_f2__entry,(void(*)(void))Cyc_Toc_types_to_c_f2};
# 5444
static void Cyc_Toc_trans_exptypes(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Toc_types_to_c_f1__fn;_T1= & Cyc_Toc_types_to_c_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= e;Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
static void Cyc_Toc_trans_stmttypes(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Toc_types_to_c_f1__fn;_T1= & Cyc_Toc_types_to_c_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= s;Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 5448
static void Cyc_Toc_decls_to_c(struct Cyc_Toc_Env*nv,struct Cyc_List_List*ds,_Bool cinclude){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;int _T8;struct Cyc_Absyn_Vardecl*_T9;enum Cyc_Absyn_Scope _TA;int _TB;struct Cyc_Absyn_Vardecl*_TC;enum Cyc_Absyn_Scope _TD;int _TE;struct _tuple1*_TF;_Bool _T10;struct _tuple1*_T11;struct _tuple1 _T12;struct Cyc_Absyn_Vardecl*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Vardecl*_T15;enum Cyc_Absyn_Scope _T16;int _T17;struct Cyc_Absyn_Vardecl*_T18;_Bool _T19;struct Cyc_Toc_TocContext*_T1A;struct Cyc_Absyn_Vardecl*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Toc_Env*_T1D;struct Cyc_Absyn_Vardecl*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Vardecl*_T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_Absyn_Vardecl*_T22;enum Cyc_Absyn_Scope _T23;struct Cyc_Absyn_Vardecl*_T24;void*_T25;int _T26;struct Cyc_Toc_TocContext*_T27;struct Cyc_Absyn_Vardecl*_T28;void*_T29;struct Cyc_Toc_TocContext*_T2A;struct Cyc_Absyn_Vardecl*_T2B;void*_T2C;struct Cyc_Toc_TocContext*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Toc_TocContext*_T2F;struct Cyc_Absyn_Fndecl*_T30;enum Cyc_Absyn_Scope _T31;int _T32;struct Cyc_Absyn_Fndecl*_T33;struct _tuple1*_T34;_Bool _T35;struct Cyc_Absyn_Fndecl*_T36;struct _tuple1*_T37;struct _tuple1 _T38;struct Cyc_Absyn_Fndecl*_T39;struct Cyc_Toc_TocContext*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Toc_TocContext*_T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct _fat_ptr _T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct _fat_ptr _T40;struct Cyc_Absyn_Datatypedecl*_T41;_Bool _T42;struct Cyc_Toc_TocContext*_T43;struct Cyc_List_List*_T44;struct Cyc_Toc_TocContext*_T45;struct Cyc_Absyn_Typedefdecl*_T46;struct Cyc_Absyn_Typedefdecl*_T47;void*_T48;struct Cyc_Absyn_Typedefdecl*_T49;struct Cyc_Toc_TocContext*_T4A;struct Cyc_Absyn_Typedefdecl*_T4B;void*_T4C;struct Cyc_Absyn_Typedefdecl*_T4D;int*_T4E;int _T4F;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T50;struct Cyc_Absyn_TypeDecl*_T51;struct Cyc_Absyn_TypeDecl*_T52;void*_T53;int*_T54;int _T55;struct Cyc_Absyn_TypeDecl*_T56;void*_T57;struct Cyc_Absyn_Decl*_T58;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T59;struct Cyc_Absyn_Decl*_T5A;struct Cyc_Toc_TocContext*_T5B;struct Cyc_List_List*_T5C;struct Cyc_Toc_TocContext*_T5D;struct Cyc_Absyn_Typedefdecl*_T5E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T60;struct Cyc_Absyn_Enumdecl*_T61;struct Cyc_Absyn_Typedefdecl*_T62;void*_T63;struct Cyc_Absyn_Typedefdecl*_T64;struct Cyc_Core_Opt*_T65;struct Cyc_Core_Opt*_T66;void*_T67;struct Cyc_Absyn_Kind*_T68;struct Cyc_Absyn_Kind*_T69;struct Cyc_Absyn_Kind*_T6A;_Bool _T6B;_Bool _T6C;struct Cyc_Toc_TocContext*_T6D;struct Cyc_List_List*_T6E;struct Cyc_Toc_TocContext*_T6F;struct Cyc_Toc_Env*_T70;struct Cyc_List_List*_T71;_Bool _T72;struct Cyc_List_List*_T73;_T0= nv;{
struct Cyc_Toc_TocContext*ctxt=_T0->ctxt;
_TL587: if(ds!=0)goto _TL585;else{goto _TL586;}
_TL585: _T1= _check_null(ctxt);_T1->fresh_label_counter= 0;_T2= ds;_T3= _T2->hd;{
struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T3;_T4= d;{
void*_T74=_T4->r;struct Cyc_List_List*_T75;struct Cyc_Absyn_Typedefdecl*_T76;struct Cyc_Absyn_Enumdecl*_T77;struct Cyc_Absyn_Datatypedecl*_T78;struct Cyc_Absyn_Aggrdecl*_T79;struct Cyc_Absyn_Fndecl*_T7A;struct Cyc_Absyn_Vardecl*_T7B;_T5= (int*)_T74;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T74;_T7B= _T7C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T7B;_T7= vd;{
# 5455
struct _tuple1*c_name=_T7->name;_T9= vd;_TA= _T9->sc;_TB= (int)_TA;
# 5457
if(_TB!=4)goto _TL589;_T8= 1;goto _TL58A;_TL589: _T8= cinclude;_TL58A: {int c_decl=_T8;_TC= vd;_TD= _TC->sc;_TE= (int)_TD;
# 5459
if(_TE!=4)goto _TL58B;{struct _tuple1*_T7C=_cycalloc(sizeof(struct _tuple1));_T10= (_Bool)1;
({__typeof__(Cyc_Absyn_Abs_n(0,_T10))_T7D=Cyc_Absyn_Abs_n(0,_T10);_T7C->f0= _T7D;});_T11= c_name;_T12= *_T11;_T7C->f1= _T12.f1;_TF= (struct _tuple1*)_T7C;}c_name= _TF;goto _TL58C;_TL58B: _TL58C: _T13= vd;_T14= _T13->initializer;
if(_T14==0)goto _TL58D;_T15= vd;_T16= _T15->sc;_T17= (int)_T16;
if(_T17!=4)goto _TL58F;_T18= vd;
_T18->sc= 2U;goto _TL590;_TL58F: _TL590: _T19= cinclude;
if(!_T19)goto _TL591;_T1A= ctxt;_T1B= vd;_T1C= _T1B->initializer;
Cyc_Toc_trans_exptypes(_T1A,_T1C);goto _TL592;
# 5467
_TL591: _T1D= nv;_T1E= vd;_T1F= _T1E->initializer;Cyc_Toc_exp_to_c(_T1D,_T1F);_TL592: goto _TL58E;_TL58D: _TL58E: _T20= vd;
# 5469
_T20->name= c_name;_T21= vd;_T22= vd;_T23= _T22->sc;
({__typeof__(Cyc_Toc_scope_to_c(_T23))_T7C=Cyc_Toc_scope_to_c(_T23);_T21->sc= _T7C;});_T24= vd;_T26= c_decl;
if(!_T26)goto _TL593;_T27= ctxt;_T28= vd;_T29= _T28->type;_T25= Cyc_Toc_typ_to_c_raw(_T27,_T29);goto _TL594;_TL593: _T2A= ctxt;_T2B= vd;_T2C= _T2B->type;_T25= Cyc_Toc_trans_type(_T2A,_T2C);_TL594: _T24->type= _T25;_T2D= ctxt;{struct Cyc_List_List*_T7C=_cycalloc(sizeof(struct Cyc_List_List));
_T7C->hd= d;_T2F= ctxt;_T7C->tl= _T2F->result_decls;_T2E= (struct Cyc_List_List*)_T7C;}_T2D->result_decls= _T2E;goto _LL0;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T74;_T7A= _T7C->f1;}{struct Cyc_Absyn_Fndecl*fd=_T7A;_T30= fd;_T31= _T30->sc;_T32= (int)_T31;
# 5476
if(_T32!=4)goto _TL595;_T33= fd;{struct _tuple1*_T7C=_cycalloc(sizeof(struct _tuple1));_T35= (_Bool)1;
# 5478
({__typeof__(Cyc_Absyn_Abs_n(0,_T35))_T7D=Cyc_Absyn_Abs_n(0,_T35);_T7C->f0= _T7D;});_T36= fd;_T37= _T36->name;_T38= *_T37;_T7C->f1= _T38.f1;_T34= (struct _tuple1*)_T7C;}_T33->name= _T34;_T39= fd;
_T39->sc= 2U;goto _TL596;_TL595: _TL596:
# 5481
 Cyc_Toc_fndecl_to_c(nv,fd,cinclude);_T3A= ctxt;{struct Cyc_List_List*_T7C=_cycalloc(sizeof(struct Cyc_List_List));
_T7C->hd= d;_T3C= ctxt;_T7C->tl= _T3C->result_decls;_T3B= (struct Cyc_List_List*)_T7C;}_T3A->result_decls= _T3B;goto _LL0;}case 2: goto _LL8;case 3: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
# 5486
({__typeof__(_tag_fat("letdecl at toplevel",sizeof(char),20U))_T7D=_tag_fat("letdecl at toplevel",sizeof(char),20U);_T7C.f1= _T7D;});_T3D= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T3D;void*_T7D[1];_T7D[0]= & _T7C;_T3E= _tag_fat(_T7D,sizeof(void*),1);Cyc_Toc_toc_impos(_T3E);}case 4:{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
# 5488
({__typeof__(_tag_fat("region decl at toplevel",sizeof(char),24U))_T7D=_tag_fat("region decl at toplevel",sizeof(char),24U);_T7C.f1= _T7D;});_T3F= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T3F;void*_T7D[1];_T7D[0]= & _T7C;_T40= _tag_fat(_T7D,sizeof(void*),1);Cyc_Toc_toc_impos(_T40);}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T74;_T79= _T7C->f1;}{struct Cyc_Absyn_Aggrdecl*sd=_T79;
# 5490
Cyc_Toc_trans_aggrdecl(ctxt,sd);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T74;_T78= _T7C->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T78;_T41= tud;_T42= _T41->is_extensible;
# 5493
if(!_T42)goto _TL597;Cyc_Toc_trans_xdatatypedecl(ctxt,tud);goto _TL598;_TL597: Cyc_Toc_trans_datatypedecl(ctxt,tud);_TL598: goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T74;_T77= _T7C->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T77;
# 5496
Cyc_Toc_trans_enumdecl(ctxt,ed);_T43= ctxt;{struct Cyc_List_List*_T7C=_cycalloc(sizeof(struct Cyc_List_List));
_T7C->hd= d;_T45= ctxt;_T7C->tl= _T45->result_decls;_T44= (struct Cyc_List_List*)_T7C;}_T43->result_decls= _T44;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T74;_T76= _T7C->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T76;_T46= td;
# 5500
_T46->tvs= 0;_T47= td;_T48= _T47->defn;
if(_T48==0)goto _TL599;_T49= td;_T4A= ctxt;_T4B= td;_T4C= _T4B->defn;
({__typeof__(Cyc_Toc_trans_type(_T4A,_T4C))_T7C=Cyc_Toc_trans_type(_T4A,_T4C);_T49->defn= _T7C;});_T4D= td;{
# 5505
void*_T7C=_T4D->defn;unsigned _T7D;struct Cyc_Absyn_Enumdecl*_T7E;if(_T7C==0)goto _TL59B;_T4E= (int*)_T7C;_T4F= *_T4E;if(_T4F!=10)goto _TL59D;_T50= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T7C;_T51= _T50->f1;_T52= (struct Cyc_Absyn_TypeDecl*)_T51;_T53= _T52->r;_T54= (int*)_T53;_T55= *_T54;if(_T55!=1)goto _TL59F;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T7F=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T7C;_T56= _T7F->f1;{struct Cyc_Absyn_TypeDecl _T80=*_T56;_T57= _T80.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T81=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T57;_T7E= _T81->f1;}_T7D= _T80.loc;}}{struct Cyc_Absyn_Enumdecl*ed2=_T7E;unsigned loc=_T7D;
# 5507
struct Cyc_Absyn_Decl*ed;ed= _cycalloc(sizeof(struct Cyc_Absyn_Decl));_T58= ed;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T7F=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T7F->tag= 7;_T7F->f1= ed2;_T59= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T7F;}_T58->r= (void*)_T59;_T5A= ed;_T5A->loc= loc;_T5B= ctxt;{struct Cyc_List_List*_T7F=_cycalloc(sizeof(struct Cyc_List_List));
_T7F->hd= ed;_T5D= ctxt;_T7F->tl= _T5D->result_decls;_T5C= (struct Cyc_List_List*)_T7F;}_T5B->result_decls= _T5C;_T5E= td;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7F=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T7F->tag= 0;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T80=_cycalloc(sizeof(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct));_T80->tag= 19;_T61= ed2;
_T80->f1= _T61->name;_T80->f2= ed2;_T60= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T80;}_T7F->f1= (void*)_T60;_T7F->f2= 0;_T5F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7F;}_T5E->defn= (void*)_T5F;goto _LL23;}_TL59F: goto _LL26;_TL59D: goto _LL26;_TL59B: _LL26: goto _LL23;_LL23:;}goto _TL59A;
# 5515
_TL599: _T62= td;_T64= td;_T65= _T64->kind;_T66= _check_null(_T65);_T67= _T66->v;_T68= (struct Cyc_Absyn_Kind*)_T67;_T69= & Cyc_Kinds_bk;_T6A= (struct Cyc_Absyn_Kind*)_T69;_T6B= Cyc_Kinds_kind_leq(_T68,_T6A);if(!_T6B)goto _TL5A1;_T63= Cyc_Toc_void_star_type(ctxt);goto _TL5A2;_TL5A1: _T63= Cyc_Absyn_void_type;_TL5A2: _T62->defn= _T63;_TL59A: _T6C= Cyc_Flags_noexpand_r;
# 5519
if(!_T6C)goto _TL5A3;_T6D= ctxt;{struct Cyc_List_List*_T7C=_cycalloc(sizeof(struct Cyc_List_List));
_T7C->hd= d;_T6F= ctxt;_T7C->tl= _T6F->result_decls;_T6E= (struct Cyc_List_List*)_T7C;}_T6D->result_decls= _T6E;goto _TL5A4;_TL5A3: _TL5A4: goto _LL0;}case 13: goto _LL16;case 14: _LL16: goto _LL18;case 15: _LL18: goto _LL1A;case 16: _LL1A: goto _LL0;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T74;_T75= _T7C->f2;}{struct Cyc_List_List*ds2=_T75;_T75= ds2;goto _LL1E;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T74;_T75= _T7C->f2;}_LL1E: {struct Cyc_List_List*ds2=_T75;_T75= ds2;goto _LL20;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T74;_T75= _T7C->f1;}_LL20: {struct Cyc_List_List*ds2=_T75;
# 5532
Cyc_Toc_decls_to_c(nv,ds2,cinclude);goto _LL0;}default:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T7C=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T74;_T75= _T7C->f1;}{struct Cyc_List_List*ds2=_T75;_T70= nv;_T71= ds2;_T72= (_Bool)1;
# 5535
Cyc_Toc_decls_to_c(_T70,_T71,_T72);goto _LL0;}}_LL0:;}}_T73= ds;
# 5450
ds= _T73->tl;goto _TL587;_TL586:;}}
# 5543
struct Cyc_Toc_TocContext*Cyc_Toc_Toc_Ctx_create(struct Cyc_Session_Session*sess){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Toc_TocContext*_T5;struct Cyc_Toc_TocContext*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Toc_TocContext*_T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Toc_TocContext*_TE;struct Cyc_Toc_TocContext*_TF;struct Cyc_Toc_TocContext*_T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_Toc_TocContext*_T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Core_DynamicRegion*_T14;struct Cyc_Toc_TocContext*_T15;struct Cyc_Toc_TocStateWrap*_T16;unsigned _T17;struct Cyc_Toc_TocContext*_T18;struct _fat_ptr**_T19;struct _fat_ptr**_T1A;unsigned _T1B;struct _fat_ptr*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr*_T1F;struct _fat_ptr*_T20;struct _fat_ptr*_T21;struct _fat_ptr*_T22;struct _fat_ptr*_T23;struct _fat_ptr*_T24;struct _fat_ptr*_T25;struct _fat_ptr*_T26;struct _fat_ptr*_T27;struct _fat_ptr*_T28;struct _fat_ptr*_T29;struct _fat_ptr*_T2A;struct _fat_ptr*_T2B;struct _fat_ptr*_T2C;struct _fat_ptr*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr*_T30;struct _fat_ptr*_T31;struct _fat_ptr*_T32;struct _fat_ptr*_T33;struct _fat_ptr*_T34;struct _fat_ptr*_T35;struct _fat_ptr*_T36;struct _fat_ptr*_T37;struct _fat_ptr*_T38;struct _fat_ptr*_T39;struct _fat_ptr*_T3A;struct _fat_ptr*_T3B;struct _fat_ptr*_T3C;struct _fat_ptr*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr*_T3F;struct _fat_ptr*_T40;struct _fat_ptr*_T41;struct _fat_ptr*_T42;struct _fat_ptr*_T43;struct _fat_ptr*_T44;struct _fat_ptr*_T45;struct _fat_ptr*_T46;struct _fat_ptr*_T47;struct _fat_ptr*_T48;struct _fat_ptr*_T49;struct Cyc_Toc_TocContext*_T4A;
struct Cyc_Toc_TocContext*ctxt;ctxt= _cycalloc(sizeof(struct Cyc_Toc_TocContext));_T0= ctxt;
_T0->sess= sess;_T1= ctxt;
_T1->result_decls= 0;_T2= ctxt;
_T2->pop_tables= 0;_T3= ctxt;
_T3->fn_pop_table= 0;_T4= ctxt;
_T4->tuple_type_counter= 0;_T5= ctxt;
_T5->temp_var_counter= 0;_T6= ctxt;
_T6->fresh_label_counter= 0;_T7= ctxt;
_T7->lower_labels= 0U;_T8= ctxt;
_T8->toc_state= 0;_T9= ctxt;
_T9->tagged_union_cache= 0;_TA= ctxt;
_TA->void_star_type_cache= 0;_TB= ctxt;
_TB->fat_ptr_type_cache= 0;_TC= ctxt;
_TC->rgn_type_cache= 0;_TD= ctxt;
_TD->aqualt_type_cache= 0;_TE= ctxt;
_TE->aliasable_qual_exp_cache= 0;_TF= ctxt;
_TF->get_exn_thrown_exp_cache= 0;_T10= ctxt;
({__typeof__(_tag_fat(0,0,0))_T4B=_tag_fat(0,0,0);_T10->globals= _T4B;});_T11= ctxt;
_T11->fn_values= 0;_T12= ctxt;
_T12->c_fn_ptrs= (_Bool)0;_T13= ctxt;
_T13->fn_value_type_cache= 0;{
# 5568
struct Cyc_Core_NewDynamicRegion _T4B=Cyc_Core__new_rckey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T4C;_T4C= _T4B.key;{struct Cyc_Core_DynamicRegion*dyn=_T4C;
struct Cyc_Toc_TocState*ts;_T14= dyn;{struct _RegionHandle*h=& _T14->h;
# 5572
ts= Cyc_Toc_empty_toc_state(h);}_T15= ctxt;_T17= Cyc_Core_unique_qual;{struct Cyc_Toc_TocStateWrap*_T4D=_aqual_malloc(_T17,sizeof(struct Cyc_Toc_TocStateWrap));
# 5574
_T4D->dyn= dyn;_T4D->state= ts;_T16= (struct Cyc_Toc_TocStateWrap*)_T4D;}_T15->toc_state= _T16;{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__throw_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc_setjmp_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__push_handler_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__pop_handler_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__exn_thrown_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__npop_handler_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__cyc_try_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__check_null_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__check_known_subscript_null_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__check_known_subscript_notnull_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__check_fat_subscript_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__fat_ptr_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__tag_fat_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__untag_fat_ptr_check_bound_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__untag_fat_ptr_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__check_fat_at_base_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__get_fat_size_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__fat_ptr_decrease_size_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__get_zero_arr_size_char_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__get_zero_arr_size_other_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__fat_ptr_plus_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__zero_arr_plus_char_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__zero_arr_plus_other_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__fat_ptr_inplace_plus_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__zero_arr_inplace_plus_char_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__zero_arr_inplace_plus_other_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__fat_ptr_inplace_plus_post_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__zero_arr_inplace_plus_post_char_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__zero_arr_inplace_plus_post_other_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__cycalloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__cyccalloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__cycalloc_atomic_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__cyccalloc_atomic_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__region_malloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__region_calloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__region_vmalloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__aqual_malloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__aqual_calloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__fast_region_malloc_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__check_times_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__new_region_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__push_region_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__pop_region_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__throw_arraybounds_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__throw_match_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__rethrow_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}{struct _union_Nmspace_C_n*_T4D=& Cyc_Toc__throw_assert_pr.f0.C_n;_T4D->tag= 3;_T4D->val= 0;}_T18= ctxt;{size_t _T4D=46;_T1B= _check_times(_T4D,sizeof(struct _fat_ptr*));{struct _fat_ptr**_T4E=_cycalloc(_T1B);_T1C= & Cyc_Toc__throw_str;
# 5624
_T4E[0]= (struct _fat_ptr*)_T1C;_T1D= & Cyc_Toc_setjmp_str;
_T4E[1]= (struct _fat_ptr*)_T1D;_T1E= & Cyc_Toc__push_handler_str;
_T4E[2]= (struct _fat_ptr*)_T1E;_T1F= & Cyc_Toc__pop_handler_str;
_T4E[3]= (struct _fat_ptr*)_T1F;_T20= & Cyc_Toc__exn_thrown_str;
_T4E[4]= (struct _fat_ptr*)_T20;_T21= & Cyc_Toc__npop_handler_str;
_T4E[5]= (struct _fat_ptr*)_T21;_T22= & Cyc_Toc__cyc_try_str;
_T4E[6]= (struct _fat_ptr*)_T22;_T23= & Cyc_Toc__check_null_str;
_T4E[7]= (struct _fat_ptr*)_T23;_T24= & Cyc_Toc__check_known_subscript_null_str;
_T4E[8]= (struct _fat_ptr*)_T24;_T25= & Cyc_Toc__check_known_subscript_notnull_str;
_T4E[9]= (struct _fat_ptr*)_T25;_T26= & Cyc_Toc__check_fat_subscript_str;
_T4E[10]= (struct _fat_ptr*)_T26;_T27= & Cyc_Toc__tag_fat_str;
_T4E[11]= (struct _fat_ptr*)_T27;_T28= & Cyc_Toc__untag_fat_ptr_check_bound_str;
_T4E[12]= (struct _fat_ptr*)_T28;_T29= & Cyc_Toc__untag_fat_ptr_str;
_T4E[13]= (struct _fat_ptr*)_T29;_T2A= & Cyc_Toc__check_fat_at_base_str;
_T4E[14]= (struct _fat_ptr*)_T2A;_T2B= & Cyc_Toc__get_fat_size_str;
_T4E[15]= (struct _fat_ptr*)_T2B;_T2C= & Cyc_Toc__get_zero_arr_size_char_str;
_T4E[16]= (struct _fat_ptr*)_T2C;_T2D= & Cyc_Toc__get_zero_arr_size_other_str;
_T4E[17]= (struct _fat_ptr*)_T2D;_T2E= & Cyc_Toc__fat_ptr_plus_str;
_T4E[18]= (struct _fat_ptr*)_T2E;_T2F= & Cyc_Toc__zero_arr_plus_char_str;
_T4E[19]= (struct _fat_ptr*)_T2F;_T30= & Cyc_Toc__zero_arr_plus_other_str;
_T4E[20]= (struct _fat_ptr*)_T30;_T31= & Cyc_Toc__fat_ptr_inplace_plus_str;
_T4E[21]= (struct _fat_ptr*)_T31;_T32= & Cyc_Toc__zero_arr_inplace_plus_char_str;
_T4E[22]= (struct _fat_ptr*)_T32;_T33= & Cyc_Toc__zero_arr_inplace_plus_other_str;
_T4E[23]= (struct _fat_ptr*)_T33;_T34= & Cyc_Toc__fat_ptr_inplace_plus_post_str;
_T4E[24]= (struct _fat_ptr*)_T34;_T35= & Cyc_Toc__zero_arr_inplace_plus_post_char_str;
_T4E[25]= (struct _fat_ptr*)_T35;_T36= & Cyc_Toc__zero_arr_inplace_plus_post_other_str;
_T4E[26]= (struct _fat_ptr*)_T36;_T37= & Cyc_Toc__cycalloc_str;
_T4E[27]= (struct _fat_ptr*)_T37;_T38= & Cyc_Toc__cyccalloc_str;
_T4E[28]= (struct _fat_ptr*)_T38;_T39= & Cyc_Toc__cycalloc_atomic_str;
_T4E[29]= (struct _fat_ptr*)_T39;_T3A= & Cyc_Toc__cyccalloc_atomic_str;
_T4E[30]= (struct _fat_ptr*)_T3A;_T3B= & Cyc_Toc__region_malloc_str;
_T4E[31]= (struct _fat_ptr*)_T3B;_T3C= & Cyc_Toc__region_calloc_str;
_T4E[32]= (struct _fat_ptr*)_T3C;_T3D= & Cyc_Toc__check_times_str;
_T4E[33]= (struct _fat_ptr*)_T3D;_T3E= & Cyc_Toc__new_region_str;
_T4E[34]= (struct _fat_ptr*)_T3E;_T3F= & Cyc_Toc__push_region_str;
_T4E[35]= (struct _fat_ptr*)_T3F;_T40= & Cyc_Toc__pop_region_str;
_T4E[36]= (struct _fat_ptr*)_T40;_T41= & Cyc_Toc__throw_arraybounds_str;
_T4E[37]= (struct _fat_ptr*)_T41;_T42= & Cyc_Toc__fat_ptr_decrease_size_str;
_T4E[38]= (struct _fat_ptr*)_T42;_T43= & Cyc_Toc__throw_match_str;
_T4E[39]= (struct _fat_ptr*)_T43;_T44= & Cyc_Toc__fast_region_malloc_str;
_T4E[40]= (struct _fat_ptr*)_T44;_T45= & Cyc_Toc__region_vmalloc_str;
_T4E[41]= (struct _fat_ptr*)_T45;_T46= & Cyc_Toc__aqual_malloc_str;
_T4E[42]= (struct _fat_ptr*)_T46;_T47= & Cyc_Toc__aqual_calloc_str;
_T4E[43]= (struct _fat_ptr*)_T47;_T48= & Cyc_Toc__throw_assert_str;
_T4E[44]= (struct _fat_ptr*)_T48;_T49= & Cyc_Toc__rethrow_str;
_T4E[45]= (struct _fat_ptr*)_T49;_T1A= (struct _fat_ptr**)_T4E;}_T19= _T1A;}
# 5624
({__typeof__(_tag_fat(_T19,sizeof(struct _fat_ptr*),46U))_T4D=_tag_fat(_T19,sizeof(struct _fat_ptr*),46U);_T18->globals= _T4D;});_T4A= ctxt;
# 5670
return _T4A;}}}
# 5673
void Cyc_Toc_Toc_Ctx_destroy(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocStateWrap*_T2;struct Cyc_Core_DynamicRegion*_T3;struct Cyc_Toc_TocState*_T4;struct Cyc_Toc_TocStateWrap*_T5;void*_T6;
struct Cyc_Toc_TocStateWrap*ts=0;{
struct Cyc_Toc_TocStateWrap*_T7=ts;_T0= ctxt;{struct Cyc_Toc_TocStateWrap*_T8=_T0->toc_state;ts= _T8;_T1= ctxt;_T1->toc_state= _T7;}}_T2= 
_check_null(ts);{struct Cyc_Toc_TocStateWrap _T7=*_T2;struct Cyc_Toc_TocState*_T8;struct Cyc_Core_DynamicRegion*_T9;_T9= _T7.dyn;_T8= _T7.state;{struct Cyc_Core_DynamicRegion*dyn=_T9;struct Cyc_Toc_TocState*s=_T8;_T3= dyn;{struct _RegionHandle*h=& _T3->h;_T4= s;{
# 5680
struct Cyc_Toc_TocState _TA=*_T4;struct Cyc_Xarray_Xarray*_TB;_TB= _TA.temp_labels;{struct Cyc_Xarray_Xarray*tls=_TB;
Cyc_Xarray_reuse(tls);}}}
# 5685
Cyc_Core_free_rckey(dyn);_T5= ts;_T6= (void*)_T5;
Cyc_Core_ufree(_T6);}}}
# 5692
struct Cyc_List_List*Cyc_Toc_toc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Hashtable_Table*pop_tables,struct Cyc_List_List*ds){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Toc_Env*_T4;struct Cyc_List_List*_T5;_Bool _T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_List_List*_T8;_T0= 
# 5694
_check_null(ctxt);_T0->result_decls= 0;_T1= ctxt;{struct Cyc_Hashtable_Table**_T9=_cycalloc(sizeof(struct Cyc_Hashtable_Table*));
*_T9= pop_tables;_T2= (struct Cyc_Hashtable_Table**)_T9;}_T1->pop_tables= _T2;_T3= ctxt;
_T3->fn_pop_table= 0;{struct _RegionHandle _T9=_new_region(0U,"start");struct _RegionHandle*start=& _T9;_push_region(start);_T4= 
# 5699
Cyc_Toc_empty_env(start,ctxt);_T5= ds;_T6= (_Bool)0;Cyc_Toc_decls_to_c(_T4,_T5,_T6);_T7= ctxt;_T8= _T7->result_decls;{struct Cyc_List_List*_TA=
Cyc_List_imp_rev(_T8);_npop_handler(0);return _TA;}_pop_region();}}
