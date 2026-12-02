#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};
# 166 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;
# 173
extern unsigned Cyc_Core_unique_qual;
# 186
void Cyc_Core_ufree(void*);
# 203
struct _fat_ptr Cyc_Core_alias_refptr(struct _fat_ptr);struct Cyc_Core_DynamicRegion;struct Cyc_Core_NewDynamicRegion{struct Cyc_Core_DynamicRegion*key;};
# 268
struct Cyc_Core_NewDynamicRegion Cyc_Core__new_rckey(unsigned,const char*,const char*,int);
# 293 "./cyclone/library/std/core.h"
void Cyc_Core_free_rckey(struct Cyc_Core_DynamicRegion*);struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75 "./cyclone/library/std/cycboot.h"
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
# 267
extern struct Cyc_List_List*Cyc_List_zip(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple0{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple0 Cyc_List_split(struct Cyc_List_List*);
# 314
extern long Cyc_List_memq(struct Cyc_List_List*,void*);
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
extern struct _fat_ptr Cyc_rstr_sepstr(struct _RegionHandle*,struct Cyc_List_List*,struct _fat_ptr);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple1{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple1*name;long is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple1*datatype_name;struct _tuple1*field_name;long is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple2{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple2 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple3{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple3 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 372
union Cyc_Absyn_AggrInfo Cyc_Absyn_UnknownAggr(enum Cyc_Absyn_AggrKind,struct _tuple1*,struct Cyc_Core_Opt*);
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple1*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct{int tag;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple4{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple4 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple5{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple6 val;};struct _tuple7{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_LongLong_c{int tag;struct _tuple7 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple7 val;};struct _tuple8{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple8 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 600
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_PrimopOpt{enum Cyc_Absyn_Primop v;};
# 635
enum Cyc_Absyn_Incrementor{Cyc_Absyn_PreInc =0U,Cyc_Absyn_PostInc =1U,Cyc_Absyn_PreDec =2U,Cyc_Absyn_PostDec =3U};struct Cyc_Absyn_VarargCallInfo{int num_varargs;struct Cyc_List_List*injectors;struct Cyc_Absyn_VarargInfo*vai;};
# 660
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};
# 675
enum Cyc_Absyn_MallocKind{Cyc_Absyn_Malloc =0U,Cyc_Absyn_Calloc =1U,Cyc_Absyn_Vmalloc =2U};struct Cyc_Absyn_MallocInfo{enum Cyc_Absyn_MallocKind mknd;struct Cyc_Absyn_Exp*rgn;struct Cyc_Absyn_Exp*aqual;void**elt_type;struct Cyc_Absyn_Exp*num_elts;long fat_result;long inline_call;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_PrimopOpt*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;enum Cyc_Absyn_Incrementor f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_VarargCallInfo*f3;long f4;};struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;long f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;long f3;long f4;};struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct _tuple9{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct{int tag;struct _tuple9*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;long f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;long f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_MallocInfo f1;};struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _fat_ptr*f2;};struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct{int tag;long f1;struct _fat_ptr f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;struct Cyc_List_List*f5;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;long f2;long f3;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct{int tag;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct _tuple10{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct{int tag;struct _tuple10 f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct _tuple10 f2;struct _tuple10 f3;struct Cyc_Absyn_Stmt*f4;};struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Switch_clause**f2;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct _tuple10 f2;};struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_List_List*f2;void*f3;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;long f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;long f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;long f4;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 854
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct{int tag;struct _tuple1*f1;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple1*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple1*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;long is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple1*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple1*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple1*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Pat*f1;struct Cyc_Core_Opt*f2;struct Cyc_Absyn_Exp*f3;void*f4;};struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct{int tag;struct _fat_ptr*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct{int tag;struct _tuple1*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;};struct _tuple11{unsigned f0;struct Cyc_List_List*f1;};struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct _tuple11*f4;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};extern char Cyc_Absyn_EmptyAnnot[11U];struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct{char*tag;};
# 1042
extern struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct Cyc_Absyn_EmptyAnnot_val;
# 1049
int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);
# 1057
union Cyc_Absyn_Nmspace Cyc_Absyn_Loc_n (void);
union Cyc_Absyn_Nmspace Cyc_Absyn_Rel_n(struct Cyc_List_List*);
# 1060
union Cyc_Absyn_Nmspace Cyc_Absyn_Abs_n(struct Cyc_List_List*,long);
# 1063
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1066
long Cyc_Absyn_equal_tqual(struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Tqual);
# 1070
void*Cyc_Absyn_compress(void*);
# 1088
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uchar_type;extern void*Cyc_Absyn_uint_type;
# 1090
extern void*Cyc_Absyn_sint_type;extern void*Cyc_Absyn_slong_type;
# 1093
void*Cyc_Absyn_gen_float_type(unsigned);
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1099
extern void*Cyc_Absyn_al_qual_type;
# 1103
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1105
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_enum_type(struct _tuple1*,struct Cyc_Absyn_Enumdecl*);
# 1121
void*Cyc_Absyn_exn_type (void);
# 1133
void*Cyc_Absyn_bounds_one (void);
# 1147
void*Cyc_Absyn_star_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1151
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1153
void*Cyc_Absyn_fatptr_type(void*,void*,void*,struct Cyc_Absyn_Tqual,void*,void*);
# 1155
void*Cyc_Absyn_strct(struct _fat_ptr*);
void*Cyc_Absyn_strctq(struct _tuple1*);
void*Cyc_Absyn_unionq_type(struct _tuple1*);
# 1161
void*Cyc_Absyn_array_type(void*,struct Cyc_Absyn_Tqual,struct Cyc_Absyn_Exp*,void*,unsigned);
# 1166
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1182
struct Cyc_Absyn_Exp*Cyc_Absyn_new_exp(void*,unsigned);
# 1190
struct Cyc_Absyn_Exp*Cyc_Absyn_int_exp(enum Cyc_Absyn_Sign,int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_signed_int_exp(int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1195
struct Cyc_Absyn_Exp*Cyc_Absyn_float_exp(struct _fat_ptr,int,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_string_exp(struct _fat_ptr,unsigned);
# 1198
struct Cyc_Absyn_Exp*Cyc_Absyn_var_exp(struct _tuple1*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_varb_exp(void*,unsigned);
# 1204
struct Cyc_Absyn_Exp*Cyc_Absyn_prim1_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_prim2_exp(enum Cyc_Absyn_Primop,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1207
struct Cyc_Absyn_Exp*Cyc_Absyn_add_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_times_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_divide_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_eq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_neq_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1221
struct Cyc_Absyn_Exp*Cyc_Absyn_assignop_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_PrimopOpt*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_assign_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_increment_exp(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_conditional_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_and_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1229
struct Cyc_Absyn_Exp*Cyc_Absyn_fncall_exp(struct Cyc_Absyn_Exp*,struct Cyc_List_List*,unsigned);
# 1234
struct Cyc_Absyn_Exp*Cyc_Absyn_cast_exp(void*,struct Cyc_Absyn_Exp*,long,enum Cyc_Absyn_Coercion,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_sizeoftype_exp(void*,unsigned);
# 1239
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_subscript_exp(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1244
struct Cyc_Absyn_Exp*Cyc_Absyn_stmt_exp(struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_array_exp(struct Cyc_List_List*,unsigned);
# 1252
struct Cyc_Absyn_Exp*Cyc_Absyn_unresolvedmem_exp(struct Cyc_Core_Opt*,struct Cyc_List_List*,unsigned);
# 1259
struct Cyc_Absyn_Exp*Cyc_Absyn_set_type(struct Cyc_Absyn_Exp*,void*);
# 1262
struct Cyc_Absyn_Stmt*Cyc_Absyn_new_stmt(void*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_exp_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_seq_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1267
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_ifthenelse_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,struct Cyc_Absyn_Stmt*,unsigned);
# 1275
struct Cyc_Absyn_Stmt*Cyc_Absyn_decl_stmt(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_declare_stmt(struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_label_stmt(struct _fat_ptr*,struct Cyc_Absyn_Stmt*,unsigned);
# 1279
struct Cyc_Absyn_Stmt*Cyc_Absyn_goto_stmt(struct _fat_ptr*,unsigned);
struct Cyc_Absyn_Stmt*Cyc_Absyn_assign_stmt(struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,unsigned);
# 1284
struct Cyc_Absyn_Pat*Cyc_Absyn_new_pat(void*,unsigned);
# 1288
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1293
struct Cyc_Absyn_Vardecl*Cyc_Absyn_new_vardecl(unsigned,struct _tuple1*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
struct Cyc_Absyn_Vardecl*Cyc_Absyn_static_vardecl(struct _tuple1*,void*,struct Cyc_Absyn_Exp*);
# 1315
void*Cyc_Absyn_function_type(struct Cyc_List_List*,void*,struct Cyc_Absyn_Tqual,void*,struct Cyc_List_List*,long,struct Cyc_Absyn_VarargInfo*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 1328
long Cyc_Absyn_is_lvalue(struct Cyc_Absyn_Exp*);
# 1333
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1343
struct _fat_ptr*Cyc_Absyn_fieldname(int);struct _tuple12{enum Cyc_Absyn_AggrKind f0;struct _tuple1*f1;};
# 1345
struct _tuple12 Cyc_Absyn_aggr_kinded_name(union Cyc_Absyn_AggrInfo);
# 1347
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 1356
struct _fat_ptr*Cyc_Absyn_designatorlist_to_fieldname(struct Cyc_List_List*);
# 1359
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 1368
long Cyc_Absyn_var_may_appear_exp(struct _tuple1*,struct Cyc_Absyn_Exp*);
# 71 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple1*);
# 37 "cyclone/library/compiler/attributes.h"
extern struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct Cyc_Atts_Weak_att_val;
# 98
struct Cyc_List_List*Cyc_Atts_atts2c(struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Dict_Absent_exn_struct{char*tag;};
# 68 "./cyclone/library/std/dict.h"
extern struct Cyc_Dict_Dict Cyc_Dict_rempty(struct _RegionHandle*,const struct _CycFn*);
# 87
extern struct Cyc_Dict_Dict Cyc_Dict_insert(struct Cyc_Dict_Dict,void*,void*);
# 111
extern void*Cyc_Dict_lookup_other(struct Cyc_Dict_Dict,const struct _CycFn*,void*);
# 120
extern void**Cyc_Dict_lookup_opt(struct Cyc_Dict_Dict,void*);struct Cyc_Set_Set;
# 53 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_rempty(struct _RegionHandle*,const struct _CycFn*);
# 70
extern struct Cyc_Set_Set*Cyc_Set_rinsert(struct _RegionHandle*,struct Cyc_Set_Set*,void*);
# 101
extern long Cyc_Set_member(struct Cyc_Set_Set*,void*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};
# 40 "./cyclone/library/std/xarray.h"
extern int Cyc_Xarray_length(struct Cyc_Xarray_Xarray*);
# 42
extern void*Cyc_Xarray_get(struct Cyc_Xarray_Xarray*,int);
# 57
extern struct Cyc_Xarray_Xarray*Cyc_Xarray_rcreate_empty(struct _RegionHandle*);
# 69
extern int Cyc_Xarray_add_ind(struct Cyc_Xarray_Xarray*,void*);
# 121
extern void Cyc_Xarray_reuse(struct Cyc_Xarray_Xarray*);struct _tuple13{unsigned f0;long f1;};
# 29 "cyclone/library/compiler/evexp.h"
extern struct _tuple13 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Absyn_Exp*);
# 33
extern long Cyc_Evexp_c_can_eval(struct Cyc_Absyn_Exp*);
# 36 "cyclone/library/compiler/flags.h"
extern long Cyc_Flags_no_regions;
# 38
extern long Cyc_Flags_no_reaps;
# 81
extern long Cyc_Flags_noexpand_r;struct Cyc_Hashtable_Table;
# 55 "./cyclone/library/std/hashtable.h"
extern void*Cyc_Hashtable_lookup(struct Cyc_Hashtable_Table*,void*);extern char Cyc_InsertChecks_FatBound[9U];struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NoCheck[8U];struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndFatBound[16U];struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_NullAndThinBound[17U];struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};extern char Cyc_InsertChecks_NullOnly[9U];struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct{char*tag;};extern char Cyc_InsertChecks_ThinBound[10U];struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;};
# 35 "cyclone/library/compiler/insert_checks.h"
extern struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NoCheck_val;
# 37
extern struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct Cyc_InsertChecks_NullAndFatBound_val;
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 91 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 101
long Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct{int tag;unsigned f1;};struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct{int tag;int f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct{int tag;void*f1;struct _fat_ptr*f2;int f3;};struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Tcpat_Deref_Tcpat_Access_struct{int tag;void*f1;};struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;unsigned f3;void*f4;};struct Cyc_Tcpat_AggrField_Tcpat_Access_struct{int tag;void*f1;long f2;struct _fat_ptr*f3;void*f4;};struct _union_PatOrWhere_pattern{int tag;struct Cyc_Absyn_Pat*val;};struct _union_PatOrWhere_where_clause{int tag;struct Cyc_Absyn_Exp*val;};union Cyc_Tcpat_PatOrWhere{struct _union_PatOrWhere_pattern pattern;struct _union_PatOrWhere_where_clause where_clause;};struct Cyc_Tcpat_PathNode{union Cyc_Tcpat_PatOrWhere orig_pat;void*access;};struct Cyc_Tcpat_Rhs{long used;unsigned pat_loc;struct Cyc_Absyn_Stmt*rhs;};struct Cyc_Tcpat_Success_Tcpat_Decision_struct{int tag;struct Cyc_Tcpat_Rhs*f1;};struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;void*f3;};
# 30 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_void_type(void*);
long Cyc_Tcutil_is_char_type(void*);
# 34
long Cyc_Tcutil_is_integral_type(void*);
long Cyc_Tcutil_is_arithmetic_type(void*);
# 41
long Cyc_Tcutil_is_pointer_type(void*);
long Cyc_Tcutil_is_array_type(void*);
long Cyc_Tcutil_is_boxed(void*);
# 46
long Cyc_Tcutil_is_fat_ptr(void*);
long Cyc_Tcutil_is_zeroterm_pointer_type(void*);
# 51
long Cyc_Tcutil_is_fat_pointer_type(void*);
# 59
void*Cyc_Tcutil_pointer_elt_type(void*);
# 70
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp_constrain(void*,void*,long);
# 75
long Cyc_Tcutil_is_fat_pointer_type_elt(void*,void**);
# 77
long Cyc_Tcutil_is_zero_pointer_type_elt(void*,void**);
# 87
long Cyc_Tcutil_is_zero(struct Cyc_Absyn_Exp*);
# 95
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(long,struct Cyc_Absyn_Exp*);
# 99
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(void*);
# 128
int Cyc_Tcutil_typecmp(void*,void*);
int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*,struct Cyc_Absyn_Aggrfield*);
# 131
void*Cyc_Tcutil_substitute(struct Cyc_List_List*,void*);
# 134
void*Cyc_Tcutil_rsubstitute(struct _RegionHandle*,struct Cyc_List_List*,void*);
# 174
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct _RegionHandle*,unsigned,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 180
long Cyc_Tcutil_is_zero_ptr_deref(struct Cyc_Absyn_Exp*,void**,long*,void**);
# 185
long Cyc_Tcutil_is_noalias_qual(void*,long);
# 235
struct Cyc_List_List*Cyc_Tcutil_filter_nulls(struct Cyc_List_List*);
# 246
long Cyc_Tcutil_force_type2bool(long,void*);
# 272
void*Cyc_Tcutil_get_pointer_bounds(void*);struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;long c_fn_ptrs;void*fn_value_type_cache;};struct Cyc_Toc_FallthruInfo{struct _fat_ptr*label;struct Cyc_List_List*binders;};struct Cyc_Toc_Env{struct Cyc_Toc_TocContext*ctxt;struct _fat_ptr**break_lab;struct _fat_ptr**continue_lab;struct Cyc_Toc_FallthruInfo*fallthru_info;long toplevel;long*in_lhs;struct _RegionHandle*rgn;};
# 126 "cyclone/library/compiler/toc.h"
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Stmt*);extern char Cyc_Toc_NewInfo[8U];struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct{char*tag;struct Cyc_Absyn_Exp*f1;void*f2;};
# 29 "cyclone/library/compiler/unify.h"
long Cyc_Unify_unify(void*,void*);
# 127 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(unsigned,struct _fat_ptr,struct _fat_ptr);
# 46
void Cyc_Warn_err(unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple1*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Stmt_Warn_Warg_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
void*Cyc_Warn_vimpos2(struct _fat_ptr);
void*Cyc_Warn_impos2(struct _fat_ptr);
# 84
void*Cyc_Warn_impos_loc2(unsigned,struct _fat_ptr);char Cyc_Toc_NewInfo[8U]="NewInfo";
# 70 "cyclone/library/compiler/toc.cyc"
static void*Cyc_Toc_unimp(struct _fat_ptr str){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;{struct Cyc_Warn_String_Warn_Warg_struct _T2;_T2.tag= 0;_T2.f1= str;_T0= _T2;}{struct Cyc_Warn_String_Warn_Warg_struct _T2=_T0;void*_T3[1];_T3[0]= & _T2;_T1= _tag_fat(_T3,sizeof(void*),1);Cyc_Warn_impos2(_T1);}}
static void*Cyc_Toc_toc_impos(struct _fat_ptr ap){struct Cyc_Warn_String_Warn_Warg_struct*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;unsigned _T3;void**_T4;unsigned _T5;unsigned _T6;unsigned _T7;struct _fat_ptr _T8;unsigned char*_T9;void**_TA;void**_TB;unsigned _TC;int _TD;{struct Cyc_Warn_String_Warn_Warg_struct*_TE=_cycalloc(sizeof(struct Cyc_Warn_String_Warn_Warg_struct));_TE->tag= 0;
({__typeof__(_tag_fat("Toc: ",sizeof(char),6U))_TF=_tag_fat("Toc: ",sizeof(char),6U);_TE->f1= _TF;});_T0= (struct Cyc_Warn_String_Warn_Warg_struct*)_TE;}{void*toc=(void*)_T0;_T2= ap;_T3= 
# 74
_get_fat_size(_T2,sizeof(void*));{unsigned _TE=_T3 + 1U;_T5= _check_times(_TE,sizeof(void*));{void**_TF=_cycalloc(_T5);{unsigned _T10=_TE;unsigned i;i= 0;_TL3: if(i < _T10)goto _TL1;else{goto _TL2;}_TL1: if(i!=0U)goto _TL4;_T6= i;_TF[_T6]= toc;goto _TL5;_TL4: _T7= i;_T8= ap;_T9= _T8.curr;_TA= (void**)_T9;_TB= _check_null(_TA);_TC= i - 1U;_TD= (int)_TC;_TF[_T7]= _TB[_TD];_TL5: i= i + 1;goto _TL3;_TL2:;}_T4= (void**)_TF;}_T1= 
# 73
_tag_fat(_T4,sizeof(void*),_TE);}{struct _fat_ptr args=_T1;
# 76
Cyc_Warn_vimpos2(args);}}}
# 79
static int Cyc_Toc_get_npop(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Toc_TocContext*_T0;struct Cyc_Hashtable_Table**_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Hashtable_Table*_T3;struct Cyc_Absyn_Stmt*_T4;void*_T5;void*_T6;long _T7;int _T8;_T0= _check_null(ctxt);_T1= _T0->fn_pop_table;_T2= _check_null(_T1);_T3= *_T2;_T4= s;_T5= (void*)_T4;_T6= Cyc_Hashtable_lookup(_T3,_T5);_T7= (long)_T6;_T8= (int)_T7;return _T8;}struct _tuple16{struct _tuple1*f0;struct _tuple1*f1;};
# 82
static int Cyc_Toc_qvar_tag_cmp(struct _tuple16*x,struct _tuple16*y){struct _tuple16*_T0;struct _tuple16 _T1;struct _tuple1*_T2;struct _tuple16*_T3;struct _tuple16 _T4;struct _tuple1*_T5;int _T6;struct _tuple16*_T7;struct _tuple16 _T8;struct _tuple1*_T9;struct _tuple16*_TA;struct _tuple16 _TB;struct _tuple1*_TC;int _TD;_T0= x;_T1= *_T0;_T2= _T1.f0;_T3= y;_T4= *_T3;_T5= _T4.f0;{
int i=Cyc_Absyn_qvar_cmp(_T2,_T5);
if(i==0)goto _TL6;_T6= i;
return _T6;_TL6: _T7= x;_T8= *_T7;_T9= _T8.f1;_TA= y;_TB= *_TA;_TC= _TB.f1;_TD= 
Cyc_Absyn_qvar_cmp(_T9,_TC);return _TD;}}extern int Cyc_Absyn_qvar_cmp(struct _tuple1*,struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_qvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_qvar_cmp((struct _tuple1*)a0,(struct _tuple1*)a1));}const struct _CycFn Cyc_Absyn_qvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_qvar_cmp__entry,(void(*)(void))Cyc_Absyn_qvar_cmp};static int Cyc_Toc_qvar_tag_cmp(struct _tuple16*,struct _tuple16*);static void*Cyc_Toc_qvar_tag_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_qvar_tag_cmp((struct _tuple16*)a0,(struct _tuple16*)a1));}static const struct _CycFn Cyc_Toc_qvar_tag_cmp__fn={(void(*)(void))Cyc_Toc_qvar_tag_cmp__entry,(void(*)(void))Cyc_Toc_qvar_tag_cmp};
# 90
static struct Cyc_Toc_TocState*Cyc_Toc_empty_toc_state(struct _RegionHandle*d){struct Cyc_Toc_TocState*_T0;struct _RegionHandle*_T1;struct Cyc_List_List**_T2;struct _RegionHandle*_T3;struct Cyc_List_List**_T4;struct _RegionHandle*_T5;struct Cyc_Dict_Dict*_T6;struct _RegionHandle*_T7;struct _RegionHandle*_T8;const struct _CycFn*_T9;struct Cyc_List_List**_TA;struct _RegionHandle*_TB;struct Cyc_Set_Set**_TC;struct _RegionHandle*_TD;struct _RegionHandle*_TE;const struct _CycFn*_TF;struct Cyc_Dict_Dict*_T10;struct _RegionHandle*_T11;struct _RegionHandle*_T12;const struct _CycFn*_T13;struct Cyc_Dict_Dict*_T14;struct _RegionHandle*_T15;struct _RegionHandle*_T16;const struct _CycFn*_T17;_T1= d;{struct Cyc_Toc_TocState*_T18=_region_malloc(_T1,0U,sizeof(struct Cyc_Toc_TocState));_T3= d;{struct Cyc_List_List**_T19=_region_malloc(_T3,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_T2= (struct Cyc_List_List**)_T19;}_T18->tuple_types= _T2;_T5= d;{struct Cyc_List_List**_T19=_region_malloc(_T5,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_T4= (struct Cyc_List_List**)_T19;}_T18->anon_aggr_types= _T4;_T7= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T7,0U,sizeof(struct Cyc_Dict_Dict));_T8= d;_T9= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T8,_T9))_T1A=Cyc_Dict_rempty(_T8,_T9);*_T19= _T1A;});_T6= (struct Cyc_Dict_Dict*)_T19;}_T18->aggrs_so_far= _T6;_TB= d;{struct Cyc_List_List**_T19=_region_malloc(_TB,0U,sizeof(struct Cyc_List_List*));
*_T19= 0;_TA= (struct Cyc_List_List**)_T19;}_T18->abs_struct_types= _TA;_TD= d;{struct Cyc_Set_Set**_T19=_region_malloc(_TD,0U,sizeof(struct Cyc_Set_Set*));_TE= d;_TF= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Set_rempty(_TE,_TF))_T1A=Cyc_Set_rempty(_TE,_TF);*_T19= _T1A;});_TC= (struct Cyc_Set_Set**)_T19;}_T18->datatypes_so_far= _TC;_T11= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T11,0U,sizeof(struct Cyc_Dict_Dict));_T12= d;_T13= & Cyc_Absyn_qvar_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T12,_T13))_T1A=Cyc_Dict_rempty(_T12,_T13);*_T19= _T1A;});_T10= (struct Cyc_Dict_Dict*)_T19;}_T18->xdatatypes_so_far= _T10;_T15= d;{struct Cyc_Dict_Dict*_T19=_region_malloc(_T15,0U,sizeof(struct Cyc_Dict_Dict));_T16= d;_T17= & Cyc_Toc_qvar_tag_cmp__fn;
({__typeof__(Cyc_Dict_rempty(_T16,_T17))_T1A=Cyc_Dict_rempty(_T16,_T17);*_T19= _T1A;});_T14= (struct Cyc_Dict_Dict*)_T19;}_T18->qvar_tags= _T14;
({__typeof__(Cyc_Xarray_rcreate_empty(d))_T19=Cyc_Xarray_rcreate_empty(d);_T18->temp_labels= _T19;});_T0= (struct Cyc_Toc_TocState*)_T18;}
# 91
return _T0;}struct _tuple17{struct Cyc_Toc_TocState*f0;void*f1;};
# 105
static void*Cyc_Toc_use_toc_state(struct Cyc_Toc_TocContext*ctxt,void*arg,const struct _CycFn*f){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocStateWrap*_T2;struct Cyc_Core_DynamicRegion*_T3;struct _fat_ptr _T4;struct Cyc_Toc_TocStateWrap*_T5;struct Cyc_Toc_TocStateWrap _T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Toc_TocContext*_T8;struct _fat_ptr _T9;unsigned char*_TA;unsigned char*_TB;struct Cyc_Core_DynamicRegion*_TC;struct _tuple17 _TD;void*_TE;void(*_TF)(void);void*(*_T10)(const struct _CycFn*self,void*,void*);struct _RegionHandle*_T11;void*_T12;struct _tuple17*_T13;void*_T14;struct _fat_ptr _T15;unsigned char*_T16;struct Cyc_Core_DynamicRegion*_T17;void*_T18;
# 107
struct Cyc_Toc_TocStateWrap*ts=0;{
struct Cyc_Toc_TocStateWrap*_T19=ts;_T0= ctxt;{struct Cyc_Toc_TocStateWrap*_T1A=_T0->toc_state;ts= _T1A;_T1= ctxt;_T1->toc_state= _T19;}}_T2= 
_check_null(ts);{struct Cyc_Toc_TocStateWrap _T19=*_T2;struct Cyc_Toc_TocState*_T1A;struct Cyc_Core_DynamicRegion*_T1B;_T1B= _T19.dyn;_T1A= _T19.state;{struct Cyc_Core_DynamicRegion*dyn=_T1B;struct Cyc_Toc_TocState*s=_T1A;_T3= dyn;_T4= 
_tag_fat(_T3,sizeof(struct Cyc_Core_DynamicRegion),1U);{struct _fat_ptr dyn2=Cyc_Core_alias_refptr(_T4);_T5= ts;{struct Cyc_Toc_TocStateWrap _T1C;
_T1C.dyn= dyn;_T1C.state= s;_T6= _T1C;}*_T5= _T6;_T7= ctxt;{
struct Cyc_Toc_TocStateWrap*_T1C=_T7->toc_state;struct Cyc_Toc_TocStateWrap*_T1D=ts;_T8= ctxt;_T8->toc_state= _T1D;ts= _T1C;}{
void*res;_T9= _check_fat_at_base(dyn2);_TA= _untag_fat_ptr_check_bound(_T9,sizeof(struct Cyc_Core_DynamicRegion),1U);_TB= _check_null(_TA);_TC= (struct Cyc_Core_DynamicRegion*)_TB;{struct _RegionHandle*h=& _TC->h;{struct _tuple17 _T1C;
# 116
_T1C.f0= s;_T1C.f1= arg;_TD= _T1C;}{struct _tuple17 env=_TD;{const struct _CycFn*_T1C=f;_TF= _T1C->call;_T10= (void*(*)(const struct _CycFn*self,void*,void*))_TF;_T11= h;_T12= (void*)_T11;_T13= & env;_T14= (void*)_T13;_TE= _T10(_T1C,_T12,_T14);}
res= _TE;}}_T15= _check_fat_at_base(dyn2);_T16= _untag_fat_ptr(_T15,sizeof(struct Cyc_Core_DynamicRegion),1U);_T17= (struct Cyc_Core_DynamicRegion*)_T16;
# 120
Cyc_Core_free_rckey(_T17);_T18= res;
return _T18;}}}}}struct _tuple18{struct _tuple1*f0;const struct _CycFn*f1;};struct _tuple19{struct Cyc_Toc_TocState*f0;struct _tuple18*f1;};struct _tuple20{struct Cyc_Absyn_Aggrdecl*f0;void*f1;};
# 124
static void*Cyc_Toc_aggrdecl_type_body(struct _RegionHandle*d,struct _tuple19*env){struct _tuple19*_T0;struct _tuple18*_T1;struct Cyc_Toc_TocState*_T2;struct Cyc_Dict_Dict*_T3;struct Cyc_Dict_Dict _T4;struct _tuple1*_T5;void*_T6;void**_T7;void*_T8;void*_T9;void(*_TA)(void);void*(*_TB)(const struct _CycFn*self,void*);struct _tuple1*_TC;void*_TD;struct _tuple20**_TE;struct _tuple20*_TF;struct _tuple20 _T10;_T0= env;{
# 127
struct _tuple19 _T11=*_T0;const struct _CycFn*_T12;struct _tuple1*_T13;struct Cyc_Toc_TocState*_T14;_T14= _T11.f0;_T1= _T11.f1;{struct _tuple18 _T15=*_T1;_T13= _T15.f0;_T12= _T15.f1;}{struct Cyc_Toc_TocState*s=_T14;struct _tuple1*q=_T13;const struct _CycFn*type_maker=_T12;_T2= s;_T3= _T2->aggrs_so_far;_T4= *_T3;_T5= q;_T6= (void*)_T5;_T7= Cyc_Dict_lookup_opt(_T4,_T6);{
struct _tuple20**v=(struct _tuple20**)_T7;
if(v!=0)goto _TL8;{const struct _CycFn*_T15=type_maker;_TA= _T15->call;_TB= (void*(*)(const struct _CycFn*self,void*))_TA;_TC= q;_TD= (void*)_TC;_T9= _TB(_T15,_TD);}_T8= _T9;goto _TL9;_TL8: _TE= v;_TF= *_TE;_T10= *_TF;_T8= _T10.f1;_TL9: return _T8;}}}}static void*Cyc_Toc_aggrdecl_type_body(struct _RegionHandle*,struct _tuple19*);static void*Cyc_Toc_aggrdecl_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_aggrdecl_type_body((struct _RegionHandle*)a0,(struct _tuple19*)a1);}static const struct _CycFn Cyc_Toc_aggrdecl_type_body__fn={(void(*)(void))Cyc_Toc_aggrdecl_type_body__entry,(void(*)(void))Cyc_Toc_aggrdecl_type_body};
# 132
static void*Cyc_Toc_aggrdecl_type(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*q,const struct _CycFn*type_maker){struct _tuple18 _T0;struct Cyc_Toc_TocContext*_T1;struct _tuple18*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;{struct _tuple18 _T6;
_T6.f0= q;_T6.f1= type_maker;_T0= _T6;}{struct _tuple18 env=_T0;_T1= ctxt;_T2= & env;_T3= (void*)_T2;_T4= & Cyc_Toc_aggrdecl_type_body__fn;_T5= 
Cyc_Toc_use_toc_state(_T1,_T3,_T4);return _T5;}}struct _tuple21{struct _fat_ptr*f0;struct _fat_ptr*f1;void*f2;};
# 139
static void*Cyc_Toc_tagged_union_field_struct(struct Cyc_Toc_TocContext*ctxt,void*t,struct _fat_ptr*f){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;void*_T7;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8;union Cyc_Absyn_AggrInfo _T9;struct _union_AggrInfo_KnownAggr _TA;unsigned _TB;void*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;struct Cyc_Absyn_Aggrdecl**_TF;struct Cyc_Absyn_Aggrdecl*_T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_UnknownAggr _T13;struct _tuple3 _T14;struct _tuple1*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_List_List*_T17;void*_T18;int _T19;int _T1A;void*_T1B;struct Cyc_List_List*_T1C;struct _fat_ptr _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr*_T1F;struct Cyc_String_pa_PrintArg_struct _T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct _fat_ptr*_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_List_List*_T26;struct _tuple21*_T27;struct Cyc_Toc_TocContext*_T28;void*_T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct _fat_ptr _T2B;
void*_T2C=Cyc_Absyn_compress(t);struct _tuple1*_T2D;struct Cyc_Absyn_Aggrdecl*_T2E;_T0= (int*)_T2C;_T1= *_T0;if(_T1!=0)goto _TLA;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TLC;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T7= _T6->f1;_T8= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T9= _T8->f1;_TA= _T9.KnownAggr;_TB= _TA.tag;if(_TB!=2)goto _TLE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_TC= _T2F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TC;_TD= _T30->f1;_TE= _TD.KnownAggr;_TF= _TE.val;{struct Cyc_Absyn_Aggrdecl*_T31=*_TF;_T2E= _T31;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T2E;_T10= ad;_T2D= _T10->name;goto _LL4;}_TLE:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T11= _T2F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T12= _T30->f1;_T13= _T12.UnknownAggr;_T14= _T13.val;_T2D= _T14.f1;}}_LL4:{struct _tuple1*name=_T2D;struct _fat_ptr*_T2F;_T15= name;{struct _tuple1 _T30=*_T15;_T2F= _T30.f1;}{struct _fat_ptr*n=_T2F;_T16= 
# 145
_check_null(ctxt);{struct Cyc_List_List*c=_T16->tagged_union_cache;_TL13: if(c!=0)goto _TL11;else{goto _TL12;}
_TL11: _T17= c;_T18= _T17->hd;{struct _tuple21*_T30=(struct _tuple21*)_T18;void*_T31;struct _fat_ptr*_T32;struct _fat_ptr*_T33;{struct _tuple21 _T34=*_T30;_T33= _T34.f0;_T32= _T34.f1;_T31= _T34.f2;}{struct _fat_ptr*n2=_T33;struct _fat_ptr*f2=_T32;void*t=_T31;_T19= 
Cyc_strptrcmp(n2,n);if(_T19!=0)goto _TL14;_T1A= Cyc_strptrcmp(f,f2);if(_T1A!=0)goto _TL14;_T1B= t;
return _T1B;_TL14:;}}_T1C= c;
# 145
c= _T1C->tl;goto _TL13;_TL12:;}{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T1F= n;
# 150
_T30.f1= *_T1F;_T1E= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1E;{struct Cyc_String_pa_PrintArg_struct _T31;_T31.tag= 0;_T21= f;_T31.f1= *_T21;_T20= _T31;}{struct Cyc_String_pa_PrintArg_struct _T31=_T20;void*_T32[2];_T32[0]= & _T30;_T32[1]= & _T31;_T22= _tag_fat("_union_%s_%s",sizeof(char),13U);_T23= _tag_fat(_T32,sizeof(void*),2);_T1D= Cyc_aprintf(_T22,_T23);}}{struct _fat_ptr str=_T1D;{struct _fat_ptr*_T30=_cycalloc(sizeof(struct _fat_ptr));
*_T30= str;_T24= (struct _fat_ptr*)_T30;}t= Cyc_Absyn_strct(_T24);_T25= ctxt;{struct Cyc_List_List*_T30=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple21*_T31=_cycalloc(sizeof(struct _tuple21));
_T31->f0= n;_T31->f1= f;_T31->f2= t;_T27= (struct _tuple21*)_T31;}_T30->hd= _T27;_T28= ctxt;_T30->tl= _T28->tagged_union_cache;_T26= (struct Cyc_List_List*)_T30;}_T25->tagged_union_cache= _T26;_T29= t;
return _T29;}}}_TLC: goto _LL5;_TLA: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T2F;_T2F.tag= 0;
# 155
({__typeof__(_tag_fat("tagged_union_field_struct",sizeof(char),26U))_T30=_tag_fat("tagged_union_field_struct",sizeof(char),26U);_T2F.f1= _T30;});_T2A= _T2F;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F=_T2A;void*_T30[1];_T30[0]= & _T2F;_T2B= _tag_fat(_T30,sizeof(void*),1);Cyc_Toc_toc_impos(_T2B);};}static char _TmpG0[5U]="curr";
# 167
static struct _fat_ptr Cyc_Toc_curr_string={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 5U};static struct _fat_ptr*Cyc_Toc_curr_sp=(struct _fat_ptr*)& Cyc_Toc_curr_string;static char _TmpG1[4U]="tag";
static struct _fat_ptr Cyc_Toc_tag_string={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 4U};static struct _fat_ptr*Cyc_Toc_tag_sp=(struct _fat_ptr*)& Cyc_Toc_tag_string;static char _TmpG2[4U]="val";
static struct _fat_ptr Cyc_Toc_val_string={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 4U};static struct _fat_ptr*Cyc_Toc_val_sp=(struct _fat_ptr*)& Cyc_Toc_val_string;static char _TmpG3[14U]="_handler_cons";
static struct _fat_ptr Cyc_Toc__handler_cons_string={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 14U};static struct _fat_ptr*Cyc_Toc__handler_cons_sp=(struct _fat_ptr*)& Cyc_Toc__handler_cons_string;static char _TmpG4[8U]="handler";
static struct _fat_ptr Cyc_Toc_handler_string={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 8U};static struct _fat_ptr*Cyc_Toc_handler_sp=(struct _fat_ptr*)& Cyc_Toc_handler_string;static char _TmpG5[14U]="_RegionHandle";
static struct _fat_ptr Cyc_Toc__RegionHandle_string={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 14U};static struct _fat_ptr*Cyc_Toc__RegionHandle_sp=(struct _fat_ptr*)& Cyc_Toc__RegionHandle_string;static char _TmpG6[7U]="_CycFn";
static struct _fat_ptr Cyc_Toc__CycFn_string={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 7U};static struct _fat_ptr*Cyc_Toc__CycFn_sp=(struct _fat_ptr*)& Cyc_Toc__CycFn_string;static char _TmpG7[5U]="call";
static struct _fat_ptr Cyc_Toc_call_string={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 5U};static struct _fat_ptr*Cyc_Toc_call_sp=(struct _fat_ptr*)& Cyc_Toc_call_string;static char _TmpG8[5U]="code";
static struct _fat_ptr Cyc_Toc_code_string={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 5U};static struct _fat_ptr*Cyc_Toc_code_sp=(struct _fat_ptr*)& Cyc_Toc_code_string;static char _TmpG9[5U]="self";
static struct _fat_ptr Cyc_Toc_self_string={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 5U};static struct _fat_ptr*Cyc_Toc_self_sp=(struct _fat_ptr*)& Cyc_Toc_self_string;static char _TmpGA[7U]="_throw";
# 190 "cyclone/library/compiler/toc.cyc"
static struct _fat_ptr Cyc_Toc__throw_str={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 7U};static struct _tuple1 Cyc_Toc__throw_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_bnd={0,& Cyc_Toc__throw_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_ev;static char _TmpGB[7U]="setjmp";
static struct _fat_ptr Cyc_Toc_setjmp_str={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 7U};static struct _tuple1 Cyc_Toc_setjmp_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc_setjmp_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc_setjmp_bnd={0,& Cyc_Toc_setjmp_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc_setjmp_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc_setjmp_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc_setjmp_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc_setjmp_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc_setjmp_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc_setjmp_ev;static char _TmpGC[14U]="_push_handler";
static struct _fat_ptr Cyc_Toc__push_handler_str={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 14U};static struct _tuple1 Cyc_Toc__push_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__push_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__push_handler_bnd={0,& Cyc_Toc__push_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__push_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__push_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__push_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__push_handler_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__push_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__push_handler_ev;static char _TmpGD[13U]="_pop_handler";
static struct _fat_ptr Cyc_Toc__pop_handler_str={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 13U};static struct _tuple1 Cyc_Toc__pop_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__pop_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__pop_handler_bnd={0,& Cyc_Toc__pop_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__pop_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__pop_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__pop_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__pop_handler_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__pop_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__pop_handler_ev;static char _TmpGE[12U]="_exn_thrown";
static struct _fat_ptr Cyc_Toc__exn_thrown_str={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 12U};static struct _tuple1 Cyc_Toc__exn_thrown_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__exn_thrown_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__exn_thrown_bnd={0,& Cyc_Toc__exn_thrown_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__exn_thrown_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__exn_thrown_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__exn_thrown_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__exn_thrown_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__exn_thrown_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__exn_thrown_ev;static char _TmpGF[14U]="_npop_handler";
static struct _fat_ptr Cyc_Toc__npop_handler_str={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 14U};static struct _tuple1 Cyc_Toc__npop_handler_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__npop_handler_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__npop_handler_bnd={0,& Cyc_Toc__npop_handler_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__npop_handler_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__npop_handler_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__npop_handler_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__npop_handler_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__npop_handler_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__npop_handler_ev;static char _TmpG10[12U]="_check_null";
static struct _fat_ptr Cyc_Toc__check_null_str={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 12U};static struct _tuple1 Cyc_Toc__check_null_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_null_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_null_bnd={0,& Cyc_Toc__check_null_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_null_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_null_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_null_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_null_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_null_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_null_ev;static char _TmpG11[28U]="_check_known_subscript_null";
static struct _fat_ptr Cyc_Toc__check_known_subscript_null_str={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 28U};static struct _tuple1 Cyc_Toc__check_known_subscript_null_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_known_subscript_null_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_known_subscript_null_bnd={0,& Cyc_Toc__check_known_subscript_null_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_known_subscript_null_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_known_subscript_null_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_known_subscript_null_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_known_subscript_null_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_known_subscript_null_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_known_subscript_null_ev;static char _TmpG12[31U]="_check_known_subscript_notnull";
static struct _fat_ptr Cyc_Toc__check_known_subscript_notnull_str={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 31U};static struct _tuple1 Cyc_Toc__check_known_subscript_notnull_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_known_subscript_notnull_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_known_subscript_notnull_bnd={0,& Cyc_Toc__check_known_subscript_notnull_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_known_subscript_notnull_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_known_subscript_notnull_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_known_subscript_notnull_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_known_subscript_notnull_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_known_subscript_notnull_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_known_subscript_notnull_ev;static char _TmpG13[21U]="_check_fat_subscript";
static struct _fat_ptr Cyc_Toc__check_fat_subscript_str={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 21U};static struct _tuple1 Cyc_Toc__check_fat_subscript_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_fat_subscript_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_fat_subscript_bnd={0,& Cyc_Toc__check_fat_subscript_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_fat_subscript_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_fat_subscript_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_fat_subscript_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_fat_subscript_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_fat_subscript_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_fat_subscript_ev;static char _TmpG14[9U]="_fat_ptr";
static struct _fat_ptr Cyc_Toc__fat_ptr_str={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 9U};static struct _tuple1 Cyc_Toc__fat_ptr_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_bnd={0,& Cyc_Toc__fat_ptr_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_ev;static char _TmpG15[9U]="_tag_fat";
static struct _fat_ptr Cyc_Toc__tag_fat_str={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 9U};static struct _tuple1 Cyc_Toc__tag_fat_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__tag_fat_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__tag_fat_bnd={0,& Cyc_Toc__tag_fat_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__tag_fat_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__tag_fat_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__tag_fat_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__tag_fat_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__tag_fat_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__tag_fat_ev;static char _TmpG16[27U]="_untag_fat_ptr_check_bound";
static struct _fat_ptr Cyc_Toc__untag_fat_ptr_check_bound_str={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 27U};static struct _tuple1 Cyc_Toc__untag_fat_ptr_check_bound_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__untag_fat_ptr_check_bound_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__untag_fat_ptr_check_bound_bnd={0,& Cyc_Toc__untag_fat_ptr_check_bound_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__untag_fat_ptr_check_bound_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__untag_fat_ptr_check_bound_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__untag_fat_ptr_check_bound_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__untag_fat_ptr_check_bound_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__untag_fat_ptr_check_bound_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__untag_fat_ptr_check_bound_ev;static char _TmpG17[15U]="_untag_fat_ptr";
static struct _fat_ptr Cyc_Toc__untag_fat_ptr_str={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 15U};static struct _tuple1 Cyc_Toc__untag_fat_ptr_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__untag_fat_ptr_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__untag_fat_ptr_bnd={0,& Cyc_Toc__untag_fat_ptr_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__untag_fat_ptr_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__untag_fat_ptr_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__untag_fat_ptr_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__untag_fat_ptr_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__untag_fat_ptr_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__untag_fat_ptr_ev;static char _TmpG18[19U]="_check_fat_at_base";
static struct _fat_ptr Cyc_Toc__check_fat_at_base_str={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 19U};static struct _tuple1 Cyc_Toc__check_fat_at_base_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_fat_at_base_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_fat_at_base_bnd={0,& Cyc_Toc__check_fat_at_base_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_fat_at_base_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_fat_at_base_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_fat_at_base_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_fat_at_base_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_fat_at_base_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_fat_at_base_ev;static char _TmpG19[14U]="_get_fat_size";
static struct _fat_ptr Cyc_Toc__get_fat_size_str={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 14U};static struct _tuple1 Cyc_Toc__get_fat_size_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_fat_size_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_fat_size_bnd={0,& Cyc_Toc__get_fat_size_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_fat_size_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_fat_size_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_fat_size_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_fat_size_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_fat_size_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_fat_size_ev;static char _TmpG1A[23U]="_fat_ptr_decrease_size";
static struct _fat_ptr Cyc_Toc__fat_ptr_decrease_size_str={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 23U};static struct _tuple1 Cyc_Toc__fat_ptr_decrease_size_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_decrease_size_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_decrease_size_bnd={0,& Cyc_Toc__fat_ptr_decrease_size_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_decrease_size_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_decrease_size_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_decrease_size_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_decrease_size_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_decrease_size_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_decrease_size_ev;static char _TmpG1B[24U]="_get_zero_arr_size_char";
static struct _fat_ptr Cyc_Toc__get_zero_arr_size_char_str={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 24U};static struct _tuple1 Cyc_Toc__get_zero_arr_size_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_zero_arr_size_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_zero_arr_size_char_bnd={0,& Cyc_Toc__get_zero_arr_size_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_zero_arr_size_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_zero_arr_size_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_zero_arr_size_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_zero_arr_size_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_zero_arr_size_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_zero_arr_size_char_ev;static char _TmpG1C[25U]="_get_zero_arr_size_other";
static struct _fat_ptr Cyc_Toc__get_zero_arr_size_other_str={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 25U};static struct _tuple1 Cyc_Toc__get_zero_arr_size_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__get_zero_arr_size_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__get_zero_arr_size_other_bnd={0,& Cyc_Toc__get_zero_arr_size_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__get_zero_arr_size_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__get_zero_arr_size_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__get_zero_arr_size_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__get_zero_arr_size_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__get_zero_arr_size_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__get_zero_arr_size_other_ev;static char _TmpG1D[14U]="_fat_ptr_plus";
static struct _fat_ptr Cyc_Toc__fat_ptr_plus_str={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 14U};static struct _tuple1 Cyc_Toc__fat_ptr_plus_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_plus_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_plus_bnd={0,& Cyc_Toc__fat_ptr_plus_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_plus_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_plus_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_plus_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_plus_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_plus_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_plus_ev;static char _TmpG1E[20U]="_zero_arr_plus_char";
static struct _fat_ptr Cyc_Toc__zero_arr_plus_char_str={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 20U};static struct _tuple1 Cyc_Toc__zero_arr_plus_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_plus_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_plus_char_bnd={0,& Cyc_Toc__zero_arr_plus_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_plus_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_plus_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_plus_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_plus_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_plus_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_plus_char_ev;static char _TmpG1F[21U]="_zero_arr_plus_other";
static struct _fat_ptr Cyc_Toc__zero_arr_plus_other_str={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 21U};static struct _tuple1 Cyc_Toc__zero_arr_plus_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_plus_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_plus_other_bnd={0,& Cyc_Toc__zero_arr_plus_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_plus_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_plus_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_plus_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_plus_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_plus_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_plus_other_ev;static char _TmpG20[22U]="_fat_ptr_inplace_plus";
static struct _fat_ptr Cyc_Toc__fat_ptr_inplace_plus_str={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 22U};static struct _tuple1 Cyc_Toc__fat_ptr_inplace_plus_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_inplace_plus_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_inplace_plus_bnd={0,& Cyc_Toc__fat_ptr_inplace_plus_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_inplace_plus_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_inplace_plus_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_inplace_plus_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_inplace_plus_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_inplace_plus_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_inplace_plus_ev;static char _TmpG21[28U]="_zero_arr_inplace_plus_char";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_char_str={(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 28U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_char_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_char_ev;static char _TmpG22[29U]="_zero_arr_inplace_plus_other";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_other_str={(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 29U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_other_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_other_ev;static char _TmpG23[27U]="_fat_ptr_inplace_plus_post";
static struct _fat_ptr Cyc_Toc__fat_ptr_inplace_plus_post_str={(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 27U};static struct _tuple1 Cyc_Toc__fat_ptr_inplace_plus_post_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fat_ptr_inplace_plus_post_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fat_ptr_inplace_plus_post_bnd={0,& Cyc_Toc__fat_ptr_inplace_plus_post_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fat_ptr_inplace_plus_post_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fat_ptr_inplace_plus_post_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fat_ptr_inplace_plus_post_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fat_ptr_inplace_plus_post_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fat_ptr_inplace_plus_post_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fat_ptr_inplace_plus_post_ev;static char _TmpG24[33U]="_zero_arr_inplace_plus_post_char";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_post_char_str={(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 33U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_post_char_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_post_char_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_post_char_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_post_char_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_post_char_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_char_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_post_char_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_char_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_post_char_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_post_char_ev;static char _TmpG25[34U]="_zero_arr_inplace_plus_post_other";
static struct _fat_ptr Cyc_Toc__zero_arr_inplace_plus_post_other_str={(unsigned char*)_TmpG25,(unsigned char*)_TmpG25,(unsigned char*)_TmpG25 + 34U};static struct _tuple1 Cyc_Toc__zero_arr_inplace_plus_post_other_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__zero_arr_inplace_plus_post_other_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__zero_arr_inplace_plus_post_other_bnd={0,& Cyc_Toc__zero_arr_inplace_plus_post_other_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__zero_arr_inplace_plus_post_other_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_other_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__zero_arr_inplace_plus_post_other_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__zero_arr_inplace_plus_post_other_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__zero_arr_inplace_plus_post_other_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__zero_arr_inplace_plus_post_other_ev;static char _TmpG26[10U]="_cycalloc";
static struct _fat_ptr Cyc_Toc__cycalloc_str={(unsigned char*)_TmpG26,(unsigned char*)_TmpG26,(unsigned char*)_TmpG26 + 10U};static struct _tuple1 Cyc_Toc__cycalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cycalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cycalloc_bnd={0,& Cyc_Toc__cycalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cycalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cycalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cycalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cycalloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cycalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cycalloc_ev;static char _TmpG27[11U]="_cyccalloc";
static struct _fat_ptr Cyc_Toc__cyccalloc_str={(unsigned char*)_TmpG27,(unsigned char*)_TmpG27,(unsigned char*)_TmpG27 + 11U};static struct _tuple1 Cyc_Toc__cyccalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyccalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyccalloc_bnd={0,& Cyc_Toc__cyccalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyccalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyccalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyccalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyccalloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyccalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyccalloc_ev;static char _TmpG28[17U]="_cycalloc_atomic";
static struct _fat_ptr Cyc_Toc__cycalloc_atomic_str={(unsigned char*)_TmpG28,(unsigned char*)_TmpG28,(unsigned char*)_TmpG28 + 17U};static struct _tuple1 Cyc_Toc__cycalloc_atomic_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cycalloc_atomic_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cycalloc_atomic_bnd={0,& Cyc_Toc__cycalloc_atomic_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cycalloc_atomic_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cycalloc_atomic_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cycalloc_atomic_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cycalloc_atomic_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cycalloc_atomic_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cycalloc_atomic_ev;static char _TmpG29[18U]="_cyccalloc_atomic";
static struct _fat_ptr Cyc_Toc__cyccalloc_atomic_str={(unsigned char*)_TmpG29,(unsigned char*)_TmpG29,(unsigned char*)_TmpG29 + 18U};static struct _tuple1 Cyc_Toc__cyccalloc_atomic_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__cyccalloc_atomic_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__cyccalloc_atomic_bnd={0,& Cyc_Toc__cyccalloc_atomic_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__cyccalloc_atomic_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__cyccalloc_atomic_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__cyccalloc_atomic_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__cyccalloc_atomic_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__cyccalloc_atomic_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__cyccalloc_atomic_ev;static char _TmpG2A[15U]="_region_malloc";
static struct _fat_ptr Cyc_Toc__region_malloc_str={(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A + 15U};static struct _tuple1 Cyc_Toc__region_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_malloc_bnd={0,& Cyc_Toc__region_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_malloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_malloc_ev;static char _TmpG2B[15U]="_region_calloc";
static struct _fat_ptr Cyc_Toc__region_calloc_str={(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B + 15U};static struct _tuple1 Cyc_Toc__region_calloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_calloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_calloc_bnd={0,& Cyc_Toc__region_calloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_calloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_calloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_calloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_calloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_calloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_calloc_ev;static char _TmpG2C[16U]="_region_vmalloc";
static struct _fat_ptr Cyc_Toc__region_vmalloc_str={(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C + 16U};static struct _tuple1 Cyc_Toc__region_vmalloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__region_vmalloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__region_vmalloc_bnd={0,& Cyc_Toc__region_vmalloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__region_vmalloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__region_vmalloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__region_vmalloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__region_vmalloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__region_vmalloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__region_vmalloc_ev;static char _TmpG2D[14U]="_aqual_malloc";
static struct _fat_ptr Cyc_Toc__aqual_malloc_str={(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D + 14U};static struct _tuple1 Cyc_Toc__aqual_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__aqual_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__aqual_malloc_bnd={0,& Cyc_Toc__aqual_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__aqual_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__aqual_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__aqual_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__aqual_malloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__aqual_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__aqual_malloc_ev;static char _TmpG2E[14U]="_aqual_calloc";
static struct _fat_ptr Cyc_Toc__aqual_calloc_str={(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E + 14U};static struct _tuple1 Cyc_Toc__aqual_calloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__aqual_calloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__aqual_calloc_bnd={0,& Cyc_Toc__aqual_calloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__aqual_calloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__aqual_calloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__aqual_calloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__aqual_calloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__aqual_calloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__aqual_calloc_ev;static char _TmpG2F[20U]="_fast_region_malloc";
static struct _fat_ptr Cyc_Toc__fast_region_malloc_str={(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F + 20U};static struct _tuple1 Cyc_Toc__fast_region_malloc_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__fast_region_malloc_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__fast_region_malloc_bnd={0,& Cyc_Toc__fast_region_malloc_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__fast_region_malloc_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__fast_region_malloc_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__fast_region_malloc_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__fast_region_malloc_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__fast_region_malloc_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__fast_region_malloc_ev;static char _TmpG30[13U]="_check_times";
static struct _fat_ptr Cyc_Toc__check_times_str={(unsigned char*)_TmpG30,(unsigned char*)_TmpG30,(unsigned char*)_TmpG30 + 13U};static struct _tuple1 Cyc_Toc__check_times_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__check_times_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__check_times_bnd={0,& Cyc_Toc__check_times_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__check_times_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__check_times_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__check_times_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__check_times_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__check_times_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__check_times_ev;static char _TmpG31[12U]="_new_region";
static struct _fat_ptr Cyc_Toc__new_region_str={(unsigned char*)_TmpG31,(unsigned char*)_TmpG31,(unsigned char*)_TmpG31 + 12U};static struct _tuple1 Cyc_Toc__new_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__new_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__new_region_bnd={0,& Cyc_Toc__new_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__new_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__new_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__new_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__new_region_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__new_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__new_region_ev;static char _TmpG32[13U]="_push_region";
static struct _fat_ptr Cyc_Toc__push_region_str={(unsigned char*)_TmpG32,(unsigned char*)_TmpG32,(unsigned char*)_TmpG32 + 13U};static struct _tuple1 Cyc_Toc__push_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__push_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__push_region_bnd={0,& Cyc_Toc__push_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__push_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__push_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__push_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__push_region_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__push_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__push_region_ev;static char _TmpG33[12U]="_pop_region";
static struct _fat_ptr Cyc_Toc__pop_region_str={(unsigned char*)_TmpG33,(unsigned char*)_TmpG33,(unsigned char*)_TmpG33 + 12U};static struct _tuple1 Cyc_Toc__pop_region_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__pop_region_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__pop_region_bnd={0,& Cyc_Toc__pop_region_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__pop_region_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__pop_region_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__pop_region_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__pop_region_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__pop_region_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__pop_region_ev;static char _TmpG34[19U]="_throw_arraybounds";
static struct _fat_ptr Cyc_Toc__throw_arraybounds_str={(unsigned char*)_TmpG34,(unsigned char*)_TmpG34,(unsigned char*)_TmpG34 + 19U};static struct _tuple1 Cyc_Toc__throw_arraybounds_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_arraybounds_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_arraybounds_bnd={0,& Cyc_Toc__throw_arraybounds_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_arraybounds_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_arraybounds_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_arraybounds_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_arraybounds_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_arraybounds_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_arraybounds_ev;static char _TmpG35[13U]="_throw_match";
static struct _fat_ptr Cyc_Toc__throw_match_str={(unsigned char*)_TmpG35,(unsigned char*)_TmpG35,(unsigned char*)_TmpG35 + 13U};static struct _tuple1 Cyc_Toc__throw_match_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_match_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_match_bnd={0,& Cyc_Toc__throw_match_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_match_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_match_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_match_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_match_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_match_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_match_ev;static char _TmpG36[9U]="_rethrow";
static struct _fat_ptr Cyc_Toc__rethrow_str={(unsigned char*)_TmpG36,(unsigned char*)_TmpG36,(unsigned char*)_TmpG36 + 9U};static struct _tuple1 Cyc_Toc__rethrow_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__rethrow_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__rethrow_bnd={0,& Cyc_Toc__rethrow_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__rethrow_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__rethrow_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__rethrow_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__rethrow_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__rethrow_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__rethrow_ev;static char _TmpG37[14U]="_throw_assert";
static struct _fat_ptr Cyc_Toc__throw_assert_str={(unsigned char*)_TmpG37,(unsigned char*)_TmpG37,(unsigned char*)_TmpG37 + 14U};static struct _tuple1 Cyc_Toc__throw_assert_pr={.f0={.Abs_n={1,0}},.f1=(struct _fat_ptr*)& Cyc_Toc__throw_assert_str};static struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct Cyc_Toc__throw_assert_bnd={0,& Cyc_Toc__throw_assert_pr};static struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct Cyc_Toc__throw_assert_re={1,(void*)((struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)& Cyc_Toc__throw_assert_bnd)};static struct Cyc_Absyn_Exp Cyc_Toc__throw_assert_ev={0,(void*)((struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)& Cyc_Toc__throw_assert_re),0U,(void*)((struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)& Cyc_Absyn_EmptyAnnot_val)};static struct Cyc_Absyn_Exp*Cyc_Toc__throw_assert_e=(struct Cyc_Absyn_Exp*)& Cyc_Toc__throw_assert_ev;
# 240
static struct Cyc_Absyn_Tqual Cyc_Toc_mt_tq={0,0,0,0,0U};
# 242
static struct Cyc_Absyn_Exp*Cyc_Toc_deep_copy(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;_T0= Cyc_Tcutil_deep_copy_exp(1,e);return _T0;}
# 244
void*Cyc_Toc_void_star_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;void*_T4;void*_T5;struct Cyc_Absyn_Tqual _T6;void*_T7;void*_T8;struct Cyc_Toc_TocContext*_T9;void*_TA;_T0= 
_check_null(ctxt);_T1= _T0->void_star_type_cache;if(_T1!=0)goto _TL16;_T2= ctxt;_T3= Cyc_Absyn_void_type;_T4= Cyc_Absyn_heap_rgn_type;_T5= Cyc_Absyn_al_qual_type;_T6= 
Cyc_Absyn_empty_tqual(0U);_T7= Cyc_Absyn_false_type;_T8= Cyc_Absyn_false_type;({__typeof__(Cyc_Absyn_star_type(_T3,_T4,_T5,_T6,_T7,_T8))_TB=Cyc_Absyn_star_type(_T3,_T4,_T5,_T6,_T7,_T8);_T2->void_star_type_cache= _TB;});goto _TL17;_TL16: _TL17: _T9= ctxt;_TA= _T9->void_star_type_cache;
return _TA;}
# 249
static void*Cyc_Toc_fat_ptr_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;struct _tuple1*_T3;union Cyc_Absyn_AggrInfo _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->fat_ptr_type_cache;if(_T1!=0)goto _TL18;_T2= ctxt;_T3= & Cyc_Toc__fat_ptr_pr;_T4= 
Cyc_Absyn_UnknownAggr(0U,_T3,0);({__typeof__(Cyc_Absyn_aggr_type(_T4,0))_T7=Cyc_Absyn_aggr_type(_T4,0);_T2->fat_ptr_type_cache= _T7;});goto _TL19;_TL18: _TL19: _T5= ctxt;_T6= _T5->fat_ptr_type_cache;
return _T6;}
# 255
static void*Cyc_Toc_fn_value_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->fn_value_type_cache;if(_T1!=0)goto _TL1A;_T2= ctxt;_T3= 
Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);_T4= Cyc_Absyn_const_tqual(0U);({__typeof__(Cyc_Absyn_cstar_type(_T3,_T4))_T7=Cyc_Absyn_cstar_type(_T3,_T4);_T2->fn_value_type_cache= _T7;});goto _TL1B;_TL1A: _TL1B: _T5= ctxt;_T6= _T5->fn_value_type_cache;
return _T6;}
# 260
static void*Cyc_Toc_rgn_type(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;void*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Tqual _T4;struct Cyc_Toc_TocContext*_T5;void*_T6;_T0= 
_check_null(ctxt);_T1= _T0->rgn_type_cache;if(_T1!=0)goto _TL1C;_T2= ctxt;_T3= 
Cyc_Absyn_strct(Cyc_Toc__RegionHandle_sp);_T4= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(_T3,_T4))_T7=Cyc_Absyn_cstar_type(_T3,_T4);_T2->rgn_type_cache= _T7;});goto _TL1D;_TL1C: _TL1D: _T5= ctxt;_T6= _T5->rgn_type_cache;
return _T6;}
# 265
static void*Cyc_Toc_aqualt_type(struct Cyc_Toc_TocContext*ctxt){void*_T0;_T0= Cyc_Absyn_uint_type;return _T0;}
static struct Cyc_Absyn_Exp*Cyc_Toc_aliasable_qual_exp(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;struct Cyc_Toc_TocContext*_T5;struct Cyc_Absyn_Exp*_T6;_T0= 
_check_null(ctxt);_T1= _T0->aliasable_qual_exp_cache;if(_T1!=0)goto _TL1E;_T2= ctxt;_T3= 
Cyc_Absyn_uint_exp(0U,0U);_T4= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T3,_T4))_T7=Cyc_Absyn_set_type(_T3,_T4);_T2->aliasable_qual_exp_cache= _T7;});goto _TL1F;_TL1E: _TL1F: _T5= ctxt;_T6= _T5->aliasable_qual_exp_cache;
return _T6;}
# 271
static struct Cyc_Absyn_Stmt*Cyc_Toc_skip_stmt_dl (void){struct Cyc_Absyn_Stmt*_T0;_T0= Cyc_Absyn_skip_stmt(0U);return _T0;}struct _tuple22{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};
# 273
static struct _tuple22*Cyc_Toc_make_field(struct _fat_ptr*name,struct Cyc_Absyn_Exp*e){struct _tuple22*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T2;{struct _tuple22*_T3=_cycalloc(sizeof(struct _tuple22));{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T5=_cycalloc(sizeof(struct Cyc_Absyn_FieldName_Absyn_Designator_struct));_T5->tag= 1;
_T5->f1= name;_T2= (struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T5;}_T4->hd= (void*)_T2;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f0= _T1;_T3->f1= e;_T0= (struct _tuple22*)_T3;}return _T0;}
# 277
static struct Cyc_Absyn_Exp*Cyc_Toc_fncall_exp_dl(struct Cyc_Absyn_Exp*f,struct _fat_ptr args){struct Cyc_Absyn_Exp*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_Exp*_T2;_T0= f;_T1= 
Cyc_List_from_array(args);_T2= Cyc_Absyn_fncall_exp(_T0,_T1,0U);return _T2;}
# 280
static struct Cyc_Absyn_Exp*Cyc_Toc_cast_it(void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3;enum Cyc_Absyn_Coercion _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;_T0= e;{
void*_T9=_T0->r;struct Cyc_Absyn_Exp*_TA;_T1= (int*)_T9;_T2= *_T1;if(_T2!=14)goto _TL20;_T3= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T9;_T4= _T3->f4;if(_T4!=Cyc_Absyn_No_coercion)goto _TL22;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TB=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T9;_TA= _TB->f2;}{struct Cyc_Absyn_Exp*e=_TA;_T5= 
# 283
Cyc_Toc_cast_it(t,e);return _T5;}_TL22: goto _LL3;_TL20: _LL3: _T6= 
# 285
Cyc_Absyn_cast_exp(t,e,0,1U,0U);_T7= t;_T8= Cyc_Absyn_set_type(_T6,_T7);return _T8;;}}
# 289
struct Cyc_Absyn_Exp*Cyc_Toc_get_exn_thrown_expression(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Absyn_Exp*_T1;unsigned long long _T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct _tuple1*_T6;struct _tuple1*_T7;struct Cyc_List_List*_T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct _tuple1*_TB;struct _fat_ptr*_TC;struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T13;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T14;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Tqual _T17;void*_T18;void*_T19;struct Cyc_Absyn_Tqual _T1A;struct Cyc_Toc_TocContext*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T1D;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_T1E;struct Cyc_Toc_TocContext*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Toc_TocContext*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;_T0= 
# 291
_check_null(ctxt);_T1= _T0->get_exn_thrown_exp_cache;_T2= (unsigned long long)_T1;if(!_T2)goto _TL24;_T3= ctxt;_T4= _T3->get_exn_thrown_exp_cache;_T5= 
Cyc_Toc_deep_copy(_T4);return _T5;_TL24: {
struct _tuple1*qv;qv= _cycalloc(sizeof(struct _tuple1));_T6= qv;_T6->f0.Abs_n.tag= 1U;_T7= qv;{void*_T25[1];{struct _fat_ptr*_T26=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("Core",sizeof(char),5U))_T27=_tag_fat("Core",sizeof(char),5U);*_T26= _T27;});_T9= (struct _fat_ptr*)_T26;}_T25[0]= (void*)_T9;_TA= _tag_fat(_T25,sizeof(void*),1);_T8= Cyc_List_list(_TA);}_T7->f0.Abs_n.val= _T8;_TB= qv;{struct _fat_ptr*_T25=_cycalloc(sizeof(struct _fat_ptr));({__typeof__(_tag_fat("get_exn_thrown",sizeof(char),15U))_T26=_tag_fat("get_exn_thrown",sizeof(char),15U);*_T25= _T26;});_TC= (struct _fat_ptr*)_T25;}_TB->f1= _TC;{struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*_T25=_cycalloc(sizeof(struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct));_T25->tag= 0;
_T25->f1= qv;_TD= (struct Cyc_Absyn_Unresolved_b_Absyn_Binding_struct*)_T25;}{void*bnd=(void*)_TD;
struct Cyc_Absyn_Exp*fnname;fnname= _cycalloc(sizeof(struct Cyc_Absyn_Exp));_TE= fnname;_TE->topt= 0;_TF= fnname;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T25=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T25->tag= 1;_T25->f1= bnd;_T10= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T25;}_TF->r= (void*)_T10;_T11= fnname;_T11->loc= 0U;_T12= fnname;_T13= & Cyc_Absyn_EmptyAnnot_val;_T14= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T13;_T12->annot= (void*)_T14;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T25=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T25->tag= 10;
_T25->f1= fnname;_T25->f2= 0;_T25->f3= 0;_T25->f4= 0;_T15= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T25;}{void*fncall_re=(void*)_T15;_T16= fnname;_T17= Cyc_Toc_mt_tq;_T18= 
Cyc_Toc_void_star_type(ctxt);_T19= Cyc_Absyn_function_type(0,0,_T17,_T18,0,0,0,0,0,0,0,0,0,0);_T1A= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(_T19,_T1A))_T25=Cyc_Absyn_cstar_type(_T19,_T1A);_T16->topt= _T25;});_T1B= ctxt;{struct Cyc_Absyn_Exp*_T25=_cycalloc(sizeof(struct Cyc_Absyn_Exp));
# 300
_T25->topt= 0;_T25->r= fncall_re;_T25->loc= 0U;_T1D= & Cyc_Absyn_EmptyAnnot_val;_T1E= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T1D;_T25->annot= (void*)_T1E;_T1C= (struct Cyc_Absyn_Exp*)_T25;}_T1B->get_exn_thrown_exp_cache= _T1C;_T1F= ctxt;_T20= _T1F->get_exn_thrown_exp_cache;_T21= 
_check_null(_T20);({__typeof__(Cyc_Toc_void_star_type(ctxt))_T25=Cyc_Toc_void_star_type(ctxt);_T21->topt= _T25;});_T22= ctxt;_T23= _T22->get_exn_thrown_exp_cache;_T24= 
_check_null(_T23);return _T24;}}}}
# 307
static void*Cyc_Toc_cast_it_r(void*t,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T2->tag= 14;_T2->f1= t;_T2->f2= e;_T2->f3= 0;_T2->f4= 1U;_T0= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_deref_exp_r(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct));_T2->tag= 20;_T2->f1= e;_T0= (struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_subscript_exp_r(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct));_T2->tag= 23;_T2->f1= e1;_T2->f2= e2;_T0= (struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_stmt_exp_r(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct));_T2->tag= 36;_T2->f1= s;_T0= (struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_sizeoftype_exp_r(void*t){struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T2->tag= 17;_T2->f1= t;_T0= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_fncall_exp_r(struct Cyc_Absyn_Exp*e,struct _fat_ptr es){struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct));_T2->tag= 10;
_T2->f1= e;({__typeof__(Cyc_List_from_array(es))_T3=Cyc_List_from_array(es);_T2->f2= _T3;});_T2->f3= 0;_T2->f4= 1;_T0= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 315
static void*Cyc_Toc_seq_stmt_r(struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2){struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T0;void*_T1;{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct));_T2->tag= 2;_T2->f1= s1;_T2->f2= s2;_T0= (struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Toc_conditional_exp_r(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2,struct Cyc_Absyn_Exp*e3){struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct));_T2->tag= 6;
_T2->f1= e1;_T2->f2= e2;_T2->f3= e3;_T0= (struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 319
static void*Cyc_Toc_aggrmember_exp_r(struct Cyc_Absyn_Exp*e,struct _fat_ptr*n){struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct));_T2->tag= 21;
_T2->f1= e;_T2->f2= n;_T2->f3= 0;_T2->f4= 0;_T0= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 322
static void*Cyc_Toc_unresolvedmem_exp_r(struct Cyc_Core_Opt*tdopt,struct Cyc_List_List*ds){struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct));_T2->tag= 35;
# 324
_T2->f1= tdopt;_T2->f2= ds;_T0= (struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 326
static void*Cyc_Toc_goto_stmt_r(struct _fat_ptr*v){struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T0;void*_T1;{struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct));_T2->tag= 8;_T2->f1= v;_T0= (struct Cyc_Absyn_Goto_s_Absyn_Raw_stmt_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 328
static void*Cyc_Toc_zero_exp (void){struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T0;void*_T1;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T2=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_T2->tag= 0;_T2->f1.Int_c.tag= 5U;_T2->f1.Int_c.val.f0= 0U;_T2->f1.Int_c.val.f1= 0;_T0= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T2;}_T1= (void*)_T0;return _T1;}
# 332
static struct Cyc_Absyn_Exp*Cyc_Toc_member_exp(struct Cyc_Absyn_Exp*e,struct _fat_ptr*f,unsigned loc){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;_T0= e;{
void*_T5=_T0->r;struct Cyc_Absyn_Exp*_T6;_T1= (int*)_T5;_T2= *_T1;if(_T2!=20)goto _TL26;{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T7=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T5;_T6= _T7->f1;}{struct Cyc_Absyn_Exp*e1=_T6;_T3= 
# 335
Cyc_Absyn_aggrarrow_exp(e1,f,loc);return _T3;}_TL26: _T4= 
# 337
Cyc_Absyn_aggrmember_exp(e,f,loc);return _T4;;}}
# 342
static struct Cyc_Absyn_Exp*Cyc_Toc_get_curr(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;_T0= 
Cyc_Toc_member_exp(e,Cyc_Toc_curr_sp,0U);_T1= Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T2= Cyc_Absyn_set_type(_T0,_T1);return _T2;}
# 346
static long Cyc_Toc_isCharStar(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_PtrInfo _T5;void*_T6;long _T7;_T0= e;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*_T8=Cyc_Absyn_compress(_T2);struct Cyc_Absyn_PtrInfo _T9;_T3= (int*)_T8;_T4= *_T3;if(_T4!=4)goto _TL28;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_PtrInfo pi=_T9;_T5= pi;_T6= _T5.elt_type;_T7= 
# 349
Cyc_Tcutil_is_char_type(_T6);return _T7;}_TL28:
# 351
 return 0;;}}
# 360
static long Cyc_Toc_is_zero(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Null_c _T5;unsigned _T6;long _T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple22*_TA;struct _tuple22 _TB;struct Cyc_Absyn_Exp*_TC;long _TD;struct Cyc_List_List*_TE;long _TF;_T0= e;{
void*_T10=_T0->r;struct Cyc_List_List*_T11;struct Cyc_Absyn_Exp*_T12;_T1= (int*)_T10;_T2= *_T1;switch(_T2){case 0: _T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T10;_T4= _T3->f1;_T5= _T4.Null_c;_T6= _T5.tag;if(_T6!=1)goto _TL2B;
# 363
return 1;_TL2B: goto _LLF;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T10;_T12= _T13->f2;}{struct Cyc_Absyn_Exp*e1=_T12;_T7= 
# 365
Cyc_Toc_is_zero(e1);return _T7;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T10;_T11= _T13->f1;}{struct Cyc_List_List*dles=_T11;_T11= dles;goto _LL8;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T10;_T11= _T13->f3;}_LL8: {struct Cyc_List_List*dles=_T11;_T11= dles;goto _LLA;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T10;_T11= _T13->f3;}_LLA: {struct Cyc_List_List*dles=_T11;_T11= dles;goto _LLC;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T10;_T11= _T13->f2;}_LLC: {struct Cyc_List_List*dles=_T11;_T11= dles;goto _LLE;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T13=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T10;_T11= _T13->f2;}_LLE: {struct Cyc_List_List*dles=_T11;
# 375
_TL30: if(dles!=0)goto _TL2E;else{goto _TL2F;}
_TL2E: _T8= dles;_T9= _T8->hd;_TA= (struct _tuple22*)_T9;_TB= *_TA;_TC= _TB.f1;_TD= Cyc_Toc_is_zero(_TC);if(_TD)goto _TL31;else{goto _TL33;}
_TL33: return 0;_TL31: _TE= dles;
# 375
dles= _TE->tl;goto _TL30;_TL2F:
# 378
 return 1;}default: _LLF: _TF= 
# 380
Cyc_Tcutil_is_zero(e);return _TF;};}}
# 385
static struct _fat_ptr Cyc_Toc_collapse_qvar(struct _fat_ptr*s,struct _tuple1*x){struct _tuple1*_T0;union Cyc_Absyn_Nmspace _T1;struct _union_Nmspace_Abs_n _T2;unsigned _T3;union Cyc_Absyn_Nmspace _T4;struct _union_Nmspace_Rel_n _T5;union Cyc_Absyn_Nmspace _T6;struct _union_Nmspace_Abs_n _T7;union Cyc_Absyn_Nmspace _T8;struct _union_Nmspace_C_n _T9;struct _fat_ptr _TA;struct Cyc_String_pa_PrintArg_struct _TB;struct _fat_ptr*_TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct _fat_ptr _T11;struct Cyc_String_pa_PrintArg_struct _T12;struct _fat_ptr*_T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _RegionHandle*_T15;struct Cyc_List_List*_T16;struct _fat_ptr _T17;struct Cyc_String_pa_PrintArg_struct _T18;struct _fat_ptr*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr*_T1C;union Cyc_Absyn_Nmspace _T1D;_T0= x;{struct _tuple1 _T1E=*_T0;_T1D= _T1E.f0;_T1C= _T1E.f1;}{union Cyc_Absyn_Nmspace ns=_T1D;struct _fat_ptr*v=_T1C;struct Cyc_List_List*_T1E;_T1= ns;_T2= _T1.Abs_n;_T3= _T2.tag;switch(_T3){case 4: _T1E= 0;goto _LL7;case 2: _T4= ns;_T5= _T4.Rel_n;_T1E= _T5.val;_LL7: {struct Cyc_List_List*vs=_T1E;_T1E= vs;goto _LL9;}case 1: _T6= ns;_T7= _T6.Abs_n;_T1E= _T7.val;_LL9: {struct Cyc_List_List*vs=_T1E;_T1E= vs;goto _LLB;}default: _T8= ns;_T9= _T8.C_n;_T1E= _T9.val;_LLB: {struct Cyc_List_List*vs=_T1E;
# 397
if(vs!=0)goto _TL35;{struct Cyc_String_pa_PrintArg_struct _T1F;_T1F.tag= 0;_TC= s;
_T1F.f1= *_TC;_TB= _T1F;}{struct Cyc_String_pa_PrintArg_struct _T1F=_TB;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_TE= v;_T20.f1= *_TE;_TD= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TD;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_TF= _tag_fat("%s_%s_struct",sizeof(char),13U);_T10= _tag_fat(_T21,sizeof(void*),2);_TA= Cyc_aprintf(_TF,_T10);}}return _TA;_TL35: {struct _RegionHandle _T1F=_new_region(0U,"r");struct _RegionHandle*r=& _T1F;_push_region(r);{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T13= s;
# 400
_T20.f1= *_T13;_T12= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T12;{struct Cyc_String_pa_PrintArg_struct _T21;_T21.tag= 0;_T15= r;_T16= vs;_T17= _tag_fat("_",sizeof(char),2U);({__typeof__(Cyc_rstr_sepstr(_T15,_T16,_T17))_T22=Cyc_rstr_sepstr(_T15,_T16,_T17);_T21.f1= _T22;});_T14= _T21;}{struct Cyc_String_pa_PrintArg_struct _T21=_T14;{struct Cyc_String_pa_PrintArg_struct _T22;_T22.tag= 0;_T19= v;_T22.f1= *_T19;_T18= _T22;}{struct Cyc_String_pa_PrintArg_struct _T22=_T18;void*_T23[3];_T23[0]= & _T20;_T23[1]= & _T21;_T23[2]= & _T22;_T1A= _tag_fat("%s_%s_%s_struct",sizeof(char),16U);_T1B= _tag_fat(_T23,sizeof(void*),3);_T11= Cyc_aprintf(_T1A,_T1B);}}}{struct _fat_ptr _T20=_T11;_npop_handler(0);return _T20;}_pop_region();}}};}}struct _tuple23{struct Cyc_Toc_TocContext*f0;struct _tuple1*f1;struct _tuple1*f2;};struct _tuple24{struct Cyc_Toc_TocState*f0;struct _tuple23*f1;};
# 410
static struct _tuple1*Cyc_Toc_collapse_qvars_body(struct _RegionHandle*d,struct _tuple24*env){struct _tuple24*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple23*_T2;struct _tuple16*_T3;struct _tuple16*_T4;struct _handler_cons*_T5;int _T6;struct Cyc_Dict_Dict*_T7;struct Cyc_Dict_Dict _T8;const struct _CycFn*_T9;struct _tuple16*_TA;void*_TB;void*_TC;void*_TD;struct Cyc_Dict_Absent_exn_struct*_TE;char*_TF;char*_T10;struct _RegionHandle*_T11;struct _tuple16*_T12;struct _tuple16*_T13;struct _tuple1*_T14;struct _tuple1*_T15;struct _tuple1*_T16;struct _fat_ptr*_T17;struct Cyc_Dict_Dict*_T18;struct Cyc_Dict_Dict*_T19;struct Cyc_Dict_Dict _T1A;struct _tuple16*_T1B;void*_T1C;struct _tuple1*_T1D;void*_T1E;struct _tuple1*_T1F;_T0= env;{
# 412
struct _tuple24 _T20=*_T0;struct _tuple23*_T21;struct Cyc_Dict_Dict*_T22;_T1= _T20.f0;{struct Cyc_Toc_TocState _T23=*_T1;_T22= _T23.qvar_tags;}_T21= _T20.f1;{struct Cyc_Dict_Dict*qvs=_T22;struct _tuple23*pair=_T21;_T2= pair;{
struct _tuple23 _T23=*_T2;struct _tuple1*_T24;struct _tuple1*_T25;struct Cyc_Toc_TocContext*_T26;_T26= _T23.f0;_T25= _T23.f1;_T24= _T23.f2;{struct Cyc_Toc_TocContext*ctxt=_T26;struct _tuple1*fieldname=_T25;struct _tuple1*dtname=_T24;
struct _tuple16*lookup_pair;lookup_pair= _cycalloc(sizeof(struct _tuple16));_T3= lookup_pair;_T3->f0= fieldname;_T4= lookup_pair;_T4->f1= dtname;{struct _handler_cons _T27;_T5= & _T27;_push_handler(_T5);{int _T28=0;_T6= setjmp(_T27.handler);if(!_T6)goto _TL37;_T28= 1;goto _TL38;_TL37: _TL38: if(_T28)goto _TL39;else{goto _TL3B;}_TL3B: _T7= qvs;_T8= *_T7;_T9= & Cyc_Toc_qvar_tag_cmp__fn;_TA= lookup_pair;_TB= (void*)_TA;_TC= Cyc_Dict_lookup_other(_T8,_T9,_TB);{struct _tuple1*_T29=(struct _tuple1*)_TC;_npop_handler(0);return _T29;}_pop_handler();goto _TL3A;_TL39: _TD= Cyc_Core_get_exn_thrown();{void*_T29=(void*)_TD;void*_T2A;_TE= (struct Cyc_Dict_Absent_exn_struct*)_T29;_TF= _TE->tag;_T10= Cyc_Dict_Absent;if(_TF!=_T10)goto _TL3C;{
# 419
struct _tuple16*new_pair;_T11= d;new_pair= _region_malloc(_T11,0U,sizeof(struct _tuple16));_T12= new_pair;_T12->f0= fieldname;_T13= new_pair;_T13->f1= dtname;{struct _fat_ptr*_T2B;union Cyc_Absyn_Nmspace _T2C;_T14= fieldname;{struct _tuple1 _T2D=*_T14;_T2C= _T2D.f0;_T2B= _T2D.f1;}{union Cyc_Absyn_Nmspace nmspace=_T2C;struct _fat_ptr*fieldvar=_T2B;
# 421
struct _fat_ptr newvar=Cyc_Toc_collapse_qvar(fieldvar,dtname);
struct _tuple1*res;res= _cycalloc(sizeof(struct _tuple1));_T15= res;_T15->f0= nmspace;_T16= res;{struct _fat_ptr*_T2D=_cycalloc(sizeof(struct _fat_ptr));*_T2D= newvar;_T17= (struct _fat_ptr*)_T2D;}_T16->f1= _T17;_T18= qvs;_T19= qvs;_T1A= *_T19;_T1B= new_pair;_T1C= (void*)_T1B;_T1D= res;_T1E= (void*)_T1D;
({__typeof__(Cyc_Dict_insert(_T1A,_T1C,_T1E))_T2D=Cyc_Dict_insert(_T1A,_T1C,_T1E);*_T18= _T2D;});_T1F= res;
return _T1F;}}}_TL3C: _T2A= _T29;{void*exn=_T2A;_rethrow(exn);};}_TL3A:;}}}}}}}static struct _tuple1*Cyc_Toc_collapse_qvars_body(struct _RegionHandle*,struct _tuple24*);static void*Cyc_Toc_collapse_qvars_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_collapse_qvars_body((struct _RegionHandle*)a0,(struct _tuple24*)a1);}static const struct _CycFn Cyc_Toc_collapse_qvars_body__fn={(void(*)(void))Cyc_Toc_collapse_qvars_body__entry,(void(*)(void))Cyc_Toc_collapse_qvars_body};
# 427
static struct _tuple1*Cyc_Toc_collapse_qvars(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*fieldname,struct _tuple1*dtname){struct _tuple23 _T0;struct Cyc_Toc_TocContext*_T1;struct _tuple23*_T2;void*_T3;const struct _CycFn*_T4;void*_T5;struct _tuple1*_T6;{struct _tuple23 _T7;
_T7.f0= ctxt;_T7.f1= fieldname;_T7.f2= dtname;_T0= _T7;}{struct _tuple23 env=_T0;_T1= ctxt;_T2= & env;_T3= (void*)_T2;_T4= & Cyc_Toc_collapse_qvars_body__fn;_T5= Cyc_Toc_use_toc_state(_T1,_T3,_T4);_T6= (struct _tuple1*)_T5;
return _T6;}}
# 434
static struct Cyc_Absyn_Aggrdecl*Cyc_Toc_make_c_struct_defn(struct _fat_ptr*name,struct Cyc_List_List*fs){struct Cyc_Absyn_Aggrdecl*_T0;struct _tuple1*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;{struct Cyc_Absyn_Aggrdecl*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
_T3->kind= 0U;
_T3->sc= 2U;
_T3->tvs= 0;
_T3->attributes= 0;
_T3->expected_mem_kind= 0;{struct _tuple1*_T4=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Rel_n(0))_T5=Cyc_Absyn_Rel_n(0);_T4->f0= _T5;});_T4->f1= name;_T1= (struct _tuple1*)_T4;}_T3->name= _T1;{struct Cyc_Absyn_AggrdeclImpl*_T4=_cycalloc(sizeof(struct Cyc_Absyn_AggrdeclImpl));
_T4->exist_vars= 0;_T4->qual_bnd= 0;_T4->fields= fs;_T4->tagged= 0;_T4->effconstr= 0;_T2= (struct Cyc_Absyn_AggrdeclImpl*)_T4;}_T3->impl= _T2;_T0= (struct Cyc_Absyn_Aggrdecl*)_T3;}
# 435
return _T0;}struct _tuple25{struct Cyc_Toc_TocContext*f0;struct Cyc_List_List*f1;};struct _tuple26{struct Cyc_Toc_TocState*f0;struct _tuple25*f1;};struct _tuple27{void*f0;struct Cyc_List_List*f1;};struct _tuple28{struct Cyc_Absyn_Tqual f0;void*f1;};
# 446
static void*Cyc_Toc_add_tuple_type_body(struct _RegionHandle*d,struct _tuple26*env){struct _tuple26*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple25*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct _tuple28*_T8;struct _tuple28 _T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;long _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_List_List*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct Cyc_Int_pa_PrintArg_struct _T14;struct Cyc_Toc_TocContext*_T15;int _T16;int _T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple28*_T1C;struct _tuple28 _T1D;struct Cyc_List_List*_T1E;struct Cyc_Absyn_Aggrfield*_T1F;struct Cyc_List_List*_T20;struct _RegionHandle*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Aggrdecl**_T23;union Cyc_Absyn_AggrInfo _T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_List_List*_T26;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T27;void*_T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_List_List**_T2A;struct Cyc_List_List*_T2B;struct _RegionHandle*_T2C;struct _tuple27*_T2D;struct _RegionHandle*_T2E;struct Cyc_List_List**_T2F;void*_T30;_T0= env;{
# 448
struct _tuple26 _T31=*_T0;struct Cyc_List_List*_T32;struct Cyc_Toc_TocContext*_T33;struct Cyc_List_List**_T34;_T1= _T31.f0;{struct Cyc_Toc_TocState _T35=*_T1;_T34= _T35.tuple_types;}_T2= _T31.f1;{struct _tuple25 _T35=*_T2;_T33= _T35.f0;_T32= _T35.f1;}{struct Cyc_List_List**tuple_types=_T34;struct Cyc_Toc_TocContext*ctxt=_T33;struct Cyc_List_List*tqs0=_T32;_T3= tuple_types;{
# 450
struct Cyc_List_List*tts=*_T3;_TL41: if(tts!=0)goto _TL3F;else{goto _TL40;}
_TL3F: _T4= tts;_T5= _T4->hd;{struct _tuple27*_T35=(struct _tuple27*)_T5;struct Cyc_List_List*_T36;void*_T37;{struct _tuple27 _T38=*_T35;_T37= _T38.f0;_T36= _T38.f1;}{void*x=_T37;struct Cyc_List_List*ts=_T36;
struct Cyc_List_List*tqs=tqs0;
_TL45: if(tqs!=0)goto _TL46;else{goto _TL44;}_TL46: if(ts!=0)goto _TL43;else{goto _TL44;}
_TL43: _T6= tqs;_T7= _T6->hd;_T8= (struct _tuple28*)_T7;_T9= *_T8;_TA= _T9.f1;_TB= ts;_TC= _TB->hd;_TD= Cyc_Unify_unify(_TA,_TC);if(_TD)goto _TL47;else{goto _TL49;}
_TL49: goto _TL44;_TL47: _TE= tqs;
# 453
tqs= _TE->tl;_TF= ts;ts= _TF->tl;goto _TL45;_TL44:
# 456
 if(tqs!=0)goto _TL4A;if(ts!=0)goto _TL4A;_T10= x;
return _T10;_TL4A:;}}_T11= tts;
# 450
tts= _T11->tl;goto _TL41;_TL40:;}{
# 461
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T12= xname;{struct Cyc_Int_pa_PrintArg_struct _T35;_T35.tag= 1;_T15= ctxt;_T16= _T15->tuple_type_counter;_T15->tuple_type_counter= _T16 + 1;_T17= _T16;_T35.f1= (unsigned long)_T17;_T14= _T35;}{struct Cyc_Int_pa_PrintArg_struct _T35=_T14;void*_T36[1];_T36[0]= & _T35;_T18= _tag_fat("_tuple%d",sizeof(char),9U);_T19= _tag_fat(_T36,sizeof(void*),1);_T13= Cyc_aprintf(_T18,_T19);}*_T12= _T13;{
struct Cyc_List_List*fs=0;
struct Cyc_List_List*ts=0;{
int i=1;_TL4F: if(tqs0!=0)goto _TL4D;else{goto _TL4E;}
_TL4D: _T1A= tqs0;_T1B= _T1A->hd;_T1C= (struct _tuple28*)_T1B;_T1D= *_T1C;{void*t=_T1D.f1;{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
({__typeof__(Cyc_Absyn_fieldname(i))_T37=Cyc_Absyn_fieldname(i);_T36->name= _T37;});_T36->tq= Cyc_Toc_mt_tq;_T36->type= t;_T36->width= 0;_T36->attributes= 0;_T36->requires_clause= 0;_T1F= (struct Cyc_Absyn_Aggrfield*)_T36;}_T35->hd= _T1F;_T35->tl= fs;_T1E= (struct Cyc_List_List*)_T35;}fs= _T1E;_T21= d;{struct Cyc_List_List*_T35=_region_malloc(_T21,0U,sizeof(struct Cyc_List_List));
_T35->hd= t;_T35->tl= ts;_T20= (struct Cyc_List_List*)_T35;}ts= _T20;}_T22= tqs0;
# 464
tqs0= _T22->tl;i= i + 1;goto _TL4F;_TL4E:;}
# 469
fs= Cyc_List_imp_rev(fs);
ts= Cyc_List_imp_rev(ts);{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);{struct Cyc_Absyn_Aggrdecl**_T35=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T35= sd;_T23= (struct Cyc_Absyn_Aggrdecl**)_T35;}_T24= Cyc_Absyn_KnownAggr(_T23);{void*ans=Cyc_Absyn_aggr_type(_T24,0);_T25= ctxt;{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T36=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T36->tag= 5;
_T36->f1= sd;_T27= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T36;}_T28= (void*)_T27;({__typeof__(Cyc_Absyn_new_decl(_T28,0U))_T36=Cyc_Absyn_new_decl(_T28,0U);_T35->hd= _T36;});_T29= ctxt;_T35->tl= _T29->result_decls;_T26= (struct Cyc_List_List*)_T35;}_T25->result_decls= _T26;_T2A= tuple_types;_T2C= d;{struct Cyc_List_List*_T35=_region_malloc(_T2C,0U,sizeof(struct Cyc_List_List));_T2E= d;{struct _tuple27*_T36=_region_malloc(_T2E,0U,sizeof(struct _tuple27));
_T36->f0= ans;_T36->f1= ts;_T2D= (struct _tuple27*)_T36;}_T35->hd= _T2D;_T2F= tuple_types;_T35->tl= *_T2F;_T2B= (struct Cyc_List_List*)_T35;}*_T2A= _T2B;_T30= ans;
return _T30;}}}}}}}static void*Cyc_Toc_add_tuple_type_body(struct _RegionHandle*,struct _tuple26*);static void*Cyc_Toc_add_tuple_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_tuple_type_body((struct _RegionHandle*)a0,(struct _tuple26*)a1);}static const struct _CycFn Cyc_Toc_add_tuple_type_body__fn={(void(*)(void))Cyc_Toc_add_tuple_type_body__entry,(void(*)(void))Cyc_Toc_add_tuple_type_body};
# 477
static void*Cyc_Toc_add_tuple_type(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tqs0){struct Cyc_Toc_TocContext*_T0;struct _tuple25*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;_T0= ctxt;{struct _tuple25*_T5=_cycalloc(sizeof(struct _tuple25));
_T5->f0= ctxt;_T5->f1= tqs0;_T1= (struct _tuple25*)_T5;}_T2= (void*)_T1;_T3= & Cyc_Toc_add_tuple_type_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);return _T4;}
# 482
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*,void*);struct _tuple29{struct Cyc_Toc_TocContext*f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};struct _tuple30{struct Cyc_Toc_TocState*f0;struct _tuple29*f1;};struct _tuple31{void*f0;enum Cyc_Absyn_AggrKind f1;struct Cyc_List_List*f2;};extern int Cyc_Tcutil_aggrfield_cmp(struct Cyc_Absyn_Aggrfield*,struct Cyc_Absyn_Aggrfield*);void* __attribute__((weak )) Cyc_Tcutil_aggrfield_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Tcutil_aggrfield_cmp((struct Cyc_Absyn_Aggrfield*)a0,(struct Cyc_Absyn_Aggrfield*)a1));}const struct _CycFn Cyc_Tcutil_aggrfield_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_aggrfield_cmp__entry,(void(*)(void))Cyc_Tcutil_aggrfield_cmp};
static void*Cyc_Toc_add_anon_aggr_type_body(struct _RegionHandle*d,struct _tuple30*env){struct _tuple30*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple29*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;enum Cyc_Absyn_AggrKind _T6;int _T7;enum Cyc_Absyn_AggrKind _T8;int _T9;const struct _CycFn*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;int _TD;void*_TE;struct Cyc_List_List*_TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct Cyc_Int_pa_PrintArg_struct _T12;struct Cyc_Toc_TocContext*_T13;int _T14;int _T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_Aggrdecl**_T19;union Cyc_Absyn_AggrInfo _T1A;struct Cyc_Toc_TocContext*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T1D;void*_T1E;struct Cyc_Toc_TocContext*_T1F;struct Cyc_List_List**_T20;struct Cyc_List_List*_T21;struct _RegionHandle*_T22;struct _tuple31*_T23;struct _RegionHandle*_T24;struct Cyc_List_List**_T25;void*_T26;_T0= env;{
# 486
struct _tuple30 _T27=*_T0;struct Cyc_List_List*_T28;enum Cyc_Absyn_AggrKind _T29;struct Cyc_Toc_TocContext*_T2A;struct Cyc_List_List**_T2B;_T1= _T27.f0;{struct Cyc_Toc_TocState _T2C=*_T1;_T2B= _T2C.anon_aggr_types;}_T2= _T27.f1;{struct _tuple29 _T2C=*_T2;_T2A= _T2C.f0;_T29= _T2C.f1;_T28= _T2C.f2;}{struct Cyc_List_List**anon_aggr_types=_T2B;struct Cyc_Toc_TocContext*ctxt=_T2A;enum Cyc_Absyn_AggrKind ak=_T29;struct Cyc_List_List*fs=_T28;_T3= anon_aggr_types;{
# 488
struct Cyc_List_List*ts=*_T3;_TL53: if(ts!=0)goto _TL51;else{goto _TL52;}
_TL51: _T4= ts;_T5= _T4->hd;{struct _tuple31*_T2C=(struct _tuple31*)_T5;struct Cyc_List_List*_T2D;enum Cyc_Absyn_AggrKind _T2E;void*_T2F;{struct _tuple31 _T30=*_T2C;_T2F= _T30.f0;_T2E= _T30.f1;_T2D= _T30.f2;}{void*x=_T2F;enum Cyc_Absyn_AggrKind ak2=_T2E;struct Cyc_List_List*fs2=_T2D;_T6= ak;_T7= (int)_T6;_T8= ak2;_T9= (int)_T8;
if(_T7!=_T9)goto _TL54;_TA= & Cyc_Tcutil_aggrfield_cmp__fn;_TB= fs2;_TC= fs;_TD= Cyc_List_list_cmp(_TA,_TB,_TC);if(_TD)goto _TL54;else{goto _TL56;}
_TL56: _TE= x;return _TE;_TL54:;}}_TF= ts;
# 488
ts= _TF->tl;goto _TL53;_TL52:;}{
# 495
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T10= xname;{struct Cyc_Int_pa_PrintArg_struct _T2C;_T2C.tag= 1;_T13= ctxt;_T14= _T13->tuple_type_counter;_T13->tuple_type_counter= _T14 + 1;_T15= _T14;_T2C.f1= (unsigned long)_T15;_T12= _T2C;}{struct Cyc_Int_pa_PrintArg_struct _T2C=_T12;void*_T2D[1];_T2D[0]= & _T2C;_T16= _tag_fat("_tuple%d",sizeof(char),9U);_T17= _tag_fat(_T2D,sizeof(void*),1);_T11= Cyc_aprintf(_T16,_T17);}*_T10= _T11;{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);_T18= sd;
_T18->kind= ak;{struct Cyc_Absyn_Aggrdecl**_T2C=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
*_T2C= sd;_T19= (struct Cyc_Absyn_Aggrdecl**)_T2C;}_T1A= Cyc_Absyn_KnownAggr(_T19);{void*ans=Cyc_Absyn_aggr_type(_T1A,0);_T1B= ctxt;{struct Cyc_List_List*_T2C=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T2D=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T2D->tag= 5;
_T2D->f1= sd;_T1D= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T2D;}_T1E= (void*)_T1D;({__typeof__(Cyc_Absyn_new_decl(_T1E,0U))_T2D=Cyc_Absyn_new_decl(_T1E,0U);_T2C->hd= _T2D;});_T1F= ctxt;_T2C->tl= _T1F->result_decls;_T1C= (struct Cyc_List_List*)_T2C;}_T1B->result_decls= _T1C;_T20= anon_aggr_types;_T22= d;{struct Cyc_List_List*_T2C=_region_malloc(_T22,0U,sizeof(struct Cyc_List_List));_T24= d;{struct _tuple31*_T2D=_region_malloc(_T24,0U,sizeof(struct _tuple31));
_T2D->f0= ans;_T2D->f1= ak;_T2D->f2= fs;_T23= (struct _tuple31*)_T2D;}_T2C->hd= _T23;_T25= anon_aggr_types;_T2C->tl= *_T25;_T21= (struct Cyc_List_List*)_T2C;}*_T20= _T21;_T26= ans;
return _T26;}}}}}}static void*Cyc_Toc_add_anon_aggr_type_body(struct _RegionHandle*,struct _tuple30*);static void*Cyc_Toc_add_anon_aggr_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_anon_aggr_type_body((struct _RegionHandle*)a0,(struct _tuple30*)a1);}static const struct _CycFn Cyc_Toc_add_anon_aggr_type_body__fn={(void(*)(void))Cyc_Toc_add_anon_aggr_type_body__entry,(void(*)(void))Cyc_Toc_add_anon_aggr_type_body};
# 503
static void*Cyc_Toc_add_anon_aggr_type(struct Cyc_Toc_TocContext*ctxt,enum Cyc_Absyn_AggrKind ak,struct Cyc_List_List*fs){struct Cyc_Toc_TocContext*_T0;struct _tuple29*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;_T0= ctxt;{struct _tuple29*_T5=_cycalloc(sizeof(struct _tuple29));
_T5->f0= ctxt;_T5->f1= ak;_T5->f2= fs;_T1= (struct _tuple29*)_T5;}_T2= (void*)_T1;_T3= & Cyc_Toc_add_anon_aggr_type_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);return _T4;}struct _tuple32{struct Cyc_Toc_TocContext*f0;struct _tuple1*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;};struct _tuple33{struct Cyc_Toc_TocState*f0;struct _tuple32*f1;};struct _tuple34{struct _tuple1*f0;struct Cyc_List_List*f1;void*f2;};
# 512
static void*Cyc_Toc_add_struct_type_body(struct _RegionHandle*d,struct _tuple33*env){struct _tuple33*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple32*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;void*_T5;int _T6;int _T7;int _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Kind*_TB;enum Cyc_Absyn_KindQual _TC;long _TD;void*_TE;void*_TF;long _T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;long _T13;void*_T14;struct Cyc_List_List*_T15;struct _fat_ptr*_T16;struct _fat_ptr _T17;struct Cyc_Int_pa_PrintArg_struct _T18;struct Cyc_Toc_TocContext*_T19;int _T1A;int _T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_List_List**_T1E;struct Cyc_List_List*_T1F;struct _RegionHandle*_T20;struct _tuple34*_T21;struct _RegionHandle*_T22;struct Cyc_List_List**_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Absyn_Aggrfield*_T26;struct Cyc_Absyn_Aggrfield*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct Cyc_Absyn_Kind*_T2C;long _T2D;long _T2E;struct Cyc_List_List*_T2F;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T30;struct Cyc_Toc_TocContext*_T31;void*_T32;long _T33;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T34;struct Cyc_Absyn_Exp*_T35;void*_T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_Aggrfield*_T38;struct Cyc_Absyn_Aggrfield*_T39;struct Cyc_Absyn_Aggrfield*_T3A;struct Cyc_List_List*_T3B;struct Cyc_Toc_TocContext*_T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3E;void*_T3F;struct Cyc_Toc_TocContext*_T40;_T0= env;{
# 518
struct _tuple33 _T41=*_T0;struct Cyc_List_List*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct _tuple1*_T45;struct Cyc_Toc_TocContext*_T46;struct Cyc_List_List**_T47;_T1= _T41.f0;{struct Cyc_Toc_TocState _T48=*_T1;_T47= _T48.abs_struct_types;}_T2= _T41.f1;{struct _tuple32 _T48=*_T2;_T46= _T48.f0;_T45= _T48.f1;_T44= _T48.f2;_T43= _T48.f3;_T42= _T48.f4;}{struct Cyc_List_List**abs_struct_types=_T47;struct Cyc_Toc_TocContext*ctxt=_T46;struct _tuple1*struct_name=_T45;struct Cyc_List_List*type_vars=_T44;struct Cyc_List_List*type_args=_T43;struct Cyc_List_List*fields=_T42;_T3= abs_struct_types;{
# 522
struct Cyc_List_List*tts=*_T3;_TL5A: if(tts!=0)goto _TL58;else{goto _TL59;}
_TL58: _T4= tts;_T5= _T4->hd;{struct _tuple34*_T48=(struct _tuple34*)_T5;void*_T49;struct Cyc_List_List*_T4A;struct _tuple1*_T4B;{struct _tuple34 _T4C=*_T48;_T4B= _T4C.f0;_T4A= _T4C.f1;_T49= _T4C.f2;}{struct _tuple1*x=_T4B;struct Cyc_List_List*ts2=_T4A;void*t=_T49;_T6= 
Cyc_Absyn_qvar_cmp(x,struct_name);if(_T6!=0)goto _TL5B;_T7= Cyc_List_length(type_args);_T8= Cyc_List_length(ts2);if(_T7!=_T8)goto _TL5B;{
long okay=1;{
struct Cyc_List_List*ts=type_args;_TL60: if(ts!=0)goto _TL5E;else{goto _TL5F;}
_TL5E: _T9= ts;{void*t=_T9->hd;_TA= 
_check_null(ts2);{void*t2=_TA->hd;{
struct Cyc_Absyn_Kind*_T4C=Cyc_Tcutil_type_kind(t);_TB= (struct Cyc_Absyn_Kind*)_T4C;_TC= _TB->kind;if(_TC!=Cyc_Absyn_EffKind)goto _TL61;goto _TL5D;_TL61: _TD= 
# 535
Cyc_Unify_unify(t,t2);if(_TD)goto _TL65;else{goto _TL66;}_TL66: _TE= Cyc_Toc_trans_type(ctxt,t);_TF= Cyc_Toc_trans_type(ctxt,t2);_T10= Cyc_Unify_unify(_TE,_TF);if(_T10)goto _TL65;else{goto _TL63;}
_TL65: goto _TL5D;_TL63:
 okay= 0;goto _LL6;_LL6:;}goto _TL5F;}}_TL5D: _T11= ts;
# 526
ts= _T11->tl;_T12= ts2;ts2= _T12->tl;goto _TL60;_TL5F:;}_T13= okay;
# 542
if(!_T13)goto _TL67;_T14= t;
return _T14;_TL67:;}goto _TL5C;_TL5B: _TL5C:;}}_T15= tts;
# 522
tts= _T15->tl;goto _TL5A;_TL59:;}{
# 548
struct _fat_ptr*xname;xname= _cycalloc(sizeof(struct _fat_ptr));_T16= xname;{struct Cyc_Int_pa_PrintArg_struct _T48;_T48.tag= 1;_T19= ctxt;_T1A= _T19->tuple_type_counter;_T19->tuple_type_counter= _T1A + 1;_T1B= _T1A;_T48.f1= (unsigned long)_T1B;_T18= _T48;}{struct Cyc_Int_pa_PrintArg_struct _T48=_T18;void*_T49[1];_T49[0]= & _T48;_T1C= _tag_fat("_tuple%d",sizeof(char),9U);_T1D= _tag_fat(_T49,sizeof(void*),1);_T17= Cyc_aprintf(_T1C,_T1D);}*_T16= _T17;{
void*x=Cyc_Absyn_strct(xname);
struct Cyc_List_List*fs=0;_T1E= abs_struct_types;_T20= d;{struct Cyc_List_List*_T48=_region_malloc(_T20,0U,sizeof(struct Cyc_List_List));_T22= d;{struct _tuple34*_T49=_region_malloc(_T22,0U,sizeof(struct _tuple34));
# 552
_T49->f0= struct_name;_T49->f1= type_args;_T49->f2= x;_T21= (struct _tuple34*)_T49;}_T48->hd= _T21;_T23= abs_struct_types;_T48->tl= *_T23;_T1F= (struct Cyc_List_List*)_T48;}*_T1E= _T1F;{struct _RegionHandle _T48=_new_region(0U,"r");struct _RegionHandle*r=& _T48;_push_region(r);{
# 555
struct Cyc_List_List*inst=Cyc_List_rzip(r,r,type_vars,type_args);
_TL6C: if(fields!=0)goto _TL6A;else{goto _TL6B;}
_TL6A: _T24= fields;_T25= _T24->hd;{struct Cyc_Absyn_Aggrfield*f=(struct Cyc_Absyn_Aggrfield*)_T25;_T26= f;{
void*t=_T26->type;_T27= f;{
struct Cyc_List_List*atts=_T27->attributes;_T28= fields;_T29= _T28->tl;
# 564
if(_T29!=0)goto _TL6D;_T2A= & Cyc_Kinds_ak;_T2B= (struct Cyc_Absyn_Kind*)_T2A;_T2C= Cyc_Tcutil_type_kind(t);_T2D= Cyc_Kinds_kind_leq(_T2B,_T2C);if(!_T2D)goto _TL6D;_T2E= Cyc_Tcutil_is_array_type(t);if(_T2E)goto _TL6D;else{goto _TL6F;}
_TL6F:{struct Cyc_List_List*_T49=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T4A->tag= 7;_T4A->f1= 0;_T30= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T4A;}_T49->hd= (void*)_T30;_T49->tl= atts;_T2F= (struct Cyc_List_List*)_T49;}atts= _T2F;goto _TL6E;_TL6D: _TL6E: _T31= ctxt;_T32= 
Cyc_Tcutil_rsubstitute(r,inst,t);t= Cyc_Toc_trans_type(_T31,_T32);_T33= 
# 569
Cyc_Unify_unify(t,Cyc_Absyn_void_type);if(!_T33)goto _TL70;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T49=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T49->tag= 5;
# 571
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T4A=Cyc_Toc_void_star_type(ctxt);_T49->f1.elt_type= _T4A;});_T49->f1.tq= Cyc_Toc_mt_tq;_T35= Cyc_Absyn_uint_exp(0U,0U);_T36= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T35,_T36))_T4A=Cyc_Absyn_set_type(_T35,_T36);_T49->f1.num_elts= _T4A;});_T49->f1.zero_term= Cyc_Absyn_false_type;_T49->f1.zt_loc= 0U;_T34= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T49;}
# 570
t= (void*)_T34;goto _TL71;_TL70: _TL71:{struct Cyc_List_List*_T49=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T39= f;
# 572
_T4A->name= _T39->name;_T4A->tq= Cyc_Toc_mt_tq;_T4A->type= t;_T3A= f;_T4A->width= _T3A->width;_T4A->attributes= atts;_T4A->requires_clause= 0;_T38= (struct Cyc_Absyn_Aggrfield*)_T4A;}_T49->hd= _T38;_T49->tl= fs;_T37= (struct Cyc_List_List*)_T49;}fs= _T37;}}}_T3B= fields;
# 556
fields= _T3B->tl;goto _TL6C;_TL6B:
# 574
 fs= Cyc_List_imp_rev(fs);{
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Toc_make_c_struct_defn(xname,fs);_T3C= ctxt;{struct Cyc_List_List*_T49=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T4A=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T4A->tag= 5;
_T4A->f1= sd;_T3E= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T4A;}_T3F= (void*)_T3E;({__typeof__(Cyc_Absyn_new_decl(_T3F,0U))_T4A=Cyc_Absyn_new_decl(_T3F,0U);_T49->hd= _T4A;});_T40= ctxt;_T49->tl= _T40->result_decls;_T3D= (struct Cyc_List_List*)_T49;}_T3C->result_decls= _T3D;{void*_T49=x;_npop_handler(0);return _T49;}}}_pop_region();}}}}}}static void*Cyc_Toc_add_struct_type_body(struct _RegionHandle*,struct _tuple33*);static void*Cyc_Toc_add_struct_type_body__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Toc_add_struct_type_body((struct _RegionHandle*)a0,(struct _tuple33*)a1);}static const struct _CycFn Cyc_Toc_add_struct_type_body__fn={(void(*)(void))Cyc_Toc_add_struct_type_body__entry,(void(*)(void))Cyc_Toc_add_struct_type_body};
# 580
static void*Cyc_Toc_add_struct_type(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*struct_name,struct Cyc_List_List*type_vars,struct Cyc_List_List*type_args,struct Cyc_List_List*fields){struct _tuple32*_T0;struct _tuple32*_T1;struct _tuple32*_T2;struct _tuple32*_T3;struct _tuple32*_T4;struct Cyc_Toc_TocContext*_T5;struct _tuple32*_T6;void*_T7;const struct _CycFn*_T8;void*_T9;
# 582
struct _tuple32*env;env= _cycalloc(sizeof(struct _tuple32));_T0= env;_T0->f0= ctxt;_T1= env;_T1->f1= struct_name;_T2= env;_T2->f2= type_vars;_T3= env;_T3->f3= type_args;_T4= env;_T4->f4= fields;_T5= ctxt;_T6= env;_T7= (void*)_T6;_T8= & Cyc_Toc_add_struct_type_body__fn;_T9= 
Cyc_Toc_use_toc_state(_T5,_T7,_T8);return _T9;}
# 589
struct _tuple1*Cyc_Toc_temp_var(struct Cyc_Toc_TocContext*ctxt){struct _tuple1*_T0;struct _fat_ptr*_T1;struct _fat_ptr _T2;struct Cyc_Int_pa_PrintArg_struct _T3;struct Cyc_Toc_TocContext*_T4;int _T5;int _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;{struct _tuple1*_T9=_cycalloc(sizeof(struct _tuple1));({__typeof__(Cyc_Absyn_Loc_n())_TA=Cyc_Absyn_Loc_n();_T9->f0= _TA;});{struct _fat_ptr*_TA=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _TB;_TB.tag= 1;_T4= ctxt;_T5= _T4->temp_var_counter;_T4->temp_var_counter= _T5 + 1;_T6= _T5;_TB.f1= (unsigned)_T6;_T3= _TB;}{struct Cyc_Int_pa_PrintArg_struct _TB=_T3;void*_TC[1];_TC[0]= & _TB;_T7= _tag_fat("_tmp%X",sizeof(char),7U);_T8= _tag_fat(_TC,sizeof(void*),1);_T2= Cyc_aprintf(_T7,_T8);}*_TA= _T2;_T1= (struct _fat_ptr*)_TA;}_T9->f1= _T1;_T0= (struct _tuple1*)_T9;}return _T0;}struct _tuple35{struct _tuple1*f0;struct Cyc_Absyn_Exp*f1;};
struct _tuple35 Cyc_Toc_temp_var_and_exp(struct Cyc_Toc_TocContext*ctxt){struct _tuple35 _T0;
struct _tuple1*v=Cyc_Toc_temp_var(ctxt);{struct _tuple35 _T1;
_T1.f0= v;({__typeof__(Cyc_Absyn_var_exp(v,0U))_T2=Cyc_Absyn_var_exp(v,0U);_T1.f1= _T2;});_T0= _T1;}return _T0;}struct _tuple36{struct Cyc_Toc_TocState*f0;struct Cyc_Toc_TocContext*f1;};
# 597
static struct _fat_ptr*Cyc_Toc_fresh_label_body(struct _RegionHandle*d,struct _tuple36*env){struct _tuple36*_T0;struct Cyc_Toc_TocState*_T1;struct Cyc_Toc_TocContext*_T2;int _T3;int _T4;int _T5;void*_T6;struct _fat_ptr*_T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;struct Cyc_Int_pa_PrintArg_struct _TA;int _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Xarray_Xarray*_TE;struct _fat_ptr*_TF;void*_T10;int _T11;int _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct _fat_ptr _T14;struct _fat_ptr*_T15;_T0= env;{
struct _tuple36 _T16=*_T0;struct Cyc_Toc_TocContext*_T17;struct Cyc_Xarray_Xarray*_T18;_T1= _T16.f0;{struct Cyc_Toc_TocState _T19=*_T1;_T18= _T19.temp_labels;}_T17= _T16.f1;{struct Cyc_Xarray_Xarray*temp_labels=_T18;struct Cyc_Toc_TocContext*ctxt=_T17;_T2= ctxt;_T3= _T2->fresh_label_counter;
_T2->fresh_label_counter= _T3 + 1;{int i=_T3;_T4= i;_T5= 
Cyc_Xarray_length(temp_labels);if(_T4 >= _T5)goto _TL72;_T6= Cyc_Xarray_get(temp_labels,i);_T7= (struct _fat_ptr*)_T6;
return _T7;_TL72: {
struct _fat_ptr*res;res= _cycalloc(sizeof(struct _fat_ptr));_T8= res;{struct Cyc_Int_pa_PrintArg_struct _T19;_T19.tag= 1;_TB= i;_T19.f1= (unsigned)_TB;_TA= _T19;}{struct Cyc_Int_pa_PrintArg_struct _T19=_TA;void*_T1A[1];_T1A[0]= & _T19;_TC= _tag_fat("_LL%X",sizeof(char),6U);_TD= _tag_fat(_T1A,sizeof(void*),1);_T9= Cyc_aprintf(_TC,_TD);}*_T8= _T9;_TE= temp_labels;_TF= res;_T10= (void*)_TF;_T11= 
Cyc_Xarray_add_ind(_TE,_T10);_T12= i;if(_T11==_T12)goto _TL74;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("fresh_label: add_ind returned bad index...",sizeof(char),43U))_T1A=_tag_fat("fresh_label: add_ind returned bad index...",sizeof(char),43U);_T19.f1= _T1A;});_T13= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T13;void*_T1A[1];_T1A[0]= & _T19;_T14= _tag_fat(_T1A,sizeof(void*),1);Cyc_Toc_toc_impos(_T14);}goto _TL75;_TL74: _TL75: _T15= res;
return _T15;}}}}}static struct _fat_ptr*Cyc_Toc_fresh_label_body(struct _RegionHandle*,struct _tuple36*);static void*Cyc_Toc_fresh_label_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_fresh_label_body((struct _RegionHandle*)a0,(struct _tuple36*)a1);}static const struct _CycFn Cyc_Toc_fresh_label_body__fn={(void(*)(void))Cyc_Toc_fresh_label_body__entry,(void(*)(void))Cyc_Toc_fresh_label_body};
# 607
static struct _fat_ptr*Cyc_Toc_fresh_label(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;void*_T2;const struct _CycFn*_T3;void*_T4;struct _fat_ptr*_T5;_T0= ctxt;_T1= ctxt;_T2= (void*)_T1;_T3= & Cyc_Toc_fresh_label_body__fn;_T4= Cyc_Toc_use_toc_state(_T0,_T2,_T3);_T5= (struct _fat_ptr*)_T4;return _T5;}
# 611
static struct Cyc_Absyn_Exp*Cyc_Toc_datatype_tag(struct Cyc_Absyn_Datatypedecl*td,struct _tuple1*name){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct _tuple1*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple1*_T8;int _T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;
int ans=0;_T0= td;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;_TL79: _T4= name;_T5= _check_null(fs);_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;_T9= Cyc_Absyn_qvar_cmp(_T4,_T8);if(_T9!=0)goto _TL77;else{goto _TL78;}
_TL77: ans= ans + 1;_TA= fs;
# 613
fs= _TA->tl;goto _TL79;_TL78:;}_TB= 
# 615
Cyc_Absyn_signed_int_exp(ans,0U);_TC= Cyc_Absyn_sint_type;_TD= Cyc_Absyn_set_type(_TB,_TC);return _TD;}
# 621
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*,void*);
static void Cyc_Toc_trans_enumdecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Enumdecl*);
static void Cyc_Toc_trans_aggrdecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Aggrdecl*);
static void Cyc_Toc_trans_datatypedecl(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Datatypedecl*);
static void Cyc_Toc_trans_exptypes(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);
static void Cyc_Toc_trans_stmttypes(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);
# 636
static struct _tuple9*Cyc_Toc_arg_to_c(struct Cyc_Toc_TocContext*ctxt,struct _tuple9*a){struct _tuple9*_T0;struct _tuple9*_T1;struct _tuple9 _T2;struct Cyc_Toc_TocContext*_T3;struct _tuple9*_T4;struct _tuple9 _T5;void*_T6;{struct _tuple9*_T7=_cycalloc(sizeof(struct _tuple9));
_T7->f0= 0;_T1= a;_T2= *_T1;_T7->f1= _T2.f1;_T3= ctxt;_T4= a;_T5= *_T4;_T6= _T5.f2;({__typeof__(Cyc_Toc_trans_type(_T3,_T6))_T8=Cyc_Toc_trans_type(_T3,_T6);_T7->f2= _T8;});_T0= (struct _tuple9*)_T7;}return _T0;}
# 655
static void*Cyc_Toc_trans_type_array(struct Cyc_Toc_TocContext*ctxt,void*t){int*_T0;int _T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Absyn_ArrayInfo _T3;void*_T4;void*_T5;struct Cyc_Absyn_ArrayInfo _T6;struct Cyc_Absyn_Tqual _T7;void*_T8;void*_T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_Absyn_ArrayInfo _TB;_T0= (int*)_TA;_T1= *_T0;if(_T1!=5)goto _TL7A;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_ArrayInfo ai=_TB;_T2= ctxt;_T3= ai;_T4= _T3.elt_type;_T5= 
# 658
Cyc_Toc_trans_type_array(_T2,_T4);_T6= ai;_T7= _T6.tq;_T8= Cyc_Absyn_cstar_type(_T5,_T7);return _T8;}_TL7A: _T9= 
# 660
Cyc_Toc_trans_type(ctxt,t);return _T9;;}
# 663
static void*Cyc_Toc_typ_to_c_array(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;_T0= Cyc_Toc_trans_type_array(ctxt,t);return _T0;}
# 665
static struct Cyc_Absyn_Aggrfield*Cyc_Toc_aggrfield_to_c(struct Cyc_Absyn_Aggrfield*f,void*new_type){struct Cyc_Absyn_Aggrfield*_T0;struct Cyc_Absyn_Aggrfield*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Absyn_Aggrfield*_T3;struct Cyc_Absyn_Aggrfield*_T4;struct Cyc_Absyn_Aggrfield*_T5;
# 667
struct Cyc_Absyn_Aggrfield*ans;ans= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T0= ans;_T1= f;*_T0= *_T1;_T2= ans;
_T2->type= new_type;_T3= ans;
_T3->requires_clause= 0;_T4= ans;
_T4->tq= Cyc_Toc_mt_tq;_T5= ans;
return _T5;}
# 674
static void Cyc_Toc_enumfields_to_c(struct Cyc_List_List*fs){
return;}
# 678
static long Cyc_Toc_is_boxed_tvar(void*t){int*_T0;int _T1;struct Cyc_Absyn_Kind*_T2;struct Cyc_Absyn_Kind*_T3;struct Cyc_Absyn_Kind*_T4;long _T5;
void*_T6=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=2)goto _TL7C;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6;_T7= _T8->f1;}{struct Cyc_Absyn_Tvar*tv=_T7;_T2= 
# 681
Cyc_Tcutil_type_kind(t);_T3= & Cyc_Kinds_bk;_T4= (struct Cyc_Absyn_Kind*)_T3;_T5= Cyc_Kinds_kind_leq(_T2,_T4);return _T5;}_TL7C:
# 683
 return 0;;}
# 686
static long Cyc_Toc_is_abstract_type(void*t){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;
struct Cyc_Absyn_Kind*_T2=Cyc_Tcutil_type_kind(t);_T0= (struct Cyc_Absyn_Kind*)_T2;_T1= _T0->kind;if(_T1!=Cyc_Absyn_AnyKind)goto _TL7E;
# 689
return 1;_TL7E:
# 691
 return 0;;}
# 694
static long Cyc_Toc_is_void_star(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;long _T3;
void*_T4=Cyc_Absyn_compress(t);void*_T5;_T0= (int*)_T4;_T1= *_T0;if(_T1!=4)goto _TL80;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4;_T2= _T6->f1;_T5= _T2.elt_type;}{void*t2=_T5;_T3= 
# 697
Cyc_Tcutil_is_void_type(t2);return _T3;}_TL80:
# 699
 return 0;;}
# 702
static long Cyc_Toc_is_void_star_or_boxed_tvar(void*t){int _T0;long _T1;_T1= Cyc_Toc_is_void_star(t);if(!_T1)goto _TL82;_T0= 1;goto _TL83;_TL82: _T0= Cyc_Toc_is_boxed_tvar(t);_TL83: return _T0;}
static long Cyc_Toc_is_pointer_or_boxed_tvar(void*t){int _T0;long _T1;_T1= Cyc_Tcutil_is_pointer_type(t);if(!_T1)goto _TL84;_T0= 1;goto _TL85;_TL84: _T0= Cyc_Toc_is_boxed_tvar(t);_TL85: return _T0;}
# 705
void*Cyc_Toc_typ_to_c(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;_T0= 
Cyc_Toc_trans_type(ctxt,t);return _T0;}static struct _tuple9*Cyc_Toc_arg_to_c(struct Cyc_Toc_TocContext*,struct _tuple9*);static void*Cyc_Toc_arg_to_c__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_arg_to_c((struct Cyc_Toc_TocContext*)a0,(struct _tuple9*)a1);}static const struct _CycFn Cyc_Toc_arg_to_c__fn={(void(*)(void))Cyc_Toc_arg_to_c__entry,(void(*)(void))Cyc_Toc_arg_to_c};extern void*Cyc_Absyn_unionq_type(struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_unionq_type__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_unionq_type((struct _tuple1*)a0);}const struct _CycFn Cyc_Absyn_unionq_type__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_unionq_type__entry,(void(*)(void))Cyc_Absyn_unionq_type};extern void*Cyc_Absyn_strctq(struct _tuple1*);void* __attribute__((weak )) Cyc_Absyn_strctq__entry(const struct _CycFn*self,void*a0){return Cyc_Absyn_strctq((struct _tuple1*)a0);}const struct _CycFn Cyc_Absyn_strctq__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_strctq__entry,(void(*)(void))Cyc_Absyn_strctq};
# 709
static void*Cyc_Toc_trans_type(struct Cyc_Toc_TocContext*ctxt,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TD;union Cyc_Absyn_DatatypeFieldInfo _TE;struct _union_DatatypeFieldInfo_KnownDatatypefield _TF;unsigned _T10;void*_T11;void*_T12;union Cyc_Absyn_DatatypeFieldInfo _T13;struct _union_DatatypeFieldInfo_KnownDatatypefield _T14;struct _tuple2 _T15;union Cyc_Absyn_DatatypeFieldInfo _T16;struct _union_DatatypeFieldInfo_KnownDatatypefield _T17;struct _tuple2 _T18;struct Cyc_Toc_TocContext*_T19;struct Cyc_Absyn_Datatypefield*_T1A;struct _tuple1*_T1B;struct Cyc_Absyn_Datatypedecl*_T1C;struct _tuple1*_T1D;struct _tuple1*_T1E;void*_T1F;struct Cyc_Warn_String_Warn_Warg_struct _T20;struct _fat_ptr _T21;void*_T22;void*_T23;void*_T24;union Cyc_Absyn_AggrInfo _T25;struct _union_AggrInfo_UnknownAggr _T26;unsigned _T27;void*_T28;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T29;struct Cyc_Absyn_Aggrdecl*_T2A;long _T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct _fat_ptr _T30;struct Cyc_Absyn_Aggrdecl*_T31;enum Cyc_Absyn_AggrKind _T32;int _T33;struct Cyc_Toc_TocContext*_T34;struct Cyc_Absyn_Aggrdecl*_T35;struct _tuple1*_T36;const struct _CycFn*_T37;void*_T38;struct Cyc_List_List*_T39;struct Cyc_Absyn_Aggrdecl*_T3A;struct Cyc_Absyn_AggrdeclImpl*_T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct Cyc_Absyn_AggrdeclImpl*_T3D;struct Cyc_Toc_TocContext*_T3E;struct Cyc_Absyn_Aggrdecl*_T3F;struct _tuple1*_T40;const struct _CycFn*_T41;void*_T42;struct Cyc_List_List*_T43;struct Cyc_List_List*_T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Aggrfield*_T48;struct Cyc_Absyn_Kind*_T49;struct Cyc_Absyn_Kind*_T4A;struct Cyc_Absyn_Kind*_T4B;long _T4C;struct Cyc_Absyn_Aggrdecl*_T4D;long _T4E;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct _fat_ptr _T51;struct _RegionHandle*_T52;struct _RegionHandle*_T53;struct Cyc_Absyn_Aggrdecl*_T54;struct Cyc_List_List*_T55;struct Cyc_List_List*_T56;long _T57;struct Cyc_Toc_TocContext*_T58;struct Cyc_Absyn_Aggrdecl*_T59;struct _tuple1*_T5A;const struct _CycFn*_T5B;struct Cyc_Toc_TocContext*_T5C;struct Cyc_Absyn_Aggrdecl*_T5D;struct _tuple1*_T5E;struct Cyc_Absyn_Aggrdecl*_T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;struct Cyc_Absyn_Aggrdecl*_T62;struct Cyc_Absyn_AggrdeclImpl*_T63;struct Cyc_List_List*_T64;long _T65;struct Cyc_String_pa_PrintArg_struct _T66;struct Cyc_Absyn_Aggrdecl*_T67;struct _tuple1*_T68;struct _tuple1 _T69;struct _fat_ptr*_T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct Cyc_Toc_TocContext*_T6D;struct Cyc_Absyn_Aggrdecl*_T6E;struct _tuple1*_T6F;const struct _CycFn*_T70;void*_T71;void*_T72;void*_T73;void*_T74;void*_T75;void*_T76;void*_T77;void*_T78;void*_T79;void*_T7A;void*_T7B;void*_T7C;void*_T7D;void*_T7E;void*_T7F;void*_T80;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T81;void**_T82;void**_T83;void*_T84;struct Cyc_Toc_TocContext*_T85;void**_T86;void*_T87;void*_T88;void**_T89;void*_T8A;void*_T8B;struct Cyc_Absyn_Tvar*_T8C;struct Cyc_Absyn_Kind*_T8D;struct Cyc_Absyn_Kind*_T8E;struct Cyc_Absyn_Kind*_T8F;enum Cyc_Absyn_KindQual _T90;int _T91;void*_T92;void*_T93;void*_T94;struct Cyc_Absyn_PtrInfo _T95;struct Cyc_Absyn_PtrInfo _T96;struct Cyc_Absyn_PtrInfo _T97;struct Cyc_Absyn_PtrAtts _T98;int*_T99;int _T9A;struct Cyc_Toc_TocContext*_T9B;long _T9C;void*_T9D;void*_T9E;void*_T9F;struct Cyc_Absyn_Exp*_TA0;void*_TA1;void*_TA2;void*_TA3;struct Cyc_Absyn_ArrayInfo _TA4;struct Cyc_Absyn_ArrayInfo _TA5;struct Cyc_Absyn_ArrayInfo _TA6;struct Cyc_Absyn_ArrayInfo _TA7;void*_TA8;struct Cyc_Absyn_Tqual _TA9;struct Cyc_Absyn_Exp*_TAA;void*_TAB;unsigned _TAC;void*_TAD;void*_TAE;struct Cyc_Absyn_FnInfo _TAF;struct Cyc_Absyn_FnInfo _TB0;struct Cyc_Absyn_FnInfo _TB1;struct Cyc_Absyn_FnInfo _TB2;struct Cyc_Absyn_FnInfo _TB3;struct Cyc_Absyn_FnInfo _TB4;const struct _CycFn*_TB5;struct Cyc_Toc_TocContext*_TB6;void*_TB7;struct Cyc_List_List*_TB8;struct Cyc_Toc_TocContext*_TB9;struct Cyc_Absyn_VarargInfo*_TBA;void*_TBB;void*_TBC;void*_TBD;struct Cyc_Absyn_Tqual _TBE;void*_TBF;void*_TC0;void*_TC1;struct _tuple9*_TC2;struct Cyc_Absyn_VarargInfo*_TC3;struct _tuple9*_TC4;struct Cyc_Absyn_VarargInfo*_TC5;struct _tuple9*_TC6;struct Cyc_List_List*_TC7;struct Cyc_List_List*_TC8;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TC9;void*_TCA;void*_TCB;struct Cyc_List_List*_TCC;struct Cyc_List_List*_TCD;void*_TCE;struct Cyc_Absyn_Aggrfield*_TCF;struct Cyc_Toc_TocContext*_TD0;struct Cyc_List_List*_TD1;void*_TD2;struct Cyc_Absyn_Aggrfield*_TD3;void*_TD4;void*_TD5;struct Cyc_List_List*_TD6;struct Cyc_Toc_TocContext*_TD7;enum Cyc_Absyn_AggrKind _TD8;struct Cyc_List_List*_TD9;void*_TDA;void*_TDB;void*_TDC;void*_TDD;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TDE;struct _tuple1*_TDF;struct _tuple1 _TE0;struct _fat_ptr*_TE1;struct _fat_ptr _TE2;struct _fat_ptr _TE3;int _TE4;long _TE5;struct _fat_ptr _TE6;struct _fat_ptr _TE7;struct _fat_ptr _TE8;struct _fat_ptr _TE9;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_TEA;void*_TEB;void*_TEC;void*_TED;void*_TEE;void*_TEF;struct Cyc_Absyn_Exp*_TF0;void*_TF1;struct Cyc_Toc_TocContext*_TF2;struct Cyc_Absyn_Exp*_TF3;void*_TF4;void*_TF5;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_TF6;struct Cyc_Absyn_TypeDecl*_TF7;struct Cyc_Absyn_TypeDecl*_TF8;void*_TF9;int*_TFA;unsigned _TFB;void*_TFC;struct Cyc_Absyn_TypeDecl*_TFD;void*_TFE;struct Cyc_Toc_TocContext*_TFF;struct Cyc_Absyn_Aggrdecl*_T100;struct _tuple1*_T101;const struct _CycFn*_T102;struct Cyc_Absyn_Aggrdecl*_T103;enum Cyc_Absyn_AggrKind _T104;int _T105;void*_T106;void*_T107;struct Cyc_Absyn_TypeDecl*_T108;void*_T109;void*_T10A;void*_T10B;struct Cyc_Absyn_TypeDecl*_T10C;void*_T10D;struct Cyc_Toc_TocContext*_T10E;void**_T10F;void*_T110;void*_T111;void*_T112;struct Cyc_Toc_TocContext*_T113;struct Cyc_Absyn_Vardecl*_T114;void*_T115;void*_T116;struct Cyc_Absyn_Vardecl*_T117;void**_T118;struct Cyc_Absyn_Datatypedecl*_T119;struct Cyc_Absyn_Enumdecl*_T11A;struct Cyc_Absyn_Aggrdecl*_T11B;struct Cyc_Absyn_Typedefdecl*_T11C;struct _tuple1*_T11D;enum Cyc_Absyn_AggrKind _T11E;struct Cyc_List_List*_T11F;struct Cyc_Absyn_VarargInfo*_T120;long _T121;struct Cyc_List_List*_T122;unsigned _T123;struct Cyc_Absyn_Exp*_T124;struct Cyc_Absyn_Tqual _T125;union Cyc_Absyn_AggrInfo _T126;void*_T127;void*_T128;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 0: _T8= t;
# 712
return _T8;case 22: _T9= Cyc_Absyn_void_type;
# 724
return _T9;case 23: _TA= t;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA;_TC= _TB->f1;_TD= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TC;_TE= _TD->f1;_TF= _TE.KnownDatatypefield;_T10= _TF.tag;if(_T10!=2)goto _TL88;_T11= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T129->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T12A=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T12;_T13= _T12A->f1;_T14= _T13.KnownDatatypefield;_T15= _T14.val;_T128= _T15.f0;_T16= _T12A->f1;_T17= _T16.KnownDatatypefield;_T18= _T17.val;_T127= _T18.f1;}}{struct Cyc_Absyn_Datatypedecl*tud=_T128;struct Cyc_Absyn_Datatypefield*tuf=_T127;_T19= ctxt;_T1A= tuf;_T1B= _T1A->name;_T1C= tud;_T1D= _T1C->name;_T1E= 
# 726
Cyc_Toc_collapse_qvars(_T19,_T1B,_T1D);_T1F= Cyc_Absyn_strctq(_T1E);return _T1F;}_TL88:{struct Cyc_Warn_String_Warn_Warg_struct _T129;_T129.tag= 0;
# 728
({__typeof__(_tag_fat("unresolved DatatypeFieldType",sizeof(char),29U))_T12A=_tag_fat("unresolved DatatypeFieldType",sizeof(char),29U);_T129.f1= _T12A;});_T20= _T129;}{struct Cyc_Warn_String_Warn_Warg_struct _T129=_T20;void*_T12A[1];_T12A[0]= & _T129;_T21= _tag_fat(_T12A,sizeof(void*),1);Cyc_Toc_toc_impos(_T21);};case 1: goto _LL14;case 2: _LL14: _T22= t;
# 747
return _T22;case 24: _T23= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T23;_T24= _T129->f1;_T128= (void*)_T24;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T12A=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T128;_T126= _T12A->f1;}_T127= _T129->f2;}{void*c=_T128;union Cyc_Absyn_AggrInfo info=_T126;struct Cyc_List_List*ts=_T127;_T25= info;_T26= _T25.UnknownAggr;_T27= _T26.tag;if(_T27!=1)goto _TL8A;
# 776
if(ts!=0)goto _TL8C;_T28= t;goto _TL8D;_TL8C:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T129->tag= 0;_T129->f1= c;_T129->f2= 0;_T29= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T129;}_T28= (void*)_T29;_TL8D: return _T28;_TL8A: goto _LL40;_LL40: {
# 780
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T2A= ad;_T2B= _T2A->expected_mem_kind;
# 782
if(!_T2B)goto _TL8E;_T2C= ad;_T2D= _T2C->impl;if(_T2D!=0)goto _TL8E;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T129;_T129.tag= 6;
_T129.f1= ad;_T2E= _T129;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T129=_T2E;{struct Cyc_Warn_String_Warn_Warg_struct _T12A;_T12A.tag= 0;({__typeof__(_tag_fat(" was never defined.",sizeof(char),20U))_T12B=_tag_fat(" was never defined.",sizeof(char),20U);_T12A.f1= _T12B;});_T2F= _T12A;}{struct Cyc_Warn_String_Warn_Warg_struct _T12A=_T2F;void*_T12B[2];_T12B[0]= & _T129;_T12B[1]= & _T12A;_T30= _tag_fat(_T12B,sizeof(void*),2);Cyc_Warn_warn2(0U,_T30);}}goto _TL8F;_TL8E: _TL8F: _T31= ad;_T32= _T31->kind;_T33= (int)_T32;
# 785
if(_T33!=1)goto _TL90;_T34= ctxt;_T35= ad;_T36= _T35->name;_T37= & Cyc_Absyn_unionq_type__fn;_T38= 
Cyc_Toc_aggrdecl_type(_T34,_T36,_T37);return _T38;_TL90: _T3A= ad;_T3B= _T3A->impl;
if(_T3B!=0)goto _TL92;_T39= 0;goto _TL93;_TL92: _T3C= ad;_T3D= _T3C->impl;_T39= _T3D->fields;_TL93: {struct Cyc_List_List*fs=_T39;
if(fs!=0)goto _TL94;_T3E= ctxt;_T3F= ad;_T40= _T3F->name;_T41= & Cyc_Absyn_strctq__fn;_T42= 
Cyc_Toc_aggrdecl_type(_T3E,_T40,_T41);return _T42;_TL94:
 _TL99: _T43= fs;_T44= _T43->tl;if(_T44!=0)goto _TL97;else{goto _TL98;}
_TL97: _T45= fs;
# 790
fs= _T45->tl;goto _TL99;_TL98: _T46= fs;_T47= _T46->hd;_T48= (struct Cyc_Absyn_Aggrfield*)_T47;{
# 792
void*last_type=_T48->type;_T49= & Cyc_Kinds_ak;_T4A= (struct Cyc_Absyn_Kind*)_T49;_T4B= 
Cyc_Tcutil_type_kind(last_type);_T4C= Cyc_Kinds_kind_leq(_T4A,_T4B);if(!_T4C)goto _TL9A;_T4D= ad;_T4E= _T4D->expected_mem_kind;
if(!_T4E)goto _TL9C;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T129;_T129.tag= 6;
_T129.f1= ad;_T4F= _T129;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T129=_T4F;{struct Cyc_Warn_String_Warn_Warg_struct _T12A;_T12A.tag= 0;({__typeof__(_tag_fat(" ended up being abstract.",sizeof(char),26U))_T12B=_tag_fat(" ended up being abstract.",sizeof(char),26U);_T12A.f1= _T12B;});_T50= _T12A;}{struct Cyc_Warn_String_Warn_Warg_struct _T12A=_T50;void*_T12B[2];_T12B[0]= & _T129;_T12B[1]= & _T12A;_T51= _tag_fat(_T12B,sizeof(void*),2);Cyc_Warn_warn2(0U,_T51);}}goto _TL9D;_TL9C: _TL9D:{struct _RegionHandle _T129=_new_region(0U,"r");struct _RegionHandle*r=& _T129;_push_region(r);_T52= r;_T53= r;_T54= ad;_T55= _T54->tvs;_T56= ts;{
# 799
struct Cyc_List_List*inst=Cyc_List_rzip(_T52,_T53,_T55,_T56);
void*t=Cyc_Tcutil_rsubstitute(r,inst,last_type);_T57= 
Cyc_Toc_is_abstract_type(t);if(!_T57)goto _TL9E;_T58= ctxt;_T59= ad;_T5A= _T59->name;_T5B= & Cyc_Absyn_strctq__fn;{void*_T12A=
Cyc_Toc_aggrdecl_type(_T58,_T5A,_T5B);_npop_handler(0);return _T12A;}_TL9E: _T5C= ctxt;_T5D= ad;_T5E= _T5D->name;_T5F= ad;_T60= _T5F->tvs;_T61= ts;_T62= ad;_T63= _T62->impl;_T64= _T63->fields;{
void*res=Cyc_Toc_add_struct_type(_T5C,_T5E,_T60,_T61,_T64);_T65= 
Cyc_Toc_is_void_star(res);if(!_T65)goto _TLA0;{struct Cyc_String_pa_PrintArg_struct _T12A;_T12A.tag= 0;_T67= ad;_T68= _T67->name;_T69= *_T68;_T6A= _T69.f1;_T12A.f1= *_T6A;_T66= _T12A;}{struct Cyc_String_pa_PrintArg_struct _T12A=_T66;void*_T12B[1];_T12B[0]= & _T12A;_T6B= _tag_fat("add_struct_type returned void* for %s",sizeof(char),38U);_T6C= _tag_fat(_T12B,sizeof(void*),1);Cyc_Warn_warn(0U,_T6B,_T6C);}goto _TLA1;_TLA0: _TLA1: {void*_T12A=res;_npop_handler(0);return _T12A;}}}_pop_region();}goto _TL9B;_TL9A: _TL9B: _T6D= ctxt;_T6E= ad;_T6F= _T6E->name;_T70= & Cyc_Absyn_strctq__fn;_T71= 
# 807
Cyc_Toc_aggrdecl_type(_T6D,_T6F,_T70);return _T71;}}}}case 19: _T72= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T72;_T73= _T129->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T12A=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T73;_T128= _T12A->f1;}}{struct _tuple1*tdn=_T128;_T74= t;
# 809
return _T74;}case 20: _T75= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T75;_T76= _T129->f1;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_T12A=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T76;_T128= _T12A->f1;}}{struct Cyc_List_List*fs=_T128;
# 811
Cyc_Toc_enumfields_to_c(fs);_T77= t;
return _T77;}case 5: _T78= Cyc_Absyn_uint_type;
# 827
return _T78;case 4: _T79= 
# 829
Cyc_Toc_rgn_type(ctxt);return _T79;case 18: _T7A= 
# 831
Cyc_Toc_aqualt_type(ctxt);return _T7A;case 21: _T7B= t;
# 833
return _T7B;case 3: _T7C= t;
# 835
return _T7C;default: _T7D= 
# 839
Cyc_Toc_void_star_type(ctxt);return _T7D;};case 3: _T7E= 
# 714
Cyc_Toc_void_star_type(ctxt);return _T7E;case 1: _T7F= t;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T129=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T7F;_T80= t;_T81= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T80;_T82= & _T81->f2;_T128= (void**)_T82;}{void**t2=_T128;_T83= t2;_T84= *_T83;
# 716
if(_T84==0)goto _TLA2;_T85= ctxt;_T86= t2;_T87= *_T86;_T88= 
Cyc_Toc_trans_type(_T85,_T87);return _T88;_TLA2: _T89= t2;
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T129=Cyc_Toc_void_star_type(ctxt);*_T89= _T129;});_T8A= *_T89;return _T8A;}case 2: _T8B= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8B;_T128= _T129->f1;}{struct Cyc_Absyn_Tvar*tv=_T128;_T8C= tv;_T8D= & Cyc_Kinds_bk;_T8E= (struct Cyc_Absyn_Kind*)_T8D;_T8F= 
# 720
Cyc_Kinds_tvar_kind(_T8C,_T8E);_T90= _T8F->kind;_T91= (int)_T90;if(_T91!=0)goto _TLA4;_T92= Cyc_Absyn_void_type;
return _T92;_TLA4: _T93= 
Cyc_Toc_void_star_type(ctxt);return _T93;}case 4: _T94= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T94;_T95= _T129->f1;_T128= _T95.elt_type;_T96= _T129->f1;_T125= _T96.elt_tq;_T97= _T129->f1;_T98= _T97.ptr_atts;_T127= _T98.bounds;}{void*t2=_T128;struct Cyc_Absyn_Tqual tq=_T125;void*bnds=_T127;{
# 731
void*_T129=Cyc_Absyn_compress(t2);_T99= (int*)_T129;_T9A= *_T99;if(_T9A!=6)goto _TLA6;_T9B= 
# 733
_check_null(ctxt);_T9C= _T9B->c_fn_ptrs;if(_T9C)goto _TLA8;else{goto _TLAA;}
_TLAA: _T9D= Cyc_Toc_fn_value_type(ctxt);return _T9D;_TLA8: goto _LL3B;_TLA6: goto _LL3B;_LL3B:;}
# 741
t2= Cyc_Toc_trans_type(ctxt,t2);_T9E= 
Cyc_Absyn_bounds_one();_T9F= bnds;_TA0= Cyc_Tcutil_get_bounds_exp_constrain(_T9E,_T9F,1);if(_TA0!=0)goto _TLAB;_TA1= 
Cyc_Toc_fat_ptr_type(ctxt);return _TA1;_TLAB: _TA2= 
Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);return _TA2;}case 5: _TA3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TA3;_TA4= _T129->f1;_T128= _TA4.elt_type;_TA5= _T129->f1;_T125= _TA5.tq;_TA6= _T129->f1;_T124= _TA6.num_elts;_TA7= _T129->f1;_T123= _TA7.zt_loc;}{void*t2=_T128;struct Cyc_Absyn_Tqual tq=_T125;struct Cyc_Absyn_Exp*e=_T124;unsigned ztl=_T123;_TA8= 
# 749
Cyc_Toc_trans_type(ctxt,t2);_TA9= tq;_TAA= e;_TAB= Cyc_Absyn_false_type;_TAC= ztl;_TAD= Cyc_Absyn_array_type(_TA8,_TA9,_TAA,_TAB,_TAC);return _TAD;}case 6: _TAE= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TAE;_TAF= _T129->f1;_T125= _TAF.ret_tqual;_TB0= _T129->f1;_T128= _TB0.ret_type;_TB1= _T129->f1;_T122= _TB1.args;_TB2= _T129->f1;_T121= _TB2.c_varargs;_TB3= _T129->f1;_T120= _TB3.cyc_varargs;_TB4= _T129->f1;_T11F= _TB4.attributes;}{struct Cyc_Absyn_Tqual tq2=_T125;void*t2=_T128;struct Cyc_List_List*args=_T122;long c_vararg=_T121;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T120;struct Cyc_List_List*atts=_T11F;
# 753
struct Cyc_List_List*new_atts=Cyc_Atts_atts2c(atts);_TB5= & Cyc_Toc_arg_to_c__fn;_TB6= ctxt;_TB7= (void*)_TB6;_TB8= args;{
struct Cyc_List_List*new_args=Cyc_List_map_c(_TB5,_TB7,_TB8);
if(cyc_vararg==0)goto _TLAD;_TB9= ctxt;_TBA= cyc_vararg;_TBB= _TBA->type;_TBC= Cyc_Absyn_heap_rgn_type;_TBD= Cyc_Absyn_al_qual_type;_TBE= Cyc_Toc_mt_tq;_TBF= Cyc_Absyn_false_type;_TC0= Cyc_Absyn_false_type;_TC1= 
# 757
Cyc_Absyn_fatptr_type(_TBB,_TBC,_TBD,_TBE,_TBF,_TC0);{void*t=Cyc_Toc_trans_type(_TB9,_TC1);
# 759
struct _tuple9*vararg;vararg= _cycalloc(sizeof(struct _tuple9));_TC2= vararg;_TC3= cyc_vararg;_TC2->f0= _TC3->name;_TC4= vararg;_TC5= cyc_vararg;_TC4->f1= _TC5->tq;_TC6= vararg;_TC6->f2= t;_TC7= new_args;{struct Cyc_List_List*_T129=_cycalloc(sizeof(struct Cyc_List_List));
_T129->hd= vararg;_T129->tl= 0;_TC8= (struct Cyc_List_List*)_T129;}new_args= Cyc_List_imp_append(_TC7,_TC8);}goto _TLAE;_TLAD: _TLAE:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T129=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T129->tag= 6;
# 762
_T129->f1.tvars= 0;_T129->f1.effect= 0;_T129->f1.ret_tqual= tq2;({__typeof__(Cyc_Toc_trans_type(ctxt,t2))_T12A=Cyc_Toc_trans_type(ctxt,t2);_T129->f1.ret_type= _T12A;});_T129->f1.args= new_args;_T129->f1.c_varargs= c_vararg;_T129->f1.cyc_varargs= 0;
_T129->f1.qual_bnd= 0;_T129->f1.attributes= new_atts;_T129->f1.checks_clause= 0;_T129->f1.checks_assn= 0;_T129->f1.requires_clause= 0;_T129->f1.requires_assn= 0;_T129->f1.ensures_clause= 0;
_T129->f1.ensures_assn= 0;_T129->f1.throws_clause= 0;_T129->f1.throws_assn= 0;_T129->f1.return_value= 0;_T129->f1.arg_vardecls= 0;_T129->f1.effconstr= 0;_TC9= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T129;}_TCA= (void*)_TC9;
# 762
return _TCA;}}case 7: _TCB= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TCB;_T11E= _T129->f1;_T122= _T129->f3;}{enum Cyc_Absyn_AggrKind k=_T11E;struct Cyc_List_List*fs=_T122;
# 768
struct Cyc_List_List*fs2=0;
_TLB2: if(fs!=0)goto _TLB0;else{goto _TLB1;}
_TLB0:{struct Cyc_List_List*_T129=_cycalloc(sizeof(struct Cyc_List_List));_TCD= fs;_TCE= _TCD->hd;_TCF= (struct Cyc_Absyn_Aggrfield*)_TCE;_TD0= ctxt;_TD1= fs;_TD2= _TD1->hd;_TD3= (struct Cyc_Absyn_Aggrfield*)_TD2;_TD4= _TD3->type;_TD5= Cyc_Toc_trans_type(_TD0,_TD4);({__typeof__(Cyc_Toc_aggrfield_to_c(_TCF,_TD5))_T12A=Cyc_Toc_aggrfield_to_c(_TCF,_TD5);_T129->hd= _T12A;});_T129->tl= fs2;_TCC= (struct Cyc_List_List*)_T129;}fs2= _TCC;_TD6= fs;
# 769
fs= _TD6->tl;goto _TLB2;_TLB1: _TD7= ctxt;_TD8= k;_TD9= 
# 771
Cyc_List_imp_rev(fs2);_TDA= Cyc_Toc_add_anon_aggr_type(_TD7,_TD8,_TD9);return _TDA;}case 8: _TDB= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_TDB;_T11D= _T129->f1;_T122= _T129->f2;_T11C= _T129->f3;_TDC= _T129->f4;_T128= (void*)_TDC;}{struct _tuple1*tdn=_T11D;struct Cyc_List_List*ts=_T122;struct Cyc_Absyn_Typedefdecl*td=_T11C;void*topt=_T128;
# 816
if(topt!=0)goto _TLB3;
if(ts!=0)goto _TLB5;_TDD= t;goto _TLB6;_TLB5:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T129=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_T129->tag= 8;_T129->f1= tdn;_T129->f2= 0;_T129->f3= td;_T129->f4= 0;_TDE= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T129;}_TDD= (void*)_TDE;_TLB6: return _TDD;_TLB3: {
# 819
void*res=Cyc_Toc_trans_type(ctxt,topt);_TDF= tdn;_TE0= *_TDF;_TE1= _TE0.f1;_TE2= *_TE1;_TE3= 
_tag_fat("iter_t",sizeof(char),7U);_TE4= Cyc_strcmp(_TE2,_TE3);if(_TE4!=0)goto _TLB7;_TE5= 
Cyc_Toc_is_void_star(res);if(!_TE5)goto _TLB9;_TE6= _tag_fat("iter_t translated to void*",sizeof(char),27U);_TE7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(0U,_TE6,_TE7);goto _TLBA;
_TLB9: _TE8= _tag_fat("iter_t translated to non-void*",sizeof(char),31U);_TE9= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(0U,_TE8,_TE9);_TLBA: goto _TLB8;_TLB7: _TLB8:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T129=_cycalloc(sizeof(struct Cyc_Absyn_TypedefType_Absyn_Type_struct));_T129->tag= 8;
# 824
_T129->f1= tdn;_T129->f2= 0;_T129->f3= td;_T129->f4= res;_TEA= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T129;}_TEB= (void*)_TEA;return _TEB;}}case 9: _TEC= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TEC;_T124= _T129->f1;}{struct Cyc_Absyn_Exp*e=_T124;_TED= t;
# 845
return _TED;}case 11: _TEE= t;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_TEE;_T124= _T129->f1;}{struct Cyc_Absyn_Exp*e=_T124;
# 850
Cyc_Toc_trans_exptypes(ctxt,e);_TF0= e;_TF1= _TF0->topt;
if(_TF1!=0)goto _TLBB;_TEF= t;goto _TLBC;_TLBB: _TF2= ctxt;_TF3= e;_TF4= _TF3->topt;_TEF= Cyc_Toc_trans_type(_TF2,_TF4);_TLBC: return _TEF;}case 10: _TF5= t;_TF6= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TF5;_TF7= _TF6->f1;_TF8= (struct Cyc_Absyn_TypeDecl*)_TF7;_TF9= _TF8->r;_TFA= (int*)_TF9;_TFB= *_TFA;switch(_TFB){case 0: _TFC= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_TFC;_TFD= _T129->f1;{struct Cyc_Absyn_TypeDecl _T12A=*_TFD;_TFE= _T12A.r;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T12B=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_TFE;_T11B= _T12B->f1;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T11B;
# 853
Cyc_Toc_trans_aggrdecl(ctxt,ad);_TFF= ctxt;_T100= ad;_T101= _T100->name;_T103= ad;_T104= _T103->kind;_T105= (int)_T104;
if(_T105!=1)goto _TLBE;_T102= & Cyc_Absyn_unionq_type__fn;goto _TLBF;_TLBE: _T102= & Cyc_Absyn_strctq__fn;_TLBF: _T106= Cyc_Toc_aggrdecl_type(_TFF,_T101,_T102);return _T106;}case 1: _T107= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T107;_T108= _T129->f1;{struct Cyc_Absyn_TypeDecl _T12A=*_T108;_T109= _T12A.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T12B=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T109;_T11A= _T12B->f1;}}}{struct Cyc_Absyn_Enumdecl*ed=_T11A;
# 856
Cyc_Toc_trans_enumdecl(ctxt,ed);_T10A= t;
return _T10A;}default: _T10B= t;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T10B;_T10C= _T129->f1;{struct Cyc_Absyn_TypeDecl _T12A=*_T10C;_T10D= _T12A.r;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T12B=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T10D;_T119= _T12B->f1;}}_T118= _T129->f2;}{struct Cyc_Absyn_Datatypedecl*dd=_T119;void**t=_T118;
# 859
Cyc_Toc_trans_datatypedecl(ctxt,dd);_T10E= ctxt;_T10F= 
_check_null(t);_T110= *_T10F;_T111= Cyc_Toc_trans_type(_T10E,_T110);return _T111;}};default: _T112= t;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T129=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T112;_T117= _T129->f1;}{struct Cyc_Absyn_Vardecl*vd=_T117;_T113= ctxt;_T114= vd;_T115= _T114->type;_T116= 
# 862
Cyc_Toc_trans_type(_T113,_T115);return _T116;}};}
# 866
static struct Cyc_Absyn_Exp*Cyc_Toc_array_to_ptr_cast(void*t,struct Cyc_Absyn_Exp*e,unsigned l){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_ArrayInfo _T4;struct Cyc_Absyn_ArrayInfo _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;_T0= t;_T1= (int*)_T0;_T2= *_T1;if(_T2!=5)goto _TLC0;_T3= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TC=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3;_T4= _TC->f1;_TB= _T4.elt_type;_T5= _TC->f1;_TA= _T5.tq;}{void*t2=_TB;struct Cyc_Absyn_Tqual tq=_TA;_T6= 
# 869
Cyc_Absyn_star_type(t2,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);_T7= e;_T8= Cyc_Toc_cast_it(_T6,_T7);return _T8;}_TLC0: _T9= 
# 871
Cyc_Toc_cast_it(t,e);return _T9;;}
# 877
static long Cyc_Toc_atomic_type(void*t){int*_T0;unsigned _T1;void*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;union Cyc_Absyn_AggrInfo _T7;struct _union_AggrInfo_UnknownAggr _T8;unsigned _T9;struct Cyc_Absyn_Aggrdecl*_TA;struct Cyc_Absyn_AggrdeclImpl*_TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_Absyn_Aggrfield*_T10;void*_T11;long _T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T15;union Cyc_Absyn_DatatypeFieldInfo _T16;struct _union_DatatypeFieldInfo_KnownDatatypefield _T17;unsigned _T18;void*_T19;union Cyc_Absyn_DatatypeFieldInfo _T1A;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1B;struct _tuple2 _T1C;union Cyc_Absyn_DatatypeFieldInfo _T1D;struct _union_DatatypeFieldInfo_KnownDatatypefield _T1E;struct _tuple2 _T1F;struct Cyc_Absyn_Datatypefield*_T20;struct Cyc_List_List*_T21;void*_T22;struct _tuple28*_T23;struct _tuple28 _T24;void*_T25;long _T26;struct Cyc_List_List*_T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct Cyc_Warn_Typ_Warn_Warg_struct _T29;struct _fat_ptr _T2A;struct Cyc_Absyn_ArrayInfo _T2B;long _T2C;struct Cyc_List_List*_T2D;void*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;void*_T30;long _T31;struct Cyc_List_List*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Warn_Typ_Warn_Warg_struct _T34;struct _fat_ptr _T35;
void*_T36=Cyc_Absyn_compress(t);struct Cyc_List_List*_T37;void*_T38;_T0= (int*)_T36;_T1= *_T0;switch(_T1){case 2:
# 880
 return 0;case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T36;_T2= _T39->f1;_T38= (void*)_T2;_T37= _T39->f2;}{void*c=_T38;struct Cyc_List_List*ts=_T37;struct Cyc_Absyn_Datatypefield*_T39;struct Cyc_Absyn_Datatypedecl*_T3A;union Cyc_Absyn_AggrInfo _T3B;_T3= c;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: goto _LL13;case 1: _LL13: goto _LL15;case 2: _LL15: goto _LL17;case 5: _LL17: goto _LL19;case 19: _LL19: goto _LL1B;case 20: _LL1B:
# 889
 return 1;case 22: goto _LL1F;case 4: _LL1F: goto _LL21;case 21: _LL21:
# 893
 return 0;case 24: _T6= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T3C=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T3B= _T3C->f1;}{union Cyc_Absyn_AggrInfo info=_T3B;_T7= info;_T8= _T7.UnknownAggr;_T9= _T8.tag;if(_T9!=1)goto _TLC4;
# 902
return 0;_TLC4: goto _LL28;_LL28: {
# 906
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_TA= ad;_TB= _TA->impl;
if(_TB!=0)goto _TLC6;
return 0;_TLC6: _TC= ad;_TD= _TC->impl;{
struct Cyc_List_List*fs=_TD->fields;_TLCB: if(fs!=0)goto _TLC9;else{goto _TLCA;}
_TLC9: _TE= fs;_TF= _TE->hd;_T10= (struct Cyc_Absyn_Aggrfield*)_TF;_T11= _T10->type;_T12= Cyc_Toc_atomic_type(_T11);if(_T12)goto _TLCC;else{goto _TLCE;}
_TLCE: return 0;_TLCC: _T13= fs;
# 909
fs= _T13->tl;goto _TLCB;_TLCA:;}
# 912
return 1;}}case 23: _T14= c;_T15= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T14;_T16= _T15->f1;_T17= _T16.KnownDatatypefield;_T18= _T17.tag;if(_T18!=2)goto _TLCF;_T19= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T3C=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_T19;_T1A= _T3C->f1;_T1B= _T1A.KnownDatatypefield;_T1C= _T1B.val;_T3A= _T1C.f0;_T1D= _T3C->f1;_T1E= _T1D.KnownDatatypefield;_T1F= _T1E.val;_T39= _T1F.f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T3A;struct Cyc_Absyn_Datatypefield*tuf=_T39;_T20= tuf;{
# 914
struct Cyc_List_List*tqs=_T20->typs;_TLD4: if(tqs!=0)goto _TLD2;else{goto _TLD3;}
_TLD2: _T21= tqs;_T22= _T21->hd;_T23= (struct _tuple28*)_T22;_T24= *_T23;_T25= _T24.f1;_T26= Cyc_Toc_atomic_type(_T25);if(_T26)goto _TLD5;else{goto _TLD7;}
_TLD7: return 0;_TLD5: _T27= tqs;
# 914
tqs= _T27->tl;goto _TLD4;_TLD3:;}
# 917
return 1;}_TLCF: goto _LL26;default: _LL26:{struct Cyc_Warn_String_Warn_Warg_struct _T3C;_T3C.tag= 0;
# 919
({__typeof__(_tag_fat("atomic_typ: bad type ",sizeof(char),22U))_T3D=_tag_fat("atomic_typ: bad type ",sizeof(char),22U);_T3C.f1= _T3D;});_T28= _T3C;}{struct Cyc_Warn_String_Warn_Warg_struct _T3C=_T28;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3D;_T3D.tag= 2;_T3D.f1= t;_T29= _T3D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3D=_T29;void*_T3E[2];_T3E[0]= & _T3C;_T3E[1]= & _T3D;_T2A= _tag_fat(_T3E,sizeof(void*),2);Cyc_Toc_toc_impos(_T2A);}}};}case 6:
# 922
 return 1;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T39=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T36;_T2B= _T39->f1;_T38= _T2B.elt_type;}{void*t=_T38;_T2C= 
# 924
Cyc_Toc_atomic_type(t);return _T2C;}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T39=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T36;_T37= _T39->f3;}{struct Cyc_List_List*fs=_T37;
# 926
_TLDB: if(fs!=0)goto _TLD9;else{goto _TLDA;}
_TLD9: _T2D= fs;_T2E= _T2D->hd;_T2F= (struct Cyc_Absyn_Aggrfield*)_T2E;_T30= _T2F->type;_T31= Cyc_Toc_atomic_type(_T30);if(_T31)goto _TLDC;else{goto _TLDE;}
_TLDE: return 0;_TLDC: _T32= fs;
# 926
fs= _T32->tl;goto _TLDB;_TLDA:
# 929
 return 1;}case 4:
# 931
 return 0;default:{struct Cyc_Warn_String_Warn_Warg_struct _T39;_T39.tag= 0;
# 933
({__typeof__(_tag_fat("atomic_typ:  bad type ",sizeof(char),23U))_T3A=_tag_fat("atomic_typ:  bad type ",sizeof(char),23U);_T39.f1= _T3A;});_T33= _T39;}{struct Cyc_Warn_String_Warn_Warg_struct _T39=_T33;{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A;_T3A.tag= 2;_T3A.f1= t;_T34= _T3A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T3A=_T34;void*_T3B[2];_T3B[0]= & _T39;_T3B[1]= & _T3A;_T35= _tag_fat(_T3B,sizeof(void*),2);Cyc_Toc_toc_impos(_T35);}}};}
# 938
static long Cyc_Toc_is_poly_field(void*t,struct _fat_ptr*f){int*_T0;unsigned _T1;struct Cyc_Absyn_Vardecl*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Aggrdecl*_T8;struct Cyc_Absyn_AggrdeclImpl*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Aggrdecl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr*_T10;struct _fat_ptr _T11;struct Cyc_Absyn_Aggrfield*_T12;void*_T13;long _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Typ_Warn_Warg_struct _T16;struct _fat_ptr _T17;
loop: {
void*_T18=Cyc_Absyn_compress(t);struct Cyc_List_List*_T19;union Cyc_Absyn_AggrInfo _T1A;struct Cyc_Absyn_Vardecl*_T1B;_T0= (int*)_T18;_T1= *_T0;switch(_T1){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T18;_T1B= _T1C->f1;}{struct Cyc_Absyn_Vardecl*vd=_T1B;_T2= vd;
# 942
t= _T2->type;goto loop;}case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=24)goto _TLE0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T18;_T7= _T1C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T1D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T7;_T1A= _T1D->f1;}}{union Cyc_Absyn_AggrInfo info=_T1A;
# 945
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T8= ad;_T9= _T8->impl;
if(_T9!=0)goto _TLE2;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat("is_poly_field: type missing fields",sizeof(char),35U))_T1D=_tag_fat("is_poly_field: type missing fields",sizeof(char),35U);_T1C.f1= _T1D;});_TA= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TA;void*_T1D[1];_T1D[0]= & _T1C;_TB= _tag_fat(_T1D,sizeof(void*),1);Cyc_Toc_toc_impos(_TB);}goto _TLE3;_TLE2: _TLE3: _TC= ad;_TD= _TC->impl;_T19= _TD->fields;goto _LL6;}_TLE0: goto _LL7;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T1C=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T18;_T19= _T1C->f3;}_LL6: {struct Cyc_List_List*fs=_T19;
# 950
struct Cyc_Absyn_Aggrfield*field=Cyc_Absyn_lookup_field(fs,f);
if(field!=0)goto _TLE4;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat("is_poly_field: bad field ",sizeof(char),26U))_T1D=_tag_fat("is_poly_field: bad field ",sizeof(char),26U);_T1C.f1= _T1D;});_TE= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;_T10= f;_T1D.f1= *_T10;_TF= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TF;void*_T1E[2];_T1E[0]= & _T1C;_T1E[1]= & _T1D;_T11= _tag_fat(_T1E,sizeof(void*),2);Cyc_Toc_toc_impos(_T11);}}goto _TLE5;_TLE4: _TLE5: _T12= field;_T13= _T12->type;_T14= 
Cyc_Toc_is_void_star_or_boxed_tvar(_T13);return _T14;}default: _LL7:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
# 955
({__typeof__(_tag_fat("is_poly_field: bad type ",sizeof(char),25U))_T1D=_tag_fat("is_poly_field: bad type ",sizeof(char),25U);_T1C.f1= _T1D;});_T15= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T15;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;_T1D.f1= t;_T16= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_T16;void*_T1E[2];_T1E[0]= & _T1C;_T1E[1]= & _T1D;_T17= _tag_fat(_T1E,sizeof(void*),2);Cyc_Toc_toc_impos(_T17);}}};}}
# 962
static long Cyc_Toc_is_poly_project(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;int _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;struct _fat_ptr*_T7;long _T8;struct Cyc_Absyn_Exp*_T9;void*_TA;void*_TB;long _TC;struct Cyc_Absyn_Exp*_TD;void*_TE;void*_TF;int*_T10;int _T11;struct Cyc_Absyn_PtrInfo _T12;int _T13;long _T14;struct Cyc_Absyn_Exp*_T15;void*_T16;void*_T17;long _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Typ_Warn_Warg_struct _T1A;struct Cyc_Absyn_Exp*_T1B;void*_T1C;struct _fat_ptr _T1D;_T0= e;{
void*_T1E=_T0->r;struct _fat_ptr*_T1F;struct Cyc_Absyn_Exp*_T20;_T1= (int*)_T1E;_T2= *_T1;switch(_T2){case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T21=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1E;_T20= _T21->f1;_T1F= _T21->f2;}{struct Cyc_Absyn_Exp*e1=_T20;struct _fat_ptr*f=_T1F;_T4= e1;_T5= _T4->topt;_T6= 
# 965
_check_null(_T5);_T7= f;_T8= Cyc_Toc_is_poly_field(_T6,_T7);if(!_T8)goto _TLE7;_T9= e;_TA= _T9->topt;_TB= _check_null(_TA);_TC= Cyc_Toc_is_void_star_or_boxed_tvar(_TB);_T3= !_TC;goto _TLE8;_TLE7: _T3= 0;_TLE8: return _T3;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T21=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1E;_T20= _T21->f1;_T1F= _T21->f2;}{struct Cyc_Absyn_Exp*e1=_T20;struct _fat_ptr*f=_T1F;_TD= e1;_TE= _TD->topt;_TF= 
# 967
_check_null(_TE);{void*_T21=Cyc_Absyn_compress(_TF);void*_T22;_T10= (int*)_T21;_T11= *_T10;if(_T11!=4)goto _TLE9;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T23=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T21;_T12= _T23->f1;_T22= _T12.elt_type;}{void*t=_T22;_T14= 
# 969
Cyc_Toc_is_poly_field(t,f);if(!_T14)goto _TLEB;_T15= e;_T16= _T15->topt;_T17= _check_null(_T16);_T18= Cyc_Toc_is_void_star_or_boxed_tvar(_T17);_T13= !_T18;goto _TLEC;_TLEB: _T13= 0;_TLEC: return _T13;}_TLE9:{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;
# 971
({__typeof__(_tag_fat("is_poly_project: bad type ",sizeof(char),27U))_T24=_tag_fat("is_poly_project: bad type ",sizeof(char),27U);_T23.f1= _T24;});_T19= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_T19;{struct Cyc_Warn_Typ_Warn_Warg_struct _T24;_T24.tag= 2;_T1B= e1;_T1C= _T1B->topt;({__typeof__(_check_null(_T1C))_T25=_check_null(_T1C);_T24.f1= _T25;});_T1A= _T24;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T24=_T1A;void*_T25[2];_T25[0]= & _T23;_T25[1]= & _T24;_T1D= _tag_fat(_T25,sizeof(void*),2);Cyc_Toc_toc_impos(_T1D);}};}}default:
# 974
 return 0;};}}
# 979
static struct Cyc_Absyn_Exp*Cyc_Toc_malloc_exp(struct Cyc_Toc_TocContext*ctxt,void*t,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;long _T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_T1= 
Cyc_Toc_atomic_type(t);if(!_T1)goto _TLED;_T0= Cyc_Toc__cycalloc_atomic_e;goto _TLEE;_TLED: _T0= Cyc_Toc__cycalloc_e;_TLEE: {struct Cyc_Absyn_Exp*fn_e=_T0;{struct Cyc_Absyn_Exp*_T7[1];_T7[0]= s;_T3= fn_e;_T4= _tag_fat(_T7,sizeof(struct Cyc_Absyn_Exp*),1);_T2= Cyc_Toc_fncall_exp_dl(_T3,_T4);}_T5= 
Cyc_Toc_void_star_type(ctxt);_T6= Cyc_Absyn_set_type(_T2,_T5);return _T6;}}
# 984
static struct Cyc_Absyn_Exp*Cyc_Toc_calloc_exp(struct Cyc_Toc_TocContext*ctxt,void*elt_type,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;long _T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;struct _fat_ptr _T4;void*_T5;struct Cyc_Absyn_Exp*_T6;_T1= 
Cyc_Toc_atomic_type(elt_type);if(!_T1)goto _TLEF;_T0= Cyc_Toc__cyccalloc_atomic_e;goto _TLF0;_TLEF: _T0= Cyc_Toc__cyccalloc_e;_TLF0: {struct Cyc_Absyn_Exp*fn_e=_T0;{struct Cyc_Absyn_Exp*_T7[2];
_T7[0]= s;_T7[1]= n;_T3= fn_e;_T4= _tag_fat(_T7,sizeof(struct Cyc_Absyn_Exp*),2);_T2= Cyc_Toc_fncall_exp_dl(_T3,_T4);}_T5= Cyc_Toc_void_star_type(ctxt);_T6= Cyc_Absyn_set_type(_T2,_T5);return _T6;}}
# 989
static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T1= Cyc_Toc__region_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 992
static struct Cyc_Absyn_Exp*Cyc_Toc_aqmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[2];
_T5[0]= aq;_T5[1]= s;_T1= Cyc_Toc__aqual_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),2);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 996
static struct Cyc_Absyn_Exp*Cyc_Toc_rvmalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[2];
_T5[0]= rgn;_T5[1]= s;_T1= Cyc_Toc__region_vmalloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),2);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1000
static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_inline_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T1= Cyc_Toc__fast_region_malloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1004
static struct Cyc_Absyn_Exp*Cyc_Toc_rcalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*rgn,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[4];
_T5[0]= rgn;_T5[1]= aq;_T5[2]= s;_T5[3]= n;_T1= Cyc_Toc__region_calloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),4);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1007
static struct Cyc_Absyn_Exp*Cyc_Toc_aqcalloc_exp(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*aq,struct Cyc_Absyn_Exp*s,struct Cyc_Absyn_Exp*n){struct Cyc_Absyn_Exp*_T0;struct Cyc_Absyn_Exp*_T1;struct _fat_ptr _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;{struct Cyc_Absyn_Exp*_T5[3];
_T5[0]= aq;_T5[1]= s;_T5[2]= n;_T1= Cyc_Toc__aqual_calloc_e;_T2= _tag_fat(_T5,sizeof(struct Cyc_Absyn_Exp*),3);_T0= Cyc_Toc_fncall_exp_dl(_T1,_T2);}_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T0,_T3);return _T4;}
# 1011
static struct Cyc_Absyn_Stmt*Cyc_Toc_throw_match_stmt(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Absyn_Exp*_T0;struct _fat_ptr _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Stmt*_T5;_T0= Cyc_Toc__throw_match_e;_T1= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T2= 
Cyc_Toc_fncall_exp_dl(_T0,_T1);_T3= Cyc_Toc_void_star_type(ctxt);_T4= Cyc_Absyn_set_type(_T2,_T3);_T5= Cyc_Absyn_exp_stmt(_T4,0U);return _T5;}
# 1016
static struct Cyc_Absyn_Exp*Cyc_Toc_make_toplevel_dyn_arr(struct Cyc_Toc_TocContext*ctxt,void*t,struct Cyc_Absyn_Exp*sz,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Wstring_c _T5;unsigned _T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_List_List*_T8;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T9;void*_TA;struct Cyc_Toc_TocContext*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;struct _tuple22*_T19;struct _tuple22*_T1A;struct _tuple22*_T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Exp*_T1D;
# 1024
struct Cyc_Absyn_Exp*xexp;
struct Cyc_Absyn_Exp*xplussz;_T0= e;{
void*_T1E=_T0->r;_T1= (int*)_T1E;_T2= *_T1;if(_T2!=0)goto _TLF1;_T3= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T1E;_T4= _T3->f1;_T5= _T4.Wstring_c;_T6= _T5.tag;switch(_T6){case 9: goto _LL4;case 10: _LL4: {
# 1029
struct _tuple1*x=Cyc_Toc_temp_var(ctxt);
void*vd_typ=Cyc_Absyn_array_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq,sz,Cyc_Absyn_false_type,0U);
struct Cyc_Absyn_Vardecl*vd=Cyc_Absyn_static_vardecl(x,vd_typ,e);_T7= ctxt;{struct Cyc_List_List*_T1F=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T20=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T20->tag= 0;
_T20->f1= vd;_T9= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T20;}_TA= (void*)_T9;({__typeof__(Cyc_Absyn_new_decl(_TA,0U))_T20=Cyc_Absyn_new_decl(_TA,0U);_T1F->hd= _T20;});_TB= ctxt;_T1F->tl= _TB->result_decls;_T8= (struct Cyc_List_List*)_T1F;}_T7->result_decls= _T8;_TC= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_TD= 
Cyc_Absyn_var_exp(x,0U);_TE= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_TF= Cyc_Absyn_set_type(_TD,_TE);
# 1033
xexp= Cyc_Toc_cast_it(_TC,_TF);_T10= 
# 1035
Cyc_Absyn_add_exp(xexp,sz,0U);_T11= Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);xplussz= Cyc_Absyn_set_type(_T10,_T11);goto _LL0;}default: goto _LL5;}goto _TLF2;_TLF1: _LL5: _T12= 
# 1038
Cyc_Toc_void_star_type(ctxt);_T13= e;xexp= Cyc_Toc_cast_it(_T12,_T13);_T14= 
# 1040
Cyc_Toc_void_star_type(ctxt);_T15= Cyc_Toc_deep_copy(e);_T16= sz;_T17= Cyc_Absyn_add_exp(_T15,_T16,0U);xplussz= Cyc_Toc_cast_it(_T14,_T17);goto _LL0;_TLF2: _LL0:;}{void*_T1E[3];{struct _tuple22*_T1F=_cycalloc(sizeof(struct _tuple22));
# 1044
_T1F->f0= 0;_T1F->f1= xexp;_T19= (struct _tuple22*)_T1F;}_T1E[0]= (void*)_T19;{struct _tuple22*_T1F=_cycalloc(sizeof(struct _tuple22));_T1F->f0= 0;({__typeof__(Cyc_Toc_deep_copy(xexp))_T20=Cyc_Toc_deep_copy(xexp);_T1F->f1= _T20;});_T1A= (struct _tuple22*)_T1F;}_T1E[1]= (void*)_T1A;{struct _tuple22*_T1F=_cycalloc(sizeof(struct _tuple22));_T1F->f0= 0;_T1F->f1= xplussz;_T1B= (struct _tuple22*)_T1F;}_T1E[2]= (void*)_T1B;_T1C= _tag_fat(_T1E,sizeof(void*),3);_T18= Cyc_List_list(_T1C);}_T1D= 
# 1043
Cyc_Absyn_unresolvedmem_exp(0,_T18,0U);return _T1D;}
# 1060
struct Cyc_Toc_Env*Cyc_Toc_empty_env(struct _RegionHandle*r,struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_Env*_T0;struct _RegionHandle*_T1;long*_T2;struct _RegionHandle*_T3;_T1= r;{struct Cyc_Toc_Env*_T4=_region_malloc(_T1,0U,sizeof(struct Cyc_Toc_Env));
_T4->ctxt= ctxt;_T4->break_lab= 0;_T4->continue_lab= 0;_T4->fallthru_info= 0;_T4->toplevel= 1;_T3= r;{long*_T5=_region_malloc(_T3,0U,sizeof(long));*_T5= 0;_T2= (long*)_T5;}_T4->in_lhs= _T2;_T4->rgn= r;_T0= (struct Cyc_Toc_Env*)_T4;}return _T0;}
# 1064
static long Cyc_Toc_is_toplevel(struct Cyc_Toc_Env*nv){struct Cyc_Toc_Env*_T0;long _T1;long _T2;_T0= nv;{struct Cyc_Toc_Env _T3=*_T0;_T2= _T3.toplevel;}{long t=_T2;_T1= t;
# 1066
return _T1;}}
# 1068
static struct Cyc_Toc_Env*Cyc_Toc_clear_toplevel(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;long*_T3;long _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;long t=_T4;long*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1070
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= 0;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1072
static struct Cyc_Toc_Env*Cyc_Toc_set_toplevel(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;long*_T3;long _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;long t=_T4;long*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1074
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= 1;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1076
static long Cyc_Toc_in_lhs(struct Cyc_Toc_Env*nv){struct Cyc_Toc_Env*_T0;long*_T1;long _T2;long*_T3;_T0= nv;{struct Cyc_Toc_Env _T4=*_T0;_T3= _T4.in_lhs;}{long*b=_T3;_T1= b;_T2= *_T1;
# 1078
return _T2;}}
# 1080
static void Cyc_Toc_set_lhs(struct Cyc_Toc_Env*e,long b){struct Cyc_Toc_Env*_T0;long*_T1;long*_T2;_T0= e;{struct Cyc_Toc_Env _T3=*_T0;_T2= _T3.in_lhs;}{long*lhs=_T2;_T1= lhs;
# 1082
*_T1= b;}}
# 1085
static struct Cyc_Toc_Env*Cyc_Toc_share_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;long*_T3;long _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;long t=_T4;long*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1087
_T9->ctxt= ctxt;_T9->break_lab= b;_T9->continue_lab= c;_T9->fallthru_info= f;_T9->toplevel= t;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1092
static struct Cyc_Toc_Env*Cyc_Toc_loop_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;long*_T3;long _T4;struct Cyc_Toc_FallthruInfo*_T5;struct _fat_ptr**_T6;struct _fat_ptr**_T7;struct Cyc_Toc_TocContext*_T8;_T0= e;{struct Cyc_Toc_Env _T9=*_T0;_T8= _T9.ctxt;_T7= _T9.break_lab;_T6= _T9.continue_lab;_T5= _T9.fallthru_info;_T4= _T9.toplevel;_T3= _T9.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_T8;struct _fat_ptr**b=_T7;struct _fat_ptr**c=_T6;struct Cyc_Toc_FallthruInfo*f=_T5;long t=_T4;long*lhs=_T3;_T2= r;{struct Cyc_Toc_Env*_T9=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1094
_T9->ctxt= ctxt;_T9->break_lab= 0;_T9->continue_lab= 0;_T9->fallthru_info= f;_T9->toplevel= t;_T9->in_lhs= lhs;_T9->rgn= r;_T1= (struct Cyc_Toc_Env*)_T9;}return _T1;}}
# 1098
static struct Cyc_Toc_Env*Cyc_Toc_non_last_switchclause_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e,struct _fat_ptr*break_l,struct _fat_ptr*fallthru_l,struct Cyc_List_List*fallthru_binders){struct Cyc_Toc_Env*_T0;struct _RegionHandle*_T1;struct Cyc_Toc_FallthruInfo*_T2;struct Cyc_Toc_FallthruInfo*_T3;struct Cyc_Toc_Env*_T4;struct _RegionHandle*_T5;struct _fat_ptr**_T6;struct _RegionHandle*_T7;long*_T8;long _T9;struct Cyc_Toc_FallthruInfo*_TA;struct _fat_ptr**_TB;struct _fat_ptr**_TC;struct Cyc_Toc_TocContext*_TD;_T0= e;{struct Cyc_Toc_Env _TE=*_T0;_TD= _TE.ctxt;_TC= _TE.break_lab;_TB= _TE.continue_lab;_TA= _TE.fallthru_info;_T9= _TE.toplevel;_T8= _TE.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_TD;struct _fat_ptr**b=_TC;struct _fat_ptr**c=_TB;struct Cyc_Toc_FallthruInfo*f=_TA;long t=_T9;long*lhs=_T8;
# 1102
struct Cyc_Toc_FallthruInfo*fi;_T1= r;fi= _region_malloc(_T1,0U,sizeof(struct Cyc_Toc_FallthruInfo));_T2= fi;_T2->label= fallthru_l;_T3= fi;_T3->binders= fallthru_binders;_T5= r;{struct Cyc_Toc_Env*_TE=_region_malloc(_T5,0U,sizeof(struct Cyc_Toc_Env));
_TE->ctxt= ctxt;_T7= r;{struct _fat_ptr**_TF=_region_malloc(_T7,0U,sizeof(struct _fat_ptr*));*_TF= break_l;_T6= (struct _fat_ptr**)_TF;}_TE->break_lab= _T6;_TE->continue_lab= c;_TE->fallthru_info= fi;_TE->toplevel= t;_TE->in_lhs= lhs;_TE->rgn= r;_T4= (struct Cyc_Toc_Env*)_TE;}return _T4;}}
# 1105
static struct Cyc_Toc_Env*Cyc_Toc_last_switchclause_env(struct _RegionHandle*r,struct Cyc_Toc_Env*e,struct _fat_ptr*break_l){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_Env*_T1;struct _RegionHandle*_T2;struct _fat_ptr**_T3;struct _RegionHandle*_T4;long*_T5;long _T6;struct Cyc_Toc_FallthruInfo*_T7;struct _fat_ptr**_T8;struct _fat_ptr**_T9;struct Cyc_Toc_TocContext*_TA;_T0= e;{struct Cyc_Toc_Env _TB=*_T0;_TA= _TB.ctxt;_T9= _TB.break_lab;_T8= _TB.continue_lab;_T7= _TB.fallthru_info;_T6= _TB.toplevel;_T5= _TB.in_lhs;}{struct Cyc_Toc_TocContext*ctxt=_TA;struct _fat_ptr**b=_T9;struct _fat_ptr**c=_T8;struct Cyc_Toc_FallthruInfo*f=_T7;long t=_T6;long*lhs=_T5;_T2= r;{struct Cyc_Toc_Env*_TB=_region_malloc(_T2,0U,sizeof(struct Cyc_Toc_Env));
# 1107
_TB->ctxt= ctxt;_T4= r;{struct _fat_ptr**_TC=_region_malloc(_T4,0U,sizeof(struct _fat_ptr*));*_TC= break_l;_T3= (struct _fat_ptr**)_TC;}_TB->break_lab= _T3;_TB->continue_lab= c;_TB->fallthru_info= 0;_TB->toplevel= t;_TB->in_lhs= lhs;_TB->rgn= r;_T1= (struct Cyc_Toc_Env*)_TB;}return _T1;}}
# 1119
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Stmt*);
static struct Cyc_Absyn_Stmt*Cyc_Toc_letdecl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Pat*,void*,void*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Stmt*);
static void Cyc_Toc_local_decl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Vardecl*,struct Cyc_Absyn_Stmt*);
static void Cyc_Toc_fndecl_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Fndecl*,long);struct _tuple37{struct _fat_ptr f0;struct Cyc_Absyn_Exp*f1;};
# 1125
static void Cyc_Toc_asm_iolist_types_toc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*l){struct Cyc_Toc_TocContext*_T0;struct Cyc_List_List*_T1;void*_T2;struct _tuple37*_T3;struct _tuple37 _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_List_List*_T6;
_TLF7: if(l!=0)goto _TLF5;else{goto _TLF6;}
_TLF5: _T0= ctxt;_T1= l;_T2= _T1->hd;_T3= (struct _tuple37*)_T2;_T4= *_T3;_T5= _T4.f1;Cyc_Toc_trans_exptypes(_T0,_T5);_T6= l;
# 1126
l= _T6->tl;goto _TLF7;_TLF6:;}
# 1130
static long Cyc_Toc_do_null_check(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T1;char*_T2;char*_T3;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T4;char*_T5;char*_T6;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T7;char*_T8;char*_T9;struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*_TA;char*_TB;char*_TC;struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*_TD;char*_TE;char*_TF;struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*_T10;char*_T11;char*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Absyn_Exp*_T14;unsigned _T15;struct _fat_ptr _T16;_T0= e;{
void*_T17=_T0->annot;_T1= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T17;_T2= _T1->tag;_T3= Cyc_InsertChecks_NoCheck;if(_T2!=_T3)goto _TLF8;
# 1133
return 0;_TLF8: _T4= (struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*)_T17;_T5= _T4->tag;_T6= Cyc_InsertChecks_NullOnly;if(_T5!=_T6)goto _TLFA;goto _LL6;_TLFA: _T7= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_T17;_T8= _T7->tag;_T9= Cyc_InsertChecks_NullAndFatBound;if(_T8!=_T9)goto _TLFC;_LL6: goto _LL8;_TLFC: _TA= (struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*)_T17;_TB= _TA->tag;_TC= Cyc_InsertChecks_NullAndThinBound;if(_TB!=_TC)goto _TLFE;_LL8:
# 1137
 return 1;_TLFE: _TD= (struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*)_T17;_TE= _TD->tag;_TF= Cyc_InsertChecks_FatBound;if(_TE!=_TF)goto _TL100;goto _LLC;_TL100: _T10= (struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*)_T17;_T11= _T10->tag;_T12= Cyc_InsertChecks_ThinBound;if(_T11!=_T12)goto _TL102;_LLC:
# 1140
 return 0;_TL102:{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 1142
({__typeof__(_tag_fat("Toc: do_null_check",sizeof(char),19U))_T19=_tag_fat("Toc: do_null_check",sizeof(char),19U);_T18.f1= _T19;});_T13= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T13;void*_T19[1];_T19[0]= & _T18;_T14= e;_T15= _T14->loc;_T16= _tag_fat(_T19,sizeof(void*),1);Cyc_Warn_impos_loc2(_T15,_T16);};}}
# 1155
enum Cyc_Toc_PTR_ANS{Cyc_Toc_DIRECT_DEREF =0U,Cyc_Toc_DROP_SUBSCRIPT =1U,Cyc_Toc_LEAVE_SUBSCRIPT =2U};
# 1157
static enum Cyc_Toc_PTR_ANS Cyc_Toc_ptr_use_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*ptr,void*annot,struct Cyc_Absyn_Exp*index){struct Cyc_Absyn_Exp*_T0;void*_T1;void*_T2;struct Cyc_Toc_Env*_T3;struct Cyc_Toc_TocContext*_T4;void*_T5;void*_T6;int*_T7;int _T8;void*_T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;void*_T10;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T11;char*_T12;char*_T13;void*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;unsigned long long _T17;struct Cyc_Toc_Env*_T18;struct Cyc_Toc_TocContext*_T19;void*_T1A;void*_T1B;struct Cyc_Absyn_Tqual _T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;void*_T22;struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*_T23;char*_T24;char*_T25;void*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;unsigned long long _T29;struct Cyc_Toc_Env*_T2A;struct Cyc_Toc_TocContext*_T2B;void*_T2C;void*_T2D;struct Cyc_Absyn_Tqual _T2E;struct Cyc_Absyn_Exp*_T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;struct Cyc_Absyn_Exp*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct _fat_ptr _T37;void*_T38;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T39;char*_T3A;char*_T3B;void*_T3C;struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*_T3D;char*_T3E;char*_T3F;struct Cyc_Toc_Env*_T40;struct Cyc_Toc_TocContext*_T41;void*_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;unsigned long long _T45;struct Cyc_Absyn_Exp*_T46;void*_T47;struct Cyc_Absyn_Exp*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;void*_T4C;struct Cyc_Absyn_Exp*_T4D;struct _fat_ptr _T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;void*_T52;struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*_T53;char*_T54;char*_T55;void*_T56;void*_T57;struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*_T58;char*_T59;char*_T5A;void*_T5B;struct Cyc_Toc_Env*_T5C;struct Cyc_Toc_TocContext*_T5D;void*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;unsigned long long _T61;struct Cyc_Absyn_Exp*_T62;void*_T63;long _T64;struct Cyc_Absyn_Exp*_T65;void*_T66;void*_T67;long _T68;int*_T69;int _T6A;struct Cyc_Absyn_Exp*_T6B;struct Cyc_Absyn_ArrayInfo _T6C;void*_T6D;struct Cyc_Absyn_Tqual _T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_ArrayInfo _T70;void*_T71;struct Cyc_Absyn_Tqual _T72;void*_T73;struct Cyc_Absyn_Exp*_T74;struct Cyc_Absyn_ArrayInfo _T75;struct Cyc_Absyn_Exp*_T76;struct Cyc_Absyn_Exp*_T77;struct Cyc_Absyn_ArrayInfo _T78;void*_T79;struct Cyc_Absyn_Exp*_T7A;void*_T7B;struct Cyc_Absyn_Exp*_T7C;struct Cyc_Absyn_Exp*_T7D;void*_T7E;struct Cyc_Absyn_Exp*_T7F;struct _fat_ptr _T80;void*_T81;struct Cyc_Absyn_Exp*_T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_Absyn_Exp*_T84;void*_T85;struct Cyc_Absyn_Exp*_T86;struct Cyc_Absyn_Exp*_T87;void*_T88;struct Cyc_Absyn_Exp*_T89;struct _fat_ptr _T8A;void*_T8B;struct Cyc_Absyn_Exp*_T8C;long _T8D;struct Cyc_Absyn_Exp*_T8E;struct Cyc_Absyn_Exp*_T8F;struct Cyc_Absyn_Exp*_T90;struct _fat_ptr _T91;long _T92;struct Cyc_Absyn_Exp*_T93;void*_T94;struct Cyc_Absyn_Exp*_T95;struct _fat_ptr _T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Toc_Env*_T98;struct Cyc_Toc_TocContext*_T99;void*_T9A;void*_T9B;struct Cyc_Absyn_Exp*_T9C;struct Cyc_Toc_Env*_T9D;struct Cyc_Toc_TocContext*_T9E;void*_T9F;void*_TA0;void*_TA1;struct Cyc_Absyn_Exp*_TA2;void*_TA3;struct Cyc_Absyn_Exp*_TA4;struct _fat_ptr _TA5;struct Cyc_Warn_String_Warn_Warg_struct _TA6;struct _fat_ptr _TA7;enum Cyc_Toc_PTR_ANS _TA8;struct Cyc_Warn_String_Warn_Warg_struct _TA9;struct _fat_ptr _TAA;
enum Cyc_Toc_PTR_ANS ans;
long old_lhs=Cyc_Toc_in_lhs(nv);_T0= ptr;_T1= _T0->topt;_T2= 
_check_null(_T1);{void*old_typ=Cyc_Absyn_compress(_T2);_T3= nv;_T4= _T3->ctxt;_T5= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T4,_T5);
struct Cyc_Absyn_Exp*fn_e=Cyc_Toc__check_known_subscript_notnull_e;
Cyc_Toc_set_lhs(nv,0);
Cyc_Toc_exp_to_c(nv,ptr);
if(index==0)goto _TL104;
Cyc_Toc_exp_to_c(nv,index);goto _TL105;_TL104: _TL105: {void*_TAB;void*_TAC;struct Cyc_Absyn_Tqual _TAD;void*_TAE;_T6= old_typ;_T7= (int*)_T6;_T8= *_T7;if(_T8!=4)goto _TL106;_T9= old_typ;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TAF=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T9;_TA= _TAF->f1;_TAE= _TA.elt_type;_TB= _TAF->f1;_TAD= _TB.elt_tq;_TC= _TAF->f1;_TD= _TC.ptr_atts;_TAC= _TD.bounds;_TE= _TAF->f1;_TF= _TE.ptr_atts;_TAB= _TF.zero_term;}{void*ta=_TAE;struct Cyc_Absyn_Tqual tq=_TAD;void*b=_TAC;void*zt=_TAB;{struct Cyc_Absyn_Exp*_TAF;_T10= annot;_T11= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T10;_T12= _T11->tag;_T13= Cyc_InsertChecks_NoCheck;if(_T12!=_T13)goto _TL108;_T14= 
# 1171
Cyc_Absyn_bounds_one();_T15= b;_T16= Cyc_Tcutil_get_bounds_exp_constrain(_T14,_T15,1);_T17= (unsigned long long)_T16;if(_T17)goto _TL10A;else{goto _TL10C;}
# 1174
_TL10C: _T18= nv;_T19= _T18->ctxt;_T1A= ta;_T1B= Cyc_Toc_typ_to_c(_T19,_T1A);_T1C= tq;{void*newt=Cyc_Absyn_cstar_type(_T1B,_T1C);_T1D= ptr;_T1E= newt;_T1F= 
Cyc_Toc_deep_copy(ptr);_T20= Cyc_Toc_get_curr(_T1F);({__typeof__(Cyc_Toc_cast_it_r(_T1E,_T20))_TB0=Cyc_Toc_cast_it_r(_T1E,_T20);_T1D->r= _TB0;});_T21= ptr;
_T21->topt= newt;}goto _TL10B;_TL10A: _TL10B:
# 1178
 ans= 2U;goto _LL5;_TL108: _T22= annot;_T23= (struct Cyc_InsertChecks_NullOnly_Absyn_AbsynAnnot_struct*)_T22;_T24= _T23->tag;_T25= Cyc_InsertChecks_NullOnly;if(_T24!=_T25)goto _TL10D;_T26= 
# 1181
Cyc_Absyn_bounds_one();_T27= b;_T28= Cyc_Tcutil_get_bounds_exp_constrain(_T26,_T27,1);_T29= (unsigned long long)_T28;if(_T29)goto _TL10F;else{goto _TL111;}
# 1183
_TL111: _T2A= nv;_T2B= _T2A->ctxt;_T2C= ta;_T2D= Cyc_Toc_typ_to_c(_T2B,_T2C);_T2E= tq;{void*newt=Cyc_Absyn_cstar_type(_T2D,_T2E);_T2F= ptr;_T30= newt;_T31= 
Cyc_Toc_deep_copy(ptr);_T32= Cyc_Toc_get_curr(_T31);({__typeof__(Cyc_Toc_cast_it_r(_T30,_T32))_TB0=Cyc_Toc_cast_it_r(_T30,_T32);_T2F->r= _TB0;});_T33= ptr;
_T33->topt= newt;}goto _TL110;_TL10F: _TL110: _T34= ptr;{struct Cyc_Absyn_Exp*_TB0[1];({__typeof__(
# 1195
Cyc_Toc_deep_copy(ptr))_TB1=Cyc_Toc_deep_copy(ptr);_TB0[0]= _TB1;});_T36= Cyc_Toc__check_null_e;_T37= _tag_fat(_TB0,sizeof(struct Cyc_Absyn_Exp*),1);_T35= Cyc_Toc_fncall_exp_dl(_T36,_T37);}_T34->r= _T35->r;
ans= 2U;goto _LL5;_TL10D: _T38= annot;_T39= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_T38;_T3A= _T39->tag;_T3B= Cyc_InsertChecks_NullAndFatBound;if(_T3A!=_T3B)goto _TL112;goto _LLD;_TL112: _T3C= annot;_T3D= (struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*)_T3C;_T3E= _T3D->tag;_T3F= Cyc_InsertChecks_FatBound;if(_T3E!=_T3F)goto _TL114;_LLD: _T40= nv;_T41= _T40->ctxt;_T42= ta;{
# 1202
void*ta1=Cyc_Toc_typ_to_c(_T41,_T42);
void*newt=Cyc_Absyn_cstar_type(ta1,tq);_T44= index;_T45= (unsigned long long)_T44;
if(!_T45)goto _TL116;_T43= index;goto _TL117;_TL116: _T46= Cyc_Absyn_uint_exp(0U,0U);_T47= Cyc_Absyn_uint_type;_T43= Cyc_Absyn_set_type(_T46,_T47);_TL117: {struct Cyc_Absyn_Exp*ind=_T43;_T48= ptr;_T49= newt;{struct Cyc_Absyn_Exp*_TB0[3];
({__typeof__(Cyc_Toc_deep_copy(ptr))_TB1=Cyc_Toc_deep_copy(ptr);_TB0[0]= _TB1;});_T4B= 
Cyc_Absyn_sizeoftype_exp(ta1,0U);_T4C= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4B,_T4C))_TB1=Cyc_Absyn_set_type(_T4B,_T4C);_TB0[1]= _TB1;});_TB0[2]= ind;_T4D= Cyc_Toc__check_fat_subscript_e;_T4E= _tag_fat(_TB0,sizeof(struct Cyc_Absyn_Exp*),3);_T4A= Cyc_Toc_fncall_exp_dl(_T4D,_T4E);}_T4F= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T50= 
# 1205
Cyc_Absyn_set_type(_T4A,_T4F);({__typeof__(Cyc_Toc_cast_it_r(_T49,_T50))_TB0=Cyc_Toc_cast_it_r(_T49,_T50);_T48->r= _TB0;});_T51= ptr;
# 1208
_T51->topt= newt;
ans= 0U;goto _LL5;}}_TL114: _T52= annot;_T53= (struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*)_T52;_T54= _T53->tag;_T55= Cyc_InsertChecks_NullAndThinBound;if(_T54!=_T55)goto _TL118;_T56= annot;{struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*_TB0=(struct Cyc_InsertChecks_NullAndThinBound_Absyn_AbsynAnnot_struct*)_T56;_TAF= _TB0->f1;}{struct Cyc_Absyn_Exp*bd=_TAF;
# 1212
fn_e= Cyc_Toc__check_known_subscript_null_e;_TAF= bd;goto _LL11;}_TL118: _T57= annot;_T58= (struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*)_T57;_T59= _T58->tag;_T5A= Cyc_InsertChecks_ThinBound;if(_T59!=_T5A)goto _TL11A;_T5B= annot;{struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*_TB0=(struct Cyc_InsertChecks_ThinBound_Absyn_AbsynAnnot_struct*)_T5B;_TAF= _TB0->f1;}_LL11:{struct Cyc_Absyn_Exp*bd=_TAF;_T5C= nv;_T5D= _T5C->ctxt;_T5E= ta;{
# 1215
void*ta1=Cyc_Toc_typ_to_c(_T5D,_T5E);_T60= index;_T61= (unsigned long long)_T60;
if(!_T61)goto _TL11C;_T5F= index;goto _TL11D;_TL11C: _T62= Cyc_Absyn_uint_exp(0U,0U);_T63= Cyc_Absyn_uint_type;_T5F= Cyc_Absyn_set_type(_T62,_T63);_TL11D: {struct Cyc_Absyn_Exp*ind=_T5F;
# 1220
struct _tuple13 _TB0=Cyc_Evexp_eval_const_uint_exp(bd);long _TB1;unsigned _TB2;_TB2= _TB0.f0;_TB1= _TB0.f1;{unsigned i=_TB2;long valid=_TB1;_T64= valid;
if(_T64)goto _TL122;else{goto _TL120;}_TL122: if(i!=1U)goto _TL120;else{goto _TL121;}_TL121: _T65= ptr;_T66= _T65->topt;_T67= _check_null(_T66);_T68= Cyc_Tcutil_is_zeroterm_pointer_type(_T67);if(_T68)goto _TL11E;else{goto _TL120;}
# 1224
_TL120:{struct Cyc_Absyn_Exp*newp=Cyc_Toc_deep_copy(ptr);
void*_TB3=Cyc_Absyn_compress(ta1);struct Cyc_Absyn_ArrayInfo _TB4;_T69= (int*)_TB3;_T6A= *_T69;if(_T6A!=5)goto _TL123;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_TB5=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TB3;_TB4= _TB5->f1;}{struct Cyc_Absyn_ArrayInfo ainfo=_TB4;_T6B= newp;_T6C= ainfo;_T6D= _T6C.elt_type;_T6E= tq;
# 1227
({__typeof__(Cyc_Absyn_cstar_type(_T6D,_T6E))_TB5=Cyc_Absyn_cstar_type(_T6D,_T6E);_T6B->topt= _TB5;});_T6F= ptr;_T70= ainfo;_T71= _T70.elt_type;_T72= tq;_T73= 
# 1229
Cyc_Absyn_cstar_type(_T71,_T72);{struct Cyc_Absyn_Exp*_TB5[4];
# 1231
_TB5[0]= newp;_TB5[1]= bd;_T75= ainfo;_T76= _T75.num_elts;_T77= 
_check_null(_T76);_T78= ainfo;_T79= _T78.elt_type;_T7A= 
Cyc_Absyn_sizeoftype_exp(_T79,0U);_T7B= Cyc_Absyn_uint_type;_T7C= Cyc_Absyn_set_type(_T7A,_T7B);_T7D= 
# 1232
Cyc_Absyn_times_exp(_T77,_T7C,0U);_T7E= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T7D,_T7E))_TB6=Cyc_Absyn_set_type(_T7D,_T7E);_TB5[2]= _TB6;});
# 1235
_TB5[3]= ind;_T7F= fn_e;_T80= _tag_fat(_TB5,sizeof(struct Cyc_Absyn_Exp*),4);_T74= Cyc_Toc_fncall_exp_dl(_T7F,_T80);}_T81= 
Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,tq);_T82= 
# 1230
Cyc_Absyn_set_type(_T74,_T81);
# 1228
({__typeof__(Cyc_Toc_cast_it_r(_T73,_T82))_TB5=Cyc_Toc_cast_it_r(_T73,_T82);_T6F->r= _TB5;});
# 1237
ans= 1U;goto _LL17;}_TL123: _T83= newp;
# 1240
({__typeof__(Cyc_Absyn_cstar_type(ta1,tq))_TB5=Cyc_Absyn_cstar_type(ta1,tq);_T83->topt= _TB5;});_T84= ptr;_T85= 
# 1242
Cyc_Absyn_cstar_type(ta1,tq);{struct Cyc_Absyn_Exp*_TB5[4];
_TB5[0]= newp;_TB5[1]= bd;_T87= Cyc_Absyn_sizeoftype_exp(ta1,0U);_T88= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T87,_T88))_TB6=Cyc_Absyn_set_type(_T87,_T88);_TB5[2]= _TB6;});_TB5[3]= ind;_T89= fn_e;_T8A= _tag_fat(_TB5,sizeof(struct Cyc_Absyn_Exp*),4);_T86= Cyc_Toc_fncall_exp_dl(_T89,_T8A);}_T8B= 
Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,tq);_T8C= 
# 1243
Cyc_Absyn_set_type(_T86,_T8B);
# 1241
({__typeof__(
Cyc_Toc_cast_it_r(_T85,_T8C))_TB5=Cyc_Toc_cast_it_r(_T85,_T8C);
# 1241
_T84->r= _TB5;});
# 1245
ans= 0U;goto _LL17;_LL17:;}goto _TL11F;
# 1250
_TL11E: _T8D= Cyc_Toc_is_zero(bd);if(!_T8D)goto _TL125;
if(fn_e!=Cyc_Toc__check_known_subscript_null_e)goto _TL127;_T8E= ptr;{struct Cyc_Absyn_Exp*_TB3[1];({__typeof__(
# 1253
Cyc_Toc_deep_copy(ptr))_TB4=Cyc_Toc_deep_copy(ptr);_TB3[0]= _TB4;});_T90= Cyc_Toc__check_null_e;_T91= _tag_fat(_TB3,sizeof(struct Cyc_Absyn_Exp*),1);_T8F= Cyc_Toc_fncall_exp_dl(_T90,_T91);}_T8E->r= _T8F->r;goto _TL128;_TL127: _TL128:
 ans= 2U;goto _TL126;
# 1258
_TL125: _T92= Cyc_Toc_isCharStar(ptr);if(!_T92)goto _TL129;_T93= ptr;{struct Cyc_Absyn_Exp*_TB3[3];
({__typeof__(Cyc_Toc_deep_copy(ptr))_TB4=Cyc_Toc_deep_copy(ptr);_TB3[0]= _TB4;});_TB3[1]= bd;_TB3[2]= ind;_T95= Cyc_Toc__zero_arr_plus_char_e;_T96= _tag_fat(_TB3,sizeof(struct Cyc_Absyn_Exp*),3);_T94= Cyc_Toc_fncall_exp_r(_T95,_T96);}_T93->r= _T94;goto _TL12A;
# 1261
_TL129: _T97= ptr;_T98= nv;_T99= _T98->ctxt;_T9A= old_typ;_T9B= 
Cyc_Toc_typ_to_c(_T99,_T9A);{struct Cyc_Absyn_Exp*_TB3[4];_T9D= nv;_T9E= _T9D->ctxt;_T9F= old_typ;_TA0= 
# 1264
Cyc_Toc_typ_to_c(_T9E,_T9F);_TA1= Cyc_Tcutil_pointer_elt_type(_TA0);_TA2= Cyc_Absyn_sizeoftype_exp(_TA1,0U);_TA3= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_TA2,_TA3))_TB4=Cyc_Absyn_set_type(_TA2,_TA3);_TB3[0]= _TB4;});
({__typeof__(Cyc_Toc_deep_copy(ptr))_TB4=Cyc_Toc_deep_copy(ptr);_TB3[1]= _TB4;});_TB3[2]= bd;_TB3[3]= ind;_TA4= Cyc_Toc__zero_arr_plus_other_e;_TA5= _tag_fat(_TB3,sizeof(struct Cyc_Absyn_Exp*),4);_T9C= Cyc_Toc_fncall_exp_dl(_TA4,_TA5);}
# 1261
({__typeof__(
Cyc_Toc_cast_it_r(_T9B,_T9C))_TB3=Cyc_Toc_cast_it_r(_T9B,_T9C);
# 1261
_T97->r= _TB3;});_TL12A:
# 1266
 ans= 0U;_TL126: _TL11F: goto _LL5;}}}}_TL11A:{struct Cyc_Warn_String_Warn_Warg_struct _TB0;_TB0.tag= 0;
# 1271
({__typeof__(_tag_fat("FIX: ptr_use_to_c, bad annotation",sizeof(char),34U))_TB1=_tag_fat("FIX: ptr_use_to_c, bad annotation",sizeof(char),34U);_TB0.f1= _TB1;});_TA6= _TB0;}{struct Cyc_Warn_String_Warn_Warg_struct _TB0=_TA6;void*_TB1[1];_TB1[0]= & _TB0;_TA7= _tag_fat(_TB1,sizeof(void*),1);Cyc_Toc_toc_impos(_TA7);}_LL5:;}
# 1273
Cyc_Toc_set_lhs(nv,old_lhs);_TA8= ans;
return _TA8;}_TL106:{struct Cyc_Warn_String_Warn_Warg_struct _TAF;_TAF.tag= 0;
# 1276
({__typeof__(_tag_fat("ptr_use_to_c: non-pointer-type",sizeof(char),31U))_TB0=_tag_fat("ptr_use_to_c: non-pointer-type",sizeof(char),31U);_TAF.f1= _TB0;});_TA9= _TAF;}{struct Cyc_Warn_String_Warn_Warg_struct _TAF=_TA9;void*_TB0[1];_TB0[0]= & _TAF;_TAA= _tag_fat(_TB0,sizeof(void*),1);Cyc_Toc_toc_impos(_TAA);};}}}}
# 1280
static void*Cyc_Toc_get_cyc_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL12B;{struct Cyc_Warn_String_Warn_Warg_struct _T6;_T6.tag= 0;
({__typeof__(_tag_fat("Missing type in primop ",sizeof(char),24U))_T7=_tag_fat("Missing type in primop ",sizeof(char),24U);_T6.f1= _T7;});_T2= _T6;}{struct Cyc_Warn_String_Warn_Warg_struct _T6=_T2;void*_T7[1];_T7[0]= & _T6;_T3= _tag_fat(_T7,sizeof(void*),1);Cyc_Toc_toc_impos(_T3);}goto _TL12C;_TL12B: _TL12C: _T4= e;_T5= _T4->topt;
return _T5;}
# 1285
static struct _tuple28*Cyc_Toc_tup_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct _tuple28*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;void*_T4;{struct _tuple28*_T5=_cycalloc(sizeof(struct _tuple28));_T5->f0= Cyc_Toc_mt_tq;_T1= ctxt;_T2= e;_T3= _T2->topt;_T4= _check_null(_T3);({__typeof__(Cyc_Toc_typ_to_c(_T1,_T4))_T6=Cyc_Toc_typ_to_c(_T1,_T4);_T5->f1= _T6;});_T0= (struct _tuple28*)_T5;}return _T0;}
# 1288
static struct Cyc_Absyn_Exp*Cyc_Toc_array_length_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_List_List*_T3;void*_T4;struct _tuple22*_T5;struct _tuple22 _T6;struct Cyc_List_List*_T7;struct _fat_ptr _T8;struct Cyc_List_List*_T9;int _TA;struct Cyc_Absyn_Exp*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;long _TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;_T0= e;{
void*_T15=_T0->r;long _T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;_T1= (int*)_T15;_T2= *_T1;switch(_T2){case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T15;_T18= _T19->f1;}{struct Cyc_List_List*dles=_T18;{
# 1291
struct Cyc_List_List*dles2=dles;_TL131: if(dles2!=0)goto _TL12F;else{goto _TL130;}
_TL12F: _T3= dles2;_T4= _T3->hd;_T5= (struct _tuple22*)_T4;_T6= *_T5;_T7= _T6.f0;if(_T7==0)goto _TL132;_T8= 
_tag_fat("array designators for abstract-field initialization",sizeof(char),52U);Cyc_Toc_unimp(_T8);goto _TL133;_TL132: _TL133: _T9= dles2;
# 1291
dles2= _T9->tl;goto _TL131;_TL130:;}_TA= 
# 1294
Cyc_List_length(dles);_TB= Cyc_Absyn_signed_int_exp(_TA,0U);_TC= Cyc_Absyn_sint_type;_T17= Cyc_Absyn_set_type(_TB,_TC);_T16= 0;goto _LL4;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T15;_T17= _T19->f2;_T16= _T19->f4;}_LL4: {struct Cyc_Absyn_Exp*bd=_T17;long zt=_T16;_T17= bd;_T16= zt;goto _LL6;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T19=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T15;_T17= _T19->f1;_T16= _T19->f3;}_LL6: {struct Cyc_Absyn_Exp*bd=_T17;long zt=_T16;
# 1298
bd= Cyc_Toc_deep_copy(bd);_TE= zt;
if(!_TE)goto _TL134;_TF= bd;_T10= Cyc_Absyn_uint_exp(1U,0U);_T11= Cyc_Absyn_uint_type;_T12= Cyc_Absyn_set_type(_T10,_T11);_T13= Cyc_Absyn_add_exp(_TF,_T12,0U);_T14= Cyc_Absyn_uint_type;_TD= Cyc_Absyn_set_type(_T13,_T14);goto _TL135;_TL134: _TD= bd;_TL135: return _TD;}default:
# 1301
 return 0;};}}
# 1308
static struct Cyc_Absyn_Exp*Cyc_Toc_get_varsizeexp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;int _TB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC;void*_TD;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;unsigned _T11;void*_T12;union Cyc_Absyn_AggrInfo _T13;struct _union_AggrInfo_KnownAggr _T14;struct Cyc_Absyn_Aggrdecl**_T15;struct Cyc_Absyn_Aggrdecl*_T16;struct Cyc_Absyn_AggrdeclImpl*_T17;struct Cyc_Absyn_Aggrdecl*_T18;enum Cyc_Absyn_AggrKind _T19;int _T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct _fat_ptr*_T24;struct Cyc_Absyn_Aggrfield*_T25;struct _fat_ptr*_T26;int _T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Aggrfield*_T29;void*_T2A;int*_T2B;int _T2C;struct Cyc_Absyn_ArrayInfo _T2D;struct Cyc_Absyn_ArrayInfo _T2E;long _T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;struct _fat_ptr _T35;void*_T36;struct Cyc_Absyn_Exp*_T37;int _T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_List_List*_T3F;struct Cyc_Warn_String_Warn_Warg_struct _T40;struct _fat_ptr _T41;
# 1316
struct Cyc_List_List*dles;
struct Cyc_List_List*field_types;_T0= e;{
void*_T42=_T0->r;struct Cyc_List_List*_T43;_T1= (int*)_T42;_T2= *_T1;if(_T2!=28)goto _TL136;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T44=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T42;_T43= _T44->f3;}{struct Cyc_List_List*dles2=_T43;
# 1320
dles= dles2;goto _LL0;}_TL136:
# 1323
 return 0;_LL0:;}_T3= e;_T4= _T3->topt;_T5= 
# 1325
_check_null(_T4);{void*_T42=Cyc_Absyn_compress(_T5);struct Cyc_Absyn_Aggrdecl*_T43;_T6= (int*)_T42;_T7= *_T6;if(_T7!=0)goto _TL138;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=24)goto _TL13A;_TC= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_TD= _TC->f1;_TE= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD;_TF= _TE->f1;_T10= _TF.KnownAggr;_T11= _T10.tag;if(_T11!=2)goto _TL13C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T12= _T44->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T45=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T12;_T13= _T45->f1;_T14= _T13.KnownAggr;_T15= _T14.val;{struct Cyc_Absyn_Aggrdecl*_T46=*_T15;_T43= _T46;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T43;_T16= ad;_T17= _T16->impl;
# 1327
if(_T17==0)goto _TL140;else{goto _TL141;}_TL141: _T18= ad;_T19= _T18->kind;_T1A= (int)_T19;if(_T1A==1)goto _TL140;else{goto _TL13E;}
_TL140: return 0;_TL13E: _T1B= ad;_T1C= _T1B->impl;
field_types= _T1C->fields;goto _LL5;}_TL13C: goto _LL8;_TL13A: goto _LL8;_TL138: _LL8:
# 1334
 return 0;_LL5:;}
# 1336
if(field_types!=0)goto _TL142;
return 0;_TL142:
 _TL147: _T1D= _check_null(field_types);_T1E= _T1D->tl;if(_T1E!=0)goto _TL145;else{goto _TL146;}
_TL145: _T1F= field_types;
# 1338
field_types= _T1F->tl;goto _TL147;_TL146: _T20= field_types;_T21= _T20->hd;{
# 1340
struct Cyc_Absyn_Aggrfield*last_type_field=(struct Cyc_Absyn_Aggrfield*)_T21;
_TL14B: if(dles!=0)goto _TL149;else{goto _TL14A;}
_TL149: _T22= dles;_T23= _T22->hd;{struct _tuple22*_T42=(struct _tuple22*)_T23;struct Cyc_Absyn_Exp*_T43;struct Cyc_List_List*_T44;{struct _tuple22 _T45=*_T42;_T44= _T45.f0;_T43= _T45.f1;}{struct Cyc_List_List*ds=_T44;struct Cyc_Absyn_Exp*e2=_T43;
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(ds);_T24= f;_T25= last_type_field;_T26= _T25->name;_T27= 
Cyc_strptrcmp(_T24,_T26);if(_T27)goto _TL14C;else{goto _TL14E;}
_TL14E:{struct Cyc_Absyn_Exp*nested_ans=Cyc_Toc_get_varsizeexp(e2);
if(nested_ans==0)goto _TL14F;_T28= nested_ans;
return _T28;_TL14F: _T29= last_type_field;_T2A= _T29->type;{
void*_T45=Cyc_Absyn_compress(_T2A);struct Cyc_Absyn_Exp*_T46;void*_T47;_T2B= (int*)_T45;_T2C= *_T2B;if(_T2C!=5)goto _TL151;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T48=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T45;_T2D= _T48->f1;_T47= _T2D.elt_type;_T2E= _T48->f1;_T46= _T2E.num_elts;}{void*elt_type=_T47;struct Cyc_Absyn_Exp*type_bd=_T46;
# 1351
if(type_bd==0)goto _TL155;else{goto _TL156;}_TL156: _T2F= Cyc_Toc_is_zero(type_bd);if(_T2F)goto _TL153;else{goto _TL155;}
_TL155: return 0;_TL153:{struct Cyc_Absyn_Exp*_T48[2];_T31= 
# 1358
Cyc_Toc_array_length_exp(e2);({__typeof__(_check_null(_T31))_T49=_check_null(_T31);_T48[0]= _T49;});_T32= 
Cyc_Absyn_sizeoftype_exp(elt_type,0U);_T33= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T32,_T33))_T49=Cyc_Absyn_set_type(_T32,_T33);_T48[1]= _T49;});_T34= Cyc_Toc__check_times_e;_T35= _tag_fat(_T48,sizeof(struct Cyc_Absyn_Exp*),2);_T30= Cyc_Toc_fncall_exp_dl(_T34,_T35);}_T36= Cyc_Absyn_uint_type;_T37= 
# 1358
Cyc_Absyn_set_type(_T30,_T36);_T38= (int)sizeof(double);_T39= 
# 1361
Cyc_Absyn_signed_int_exp(_T38,0U);_T3A= Cyc_Absyn_sint_type;_T3B= Cyc_Absyn_set_type(_T39,_T3A);_T3C= 
# 1358
Cyc_Absyn_add_exp(_T37,_T3B,0U);_T3D= Cyc_Absyn_uint_type;_T3E= 
# 1357
Cyc_Absyn_set_type(_T3C,_T3D);return _T3E;}_TL151:
# 1364
 return 0;;}}goto _TL14D;_TL14C: _TL14D:;}}_T3F= dles;
# 1341
dles= _T3F->tl;goto _TL14B;_TL14A:{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;
# 1368
({__typeof__(_tag_fat("get_varsizeexp: did not find last struct field",sizeof(char),47U))_T43=_tag_fat("get_varsizeexp: did not find last struct field",sizeof(char),47U);_T42.f1= _T43;});_T40= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_T40;void*_T43[1];_T43[0]= & _T42;_T41= _tag_fat(_T43,sizeof(void*),1);Cyc_Toc_toc_impos(_T41);}}}
# 1371
static int Cyc_Toc_get_member_offset(struct Cyc_Absyn_Aggrdecl*ad,struct _fat_ptr*f){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;int _TA;int _TB;struct Cyc_List_List*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;_T0= ad;_T1= _T0->impl;_T2= 
_check_null(_T1);{struct Cyc_List_List*fs=_T2->fields;{
int i=1;_TL15A: if(fs!=0)goto _TL158;else{goto _TL159;}
_TL158: _T3= fs;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Aggrfield*)_T4;_T6= _T5->name;_T7= *_T6;_T8= f;_T9= *_T8;_TA= Cyc_strcmp(_T7,_T9);if(_TA!=0)goto _TL15B;_TB= i;
return _TB;_TL15B: _TC= fs;
# 1373
fs= _TC->tl;i= i + 1;goto _TL15A;_TL159:;}{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
# 1376
({__typeof__(_tag_fat("get_member_offset ",sizeof(char),19U))_T13=_tag_fat("get_member_offset ",sizeof(char),19U);_T12.f1= _T13;});_TD= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;_TF= f;_T13.f1= *_TF;_TE= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;({__typeof__(_tag_fat(" failed",sizeof(char),8U))_T15=_tag_fat(" failed",sizeof(char),8U);_T14.f1= _T15;});_T10= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T10;void*_T15[3];_T15[0]= & _T12;_T15[1]= & _T13;_T15[2]= & _T14;_T11= _tag_fat(_T15,sizeof(void*),3);Cyc_Toc_toc_impos(_T11);}}}}}struct _tuple38{struct Cyc_Absyn_PrimopOpt*f0;struct Cyc_Absyn_Exp*f1;};
# 1380
static struct Cyc_Absyn_Exp*Cyc_Toc_assignop_lvalue(struct Cyc_Absyn_Exp*el,struct _tuple38*pr){struct Cyc_Absyn_Exp*_T0;struct _tuple38*_T1;struct _tuple38 _T2;struct Cyc_Absyn_PrimopOpt*_T3;struct _tuple38*_T4;struct _tuple38 _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;_T0= el;_T1= pr;_T2= *_T1;_T3= _T2.f0;_T4= pr;_T5= *_T4;_T6= _T5.f1;{
struct Cyc_Absyn_Exp*res=Cyc_Absyn_assignop_exp(_T0,_T3,_T6,0U);_T7= res;_T8= el;
_T7->topt= _T8->topt;_T9= res;
return _T9;}}
# 1385
static struct Cyc_Absyn_Exp*Cyc_Toc_address_lvalue(struct Cyc_Absyn_Exp*e1,long ignore){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;struct Cyc_Absyn_Tqual _T5;struct Cyc_Absyn_Exp*_T6;
struct Cyc_Absyn_Exp*res=Cyc_Absyn_address_exp(e1,0U);_T0= e1;_T1= _T0->topt;
if(_T1==0)goto _TL15D;_T2= res;_T3= e1;_T4= _T3->topt;_T5= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_T4,_T5))_T7=Cyc_Absyn_cstar_type(_T4,_T5);_T2->topt= _T7;});goto _TL15E;_TL15D: _TL15E: _T6= res;
return _T6;}
# 1391
static struct Cyc_Absyn_Exp*Cyc_Toc_incr_lvalue(struct Cyc_Absyn_Exp*e1,enum Cyc_Absyn_Incrementor*incr){struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T0;enum Cyc_Absyn_Incrementor*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T6=_cycalloc(sizeof(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct));_T6->tag= 5;
_T6->f1= e1;_T1= incr;_T6->f2= *_T1;_T0= (struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T6;}_T2= (void*)_T0;{struct Cyc_Absyn_Exp*res=Cyc_Absyn_new_exp(_T2,0U);_T3= res;_T4= e1;
_T3->topt= _T4->topt;_T5= res;
return _T5;}}
# 1397
static void Cyc_Toc_lvalue_assign_stmt(struct Cyc_Absyn_Stmt*,struct Cyc_List_List*,const struct _CycFn*,void*);
# 1405
static void Cyc_Toc_lvalue_assign(struct Cyc_Absyn_Exp*e1,struct Cyc_List_List*fs,const struct _CycFn*f,void*f_env){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Stmt*_T3;struct Cyc_List_List*_T4;const struct _CycFn*_T5;void*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_List_List*_T9;const struct _CycFn*_TA;void*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_List_List*_TF;const struct _CycFn*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_List_List*_T13;void*_T14;struct _fat_ptr*_T15;struct Cyc_Absyn_Exp*_T16;unsigned _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;void(*_T1B)(void);void*(*_T1C)(const struct _CycFn*self,void*,void*);struct Cyc_Absyn_Exp*_T1D;void*_T1E;void*_T1F;void*_T20;_T0= e1;{
void*_T21=_T0->r;long _T22;long _T23;struct _fat_ptr*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;_T1= (int*)_T21;_T2= *_T1;switch(_T2){case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T21;_T26= _T27->f1;}{struct Cyc_Absyn_Stmt*s=_T26;_T3= s;_T4= fs;_T5= f;_T6= f_env;
# 1408
Cyc_Toc_lvalue_assign_stmt(_T3,_T4,_T5,_T6);goto _LL0;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T21;_T7= _T27->f1;_T26= (void*)_T7;_T25= _T27->f2;}{void*t=_T26;struct Cyc_Absyn_Exp*e=_T25;_T8= e;_T9= fs;_TA= f;_TB= f_env;
# 1411
Cyc_Toc_lvalue_assign(_T8,_T9,_TA,_TB);goto _LL0;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T27=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T21;_T25= _T27->f1;_T24= _T27->f2;_T23= _T27->f3;_T22= _T27->f4;}{struct Cyc_Absyn_Exp*e=_T25;struct _fat_ptr*fld=_T24;long is_tagged=_T23;long is_read=_T22;_TC= e1;_TD= e;
# 1415
_TC->r= _TD->r;_TE= e1;{struct Cyc_List_List*_T27=_cycalloc(sizeof(struct Cyc_List_List));
_T27->hd= fld;_T27->tl= fs;_TF= (struct Cyc_List_List*)_T27;}_T10= f;_T11= f_env;Cyc_Toc_lvalue_assign(_TE,_TF,_T10,_T11);goto _LL0;}default:  {
# 1424
struct Cyc_Absyn_Exp*e1_copy=Cyc_Toc_deep_copy(e1);
# 1426
_TL163: if(fs!=0)goto _TL161;else{goto _TL162;}
_TL161: _T12= e1_copy;_T13= fs;_T14= _T13->hd;_T15= (struct _fat_ptr*)_T14;_T16= e1_copy;_T17= _T16->loc;e1_copy= Cyc_Toc_member_exp(_T12,_T15,_T17);_T18= fs;
# 1426
fs= _T18->tl;goto _TL163;_TL162: _T19= e1;{const struct _CycFn*_T27=f;_T1B= _T27->call;_T1C= (void*(*)(const struct _CycFn*self,void*,void*))_T1B;_T1D= e1_copy;_T1E= (void*)_T1D;_T1F= f_env;_T20= _T1C(_T27,_T1E,_T1F);_T1A= (struct Cyc_Absyn_Exp*)_T20;}
# 1428
_T19->r= _T1A->r;goto _LL0;}}_LL0:;}}
# 1432
static void Cyc_Toc_lvalue_assign_stmt(struct Cyc_Absyn_Stmt*s,struct Cyc_List_List*fs,const struct _CycFn*f,void*f_env){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_List_List*_T4;const struct _CycFn*_T5;void*_T6;struct Cyc_Absyn_Stmt*_T7;struct Cyc_List_List*_T8;const struct _CycFn*_T9;void*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_List_List*_TC;const struct _CycFn*_TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Warn_Stmt_Warn_Warg_struct _T10;struct _fat_ptr _T11;_T0= s;{
void*_T12=_T0->r;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Decl*_T14;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T12;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T12;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*e1=_T15;_T3= e1;_T4= fs;_T5= f;_T6= f_env;
# 1435
Cyc_Toc_lvalue_assign(_T3,_T4,_T5,_T6);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T12;_T14= _T16->f1;_T13= _T16->f2;}{struct Cyc_Absyn_Decl*d=_T14;struct Cyc_Absyn_Stmt*s2=_T13;_T7= s2;_T8= fs;_T9= f;_TA= f_env;
# 1439
Cyc_Toc_lvalue_assign_stmt(_T7,_T8,_T9,_TA);goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T16=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T12;_T13= _T16->f2;}{struct Cyc_Absyn_Stmt*s2=_T13;_TB= s2;_TC= fs;_TD= f;_TE= f_env;
# 1442
Cyc_Toc_lvalue_assign_stmt(_TB,_TC,_TD,_TE);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
# 1445
({__typeof__(_tag_fat("lvalue_assign_stmt: ",sizeof(char),21U))_T17=_tag_fat("lvalue_assign_stmt: ",sizeof(char),21U);_T16.f1= _T17;});_TF= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TF;{struct Cyc_Warn_Stmt_Warn_Warg_struct _T17;_T17.tag= 5;_T17.f1= s;_T10= _T17;}{struct Cyc_Warn_Stmt_Warn_Warg_struct _T17=_T10;void*_T18[2];_T18[0]= & _T16;_T18[1]= & _T17;_T11= _tag_fat(_T18,sizeof(void*),2);Cyc_Toc_toc_impos(_T11);}}}_LL0:;}}
# 1451
static void Cyc_Toc_push_address_stmt(struct Cyc_Absyn_Stmt*);
static struct Cyc_Absyn_Exp*Cyc_Toc_push_address_exp(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3;void**_T4;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T5;struct Cyc_Absyn_Exp**_T6;struct Cyc_Absyn_Exp**_T7;struct Cyc_Absyn_Exp**_T8;struct Cyc_Absyn_Exp*_T9;void**_TA;void**_TB;void*_TC;struct Cyc_Absyn_Tqual _TD;struct Cyc_Absyn_Exp*_TE;void**_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;long _T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_Exp_Warn_Warg_struct _T16;struct _fat_ptr _T17;_T0= e;{
void*_T18=_T0->r;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Exp*_T1A;void*_T1B;void*_T1C;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T18;_T3= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T18;_T4= & _T3->f1;_T1C= (void**)_T4;_T5= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T18;_T6= & _T5->f2;_T1B= (struct Cyc_Absyn_Exp**)_T6;}{void**t=(void**)_T1C;struct Cyc_Absyn_Exp**e1=(struct Cyc_Absyn_Exp**)_T1B;_T7= e1;_T8= e1;_T9= *_T8;
# 1455
({__typeof__(Cyc_Toc_push_address_exp(_T9))_T1D=Cyc_Toc_push_address_exp(_T9);*_T7= _T1D;});_TA= t;_TB= t;_TC= *_TB;_TD= Cyc_Toc_mt_tq;
({__typeof__(Cyc_Absyn_cstar_type(_TC,_TD))_T1D=Cyc_Absyn_cstar_type(_TC,_TD);*_TA= _T1D;});_TE= e;_TF= t;
_TE->topt= *_TF;_T10= e;
return _T10;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T18;_T1A= _T1D->f1;}{struct Cyc_Absyn_Exp*e1=_T1A;_T11= e1;
# 1460
return _T11;}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T18;_T19= _T1D->f1;}{struct Cyc_Absyn_Stmt*s=_T19;
# 1464
Cyc_Toc_push_address_stmt(s);_T12= e;
return _T12;}default: _T13= 
# 1467
Cyc_Absyn_is_lvalue(e);if(!_T13)goto _TL166;_T14= 
Cyc_Toc_address_lvalue(e,0);return _T14;_TL166:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
({__typeof__(_tag_fat("can't take & of exp ",sizeof(char),21U))_T1E=_tag_fat("can't take & of exp ",sizeof(char),21U);_T1D.f1= _T1E;});_T15= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T15;{struct Cyc_Warn_Exp_Warn_Warg_struct _T1E;_T1E.tag= 4;_T1E.f1= e;_T16= _T1E;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T1E=_T16;void*_T1F[2];_T1F[0]= & _T1D;_T1F[1]= & _T1E;_T17= _tag_fat(_T1F,sizeof(void*),2);Cyc_Toc_toc_impos(_T17);}}};}}
# 1472
static void Cyc_Toc_push_address_stmt(struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3;struct Cyc_Absyn_Exp**_T4;struct Cyc_Absyn_Exp**_T5;struct Cyc_Absyn_Exp**_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Stmt_Warn_Warg_struct _T9;struct _fat_ptr _TA;_T0= s;{
void*_TB=_T0->r;void*_TC;_T1= (int*)_TB;_T2= *_T1;switch(_T2){case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_TB;_TC= _TD->f2;}{struct Cyc_Absyn_Stmt*s2=_TC;_TC= s2;goto _LL4;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_TB;_TC= _TD->f2;}_LL4: {struct Cyc_Absyn_Stmt*s2=_TC;
# 1477
Cyc_Toc_push_address_stmt(s2);goto _LL0;}case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_TD=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TB;_T3= (struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_TB;_T4= & _T3->f1;_TC= (struct Cyc_Absyn_Exp**)_T4;}{struct Cyc_Absyn_Exp**e=(struct Cyc_Absyn_Exp**)_TC;_T5= e;_T6= e;_T7= *_T6;
# 1480
({__typeof__(Cyc_Toc_push_address_exp(_T7))_TD=Cyc_Toc_push_address_exp(_T7);*_T5= _TD;});goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 1483
({__typeof__(_tag_fat("can't take & of stmt ",sizeof(char),22U))_TE=_tag_fat("can't take & of stmt ",sizeof(char),22U);_TD.f1= _TE;});_T8= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T8;{struct Cyc_Warn_Stmt_Warn_Warg_struct _TE;_TE.tag= 5;_TE.f1= s;_T9= _TE;}{struct Cyc_Warn_Stmt_Warn_Warg_struct _TE=_T9;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_TA= _tag_fat(_TF,sizeof(void*),2);Cyc_Toc_toc_impos(_TA);}}}_LL0:;}}
# 1490
static void Cyc_Toc_zero_ptr_assign_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_PrimopOpt*popt,struct Cyc_Absyn_Exp*e2,void*ptr_type,long is_fat,void*elt_type){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_TocContext*_T1;void*_T2;struct Cyc_Toc_Env*_T3;struct Cyc_Toc_TocContext*_T4;void*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Absyn_Exp*_T7;int*_T8;unsigned _T9;long _TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TD;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_TE;long _TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T12;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Toc_Env*_T15;struct Cyc_Toc_TocContext*_T16;void*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;struct _fat_ptr _T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct _fat_ptr _T1F;struct Cyc_Toc_Env*_T20;struct Cyc_Toc_TocContext*_T21;struct Cyc_Absyn_Vardecl*_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_Absyn_Vardecl*_T24;struct Cyc_Absyn_Vardecl*_T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_Absyn_Vardecl*_T27;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Vardecl*_T2C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2E;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;long _T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T37;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T38;struct Cyc_Toc_Env*_T39;struct Cyc_Toc_TocContext*_T3A;struct Cyc_Absyn_Vardecl*_T3B;struct Cyc_Absyn_Vardecl*_T3C;struct Cyc_Absyn_Vardecl*_T3D;struct Cyc_Absyn_Vardecl*_T3E;struct Cyc_Absyn_Vardecl*_T3F;struct Cyc_Absyn_Vardecl*_T40;struct Cyc_Absyn_Vardecl*_T41;struct Cyc_Absyn_Vardecl*_T42;struct Cyc_Absyn_Vardecl*_T43;struct Cyc_Absyn_Vardecl*_T44;struct Cyc_Absyn_Vardecl*_T45;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T46;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T47;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_PrimopOpt*_T4C;enum Cyc_Absyn_Primop _T4D;struct Cyc_Absyn_Exp*_T4E;struct Cyc_Absyn_Exp*_T4F;struct Cyc_Absyn_Exp*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T53;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T54;struct Cyc_Toc_Env*_T55;struct Cyc_Toc_TocContext*_T56;struct Cyc_Absyn_Vardecl*_T57;struct Cyc_Absyn_Vardecl*_T58;struct Cyc_Absyn_Vardecl*_T59;struct Cyc_Absyn_Vardecl*_T5A;struct Cyc_Absyn_Vardecl*_T5B;struct Cyc_Absyn_Vardecl*_T5C;struct Cyc_Absyn_Vardecl*_T5D;struct Cyc_Absyn_Vardecl*_T5E;struct Cyc_Absyn_Vardecl*_T5F;struct Cyc_Absyn_Vardecl*_T60;struct Cyc_Absyn_Vardecl*_T61;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T62;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T63;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T64;void*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Exp*_T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T6A;void*_T6B;struct Cyc_Absyn_Exp*_T6C;struct Cyc_Absyn_Exp*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_List_List*_T70;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T71;void*_T72;struct Cyc_Absyn_Exp*_T73;void*_T74;struct Cyc_Absyn_Exp*_T75;struct Cyc_Toc_Env*_T76;struct Cyc_Toc_TocContext*_T77;void*_T78;void*_T79;struct Cyc_Absyn_Exp*_T7A;void*_T7B;struct Cyc_Absyn_Exp*_T7C;struct _fat_ptr _T7D;struct Cyc_Absyn_Exp*_T7E;void*_T7F;struct Cyc_Absyn_Exp*_T80;void*_T81;struct Cyc_Absyn_Exp*_T82;struct Cyc_Absyn_Exp*_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_Absyn_Exp*_T85;struct Cyc_Absyn_Exp*_T86;struct _fat_ptr _T87;struct Cyc_Absyn_Exp*_T88;struct Cyc_Toc_Env*_T89;struct Cyc_Toc_TocContext*_T8A;void*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T8D;void*_T8E;struct Cyc_Absyn_Exp*_T8F;void*_T90;struct Cyc_Absyn_Exp*_T91;struct Cyc_Absyn_Exp*_T92;void*_T93;struct Cyc_Absyn_Exp*_T94;struct Cyc_Absyn_Exp*_T95;void*_T96;struct Cyc_Absyn_Exp*_T97;struct Cyc_Absyn_Exp*_T98;void*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Stmt*_T9B;struct Cyc_Absyn_Stmt*_T9C;struct Cyc_Absyn_Stmt*_T9D;struct Cyc_Absyn_Stmt*_T9E;struct Cyc_Absyn_Decl*_T9F;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA0;struct Cyc_Absyn_Stmt*_TA1;struct Cyc_Absyn_Decl*_TA2;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA3;struct Cyc_Absyn_Stmt*_TA4;struct Cyc_Absyn_Decl*_TA5;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA6;struct Cyc_Absyn_Stmt*_TA7;struct Cyc_Absyn_Exp*_TA8;
# 1499
void*fat_ptr_type=
Cyc_Absyn_fatptr_type(elt_type,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,Cyc_Toc_mt_tq,Cyc_Absyn_true_type,Cyc_Absyn_false_type);_T0= nv;_T1= _T0->ctxt;_T2= elt_type;{
void*c_elt_type=Cyc_Toc_typ_to_c(_T1,_T2);_T3= nv;_T4= _T3->ctxt;_T5= fat_ptr_type;{
void*c_fat_ptr_type=Cyc_Toc_typ_to_c(_T4,_T5);
void*c_ptr_type=Cyc_Absyn_cstar_type(c_elt_type,Cyc_Toc_mt_tq);
struct Cyc_Core_Opt*c_ptr_type_opt;c_ptr_type_opt= _cycalloc(sizeof(struct Cyc_Core_Opt));_T6= c_ptr_type_opt;_T6->v= c_ptr_type;{
struct Cyc_Absyn_Exp*xinit;_T7= e1;{
void*_TA9=_T7->r;struct Cyc_Absyn_Exp*_TAA;struct Cyc_Absyn_Exp*_TAB;_T8= (int*)_TA9;_T9= *_T8;switch(_T9){case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TA9;_TAB= _TAC->f1;}{struct Cyc_Absyn_Exp*ea=_TAB;_TA= is_fat;
# 1508
if(_TA)goto _TL16A;else{goto _TL16C;}
_TL16C: ea= Cyc_Absyn_cast_exp(fat_ptr_type,ea,0,4U,0U);_TB= ea;
_TB->topt= fat_ptr_type;_TC= ea;_TD= & Cyc_InsertChecks_NoCheck_val;_TE= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_TD;
_TC->annot= (void*)_TE;goto _TL16B;_TL16A: _TL16B:
# 1513
 Cyc_Toc_exp_to_c(nv,ea);
xinit= ea;goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_TAC=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TA9;_TAB= _TAC->f1;_TAA= _TAC->f2;}{struct Cyc_Absyn_Exp*ea=_TAB;struct Cyc_Absyn_Exp*eb=_TAA;_TF= is_fat;
# 1517
if(_TF)goto _TL16D;else{goto _TL16F;}
_TL16F: ea= Cyc_Absyn_cast_exp(fat_ptr_type,ea,0,4U,0U);_T10= ea;
_T10->topt= fat_ptr_type;_T11= ea;_T12= & Cyc_InsertChecks_NoCheck_val;_T13= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T12;
_T11->annot= (void*)_T13;goto _TL16E;_TL16D: _TL16E:
# 1522
 Cyc_Toc_exp_to_c(nv,ea);
Cyc_Toc_exp_to_c(nv,eb);{struct Cyc_Absyn_Exp*_TAC[3];
_TAC[0]= ea;_T15= nv;_T16= _T15->ctxt;_T17= elt_type;_T18= Cyc_Toc_typ_to_c(_T16,_T17);_T19= Cyc_Absyn_sizeoftype_exp(_T18,0U);_T1A= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T19,_T1A))_TAD=Cyc_Absyn_set_type(_T19,_T1A);_TAC[1]= _TAD;});_TAC[2]= eb;_T1B= Cyc_Toc__fat_ptr_plus_e;_T1C= _tag_fat(_TAC,sizeof(struct Cyc_Absyn_Exp*),3);_T14= Cyc_Toc_fncall_exp_dl(_T1B,_T1C);}xinit= _T14;_T1D= xinit;
_T1D->topt= c_fat_ptr_type;goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TAC;_TAC.tag= 0;
# 1528
({__typeof__(_tag_fat("found bad lhs for zero-terminated pointer assignment",sizeof(char),53U))_TAD=_tag_fat("found bad lhs for zero-terminated pointer assignment",sizeof(char),53U);_TAC.f1= _TAD;});_T1E= _TAC;}{struct Cyc_Warn_String_Warn_Warg_struct _TAC=_T1E;void*_TAD[1];_TAD[0]= & _TAC;_T1F= _tag_fat(_TAD,sizeof(void*),1);Cyc_Toc_toc_impos(_T1F);}}_LL0:;}_T20= nv;_T21= _T20->ctxt;{
# 1530
struct _tuple1*x=Cyc_Toc_temp_var(_T21);struct _RegionHandle _TA9=_new_region(0U,"rgn2");struct _RegionHandle*rgn2=& _TA9;_push_region(rgn2);{
# 1532
struct Cyc_Absyn_Vardecl*x_vd;x_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T22= x_vd;
_T22->sc= 2U;_T23= x_vd;_T23->name= x;_T24= x_vd;_T24->varloc= 0U;_T25= x_vd;_T25->tq= Cyc_Toc_mt_tq;_T26= x_vd;_T26->type= c_fat_ptr_type;_T27= x_vd;_T27->initializer= xinit;_T28= x_vd;_T28->rgn= 0;_T29= x_vd;_T29->attributes= 0;_T2A= x_vd;_T2A->escapes= 0;_T2B= x_vd;_T2B->is_proto= 0;_T2C= x_vd;_T2C->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*x_bnd;x_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T2D= x_bnd;_T2D->tag= 4;_T2E= x_bnd;_T2E->f1= x_vd;_T2F= x_bnd;_T30= (void*)_T2F;{
struct Cyc_Absyn_Exp*x_exp=Cyc_Absyn_varb_exp(_T30,0U);_T31= x_exp;
_T31->topt= fat_ptr_type;{
struct Cyc_Absyn_Exp*deref_x=Cyc_Absyn_deref_exp(x_exp,0U);_T32= deref_x;
_T32->topt= elt_type;_T33= is_fat;
# 1541
if(!_T33)goto _TL170;_T34= deref_x;_T35= e1;
_T34->annot= _T35->annot;goto _TL171;
# 1544
_TL170: _T36= deref_x;_T37= & Cyc_InsertChecks_NullAndFatBound_val;_T38= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_T37;_T36->annot= (void*)_T38;_TL171:
 Cyc_Toc_exp_to_c(nv,deref_x);_T39= nv;_T3A= _T39->ctxt;{
struct _tuple1*y=Cyc_Toc_temp_var(_T3A);
struct Cyc_Absyn_Vardecl*y_vd;y_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T3B= y_vd;
_T3B->sc= 2U;_T3C= y_vd;_T3C->name= y;_T3D= y_vd;_T3D->varloc= 0U;_T3E= y_vd;_T3E->tq= Cyc_Toc_mt_tq;_T3F= y_vd;_T3F->type= c_elt_type;_T40= y_vd;_T40->initializer= deref_x;_T41= y_vd;_T41->rgn= 0;_T42= y_vd;_T42->attributes= 0;_T43= y_vd;_T43->escapes= 0;_T44= y_vd;_T44->is_proto= 0;_T45= y_vd;_T45->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*y_bnd;y_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T46= y_bnd;_T46->tag= 4;_T47= y_bnd;_T47->f1= y_vd;{
struct Cyc_Absyn_Exp*z_init=e2;
if(popt==0)goto _TL172;_T48= y_bnd;_T49= (void*)_T48;{
struct Cyc_Absyn_Exp*y_exp=Cyc_Absyn_varb_exp(_T49,0U);_T4A= y_exp;_T4B= deref_x;
_T4A->topt= _T4B->topt;_T4C= popt;_T4D= _T4C->v;_T4E= y_exp;_T4F= 
Cyc_Toc_deep_copy(e2);z_init= Cyc_Absyn_prim2_exp(_T4D,_T4E,_T4F,0U);_T50= z_init;_T51= y_exp;
_T50->topt= _T51->topt;_T52= z_init;_T53= & Cyc_InsertChecks_NoCheck_val;_T54= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T53;
_T52->annot= (void*)_T54;}goto _TL173;_TL172: _TL173:
# 1558
 Cyc_Toc_exp_to_c(nv,z_init);_T55= nv;_T56= _T55->ctxt;{
struct _tuple1*z=Cyc_Toc_temp_var(_T56);
struct Cyc_Absyn_Vardecl*z_vd;z_vd= _cycalloc(sizeof(struct Cyc_Absyn_Vardecl));_T57= z_vd;_T57->sc= 2U;_T58= z_vd;_T58->name= z;_T59= z_vd;_T59->varloc= 0U;_T5A= z_vd;_T5A->tq= Cyc_Toc_mt_tq;_T5B= z_vd;_T5B->type= c_elt_type;_T5C= z_vd;_T5C->initializer= z_init;_T5D= z_vd;_T5D->rgn= 0;_T5E= z_vd;_T5E->attributes= 0;_T5F= z_vd;_T5F->escapes= 0;_T60= z_vd;_T60->is_proto= 0;_T61= z_vd;_T61->rename= 0;{
struct Cyc_Absyn_Local_b_Absyn_Binding_struct*z_bnd;z_bnd= _cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T62= z_bnd;_T62->tag= 4;_T63= z_bnd;_T63->f1= z_vd;_T64= y_bnd;_T65= (void*)_T64;{
# 1564
struct Cyc_Absyn_Exp*y2_exp=Cyc_Absyn_varb_exp(_T65,0U);_T66= y2_exp;_T67= deref_x;
_T66->topt= _T67->topt;{
struct Cyc_Absyn_Exp*zero1_exp=Cyc_Absyn_signed_int_exp(0,0U);
struct Cyc_Absyn_Exp*comp1_exp=Cyc_Absyn_prim2_exp(5U,y2_exp,zero1_exp,0U);_T68= zero1_exp;
_T68->topt= Cyc_Absyn_sint_type;_T69= comp1_exp;
_T69->topt= Cyc_Absyn_sint_type;
Cyc_Toc_exp_to_c(nv,comp1_exp);_T6A= z_bnd;_T6B= (void*)_T6A;{
# 1572
struct Cyc_Absyn_Exp*z_exp=Cyc_Absyn_varb_exp(_T6B,0U);_T6C= z_exp;_T6D= deref_x;
_T6C->topt= _T6D->topt;{
struct Cyc_Absyn_Exp*zero2_exp=Cyc_Absyn_signed_int_exp(0,0U);
struct Cyc_Absyn_Exp*comp2_exp=Cyc_Absyn_prim2_exp(6U,z_exp,zero2_exp,0U);_T6E= zero2_exp;
_T6E->topt= Cyc_Absyn_sint_type;_T6F= comp2_exp;
_T6F->topt= Cyc_Absyn_sint_type;
Cyc_Toc_exp_to_c(nv,comp2_exp);{void*_TAA[2];_T71= x_bnd;_T72= (void*)_T71;_T73= 
# 1581
Cyc_Absyn_varb_exp(_T72,0U);_T74= c_fat_ptr_type;_T75= Cyc_Absyn_set_type(_T73,_T74);_TAA[0]= (void*)_T75;_T76= nv;_T77= _T76->ctxt;_T78= elt_type;_T79= Cyc_Toc_typ_to_c(_T77,_T78);_T7A= Cyc_Absyn_sizeoftype_exp(_T79,0U);_T7B= Cyc_Absyn_uint_type;_T7C= Cyc_Absyn_set_type(_T7A,_T7B);_TAA[1]= (void*)_T7C;_T7D= _tag_fat(_TAA,sizeof(void*),2);_T70= Cyc_List_list(_T7D);}{
# 1580
struct Cyc_List_List*xsizeargs=_T70;_T7E= 
# 1582
Cyc_Absyn_uint_exp(1U,0U);_T7F= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*oneexp=Cyc_Absyn_set_type(_T7E,_T7F);
struct Cyc_Absyn_Exp*xsize;_T80= 
# 1585
Cyc_Absyn_fncall_exp(Cyc_Toc__get_fat_size_e,xsizeargs,0U);_T81= Cyc_Absyn_uint_type;_T82= Cyc_Absyn_set_type(_T80,_T81);_T83= oneexp;
# 1584
xsize= 
Cyc_Absyn_prim2_exp(5U,_T82,_T83,0U);_T84= xsize;_T85= 
# 1587
Cyc_Absyn_and_exp(comp1_exp,comp2_exp,0U);{struct Cyc_Absyn_Exp*comp_exp=Cyc_Absyn_and_exp(_T84,_T85,0U);_T86= Cyc_Toc__throw_arraybounds_e;_T87= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T88= 
Cyc_Toc_fncall_exp_dl(_T86,_T87);_T89= nv;_T8A= _T89->ctxt;_T8B= Cyc_Toc_void_star_type(_T8A);_T8C= Cyc_Absyn_set_type(_T88,_T8B);{struct Cyc_Absyn_Stmt*thr_stmt=Cyc_Absyn_exp_stmt(_T8C,0U);_T8D= x_bnd;_T8E= (void*)_T8D;_T8F= 
Cyc_Absyn_varb_exp(_T8E,0U);_T90= c_fat_ptr_type;_T91= Cyc_Absyn_set_type(_T8F,_T90);{struct Cyc_Absyn_Exp*xcurr=Cyc_Toc_get_curr(_T91);
xcurr= Cyc_Toc_cast_it(c_ptr_type,xcurr);_T92= 
Cyc_Absyn_deref_exp(xcurr,0U);_T93= c_elt_type;{struct Cyc_Absyn_Exp*deref_xcurr=Cyc_Absyn_set_type(_T92,_T93);_T94= deref_xcurr;_T95= 
# 1593
Cyc_Absyn_var_exp(z,0U);_T96= c_elt_type;_T97= Cyc_Absyn_set_type(_T95,_T96);_T98= Cyc_Absyn_assign_exp(_T94,_T97,0U);_T99= c_elt_type;{
# 1592
struct Cyc_Absyn_Exp*asn_exp=
Cyc_Absyn_set_type(_T98,_T99);
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(asn_exp,0U);_T9A= comp_exp;_T9B= thr_stmt;_T9C= 
Cyc_Absyn_skip_stmt(0U);_T9D= Cyc_Absyn_ifthenelse_stmt(_T9A,_T9B,_T9C,0U);_T9E= s;s= Cyc_Absyn_seq_stmt(_T9D,_T9E,0U);{struct Cyc_Absyn_Decl*_TAA=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TAB=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TAB->tag= 0;
_TAB->f1= z_vd;_TA0= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TAB;}_TAA->r= (void*)_TA0;_TAA->loc= 0U;_T9F= (struct Cyc_Absyn_Decl*)_TAA;}_TA1= s;s= Cyc_Absyn_decl_stmt(_T9F,_TA1,0U);{struct Cyc_Absyn_Decl*_TAA=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TAB=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TAB->tag= 0;
_TAB->f1= y_vd;_TA3= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TAB;}_TAA->r= (void*)_TA3;_TAA->loc= 0U;_TA2= (struct Cyc_Absyn_Decl*)_TAA;}_TA4= s;s= Cyc_Absyn_decl_stmt(_TA2,_TA4,0U);{struct Cyc_Absyn_Decl*_TAA=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TAB=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TAB->tag= 0;
_TAB->f1= x_vd;_TA6= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TAB;}_TAA->r= (void*)_TA6;_TAA->loc= 0U;_TA5= (struct Cyc_Absyn_Decl*)_TAA;}_TA7= s;s= Cyc_Absyn_decl_stmt(_TA5,_TA7,0U);_TA8= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_TAA=Cyc_Toc_stmt_exp_r(s);_TA8->r= _TAA;});}}}}}}}}}}}}}}}}}}}}_pop_region();}}}}}
# 1614
static void*Cyc_Toc_check_tagged_union(struct Cyc_Toc_TocContext*ctxt,void*res_type,struct Cyc_Absyn_Exp*e1,void*e1_c_type,void*aggrtype,struct _fat_ptr*f,long in_lhs,const struct _CycFn*aggrproj){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;int _TB;struct Cyc_Absyn_Exp*_TC;void*_TD;long _TE;struct Cyc_Absyn_Exp*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;struct _fat_ptr*_T14;struct Cyc_Absyn_Exp*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Stmt*_T1B;struct Cyc_Absyn_Stmt*_T1C;struct Cyc_Absyn_Exp*_T1D;void(*_T1E)(void);void*(*_T1F)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T20;void*_T21;struct _fat_ptr*_T22;void*_T23;long _T24;void*_T25;void*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Exp*_T29;void*_T2A;struct _tuple1*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_Absyn_Stmt*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;void(*_T31)(void);void*(*_T32)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T33;void*_T34;struct _fat_ptr*_T35;void*_T36;long _T37;void*_T38;void*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct _fat_ptr*_T3C;struct Cyc_Absyn_Exp*_T3D;void*_T3E;struct Cyc_Absyn_Exp*_T3F;void(*_T40)(void);void*(*_T41)(const struct _CycFn*self,void*,void*,void*);struct Cyc_Absyn_Exp*_T42;void*_T43;struct _fat_ptr*_T44;void*_T45;long _T46;void*_T47;void*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct _fat_ptr*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_Absyn_Stmt*_T4D;struct Cyc_Absyn_Stmt*_T4E;struct _tuple1*_T4F;void*_T50;struct Cyc_Absyn_Exp*_T51;struct Cyc_Absyn_Stmt*_T52;void*_T53;
# 1617
struct Cyc_Absyn_Aggrdecl*ad;{
void*_T54=Cyc_Absyn_compress(aggrtype);union Cyc_Absyn_AggrInfo _T55;_T0= (int*)_T54;_T1= *_T0;if(_T1!=0)goto _TL174;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T54;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TL176;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T56=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T54;_T6= _T56->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T57=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T55= _T57->f1;}}{union Cyc_Absyn_AggrInfo info=_T55;
# 1620
ad= Cyc_Absyn_get_known_aggrdecl(info);goto _LL0;}_TL176: goto _LL3;_TL174: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;
# 1623
({__typeof__(_tag_fat("expecting union but found ",sizeof(char),27U))_T57=_tag_fat("expecting union but found ",sizeof(char),27U);_T56.f1= _T57;});_T7= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _T57;_T57.tag= 2;_T57.f1= aggrtype;_T8= _T57;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T57=_T8;{struct Cyc_Warn_String_Warn_Warg_struct _T58;_T58.tag= 0;({__typeof__(_tag_fat(" in check_tagged_union",sizeof(char),23U))_T59=_tag_fat(" in check_tagged_union",sizeof(char),23U);_T58.f1= _T59;});_T9= _T58;}{struct Cyc_Warn_String_Warn_Warg_struct _T58=_T9;void*_T59[3];_T59[0]= & _T56;_T59[1]= & _T57;_T59[2]= & _T58;_TA= _tag_fat(_T59,sizeof(void*),3);Cyc_Toc_toc_impos(_TA);}}}_LL0:;}{
# 1625
void*strct_name=Cyc_Toc_tagged_union_field_struct(ctxt,aggrtype,f);
struct _tuple35 _T54=Cyc_Toc_temp_var_and_exp(ctxt);struct Cyc_Absyn_Exp*_T55;struct _tuple1*_T56;_T56= _T54.f0;_T55= _T54.f1;{struct _tuple1*temp=_T56;struct Cyc_Absyn_Exp*temp_exp=_T55;_TB= 
Cyc_Toc_get_member_offset(ad,f);_TC= Cyc_Absyn_signed_int_exp(_TB,0U);_TD= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_TC,_TD);_TE= in_lhs;
if(!_TE)goto _TL178;{
void*e1_p_type=Cyc_Absyn_cstar_type(e1_c_type,Cyc_Toc_mt_tq);
Cyc_Absyn_set_type(temp_exp,e1_p_type);_TF= 
Cyc_Absyn_aggrarrow_exp(temp_exp,Cyc_Toc_tag_sp,0U);_T10= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*temp_f_tag=Cyc_Absyn_set_type(_TF,_T10);_T11= 
Cyc_Absyn_neq_exp(temp_f_tag,f_tag,0U);_T12= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_set_type(_T11,_T12);_T13= 
Cyc_Toc_deep_copy(temp_exp);_T14= Cyc_Toc_val_sp;_T15= Cyc_Absyn_aggrarrow_exp(_T13,_T14,0U);_T16= res_type;{struct Cyc_Absyn_Exp*temp_f_val=Cyc_Absyn_set_type(_T15,_T16);_T17= 
Cyc_Absyn_address_exp(temp_f_val,0U);_T18= Cyc_Absyn_cstar_type(res_type,Cyc_Toc_mt_tq);_T19= Cyc_Absyn_set_type(_T17,_T18);{struct Cyc_Absyn_Stmt*sres=Cyc_Absyn_exp_stmt(_T19,0U);_T1A= test_exp;_T1B= 
Cyc_Toc_throw_match_stmt(ctxt);_T1C= Cyc_Toc_skip_stmt_dl();{struct Cyc_Absyn_Stmt*ifs=Cyc_Absyn_ifthenelse_stmt(_T1A,_T1B,_T1C,0U);{const struct _CycFn*_T57=aggrproj;_T1E= _T57->call;_T1F= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1E;_T20= e1;_T21= (void*)_T20;_T22= f;_T23= (void*)_T22;_T24= (long)0U;_T25= (void*)_T24;_T26= _T1F(_T57,_T21,_T23,_T25);_T1D= (struct Cyc_Absyn_Exp*)_T26;}_T27= res_type;_T28= 
Cyc_Absyn_set_type(_T1D,_T27);_T29= Cyc_Absyn_address_exp(_T28,0U);_T2A= e1_p_type;{struct Cyc_Absyn_Exp*e1_f=Cyc_Absyn_set_type(_T29,_T2A);_T2B= temp;_T2C= e1_p_type;_T2D= e1_f;_T2E= 
Cyc_Absyn_seq_stmt(ifs,sres,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T2B,_T2C,_T2D,_T2E,0U);_T2F= 
Cyc_Toc_stmt_exp_r(s);return _T2F;}}}}}}}}
# 1640
_TL178: Cyc_Absyn_set_type(temp_exp,e1_c_type);{const struct _CycFn*_T57=aggrproj;_T31= _T57->call;_T32= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T31;_T33= temp_exp;_T34= (void*)_T33;_T35= f;_T36= (void*)_T35;_T37= (long)0U;_T38= (void*)_T37;_T39= _T32(_T57,_T34,_T36,_T38);_T30= (struct Cyc_Absyn_Exp*)_T39;}_T3A= strct_name;_T3B= 
# 1642
Cyc_Absyn_set_type(_T30,_T3A);_T3C= Cyc_Toc_tag_sp;_T3D= Cyc_Toc_member_exp(_T3B,_T3C,0U);_T3E= Cyc_Absyn_uint_type;{
# 1641
struct Cyc_Absyn_Exp*temp_f_tag=Cyc_Absyn_set_type(_T3D,_T3E);
# 1643
struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_neq_exp(temp_f_tag,f_tag,0U);{const struct _CycFn*_T57=aggrproj;_T40= _T57->call;_T41= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T40;_T42= 
# 1645
Cyc_Toc_deep_copy(temp_exp);_T43= (void*)_T42;_T44= f;_T45= (void*)_T44;_T46= (long)0U;_T47= (void*)_T46;_T48= _T41(_T57,_T43,_T45,_T47);_T3F= (struct Cyc_Absyn_Exp*)_T48;}_T49= strct_name;_T4A= Cyc_Absyn_set_type(_T3F,_T49);_T4B= Cyc_Toc_val_sp;{
# 1644
struct Cyc_Absyn_Exp*temp_f_val=
Cyc_Toc_member_exp(_T4A,_T4B,0U);
Cyc_Absyn_set_type(temp_f_val,res_type);{
struct Cyc_Absyn_Stmt*sres=Cyc_Absyn_exp_stmt(temp_f_val,0U);_T4C= test_exp;_T4D= 
Cyc_Toc_throw_match_stmt(ctxt);_T4E= Cyc_Toc_skip_stmt_dl();{struct Cyc_Absyn_Stmt*ifs=Cyc_Absyn_ifthenelse_stmt(_T4C,_T4D,_T4E,0U);_T4F= temp;_T50= e1_c_type;_T51= e1;_T52= 
Cyc_Absyn_seq_stmt(ifs,sres,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T4F,_T50,_T51,_T52,0U);_T53= 
Cyc_Toc_stmt_exp_r(s);return _T53;}}}}}}}}}
# 1654
static long Cyc_Toc_is_tagged_union_project_impl(struct Cyc_Toc_TocContext*ctxt,void*t,struct _fat_ptr*f,int*f_tag,void**tagged_member_type,long clear_read,long*is_read){int*_T0;int _T1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2;void*_T3;int*_T4;int _T5;void*_T6;int*_T7;void**_T8;long _T9;long*_TA;struct Cyc_Absyn_Aggrdecl*_TB;struct Cyc_Absyn_AggrdeclImpl*_TC;struct Cyc_Absyn_AggrdeclImpl*_TD;long _TE;
# 1657
void*_TF=Cyc_Absyn_compress(t);union Cyc_Absyn_AggrInfo _T10;_T0= (int*)_TF;_T1= *_T0;if(_T1!=0)goto _TL17A;_T2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T3= _T2->f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=24)goto _TL17C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T6= _T11->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T12=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T6;_T10= _T12->f1;}}{union Cyc_Absyn_AggrInfo info=_T10;
# 1659
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T7= f_tag;
({__typeof__(Cyc_Toc_get_member_offset(ad,f))_T11=Cyc_Toc_get_member_offset(ad,f);*_T7= _T11;});_T8= tagged_member_type;
({__typeof__(Cyc_Toc_tagged_union_field_struct(ctxt,t,f))_T11=Cyc_Toc_tagged_union_field_struct(ctxt,t,f);*_T8= _T11;});_T9= clear_read;
if(!_T9)goto _TL17E;_TA= 
_check_null(is_read);*_TA= 0;goto _TL17F;_TL17E: _TL17F: _TB= ad;_TC= _TB->impl;_TD= 
_check_null(_TC);_TE= _TD->tagged;return _TE;}_TL17C: goto _LL3;_TL17A: _LL3:
# 1666
 return 0;;}
# 1673
static long Cyc_Toc_is_tagged_union_project(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e,int*f_tag,void**tagged_member_type,long clear_read){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T5;long*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Exp*_T8;void*_T9;void*_TA;struct _fat_ptr*_TB;int*_TC;void**_TD;long _TE;long*_TF;long _T10;struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T11;long*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;void*_T15;int*_T16;int _T17;struct Cyc_Absyn_PtrInfo _T18;long _T19;_T0= e;{
# 1675
void*_T1A=_T0->r;void*_T1B;struct _fat_ptr*_T1C;struct Cyc_Absyn_Exp*_T1D;_T1= (int*)_T1A;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1A;_T1D= _T1E->f2;}{struct Cyc_Absyn_Exp*e1=_T1D;{struct Cyc_Warn_String_Warn_Warg_struct _T1E;_T1E.tag= 0;
# 1677
({__typeof__(_tag_fat("cast on lhs!",sizeof(char),13U))_T1F=_tag_fat("cast on lhs!",sizeof(char),13U);_T1E.f1= _T1F;});_T3= _T1E;}{struct Cyc_Warn_String_Warn_Warg_struct _T1E=_T3;void*_T1F[1];_T1F[0]= & _T1E;_T4= _tag_fat(_T1F,sizeof(void*),1);Cyc_Toc_toc_impos(_T4);}}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1A;_T1D= _T1E->f1;_T1C= _T1E->f2;_T5= (struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T1A;_T6= & _T5->f4;_T1B= (long*)_T6;}{struct Cyc_Absyn_Exp*e1=_T1D;struct _fat_ptr*f=_T1C;long*is_read=_T1B;_T7= ctxt;_T8= e1;_T9= _T8->topt;_TA= 
# 1679
_check_null(_T9);_TB= f;_TC= f_tag;_TD= tagged_member_type;_TE= clear_read;_TF= is_read;_T10= Cyc_Toc_is_tagged_union_project_impl(_T7,_TA,_TB,_TC,_TD,_TE,_TF);return _T10;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T1E=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1A;_T1D= _T1E->f1;_T1C= _T1E->f2;_T11= (struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T1A;_T12= & _T11->f4;_T1B= (long*)_T12;}{struct Cyc_Absyn_Exp*e1=_T1D;struct _fat_ptr*f=_T1C;long*is_read=(long*)_T1B;_T13= e1;_T14= _T13->topt;_T15= 
# 1682
_check_null(_T14);{void*_T1E=Cyc_Absyn_compress(_T15);void*_T1F;_T16= (int*)_T1E;_T17= *_T16;if(_T17!=4)goto _TL181;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1E;_T18= _T20->f1;_T1F= _T18.elt_type;}{void*et=_T1F;_T19= 
# 1684
Cyc_Toc_is_tagged_union_project_impl(ctxt,et,f,f_tag,tagged_member_type,clear_read,is_read);return _T19;}_TL181:
# 1687
 return 0;;}}default:
# 1690
 return 0;};}}
# 1703
static void*Cyc_Toc_tagged_union_assignop(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1,void*e1_cyc_type,struct Cyc_Absyn_PrimopOpt*popt,struct Cyc_Absyn_Exp*e2,void*e2_cyc_type,int tag_num,void*member_type){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_Absyn_Stmt*_TC;struct _tuple1*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Stmt*_T10;void*_T11;
# 1706
struct _tuple35 _T12=Cyc_Toc_temp_var_and_exp(ctxt);struct Cyc_Absyn_Exp*_T13;struct _tuple1*_T14;_T14= _T12.f0;_T13= _T12.f1;{struct _tuple1*temp=_T14;struct Cyc_Absyn_Exp*temp_exp=_T13;_T0= temp_exp;_T1= 
Cyc_Absyn_cstar_type(member_type,Cyc_Toc_mt_tq);Cyc_Absyn_set_type(_T0,_T1);_T2= 
Cyc_Absyn_aggrarrow_exp(temp_exp,Cyc_Toc_val_sp,0U);_T3= member_type;{struct Cyc_Absyn_Exp*temp_val=Cyc_Absyn_set_type(_T2,_T3);_T4= 
Cyc_Absyn_aggrarrow_exp(temp_exp,Cyc_Toc_tag_sp,0U);_T5= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*temp_tag=Cyc_Absyn_set_type(_T4,_T5);_T6= 
Cyc_Absyn_signed_int_exp(tag_num,0U);_T7= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_T6,_T7);_T8= 
Cyc_Absyn_assignop_exp(temp_val,popt,e2,0U);{struct Cyc_Absyn_Stmt*s3=Cyc_Absyn_exp_stmt(_T8,0U);
struct Cyc_Absyn_Stmt*s2;
if(popt!=0)goto _TL183;_T9= 
Cyc_Absyn_assign_exp(temp_tag,f_tag,0U);s2= Cyc_Absyn_exp_stmt(_T9,0U);goto _TL184;
# 1716
_TL183:{struct Cyc_Absyn_Exp*test_exp=Cyc_Absyn_neq_exp(temp_tag,f_tag,0U);_TA= test_exp;_TB= 
Cyc_Toc_throw_match_stmt(ctxt);_TC= Cyc_Toc_skip_stmt_dl();s2= Cyc_Absyn_ifthenelse_stmt(_TA,_TB,_TC,0U);}_TL184: _TD= temp;_TE= 
# 1719
Cyc_Absyn_cstar_type(member_type,Cyc_Toc_mt_tq);_TF= Cyc_Toc_push_address_exp(e1);_T10= 
Cyc_Absyn_seq_stmt(s2,s3,0U);{
# 1719
struct Cyc_Absyn_Stmt*s1=Cyc_Absyn_declare_stmt(_TD,_TE,_TF,_T10,0U);_T11= 
# 1721
Cyc_Toc_stmt_exp_r(s1);return _T11;}}}}}}}
# 1727
static struct Cyc_Absyn_Exp*Cyc_Toc_erasure_cast(void*to,void*from,struct Cyc_Absyn_Exp*e){int _T0;struct Cyc_Absyn_Exp*_T1;long _T2;long _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;_T0= 
Cyc_Tcutil_typecmp(to,from);if(_T0!=0)goto _TL185;_T1= e;
return _T1;_TL185: _T2= 
Cyc_Tcutil_is_integral_type(to);_T3= Cyc_Tcutil_is_integral_type(from);if(_T2==_T3)goto _TL187;_T4= 
Cyc_Absyn_cast_exp(Cyc_Absyn_slong_type,e,0,1U,0U);_T5= Cyc_Absyn_slong_type;e= Cyc_Absyn_set_type(_T4,_T5);goto _TL188;_TL187: _TL188: _T6= 
Cyc_Absyn_cast_exp(to,e,0,1U,0U);_T7= to;_T8= Cyc_Absyn_set_type(_T6,_T7);return _T8;}struct _tuple39{struct Cyc_List_List*f0;void*f1;};
# 1737
static struct _tuple39 Cyc_Toc_fn_params_and_return(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;struct _tuple39 _T3;struct Cyc_Absyn_FnInfo _T4;struct Cyc_Absyn_FnInfo _T5;struct _tuple39 _T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_Typ_Warn_Warg_struct _T8;struct _fat_ptr _T9;
void*_TA=Cyc_Absyn_compress(t);struct Cyc_List_List*_TB;void*_TC;_T0= (int*)_TA;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA;_T2= _TD->f1;_TC= _T2.elt_type;}{void*elt=_TC;_T3= 
# 1740
Cyc_Toc_fn_params_and_return(elt);return _T3;}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TA;_T4= _TD->f1;_TC= _T4.ret_type;_T5= _TD->f1;_TB= _T5.args;}{void*ret=_TC;struct Cyc_List_List*args=_TB;{struct _tuple39 _TD;
# 1742
_TD.f0= args;_TD.f1= ret;_T6= _TD;}return _T6;}default:{struct Cyc_Warn_String_Warn_Warg_struct _TD;_TD.tag= 0;
# 1744
({__typeof__(_tag_fat("fn_params_and_return: not a function type ",sizeof(char),43U))_TE=_tag_fat("fn_params_and_return: not a function type ",sizeof(char),43U);_TD.f1= _TE;});_T7= _TD;}{struct Cyc_Warn_String_Warn_Warg_struct _TD=_T7;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE;_TE.tag= 2;_TE.f1= t;_T8= _TE;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE=_T8;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_T9= _tag_fat(_TF,sizeof(void*),2);Cyc_Toc_toc_impos(_T9);}}};}
# 1749
static void*Cyc_Toc_fn_type_of(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;void*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Warn_Typ_Warn_Warg_struct _T6;struct _fat_ptr _T7;
void*_T8=Cyc_Absyn_compress(t);void*_T9;_T0= (int*)_T8;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T2= _TA->f1;_T9= _T2.elt_type;}{void*elt=_T9;_T3= 
# 1752
Cyc_Toc_fn_type_of(elt);return _T3;}case 6: _T4= t;
# 1754
return _T4;default:{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;
# 1756
({__typeof__(_tag_fat("fn_type_of: not a function type ",sizeof(char),33U))_TB=_tag_fat("fn_type_of: not a function type ",sizeof(char),33U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;{struct Cyc_Warn_Typ_Warn_Warg_struct _TB;_TB.tag= 2;_TB.f1= t;_T6= _TB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TB=_T6;void*_TC[2];_TC[0]= & _TA;_TC[1]= & _TB;_T7= _tag_fat(_TC,sizeof(void*),2);Cyc_Toc_toc_impos(_T7);}}};}
# 1761
static void*Cyc_Toc_vararg_type(void*t){int*_T0;unsigned _T1;struct Cyc_Absyn_PtrInfo _T2;void*_T3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4;struct Cyc_Absyn_FnInfo _T5;struct Cyc_Absyn_VarargInfo*_T6;struct Cyc_Absyn_FnInfo _T7;struct Cyc_Absyn_VarargInfo*_T8;void*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Typ_Warn_Warg_struct _TB;struct _fat_ptr _TC;
void*_TD=Cyc_Absyn_compress(t);void*_TE;_T0= (int*)_TD;_T1= *_T0;switch(_T1){case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_T2= _TF->f1;_TE= _T2.elt_type;}{void*elt=_TE;_T3= 
# 1764
Cyc_Toc_vararg_type(elt);return _T3;}case 6: _T4= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_T5= _T4->f1;_T6= _T5.cyc_varargs;if(_T6==0)goto _TL18C;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_T7= _TF->f1;_T8= _T7.cyc_varargs;{struct Cyc_Absyn_VarargInfo _T10=*_T8;_TE= _T10.type;}}{void*vt=_TE;_T9= vt;
# 1766
return _T9;}_TL18C: goto _LL5;default: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _TF;_TF.tag= 0;
# 1768
({__typeof__(_tag_fat("vararg_type: no Cyclone varargs in ",sizeof(char),36U))_T10=_tag_fat("vararg_type: no Cyclone varargs in ",sizeof(char),36U);_TF.f1= _T10;});_TA= _TF;}{struct Cyc_Warn_String_Warn_Warg_struct _TF=_TA;{struct Cyc_Warn_Typ_Warn_Warg_struct _T10;_T10.tag= 2;_T10.f1= t;_TB= _T10;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T10=_TB;void*_T11[2];_T11[0]= & _TF;_T11[1]= & _T10;_TC= _tag_fat(_T11,sizeof(void*),2);Cyc_Toc_toc_impos(_TC);}}};}
# 1774
static void*Cyc_Toc_c_vararg_type(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;void*_T9;_T0= f;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;_T1= (int*)_TA;_T2= *_T1;if(_T2!=13)goto _TL18E;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TC=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TA;_TB= _TC->f1;}{struct Cyc_Absyn_Exp*f2=_TB;_T3= 
# 1777
Cyc_Toc_c_vararg_type(ctxt,f2);return _T3;}_TL18E: _T4= ctxt;_T5= f;_T6= _T5->topt;_T7= 
# 1779
_check_null(_T6);_T8= Cyc_Toc_vararg_type(_T7);_T9= Cyc_Toc_typ_to_c(_T4,_T8);return _T9;;}}
# 1788
static void*Cyc_Toc_uninstantiate(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Absyn_Exp*_T4;void*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_Absyn_Exp*_TA;void*_TB;void*_TC;void*_TD;void*_TE;int _TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;_T0= e1;{
void*_T14=_T0->r;struct Cyc_Absyn_Exp*_T15;_T1= (int*)_T14;_T2= *_T1;if(_T2!=13)goto _TL190;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T16=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T14;_T15= _T16->f1;}{struct Cyc_Absyn_Exp*e2=_T15;_T3= ctxt;_T4= e1;_T5= _T4->topt;_T6= 
# 1791
_check_null(_T5);_T7= Cyc_Toc_fn_type_of(_T6);_T8= Cyc_Toc_typ_to_c(_T3,_T7);_T9= ctxt;_TA= e2;_TB= _TA->topt;_TC= 
_check_null(_TB);_TD= Cyc_Toc_fn_type_of(_TC);_TE= Cyc_Toc_typ_to_c(_T9,_TD);_TF= 
# 1791
Cyc_Tcutil_typecmp(_T8,_TE);if(_TF!=0)goto _TL192;
# 1793
return 0;_TL192: _T10= e1;{
void*inst=_T10->topt;_T11= e1;_T12= e2;
*_T11= *_T12;_T13= inst;
return _T13;}}_TL190:
# 1798
 return 0;;}}
# 1804
static struct Cyc_Absyn_Exp*Cyc_Toc_call_uninstantiated(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f,struct Cyc_List_List*args,void*inst,void*result_type){struct Cyc_Toc_TocContext*_T0;void*_T1;void*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple9*_TA;struct _tuple9 _TB;void*_TC;struct Cyc_List_List*_TD;void*_TE;struct _tuple9*_TF;struct _tuple9 _T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;void*_T1A;struct Cyc_Absyn_Exp*_T1B;long _T1C;_T0= ctxt;_T1= 
# 1806
Cyc_Toc_fn_type_of(inst);_T2= Cyc_Toc_typ_to_c(_T0,_T1);{struct _tuple39 _T1D=Cyc_Toc_fn_params_and_return(_T2);struct Cyc_List_List*_T1E;_T1E= _T1D.f0;{struct Cyc_List_List*inst_params=_T1E;_T3= f;_T4= _T3->topt;_T5= 
_check_null(_T4);{struct _tuple39 _T1F=Cyc_Toc_fn_params_and_return(_T5);void*_T20;struct Cyc_List_List*_T21;_T21= _T1F.f0;_T20= _T1F.f1;{struct Cyc_List_List*params=_T21;void*ret_type=_T20;
struct Cyc_List_List*new_args=0;
_TL197: if(args!=0)goto _TL195;else{goto _TL196;}
_TL195: _T6= args;_T7= _T6->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T7;
# 1812
if(params==0)goto _TL198;if(inst_params==0)goto _TL198;_T8= params;_T9= _T8->hd;_TA= (struct _tuple9*)_T9;_TB= *_TA;_TC= _TB.f2;_TD= inst_params;_TE= _TD->hd;_TF= (struct _tuple9*)_TE;_T10= *_TF;_T11= _T10.f2;_T12= arg;
arg= Cyc_Toc_erasure_cast(_TC,_T11,_T12);_T13= params;
params= _T13->tl;_T14= inst_params;
inst_params= _T14->tl;goto _TL199;_TL198: _TL199:{struct Cyc_List_List*_T22=_cycalloc(sizeof(struct Cyc_List_List));
# 1817
_T22->hd= arg;_T22->tl= new_args;_T15= (struct Cyc_List_List*)_T22;}new_args= _T15;}_T16= args;
# 1809
args= _T16->tl;goto _TL197;_TL196: _T17= f;_T18= 
# 1819
Cyc_List_imp_rev(new_args);_T19= Cyc_Absyn_fncall_exp(_T17,_T18,0U);_T1A= ret_type;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T19,_T1A);_T1C= 
Cyc_Tcutil_is_void_type(result_type);if(!_T1C)goto _TL19A;_T1B= call;goto _TL19B;_TL19A: _T1B= Cyc_Toc_erasure_cast(result_type,ret_type,call);_TL19B: return _T1B;}}}}}}
# 1827
static void*Cyc_Toc_typ_to_c_raw(struct Cyc_Toc_TocContext*ctxt,void*t){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;_T0= 
_check_null(ctxt);{long saved=_T0->c_fn_ptrs;_T1= ctxt;
_T1->c_fn_ptrs= 1;{
void*c=Cyc_Toc_typ_to_c(ctxt,t);_T2= ctxt;
_T2->c_fn_ptrs= saved;_T3= c;
return _T3;}}}
# 1835
static long Cyc_Toc_is_c_name(struct _tuple1*q){struct _tuple1*_T0;struct _tuple1 _T1;struct _union_Nmspace_C_n _T2;unsigned _T3;_T0= q;_T1= *_T0;{
union Cyc_Absyn_Nmspace _T4=_T1.f0;_T2= _T4.C_n;_T3= _T2.tag;if(_T3!=3)goto _TL19C;
# 1838
return 1;_TL19C:
# 1840
 return 0;;}}struct _tuple40{struct _tuple1*f0;enum Cyc_Absyn_Scope f1;long f2;};
# 1846
static struct _tuple40*Cyc_Toc_named_function(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple40*_T3;struct _tuple40*_T4;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_Vardecl*_TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Qvar_Warn_Warg_struct _TD;struct Cyc_Absyn_Fndecl*_TE;struct _fat_ptr _TF;struct _tuple40*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_Fndecl*_T12;int _T13;struct Cyc_Absyn_Fndecl*_T14;enum Cyc_Absyn_Scope _T15;int _T16;struct Cyc_Absyn_Fndecl*_T17;struct _tuple1*_T18;void*_T19;struct Cyc_Absyn_Vardecl*_T1A;void*_T1B;int*_T1C;int _T1D;struct _tuple40*_T1E;struct Cyc_Absyn_Vardecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;int _T21;struct Cyc_Absyn_Vardecl*_T22;enum Cyc_Absyn_Scope _T23;int _T24;struct Cyc_Absyn_Vardecl*_T25;struct _tuple1*_T26;_T0= e;{
void*_T27=_T0->r;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_Absyn_Fndecl*_T29;struct Cyc_Absyn_Exp*_T2A;_T1= (int*)_T27;_T2= *_T1;switch(_T2){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T27;_T2A= _T2B->f1;}{struct Cyc_Absyn_Exp*e2=_T2A;_T3= 
# 1849
Cyc_Toc_named_function(e2);return _T3;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T27;_T2A= _T2B->f1;}{struct Cyc_Absyn_Exp*e2=_T2A;_T4= 
# 1851
Cyc_Toc_named_function(e2);return _T4;}case 1: _T5= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 2:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T9= _T2B->f1;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T9;_T29= _T2C->f1;}}{struct Cyc_Absyn_Fndecl*fd=_T29;_TA= fd;_TB= _TA->fn_vardecl;
# 1853
if(_TB==0)goto _TL1A0;{struct Cyc_Warn_String_Warn_Warg_struct _T2B;_T2B.tag= 0;
({__typeof__(_tag_fat("an inner function used as a value: ",sizeof(char),36U))_T2C=_tag_fat("an inner function used as a value: ",sizeof(char),36U);_T2B.f1= _T2C;});_TC= _T2B;}{struct Cyc_Warn_String_Warn_Warg_struct _T2B=_TC;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C;_T2C.tag= 1;_TE= fd;_T2C.f1= _TE->name;_TD= _T2C;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C=_TD;void*_T2D[2];_T2D[0]= & _T2B;_T2D[1]= & _T2C;_TF= _tag_fat(_T2D,sizeof(void*),2);Cyc_Toc_toc_impos(_TF);}}goto _TL1A1;_TL1A0: _TL1A1:{struct _tuple40*_T2B=_cycalloc(sizeof(struct _tuple40));_T11= fd;
_T2B->f0= _T11->name;_T12= fd;_T2B->f1= _T12->sc;_T14= fd;_T15= _T14->sc;_T16= (int)_T15;if(_T16!=4)goto _TL1A2;_T13= 1;goto _TL1A3;_TL1A2: _T17= fd;_T18= _T17->name;_T13= Cyc_Toc_is_c_name(_T18);_TL1A3: _T2B->f2= _T13;_T10= (struct _tuple40*)_T2B;}return _T10;}case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T19= _T2B->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T19;_T28= _T2C->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T28;_T1A= vd;_T1B= _T1A->type;{
# 1857
void*_T2B=Cyc_Absyn_compress(_T1B);_T1C= (int*)_T2B;_T1D= *_T1C;if(_T1D!=6)goto _TL1A4;{struct _tuple40*_T2C=_cycalloc(sizeof(struct _tuple40));_T1F= vd;
# 1859
_T2C->f0= _T1F->name;_T20= vd;_T2C->f1= _T20->sc;_T22= vd;_T23= _T22->sc;_T24= (int)_T23;if(_T24!=4)goto _TL1A6;_T21= 1;goto _TL1A7;_TL1A6: _T25= vd;_T26= _T25->name;_T21= Cyc_Toc_is_c_name(_T26);_TL1A7: _T2C->f2= _T21;_T1E= (struct _tuple40*)_T2C;}return _T1E;_TL1A4:
# 1861
 return 0;;}}default: goto _LL9;};default: _LL9:
# 1864
 return 0;};}}
# 1868
static struct Cyc_Absyn_FnInfo Cyc_Toc_fn_type_info(void*t){int*_T0;int _T1;struct Cyc_Absyn_FnInfo _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Typ_Warn_Warg_struct _T4;struct _fat_ptr _T5;
void*_T6=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T7;_T0= (int*)_T6;_T1= *_T0;if(_T1!=6)goto _TL1A8;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T6;_T7= _T8->f1;}{struct Cyc_Absyn_FnInfo i=_T7;_T2= i;
# 1871
return _T2;}_TL1A8:{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
# 1873
({__typeof__(_tag_fat("fn_type_info: not a function type ",sizeof(char),35U))_T9=_tag_fat("fn_type_info: not a function type ",sizeof(char),35U);_T8.f1= _T9;});_T3= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T3;{struct Cyc_Warn_Typ_Warn_Warg_struct _T9;_T9.tag= 2;_T9.f1= t;_T4= _T9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T9=_T4;void*_TA[2];_TA[0]= & _T8;_TA[1]= & _T9;_T5= _tag_fat(_TA,sizeof(void*),2);Cyc_Toc_toc_impos(_T5);}};}
# 1877
static long Cyc_Toc_is_c_fn_ptr(void*t){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;int*_T3;int _T4;
void*_T5=Cyc_Absyn_compress(t);void*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=4)goto _TL1AA;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T5;_T2= _T7->f1;_T6= _T2.elt_type;}{void*elt=_T6;
# 1880
void*_T7=Cyc_Absyn_compress(elt);_T3= (int*)_T7;_T4= *_T3;if(_T4!=6)goto _TL1AC;
# 1882
return 1;_TL1AC:
# 1884
 return 0;;}goto _TL1AB;_TL1AA:
# 1887
 return 0;_TL1AB:;}
# 1893
static void*Cyc_Toc_universal_type(struct Cyc_Toc_TocContext*ctxt,void*t){int*_T0;unsigned _T1;void*_T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;enum Cyc_Absyn_Size_of _T9;int _TA;enum Cyc_Absyn_Size_of _TB;int _TC;void*_TD;
void*_TE=Cyc_Absyn_compress(t);enum Cyc_Absyn_Size_of _TF;_T0= (int*)_TE;_T1= *_T0;switch(_T1){case 4: _T2= 
# 1896
Cyc_Toc_void_star_type(ctxt);return _T2;case 0: _T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL1AF;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE;_T7= _T10->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T11=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_TF= _T11->f2;}}{enum Cyc_Absyn_Size_of sz=_TF;_T9= sz;_TA= (int)_T9;
# 1898
if(_TA==2)goto _TL1B3;else{goto _TL1B4;}_TL1B4: _TB= sz;_TC= (int)_TB;if(_TC==3)goto _TL1B3;else{goto _TL1B1;}_TL1B3: _T8= Cyc_Toc_void_star_type(ctxt);goto _TL1B2;_TL1B1: _T8= t;_TL1B2: return _T8;}_TL1AF: goto _LL5;default: _LL5: _TD= t;
# 1900
return _TD;};}
# 1905
static void*Cyc_Toc_code_ptr_type (void){struct Cyc_List_List*_T0;struct _tuple9*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Tqual _T3;void*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Tqual _T7;void*_T8;
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T0= args;{struct _tuple9*_T9=_cycalloc(sizeof(struct _tuple9));_T9->f0= 0;({__typeof__(Cyc_Absyn_empty_tqual(0U))_TA=Cyc_Absyn_empty_tqual(0U);_T9->f1= _TA;});_T9->f2= Cyc_Absyn_void_type;_T1= (struct _tuple9*)_T9;}_T0->hd= _T1;_T2= args;_T2->tl= 0;_T3= 
Cyc_Absyn_empty_tqual(0U);_T4= Cyc_Absyn_void_type;_T5= args;_T6= Cyc_Absyn_function_type(0,0,_T3,_T4,_T5,0,0,0,0,0,0,0,0,0);_T7= 
# 1909
Cyc_Absyn_empty_tqual(0U);_T8= 
# 1907
Cyc_Absyn_cstar_type(_T6,_T7);return _T8;}
# 1914
static void*Cyc_Toc_entry_type(struct Cyc_Toc_TocContext*ctxt,void*fn_c){struct Cyc_List_List*_T0;struct _tuple9*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _tuple9*_T4;struct Cyc_List_List*_T5;void*_T6;struct _tuple9*_T7;struct _tuple9 _T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple9*_TC;struct _tuple9 _TD;void*_TE;struct Cyc_List_List*_TF;void*_T10;long _T11;struct Cyc_Absyn_Tqual _T12;void*_T13;struct Cyc_List_List*_T14;void*_T15;
struct _tuple39 _T16=Cyc_Toc_fn_params_and_return(fn_c);void*_T17;struct Cyc_List_List*_T18;_T18= _T16.f0;_T17= _T16.f1;{struct Cyc_List_List*params=_T18;void*ret=_T17;
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T0= args;{struct _tuple9*_T19=_cycalloc(sizeof(struct _tuple9));
_T19->f0= Cyc_Toc_self_sp;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T1A=Cyc_Absyn_empty_tqual(0U);_T19->f1= _T1A;});({__typeof__(Cyc_Toc_fn_value_type(ctxt))_T1A=Cyc_Toc_fn_value_type(ctxt);_T19->f2= _T1A;});_T1= (struct _tuple9*)_T19;}_T0->hd= _T1;_T2= args;_T2->tl= 0;
_TL1B8: if(params!=0)goto _TL1B6;else{goto _TL1B7;}
_TL1B6:{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple9*_T1A=_cycalloc(sizeof(struct _tuple9));_T5= params;_T6= _T5->hd;_T7= (struct _tuple9*)_T6;_T8= *_T7;_T1A->f0= _T8.f0;({__typeof__(Cyc_Absyn_empty_tqual(0U))_T1B=Cyc_Absyn_empty_tqual(0U);_T1A->f1= _T1B;});_T9= ctxt;_TA= params;_TB= _TA->hd;_TC= (struct _tuple9*)_TB;_TD= *_TC;_TE= _TD.f2;({__typeof__(Cyc_Toc_universal_type(_T9,_TE))_T1B=Cyc_Toc_universal_type(_T9,_TE);_T1A->f2= _T1B;});_T4= (struct _tuple9*)_T1A;}_T19->hd= _T4;_T19->tl= args;_T3= (struct Cyc_List_List*)_T19;}args= _T3;_TF= params;
# 1918
params= _TF->tl;goto _TL1B8;_TL1B7: _T11= 
# 1920
Cyc_Tcutil_is_void_type(ret);if(!_T11)goto _TL1B9;_T10= ret;goto _TL1BA;_TL1B9: _T10= Cyc_Toc_universal_type(ctxt,ret);_TL1BA: {void*u_ret=_T10;_T12= 
Cyc_Absyn_empty_tqual(0U);_T13= u_ret;_T14= Cyc_List_imp_rev(args);_T15= Cyc_Absyn_function_type(0,0,_T12,_T13,_T14,0,0,0,0,0,0,0,0,0);return _T15;}}}
# 1925
static struct _tuple1*Cyc_Toc_suffixed(struct _tuple1*q,struct _fat_ptr suffix){struct _tuple1*_T0;struct _tuple1*_T1;struct _tuple1 _T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct _tuple1*_T6;struct _tuple1 _T7;struct _fat_ptr*_T8;struct Cyc_String_pa_PrintArg_struct _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;{struct _tuple1*_TC=_cycalloc(sizeof(struct _tuple1));_T1= q;_T2= *_T1;
_TC->f0= _T2.f0;{struct _fat_ptr*_TD=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;_T6= q;_T7= *_T6;_T8= _T7.f1;_TE.f1= *_T8;_T5= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T5;{struct Cyc_String_pa_PrintArg_struct _TF;_TF.tag= 0;_TF.f1= suffix;_T9= _TF;}{struct Cyc_String_pa_PrintArg_struct _TF=_T9;void*_T10[2];_T10[0]= & _TE;_T10[1]= & _TF;_TA= _tag_fat("%s%s",sizeof(char),5U);_TB= _tag_fat(_T10,sizeof(void*),2);_T4= Cyc_aprintf(_TA,_TB);}}*_TD= _T4;_T3= (struct _fat_ptr*)_TD;}_TC->f1= _T3;_T0= (struct _tuple1*)_TC;}return _T0;}
# 1932
static void Cyc_Toc_declare_fn_value(struct Cyc_Toc_TocContext*ctxt,struct _tuple1*name,enum Cyc_Absyn_Scope sc,void*fn_c){struct Cyc_Absyn_FnInfo _T0;long _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Qvar_Warn_Warg_struct _T3;struct _fat_ptr _T4;enum Cyc_Absyn_Scope _T5;int _T6;enum Cyc_Absyn_Scope _T7;int _T8;struct Cyc_List_List*_T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*_TC;struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*_TD;struct Cyc_Absyn_Vardecl*_TE;enum Cyc_Absyn_Scope _TF;int _T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_List_List*_T12;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T13;void*_T14;struct Cyc_Toc_TocContext*_T15;struct _tuple1*_T16;struct _fat_ptr _T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple9*_T1B;struct _tuple9 _T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple9*_T1F;struct _tuple9 _T20;struct _fat_ptr*_T21;struct _fat_ptr _T22;struct Cyc_Int_pa_PrintArg_struct _T23;int _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_List_List*_T27;void*_T28;struct _tuple9*_T29;struct _tuple1*_T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;long _T2D;void*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Exp*_T31;struct _fat_ptr*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;struct Cyc_Absyn_Tqual _T3B;void*_T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Exp*_T3F;void*_T40;long _T41;long _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_Qvar_Warn_Warg_struct _T44;struct _fat_ptr _T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Fndecl*_T47;struct Cyc_Absyn_Fndecl*_T48;struct Cyc_Absyn_Fndecl*_T49;struct Cyc_Absyn_Fndecl*_T4A;struct Cyc_Absyn_Fndecl*_T4B;struct Cyc_Absyn_Fndecl*_T4C;struct Cyc_Absyn_Fndecl*_T4D;struct Cyc_Absyn_Fndecl*_T4E;struct Cyc_Absyn_Fndecl*_T4F;struct Cyc_Absyn_Fndecl*_T50;struct Cyc_Toc_TocContext*_T51;struct Cyc_List_List*_T52;struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T53;void*_T54;struct Cyc_Toc_TocContext*_T55;struct Cyc_Absyn_Exp*_T56;void*_T57;struct Cyc_Absyn_Tqual _T58;void*_T59;struct Cyc_Absyn_Exp*_T5A;void*_T5B;struct Cyc_Absyn_Tqual _T5C;void*_T5D;struct Cyc_List_List*_T5E;struct _tuple22*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;struct _tuple22*_T62;void*_T63;struct Cyc_Absyn_Exp*_T64;struct _fat_ptr _T65;struct _tuple1*_T66;struct _fat_ptr _T67;struct _tuple1*_T68;void*_T69;struct Cyc_Absyn_Exp*_T6A;struct Cyc_Absyn_Vardecl*_T6B;struct Cyc_Absyn_Vardecl*_T6C;struct Cyc_Absyn_Vardecl*_T6D;struct Cyc_Toc_TocContext*_T6E;struct Cyc_List_List*_T6F;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T70;void*_T71;struct Cyc_Toc_TocContext*_T72;_T0= 
Cyc_Toc_fn_type_info(fn_c);_T1= _T0.c_varargs;if(!_T1)goto _TL1BB;{struct Cyc_Warn_String_Warn_Warg_struct _T73;_T73.tag= 0;
({__typeof__(_tag_fat("a C varargs function used as a value: ",sizeof(char),39U))_T74=_tag_fat("a C varargs function used as a value: ",sizeof(char),39U);_T73.f1= _T74;});_T2= _T73;}{struct Cyc_Warn_String_Warn_Warg_struct _T73=_T2;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T74;_T74.tag= 1;_T74.f1= name;_T3= _T74;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T74=_T3;void*_T75[2];_T75[0]= & _T73;_T75[1]= & _T74;_T4= _tag_fat(_T75,sizeof(void*),2);Cyc_Toc_toc_impos(_T4);}}goto _TL1BC;_TL1BB: _TL1BC: _T5= sc;_T6= (int)_T5;{
int is_static=_T6==0;_T8= is_static;
if(!_T8)goto _TL1BD;_T7= 0U;goto _TL1BE;_TL1BD: _T7= 2U;_TL1BE: {enum Cyc_Absyn_Scope pub_sc=_T7;_TA= is_static;
if(!_TA)goto _TL1BF;_T9= 0;goto _TL1C0;_TL1BF:{struct Cyc_List_List*_T73=_cycalloc(sizeof(struct Cyc_List_List));_TC= & Cyc_Atts_Weak_att_val;_TD= (struct Cyc_Absyn_Weak_att_Absyn_Attribute_struct*)_TC;_T73->hd= (void*)_TD;_T73->tl= 0;_TB= (struct Cyc_List_List*)_T73;}_T9= _TB;_TL1C0: {struct Cyc_List_List*weak=_T9;
# 1940
struct Cyc_Absyn_Vardecl*proto=Cyc_Absyn_new_vardecl(0U,name,fn_c,0,0);_TE= proto;_T10= is_static;
if(!_T10)goto _TL1C1;_TF= 0U;goto _TL1C2;_TL1C1: _TF= 3U;_TL1C2: _TE->sc= _TF;_T11= ctxt;{struct Cyc_List_List*_T73=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T74=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T74->tag= 0;
_T74->f1= proto;_T13= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T74;}_T14= (void*)_T13;({__typeof__(Cyc_Absyn_new_decl(_T14,0U))_T74=Cyc_Absyn_new_decl(_T14,0U);_T73->hd= _T74;});_T15= _check_null(ctxt);_T73->tl= _T15->result_decls;_T12= (struct Cyc_List_List*)_T73;}_T11->result_decls= _T12;_T16= name;_T17= 
# 1945
_tag_fat("__entry",sizeof(char),8U);{struct _tuple1*entry_name=Cyc_Toc_suffixed(_T16,_T17);
void*entry_c=Cyc_Toc_entry_type(ctxt,fn_c);
struct _tuple39 _T73=Cyc_Toc_fn_params_and_return(fn_c);void*_T74;struct Cyc_List_List*_T75;_T75= _T73.f0;_T74= _T73.f1;{struct Cyc_List_List*params=_T75;void*ret=_T74;
struct _tuple39 _T76=Cyc_Toc_fn_params_and_return(entry_c);void*_T77;struct Cyc_List_List*_T78;_T78= _T76.f0;_T77= _T76.f1;{struct Cyc_List_List*u_params=_T78;void*u_ret=_T77;_T18= 
_check_null(u_params);u_params= _T18->tl;{
struct Cyc_List_List*args=0;{
int i=0;_TL1C6: if(params!=0)goto _TL1C4;else{goto _TL1C5;}
_TL1C4: _T19= params;_T1A= _T19->hd;_T1B= (struct _tuple9*)_T1A;_T1C= *_T1B;{void*p_type=_T1C.f2;_T1D= 
_check_null(u_params);_T1E= _T1D->hd;_T1F= (struct _tuple9*)_T1E;_T20= *_T1F;{void*u_type=_T20.f2;
struct _fat_ptr*a_name;a_name= _cycalloc(sizeof(struct _fat_ptr));_T21= a_name;{struct Cyc_Int_pa_PrintArg_struct _T79;_T79.tag= 1;_T24= i;_T79.f1= (unsigned long)_T24;_T23= _T79;}{struct Cyc_Int_pa_PrintArg_struct _T79=_T23;void*_T7A[1];_T7A[0]= & _T79;_T25= _tag_fat("a%d",sizeof(char),4U);_T26= _tag_fat(_T7A,sizeof(void*),1);_T22= Cyc_aprintf(_T25,_T26);}*_T21= _T22;_T27= u_params;_T28= _T27->hd;_T29= (struct _tuple9*)_T28;
(*_T29).f0= a_name;{struct _tuple1*_T79=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Loc_n())_T7A=Cyc_Absyn_Loc_n();_T79->f0= _T7A;});_T79->f1= a_name;_T2A= (struct _tuple1*)_T79;}_T2B= Cyc_Absyn_var_exp(_T2A,0U);_T2C= u_type;{struct Cyc_Absyn_Exp*arg=Cyc_Absyn_set_type(_T2B,_T2C);_T2D= 
Cyc_Toc_is_c_fn_ptr(p_type);if(!_T2D)goto _TL1C7;_T2E= p_type;_T2F= 
# 1959
Cyc_Toc_fn_value_type(ctxt);_T30= arg;_T31= Cyc_Toc_cast_it(_T2F,_T30);_T32= Cyc_Toc_code_sp;_T33= Cyc_Absyn_aggrarrow_exp(_T31,_T32,0U);_T34= 
Cyc_Toc_code_ptr_type();_T35= 
# 1959
Cyc_Absyn_set_type(_T33,_T34);arg= Cyc_Toc_cast_it(_T2E,_T35);goto _TL1C8;
# 1962
_TL1C7: arg= Cyc_Toc_erasure_cast(p_type,u_type,arg);_TL1C8:{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));
_T79->hd= arg;_T79->tl= args;_T36= (struct Cyc_List_List*)_T79;}args= _T36;}}}_T37= params;
# 1951
params= _T37->tl;_T38= u_params;u_params= _T38->tl;i= i + 1;goto _TL1C6;_TL1C5:;}_T39= 
# 1965
Cyc_Absyn_var_exp(name,0U);_T3A= fn_c;_T3B= Cyc_Absyn_empty_tqual(0U);_T3C= Cyc_Absyn_cstar_type(_T3A,_T3B);_T3D= Cyc_Absyn_set_type(_T39,_T3C);_T3E= 
Cyc_List_imp_rev(args);_T3F= 
# 1965
Cyc_Absyn_fncall_exp(_T3D,_T3E,0U);_T40= ret;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T3F,_T40);
# 1968
struct Cyc_Absyn_Stmt*body;_T41= 
Cyc_Tcutil_is_void_type(ret);if(!_T41)goto _TL1C9;
body= Cyc_Absyn_exp_stmt(call,0U);goto _TL1CA;
_TL1C9: _T42= Cyc_Toc_is_c_fn_ptr(ret);if(!_T42)goto _TL1CB;{struct Cyc_Warn_String_Warn_Warg_struct _T79;_T79.tag= 0;
({__typeof__(_tag_fat("a C function returning a function pointer used as a value: ",sizeof(char),60U))_T7A=_tag_fat("a C function returning a function pointer used as a value: ",sizeof(char),60U);_T79.f1= _T7A;});_T43= _T79;}{struct Cyc_Warn_String_Warn_Warg_struct _T79=_T43;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7A;_T7A.tag= 1;_T7A.f1= name;_T44= _T7A;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T7A=_T44;void*_T7B[2];_T7B[0]= & _T79;_T7B[1]= & _T7A;_T45= _tag_fat(_T7B,sizeof(void*),2);Cyc_Toc_toc_impos(_T45);}}goto _TL1CC;
# 1974
_TL1CB: _T46= Cyc_Toc_erasure_cast(u_ret,ret,call);body= Cyc_Absyn_return_stmt(_T46,0U);_TL1CC: _TL1CA: {
struct Cyc_Absyn_FnInfo entry_info=Cyc_Toc_fn_type_info(entry_c);
entry_info.attributes= weak;{
struct Cyc_Absyn_Fndecl*entry;entry= _cycalloc(sizeof(struct Cyc_Absyn_Fndecl));_T47= entry;_T47->sc= pub_sc;_T48= entry;_T48->is_inline= 0;_T49= entry;_T49->name= entry_name;_T4A= entry;_T4A->body= body;_T4B= entry;
_T4B->i= entry_info;_T4C= entry;_T4C->cached_type= 0;_T4D= entry;_T4D->param_vardecls= 0;_T4E= entry;
_T4E->fn_vardecl= 0;_T4F= entry;_T4F->orig_scope= 4U;_T50= entry;_T50->escapes= 0;_T51= ctxt;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct));_T7A->tag= 1;
_T7A->f1= entry;_T53= (struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T7A;}_T54= (void*)_T53;({__typeof__(Cyc_Absyn_new_decl(_T54,0U))_T7A=Cyc_Absyn_new_decl(_T54,0U);_T79->hd= _T7A;});_T55= ctxt;_T79->tl= _T55->result_decls;_T52= (struct Cyc_List_List*)_T79;}_T51->result_decls= _T52;_T56= 
# 1983
Cyc_Absyn_var_exp(entry_name,0U);_T57= entry_c;_T58= Cyc_Absyn_empty_tqual(0U);_T59= Cyc_Absyn_cstar_type(_T57,_T58);{struct Cyc_Absyn_Exp*entry_ptr=Cyc_Absyn_set_type(_T56,_T59);_T5A= 
Cyc_Absyn_var_exp(name,0U);_T5B= fn_c;_T5C= Cyc_Absyn_empty_tqual(0U);_T5D= Cyc_Absyn_cstar_type(_T5B,_T5C);{struct Cyc_Absyn_Exp*code_ptr=Cyc_Absyn_set_type(_T5A,_T5D);{void*_T79[2];{struct _tuple22*_T7A=_cycalloc(sizeof(struct _tuple22));
_T7A->f0= 0;_T60= Cyc_Toc_code_ptr_type();_T61= entry_ptr;({__typeof__(Cyc_Toc_cast_it(_T60,_T61))_T7B=Cyc_Toc_cast_it(_T60,_T61);_T7A->f1= _T7B;});_T5F= (struct _tuple22*)_T7A;}_T79[0]= (void*)_T5F;{struct _tuple22*_T7A=_cycalloc(sizeof(struct _tuple22));
_T7A->f0= 0;_T63= Cyc_Toc_code_ptr_type();_T64= code_ptr;({__typeof__(Cyc_Toc_cast_it(_T63,_T64))_T7B=Cyc_Toc_cast_it(_T63,_T64);_T7A->f1= _T7B;});_T62= (struct _tuple22*)_T7A;}_T79[1]= (void*)_T62;_T65= _tag_fat(_T79,sizeof(void*),2);_T5E= Cyc_List_list(_T65);}{
# 1985
struct Cyc_Absyn_Exp*init=Cyc_Absyn_unresolvedmem_exp(0,_T5E,0U);_T66= name;_T67= 
# 1988
_tag_fat("__fn",sizeof(char),5U);_T68= Cyc_Toc_suffixed(_T66,_T67);_T69= Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);_T6A= init;{struct Cyc_Absyn_Vardecl*desc=Cyc_Absyn_new_vardecl(0U,_T68,_T69,_T6A,0);_T6B= desc;
_T6B->sc= pub_sc;_T6C= desc;
({__typeof__(Cyc_Absyn_const_tqual(0U))_T79=Cyc_Absyn_const_tqual(0U);_T6C->tq= _T79;});_T6D= desc;
_T6D->attributes= weak;_T6E= ctxt;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T7A->tag= 0;
_T7A->f1= desc;_T70= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T7A;}_T71= (void*)_T70;({__typeof__(Cyc_Absyn_new_decl(_T71,0U))_T7A=Cyc_Absyn_new_decl(_T71,0U);_T79->hd= _T7A;});_T72= ctxt;_T79->tl= _T72->result_decls;_T6F= (struct Cyc_List_List*)_T79;}_T6E->result_decls= _T6F;}}}}}}}}}}}}}}}
# 1997
static struct Cyc_Absyn_Exp*Cyc_Toc_fn_value(struct Cyc_Toc_TocContext*ctxt,struct _tuple40*f,void*fn_type){struct _tuple40*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple1*_T4;struct _tuple1*_T5;int _T6;struct Cyc_List_List*_T7;long _T8;void*_T9;long _TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_List_List*_TC;struct Cyc_Toc_TocContext*_TD;struct _tuple1*_TE;struct _fat_ptr _TF;struct _tuple1*_T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Exp*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;long _T16;enum Cyc_Absyn_Scope _T17;struct _tuple1*_T18;_T0= f;{struct _tuple40 _T19=*_T0;_T18= _T19.f0;_T17= _T19.f1;_T16= _T19.f2;}{struct _tuple1*name=_T18;enum Cyc_Absyn_Scope sc=_T17;long is_c=_T16;
# 1999
long declared=0;_T1= 
_check_null(ctxt);{struct Cyc_List_List*fs=_T1->fn_values;_TL1D0: if(fs!=0)goto _TL1CE;else{goto _TL1CF;}
_TL1CE: _T2= fs;_T3= _T2->hd;_T4= (struct _tuple1*)_T3;_T5= name;_T6= Cyc_Absyn_qvar_cmp(_T4,_T5);if(_T6!=0)goto _TL1D1;
declared= 1;goto _TL1D2;_TL1D1: _TL1D2: _T7= fs;
# 2000
fs= _T7->tl;goto _TL1D0;_TL1CF:;}_T8= declared;
# 2003
if(_T8)goto _TL1D3;else{goto _TL1D5;}
_TL1D5: _TA= is_c;if(!_TA)goto _TL1D6;_T9= Cyc_Toc_typ_to_c_raw(ctxt,fn_type);goto _TL1D7;_TL1D6: _T9= Cyc_Toc_typ_to_c(ctxt,fn_type);_TL1D7:{void*fn_c=_T9;
Cyc_Toc_declare_fn_value(ctxt,name,sc,fn_c);_TB= ctxt;{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));
_T19->hd= name;_TD= ctxt;_T19->tl= _TD->fn_values;_TC= (struct Cyc_List_List*)_T19;}_TB->fn_values= _TC;}goto _TL1D4;_TL1D3: _TL1D4: _TE= name;_TF= 
# 2008
_tag_fat("__fn",sizeof(char),5U);_T10= Cyc_Toc_suffixed(_TE,_TF);_T11= Cyc_Absyn_var_exp(_T10,0U);_T12= Cyc_Absyn_strct(Cyc_Toc__CycFn_sp);{struct Cyc_Absyn_Exp*desc=Cyc_Absyn_set_type(_T11,_T12);_T13= 
Cyc_Absyn_address_exp(desc,0U);_T14= Cyc_Toc_fn_value_type(ctxt);_T15= Cyc_Absyn_set_type(_T13,_T14);return _T15;}}}
# 2016
static struct Cyc_Absyn_Exp*Cyc_Toc_call_fn_value(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*f,struct Cyc_List_List*args,void*fn_type,void*result_type){struct Cyc_List_List*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;int _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;struct Cyc_Warn_String_Warn_Warg_struct _T6;struct _fat_ptr _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct _tuple9*_TB;struct _tuple9 _TC;void*_TD;struct Cyc_List_List*_TE;void*_TF;struct _tuple9*_T10;struct _tuple9 _T11;void*_T12;struct Cyc_List_List*_T13;void*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Tqual _T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_Exp*_T21;void*_T22;struct Cyc_Absyn_Exp*_T23;long _T24;struct Cyc_Absyn_Exp*_T25;struct _tuple1*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Stmt*_T29;struct Cyc_Absyn_Stmt*_T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;
# 2018
void*fn_c=Cyc_Toc_typ_to_c(ctxt,fn_type);
void*entry_c=Cyc_Toc_entry_type(ctxt,fn_c);
struct _tuple39 _T2E=Cyc_Toc_fn_params_and_return(fn_c);struct Cyc_List_List*_T2F;_T2F= _T2E.f0;{struct Cyc_List_List*params=_T2F;
struct _tuple39 _T30=Cyc_Toc_fn_params_and_return(entry_c);void*_T31;struct Cyc_List_List*_T32;_T32= _T30.f0;_T31= _T30.f1;{struct Cyc_List_List*u_params=_T32;void*u_ret=_T31;_T0= 
_check_null(u_params);u_params= _T0->tl;{
# 2025
struct _tuple1*tmp=0;
struct Cyc_Absyn_Exp*self;_T1= f;{
void*_T33=_T1->r;_T2= (int*)_T33;_T3= *_T2;if(_T3!=1)goto _TL1D8;
# 2029
self= f;goto _LL6;_TL1D8:
# 2032
 tmp= Cyc_Toc_temp_var(ctxt);_T4= 
Cyc_Absyn_var_exp(tmp,0U);_T5= Cyc_Toc_fn_value_type(ctxt);self= Cyc_Absyn_set_type(_T4,_T5);goto _LL6;_LL6:;}{
# 2036
struct Cyc_List_List*u_args=0;
_TL1DD: if(args!=0)goto _TL1DB;else{goto _TL1DC;}
_TL1DB: if(params==0)goto _TL1E0;else{goto _TL1E1;}_TL1E1: if(u_params==0)goto _TL1E0;else{goto _TL1DE;}
_TL1E0:{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;({__typeof__(_tag_fat("call_fn_value: too many arguments",sizeof(char),34U))_T34=_tag_fat("call_fn_value: too many arguments",sizeof(char),34U);_T33.f1= _T34;});_T6= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T6;void*_T34[1];_T34[0]= & _T33;_T7= _tag_fat(_T34,sizeof(void*),1);Cyc_Toc_toc_impos(_T7);}goto _TL1DF;_TL1DE: _TL1DF:{struct Cyc_List_List*_T33=_cycalloc(sizeof(struct Cyc_List_List));_T9= u_params;_TA= _T9->hd;_TB= (struct _tuple9*)_TA;_TC= *_TB;_TD= _TC.f2;_TE= params;_TF= _TE->hd;_T10= (struct _tuple9*)_TF;_T11= *_T10;_T12= _T11.f2;_T13= args;_T14= _T13->hd;_T15= (struct Cyc_Absyn_Exp*)_T14;
({__typeof__(Cyc_Toc_erasure_cast(_TD,_T12,_T15))_T34=Cyc_Toc_erasure_cast(_TD,_T12,_T15);_T33->hd= _T34;});_T33->tl= u_args;_T8= (struct Cyc_List_List*)_T33;}u_args= _T8;_T16= params;
params= _T16->tl;_T17= u_params;
u_params= _T17->tl;_T18= args;
# 2037
args= _T18->tl;goto _TL1DD;_TL1DC: _T19= entry_c;_T1A= 
# 2044
Cyc_Absyn_empty_tqual(0U);_T1B= Cyc_Absyn_cstar_type(_T19,_T1A);_T1C= 
Cyc_Absyn_aggrarrow_exp(self,Cyc_Toc_call_sp,0U);_T1D= Cyc_Toc_code_ptr_type();_T1E= Cyc_Absyn_set_type(_T1C,_T1D);{
# 2044
struct Cyc_Absyn_Exp*entry=Cyc_Toc_cast_it(_T1B,_T1E);_T1F= entry;{struct Cyc_List_List*_T33=_cycalloc(sizeof(struct Cyc_List_List));
# 2046
({__typeof__(Cyc_Toc_deep_copy(self))_T34=Cyc_Toc_deep_copy(self);_T33->hd= _T34;});({__typeof__(Cyc_List_imp_rev(u_args))_T34=Cyc_List_imp_rev(u_args);_T33->tl= _T34;});_T20= (struct Cyc_List_List*)_T33;}_T21= Cyc_Absyn_fncall_exp(_T1F,_T20,0U);_T22= u_ret;{struct Cyc_Absyn_Exp*call=Cyc_Absyn_set_type(_T21,_T22);_T24= 
Cyc_Tcutil_is_void_type(result_type);if(!_T24)goto _TL1E2;_T23= call;goto _TL1E3;_TL1E2: _T23= Cyc_Toc_erasure_cast(result_type,u_ret,call);_TL1E3: {struct Cyc_Absyn_Exp*res=_T23;
if(tmp!=0)goto _TL1E4;_T25= res;
return _T25;_TL1E4: _T26= tmp;_T27= 
Cyc_Toc_fn_value_type(ctxt);_T28= f;_T29= Cyc_Absyn_exp_stmt(res,0U);_T2A= Cyc_Absyn_declare_stmt(_T26,_T27,_T28,_T29,0U);_T2B= Cyc_Absyn_stmt_exp(_T2A,0U);_T2C= result_type;_T2D= Cyc_Absyn_set_type(_T2B,_T2C);return _T2D;}}}}}}}}
# 2056
static void Cyc_Toc_direct_callee_to_c(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e1,long is_c){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;void*_T6;void*_T7;void*_T8;long _T9;struct Cyc_Absyn_Exp*_TA;void*_TB;struct Cyc_Absyn_Tqual _TC;_T0= e1;{
void*_TD=_T0->r;struct Cyc_Absyn_Exp*_TE;_T1= (int*)_TD;_T2= *_T1;switch(_T2){case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_TF=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_TD;_TE= _TF->f1;}{struct Cyc_Absyn_Exp*e2=_TE;_TE= e2;goto _LL4;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_TF=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_TD;_TE= _TF->f1;}_LL4: {struct Cyc_Absyn_Exp*e2=_TE;_T3= e1;_T4= e2;
# 2061
*_T3= *_T4;
Cyc_Toc_direct_callee_to_c(ctxt,e1,is_c);
return;}default: goto _LL0;}_LL0:;}_T5= e1;_T6= _T5->topt;_T7= 
# 2067
_check_null(_T6);{void*fn_type=Cyc_Toc_fn_type_of(_T7);_T9= is_c;
if(!_T9)goto _TL1E7;_T8= Cyc_Toc_typ_to_c_raw(ctxt,fn_type);goto _TL1E8;_TL1E7: _T8= Cyc_Toc_typ_to_c(ctxt,fn_type);_TL1E8: {void*fn_c=_T8;_TA= e1;_TB= fn_c;_TC= 
Cyc_Absyn_empty_tqual(0U);({__typeof__(Cyc_Absyn_cstar_type(_TB,_TC))_TD=Cyc_Absyn_cstar_type(_TB,_TC);_TA->topt= _TD;});}}}
# 2075
static void Cyc_Toc_args_to_c(struct Cyc_Toc_Env*nv,struct Cyc_List_List*args,void*fn_ptr_c){struct Cyc_List_List*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple9*_T4;struct _tuple9 _T5;void*_T6;long _T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple9*_TA;struct _tuple9 _TB;struct Cyc_Toc_Env*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Absyn_Exp*_TE;long _TF;struct Cyc_Absyn_Exp*_T10;struct _fat_ptr*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;void*_T18;struct Cyc_Absyn_Exp*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;
struct _tuple39 _T1F=Cyc_Toc_fn_params_and_return(fn_ptr_c);struct Cyc_List_List*_T20;_T20= _T1F.f0;{struct Cyc_List_List*params=_T20;
_TL1EC: if(args!=0)goto _TL1EA;else{goto _TL1EB;}
_TL1EA: _T0= args;_T1= _T0->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T1;
if(params==0)goto _TL1ED;_T2= params;_T3= _T2->hd;_T4= (struct _tuple9*)_T3;_T5= *_T4;_T6= _T5.f2;_T7= Cyc_Toc_is_c_fn_ptr(_T6);if(!_T7)goto _TL1ED;_T8= params;_T9= _T8->hd;_TA= (struct _tuple9*)_T9;_TB= *_TA;{
void*p_type=_TB.f2;
struct _tuple40*f=Cyc_Toc_named_function(arg);
if(f==0)goto _TL1EF;{
struct _tuple40*_T21=f;long _T22;{struct _tuple40 _T23=*_T21;_T22= _T23.f2;}{long is_c=_T22;_TC= nv;_TD= _TC->ctxt;_TE= arg;_TF= is_c;
Cyc_Toc_direct_callee_to_c(_TD,_TE,_TF);}}goto _TL1F0;
# 2086
_TL1EF: Cyc_Toc_exp_to_c(nv,arg);_T10= 
Cyc_Toc_deep_copy(arg);_T11= Cyc_Toc_code_sp;_T12= Cyc_Absyn_aggrarrow_exp(_T10,_T11,0U);_T13= Cyc_Toc_code_ptr_type();{struct Cyc_Absyn_Exp*code=Cyc_Absyn_set_type(_T12,_T13);_T14= arg;_T15= code;
_T14->r= _T15->r;_T16= arg;_T17= code;
_T16->topt= _T17->topt;}_TL1F0: _T18= p_type;_T19= 
# 2091
Cyc_Toc_deep_copy(arg);{struct Cyc_Absyn_Exp*c=Cyc_Toc_cast_it(_T18,_T19);_T1A= arg;_T1B= c;
_T1A->r= _T1B->r;_T1C= arg;
_T1C->topt= p_type;}}goto _TL1EE;
# 2095
_TL1ED: Cyc_Toc_exp_to_c(nv,arg);_TL1EE:
 if(params==0)goto _TL1F1;_T1D= params;
params= _T1D->tl;goto _TL1F2;_TL1F1: _TL1F2:;}_T1E= args;
# 2077
args= _T1E->tl;goto _TL1EC;_TL1EB:;}}extern void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*,struct Cyc_Absyn_Exp*);void  __attribute__((weak )) Cyc_Toc_exp_to_c__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Toc_exp_to_c((struct Cyc_Toc_Env*)a0,(struct Cyc_Absyn_Exp*)a1);}const struct _CycFn Cyc_Toc_exp_to_c__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Toc_exp_to_c__entry,(void(*)(void))Cyc_Toc_exp_to_c};static void*Cyc_Toc_get_cyc_type(struct Cyc_Absyn_Exp*);static void*Cyc_Toc_get_cyc_type__entry(const struct _CycFn*self,void*a0){return Cyc_Toc_get_cyc_type((struct Cyc_Absyn_Exp*)a0);}static const struct _CycFn Cyc_Toc_get_cyc_type__fn={(void(*)(void))Cyc_Toc_get_cyc_type__entry,(void(*)(void))Cyc_Toc_get_cyc_type};static struct Cyc_Absyn_Exp*Cyc_Toc_incr_lvalue(struct Cyc_Absyn_Exp*,enum Cyc_Absyn_Incrementor*);static void*Cyc_Toc_incr_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_incr_lvalue((struct Cyc_Absyn_Exp*)a0,(enum Cyc_Absyn_Incrementor*)a1);}static const struct _CycFn Cyc_Toc_incr_lvalue__fn={(void(*)(void))Cyc_Toc_incr_lvalue__entry,(void(*)(void))Cyc_Toc_incr_lvalue};static struct Cyc_Absyn_Exp*Cyc_Toc_assignop_lvalue(struct Cyc_Absyn_Exp*,struct _tuple38*);static void*Cyc_Toc_assignop_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_assignop_lvalue((struct Cyc_Absyn_Exp*)a0,(struct _tuple38*)a1);}static const struct _CycFn Cyc_Toc_assignop_lvalue__fn={(void(*)(void))Cyc_Toc_assignop_lvalue__entry,(void(*)(void))Cyc_Toc_assignop_lvalue};struct _tuple41{struct _tuple1*f0;void*f1;};struct _tuple42{void*f0;void*f1;};struct _tuple43{struct Cyc_Absyn_Exp*f0;struct Cyc_Absyn_Exp*f1;};static struct Cyc_Absyn_Exp*Cyc_Toc_address_lvalue(struct Cyc_Absyn_Exp*,long);static void*Cyc_Toc_address_lvalue__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_address_lvalue((struct Cyc_Absyn_Exp*)a0,(long)((long)a1));}static const struct _CycFn Cyc_Toc_address_lvalue__fn={(void(*)(void))Cyc_Toc_address_lvalue__entry,(void(*)(void))Cyc_Toc_address_lvalue};static struct Cyc_Absyn_Exp*Cyc_Toc_member_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);static void*Cyc_Toc_member_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_Toc_member_exp((struct Cyc_Absyn_Exp*)a0,(struct _fat_ptr*)a1,(unsigned)((long)a2));}static const struct _CycFn Cyc_Toc_member_exp__fn={(void(*)(void))Cyc_Toc_member_exp__entry,(void(*)(void))Cyc_Toc_member_exp};extern struct Cyc_Absyn_Exp*Cyc_Absyn_aggrarrow_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);void* __attribute__((weak )) Cyc_Absyn_aggrarrow_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)Cyc_Absyn_aggrarrow_exp((struct Cyc_Absyn_Exp*)a0,(struct _fat_ptr*)a1,(unsigned)((long)a2));}const struct _CycFn Cyc_Absyn_aggrarrow_exp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_aggrarrow_exp__entry,(void(*)(void))Cyc_Absyn_aggrarrow_exp};struct _tuple44{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Exp*f1;};static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_inline_exp(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_rmalloc_inline_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Toc_rmalloc_inline_exp((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2,(struct Cyc_Absyn_Exp*)a3);}static const struct _CycFn Cyc_Toc_rmalloc_inline_exp__fn={(void(*)(void))Cyc_Toc_rmalloc_inline_exp__entry,(void(*)(void))Cyc_Toc_rmalloc_inline_exp};static struct Cyc_Absyn_Exp*Cyc_Toc_rmalloc_exp(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_rmalloc_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2,void*a3){return(void*)Cyc_Toc_rmalloc_exp((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2,(struct Cyc_Absyn_Exp*)a3);}static const struct _CycFn Cyc_Toc_rmalloc_exp__fn={(void(*)(void))Cyc_Toc_rmalloc_exp__entry,(void(*)(void))Cyc_Toc_rmalloc_exp};
# 2101
void Cyc_Toc_exp_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Warn_Exp_Warn_Warg_struct _T3;struct Cyc_Absyn_Exp*_T4;unsigned _T5;struct _fat_ptr _T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Toc_Env*_T8;struct Cyc_Toc_TocContext*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*_TD;char*_TE;char*_TF;struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*_T10;char*_T11;char*_T12;struct Cyc_Absyn_Exp*_T13;int*_T14;unsigned _T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T17;union Cyc_Absyn_Cnst _T18;struct _union_Cnst_Null_c _T19;unsigned _T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Toc_Env*_T1C;struct Cyc_Toc_TocContext*_T1D;void*_T1E;void*_T1F;void*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;long _T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Toc_Env*_T25;struct Cyc_Toc_TocContext*_T26;void*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Exp*_T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct _fat_ptr _T2E;struct Cyc_Absyn_Exp*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Toc_Env*_T31;struct Cyc_Toc_TocContext*_T32;struct _tuple40*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Toc_Env*_T37;struct Cyc_Toc_TocContext*_T38;long _T39;long _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Exp*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Exp*_T3F;struct Cyc_Toc_Env*_T40;struct Cyc_Toc_TocContext*_T41;void*_T42;void*_T43;struct Cyc_Absyn_Exp*_T44;struct _fat_ptr _T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Toc_Env*_T47;struct Cyc_Toc_TocContext*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;struct Cyc_Absyn_Exp*_T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_Absyn_Exp*_T4E;const struct _CycFn*_T4F;struct Cyc_List_List*_T50;const struct _CycFn*_T51;struct Cyc_Toc_Env*_T52;void*_T53;struct Cyc_List_List*_T54;enum Cyc_Absyn_Primop _T55;int _T56;struct Cyc_List_List*_T57;void*_T58;struct Cyc_Absyn_Exp*_T59;void*_T5A;struct Cyc_Absyn_Tqual _T5B;void*_T5C;struct Cyc_Absyn_Exp*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_List_List*_T60;void*_T61;struct Cyc_List_List*_T62;void*_T63;int*_T64;int _T65;struct Cyc_Absyn_PtrInfo _T66;struct Cyc_Absyn_PtrInfo _T67;struct Cyc_Absyn_PtrAtts _T68;struct Cyc_Absyn_PtrInfo _T69;struct Cyc_Absyn_PtrAtts _T6A;struct Cyc_Absyn_PtrInfo _T6B;struct Cyc_Absyn_PtrAtts _T6C;void*_T6D;void*_T6E;struct Cyc_Absyn_Exp*_T6F;void*_T70;struct Cyc_List_List*_T71;void*_T72;struct Cyc_Toc_Env*_T73;struct Cyc_Toc_TocContext*_T74;void*_T75;void*_T76;struct Cyc_Absyn_Exp*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;struct _fat_ptr _T7A;long _T7B;struct Cyc_List_List*_T7C;void*_T7D;struct Cyc_Absyn_Exp*_T7E;long _T7F;struct Cyc_Absyn_Exp*_T80;void*_T81;struct Cyc_List_List*_T82;void*_T83;struct Cyc_Absyn_Exp*_T84;struct _fat_ptr _T85;struct Cyc_Absyn_Exp*_T86;void*_T87;struct Cyc_Toc_Env*_T88;struct Cyc_Toc_TocContext*_T89;struct Cyc_List_List*_T8A;void*_T8B;void*_T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;void*_T8F;struct Cyc_List_List*_T90;void*_T91;struct Cyc_Absyn_Exp*_T92;struct _fat_ptr _T93;long _T94;long _T95;struct Cyc_Warn_String_Warn_Warg_struct _T96;struct Cyc_Absyn_Exp*_T97;unsigned _T98;struct _fat_ptr _T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Exp*_T9B;struct Cyc_Absyn_Exp*_T9C;struct Cyc_Absyn_Exp*_T9D;void*_T9E;struct Cyc_Absyn_Exp*_T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Exp*_TA1;struct Cyc_Warn_String_Warn_Warg_struct _TA2;struct Cyc_Warn_Typ_Warn_Warg_struct _TA3;struct Cyc_Absyn_Exp*_TA4;void*_TA5;struct _fat_ptr _TA6;struct Cyc_List_List*_TA7;void*_TA8;int*_TA9;int _TAA;struct Cyc_Absyn_PtrInfo _TAB;struct Cyc_Absyn_PtrInfo _TAC;struct Cyc_Absyn_PtrAtts _TAD;struct Cyc_Absyn_PtrInfo _TAE;struct Cyc_Absyn_PtrAtts _TAF;long _TB0;struct _fat_ptr _TB1;void*_TB2;void*_TB3;struct Cyc_List_List*_TB4;void*_TB5;struct Cyc_List_List*_TB6;struct Cyc_List_List*_TB7;struct Cyc_List_List*_TB8;void*_TB9;struct Cyc_Absyn_Exp*_TBA;void*_TBB;struct Cyc_Toc_Env*_TBC;struct Cyc_Toc_TocContext*_TBD;void*_TBE;void*_TBF;struct Cyc_Absyn_Exp*_TC0;void*_TC1;struct Cyc_Absyn_Exp*_TC2;struct _fat_ptr _TC3;long _TC4;long _TC5;struct Cyc_Absyn_Exp*_TC6;void*_TC7;struct Cyc_Absyn_Exp*_TC8;struct _fat_ptr _TC9;struct Cyc_Absyn_Exp*_TCA;void*_TCB;struct Cyc_Toc_Env*_TCC;struct Cyc_Toc_TocContext*_TCD;struct Cyc_List_List*_TCE;void*_TCF;void*_TD0;void*_TD1;struct Cyc_Absyn_Exp*_TD2;void*_TD3;struct Cyc_Absyn_Exp*_TD4;struct _fat_ptr _TD5;struct Cyc_List_List*_TD6;void*_TD7;void**_TD8;long _TD9;struct Cyc_List_List*_TDA;void*_TDB;struct Cyc_List_List*_TDC;struct Cyc_List_List*_TDD;struct Cyc_List_List*_TDE;void*_TDF;struct Cyc_List_List*_TE0;struct Cyc_List_List*_TE1;struct Cyc_List_List*_TE2;void*_TE3;long _TE4;struct Cyc_Absyn_Exp*_TE5;struct Cyc_Absyn_Exp*_TE6;struct _fat_ptr*_TE7;struct Cyc_Absyn_Exp*_TE8;struct Cyc_Absyn_Exp*_TE9;struct _fat_ptr*_TEA;struct Cyc_Absyn_Exp*_TEB;struct Cyc_Absyn_Exp*_TEC;struct Cyc_Absyn_Exp*_TED;struct Cyc_Absyn_Exp*_TEE;struct Cyc_Toc_Env*_TEF;struct Cyc_Toc_TocContext*_TF0;void*_TF1;void*_TF2;struct Cyc_Absyn_Exp*_TF3;void*_TF4;struct Cyc_Absyn_Exp*_TF5;struct Cyc_Absyn_Exp*_TF6;struct Cyc_Absyn_Exp*_TF7;void*_TF8;struct Cyc_Toc_Env*_TF9;struct Cyc_Toc_TocContext*_TFA;void*_TFB;void*_TFC;struct Cyc_Absyn_Exp*_TFD;void*_TFE;struct Cyc_Absyn_Exp*_TFF;void*_T100;struct Cyc_Absyn_Exp*_T101;struct _fat_ptr _T102;struct Cyc_List_List*_T103;void*_T104;struct Cyc_List_List*_T105;struct Cyc_List_List*_T106;struct Cyc_List_List*_T107;void*_T108;struct Cyc_List_List*_T109;struct Cyc_List_List*_T10A;struct Cyc_List_List*_T10B;struct Cyc_List_List*_T10C;void*_T10D;void**_T10E;long _T10F;struct Cyc_Toc_Env*_T110;struct Cyc_Toc_TocContext*_T111;void*_T112;void*_T113;struct Cyc_Absyn_Tqual _T114;struct Cyc_Absyn_Exp*_T115;void*_T116;struct Cyc_Absyn_Exp*_T117;struct Cyc_Absyn_Exp*_T118;struct Cyc_Absyn_Exp*_T119;long _T11A;struct Cyc_Toc_Env*_T11B;struct Cyc_Toc_TocContext*_T11C;void*_T11D;void*_T11E;struct Cyc_Absyn_Tqual _T11F;struct Cyc_Absyn_Exp*_T120;void*_T121;struct Cyc_Absyn_Exp*_T122;struct Cyc_Absyn_Exp*_T123;struct Cyc_Absyn_Exp*_T124;struct Cyc_Absyn_Exp*_T125;void*_T126;enum Cyc_Absyn_Incrementor _T127;int _T128;enum Cyc_Absyn_Incrementor _T129;int _T12A;struct Cyc_Absyn_Exp*_T12B;void**_T12C;long*_T12D;void**_T12E;long _T12F;struct Cyc_Warn_String_Warn_Warg_struct _T130;struct Cyc_Warn_String_Warn_Warg_struct _T131;struct Cyc_Warn_String_Warn_Warg_struct _T132;struct Cyc_Warn_String_Warn_Warg_struct _T133;struct Cyc_Absyn_Exp*_T134;unsigned _T135;struct _fat_ptr _T136;struct Cyc_Toc_Env*_T137;struct Cyc_Toc_TocContext*_T138;struct Cyc_Absyn_Exp*_T139;int*_T13A;void**_T13B;long _T13C;struct Cyc_Absyn_Exp*_T13D;enum Cyc_Absyn_Incrementor _T13E;int _T13F;struct Cyc_Warn_String_Warn_Warg_struct _T140;struct Cyc_Warn_String_Warn_Warg_struct _T141;struct Cyc_Warn_String_Warn_Warg_struct _T142;struct Cyc_Absyn_Exp*_T143;unsigned _T144;struct _fat_ptr _T145;struct Cyc_Absyn_Exp*_T146;struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T147;struct Cyc_Absyn_PrimopOpt*_T148;void*_T149;void**_T14A;long _T14B;struct Cyc_Absyn_Exp*_T14C;enum Cyc_Absyn_Incrementor _T14D;int _T14E;enum Cyc_Absyn_Incrementor _T14F;int _T150;enum Cyc_Absyn_Incrementor _T151;int _T152;enum Cyc_Absyn_Incrementor _T153;int _T154;struct Cyc_Absyn_Exp*_T155;void*_T156;struct Cyc_Toc_Env*_T157;struct Cyc_Toc_TocContext*_T158;void*_T159;void*_T15A;struct Cyc_Absyn_Exp*_T15B;void*_T15C;struct Cyc_Absyn_Exp*_T15D;void*_T15E;struct Cyc_Absyn_Exp*_T15F;struct _fat_ptr _T160;void*_T161;void**_T162;long _T163;enum Cyc_Absyn_Incrementor _T164;int _T165;struct Cyc_Toc_Env*_T166;struct Cyc_Toc_TocContext*_T167;struct Cyc_Toc_Env*_T168;struct Cyc_Toc_TocContext*_T169;void*_T16A;struct Cyc_Absyn_Exp*_T16B;void*_T16C;struct Cyc_Absyn_Exp*_T16D;void*_T16E;struct Cyc_Absyn_Exp*_T16F;void*_T170;struct Cyc_Absyn_Exp*_T171;struct Cyc_Absyn_Exp*_T172;void*_T173;struct Cyc_Absyn_Exp*_T174;long _T175;struct Cyc_Absyn_Exp*_T176;struct Cyc_Absyn_Exp*_T177;void*_T178;struct Cyc_Absyn_Exp*_T179;struct Cyc_Absyn_Exp*_T17A;struct Cyc_Absyn_Exp*_T17B;struct Cyc_Absyn_Exp*_T17C;struct Cyc_Absyn_Exp*_T17D;struct Cyc_Absyn_Exp*_T17E;struct Cyc_Absyn_Stmt*_T17F;struct Cyc_Absyn_Exp*_T180;struct _fat_ptr _T181;struct Cyc_Absyn_Exp*_T182;struct Cyc_Toc_Env*_T183;struct Cyc_Toc_TocContext*_T184;void*_T185;struct Cyc_Absyn_Exp*_T186;struct Cyc_Absyn_Stmt*_T187;struct Cyc_Absyn_Stmt*_T188;struct Cyc_Absyn_Exp*_T189;struct Cyc_Absyn_Stmt*_T18A;struct Cyc_Absyn_Exp*_T18B;struct Cyc_Absyn_Stmt*_T18C;struct Cyc_Absyn_Exp*_T18D;long _T18E;struct Cyc_Absyn_Exp*_T18F;void*_T190;struct Cyc_Absyn_Exp*_T191;void*_T192;struct Cyc_Absyn_Exp*_T193;struct _fat_ptr _T194;struct Cyc_Absyn_Exp*_T195;struct Cyc_Toc_Env*_T196;struct Cyc_Toc_TocContext*_T197;void*_T198;void*_T199;struct Cyc_Absyn_Exp*_T19A;struct Cyc_Toc_Env*_T19B;struct Cyc_Toc_TocContext*_T19C;void*_T19D;void*_T19E;void*_T19F;struct Cyc_Absyn_Exp*_T1A0;void*_T1A1;struct Cyc_Absyn_Exp*_T1A2;void*_T1A3;struct Cyc_Absyn_Exp*_T1A4;struct _fat_ptr _T1A5;long _T1A6;struct Cyc_Absyn_Exp*_T1A7;const struct _CycFn*_T1A8;enum Cyc_Absyn_Incrementor*_T1A9;void*_T1AA;struct Cyc_Absyn_Exp*_T1AB;struct Cyc_Absyn_Exp*_T1AC;struct Cyc_Absyn_Exp*_T1AD;void*_T1AE;struct Cyc_Absyn_Exp*_T1AF;void*_T1B0;struct Cyc_Toc_Env*_T1B1;struct Cyc_Toc_TocContext*_T1B2;struct Cyc_Absyn_Exp*_T1B3;int*_T1B4;void**_T1B5;long _T1B6;struct Cyc_Absyn_Exp*_T1B7;struct Cyc_Toc_Env*_T1B8;struct Cyc_Toc_TocContext*_T1B9;struct Cyc_Absyn_Exp*_T1BA;void*_T1BB;struct Cyc_Absyn_PrimopOpt*_T1BC;struct Cyc_Absyn_Exp*_T1BD;void*_T1BE;int _T1BF;void*_T1C0;struct Cyc_Absyn_Exp*_T1C1;void**_T1C2;long*_T1C3;void**_T1C4;long _T1C5;void*_T1C6;void**_T1C7;long _T1C8;struct Cyc_Absyn_PrimopOpt*_T1C9;int _T1CA;struct Cyc_Absyn_Exp*_T1CB;void*_T1CC;struct Cyc_Warn_String_Warn_Warg_struct _T1CD;struct _fat_ptr _T1CE;struct Cyc_Absyn_Exp*_T1CF;void*_T1D0;struct Cyc_Toc_Env*_T1D1;struct Cyc_Toc_TocContext*_T1D2;void*_T1D3;void*_T1D4;struct Cyc_Absyn_Exp*_T1D5;void*_T1D6;struct Cyc_Absyn_Exp*_T1D7;struct _fat_ptr _T1D8;void*_T1D9;void**_T1DA;long _T1DB;struct Cyc_Absyn_PrimopOpt*_T1DC;long _T1DD;struct Cyc_Absyn_Exp*_T1DE;void*_T1DF;struct Cyc_Absyn_Exp*_T1E0;struct _fat_ptr _T1E1;struct Cyc_Absyn_Exp*_T1E2;struct Cyc_Toc_Env*_T1E3;struct Cyc_Toc_TocContext*_T1E4;void*_T1E5;void*_T1E6;struct Cyc_Absyn_Exp*_T1E7;struct Cyc_Toc_Env*_T1E8;struct Cyc_Toc_TocContext*_T1E9;void*_T1EA;void*_T1EB;void*_T1EC;struct Cyc_Absyn_Exp*_T1ED;void*_T1EE;struct Cyc_Absyn_Exp*_T1EF;struct _fat_ptr _T1F0;struct Cyc_Warn_String_Warn_Warg_struct _T1F1;struct _fat_ptr _T1F2;long _T1F3;long _T1F4;struct Cyc_Absyn_Exp*_T1F5;struct Cyc_Toc_Env*_T1F6;struct Cyc_Toc_TocContext*_T1F7;void*_T1F8;struct Cyc_Absyn_Exp*_T1F9;struct Cyc_Absyn_Exp*_T1FA;struct Cyc_Toc_Env*_T1FB;struct Cyc_Toc_TocContext*_T1FC;long _T1FD;struct Cyc_Absyn_Exp*_T1FE;const struct _CycFn*_T1FF;struct _tuple38*_T200;void*_T201;struct Cyc_Absyn_Exp*_T202;struct Cyc_Absyn_Exp*_T203;struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T204;struct Cyc_Absyn_VarargCallInfo*_T205;struct Cyc_Absyn_Exp*_T206;void*_T207;struct Cyc_Toc_Env*_T208;struct Cyc_Toc_TocContext*_T209;struct Cyc_Absyn_Exp*_T20A;struct Cyc_Toc_Env*_T20B;struct Cyc_Toc_TocContext*_T20C;struct Cyc_Absyn_Exp*_T20D;long _T20E;struct Cyc_Toc_Env*_T20F;struct Cyc_List_List*_T210;struct Cyc_Absyn_Exp*_T211;void*_T212;void*_T213;struct Cyc_Absyn_Exp*_T214;struct Cyc_Toc_Env*_T215;struct Cyc_Toc_TocContext*_T216;struct Cyc_Absyn_Exp*_T217;struct Cyc_List_List*_T218;void*_T219;struct Cyc_Absyn_Exp*_T21A;void*_T21B;void*_T21C;struct Cyc_Absyn_Exp*_T21D;long _T21E;struct Cyc_Absyn_Exp*_T21F;struct Cyc_Absyn_Exp*_T220;struct Cyc_Absyn_Exp*_T221;struct _fat_ptr _T222;const struct _CycFn*_T223;struct Cyc_Toc_Env*_T224;void*_T225;struct Cyc_List_List*_T226;struct Cyc_Absyn_Exp*_T227;struct Cyc_Toc_Env*_T228;struct Cyc_Toc_TocContext*_T229;struct Cyc_Absyn_Exp*_T22A;struct Cyc_List_List*_T22B;void*_T22C;struct Cyc_Absyn_Exp*_T22D;void*_T22E;void*_T22F;struct Cyc_Absyn_Exp*_T230;struct Cyc_Absyn_VarargCallInfo*_T231;void*_T232;struct Cyc_Toc_Env*_T233;struct Cyc_Toc_TocContext*_T234;struct Cyc_Absyn_Exp*_T235;struct Cyc_Toc_Env*_T236;struct Cyc_Toc_TocContext*_T237;struct Cyc_Absyn_Exp*_T238;void*_T239;struct Cyc_Toc_Env*_T23A;struct Cyc_Toc_TocContext*_T23B;struct Cyc_Absyn_VarargInfo*_T23C;void*_T23D;struct Cyc_Toc_Env*_T23E;struct Cyc_Toc_TocContext*_T23F;struct Cyc_Absyn_Exp*_T240;struct Cyc_Toc_Env*_T241;struct Cyc_List_List*_T242;void*_T243;struct Cyc_Absyn_Exp*_T244;struct Cyc_List_List*_T245;struct Cyc_List_List*_T246;void*_T247;struct Cyc_List_List*_T248;struct Cyc_List_List*_T249;struct Cyc_Absyn_Exp*_T24A;struct Cyc_Absyn_Exp*_T24B;void*_T24C;struct Cyc_Absyn_Exp*_T24D;void*_T24E;struct Cyc_Absyn_Exp*_T24F;void*_T250;struct Cyc_Absyn_Exp*_T251;struct _fat_ptr _T252;struct Cyc_Toc_Env*_T253;struct Cyc_Toc_TocContext*_T254;void*_T255;struct Cyc_Absyn_Exp*_T256;void*_T257;struct Cyc_Toc_Env*_T258;struct Cyc_Toc_TocContext*_T259;struct Cyc_Absyn_Exp*_T25A;long _T25B;struct Cyc_Absyn_Exp*_T25C;struct Cyc_Toc_Env*_T25D;struct Cyc_Toc_TocContext*_T25E;struct Cyc_Absyn_Exp*_T25F;struct Cyc_List_List*_T260;void*_T261;struct Cyc_Absyn_Exp*_T262;void*_T263;void*_T264;struct Cyc_Absyn_Exp*_T265;struct Cyc_Absyn_Exp*_T266;void*_T267;void*_T268;long _T269;struct Cyc_Absyn_Exp*_T26A;struct Cyc_Absyn_Exp*_T26B;struct Cyc_Absyn_Exp*_T26C;struct _fat_ptr _T26D;struct Cyc_Toc_Env*_T26E;struct Cyc_Toc_TocContext*_T26F;struct Cyc_Absyn_Exp*_T270;struct Cyc_List_List*_T271;void*_T272;struct Cyc_Absyn_Exp*_T273;void*_T274;void*_T275;struct Cyc_Absyn_Exp*_T276;struct Cyc_Absyn_Exp*_T277;struct Cyc_Absyn_VarargInfo*_T278;long _T279;struct Cyc_Absyn_VarargInfo*_T27A;void*_T27B;void*_T27C;int*_T27D;int _T27E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27F;void*_T280;int*_T281;int _T282;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T283;void*_T284;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T285;union Cyc_Absyn_DatatypeInfo _T286;struct _union_DatatypeInfo_KnownDatatype _T287;unsigned _T288;void*_T289;union Cyc_Absyn_DatatypeInfo _T28A;struct _union_DatatypeInfo_KnownDatatype _T28B;struct Cyc_Absyn_Datatypedecl**_T28C;struct Cyc_Warn_String_Warn_Warg_struct _T28D;struct _fat_ptr _T28E;struct _fat_ptr _T28F;int _T290;struct _tuple41*_T291;struct _RegionHandle*_T292;unsigned _T293;unsigned _T294;struct Cyc_Toc_Env*_T295;struct Cyc_Toc_TocContext*_T296;unsigned _T297;int _T298;struct Cyc_List_List*_T299;void*_T29A;struct Cyc_Absyn_Exp*_T29B;void*_T29C;struct _fat_ptr _T29D;int _T29E;unsigned char*_T29F;struct _tuple41*_T2A0;struct _tuple41 _T2A1;struct Cyc_List_List*_T2A2;void*_T2A3;struct Cyc_Toc_Env*_T2A4;struct Cyc_Toc_TocContext*_T2A5;struct _tuple1*_T2A6;struct Cyc_Absyn_Datatypedecl*_T2A7;struct _tuple1*_T2A8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2AA;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2AB;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2AC;struct _fat_ptr _T2AD;unsigned char*_T2AE;struct _tuple41*_T2AF;int _T2B0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2B1;struct Cyc_List_List*_T2B2;struct Cyc_List_List*_T2B3;struct _fat_ptr _T2B4;unsigned char*_T2B5;struct _tuple41*_T2B6;int _T2B7;struct Cyc_Absyn_Exp*_T2B8;void*_T2B9;struct Cyc_Absyn_Exp*_T2BA;void*_T2BB;struct Cyc_List_List*_T2BC;struct _tuple1*_T2BD;void*_T2BE;struct Cyc_Absyn_Exp*_T2BF;void*_T2C0;struct Cyc_Absyn_Exp*_T2C1;struct Cyc_Absyn_Stmt*_T2C2;int _T2C3;struct Cyc_List_List*_T2C4;void*_T2C5;struct Cyc_Absyn_Exp*_T2C6;void*_T2C7;struct _fat_ptr _T2C8;int _T2C9;unsigned char*_T2CA;struct _tuple41*_T2CB;struct _tuple41 _T2CC;struct _fat_ptr _T2CD;unsigned char*_T2CE;struct _tuple41*_T2CF;int _T2D0;struct _tuple41 _T2D1;void*_T2D2;struct Cyc_List_List*_T2D3;void*_T2D4;long _T2D5;struct Cyc_Toc_Env*_T2D6;struct Cyc_Toc_TocContext*_T2D7;struct _tuple1*_T2D8;struct Cyc_Absyn_Datatypedecl*_T2D9;struct _tuple1*_T2DA;struct Cyc_List_List*_T2DB;struct _fat_ptr*_T2DC;struct Cyc_Absyn_Exp*_T2DD;struct _tuple22*_T2DE;struct _fat_ptr*_T2DF;struct Cyc_Absyn_Exp*_T2E0;struct _tuple22*_T2E1;struct _fat_ptr _T2E2;struct _tuple1*_T2E3;void*_T2E4;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T2E5;void*_T2E6;struct Cyc_Absyn_Exp*_T2E7;void*_T2E8;struct Cyc_Absyn_Exp*_T2E9;struct Cyc_Absyn_Stmt*_T2EA;struct Cyc_List_List*_T2EB;struct Cyc_List_List*_T2EC;struct Cyc_Toc_Env*_T2ED;struct Cyc_List_List*_T2EE;void*_T2EF;struct Cyc_Absyn_Exp*_T2F0;struct Cyc_List_List*_T2F1;void*_T2F2;void*_T2F3;struct Cyc_List_List*_T2F4;void*_T2F5;struct Cyc_Absyn_Exp*_T2F6;struct Cyc_List_List*_T2F7;struct Cyc_List_List*_T2F8;struct Cyc_Absyn_Exp*_T2F9;void*_T2FA;struct Cyc_Absyn_Exp*_T2FB;struct Cyc_Absyn_Exp*_T2FC;long _T2FD;struct Cyc_Toc_Env*_T2FE;struct Cyc_Toc_TocContext*_T2FF;void*_T300;struct Cyc_Absyn_Exp*_T301;void*_T302;struct Cyc_Absyn_Exp*_T303;struct Cyc_Absyn_Exp*_T304;struct _fat_ptr _T305;void*_T306;struct Cyc_Absyn_Exp*_T307;struct Cyc_Absyn_Exp*_T308;struct Cyc_Absyn_Exp*_T309;struct Cyc_Absyn_Exp*_T30A;struct Cyc_Toc_Env*_T30B;struct Cyc_Toc_TocContext*_T30C;void*_T30D;struct Cyc_Toc_Env*_T30E;struct Cyc_Toc_TocContext*_T30F;struct Cyc_Absyn_Exp*_T310;void*_T311;void*_T312;int _T313;struct Cyc_Toc_Env*_T314;struct Cyc_Toc_TocContext*_T315;struct Cyc_Absyn_Exp*_T316;struct _tuple1*_T317;void*_T318;struct Cyc_Absyn_Exp*_T319;struct Cyc_Absyn_Exp*_T31A;struct Cyc_Absyn_Exp*_T31B;unsigned _T31C;struct Cyc_Absyn_Stmt*_T31D;struct Cyc_Absyn_Exp*_T31E;unsigned _T31F;struct Cyc_Absyn_Stmt*_T320;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T321;void**_T322;struct Cyc_Absyn_Exp*_T323;void*_T324;struct Cyc_Toc_Env*_T325;struct Cyc_Toc_TocContext*_T326;void*_T327;void**_T328;struct Cyc_Toc_Env*_T329;struct Cyc_Toc_TocContext*_T32A;void*_T32B;void**_T32C;struct _tuple42 _T32D;void*_T32E;int*_T32F;int _T330;void*_T331;int*_T332;unsigned _T333;void*_T334;void*_T335;void*_T336;struct Cyc_Absyn_PtrInfo _T337;struct Cyc_Absyn_PtrAtts _T338;void*_T339;void*_T33A;struct Cyc_Absyn_PtrInfo _T33B;struct Cyc_Absyn_PtrAtts _T33C;void*_T33D;struct Cyc_Absyn_PtrInfo _T33E;struct Cyc_Absyn_PtrAtts _T33F;void*_T340;struct Cyc_Absyn_PtrInfo _T341;struct Cyc_Absyn_PtrAtts _T342;void*_T343;struct _tuple43 _T344;struct Cyc_Absyn_Exp*_T345;struct Cyc_Absyn_Exp*_T346;long _T347;struct Cyc_Absyn_Exp*_T348;struct Cyc_Absyn_Exp*_T349;struct Cyc_Absyn_Exp*_T34A;struct _fat_ptr _T34B;long _T34C;struct Cyc_Absyn_Exp*_T34D;struct Cyc_Absyn_Exp*_T34E;long _T34F;long _T350;struct Cyc_Absyn_PtrInfo _T351;struct Cyc_Absyn_Tqual _T352;long _T353;long _T354;struct Cyc_Absyn_Exp*_T355;struct Cyc_Absyn_Exp*_T356;void*_T357;struct Cyc_Absyn_Exp*_T358;struct Cyc_Absyn_Exp*_T359;struct Cyc_Absyn_Exp*_T35A;void*_T35B;void*_T35C;struct Cyc_Absyn_Exp*_T35D;struct Cyc_Toc_Env*_T35E;struct Cyc_Toc_TocContext*_T35F;void*_T360;struct Cyc_Absyn_Exp*_T361;struct Cyc_Absyn_Exp*_T362;struct Cyc_Absyn_Exp*_T363;long _T364;struct Cyc_Toc_Env*_T365;struct Cyc_Toc_TocContext*_T366;struct Cyc_Absyn_Exp*_T367;struct Cyc_Toc_Env*_T368;struct Cyc_Toc_TocContext*_T369;void*_T36A;void*_T36B;struct Cyc_Absyn_Exp*_T36C;int*_T36D;unsigned _T36E;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T36F;union Cyc_Absyn_Cnst _T370;struct _union_Cnst_Wstring_c _T371;unsigned _T372;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T373;void*_T374;int*_T375;unsigned _T376;void*_T377;void*_T378;struct Cyc_Absyn_Vardecl*_T379;void*_T37A;long _T37B;struct Cyc_Toc_Env*_T37C;struct Cyc_Toc_TocContext*_T37D;void*_T37E;struct Cyc_Absyn_Exp*_T37F;long _T380;long _T381;struct Cyc_Absyn_Exp*_T382;struct Cyc_Absyn_Exp*_T383;struct _fat_ptr _T384;struct Cyc_Absyn_Exp*_T385;struct Cyc_Toc_Env*_T386;struct Cyc_Toc_TocContext*_T387;void*_T388;void*_T389;void*_T38A;struct Cyc_Absyn_Exp*_T38B;void*_T38C;struct Cyc_Absyn_Exp*_T38D;void*_T38E;struct Cyc_Absyn_Exp*_T38F;struct _fat_ptr _T390;struct Cyc_Absyn_Exp*_T391;long _T392;struct Cyc_Absyn_PtrInfo _T393;struct Cyc_Absyn_Tqual _T394;long _T395;struct Cyc_Absyn_Exp*_T396;struct Cyc_Absyn_Exp*_T397;void*_T398;struct Cyc_Absyn_Exp*_T399;struct Cyc_Absyn_Exp*_T39A;struct Cyc_Absyn_Exp*_T39B;void*_T39C;void*_T39D;struct Cyc_Toc_Env*_T39E;struct Cyc_Toc_TocContext*_T39F;struct Cyc_Absyn_PtrInfo _T3A0;void*_T3A1;void*_T3A2;struct Cyc_Absyn_Exp*_T3A3;void*_T3A4;struct Cyc_Absyn_Exp*_T3A5;void*_T3A6;long _T3A7;struct Cyc_Absyn_Exp*_T3A8;struct Cyc_Absyn_Exp*_T3A9;struct _fat_ptr _T3AA;struct Cyc_Absyn_Exp*_T3AB;struct Cyc_Toc_Env*_T3AC;struct Cyc_Toc_TocContext*_T3AD;struct _tuple1*_T3AE;struct Cyc_Toc_Env*_T3AF;struct Cyc_Toc_TocContext*_T3B0;void*_T3B1;void*_T3B2;struct Cyc_Absyn_Exp*_T3B3;struct Cyc_Absyn_Stmt*_T3B4;struct Cyc_Absyn_Exp*_T3B5;struct Cyc_Absyn_Exp*_T3B6;void*_T3B7;struct Cyc_Absyn_Exp*_T3B8;struct _fat_ptr _T3B9;struct Cyc_Absyn_Exp*_T3BA;void*_T3BB;struct Cyc_Toc_Env*_T3BC;struct Cyc_Toc_TocContext*_T3BD;struct Cyc_Absyn_PtrInfo _T3BE;void*_T3BF;void*_T3C0;struct Cyc_Absyn_Exp*_T3C1;void*_T3C2;struct Cyc_Absyn_Exp*_T3C3;void*_T3C4;struct Cyc_Absyn_Exp*_T3C5;struct _fat_ptr _T3C6;struct Cyc_Absyn_Exp*_T3C7;long _T3C8;long _T3C9;struct Cyc_Absyn_Exp*_T3CA;struct Cyc_Absyn_Exp*_T3CB;void*_T3CC;struct Cyc_Absyn_Exp*_T3CD;struct Cyc_Absyn_Exp*_T3CE;void*_T3CF;struct Cyc_Absyn_PtrInfo _T3D0;struct Cyc_Absyn_PtrAtts _T3D1;void*_T3D2;long _T3D3;struct Cyc_Absyn_PtrInfo _T3D4;struct Cyc_Absyn_PtrAtts _T3D5;void*_T3D6;long _T3D7;struct Cyc_Absyn_Exp*_T3D8;struct Cyc_Absyn_Exp*_T3D9;struct _fat_ptr _T3DA;struct Cyc_Toc_Env*_T3DB;struct Cyc_Toc_TocContext*_T3DC;void*_T3DD;struct Cyc_Absyn_Exp*_T3DE;struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*_T3DF;char*_T3E0;char*_T3E1;struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*_T3E2;char*_T3E3;char*_T3E4;struct Cyc_Absyn_Exp*_T3E5;struct Cyc_Toc_Env*_T3E6;struct Cyc_Toc_TocContext*_T3E7;struct Cyc_Absyn_PtrInfo _T3E8;void*_T3E9;void*_T3EA;struct Cyc_Absyn_Exp*_T3EB;void*_T3EC;struct Cyc_Absyn_Exp*_T3ED;void*_T3EE;struct Cyc_Absyn_Exp*_T3EF;struct _fat_ptr _T3F0;void*_T3F1;struct Cyc_Absyn_Exp*_T3F2;struct Cyc_Toc_Env*_T3F3;struct Cyc_Toc_TocContext*_T3F4;struct Cyc_Absyn_PtrInfo _T3F5;void*_T3F6;void*_T3F7;struct Cyc_Absyn_Exp*_T3F8;void*_T3F9;struct Cyc_Absyn_Exp*_T3FA;void*_T3FB;struct Cyc_Absyn_Exp*_T3FC;struct _fat_ptr _T3FD;void*_T3FE;long _T3FF;struct Cyc_Absyn_Exp*_T400;void*_T401;struct Cyc_Absyn_Exp*_T402;struct _fat_ptr _T403;struct Cyc_Absyn_Exp*_T404;void**_T405;void*_T406;struct Cyc_Absyn_Exp*_T407;long _T408;long _T409;struct Cyc_Absyn_PtrInfo _T40A;struct Cyc_Absyn_Tqual _T40B;long _T40C;long _T40D;struct _fat_ptr _T40E;struct Cyc_Absyn_Exp*_T40F;void*_T410;struct Cyc_Toc_Env*_T411;struct Cyc_Toc_TocContext*_T412;struct Cyc_Absyn_PtrInfo _T413;void*_T414;void*_T415;struct Cyc_Absyn_Exp*_T416;void*_T417;struct Cyc_Absyn_Exp*_T418;void*_T419;struct Cyc_Absyn_Exp*_T41A;void*_T41B;struct Cyc_Absyn_Exp*_T41C;struct _fat_ptr _T41D;void*_T41E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T41F;void*_T420;int*_T421;int _T422;void*_T423;void*_T424;struct Cyc_Absyn_PtrInfo _T425;struct Cyc_Absyn_PtrAtts _T426;void*_T427;struct Cyc_Absyn_Exp*_T428;struct Cyc_Absyn_Exp*_T429;struct _fat_ptr*_T42A;struct Cyc_Absyn_Exp*_T42B;long _T42C;struct Cyc_Absyn_Exp*_T42D;struct Cyc_Absyn_Exp*_T42E;struct Cyc_Absyn_Exp*_T42F;struct Cyc_Toc_Env*_T430;struct Cyc_Toc_TocContext*_T431;struct _tuple40*_T432;struct Cyc_Absyn_Exp*_T433;void*_T434;void*_T435;void*_T436;struct Cyc_Absyn_Exp*_T437;long _T438;struct Cyc_Absyn_Exp*_T439;const struct _CycFn*_T43A;long _T43B;void*_T43C;struct Cyc_Absyn_Exp*_T43D;struct Cyc_Toc_Env*_T43E;struct Cyc_Toc_TocContext*_T43F;void*_T440;void*_T441;struct Cyc_Absyn_Exp*_T442;struct Cyc_Absyn_Kind*_T443;struct Cyc_Absyn_Kind*_T444;struct Cyc_Absyn_Exp*_T445;void*_T446;void*_T447;struct Cyc_Absyn_Kind*_T448;long _T449;struct Cyc_Absyn_Exp*_T44A;struct Cyc_Toc_Env*_T44B;struct Cyc_Toc_TocContext*_T44C;void*_T44D;void*_T44E;struct Cyc_Absyn_Exp*_T44F;struct Cyc_Absyn_Exp*_T450;void*_T451;void*_T452;struct Cyc_Absyn_Tqual _T453;void*_T454;struct Cyc_Absyn_Exp*_T455;struct Cyc_Toc_Env*_T456;struct Cyc_Toc_TocContext*_T457;struct Cyc_Absyn_Exp*_T458;void*_T459;void*_T45A;int*_T45B;int _T45C;struct Cyc_Absyn_ArrayInfo _T45D;struct Cyc_Toc_Env*_T45E;struct Cyc_Toc_TocContext*_T45F;void*_T460;struct Cyc_Toc_Env*_T461;struct Cyc_Toc_TocContext*_T462;struct Cyc_Absyn_Exp*_T463;void*_T464;struct Cyc_Absyn_Exp*_T465;struct Cyc_Absyn_Exp*_T466;void*_T467;struct Cyc_Absyn_Exp*_T468;struct _fat_ptr _T469;struct Cyc_Absyn_Exp*_T46A;int*_T46B;unsigned _T46C;struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T46D;struct Cyc_Absyn_Exp**_T46E;struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T46F;struct Cyc_Absyn_Exp**_T470;struct Cyc_Absyn_Exp**_T471;long _T472;struct Cyc_Absyn_Exp**_T473;struct Cyc_Absyn_Exp**_T474;struct Cyc_Absyn_Exp*_T475;struct Cyc_Absyn_Exp*_T476;void*_T477;struct Cyc_Absyn_Exp*_T478;struct Cyc_Absyn_Exp*_T479;void*_T47A;struct Cyc_Absyn_Exp*_T47B;void*_T47C;struct Cyc_Absyn_Exp*_T47D;struct Cyc_Absyn_Exp*_T47E;void*_T47F;long _T480;struct Cyc_Toc_Env*_T481;struct Cyc_Toc_TocContext*_T482;void*_T483;struct Cyc_Absyn_Exp*_T484;struct Cyc_Toc_Env*_T485;struct Cyc_Toc_TocContext*_T486;struct Cyc_Absyn_Exp*_T487;struct Cyc_Absyn_Exp*_T488;struct Cyc_Toc_Env*_T489;struct Cyc_Toc_TocContext*_T48A;struct Cyc_Absyn_Exp*_T48B;struct Cyc_Toc_Env*_T48C;struct Cyc_Toc_TocContext*_T48D;struct Cyc_Absyn_Exp*_T48E;struct Cyc_Absyn_Exp*_T48F;struct Cyc_Absyn_Exp*_T490;void*_T491;struct Cyc_Absyn_Exp*_T492;struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T493;long _T494;struct Cyc_Absyn_Exp*_T495;void*_T496;struct Cyc_Absyn_Exp*_T497;struct Cyc_Absyn_Exp*_T498;struct Cyc_Absyn_Exp*_T499;void*_T49A;struct Cyc_Absyn_Exp*_T49B;unsigned long long _T49C;struct Cyc_Absyn_Exp*_T49D;void*_T49E;struct Cyc_Absyn_Exp*_T49F;struct _fat_ptr _T4A0;struct Cyc_Absyn_Exp*_T4A1;struct Cyc_Toc_Env*_T4A2;struct Cyc_Toc_TocContext*_T4A3;void*_T4A4;void*_T4A5;struct Cyc_Absyn_Exp*_T4A6;struct Cyc_Absyn_Exp*_T4A7;unsigned long long _T4A8;struct _tuple1*_T4A9;void*_T4AA;struct Cyc_Absyn_Exp*_T4AB;struct Cyc_Absyn_Exp*_T4AC;struct Cyc_Absyn_Stmt*_T4AD;struct Cyc_Absyn_Exp*_T4AE;void*_T4AF;struct Cyc_Absyn_Exp*_T4B0;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T4B1;struct Cyc_Toc_Env*_T4B2;struct Cyc_Toc_TocContext*_T4B3;void*_T4B4;void*_T4B5;struct Cyc_Absyn_Exp*_T4B6;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T4B7;struct Cyc_Toc_Env*_T4B8;struct Cyc_Toc_TocContext*_T4B9;void*_T4BA;struct Cyc_Absyn_Exp*_T4BB;void*_T4BC;struct Cyc_Toc_Env*_T4BD;struct Cyc_Toc_TocContext*_T4BE;void*_T4BF;void*_T4C0;long _T4C1;struct Cyc_Toc_Env*_T4C2;struct Cyc_Toc_TocContext*_T4C3;long _T4C4;long _T4C5;struct Cyc_Absyn_Exp*_T4C6;struct Cyc_Toc_Env*_T4C7;struct Cyc_Toc_TocContext*_T4C8;void*_T4C9;struct Cyc_Absyn_Exp*_T4CA;struct Cyc_Toc_Env*_T4CB;struct Cyc_Toc_TocContext*_T4CC;void*_T4CD;void*_T4CE;void*_T4CF;struct _fat_ptr*_T4D0;long _T4D1;const struct _CycFn*_T4D2;long _T4D3;struct Cyc_Absyn_Exp*_T4D4;struct Cyc_Toc_Env*_T4D5;struct Cyc_Toc_TocContext*_T4D6;void*_T4D7;struct _fat_ptr*_T4D8;long _T4D9;struct Cyc_Absyn_Exp*_T4DA;struct Cyc_Toc_Env*_T4DB;struct Cyc_Toc_TocContext*_T4DC;struct Cyc_Absyn_Exp*_T4DD;struct Cyc_Absyn_Exp*_T4DE;struct Cyc_Absyn_Exp*_T4DF;void*_T4E0;struct Cyc_Toc_Env*_T4E1;struct Cyc_Toc_TocContext*_T4E2;void*_T4E3;void*_T4E4;long _T4E5;struct Cyc_Toc_Env*_T4E6;struct Cyc_Toc_TocContext*_T4E7;int*_T4E8;int _T4E9;struct Cyc_Absyn_PtrInfo _T4EA;struct Cyc_Warn_String_Warn_Warg_struct _T4EB;struct _fat_ptr _T4EC;struct Cyc_Toc_Env*_T4ED;struct Cyc_Absyn_Exp*_T4EE;struct Cyc_Absyn_Exp*_T4EF;void*_T4F0;long _T4F1;long _T4F2;struct Cyc_Absyn_Exp*_T4F3;struct Cyc_Toc_Env*_T4F4;struct Cyc_Toc_TocContext*_T4F5;void*_T4F6;struct Cyc_Absyn_Exp*_T4F7;struct Cyc_Toc_Env*_T4F8;struct Cyc_Toc_TocContext*_T4F9;void*_T4FA;void*_T4FB;void*_T4FC;struct _fat_ptr*_T4FD;long _T4FE;const struct _CycFn*_T4FF;long _T500;struct Cyc_Absyn_Exp*_T501;struct Cyc_Toc_Env*_T502;struct Cyc_Toc_TocContext*_T503;void*_T504;struct _fat_ptr*_T505;long _T506;long _T507;struct Cyc_Absyn_Exp*_T508;struct Cyc_Toc_Env*_T509;struct Cyc_Toc_TocContext*_T50A;struct Cyc_Absyn_Exp*_T50B;struct Cyc_Absyn_Exp*_T50C;long _T50D;struct Cyc_Absyn_Exp*_T50E;struct Cyc_Toc_Env*_T50F;struct Cyc_Toc_TocContext*_T510;struct Cyc_Toc_Env*_T511;struct Cyc_Absyn_Exp*_T512;struct Cyc_Absyn_Exp*_T513;void*_T514;struct Cyc_Toc_Env*_T515;struct Cyc_Absyn_Exp*_T516;struct Cyc_Absyn_Exp*_T517;void*_T518;struct Cyc_Absyn_Exp*_T519;enum Cyc_Toc_PTR_ANS _T51A;int _T51B;struct Cyc_Absyn_Exp*_T51C;enum Cyc_Toc_PTR_ANS _T51D;int _T51E;struct Cyc_Absyn_Exp*_T51F;struct Cyc_Absyn_Exp*_T520;struct Cyc_Toc_Env*_T521;struct Cyc_List_List*_T522;void*_T523;struct _tuple22*_T524;struct _tuple22 _T525;struct Cyc_Absyn_Exp*_T526;struct Cyc_List_List*_T527;long _T528;struct Cyc_Absyn_Exp*_T529;long _T52A;struct Cyc_Toc_Env*_T52B;struct Cyc_Toc_TocContext*_T52C;struct Cyc_Absyn_Exp*_T52D;void*_T52E;void*_T52F;long _T530;long _T531;struct Cyc_Warn_String_Warn_Warg_struct _T532;struct Cyc_Absyn_Exp*_T533;unsigned _T534;struct _fat_ptr _T535;struct Cyc_List_List*_T536;struct _tuple22*_T537;long _T538;void*_T539;struct Cyc_Absyn_Exp*_T53A;void*_T53B;struct Cyc_Absyn_Exp*_T53C;struct Cyc_List_List*_T53D;struct Cyc_List_List*_T53E;struct _tuple22*_T53F;struct Cyc_Absyn_Exp*_T540;void*_T541;long _T542;struct Cyc_Absyn_Exp*_T543;void*_T544;struct Cyc_Toc_Env*_T545;struct Cyc_List_List*_T546;void*_T547;struct _tuple22*_T548;struct _tuple22 _T549;struct Cyc_Absyn_Exp*_T54A;struct Cyc_List_List*_T54B;struct Cyc_Toc_Env*_T54C;struct Cyc_Toc_TocContext*_T54D;void*_T54E;struct Cyc_Absyn_Exp*_T54F;long _T550;int*_T551;int _T552;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T553;void*_T554;int*_T555;int _T556;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T557;struct Cyc_List_List*_T558;void*_T559;struct Cyc_Absyn_Exp*_T55A;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T55B;struct Cyc_Absyn_Aggrdecl*_T55C;struct Cyc_Absyn_Exp*_T55D;struct Cyc_Warn_String_Warn_Warg_struct _T55E;struct _fat_ptr _T55F;struct Cyc_Absyn_Exp*_T560;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T561;struct _tuple1**_T562;struct Cyc_Absyn_Aggrdecl*_T563;struct Cyc_Absyn_AggrdeclImpl*_T564;struct Cyc_Warn_String_Warn_Warg_struct _T565;struct _fat_ptr _T566;struct Cyc_Toc_Env*_T567;struct Cyc_Toc_TocContext*_T568;void*_T569;int*_T56A;int _T56B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T56C;void*_T56D;int*_T56E;int _T56F;void*_T570;struct _tuple1**_T571;struct _tuple12 _T572;struct Cyc_Warn_String_Warn_Warg_struct _T573;struct _fat_ptr _T574;struct Cyc_Absyn_Aggrdecl*_T575;struct Cyc_Absyn_AggrdeclImpl*_T576;struct Cyc_Absyn_AggrdeclImpl*_T577;struct Cyc_List_List*_T578;struct Cyc_List_List*_T579;struct Cyc_List_List*_T57A;struct Cyc_List_List*_T57B;void*_T57C;struct _RegionHandle*_T57D;struct Cyc_Absyn_Exp*_T57E;unsigned _T57F;struct Cyc_List_List*_T580;struct Cyc_Absyn_Aggrdecl*_T581;enum Cyc_Absyn_AggrKind _T582;struct Cyc_Absyn_Aggrdecl*_T583;struct Cyc_Absyn_AggrdeclImpl*_T584;struct Cyc_List_List*_T585;long _T586;int*_T587;unsigned _T588;struct Cyc_Absyn_Vardecl*_T589;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T58A;void*_T58B;int*_T58C;int _T58D;struct Cyc_List_List*_T58E;void*_T58F;struct Cyc_Absyn_Exp*_T590;struct Cyc_Absyn_Aggrfield*_T591;void*_T592;long _T593;struct Cyc_Absyn_Exp*_T594;void*_T595;void*_T596;long _T597;struct Cyc_Toc_Env*_T598;struct Cyc_Toc_TocContext*_T599;struct Cyc_Absyn_Aggrfield*_T59A;void*_T59B;struct Cyc_Absyn_Exp*_T59C;void*_T59D;struct Cyc_Absyn_Exp*_T59E;struct Cyc_Absyn_Exp*_T59F;struct Cyc_Absyn_Exp*_T5A0;struct Cyc_Absyn_Aggrdecl*_T5A1;struct Cyc_Absyn_AggrdeclImpl*_T5A2;struct Cyc_Absyn_AggrdeclImpl*_T5A3;long _T5A4;struct Cyc_Absyn_Aggrfield*_T5A5;int _T5A6;unsigned _T5A7;struct Cyc_Absyn_Exp*_T5A8;void*_T5A9;struct _tuple1*_T5AA;struct _tuple1*_T5AB;struct _fat_ptr*_T5AC;struct _fat_ptr _T5AD;struct Cyc_String_pa_PrintArg_struct _T5AE;struct Cyc_Absyn_Aggrdecl*_T5AF;struct _tuple1*_T5B0;struct _tuple1 _T5B1;struct _fat_ptr*_T5B2;struct Cyc_String_pa_PrintArg_struct _T5B3;struct _fat_ptr*_T5B4;struct _fat_ptr _T5B5;struct _fat_ptr _T5B6;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T5B7;struct Cyc_List_List*_T5B8;struct _tuple22*_T5B9;struct _tuple22*_T5BA;struct _fat_ptr _T5BB;void*_T5BC;struct Cyc_Absyn_Exp*_T5BD;struct Cyc_Toc_Env*_T5BE;struct Cyc_Toc_TocContext*_T5BF;void*_T5C0;struct _fat_ptr*_T5C1;void*_T5C2;struct Cyc_Absyn_Exp*_T5C3;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T5C4;struct _tuple1**_T5C5;struct Cyc_List_List*_T5C6;struct _tuple22*_T5C7;struct _fat_ptr _T5C8;long _T5C9;struct Cyc_Absyn_Aggrdecl*_T5CA;struct Cyc_Absyn_AggrdeclImpl*_T5CB;struct Cyc_Absyn_AggrdeclImpl*_T5CC;struct Cyc_List_List*_T5CD;struct Cyc_List_List*_T5CE;struct Cyc_List_List*_T5CF;struct Cyc_Absyn_Aggrdecl*_T5D0;struct Cyc_List_List*_T5D1;struct Cyc_List_List*_T5D2;struct Cyc_List_List*_T5D3;struct Cyc_Absyn_Aggrdecl*_T5D4;struct Cyc_Absyn_AggrdeclImpl*_T5D5;struct Cyc_Absyn_AggrdeclImpl*_T5D6;struct Cyc_List_List*_T5D7;void*_T5D8;struct Cyc_List_List*_T5D9;struct Cyc_Absyn_Aggrfield*_T5DA;void*_T5DB;struct Cyc_Absyn_Aggrfield*_T5DC;struct Cyc_Toc_Env*_T5DD;struct Cyc_Toc_TocContext*_T5DE;void*_T5DF;void*_T5E0;struct Cyc_List_List*_T5E1;struct Cyc_List_List*_T5E2;struct Cyc_List_List*_T5E3;struct Cyc_Absyn_Aggrfield*_T5E4;void*_T5E5;int*_T5E6;int _T5E7;struct Cyc_Absyn_ArrayInfo _T5E8;struct Cyc_Absyn_Exp*_T5E9;struct Cyc_Absyn_Exp*_T5EA;long _T5EB;struct Cyc_Absyn_Exp*_T5EC;void*_T5ED;struct Cyc_Absyn_Aggrfield*_T5EE;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T5EF;struct Cyc_Absyn_Exp*_T5F0;void*_T5F1;struct Cyc_Absyn_Exp*_T5F2;void*_T5F3;int*_T5F4;int _T5F5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5F6;void*_T5F7;int*_T5F8;int _T5F9;struct Cyc_Absyn_Aggrfield*_T5FA;struct Cyc_Absyn_Exp*_T5FB;void*_T5FC;struct Cyc_Absyn_Aggrfield*_T5FD;void*_T5FE;long _T5FF;struct Cyc_Absyn_Kind*_T600;struct Cyc_Absyn_Kind*_T601;struct Cyc_Absyn_Aggrfield*_T602;void*_T603;struct Cyc_Absyn_Kind*_T604;long _T605;struct Cyc_Absyn_Aggrfield*_T606;struct Cyc_List_List*_T607;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T608;struct Cyc_Absyn_Aggrfield*_T609;struct Cyc_List_List*_T60A;struct _fat_ptr*_T60B;struct _fat_ptr _T60C;struct Cyc_Int_pa_PrintArg_struct _T60D;struct Cyc_Toc_Env*_T60E;struct Cyc_Toc_TocContext*_T60F;struct Cyc_Toc_TocContext*_T610;int _T611;int _T612;struct _fat_ptr _T613;struct _fat_ptr _T614;struct Cyc_List_List*_T615;struct _tuple1**_T616;struct Cyc_Absyn_Aggrdecl*_T617;struct Cyc_Toc_Env*_T618;struct Cyc_Toc_TocContext*_T619;struct Cyc_Absyn_Aggrdecl*_T61A;struct Cyc_Absyn_Exp*_T61B;struct Cyc_Absyn_Aggrdecl**_T61C;union Cyc_Absyn_AggrInfo _T61D;struct Cyc_List_List*_T61E;struct Cyc_Warn_String_Warn_Warg_struct _T61F;struct _fat_ptr _T620;struct Cyc_Absyn_Aggrdecl*_T621;struct Cyc_Absyn_AggrdeclImpl*_T622;struct Cyc_Absyn_AggrdeclImpl*_T623;long _T624;struct Cyc_List_List*_T625;void*_T626;struct Cyc_Absyn_Exp*_T627;void*_T628;struct Cyc_Absyn_Aggrfield*_T629;long _T62A;long _T62B;struct Cyc_Absyn_Exp*_T62C;struct Cyc_Toc_Env*_T62D;struct Cyc_Toc_TocContext*_T62E;void*_T62F;struct Cyc_Absyn_Exp*_T630;struct Cyc_Absyn_Aggrdecl*_T631;struct Cyc_Absyn_Aggrfield*_T632;struct _fat_ptr*_T633;struct Cyc_Absyn_Exp*_T634;void*_T635;struct Cyc_List_List*_T636;struct _tuple22*_T637;struct _tuple22*_T638;struct _fat_ptr _T639;struct Cyc_Absyn_Exp*_T63A;struct Cyc_List_List*_T63B;struct Cyc_Absyn_Aggrfield*_T63C;struct _fat_ptr*_T63D;struct Cyc_Absyn_Exp*_T63E;struct _tuple22*_T63F;struct _fat_ptr _T640;struct Cyc_Absyn_Aggrdecl*_T641;struct Cyc_Absyn_AggrdeclImpl*_T642;struct Cyc_List_List*_T643;void*_T644;struct _tuple44*_T645;struct _tuple44 _T646;struct Cyc_Absyn_Aggrfield*_T647;struct Cyc_List_List*_T648;void*_T649;struct Cyc_Absyn_Aggrfield*_T64A;struct Cyc_List_List*_T64B;void*_T64C;struct Cyc_Toc_Env*_T64D;struct Cyc_Toc_TocContext*_T64E;struct Cyc_Absyn_Aggrfield*_T64F;void*_T650;struct Cyc_Toc_Env*_T651;struct Cyc_Toc_TocContext*_T652;struct Cyc_Absyn_Exp*_T653;void*_T654;void*_T655;long _T656;long _T657;long _T658;long _T659;void*_T65A;struct Cyc_Absyn_Exp*_T65B;struct Cyc_List_List*_T65C;struct _tuple22*_T65D;struct Cyc_List_List*_T65E;struct Cyc_List_List*_T65F;struct Cyc_Absyn_Exp*_T660;struct Cyc_List_List*_T661;struct Cyc_Absyn_Datatypefield*_T662;struct Cyc_List_List*_T663;void*_T664;struct Cyc_Absyn_Exp*_T665;void*_T666;struct Cyc_Toc_Env*_T667;struct Cyc_Toc_TocContext*_T668;struct Cyc_List_List*_T669;void*_T66A;struct _tuple28*_T66B;struct _tuple28 _T66C;void*_T66D;long _T66E;long _T66F;struct Cyc_Absyn_Exp*_T670;void*_T671;struct Cyc_Absyn_Exp*_T672;struct Cyc_Absyn_Exp*_T673;struct Cyc_List_List*_T674;struct Cyc_List_List*_T675;struct Cyc_Absyn_Exp*_T676;struct Cyc_Absyn_Datatypedecl*_T677;long _T678;struct Cyc_Absyn_Datatypefield*_T679;struct _tuple1*_T67A;struct Cyc_Absyn_Exp*_T67B;void*_T67C;struct Cyc_Absyn_Datatypedecl*_T67D;struct Cyc_Absyn_Datatypefield*_T67E;struct _tuple1*_T67F;long _T680;struct Cyc_List_List*_T681;struct _fat_ptr*_T682;struct Cyc_List_List*_T683;void*_T684;struct Cyc_Absyn_Exp*_T685;struct Cyc_List_List*_T686;struct Cyc_Absyn_Exp*_T687;struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T688;struct Cyc_Toc_Env*_T689;struct Cyc_Toc_TocContext*_T68A;struct Cyc_Absyn_Datatypefield*_T68B;struct _tuple1*_T68C;struct Cyc_Absyn_Datatypedecl*_T68D;struct _tuple1*_T68E;struct Cyc_List_List*_T68F;struct Cyc_List_List*_T690;struct _tuple22*_T691;struct Cyc_List_List*_T692;void*_T693;struct Cyc_List_List*_T694;struct Cyc_Absyn_Exp*_T695;struct Cyc_List_List*_T696;struct _tuple22*_T697;struct Cyc_Absyn_MallocInfo _T698;struct Cyc_Absyn_MallocInfo _T699;struct Cyc_Absyn_MallocInfo _T69A;struct Cyc_Absyn_MallocInfo _T69B;struct Cyc_Absyn_MallocInfo _T69C;struct Cyc_Absyn_MallocInfo _T69D;struct Cyc_Absyn_MallocInfo _T69E;struct Cyc_Toc_Env*_T69F;struct Cyc_Toc_TocContext*_T6A0;void**_T6A1;void*_T6A2;long _T6A3;struct Cyc_Toc_Env*_T6A4;struct Cyc_Toc_TocContext*_T6A5;enum Cyc_Absyn_MallocKind _T6A6;int _T6A7;long _T6A8;struct Cyc_Toc_Env*_T6A9;struct Cyc_Toc_TocContext*_T6AA;void**_T6AB;void*_T6AC;struct Cyc_Absyn_Exp*_T6AD;void*_T6AE;struct Cyc_Absyn_Exp*_T6AF;struct Cyc_Absyn_Exp*_T6B0;struct Cyc_Toc_Env*_T6B1;struct Cyc_Toc_TocContext*_T6B2;struct Cyc_Absyn_Exp*_T6B3;struct Cyc_Absyn_Exp*_T6B4;struct Cyc_Toc_Env*_T6B5;struct Cyc_Toc_TocContext*_T6B6;struct Cyc_Absyn_Exp*_T6B7;void*_T6B8;struct Cyc_Absyn_Exp*_T6B9;struct Cyc_Absyn_Exp*_T6BA;struct Cyc_Toc_Env*_T6BB;struct Cyc_Toc_TocContext*_T6BC;struct Cyc_Absyn_Exp*_T6BD;struct Cyc_Absyn_Exp*_T6BE;void*_T6BF;struct Cyc_Absyn_Exp*_T6C0;struct Cyc_Absyn_Exp*_T6C1;long _T6C2;struct Cyc_Toc_Env*_T6C3;struct Cyc_Toc_TocContext*_T6C4;void**_T6C5;void*_T6C6;struct Cyc_Absyn_Exp*_T6C7;enum Cyc_Absyn_MallocKind _T6C8;int _T6C9;struct Cyc_Toc_Env*_T6CA;struct Cyc_Toc_TocContext*_T6CB;struct Cyc_Absyn_Exp*_T6CC;struct Cyc_Absyn_Exp*_T6CD;const struct _CycFn*_T6CE;long _T6CF;struct Cyc_Absyn_Exp*_T6D0;void(*_T6D1)(void);void*(*_T6D2)(const struct _CycFn*self,void*,void*,void*,void*);struct Cyc_Toc_Env*_T6D3;struct Cyc_Toc_TocContext*_T6D4;void*_T6D5;struct Cyc_Absyn_Exp*_T6D6;void*_T6D7;struct Cyc_Absyn_Exp*_T6D8;struct Cyc_Toc_Env*_T6D9;struct Cyc_Toc_TocContext*_T6DA;void*_T6DB;struct Cyc_Absyn_Exp*_T6DC;void*_T6DD;void*_T6DE;struct Cyc_Toc_Env*_T6DF;struct Cyc_Toc_TocContext*_T6E0;struct Cyc_Absyn_Exp*_T6E1;struct Cyc_Absyn_Exp*_T6E2;long _T6E3;struct Cyc_Absyn_Exp*_T6E4;enum Cyc_Absyn_MallocKind _T6E5;int _T6E6;struct Cyc_Absyn_Exp*_T6E7;void*_T6E8;struct Cyc_Absyn_Exp*_T6E9;void*_T6EA;struct Cyc_Absyn_Exp*_T6EB;struct Cyc_Absyn_Exp*_T6EC;struct _fat_ptr _T6ED;struct Cyc_Absyn_Exp*_T6EE;struct Cyc_Toc_Env*_T6EF;struct Cyc_Toc_TocContext*_T6F0;struct _tuple1*_T6F1;void*_T6F2;struct Cyc_Absyn_Exp*_T6F3;struct Cyc_Absyn_Stmt*_T6F4;struct Cyc_Absyn_Exp*_T6F5;struct Cyc_Absyn_Exp*_T6F6;struct Cyc_Toc_Env*_T6F7;struct Cyc_Toc_TocContext*_T6F8;void*_T6F9;void*_T6FA;struct Cyc_Absyn_Exp*_T6FB;struct Cyc_Absyn_Exp*_T6FC;void*_T6FD;struct Cyc_Absyn_Exp*_T6FE;void*_T6FF;long _T700;long _T701;struct Cyc_Warn_String_Warn_Warg_struct _T702;struct _fat_ptr _T703;struct Cyc_Absyn_Exp*_T704;struct Cyc_Toc_Env*_T705;struct Cyc_Toc_TocContext*_T706;struct Cyc_Absyn_Exp*_T707;struct Cyc_Toc_Env*_T708;struct Cyc_Toc_TocContext*_T709;struct Cyc_Absyn_Exp*_T70A;struct Cyc_Absyn_Exp*_T70B;struct Cyc_Absyn_Exp*_T70C;unsigned _T70D;struct Cyc_Absyn_Exp*_T70E;struct Cyc_Absyn_Exp*_T70F;struct Cyc_Absyn_Exp*_T710;unsigned _T711;struct Cyc_Absyn_Exp*_T712;struct _tuple1*_T713;void*_T714;struct Cyc_Absyn_Exp*_T715;struct _tuple1*_T716;void*_T717;struct Cyc_Absyn_Exp*_T718;struct Cyc_Absyn_Stmt*_T719;unsigned _T71A;struct Cyc_Absyn_Stmt*_T71B;unsigned _T71C;struct Cyc_Absyn_Exp*_T71D;struct Cyc_Absyn_Exp*_T71E;void*_T71F;void*_T720;void*_T721;int*_T722;int _T723;void*_T724;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T725;void*_T726;int*_T727;int _T728;void*_T729;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T72A;void*_T72B;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T72C;union Cyc_Absyn_AggrInfo _T72D;struct _union_AggrInfo_KnownAggr _T72E;unsigned _T72F;void*_T730;void*_T731;union Cyc_Absyn_AggrInfo _T732;struct _union_AggrInfo_KnownAggr _T733;struct Cyc_Absyn_Aggrdecl**_T734;int _T735;struct Cyc_Absyn_Exp*_T736;void*_T737;struct Cyc_Absyn_Exp*_T738;struct Cyc_Toc_Env*_T739;struct Cyc_Toc_TocContext*_T73A;void*_T73B;struct _fat_ptr*_T73C;void*_T73D;struct Cyc_Absyn_Exp*_T73E;void*_T73F;struct Cyc_Absyn_Exp*_T740;struct Cyc_Absyn_Exp*_T741;struct Cyc_Warn_String_Warn_Warg_struct _T742;struct _fat_ptr _T743;struct Cyc_Warn_String_Warn_Warg_struct _T744;struct _fat_ptr _T745;struct Cyc_Warn_String_Warn_Warg_struct _T746;struct _fat_ptr _T747;struct Cyc_Warn_String_Warn_Warg_struct _T748;struct _fat_ptr _T749;struct Cyc_Toc_Env*_T74A;struct Cyc_Toc_TocContext*_T74B;struct Cyc_List_List*_T74C;struct Cyc_Toc_Env*_T74D;struct Cyc_Toc_TocContext*_T74E;struct Cyc_List_List*_T74F;long _T750;struct Cyc_Warn_String_Warn_Warg_struct _T751;struct Cyc_Warn_Exp_Warn_Warg_struct _T752;struct Cyc_Absyn_Exp*_T753;unsigned _T754;struct _fat_ptr _T755;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL1F3;{struct Cyc_Warn_String_Warn_Warg_struct _T756;_T756.tag= 0;
({__typeof__(_tag_fat("exp_to_c: no type for ",sizeof(char),23U))_T757=_tag_fat("exp_to_c: no type for ",sizeof(char),23U);_T756.f1= _T757;});_T2= _T756;}{struct Cyc_Warn_String_Warn_Warg_struct _T756=_T2;{struct Cyc_Warn_Exp_Warn_Warg_struct _T757;_T757.tag= 4;_T757.f1= e;_T3= _T757;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T757=_T3;void*_T758[2];_T758[0]= & _T756;_T758[1]= & _T757;_T4= e;_T5= _T4->loc;_T6= _tag_fat(_T758,sizeof(void*),2);Cyc_Warn_impos_loc2(_T5,_T6);}}goto _TL1F4;_TL1F3: _TL1F4: _T7= e;{
void*old_typ=_T7->topt;_T8= nv;_T9= _T8->ctxt;_TA= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T9,_TA);_TB= e;
_TB->topt= new_typ;{
# 2109
long did_inserted_checks=0;_TC= e;{
void*_T756=_TC->annot;_TD= (struct Cyc_Absyn_EmptyAnnot_Absyn_AbsynAnnot_struct*)_T756;_TE= _TD->tag;_TF= Cyc_Absyn_EmptyAnnot;if(_TE!=_TF)goto _TL1F5;goto _LL4;_TL1F5: _T10= (struct Cyc_InsertChecks_NoCheck_Absyn_AbsynAnnot_struct*)_T756;_T11= _T10->tag;_T12= Cyc_InsertChecks_NoCheck;if(_T11!=_T12)goto _TL1F7;_LL4:
# 2113
 did_inserted_checks= 1;goto _LL0;_TL1F7: goto _LL0;_LL0:;}_T13= e;{
# 2118
void*_T756=_T13->r;struct Cyc_Absyn_Stmt*_T757;struct _fat_ptr*_T758;struct Cyc_Absyn_Exp*_T759;void**_T75A;struct Cyc_Absyn_Exp*_T75B;enum Cyc_Absyn_MallocKind _T75C;struct Cyc_Absyn_Datatypefield*_T75D;struct Cyc_Absyn_Datatypedecl*_T75E;struct Cyc_Absyn_Aggrdecl*_T75F;struct Cyc_List_List*_T760;enum Cyc_Absyn_Coercion _T761;struct Cyc_Absyn_VarargInfo*_T762;struct Cyc_List_List*_T763;struct Cyc_Absyn_Exp*_T764;void*_T765;enum Cyc_Absyn_Incrementor _T766;enum Cyc_Absyn_Primop _T767;long _T768;long _T769;void*_T76A;_T14= (int*)_T756;_T15= *_T14;switch(_T15){case 2: _T16= e;
# 2120
({__typeof__(Cyc_Toc_zero_exp())_T76B=Cyc_Toc_zero_exp();_T16->r= _T76B;});goto _LL7;case 0: _T17= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T756;_T18= _T17->f1;_T19= _T18.Null_c;_T1A= _T19.tag;if(_T1A!=1)goto _TL1FA;_T1B= 
# 2126
Cyc_Absyn_signed_int_exp(0,0U);_T1C= nv;_T1D= _T1C->ctxt;_T1E= Cyc_Toc_void_star_type(_T1D);{struct Cyc_Absyn_Exp*zero=Cyc_Absyn_set_type(_T1B,_T1E);_T1F= 
# 2128
Cyc_Absyn_bounds_one();_T20= Cyc_Tcutil_get_pointer_bounds(old_typ);_T21= _check_null(_T20);_T22= Cyc_Tcutil_get_bounds_exp_constrain(_T1F,_T21,1);if(_T22!=0)goto _TL1FC;_T23= 
Cyc_Toc_is_toplevel(nv);if(!_T23)goto _TL1FE;_T24= e;_T25= nv;_T26= _T25->ctxt;_T27= old_typ;_T28= zero;_T29= zero;_T2A= 
Cyc_Toc_make_toplevel_dyn_arr(_T26,_T27,_T28,_T29);_T24->r= _T2A->r;goto _TL1FF;
# 2132
_TL1FE: _T2B= e;{struct Cyc_Absyn_Exp*_T76B[3];_T76B[0]= zero;_T76B[1]= zero;_T76B[2]= zero;_T2D= Cyc_Toc__tag_fat_e;_T2E= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),3);_T2C= Cyc_Toc_fncall_exp_r(_T2D,_T2E);}_T2B->r= _T2C;_TL1FF: goto _TL1FD;
# 2134
_TL1FC: _T2F= e;({__typeof__(Cyc_Toc_zero_exp())_T76B=Cyc_Toc_zero_exp();_T2F->r= _T76B;});_TL1FD: goto _LL7;}_TL1FA: goto _LL7;case 1:  {
# 2140
struct _tuple40*f=Cyc_Toc_named_function(e);
if(f==0)goto _TL200;_T30= e;_T31= nv;_T32= _T31->ctxt;_T33= f;_T34= 
Cyc_Toc_fn_type_of(old_typ);_T35= Cyc_Toc_fn_value(_T32,_T33,_T34);_T30->r= _T35->r;_T36= e;_T37= nv;_T38= _T37->ctxt;
({__typeof__(Cyc_Toc_fn_value_type(_T38))_T76B=Cyc_Toc_fn_value_type(_T38);_T36->topt= _T76B;});goto _TL201;_TL200: _TL201: goto _LL7;}case 41:{struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Assert_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T769= _T76B->f2;_T768= _T76B->f3;}{struct Cyc_Absyn_Exp*e1=_T76A;long static_only=_T769;long do_check=_T768;_T39= static_only;
# 2147
if(_T39)goto _TL204;else{goto _TL205;}_TL205: _T3A= do_check;if(_T3A)goto _TL202;else{goto _TL204;}
_TL204: _T3B= e;_T3C= Cyc_Absyn_int_exp(0U,1,0U);_T3B->r= _T3C->r;goto _TL203;
# 2151
_TL202: Cyc_Toc_exp_to_c(nv,e1);_T3D= e;_T3E= e1;_T3F= 
Cyc_Absyn_int_exp(0U,1,0U);_T40= nv;_T41= _T40->ctxt;_T42= old_typ;_T43= 
# 2154
Cyc_Toc_typ_to_c(_T41,_T42);_T44= Cyc_Toc__throw_assert_e;_T45= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T46= 
Cyc_Toc_fncall_exp_dl(_T44,_T45);_T47= nv;_T48= _T47->ctxt;_T49= Cyc_Toc_void_star_type(_T48);_T4A= Cyc_Absyn_set_type(_T46,_T49);_T4B= 
# 2153
Cyc_Toc_array_to_ptr_cast(_T43,_T4A,0U);_T4C= 
# 2152
Cyc_Absyn_conditional_exp(_T3E,_T3F,_T4B,0U);_T3D->r= _T4C->r;_TL203: goto _LL7;}case 42: _T4D= e;_T4E= 
# 2161
Cyc_Absyn_int_exp(0U,0,0U);_T4D->r= _T4E->r;goto _LL7;case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;}{struct Cyc_Absyn_Exp*e1=_T76A;
# 2164
Cyc_Toc_exp_to_c(nv,e1);goto _LL7;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T756;_T767= _T76B->f1;_T76A= _T76B->f2;}{enum Cyc_Absyn_Primop p=_T767;struct Cyc_List_List*es=_T76A;_T4F= & Cyc_Toc_get_cyc_type__fn;_T50= es;{
# 2168
struct Cyc_List_List*old_types=Cyc_List_map(_T4F,_T50);_T51= & Cyc_Toc_exp_to_c__fn;_T52= nv;_T53= (void*)_T52;_T54= es;
# 2170
Cyc_List_iter_c(_T51,_T53,_T54);_T55= p;_T56= (int)_T55;switch(_T56){case Cyc_Absyn_Tagof: _T57= 
# 2175
_check_null(es);_T58= _T57->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T58;_T59= e;_T5A= Cyc_Absyn_uint_type;_T5B= 
Cyc_Absyn_const_tqual(0U);_T5C= Cyc_Absyn_cstar_type(_T5A,_T5B);_T5D= arg;_T5E= Cyc_Toc_cast_it(_T5C,_T5D);_T5F= Cyc_Absyn_deref_exp(_T5E,0U);_T59->r= _T5F->r;goto _LL62;}case Cyc_Absyn_Numelts: _T60= 
# 2179
_check_null(es);_T61= _T60->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T61;_T62= 
_check_null(old_types);_T63= _T62->hd;{void*_T76B=Cyc_Absyn_compress(_T63);void*_T76C;void*_T76D;void*_T76E;void*_T76F;_T64= (int*)_T76B;_T65= *_T64;if(_T65!=4)goto _TL207;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T770=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T76B;_T66= _T770->f1;_T76F= _T66.elt_type;_T67= _T770->f1;_T68= _T67.ptr_atts;_T76E= _T68.nullable;_T69= _T770->f1;_T6A= _T69.ptr_atts;_T76D= _T6A.bounds;_T6B= _T770->f1;_T6C= _T6B.ptr_atts;_T76C= _T6C.zero_term;}{void*elt_type=_T76F;void*nbl=_T76E;void*bound=_T76D;void*zt=_T76C;_T6D= 
# 2182
Cyc_Absyn_bounds_one();_T6E= bound;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_T6D,_T6E,1);
if(eopt!=0)goto _TL209;_T6F= e;{struct Cyc_Absyn_Exp*_T770[2];_T71= es;_T72= _T71->hd;
# 2186
_T770[0]= (struct Cyc_Absyn_Exp*)_T72;_T73= nv;_T74= _T73->ctxt;_T75= elt_type;_T76= Cyc_Toc_typ_to_c(_T74,_T75);_T77= Cyc_Absyn_sizeoftype_exp(_T76,0U);_T78= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T77,_T78))_T771=Cyc_Absyn_set_type(_T77,_T78);_T770[1]= _T771;});_T79= Cyc_Toc__get_fat_size_e;_T7A= _tag_fat(_T770,sizeof(struct Cyc_Absyn_Exp*),2);_T70= Cyc_Toc_fncall_exp_r(_T79,_T7A);}
# 2185
_T6F->r= _T70;goto _TL20A;
# 2187
_TL209: _T7B= Cyc_Tcutil_force_type2bool(0,zt);if(!_T7B)goto _TL20B;_T7C= es;_T7D= _T7C->hd;_T7E= (struct Cyc_Absyn_Exp*)_T7D;_T7F= 
# 2189
Cyc_Toc_isCharStar(_T7E);if(!_T7F)goto _TL20D;_T80= e;{struct Cyc_Absyn_Exp*_T770[2];_T82= es;_T83= _T82->hd;
_T770[0]= (struct Cyc_Absyn_Exp*)_T83;_T770[1]= eopt;_T84= Cyc_Toc__get_zero_arr_size_char_e;_T85= _tag_fat(_T770,sizeof(struct Cyc_Absyn_Exp*),2);_T81= Cyc_Toc_fncall_exp_r(_T84,_T85);}_T80->r= _T81;goto _TL20E;
# 2192
_TL20D: _T86= e;{struct Cyc_Absyn_Exp*_T770[3];_T88= nv;_T89= _T88->ctxt;_T8A= old_types;_T8B= _T8A->hd;_T8C= 
Cyc_Tcutil_pointer_elt_type(_T8B);_T8D= Cyc_Toc_typ_to_c(_T89,_T8C);_T8E= Cyc_Absyn_sizeoftype_exp(_T8D,0U);_T8F= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T8E,_T8F))_T771=Cyc_Absyn_set_type(_T8E,_T8F);_T770[0]= _T771;});_T90= es;_T91= _T90->hd;
_T770[1]= (struct Cyc_Absyn_Exp*)_T91;_T770[2]= eopt;_T92= Cyc_Toc__get_zero_arr_size_other_e;_T93= _tag_fat(_T770,sizeof(struct Cyc_Absyn_Exp*),3);_T87= Cyc_Toc_fncall_exp_r(_T92,_T93);}
# 2192
_T86->r= _T87;_TL20E: goto _TL20C;
# 2195
_TL20B: _T94= Cyc_Tcutil_force_type2bool(0,nbl);if(!_T94)goto _TL20F;_T95= 
Cyc_Evexp_c_can_eval(eopt);if(_T95)goto _TL211;else{goto _TL213;}
_TL213:{struct Cyc_Warn_String_Warn_Warg_struct _T770;_T770.tag= 0;({__typeof__(_tag_fat("can't calculate numelts",sizeof(char),24U))_T771=_tag_fat("can't calculate numelts",sizeof(char),24U);_T770.f1= _T771;});_T96= _T770;}{struct Cyc_Warn_String_Warn_Warg_struct _T770=_T96;void*_T771[1];_T771[0]= & _T770;_T97= e;_T98= _T97->loc;_T99= _tag_fat(_T771,sizeof(void*),1);Cyc_Warn_err2(_T98,_T99);}goto _TL212;_TL211: _TL212: _T9A= e;_T9B= arg;_T9C= eopt;_T9D= 
# 2199
Cyc_Absyn_uint_exp(0U,0U);_T9E= Cyc_Absyn_uint_type;_T9F= Cyc_Absyn_set_type(_T9D,_T9E);({__typeof__(Cyc_Toc_conditional_exp_r(_T9B,_T9C,_T9F))_T770=Cyc_Toc_conditional_exp_r(_T9B,_T9C,_T9F);_T9A->r= _T770;});goto _TL210;
# 2201
_TL20F: _TA0= e;_TA1= eopt;_TA0->r= _TA1->r;_TL210: _TL20C: _TL20A: goto _LL81;}}_TL207:{struct Cyc_Warn_String_Warn_Warg_struct _T770;_T770.tag= 0;
# 2204
({__typeof__(_tag_fat("numelts primop applied to non-pointer ",sizeof(char),39U))_T771=_tag_fat("numelts primop applied to non-pointer ",sizeof(char),39U);_T770.f1= _T771;});_TA2= _T770;}{struct Cyc_Warn_String_Warn_Warg_struct _T770=_TA2;{struct Cyc_Warn_Typ_Warn_Warg_struct _T771;_T771.tag= 2;_TA4= arg;_TA5= _TA4->topt;({__typeof__(_check_null(_TA5))_T772=_check_null(_TA5);_T771.f1= _T772;});_TA3= _T771;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T771=_TA3;void*_T772[2];_T772[0]= & _T770;_T772[1]= & _T771;_TA6= _tag_fat(_T772,sizeof(void*),2);Cyc_Toc_toc_impos(_TA6);}}_LL81:;}goto _LL62;}case Cyc_Absyn_Plus: _TA7= 
# 2210
_check_null(old_types);_TA8= _TA7->hd;{void*_T76B=Cyc_Absyn_compress(_TA8);void*_T76C;void*_T76D;void*_T76E;_TA9= (int*)_T76B;_TAA= *_TA9;if(_TAA!=4)goto _TL214;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T76F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T76B;_TAB= _T76F->f1;_T76E= _TAB.elt_type;_TAC= _T76F->f1;_TAD= _TAC.ptr_atts;_T76D= _TAD.bounds;_TAE= _T76F->f1;_TAF= _TAE.ptr_atts;_T76C= _TAF.zero_term;}{void*elt_type=_T76E;void*b=_T76D;void*zt=_T76C;_TB0= 
# 2213
Cyc_Toc_is_toplevel(nv);if(!_TB0)goto _TL216;_TB1= 
_tag_fat("can't do pointer arithmetic at top-level",sizeof(char),41U);Cyc_Toc_unimp(_TB1);goto _TL217;_TL216: _TL217: _TB2= 
Cyc_Absyn_bounds_one();_TB3= b;{struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_bounds_exp_constrain(_TB2,_TB3,1);_TB4= 
_check_null(es);_TB5= _TB4->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TB5;_TB6= es;_TB7= _TB6->tl;_TB8= 
_check_null(_TB7);_TB9= _TB8->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_TB9;
if(eopt!=0)goto _TL218;_TBA= e;{struct Cyc_Absyn_Exp*_T76F[3];
# 2220
_T76F[0]= e1;_TBC= nv;_TBD= _TBC->ctxt;_TBE= elt_type;_TBF= Cyc_Toc_typ_to_c(_TBD,_TBE);_TC0= Cyc_Absyn_sizeoftype_exp(_TBF,0U);_TC1= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_TC0,_TC1))_T770=Cyc_Absyn_set_type(_TC0,_TC1);_T76F[1]= _T770;});_T76F[2]= e2;_TC2= Cyc_Toc__fat_ptr_plus_e;_TC3= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),3);_TBB= Cyc_Toc_fncall_exp_r(_TC2,_TC3);}
# 2219
_TBA->r= _TBB;goto _TL219;
# 2221
_TL218: _TC4= Cyc_Tcutil_force_type2bool(0,zt);if(!_TC4)goto _TL21A;_TC5= 
Cyc_Toc_isCharStar(e1);if(!_TC5)goto _TL21C;_TC6= e;{struct Cyc_Absyn_Exp*_T76F[3];
_T76F[0]= e1;_T76F[1]= eopt;_T76F[2]= e2;_TC8= Cyc_Toc__zero_arr_plus_char_e;_TC9= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),3);_TC7= Cyc_Toc_fncall_exp_r(_TC8,_TC9);}_TC6->r= _TC7;goto _TL21D;
# 2225
_TL21C: _TCA= e;{struct Cyc_Absyn_Exp*_T76F[3];_TCC= nv;_TCD= _TCC->ctxt;_TCE= old_types;_TCF= _TCE->hd;_TD0= 
Cyc_Tcutil_pointer_elt_type(_TCF);_TD1= Cyc_Toc_typ_to_c(_TCD,_TD0);_TD2= Cyc_Absyn_sizeoftype_exp(_TD1,0U);_TD3= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_TD2,_TD3))_T770=Cyc_Absyn_set_type(_TD2,_TD3);_T76F[0]= _T770;});
_T76F[1]= eopt;_T76F[2]= e2;_TD4= Cyc_Toc__zero_arr_plus_other_e;_TD5= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),3);_TCB= Cyc_Toc_fncall_exp_r(_TD4,_TD5);}
# 2225
_TCA->r= _TCB;_TL21D: goto _TL21B;_TL21A: _TL21B: _TL219: goto _LL86;}}}}_TL214: goto _LL86;_LL86:;}goto _LL62;case Cyc_Absyn_Minus:  {
# 2238
void*elt_type=Cyc_Absyn_void_type;_TD6= 
_check_null(old_types);_TD7= _TD6->hd;_TD8= & elt_type;_TD9= Cyc_Tcutil_is_fat_pointer_type_elt(_TD7,_TD8);if(!_TD9)goto _TL21E;_TDA= 
_check_null(es);_TDB= _TDA->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_TDB;_TDC= es;_TDD= _TDC->tl;_TDE= 
_check_null(_TDD);_TDF= _TDE->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_TDF;_TE0= old_types;_TE1= _TE0->tl;_TE2= 
_check_null(_TE1);_TE3= _TE2->hd;_TE4= Cyc_Tcutil_is_fat_pointer_type(_TE3);if(!_TE4)goto _TL220;_TE5= e1;_TE6= 
Cyc_Toc_deep_copy(e1);_TE7= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_TE6,_TE7))_T76B=Cyc_Toc_aggrmember_exp_r(_TE6,_TE7);_TE5->r= _T76B;});_TE8= e2;_TE9= 
Cyc_Toc_deep_copy(e2);_TEA= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_TE9,_TEA))_T76B=Cyc_Toc_aggrmember_exp_r(_TE9,_TEA);_TE8->r= _T76B;});_TEB= e1;_TEC= e2;
({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq))_T76B=Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_TEC->topt= _T76B;});_TEB->topt= _TEC->topt;_TED= e;_TEE= 
Cyc_Toc_deep_copy(e);_TEF= nv;_TF0= _TEF->ctxt;_TF1= elt_type;_TF2= Cyc_Toc_typ_to_c(_TF0,_TF1);_TF3= Cyc_Absyn_sizeoftype_exp(_TF2,0U);_TF4= Cyc_Absyn_uint_type;_TF5= Cyc_Absyn_set_type(_TF3,_TF4);_TF6= Cyc_Absyn_divide_exp(_TEE,_TF5,0U);_TED->r= _TF6->r;goto _TL221;
# 2248
_TL220: _TF7= e;{struct Cyc_Absyn_Exp*_T76B[3];_T76B[0]= e1;_TF9= nv;_TFA= _TF9->ctxt;_TFB= elt_type;_TFC= Cyc_Toc_typ_to_c(_TFA,_TFB);_TFD= Cyc_Absyn_sizeoftype_exp(_TFC,0U);_TFE= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_TFD,_TFE))_T76C=Cyc_Absyn_set_type(_TFD,_TFE);_T76B[1]= _T76C;});_TFF= 
Cyc_Absyn_prim1_exp(2U,e2,0U);_T100= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_TFF,_T100))_T76C=Cyc_Absyn_set_type(_TFF,_T100);_T76B[2]= _T76C;});_T101= Cyc_Toc__fat_ptr_plus_e;_T102= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),3);_TF8= Cyc_Toc_fncall_exp_r(_T101,_T102);}
# 2248
_TF7->r= _TF8;_TL221:;}}goto _TL21F;_TL21E: _TL21F: goto _LL62;}case Cyc_Absyn_Eq: goto _LL6E;case Cyc_Absyn_Neq: _LL6E: goto _LL70;case Cyc_Absyn_Gt: _LL70: goto _LL72;case Cyc_Absyn_Gte: _LL72: goto _LL74;case Cyc_Absyn_Lt: _LL74: goto _LL76;case Cyc_Absyn_Lte: _LL76: goto _LL78;case Cyc_Absyn_UGt: _LL78: goto _LL7A;case Cyc_Absyn_UGte: _LL7A: goto _LL7C;case Cyc_Absyn_ULt: _LL7C: goto _LL7E;case Cyc_Absyn_ULte: _LL7E: _T103= 
# 2263
_check_null(es);_T104= _T103->hd;{struct Cyc_Absyn_Exp*e1=(struct Cyc_Absyn_Exp*)_T104;_T105= es;_T106= _T105->tl;_T107= 
_check_null(_T106);_T108= _T107->hd;{struct Cyc_Absyn_Exp*e2=(struct Cyc_Absyn_Exp*)_T108;_T109= 
_check_null(old_types);{void*t1=_T109->hd;_T10A= old_types;_T10B= _T10A->tl;_T10C= 
_check_null(_T10B);{void*t2=_T10C->hd;
void*elt_type=Cyc_Absyn_void_type;_T10D= t1;_T10E= & elt_type;_T10F= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T10D,_T10E);if(!_T10F)goto _TL222;_T110= nv;_T111= _T110->ctxt;_T112= elt_type;_T113= 
Cyc_Toc_typ_to_c(_T111,_T112);_T114= Cyc_Toc_mt_tq;{void*t=Cyc_Absyn_cstar_type(_T113,_T114);_T115= e1;_T116= t;_T117= 
Cyc_Toc_deep_copy(e1);_T118= Cyc_Toc_get_curr(_T117);({__typeof__(Cyc_Toc_cast_it_r(_T116,_T118))_T76B=Cyc_Toc_cast_it_r(_T116,_T118);_T115->r= _T76B;});_T119= e1;
_T119->topt= t;}goto _TL223;_TL222: _TL223: _T11A= 
# 2273
Cyc_Tcutil_is_fat_pointer_type(t2);if(!_T11A)goto _TL224;_T11B= nv;_T11C= _T11B->ctxt;_T11D= elt_type;_T11E= 
Cyc_Toc_typ_to_c(_T11C,_T11D);_T11F= Cyc_Toc_mt_tq;{void*t=Cyc_Absyn_cstar_type(_T11E,_T11F);_T120= e2;_T121= t;_T122= 
Cyc_Toc_deep_copy(e2);_T123= Cyc_Toc_get_curr(_T122);({__typeof__(Cyc_Toc_cast_it_r(_T121,_T123))_T76B=Cyc_Toc_cast_it_r(_T121,_T123);_T120->r= _T76B;});_T124= e2;
_T124->topt= t;}goto _TL225;_TL224: _TL225: goto _LL62;}}}}default: goto _LL62;}_LL62: goto _LL7;}}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T766= _T76B->f2;}{struct Cyc_Absyn_Exp*e2=_T76A;enum Cyc_Absyn_Incrementor incr=_T766;_T125= e2;_T126= _T125->topt;{
# 2284
void*e2_cyc_typ=_check_null(_T126);
# 2293
void*ignore_typ=Cyc_Absyn_void_type;
long ignore_bool=0;
int ignore_int=0;
struct _fat_ptr incr_str=_tag_fat("increment",sizeof(char),10U);_T127= incr;_T128= (int)_T127;
if(_T128==2)goto _TL228;else{goto _TL229;}_TL229: _T129= incr;_T12A= (int)_T129;if(_T12A==3)goto _TL228;else{goto _TL226;}
_TL228: incr_str= _tag_fat("decrement",sizeof(char),10U);goto _TL227;_TL226: _TL227: _T12B= e2;_T12C= & ignore_typ;_T12D= & ignore_bool;_T12E= & ignore_typ;_T12F= 
Cyc_Tcutil_is_zero_ptr_deref(_T12B,_T12C,_T12D,_T12E);if(!_T12F)goto _TL22A;{struct Cyc_Warn_String_Warn_Warg_struct _T76B;_T76B.tag= 0;
({__typeof__(_tag_fat("in-place ",sizeof(char),10U))_T76C=_tag_fat("in-place ",sizeof(char),10U);_T76B.f1= _T76C;});_T130= _T76B;}{struct Cyc_Warn_String_Warn_Warg_struct _T76B=_T130;{struct Cyc_Warn_String_Warn_Warg_struct _T76C;_T76C.tag= 0;_T76C.f1= incr_str;_T131= _T76C;}{struct Cyc_Warn_String_Warn_Warg_struct _T76C=_T131;{struct Cyc_Warn_String_Warn_Warg_struct _T76D;_T76D.tag= 0;({__typeof__(_tag_fat(" is not supported when ",sizeof(char),24U))_T76E=_tag_fat(" is not supported when ",sizeof(char),24U);_T76D.f1= _T76E;});_T132= _T76D;}{struct Cyc_Warn_String_Warn_Warg_struct _T76D=_T132;{struct Cyc_Warn_String_Warn_Warg_struct _T76E;_T76E.tag= 0;
({__typeof__(_tag_fat("dereferencing a zero-terminated pointer",sizeof(char),40U))_T76F=_tag_fat("dereferencing a zero-terminated pointer",sizeof(char),40U);_T76E.f1= _T76F;});_T133= _T76E;}{struct Cyc_Warn_String_Warn_Warg_struct _T76E=_T133;void*_T76F[4];_T76F[0]= & _T76B;_T76F[1]= & _T76C;_T76F[2]= & _T76D;_T76F[3]= & _T76E;_T134= e;_T135= _T134->loc;_T136= _tag_fat(_T76F,sizeof(void*),4);Cyc_Warn_impos_loc2(_T135,_T136);}}}}goto _TL22B;_TL22A: _TL22B: _T137= nv;_T138= _T137->ctxt;_T139= e2;_T13A= & ignore_int;_T13B= & ignore_typ;_T13C= 
Cyc_Toc_is_tagged_union_project(_T138,_T139,_T13A,_T13B,1);if(!_T13C)goto _TL22C;{
struct Cyc_Absyn_Exp*one=Cyc_Absyn_signed_int_exp(1,0U);
enum Cyc_Absyn_Primop op;_T13D= one;
_T13D->topt= Cyc_Absyn_sint_type;_T13E= incr;_T13F= (int)_T13E;switch(_T13F){case Cyc_Absyn_PreInc:
# 2308
 op= 0U;goto _LL8B;case Cyc_Absyn_PreDec:
# 2311
 op= 2U;goto _LL8B;default:{struct Cyc_Warn_String_Warn_Warg_struct _T76B;_T76B.tag= 0;
# 2314
({__typeof__(_tag_fat("in-place post",sizeof(char),14U))_T76C=_tag_fat("in-place post",sizeof(char),14U);_T76B.f1= _T76C;});_T140= _T76B;}{struct Cyc_Warn_String_Warn_Warg_struct _T76B=_T140;{struct Cyc_Warn_String_Warn_Warg_struct _T76C;_T76C.tag= 0;_T76C.f1= incr_str;_T141= _T76C;}{struct Cyc_Warn_String_Warn_Warg_struct _T76C=_T141;{struct Cyc_Warn_String_Warn_Warg_struct _T76D;_T76D.tag= 0;
({__typeof__(_tag_fat(" is not supported on @tagged union members",sizeof(char),43U))_T76E=_tag_fat(" is not supported on @tagged union members",sizeof(char),43U);_T76D.f1= _T76E;});_T142= _T76D;}{struct Cyc_Warn_String_Warn_Warg_struct _T76D=_T142;void*_T76E[3];_T76E[0]= & _T76B;_T76E[1]= & _T76C;_T76E[2]= & _T76D;_T143= e;_T144= _T143->loc;_T145= _tag_fat(_T76E,sizeof(void*),3);Cyc_Warn_impos_loc2(_T144,_T145);}}}}_LL8B: _T146= e;{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T76B=_cycalloc(sizeof(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct));_T76B->tag= 4;
# 2317
_T76B->f1= e2;{struct Cyc_Absyn_PrimopOpt*_T76C=_cycalloc(sizeof(struct Cyc_Absyn_PrimopOpt));_T76C->v= op;_T148= (struct Cyc_Absyn_PrimopOpt*)_T76C;}_T76B->f2= _T148;_T76B->f3= one;_T147= (struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T76B;}_T146->r= (void*)_T147;
Cyc_Toc_exp_to_c(nv,e);
return;}_TL22C:
# 2321
 Cyc_Toc_set_lhs(nv,1);
Cyc_Toc_exp_to_c(nv,e2);
Cyc_Toc_set_lhs(nv,0);{
# 2326
void*elt_typ=Cyc_Absyn_void_type;_T149= old_typ;_T14A= & elt_typ;_T14B= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T149,_T14A);if(!_T14B)goto _TL22F;{
int change=1;_T14D= incr;_T14E= (int)_T14D;
if(_T14E==1)goto _TL233;else{goto _TL234;}_TL234: _T14F= incr;_T150= (int)_T14F;if(_T150==3)goto _TL233;else{goto _TL231;}_TL233: _T14C= Cyc_Toc__fat_ptr_inplace_plus_post_e;goto _TL232;_TL231: _T14C= Cyc_Toc__fat_ptr_inplace_plus_e;_TL232: {struct Cyc_Absyn_Exp*fn_e=_T14C;_T151= incr;_T152= (int)_T151;
# 2331
if(_T152==2)goto _TL237;else{goto _TL238;}_TL238: _T153= incr;_T154= (int)_T153;if(_T154==3)goto _TL237;else{goto _TL235;}
_TL237: change= - 1;goto _TL236;_TL235: _TL236: _T155= e;{struct Cyc_Absyn_Exp*_T76B[3];
({__typeof__(Cyc_Toc_push_address_exp(e2))_T76C=Cyc_Toc_push_address_exp(e2);_T76B[0]= _T76C;});_T157= nv;_T158= _T157->ctxt;_T159= elt_typ;_T15A= Cyc_Toc_typ_to_c(_T158,_T159);_T15B= Cyc_Absyn_sizeoftype_exp(_T15A,0U);_T15C= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T15B,_T15C))_T76C=Cyc_Absyn_set_type(_T15B,_T15C);_T76B[1]= _T76C;});_T15D= 
Cyc_Absyn_signed_int_exp(change,0U);_T15E= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T15D,_T15E))_T76C=Cyc_Absyn_set_type(_T15D,_T15E);_T76B[2]= _T76C;});_T15F= fn_e;_T160= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),3);_T156= Cyc_Toc_fncall_exp_r(_T15F,_T160);}
# 2333
_T155->r= _T156;}}goto _TL230;
# 2335
_TL22F: _T161= old_typ;_T162= & elt_typ;_T163= Cyc_Tcutil_is_zero_pointer_type_elt(_T161,_T162);if(!_T163)goto _TL239;
# 2341
did_inserted_checks= 1;_T164= incr;_T165= (int)_T164;
if(_T165==1)goto _TL23B;_T166= nv;_T167= _T166->ctxt;{
struct _tuple1*x=Cyc_Toc_temp_var(_T167);_T168= nv;_T169= _T168->ctxt;_T16A= old_typ;{
void*et=Cyc_Toc_typ_to_c(_T169,_T16A);
void*t=Cyc_Absyn_cstar_type(et,Cyc_Toc_mt_tq);_T16B= 
Cyc_Absyn_var_exp(x,0U);_T16C= t;{struct Cyc_Absyn_Exp*xe=Cyc_Absyn_set_type(_T16B,_T16C);_T16D= 
Cyc_Absyn_deref_exp(xe,0U);_T16E= et;{struct Cyc_Absyn_Exp*deref_x=Cyc_Absyn_set_type(_T16D,_T16E);
struct Cyc_Absyn_Exp*xexp=Cyc_Toc_push_address_exp(e2);_T16F= 
Cyc_Absyn_deref_exp(deref_x,0U);_T170= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*test_left=Cyc_Absyn_set_type(_T16F,_T170);_T171= test_left;_T172= 
Cyc_Absyn_int_exp(2U,0,0U);_T173= Cyc_Absyn_sint_type;_T174= Cyc_Absyn_set_type(_T172,_T173);{struct Cyc_Absyn_Exp*testexp=Cyc_Absyn_neq_exp(_T171,_T174,0U);_T175= 
Cyc_Toc_do_null_check(e);if(!_T175)goto _TL23D;_T176= 
# 2353
Cyc_Toc_deep_copy(deref_x);_T177= Cyc_Absyn_int_exp(2U,0,0U);_T178= Cyc_Absyn_sint_type;_T179= Cyc_Absyn_set_type(_T177,_T178);_T17A= Cyc_Absyn_neq_exp(_T176,_T179,0U);_T17B= testexp;
# 2352
testexp= 
Cyc_Absyn_and_exp(_T17A,_T17B,0U);goto _TL23E;_TL23D: _TL23E: _T17C= testexp;_T17D= 
# 2356
Cyc_Toc_deep_copy(deref_x);_T17E= Cyc_Absyn_increment_exp(_T17D,0U,0U);_T17F= Cyc_Absyn_exp_stmt(_T17E,0U);_T180= Cyc_Toc__throw_arraybounds_e;_T181= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_T182= 
Cyc_Toc_fncall_exp_dl(_T180,_T181);_T183= nv;_T184= _T183->ctxt;_T185= Cyc_Toc_void_star_type(_T184);_T186= Cyc_Absyn_set_type(_T182,_T185);_T187= Cyc_Absyn_exp_stmt(_T186,0U);{
# 2355
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_ifthenelse_stmt(_T17C,_T17F,_T187,0U);_T188= s;_T189= 
# 2358
Cyc_Toc_deep_copy(deref_x);_T18A= Cyc_Absyn_exp_stmt(_T189,0U);s= Cyc_Absyn_seq_stmt(_T188,_T18A,0U);_T18B= e;_T18C= 
Cyc_Absyn_declare_stmt(x,t,xexp,s,0U);_T18D= Cyc_Absyn_stmt_exp(_T18C,0U);_T18B->r= _T18D->r;}}}}}}}goto _TL23C;
# 2362
_TL23B: _T18E= Cyc_Toc_isCharStar(e2);if(!_T18E)goto _TL23F;_T18F= e;{struct Cyc_Absyn_Exp*_T76B[2];
({__typeof__(Cyc_Toc_push_address_exp(e2))_T76C=Cyc_Toc_push_address_exp(e2);_T76B[0]= _T76C;});_T191= 
Cyc_Absyn_signed_int_exp(1,0U);_T192= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T191,_T192))_T76C=Cyc_Absyn_set_type(_T191,_T192);_T76B[1]= _T76C;});_T193= Cyc_Toc__zero_arr_inplace_plus_post_char_e;_T194= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),2);_T190= Cyc_Toc_fncall_exp_r(_T193,_T194);}
# 2363
_T18F->r= _T190;goto _TL240;
# 2366
_TL23F: _T195= e;_T196= nv;_T197= _T196->ctxt;_T198= e2_cyc_typ;_T199= 
Cyc_Toc_typ_to_c(_T197,_T198);{struct Cyc_Absyn_Exp*_T76B[3];_T19B= nv;_T19C= _T19B->ctxt;_T19D= e2_cyc_typ;_T19E= 
# 2369
Cyc_Toc_typ_to_c(_T19C,_T19D);_T19F= Cyc_Tcutil_pointer_elt_type(_T19E);_T1A0= Cyc_Absyn_sizeoftype_exp(_T19F,0U);_T1A1= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T1A0,_T1A1))_T76C=Cyc_Absyn_set_type(_T1A0,_T1A1);_T76B[0]= _T76C;});
({__typeof__(Cyc_Toc_push_address_exp(e2))_T76C=Cyc_Toc_push_address_exp(e2);_T76B[1]= _T76C;});_T1A2= Cyc_Absyn_signed_int_exp(1,0U);_T1A3= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T1A2,_T1A3))_T76C=Cyc_Absyn_set_type(_T1A2,_T1A3);_T76B[2]= _T76C;});_T1A4= Cyc_Toc__zero_arr_inplace_plus_post_other_e;_T1A5= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),3);_T19A= Cyc_Toc_fncall_exp_dl(_T1A4,_T1A5);}
# 2366
({__typeof__(Cyc_Toc_cast_it_r(_T199,_T19A))_T76B=Cyc_Toc_cast_it_r(_T199,_T19A);_T195->r= _T76B;});_TL240: _TL23C: goto _TL23A;
# 2372
_TL239: if(elt_typ!=Cyc_Absyn_void_type)goto _TL241;_T1A6= Cyc_Absyn_is_lvalue(e2);if(_T1A6)goto _TL241;else{goto _TL243;}
_TL243: _T1A7= e2;_T1A8= & Cyc_Toc_incr_lvalue__fn;{enum Cyc_Absyn_Incrementor*_T76B=_cycalloc_atomic(sizeof(enum Cyc_Absyn_Incrementor));*_T76B= incr;_T1A9= (enum Cyc_Absyn_Incrementor*)_T76B;}_T1AA= (void*)_T1A9;Cyc_Toc_lvalue_assign(_T1A7,0,_T1A8,_T1AA);_T1AB= e;_T1AC= e2;
*_T1AB= *_T1AC;goto _TL242;_TL241: _TL242: _TL23A: _TL230: goto _LL7;}}}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;_T764= _T76B->f3;}{struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_Absyn_PrimopOpt*popt=_T765;struct Cyc_Absyn_Exp*e2=_T764;_T1AD= e1;_T1AE= _T1AD->topt;{
# 2395
void*e1_old_typ=_check_null(_T1AE);_T1AF= e2;_T1B0= _T1AF->topt;{
void*e2_old_typ=_check_null(_T1B0);
int f_tag=0;
void*tagged_member_struct_type=Cyc_Absyn_void_type;_T1B1= nv;_T1B2= _T1B1->ctxt;_T1B3= e1;_T1B4= & f_tag;_T1B5= & tagged_member_struct_type;_T1B6= 
Cyc_Toc_is_tagged_union_project(_T1B2,_T1B3,_T1B4,_T1B5,1);if(!_T1B6)goto _TL244;
Cyc_Toc_set_lhs(nv,1);
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_set_lhs(nv,0);
Cyc_Toc_exp_to_c(nv,e2);_T1B7= e;_T1B8= nv;_T1B9= _T1B8->ctxt;_T1BA= e1;_T1BB= e1_old_typ;_T1BC= popt;_T1BD= e2;_T1BE= e2_old_typ;_T1BF= f_tag;_T1C0= tagged_member_struct_type;
({__typeof__(Cyc_Toc_tagged_union_assignop(_T1B9,_T1BA,_T1BB,_T1BC,_T1BD,_T1BE,_T1BF,_T1C0))_T76B=Cyc_Toc_tagged_union_assignop(_T1B9,_T1BA,_T1BB,_T1BC,_T1BD,_T1BE,_T1BF,_T1C0);_T1B7->r= _T76B;});goto _LL7;_TL244: {
# 2408
void*ptr_type=Cyc_Absyn_void_type;
void*elt_type=Cyc_Absyn_void_type;
long is_fat=0;_T1C1= e1;_T1C2= & ptr_type;_T1C3= & is_fat;_T1C4= & elt_type;_T1C5= 
Cyc_Tcutil_is_zero_ptr_deref(_T1C1,_T1C2,_T1C3,_T1C4);if(!_T1C5)goto _TL246;
Cyc_Toc_zero_ptr_assign_to_c(nv,e,e1,popt,e2,ptr_type,is_fat,elt_type);
return;_TL246: {
# 2418
long e1_poly=Cyc_Toc_is_poly_project(e1);
Cyc_Toc_set_lhs(nv,1);
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_set_lhs(nv,0);
Cyc_Toc_exp_to_c(nv,e2);{
# 2424
long done=0;
if(popt==0)goto _TL248;{
void*elt_typ=Cyc_Absyn_void_type;_T1C6= old_typ;_T1C7= & elt_typ;_T1C8= 
Cyc_Tcutil_is_fat_pointer_type_elt(_T1C6,_T1C7);if(!_T1C8)goto _TL24A;{
struct Cyc_Absyn_Exp*change;_T1C9= popt;{
enum Cyc_Absyn_Primop _T76B=_T1C9->v;_T1CA= (int)_T76B;switch(_T1CA){case Cyc_Absyn_Plus:
# 2431
 change= e2;goto _LL92;case Cyc_Absyn_Minus: _T1CB= 
# 2434
Cyc_Absyn_prim1_exp(2U,e2,0U);_T1CC= Cyc_Absyn_sint_type;change= Cyc_Absyn_set_type(_T1CB,_T1CC);goto _LL92;default:{struct Cyc_Warn_String_Warn_Warg_struct _T76C;_T76C.tag= 0;
# 2437
({__typeof__(_tag_fat("bad t ? pointer arithmetic",sizeof(char),27U))_T76D=_tag_fat("bad t ? pointer arithmetic",sizeof(char),27U);_T76C.f1= _T76D;});_T1CD= _T76C;}{struct Cyc_Warn_String_Warn_Warg_struct _T76C=_T1CD;void*_T76D[1];_T76D[0]= & _T76C;_T1CE= _tag_fat(_T76D,sizeof(void*),1);Cyc_Toc_toc_impos(_T1CE);}}_LL92:;}
# 2439
done= 1;{
# 2441
struct Cyc_Absyn_Exp*fn_e=Cyc_Toc__fat_ptr_inplace_plus_e;_T1CF= e;{struct Cyc_Absyn_Exp*_T76B[3];
({__typeof__(Cyc_Toc_push_address_exp(e1))_T76C=Cyc_Toc_push_address_exp(e1);_T76B[0]= _T76C;});_T1D1= nv;_T1D2= _T1D1->ctxt;_T1D3= elt_typ;_T1D4= Cyc_Toc_typ_to_c(_T1D2,_T1D3);_T1D5= Cyc_Absyn_sizeoftype_exp(_T1D4,0U);_T1D6= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T1D5,_T1D6))_T76C=Cyc_Absyn_set_type(_T1D5,_T1D6);_T76B[1]= _T76C;});
_T76B[2]= change;_T1D7= fn_e;_T1D8= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),3);_T1D0= Cyc_Toc_fncall_exp_r(_T1D7,_T1D8);}
# 2442
_T1CF->r= _T1D0;}}goto _TL24B;
# 2444
_TL24A: _T1D9= old_typ;_T1DA= & elt_typ;_T1DB= Cyc_Tcutil_is_zero_pointer_type_elt(_T1D9,_T1DA);if(!_T1DB)goto _TL24D;_T1DC= popt;{
# 2447
enum Cyc_Absyn_Primop _T76B=_T1DC->v;if(_T76B!=Cyc_Absyn_Plus)goto _TL24F;
# 2449
done= 1;_T1DD= 
Cyc_Toc_isCharStar(e1);if(!_T1DD)goto _TL251;_T1DE= e;{struct Cyc_Absyn_Exp*_T76C[2];
_T76C[0]= e1;_T76C[1]= e2;_T1E0= Cyc_Toc__zero_arr_inplace_plus_char_e;_T1E1= _tag_fat(_T76C,sizeof(struct Cyc_Absyn_Exp*),2);_T1DF= Cyc_Toc_fncall_exp_r(_T1E0,_T1E1);}_T1DE->r= _T1DF;goto _TL252;
# 2453
_TL251: _T1E2= e;_T1E3= nv;_T1E4= _T1E3->ctxt;_T1E5= e1_old_typ;_T1E6= 
Cyc_Toc_typ_to_c(_T1E4,_T1E5);{struct Cyc_Absyn_Exp*_T76C[3];_T1E8= nv;_T1E9= _T1E8->ctxt;_T1EA= e1_old_typ;_T1EB= 
# 2456
Cyc_Toc_typ_to_c(_T1E9,_T1EA);_T1EC= Cyc_Tcutil_pointer_elt_type(_T1EB);_T1ED= Cyc_Absyn_sizeoftype_exp(_T1EC,0U);_T1EE= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T1ED,_T1EE))_T76D=Cyc_Absyn_set_type(_T1ED,_T1EE);_T76C[0]= _T76D;});_T76C[1]= e1;
_T76C[2]= e2;_T1EF= Cyc_Toc__zero_arr_inplace_plus_other_e;_T1F0= _tag_fat(_T76C,sizeof(struct Cyc_Absyn_Exp*),3);_T1E7= Cyc_Toc_fncall_exp_dl(_T1EF,_T1F0);}
# 2453
({__typeof__(Cyc_Toc_cast_it_r(_T1E6,_T1E7))_T76C=Cyc_Toc_cast_it_r(_T1E6,_T1E7);_T1E2->r= _T76C;});_TL252: goto _LL99;_TL24F:{struct Cyc_Warn_String_Warn_Warg_struct _T76C;_T76C.tag= 0;
# 2460
({__typeof__(_tag_fat("bad zero-terminated pointer arithmetic",sizeof(char),39U))_T76D=_tag_fat("bad zero-terminated pointer arithmetic",sizeof(char),39U);_T76C.f1= _T76D;});_T1F1= _T76C;}{struct Cyc_Warn_String_Warn_Warg_struct _T76C=_T1F1;void*_T76D[1];_T76D[0]= & _T76C;_T1F2= _tag_fat(_T76D,sizeof(void*),1);Cyc_Toc_toc_impos(_T1F2);}_LL99:;}goto _TL24E;_TL24D: _TL24E: _TL24B:;}goto _TL249;_TL248: _TL249: _T1F3= done;
# 2463
if(_T1F3)goto _TL253;else{goto _TL255;}
# 2465
_TL255: _T1F4= e1_poly;if(!_T1F4)goto _TL256;_T1F5= e2;_T1F6= nv;_T1F7= _T1F6->ctxt;_T1F8= 
Cyc_Toc_void_star_type(_T1F7);_T1F9= Cyc_Toc_deep_copy(e2);({__typeof__(Cyc_Toc_cast_it_r(_T1F8,_T1F9))_T76B=Cyc_Toc_cast_it_r(_T1F8,_T1F9);_T1F5->r= _T76B;});_T1FA= e2;_T1FB= nv;_T1FC= _T1FB->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T1FC))_T76B=Cyc_Toc_void_star_type(_T1FC);_T1FA->topt= _T76B;});goto _TL257;_TL256: _TL257: _T1FD= 
# 2473
Cyc_Absyn_is_lvalue(e1);if(_T1FD)goto _TL258;else{goto _TL25A;}
_TL25A: _T1FE= e1;_T1FF= & Cyc_Toc_assignop_lvalue__fn;{struct _tuple38*_T76B=_cycalloc(sizeof(struct _tuple38));_T76B->f0= popt;_T76B->f1= e2;_T200= (struct _tuple38*)_T76B;}_T201= (void*)_T200;Cyc_Toc_lvalue_assign(_T1FE,0,_T1FF,_T201);_T202= e;_T203= e1;
*_T202= *_T203;goto _TL259;_TL258: _TL259: goto _TL254;_TL253: _TL254: goto _LL7;}}}}}}case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;_T764= _T76B->f3;}{struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_Absyn_Exp*e2=_T765;struct Cyc_Absyn_Exp*e3=_T764;
# 2480
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);
Cyc_Toc_exp_to_c(nv,e3);goto _LL7;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;}{struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_Absyn_Exp*e2=_T765;_T76A= e1;_T765= e2;goto _LL21;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;}_LL21: {struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_Absyn_Exp*e2=_T765;_T76A= e1;_T765= e2;goto _LL23;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;}_LL23: {struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_Absyn_Exp*e2=_T765;
# 2489
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);goto _LL7;}case 10: _T204= (struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T756;_T205= _T204->f3;if(_T205!=0)goto _TL25B;{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;}{struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_List_List*es=_T765;_T206= e1;_T207= _T206->topt;{
# 2493
void*e1_typ=_check_null(_T207);
did_inserted_checks= 1;{
struct _tuple40*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL25D;_T208= nv;_T209= _T208->ctxt;_T20A= e1;{
# 2498
void*inst=Cyc_Toc_uninstantiate(_T209,_T20A);
struct _tuple40*_T76B=f;long _T76C;{struct _tuple40 _T76D=*_T76B;_T76C= _T76D.f2;}{long is_c=_T76C;_T20B= nv;_T20C= _T20B->ctxt;_T20D= e1;_T20E= is_c;
Cyc_Toc_direct_callee_to_c(_T20C,_T20D,_T20E);_T20F= nv;_T210= es;_T211= e1;_T212= _T211->topt;_T213= 
_check_null(_T212);Cyc_Toc_args_to_c(_T20F,_T210,_T213);
if(inst==0)goto _TL25F;_T214= e;_T215= nv;_T216= _T215->ctxt;_T217= e1;_T218= es;_T219= inst;_T21A= e;_T21B= _T21A->topt;_T21C= 
_check_null(_T21B);_T21D= Cyc_Toc_call_uninstantiated(_T216,_T217,_T218,_T219,_T21C);_T214->r= _T21D->r;goto _TL260;_TL25F: _TL260:;}}goto _TL25E;
# 2506
_TL25D: Cyc_Toc_exp_to_c(nv,e1);_T21E= 
Cyc_Toc_do_null_check(e);if(!_T21E)goto _TL261;_T21F= e1;{struct Cyc_Absyn_Exp*_T76B[1];({__typeof__(
Cyc_Toc_deep_copy(e1))_T76C=Cyc_Toc_deep_copy(e1);_T76B[0]= _T76C;});_T221= Cyc_Toc__check_null_e;_T222= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),1);_T220= Cyc_Toc_fncall_exp_dl(_T221,_T222);}_T21F->r= _T220->r;goto _TL262;_TL261: _TL262: _T223= & Cyc_Toc_exp_to_c__fn;_T224= nv;_T225= (void*)_T224;_T226= es;
Cyc_List_iter_c(_T223,_T225,_T226);_T227= e;_T228= nv;_T229= _T228->ctxt;_T22A= e1;_T22B= es;_T22C= 
Cyc_Toc_fn_type_of(e1_typ);_T22D= e;_T22E= _T22D->topt;_T22F= _check_null(_T22E);_T230= Cyc_Toc_call_fn_value(_T229,_T22A,_T22B,_T22C,_T22F);_T227->r= _T230->r;_TL25E: goto _LL7;}}}_TL25B:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;_T231= _T76B->f3;{struct Cyc_Absyn_VarargCallInfo _T76C=*_T231;_T769= _T76C.num_varargs;_T763= _T76C.injectors;_T762= _T76C.vai;}}{struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_List_List*es=_T765;int num_varargs=_T769;struct Cyc_List_List*injectors=_T763;struct Cyc_Absyn_VarargInfo*vai=_T762;
# 2523
struct _tuple40*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL263;_T233= nv;_T234= _T233->ctxt;_T235= e1;_T232= Cyc_Toc_uninstantiate(_T234,_T235);goto _TL264;_TL263: _T232= 0;_TL264: {void*inst=_T232;struct _RegionHandle _T76B=_new_region(0U,"r");struct _RegionHandle*r=& _T76B;_push_region(r);_T236= nv;_T237= _T236->ctxt;{
# 2526
struct _tuple35 _T76C=Cyc_Toc_temp_var_and_exp(_T237);struct Cyc_Absyn_Exp*_T76D;struct _tuple1*_T76E;_T76E= _T76C.f0;_T76D= _T76C.f1;{struct _tuple1*argv=_T76E;struct Cyc_Absyn_Exp*argvexp=_T76D;_T238= 
Cyc_Absyn_signed_int_exp(num_varargs,0U);_T239= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*num_varargs_exp=Cyc_Absyn_set_type(_T238,_T239);_T23A= nv;_T23B= _T23A->ctxt;_T23C= vai;_T23D= _T23C->type;{
void*inst_cva_type=Cyc_Toc_typ_to_c(_T23B,_T23D);_T23E= nv;_T23F= _T23E->ctxt;_T240= e1;{
void*cva_type=Cyc_Toc_c_vararg_type(_T23F,_T240);
void*arr_type=Cyc_Absyn_array_type(cva_type,Cyc_Toc_mt_tq,num_varargs_exp,Cyc_Absyn_false_type,0U);
# 2532
int num_args=Cyc_List_length(es);
int num_normargs=num_args - num_varargs;
# 2536
struct Cyc_List_List*new_args=0;{
int i=0;_TL268: if(i < num_normargs)goto _TL266;else{goto _TL267;}
_TL266: _T241= nv;_T242= _check_null(es);_T243= _T242->hd;_T244= (struct Cyc_Absyn_Exp*)_T243;Cyc_Toc_exp_to_c(_T241,_T244);{struct Cyc_List_List*_T76F=_cycalloc(sizeof(struct Cyc_List_List));_T246= es;_T247= _T246->hd;
_T76F->hd= (struct Cyc_Absyn_Exp*)_T247;_T76F->tl= new_args;_T245= (struct Cyc_List_List*)_T76F;}new_args= _T245;
# 2537
i= i + 1;_T248= es;es= _T248->tl;goto _TL268;_TL267:;}{struct Cyc_List_List*_T76F=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Exp*_T770[3];
# 2544
if(num_varargs!=0)goto _TL269;_T24B= Cyc_Absyn_uint_exp(0U,0U);goto _TL26A;_TL269: _T24B= argvexp;_TL26A: _T24C= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T24B,_T24C))_T771=Cyc_Absyn_set_type(_T24B,_T24C);_T770[0]= _T771;});_T24D= 
Cyc_Absyn_sizeoftype_exp(cva_type,0U);_T24E= Cyc_Absyn_uint_type;_T24F= Cyc_Absyn_set_type(_T24D,_T24E);_T250= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T24F,_T250))_T771=Cyc_Absyn_set_type(_T24F,_T250);_T770[1]= _T771;});_T770[2]= num_varargs_exp;_T251= Cyc_Toc__tag_fat_e;_T252= _tag_fat(_T770,sizeof(struct Cyc_Absyn_Exp*),3);_T24A= Cyc_Toc_fncall_exp_dl(_T251,_T252);}_T253= nv;_T254= _T253->ctxt;_T255= 
Cyc_Toc_fat_ptr_type(_T254);
# 2542
({__typeof__(Cyc_Absyn_set_type(_T24A,_T255))_T770=Cyc_Absyn_set_type(_T24A,_T255);_T76F->hd= _T770;});
# 2547
_T76F->tl= new_args;_T249= (struct Cyc_List_List*)_T76F;}
# 2541
new_args= _T249;
# 2548
new_args= Cyc_List_imp_rev(new_args);_T256= e1;_T257= _T256->topt;{
# 2550
void*e1_typ=_check_null(_T257);
did_inserted_checks= 1;{
struct Cyc_Absyn_Exp*call;
if(f==0)goto _TL26B;{
struct _tuple40*_T76F=f;long _T770;{struct _tuple40 _T771=*_T76F;_T770= _T771.f2;}{long is_c=_T770;_T258= nv;_T259= _T258->ctxt;_T25A= e1;_T25B= is_c;
Cyc_Toc_direct_callee_to_c(_T259,_T25A,_T25B);
if(inst==0)goto _TL26D;_T25D= nv;_T25E= _T25D->ctxt;_T25F= e1;_T260= new_args;_T261= inst;_T262= e;_T263= _T262->topt;_T264= 
_check_null(_T263);_T25C= Cyc_Toc_call_uninstantiated(_T25E,_T25F,_T260,_T261,_T264);goto _TL26E;_TL26D: _T265= 
Cyc_Absyn_fncall_exp(e1,new_args,0U);_T266= e;_T267= _T266->topt;_T268= _check_null(_T267);_T25C= Cyc_Absyn_set_type(_T265,_T268);_TL26E:
# 2556
 call= _T25C;}}goto _TL26C;
# 2560
_TL26B: Cyc_Toc_exp_to_c(nv,e1);_T269= 
Cyc_Toc_do_null_check(e);if(!_T269)goto _TL26F;_T26A= e1;{struct Cyc_Absyn_Exp*_T76F[1];({__typeof__(
Cyc_Toc_deep_copy(e1))_T770=Cyc_Toc_deep_copy(e1);_T76F[0]= _T770;});_T26C= Cyc_Toc__check_null_e;_T26D= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),1);_T26B= Cyc_Toc_fncall_exp_dl(_T26C,_T26D);}_T26A->r= _T26B->r;goto _TL270;_TL26F: _TL270: _T26E= nv;_T26F= _T26E->ctxt;_T270= e1;_T271= new_args;_T272= 
Cyc_Toc_fn_type_of(e1_typ);_T273= e;_T274= _T273->topt;_T275= _check_null(_T274);call= Cyc_Toc_call_fn_value(_T26F,_T270,_T271,_T272,_T275);_TL26C:
# 2565
 if(num_varargs!=0)goto _TL271;_T276= e;_T277= call;
_T276->r= _T277->r;_npop_handler(0);goto _LL7;_TL271: {
# 2569
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(call,0U);_T278= vai;_T279= _T278->inject;
# 2572
if(!_T279)goto _TL273;{
struct Cyc_Absyn_Datatypedecl*tud;_T27A= vai;_T27B= _T27A->type;_T27C= 
Cyc_Tcutil_pointer_elt_type(_T27B);{void*_T76F=Cyc_Absyn_compress(_T27C);struct Cyc_Absyn_Datatypedecl*_T770;_T27D= (int*)_T76F;_T27E= *_T27D;if(_T27E!=0)goto _TL275;_T27F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76F;_T280= _T27F->f1;_T281= (int*)_T280;_T282= *_T281;if(_T282!=22)goto _TL277;_T283= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76F;_T284= _T283->f1;_T285= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T284;_T286= _T285->f1;_T287= _T286.KnownDatatype;_T288= _T287.tag;if(_T288!=2)goto _TL279;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T771=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76F;_T289= _T771->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T772=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T289;_T28A= _T772->f1;_T28B= _T28A.KnownDatatype;_T28C= _T28B.val;{struct Cyc_Absyn_Datatypedecl*_T773=*_T28C;_T770= _T773;}}}{struct Cyc_Absyn_Datatypedecl*x=_T770;
# 2576
tud= x;goto _LLA7;}_TL279: goto _LLAA;_TL277: goto _LLAA;_TL275: _LLAA:{struct Cyc_Warn_String_Warn_Warg_struct _T771;_T771.tag= 0;
# 2579
({__typeof__(_tag_fat("unknown datatype in vararg with inject",sizeof(char),39U))_T772=_tag_fat("unknown datatype in vararg with inject",sizeof(char),39U);_T771.f1= _T772;});_T28D= _T771;}{struct Cyc_Warn_String_Warn_Warg_struct _T771=_T28D;void*_T772[1];_T772[0]= & _T771;_T28E= _tag_fat(_T772,sizeof(void*),1);Cyc_Toc_toc_impos(_T28E);}_LLA7:;}_T290= num_varargs;{unsigned _T76F=(unsigned)_T290;_T292= r;_T293= _check_times(_T76F,sizeof(struct _tuple41));{struct _tuple41*_T770=_region_malloc(_T292,0U,_T293);{unsigned _T771=_T76F;unsigned i;i= 0;_TL27E: if(i < _T771)goto _TL27C;else{goto _TL27D;}_TL27C: _T294= i;_T295= nv;_T296= _T295->ctxt;
# 2582
({__typeof__(Cyc_Toc_temp_var(_T296))_T772=Cyc_Toc_temp_var(_T296);_T770[_T294].f0= _T772;});_T297= i;_T770[_T297].f1= 0;i= i + 1;goto _TL27E;_TL27D:;}_T291= (struct _tuple41*)_T770;}_T28F= 
# 2581
_tag_fat(_T291,sizeof(struct _tuple41),_T76F);}{struct _fat_ptr vs=_T28F;
# 2585
struct Cyc_List_List*is2=Cyc_List_rev(injectors);_T298= 
Cyc_List_length(es);{int i=_T298 - 1;{
struct Cyc_List_List*es2=es;_TL282: if(es2!=0)goto _TL280;else{goto _TL281;}
_TL280: _T299= es2;_T29A= _T299->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T29A;_T29B= arg;_T29C= _T29B->topt;{
void*arg_type=_check_null(_T29C);_T29D= vs;_T29E= i;_T29F= _check_fat_subscript(_T29D,sizeof(struct _tuple41),_T29E);_T2A0= (struct _tuple41*)_T29F;_T2A1= *_T2A0;{
struct _tuple1*var=_T2A1.f0;_T2A2= 
_check_null(is2);_T2A3= _T2A2->hd;{struct Cyc_Absyn_Datatypefield*_T76F=(struct Cyc_Absyn_Datatypefield*)_T2A3;struct Cyc_List_List*_T770;struct _tuple1*_T771;{struct Cyc_Absyn_Datatypefield _T772=*_T76F;_T771= _T772.name;_T770= _T772.typs;}{struct _tuple1*qv=_T771;struct Cyc_List_List*tqts=_T770;_T2A4= nv;_T2A5= _T2A4->ctxt;_T2A6= qv;_T2A7= tud;_T2A8= _T2A7->name;{
struct _tuple1*tdn=Cyc_Toc_collapse_qvars(_T2A5,_T2A6,_T2A8);
struct Cyc_Absyn_AppType_Absyn_Type_struct*t;t= _cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T2A9= t;_T2A9->tag= 0;_T2AA= t;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T772=_cycalloc(sizeof(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct));_T772->tag= 24;({__typeof__(Cyc_Absyn_UnknownAggr(0U,tdn,0))_T773=Cyc_Absyn_UnknownAggr(0U,tdn,0);_T772->f1= _T773;});_T2AB= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T772;}_T2AA->f1= (void*)_T2AB;_T2AC= t;_T2AC->f2= 0;_T2AD= vs;_T2AE= _T2AD.curr;_T2AF= (struct _tuple41*)_T2AE;_T2B0= i;_T2B1= t;
# 2595
_T2AF[_T2B0].f1= (void*)_T2B1;}}}}}}_T2B2= es2;
# 2587
es2= _T2B2->tl;_T2B3= is2;is2= _T2B3->tl;i= i + -1;goto _TL282;_TL281:;}{
# 2600
struct Cyc_List_List*array_args=0;{
int i=num_varargs - 1;_TL286: if(i >= 0)goto _TL284;else{goto _TL285;}
_TL284: _T2B4= vs;_T2B5= _T2B4.curr;_T2B6= (struct _tuple41*)_T2B5;_T2B7= i;{struct _tuple41 _T76F=_T2B6[_T2B7];void*_T770;struct _tuple1*_T771;_T771= _T76F.f0;_T770= _T76F.f1;{struct _tuple1*v=_T771;void*t=_T770;_T2B8= 
Cyc_Absyn_var_exp(v,0U);_T2B9= _check_null(t);{struct Cyc_Absyn_Exp*e1=Cyc_Absyn_set_type(_T2B8,_T2B9);_T2BA= 
Cyc_Absyn_address_exp(e1,0U);_T2BB= Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq);{struct Cyc_Absyn_Exp*e2=Cyc_Absyn_set_type(_T2BA,_T2BB);{struct Cyc_List_List*_T772=_cycalloc(sizeof(struct Cyc_List_List));
_T772->hd= e2;_T772->tl= array_args;_T2BC= (struct Cyc_List_List*)_T772;}array_args= _T2BC;}}}}
# 2601
i= i + -1;goto _TL286;_TL285:;}_T2BD= argv;_T2BE= arr_type;_T2BF= 
# 2607
Cyc_Absyn_array_exp(array_args,0U);_T2C0= arr_type;_T2C1= Cyc_Absyn_set_type(_T2BF,_T2C0);_T2C2= s;s= Cyc_Absyn_declare_stmt(_T2BD,_T2BE,_T2C1,_T2C2,0U);
# 2609
es= Cyc_List_imp_rev(es);
injectors= Cyc_List_imp_rev(injectors);_T2C3= 
Cyc_List_length(es);{int i=_T2C3 - 1;
_TL28A: if(es!=0)goto _TL288;else{goto _TL289;}
_TL288: _T2C4= es;_T2C5= _T2C4->hd;{struct Cyc_Absyn_Exp*arg=(struct Cyc_Absyn_Exp*)_T2C5;_T2C6= arg;_T2C7= _T2C6->topt;{
void*arg_type=_check_null(_T2C7);_T2C8= vs;_T2C9= i;_T2CA= _check_fat_subscript(_T2C8,sizeof(struct _tuple41),_T2C9);_T2CB= (struct _tuple41*)_T2CA;_T2CC= *_T2CB;{
struct _tuple1*var=_T2CC.f0;_T2CD= vs;_T2CE= _T2CD.curr;_T2CF= (struct _tuple41*)_T2CE;_T2D0= i;_T2D1= _T2CF[_T2D0];_T2D2= _T2D1.f1;{
void*field_typ=_check_null(_T2D2);_T2D3= 
_check_null(injectors);_T2D4= _T2D3->hd;{struct Cyc_Absyn_Datatypefield*_T76F=(struct Cyc_Absyn_Datatypefield*)_T2D4;struct Cyc_List_List*_T770;struct _tuple1*_T771;{struct Cyc_Absyn_Datatypefield _T772=*_T76F;_T771= _T772.name;_T770= _T772.typs;}{struct _tuple1*qv=_T771;struct Cyc_List_List*tqts=_T770;
Cyc_Toc_exp_to_c(nv,arg);_T2D5= 
Cyc_Toc_is_void_star_or_boxed_tvar(field_typ);if(!_T2D5)goto _TL28B;
arg= Cyc_Toc_cast_it(field_typ,arg);goto _TL28C;_TL28B: _TL28C: _T2D6= nv;_T2D7= _T2D6->ctxt;_T2D8= qv;_T2D9= tud;_T2DA= _T2D9->name;{
# 2622
struct _tuple1*tdn=Cyc_Toc_collapse_qvars(_T2D7,_T2D8,_T2DA);{void*_T772[2];_T2DC= Cyc_Toc_tag_sp;_T2DD= 
# 2624
Cyc_Toc_datatype_tag(tud,qv);_T2DE= Cyc_Toc_make_field(_T2DC,_T2DD);_T772[0]= (void*)_T2DE;_T2DF= Cyc_Absyn_fieldname(1);_T2E0= arg;_T2E1= Cyc_Toc_make_field(_T2DF,_T2E0);_T772[1]= (void*)_T2E1;_T2E2= _tag_fat(_T772,sizeof(void*),2);_T2DB= Cyc_List_list(_T2E2);}{
# 2623
struct Cyc_List_List*dles=_T2DB;_T2E3= var;_T2E4= 
# 2626
Cyc_Absyn_strctq(tdn);{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T772=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T772->tag= 28;
_T772->f1= tdn;_T772->f2= 0;_T772->f3= dles;_T772->f4= 0;_T2E5= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T772;}_T2E6= (void*)_T2E5;_T2E7= Cyc_Absyn_new_exp(_T2E6,0U);_T2E8= field_typ;_T2E9= Cyc_Absyn_set_type(_T2E7,_T2E8);_T2EA= s;
# 2625
s= Cyc_Absyn_declare_stmt(_T2E3,_T2E4,_T2E9,_T2EA,0U);}}}}}}}}_T2EB= es;
# 2612
es= _T2EB->tl;_T2EC= injectors;injectors= _T2EC->tl;i= i + -1;goto _TL28A;_TL289:;}}}}}goto _TL274;
# 2632
_TL273:{struct Cyc_List_List*array_args=0;
_TL290: if(es!=0)goto _TL28E;else{goto _TL28F;}
_TL28E: _T2ED= nv;_T2EE= es;_T2EF= _T2EE->hd;_T2F0= (struct Cyc_Absyn_Exp*)_T2EF;Cyc_Toc_exp_to_c(_T2ED,_T2F0);{struct Cyc_List_List*_T76F=_cycalloc(sizeof(struct Cyc_List_List));_T2F2= cva_type;_T2F3= inst_cva_type;_T2F4= es;_T2F5= _T2F4->hd;_T2F6= (struct Cyc_Absyn_Exp*)_T2F5;
({__typeof__(Cyc_Toc_erasure_cast(_T2F2,_T2F3,_T2F6))_T770=Cyc_Toc_erasure_cast(_T2F2,_T2F3,_T2F6);_T76F->hd= _T770;});_T76F->tl= array_args;_T2F1= (struct Cyc_List_List*)_T76F;}array_args= _T2F1;_T2F7= es;
# 2633
es= _T2F7->tl;goto _TL290;_TL28F: _T2F8= 
# 2637
Cyc_List_imp_rev(array_args);_T2F9= Cyc_Absyn_array_exp(_T2F8,0U);_T2FA= arr_type;{struct Cyc_Absyn_Exp*init=Cyc_Absyn_set_type(_T2F9,_T2FA);
s= Cyc_Absyn_declare_stmt(argv,arr_type,init,s,0U);}}_TL274: _T2FB= e;
# 2640
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T76F=Cyc_Toc_stmt_exp_r(s);_T2FB->r= _T76F;});}}}}}}}}_npop_handler(0);goto _LL7;_pop_region();}};case 11:{struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Throw_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T769= _T76B->f2;}{struct Cyc_Absyn_Exp*e1=_T76A;long b=_T769;
# 2645
Cyc_Toc_exp_to_c(nv,e1);_T2FD= b;
if(!_T2FD)goto _TL291;_T2FC= Cyc_Toc__rethrow_e;goto _TL292;_TL291: _T2FC= Cyc_Toc__throw_e;_TL292: {struct Cyc_Absyn_Exp*fn_e=_T2FC;_T2FE= nv;_T2FF= _T2FE->ctxt;_T300= old_typ;{
void*ctype=Cyc_Toc_typ_to_c(_T2FF,_T300);_T301= e;_T302= ctype;{struct Cyc_Absyn_Exp*_T76B[1];_T76B[0]= e1;_T304= fn_e;_T305= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),1);_T303= Cyc_Toc_fncall_exp_dl(_T304,_T305);}_T306= ctype;_T307= 
Cyc_Absyn_set_type(_T303,_T306);_T308= Cyc_Toc_array_to_ptr_cast(_T302,_T307,0U);_T301->r= _T308->r;goto _LL7;}}}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;}{struct Cyc_Absyn_Exp*e1=_T76A;
# 2651
Cyc_Toc_exp_to_c(nv,e1);_T309= e;_T30A= e1;
*_T309= *_T30A;goto _LL7;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;}{struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_List_List*ts=_T765;
# 2655
Cyc_Toc_exp_to_c(nv,e1);_T30B= nv;_T30C= _T30B->ctxt;_T30D= old_typ;{
# 2664
void*tc=Cyc_Toc_typ_to_c(_T30C,_T30D);_T30E= nv;_T30F= _T30E->ctxt;_T310= e1;_T311= _T310->topt;_T312= 
_check_null(_T311);{void*tc1=Cyc_Toc_typ_to_c(_T30F,_T312);_T313= 
Cyc_Tcutil_typecmp(tc,tc1);if(_T313==0)goto _TL293;_T314= nv;_T315= _T314->ctxt;{
# 2676
struct _tuple35 _T76B=Cyc_Toc_temp_var_and_exp(_T315);struct Cyc_Absyn_Exp*_T76C;struct _tuple1*_T76D;_T76D= _T76B.f0;_T76C= _T76B.f1;{struct _tuple1*temp=_T76D;struct Cyc_Absyn_Exp*temp_exp=_T76C;_T316= e;_T317= temp;_T318= tc;_T319= 
Cyc_Toc_array_to_ptr_cast(tc,e1,0U);_T31A= temp_exp;_T31B= e;_T31C= _T31B->loc;_T31D= 
Cyc_Absyn_exp_stmt(_T31A,_T31C);_T31E= e;_T31F= _T31E->loc;_T320= 
# 2677
Cyc_Absyn_declare_stmt(_T317,_T318,_T319,_T31D,_T31F);({__typeof__(Cyc_Toc_stmt_exp_r(_T320))_T76E=Cyc_Toc_stmt_exp_r(_T320);_T316->r= _T76E;});}}goto _TL294;_TL293: _TL294: goto _LL7;}}}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T756;_T321= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T756;_T322= & _T321->f1;_T76A= (void**)_T322;_T765= _T76B->f2;_T769= _T76B->f3;_T761= _T76B->f4;}{void**t=_T76A;struct Cyc_Absyn_Exp*e1=_T765;long user_inserted=_T769;enum Cyc_Absyn_Coercion coercion=_T761;_T323= e1;_T324= _T323->topt;{
# 2682
void*old_t2=_check_null(_T324);_T325= nv;_T326= _T325->ctxt;_T327= old_t2;{
void*old_t2_c=Cyc_Toc_typ_to_c(_T326,_T327);_T328= t;{
void*new_typ=*_T328;_T329= nv;_T32A= _T329->ctxt;_T32B= new_typ;{
void*new_typ_c=Cyc_Toc_typ_to_c(_T32A,_T32B);_T32C= t;
*_T32C= new_typ_c;
Cyc_Toc_exp_to_c(nv,e1);{struct _tuple42 _T76B;
# 2689
({__typeof__(Cyc_Absyn_compress(old_t2))_T76C=Cyc_Absyn_compress(old_t2);_T76B.f0= _T76C;});({__typeof__(Cyc_Absyn_compress(new_typ))_T76C=Cyc_Absyn_compress(new_typ);_T76B.f1= _T76C;});_T32D= _T76B;}{struct _tuple42 _T76B=_T32D;struct Cyc_Absyn_PtrInfo _T76C;struct Cyc_Absyn_PtrInfo _T76D;_T32E= _T76B.f0;_T32F= (int*)_T32E;_T330= *_T32F;if(_T330!=4)goto _TL295;_T331= _T76B.f1;_T332= (int*)_T331;_T333= *_T332;switch(_T333){case 4: _T334= _T76B.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T76E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T334;_T76D= _T76E->f1;}_T335= _T76B.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T76E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T335;_T76C= _T76E->f1;}{struct Cyc_Absyn_PtrInfo p1=_T76D;struct Cyc_Absyn_PtrInfo p2=_T76C;_T336= 
# 2691
Cyc_Absyn_bounds_one();_T337= p1;_T338= _T337.ptr_atts;_T339= _T338.bounds;{struct Cyc_Absyn_Exp*b1=Cyc_Tcutil_get_bounds_exp_constrain(_T336,_T339,1);_T33A= 
Cyc_Absyn_bounds_one();_T33B= p2;_T33C= _T33B.ptr_atts;_T33D= _T33C.bounds;{struct Cyc_Absyn_Exp*b2=Cyc_Tcutil_get_bounds_exp_constrain(_T33A,_T33D,1);_T33E= p1;_T33F= _T33E.ptr_atts;_T340= _T33F.zero_term;{
long zt1=Cyc_Tcutil_force_type2bool(0,_T340);_T341= p2;_T342= _T341.ptr_atts;_T343= _T342.zero_term;{
long zt2=Cyc_Tcutil_force_type2bool(0,_T343);{struct _tuple43 _T76E;
_T76E.f0= b1;_T76E.f1= b2;_T344= _T76E;}{struct _tuple43 _T76E=_T344;_T345= _T76E.f0;if(_T345==0)goto _TL298;_T346= _T76E.f1;if(_T346==0)goto _TL29A;
# 2699
did_inserted_checks= 1;_T347= 
Cyc_Toc_do_null_check(e);if(!_T347)goto _TL29C;_T348= e;{struct Cyc_Absyn_Exp*_T76F[1];_T76F[0]= e1;_T34A= Cyc_Toc__check_null_e;_T34B= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),1);_T349= Cyc_Toc_fncall_exp_dl(_T34A,_T34B);}
_T348->r= _T349->r;goto _TL29D;
_TL29C: _T34C= Cyc_Unify_unify(old_t2_c,new_typ_c);if(!_T34C)goto _TL29E;_T34D= e;_T34E= e1;
*_T34D= *_T34E;goto _TL29F;_TL29E: _TL29F: _TL29D: goto _LLBF;_TL29A:{
# 2710
struct Cyc_Absyn_Exp*e2=_check_null(b1);
struct _tuple13 _T76F=Cyc_Evexp_eval_const_uint_exp(e2);long _T770;unsigned _T771;_T771= _T76F.f0;_T770= _T76F.f1;{unsigned i=_T771;long valid=_T770;_T34F= 
Cyc_Toc_is_toplevel(nv);if(!_T34F)goto _TL2A0;_T350= zt1;
# 2716
if(!_T350)goto _TL2A2;_T351= p2;_T352= _T351.elt_tq;_T353= _T352.real_const;if(_T353)goto _TL2A2;else{goto _TL2A4;}_TL2A4: _T354= zt2;if(_T354)goto _TL2A2;else{goto _TL2A5;}
_TL2A5: _T355= e2;_T356= Cyc_Absyn_uint_exp(1U,0U);_T357= Cyc_Absyn_uint_type;_T358= Cyc_Absyn_set_type(_T356,_T357);_T359= Cyc_Absyn_prim2_exp(2U,_T355,_T358,0U);_T35A= e2;_T35B= _T35A->topt;_T35C= 
_check_null(_T35B);
# 2717
e2= Cyc_Absyn_set_type(_T359,_T35C);goto _TL2A3;_TL2A2: _TL2A3: _T35D= e;_T35E= nv;_T35F= _T35E->ctxt;_T360= old_t2;_T361= e2;_T362= e1;_T363= 
# 2719
Cyc_Toc_make_toplevel_dyn_arr(_T35F,_T360,_T361,_T362);_T35D->r= _T363->r;goto _TL2A1;
_TL2A0: _T364= zt1;if(!_T364)goto _TL2A6;_T365= nv;_T366= _T365->ctxt;{
# 2726
struct _tuple35 _T772=Cyc_Toc_temp_var_and_exp(_T366);struct Cyc_Absyn_Exp*_T773;struct _tuple1*_T774;_T774= _T772.f0;_T773= _T772.f1;{struct _tuple1*x=_T774;struct Cyc_Absyn_Exp*x_exp=_T773;_T367= x_exp;_T368= nv;_T369= _T368->ctxt;_T36A= old_t2;_T36B= 
Cyc_Toc_typ_to_c(_T369,_T36A);Cyc_Absyn_set_type(_T367,_T36B);{
struct Cyc_Absyn_Exp*arg3;_T36C= e1;{
# 2731
void*_T775=_T36C->r;struct Cyc_Absyn_Vardecl*_T776;_T36D= (int*)_T775;_T36E= *_T36D;switch(_T36E){case 0: _T36F= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_T775;_T370= _T36F->f1;_T371= _T370.Wstring_c;_T372= _T371.tag;switch(_T372){case 9:
# 2733
 arg3= e2;goto _LLCE;case 10:
# 2736
 arg3= e2;goto _LLCE;default: goto _LLD7;};case 1: _T373= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T775;_T374= _T373->f1;_T375= (int*)_T374;_T376= *_T375;switch(_T376){case 1:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T777=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T775;_T377= _T777->f1;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T778=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T377;_T776= _T778->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T776;_T776= vd;goto _LLD6;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T777=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T775;_T378= _T777->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T778=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T378;_T776= _T778->f1;}}_LLD6: {struct Cyc_Absyn_Vardecl*vd=_T776;_T379= vd;_T37A= _T379->type;_T37B= 
# 2741
Cyc_Tcutil_is_array_type(_T37A);if(_T37B)goto _TL2AB;else{goto _TL2AD;}
_TL2AD: goto _LLD8;_TL2AB:
 arg3= e2;goto _LLCE;}default: goto _LLD7;};default: _LLD7: _LLD8: _T37C= nv;_T37D= _T37C->ctxt;_T37E= 
# 2748
Cyc_Toc_void_star_type(_T37D);_T37F= x_exp;x_exp= Cyc_Toc_cast_it(_T37E,_T37F);_T380= valid;
if(!_T380)goto _TL2AE;if(i==1U)goto _TL2AE;
arg3= e2;goto _TL2AF;
_TL2AE: _T381= Cyc_Toc_isCharStar(e1);if(!_T381)goto _TL2B0;{struct Cyc_Absyn_Exp*_T777[2];
_T777[0]= x_exp;_T777[1]= e2;_T383= Cyc_Toc__get_zero_arr_size_char_e;_T384= _tag_fat(_T777,sizeof(struct Cyc_Absyn_Exp*),2);_T382= Cyc_Toc_fncall_exp_dl(_T383,_T384);}arg3= _T382;goto _TL2B1;
# 2754
_TL2B0:{struct Cyc_Absyn_Exp*_T777[3];_T386= nv;_T387= _T386->ctxt;_T388= old_t2;_T389= 
# 2756
Cyc_Toc_typ_to_c(_T387,_T388);_T38A= Cyc_Tcutil_pointer_elt_type(_T389);_T38B= Cyc_Absyn_sizeoftype_exp(_T38A,0U);_T38C= Cyc_Absyn_uint_type;_T38D= Cyc_Absyn_set_type(_T38B,_T38C);_T38E= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T38D,_T38E))_T778=Cyc_Absyn_set_type(_T38D,_T38E);_T777[0]= _T778;});
# 2758
_T777[1]= x_exp;_T777[2]= e2;_T38F= Cyc_Toc__get_zero_arr_size_other_e;_T390= _tag_fat(_T777,sizeof(struct Cyc_Absyn_Exp*),3);_T385= Cyc_Toc_fncall_exp_dl(_T38F,_T390);}
# 2754
arg3= _T385;_TL2B1: _TL2AF: _T391= arg3;
# 2759
_T391->topt= Cyc_Absyn_uint_type;goto _LLCE;}_LLCE:;}{
# 2764
long use_temp=arg3!=e2;_T392= zt2;
if(_T392)goto _TL2B2;else{goto _TL2B4;}_TL2B4: _T393= p2;_T394= _T393.elt_tq;_T395= _T394.real_const;if(_T395)goto _TL2B2;else{goto _TL2B5;}
_TL2B5: _T396= arg3;_T397= Cyc_Absyn_uint_exp(1U,0U);_T398= Cyc_Absyn_uint_type;_T399= Cyc_Absyn_set_type(_T397,_T398);_T39A= Cyc_Absyn_prim2_exp(2U,_T396,_T399,0U);_T39B= arg3;_T39C= _T39B->topt;_T39D= 
_check_null(_T39C);
# 2766
arg3= Cyc_Absyn_set_type(_T39A,_T39D);goto _TL2B3;_TL2B2: _TL2B3: _T39E= nv;_T39F= _T39E->ctxt;_T3A0= p1;_T3A1= _T3A0.elt_type;_T3A2= 
# 2768
Cyc_Toc_typ_to_c(_T39F,_T3A1);_T3A3= Cyc_Absyn_sizeoftype_exp(_T3A2,0U);_T3A4= Cyc_Absyn_uint_type;_T3A5= Cyc_Absyn_set_type(_T3A3,_T3A4);_T3A6= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*arg2=Cyc_Absyn_set_type(_T3A5,_T3A6);_T3A7= use_temp;
if(!_T3A7)goto _TL2B6;{struct Cyc_Absyn_Exp*_T775[3];
_T775[0]= x_exp;_T775[1]= arg2;_T775[2]= arg3;_T3A9= Cyc_Toc__tag_fat_e;_T3AA= _tag_fat(_T775,sizeof(struct Cyc_Absyn_Exp*),3);_T3A8= Cyc_Toc_fncall_exp_dl(_T3A9,_T3AA);}{struct Cyc_Absyn_Exp*tg_exp=_T3A8;_T3AB= tg_exp;_T3AC= nv;_T3AD= _T3AC->ctxt;
({__typeof__(Cyc_Toc_fat_ptr_type(_T3AD))_T775=Cyc_Toc_fat_ptr_type(_T3AD);_T3AB->topt= _T775;});{
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_exp_stmt(tg_exp,0U);_T3AE= x;_T3AF= nv;_T3B0= _T3AF->ctxt;_T3B1= old_t2;_T3B2= 
Cyc_Toc_typ_to_c(_T3B0,_T3B1);_T3B3= e1;_T3B4= s;s= Cyc_Absyn_declare_stmt(_T3AE,_T3B2,_T3B3,_T3B4,0U);_T3B5= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T775=Cyc_Toc_stmt_exp_r(s);_T3B5->r= _T775;});}}goto _TL2B7;
# 2776
_TL2B6: _T3B6= e;{struct Cyc_Absyn_Exp*_T775[3];_T775[0]= e1;_T775[1]= arg2;_T775[2]= arg3;_T3B8= Cyc_Toc__tag_fat_e;_T3B9= _tag_fat(_T775,sizeof(struct Cyc_Absyn_Exp*),3);_T3B7= Cyc_Toc_fncall_exp_r(_T3B8,_T3B9);}_T3B6->r= _T3B7;_TL2B7:;}}}}}goto _TL2A7;
# 2779
_TL2A6: _T3BA= e;{struct Cyc_Absyn_Exp*_T772[3];_T772[0]= e1;_T3BC= nv;_T3BD= _T3BC->ctxt;_T3BE= p1;_T3BF= _T3BE.elt_type;_T3C0= 
Cyc_Toc_typ_to_c(_T3BD,_T3BF);_T3C1= Cyc_Absyn_sizeoftype_exp(_T3C0,0U);_T3C2= Cyc_Absyn_uint_type;_T3C3= Cyc_Absyn_set_type(_T3C1,_T3C2);_T3C4= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T3C3,_T3C4))_T773=Cyc_Absyn_set_type(_T3C3,_T3C4);_T772[1]= _T773;});
_T772[2]= e2;_T3C5= Cyc_Toc__tag_fat_e;_T3C6= _tag_fat(_T772,sizeof(struct Cyc_Absyn_Exp*),3);_T3BB= Cyc_Toc_fncall_exp_r(_T3C5,_T3C6);}
# 2779
_T3BA->r= _T3BB;_TL2A7: _TL2A1: goto _LLBF;}}_TL298: _T3C7= _T76E.f1;if(_T3C7==0)goto _TL2B8;{
# 2793
struct Cyc_Absyn_Exp*new_e2=_check_null(b2);_T3C8= zt1;
if(!_T3C8)goto _TL2BA;_T3C9= zt2;if(_T3C9)goto _TL2BA;else{goto _TL2BC;}
_TL2BC: _T3CA= b2;_T3CB= Cyc_Absyn_uint_exp(1U,0U);_T3CC= Cyc_Absyn_uint_type;_T3CD= Cyc_Absyn_set_type(_T3CB,_T3CC);_T3CE= Cyc_Absyn_add_exp(_T3CA,_T3CD,0U);_T3CF= Cyc_Absyn_uint_type;new_e2= Cyc_Absyn_set_type(_T3CE,_T3CF);goto _TL2BB;_TL2BA: _TL2BB: {
struct Cyc_Absyn_Exp*ptr_exp=e1;_T3D0= p1;_T3D1= _T3D0.ptr_atts;_T3D2= _T3D1.aqual;_T3D3= 
# 2803
Cyc_Tcutil_is_noalias_qual(_T3D2,0);if(!_T3D3)goto _TL2BD;_T3D4= p1;_T3D5= _T3D4.ptr_atts;_T3D6= _T3D5.aqual;_T3D7= 
# 2805
Cyc_Tcutil_is_noalias_qual(_T3D6,1);
# 2803
if(_T3D7)goto _TL2BD;else{goto _TL2BF;}
# 2807
_TL2BF:{struct Cyc_Absyn_Exp*_T76F[1];_T76F[0]= ptr_exp;_T3D9= Cyc_Toc__check_fat_at_base_e;_T3DA= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),1);_T3D8= Cyc_Toc_fncall_exp_dl(_T3D9,_T3DA);}_T3DB= nv;_T3DC= _T3DB->ctxt;_T3DD= Cyc_Toc_fat_ptr_type(_T3DC);ptr_exp= Cyc_Absyn_set_type(_T3D8,_T3DD);goto _TL2BE;_TL2BD: _TL2BE: _T3DE= e;{
# 2809
void*_T76F=_T3DE->annot;_T3DF= (struct Cyc_InsertChecks_FatBound_Absyn_AbsynAnnot_struct*)_T76F;_T3E0= _T3DF->tag;_T3E1= Cyc_InsertChecks_FatBound;if(_T3E0!=_T3E1)goto _TL2C0;goto _LLDD;_TL2C0: _T3E2= (struct Cyc_InsertChecks_NullAndFatBound_Absyn_AbsynAnnot_struct*)_T76F;_T3E3= _T3E2->tag;_T3E4= Cyc_InsertChecks_NullAndFatBound;if(_T3E3!=_T3E4)goto _TL2C2;_LLDD:{struct Cyc_Absyn_Exp*_T770[3];
# 2817
_T770[0]= ptr_exp;_T3E6= nv;_T3E7= _T3E6->ctxt;_T3E8= p1;_T3E9= _T3E8.elt_type;_T3EA= 
Cyc_Toc_typ_to_c(_T3E7,_T3E9);_T3EB= Cyc_Absyn_sizeoftype_exp(_T3EA,0U);_T3EC= Cyc_Absyn_uint_type;_T3ED= Cyc_Absyn_set_type(_T3EB,_T3EC);_T3EE= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T3ED,_T3EE))_T771=Cyc_Absyn_set_type(_T3ED,_T3EE);_T770[1]= _T771;});
_T770[2]= new_e2;_T3EF= Cyc_Toc__untag_fat_ptr_check_bound_e;_T3F0= _tag_fat(_T770,sizeof(struct Cyc_Absyn_Exp*),3);_T3E5= Cyc_Toc_fncall_exp_dl(_T3EF,_T3F0);}_T3F1= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);
# 2816
ptr_exp= Cyc_Absyn_set_type(_T3E5,_T3F1);goto _LLD9;_TL2C2:{struct Cyc_Absyn_Exp*_T770[3];
# 2824
_T770[0]= ptr_exp;_T3F3= nv;_T3F4= _T3F3->ctxt;_T3F5= p1;_T3F6= _T3F5.elt_type;_T3F7= 
Cyc_Toc_typ_to_c(_T3F4,_T3F6);_T3F8= Cyc_Absyn_sizeoftype_exp(_T3F7,0U);_T3F9= Cyc_Absyn_uint_type;_T3FA= Cyc_Absyn_set_type(_T3F8,_T3F9);_T3FB= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T3FA,_T3FB))_T771=Cyc_Absyn_set_type(_T3FA,_T3FB);_T770[1]= _T771;});
_T770[2]= new_e2;_T3FC= Cyc_Toc__untag_fat_ptr_e;_T3FD= _tag_fat(_T770,sizeof(struct Cyc_Absyn_Exp*),3);_T3F2= Cyc_Toc_fncall_exp_dl(_T3FC,_T3FD);}_T3FE= 
Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);
# 2823
ptr_exp= Cyc_Absyn_set_type(_T3F2,_T3FE);goto _LLD9;_LLD9:;}
# 2830
did_inserted_checks= 1;_T3FF= 
Cyc_Toc_do_null_check(e);if(!_T3FF)goto _TL2C4;_T400= ptr_exp;{struct Cyc_Absyn_Exp*_T76F[1];({__typeof__(
Cyc_Toc_deep_copy(ptr_exp))_T770=Cyc_Toc_deep_copy(ptr_exp);_T76F[0]= _T770;});_T402= Cyc_Toc__check_null_e;_T403= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),1);_T401= Cyc_Toc_fncall_exp_r(_T402,_T403);}_T400->r= _T401;goto _TL2C5;_TL2C4: _TL2C5: _T404= e;_T405= t;_T406= *_T405;_T407= ptr_exp;
({__typeof__(Cyc_Toc_cast_it_r(_T406,_T407))_T76F=Cyc_Toc_cast_it_r(_T406,_T407);_T404->r= _T76F;});goto _LLBF;}}_TL2B8: _T408= zt1;
# 2838
if(!_T408)goto _TL2C6;_T409= zt2;if(_T409)goto _TL2C6;else{goto _TL2C8;}_TL2C8: _T40A= p2;_T40B= _T40A.elt_tq;_T40C= _T40B.real_const;if(_T40C)goto _TL2C6;else{goto _TL2C9;}
_TL2C9: _T40D= Cyc_Toc_is_toplevel(nv);if(!_T40D)goto _TL2CA;_T40E= 
# 2842
_tag_fat("can't coerce a ZEROTERM to a non-const NOZEROTERM pointer at toplevel",sizeof(char),70U);Cyc_Toc_unimp(_T40E);goto _TL2CB;_TL2CA: _TL2CB: _T40F= e;{struct Cyc_Absyn_Exp*_T76F[3];
_T76F[0]= e1;_T411= nv;_T412= _T411->ctxt;_T413= p1;_T414= _T413.elt_type;_T415= 
Cyc_Toc_typ_to_c(_T412,_T414);_T416= Cyc_Absyn_sizeoftype_exp(_T415,0U);_T417= Cyc_Absyn_uint_type;_T418= Cyc_Absyn_set_type(_T416,_T417);_T419= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T418,_T419))_T770=Cyc_Absyn_set_type(_T418,_T419);_T76F[1]= _T770;});_T41A= 
Cyc_Absyn_uint_exp(1U,0U);_T41B= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T41A,_T41B))_T770=Cyc_Absyn_set_type(_T41A,_T41B);_T76F[2]= _T770;});_T41C= Cyc_Toc__fat_ptr_decrease_size_e;_T41D= _tag_fat(_T76F,sizeof(struct Cyc_Absyn_Exp*),3);_T410= Cyc_Toc_fncall_exp_r(_T41C,_T41D);}
# 2843
_T40F->r= _T410;goto _TL2C7;_TL2C6: _TL2C7: goto _LLBF;_LLBF:;}goto _LLB8;}}}}}case 0: _T41E= _T76B.f1;_T41F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T41E;_T420= _T41F->f1;_T421= (int*)_T420;_T422= *_T421;if(_T422!=1)goto _TL2CC;_T423= _T76B.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T76E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T423;_T76D= _T76E->f1;}{struct Cyc_Absyn_PtrInfo p1=_T76D;_T424= 
# 2851
Cyc_Absyn_bounds_one();_T425= p1;_T426= _T425.ptr_atts;_T427= _T426.bounds;{struct Cyc_Absyn_Exp*_T76E=Cyc_Tcutil_get_bounds_exp_constrain(_T424,_T427,1);if(_T76E!=0)goto _TL2CE;_T428= e1;_T429= 
# 2853
Cyc_Toc_deep_copy(e1);_T42A= Cyc_Toc_curr_sp;({__typeof__(Cyc_Toc_aggrmember_exp_r(_T429,_T42A))_T76F=Cyc_Toc_aggrmember_exp_r(_T429,_T42A);_T428->r= _T76F;});_T42B= e1;
({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq))_T76F=Cyc_Absyn_cstar_type(Cyc_Absyn_uchar_type,Cyc_Toc_mt_tq);_T42B->topt= _T76F;});goto _LLE0;_TL2CE: goto _LLE0;_LLE0:;}goto _LLB8;}_TL2CC: goto _LLBD;default: goto _LLBD;}goto _TL296;_TL295: _LLBD: _T42C= 
# 2861
Cyc_Unify_unify(old_t2_c,new_typ_c);if(!_T42C)goto _TL2D0;_T42D= e;_T42E= e1;
*_T42D= *_T42E;goto _TL2D1;_TL2D0: _TL2D1: goto _LLB8;_TL296: _LLB8:;}goto _LL7;}}}}}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;}{struct Cyc_Absyn_Exp*e1=_T76A;
# 2869
struct _tuple40*f=Cyc_Toc_named_function(e1);
if(f==0)goto _TL2D2;_T42F= e;_T430= nv;_T431= _T430->ctxt;_T432= f;_T433= e1;_T434= _T433->topt;_T435= 
_check_null(_T434);_T436= Cyc_Toc_fn_type_of(_T435);_T437= Cyc_Toc_fn_value(_T431,_T432,_T436);_T42F->r= _T437->r;goto _LL7;_TL2D2:
# 2874
 Cyc_Toc_set_lhs(nv,1);
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_set_lhs(nv,0);_T438= 
Cyc_Absyn_is_lvalue(e1);if(_T438)goto _TL2D4;else{goto _TL2D6;}
_TL2D6: _T439= e1;_T43A= & Cyc_Toc_address_lvalue__fn;_T43B= (long)1;_T43C= (void*)_T43B;Cyc_Toc_lvalue_assign(_T439,0,_T43A,_T43C);_T43D= e;_T43E= nv;_T43F= _T43E->ctxt;_T440= old_typ;_T441= 
# 2880
Cyc_Toc_typ_to_c(_T43F,_T440);_T442= e1;({__typeof__(Cyc_Toc_cast_it_r(_T441,_T442))_T76B=Cyc_Toc_cast_it_r(_T441,_T442);_T43D->r= _T76B;});goto _TL2D5;
_TL2D4: _T443= & Cyc_Kinds_ak;_T444= (struct Cyc_Absyn_Kind*)_T443;_T445= e1;_T446= _T445->topt;_T447= _check_null(_T446);_T448= Cyc_Tcutil_type_kind(_T447);_T449= Cyc_Kinds_kind_leq(_T444,_T448);if(!_T449)goto _TL2D7;_T44A= e;_T44B= nv;_T44C= _T44B->ctxt;_T44D= old_typ;_T44E= 
# 2884
Cyc_Toc_typ_to_c(_T44C,_T44D);_T44F= 
Cyc_Absyn_address_exp(e1,0U);_T450= e1;_T451= _T450->topt;_T452= _check_null(_T451);_T453= Cyc_Toc_mt_tq;_T454= Cyc_Absyn_cstar_type(_T452,_T453);_T455= Cyc_Absyn_set_type(_T44F,_T454);
# 2884
({__typeof__(Cyc_Toc_cast_it_r(_T44E,_T455))_T76B=Cyc_Toc_cast_it_r(_T44E,_T455);_T44A->r= _T76B;});goto _TL2D8;_TL2D7: _TL2D8: _TL2D5: goto _LL7;}case 16:{struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_New_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;_T764= _T76B->f3;}{struct Cyc_Absyn_Exp*rgnopt=_T76A;struct Cyc_Absyn_Exp*e1=_T765;struct Cyc_Absyn_Exp*qual=_T764;
# 2893
Cyc_Toc_exp_to_c(nv,e1);_T456= nv;_T457= _T456->ctxt;_T458= e1;_T459= _T458->topt;_T45A= 
# 2895
_check_null(_T459);{void*elt_typ=Cyc_Toc_typ_to_c(_T457,_T45A);{
void*_T76B=Cyc_Absyn_compress(elt_typ);void*_T76C;_T45B= (int*)_T76B;_T45C= *_T45B;if(_T45C!=5)goto _TL2D9;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T76D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T76B;_T45D= _T76D->f1;_T76C= _T45D.elt_type;}{void*t2=_T76C;_T45E= nv;_T45F= _T45E->ctxt;_T460= t2;
# 2898
elt_typ= Cyc_Toc_typ_to_c(_T45F,_T460);goto _LLE5;}_TL2D9: goto _LLE5;_LLE5:;}{
# 2903
struct Cyc_Absyn_Exp*array_len=Cyc_Toc_array_length_exp(e1);
struct _tuple1*lenvar=0;
struct Cyc_Absyn_Exp*lenexp=0;
struct Cyc_Absyn_Exp*mexp;
if(array_len==0)goto _TL2DB;_T461= nv;_T462= _T461->ctxt;
lenvar= Cyc_Toc_temp_var(_T462);_T463= 
Cyc_Absyn_var_exp(lenvar,0U);_T464= Cyc_Absyn_uint_type;lenexp= Cyc_Absyn_set_type(_T463,_T464);{struct Cyc_Absyn_Exp*_T76B[2];
_T76B[0]= lenexp;_T466= Cyc_Absyn_sizeoftype_exp(elt_typ,0U);_T467= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T466,_T467))_T76C=Cyc_Absyn_set_type(_T466,_T467);_T76B[1]= _T76C;});_T468= Cyc_Toc__check_times_e;_T469= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),2);_T465= Cyc_Toc_fncall_exp_dl(_T468,_T469);}mexp= _T465;_T46A= e1;{
# 2914
void*_T76B=_T46A->r;long _T76C;void*_T76D;_T46B= (int*)_T76B;_T46C= *_T46B;switch(_T46C){case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T76E=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T76B;_T46D= (struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T76B;_T46E= & _T46D->f2;_T76D= (struct Cyc_Absyn_Exp**)_T46E;_T76C= _T76E->f4;}{struct Cyc_Absyn_Exp**bd=_T76D;long zt=_T76C;_T76D= bd;_T76C= zt;goto _LLEE;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T76E=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T76B;_T46F= (struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T76B;_T470= & _T46F->f1;_T76D= (struct Cyc_Absyn_Exp**)_T470;_T76C= _T76E->f3;}_LLEE: {struct Cyc_Absyn_Exp**bd=(struct Cyc_Absyn_Exp**)_T76D;long zt=_T76C;_T471= bd;
# 2918
({__typeof__(Cyc_Toc_deep_copy(lenexp))_T76E=Cyc_Toc_deep_copy(lenexp);*_T471= _T76E;});_T472= zt;
# 2920
if(!_T472)goto _TL2DE;_T473= bd;_T474= bd;_T475= *_T474;_T476= 
Cyc_Absyn_uint_exp(1U,0U);_T477= Cyc_Absyn_uint_type;_T478= Cyc_Absyn_set_type(_T476,_T477);_T479= Cyc_Absyn_prim2_exp(2U,_T475,_T478,0U);_T47A= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T479,_T47A))_T76E=Cyc_Absyn_set_type(_T479,_T47A);*_T473= _T76E;});goto _TL2DF;_TL2DE: _TL2DF: goto _LLEA;}default: goto _LLEA;}_LLEA:;}goto _TL2DC;
# 2927
_TL2DB: _T47B= Cyc_Absyn_sizeoftype_exp(elt_typ,0U);_T47C= Cyc_Absyn_uint_type;mexp= Cyc_Absyn_set_type(_T47B,_T47C);_TL2DC: _T47D= mexp;
_T47D->topt= Cyc_Absyn_uint_type;{
# 2931
struct Cyc_Absyn_Exp*vse=Cyc_Toc_get_varsizeexp(e1);
if(vse==0)goto _TL2E0;_T47E= 
Cyc_Absyn_add_exp(mexp,vse,0U);_T47F= Cyc_Absyn_uint_type;mexp= Cyc_Absyn_set_type(_T47E,_T47F);goto _TL2E1;_TL2E0: _TL2E1:
# 2935
 if(rgnopt==0)goto _TL2E6;else{goto _TL2E5;}_TL2E6: if(qual==0)goto _TL2E4;else{goto _TL2E5;}_TL2E5: _T480= Cyc_Flags_no_regions;if(_T480)goto _TL2E4;else{goto _TL2E2;}
_TL2E4: _T481= nv;_T482= _T481->ctxt;_T483= elt_typ;_T484= mexp;mexp= Cyc_Toc_malloc_exp(_T482,_T483,_T484);goto _TL2E3;
# 2938
_TL2E2: if(qual==0)goto _TL2E7;
Cyc_Toc_exp_to_c(nv,qual);goto _TL2E8;_TL2E7: _TL2E8:
 if(rgnopt==0)goto _TL2E9;
Cyc_Toc_exp_to_c(nv,rgnopt);_T485= nv;_T486= _T485->ctxt;_T487= rgnopt;
if(qual!=0)goto _TL2EB;_T489= nv;_T48A= _T489->ctxt;_T488= Cyc_Toc_aliasable_qual_exp(_T48A);goto _TL2EC;_TL2EB: _T488= qual;_TL2EC: _T48B= mexp;mexp= Cyc_Toc_rmalloc_exp(_T486,_T487,_T488,_T48B);goto _TL2EA;
# 2944
_TL2E9: _T48C= nv;_T48D= _T48C->ctxt;_T48E= qual;_T48F= mexp;mexp= Cyc_Toc_aqmalloc_exp(_T48D,_T48E,_T48F);_TL2EA: _TL2E3: _T490= mexp;_T491= 
# 2947
Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);Cyc_Absyn_set_type(_T490,_T491);_T492= e;{struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*_T76B=_cycalloc(sizeof(struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct));_T76B->tag= Cyc_Toc_NewInfo;
_T76B->f1= mexp;({__typeof__(Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq))_T76C=Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);_T76B->f2= _T76C;});_T493= (struct Cyc_Toc_NewInfo_Absyn_AbsynAnnot_struct*)_T76B;}_T492->annot= (void*)_T493;_T494= 
Cyc_Tcutil_is_fat_ptr(old_typ);if(!_T494)goto _TL2ED;_T495= 
Cyc_Toc_deep_copy(e);_T496= Cyc_Absyn_cstar_type(elt_typ,Cyc_Toc_mt_tq);{struct Cyc_Absyn_Exp*e2=Cyc_Absyn_set_type(_T495,_T496);_T497= e;{struct Cyc_Absyn_Exp*_T76B[3];
_T76B[0]= e2;_T499= Cyc_Absyn_sizeoftype_exp(elt_typ,0U);_T49A= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T499,_T49A))_T76C=Cyc_Absyn_set_type(_T499,_T49A);_T76B[1]= _T76C;});_T49B= lenexp;_T49C= (unsigned long long)_T49B;
if(!_T49C)goto _TL2EF;_T76B[2]= lenexp;goto _TL2F0;_TL2EF: _T49D= Cyc_Absyn_uint_exp(1U,0U);_T49E= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T49D,_T49E))_T76C=Cyc_Absyn_set_type(_T49D,_T49E);_T76B[2]= _T76C;});_TL2F0: _T49F= Cyc_Toc__tag_fat_e;_T4A0= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),3);_T498= Cyc_Toc_fncall_exp_dl(_T49F,_T4A0);}
# 2951
_T497->r= _T498->r;}goto _TL2EE;_TL2ED: _TL2EE:
# 2955
 if(vse==0)goto _TL2F1;_T4A1= e;_T4A2= nv;_T4A3= _T4A2->ctxt;_T4A4= old_typ;_T4A5= 
Cyc_Toc_typ_to_c(_T4A3,_T4A4);_T4A6= Cyc_Toc_deep_copy(e);({__typeof__(Cyc_Toc_cast_it_r(_T4A5,_T4A6))_T76B=Cyc_Toc_cast_it_r(_T4A5,_T4A6);_T4A1->r= _T76B;});goto _TL2F2;_TL2F1: _TL2F2: _T4A7= array_len;_T4A8= (unsigned long long)_T4A7;
if(!_T4A8)goto _TL2F3;_T4A9= lenvar;_T4AA= Cyc_Absyn_uint_type;_T4AB= array_len;_T4AC= 
# 2959
Cyc_Toc_deep_copy(e);_T4AD= Cyc_Absyn_exp_stmt(_T4AC,0U);{
# 2958
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T4A9,_T4AA,_T4AB,_T4AD,0U);_T4AE= e;
# 2960
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T76B=Cyc_Toc_stmt_exp_r(s);_T4AE->r= _T76B;});}goto _TL2F4;_TL2F3: _TL2F4: goto _LL7;}}}}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;}{struct Cyc_Absyn_Exp*e1=_T76A;
# 2966
Cyc_Toc_exp_to_c(nv,e1);goto _LL7;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T756;_T4AF= _T76B->f1;_T76A= (void*)_T4AF;}{void*t=_T76A;_T4B0= e;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T76B=_cycalloc(sizeof(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct));_T76B->tag= 17;_T4B2= nv;_T4B3= _T4B2->ctxt;_T4B4= t;
# 2969
({__typeof__(Cyc_Toc_typ_to_c(_T4B3,_T4B4))_T76C=Cyc_Toc_typ_to_c(_T4B3,_T4B4);_T76B->f1= _T76C;});_T4B1= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T76B;}_T4B0->r= (void*)_T4B1;goto _LL7;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T756;_T4B5= _T76B->f1;_T76A= (void*)_T4B5;_T765= _T76B->f2;}{void*t=_T76A;struct Cyc_List_List*fs=_T765;_T4B6= e;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T76B=_cycalloc(sizeof(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct));_T76B->tag= 19;_T4B8= nv;_T4B9= _T4B8->ctxt;_T4BA= t;
# 2972
({__typeof__(Cyc_Toc_typ_to_c(_T4B9,_T4BA))_T76C=Cyc_Toc_typ_to_c(_T4B9,_T4BA);_T76B->f1= _T76C;});_T76B->f2= fs;_T4B7= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T76B;}_T4B6->r= (void*)_T4B7;goto _LL7;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;_T769= _T76B->f3;_T768= _T76B->f4;}{struct Cyc_Absyn_Exp*e1=_T76A;struct _fat_ptr*f=_T765;long is_tagged=_T769;long is_read=_T768;
# 2975
long is_poly=Cyc_Toc_is_poly_project(e);_T4BB= e1;_T4BC= _T4BB->topt;{
void*e1_cyc_type=_check_null(_T4BC);_T4BD= nv;_T4BE= _T4BD->ctxt;_T4BF= old_typ;{
void*t=Cyc_Toc_typ_to_c_array(_T4BE,_T4BF);_T4C1= is_poly;
if(!_T4C1)goto _TL2F5;_T4C2= nv;_T4C3= _T4C2->ctxt;_T4C0= Cyc_Toc_void_star_type(_T4C3);goto _TL2F6;_TL2F5: _T4C0= t;_TL2F6: {void*res_type=_T4C0;
Cyc_Toc_exp_to_c(nv,e1);_T4C4= is_tagged;
if(!_T4C4)goto _TL2F7;_T4C5= is_read;if(!_T4C5)goto _TL2F7;_T4C6= e;_T4C7= nv;_T4C8= _T4C7->ctxt;_T4C9= res_type;_T4CA= e1;_T4CB= nv;_T4CC= _T4CB->ctxt;_T4CD= e1_cyc_type;_T4CE= 
Cyc_Toc_typ_to_c(_T4CC,_T4CD);_T4CF= e1_cyc_type;_T4D0= f;_T4D1= Cyc_Toc_in_lhs(nv);_T4D2= & Cyc_Toc_member_exp__fn;({__typeof__(Cyc_Toc_check_tagged_union(_T4C8,_T4C9,_T4CA,_T4CE,_T4CF,_T4D0,_T4D1,_T4D2))_T76B=Cyc_Toc_check_tagged_union(_T4C8,_T4C9,_T4CA,_T4CE,_T4CF,_T4D0,_T4D1,_T4D2);_T4C6->r= _T76B;});goto _TL2F8;
# 2983
_TL2F7: _T4D3= is_tagged;if(!_T4D3)goto _TL2F9;_T4D4= e;_T4D5= nv;_T4D6= _T4D5->ctxt;_T4D7= e1_cyc_type;_T4D8= f;
({__typeof__(Cyc_Toc_tagged_union_field_struct(_T4D6,_T4D7,_T4D8))_T76B=Cyc_Toc_tagged_union_field_struct(_T4D6,_T4D7,_T4D8);_T4D4->topt= _T76B;});goto _TL2FA;_TL2F9: _TL2FA: _TL2F8: _T4D9= is_poly;
if(!_T4D9)goto _TL2FB;{
struct Cyc_Absyn_Exp*e2=Cyc_Toc_deep_copy(e);_T4DA= e2;_T4DB= nv;_T4DC= _T4DB->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T4DC))_T76B=Cyc_Toc_void_star_type(_T4DC);_T4DA->topt= _T76B;});_T4DD= e;
({__typeof__(Cyc_Toc_cast_it_r(t,e2))_T76B=Cyc_Toc_cast_it_r(t,e2);_T4DD->r= _T76B;});_T4DE= e;
_T4DE->topt= t;}goto _TL2FC;_TL2FB: _TL2FC: goto _LL7;}}}}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;_T769= _T76B->f3;_T768= _T76B->f4;}{struct Cyc_Absyn_Exp*e1=_T76A;struct _fat_ptr*f=_T765;long is_tagged=_T769;long is_read=_T768;
# 2993
long is_poly=Cyc_Toc_is_poly_project(e);_T4DF= e1;_T4E0= _T4DF->topt;{
void*e1typ=_check_null(_T4E0);
void*ta;_T4E1= nv;_T4E2= _T4E1->ctxt;_T4E3= old_typ;{
void*t=Cyc_Toc_typ_to_c_array(_T4E2,_T4E3);_T4E5= is_poly;
if(!_T4E5)goto _TL2FD;_T4E6= nv;_T4E7= _T4E6->ctxt;_T4E4= Cyc_Toc_void_star_type(_T4E7);goto _TL2FE;_TL2FD: _T4E4= t;_TL2FE: {void*res_type=_T4E4;{
void*_T76B=Cyc_Absyn_compress(e1typ);struct Cyc_Absyn_PtrInfo _T76C;_T4E8= (int*)_T76B;_T4E9= *_T4E8;if(_T4E9!=4)goto _TL2FF;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T76D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T76B;_T76C= _T76D->f1;}{struct Cyc_Absyn_PtrInfo p=_T76C;_T4EA= p;
# 3000
ta= _T4EA.elt_type;goto _LLF1;}_TL2FF:{struct Cyc_Warn_String_Warn_Warg_struct _T76D;_T76D.tag= 0;
# 3003
({__typeof__(_tag_fat("get_ptr_typ: not a pointer!",sizeof(char),28U))_T76E=_tag_fat("get_ptr_typ: not a pointer!",sizeof(char),28U);_T76D.f1= _T76E;});_T4EB= _T76D;}{struct Cyc_Warn_String_Warn_Warg_struct _T76D=_T4EB;void*_T76E[1];_T76E[0]= & _T76D;_T4EC= _tag_fat(_T76E,sizeof(void*),1);Cyc_Toc_toc_impos(_T4EC);}_LLF1:;}
# 3005
did_inserted_checks= 1;_T4ED= nv;_T4EE= e1;_T4EF= e;_T4F0= _T4EF->annot;
Cyc_Toc_ptr_use_to_c(_T4ED,_T4EE,_T4F0,0);_T4F1= is_tagged;
if(!_T4F1)goto _TL301;_T4F2= is_read;if(!_T4F2)goto _TL301;_T4F3= e;_T4F4= nv;_T4F5= _T4F4->ctxt;_T4F6= res_type;_T4F7= e1;_T4F8= nv;_T4F9= _T4F8->ctxt;_T4FA= e1typ;_T4FB= 
Cyc_Toc_typ_to_c(_T4F9,_T4FA);_T4FC= ta;_T4FD= f;_T4FE= Cyc_Toc_in_lhs(nv);_T4FF= & Cyc_Absyn_aggrarrow_exp__fn;({__typeof__(Cyc_Toc_check_tagged_union(_T4F5,_T4F6,_T4F7,_T4FB,_T4FC,_T4FD,_T4FE,_T4FF))_T76B=Cyc_Toc_check_tagged_union(_T4F5,_T4F6,_T4F7,_T4FB,_T4FC,_T4FD,_T4FE,_T4FF);_T4F3->r= _T76B;});goto _TL302;
_TL301: _T500= is_tagged;if(!_T500)goto _TL303;_T501= e;_T502= nv;_T503= _T502->ctxt;_T504= ta;_T505= f;
({__typeof__(Cyc_Toc_tagged_union_field_struct(_T503,_T504,_T505))_T76B=Cyc_Toc_tagged_union_field_struct(_T503,_T504,_T505);_T501->topt= _T76B;});goto _TL304;_TL303: _TL304: _TL302: _T506= is_poly;
# 3012
if(!_T506)goto _TL305;_T507= is_read;if(!_T507)goto _TL305;{
struct Cyc_Absyn_Exp*e2=Cyc_Toc_deep_copy(e);_T508= e2;_T509= nv;_T50A= _T509->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T50A))_T76B=Cyc_Toc_void_star_type(_T50A);_T508->topt= _T76B;});_T50B= e;
({__typeof__(Cyc_Toc_cast_it_r(t,e2))_T76B=Cyc_Toc_cast_it_r(t,e2);_T50B->r= _T76B;});_T50C= e;
_T50C->topt= t;}goto _TL306;
_TL305: _T50D= is_poly;if(!_T50D)goto _TL307;_T50E= e;_T50F= nv;_T510= _T50F->ctxt;
({__typeof__(Cyc_Toc_void_star_type(_T510))_T76B=Cyc_Toc_void_star_type(_T510);_T50E->topt= _T76B;});goto _TL308;_TL307: _TL308: _TL306: goto _LL7;}}}}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;}{struct Cyc_Absyn_Exp*e1=_T76A;
# 3022
did_inserted_checks= 1;_T511= nv;_T512= e1;_T513= e;_T514= _T513->annot;
Cyc_Toc_ptr_use_to_c(_T511,_T512,_T514,0);goto _LL7;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;}{struct Cyc_Absyn_Exp*e1=_T76A;struct Cyc_Absyn_Exp*e2=_T765;
# 3026
did_inserted_checks= 1;_T515= nv;_T516= e1;_T517= e;_T518= _T517->annot;_T519= e2;{
enum Cyc_Toc_PTR_ANS res=Cyc_Toc_ptr_use_to_c(_T515,_T516,_T518,_T519);_T51A= res;_T51B= (int)_T51A;
if(_T51B!=0)goto _TL309;_T51C= e;
({__typeof__(Cyc_Toc_deref_exp_r(e1))_T76B=Cyc_Toc_deref_exp_r(e1);_T51C->r= _T76B;});goto _TL30A;
_TL309: _T51D= res;_T51E= (int)_T51D;if(_T51E!=1)goto _TL30B;_T51F= e;_T520= e1;
_T51F->r= _T520->r;goto _TL30C;_TL30B: _TL30C: _TL30A: goto _LL7;}}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;}{struct Cyc_List_List*dles0=_T76A;{
# 3038
struct Cyc_List_List*dles=dles0;_TL310: if(dles!=0)goto _TL30E;else{goto _TL30F;}
_TL30E: _T521= nv;_T522= dles;_T523= _T522->hd;_T524= (struct _tuple22*)_T523;_T525= *_T524;_T526= _T525.f1;Cyc_Toc_exp_to_c(_T521,_T526);_T527= dles;
# 3038
dles= _T527->tl;goto _TL310;_TL30F:;}_T528= 
# 3040
Cyc_Toc_is_toplevel(nv);if(!_T528)goto _TL311;_T529= e;
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,dles0))_T76B=Cyc_Toc_unresolvedmem_exp_r(0,dles0);_T529->r= _T76B;});goto _TL312;_TL311: _TL312: goto _LL7;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T765= _T76B->f2;_T764= _T76B->f3;_T769= _T76B->f4;}{struct Cyc_Absyn_Vardecl*vd=_T76A;struct Cyc_Absyn_Exp*e1=_T765;struct Cyc_Absyn_Exp*e2=_T764;long iszeroterm=_T769;
# 3047
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);_T52A= 
Cyc_Toc_is_toplevel(nv);if(!_T52A)goto _TL313;{
struct _tuple13 _T76B=Cyc_Evexp_eval_const_uint_exp(e1);long _T76C;unsigned _T76D;_T76D= _T76B.f0;_T76C= _T76B.f1;{unsigned sz=_T76D;long known=_T76C;_T52B= nv;_T52C= _T52B->ctxt;_T52D= e2;_T52E= _T52D->topt;_T52F= 
_check_null(_T52E);{void*elt_typ=Cyc_Toc_typ_to_c(_T52C,_T52F);
struct Cyc_List_List*es=0;_T530= 
# 3055
Cyc_Toc_is_zero(e2);if(_T530)goto _TL315;else{goto _TL317;}
_TL317: _T531= known;if(_T531)goto _TL318;else{goto _TL31A;}
_TL31A:{struct Cyc_Warn_String_Warn_Warg_struct _T76E;_T76E.tag= 0;({__typeof__(_tag_fat("cannot determine value of constant",sizeof(char),35U))_T76F=_tag_fat("cannot determine value of constant",sizeof(char),35U);_T76E.f1= _T76F;});_T532= _T76E;}{struct Cyc_Warn_String_Warn_Warg_struct _T76E=_T532;void*_T76F[1];_T76F[0]= & _T76E;_T533= e1;_T534= _T533->loc;_T535= _tag_fat(_T76F,sizeof(void*),1);Cyc_Warn_err2(_T534,_T535);}goto _TL319;_TL318: _TL319:{
unsigned i=0U;_TL31E: if(i < sz)goto _TL31C;else{goto _TL31D;}
_TL31C:{struct Cyc_List_List*_T76E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T76F=_cycalloc(sizeof(struct _tuple22));_T76F->f0= 0;_T76F->f1= e2;_T537= (struct _tuple22*)_T76F;}_T76E->hd= _T537;_T76E->tl= es;_T536= (struct Cyc_List_List*)_T76E;}es= _T536;
# 3058
i= i + 1;goto _TL31E;_TL31D:;}_T538= iszeroterm;
# 3062
if(!_T538)goto _TL31F;_T539= elt_typ;_T53A= 
Cyc_Absyn_uint_exp(0U,0U);_T53B= Cyc_Absyn_uint_type;_T53C= Cyc_Absyn_set_type(_T53A,_T53B);{struct Cyc_Absyn_Exp*ezero=Cyc_Toc_cast_it(_T539,_T53C);_T53D= es;{struct Cyc_List_List*_T76E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T76F=_cycalloc(sizeof(struct _tuple22));
_T76F->f0= 0;_T76F->f1= ezero;_T53F= (struct _tuple22*)_T76F;}_T76E->hd= _T53F;_T76E->tl= 0;_T53E= (struct Cyc_List_List*)_T76E;}es= Cyc_List_imp_append(_T53D,_T53E);}goto _TL320;_TL31F: _TL320: goto _TL316;_TL315: _TL316: _T540= e;
# 3067
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,es))_T76E=Cyc_Toc_unresolvedmem_exp_r(0,es);_T540->r= _T76E;});}}}goto _TL314;_TL313: _TL314: goto _LL7;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T756;_T76A= _T76B->f1;_T541= _T76B->f2;_T765= (void*)_T541;_T769= _T76B->f3;}{struct Cyc_Absyn_Exp*e1=_T76A;void*t1=_T765;long iszeroterm=_T769;_T542= 
# 3076
Cyc_Toc_is_toplevel(nv);if(!_T542)goto _TL321;_T543= e;
({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,0))_T76B=Cyc_Toc_unresolvedmem_exp_r(0,0);_T543->r= _T76B;});goto _TL322;
# 3079
_TL321: Cyc_Toc_exp_to_c(nv,e1);_TL322: goto _LL7;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T756;_T544= _T76B->f1;_T76A= (void*)_T544;_T763= _T76B->f3;}{void*st=_T76A;struct Cyc_List_List*dles=_T763;{
# 3083
struct Cyc_List_List*dles2=dles;_TL326: if(dles2!=0)goto _TL324;else{goto _TL325;}
_TL324: _T545= nv;_T546= dles2;_T547= _T546->hd;_T548= (struct _tuple22*)_T547;_T549= *_T548;_T54A= _T549.f1;Cyc_Toc_exp_to_c(_T545,_T54A);_T54B= dles2;
# 3083
dles2= _T54B->tl;goto _TL326;_TL325:;}_T54C= nv;_T54D= _T54C->ctxt;_T54E= old_typ;{
# 3085
void*strct_typ=Cyc_Toc_typ_to_c(_T54D,_T54E);_T54F= e;
_T54F->topt= strct_typ;_T550= 
Cyc_Toc_is_toplevel(nv);if(_T550)goto _TL327;else{goto _TL329;}
_TL329:{void*_T76B=Cyc_Absyn_compress(strct_typ);union Cyc_Absyn_AggrInfo _T76C;_T551= (int*)_T76B;_T552= *_T551;if(_T552!=0)goto _TL32A;_T553= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76B;_T554= _T553->f1;_T555= (int*)_T554;_T556= *_T555;if(_T556!=24)goto _TL32C;_T557= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76B;_T558= _T557->f2;if(_T558!=0)goto _TL32E;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76B;_T559= _T76D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T76E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T559;_T76C= _T76E->f1;}}{union Cyc_Absyn_AggrInfo aggrinfo=_T76C;
# 3090
struct Cyc_Absyn_Aggrdecl*sd=Cyc_Absyn_get_known_aggrdecl(aggrinfo);_T55A= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T76D=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T76D->tag= 28;_T55C= sd;
_T76D->f1= _T55C->name;_T76D->f2= 0;_T76D->f3= dles;_T76D->f4= sd;_T55B= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T76D;}_T55A->r= (void*)_T55B;_T55D= e;
_T55D->topt= strct_typ;goto _LLF9;}_TL32E: goto _LLFC;_TL32C: goto _LLFC;_TL32A: _LLFC:{struct Cyc_Warn_String_Warn_Warg_struct _T76D;_T76D.tag= 0;
# 3095
({__typeof__(_tag_fat("anonStruct type not an aggregate",sizeof(char),33U))_T76E=_tag_fat("anonStruct type not an aggregate",sizeof(char),33U);_T76D.f1= _T76E;});_T55E= _T76D;}{struct Cyc_Warn_String_Warn_Warg_struct _T76D=_T55E;void*_T76E[1];_T76E[0]= & _T76D;_T55F= _tag_fat(_T76E,sizeof(void*),1);Cyc_Toc_toc_impos(_T55F);}_LLF9:;}goto _TL328;
# 3098
_TL327: _T560= e;({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,dles))_T76B=Cyc_Toc_unresolvedmem_exp_r(0,dles);_T560->r= _T76B;});_TL328: goto _LL7;}}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T756;_T561= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T756;_T562= & _T561->f1;_T76A= (struct _tuple1**)_T562;_T763= _T76B->f2;_T760= _T76B->f3;_T75F= _T76B->f4;}{struct _tuple1**tdn=(struct _tuple1**)_T76A;struct Cyc_List_List*exist_ts=_T763;struct Cyc_List_List*dles=_T760;struct Cyc_Absyn_Aggrdecl*sd=_T75F;
# 3104
if(sd==0)goto _TL332;else{goto _TL333;}_TL333: _T563= sd;_T564= _T563->impl;if(_T564==0)goto _TL332;else{goto _TL330;}
_TL332:{struct Cyc_Warn_String_Warn_Warg_struct _T76B;_T76B.tag= 0;({__typeof__(_tag_fat("exp_to_c, Aggregate_e: missing aggrdecl pointer or fields",sizeof(char),58U))_T76C=_tag_fat("exp_to_c, Aggregate_e: missing aggrdecl pointer or fields",sizeof(char),58U);_T76B.f1= _T76C;});_T565= _T76B;}{struct Cyc_Warn_String_Warn_Warg_struct _T76B=_T565;void*_T76C[1];_T76C[0]= & _T76B;_T566= _tag_fat(_T76C,sizeof(void*),1);Cyc_Toc_toc_impos(_T566);}goto _TL331;_TL330: _TL331: _T567= nv;_T568= _T567->ctxt;_T569= old_typ;{
void*new_typ=Cyc_Toc_typ_to_c(_T568,_T569);{
void*_T76B=Cyc_Absyn_compress(new_typ);union Cyc_Absyn_AggrInfo _T76C;_T56A= (int*)_T76B;_T56B= *_T56A;if(_T56B!=0)goto _TL334;_T56C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76B;_T56D= _T56C->f1;_T56E= (int*)_T56D;_T56F= *_T56E;if(_T56F!=24)goto _TL336;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76B;_T570= _T76D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T76E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T570;_T76C= _T76E->f1;}}{union Cyc_Absyn_AggrInfo info=_T76C;_T571= tdn;_T572= 
# 3109
Cyc_Absyn_aggr_kinded_name(info);*_T571= _T572.f1;goto _LLFE;}_TL336: goto _LL101;_TL334: _LL101:{struct Cyc_Warn_String_Warn_Warg_struct _T76D;_T76D.tag= 0;
# 3112
({__typeof__(_tag_fat("exp_to_c, Aggregate_e: bad type translation",sizeof(char),44U))_T76E=_tag_fat("exp_to_c, Aggregate_e: bad type translation",sizeof(char),44U);_T76D.f1= _T76E;});_T573= _T76D;}{struct Cyc_Warn_String_Warn_Warg_struct _T76D=_T573;void*_T76E[1];_T76E[0]= & _T76D;_T574= _tag_fat(_T76E,sizeof(void*),1);Cyc_Toc_toc_impos(_T574);}_LLFE:;}_T575= sd;_T576= _T575->impl;_T577= 
# 3119
_check_null(_T576);{struct Cyc_List_List*typ_fields=_T577->fields;
if(typ_fields!=0)goto _TL338;goto _LL7;_TL338:
# 3122
 _TL33D: _T578= _check_null(typ_fields);_T579= _T578->tl;if(_T579!=0)goto _TL33B;else{goto _TL33C;}
_TL33B: _T57A= typ_fields;
# 3122
typ_fields= _T57A->tl;goto _TL33D;_TL33C: _T57B= typ_fields;_T57C= _T57B->hd;{
# 3124
struct Cyc_Absyn_Aggrfield*last_typ_field=(struct Cyc_Absyn_Aggrfield*)_T57C;_T57D= Cyc_Core_heap_region;_T57E= e;_T57F= _T57E->loc;_T580= dles;_T581= sd;_T582= _T581->kind;_T583= sd;_T584= _T583->impl;_T585= _T584->fields;{
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T57D,_T57F,_T580,_T582,_T585);_T586= 
Cyc_Toc_is_toplevel(nv);if(_T586)goto _TL33E;else{goto _TL340;}
_TL340: loop:{
void*_T76B=Cyc_Absyn_compress(old_typ);struct Cyc_List_List*_T76C;struct Cyc_Absyn_Vardecl*_T76D;_T587= (int*)_T76B;_T588= *_T587;switch(_T588){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T76E=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T76B;_T76D= _T76E->f1;}{struct Cyc_Absyn_Vardecl*vd=_T76D;_T589= vd;
# 3131
old_typ= _T589->type;goto loop;}case 0: _T58A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76B;_T58B= _T58A->f1;_T58C= (int*)_T58B;_T58D= *_T58C;if(_T58D!=24)goto _TL342;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76B;_T76C= _T76E->f2;}{struct Cyc_List_List*param_ts=_T76C;{
# 3135
struct Cyc_List_List*fields2=fields;_TL347: if(fields2!=0)goto _TL345;else{goto _TL346;}
_TL345: _T58E= fields2;_T58F= _T58E->hd;{struct _tuple44*_T76E=(struct _tuple44*)_T58F;struct Cyc_Absyn_Exp*_T76F;struct Cyc_Absyn_Aggrfield*_T770;{struct _tuple44 _T771=*_T76E;_T770= _T771.f0;_T76F= _T771.f1;}{struct Cyc_Absyn_Aggrfield*aggrfield=_T770;struct Cyc_Absyn_Exp*fieldexp=_T76F;_T590= fieldexp;{
void*old_field_typ=_T590->topt;
Cyc_Toc_exp_to_c(nv,fieldexp);_T591= aggrfield;_T592= _T591->type;_T593= 
# 3140
Cyc_Toc_is_void_star_or_boxed_tvar(_T592);if(!_T593)goto _TL348;_T594= fieldexp;_T595= _T594->topt;_T596= 
_check_null(_T595);_T597= Cyc_Toc_is_pointer_or_boxed_tvar(_T596);
# 3140
if(_T597)goto _TL348;else{goto _TL34A;}
# 3142
_TL34A: _T598= nv;_T599= _T598->ctxt;_T59A= aggrfield;_T59B= _T59A->type;{void*t=Cyc_Toc_typ_to_c(_T599,_T59B);_T59C= fieldexp;_T59D= t;_T59E= 
Cyc_Toc_deep_copy(fieldexp);_T59F= Cyc_Toc_cast_it(_T59D,_T59E);_T59C->r= _T59F->r;_T5A0= fieldexp;
_T5A0->topt= t;}goto _TL349;_TL348: _TL349: _T5A1= sd;_T5A2= _T5A1->impl;_T5A3= 
# 3147
_check_null(_T5A2);_T5A4= _T5A3->tagged;if(!_T5A4)goto _TL34B;_T5A5= aggrfield;{
struct _fat_ptr*n=_T5A5->name;_T5A6= 
Cyc_Toc_get_member_offset(sd,n);_T5A7= (unsigned)_T5A6;_T5A8= Cyc_Absyn_uint_exp(_T5A7,0U);_T5A9= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*tag_exp=Cyc_Absyn_set_type(_T5A8,_T5A9);
struct _tuple22*tag_dle=Cyc_Toc_make_field(Cyc_Toc_tag_sp,tag_exp);
struct _tuple22*val_dle=Cyc_Toc_make_field(Cyc_Toc_val_sp,fieldexp);
struct _tuple1*s;s= _cycalloc(sizeof(struct _tuple1));_T5AA= s;({__typeof__(Cyc_Absyn_Abs_n(0,1))_T771=Cyc_Absyn_Abs_n(0,1);_T5AA->f0= _T771;});_T5AB= s;{struct _fat_ptr*_T771=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_String_pa_PrintArg_struct _T772;_T772.tag= 0;_T5AF= sd;_T5B0= _T5AF->name;_T5B1= *_T5B0;_T5B2= _T5B1.f1;
_T772.f1= *_T5B2;_T5AE= _T772;}{struct Cyc_String_pa_PrintArg_struct _T772=_T5AE;{struct Cyc_String_pa_PrintArg_struct _T773;_T773.tag= 0;_T5B4= n;_T773.f1= *_T5B4;_T5B3= _T773;}{struct Cyc_String_pa_PrintArg_struct _T773=_T5B3;void*_T774[2];_T774[0]= & _T772;_T774[1]= & _T773;_T5B5= _tag_fat("_union_%s_%s",sizeof(char),13U);_T5B6= _tag_fat(_T774,sizeof(void*),2);_T5AD= Cyc_aprintf(_T5B5,_T5B6);}}*_T771= _T5AD;_T5AC= (struct _fat_ptr*)_T771;}_T5AB->f1= _T5AC;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T771=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T771->tag= 28;
_T771->f1= s;_T771->f2= 0;{void*_T772[2];_T5B9= tag_dle;_T772[0]= (void*)_T5B9;_T5BA= val_dle;_T772[1]= (void*)_T5BA;_T5BB= _tag_fat(_T772,sizeof(void*),2);_T5B8= Cyc_List_list(_T5BB);}_T771->f3= _T5B8;_T771->f4= 0;_T5B7= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T771;}_T5BC= (void*)_T5B7;{struct Cyc_Absyn_Exp*aggr_exp=Cyc_Absyn_new_exp(_T5BC,0U);_T5BD= aggr_exp;_T5BE= nv;_T5BF= _T5BE->ctxt;_T5C0= old_typ;_T5C1= n;_T5C2= 
Cyc_Toc_tagged_union_field_struct(_T5BF,_T5C0,_T5C1);Cyc_Absyn_set_type(_T5BD,_T5C2);{
struct _tuple22*u_dle=Cyc_Toc_make_field(n,aggr_exp);_T5C3= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T771=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T771->tag= 28;_T5C5= tdn;
_T771->f1= *_T5C5;_T771->f2= 0;{void*_T772[1];_T5C7= u_dle;_T772[0]= (void*)_T5C7;_T5C8= _tag_fat(_T772,sizeof(void*),1);_T5C6= Cyc_List_list(_T5C8);}_T771->f3= _T5C6;_T771->f4= sd;_T5C4= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T771;}_T5C3->r= (void*)_T5C4;}}}}goto _TL34C;_TL34B: _TL34C: _T5C9= 
# 3163
Cyc_Toc_is_abstract_type(old_typ);if(!_T5C9)goto _TL34D;if(last_typ_field!=aggrfield)goto _TL34D;_T5CA= sd;_T5CB= _T5CA->impl;_T5CC= 
_check_null(_T5CB);_T5CD= _T5CC->exist_vars;_T5CE= exist_ts;_T5CF= Cyc_List_zip(_T5CD,_T5CE);_T5D0= sd;_T5D1= _T5D0->tvs;_T5D2= param_ts;_T5D3= Cyc_List_zip(_T5D1,_T5D2);{struct Cyc_List_List*inst=Cyc_List_append(_T5CF,_T5D3);
struct Cyc_List_List*new_fields=0;_T5D4= sd;_T5D5= _T5D4->impl;_T5D6= 
_check_null(_T5D5);{struct Cyc_List_List*fs=_T5D6->fields;_TL352: if(fs!=0)goto _TL350;else{goto _TL351;}
_TL350: _T5D7= fs;_T5D8= _T5D7->hd;{struct Cyc_Absyn_Aggrfield*old_f=(struct Cyc_Absyn_Aggrfield*)_T5D8;_T5D9= inst;_T5DA= old_f;_T5DB= _T5DA->type;{
void*old_ftyp=Cyc_Tcutil_substitute(_T5D9,_T5DB);_T5DC= old_f;_T5DD= nv;_T5DE= _T5DD->ctxt;_T5DF= 
Cyc_Tcutil_substitute(inst,old_ftyp);_T5E0= Cyc_Toc_typ_to_c(_T5DE,_T5DF);{struct Cyc_Absyn_Aggrfield*new_f=Cyc_Toc_aggrfield_to_c(_T5DC,_T5E0);{struct Cyc_List_List*_T771=_cycalloc(sizeof(struct Cyc_List_List));
_T771->hd= new_f;_T771->tl= new_fields;_T5E1= (struct Cyc_List_List*)_T771;}new_fields= _T5E1;_T5E2= fs;_T5E3= _T5E2->tl;
# 3176
if(_T5E3!=0)goto _TL353;_T5E4= new_f;_T5E5= _T5E4->type;{
void*_T771=Cyc_Absyn_compress(_T5E5);struct Cyc_Absyn_ArrayInfo _T772;_T5E6= (int*)_T771;_T5E7= *_T5E6;if(_T5E7!=5)goto _TL355;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T773=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T771;_T772= _T773->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T772;_T5E8= ai;_T5E9= _T5E8.num_elts;_T5EA= 
# 3179
_check_null(_T5E9);_T5EB= Cyc_Evexp_c_can_eval(_T5EA);if(_T5EB)goto _TL357;else{goto _TL359;}
_TL359:{struct Cyc_Absyn_ArrayInfo ai2=ai;_T5EC= 
Cyc_Absyn_uint_exp(0U,0U);_T5ED= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T5EC,_T5ED))_T773=Cyc_Absyn_set_type(_T5EC,_T5ED);ai2.num_elts= _T773;});_T5EE= new_f;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T773=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T773->tag= 5;
# 3183
_T773->f1= ai2;_T5EF= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T773;}_T5EE->type= (void*)_T5EF;}goto _TL358;_TL357: _TL358: goto _LL10D;}_TL355: _T5F0= fieldexp;_T5F1= _T5F0->topt;
# 3189
if(_T5F1!=0)goto _TL35A;goto _LL10D;_TL35A: _T5F2= fieldexp;_T5F3= _T5F2->topt;{
# 3191
void*_T773=Cyc_Absyn_compress(_T5F3);_T5F4= (int*)_T773;_T5F5= *_T5F4;if(_T5F5!=0)goto _TL35C;_T5F6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T773;_T5F7= _T5F6->f1;_T5F8= (int*)_T5F7;_T5F9= *_T5F8;if(_T5F9!=24)goto _TL35E;_T5FA= new_f;_T5FB= fieldexp;_T5FC= _T5FB->topt;
# 3193
({__typeof__(_check_null(_T5FC))_T774=_check_null(_T5FC);_T5FA->type= _T774;});goto _LL112;_TL35E: goto _LL115;_TL35C: _LL115: goto _LL112;_LL112:;}goto _LL10D;_LL10D:;}_T5FD= old_f;_T5FE= _T5FD->type;_T5FF= 
# 3203
Cyc_Tcutil_is_array_type(_T5FE);if(_T5FF)goto _TL360;else{goto _TL362;}_TL362: _T600= & Cyc_Kinds_ak;_T601= (struct Cyc_Absyn_Kind*)_T600;_T602= old_f;_T603= _T602->type;_T604= 
Cyc_Tcutil_type_kind(_T603);_T605= Cyc_Kinds_kind_leq(_T601,_T604);
# 3203
if(!_T605)goto _TL360;_T606= new_f;{struct Cyc_List_List*_T771=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T772=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T772->tag= 7;
# 3205
_T772->f1= 0;_T608= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T772;}_T771->hd= (void*)_T608;_T609= new_f;_T771->tl= _T609->attributes;_T607= (struct Cyc_List_List*)_T771;}_T606->attributes= _T607;goto _TL361;_TL360: _TL361: goto _TL354;_TL353: _TL354:;}}}_T60A= fs;
# 3166
fs= _T60A->tl;goto _TL352;_TL351:;}{struct _fat_ptr*_T771=_cycalloc(sizeof(struct _fat_ptr));{struct Cyc_Int_pa_PrintArg_struct _T772;_T772.tag= 1;_T60E= nv;_T60F= _T60E->ctxt;_T610= 
# 3209
_check_null(_T60F);_T611= _T610->tuple_type_counter;_T610->tuple_type_counter= _T611 + 1;_T612= _T611;_T772.f1= (unsigned long)_T612;_T60D= _T772;}{struct Cyc_Int_pa_PrintArg_struct _T772=_T60D;void*_T773[1];_T773[0]= & _T772;_T613= _tag_fat("_genStruct%d",sizeof(char),13U);_T614= _tag_fat(_T773,sizeof(void*),1);_T60C= Cyc_aprintf(_T613,_T614);}*_T771= _T60C;_T60B= (struct _fat_ptr*)_T771;}_T615= 
Cyc_List_imp_rev(new_fields);
# 3208
sd= 
Cyc_Toc_make_c_struct_defn(_T60B,_T615);_T616= tdn;_T617= sd;
# 3211
*_T616= _T617->name;_T618= nv;_T619= _T618->ctxt;_T61A= sd;
Cyc_Toc_trans_aggrdecl(_T619,_T61A);_T61B= e;{struct Cyc_Absyn_Aggrdecl**_T771=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 3215
*_T771= sd;_T61C= (struct Cyc_Absyn_Aggrdecl**)_T771;}_T61D= Cyc_Absyn_KnownAggr(_T61C);({__typeof__(Cyc_Absyn_aggr_type(_T61D,0))_T771=Cyc_Absyn_aggr_type(_T61D,0);_T61B->topt= _T771;});}goto _TL34E;_TL34D: _TL34E:;}}}_T61E= fields2;
# 3135
fields2= _T61E->tl;goto _TL347;_TL346:;}goto _LL103;}_TL342: goto _LL108;default: _LL108:{struct Cyc_Warn_String_Warn_Warg_struct _T76E;_T76E.tag= 0;
# 3220
({__typeof__(_tag_fat("exp_to_c, Aggregate_e: bad struct type",sizeof(char),39U))_T76F=_tag_fat("exp_to_c, Aggregate_e: bad struct type",sizeof(char),39U);_T76E.f1= _T76F;});_T61F= _T76E;}{struct Cyc_Warn_String_Warn_Warg_struct _T76E=_T61F;void*_T76F[1];_T76F[0]= & _T76E;_T620= _tag_fat(_T76F,sizeof(void*),1);Cyc_Toc_toc_impos(_T620);}}_LL103:;}goto _TL33F;
# 3228
_TL33E: _T621= sd;_T622= _T621->impl;_T623= _check_null(_T622);_T624= _T623->tagged;if(!_T624)goto _TL363;_T625= 
# 3230
_check_null(fields);_T626= _T625->hd;{struct _tuple44*_T76B=(struct _tuple44*)_T626;struct Cyc_Absyn_Exp*_T76C;struct Cyc_Absyn_Aggrfield*_T76D;{struct _tuple44 _T76E=*_T76B;_T76D= _T76E.f0;_T76C= _T76E.f1;}{struct Cyc_Absyn_Aggrfield*field=_T76D;struct Cyc_Absyn_Exp*fieldexp=_T76C;_T627= fieldexp;_T628= _T627->topt;{
void*fieldexp_type=_check_null(_T628);_T629= field;{
void*fieldtyp=_T629->type;
Cyc_Toc_exp_to_c(nv,fieldexp);_T62A= 
Cyc_Toc_is_void_star_or_boxed_tvar(fieldtyp);if(!_T62A)goto _TL365;_T62B= Cyc_Toc_is_void_star_or_boxed_tvar(fieldexp_type);if(_T62B)goto _TL365;else{goto _TL367;}
_TL367: _T62C= fieldexp;_T62D= nv;_T62E= _T62D->ctxt;_T62F= Cyc_Toc_void_star_type(_T62E);_T630= Cyc_Toc_deep_copy(fieldexp);({__typeof__(Cyc_Toc_cast_it_r(_T62F,_T630))_T76E=Cyc_Toc_cast_it_r(_T62F,_T630);_T62C->r= _T76E;});goto _TL366;_TL365: _TL366: _T631= sd;_T632= field;_T633= _T632->name;{
# 3237
int i=Cyc_Toc_get_member_offset(_T631,_T633);_T634= 
Cyc_Absyn_signed_int_exp(i,0U);_T635= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*field_tag_exp=Cyc_Absyn_set_type(_T634,_T635);{void*_T76E[2];{struct _tuple22*_T76F=_cycalloc(sizeof(struct _tuple22));
_T76F->f0= 0;_T76F->f1= field_tag_exp;_T637= (struct _tuple22*)_T76F;}_T76E[0]= (void*)_T637;{struct _tuple22*_T76F=_cycalloc(sizeof(struct _tuple22));_T76F->f0= 0;_T76F->f1= fieldexp;_T638= (struct _tuple22*)_T76F;}_T76E[1]= (void*)_T638;_T639= _tag_fat(_T76E,sizeof(void*),2);_T636= Cyc_List_list(_T639);}{struct Cyc_List_List*newdles=_T636;
struct Cyc_Absyn_Exp*umem=Cyc_Absyn_unresolvedmem_exp(0,newdles,0U);_T63A= e;{void*_T76E[1];_T63C= field;_T63D= _T63C->name;_T63E= umem;_T63F= 
Cyc_Toc_make_field(_T63D,_T63E);_T76E[0]= (void*)_T63F;_T640= _tag_fat(_T76E,sizeof(void*),1);_T63B= Cyc_List_list(_T640);}({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T63B))_T76E=Cyc_Toc_unresolvedmem_exp_r(0,_T63B);_T63A->r= _T76E;});}}}}}}}goto _TL364;
# 3244
_TL363:{struct Cyc_List_List*newdles=0;_T641= sd;_T642= _T641->impl;{
struct Cyc_List_List*sdfields=_T642->fields;
_TL36B: if(sdfields!=0)goto _TL369;else{goto _TL36A;}
_TL369:{struct Cyc_List_List*fields2=fields;_TL36F: if(fields2!=0)goto _TL36D;else{goto _TL36E;}
_TL36D: _T643= fields2;_T644= _T643->hd;_T645= (struct _tuple44*)_T644;_T646= *_T645;_T647= _T646.f0;_T648= sdfields;_T649= _T648->hd;_T64A= (struct Cyc_Absyn_Aggrfield*)_T649;if(_T647!=_T64A)goto _TL370;_T64B= fields2;_T64C= _T64B->hd;{
struct _tuple44*_T76B=(struct _tuple44*)_T64C;struct Cyc_Absyn_Exp*_T76C;struct Cyc_Absyn_Aggrfield*_T76D;{struct _tuple44 _T76E=*_T76B;_T76D= _T76E.f0;_T76C= _T76E.f1;}{struct Cyc_Absyn_Aggrfield*field=_T76D;struct Cyc_Absyn_Exp*fieldexp=_T76C;_T64D= nv;_T64E= _T64D->ctxt;_T64F= field;_T650= _T64F->type;{
void*fieldtyp=Cyc_Toc_typ_to_c(_T64E,_T650);_T651= nv;_T652= _T651->ctxt;_T653= fieldexp;_T654= _T653->topt;_T655= 
_check_null(_T654);{void*fieldexp_typ=Cyc_Toc_typ_to_c(_T652,_T655);
Cyc_Toc_exp_to_c(nv,fieldexp);_T656= 
# 3256
Cyc_Unify_unify(fieldtyp,Cyc_Absyn_void_type);if(_T656)goto _TL372;else{goto _TL374;}_TL374: _T657= Cyc_Unify_unify(fieldtyp,fieldexp_typ);if(_T657)goto _TL372;else{goto _TL375;}
# 3258
_TL375: _T658= Cyc_Tcutil_is_arithmetic_type(fieldtyp);if(_T658)goto _TL379;else{goto _TL378;}_TL379: _T659= Cyc_Tcutil_is_arithmetic_type(fieldexp_typ);if(_T659)goto _TL376;else{goto _TL378;}
_TL378: _T65A= fieldtyp;_T65B= Cyc_Toc_deep_copy(fieldexp);fieldexp= Cyc_Toc_cast_it(_T65A,_T65B);goto _TL377;_TL376: _TL377: goto _TL373;_TL372: _TL373:{struct Cyc_List_List*_T76E=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T76F=_cycalloc(sizeof(struct _tuple22));
_T76F->f0= 0;_T76F->f1= fieldexp;_T65D= (struct _tuple22*)_T76F;}_T76E->hd= _T65D;_T76E->tl= newdles;_T65C= (struct Cyc_List_List*)_T76E;}newdles= _T65C;goto _TL36E;}}}}_TL370: _T65E= fields2;
# 3247
fields2= _T65E->tl;goto _TL36F;_TL36E:;}_T65F= sdfields;
# 3246
sdfields= _T65F->tl;goto _TL36B;_TL36A: _T660= e;_T661= 
# 3264
Cyc_List_imp_rev(newdles);({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T661))_T76B=Cyc_Toc_unresolvedmem_exp_r(0,_T661);_T660->r= _T76B;});}}_TL364: _TL33F: goto _LL7;}}}}}case 30:{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_T756;_T763= _T76B->f1;_T75E= _T76B->f2;_T75D= _T76B->f3;}{struct Cyc_List_List*es=_T763;struct Cyc_Absyn_Datatypedecl*tud=_T75E;struct Cyc_Absyn_Datatypefield*tuf=_T75D;_T662= tuf;{
# 3271
struct Cyc_List_List*tqts=_T662->typs;{
struct Cyc_List_List*es2=es;_TL37D: if(es2!=0)goto _TL37B;else{goto _TL37C;}
_TL37B: _T663= es2;_T664= _T663->hd;{struct Cyc_Absyn_Exp*cur_e=(struct Cyc_Absyn_Exp*)_T664;_T665= cur_e;_T666= _T665->topt;{
void*cur_e_typ=_check_null(_T666);_T667= nv;_T668= _T667->ctxt;_T669= 
_check_null(tqts);_T66A= _T669->hd;_T66B= (struct _tuple28*)_T66A;_T66C= *_T66B;_T66D= _T66C.f1;{void*field_typ=Cyc_Toc_typ_to_c(_T668,_T66D);
Cyc_Toc_exp_to_c(nv,cur_e);_T66E= 
Cyc_Toc_is_void_star_or_boxed_tvar(field_typ);if(!_T66E)goto _TL37E;_T66F= Cyc_Toc_is_pointer_or_boxed_tvar(cur_e_typ);if(_T66F)goto _TL37E;else{goto _TL380;}
_TL380: _T670= cur_e;_T671= field_typ;_T672= Cyc_Toc_deep_copy(cur_e);_T673= Cyc_Toc_cast_it(_T671,_T672);_T670->r= _T673->r;goto _TL37F;_TL37E: _TL37F:;}}}_T674= es2;
# 3272
es2= _T674->tl;_T675= tqts;tqts= _T675->tl;goto _TL37D;_TL37C:;}_T677= tud;_T678= _T677->is_extensible;
# 3281
if(!_T678)goto _TL381;_T679= tuf;_T67A= _T679->name;_T67B= 
Cyc_Absyn_var_exp(_T67A,0U);_T67C= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T676= Cyc_Absyn_set_type(_T67B,_T67C);goto _TL382;_TL381: _T67D= tud;_T67E= tuf;_T67F= _T67E->name;_T676= 
Cyc_Toc_datatype_tag(_T67D,_T67F);_TL382: {
# 3281
struct Cyc_Absyn_Exp*tag_exp=_T676;_T680= 
# 3286
Cyc_Toc_is_toplevel(nv);if(_T680)goto _TL383;else{goto _TL385;}
# 3288
_TL385:{struct Cyc_List_List*dles=0;{
int i=1;_TL389: if(es!=0)goto _TL387;else{goto _TL388;}
_TL387:{struct Cyc_List_List*_T76B=_cycalloc(sizeof(struct Cyc_List_List));_T682= Cyc_Absyn_fieldname(i);_T683= es;_T684= _T683->hd;_T685= (struct Cyc_Absyn_Exp*)_T684;({__typeof__(Cyc_Toc_make_field(_T682,_T685))_T76C=Cyc_Toc_make_field(_T682,_T685);_T76B->hd= _T76C;});_T76B->tl= dles;_T681= (struct Cyc_List_List*)_T76B;}dles= _T681;_T686= es;
# 3289
es= _T686->tl;i= i + 1;goto _TL389;_TL388:;}{
# 3294
struct _tuple22*tag_dle=Cyc_Toc_make_field(Cyc_Toc_tag_sp,tag_exp);_T687= e;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T76B=_cycalloc(sizeof(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct));_T76B->tag= 28;_T689= nv;_T68A= _T689->ctxt;_T68B= tuf;_T68C= _T68B->name;_T68D= tud;_T68E= _T68D->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T68A,_T68C,_T68E))_T76C=Cyc_Toc_collapse_qvars(_T68A,_T68C,_T68E);_T76B->f1= _T76C;});_T76B->f2= 0;{struct Cyc_List_List*_T76C=_cycalloc(sizeof(struct Cyc_List_List));
_T76C->hd= tag_dle;({__typeof__(Cyc_List_imp_rev(dles))_T76D=Cyc_List_imp_rev(dles);_T76C->tl= _T76D;});_T68F= (struct Cyc_List_List*)_T76C;}_T76B->f3= _T68F;_T76B->f4= 0;_T688= (struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T76B;}
# 3295
_T687->r= (void*)_T688;}}goto _TL384;
# 3300
_TL383:{struct Cyc_List_List*dles=0;
_TL38D: if(es!=0)goto _TL38B;else{goto _TL38C;}
_TL38B:{struct Cyc_List_List*_T76B=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T76C=_cycalloc(sizeof(struct _tuple22));_T76C->f0= 0;_T692= es;_T693= _T692->hd;_T76C->f1= (struct Cyc_Absyn_Exp*)_T693;_T691= (struct _tuple22*)_T76C;}_T76B->hd= _T691;_T76B->tl= dles;_T690= (struct Cyc_List_List*)_T76B;}dles= _T690;_T694= es;
# 3301
es= _T694->tl;goto _TL38D;_TL38C: _T695= e;{struct Cyc_List_List*_T76B=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple22*_T76C=_cycalloc(sizeof(struct _tuple22));
# 3303
_T76C->f0= 0;_T76C->f1= tag_exp;_T697= (struct _tuple22*)_T76C;}_T76B->hd= _T697;({__typeof__(Cyc_List_imp_rev(dles))_T76C=Cyc_List_imp_rev(dles);_T76B->tl= _T76C;});_T696= (struct Cyc_List_List*)_T76B;}({__typeof__(Cyc_Toc_unresolvedmem_exp_r(0,_T696))_T76B=Cyc_Toc_unresolvedmem_exp_r(0,_T696);_T695->r= _T76B;});}_TL384: goto _LL7;}}}case 31: goto _LL51;case 32: _LL51: goto _LL7;case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T756;_T698= _T76B->f1;_T75C= _T698.mknd;_T699= _T76B->f1;_T764= _T699.rgn;_T69A= _T76B->f1;_T75B= _T69A.aqual;_T69B= _T76B->f1;_T75A= _T69B.elt_type;_T69C= _T76B->f1;_T759= _T69C.num_elts;_T69D= _T76B->f1;_T769= _T69D.fat_result;_T69E= _T76B->f1;_T768= _T69E.inline_call;}{enum Cyc_Absyn_MallocKind mknd=_T75C;struct Cyc_Absyn_Exp*rgnopt=_T764;struct Cyc_Absyn_Exp*aqopt=_T75B;void**topt=_T75A;struct Cyc_Absyn_Exp*num_elts=_T759;long is_fat=_T769;long inline_call=_T768;_T69F= nv;_T6A0= _T69F->ctxt;_T6A1= 
# 3312
_check_null(topt);_T6A2= *_T6A1;{void*t_c=Cyc_Toc_typ_to_c(_T6A0,_T6A2);
Cyc_Toc_exp_to_c(nv,num_elts);{
struct _tuple1*x=0;
struct Cyc_Absyn_Exp*pexp;
struct Cyc_Absyn_Exp*num_elts2=num_elts;_T6A3= is_fat;
if(!_T6A3)goto _TL38E;_T6A4= nv;_T6A5= _T6A4->ctxt;
x= Cyc_Toc_temp_var(_T6A5);
num_elts2= Cyc_Absyn_var_exp(x,0U);goto _TL38F;_TL38E: _TL38F: _T6A6= mknd;_T6A7= (int)_T6A6;
# 3321
if(_T6A7!=1)goto _TL390;
if(rgnopt==0)goto _TL396;else{goto _TL395;}_TL396: if(aqopt==0)goto _TL394;else{goto _TL395;}_TL395: _T6A8= Cyc_Flags_no_regions;if(_T6A8)goto _TL394;else{goto _TL392;}
_TL394: _T6A9= nv;_T6AA= _T6A9->ctxt;_T6AB= topt;_T6AC= *_T6AB;_T6AD= Cyc_Absyn_sizeoftype_exp(t_c,0U);_T6AE= Cyc_Absyn_uint_type;_T6AF= Cyc_Absyn_set_type(_T6AD,_T6AE);_T6B0= num_elts2;pexp= Cyc_Toc_calloc_exp(_T6AA,_T6AC,_T6AF,_T6B0);goto _TL393;
# 3325
_TL392: if(aqopt==0)goto _TL397;
Cyc_Toc_exp_to_c(nv,aqopt);goto _TL398;_TL397: _TL398:
 if(rgnopt==0)goto _TL399;
Cyc_Toc_exp_to_c(nv,rgnopt);_T6B1= nv;_T6B2= _T6B1->ctxt;_T6B3= rgnopt;
if(aqopt!=0)goto _TL39B;_T6B5= nv;_T6B6= _T6B5->ctxt;_T6B4= Cyc_Toc_aliasable_qual_exp(_T6B6);goto _TL39C;_TL39B: _T6B4= aqopt;_TL39C: _T6B7= 
Cyc_Absyn_sizeoftype_exp(t_c,0U);_T6B8= Cyc_Absyn_uint_type;_T6B9= Cyc_Absyn_set_type(_T6B7,_T6B8);_T6BA= num_elts2;
# 3329
pexp= Cyc_Toc_rcalloc_exp(_T6B2,_T6B3,_T6B4,_T6B9,_T6BA);goto _TL39A;
# 3332
_TL399: _T6BB= nv;_T6BC= _T6BB->ctxt;_T6BD= aqopt;_T6BE= Cyc_Absyn_sizeoftype_exp(t_c,0U);_T6BF= Cyc_Absyn_uint_type;_T6C0= Cyc_Absyn_set_type(_T6BE,_T6BF);_T6C1= num_elts2;pexp= Cyc_Toc_aqcalloc_exp(_T6BC,_T6BD,_T6C0,_T6C1);_TL39A: _TL393: goto _TL391;
# 3336
_TL390: if(rgnopt==0)goto _TL3A1;else{goto _TL3A0;}_TL3A1: if(aqopt==0)goto _TL39F;else{goto _TL3A0;}_TL3A0: _T6C2= Cyc_Flags_no_regions;if(_T6C2)goto _TL39F;else{goto _TL39D;}
_TL39F: _T6C3= nv;_T6C4= _T6C3->ctxt;_T6C5= topt;_T6C6= *_T6C5;_T6C7= num_elts2;pexp= Cyc_Toc_malloc_exp(_T6C4,_T6C6,_T6C7);goto _TL39E;
# 3339
_TL39D: if(aqopt==0)goto _TL3A2;
Cyc_Toc_exp_to_c(nv,aqopt);goto _TL3A3;_TL3A2: _TL3A3:
 if(rgnopt==0)goto _TL3A4;
Cyc_Toc_exp_to_c(nv,rgnopt);_T6C8= mknd;_T6C9= (int)_T6C8;
if(_T6C9!=2)goto _TL3A6;_T6CA= nv;_T6CB= _T6CA->ctxt;_T6CC= rgnopt;_T6CD= num_elts2;
pexp= Cyc_Toc_rvmalloc_exp(_T6CB,_T6CC,_T6CD);goto _TL3A7;
# 3346
_TL3A6: _T6CF= inline_call;if(!_T6CF)goto _TL3A8;_T6CE= & Cyc_Toc_rmalloc_inline_exp__fn;goto _TL3A9;_TL3A8: _T6CE= & Cyc_Toc_rmalloc_exp__fn;_TL3A9:{const struct _CycFn*fn_e=_T6CE;{const struct _CycFn*_T76B=fn_e;_T6D1= _T76B->call;_T6D2= (void*(*)(const struct _CycFn*self,void*,void*,void*,void*))_T6D1;_T6D3= nv;_T6D4= _T6D3->ctxt;_T6D5= (void*)_T6D4;_T6D6= rgnopt;_T6D7= (void*)_T6D6;
if(aqopt!=0)goto _TL3AA;_T6D9= nv;_T6DA= _T6D9->ctxt;_T6D8= Cyc_Toc_aliasable_qual_exp(_T6DA);goto _TL3AB;_TL3AA: _T6D8= aqopt;_TL3AB: _T6DB= (void*)_T6D8;_T6DC= num_elts2;_T6DD= (void*)_T6DC;_T6DE= _T6D2(_T76B,_T6D5,_T6D7,_T6DB,_T6DD);_T6D0= (struct Cyc_Absyn_Exp*)_T6DE;}pexp= _T6D0;}_TL3A7: goto _TL3A5;
# 3350
_TL3A4: _T6DF= nv;_T6E0= _T6DF->ctxt;_T6E1= aqopt;_T6E2= num_elts2;pexp= Cyc_Toc_aqmalloc_exp(_T6E0,_T6E1,_T6E2);_TL3A5: _TL39E: _TL391: _T6E3= is_fat;
# 3353
if(!_T6E3)goto _TL3AC;_T6E5= mknd;_T6E6= (int)_T6E5;
# 3355
if(_T6E6!=1)goto _TL3AE;_T6E7= Cyc_Absyn_sizeoftype_exp(t_c,0U);_T6E8= Cyc_Absyn_uint_type;_T6E4= Cyc_Absyn_set_type(_T6E7,_T6E8);goto _TL3AF;_TL3AE: _T6E9= Cyc_Absyn_uint_exp(1U,0U);_T6EA= Cyc_Absyn_uint_type;_T6E4= Cyc_Absyn_set_type(_T6E9,_T6EA);_TL3AF:{
# 3354
struct Cyc_Absyn_Exp*elt_sz=_T6E4;{struct Cyc_Absyn_Exp*_T76B[3];
# 3356
_T76B[0]= pexp;_T76B[1]= elt_sz;_T76B[2]= num_elts2;_T6EC= Cyc_Toc__tag_fat_e;_T6ED= _tag_fat(_T76B,sizeof(struct Cyc_Absyn_Exp*),3);_T6EB= Cyc_Toc_fncall_exp_dl(_T6EC,_T6ED);}{struct Cyc_Absyn_Exp*rexp=_T6EB;_T6EE= rexp;_T6EF= nv;_T6F0= _T6EF->ctxt;
({__typeof__(Cyc_Toc_fat_ptr_type(_T6F0))_T76B=Cyc_Toc_fat_ptr_type(_T6F0);_T6EE->topt= _T76B;});_T6F1= x;_T6F2= Cyc_Absyn_uint_type;_T6F3= num_elts;_T6F4= 
Cyc_Absyn_exp_stmt(rexp,0U);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T6F1,_T6F2,_T6F3,_T6F4,0U);_T6F5= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T76B=Cyc_Toc_stmt_exp_r(s);_T6F5->r= _T76B;});}}}goto _TL3AD;
# 3361
_TL3AC: _T6F6= e;_T6F7= nv;_T6F8= _T6F7->ctxt;_T6F9= old_typ;_T6FA= Cyc_Toc_typ_to_c(_T6F8,_T6F9);_T6FB= pexp;({__typeof__(Cyc_Toc_cast_it_r(_T6FA,_T6FB))_T76B=Cyc_Toc_cast_it_r(_T6FA,_T6FB);_T6F6->r= _T76B;});_TL3AD: goto _LL7;}}}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T756;_T764= _T76B->f1;_T75B= _T76B->f2;}{struct Cyc_Absyn_Exp*e1=_T764;struct Cyc_Absyn_Exp*e2=_T75B;_T6FC= e1;_T6FD= _T6FC->topt;{
# 3376
void*e1_old_typ=_check_null(_T6FD);_T6FE= e2;_T6FF= _T6FE->topt;{
void*e2_old_typ=_check_null(_T6FF);_T700= 
Cyc_Tcutil_is_boxed(e1_old_typ);if(_T700)goto _TL3B0;else{goto _TL3B2;}_TL3B2: _T701= Cyc_Tcutil_is_pointer_type(e1_old_typ);if(_T701)goto _TL3B0;else{goto _TL3B3;}
_TL3B3:{struct Cyc_Warn_String_Warn_Warg_struct _T76B;_T76B.tag= 0;({__typeof__(_tag_fat("Swap_e: is_pointer_or_boxed: not a pointer or boxed type",sizeof(char),57U))_T76C=_tag_fat("Swap_e: is_pointer_or_boxed: not a pointer or boxed type",sizeof(char),57U);_T76B.f1= _T76C;});_T702= _T76B;}{struct Cyc_Warn_String_Warn_Warg_struct _T76B=_T702;void*_T76C[1];_T76C[0]= & _T76B;_T703= _tag_fat(_T76C,sizeof(void*),1);Cyc_Toc_toc_impos(_T703);}goto _TL3B1;_TL3B0: _TL3B1: _T704= e;{
# 3384
unsigned loc=_T704->loc;_T705= nv;_T706= _T705->ctxt;{
struct _tuple1*v1=Cyc_Toc_temp_var(_T706);
struct Cyc_Absyn_Exp*v1e=Cyc_Absyn_var_exp(v1,loc);_T707= v1e;
_T707->topt= e1_old_typ;_T708= nv;_T709= _T708->ctxt;{
struct _tuple1*v2=Cyc_Toc_temp_var(_T709);
struct Cyc_Absyn_Exp*v2e=Cyc_Absyn_var_exp(v2,loc);_T70A= v2e;
_T70A->topt= e2_old_typ;_T70B= 
# 3392
Cyc_Toc_deep_copy(e1);_T70C= v2e;_T70D= loc;{struct Cyc_Absyn_Exp*s1e=Cyc_Absyn_assign_exp(_T70B,_T70C,_T70D);_T70E= s1e;
_T70E->topt= e1_old_typ;{
struct Cyc_Absyn_Stmt*s1=Cyc_Absyn_exp_stmt(s1e,loc);_T70F= 
Cyc_Toc_deep_copy(e2);_T710= v1e;_T711= loc;{struct Cyc_Absyn_Exp*s2e=Cyc_Absyn_assign_exp(_T70F,_T710,_T711);_T712= s2e;
_T712->topt= e2_old_typ;{
struct Cyc_Absyn_Stmt*s2=Cyc_Absyn_exp_stmt(s2e,loc);_T713= v1;_T714= e1_old_typ;_T715= e1;_T716= v2;_T717= e2_old_typ;_T718= e2;_T719= 
# 3401
Cyc_Absyn_seq_stmt(s1,s2,loc);_T71A= loc;_T71B= 
# 3400
Cyc_Absyn_declare_stmt(_T716,_T717,_T718,_T719,_T71A);_T71C= loc;{
# 3399
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_declare_stmt(_T713,_T714,_T715,_T71B,_T71C);
# 3403
Cyc_Toc_stmt_to_c(nv,s);_T71D= e;
({__typeof__(Cyc_Toc_stmt_exp_r(s))_T76B=Cyc_Toc_stmt_exp_r(s);_T71D->r= _T76B;});goto _LL7;}}}}}}}}}}}case 37:{struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Tagcheck_e_Absyn_Raw_exp_struct*)_T756;_T764= _T76B->f1;_T758= _T76B->f2;}{struct Cyc_Absyn_Exp*e1=_T764;struct _fat_ptr*f=_T758;_T71E= e1;_T71F= _T71E->topt;_T720= 
# 3408
_check_null(_T71F);{void*e1_typ=Cyc_Absyn_compress(_T720);
Cyc_Toc_exp_to_c(nv,e1);{struct Cyc_Absyn_Aggrdecl*_T76B;_T721= e1_typ;_T722= (int*)_T721;_T723= *_T722;if(_T723!=0)goto _TL3B4;_T724= e1_typ;_T725= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T724;_T726= _T725->f1;_T727= (int*)_T726;_T728= *_T727;if(_T728!=24)goto _TL3B6;_T729= e1_typ;_T72A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T729;_T72B= _T72A->f1;_T72C= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T72B;_T72D= _T72C->f1;_T72E= _T72D.KnownAggr;_T72F= _T72E.tag;if(_T72F!=2)goto _TL3B8;_T730= e1_typ;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T76C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T730;_T731= _T76C->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T76D=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T731;_T732= _T76D->f1;_T733= _T732.KnownAggr;_T734= _T733.val;{struct Cyc_Absyn_Aggrdecl*_T76E=*_T734;_T76B= _T76E;}}}{struct Cyc_Absyn_Aggrdecl*ad=_T76B;_T735= 
# 3412
Cyc_Toc_get_member_offset(ad,f);_T736= Cyc_Absyn_signed_int_exp(_T735,0U);_T737= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*f_tag=Cyc_Absyn_set_type(_T736,_T737);_T738= 
Cyc_Toc_member_exp(e1,f,0U);_T739= nv;_T73A= _T739->ctxt;_T73B= e1_typ;_T73C= f;_T73D= Cyc_Toc_tagged_union_field_struct(_T73A,_T73B,_T73C);{struct Cyc_Absyn_Exp*e1_f=Cyc_Absyn_set_type(_T738,_T73D);_T73E= 
Cyc_Toc_member_exp(e1_f,Cyc_Toc_tag_sp,0U);_T73F= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*e1_f_tag=Cyc_Absyn_set_type(_T73E,_T73F);_T740= e;_T741= 
Cyc_Absyn_eq_exp(e1_f_tag,f_tag,0U);_T740->r= _T741->r;goto _LL11D;}}}}_TL3B8: goto _LL120;_TL3B6: goto _LL120;_TL3B4: _LL120:{struct Cyc_Warn_String_Warn_Warg_struct _T76C;_T76C.tag= 0;
# 3418
({__typeof__(_tag_fat("non-aggregate type in tagcheck",sizeof(char),31U))_T76D=_tag_fat("non-aggregate type in tagcheck",sizeof(char),31U);_T76C.f1= _T76D;});_T742= _T76C;}{struct Cyc_Warn_String_Warn_Warg_struct _T76C=_T742;void*_T76D[1];_T76D[0]= & _T76C;_T743= _tag_fat(_T76D,sizeof(void*),1);Cyc_Toc_toc_impos(_T743);}_LL11D:;}goto _LL7;}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T756;_T757= _T76B->f1;}{struct Cyc_Absyn_Stmt*s=_T757;
# 3422
Cyc_Toc_stmt_to_c(nv,s);goto _LL7;}case 35:{struct Cyc_Warn_String_Warn_Warg_struct _T76B;_T76B.tag= 0;
# 3425
({__typeof__(_tag_fat("UnresolvedMem",sizeof(char),14U))_T76C=_tag_fat("UnresolvedMem",sizeof(char),14U);_T76B.f1= _T76C;});_T744= _T76B;}{struct Cyc_Warn_String_Warn_Warg_struct _T76B=_T744;void*_T76C[1];_T76C[0]= & _T76B;_T745= _tag_fat(_T76C,sizeof(void*),1);Cyc_Toc_toc_impos(_T745);}case 24:{struct Cyc_Warn_String_Warn_Warg_struct _T76B;_T76B.tag= 0;
# 3427
({__typeof__(_tag_fat("compoundlit",sizeof(char),12U))_T76C=_tag_fat("compoundlit",sizeof(char),12U);_T76B.f1= _T76C;});_T746= _T76B;}{struct Cyc_Warn_String_Warn_Warg_struct _T76B=_T746;void*_T76C[1];_T76C[0]= & _T76B;_T747= _tag_fat(_T76C,sizeof(void*),1);Cyc_Toc_toc_impos(_T747);}case 38:{struct Cyc_Warn_String_Warn_Warg_struct _T76B;_T76B.tag= 0;
# 3429
({__typeof__(_tag_fat("valueof(-)",sizeof(char),11U))_T76C=_tag_fat("valueof(-)",sizeof(char),11U);_T76B.f1= _T76C;});_T748= _T76B;}{struct Cyc_Warn_String_Warn_Warg_struct _T76B=_T748;void*_T76C[1];_T76C[0]= & _T76B;_T749= _tag_fat(_T76C,sizeof(void*),1);Cyc_Toc_toc_impos(_T749);}default:{struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*_T76B=(struct Cyc_Absyn_Asm_e_Absyn_Raw_exp_struct*)_T756;_T763= _T76B->f3;_T760= _T76B->f4;}{struct Cyc_List_List*o=_T763;struct Cyc_List_List*i=_T760;_T74A= nv;_T74B= _T74A->ctxt;_T74C= o;
# 3431
Cyc_Toc_asm_iolist_types_toc(_T74B,_T74C);_T74D= nv;_T74E= _T74D->ctxt;_T74F= i;
Cyc_Toc_asm_iolist_types_toc(_T74E,_T74F);goto _LL7;}}_LL7:;}_T750= did_inserted_checks;
# 3435
if(_T750)goto _TL3BA;else{goto _TL3BC;}
_TL3BC:{struct Cyc_Warn_String_Warn_Warg_struct _T756;_T756.tag= 0;({__typeof__(_tag_fat("Toc did not examine an inserted check: ",sizeof(char),40U))_T757=_tag_fat("Toc did not examine an inserted check: ",sizeof(char),40U);_T756.f1= _T757;});_T751= _T756;}{struct Cyc_Warn_String_Warn_Warg_struct _T756=_T751;{struct Cyc_Warn_Exp_Warn_Warg_struct _T757;_T757.tag= 4;_T757.f1= e;_T752= _T757;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T757=_T752;void*_T758[2];_T758[0]= & _T756;_T758[1]= & _T757;_T753= e;_T754= _T753->loc;_T755= _tag_fat(_T758,sizeof(void*),2);Cyc_Warn_impos_loc2(_T754,_T755);}}goto _TL3BB;_TL3BA: _TL3BB:;}}}}struct _tuple45{long f0;struct _fat_ptr*f1;struct _fat_ptr*f2;struct Cyc_Absyn_Switch_clause*f3;};struct _tuple46{struct Cyc_Toc_TocContext*f0;struct _RegionHandle*f1;};
# 3462
static struct _tuple45*Cyc_Toc_gen_labels(struct _tuple46*env,struct Cyc_Absyn_Switch_clause*sc){struct _tuple46*_T0;struct _tuple45*_T1;struct _RegionHandle*_T2;_T0= env;{
# 3464
struct _tuple46 _T3=*_T0;struct _RegionHandle*_T4;struct Cyc_Toc_TocContext*_T5;_T5= _T3.f0;_T4= _T3.f1;{struct Cyc_Toc_TocContext*ctxt=_T5;struct _RegionHandle*r=_T4;_T2= r;{struct _tuple45*_T6=_region_malloc(_T2,0U,sizeof(struct _tuple45));
_T6->f0= 0;({__typeof__(Cyc_Toc_fresh_label(ctxt))_T7=Cyc_Toc_fresh_label(ctxt);_T6->f1= _T7;});({__typeof__(Cyc_Toc_fresh_label(ctxt))_T7=Cyc_Toc_fresh_label(ctxt);_T6->f2= _T7;});_T6->f3= sc;_T1= (struct _tuple45*)_T6;}return _T1;}}}
# 3471
static struct Cyc_Absyn_Exp*Cyc_Toc_compile_path(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*ps,struct Cyc_Absyn_Exp*v){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Tcpat_PathNode*_T2;union Cyc_Tcpat_PatOrWhere _T3;struct _union_PatOrWhere_pattern _T4;unsigned _T5;unsigned _T6;int _T7;struct Cyc_Absyn_Pat*_T8;struct Cyc_Tcpat_PathNode*_T9;struct _union_PatOrWhere_pattern _TA;unsigned _TB;struct _union_PatOrWhere_pattern _TC;void*_TD;void*_TE;void*_TF;int*_T10;unsigned _T11;void*_T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;int*_T15;unsigned _T16;struct Cyc_Tcpat_PathNode*_T17;int*_T18;unsigned _T19;void*_T1A;struct Cyc_List_List*_T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_Tcpat_PathNode*_T20;int*_T21;int _T22;void*_T23;struct Cyc_List_List*_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_Absyn_Datatypefield*_T26;struct _tuple1*_T27;struct Cyc_Absyn_Datatypedecl*_T28;struct _tuple1*_T29;struct _tuple1*_T2A;void*_T2B;struct Cyc_Absyn_Tqual _T2C;void*_T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_Absyn_Exp*_T2F;unsigned _T30;int _T31;struct _fat_ptr*_T32;struct Cyc_Absyn_Exp*_T33;void*_T34;struct Cyc_Absyn_Exp*_T35;void*_T36;void*_T37;struct Cyc_Absyn_Exp*_T38;unsigned _T39;int _T3A;struct _fat_ptr*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;void*_T3E;void*_T3F;long _T40;struct Cyc_Absyn_Exp*_T41;void*_T42;struct Cyc_Absyn_Exp*_T43;void*_T44;struct Cyc_List_List*_T45;struct Cyc_Absyn_Exp*_T46;
_TL3C0: if(ps!=0)goto _TL3BE;else{goto _TL3BF;}
_TL3BE: _T0= ps;_T1= _T0->hd;{struct Cyc_Tcpat_PathNode*p=(struct Cyc_Tcpat_PathNode*)_T1;_T2= p;_T3= _T2->orig_pat;_T4= _T3.pattern;_T5= _T4.tag;_T6= _T5==1;_T7= (int)_T6;
# 3477
if(!_T7)goto _TL3C1;_T9= p;{union Cyc_Tcpat_PatOrWhere _T47=_T9->orig_pat;_TA= _T47.pattern;_TB= _TA.tag;if(_TB==1)goto _TL3C3;_throw_match();goto _TL3C4;_TL3C3: _TL3C4: _TC= _T47.pattern;_T8= _TC.val;}_TD= _T8->topt;{
void*t=_check_null(_TD);_TE= 
Cyc_Toc_typ_to_c_array(ctxt,t);{void*t2=Cyc_Absyn_compress(_TE);_TF= t2;_T10= (int*)_TF;_T11= *_T10;switch(_T11){case 0: _T12= t2;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T12;_T14= _T13->f1;_T15= (int*)_T14;_T16= *_T15;switch(_T16){case 0: goto _LL4;case 24: _LL4: goto _LL6;default: goto _LL7;};case 7: _LL6: goto _LL0;default: _LL7:
# 3487
 v= Cyc_Toc_cast_it(t2,v);goto _LL0;}_LL0:;}}goto _TL3C2;_TL3C1: _TL3C2: _T17= p;{
# 3491
void*_T47=_T17->access;void*_T48;struct _fat_ptr*_T49;long _T4A;unsigned _T4B;void*_T4C;_T18= (int*)_T47;_T19= *_T18;switch(_T19){case 0: goto _LL9;case 1:{struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_T4D=(struct Cyc_Tcpat_Deref_Tcpat_Access_struct*)_T47;_T1A= _T4D->f1;_T4C= (void*)_T1A;}{void*res_type=_T4C;_T1B= ps;_T1C= _T1B->tl;
# 3500
if(_T1C==0)goto _TL3C8;_T1D= ps;_T1E= _T1D->tl;_T1F= _T1E->hd;_T20= (struct Cyc_Tcpat_PathNode*)_T1F;{
void*_T4D=_T20->access;void*_T4E;unsigned _T4F;struct Cyc_Absyn_Datatypefield*_T50;struct Cyc_Absyn_Datatypedecl*_T51;_T21= (int*)_T4D;_T22= *_T21;if(_T22!=2)goto _TL3CA;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T52=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T4D;_T51= _T52->f1;_T50= _T52->f2;_T4F= _T52->f3;_T23= _T52->f4;_T4E= (void*)_T23;}{struct Cyc_Absyn_Datatypedecl*tud=_T51;struct Cyc_Absyn_Datatypefield*tuf=_T50;unsigned i=_T4F;void*res_type2=_T4E;_T24= ps;
# 3503
ps= _T24->tl;_T25= ctxt;_T26= tuf;_T27= _T26->name;_T28= tud;_T29= _T28->name;_T2A= 
Cyc_Toc_collapse_qvars(_T25,_T27,_T29);_T2B= Cyc_Absyn_strctq(_T2A);_T2C= Cyc_Toc_mt_tq;_T2D= Cyc_Absyn_cstar_type(_T2B,_T2C);_T2E= v;v= Cyc_Toc_cast_it(_T2D,_T2E);_T2F= v;_T30= i + 1U;_T31= (int)_T30;_T32= 
Cyc_Absyn_fieldname(_T31);_T33= Cyc_Absyn_aggrarrow_exp(_T2F,_T32,0U);_T34= Cyc_Toc_typ_to_c_array(ctxt,res_type2);v= Cyc_Absyn_set_type(_T33,_T34);goto _TL3BD;}_TL3CA: goto _LL12;_LL12:;}goto _TL3C9;_TL3C8: _TL3C9: _T35= 
# 3510
Cyc_Absyn_deref_exp(v,0U);_T36= Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T35,_T36);goto _LL9;}case 2:{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T4D=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T47;_T4B= _T4D->f3;_T37= _T4D->f4;_T4C= (void*)_T37;}{unsigned i=_T4B;void*res_type=_T4C;_T38= v;_T39= i + 1U;_T3A= (int)_T39;_T3B= 
# 3513
Cyc_Absyn_fieldname(_T3A);_T3C= Cyc_Toc_member_exp(_T38,_T3B,0U);_T3D= Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T3C,_T3D);goto _LL9;}default:{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T4D=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T47;_T3E= _T4D->f1;_T4C= (void*)_T3E;_T4A= _T4D->f2;_T49= _T4D->f3;_T3F= _T4D->f4;_T48= (void*)_T3F;}{void*at=_T4C;long tagged=_T4A;struct _fat_ptr*f=_T49;void*res_type=_T48;
# 3516
v= Cyc_Toc_member_exp(v,f,0U);_T40= tagged;
if(!_T40)goto _TL3CC;_T41= v;_T42= 
# 3519
Cyc_Toc_tagged_union_field_struct(ctxt,at,f);Cyc_Absyn_set_type(_T41,_T42);
v= Cyc_Toc_member_exp(v,Cyc_Toc_val_sp,0U);goto _TL3CD;_TL3CC: _TL3CD: _T43= v;_T44= 
# 3522
Cyc_Toc_typ_to_c_array(ctxt,res_type);v= Cyc_Absyn_set_type(_T43,_T44);goto _LL9;}}_LL9:;}}_TL3BD: _T45= ps;
# 3472
ps= _T45->tl;goto _TL3C0;_TL3BF: _T46= v;
# 3526
return _T46;}
# 3531
static struct Cyc_Absyn_Exp*Cyc_Toc_compile_pat_test(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*v,void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Absyn_Exp*_T6;void*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;struct Cyc_Absyn_Exp*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;void*_T13;struct Cyc_Absyn_Exp*_T14;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Enumdecl*_T18;struct _tuple1*_T19;struct Cyc_Absyn_Enumdecl*_T1A;void*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Exp*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;void*_T20;void*_T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;struct Cyc_Absyn_Exp*_T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Exp*_T2D;int _T2E;unsigned _T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;struct Cyc_Absyn_Exp*_T34;void*_T35;struct Cyc_Absyn_Exp*_T36;unsigned _T37;int _T38;struct Cyc_Absyn_Exp*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;void*_T3F;struct Cyc_Absyn_Exp*_T40;int*_T41;unsigned _T42;void*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Exp*_T45;void*_T46;struct Cyc_Absyn_Exp*_T47;struct Cyc_Absyn_Exp*_T48;void*_T49;struct Cyc_Absyn_Exp*_T4A;struct Cyc_Absyn_Exp*_T4B;void*_T4C;struct Cyc_Absyn_Exp*_T4D;void*_T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;void*_T51;struct Cyc_Absyn_Exp*_T52;struct Cyc_Absyn_Exp*_T53;void*_T54;struct Cyc_Absyn_Exp*_T55;struct Cyc_Absyn_Exp*_T56;void*_T57;struct Cyc_Absyn_Exp*_T58;void*_T59;struct Cyc_Absyn_Exp*_T5A;int*_T5B;unsigned _T5C;struct Cyc_Toc_TocContext*_T5D;struct Cyc_Absyn_Datatypefield*_T5E;struct _tuple1*_T5F;struct Cyc_Absyn_Datatypedecl*_T60;struct _tuple1*_T61;struct _tuple1*_T62;void*_T63;struct Cyc_Absyn_Tqual _T64;void*_T65;struct Cyc_Absyn_Exp*_T66;struct Cyc_Absyn_Exp*_T67;void*_T68;struct Cyc_Absyn_Exp*_T69;struct Cyc_Absyn_Datatypefield*_T6A;struct _tuple1*_T6B;struct Cyc_Absyn_Exp*_T6C;void*_T6D;struct Cyc_Absyn_Exp*_T6E;struct Cyc_Absyn_Exp*_T6F;struct Cyc_Absyn_Datatypedecl*_T70;struct _fat_ptr*_T71;struct Cyc_Absyn_Datatypefield*_T72;unsigned _T73;int _T74;struct _fat_ptr _T75;struct Cyc_Absyn_Enumfield*_T76;void*_T77;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T3;_T77= _T78->f1;}{struct Cyc_Absyn_Exp*e=_T77;
# 3534
if(e!=0)goto _TL3CF;_T4= v;goto _TL3D0;_TL3CF: _T4= e;_TL3D0: return _T4;}case 1: _T5= v;_T6= 
# 3536
Cyc_Absyn_signed_int_exp(0,0U);_T7= Cyc_Toc_void_star_type(ctxt);_T8= Cyc_Absyn_set_type(_T6,_T7);_T9= Cyc_Absyn_eq_exp(_T5,_T8,0U);_TA= Cyc_Absyn_sint_type;_TB= Cyc_Absyn_set_type(_T9,_TA);return _TB;case 2: _TC= v;_TD= 
# 3539
Cyc_Absyn_signed_int_exp(0,0U);_TE= Cyc_Toc_void_star_type(ctxt);_TF= Cyc_Absyn_set_type(_TD,_TE);_T10= Cyc_Absyn_neq_exp(_TC,_TF,0U);_T11= Cyc_Absyn_sint_type;_T12= Cyc_Absyn_set_type(_T10,_T11);return _T12;case 3: _T13= t;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T13;_T77= _T78->f1;_T76= _T78->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T77;struct Cyc_Absyn_Enumfield*ef=_T76;_T14= v;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T78=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T78->tag= 31;
# 3543
_T78->f1= ed;_T78->f2= ef;_T15= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T78;}_T16= (void*)_T15;_T17= Cyc_Absyn_new_exp(_T16,0U);_T18= ed;_T19= _T18->name;_T1A= ed;_T1B= Cyc_Absyn_enum_type(_T19,_T1A);_T1C= Cyc_Absyn_set_type(_T17,_T1B);_T1D= Cyc_Absyn_eq_exp(_T14,_T1C,0U);_T1E= Cyc_Absyn_sint_type;_T1F= 
# 3542
Cyc_Absyn_set_type(_T1D,_T1E);return _T1F;}case 4: _T20= t;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T20;_T21= _T78->f1;_T77= (void*)_T21;_T76= _T78->f2;}{void*t=_T77;struct Cyc_Absyn_Enumfield*ef=_T76;_T22= v;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T78=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T78->tag= 32;
# 3546
_T78->f1= t;_T78->f2= ef;_T23= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T78;}_T24= (void*)_T23;_T25= Cyc_Absyn_new_exp(_T24,0U);_T26= Cyc_Absyn_sint_type;_T27= Cyc_Absyn_set_type(_T25,_T26);_T28= Cyc_Absyn_eq_exp(_T22,_T27,0U);_T29= Cyc_Absyn_sint_type;_T2A= Cyc_Absyn_set_type(_T28,_T29);return _T2A;}case 5: _T2B= t;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T2B;_T75= _T78->f1;_T74= _T78->f2;}{struct _fat_ptr s=_T75;int i=_T74;_T2C= v;_T2D= 
# 3549
Cyc_Absyn_float_exp(s,i,0U);_T2E= i;_T2F= (unsigned)_T2E;_T30= Cyc_Absyn_gen_float_type(_T2F);_T31= Cyc_Absyn_set_type(_T2D,_T30);_T32= Cyc_Absyn_eq_exp(_T2C,_T31,0U);_T33= Cyc_Absyn_sint_type;_T34= Cyc_Absyn_set_type(_T32,_T33);return _T34;}case 6: _T35= t;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T35;_T73= _T78->f1;}{unsigned i=_T73;_T36= v;_T37= i;_T38= (int)_T37;_T39= 
# 3551
Cyc_Absyn_signed_int_exp(_T38,0U);_T3A= Cyc_Absyn_sint_type;_T3B= Cyc_Absyn_set_type(_T39,_T3A);_T3C= Cyc_Absyn_eq_exp(_T36,_T3B,0U);_T3D= Cyc_Absyn_sint_type;_T3E= Cyc_Absyn_set_type(_T3C,_T3D);return _T3E;}case 7: _T3F= t;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T3F;_T74= _T78->f1;_T77= _T78->f2;_T72= _T78->f3;}{int i=_T74;struct Cyc_Absyn_Datatypedecl*tud=_T77;struct Cyc_Absyn_Datatypefield*tuf=_T72;
# 3555
LOOP1: _T40= v;{
void*_T78=_T40->r;struct Cyc_Absyn_Exp*_T79;_T41= (int*)_T78;_T42= *_T41;switch(_T42){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T7A=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T78;_T79= _T7A->f2;}{struct Cyc_Absyn_Exp*e=_T79;
# 3558
v= e;goto LOOP1;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T7A=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T78;_T79= _T7A->f1;}{struct Cyc_Absyn_Exp*e=_T79;
# 3561
v= e;goto _LL15;}default: goto _LL15;}_LL15:;}_T43= 
# 3571
Cyc_Absyn_cstar_type(Cyc_Absyn_sint_type,Cyc_Toc_mt_tq);_T44= v;v= Cyc_Toc_cast_it(_T43,_T44);_T45= 
Cyc_Absyn_deref_exp(v,0U);_T46= Cyc_Absyn_sint_type;_T47= Cyc_Absyn_set_type(_T45,_T46);_T48= 
Cyc_Absyn_signed_int_exp(i,0U);_T49= Cyc_Absyn_sint_type;_T4A= Cyc_Absyn_set_type(_T48,_T49);_T4B= 
# 3572
Cyc_Absyn_eq_exp(_T47,_T4A,0U);_T4C= Cyc_Absyn_sint_type;_T4D= Cyc_Absyn_set_type(_T4B,_T4C);return _T4D;}case 8: _T4E= t;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T4E;_T4F= _T78->f1;_T77= (void*)_T4F;_T71= _T78->f2;_T74= _T78->f3;}{void*atype=_T77;struct _fat_ptr*f=_T71;int i=_T74;
# 3576
struct Cyc_Absyn_Exp*e0=Cyc_Toc_member_exp(v,f,0U);
void*t=Cyc_Toc_tagged_union_field_struct(ctxt,atype,f);
Cyc_Absyn_set_type(e0,t);_T50= 
Cyc_Toc_member_exp(e0,Cyc_Toc_tag_sp,0U);_T51= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*e=Cyc_Absyn_set_type(_T50,_T51);_T52= e;_T53= 
Cyc_Absyn_signed_int_exp(i,0U);_T54= Cyc_Absyn_sint_type;_T55= Cyc_Absyn_set_type(_T53,_T54);_T56= Cyc_Absyn_eq_exp(_T52,_T55,0U);_T57= Cyc_Absyn_sint_type;_T58= Cyc_Absyn_set_type(_T56,_T57);return _T58;}}default: _T59= t;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T78=(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T59;_T70= _T78->f1;_T72= _T78->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T70;struct Cyc_Absyn_Datatypefield*tuf=_T72;
# 3583
LOOP2: _T5A= v;{
void*_T78=_T5A->r;struct Cyc_Absyn_Exp*_T79;_T5B= (int*)_T78;_T5C= *_T5B;switch(_T5C){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T7A=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T78;_T79= _T7A->f2;}{struct Cyc_Absyn_Exp*e=_T79;
# 3586
v= e;goto LOOP2;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T7A=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T78;_T79= _T7A->f1;}{struct Cyc_Absyn_Exp*e=_T79;
# 3589
v= e;goto _LL1C;}default: goto _LL1C;}_LL1C:;}_T5D= ctxt;_T5E= tuf;_T5F= _T5E->name;_T60= tud;_T61= _T60->name;_T62= 
# 3595
Cyc_Toc_collapse_qvars(_T5D,_T5F,_T61);_T63= Cyc_Absyn_strctq(_T62);_T64= Cyc_Toc_mt_tq;_T65= Cyc_Absyn_cstar_type(_T63,_T64);_T66= v;v= Cyc_Toc_cast_it(_T65,_T66);_T67= 
Cyc_Absyn_aggrarrow_exp(v,Cyc_Toc_tag_sp,0U);_T68= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T69= Cyc_Absyn_set_type(_T67,_T68);_T6A= tuf;_T6B= _T6A->name;_T6C= 
Cyc_Absyn_var_exp(_T6B,0U);_T6D= Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T6E= Cyc_Absyn_set_type(_T6C,_T6D);_T6F= 
# 3596
Cyc_Absyn_eq_exp(_T69,_T6E,0U);return _T6F;}};}struct Cyc_Toc_OtherTest_Toc_TestKind_struct{int tag;};struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct{int tag;};struct Cyc_Toc_WhereTest_Toc_TestKind_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct{int tag;void*f1;struct _fat_ptr*f2;};
# 3608
struct Cyc_Toc_OtherTest_Toc_TestKind_struct Cyc_Toc_OtherTest_val={0};
struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct Cyc_Toc_DatatypeTagTest_val={1};struct _tuple47{int f0;void*f1;};
# 3615
static struct _tuple47 Cyc_Toc_admits_switch(struct Cyc_List_List*ss){struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_T0;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple42*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;void*_TA;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_TB;struct Cyc_Toc_OtherTest_Toc_TestKind_struct*_TC;void*_TD;struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_TE;struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*_TF;struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*_T10;void*_T11;struct Cyc_Absyn_Exp*_T12;struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_T13;struct _tuple47 _T14;struct _tuple47 _T15;struct Cyc_List_List*_T16;struct _tuple47 _T17;
int c=0;_T0= & Cyc_Toc_OtherTest_val;_T1= (struct Cyc_Toc_OtherTest_Toc_TestKind_struct*)_T0;{
void*k=(void*)_T1;
_TL3D6: if(ss!=0)goto _TL3D4;else{goto _TL3D5;}
_TL3D4: _T2= ss;_T3= _T2->hd;_T4= (struct _tuple42*)_T3;{struct _tuple42 _T18=*_T4;void*_T19;_T19= _T18.f0;{void*ptest=_T19;struct Cyc_Absyn_Exp*_T1A;struct _fat_ptr*_T1B;void*_T1C;_T5= ptest;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 3: goto _LL7;case 4: _LL7: goto _LL9;case 6: _LL9: goto _TL3D3;case 8: _T8= ptest;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T1D=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T8;_T9= _T1D->f1;_T1C= (void*)_T9;_T1B= _T1D->f2;}{void*t=_T1C;struct _fat_ptr*f=_T1B;_TA= k;_TB= & Cyc_Toc_OtherTest_val;_TC= (struct Cyc_Toc_OtherTest_Toc_TestKind_struct*)_TB;_TD= (void*)_TC;
# 3627
if(_TA!=_TD)goto _TL3D8;{struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_T1D=_cycalloc(sizeof(struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct));_T1D->tag= 3;
_T1D->f1= t;_T1D->f2= f;_TE= (struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*)_T1D;}k= (void*)_TE;goto _TL3D9;_TL3D8: _TL3D9: goto _TL3D3;}case 7: _TF= & Cyc_Toc_DatatypeTagTest_val;_T10= (struct Cyc_Toc_DatatypeTagTest_Toc_TestKind_struct*)_TF;
# 3631
k= (void*)_T10;goto _TL3D3;case 0: _T11= ptest;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T1D=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T11;_T1A= _T1D->f1;}_T12= (struct Cyc_Absyn_Exp*)_T1A;if(_T12==0)goto _TL3DA;{struct Cyc_Absyn_Exp*e=_T1A;{struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_T1D=_cycalloc(sizeof(struct Cyc_Toc_WhereTest_Toc_TestKind_struct));_T1D->tag= 2;
# 3635
_T1D->f1= e;_T13= (struct Cyc_Toc_WhereTest_Toc_TestKind_struct*)_T1D;}k= (void*)_T13;{struct _tuple47 _T1D;
_T1D.f0= 0;_T1D.f1= k;_T14= _T1D;}return _T14;}_TL3DA: goto _LL13;case 1: _LL13: goto _LL15;case 2: _LL15: goto _LL17;case 5: _LL17: goto _LL19;default: _LL19:{struct _tuple47 _T1D;
# 3642
_T1D.f0= 0;_T1D.f1= k;_T15= _T1D;}return _T15;};}}_TL3D3: _T16= ss;
# 3618
ss= _T16->tl;c= c + 1;goto _TL3D6;_TL3D5:{struct _tuple47 _T18;
# 3645
_T18.f0= c;_T18.f1= k;_T17= _T18;}return _T17;}}
# 3650
static struct Cyc_Absyn_Pat*Cyc_Toc_compile_pat_test_as_case(void*p){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T4;void*_T5;void*_T6;void*_T7;struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T8;void*_T9;void*_TA;unsigned _TB;void*_TC;void*_TD;struct Cyc_Absyn_Exp*_TE;void*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T12;void*_T13;struct Cyc_Absyn_Pat*_T14;
struct Cyc_Absyn_Exp*e;{int _T15;unsigned _T16;struct Cyc_Absyn_Enumfield*_T17;void*_T18;_T0= p;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= p;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T19=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T3;_T18= _T19->f1;_T17= _T19->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T18;struct Cyc_Absyn_Enumfield*ef=_T17;{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_T19=_cycalloc(sizeof(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct));_T19->tag= 31;
# 3654
_T19->f1= ed;_T19->f2= ef;_T4= (struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_T19;}_T5= (void*)_T4;e= Cyc_Absyn_new_exp(_T5,0U);goto _LL0;}case 4: _T6= p;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T19=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T6;_T7= _T19->f1;_T18= (void*)_T7;_T17= _T19->f2;}{void*t=_T18;struct Cyc_Absyn_Enumfield*ef=_T17;{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_T19=_cycalloc(sizeof(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct));_T19->tag= 32;
# 3657
_T19->f1= t;_T19->f2= ef;_T8= (struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_T19;}_T9= (void*)_T8;e= Cyc_Absyn_new_exp(_T9,0U);goto _LL0;}case 6: _TA= p;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T19=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_TA;_T16= _T19->f1;}{unsigned i=_T16;_TB= i;_T15= (int)_TB;goto _LL8;}case 7: _TC= p;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T19=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_TC;_T15= _T19->f1;}_LL8: {int i=_T15;_T15= i;goto _LLA;}case 8: _TD= p;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T19=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_TD;_T15= _T19->f3;}_LLA: {int i=_T15;_TE= 
# 3664
Cyc_Absyn_signed_int_exp(i,0U);_TF= Cyc_Absyn_sint_type;e= Cyc_Absyn_set_type(_TE,_TF);goto _LL0;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
# 3667
({__typeof__(_tag_fat("compile_pat_test_as_case!",sizeof(char),26U))_T1A=_tag_fat("compile_pat_test_as_case!",sizeof(char),26U);_T19.f1= _T1A;});_T10= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T10;void*_T1A[1];_T1A[0]= & _T19;_T11= _tag_fat(_T1A,sizeof(void*),1);Cyc_Toc_toc_impos(_T11);}}_LL0:;}{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T15=_cycalloc(sizeof(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct));_T15->tag= 16;
# 3669
_T15->f1= e;_T12= (struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T15;}_T13= (void*)_T12;_T14= Cyc_Absyn_new_pat(_T13,0U);return _T14;}
# 3673
static struct Cyc_Absyn_Stmt*Cyc_Toc_seq_stmt_opt(struct Cyc_Absyn_Stmt*s1,struct Cyc_Absyn_Stmt*s2){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_Absyn_Stmt*_T2;
if(s1!=0)goto _TL3DD;_T0= s2;
return _T0;_TL3DD:
 if(s2!=0)goto _TL3DF;_T1= s1;
return _T1;_TL3DF: _T2= 
Cyc_Absyn_seq_stmt(s1,s2,0U);return _T2;}struct _tuple48{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;void*f2;long f3;};
# 3688
long Cyc_Toc_vd_in_use(struct Cyc_Absyn_Vardecl*other_vd,struct Cyc_List_List**newdecls){struct Cyc_List_List**_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple48*_T4;struct _tuple48 _T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_List_List*_T7;_T0= newdecls;{
struct Cyc_List_List*ds=*_T0;_TL3E4: if(ds!=0)goto _TL3E2;else{goto _TL3E3;}
# 3692
_TL3E2: _T1= other_vd;_T2= ds;_T3= _T2->hd;_T4= (struct _tuple48*)_T3;_T5= *_T4;_T6= _T5.f1;if(_T1!=_T6)goto _TL3E5;
return 1;_TL3E5: _T7= ds;
# 3689
ds= _T7->tl;goto _TL3E4;_TL3E3:;}
# 3694
return 0;}
# 3697
static long Cyc_Toc_is_usuable_type(void*ctype,void*other){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;long _T3;long _T4;int _T5;int _T6;
void*_T7=Cyc_Absyn_compress(ctype);struct Cyc_Absyn_Tqual _T8;_T0= (int*)_T7;_T1= *_T0;if(_T1!=4)goto _TL3E7;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T2= _T9->f1;_T8= _T2.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T8;_T3= 
# 3700
Cyc_Absyn_equal_tqual(tq,Cyc_Toc_mt_tq);if(!_T3)goto _TL3E9;_T4= Cyc_Toc_is_void_star(other);if(!_T4)goto _TL3E9;
return 1;_TL3E9: goto _LL4;}_TL3E7: _LL4: _T5= 
# 3704
Cyc_Tcutil_typecmp(ctype,other);_T6= _T5==0;return _T6;;}
# 3707
static long Cyc_Toc_can_use_voidstar(void*ctype){int*_T0;int _T1;struct Cyc_Absyn_PtrInfo _T2;long _T3;
void*_T4=Cyc_Absyn_compress(ctype);struct Cyc_Absyn_Tqual _T5;_T0= (int*)_T4;_T1= *_T0;if(_T1!=4)goto _TL3EB;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4;_T2= _T6->f1;_T5= _T2.elt_tq;}{struct Cyc_Absyn_Tqual tq=_T5;_T3= 
# 3710
Cyc_Absyn_equal_tqual(tq,Cyc_Toc_mt_tq);return _T3;}_TL3EB:
# 3712
 return 0;;}struct _tuple49{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;};struct _tuple50{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};
# 3721
static struct Cyc_Absyn_Stmt*Cyc_Toc_extract_pattern_vars(struct Cyc_Toc_TocContext*ctxt,struct _RegionHandle*rgn,struct Cyc_Toc_Env**nv,struct Cyc_List_List**newdecls,struct Cyc_List_List**prevdecls,struct Cyc_Absyn_Exp*lpath,struct Cyc_Absyn_Exp*rpath,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;void*_T1;struct Cyc_Absyn_Pat*_T2;int*_T3;unsigned _T4;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T5;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T6;void*_T7;struct Cyc_Absyn_Pat*_T8;struct Cyc_Absyn_Pat*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_List_List**_TD;struct Cyc_List_List*_TE;void*_TF;struct _tuple49*_T10;void*_T11;struct Cyc_Absyn_Vardecl*_T12;void*_T13;long _T14;long _T15;struct Cyc_List_List**_T16;struct Cyc_List_List*_T17;struct _RegionHandle*_T18;struct _tuple48*_T19;struct _RegionHandle*_T1A;struct Cyc_List_List**_T1B;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;void*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Stmt*_T22;struct Cyc_Toc_TocContext*_T23;struct _RegionHandle*_T24;struct Cyc_Toc_Env**_T25;struct Cyc_List_List**_T26;struct Cyc_List_List**_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Pat*_T2A;struct Cyc_Absyn_Stmt*_T2B;struct Cyc_Absyn_Stmt*_T2C;struct Cyc_List_List*_T2D;struct _tuple1*_T2E;void*_T2F;struct Cyc_List_List**_T30;struct Cyc_List_List*_T31;struct _RegionHandle*_T32;struct _tuple48*_T33;struct _RegionHandle*_T34;struct Cyc_List_List**_T35;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T36;void*_T37;struct Cyc_Absyn_Exp*_T38;struct Cyc_Absyn_Vardecl*_T39;void*_T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct Cyc_Absyn_Stmt*_T3D;struct Cyc_Toc_TocContext*_T3E;struct _RegionHandle*_T3F;struct Cyc_Toc_Env**_T40;struct Cyc_List_List**_T41;struct Cyc_List_List**_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_Absyn_Exp*_T44;struct Cyc_Absyn_Pat*_T45;struct Cyc_Absyn_Stmt*_T46;struct Cyc_Absyn_Stmt*_T47;struct Cyc_Toc_TocContext*_T48;struct Cyc_Absyn_Vardecl*_T49;void*_T4A;struct Cyc_List_List**_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct _tuple49*_T4E;void*_T4F;struct Cyc_Absyn_Vardecl*_T50;void*_T51;long _T52;long _T53;struct Cyc_List_List**_T54;struct Cyc_List_List*_T55;struct _RegionHandle*_T56;struct _tuple48*_T57;struct _RegionHandle*_T58;struct Cyc_List_List**_T59;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T5A;void*_T5B;struct Cyc_Absyn_Exp*_T5C;struct Cyc_Absyn_Vardecl*_T5D;void*_T5E;struct Cyc_Absyn_Exp*_T5F;struct Cyc_Absyn_Exp*_T60;struct Cyc_Absyn_Stmt*_T61;struct Cyc_List_List*_T62;long _T63;struct _tuple1*_T64;void*_T65;struct Cyc_List_List**_T66;struct Cyc_List_List*_T67;struct _RegionHandle*_T68;struct _tuple48*_T69;struct _RegionHandle*_T6A;struct Cyc_List_List**_T6B;struct _tuple1*_T6C;void*_T6D;struct Cyc_List_List**_T6E;struct Cyc_List_List*_T6F;struct _RegionHandle*_T70;struct _tuple48*_T71;struct _RegionHandle*_T72;struct Cyc_List_List**_T73;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T74;void*_T75;struct Cyc_Absyn_Exp*_T76;struct Cyc_Absyn_Vardecl*_T77;void*_T78;struct Cyc_Absyn_Exp*_T79;struct Cyc_Absyn_Exp*_T7A;struct Cyc_Absyn_Stmt*_T7B;struct Cyc_Absyn_Vardecl*_T7C;struct Cyc_Toc_TocContext*_T7D;struct Cyc_Absyn_Vardecl*_T7E;void*_T7F;struct Cyc_List_List**_T80;struct Cyc_List_List*_T81;void*_T82;struct _tuple49*_T83;void*_T84;struct Cyc_Absyn_Vardecl*_T85;void*_T86;long _T87;long _T88;struct Cyc_List_List**_T89;struct Cyc_List_List*_T8A;struct _RegionHandle*_T8B;struct _tuple48*_T8C;struct _RegionHandle*_T8D;struct Cyc_List_List**_T8E;void*_T8F;struct Cyc_Absyn_Tqual _T90;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T91;void*_T92;struct Cyc_Absyn_Exp*_T93;struct Cyc_Absyn_Vardecl*_T94;void*_T95;struct Cyc_Absyn_Exp*_T96;struct Cyc_Absyn_Exp*_T97;void*_T98;struct Cyc_Absyn_Exp*_T99;struct Cyc_Absyn_Exp*_T9A;struct Cyc_Absyn_Stmt*_T9B;struct Cyc_Absyn_Stmt*_T9C;struct Cyc_Absyn_Stmt*_T9D;struct Cyc_List_List*_T9E;long _T9F;struct _tuple1*_TA0;void*_TA1;struct Cyc_List_List**_TA2;struct Cyc_List_List*_TA3;struct _RegionHandle*_TA4;struct _tuple48*_TA5;struct _RegionHandle*_TA6;struct Cyc_List_List**_TA7;struct _tuple1*_TA8;void*_TA9;struct Cyc_List_List**_TAA;struct Cyc_List_List*_TAB;struct _RegionHandle*_TAC;struct _tuple48*_TAD;struct _RegionHandle*_TAE;struct Cyc_List_List**_TAF;void*_TB0;struct Cyc_Absyn_Tqual _TB1;struct Cyc_Absyn_Exp*_TB2;struct Cyc_Absyn_Exp*_TB3;void*_TB4;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TB5;void*_TB6;struct Cyc_Absyn_Exp*_TB7;struct Cyc_Absyn_Vardecl*_TB8;void*_TB9;struct Cyc_Absyn_Exp*_TBA;struct Cyc_Absyn_Exp*_TBB;struct Cyc_Absyn_Stmt*_TBC;struct Cyc_Absyn_Stmt*_TBD;struct Cyc_Absyn_Stmt*_TBE;struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TBF;struct Cyc_Absyn_Pat*_TC0;struct Cyc_Absyn_Pat*_TC1;void*_TC2;int*_TC3;int _TC4;struct Cyc_Absyn_Pat*_TC5;void*_TC6;struct Cyc_Toc_TocContext*_TC7;struct Cyc_Absyn_Datatypefield*_TC8;struct _tuple1*_TC9;struct Cyc_Absyn_Datatypedecl*_TCA;struct _tuple1*_TCB;void*_TCC;struct Cyc_Absyn_Tqual _TCD;struct Cyc_Absyn_Datatypefield*_TCE;struct _tuple1*_TCF;void*_TD0;struct Cyc_Absyn_Exp*_TD1;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD2;void*_TD3;struct Cyc_Absyn_Exp*_TD4;void*_TD5;struct Cyc_List_List*_TD6;void*_TD7;struct Cyc_Absyn_Pat*_TD8;void*_TD9;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TDA;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_TDB;void*_TDC;struct Cyc_List_List*_TDD;void*_TDE;struct _tuple28*_TDF;struct _tuple28 _TE0;struct Cyc_Absyn_Pat*_TE1;void*_TE2;struct Cyc_Absyn_Exp*_TE3;struct _fat_ptr*_TE4;struct Cyc_Absyn_Exp*_TE5;struct _fat_ptr*_TE6;void*_TE7;long _TE8;struct Cyc_Absyn_Stmt*_TE9;struct Cyc_Absyn_Stmt*_TEA;struct Cyc_List_List*_TEB;struct Cyc_List_List*_TEC;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TED;void*_TEE;struct Cyc_Absyn_Decl*_TEF;struct Cyc_Absyn_Stmt*_TF0;struct Cyc_Absyn_Stmt*_TF1;struct Cyc_Absyn_Pat*_TF2;void*_TF3;struct _tuple1*_TF4;void*_TF5;struct Cyc_Absyn_Exp*_TF6;void*_TF7;struct Cyc_Absyn_Exp*_TF8;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TF9;void*_TFA;struct Cyc_Absyn_Exp*_TFB;void*_TFC;struct Cyc_Toc_TocContext*_TFD;struct _RegionHandle*_TFE;struct Cyc_Toc_Env**_TFF;struct Cyc_List_List**_T100;struct Cyc_List_List**_T101;struct Cyc_Absyn_Exp*_T102;void*_T103;struct Cyc_Absyn_Exp*_T104;struct Cyc_Absyn_Exp*_T105;struct Cyc_Absyn_Pat*_T106;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T107;void*_T108;struct Cyc_Absyn_Decl*_T109;struct Cyc_Absyn_Stmt*_T10A;struct Cyc_Absyn_Stmt*_T10B;struct Cyc_List_List*_T10C;void*_T10D;struct Cyc_Absyn_Pat*_T10E;void*_T10F;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T110;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T111;void*_T112;struct Cyc_Absyn_Pat*_T113;void*_T114;struct Cyc_Absyn_Exp*_T115;void*_T116;struct Cyc_Absyn_Exp*_T117;void*_T118;struct Cyc_Absyn_Stmt*_T119;struct Cyc_Absyn_Stmt*_T11A;struct Cyc_List_List*_T11B;struct Cyc_Absyn_Stmt*_T11C;void*_T11D;struct Cyc_Warn_String_Warn_Warg_struct _T11E;struct _fat_ptr _T11F;int*_T120;unsigned _T121;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T122;void*_T123;int*_T124;int _T125;void*_T126;struct Cyc_Absyn_Aggrdecl*_T127;struct Cyc_Absyn_AggrdeclImpl*_T128;struct Cyc_Absyn_AggrdeclImpl*_T129;struct Cyc_Absyn_Aggrdecl*_T12A;struct Cyc_Absyn_AggrdeclImpl*_T12B;struct Cyc_Warn_String_Warn_Warg_struct _T12C;struct _fat_ptr _T12D;struct Cyc_List_List*_T12E;void*_T12F;struct _tuple50*_T130;struct _tuple50 _T131;struct Cyc_Absyn_Pat*_T132;void*_T133;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T134;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T135;void*_T136;struct _tuple50*_T137;struct _tuple50 _T138;struct Cyc_List_List*_T139;struct Cyc_Absyn_Pat*_T13A;void*_T13B;struct Cyc_Absyn_Aggrfield*_T13C;struct Cyc_Absyn_Aggrfield*_T13D;long _T13E;struct Cyc_Absyn_Exp*_T13F;struct Cyc_Absyn_Exp*_T140;long _T141;long _T142;long _T143;struct Cyc_Absyn_Kind*_T144;struct Cyc_Absyn_Kind*_T145;struct Cyc_Absyn_Kind*_T146;long _T147;void*_T148;struct Cyc_Absyn_Exp*_T149;void*_T14A;struct Cyc_Absyn_Exp*_T14B;struct Cyc_Absyn_Exp*_T14C;struct Cyc_Absyn_Exp*_T14D;void*_T14E;struct Cyc_Absyn_Exp*_T14F;void*_T150;struct Cyc_Absyn_Exp*_T151;struct Cyc_Absyn_Exp*_T152;struct Cyc_Absyn_Exp*_T153;struct Cyc_Absyn_Stmt*_T154;struct Cyc_Absyn_Stmt*_T155;struct Cyc_List_List*_T156;struct Cyc_Absyn_Stmt*_T157;struct Cyc_Warn_String_Warn_Warg_struct _T158;struct _fat_ptr _T159;struct Cyc_Warn_String_Warn_Warg_struct _T15A;struct _fat_ptr _T15B;struct Cyc_Warn_String_Warn_Warg_struct _T15C;struct _fat_ptr _T15D;_T0= p;_T1= _T0->topt;{
# 3724
void*t=_check_null(_T1);_T2= p;{
void*_T15E=_T2->r;struct Cyc_List_List*_T15F;struct Cyc_Absyn_Datatypefield*_T160;struct Cyc_Absyn_Pat*_T161;void*_T162;_T3= (int*)_T15E;_T4= *_T3;switch(_T4){case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T15E;_T162= _T163->f2;}{struct Cyc_Absyn_Vardecl*vd=_T162;_T5= & Cyc_Absyn_Wild_p_val;_T6= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T5;_T7= (void*)_T6;{
# 3727
struct Cyc_Absyn_Pat*p2=Cyc_Absyn_new_pat(_T7,0U);_T8= p2;_T9= p;
_T8->topt= _T9->topt;_T162= vd;_T161= p2;goto _LL4;}}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T15E;_T162= _T163->f1;_T161= _T163->f2;}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T162;struct Cyc_Absyn_Pat*p2=_T161;_TA= ctxt;_TB= vd;_TC= _TB->type;{
# 3732
void*ctype=Cyc_Toc_typ_to_c_array(_TA,_TC);_TD= prevdecls;{
# 3734
struct Cyc_List_List*pds=*_TD;_TL3F1: if(pds!=0)goto _TL3EF;else{goto _TL3F0;}
_TL3EF: _TE= pds;_TF= _TE->hd;_T10= (struct _tuple49*)_TF;{struct _tuple49 _T163=*_T10;struct Cyc_Absyn_Vardecl*_T164;_T164= _T163.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T164;_T11= ctype;_T12= other_vd;_T13= _T12->type;_T14= 
# 3738
Cyc_Toc_is_usuable_type(_T11,_T13);if(!_T14)goto _TL3F2;_T15= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T15)goto _TL3F2;else{goto _TL3F4;}
_TL3F4: _T16= newdecls;_T18= rgn;{struct Cyc_List_List*_T165=_region_malloc(_T18,0U,sizeof(struct Cyc_List_List));_T1A= rgn;{struct _tuple48*_T166=_region_malloc(_T1A,0U,sizeof(struct _tuple48));_T166->f0= vd;_T166->f1= other_vd;_T166->f2= ctype;_T166->f3= 0;_T19= (struct _tuple48*)_T166;}_T165->hd= _T19;_T1B= newdecls;_T165->tl= *_T1B;_T17= (struct Cyc_List_List*)_T165;}*_T16= _T17;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T165=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T165->tag= 4;
_T165->f1= other_vd;_T1C= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T165;}_T1D= (void*)_T1C;_T1E= Cyc_Absyn_varb_exp(_T1D,0U);_T1F= ctype;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T1E,_T1F);_T20= lhs;_T21= 
Cyc_Toc_deep_copy(rpath);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T20,_T21,0U);_T22= s;_T23= ctxt;_T24= rgn;_T25= nv;_T26= newdecls;_T27= prevdecls;_T28= lpath;_T29= 
# 3743
Cyc_Toc_deep_copy(lhs);_T2A= p2;_T2B= Cyc_Toc_extract_pattern_vars(_T23,_T24,_T25,_T26,_T27,_T28,_T29,_T2A);_T2C= 
# 3742
Cyc_Toc_seq_stmt_opt(_T22,_T2B);return _T2C;}}_TL3F2:;}}_T2D= pds;
# 3734
pds= _T2D->tl;goto _TL3F1;_TL3F0:;}{
# 3748
struct Cyc_Absyn_Vardecl*new_vd;
struct Cyc_Absyn_Exp*lhs;_T2E= 
Cyc_Toc_temp_var(ctxt);_T2F= ctype;new_vd= Cyc_Absyn_new_vardecl(0U,_T2E,_T2F,0,0);_T30= newdecls;_T32= rgn;{struct Cyc_List_List*_T163=_region_malloc(_T32,0U,sizeof(struct Cyc_List_List));_T34= rgn;{struct _tuple48*_T164=_region_malloc(_T34,0U,sizeof(struct _tuple48));
_T164->f0= vd;_T164->f1= new_vd;_T164->f2= ctype;_T164->f3= 0;_T33= (struct _tuple48*)_T164;}_T163->hd= _T33;_T35= newdecls;_T163->tl= *_T35;_T31= (struct Cyc_List_List*)_T163;}*_T30= _T31;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T163->tag= 4;
_T163->f1= new_vd;_T36= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T163;}_T37= (void*)_T36;_T38= Cyc_Absyn_varb_exp(_T37,0U);_T39= new_vd;_T3A= _T39->type;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T38,_T3A);_T3B= lhs;_T3C= 
Cyc_Toc_deep_copy(rpath);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T3B,_T3C,0U);_T3D= s;_T3E= ctxt;_T3F= rgn;_T40= nv;_T41= newdecls;_T42= prevdecls;_T43= lpath;_T44= 
# 3755
Cyc_Toc_deep_copy(lhs);_T45= p2;_T46= Cyc_Toc_extract_pattern_vars(_T3E,_T3F,_T40,_T41,_T42,_T43,_T44,_T45);_T47= 
# 3754
Cyc_Toc_seq_stmt_opt(_T3D,_T46);return _T47;}}}}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T15E;_T162= _T163->f2;}{struct Cyc_Absyn_Vardecl*vd=_T162;_T48= ctxt;_T49= vd;_T4A= _T49->type;{
# 3758
void*ctype=Cyc_Toc_typ_to_c_array(_T48,_T4A);_T4B= prevdecls;{
# 3760
struct Cyc_List_List*pds=*_T4B;_TL3F8: if(pds!=0)goto _TL3F6;else{goto _TL3F7;}
_TL3F6: _T4C= pds;_T4D= _T4C->hd;_T4E= (struct _tuple49*)_T4D;{struct _tuple49 _T163=*_T4E;struct Cyc_Absyn_Vardecl*_T164;_T164= _T163.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T164;_T4F= ctype;_T50= other_vd;_T51= _T50->type;_T52= 
# 3764
Cyc_Toc_is_usuable_type(_T4F,_T51);if(!_T52)goto _TL3F9;_T53= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T53)goto _TL3F9;else{goto _TL3FB;}
_TL3FB: _T54= newdecls;_T56= rgn;{struct Cyc_List_List*_T165=_region_malloc(_T56,0U,sizeof(struct Cyc_List_List));_T58= rgn;{struct _tuple48*_T166=_region_malloc(_T58,0U,sizeof(struct _tuple48));_T166->f0= vd;_T166->f1= other_vd;_T166->f2= ctype;_T166->f3= 0;_T57= (struct _tuple48*)_T166;}_T165->hd= _T57;_T59= newdecls;_T165->tl= *_T59;_T55= (struct Cyc_List_List*)_T165;}*_T54= _T55;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T165=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T165->tag= 4;
_T165->f1= other_vd;_T5A= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T165;}_T5B= (void*)_T5A;_T5C= Cyc_Absyn_varb_exp(_T5B,0U);_T5D= other_vd;_T5E= _T5D->type;{struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_set_type(_T5C,_T5E);_T5F= lhs;_T60= 
Cyc_Toc_deep_copy(rpath);_T61= Cyc_Absyn_assign_stmt(_T5F,_T60,0U);return _T61;}_TL3F9:;}}_T62= pds;
# 3760
pds= _T62->tl;goto _TL3F8;_TL3F7:;}{
# 3771
struct Cyc_Absyn_Vardecl*new_vd;_T63= 
Cyc_Toc_can_use_voidstar(ctype);if(!_T63)goto _TL3FC;_T64= 
Cyc_Toc_temp_var(ctxt);_T65= Cyc_Toc_void_star_type(ctxt);new_vd= Cyc_Absyn_new_vardecl(0U,_T64,_T65,0,0);_T66= newdecls;_T68= rgn;{struct Cyc_List_List*_T163=_region_malloc(_T68,0U,sizeof(struct Cyc_List_List));_T6A= rgn;{struct _tuple48*_T164=_region_malloc(_T6A,0U,sizeof(struct _tuple48));
_T164->f0= vd;_T164->f1= new_vd;_T164->f2= ctype;_T164->f3= 1;_T69= (struct _tuple48*)_T164;}_T163->hd= _T69;_T6B= newdecls;_T163->tl= *_T6B;_T67= (struct Cyc_List_List*)_T163;}*_T66= _T67;goto _TL3FD;
# 3776
_TL3FC: _T6C= Cyc_Toc_temp_var(ctxt);_T6D= ctype;new_vd= Cyc_Absyn_new_vardecl(0U,_T6C,_T6D,0,0);_T6E= newdecls;_T70= rgn;{struct Cyc_List_List*_T163=_region_malloc(_T70,0U,sizeof(struct Cyc_List_List));_T72= rgn;{struct _tuple48*_T164=_region_malloc(_T72,0U,sizeof(struct _tuple48));
_T164->f0= vd;_T164->f1= new_vd;_T164->f2= ctype;_T164->f3= 0;_T71= (struct _tuple48*)_T164;}_T163->hd= _T71;_T73= newdecls;_T163->tl= *_T73;_T6F= (struct Cyc_List_List*)_T163;}*_T6E= _T6F;_TL3FD:{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T163->tag= 4;
# 3779
_T163->f1= new_vd;_T74= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T163;}_T75= (void*)_T74;_T76= Cyc_Absyn_varb_exp(_T75,0U);_T77= new_vd;_T78= _T77->type;_T79= Cyc_Absyn_set_type(_T76,_T78);_T7A= 
Cyc_Toc_deep_copy(rpath);_T7B= 
# 3779
Cyc_Absyn_assign_stmt(_T79,_T7A,0U);return _T7B;}}}case 0:
# 3782
 return 0;case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T15E;_T162= _T163->f1;_T161= _T163->f2;}{struct Cyc_Absyn_Vardecl*vd=_T162;struct Cyc_Absyn_Pat*p2=_T161;_T7C= vd;
# 3785
({__typeof__(Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq))_T163=Cyc_Absyn_cstar_type(t,Cyc_Toc_mt_tq);_T7C->type= _T163;});_T7D= ctxt;_T7E= vd;_T7F= _T7E->type;{
# 3787
void*ctype=Cyc_Toc_typ_to_c_array(_T7D,_T7F);_T80= prevdecls;{
# 3789
struct Cyc_List_List*pds=*_T80;_TL401: if(pds!=0)goto _TL3FF;else{goto _TL400;}
_TL3FF: _T81= pds;_T82= _T81->hd;_T83= (struct _tuple49*)_T82;{struct _tuple49 _T163=*_T83;struct Cyc_Absyn_Vardecl*_T164;_T164= _T163.f1;{struct Cyc_Absyn_Vardecl*other_vd=_T164;_T84= ctype;_T85= other_vd;_T86= _T85->type;_T87= 
# 3793
Cyc_Toc_is_usuable_type(_T84,_T86);if(!_T87)goto _TL402;_T88= Cyc_Toc_vd_in_use(other_vd,newdecls);if(_T88)goto _TL402;else{goto _TL404;}
_TL404: _T89= newdecls;_T8B= rgn;{struct Cyc_List_List*_T165=_region_malloc(_T8B,0U,sizeof(struct Cyc_List_List));_T8D= rgn;{struct _tuple48*_T166=_region_malloc(_T8D,0U,sizeof(struct _tuple48));_T166->f0= vd;_T166->f1= other_vd;_T166->f2= ctype;_T166->f3= 0;_T8C= (struct _tuple48*)_T166;}_T165->hd= _T8C;_T8E= newdecls;_T165->tl= *_T8E;_T8A= (struct Cyc_List_List*)_T165;}*_T89= _T8A;_T8F= 
Cyc_Toc_typ_to_c_array(ctxt,t);_T90= Cyc_Toc_mt_tq;{void*ptype=Cyc_Absyn_cstar_type(_T8F,_T90);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T165=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T165->tag= 4;
# 3797
_T165->f1= other_vd;_T91= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T165;}_T92= (void*)_T91;_T93= Cyc_Absyn_varb_exp(_T92,0U);_T94= other_vd;_T95= _T94->type;{struct Cyc_Absyn_Exp*vb=Cyc_Absyn_set_type(_T93,_T95);_T96= 
Cyc_Toc_deep_copy(lpath);_T97= Cyc_Toc_push_address_exp(_T96);_T98= ptype;{struct Cyc_Absyn_Exp*ptr=Cyc_Absyn_set_type(_T97,_T98);_T99= vb;_T9A= 
Cyc_Toc_cast_it(ptype,ptr);{struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_T99,_T9A,0U);_T9B= s;_T9C= 
# 3801
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lpath,rpath,p2);_T9D= 
# 3800
Cyc_Toc_seq_stmt_opt(_T9B,_T9C);return _T9D;}}}}_TL402:;}}_T9E= pds;
# 3789
pds= _T9E->tl;goto _TL401;_TL400:;}{
# 3805
struct Cyc_Absyn_Vardecl*new_vd;_T9F= 
Cyc_Toc_can_use_voidstar(ctype);if(!_T9F)goto _TL405;_TA0= 
Cyc_Toc_temp_var(ctxt);_TA1= Cyc_Toc_void_star_type(ctxt);new_vd= Cyc_Absyn_new_vardecl(0U,_TA0,_TA1,0,0);_TA2= newdecls;_TA4= rgn;{struct Cyc_List_List*_T163=_region_malloc(_TA4,0U,sizeof(struct Cyc_List_List));_TA6= rgn;{struct _tuple48*_T164=_region_malloc(_TA6,0U,sizeof(struct _tuple48));
_T164->f0= vd;_T164->f1= new_vd;_T164->f2= ctype;_T164->f3= 1;_TA5= (struct _tuple48*)_T164;}_T163->hd= _TA5;_TA7= newdecls;_T163->tl= *_TA7;_TA3= (struct Cyc_List_List*)_T163;}*_TA2= _TA3;goto _TL406;
# 3810
_TL405: _TA8= Cyc_Toc_temp_var(ctxt);_TA9= ctype;new_vd= Cyc_Absyn_new_vardecl(0U,_TA8,_TA9,0,0);_TAA= newdecls;_TAC= rgn;{struct Cyc_List_List*_T163=_region_malloc(_TAC,0U,sizeof(struct Cyc_List_List));_TAE= rgn;{struct _tuple48*_T164=_region_malloc(_TAE,0U,sizeof(struct _tuple48));
_T164->f0= vd;_T164->f1= new_vd;_T164->f2= ctype;_T164->f3= 0;_TAD= (struct _tuple48*)_T164;}_T163->hd= _TAD;_TAF= newdecls;_T163->tl= *_TAF;_TAB= (struct Cyc_List_List*)_T163;}*_TAA= _TAB;_TL406: _TB0= 
# 3816
Cyc_Toc_typ_to_c_array(ctxt,t);_TB1= Cyc_Toc_mt_tq;{void*ptype=Cyc_Absyn_cstar_type(_TB0,_TB1);_TB2= 
Cyc_Toc_deep_copy(lpath);_TB3= Cyc_Toc_push_address_exp(_TB2);_TB4= ptype;{struct Cyc_Absyn_Exp*ptr=Cyc_Absyn_set_type(_TB3,_TB4);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T163->tag= 4;
_T163->f1= new_vd;_TB5= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T163;}_TB6= (void*)_TB5;_TB7= Cyc_Absyn_varb_exp(_TB6,0U);_TB8= new_vd;_TB9= _TB8->type;_TBA= Cyc_Absyn_set_type(_TB7,_TB9);_TBB= 
Cyc_Toc_cast_it(ptype,ptr);{
# 3818
struct Cyc_Absyn_Stmt*s=Cyc_Absyn_assign_stmt(_TBA,_TBB,0U);_TBC= s;_TBD= 
# 3820
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lpath,rpath,p2);_TBE= Cyc_Toc_seq_stmt_opt(_TBC,_TBD);return _TBE;}}}}}}case 8: goto _LLE;case 9: _LLE: goto _LL10;case 10: _LL10: goto _LL12;case 11: _LL12: goto _LL14;case 12: _LL14: goto _LL16;case 13: _LL16:
# 3828
 return 0;case 5: _TBF= (struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T15E;_TC0= _TBF->f1;_TC1= (struct Cyc_Absyn_Pat*)_TC0;_TC2= _TC1->r;_TC3= (int*)_TC2;_TC4= *_TC3;if(_TC4!=7)goto _TL407;{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T15E;_TC5= _T163->f1;{struct Cyc_Absyn_Pat _T164=*_TC5;_TC6= _T164.r;{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T165=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_TC6;_T162= _T165->f1;_T160= _T165->f2;_T15F= _T165->f3;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T162;struct Cyc_Absyn_Datatypefield*tuf=_T160;struct Cyc_List_List*ps=_T15F;
# 3832
if(ps!=0)goto _TL409;
return 0;_TL409: _TC7= ctxt;_TC8= tuf;_TC9= _TC8->name;_TCA= tud;_TCB= _TCA->name;{
struct _tuple1*tufstrct=Cyc_Toc_collapse_qvars(_TC7,_TC9,_TCB);_TCC= 
Cyc_Absyn_strctq(tufstrct);_TCD= Cyc_Toc_mt_tq;{void*field_ptr_typ=Cyc_Absyn_cstar_type(_TCC,_TCD);
lpath= Cyc_Toc_cast_it(field_ptr_typ,lpath);{
int cnt=1;_TCE= tuf;{
struct Cyc_List_List*tuf_tqts=_TCE->typs;
struct Cyc_Absyn_Stmt*s=0;_TCF= 
Cyc_Toc_temp_var(ctxt);_TD0= field_ptr_typ;_TD1= Cyc_Toc_cast_it(field_ptr_typ,rpath);{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(0U,_TCF,_TD0,_TD1,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T163->tag= 4;
_T163->f1= new_vd;_TD2= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T163;}_TD3= (void*)_TD2;_TD4= Cyc_Absyn_varb_exp(_TD3,0U);_TD5= field_ptr_typ;{struct Cyc_Absyn_Exp*new_rpath=Cyc_Absyn_set_type(_TD4,_TD5);
_TL40E: if(ps!=0)goto _TL40C;else{goto _TL40D;}
_TL40C: _TD6= ps;_TD7= _TD6->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_TD7;_TD8= p2;_TD9= _TD8->r;_TDA= & Cyc_Absyn_Wild_p_val;_TDB= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_TDA;_TDC= (void*)_TDB;
if(_TD9!=_TDC)goto _TL40F;goto _TL40B;_TL40F: _TDD= 
# 3846
_check_null(tuf_tqts);_TDE= _TDD->hd;_TDF= (struct _tuple28*)_TDE;_TE0= *_TDF;{void*tuf_typ=_TE0.f1;_TE1= p2;_TE2= _TE1->topt;{
void*t2=_check_null(_TE2);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_TE3= 
Cyc_Toc_deep_copy(new_rpath);_TE4= Cyc_Absyn_fieldname(cnt);{struct Cyc_Absyn_Exp*rarrow_exp=Cyc_Absyn_aggrarrow_exp(_TE3,_TE4,0U);_TE5= 
Cyc_Toc_deep_copy(lpath);_TE6= Cyc_Absyn_fieldname(cnt);{struct Cyc_Absyn_Exp*larrow_exp=Cyc_Absyn_aggrarrow_exp(_TE5,_TE6,0U);
Cyc_Absyn_set_type(rarrow_exp,t2c);
Cyc_Absyn_set_type(larrow_exp,t2c);_TE7= 
Cyc_Toc_typ_to_c(ctxt,tuf_typ);_TE8= Cyc_Toc_is_void_star_or_boxed_tvar(_TE7);if(!_TE8)goto _TL411;
rarrow_exp= Cyc_Toc_cast_it(t2c,rarrow_exp);
larrow_exp= Cyc_Toc_cast_it(t2c,larrow_exp);goto _TL412;_TL411: _TL412: _TE9= s;_TEA= 
# 3858
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,larrow_exp,rarrow_exp,p2);
# 3857
s= Cyc_Toc_seq_stmt_opt(_TE9,_TEA);}}}}}_TL40B: _TEB= ps;
# 3842
ps= _TEB->tl;_TEC= _check_null(tuf_tqts);tuf_tqts= _TEC->tl;cnt= cnt + 1;goto _TL40E;_TL40D:
# 3860
 if(s==0)goto _TL413;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T163->tag= 0;
_T163->f1= new_vd;_TED= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T163;}_TEE= (void*)_TED;_TEF= Cyc_Absyn_new_decl(_TEE,0U);_TF0= s;s= Cyc_Absyn_decl_stmt(_TEF,_TF0,0U);goto _TL414;_TL413: _TL414: _TF1= s;
return _TF1;}}}}}}}_TL407:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T15E;_T162= _T163->f1;}{struct Cyc_Absyn_Pat*p2=_T162;_TF2= p2;_TF3= _TF2->topt;{
# 3939
void*t2=_check_null(_TF3);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_TF4= 
Cyc_Toc_temp_var(ctxt);_TF5= t2c;_TF6= Cyc_Absyn_deref_exp(rpath,0U);_TF7= t2c;_TF8= Cyc_Absyn_set_type(_TF6,_TF7);{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(0U,_TF4,_TF5,_TF8,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T163->tag= 4;
_T163->f1= new_vd;_TF9= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T163;}_TFA= (void*)_TF9;_TFB= Cyc_Absyn_varb_exp(_TFA,0U);_TFC= t2c;{struct Cyc_Absyn_Exp*rp=Cyc_Absyn_set_type(_TFB,_TFC);_TFD= ctxt;_TFE= rgn;_TFF= nv;_T100= newdecls;_T101= prevdecls;_T102= 
# 3944
Cyc_Absyn_deref_exp(lpath,0U);_T103= t2c;_T104= Cyc_Absyn_set_type(_T102,_T103);_T105= rp;_T106= p2;{
# 3943
struct Cyc_Absyn_Stmt*s=Cyc_Toc_extract_pattern_vars(_TFD,_TFE,_TFF,_T100,_T101,_T104,_T105,_T106);
# 3945
if(s==0)goto _TL415;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T163=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T163->tag= 0;
_T163->f1= new_vd;_T107= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T163;}_T108= (void*)_T107;_T109= Cyc_Absyn_new_decl(_T108,0U);_T10A= s;s= Cyc_Absyn_decl_stmt(_T109,_T10A,0U);goto _TL416;_TL415: _TL416: _T10B= s;
return _T10B;}}}}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T15E;_T162= _T163->f3;}{struct Cyc_List_List*ps=_T162;
# 3865
struct Cyc_Absyn_Stmt*s=0;{
int cnt=1;_TL41A: if(ps!=0)goto _TL418;else{goto _TL419;}
_TL418: _T10C= ps;_T10D= _T10C->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T10D;_T10E= p2;_T10F= _T10E->r;_T110= & Cyc_Absyn_Wild_p_val;_T111= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T110;_T112= (void*)_T111;
if(_T10F!=_T112)goto _TL41B;goto _TL417;_TL41B: _T113= p2;_T114= _T113->topt;{
# 3870
void*t2=_check_null(_T114);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);
struct _fat_ptr*f=Cyc_Absyn_fieldname(cnt);_T115= 
Cyc_Toc_member_exp(lpath,f,0U);_T116= t2c;{struct Cyc_Absyn_Exp*lp=Cyc_Absyn_set_type(_T115,_T116);_T117= 
Cyc_Toc_member_exp(rpath,f,0U);_T118= t2c;{struct Cyc_Absyn_Exp*rp=Cyc_Absyn_set_type(_T117,_T118);_T119= s;_T11A= 
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lp,rp,p2);s= Cyc_Toc_seq_stmt_opt(_T119,_T11A);}}}}_TL417: _T11B= ps;
# 3866
ps= _T11B->tl;cnt= cnt + 1;goto _TL41A;_TL419:;}_T11C= s;
# 3877
return _T11C;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T163=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T15E;_T11D= _T163->f1;_T162= (void*)_T11D;_T15F= _T163->f4;}{void*topt=_T162;struct Cyc_List_List*dlps=_T15F;
# 3880
if(topt!=0)goto _TL41D;{struct Cyc_Warn_String_Warn_Warg_struct _T163;_T163.tag= 0;
({__typeof__(_tag_fat("unresolved aggregate pattern!",sizeof(char),30U))_T164=_tag_fat("unresolved aggregate pattern!",sizeof(char),30U);_T163.f1= _T164;});_T11E= _T163;}{struct Cyc_Warn_String_Warn_Warg_struct _T163=_T11E;void*_T164[1];_T164[0]= & _T163;_T11F= _tag_fat(_T164,sizeof(void*),1);Cyc_Toc_toc_impos(_T11F);}goto _TL41E;_TL41D: _TL41E: {
void*atype=topt;
struct Cyc_List_List*fields;
long is_tagged=0;{
void*_T163=Cyc_Absyn_compress(atype);struct Cyc_List_List*_T164;long _T165;enum Cyc_Absyn_AggrKind _T166;union Cyc_Absyn_AggrInfo _T167;_T120= (int*)_T163;_T121= *_T120;switch(_T121){case 0: _T122= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T163;_T123= _T122->f1;_T124= (int*)_T123;_T125= *_T124;if(_T125!=24)goto _TL420;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T168=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T163;_T126= _T168->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T169=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T126;_T167= _T169->f1;}}{union Cyc_Absyn_AggrInfo info=_T167;
# 3887
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T127= ad;_T128= _T127->impl;_T129= 
_check_null(_T128);fields= _T129->fields;_T12A= ad;_T12B= _T12A->impl;
is_tagged= _T12B->tagged;goto _LL2E;}_TL420: goto _LL33;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T168=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T163;_T166= _T168->f1;_T165= _T168->f2;_T164= _T168->f3;}{enum Cyc_Absyn_AggrKind ak=_T166;long is_tuple=_T165;struct Cyc_List_List*fs=_T164;
# 3892
fields= fs;goto _LL2E;}default: _LL33:{struct Cyc_Warn_String_Warn_Warg_struct _T168;_T168.tag= 0;
# 3895
({__typeof__(_tag_fat("bad type in aggr pattern",sizeof(char),25U))_T169=_tag_fat("bad type in aggr pattern",sizeof(char),25U);_T168.f1= _T169;});_T12C= _T168;}{struct Cyc_Warn_String_Warn_Warg_struct _T168=_T12C;void*_T169[1];_T169[0]= & _T168;_T12D= _tag_fat(_T169,sizeof(void*),1);Cyc_Toc_toc_impos(_T12D);}}_LL2E:;}{
# 3897
struct Cyc_Absyn_Stmt*s=0;
_TL425: if(dlps!=0)goto _TL423;else{goto _TL424;}
_TL423: _T12E= dlps;_T12F= _T12E->hd;{struct _tuple50*tup=(struct _tuple50*)_T12F;_T130= tup;_T131= *_T130;{
struct Cyc_Absyn_Pat*p2=_T131.f1;_T132= p2;_T133= _T132->r;_T134= & Cyc_Absyn_Wild_p_val;_T135= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T134;_T136= (void*)_T135;
if(_T133!=_T136)goto _TL426;goto _TL422;_TL426: _T137= tup;_T138= *_T137;_T139= _T138.f0;{
# 3903
struct _fat_ptr*f=Cyc_Absyn_designatorlist_to_fieldname(_T139);_T13A= p2;_T13B= _T13A->topt;{
void*t2=_check_null(_T13B);
void*t2c=Cyc_Toc_typ_to_c_array(ctxt,t2);_T13C= 
Cyc_Absyn_lookup_field(fields,f);_T13D= _check_null(_T13C);{void*ftype=_T13D->type;
struct Cyc_Absyn_Exp*lmemexp=Cyc_Toc_member_exp(lpath,f,0U);
struct Cyc_Absyn_Exp*rmemexp=Cyc_Toc_member_exp(rpath,f,0U);_T13E= is_tagged;
# 3910
if(!_T13E)goto _TL428;{
void*u=Cyc_Toc_tagged_union_field_struct(ctxt,atype,f);
Cyc_Absyn_set_type(lmemexp,u);
Cyc_Absyn_set_type(rmemexp,u);
lmemexp= Cyc_Toc_member_exp(lmemexp,Cyc_Toc_val_sp,0U);
rmemexp= Cyc_Toc_member_exp(rmemexp,Cyc_Toc_val_sp,0U);}goto _TL429;_TL428: _TL429: _T13F= lmemexp;
# 3917
({__typeof__(Cyc_Toc_typ_to_c_array(ctxt,ftype))_T163=Cyc_Toc_typ_to_c_array(ctxt,ftype);_T13F->topt= _T163;});_T140= rmemexp;
({__typeof__(Cyc_Toc_typ_to_c_array(ctxt,ftype))_T163=Cyc_Toc_typ_to_c_array(ctxt,ftype);_T140->topt= _T163;});_T141= 
Cyc_Toc_is_void_star_or_boxed_tvar(ftype);if(!_T141)goto _TL42A;
lmemexp= Cyc_Toc_cast_it(t2c,lmemexp);
rmemexp= Cyc_Toc_cast_it(t2c,rmemexp);goto _TL42B;
_TL42A: _T142= Cyc_Tcutil_is_array_type(ftype);if(!_T142)goto _TL42C;
rmemexp= Cyc_Toc_deep_copy(lmemexp);goto _TL42D;
_TL42C: _T143= Cyc_Tcutil_is_array_type(ftype);if(_T143)goto _TL42E;else{goto _TL430;}_TL430: _T144= & Cyc_Kinds_ak;_T145= (struct Cyc_Absyn_Kind*)_T144;_T146= Cyc_Tcutil_type_kind(ftype);_T147= Cyc_Kinds_kind_leq(_T145,_T146);if(!_T147)goto _TL42E;{
# 3927
void*ct=Cyc_Absyn_cstar_type(t2c,Cyc_Toc_mt_tq);_T148= ct;_T149= 
Cyc_Absyn_address_exp(lmemexp,0U);_T14A= ct;_T14B= Cyc_Absyn_set_type(_T149,_T14A);_T14C= Cyc_Toc_cast_it(_T148,_T14B);lmemexp= Cyc_Absyn_deref_exp(_T14C,0U);_T14D= lmemexp;
_T14D->topt= t2c;_T14E= ct;_T14F= 
Cyc_Absyn_address_exp(rmemexp,0U);_T150= ct;_T151= Cyc_Absyn_set_type(_T14F,_T150);_T152= Cyc_Toc_cast_it(_T14E,_T151);rmemexp= Cyc_Absyn_deref_exp(_T152,0U);_T153= lmemexp;
_T153->topt= t2c;}goto _TL42F;_TL42E: _TL42F: _TL42D: _TL42B: _T154= s;_T155= 
# 3934
Cyc_Toc_extract_pattern_vars(ctxt,rgn,nv,newdecls,prevdecls,lmemexp,rmemexp,p2);
# 3933
s= Cyc_Toc_seq_stmt_opt(_T154,_T155);}}}}}_TL422: _T156= dlps;
# 3898
dlps= _T156->tl;goto _TL425;_TL424: _T157= s;
# 3936
return _T157;}}}case 14:{struct Cyc_Warn_String_Warn_Warg_struct _T163;_T163.tag= 0;
# 3950
({__typeof__(_tag_fat("unknownid pat",sizeof(char),14U))_T164=_tag_fat("unknownid pat",sizeof(char),14U);_T163.f1= _T164;});_T158= _T163;}{struct Cyc_Warn_String_Warn_Warg_struct _T163=_T158;void*_T164[1];_T164[0]= & _T163;_T159= _tag_fat(_T164,sizeof(void*),1);Cyc_Toc_toc_impos(_T159);}case 15:{struct Cyc_Warn_String_Warn_Warg_struct _T163;_T163.tag= 0;
# 3952
({__typeof__(_tag_fat("unknowncall pat",sizeof(char),16U))_T164=_tag_fat("unknowncall pat",sizeof(char),16U);_T163.f1= _T164;});_T15A= _T163;}{struct Cyc_Warn_String_Warn_Warg_struct _T163=_T15A;void*_T164[1];_T164[0]= & _T163;_T15B= _tag_fat(_T164,sizeof(void*),1);Cyc_Toc_toc_impos(_T15B);}default:{struct Cyc_Warn_String_Warn_Warg_struct _T163;_T163.tag= 0;
# 3954
({__typeof__(_tag_fat("exp pat",sizeof(char),8U))_T164=_tag_fat("exp pat",sizeof(char),8U);_T163.f1= _T164;});_T15C= _T163;}{struct Cyc_Warn_String_Warn_Warg_struct _T163=_T15C;void*_T164[1];_T164[0]= & _T163;_T15D= _tag_fat(_T164,sizeof(void*),1);Cyc_Toc_toc_impos(_T15D);}};}}}static void Cyc_Toc_subst_pattern_vars(struct _tuple25*,struct Cyc_Absyn_Exp*);static void Cyc_Toc_subst_pattern_vars__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Toc_subst_pattern_vars((struct _tuple25*)a0,(struct Cyc_Absyn_Exp*)a1);}static const struct _CycFn Cyc_Toc_subst_pattern_vars__fn={(void(*)(void))Cyc_Toc_subst_pattern_vars__entry,(void(*)(void))Cyc_Toc_subst_pattern_vars};
# 3961
static void Cyc_Toc_subst_pattern_vars(struct _tuple25*env_pack,struct Cyc_Absyn_Exp*e){struct _tuple25*_T0;struct Cyc_Absyn_Exp*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;void*_T9;struct _handler_cons*_TA;int _TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Absyn_Vardecl*_TD;void*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Vardecl*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T13;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Vardecl*_T16;void*_T17;void*_T18;void*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Vardecl*_T1B;struct Cyc_Absyn_Exp*_T1C;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1D;void*_T1E;struct Cyc_Core_Not_found_exn_struct*_T1F;char*_T20;char*_T21;const struct _CycFn*_T22;struct _tuple25*_T23;void*_T24;struct Cyc_List_List*_T25;struct _tuple25*_T26;struct Cyc_List_List*_T27;void*_T28;struct _tuple22*_T29;struct _tuple22 _T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_List_List*_T2C;struct Cyc_Warn_String_Warn_Warg_struct _T2D;struct _fat_ptr _T2E;_T0= env_pack;{
struct _tuple25 _T2F=*_T0;struct Cyc_List_List*_T30;struct Cyc_Toc_TocContext*_T31;_T31= _T2F.f0;_T30= _T2F.f1;{struct Cyc_Toc_TocContext*ctxt=_T31;struct Cyc_List_List*env=_T30;_T1= e;{
void*_T32=_T1->r;struct Cyc_List_List*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Exp*_T35;struct Cyc_Absyn_Exp*_T36;struct Cyc_Absyn_Vardecl*_T37;_T2= (int*)_T32;_T3= *_T2;switch(_T3){case 1: _T4= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T32;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T32;_T8= _T38->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T39=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T8;_T37= _T39->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T37;_T37= vd;goto _LL7;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T32;_T9= _T38->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T39=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T9;_T37= _T39->f1;}}_LL7: {struct Cyc_Absyn_Vardecl*vd=_T37;{struct _handler_cons _T38;_TA= & _T38;_push_handler(_TA);{int _T39=0;_TB= setjmp(_T38.handler);if(!_TB)goto _TL433;_T39= 1;goto _TL434;_TL433: _TL434: if(_T39)goto _TL435;else{goto _TL437;}_TL437: _TC= ctxt;_TD= vd;_TE= _TD->type;{
# 3970
void*ctype=Cyc_Toc_typ_to_c_array(_TC,_TE);_TF= env;_T10= vd;_T11= (void*)_T10;_T12= Cyc_List_assoc(_TF,_T11);{
struct Cyc_Absyn_Vardecl*tmpvd=(struct Cyc_Absyn_Vardecl*)_T12;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3A=_cycalloc(sizeof(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct));_T3A->tag= 1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T3B=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T3B->tag= 4;_T15= env;_T16= vd;_T17= (void*)_T16;_T18= Cyc_List_assoc(_T15,_T17);
_T3B->f1= (struct Cyc_Absyn_Vardecl*)_T18;_T14= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T3B;}_T3A->f1= (void*)_T14;_T13= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3A;}_T19= (void*)_T13;{struct Cyc_Absyn_Exp*e1=Cyc_Absyn_new_exp(_T19,0U);_T1A= e1;_T1B= tmpvd;
_T1A->topt= _T1B->type;_T1C= e;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T3A=_cycalloc(sizeof(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct));_T3A->tag= 14;
_T3A->f1= ctype;_T3A->f2= e1;_T3A->f3= 0;_T3A->f4= 1U;_T1D= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T3A;}_T1C->r= (void*)_T1D;}}}_pop_handler();goto _TL436;_TL435: _T1E= Cyc_Core_get_exn_thrown();{void*_T3A=(void*)_T1E;void*_T3B;_T1F= (struct Cyc_Core_Not_found_exn_struct*)_T3A;_T20= _T1F->tag;_T21= Cyc_Core_Not_found;if(_T20!=_T21)goto _TL438;goto _LL44;_TL438: _T3B= _T3A;{void*exn=_T3B;_rethrow(exn);}_LL44:;}_TL436:;}}goto _LL3;}default: goto _LL42;};case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;_T35= _T38->f2;_T34= _T38->f3;}{struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T35;struct Cyc_Absyn_Exp*e3=_T34;
# 3981
Cyc_Toc_subst_pattern_vars(env_pack,e1);_T36= e2;_T35= e3;goto _LLB;}case 26:{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f2;_T35= _T38->f3;}_LLB: {struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T35;_T36= e1;_T35= e2;goto _LLD;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;_T35= _T38->f2;}_LLD: {struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T35;_T36= e1;_T35= e2;goto _LLF;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;_T35= _T38->f2;}_LLF: {struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T35;_T36= e1;_T35= e2;goto _LL11;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;_T35= _T38->f2;}_LL11: {struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T35;_T36= e1;_T35= e2;goto _LL13;}case 9:{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;_T35= _T38->f2;}_LL13: {struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T35;
# 3992
Cyc_Toc_subst_pattern_vars(env_pack,e1);_T36= e2;goto _LL15;}case 40:{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL15: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL17;}case 12:{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL17: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL19;}case 13:{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL19: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL1B;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f2;}_LL1B: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL1D;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL1D: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL1F;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL1F: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL21;}case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL21: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL23;}case 22:{struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_AggrArrow_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL23: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL25;}case 27:{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL25: {struct Cyc_Absyn_Exp*e=_T36;_T36= e;goto _LL27;}case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;}_LL27: {struct Cyc_Absyn_Exp*e=_T36;
# 4013
Cyc_Toc_subst_pattern_vars(env_pack,e);goto _LL3;}case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;_T35= _T38->f3;}{struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T35;
# 4016
Cyc_Toc_subst_pattern_vars(env_pack,e1);
Cyc_Toc_subst_pattern_vars(env_pack,e2);goto _LL3;}case 10:{struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_FnCall_e_Absyn_Raw_exp_struct*)_T32;_T36= _T38->f1;_T33= _T38->f2;}{struct Cyc_Absyn_Exp*e=_T36;struct Cyc_List_List*es=_T33;
# 4020
Cyc_Toc_subst_pattern_vars(env_pack,e);_T33= es;goto _LL2D;}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T32;_T33= _T38->f2;}_LL2D: {struct Cyc_List_List*es=_T33;_T22= & Cyc_Toc_subst_pattern_vars__fn;_T23= env_pack;_T24= (void*)_T23;_T25= es;
# 4023
Cyc_List_iter_c(_T22,_T24,_T25);goto _LL3;}case 35:{struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_UnresolvedMem_e_Absyn_Raw_exp_struct*)_T32;_T33= _T38->f2;}{struct Cyc_List_List*dles=_T33;_T33= dles;goto _LL31;}case 28:{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_T32;_T33= _T38->f3;}_LL31: {struct Cyc_List_List*dles=_T33;_T33= dles;goto _LL33;}case 29:{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_T32;_T33= _T38->f3;}_LL33: {struct Cyc_List_List*dles=_T33;_T33= dles;goto _LL35;}case 25:{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_T32;_T33= _T38->f1;}_LL35: {struct Cyc_List_List*dles=_T33;_T33= dles;goto _LL37;}case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T38=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T32;_T33= _T38->f2;}_LL37: {struct Cyc_List_List*dles=_T33;
# 4034
_TL43D: if(dles!=0)goto _TL43B;else{goto _TL43C;}
_TL43B: _T26= env_pack;_T27= dles;_T28= _T27->hd;_T29= (struct _tuple22*)_T28;_T2A= *_T29;_T2B= _T2A.f1;Cyc_Toc_subst_pattern_vars(_T26,_T2B);_T2C= dles;
# 4034
dles= _T2C->tl;goto _TL43D;_TL43C: goto _LL3;}case 37: goto _LL3B;case 11: _LL3B: goto _LL3D;case 33: _LL3D: goto _LL3F;case 16: _LL3F: goto _LL41;case 30: _LL41:{struct Cyc_Warn_String_Warn_Warg_struct _T38;_T38.tag= 0;
# 4042
({__typeof__(_tag_fat("subst_pattern_vars, unexpected exp",sizeof(char),35U))_T39=_tag_fat("subst_pattern_vars, unexpected exp",sizeof(char),35U);_T38.f1= _T39;});_T2D= _T38;}{struct Cyc_Warn_String_Warn_Warg_struct _T38=_T2D;void*_T39[1];_T39[0]= & _T38;_T2E= _tag_fat(_T39,sizeof(void*),1);Cyc_Warn_impos2(_T2E);}default: _LL42: goto _LL3;}_LL3:;}}}}struct _tuple51{struct Cyc_Toc_Env*f0;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};
# 4053
static struct Cyc_Absyn_Stmt*Cyc_Toc_compile_decision_tree(struct Cyc_Toc_TocContext*ctxt,struct _RegionHandle*rgn,struct Cyc_Toc_Env*nv,struct Cyc_List_List**decls,struct Cyc_List_List**bodies,void*dopt,struct Cyc_List_List*lscs,struct Cyc_Absyn_Exp*v){struct Cyc_Absyn_Stmt*_T0;void*_T1;int*_T2;unsigned _T3;struct Cyc_Absyn_Stmt*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;long*_T8;struct Cyc_Absyn_Switch_clause*_T9;struct Cyc_Absyn_Stmt*_TA;struct Cyc_Tcpat_Rhs*_TB;struct Cyc_Absyn_Stmt*_TC;long*_TD;long _TE;struct Cyc_Absyn_Stmt*_TF;long*_T10;struct Cyc_Toc_TocContext*_T11;struct _RegionHandle*_T12;struct Cyc_Toc_Env**_T13;struct Cyc_List_List**_T14;struct Cyc_List_List**_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Exp*_T17;struct Cyc_Absyn_Switch_clause*_T18;struct Cyc_Absyn_Pat*_T19;struct Cyc_Absyn_Switch_clause*_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct _tuple48*_T1D;struct Cyc_List_List**_T1E;struct Cyc_List_List*_T1F;struct _RegionHandle*_T20;struct _tuple49*_T21;struct _RegionHandle*_T22;struct Cyc_List_List**_T23;long _T24;struct Cyc_Absyn_Vardecl*_T25;void*_T26;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T27;void*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Vardecl*_T2D;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2E;void*_T2F;struct Cyc_Absyn_Exp*_T30;struct Cyc_Absyn_Vardecl*_T31;void*_T32;struct Cyc_Absyn_Vardecl*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Vardecl*_T35;struct Cyc_Absyn_Vardecl*_T36;struct Cyc_Absyn_Decl*_T37;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T38;struct Cyc_Absyn_Stmt*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List**_T3B;struct Cyc_List_List*_T3C;struct _RegionHandle*_T3D;struct _tuple51*_T3E;struct _RegionHandle*_T3F;struct Cyc_List_List**_T40;struct Cyc_Absyn_Stmt*_T41;struct Cyc_List_List*_T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct _fat_ptr _T44;void*_T45;void*_T46;struct Cyc_Toc_TocContext*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyn_Exp*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_Switch_clause*_T4B;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4C;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T4D;void*_T4E;struct Cyc_List_List*_T4F;struct Cyc_List_List*_T50;void*_T51;struct _tuple42*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Switch_clause*_T54;struct Cyc_List_List*_T55;void*_T56;int*_T57;unsigned _T58;struct Cyc_Absyn_Exp*_T59;int*_T5A;unsigned _T5B;void*_T5C;struct Cyc_Absyn_Exp*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_Absyn_Exp*_T5F;void*_T60;void*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;void*_T64;struct Cyc_Absyn_Exp*_T65;void*_T66;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T67;void*_T68;void*_T69;int*_T6A;int _T6B;void*_T6C;struct Cyc_List_List*_T6D;struct Cyc_List_List*_T6E;struct _tuple42*_T6F;struct _tuple42*_T70;void*_T71;int*_T72;int _T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct Cyc_List_List*_T77;void*_T78;struct _tuple42*_T79;void*_T7A;struct Cyc_List_List*_T7B;void*_T7C;long*_T7D;struct Cyc_Absyn_Switch_clause*_T7E;struct Cyc_Absyn_Stmt*_T7F;struct Cyc_Tcpat_Rhs*_T80;struct Cyc_Absyn_Stmt*_T81;long*_T82;long _T83;struct Cyc_Absyn_Stmt*_T84;long*_T85;struct Cyc_Toc_TocContext*_T86;struct _RegionHandle*_T87;struct Cyc_Toc_Env**_T88;struct Cyc_List_List**_T89;struct Cyc_List_List**_T8A;struct Cyc_Absyn_Exp*_T8B;struct Cyc_Absyn_Exp*_T8C;struct Cyc_Absyn_Switch_clause*_T8D;struct Cyc_Absyn_Pat*_T8E;struct Cyc_Absyn_Switch_clause*_T8F;struct Cyc_List_List*_T90;void*_T91;struct _tuple48*_T92;struct Cyc_List_List**_T93;struct Cyc_List_List*_T94;struct _RegionHandle*_T95;struct _tuple49*_T96;struct _RegionHandle*_T97;struct Cyc_List_List**_T98;long _T99;struct Cyc_Absyn_Vardecl*_T9A;void*_T9B;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T9C;void*_T9D;struct Cyc_Absyn_Exp*_T9E;struct Cyc_Absyn_Vardecl*_T9F;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TA0;void*_TA1;struct Cyc_Absyn_Vardecl*_TA2;struct Cyc_Absyn_Exp*_TA3;struct Cyc_Absyn_Vardecl*_TA4;struct Cyc_Absyn_Vardecl*_TA5;struct Cyc_Absyn_Decl*_TA6;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TA7;struct Cyc_Absyn_Stmt*_TA8;struct Cyc_List_List*_TA9;struct _tuple25*_TAA;struct Cyc_List_List**_TAB;struct Cyc_Absyn_Exp*_TAC;struct Cyc_List_List**_TAD;struct Cyc_List_List*_TAE;struct _RegionHandle*_TAF;struct _tuple51*_TB0;struct _RegionHandle*_TB1;struct Cyc_List_List**_TB2;struct Cyc_Absyn_Stmt*_TB3;struct Cyc_List_List*_TB4;struct Cyc_Warn_String_Warn_Warg_struct _TB5;struct _fat_ptr _TB6;struct Cyc_Warn_String_Warn_Warg_struct _TB7;struct _fat_ptr _TB8;struct Cyc_List_List*_TB9;void*_TBA;struct _tuple42*_TBB;struct Cyc_List_List*_TBC;struct Cyc_Absyn_Stmt*_TBD;struct Cyc_List_List*_TBE;struct Cyc_List_List*_TBF;void*_TC0;if(dopt!=0)goto _TL43E;_T0= 
# 4061
Cyc_Absyn_skip_stmt(0U);return _T0;_TL43E: _T1= dopt;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= 
# 4063
Cyc_Toc_throw_match_stmt(ctxt);return _T4;case 1: _T5= dopt;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_TC1=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T5;_TC0= _TC1->f1;}{struct Cyc_Tcpat_Rhs*rhs=_TC0;
# 4066
_TL444: if(lscs!=0)goto _TL442;else{goto _TL443;}
_TL442: _T6= lscs;_T7= _T6->hd;{struct _tuple45*_TC1=(struct _tuple45*)_T7;struct Cyc_Absyn_Switch_clause*_TC2;struct _fat_ptr*_TC3;struct _fat_ptr*_TC4;void*_TC5;{struct _tuple45 _TC6=*_TC1;_T8= & _TC1->f0;_TC5= (long*)_T8;_TC4= _TC6.f1;_TC3= _TC6.f2;_TC2= _TC6.f3;}{long*already_emitted=(long*)_TC5;struct _fat_ptr*init_lab=_TC4;struct _fat_ptr*code_lab=_TC3;struct Cyc_Absyn_Switch_clause*sc=_TC2;_T9= sc;{
struct Cyc_Absyn_Stmt*body=_T9->body;_TA= body;_TB= rhs;_TC= _TB->rhs;
if(_TA!=_TC)goto _TL445;_TD= already_emitted;_TE= *_TD;
# 4071
if(!_TE)goto _TL447;_TF= 
Cyc_Absyn_goto_stmt(init_lab,0U);return _TF;_TL447: _T10= already_emitted;
*_T10= 1;{
struct Cyc_List_List*newdecls=0;_T11= ctxt;_T12= rgn;_T13= & nv;_T14= & newdecls;_T15= decls;_T16= 
# 4079
Cyc_Toc_deep_copy(v);_T17= 
Cyc_Toc_deep_copy(v);_T18= sc;_T19= _T18->pattern;{
# 4079
struct Cyc_Absyn_Stmt*init_opt=Cyc_Toc_extract_pattern_vars(_T11,_T12,_T13,_T14,_T15,_T16,_T17,_T19);_T1A= sc;{
# 4083
struct Cyc_Absyn_Stmt*res=_T1A->body;{
struct Cyc_List_List*ds=newdecls;_TL44C: if(ds!=0)goto _TL44A;else{goto _TL44B;}
_TL44A: _T1B= ds;_T1C= _T1B->hd;_T1D= (struct _tuple48*)_T1C;{struct _tuple48 _TC6=*_T1D;long _TC7;void*_TC8;struct Cyc_Absyn_Vardecl*_TC9;struct Cyc_Absyn_Vardecl*_TCA;_TCA= _TC6.f0;_TC9= _TC6.f1;_TC8= _TC6.f2;_TC7= _TC6.f3;{struct Cyc_Absyn_Vardecl*oldv=_TCA;struct Cyc_Absyn_Vardecl*newv=_TC9;void*oldvt=_TC8;long cast=_TC7;_T1E= decls;_T20= rgn;{struct Cyc_List_List*_TCB=_region_malloc(_T20,0U,sizeof(struct Cyc_List_List));_T22= rgn;{struct _tuple49*_TCC=_region_malloc(_T22,0U,sizeof(struct _tuple49));
_TCC->f0= oldv;_TCC->f1= newv;_T21= (struct _tuple49*)_TCC;}_TCB->hd= _T21;_T23= decls;_TCB->tl= *_T23;_T1F= (struct Cyc_List_List*)_TCB;}*_T1E= _T1F;_T24= cast;
if(!_T24)goto _TL44D;_T25= oldv;_T26= oldvt;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TCB=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TCB->tag= 4;
# 4089
_TCB->f1= newv;_T27= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TCB;}_T28= (void*)_T27;_T29= Cyc_Absyn_varb_exp(_T28,0U);_T2A= newv;_T2B= _T2A->type;_T2C= Cyc_Absyn_set_type(_T29,_T2B);
# 4088
({__typeof__(
Cyc_Toc_cast_it(_T26,_T2C))_TCB=Cyc_Toc_cast_it(_T26,_T2C);
# 4088
_T25->initializer= _TCB;});goto _TL44E;
# 4091
_TL44D: _T2D= oldv;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TCB=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TCB->tag= 4;_TCB->f1= newv;_T2E= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TCB;}_T2F= (void*)_T2E;_T30= Cyc_Absyn_varb_exp(_T2F,0U);_T31= newv;_T32= _T31->type;({__typeof__(Cyc_Absyn_set_type(_T30,_T32))_TCB=Cyc_Absyn_set_type(_T30,_T32);_T2D->initializer= _TCB;});_TL44E: _T33= oldv;_T34= _T33->initializer;_T35= newv;
_T34->topt= _T35->type;_T36= oldv;
# 4095
_T36->type= oldvt;{struct Cyc_Absyn_Decl*_TCB=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TCC=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TCC->tag= 0;
# 4097
_TCC->f1= oldv;_T38= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TCC;}_TCB->r= (void*)_T38;_TCB->loc= 0U;_T37= (struct Cyc_Absyn_Decl*)_TCB;}_T39= res;res= Cyc_Absyn_decl_stmt(_T37,_T39,0U);}}_T3A= ds;
# 4084
ds= _T3A->tl;goto _TL44C;_TL44B:;}
# 4099
res= Cyc_Absyn_label_stmt(code_lab,res,0U);
if(init_opt==0)goto _TL44F;
res= Cyc_Absyn_seq_stmt(init_opt,res,0U);goto _TL450;_TL44F: _TL450:
 res= Cyc_Absyn_label_stmt(init_lab,res,0U);_T3B= bodies;_T3D= rgn;{struct Cyc_List_List*_TC6=_region_malloc(_T3D,0U,sizeof(struct Cyc_List_List));_T3F= rgn;{struct _tuple51*_TC7=_region_malloc(_T3F,0U,sizeof(struct _tuple51));
_TC7->f0= nv;_TC7->f1= code_lab;_TC7->f2= body;_T3E= (struct _tuple51*)_TC7;}_TC6->hd= _T3E;_T40= bodies;_TC6->tl= *_T40;_T3C= (struct Cyc_List_List*)_TC6;}*_T3B= _T3C;_T41= res;
return _T41;}}}_TL445:;}}}_T42= lscs;
# 4066
lscs= _T42->tl;goto _TL444;_TL443:{struct Cyc_Warn_String_Warn_Warg_struct _TC1;_TC1.tag= 0;
# 4107
({__typeof__(_tag_fat("couldn't find rhs!",sizeof(char),19U))_TC2=_tag_fat("couldn't find rhs!",sizeof(char),19U);_TC1.f1= _TC2;});_T43= _TC1;}{struct Cyc_Warn_String_Warn_Warg_struct _TC1=_T43;void*_TC2[1];_TC2[0]= & _TC1;_T44= _tag_fat(_TC2,sizeof(void*),1);Cyc_Toc_toc_impos(_T44);}}default: _T45= dopt;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_TC1=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T45;_TBF= _TC1->f1;_TBE= _TC1->f2;_T46= _TC1->f3;_TC0= (void*)_T46;}{struct Cyc_List_List*symbolic_path=_TBF;struct Cyc_List_List*switches=_TBE;void*other_decision=_TC0;
# 4110
struct Cyc_Absyn_Stmt*res=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,other_decision,lscs,v);_T47= ctxt;_T48= 
# 4112
Cyc_List_rev(symbolic_path);_T49= Cyc_Toc_deep_copy(v);{struct Cyc_Absyn_Exp*p=Cyc_Toc_compile_path(_T47,_T48,_T49);
struct Cyc_List_List*ss=Cyc_List_rev(switches);
# 4115
struct _tuple47 _TC1=Cyc_Toc_admits_switch(ss);void*_TC2;int _TC3;_TC3= _TC1.f0;_TC2= _TC1.f1;{int allows_switch=_TC3;void*test_kind=_TC2;
if(allows_switch <= 1)goto _TL451;{
# 4119
struct Cyc_List_List*new_lscs;new_lscs= _cycalloc(sizeof(struct Cyc_List_List));_T4A= new_lscs;{struct Cyc_Absyn_Switch_clause*_TC4=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T4C= & Cyc_Absyn_Wild_p_val;_T4D= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T4C;_T4E= (void*)_T4D;
({__typeof__(Cyc_Absyn_new_pat(_T4E,0U))_TC5=Cyc_Absyn_new_pat(_T4E,0U);_TC4->pattern= _TC5;});_TC4->pat_vars= 0;_TC4->where_clause= 0;_TC4->body= res;_TC4->loc= 0U;_T4B= (struct Cyc_Absyn_Switch_clause*)_TC4;}_T4A->hd= _T4B;_T4F= new_lscs;_T4F->tl= 0;
# 4122
_TL456: if(ss!=0)goto _TL454;else{goto _TL455;}
_TL454: _T50= ss;_T51= _T50->hd;_T52= (struct _tuple42*)_T51;{struct _tuple42 _TC4=*_T52;void*_TC5;void*_TC6;_TC6= _TC4.f0;_TC5= _TC4.f1;{void*pat_test=_TC6;void*dec_tree=_TC5;
# 4125
struct Cyc_Absyn_Pat*case_exp=Cyc_Toc_compile_pat_test_as_case(pat_test);
# 4127
struct Cyc_Absyn_Stmt*s=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,dec_tree,lscs,v);{struct Cyc_List_List*_TC7=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Switch_clause*_TC8=_cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));
# 4129
_TC8->pattern= case_exp;_TC8->pat_vars= 0;_TC8->where_clause= 0;_TC8->body= s;_TC8->loc= 0U;_T54= (struct Cyc_Absyn_Switch_clause*)_TC8;}_TC7->hd= _T54;_TC7->tl= new_lscs;_T53= (struct Cyc_List_List*)_TC7;}new_lscs= _T53;}}_T55= ss;
# 4122
ss= _T55->tl;goto _TL456;_TL455:{struct _fat_ptr*_TC4;void*_TC5;_T56= test_kind;_T57= (int*)_T56;_T58= *_T57;switch(_T58){case 1:
# 4133
 LOOP1: _T59= p;{
void*_TC6=_T59->r;struct Cyc_Absyn_Exp*_TC7;_T5A= (int*)_TC6;_T5B= *_T5A;switch(_T5B){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TC8=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TC6;_TC7= _TC8->f2;}{struct Cyc_Absyn_Exp*e=_TC7;
# 4136
p= e;goto LOOP1;}case 20:{struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*_TC8=(struct Cyc_Absyn_Deref_e_Absyn_Raw_exp_struct*)_TC6;_TC7= _TC8->f1;}{struct Cyc_Absyn_Exp*e=_TC7;
# 4139
p= e;goto _LL1E;}default: goto _LL1E;}_LL1E:;}_T5C= 
# 4144
Cyc_Absyn_cstar_type(Cyc_Absyn_sint_type,Cyc_Toc_mt_tq);_T5D= p;_T5E= Cyc_Toc_cast_it(_T5C,_T5D);_T5F= Cyc_Absyn_deref_exp(_T5E,0U);_T60= Cyc_Absyn_uint_type;p= Cyc_Absyn_set_type(_T5F,_T60);goto _LL15;case 3: _T61= test_kind;{struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*_TC6=(struct Cyc_Toc_TaggedUnionTest_Toc_TestKind_struct*)_T61;_T62= _TC6->f1;_TC5= (void*)_T62;_TC4= _TC6->f2;}{void*t=_TC5;struct _fat_ptr*f=_TC4;
# 4147
void*t2=Cyc_Toc_tagged_union_field_struct(ctxt,t,f);_T63= 
Cyc_Toc_member_exp(p,f,0U);_T64= t2;p= Cyc_Absyn_set_type(_T63,_T64);_T65= 
Cyc_Toc_member_exp(p,Cyc_Toc_tag_sp,0U);_T66= Cyc_Absyn_uint_type;p= Cyc_Absyn_set_type(_T65,_T66);goto _LL15;}case 2: goto _LL1D;default: _LL1D:
# 4158
 p= Cyc_Toc_cast_it(Cyc_Absyn_sint_type,p);goto _LL15;}_LL15:;}{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TC4=_cycalloc(sizeof(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct));_TC4->tag= 10;
# 4161
_TC4->f1= p;_TC4->f2= new_lscs;_TC4->f3= 0;_T67= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_TC4;}_T68= (void*)_T67;res= Cyc_Absyn_new_stmt(_T68,0U);}goto _TL452;
# 4165
_TL451:{struct Cyc_Absyn_Exp*_TC4;_T69= test_kind;_T6A= (int*)_T69;_T6B= *_T6A;if(_T6B!=2)goto _TL459;_T6C= test_kind;{struct Cyc_Toc_WhereTest_Toc_TestKind_struct*_TC5=(struct Cyc_Toc_WhereTest_Toc_TestKind_struct*)_T6C;_TC4= _TC5->f1;}{struct Cyc_Absyn_Exp*e=_TC4;struct Cyc_Tcpat_Rhs*_TC5;void*_TC6;if(ss==0)goto _TL45B;_T6D= ss;_T6E= (struct Cyc_List_List*)_T6D;_T6F= _T6E->hd;_T70= (struct _tuple42*)_T6F;_T71= _T70->f1;_T72= (int*)_T71;_T73= *_T72;if(_T73!=1)goto _TL45D;_T74= ss;_T75= (struct Cyc_List_List*)_T74;_T76= _T75->tl;if(_T76!=0)goto _TL45F;_T77= ss;{struct Cyc_List_List _TC7=*_T77;_T78= _TC7.hd;_T79= (struct _tuple42*)_T78;{struct _tuple42 _TC8=*_T79;_TC6= _TC8.f0;_T7A= _TC8.f1;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_TC9=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T7A;_TC5= _TC9->f1;}}}{void*pat_test=_TC6;struct Cyc_Tcpat_Rhs*rhs=_TC5;
# 4173
_TL464: if(lscs!=0)goto _TL462;else{goto _TL463;}
_TL462: _T7B= lscs;_T7C= _T7B->hd;{struct _tuple45*_TC7=(struct _tuple45*)_T7C;struct Cyc_Absyn_Switch_clause*_TC8;struct _fat_ptr*_TC9;struct _fat_ptr*_TCA;void*_TCB;{struct _tuple45 _TCC=*_TC7;_T7D= & _TC7->f0;_TCB= (long*)_T7D;_TCA= _TCC.f1;_TC9= _TCC.f2;_TC8= _TCC.f3;}{long*already_emitted=(long*)_TCB;struct _fat_ptr*init_lab=_TCA;struct _fat_ptr*code_lab=_TC9;struct Cyc_Absyn_Switch_clause*sc=_TC8;_T7E= sc;{
struct Cyc_Absyn_Stmt*body=_T7E->body;_T7F= body;_T80= rhs;_T81= _T80->rhs;
if(_T7F!=_T81)goto _TL465;_T82= already_emitted;_T83= *_T82;
# 4179
if(!_T83)goto _TL467;_T84= 
Cyc_Absyn_goto_stmt(init_lab,0U);return _T84;_TL467: _T85= already_emitted;
*_T85= 1;{
struct Cyc_List_List*newdecls=0;_T86= ctxt;_T87= rgn;_T88= & nv;_T89= & newdecls;_T8A= decls;_T8B= 
# 4185
Cyc_Toc_deep_copy(v);_T8C= Cyc_Toc_deep_copy(v);_T8D= sc;_T8E= _T8D->pattern;{
# 4184
struct Cyc_Absyn_Stmt*init_opt=Cyc_Toc_extract_pattern_vars(_T86,_T87,_T88,_T89,_T8A,_T8B,_T8C,_T8E);_T8F= sc;{
# 4188
struct Cyc_Absyn_Stmt*r=_T8F->body;{
struct Cyc_List_List*ds=newdecls;_TL46C: if(ds!=0)goto _TL46A;else{goto _TL46B;}
_TL46A: _T90= ds;_T91= _T90->hd;_T92= (struct _tuple48*)_T91;{struct _tuple48 _TCC=*_T92;long _TCD;void*_TCE;struct Cyc_Absyn_Vardecl*_TCF;struct Cyc_Absyn_Vardecl*_TD0;_TD0= _TCC.f0;_TCF= _TCC.f1;_TCE= _TCC.f2;_TCD= _TCC.f3;{struct Cyc_Absyn_Vardecl*oldv=_TD0;struct Cyc_Absyn_Vardecl*newv=_TCF;void*oldvt=_TCE;long cast=_TCD;_T93= decls;_T95= rgn;{struct Cyc_List_List*_TD1=_region_malloc(_T95,0U,sizeof(struct Cyc_List_List));_T97= rgn;{struct _tuple49*_TD2=_region_malloc(_T97,0U,sizeof(struct _tuple49));
_TD2->f0= oldv;_TD2->f1= newv;_T96= (struct _tuple49*)_TD2;}_TD1->hd= _T96;_T98= decls;_TD1->tl= *_T98;_T94= (struct Cyc_List_List*)_TD1;}*_T93= _T94;_T99= cast;
if(!_T99)goto _TL46D;_T9A= oldv;_T9B= oldvt;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD1=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TD1->tag= 4;
_TD1->f1= newv;_T9C= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TD1;}_T9D= (void*)_T9C;_T9E= Cyc_Absyn_varb_exp(_T9D,0U);({__typeof__(Cyc_Toc_cast_it(_T9B,_T9E))_TD1=Cyc_Toc_cast_it(_T9B,_T9E);_T9A->initializer= _TD1;});goto _TL46E;
# 4195
_TL46D: _T9F= oldv;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TD1=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_TD1->tag= 4;_TD1->f1= newv;_TA0= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TD1;}_TA1= (void*)_TA0;({__typeof__(Cyc_Absyn_varb_exp(_TA1,0U))_TD1=Cyc_Absyn_varb_exp(_TA1,0U);_T9F->initializer= _TD1;});_TL46E: _TA2= oldv;_TA3= _TA2->initializer;_TA4= newv;
_TA3->topt= _TA4->type;_TA5= oldv;
# 4199
_TA5->type= oldvt;{struct Cyc_Absyn_Decl*_TD1=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_TD2=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_TD2->tag= 0;
# 4201
_TD2->f1= oldv;_TA7= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TD2;}_TD1->r= (void*)_TA7;_TD1->loc= 0U;_TA6= (struct Cyc_Absyn_Decl*)_TD1;}_TA8= r;r= Cyc_Absyn_decl_stmt(_TA6,_TA8,0U);}}_TA9= ds;
# 4189
ds= _TA9->tl;goto _TL46C;_TL46B:;}
# 4203
r= Cyc_Absyn_label_stmt(code_lab,r,0U);
# 4207
Cyc_Toc_exp_to_c(nv,e);{struct _tuple25*_TCC=_cycalloc(sizeof(struct _tuple25));
# 4209
_TCC->f0= ctxt;_TAB= decls;_TCC->f1= *_TAB;_TAA= (struct _tuple25*)_TCC;}_TAC= e;Cyc_Toc_subst_pattern_vars(_TAA,_TAC);
r= Cyc_Absyn_ifthenelse_stmt(e,r,res,0U);
if(init_opt==0)goto _TL46F;
r= Cyc_Absyn_seq_stmt(init_opt,r,0U);goto _TL470;_TL46F: _TL470:
 r= Cyc_Absyn_label_stmt(init_lab,r,0U);_TAD= bodies;_TAF= rgn;{struct Cyc_List_List*_TCC=_region_malloc(_TAF,0U,sizeof(struct Cyc_List_List));_TB1= rgn;{struct _tuple51*_TCD=_region_malloc(_TB1,0U,sizeof(struct _tuple51));
_TCD->f0= nv;_TCD->f1= code_lab;_TCD->f2= body;_TB0= (struct _tuple51*)_TCD;}_TCC->hd= _TB0;_TB2= bodies;_TCC->tl= *_TB2;_TAE= (struct Cyc_List_List*)_TCC;}*_TAD= _TAE;_TB3= r;
return _TB3;}}}_TL465:;}}}_TB4= lscs;
# 4173
lscs= _TB4->tl;goto _TL464;_TL463:{struct Cyc_Warn_String_Warn_Warg_struct _TC7;_TC7.tag= 0;
# 4218
({__typeof__(_tag_fat("couldn't find rhs!",sizeof(char),19U))_TC8=_tag_fat("couldn't find rhs!",sizeof(char),19U);_TC7.f1= _TC8;});_TB5= _TC7;}{struct Cyc_Warn_String_Warn_Warg_struct _TC7=_TB5;void*_TC8[1];_TC8[0]= & _TC7;_TB6= _tag_fat(_TC8,sizeof(void*),1);Cyc_Toc_toc_impos(_TB6);}}goto _TL460;_TL45F: goto _LL2D;_TL460: goto _TL45E;_TL45D: goto _LL2D;_TL45E: goto _TL45C;_TL45B: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TC7;_TC7.tag= 0;
# 4220
({__typeof__(_tag_fat("bad where clause in match compiler",sizeof(char),35U))_TC8=_tag_fat("bad where clause in match compiler",sizeof(char),35U);_TC7.f1= _TC8;});_TB7= _TC7;}{struct Cyc_Warn_String_Warn_Warg_struct _TC7=_TB7;void*_TC8[1];_TC8[0]= & _TC7;_TB8= _tag_fat(_TC8,sizeof(void*),1);Cyc_Toc_toc_impos(_TB8);}_TL45C:;}goto _TL45A;_TL459:
# 4224
 _TL474: if(ss!=0)goto _TL472;else{goto _TL473;}
_TL472: _TB9= ss;_TBA= _TB9->hd;_TBB= (struct _tuple42*)_TBA;{struct _tuple42 _TC5=*_TBB;void*_TC6;void*_TC7;_TC7= _TC5.f0;_TC6= _TC5.f1;{void*pat_test=_TC7;void*dec_tree=_TC6;
struct Cyc_Absyn_Exp*test_exp=Cyc_Toc_compile_pat_test(ctxt,p,pat_test);
struct Cyc_Absyn_Stmt*s=Cyc_Toc_compile_decision_tree(ctxt,rgn,nv,decls,bodies,dec_tree,lscs,v);
res= Cyc_Absyn_ifthenelse_stmt(test_exp,s,res,0U);}}_TBC= ss;
# 4224
ss= _TBC->tl;goto _TL474;_TL473: _TL45A:;}_TL452: _TBD= res;
# 4232
return _TBD;}}}};}
# 4242
static struct Cyc_Toc_Env**Cyc_Toc_find_case_env(struct Cyc_List_List*bodies,struct Cyc_Absyn_Stmt*s){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Toc_Env**_T2;struct Cyc_Toc_Env**_T3;struct Cyc_List_List*_T4;
# 4244
_TL478: if(bodies!=0)goto _TL476;else{goto _TL477;}
_TL476: _T0= bodies;_T1= _T0->hd;{struct _tuple51*_T5=(struct _tuple51*)_T1;struct Cyc_Absyn_Stmt*_T6;void*_T7;{struct _tuple51 _T8=*_T5;_T2= & _T5->f0;_T7= (struct Cyc_Toc_Env**)_T2;_T6= _T8.f2;}{struct Cyc_Toc_Env**nv=(struct Cyc_Toc_Env**)_T7;struct Cyc_Absyn_Stmt*s2=_T6;
if(s2!=s)goto _TL479;_T3= nv;
return _T3;_TL479:;}}_T4= bodies;
# 4244
bodies= _T4->tl;goto _TL478;_TL477:
# 4251
 return 0;}extern void*Cyc_List_assoc(struct Cyc_List_List*,void*);void* __attribute__((weak )) Cyc_List_assoc__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_List_assoc((struct Cyc_List_List*)a0,a1);}const struct _CycFn Cyc_List_assoc__fn  __attribute__((weak )) ={(void(*)(void))Cyc_List_assoc__entry,(void(*)(void))Cyc_List_assoc};static struct _tuple45*Cyc_Toc_gen_labels(struct _tuple46*,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Toc_gen_labels__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Toc_gen_labels((struct _tuple46*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Toc_gen_labels__fn={(void(*)(void))Cyc_Toc_gen_labels__entry,(void(*)(void))Cyc_Toc_gen_labels};
# 4255
static void Cyc_Toc_xlate_switch(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Stmt*whole_s,struct Cyc_Absyn_Exp*e,struct Cyc_List_List*scs,void*dopt){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Toc_Env*_T6;struct Cyc_Toc_TocContext*_T7;struct _tuple1*_T8;struct Cyc_Toc_Env*_T9;struct Cyc_Toc_TocContext*_TA;void*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;struct Cyc_Toc_Env*_T13;struct Cyc_Toc_TocContext*_T14;struct _RegionHandle*_T15;const struct _CycFn*_T16;struct _tuple46*_T17;struct Cyc_Toc_Env*_T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_Toc_Env*_T1B;struct Cyc_Toc_TocContext*_T1C;struct _RegionHandle*_T1D;struct Cyc_Toc_Env*_T1E;struct Cyc_List_List**_T1F;struct Cyc_List_List**_T20;void*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Absyn_Switch_clause*_T26;struct Cyc_Toc_Env**_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Switch_clause*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Toc_Env*_T30;struct Cyc_Absyn_Stmt*_T31;struct Cyc_Absyn_Switch_clause*_T32;struct Cyc_Core_Opt*_T33;struct Cyc_Absyn_Switch_clause*_T34;struct Cyc_Core_Opt*_T35;void*_T36;struct Cyc_List_List*_T37;struct _tuple0 _T38;struct Cyc_List_List*_T39;const struct _CycFn*_T3A;struct Cyc_List_List*_T3B;void*_T3C;struct Cyc_List_List*_T3D;struct Cyc_Toc_Env*_T3E;struct Cyc_Absyn_Stmt*_T3F;struct Cyc_Toc_Env*_T40;struct Cyc_Absyn_Stmt*_T41;struct Cyc_List_List*_T42;struct Cyc_Absyn_Stmt*_T43;struct _fat_ptr*_T44;struct Cyc_Absyn_Stmt*_T45;struct Cyc_Absyn_Stmt*_T46;struct Cyc_List_List*_T47;void*_T48;struct _tuple49*_T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Absyn_Vardecl*_T4C;struct Cyc_Absyn_Vardecl*_T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;struct _RegionHandle*_T50;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T51;void*_T52;struct Cyc_Absyn_Decl*_T53;struct Cyc_Absyn_Stmt*_T54;struct Cyc_List_List*_T55;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T56;void*_T57;struct Cyc_Absyn_Decl*_T58;struct Cyc_Absyn_Stmt*_T59;struct Cyc_Absyn_Stmt*_T5A;struct Cyc_Absyn_Stmt*_T5B;_T0= e;_T1= _T0->topt;{
# 4257
void*t=_check_null(_T1);
Cyc_Toc_exp_to_c(nv,e);{
# 4260
struct Cyc_Absyn_Vardecl*v=0;
struct Cyc_Absyn_Exp*vexp=e;_T2= e;{
void*_T5C=_T2->r;void*_T5D;_T3= (int*)_T5C;_T4= *_T3;if(_T4!=1)goto _TL47B;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T5E=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T5C;_T5= _T5E->f1;_T5D= (void*)_T5;}{void*b=_T5D;goto _LL0;}_TL47B: _T6= nv;_T7= _T6->ctxt;{
# 4266
struct _tuple1*x=Cyc_Toc_temp_var(_T7);_T8= x;_T9= nv;_TA= _T9->ctxt;_TB= t;_TC= 
Cyc_Toc_typ_to_c(_TA,_TB);_TD= e;v= Cyc_Absyn_new_vardecl(0U,_T8,_TC,_TD,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T5E=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T5E->tag= 4;
_T5E->f1= v;_TE= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T5E;}_TF= (void*)_TE;_T10= Cyc_Absyn_varb_exp(_TF,0U);_T11= v;_T12= _T11->type;vexp= Cyc_Absyn_set_type(_T10,_T12);goto _LL0;}_LL0:;}_T13= nv;_T14= _T13->ctxt;{
# 4271
struct _fat_ptr*end_l=Cyc_Toc_fresh_label(_T14);struct _RegionHandle _T5C=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T5C;_push_region(rgn);{
# 4273
struct Cyc_Toc_Env*_T5D=Cyc_Toc_share_env(rgn,nv);struct Cyc_Toc_Env*nv=_T5D;_T15= rgn;_T16= & Cyc_Toc_gen_labels__fn;{struct _tuple46*_T5E=_cycalloc(sizeof(struct _tuple46));_T18= nv;
# 4276
_T5E->f0= _T18->ctxt;_T5E->f1= rgn;_T17= (struct _tuple46*)_T5E;}_T19= (void*)_T17;_T1A= scs;{struct Cyc_List_List*lscs=Cyc_List_rmap_c(_T15,_T16,_T19,_T1A);
# 4280
struct Cyc_List_List*mydecls=0;
struct Cyc_List_List*mybodies=0;_T1B= nv;_T1C= _T1B->ctxt;_T1D= rgn;_T1E= nv;_T1F= & mydecls;_T20= & mybodies;_T21= dopt;_T22= lscs;_T23= vexp;{
struct Cyc_Absyn_Stmt*test_tree=
Cyc_Toc_compile_decision_tree(_T1C,_T1D,_T1E,_T1F,_T20,_T21,_T22,_T23);{
# 4288
struct Cyc_List_List*lscs2=lscs;_TL480: if(lscs2!=0)goto _TL47E;else{goto _TL47F;}
_TL47E: _T24= lscs2;_T25= _T24->hd;{struct _tuple45*_T5E=(struct _tuple45*)_T25;struct Cyc_Absyn_Switch_clause*_T5F;struct _fat_ptr*_T60;{struct _tuple45 _T61=*_T5E;_T60= _T61.f2;_T5F= _T61.f3;}{struct _fat_ptr*body_lab=_T60;struct Cyc_Absyn_Switch_clause*body_sc=_T5F;_T26= body_sc;{
struct Cyc_Absyn_Stmt*s=_T26->body;
# 4292
struct Cyc_Toc_Env**envp=Cyc_Toc_find_case_env(mybodies,s);
# 4295
if(envp!=0)goto _TL481;goto _TL47D;_TL481: _T27= envp;{
# 4297
struct Cyc_Toc_Env*env=*_T27;_T28= lscs2;_T29= _T28->tl;
# 4299
if(_T29==0)goto _TL483;_T2A= lscs2;_T2B= _T2A->tl;_T2C= _T2B->hd;{
struct _tuple45*_T61=(struct _tuple45*)_T2C;struct Cyc_Absyn_Switch_clause*_T62;struct _fat_ptr*_T63;{struct _tuple45 _T64=*_T61;_T63= _T64.f2;_T62= _T64.f3;}{struct _fat_ptr*fallthru_lab=_T63;struct Cyc_Absyn_Switch_clause*next_sc=_T62;_T2D= mybodies;_T2E= next_sc;_T2F= _T2E->body;{
# 4303
struct Cyc_Toc_Env**next_case_env=Cyc_Toc_find_case_env(_T2D,_T2F);
# 4308
if(next_case_env!=0)goto _TL485;_T30= 
Cyc_Toc_last_switchclause_env(rgn,env,end_l);_T31= s;Cyc_Toc_stmt_to_c(_T30,_T31);goto _TL486;
# 4312
_TL485:{struct Cyc_List_List*vs=0;_T32= next_sc;_T33= _T32->pat_vars;
if(_T33==0)goto _TL487;_T34= next_sc;_T35= _T34->pat_vars;_T36= _T35->v;_T37= (struct Cyc_List_List*)_T36;_T38= 
Cyc_List_split(_T37);_T39= _T38.f0;vs= Cyc_Tcutil_filter_nulls(_T39);_T3A= & Cyc_List_assoc__fn;_T3B= mydecls;_T3C= (void*)_T3B;_T3D= 
Cyc_List_imp_rev(vs);vs= Cyc_List_map_c(_T3A,_T3C,_T3D);goto _TL488;_TL487: _TL488: _T3E= 
# 4317
Cyc_Toc_non_last_switchclause_env(rgn,env,end_l,fallthru_lab,vs);_T3F= s;Cyc_Toc_stmt_to_c(_T3E,_T3F);}_TL486:;}}}goto _TL484;
# 4320
_TL483: _T40= Cyc_Toc_last_switchclause_env(rgn,env,end_l);_T41= s;Cyc_Toc_stmt_to_c(_T40,_T41);_TL484:;}}}}_TL47D: _T42= lscs2;
# 4288
lscs2= _T42->tl;goto _TL480;_TL47F:;}_T43= test_tree;_T44= end_l;_T45= 
# 4324
Cyc_Toc_skip_stmt_dl();_T46= Cyc_Absyn_label_stmt(_T44,_T45,0U);{struct Cyc_Absyn_Stmt*res=Cyc_Absyn_seq_stmt(_T43,_T46,0U);
# 4326
struct Cyc_List_List*added=0;
_TL48C: if(mydecls!=0)goto _TL48A;else{goto _TL48B;}
_TL48A: _T47= mydecls;_T48= _T47->hd;_T49= (struct _tuple49*)_T48;{struct _tuple49 _T5E=*_T49;struct Cyc_Absyn_Vardecl*_T5F;_T5F= _T5E.f1;{struct Cyc_Absyn_Vardecl*vd=_T5F;{
struct Cyc_List_List*itr=added;_TL490: if(itr!=0)goto _TL48E;else{goto _TL48F;}
_TL48E: _T4A= itr;_T4B= _T4A->hd;_T4C= (struct Cyc_Absyn_Vardecl*)_T4B;_T4D= vd;if(_T4C!=_T4D)goto _TL491;goto bottom;_TL491: _T4E= itr;
# 4329
itr= _T4E->tl;goto _TL490;_TL48F:;}_T50= rgn;{struct Cyc_List_List*_T60=_region_malloc(_T50,0U,sizeof(struct Cyc_List_List));
# 4332
_T60->hd= vd;_T60->tl= added;_T4F= (struct Cyc_List_List*)_T60;}added= _T4F;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T60=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T60->tag= 0;
_T60->f1= vd;_T51= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T60;}_T52= (void*)_T51;_T53= Cyc_Absyn_new_decl(_T52,0U);_T54= res;res= Cyc_Absyn_decl_stmt(_T53,_T54,0U);
bottom: goto _TL489;}}_TL489: _T55= 
# 4327
_check_null(mydecls);mydecls= _T55->tl;goto _TL48C;_TL48B:
# 4338
 if(v==0)goto _TL493;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T5E=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T5E->tag= 0;
_T5E->f1= v;_T56= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T5E;}_T57= (void*)_T56;_T58= Cyc_Absyn_new_decl(_T57,0U);_T59= res;res= Cyc_Absyn_decl_stmt(_T58,_T59,0U);goto _TL494;_TL493: _TL494: _T5A= whole_s;_T5B= res;
# 4341
_T5A->r= _T5B->r;_npop_handler(0);return;}}}}_pop_region();}}}}
# 4349
struct Cyc_Absyn_Stmt*Cyc_Toc_make_npop_handler(int n){struct Cyc_Absyn_Exp*_T0;int _T1;struct Cyc_Absyn_Exp*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;struct _fat_ptr _T5;void*_T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Stmt*_T8;{struct Cyc_Absyn_Exp*_T9[1];_T1= n - 1;_T2= 
# 4351
Cyc_Absyn_signed_int_exp(_T1,0U);_T3= Cyc_Absyn_sint_type;({__typeof__(Cyc_Absyn_set_type(_T2,_T3))_TA=Cyc_Absyn_set_type(_T2,_T3);_T9[0]= _TA;});_T4= Cyc_Toc__npop_handler_e;_T5= _tag_fat(_T9,sizeof(struct Cyc_Absyn_Exp*),1);_T0= Cyc_Toc_fncall_exp_dl(_T4,_T5);}_T6= Cyc_Absyn_void_type;_T7= Cyc_Absyn_set_type(_T0,_T6);_T8= 
# 4350
Cyc_Absyn_exp_stmt(_T7,0U);return _T8;}
# 4355
void Cyc_Toc_do_npop_before(int n,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;struct Cyc_Absyn_Stmt*_T1;struct Cyc_Absyn_Stmt*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;
if(n <= 0)goto _TL495;_T0= s;_T1= 
Cyc_Toc_make_npop_handler(n);_T2= s;_T3= _T2->r;_T4= Cyc_Absyn_new_stmt(_T3,0U);({__typeof__(Cyc_Toc_seq_stmt_r(_T1,_T4))_T5=Cyc_Toc_seq_stmt_r(_T1,_T4);_T0->r= _T5;});goto _TL496;_TL495: _TL496:;}struct Cyc_Toc_TryChanges{struct Cyc_List_List*changed;struct Cyc_List_List*declared;};
# 4369
static struct Cyc_Absyn_Vardecl*Cyc_Toc_local_root(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_Absyn_Exp*_TB;void*_TC;void*_TD;long _TE;
_TL497: if(1)goto _TL498;else{goto _TL499;}
_TL498: _T0= e;{void*_TF=_T0->r;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Vardecl*_T11;_T1= (int*)_TF;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T12=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T7= _T12->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T13=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T11= _T13->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T11;_T11= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T12=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T8= _T12->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T13=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T11= _T13->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T11;_T11= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T12=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_TF;_T9= _T12->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T13=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T11= _T13->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T11;_TA= vd;
# 4377
return _TA;}default: goto _LLB;};case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T12=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_TF;_T10= _T12->f1;}{struct Cyc_Absyn_Exp*e1=_T10;
# 4379
e= e1;goto _TL497;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T12=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_TF;_T10= _T12->f1;}{struct Cyc_Absyn_Exp*e1=_T10;_TB= e1;_TC= _TB->topt;_TD= 
# 4382
_check_null(_TC);_TE= Cyc_Tcutil_is_array_type(_TD);if(_TE)goto _TL49C;else{goto _TL49E;}
_TL49E: return 0;_TL49C:
 e= e1;goto _TL497;}default: _LLB:
# 4387
 return 0;};}goto _TL497;_TL499:;}
# 4392
static void Cyc_Toc_try_changed_lhs(struct Cyc_Toc_TryChanges*tc,struct Cyc_Absyn_Exp*e){struct Cyc_Toc_TryChanges*_T0;struct Cyc_List_List*_T1;struct Cyc_Toc_TryChanges*_T2;
struct Cyc_Absyn_Vardecl*vd=Cyc_Toc_local_root(e);
if(vd==0)goto _TL49F;_T0= tc;{struct Cyc_List_List*_T3=_cycalloc(sizeof(struct Cyc_List_List));
_T3->hd= vd;_T2= tc;_T3->tl= _T2->changed;_T1= (struct Cyc_List_List*)_T3;}_T0->changed= _T1;goto _TL4A0;_TL49F: _TL4A0:;}
# 4398
static long Cyc_Toc_try_changes_exp(struct Cyc_Toc_TryChanges*tc,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_T0= e;{
void*_T3=_T0->r;struct Cyc_Absyn_Exp*_T4;struct Cyc_Absyn_Exp*_T5;_T1= (int*)_T3;_T2= *_T1;switch(_T2){case 4:{struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*_T6=(struct Cyc_Absyn_AssignOp_e_Absyn_Raw_exp_struct*)_T3;_T5= _T6->f1;}{struct Cyc_Absyn_Exp*e1=_T5;_T5= e1;goto _LL4;}case 5:{struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*_T6=(struct Cyc_Absyn_Increment_e_Absyn_Raw_exp_struct*)_T3;_T5= _T6->f1;}_LL4: {struct Cyc_Absyn_Exp*e1=_T5;
# 4403
Cyc_Toc_try_changed_lhs(tc,e1);goto _LL0;}case 34:{struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*_T6=(struct Cyc_Absyn_Swap_e_Absyn_Raw_exp_struct*)_T3;_T5= _T6->f1;_T4= _T6->f2;}{struct Cyc_Absyn_Exp*e1=_T5;struct Cyc_Absyn_Exp*e2=_T4;
# 4406
Cyc_Toc_try_changed_lhs(tc,e1);
Cyc_Toc_try_changed_lhs(tc,e2);goto _LL0;}default: goto _LL0;}_LL0:;}
# 4412
return 1;}struct _tuple52{struct Cyc_Absyn_Vardecl**f0;struct Cyc_Absyn_Exp*f1;};
# 4415
static long Cyc_Toc_try_changes_stmt(struct Cyc_Toc_TryChanges*tc,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;int _T2;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T3;struct Cyc_Absyn_Decl*_T4;struct Cyc_Absyn_Decl*_T5;void*_T6;int*_T7;unsigned _T8;struct Cyc_Absyn_Decl*_T9;void*_TA;struct Cyc_Toc_TryChanges*_TB;struct Cyc_List_List*_TC;struct Cyc_Toc_TryChanges*_TD;struct Cyc_Absyn_Decl*_TE;void*_TF;struct Cyc_Toc_TryChanges*_T10;struct Cyc_List_List*_T11;struct Cyc_Toc_TryChanges*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T14;struct Cyc_Absyn_Decl*_T15;struct Cyc_Absyn_Decl*_T16;void*_T17;struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T18;struct Cyc_Core_Opt*_T19;struct Cyc_Absyn_Decl*_T1A;void*_T1B;struct Cyc_Core_Opt*_T1C;void*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple52*_T20;struct _tuple52 _T21;struct Cyc_Absyn_Vardecl**_T22;struct Cyc_Toc_TryChanges*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;struct _tuple52*_T27;struct _tuple52 _T28;struct Cyc_Absyn_Vardecl**_T29;struct Cyc_Toc_TryChanges*_T2A;struct Cyc_List_List*_T2B;_T0= s;{
void*_T2C=_T0->r;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Vardecl*_T2E;_T1= (int*)_T2C;_T2= *_T1;if(_T2!=12)goto _TL4A2;_T3= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2C;_T4= _T3->f1;_T5= (struct Cyc_Absyn_Decl*)_T4;_T6= _T5->r;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 0:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2F=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2C;_T9= _T2F->f1;{struct Cyc_Absyn_Decl _T30=*_T9;_TA= _T30.r;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TA;_T2E= _T31->f1;}}}{struct Cyc_Absyn_Vardecl*vd=_T2E;_TB= tc;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));
# 4418
_T2F->hd= vd;_TD= tc;_T2F->tl= _TD->declared;_TC= (struct Cyc_List_List*)_T2F;}_TB->declared= _TC;goto _LL0;}case 3:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2F=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2C;_TE= _T2F->f1;{struct Cyc_Absyn_Decl _T30=*_TE;_TF= _T30.r;{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_TF;_T2D= _T31->f1;}}}{struct Cyc_List_List*vds=_T2D;_T10= tc;_T11= vds;_T12= tc;_T13= _T12->declared;
# 4421
({__typeof__(Cyc_List_append(_T11,_T13))_T2F=Cyc_List_append(_T11,_T13);_T10->declared= _T2F;});goto _LL0;}case 2: _T14= (struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2C;_T15= _T14->f1;_T16= (struct Cyc_Absyn_Decl*)_T15;_T17= _T16->r;_T18= (struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T17;_T19= _T18->f2;if(_T19==0)goto _TL4A5;{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T2F=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2C;_T1A= _T2F->f1;{struct Cyc_Absyn_Decl _T30=*_T1A;_T1B= _T30.r;{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T31=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T1B;_T1C= _T31->f2;{struct Cyc_Core_Opt _T32=*_T1C;_T1D= _T32.v;_T2D= (struct Cyc_List_List*)_T1D;}}}}{struct Cyc_List_List*pvs=_T2D;
# 4424
_TL4AA: if(pvs!=0)goto _TL4A8;else{goto _TL4A9;}
_TL4A8: _T1E= pvs;_T1F= _T1E->hd;_T20= (struct _tuple52*)_T1F;_T21= *_T20;_T22= _T21.f0;if(_T22==0)goto _TL4AB;_T23= tc;{struct Cyc_List_List*_T2F=_cycalloc(sizeof(struct Cyc_List_List));_T25= pvs;_T26= _T25->hd;_T27= (struct _tuple52*)_T26;_T28= *_T27;_T29= _T28.f0;
_T2F->hd= *_T29;_T2A= tc;_T2F->tl= _T2A->declared;_T24= (struct Cyc_List_List*)_T2F;}_T23->declared= _T24;goto _TL4AC;_TL4AB: _TL4AC: _T2B= pvs;
# 4424
pvs= _T2B->tl;goto _TL4AA;_TL4A9: goto _LL0;}_TL4A5: goto _LL7;default: goto _LL7;}goto _TL4A3;_TL4A2: _LL7: goto _LL0;_TL4A3: _LL0:;}
# 4431
return 1;}static long Cyc_Toc_try_changes_exp(struct Cyc_Toc_TryChanges*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_try_changes_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_try_changes_exp((struct Cyc_Toc_TryChanges*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_try_changes_exp__fn={(void(*)(void))Cyc_Toc_try_changes_exp__entry,(void(*)(void))Cyc_Toc_try_changes_exp};static long Cyc_Toc_try_changes_stmt(struct Cyc_Toc_TryChanges*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_try_changes_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_try_changes_stmt((struct Cyc_Toc_TryChanges*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_try_changes_stmt__fn={(void(*)(void))Cyc_Toc_try_changes_stmt__entry,(void(*)(void))Cyc_Toc_try_changes_stmt};
# 4434
static void Cyc_Toc_make_try_changes_volatile(struct Cyc_Absyn_Stmt*body){struct Cyc_Toc_TryChanges _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Toc_TryChanges*_T3;struct Cyc_Toc_TryChanges*_T4;void*_T5;struct Cyc_Absyn_Stmt*_T6;struct Cyc_Toc_TryChanges _T7;struct Cyc_Toc_TryChanges _T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Vardecl*_TC;void*_TD;long _TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;struct Cyc_List_List*_T12;{struct Cyc_Toc_TryChanges _T13;
_T13.changed= 0;_T13.declared= 0;_T0= _T13;}{struct Cyc_Toc_TryChanges tc=_T0;_T1= & Cyc_Toc_try_changes_exp__fn;_T2= & Cyc_Toc_try_changes_stmt__fn;_T3= & tc;_T4= (struct Cyc_Toc_TryChanges*)_T3;_T5= (void*)_T4;_T6= body;
Cyc_Absyn_visit_stmt(_T1,_T2,_T5,_T6);_T7= tc;{
struct Cyc_List_List*vds=_T7.changed;_TL4B0: if(vds!=0)goto _TL4AE;else{goto _TL4AF;}
_TL4AE: _T8= tc;_T9= _T8.declared;_TA= vds;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Vardecl*)_TB;_TD= (void*)_TC;_TE= Cyc_List_memq(_T9,_TD);if(_TE)goto _TL4B1;else{goto _TL4B3;}
_TL4B3: _TF= vds;_T10= _TF->hd;_T11= (struct Cyc_Absyn_Vardecl*)_T10;_T11->tq.q_volatile= 1;goto _TL4B2;_TL4B1: _TL4B2: _T12= vds;
# 4437
vds= _T12->tl;goto _TL4B0;_TL4AF:;}}}struct Cyc_Toc_Addressed{struct Cyc_List_List*vds;struct Cyc_List_List*arrays;};
# 4451
static void Cyc_Toc_add_addressed(struct Cyc_Toc_Addressed*a,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Vardecl*_T0;enum Cyc_Absyn_Scope _T1;int _T2;struct Cyc_Absyn_Vardecl*_T3;enum Cyc_Absyn_Scope _T4;int _T5;struct Cyc_Absyn_Vardecl*_T6;enum Cyc_Absyn_Scope _T7;int _T8;struct Cyc_Toc_Addressed*_T9;struct Cyc_List_List*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;long _TD;struct Cyc_Toc_Addressed*_TE;struct Cyc_List_List*_TF;struct Cyc_Toc_Addressed*_T10;
struct Cyc_Absyn_Vardecl*vd=Cyc_Toc_local_root(e);
if(vd==0)goto _TL4B4;_T0= vd;_T1= _T0->sc;_T2= (int)_T1;if(_T2==0)goto _TL4B4;_T3= vd;_T4= _T3->sc;_T5= (int)_T4;if(_T5==3)goto _TL4B4;_T6= vd;_T7= _T6->sc;_T8= (int)_T7;if(_T8==4)goto _TL4B4;_T9= a;_TA= _T9->vds;_TB= vd;_TC= (void*)_TB;_TD= 
Cyc_List_memq(_TA,_TC);
# 4453
if(_TD)goto _TL4B4;else{goto _TL4B6;}
# 4455
_TL4B6: _TE= a;{struct Cyc_List_List*_T11=_cycalloc(sizeof(struct Cyc_List_List));_T11->hd= vd;_T10= a;_T11->tl= _T10->vds;_TF= (struct Cyc_List_List*)_T11;}_TE->vds= _TF;goto _TL4B5;_TL4B4: _TL4B5:;}
# 4460
static void*Cyc_Toc_declared_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;int*_TC;unsigned _TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;void*_T10;int*_T11;int _T12;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13;void*_T14;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T15;union Cyc_Absyn_AggrInfo _T16;struct _union_AggrInfo_KnownAggr _T17;unsigned _T18;void*_T19;union Cyc_Absyn_AggrInfo _T1A;struct _union_AggrInfo_KnownAggr _T1B;struct Cyc_Absyn_Aggrdecl**_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_Absyn_Aggrdecl*_T1F;struct Cyc_Absyn_AggrdeclImpl*_T20;void*_T21;struct Cyc_Absyn_Aggrfield*_T22;int*_T23;int _T24;struct Cyc_Absyn_ArrayInfo _T25;void*_T26;_T0= e;{
void*_T27=_T0->r;struct _fat_ptr*_T28;struct Cyc_Absyn_Exp*_T29;struct Cyc_Absyn_Vardecl*_T2A;_T1= (int*)_T27;_T2= *_T1;switch(_T2){case 1: _T3= (struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 3:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T7= _T2B->f1;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T7;_T2A= _T2C->f1;}}{struct Cyc_Absyn_Vardecl*vd=_T2A;_T2A= vd;goto _LL4;}case 4:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T8= _T2B->f1;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T8;_T2A= _T2C->f1;}}_LL4: {struct Cyc_Absyn_Vardecl*vd=_T2A;_T2A= vd;goto _LL6;}case 5:{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T27;_T9= _T2B->f1;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T2C=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T9;_T2A= _T2C->f1;}}_LL6: {struct Cyc_Absyn_Vardecl*vd=_T2A;_TA= vd;_TB= _TA->type;
# 4467
return _TB;}default: goto _LLB;};case 21:{struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_AggrMember_e_Absyn_Raw_exp_struct*)_T27;_T29= _T2B->f1;_T28= _T2B->f2;}{struct Cyc_Absyn_Exp*e1=_T29;struct _fat_ptr*f=_T28;
# 4469
void*t=Cyc_Toc_declared_type(e1);
loop:
 if(t!=0)goto _TL4B9;
return 0;_TL4B9: {
void*_T2B=Cyc_Absyn_compress(t);struct Cyc_List_List*_T2C;struct Cyc_Absyn_Aggrdecl**_T2D;struct Cyc_Absyn_Vardecl*_T2E;_TC= (int*)_T2B;_TD= *_TC;switch(_TD){case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T2B;_T2E= _T2F->f1;}{struct Cyc_Absyn_Vardecl*vd=_T2E;_TE= vd;
# 4475
t= _TE->type;goto loop;}case 0: _TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T10= _TF->f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=24)goto _TL4BC;_T13= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T14= _T13->f1;_T15= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T14;_T16= _T15->f1;_T17= _T16.KnownAggr;_T18= _T17.tag;if(_T18!=2)goto _TL4BE;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2B;_T19= _T2F->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T30=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T19;_T1A= _T30->f1;_T1B= _T1A.KnownAggr;_T2D= _T1B.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_T2D;_T1C= adp;{
# 4478
struct Cyc_Absyn_Aggrdecl*ad=*_T1C;_T1D= ad;_T1E= _T1D->impl;
if(_T1E!=0)goto _TL4C0;
return 0;_TL4C0: _T1F= ad;_T20= _T1F->impl;_T2C= _T20->fields;goto _LL13;}}_TL4BE: goto _LL14;_TL4BC: goto _LL14;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2F=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2B;_T2C= _T2F->f3;}_LL13: {struct Cyc_List_List*fs=_T2C;
# 4483
struct Cyc_Absyn_Aggrfield*field=Cyc_Absyn_lookup_field(fs,f);
if(field!=0)goto _TL4C2;_T21= 0;goto _TL4C3;_TL4C2: _T22= field;_T21= _T22->type;_TL4C3: return _T21;}default: _LL14:
# 4486
 return 0;};}}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T2B=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T27;_T29= _T2B->f1;}{struct Cyc_Absyn_Exp*e1=_T29;
# 4489
void*t=Cyc_Toc_declared_type(e1);
if(t!=0)goto _TL4C4;
return 0;_TL4C4: {
void*_T2B=Cyc_Absyn_compress(t);void*_T2C;_T23= (int*)_T2B;_T24= *_T23;if(_T24!=5)goto _TL4C6;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T2B;_T25= _T2D->f1;_T2C= _T25.elt_type;}{void*et=_T2C;_T26= et;
# 4494
return _T26;}_TL4C6:
# 4496
 return 0;;}}default: _LLB:
# 4499
 return 0;};}}
# 4504
static long Cyc_Toc_addressed_exp(struct Cyc_Toc_Addressed*a,struct Cyc_Absyn_Exp*e){long _T0;struct Cyc_Toc_Addressed*_T1;struct Cyc_List_List*_T2;struct Cyc_Absyn_Exp*_T3;void*_T4;long _T5;struct Cyc_Absyn_Exp*_T6;int*_T7;unsigned _T8;struct Cyc_Toc_Addressed*_T9;struct Cyc_List_List*_TA;struct Cyc_Toc_Addressed*_TB;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TC;enum Cyc_Absyn_Primop _TD;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TE;struct Cyc_List_List*_TF;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Toc_Addressed*_T16;struct Cyc_List_List*_T17;struct Cyc_Toc_Addressed*_T18;
# 4506
void*t=Cyc_Toc_declared_type(e);
if(t==0)goto _TL4C8;_T0= Cyc_Tcutil_is_array_type(t);if(!_T0)goto _TL4C8;_T1= a;_T2= _T1->arrays;_T3= e;_T4= (void*)_T3;_T5= Cyc_List_memq(_T2,_T4);if(_T5)goto _TL4C8;else{goto _TL4CA;}
_TL4CA: Cyc_Toc_add_addressed(a,e);goto _TL4C9;_TL4C8: _TL4C9: _T6= e;{
void*_T19=_T6->r;struct Cyc_Absyn_Exp*_T1A;_T7= (int*)_T19;_T8= *_T7;switch(_T8){case 15:{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T1B=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T19;_T1A= _T1B->f1;}{struct Cyc_Absyn_Exp*e1=_T1A;
# 4511
Cyc_Toc_add_addressed(a,e1);_T9= a;{struct Cyc_List_List*_T1B=_cycalloc(sizeof(struct Cyc_List_List));
_T1B->hd= e1;_TB= a;_T1B->tl= _TB->arrays;_TA= (struct Cyc_List_List*)_T1B;}_T9->arrays= _TA;goto _LL0;}case 23:{struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*_T1B=(struct Cyc_Absyn_Subscript_e_Absyn_Raw_exp_struct*)_T19;_T1A= _T1B->f1;}{struct Cyc_Absyn_Exp*e1=_T1A;_T1A= e1;goto _LL6;}case 18:{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T1B=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T19;_T1A= _T1B->f1;}_LL6: {struct Cyc_Absyn_Exp*e1=_T1A;_T1A= e1;goto _LL8;}case 3: _TC= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T19;_TD= _TC->f1;if(_TD!=Cyc_Absyn_Numelts)goto _TL4CC;_TE= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T19;_TF= _TE->f2;if(_TF==0)goto _TL4CE;_T10= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T19;_T11= _T10->f2;_T12= (struct Cyc_List_List*)_T11;_T13= _T12->tl;if(_T13!=0)goto _TL4D0;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T1B=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T19;_T14= _T1B->f2;{struct Cyc_List_List _T1C=*_T14;_T15= _T1C.hd;_T1A= (struct Cyc_Absyn_Exp*)_T15;}}_LL8:{struct Cyc_Absyn_Exp*e1=_T1A;_T16= a;{struct Cyc_List_List*_T1B=_cycalloc(sizeof(struct Cyc_List_List));
# 4519
_T1B->hd= e1;_T18= a;_T1B->tl= _T18->arrays;_T17= (struct Cyc_List_List*)_T1B;}_T16->arrays= _T17;goto _LL0;}_TL4D0: goto _LL9;_TL4CE: goto _LL9;_TL4CC: goto _LL9;default: _LL9: goto _LL0;}_LL0:;}
# 4524
return 1;}
# 4530
static long Cyc_Toc_addressed_stmt(struct Cyc_Toc_Addressed*a,struct Cyc_Absyn_Stmt*s){return 1;}struct Cyc_Toc_TryScope{struct Cyc_List_List*addressed;struct Cyc_List_List*in_scope;};
# 4537
static void Cyc_Toc_try_scope_stmt(struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Absyn_Stmt*);
# 4541
static long Cyc_Toc_try_scope_exp_f1(struct Cyc_Toc_TryScope*ts,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;struct Cyc_Toc_TryScope*_T3;struct Cyc_List_List*_T4;struct Cyc_Toc_TryScope*_T5;struct Cyc_List_List*_T6;struct Cyc_Absyn_Stmt*_T7;_T0= e;{
void*_T8=_T0->r;struct Cyc_Absyn_Stmt*_T9;_T1= (int*)_T8;_T2= *_T1;if(_T2!=36)goto _TL4D2;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_TA=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T8;_T9= _TA->f1;}{struct Cyc_Absyn_Stmt*s=_T9;_T3= ts;_T4= _T3->addressed;_T5= ts;_T6= _T5->in_scope;_T7= s;
# 4544
Cyc_Toc_try_scope_stmt(_T4,_T6,_T7);
return 0;}_TL4D2:
# 4547
 return 1;;}}
# 4551
static long Cyc_Toc_try_scope_exp_f2(struct Cyc_Toc_TryScope*ts,struct Cyc_Absyn_Stmt*s){return 1;}static long Cyc_Toc_try_scope_exp_f1(struct Cyc_Toc_TryScope*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_try_scope_exp_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_try_scope_exp_f1((struct Cyc_Toc_TryScope*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_try_scope_exp_f1__fn={(void(*)(void))Cyc_Toc_try_scope_exp_f1__entry,(void(*)(void))Cyc_Toc_try_scope_exp_f1};static long Cyc_Toc_try_scope_exp_f2(struct Cyc_Toc_TryScope*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_try_scope_exp_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_try_scope_exp_f2((struct Cyc_Toc_TryScope*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_try_scope_exp_f2__fn={(void(*)(void))Cyc_Toc_try_scope_exp_f2__entry,(void(*)(void))Cyc_Toc_try_scope_exp_f2};
# 4553
static void Cyc_Toc_try_scope_exp(struct Cyc_List_List*addressed,struct Cyc_List_List*in_scope,struct Cyc_Absyn_Exp*e){struct Cyc_Toc_TryScope _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Toc_TryScope*_T3;struct Cyc_Toc_TryScope*_T4;void*_T5;struct Cyc_Absyn_Exp*_T6;{struct Cyc_Toc_TryScope _T7;
# 4555
_T7.addressed= addressed;_T7.in_scope= in_scope;_T0= _T7;}{struct Cyc_Toc_TryScope ts=_T0;_T1= & Cyc_Toc_try_scope_exp_f1__fn;_T2= & Cyc_Toc_try_scope_exp_f2__fn;_T3= & ts;_T4= (struct Cyc_Toc_TryScope*)_T3;_T5= (void*)_T4;_T6= e;
Cyc_Absyn_visit_exp(_T1,_T2,_T5,_T6);}}
# 4559
static struct Cyc_List_List*Cyc_Toc_add_pat_vars(struct Cyc_Core_Opt*pvs,struct Cyc_List_List*in_scope){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple52*_T4;struct _tuple52 _T5;struct Cyc_Absyn_Vardecl**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple52*_TA;struct _tuple52 _TB;struct Cyc_Absyn_Vardecl**_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;
# 4561
if(pvs==0)goto _TL4D4;_T0= pvs;_T1= _T0->v;{
struct Cyc_List_List*l=(struct Cyc_List_List*)_T1;_TL4D9: if(l!=0)goto _TL4D7;else{goto _TL4D8;}
_TL4D7: _T2= l;_T3= _T2->hd;_T4= (struct _tuple52*)_T3;_T5= *_T4;_T6= _T5.f0;if(_T6==0)goto _TL4DA;{struct Cyc_List_List*_TF=_cycalloc(sizeof(struct Cyc_List_List));_T8= l;_T9= _T8->hd;_TA= (struct _tuple52*)_T9;_TB= *_TA;_TC= _TB.f0;
_TF->hd= *_TC;_TF->tl= in_scope;_T7= (struct Cyc_List_List*)_TF;}in_scope= _T7;goto _TL4DB;_TL4DA: _TL4DB: _TD= l;
# 4562
l= _TD->tl;goto _TL4D9;_TL4D8:;}goto _TL4D5;_TL4D4: _TL4D5: _TE= in_scope;
# 4565
return _TE;}
# 4568
static void Cyc_Toc_try_scope_clauses(struct Cyc_List_List*addressed,struct Cyc_List_List*in_scope,struct Cyc_List_List*scs){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Switch_clause*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Switch_clause*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Switch_clause*_TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Absyn_Switch_clause*_T13;struct Cyc_Absyn_Stmt*_T14;struct Cyc_List_List*_T15;
# 4570
_TL4DF: if(scs!=0)goto _TL4DD;else{goto _TL4DE;}
_TL4DD: _T0= scs;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Switch_clause*)_T1;_T3= _T2->pat_vars;_T4= in_scope;{struct Cyc_List_List*scope=Cyc_Toc_add_pat_vars(_T3,_T4);_T5= scs;_T6= _T5->hd;_T7= (struct Cyc_Absyn_Switch_clause*)_T6;_T8= _T7->where_clause;
if(_T8==0)goto _TL4E0;_T9= addressed;_TA= scope;_TB= scs;_TC= _TB->hd;_TD= (struct Cyc_Absyn_Switch_clause*)_TC;_TE= _TD->where_clause;
Cyc_Toc_try_scope_exp(_T9,_TA,_TE);goto _TL4E1;_TL4E0: _TL4E1: _TF= addressed;_T10= scope;_T11= scs;_T12= _T11->hd;_T13= (struct Cyc_Absyn_Switch_clause*)_T12;_T14= _T13->body;
Cyc_Toc_try_scope_stmt(_TF,_T10,_T14);}_T15= scs;
# 4570
scs= _T15->tl;goto _TL4DF;_TL4DE:;}
# 4578
static void Cyc_Toc_try_scope_stmt(struct Cyc_List_List*addressed,struct Cyc_List_List*in_scope,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct _tuple10 _T3;struct _tuple10 _T4;struct _tuple10 _T5;struct _tuple10 _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_List_List*_TC;struct Cyc_Absyn_Decl*_TD;int*_TE;unsigned _TF;struct Cyc_Absyn_Vardecl*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Vardecl*_T14;struct Cyc_Absyn_Exp*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Vardecl*_T1B;void*_T1C;long _T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Vardecl*_T21;struct _tuple1*_T22;struct Cyc_Absyn_Stmt*_T23;unsigned _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;struct Cyc_List_List*_T27;_T0= s;{
# 4580
void*_T28=_T0->r;struct Cyc_Absyn_Decl*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Exp*_T2C;struct Cyc_Absyn_Stmt*_T2D;struct Cyc_Absyn_Stmt*_T2E;struct Cyc_Absyn_Exp*_T2F;_T1= (int*)_T28;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T28;_T2F= _T30->f1;}{struct Cyc_Absyn_Exp*e=_T2F;
# 4582
Cyc_Toc_try_scope_exp(addressed,in_scope,e);goto _LL0;}case 3:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T28;_T2F= _T30->f1;}{struct Cyc_Absyn_Exp*eo=_T2F;
# 4585
if(eo==0)goto _TL4E3;
Cyc_Toc_try_scope_exp(addressed,in_scope,eo);goto _TL4E4;_TL4E3: _TL4E4: goto _LL0;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T28;_T2E= _T30->f1;_T2D= _T30->f2;}{struct Cyc_Absyn_Stmt*s1=_T2E;struct Cyc_Absyn_Stmt*s2=_T2D;
# 4589
Cyc_Toc_try_scope_stmt(addressed,in_scope,s1);
Cyc_Toc_try_scope_stmt(addressed,in_scope,s2);goto _LL0;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T28;_T2F= _T30->f1;_T2E= _T30->f2;_T2D= _T30->f3;}{struct Cyc_Absyn_Exp*e=_T2F;struct Cyc_Absyn_Stmt*s1=_T2E;struct Cyc_Absyn_Stmt*s2=_T2D;
# 4593
Cyc_Toc_try_scope_exp(addressed,in_scope,e);
Cyc_Toc_try_scope_stmt(addressed,in_scope,s1);
Cyc_Toc_try_scope_stmt(addressed,in_scope,s2);goto _LL0;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T28;_T3= _T30->f1;_T2F= _T3.f0;_T2E= _T30->f2;}{struct Cyc_Absyn_Exp*e=_T2F;struct Cyc_Absyn_Stmt*s1=_T2E;
# 4598
Cyc_Toc_try_scope_exp(addressed,in_scope,e);
Cyc_Toc_try_scope_stmt(addressed,in_scope,s1);goto _LL0;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T28;_T2E= _T30->f1;_T4= _T30->f2;_T2F= _T4.f0;}{struct Cyc_Absyn_Stmt*s1=_T2E;struct Cyc_Absyn_Exp*e=_T2F;
# 4602
Cyc_Toc_try_scope_stmt(addressed,in_scope,s1);
Cyc_Toc_try_scope_exp(addressed,in_scope,e);goto _LL0;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T28;_T2F= _T30->f1;_T5= _T30->f2;_T2C= _T5.f0;_T6= _T30->f3;_T2B= _T6.f0;_T2E= _T30->f4;}{struct Cyc_Absyn_Exp*e1=_T2F;struct Cyc_Absyn_Exp*e2=_T2C;struct Cyc_Absyn_Exp*e3=_T2B;struct Cyc_Absyn_Stmt*s1=_T2E;
# 4606
Cyc_Toc_try_scope_exp(addressed,in_scope,e1);
Cyc_Toc_try_scope_exp(addressed,in_scope,e2);
Cyc_Toc_try_scope_exp(addressed,in_scope,e3);
Cyc_Toc_try_scope_stmt(addressed,in_scope,s1);goto _LL0;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T28;_T2F= _T30->f1;_T2A= _T30->f2;}{struct Cyc_Absyn_Exp*e=_T2F;struct Cyc_List_List*scs=_T2A;
# 4612
Cyc_Toc_try_scope_exp(addressed,in_scope,e);
Cyc_Toc_try_scope_clauses(addressed,in_scope,scs);goto _LL0;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T28;_T2A= _T30->f1;}{struct Cyc_List_List*es=_T2A;
# 4616
_TL4E8: if(es!=0)goto _TL4E6;else{goto _TL4E7;}
_TL4E6: _T7= addressed;_T8= in_scope;_T9= es;_TA= _T9->hd;_TB= (struct Cyc_Absyn_Exp*)_TA;Cyc_Toc_try_scope_exp(_T7,_T8,_TB);_TC= es;
# 4616
es= _TC->tl;goto _TL4E8;_TL4E7: goto _LL0;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T28;_T2E= _T30->f2;}{struct Cyc_Absyn_Stmt*s1=_T2E;
# 4620
Cyc_Toc_try_scope_stmt(addressed,in_scope,s1);goto _LL0;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T28;_T29= _T30->f1;_T2E= _T30->f2;}{struct Cyc_Absyn_Decl*d=_T29;struct Cyc_Absyn_Stmt*s1=_T2E;_TD= d;{
# 4623
void*_T30=_TD->r;struct Cyc_Absyn_Exp*_T31;struct Cyc_Core_Opt*_T32;struct Cyc_List_List*_T33;struct Cyc_Absyn_Vardecl*_T34;_TE= (int*)_T30;_TF= *_TE;switch(_TF){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T35=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T30;_T34= _T35->f1;}{struct Cyc_Absyn_Vardecl*vd=_T34;_T10= vd;_T11= _T10->initializer;
# 4625
if(_T11==0)goto _TL4EA;_T12= addressed;_T13= in_scope;_T14= vd;_T15= _T14->initializer;
Cyc_Toc_try_scope_exp(_T12,_T13,_T15);goto _TL4EB;_TL4EA: _TL4EB:{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));
_T35->hd= vd;_T35->tl= in_scope;_T16= (struct Cyc_List_List*)_T35;}in_scope= _T16;goto _LL1B;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T35=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T30;_T33= _T35->f1;}{struct Cyc_List_List*vds=_T33;
# 4630
in_scope= Cyc_List_append(vds,in_scope);goto _LL1B;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T35=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T30;_T32= _T35->f2;_T31= _T35->f3;}{struct Cyc_Core_Opt*pvs=_T32;struct Cyc_Absyn_Exp*e=_T31;
# 4633
Cyc_Toc_try_scope_exp(addressed,in_scope,e);
in_scope= Cyc_Toc_add_pat_vars(pvs,in_scope);goto _LL1B;}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T35=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T30;_T34= _T35->f2;_T31= _T35->f3;}{struct Cyc_Absyn_Vardecl*vd=_T34;struct Cyc_Absyn_Exp*eo=_T31;
# 4637
if(eo==0)goto _TL4EC;
Cyc_Toc_try_scope_exp(addressed,in_scope,eo);goto _TL4ED;_TL4EC: _TL4ED:{struct Cyc_List_List*_T35=_cycalloc(sizeof(struct Cyc_List_List));
_T35->hd= vd;_T35->tl= in_scope;_T17= (struct Cyc_List_List*)_T35;}in_scope= _T17;goto _LL1B;}default: goto _LL1B;}_LL1B:;}
# 4644
Cyc_Toc_try_scope_stmt(addressed,in_scope,s1);goto _LL0;}case 15:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T30=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T28;_T2E= _T30->f1;_T2A= _T30->f2;}{struct Cyc_Absyn_Stmt*body=_T2E;struct Cyc_List_List*scs=_T2A;{
# 4647
struct Cyc_List_List*vds=addressed;_TL4F1: if(vds!=0)goto _TL4EF;else{goto _TL4F0;}
_TL4EF: _T18= in_scope;_T19= vds;_T1A= _T19->hd;_T1B= (struct Cyc_Absyn_Vardecl*)_T1A;_T1C= (void*)_T1B;_T1D= Cyc_List_memq(_T18,_T1C);if(!_T1D)goto _TL4F2;{struct Cyc_String_pa_PrintArg_struct _T30;_T30.tag= 0;_T1F= vds;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Vardecl*)_T20;_T22= _T21->name;
# 4650
({__typeof__(Cyc_Absynpp_qvar2string(_T22))_T31=Cyc_Absynpp_qvar2string(_T22);_T30.f1= _T31;});_T1E= _T30;}{struct Cyc_String_pa_PrintArg_struct _T30=_T1E;void*_T31[1];_T31[0]= & _T30;_T23= s;_T24= _T23->loc;_T25= 
# 4649
_tag_fat("%s has its address taken, so it can't be in scope at a try",sizeof(char),59U);_T26= _tag_fat(_T31,sizeof(void*),1);Cyc_Warn_err(_T24,_T25,_T26);}goto _TL4F3;_TL4F2: _TL4F3: _T27= vds;
# 4647
vds= _T27->tl;goto _TL4F1;_TL4F0:;}
# 4651
Cyc_Toc_try_scope_stmt(addressed,in_scope,body);
Cyc_Toc_try_scope_clauses(addressed,in_scope,scs);goto _LL0;}default: goto _LL0;}_LL0:;}}static long Cyc_Toc_addressed_exp(struct Cyc_Toc_Addressed*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_addressed_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_addressed_exp((struct Cyc_Toc_Addressed*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_addressed_exp__fn={(void(*)(void))Cyc_Toc_addressed_exp__entry,(void(*)(void))Cyc_Toc_addressed_exp};static long Cyc_Toc_addressed_stmt(struct Cyc_Toc_Addressed*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_addressed_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_addressed_stmt((struct Cyc_Toc_Addressed*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_addressed_stmt__fn={(void(*)(void))Cyc_Toc_addressed_stmt__entry,(void(*)(void))Cyc_Toc_addressed_stmt};
# 4659
static void Cyc_Toc_check_try_scopes(struct Cyc_Absyn_Fndecl*f){struct Cyc_Toc_Addressed _T0;const struct _CycFn*_T1;const struct _CycFn*_T2;struct Cyc_Toc_Addressed*_T3;struct Cyc_Toc_Addressed*_T4;void*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Stmt*_T7;struct Cyc_Toc_Addressed _T8;struct Cyc_List_List*_T9;struct Cyc_Toc_Addressed _TA;struct Cyc_List_List*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Core_Opt*_TD;struct Cyc_Core_Opt*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_Stmt*_T12;{struct Cyc_Toc_Addressed _T13;
_T13.vds= 0;_T13.arrays= 0;_T0= _T13;}{struct Cyc_Toc_Addressed a=_T0;_T1= & Cyc_Toc_addressed_exp__fn;_T2= & Cyc_Toc_addressed_stmt__fn;_T3= & a;_T4= (struct Cyc_Toc_Addressed*)_T3;_T5= (void*)_T4;_T6= f;_T7= _T6->body;
Cyc_Absyn_visit_stmt(_T1,_T2,_T5,_T7);_T8= a;_T9= _T8.vds;
if(_T9==0)goto _TL4F4;_TA= a;_TB= _TA.vds;_TC= f;_TD= _TC->param_vardecls;_TE= 
_check_null(_TD);_TF= _TE->v;_T10= (struct Cyc_List_List*)_TF;_T11= f;_T12= _T11->body;Cyc_Toc_try_scope_stmt(_TB,_T10,_T12);goto _TL4F5;_TL4F4: _TL4F5:;}}
# 4666
void Cyc_Toc_stmt_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Toc_Env*_T5;struct Cyc_Toc_TocContext*_T6;struct Cyc_Absyn_Stmt*_T7;int _T8;struct Cyc_Absyn_Stmt*_T9;struct Cyc_Toc_Env*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Absyn_Exp*_TC;void*_TD;void*_TE;struct Cyc_Toc_Env*_TF;struct Cyc_Toc_TocContext*_T10;struct Cyc_Absyn_Stmt*_T11;struct Cyc_Toc_Env*_T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;struct Cyc_Absyn_Exp*_T16;struct Cyc_Absyn_Stmt*_T17;struct Cyc_Absyn_Stmt*_T18;struct _tuple10 _T19;struct _tuple10 _T1A;struct _tuple10 _T1B;struct _tuple10 _T1C;struct Cyc_Toc_Env*_T1D;struct Cyc_Absyn_Stmt*_T1E;struct Cyc_Toc_Env*_T1F;struct Cyc_Absyn_Stmt*_T20;struct _fat_ptr**_T21;struct _fat_ptr*_T22;struct Cyc_Toc_Env*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_Absyn_Stmt*_T25;int _T26;struct Cyc_Absyn_Stmt*_T27;struct Cyc_Toc_Env*_T28;struct Cyc_Absyn_Stmt*_T29;struct _fat_ptr**_T2A;struct _fat_ptr*_T2B;struct Cyc_Toc_Env*_T2C;struct Cyc_Toc_TocContext*_T2D;struct Cyc_Absyn_Stmt*_T2E;int _T2F;struct Cyc_Absyn_Stmt*_T30;void*_T31;struct Cyc_Toc_Env*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct _fat_ptr _T34;struct Cyc_Toc_FallthruInfo*_T35;struct Cyc_Toc_Env*_T36;struct Cyc_Toc_TocContext*_T37;struct Cyc_Absyn_Stmt*_T38;int _T39;struct Cyc_Absyn_Stmt*_T3A;struct Cyc_Toc_Env*_T3B;struct Cyc_List_List*_T3C;void*_T3D;struct Cyc_Absyn_Exp*_T3E;struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T3F;struct Cyc_List_List*_T40;void*_T41;void*_T42;struct Cyc_Absyn_Exp*_T43;struct Cyc_List_List*_T44;void*_T45;struct Cyc_Absyn_Exp*_T46;struct Cyc_Absyn_Stmt*_T47;struct Cyc_Absyn_Stmt*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_Absyn_Stmt*_T4B;struct Cyc_Absyn_Stmt*_T4C;struct Cyc_Absyn_Decl*_T4D;int*_T4E;unsigned _T4F;void*_T50;struct Cyc_Absyn_Pat*_T51;int*_T52;int _T53;struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T54;struct Cyc_Absyn_Pat*_T55;struct Cyc_Absyn_Pat*_T56;void*_T57;int*_T58;int _T59;struct Cyc_Absyn_Vardecl*_T5A;struct _tuple1*_T5B;struct Cyc_Absyn_Exp*_T5C;long _T5D;struct Cyc_Toc_Env*_T5E;struct Cyc_Toc_TocContext*_T5F;struct _tuple1*_T60;struct Cyc_Absyn_Vardecl*_T61;void*_T62;struct Cyc_Absyn_Exp*_T63;struct Cyc_Absyn_Vardecl*_T64;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T65;void*_T66;struct Cyc_Absyn_Vardecl*_T67;struct Cyc_Absyn_Exp*_T68;struct Cyc_Absyn_Vardecl*_T69;struct Cyc_Absyn_Stmt*_T6A;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T6B;void*_T6C;struct Cyc_Absyn_Stmt*_T6D;unsigned _T6E;struct Cyc_Absyn_Decl*_T6F;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T70;void*_T71;struct Cyc_Absyn_Stmt*_T72;unsigned _T73;struct Cyc_Absyn_Decl*_T74;struct Cyc_Absyn_Stmt*_T75;struct Cyc_Absyn_Stmt*_T76;unsigned _T77;struct Cyc_Absyn_Stmt*_T78;struct Cyc_Absyn_Stmt*_T79;unsigned _T7A;struct Cyc_Absyn_Stmt*_T7B;struct Cyc_Absyn_Vardecl*_T7C;struct Cyc_Absyn_Stmt*_T7D;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7E;void*_T7F;struct Cyc_Absyn_Stmt*_T80;unsigned _T81;struct Cyc_Absyn_Decl*_T82;struct Cyc_Absyn_Stmt*_T83;struct Cyc_Absyn_Stmt*_T84;unsigned _T85;struct Cyc_Absyn_Stmt*_T86;struct Cyc_Absyn_Stmt*_T87;struct Cyc_Toc_Env*_T88;struct Cyc_Absyn_Pat*_T89;void*_T8A;struct Cyc_Absyn_Exp*_T8B;void*_T8C;void*_T8D;struct Cyc_Absyn_Exp*_T8E;struct Cyc_Absyn_Stmt*_T8F;struct Cyc_Absyn_Stmt*_T90;struct Cyc_Warn_String_Warn_Warg_struct _T91;struct _fat_ptr _T92;struct Cyc_Absyn_Decl*_T93;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T94;struct Cyc_List_List*_T95;void*_T96;struct Cyc_List_List*_T97;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T98;struct Cyc_List_List*_T99;void*_T9A;void*_T9B;struct Cyc_Absyn_Stmt*_T9C;struct Cyc_Absyn_Decl*_T9D;struct Cyc_Absyn_Stmt*_T9E;void*_T9F;struct Cyc_Absyn_Stmt*_TA0;struct Cyc_Absyn_Stmt*_TA1;struct Cyc_List_List*_TA2;struct Cyc_Toc_Env*_TA3;struct Cyc_Toc_TocContext*_TA4;struct Cyc_Toc_TocContext*_TA5;struct Cyc_Toc_Env*_TA6;struct Cyc_Toc_TocContext*_TA7;struct Cyc_Toc_TocContext*_TA8;struct Cyc_Toc_Env*_TA9;struct Cyc_Toc_TocContext*_TAA;struct Cyc_Absyn_Vardecl*_TAB;struct Cyc_Absyn_Exp*_TAC;void*_TAD;long _TAE;struct Cyc_Absyn_Stmt*_TAF;struct _tuple1*_TB0;void*_TB1;struct Cyc_Absyn_Exp*_TB2;void*_TB3;struct Cyc_Absyn_Exp*_TB4;struct Cyc_Absyn_Stmt*_TB5;struct Cyc_Absyn_Stmt*_TB6;struct Cyc_Absyn_Exp*_TB7;unsigned long long _TB8;struct Cyc_Absyn_Exp*_TB9;struct _fat_ptr*_TBA;struct Cyc_Absyn_Stmt*_TBB;struct Cyc_Absyn_Stmt*_TBC;struct Cyc_Absyn_Exp*_TBD;void*_TBE;struct Cyc_Absyn_Exp*_TBF;void*_TC0;struct Cyc_Absyn_Exp*_TC1;long _TC2;struct Cyc_Absyn_Stmt*_TC3;struct _tuple1*_TC4;void*_TC5;struct Cyc_Absyn_Exp*_TC6;struct _tuple1*_TC7;struct _tuple1 _TC8;struct _fat_ptr*_TC9;struct _fat_ptr _TCA;struct Cyc_Absyn_Exp*_TCB;struct _fat_ptr _TCC;void*_TCD;struct Cyc_Absyn_Exp*_TCE;struct _tuple1*_TCF;void*_TD0;struct Cyc_Absyn_Exp*_TD1;void*_TD2;struct Cyc_Absyn_Exp*_TD3;struct Cyc_Absyn_Exp*_TD4;struct Cyc_Absyn_Exp*_TD5;struct _fat_ptr _TD6;void*_TD7;struct Cyc_Absyn_Exp*_TD8;struct Cyc_Absyn_Stmt*_TD9;struct Cyc_Absyn_Stmt*_TDA;struct Cyc_Absyn_Exp*_TDB;struct _fat_ptr _TDC;struct Cyc_Absyn_Exp*_TDD;void*_TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_Absyn_Stmt*_TE0;struct Cyc_Absyn_Stmt*_TE1;struct Cyc_Absyn_Stmt*_TE2;struct Cyc_Absyn_Stmt*_TE3;struct Cyc_Absyn_Stmt*_TE4;struct Cyc_Warn_String_Warn_Warg_struct _TE5;struct _fat_ptr _TE6;void*_TE7;struct Cyc_Toc_Env*_TE8;struct Cyc_Toc_TocContext*_TE9;struct Cyc_Toc_Env*_TEA;struct Cyc_Toc_TocContext*_TEB;struct Cyc_Toc_Env*_TEC;struct Cyc_Toc_TocContext*_TED;struct Cyc_Toc_Env*_TEE;struct Cyc_Toc_TocContext*_TEF;void*_TF0;struct Cyc_Toc_Env*_TF1;struct Cyc_Toc_TocContext*_TF2;void*_TF3;struct Cyc_Absyn_Exp*_TF4;struct Cyc_Absyn_Exp*_TF5;struct Cyc_Absyn_Stmt*_TF6;struct Cyc_Absyn_Exp*_TF7;struct _fat_ptr _TF8;struct Cyc_Absyn_Exp*_TF9;void*_TFA;struct Cyc_Absyn_Exp*_TFB;struct Cyc_Absyn_Stmt*_TFC;struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_TFD;void*_TFE;struct Cyc_Absyn_Exp*_TFF;struct Cyc_Absyn_Exp*_T100;void*_T101;struct Cyc_Absyn_Exp*_T102;struct _fat_ptr _T103;void*_T104;struct Cyc_Absyn_Exp*_T105;struct Cyc_Absyn_Exp*_T106;void*_T107;struct Cyc_Absyn_Exp*_T108;struct _fat_ptr _T109;void*_T10A;struct Cyc_Absyn_Exp*_T10B;struct Cyc_Absyn_Exp*_T10C;void*_T10D;struct Cyc_Absyn_Exp*_T10E;void*_T10F;struct Cyc_Absyn_Stmt*_T110;struct _tuple1*_T111;void*_T112;struct Cyc_Absyn_Stmt*_T113;struct _tuple1*_T114;void*_T115;struct Cyc_Absyn_Exp*_T116;struct Cyc_Absyn_Exp*_T117;struct Cyc_Absyn_Exp*_T118;struct Cyc_Absyn_Exp*_T119;struct Cyc_Absyn_Stmt*_T11A;struct Cyc_Absyn_Stmt*_T11B;struct Cyc_Absyn_Stmt*_T11C;struct Cyc_Absyn_Exp*_T11D;void*_T11E;struct Cyc_Absyn_Exp*_T11F;struct Cyc_Absyn_Stmt*_T120;struct _tuple1*_T121;void*_T122;void*_T123;struct Cyc_Toc_Env*_T124;struct Cyc_Toc_TocContext*_T125;struct Cyc_Absyn_Exp*_T126;void*_T127;struct Cyc_Absyn_Exp*_T128;struct Cyc_Absyn_Exp*_T129;struct Cyc_Absyn_Stmt*_T12A;struct Cyc_Absyn_Stmt*_T12B;struct Cyc_Absyn_Stmt*_T12C;struct Cyc_Absyn_Stmt*_T12D;struct Cyc_Absyn_Stmt*_T12E;struct Cyc_Absyn_Stmt*_T12F;struct Cyc_Absyn_Stmt*_T130;
# 4668
_TL4F6: if(1)goto _TL4F7;else{goto _TL4F8;}
_TL4F7: _T0= s;{void*_T131=_T0->r;struct Cyc_Absyn_Switch_clause**_T132;struct Cyc_List_List*_T133;struct Cyc_Absyn_Exp*_T134;struct Cyc_Absyn_Stmt*_T135;void*_T136;void*_T137;_T1= (int*)_T131;_T2= *_T1;switch(_T2){case 0:
# 4671
 return;case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;}{struct Cyc_Absyn_Exp*e=_T137;
# 4673
Cyc_Toc_exp_to_c(nv,e);
return;}case 3: _T3= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T131;_T4= _T3->f1;if(_T4!=0)goto _TL4FA;_T5= nv;_T6= _T5->ctxt;_T7= s;_T8= 
# 4676
Cyc_Toc_get_npop(_T6,_T7);_T9= s;Cyc_Toc_do_npop_before(_T8,_T9);
return;_TL4FA:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;}{struct Cyc_Absyn_Exp*e=_T137;_TA= nv;_TB= _TA->ctxt;_TC= e;_TD= _TC->topt;_TE= 
# 4680
_check_null(_TD);{void*t=Cyc_Toc_typ_to_c(_TB,_TE);
Cyc_Toc_exp_to_c(nv,e);_TF= nv;_T10= _TF->ctxt;_T11= s;{
int npop=Cyc_Toc_get_npop(_T10,_T11);
if(npop <= 0)goto _TL4FC;_T12= nv;_T13= _T12->ctxt;{
struct _tuple1*x=Cyc_Toc_temp_var(_T13);_T14= 
Cyc_Absyn_var_exp(x,0U);_T15= t;_T16= Cyc_Absyn_set_type(_T14,_T15);{struct Cyc_Absyn_Stmt*retn_stmt=Cyc_Absyn_return_stmt(_T16,0U);
Cyc_Toc_do_npop_before(npop,retn_stmt);_T17= s;_T18= 
Cyc_Absyn_declare_stmt(x,t,e,retn_stmt,0U);_T17->r= _T18->r;}}goto _TL4FD;_TL4FC: _TL4FD:
# 4689
 return;}}}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T136= _T138->f2;}{struct Cyc_Absyn_Stmt*s1=_T137;struct Cyc_Absyn_Stmt*s2=_T136;
# 4691
Cyc_Toc_stmt_to_c(nv,s1);
s= s2;goto _TL4F6;}case 4:{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T136= _T138->f2;_T135= _T138->f3;}{struct Cyc_Absyn_Exp*e=_T137;struct Cyc_Absyn_Stmt*s1=_T136;struct Cyc_Absyn_Stmt*s2=_T135;
# 4695
Cyc_Toc_exp_to_c(nv,e);
Cyc_Toc_stmt_to_c(nv,s1);
s= s2;goto _TL4F6;}case 9:{struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_For_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T19= _T138->f2;_T136= _T19.f0;_T1A= _T138->f3;_T134= _T1A.f0;_T135= _T138->f4;}{struct Cyc_Absyn_Exp*e1=_T137;struct Cyc_Absyn_Exp*e2=_T136;struct Cyc_Absyn_Exp*e3=_T134;struct Cyc_Absyn_Stmt*s2=_T135;
# 4700
Cyc_Toc_exp_to_c(nv,e1);
Cyc_Toc_exp_to_c(nv,e2);_T137= s2;_T136= e3;goto _LL10;}case 14:{struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Do_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T1B= _T138->f2;_T136= _T1B.f0;}_LL10: {struct Cyc_Absyn_Stmt*s2=_T137;struct Cyc_Absyn_Exp*e=_T136;_T137= e;_T136= s2;goto _LL12;}case 5:{struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_While_s_Absyn_Raw_stmt_struct*)_T131;_T1C= _T138->f1;_T137= _T1C.f0;_T136= _T138->f2;}_LL12: {struct Cyc_Absyn_Exp*e=_T137;struct Cyc_Absyn_Stmt*s2=_T136;
# 4706
Cyc_Toc_exp_to_c(nv,e);{struct _RegionHandle _T138=_new_region(0U,"temp");struct _RegionHandle*temp=& _T138;_push_region(temp);_T1D= 
Cyc_Toc_loop_env(temp,nv);_T1E= s2;Cyc_Toc_stmt_to_c(_T1D,_T1E);_npop_handler(0);return;_pop_region();}}case 6:  {struct _fat_ptr**_T138;_T1F= nv;{struct Cyc_Toc_Env _T139=*_T1F;_T138= _T139.break_lab;}{struct _fat_ptr**b=_T138;
# 4711
if(b==0)goto _TL4FE;_T20= s;_T21= b;_T22= *_T21;
({__typeof__(Cyc_Toc_goto_stmt_r(_T22))_T139=Cyc_Toc_goto_stmt_r(_T22);_T20->r= _T139;});goto _TL4FF;_TL4FE: _TL4FF: _T23= nv;_T24= _T23->ctxt;_T25= s;_T26= 
# 4714
Cyc_Toc_get_npop(_T24,_T25);_T27= s;Cyc_Toc_do_npop_before(_T26,_T27);
return;}}case 7:  {struct _fat_ptr**_T138;_T28= nv;{struct Cyc_Toc_Env _T139=*_T28;_T138= _T139.continue_lab;}{struct _fat_ptr**c=_T138;
# 4718
if(c==0)goto _TL500;_T29= s;_T2A= c;_T2B= *_T2A;
({__typeof__(Cyc_Toc_goto_stmt_r(_T2B))_T139=Cyc_Toc_goto_stmt_r(_T2B);_T29->r= _T139;});goto _TL501;_TL500: _TL501: goto _LL18;}}case 8: _LL18: _T2C= nv;_T2D= _T2C->ctxt;_T2E= s;_T2F= 
# 4722
Cyc_Toc_get_npop(_T2D,_T2E);_T30= s;Cyc_Toc_do_npop_before(_T2F,_T30);
return;case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T136= _T138->f2;}{struct _fat_ptr*lab=_T137;struct Cyc_Absyn_Stmt*s1=_T136;
# 4725
s= s1;goto _TL4F6;}case 10:{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T133= _T138->f2;_T31= _T138->f3;_T136= (void*)_T31;}{struct Cyc_Absyn_Exp*e=_T137;struct Cyc_List_List*scs=_T133;void*dec_tree_opt=_T136;
# 4728
Cyc_Toc_xlate_switch(nv,s,e,scs,dec_tree_opt);
return;}case 11:{struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Fallthru_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T132= _T138->f2;}{struct Cyc_List_List*es=_T137;struct Cyc_Absyn_Switch_clause**dest_clause=_T132;struct Cyc_Toc_FallthruInfo*_T138;_T32= nv;{struct Cyc_Toc_Env _T139=*_T32;_T138= _T139.fallthru_info;}{struct Cyc_Toc_FallthruInfo*fi=_T138;
# 4732
if(fi!=0)goto _TL502;{struct Cyc_Warn_String_Warn_Warg_struct _T139;_T139.tag= 0;
({__typeof__(_tag_fat("fallthru in unexpected place",sizeof(char),29U))_T13A=_tag_fat("fallthru in unexpected place",sizeof(char),29U);_T139.f1= _T13A;});_T33= _T139;}{struct Cyc_Warn_String_Warn_Warg_struct _T139=_T33;void*_T13A[1];_T13A[0]= & _T139;_T34= _tag_fat(_T13A,sizeof(void*),1);Cyc_Toc_toc_impos(_T34);}goto _TL503;_TL502: _TL503: _T35= fi;{
struct Cyc_Toc_FallthruInfo _T139=*_T35;struct Cyc_List_List*_T13A;struct _fat_ptr*_T13B;_T13B= _T139.label;_T13A= _T139.binders;{struct _fat_ptr*l=_T13B;struct Cyc_List_List*vs=_T13A;
struct Cyc_Absyn_Stmt*s2=Cyc_Absyn_goto_stmt(l,0U);_T36= nv;_T37= _T36->ctxt;_T38= s;_T39= 
# 4737
Cyc_Toc_get_npop(_T37,_T38);_T3A= s2;Cyc_Toc_do_npop_before(_T39,_T3A);{
struct Cyc_List_List*vs2=Cyc_List_rev(vs);
struct Cyc_List_List*es2=Cyc_List_rev(es);
_TL507: if(vs2!=0)goto _TL505;else{goto _TL506;}
_TL505: _T3B= nv;_T3C= _check_null(es2);_T3D= _T3C->hd;_T3E= (struct Cyc_Absyn_Exp*)_T3D;Cyc_Toc_exp_to_c(_T3B,_T3E);{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T13C=_cycalloc(sizeof(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct));_T13C->tag= 5;_T40= vs2;_T41= _T40->hd;
_T13C->f1= (struct Cyc_Absyn_Vardecl*)_T41;_T3F= (struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_T13C;}_T42= (void*)_T3F;_T43= Cyc_Absyn_varb_exp(_T42,0U);_T44= es2;_T45= _T44->hd;_T46= (struct Cyc_Absyn_Exp*)_T45;_T47= Cyc_Absyn_assign_stmt(_T43,_T46,0U);_T48= s2;s2= Cyc_Absyn_seq_stmt(_T47,_T48,0U);_T49= vs2;
# 4740
vs2= _T49->tl;_T4A= es2;es2= _T4A->tl;goto _TL507;_TL506: _T4B= s;_T4C= s2;
# 4744
_T4B->r= _T4C->r;
return;}}}}}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T131;_T137= _T138->f1;_T135= _T138->f2;}{struct Cyc_Absyn_Decl*d=_T137;struct Cyc_Absyn_Stmt*body=_T135;_T4D= d;{
# 4750
void*_T138=_T4D->r;struct Cyc_Absyn_Vardecl*_T139;struct Cyc_Absyn_Tvar*_T13A;struct Cyc_Absyn_Fndecl*_T13B;struct Cyc_List_List*_T13C;struct Cyc_Absyn_Exp*_T13D;struct Cyc_Absyn_Pat*_T13E;void*_T13F;_T4E= (int*)_T138;_T4F= *_T4E;switch(_T4F){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T140=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T138;_T13F= _T140->f1;}{struct Cyc_Absyn_Vardecl*vd=_T13F;
# 4752
Cyc_Toc_local_decl_to_c(nv,vd,body);goto _LL2F;}case 2:{struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*_T140=(struct Cyc_Absyn_Let_d_Absyn_Raw_decl_struct*)_T138;_T13E= _T140->f1;_T13D= _T140->f3;_T50= _T140->f4;_T13F= (void*)_T50;}{struct Cyc_Absyn_Pat*p=_T13E;struct Cyc_Absyn_Exp*e=_T13D;void*dec_tree=_T13F;_T51= p;{
# 4760
void*_T140=_T51->r;struct Cyc_Absyn_Vardecl*_T141;_T52= (int*)_T140;_T53= *_T52;if(_T53!=1)goto _TL509;_T54= (struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T140;_T55= _T54->f2;_T56= (struct Cyc_Absyn_Pat*)_T55;_T57= _T56->r;_T58= (int*)_T57;_T59= *_T58;if(_T59!=0)goto _TL50B;{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T142=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T140;_T141= _T142->f1;}{struct Cyc_Absyn_Vardecl*vd=_T141;_T5A= vd;_T5B= _T5A->name;_T5C= e;_T5D= 
# 4762
Cyc_Absyn_var_may_appear_exp(_T5B,_T5C);if(!_T5D)goto _TL50D;_T5E= nv;_T5F= _T5E->ctxt;_T60= 
Cyc_Toc_temp_var(_T5F);_T61= vd;_T62= _T61->type;_T63= e;{struct Cyc_Absyn_Vardecl*new_vd=Cyc_Absyn_new_vardecl(0U,_T60,_T62,_T63,0);_T64= vd;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T142=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T142->tag= 4;
_T142->f1= new_vd;_T65= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T142;}_T66= (void*)_T65;({__typeof__(Cyc_Absyn_varb_exp(_T66,0U))_T142=Cyc_Absyn_varb_exp(_T66,0U);_T64->initializer= _T142;});_T67= vd;_T68= _T67->initializer;_T69= new_vd;
_T68->topt= _T69->type;_T6A= s;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T142=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T142->tag= 0;
_T142->f1= new_vd;_T6B= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T142;}_T6C= (void*)_T6B;_T6D= s;_T6E= _T6D->loc;_T6F= Cyc_Absyn_new_decl(_T6C,_T6E);{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T142=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T142->tag= 0;
_T142->f1= vd;_T70= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T142;}_T71= (void*)_T70;_T72= s;_T73= _T72->loc;_T74= Cyc_Absyn_new_decl(_T71,_T73);_T75= body;_T76= s;_T77= _T76->loc;_T78= Cyc_Absyn_decl_stmt(_T74,_T75,_T77);_T79= s;_T7A= _T79->loc;_T7B= 
# 4766
Cyc_Absyn_decl_stmt(_T6F,_T78,_T7A);_T6A->r= _T7B->r;}goto _TL50E;
# 4770
_TL50D: _T7C= vd;_T7C->initializer= e;_T7D= s;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T142=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T142->tag= 0;
_T142->f1= vd;_T7E= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T142;}_T7F= (void*)_T7E;_T80= s;_T81= _T80->loc;_T82= Cyc_Absyn_new_decl(_T7F,_T81);_T83= body;_T84= s;_T85= _T84->loc;_T86= Cyc_Absyn_decl_stmt(_T82,_T83,_T85);_T7D->r= _T86->r;_TL50E:
# 4773
 Cyc_Toc_stmt_to_c(nv,s);goto _LL3C;}_TL50B: goto _LL3F;_TL509: _LL3F: _T87= s;_T88= nv;_T89= p;_T8A= dec_tree;_T8B= e;_T8C= _T8B->topt;_T8D= 
# 4780
_check_null(_T8C);_T8E= e;_T8F= body;_T90= Cyc_Toc_letdecl_to_c(_T88,_T89,_T8A,_T8D,_T8E,_T8F);_T87->r= _T90->r;goto _LL3C;_LL3C:;}goto _LL2F;}case 3:{struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*_T140=(struct Cyc_Absyn_Letv_d_Absyn_Raw_decl_struct*)_T138;_T13C= _T140->f1;}{struct Cyc_List_List*vds=_T13C;
# 4787
struct Cyc_List_List*rvds=Cyc_List_rev(vds);
if(rvds!=0)goto _TL50F;{struct Cyc_Warn_String_Warn_Warg_struct _T140;_T140.tag= 0;
({__typeof__(_tag_fat("empty Letv_d",sizeof(char),13U))_T141=_tag_fat("empty Letv_d",sizeof(char),13U);_T140.f1= _T141;});_T91= _T140;}{struct Cyc_Warn_String_Warn_Warg_struct _T140=_T91;void*_T141[1];_T141[0]= & _T140;_T92= _tag_fat(_T141,sizeof(void*),1);Cyc_Toc_toc_impos(_T92);}goto _TL510;_TL50F: _TL510: _T93= d;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T140=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T140->tag= 0;_T95= rvds;_T96= _T95->hd;
_T140->f1= (struct Cyc_Absyn_Vardecl*)_T96;_T94= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T140;}_T93->r= (void*)_T94;_T97= rvds;
rvds= _T97->tl;
_TL514: if(rvds!=0)goto _TL512;else{goto _TL513;}
_TL512:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T140=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T140->tag= 0;_T99= rvds;_T9A= _T99->hd;_T140->f1= (struct Cyc_Absyn_Vardecl*)_T9A;_T98= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T140;}_T9B= (void*)_T98;{struct Cyc_Absyn_Decl*d2=Cyc_Absyn_new_decl(_T9B,0U);_T9C= s;_T9D= d2;_T9E= s;_T9F= _T9E->r;_TA0= 
Cyc_Absyn_new_stmt(_T9F,0U);_TA1= Cyc_Absyn_decl_stmt(_T9D,_TA0,0U);_T9C->r= _TA1->r;}_TA2= rvds;
# 4792
rvds= _TA2->tl;goto _TL514;_TL513:
# 4796
 Cyc_Toc_stmt_to_c(nv,s);goto _LL2F;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T140=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T138;_T13B= _T140->f1;}{struct Cyc_Absyn_Fndecl*fd=_T13B;_TA3= nv;_TA4= _TA3->ctxt;_TA5= 
# 4802
_check_null(_TA4);{struct Cyc_Hashtable_Table**old_pop_table=_TA5->fn_pop_table;
Cyc_Toc_fndecl_to_c(nv,fd,0);_TA6= nv;_TA7= _TA6->ctxt;_TA8= 
_check_null(_TA7);_TA8->fn_pop_table= old_pop_table;
Cyc_Toc_stmt_to_c(nv,body);goto _LL2F;}}case 4:{struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*_T140=(struct Cyc_Absyn_Region_d_Absyn_Raw_decl_struct*)_T138;_T13A= _T140->f1;_T139= _T140->f2;_T13D= _T140->f3;}{struct Cyc_Absyn_Tvar*tv=_T13A;struct Cyc_Absyn_Vardecl*vd=_T139;struct Cyc_Absyn_Exp*open_exp_opt=_T13D;
# 4810
void*rh_struct_typ=Cyc_Absyn_strct(Cyc_Toc__RegionHandle_sp);
void*rh_struct_ptr_typ=Cyc_Absyn_cstar_type(rh_struct_typ,Cyc_Toc_mt_tq);_TA9= nv;_TAA= _TA9->ctxt;{
struct _tuple35 _T140=Cyc_Toc_temp_var_and_exp(_TAA);struct Cyc_Absyn_Exp*_T141;struct _tuple1*_T142;_T142= _T140.f0;_T141= _T140.f1;{struct _tuple1*rh_var=_T142;struct Cyc_Absyn_Exp*rh_exp=_T141;
Cyc_Absyn_set_type(rh_exp,rh_struct_ptr_typ);_TAB= vd;{
struct _tuple1*x_var=_TAB->name;_TAC= 
Cyc_Absyn_var_exp(x_var,0U);_TAD= rh_struct_ptr_typ;{struct Cyc_Absyn_Exp*x_exp=Cyc_Absyn_set_type(_TAC,_TAD);
# 4817
Cyc_Toc_stmt_to_c(nv,body);_TAE= Cyc_Flags_no_regions;
if(!_TAE)goto _TL515;_TAF= s;_TB0= x_var;_TB1= rh_struct_ptr_typ;_TB2= 
# 4820
Cyc_Absyn_signed_int_exp(0,0U);_TB3= Cyc_Absyn_sint_type;_TB4= Cyc_Absyn_set_type(_TB2,_TB3);_TB5= body;_TB6= 
# 4819
Cyc_Absyn_declare_stmt(_TB0,_TB1,_TB4,_TB5,0U);_TAF->r= _TB6->r;goto _TL516;
# 4822
_TL515: _TB7= open_exp_opt;_TB8= (unsigned long long)_TB7;if(!_TB8)goto _TL517;
# 4824
Cyc_Toc_exp_to_c(nv,open_exp_opt);_TB9= open_exp_opt;{struct _fat_ptr*_T143=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("h",sizeof(char),2U))_T144=_tag_fat("h",sizeof(char),2U);*_T143= _T144;});_TBA= (struct _fat_ptr*)_T143;}{struct Cyc_Absyn_Exp*oparrow=Cyc_Absyn_aggrarrow_exp(_TB9,_TBA,0U);
Cyc_Absyn_set_type(oparrow,rh_struct_typ);{
struct Cyc_Absyn_Exp*arg=Cyc_Absyn_address_exp(oparrow,0U);
Cyc_Absyn_set_type(arg,rh_struct_ptr_typ);_TBB= s;_TBC= 
Cyc_Absyn_declare_stmt(x_var,rh_struct_ptr_typ,arg,body,0U);_TBB->r= _TBC->r;}}goto _TL518;
# 4836
_TL517: _TBD= Cyc_Absyn_uint_exp(0U,0U);_TBE= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*_zero_exp=Cyc_Absyn_set_type(_TBD,_TBE);_TBF= 
Cyc_Absyn_uint_exp(1U,0U);_TC0= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*_one_exp=Cyc_Absyn_set_type(_TBF,_TC0);_TC2= Cyc_Flags_no_reaps;
if(!_TC2)goto _TL519;_TC1= _one_exp;goto _TL51A;_TL519: _TC1= _zero_exp;_TL51A: {struct Cyc_Absyn_Exp*rgn_flag_exp=_TC1;_TC3= s;_TC4= rh_var;_TC5= rh_struct_typ;{struct Cyc_Absyn_Exp*_T143[2];
# 4843
_T143[0]= rgn_flag_exp;_TC7= x_var;_TC8= *_TC7;_TC9= _TC8.f1;_TCA= *_TC9;({__typeof__(Cyc_Absyn_string_exp(_TCA,0U))_T144=Cyc_Absyn_string_exp(_TCA,0U);_T143[1]= _T144;});_TCB= Cyc_Toc__new_region_e;_TCC= _tag_fat(_T143,sizeof(struct Cyc_Absyn_Exp*),2);_TC6= Cyc_Toc_fncall_exp_dl(_TCB,_TCC);}_TCD= rh_struct_typ;_TCE= 
# 4842
Cyc_Absyn_set_type(_TC6,_TCD);_TCF= x_var;_TD0= rh_struct_ptr_typ;_TD1= 
# 4847
Cyc_Absyn_address_exp(rh_exp,0U);_TD2= rh_struct_ptr_typ;_TD3= Cyc_Absyn_set_type(_TD1,_TD2);{struct Cyc_Absyn_Exp*_T143[1];_T143[0]= x_exp;_TD5= Cyc_Toc__push_region_e;_TD6= _tag_fat(_T143,sizeof(struct Cyc_Absyn_Exp*),1);_TD4= Cyc_Toc_fncall_exp_dl(_TD5,_TD6);}_TD7= Cyc_Absyn_void_type;_TD8= 
# 4849
Cyc_Absyn_set_type(_TD4,_TD7);_TD9= Cyc_Absyn_exp_stmt(_TD8,0U);_TDA= body;_TDB= Cyc_Toc__pop_region_e;_TDC= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_TDD= 
# 4853
Cyc_Toc_fncall_exp_dl(_TDB,_TDC);_TDE= Cyc_Absyn_void_type;_TDF= Cyc_Absyn_set_type(_TDD,_TDE);_TE0= Cyc_Absyn_exp_stmt(_TDF,0U);_TE1= 
# 4851
Cyc_Absyn_seq_stmt(_TDA,_TE0,0U);_TE2= 
# 4848
Cyc_Absyn_seq_stmt(_TD9,_TE1,0U);_TE3= 
# 4845
Cyc_Absyn_declare_stmt(_TCF,_TD0,_TD3,_TE2,0U);_TE4= 
# 4840
Cyc_Absyn_declare_stmt(_TC4,_TC5,_TCE,_TE3,0U);
# 4839
_TC3->r= _TE4->r;}}}_TL518: _TL516:
# 4860
 return;}}}}}default:{struct Cyc_Warn_String_Warn_Warg_struct _T140;_T140.tag= 0;
# 4862
({__typeof__(_tag_fat("bad nested declaration within function",sizeof(char),39U))_T141=_tag_fat("bad nested declaration within function",sizeof(char),39U);_T140.f1= _T141;});_TE5= _T140;}{struct Cyc_Warn_String_Warn_Warg_struct _T140=_TE5;void*_T141[1];_T141[0]= & _T140;_TE6= _tag_fat(_T141,sizeof(void*),1);Cyc_Warn_impos2(_TE6);}}_LL2F:;}
# 4864
return;}default:{struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*_T138=(struct Cyc_Absyn_TryCatch_s_Absyn_Raw_stmt_struct*)_T131;_T135= _T138->f1;_T133= _T138->f2;_TE7= _T138->f3;_T137= (void*)_TE7;}{struct Cyc_Absyn_Stmt*body=_T135;struct Cyc_List_List*scs=_T133;void*dec_tree=_T137;_TE8= nv;_TE9= _TE8->ctxt;{
# 4878
struct _tuple35 _T138=Cyc_Toc_temp_var_and_exp(_TE9);struct Cyc_Absyn_Exp*_T139;struct _tuple1*_T13A;_T13A= _T138.f0;_T139= _T138.f1;{struct _tuple1*h_var=_T13A;struct Cyc_Absyn_Exp*h_exp=_T139;_TEA= nv;_TEB= _TEA->ctxt;{
struct _tuple35 _T13B=Cyc_Toc_temp_var_and_exp(_TEB);struct Cyc_Absyn_Exp*_T13C;struct _tuple1*_T13D;_T13D= _T13B.f0;_T13C= _T13B.f1;{struct _tuple1*e_var=_T13D;struct Cyc_Absyn_Exp*e_exp=_T13C;_TEC= nv;_TED= _TEC->ctxt;{
struct _tuple35 _T13E=Cyc_Toc_temp_var_and_exp(_TED);struct Cyc_Absyn_Exp*_T13F;struct _tuple1*_T140;_T140= _T13E.f0;_T13F= _T13E.f1;{struct _tuple1*was_thrown_var=_T140;struct Cyc_Absyn_Exp*was_thrown_exp=_T13F;
void*h_typ=Cyc_Absyn_strct(Cyc_Toc__handler_cons_sp);_TEE= nv;_TEF= _TEE->ctxt;_TF0= 
Cyc_Absyn_exn_type();{void*e_typ=Cyc_Toc_typ_to_c(_TEF,_TF0);_TF1= nv;_TF2= _TF1->ctxt;_TF3= Cyc_Absyn_sint_type;{
void*was_thrown_typ=Cyc_Toc_typ_to_c(_TF2,_TF3);_TF4= was_thrown_exp;
_TF4->topt= was_thrown_typ;_TF5= e_exp;
# 4886
_TF5->topt= e_typ;
Cyc_Toc_make_try_changes_volatile(body);{struct _RegionHandle _T141=_new_region(0U,"temp");struct _RegionHandle*temp=& _T141;_push_region(temp);
# 4890
Cyc_Toc_stmt_to_c(nv,body);_TF6= body;_TF7= Cyc_Toc__pop_handler_e;_TF8= _tag_fat(0U,sizeof(struct Cyc_Absyn_Exp*),0);_TF9= 
# 4892
Cyc_Toc_fncall_exp_dl(_TF7,_TF8);_TFA= Cyc_Absyn_void_type;_TFB= Cyc_Absyn_set_type(_TF9,_TFA);_TFC= Cyc_Absyn_exp_stmt(_TFB,0U);{
# 4891
struct Cyc_Absyn_Stmt*tryandpop_stmt=
Cyc_Absyn_seq_stmt(_TF6,_TFC,0U);{struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*_T142=_cycalloc(sizeof(struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct));_T142->tag= 10;
_T142->f1= e_exp;_T142->f2= scs;_T142->f3= dec_tree;_TFD= (struct Cyc_Absyn_Switch_s_Absyn_Raw_stmt_struct*)_T142;}_TFE= (void*)_TFD;{struct Cyc_Absyn_Stmt*handler_stmt=Cyc_Absyn_new_stmt(_TFE,0U);
# 4895
Cyc_Toc_stmt_to_c(nv,handler_stmt);{struct Cyc_Absyn_Exp*_T142[1];_T100= 
# 4899
Cyc_Toc_member_exp(h_exp,Cyc_Toc_handler_sp,0U);_T101= 
Cyc_Absyn_cstar_type(Cyc_Absyn_sint_type,Cyc_Toc_mt_tq);({__typeof__(
# 4899
Cyc_Absyn_set_type(_T100,_T101))_T143=Cyc_Absyn_set_type(_T100,_T101);_T142[0]= _T143;});_T102= Cyc_Toc_setjmp_e;_T103= _tag_fat(_T142,sizeof(struct Cyc_Absyn_Exp*),1);_TFF= Cyc_Toc_fncall_exp_dl(_T102,_T103);}_T104= Cyc_Absyn_sint_type;{
# 4898
struct Cyc_Absyn_Exp*setjmp_call=
Cyc_Absyn_set_type(_TFF,_T104);{struct Cyc_Absyn_Exp*_T142[1];_T106= 
# 4903
Cyc_Absyn_address_exp(h_exp,0U);_T107= 
Cyc_Absyn_cstar_type(h_typ,Cyc_Toc_mt_tq);({__typeof__(
# 4903
Cyc_Absyn_set_type(_T106,_T107))_T143=Cyc_Absyn_set_type(_T106,_T107);_T142[0]= _T143;});_T108= Cyc_Toc__push_handler_e;_T109= _tag_fat(_T142,sizeof(struct Cyc_Absyn_Exp*),1);_T105= Cyc_Toc_fncall_exp_dl(_T108,_T109);}_T10A= Cyc_Absyn_void_type;_T10B= Cyc_Absyn_set_type(_T105,_T10A);{
# 4902
struct Cyc_Absyn_Stmt*pushhandler_call=
Cyc_Absyn_exp_stmt(_T10B,0U);_T10C= 
# 4907
Cyc_Absyn_int_exp(0U,0,0U);_T10D= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*zero_exp=Cyc_Absyn_set_type(_T10C,_T10D);_T10E= 
Cyc_Absyn_int_exp(0U,1,0U);_T10F= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*one_exp=Cyc_Absyn_set_type(_T10E,_T10F);_T110= s;_T111= h_var;_T112= h_typ;_T113= pushhandler_call;_T114= was_thrown_var;_T115= was_thrown_typ;_T116= zero_exp;_T117= setjmp_call;_T118= 
# 4918
Cyc_Toc_deep_copy(was_thrown_exp);_T119= one_exp;_T11A= Cyc_Absyn_assign_stmt(_T118,_T119,0U);_T11B= 
Cyc_Toc_skip_stmt_dl();_T11C= 
# 4917
Cyc_Absyn_ifthenelse_stmt(_T117,_T11A,_T11B,0U);_T11D= 
# 4921
Cyc_Absyn_prim1_exp(11U,was_thrown_exp,0U);_T11E= Cyc_Absyn_sint_type;_T11F= Cyc_Absyn_set_type(_T11D,_T11E);_T120= tryandpop_stmt;_T121= e_var;_T122= e_typ;_T123= e_typ;_T124= nv;_T125= _T124->ctxt;_T126= 
# 4926
Cyc_Toc_get_exn_thrown_expression(_T125);_T127= 
Cyc_Absyn_cstar_type(Cyc_Absyn_void_type,Cyc_Toc_mt_tq);_T128= 
# 4926
Cyc_Absyn_set_type(_T126,_T127);_T129= 
# 4925
Cyc_Toc_cast_it(_T123,_T128);_T12A= handler_stmt;_T12B= 
# 4923
Cyc_Absyn_declare_stmt(_T121,_T122,_T129,_T12A,0U);_T12C= 
# 4920
Cyc_Absyn_ifthenelse_stmt(_T11F,_T120,_T12B,0U);_T12D= 
# 4916
Cyc_Absyn_seq_stmt(_T11C,_T12C,0U);_T12E= 
# 4914
Cyc_Absyn_declare_stmt(_T114,_T115,_T116,_T12D,0U);_T12F= 
# 4912
Cyc_Absyn_seq_stmt(_T113,_T12E,0U);_T130= 
# 4910
Cyc_Absyn_declare_stmt(_T111,_T112,0,_T12F,0U);
# 4909
_T110->r= _T130->r;}}}}}}_npop_handler(0);return;_pop_region();}}}}}}}}}}};}goto _TL4F6;_TL4F8:;}
# 4947
static void Cyc_Toc_fndecl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Fndecl*f,long cinclude){struct Cyc_Toc_Env*_T0;struct Cyc_Absyn_Fndecl*_T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_Fndecl*_T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Absyn_Fndecl*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_Absyn_Fndecl*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Absyn_Fndecl*_TB;struct Cyc_Absyn_FnInfo _TC;void*_TD;struct Cyc_Absyn_Fndecl*_TE;struct Cyc_Toc_TocContext*_TF;struct Cyc_Absyn_Fndecl*_T10;void*_T11;void*_T12;struct Cyc_Absyn_Fndecl*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple9*_T17;struct Cyc_Toc_TocContext*_T18;struct Cyc_List_List*_T19;void*_T1A;struct _tuple9*_T1B;struct _tuple9 _T1C;void*_T1D;struct Cyc_List_List*_T1E;long _T1F;struct Cyc_Toc_TocContext*_T20;struct Cyc_Absyn_Fndecl*_T21;struct Cyc_Absyn_Stmt*_T22;struct Cyc_Toc_TocContext*_T23;struct Cyc_Hashtable_Table**_T24;struct Cyc_Toc_TocContext*_T25;struct Cyc_Hashtable_Table**_T26;struct Cyc_Hashtable_Table**_T27;struct Cyc_Hashtable_Table*_T28;struct Cyc_Absyn_Fndecl*_T29;void*_T2A;void*_T2B;struct Cyc_Absyn_Fndecl*_T2C;struct Cyc_Absyn_FnInfo _T2D;struct Cyc_Absyn_VarargInfo*_T2E;unsigned long long _T2F;struct Cyc_Absyn_Fndecl*_T30;struct Cyc_Absyn_FnInfo _T31;struct Cyc_Absyn_VarargInfo*_T32;struct _fat_ptr*_T33;struct Cyc_Absyn_Fndecl*_T34;struct Cyc_Absyn_FnInfo _T35;struct Cyc_Absyn_VarargInfo*_T36;struct Cyc_Toc_TocContext*_T37;void*_T38;struct _tuple1*_T39;struct _tuple1*_T3A;struct Cyc_Absyn_Fndecl*_T3B;struct Cyc_Absyn_Fndecl*_T3C;struct Cyc_Absyn_FnInfo _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;struct _tuple9*_T40;struct Cyc_Absyn_Fndecl*_T41;struct Cyc_Absyn_Fndecl*_T42;struct Cyc_Core_Opt*_T43;struct Cyc_Core_Opt*_T44;void*_T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Vardecl*_T48;struct Cyc_Toc_TocContext*_T49;struct Cyc_List_List*_T4A;void*_T4B;struct Cyc_Absyn_Vardecl*_T4C;void*_T4D;struct Cyc_List_List*_T4E;struct Cyc_Toc_Env*_T4F;struct Cyc_Absyn_Fndecl*_T50;struct Cyc_Absyn_Stmt*_T51;struct Cyc_Absyn_Fndecl*_T52;struct Cyc_Absyn_FnInfo _T53;struct Cyc_Absyn_Fndecl*_T54;struct Cyc_Core_Opt*_T55;struct Cyc_Core_Opt*_T56;void*_T57;struct Cyc_List_List*_T58;void*_T59;struct Cyc_Absyn_Vardecl*_T5A;struct Cyc_Absyn_Tqual _T5B;long _T5C;struct Cyc_List_List*_T5D;void*_T5E;struct _tuple9*_T5F;struct Cyc_List_List*_T60;struct Cyc_List_List*_T61;_T0= nv;{
struct Cyc_Toc_TocContext*ctxt=_T0->ctxt;_T1= f;
_T1->i.tvars= 0;_T2= f;
_T2->i.effect= 0;_T3= f;
# 4952
_T3->i.qual_bnd= 0;_T4= f;
_T4->i.checks_clause= 0;_T5= f;
_T5->i.requires_clause= 0;_T6= f;
_T6->i.ensures_clause= 0;_T7= f;
_T7->i.throws_clause= 0;_T8= f;
_T8->i.effconstr= 0;_T9= f;_TA= ctxt;_TB= f;_TC= _TB->i;_TD= _TC.ret_type;
({__typeof__(Cyc_Toc_trans_type(_TA,_TD))_T62=Cyc_Toc_trans_type(_TA,_TD);_T9->i.ret_type= _T62;});_TE= f;_TF= ctxt;_T10= f;_T11= _T10->cached_type;_T12= 
_check_null(_T11);({__typeof__(Cyc_Toc_trans_type(_TF,_T12))_T62=Cyc_Toc_trans_type(_TF,_T12);_TE->cached_type= _T62;});{struct _RegionHandle _T62=_new_region(0U,"frgn");struct _RegionHandle*frgn=& _T62;_push_region(frgn);{
# 4961
struct Cyc_Toc_Env*_T63=Cyc_Toc_share_env(frgn,nv);struct Cyc_Toc_Env*nv=_T63;_T13= f;_T14= _T13->i;{
struct Cyc_List_List*args=_T14.args;_TL51E: if(args!=0)goto _TL51C;else{goto _TL51D;}
_TL51C: _T15= args;_T16= _T15->hd;_T17= (struct _tuple9*)_T16;_T18= ctxt;_T19= args;_T1A= _T19->hd;_T1B= (struct _tuple9*)_T1A;_T1C= *_T1B;_T1D= _T1C.f2;({__typeof__(Cyc_Toc_trans_type(_T18,_T1D))_T64=Cyc_Toc_trans_type(_T18,_T1D);(*_T17).f2= _T64;});_T1E= args;
# 4962
args= _T1E->tl;goto _TL51E;_TL51D:;}_T1F= cinclude;
# 4966
if(!_T1F)goto _TL51F;_T20= ctxt;_T21= f;_T22= _T21->body;
Cyc_Toc_trans_stmttypes(_T20,_T22);_npop_handler(0);return;_TL51F: _T23= ctxt;{struct Cyc_Hashtable_Table**_T64=_cycalloc(sizeof(struct Cyc_Hashtable_Table*));_T25= 
# 4970
_check_null(ctxt);_T26= _T25->pop_tables;_T27= _check_null(_T26);_T28= *_T27;_T29= f;_T2A= (void*)_T29;_T2B= Cyc_Hashtable_lookup(_T28,_T2A);*_T64= (struct Cyc_Hashtable_Table*)_T2B;_T24= (struct Cyc_Hashtable_Table**)_T64;}_T23->fn_pop_table= _T24;_T2C= f;_T2D= _T2C->i;_T2E= _T2D.cyc_varargs;_T2F= (unsigned long long)_T2E;
if(!_T2F)goto _TL521;_T30= f;_T31= _T30->i;_T32= _T31.cyc_varargs;_T33= _T32->name;if(_T33==0)goto _TL521;_T34= f;_T35= _T34->i;_T36= _T35.cyc_varargs;{
struct Cyc_Absyn_VarargInfo _T64=*_T36;long _T65;void*_T66;struct Cyc_Absyn_Tqual _T67;struct _fat_ptr*_T68;_T68= _T64.name;_T67= _T64.tq;_T66= _T64.type;_T65= _T64.inject;{struct _fat_ptr*n=_T68;struct Cyc_Absyn_Tqual tq=_T67;void*t=_T66;long i=_T65;_T37= ctxt;_T38= 
Cyc_Absyn_fatptr_type(t,Cyc_Absyn_heap_rgn_type,Cyc_Absyn_al_qual_type,tq,Cyc_Absyn_false_type,Cyc_Absyn_false_type);{void*t2=Cyc_Toc_trans_type(_T37,_T38);
# 4975
struct _tuple1*x2;x2= _cycalloc(sizeof(struct _tuple1));_T39= x2;({__typeof__(Cyc_Absyn_Loc_n())_T69=Cyc_Absyn_Loc_n();_T39->f0= _T69;});_T3A= x2;_T3A->f1= n;_T3B= f;_T3C= f;_T3D= _T3C->i;_T3E= _T3D.args;{struct Cyc_List_List*_T69=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple9*_T6A=_cycalloc(sizeof(struct _tuple9));
_T6A->f0= n;_T6A->f1= tq;_T6A->f2= t2;_T40= (struct _tuple9*)_T6A;}_T69->hd= _T40;_T69->tl= 0;_T3F= (struct Cyc_List_List*)_T69;}({__typeof__(Cyc_List_append(_T3E,_T3F))_T69=Cyc_List_append(_T3E,_T3F);_T3B->i.args= _T69;});_T41= f;
_T41->i.cyc_varargs= 0;}}}goto _TL522;_TL521: _TL522:
# 4980
 Cyc_Toc_check_try_scopes(f);_T42= f;_T43= _T42->param_vardecls;_T44= 
# 4982
_check_null(_T43);_T45= _T44->v;{struct Cyc_List_List*arg_vds=(struct Cyc_List_List*)_T45;_TL526: if(arg_vds!=0)goto _TL524;else{goto _TL525;}
_TL524: _T46= arg_vds;_T47= _T46->hd;_T48= (struct Cyc_Absyn_Vardecl*)_T47;_T49= ctxt;_T4A= arg_vds;_T4B= _T4A->hd;_T4C= (struct Cyc_Absyn_Vardecl*)_T4B;_T4D= _T4C->type;({__typeof__(Cyc_Toc_typ_to_c(_T49,_T4D))_T64=Cyc_Toc_typ_to_c(_T49,_T4D);_T48->type= _T64;});_T4E= arg_vds;
# 4982
arg_vds= _T4E->tl;goto _TL526;_TL525:;}_T4F= 
# 4984
Cyc_Toc_clear_toplevel(frgn,nv);_T50= f;_T51= _T50->body;Cyc_Toc_stmt_to_c(_T4F,_T51);_T52= f;_T53= _T52->i;{
# 4986
struct Cyc_List_List*args=_T53.args;_T54= f;_T55= _T54->param_vardecls;_T56= 
_check_null(_T55);_T57= _T56->v;{struct Cyc_List_List*arg_vds=(struct Cyc_List_List*)_T57;_TL52A: if(arg_vds!=0)goto _TL52B;else{goto _TL529;}_TL52B: if(args!=0)goto _TL528;else{goto _TL529;}
# 4989
_TL528: _T58= arg_vds;_T59= _T58->hd;_T5A= (struct Cyc_Absyn_Vardecl*)_T59;_T5B= _T5A->tq;_T5C= _T5B.q_volatile;if(!_T5C)goto _TL52C;_T5D= args;_T5E= _T5D->hd;_T5F= (struct _tuple9*)_T5E;
(*_T5F).f1.q_volatile= 1;goto _TL52D;_TL52C: _TL52D: _T60= arg_vds;
# 4988
arg_vds= _T60->tl;_T61= args;args= _T61->tl;goto _TL52A;_TL529:;}}}_pop_region();}}}
# 4993
static enum Cyc_Absyn_Scope Cyc_Toc_scope_to_c(enum Cyc_Absyn_Scope s){enum Cyc_Absyn_Scope _T0;int _T1;enum Cyc_Absyn_Scope _T2;_T0= s;_T1= (int)_T0;switch(_T1){case Cyc_Absyn_Abstract:
# 4996
 return 2U;case Cyc_Absyn_ExternC:
# 4998
 return 3U;default: _T2= s;
# 5000
return _T2;};}struct _tuple53{struct Cyc_Toc_TocContext*f0;struct Cyc_Absyn_Aggrdecl*f1;};struct _tuple54{struct Cyc_Toc_TocState*f0;struct _tuple53*f1;};
# 5012
static int Cyc_Toc_aggrdecl_to_c_body(struct _RegionHandle*d,struct _tuple54*env){struct _tuple54*_T0;struct _tuple53*_T1;struct Cyc_Absyn_Aggrdecl*_T2;struct Cyc_Toc_TocState*_T3;struct Cyc_Dict_Dict*_T4;struct Cyc_Dict_Dict _T5;struct _tuple1*_T6;void*_T7;void**_T8;struct _RegionHandle*_T9;struct _tuple20*_TA;struct Cyc_Absyn_Aggrdecl*_TB;enum Cyc_Absyn_AggrKind _TC;int _TD;struct _tuple20*_TE;struct _tuple20*_TF;struct Cyc_Dict_Dict*_T10;struct Cyc_Dict_Dict*_T11;struct Cyc_Dict_Dict _T12;struct _tuple1*_T13;void*_T14;struct _tuple20*_T15;void*_T16;struct _tuple20**_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Dict_Dict*_T1A;struct Cyc_Dict_Dict*_T1B;struct Cyc_Dict_Dict _T1C;struct _tuple1*_T1D;void*_T1E;struct _tuple20*_T1F;struct _RegionHandle*_T20;void*_T21;struct Cyc_Absyn_Aggrdecl*_T22;struct Cyc_Absyn_Aggrdecl*_T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_Aggrdecl*_T25;struct Cyc_Absyn_Aggrdecl*_T26;struct Cyc_Absyn_Aggrdecl*_T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_Absyn_Aggrdecl*_T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_Aggrdecl*_T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct Cyc_Absyn_AggrdeclImpl*_T2D;long _T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_Absyn_Aggrdecl*_T31;struct Cyc_Absyn_AggrdeclImpl*_T32;struct Cyc_Absyn_AggrdeclImpl*_T33;struct Cyc_List_List*_T34;void*_T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Aggrfield*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Absyn_Kind*_T39;struct Cyc_Absyn_Kind*_T3A;long _T3B;struct Cyc_Absyn_Aggrdecl*_T3C;enum Cyc_Absyn_AggrKind _T3D;int _T3E;struct Cyc_List_List*_T3F;struct Cyc_List_List*_T40;struct Cyc_Absyn_Aggrdecl*_T41;enum Cyc_Absyn_AggrKind _T42;int _T43;int*_T44;int _T45;struct Cyc_Absyn_ArrayInfo _T46;struct Cyc_Absyn_ArrayInfo _T47;struct Cyc_Absyn_ArrayInfo _T48;struct Cyc_Absyn_ArrayInfo _T49;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T4A;struct Cyc_Absyn_Exp*_T4B;void*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T4E;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T4F;struct Cyc_Absyn_Exp*_T50;void*_T51;struct Cyc_Absyn_Aggrfield*_T52;struct Cyc_Absyn_Aggrfield*_T53;struct Cyc_Absyn_Aggrfield*_T54;struct Cyc_Absyn_Aggrfield*_T55;struct Cyc_Absyn_Aggrfield*_T56;struct Cyc_Absyn_Aggrfield*_T57;struct Cyc_Absyn_Aggrfield*_T58;struct Cyc_Absyn_Aggrfield*_T59;struct Cyc_Absyn_Aggrdecl*_T5A;struct Cyc_Absyn_AggrdeclImpl*_T5B;struct Cyc_Absyn_AggrdeclImpl*_T5C;long _T5D;struct Cyc_Absyn_Aggrfield*_T5E;struct Cyc_Absyn_Aggrfield*_T5F;struct _fat_ptr _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc_Absyn_Aggrdecl*_T62;struct _tuple1*_T63;struct _tuple1 _T64;struct _fat_ptr*_T65;struct Cyc_String_pa_PrintArg_struct _T66;struct _fat_ptr*_T67;struct _fat_ptr _T68;struct _fat_ptr _T69;struct _fat_ptr*_T6A;struct Cyc_Absyn_Aggrfield*_T6B;struct Cyc_Absyn_Aggrfield*_T6C;struct Cyc_Absyn_Aggrfield*_T6D;struct Cyc_Absyn_Aggrfield*_T6E;struct Cyc_Absyn_Aggrfield*_T6F;struct Cyc_Absyn_Aggrfield*_T70;struct Cyc_Absyn_Aggrfield*_T71;struct Cyc_Absyn_Aggrfield*_T72;struct Cyc_Absyn_Aggrfield*_T73;struct Cyc_Absyn_Aggrfield*_T74;struct Cyc_Absyn_Aggrfield*_T75;struct Cyc_Absyn_Aggrfield*_T76;struct _fat_ptr*_T77;struct Cyc_List_List*_T78;struct Cyc_Absyn_Aggrfield*_T79;struct Cyc_Absyn_Aggrfield*_T7A;struct _fat_ptr _T7B;struct Cyc_Toc_TocContext*_T7C;struct Cyc_List_List*_T7D;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T7E;void*_T7F;struct Cyc_Toc_TocContext*_T80;struct Cyc_Absyn_Aggrfield*_T81;struct Cyc_List_List*_T82;struct Cyc_List_List*_T83;struct Cyc_Absyn_Aggrdecl*_T84;struct Cyc_Absyn_AggrdeclImpl*_T85;long _T86;struct Cyc_Toc_TocContext*_T87;struct Cyc_List_List*_T88;struct Cyc_Absyn_Decl*_T89;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8A;struct Cyc_Toc_TocContext*_T8B;_T0= env;{
# 5014
struct _tuple54 _T8C=*_T0;struct Cyc_Absyn_Aggrdecl*_T8D;struct Cyc_Toc_TocContext*_T8E;struct Cyc_Toc_TocState*_T8F;_T8F= _T8C.f0;_T1= _T8C.f1;{struct _tuple53 _T90=*_T1;_T8E= _T90.f0;_T8D= _T90.f1;}{struct Cyc_Toc_TocState*s=_T8F;struct Cyc_Toc_TocContext*ctxt=_T8E;struct Cyc_Absyn_Aggrdecl*ad=_T8D;_T2= ad;{
struct _tuple1*n=_T2->name;struct Cyc_Dict_Dict*_T90;_T3= s;{struct Cyc_Toc_TocState _T91=*_T3;_T90= _T91.aggrs_so_far;}{struct Cyc_Dict_Dict*aggrs_so_far=_T90;
# 5017
long seen_defn_before;_T4= aggrs_so_far;_T5= *_T4;_T6= n;_T7= (void*)_T6;_T8= Cyc_Dict_lookup_opt(_T5,_T7);{
struct _tuple20**dopt=(struct _tuple20**)_T8;
if(dopt!=0)goto _TL52F;
seen_defn_before= 0;{
struct _tuple20*v;_T9= d;v= _region_malloc(_T9,0U,sizeof(struct _tuple20));_TA= v;
_TA->f0= ad;_TB= ad;_TC= _TB->kind;_TD= (int)_TC;if(_TD!=0)goto _TL531;_TE= v;({__typeof__(Cyc_Absyn_strctq(n))_T91=Cyc_Absyn_strctq(n);_TE->f1= _T91;});goto _TL532;_TL531: _TF= v;({__typeof__(Cyc_Absyn_unionq_type(n))_T91=Cyc_Absyn_unionq_type(n);_TF->f1= _T91;});_TL532: _T10= aggrs_so_far;_T11= aggrs_so_far;_T12= *_T11;_T13= n;_T14= (void*)_T13;_T15= v;_T16= (void*)_T15;
({__typeof__(Cyc_Dict_insert(_T12,_T14,_T16))_T91=Cyc_Dict_insert(_T12,_T14,_T16);*_T10= _T91;});}goto _TL530;
# 5025
_TL52F: _T17= dopt;{struct _tuple20*_T91=*_T17;void*_T92;struct Cyc_Absyn_Aggrdecl*_T93;{struct _tuple20 _T94=*_T91;_T93= _T94.f0;_T92= _T94.f1;}{struct Cyc_Absyn_Aggrdecl*ad2=_T93;void*t=_T92;_T18= ad2;_T19= _T18->impl;
if(_T19!=0)goto _TL533;_T1A= aggrs_so_far;_T1B= aggrs_so_far;_T1C= *_T1B;_T1D= n;_T1E= (void*)_T1D;_T20= d;{struct _tuple20*_T94=_region_malloc(_T20,0U,sizeof(struct _tuple20));
_T94->f0= ad;_T94->f1= t;_T1F= (struct _tuple20*)_T94;}_T21= (void*)_T1F;({__typeof__(Cyc_Dict_insert(_T1C,_T1E,_T21))_T94=Cyc_Dict_insert(_T1C,_T1E,_T21);*_T1A= _T94;});
seen_defn_before= 0;goto _TL534;
# 5030
_TL533: seen_defn_before= 1;_TL534:;}}_TL530: {
# 5032
struct Cyc_Absyn_Aggrdecl*new_ad;new_ad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T22= new_ad;_T23= ad;_T22->kind= _T23->kind;_T24= new_ad;
_T24->sc= 2U;_T25= new_ad;_T26= ad;
_T25->name= _T26->name;_T27= new_ad;
_T27->tvs= 0;_T28= new_ad;
_T28->impl= 0;_T29= new_ad;
_T29->expected_mem_kind= 0;_T2A= new_ad;_T2B= ad;
_T2A->attributes= _T2B->attributes;_T2C= ad;_T2D= _T2C->impl;
if(_T2D==0)goto _TL535;_T2E= seen_defn_before;if(_T2E)goto _TL535;else{goto _TL537;}
_TL537: _T2F= new_ad;{struct Cyc_Absyn_AggrdeclImpl*_T91=_cycalloc(sizeof(struct Cyc_Absyn_AggrdeclImpl));_T91->exist_vars= 0;
# 5042
_T91->qual_bnd= 0;
_T91->fields= 0;
_T91->tagged= 0;
_T91->effconstr= 0;_T30= (struct Cyc_Absyn_AggrdeclImpl*)_T91;}
# 5040
_T2F->impl= _T30;{
# 5046
struct Cyc_List_List*new_fields=0;_T31= ad;_T32= _T31->impl;_T33= 
_check_null(_T32);{struct Cyc_List_List*fields=_T33->fields;_TL53B: if(fields!=0)goto _TL539;else{goto _TL53A;}
# 5050
_TL539: _T34= fields;_T35= _T34->hd;{struct Cyc_Absyn_Aggrfield*old_field=(struct Cyc_Absyn_Aggrfield*)_T35;_T36= old_field;{
void*old_type=_T36->type;_T37= old_field;{
struct Cyc_List_List*old_atts=_T37->attributes;_T38= & Cyc_Kinds_ak;_T39= (struct Cyc_Absyn_Kind*)_T38;_T3A= 
Cyc_Tcutil_type_kind(old_type);_T3B= Cyc_Kinds_kind_leq(_T39,_T3A);if(!_T3B)goto _TL53C;_T3C= ad;_T3D= _T3C->kind;_T3E= (int)_T3D;if(_T3E==0)goto _TL540;else{goto _TL53F;}_TL540: _T3F= fields;_T40= _T3F->tl;if(_T40==0)goto _TL53E;else{goto _TL53F;}_TL53F: _T41= ad;_T42= _T41->kind;_T43= (int)_T42;if(_T43==1)goto _TL53E;else{goto _TL53C;}
# 5063
_TL53E:{void*_T91=Cyc_Absyn_compress(old_type);unsigned _T92;void*_T93;struct Cyc_Absyn_Tqual _T94;void*_T95;_T44= (int*)_T91;_T45= *_T44;if(_T45!=5)goto _TL541;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T96=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T91;_T46= _T96->f1;_T95= _T46.elt_type;_T47= _T96->f1;_T94= _T47.tq;_T48= _T96->f1;_T93= _T48.zero_term;_T49= _T96->f1;_T92= _T49.zt_loc;}{void*et=_T95;struct Cyc_Absyn_Tqual tq=_T94;void*zt=_T93;unsigned ztl=_T92;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T96=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T96->tag= 5;
# 5067
_T96->f1.elt_type= et;_T96->f1.tq= tq;_T4B= Cyc_Absyn_uint_exp(0U,0U);_T4C= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T4B,_T4C))_T97=Cyc_Absyn_set_type(_T4B,_T4C);_T96->f1.num_elts= _T97;});_T96->f1.zero_term= zt;_T96->f1.zt_loc= ztl;_T4A= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T96;}
# 5066
old_type= (void*)_T4A;goto _LL9;}_TL541:{struct Cyc_List_List*_T96=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T97=_cycalloc(sizeof(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct));_T97->tag= 7;
# 5070
_T97->f1= 0;_T4E= (struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T97;}_T96->hd= (void*)_T4E;_T96->tl= old_atts;_T4D= (struct Cyc_List_List*)_T96;}old_atts= _T4D;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T96=_cycalloc(sizeof(struct Cyc_Absyn_ArrayType_Absyn_Type_struct));_T96->tag= 5;
# 5072
({__typeof__(Cyc_Toc_void_star_type(ctxt))_T97=Cyc_Toc_void_star_type(ctxt);_T96->f1.elt_type= _T97;});_T96->f1.tq= Cyc_Toc_mt_tq;_T50= Cyc_Absyn_uint_exp(0U,0U);_T51= Cyc_Absyn_uint_type;({__typeof__(Cyc_Absyn_set_type(_T50,_T51))_T97=Cyc_Absyn_set_type(_T50,_T51);_T96->f1.num_elts= _T97;});_T96->f1.zero_term= Cyc_Absyn_false_type;_T96->f1.zt_loc= 0U;_T4F= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T96;}
# 5071
old_type= (void*)_T4F;_LL9:;}goto _TL53D;_TL53C: _TL53D: {
# 5075
struct Cyc_Absyn_Aggrfield*new_field;new_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T52= new_field;_T53= old_field;
_T52->name= _T53->name;_T54= new_field;
_T54->tq= Cyc_Toc_mt_tq;_T55= new_field;
({__typeof__(Cyc_Toc_trans_type(ctxt,old_type))_T91=Cyc_Toc_trans_type(ctxt,old_type);_T55->type= _T91;});_T56= new_field;_T57= old_field;
_T56->width= _T57->width;_T58= new_field;
({__typeof__(Cyc_Atts_atts2c(old_atts))_T91=Cyc_Atts_atts2c(old_atts);_T58->attributes= _T91;});_T59= new_field;
_T59->requires_clause= 0;_T5A= ad;_T5B= _T5A->impl;_T5C= 
# 5086
_check_null(_T5B);_T5D= _T5C->tagged;if(!_T5D)goto _TL543;_T5E= new_field;{
void*T=_T5E->type;_T5F= new_field;{
struct _fat_ptr*f=_T5F->name;{struct Cyc_String_pa_PrintArg_struct _T91;_T91.tag= 0;_T62= ad;_T63= _T62->name;_T64= *_T63;_T65= _T64.f1;
_T91.f1= *_T65;_T61= _T91;}{struct Cyc_String_pa_PrintArg_struct _T91=_T61;{struct Cyc_String_pa_PrintArg_struct _T92;_T92.tag= 0;_T67= f;_T92.f1= *_T67;_T66= _T92;}{struct Cyc_String_pa_PrintArg_struct _T92=_T66;void*_T93[2];_T93[0]= & _T91;_T93[1]= & _T92;_T68= _tag_fat("_union_%s_%s",sizeof(char),13U);_T69= _tag_fat(_T93,sizeof(void*),2);_T60= Cyc_aprintf(_T68,_T69);}}{struct _fat_ptr s=_T60;
struct _fat_ptr*str;str= _cycalloc(sizeof(struct _fat_ptr));_T6A= str;*_T6A= s;{
struct Cyc_Absyn_Aggrfield*value_field;value_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T6B= value_field;_T6B->name= Cyc_Toc_val_sp;_T6C= value_field;_T6C->tq= Cyc_Toc_mt_tq;_T6D= value_field;_T6D->type= T;_T6E= value_field;_T6E->width= 0;_T6F= value_field;_T6F->attributes= 0;_T70= value_field;_T70->requires_clause= 0;{
struct Cyc_Absyn_Aggrfield*tag_field;tag_field= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T71= tag_field;_T71->name= Cyc_Toc_tag_sp;_T72= tag_field;_T72->tq= Cyc_Toc_mt_tq;_T73= tag_field;_T73->type= Cyc_Absyn_sint_type;_T74= tag_field;_T74->width= 0;_T75= tag_field;_T75->attributes= 0;_T76= tag_field;_T76->requires_clause= 0;_T77= str;{void*_T91[2];_T79= tag_field;_T91[0]= (void*)_T79;_T7A= value_field;_T91[1]= (void*)_T7A;_T7B= _tag_fat(_T91,sizeof(void*),2);_T78= Cyc_List_list(_T7B);}{
struct Cyc_Absyn_Aggrdecl*ad2=Cyc_Toc_make_c_struct_defn(_T77,_T78);_T7C= ctxt;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T92=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T92->tag= 5;
_T92->f1= ad2;_T7E= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T92;}_T7F= (void*)_T7E;({__typeof__(Cyc_Absyn_new_decl(_T7F,0U))_T92=Cyc_Absyn_new_decl(_T7F,0U);_T91->hd= _T92;});_T80= _check_null(ctxt);_T91->tl= _T80->result_decls;_T7D= (struct Cyc_List_List*)_T91;}_T7C->result_decls= _T7D;_T81= new_field;
({__typeof__(Cyc_Absyn_strct(str))_T91=Cyc_Absyn_strct(str);_T81->type= _T91;});}}}}}}goto _TL544;_TL543: _TL544:{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));
# 5097
_T91->hd= new_field;_T91->tl= new_fields;_T82= (struct Cyc_List_List*)_T91;}new_fields= _T82;}}}}_T83= fields;
# 5047
fields= _T83->tl;goto _TL53B;_TL53A:;}_T84= new_ad;_T85= _T84->impl;
# 5099
({__typeof__(Cyc_List_imp_rev(new_fields))_T91=Cyc_List_imp_rev(new_fields);_T85->fields= _T91;});}goto _TL536;_TL535: _TL536: _T86= seen_defn_before;
# 5102
if(_T86)goto _TL545;else{goto _TL547;}
_TL547: _T87= ctxt;{struct Cyc_List_List*_T91=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Decl*_T92=_cycalloc(sizeof(struct Cyc_Absyn_Decl));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T93=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T93->tag= 5;_T93->f1= new_ad;_T8A= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T93;}_T92->r= (void*)_T8A;_T92->loc= 0U;_T89= (struct Cyc_Absyn_Decl*)_T92;}_T91->hd= _T89;_T8B= _check_null(ctxt);_T91->tl= _T8B->result_decls;_T88= (struct Cyc_List_List*)_T91;}_T87->result_decls= _T88;goto _TL546;_TL545: _TL546:
 return 0;}}}}}}}static int Cyc_Toc_aggrdecl_to_c_body(struct _RegionHandle*,struct _tuple54*);static void*Cyc_Toc_aggrdecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_aggrdecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple54*)a1));}static const struct _CycFn Cyc_Toc_aggrdecl_to_c_body__fn={(void(*)(void))Cyc_Toc_aggrdecl_to_c_body__entry,(void(*)(void))Cyc_Toc_aggrdecl_to_c_body};
# 5106
static void Cyc_Toc_trans_aggrdecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Aggrdecl*ad){struct Cyc_Toc_TocContext*_T0;struct _tuple53*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple53*_T4=_cycalloc(sizeof(struct _tuple53));
_T4->f0= ctxt;_T4->f1= ad;_T1= (struct _tuple53*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_aggrdecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}struct _tuple55{struct Cyc_Toc_TocContext*f0;struct Cyc_Absyn_Datatypedecl*f1;};struct _tuple56{struct Cyc_Toc_TocState*f0;struct _tuple55*f1;};
# 5134
static int Cyc_Toc_datatypedecl_to_c_body(struct _RegionHandle*d,struct _tuple56*env){struct _tuple56*_T0;struct Cyc_Toc_TocState*_T1;struct _tuple55*_T2;struct Cyc_Absyn_Datatypedecl*_T3;struct Cyc_Absyn_Datatypedecl*_T4;struct Cyc_Core_Opt*_T5;struct Cyc_Set_Set**_T6;struct Cyc_Set_Set*_T7;struct _tuple1*_T8;void*_T9;long _TA;struct Cyc_Set_Set**_TB;struct _RegionHandle*_TC;struct Cyc_Set_Set**_TD;struct Cyc_Set_Set*_TE;struct _tuple1*_TF;void*_T10;struct Cyc_Absyn_Datatypedecl*_T11;struct Cyc_Core_Opt*_T12;struct Cyc_Core_Opt*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Datatypefield*_T17;struct Cyc_Absyn_Aggrfield*_T18;struct Cyc_Absyn_Aggrfield*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple28*_T1C;struct _tuple28 _T1D;struct Cyc_Absyn_Aggrfield*_T1E;struct Cyc_Toc_TocContext*_T1F;struct Cyc_List_List*_T20;void*_T21;struct _tuple28*_T22;struct _tuple28 _T23;void*_T24;struct Cyc_Absyn_Aggrfield*_T25;struct Cyc_Absyn_Aggrfield*_T26;struct Cyc_Absyn_Aggrfield*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_Aggrfield*_T2B;struct _fat_ptr*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Aggrdecl*_T2E;struct Cyc_Toc_TocContext*_T2F;struct Cyc_Absyn_Datatypefield*_T30;struct _tuple1*_T31;struct Cyc_Absyn_Datatypedecl*_T32;struct _tuple1*_T33;struct Cyc_Toc_TocContext*_T34;struct Cyc_List_List*_T35;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T36;void*_T37;struct Cyc_Toc_TocContext*_T38;struct Cyc_List_List*_T39;_T0= env;{
# 5136
struct _tuple56 _T3A=*_T0;struct Cyc_Absyn_Datatypedecl*_T3B;struct Cyc_Toc_TocContext*_T3C;struct Cyc_Set_Set**_T3D;_T1= _T3A.f0;{struct Cyc_Toc_TocState _T3E=*_T1;_T3D= _T3E.datatypes_so_far;}_T2= _T3A.f1;{struct _tuple55 _T3E=*_T2;_T3C= _T3E.f0;_T3B= _T3E.f1;}{struct Cyc_Set_Set**datatypes_so_far=_T3D;struct Cyc_Toc_TocContext*ctxt=_T3C;struct Cyc_Absyn_Datatypedecl*tud=_T3B;_T3= tud;{
struct _tuple1*n=_T3->name;_T4= tud;_T5= _T4->fields;
if(_T5==0)goto _TL54A;else{goto _TL54B;}_TL54B: _T6= datatypes_so_far;_T7= *_T6;_T8= n;_T9= (void*)_T8;_TA= Cyc_Set_member(_T7,_T9);if(_TA)goto _TL54A;else{goto _TL548;}
_TL54A: return 0;_TL548: _TB= datatypes_so_far;_TC= d;_TD= datatypes_so_far;_TE= *_TD;_TF= n;_T10= (void*)_TF;
({__typeof__(Cyc_Set_rinsert(_TC,_TE,_T10))_T3E=Cyc_Set_rinsert(_TC,_TE,_T10);*_TB= _T3E;});_T11= tud;_T12= _T11->fields;_T13= 
_check_null(_T12);_T14= _T13->v;{struct Cyc_List_List*fields=(struct Cyc_List_List*)_T14;_TL54F: if(fields!=0)goto _TL54D;else{goto _TL54E;}
_TL54D: _T15= fields;_T16= _T15->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_T16;
# 5144
struct Cyc_List_List*fs=0;
int i=1;_T17= f;{
struct Cyc_List_List*ts=_T17->typs;_TL553: if(ts!=0)goto _TL551;else{goto _TL552;}
_TL551:{struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T18= f;({__typeof__(Cyc_Absyn_fieldname(i))_T3E=Cyc_Absyn_fieldname(i);_T18->name= _T3E;});_T19= f;_T1A= ts;_T1B= _T1A->hd;_T1C= (struct _tuple28*)_T1B;_T1D= *_T1C;_T19->tq= _T1D.f0;_T1E= f;_T1F= ctxt;_T20= ts;_T21= _T20->hd;_T22= (struct _tuple28*)_T21;_T23= *_T22;_T24= _T23.f1;({__typeof__(Cyc_Toc_trans_type(_T1F,_T24))_T3E=Cyc_Toc_trans_type(_T1F,_T24);_T1E->type= _T3E;});_T25= f;_T25->width= 0;_T26= f;_T26->attributes= 0;_T27= f;_T27->requires_clause= 0;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));
_T3E->hd= f;_T3E->tl= fs;_T28= (struct Cyc_List_List*)_T3E;}fs= _T28;}_T29= ts;
# 5146
ts= _T29->tl;i= i + 1;goto _TL553;_TL552:;}{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T3F=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 5150
_T3F->name= Cyc_Toc_tag_sp;_T3F->tq= Cyc_Toc_mt_tq;_T3F->type= Cyc_Absyn_sint_type;_T3F->width= 0;_T3F->attributes= 0;_T3F->requires_clause= 0;_T2B= (struct Cyc_Absyn_Aggrfield*)_T3F;}_T3E->hd= _T2B;({__typeof__(Cyc_List_imp_rev(fs))_T3F=Cyc_List_imp_rev(fs);_T3E->tl= _T3F;});_T2A= (struct Cyc_List_List*)_T3E;}fs= _T2A;{struct _fat_ptr*_T3E=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(_tag_fat("",sizeof(char),1U))_T3F=_tag_fat("",sizeof(char),1U);*_T3E= _T3F;});_T2C= (struct _fat_ptr*)_T3E;}_T2D= fs;{struct Cyc_Absyn_Aggrdecl*ad=Cyc_Toc_make_c_struct_defn(_T2C,_T2D);_T2E= ad;_T2F= ctxt;_T30= f;_T31= _T30->name;_T32= tud;_T33= _T32->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T2F,_T31,_T33))_T3E=Cyc_Toc_collapse_qvars(_T2F,_T31,_T33);_T2E->name= _T3E;});_T34= ctxt;{struct Cyc_List_List*_T3E=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T3F=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T3F->tag= 5;
_T3F->f1= ad;_T36= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T3F;}_T37= (void*)_T36;({__typeof__(Cyc_Absyn_new_decl(_T37,0U))_T3F=Cyc_Absyn_new_decl(_T37,0U);_T3E->hd= _T3F;});_T38= ctxt;_T3E->tl= _T38->result_decls;_T35= (struct Cyc_List_List*)_T3E;}_T34->result_decls= _T35;}}_T39= fields;
# 5141
fields= _T39->tl;goto _TL54F;_TL54E:;}
# 5155
return 0;}}}}static int Cyc_Toc_datatypedecl_to_c_body(struct _RegionHandle*,struct _tuple56*);static void*Cyc_Toc_datatypedecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_datatypedecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple56*)a1));}static const struct _CycFn Cyc_Toc_datatypedecl_to_c_body__fn={(void(*)(void))Cyc_Toc_datatypedecl_to_c_body__entry,(void(*)(void))Cyc_Toc_datatypedecl_to_c_body};
# 5158
static void Cyc_Toc_trans_datatypedecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Datatypedecl*tud){struct Cyc_Toc_TocContext*_T0;struct _tuple55*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple55*_T4=_cycalloc(sizeof(struct _tuple55));_T4->f0= ctxt;_T4->f1= tud;_T1= (struct _tuple55*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_datatypedecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}
# 5176
static int Cyc_Toc_xdatatypedecl_to_c_body(struct _RegionHandle*d,struct _tuple56*env){struct _tuple56*_T0;struct _tuple55*_T1;struct Cyc_Absyn_Datatypedecl*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Toc_TocState*_T4;struct Cyc_Absyn_Datatypedecl*_T5;struct Cyc_Absyn_Datatypedecl*_T6;struct Cyc_Core_Opt*_T7;void*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_Absyn_Datatypefield*_TB;struct _tuple1*_TC;struct _tuple1 _TD;struct _fat_ptr*_TE;struct _fat_ptr _TF;unsigned _T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Dict_Dict*_T13;struct Cyc_Dict_Dict _T14;struct Cyc_Absyn_Datatypefield*_T15;struct _tuple1*_T16;void*_T17;void**_T18;struct Cyc_Absyn_Datatypefield*_T19;enum Cyc_Absyn_Scope _T1A;int _T1B;struct _fat_ptr*_T1C;struct _fat_ptr _T1D;struct Cyc_Absyn_Datatypefield*_T1E;struct _tuple1*_T1F;void*_T20;struct Cyc_Absyn_Exp*_T21;struct Cyc_Absyn_Vardecl*_T22;struct Cyc_Absyn_Datatypefield*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_List_List*_T25;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T26;void*_T27;struct Cyc_Toc_TocContext*_T28;struct Cyc_Dict_Dict*_T29;struct Cyc_Dict_Dict*_T2A;struct Cyc_Dict_Dict _T2B;struct Cyc_Absyn_Datatypefield*_T2C;struct _tuple1*_T2D;void*_T2E;struct Cyc_Absyn_Datatypefield*_T2F;enum Cyc_Absyn_Scope _T30;int _T31;int _T32;long _T33;void*_T34;struct Cyc_Absyn_Datatypefield*_T35;struct Cyc_Absyn_Aggrfield*_T36;struct Cyc_Absyn_Aggrfield*_T37;struct Cyc_List_List*_T38;void*_T39;struct _tuple28*_T3A;struct _tuple28 _T3B;struct Cyc_Absyn_Aggrfield*_T3C;struct Cyc_Toc_TocContext*_T3D;struct Cyc_List_List*_T3E;void*_T3F;struct _tuple28*_T40;struct _tuple28 _T41;void*_T42;struct Cyc_Absyn_Aggrfield*_T43;struct Cyc_Absyn_Aggrfield*_T44;struct Cyc_Absyn_Aggrfield*_T45;struct Cyc_List_List*_T46;struct Cyc_List_List*_T47;struct Cyc_List_List*_T48;struct Cyc_Absyn_Aggrfield*_T49;struct _fat_ptr*_T4A;struct Cyc_List_List*_T4B;struct Cyc_Absyn_Aggrdecl*_T4C;struct Cyc_Toc_TocContext*_T4D;struct Cyc_Absyn_Datatypefield*_T4E;struct _tuple1*_T4F;struct Cyc_Absyn_Datatypedecl*_T50;struct _tuple1*_T51;struct Cyc_Toc_TocContext*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T54;void*_T55;struct Cyc_Toc_TocContext*_T56;long*_T57;long _T58;struct Cyc_Absyn_Datatypefield*_T59;enum Cyc_Absyn_Scope _T5A;int _T5B;struct _fat_ptr*_T5C;struct _fat_ptr _T5D;struct Cyc_Absyn_Datatypefield*_T5E;struct _tuple1*_T5F;void*_T60;struct Cyc_Absyn_Exp*_T61;struct Cyc_Absyn_Vardecl*_T62;struct Cyc_Absyn_Datatypefield*_T63;struct Cyc_Toc_TocContext*_T64;struct Cyc_List_List*_T65;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T66;void*_T67;struct Cyc_Toc_TocContext*_T68;struct Cyc_Dict_Dict*_T69;struct Cyc_Dict_Dict*_T6A;struct Cyc_Dict_Dict _T6B;struct Cyc_Absyn_Datatypefield*_T6C;struct _tuple1*_T6D;void*_T6E;long _T6F;void*_T70;struct Cyc_List_List*_T71;_T0= env;{
# 5178
struct _tuple56 _T72=*_T0;struct Cyc_Absyn_Datatypedecl*_T73;struct Cyc_Toc_TocContext*_T74;struct Cyc_Toc_TocState*_T75;_T75= _T72.f0;_T1= _T72.f1;{struct _tuple55 _T76=*_T1;_T74= _T76.f0;_T73= _T76.f1;}{struct Cyc_Toc_TocState*s=_T75;struct Cyc_Toc_TocContext*ctxt=_T74;struct Cyc_Absyn_Datatypedecl*xd=_T73;_T2= xd;_T3= _T2->fields;
if(_T3!=0)goto _TL554;
return 0;_TL554: _T4= s;{
struct Cyc_Toc_TocState _T76=*_T4;struct Cyc_Dict_Dict*_T77;_T77= _T76.xdatatypes_so_far;{struct Cyc_Dict_Dict*xdatatypes_so_far=_T77;_T5= xd;{
struct _tuple1*n=_T5->name;_T6= xd;_T7= _T6->fields;_T8= _T7->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T8;_TL559: if(fs!=0)goto _TL557;else{goto _TL558;}
_TL557: _T9= fs;_TA= _T9->hd;{struct Cyc_Absyn_Datatypefield*f=(struct Cyc_Absyn_Datatypefield*)_TA;_TB= f;_TC= _TB->name;_TD= *_TC;{
struct _fat_ptr*fn=_TD.f1;_TE= fn;_TF= *_TE;_T10= 
_get_fat_size(_TF,sizeof(char));_T11= Cyc_Absyn_uint_exp(_T10,0U);_T12= Cyc_Absyn_uint_type;{struct Cyc_Absyn_Exp*sz_exp=Cyc_Absyn_set_type(_T11,_T12);
void*tag_typ=Cyc_Absyn_array_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq,sz_exp,Cyc_Absyn_false_type,0U);_T13= xdatatypes_so_far;_T14= *_T13;_T15= f;_T16= _T15->name;_T17= (void*)_T16;_T18= Cyc_Dict_lookup_opt(_T14,_T17);{
# 5189
long*_T78=(long*)_T18;if(_T78!=0)goto _TL55A;{
# 5191
struct Cyc_Absyn_Exp*initopt=0;_T19= f;_T1A= _T19->sc;_T1B= (int)_T1A;
if(_T1B==3)goto _TL55C;_T1C= fn;_T1D= *_T1C;
initopt= Cyc_Absyn_string_exp(_T1D,0U);goto _TL55D;_TL55C: _TL55D: _T1E= f;_T1F= _T1E->name;_T20= tag_typ;_T21= initopt;{
struct Cyc_Absyn_Vardecl*tag_decl=Cyc_Absyn_new_vardecl(0U,_T1F,_T20,_T21,0);_T22= tag_decl;_T23= f;
_T22->sc= _T23->sc;_T24= ctxt;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T7A->tag= 0;
_T7A->f1= tag_decl;_T26= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T7A;}_T27= (void*)_T26;({__typeof__(Cyc_Absyn_new_decl(_T27,0U))_T7A=Cyc_Absyn_new_decl(_T27,0U);_T79->hd= _T7A;});_T28= _check_null(ctxt);_T79->tl= _T28->result_decls;_T25= (struct Cyc_List_List*)_T79;}_T24->result_decls= _T25;_T29= xdatatypes_so_far;_T2A= xdatatypes_so_far;_T2B= *_T2A;_T2C= f;_T2D= _T2C->name;_T2E= (void*)_T2D;_T2F= f;_T30= _T2F->sc;_T31= (int)_T30;_T32= _T31!=3;_T33= (long)_T32;_T34= (void*)_T33;
({__typeof__(Cyc_Dict_insert(_T2B,_T2E,_T34))_T79=Cyc_Dict_insert(_T2B,_T2E,_T34);*_T29= _T79;});{
struct Cyc_List_List*fields=0;
int i=1;_T35= f;{
struct Cyc_List_List*tqts=_T35->typs;_TL561: if(tqts!=0)goto _TL55F;else{goto _TL560;}
_TL55F:{struct _fat_ptr*field_n=Cyc_Absyn_fieldname(i);
struct Cyc_Absyn_Aggrfield*newf;newf= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_T36= newf;
_T36->name= field_n;_T37= newf;_T38= tqts;_T39= _T38->hd;_T3A= (struct _tuple28*)_T39;_T3B= *_T3A;_T37->tq= _T3B.f0;_T3C= newf;_T3D= ctxt;_T3E= tqts;_T3F= _T3E->hd;_T40= (struct _tuple28*)_T3F;_T41= *_T40;_T42= _T41.f1;({__typeof__(Cyc_Toc_trans_type(_T3D,_T42))_T79=Cyc_Toc_trans_type(_T3D,_T42);_T3C->type= _T79;});_T43= newf;_T43->width= 0;_T44= newf;_T44->attributes= 0;_T45= newf;_T45->requires_clause= 0;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));
_T79->hd= newf;_T79->tl= fields;_T46= (struct Cyc_List_List*)_T79;}fields= _T46;}_T47= tqts;
# 5200
tqts= _T47->tl;i= i + 1;goto _TL561;_TL560:;}{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggrfield*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));
# 5207
_T7A->name= Cyc_Toc_tag_sp;_T7A->tq= Cyc_Toc_mt_tq;({__typeof__(Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq))_T7B=Cyc_Absyn_cstar_type(Cyc_Absyn_char_type,Cyc_Toc_mt_tq);_T7A->type= _T7B;});_T7A->width= 0;_T7A->attributes= 0;_T7A->requires_clause= 0;_T49= (struct Cyc_Absyn_Aggrfield*)_T7A;}_T79->hd= _T49;
({__typeof__(Cyc_List_imp_rev(fields))_T7A=Cyc_List_imp_rev(fields);_T79->tl= _T7A;});_T48= (struct Cyc_List_List*)_T79;}
# 5206
fields= _T48;{struct _fat_ptr*_T79=_cycalloc(sizeof(struct _fat_ptr));
# 5209
({__typeof__(_tag_fat("",sizeof(char),1U))_T7A=_tag_fat("",sizeof(char),1U);*_T79= _T7A;});_T4A= (struct _fat_ptr*)_T79;}_T4B= fields;{struct Cyc_Absyn_Aggrdecl*strct_decl=Cyc_Toc_make_c_struct_defn(_T4A,_T4B);_T4C= strct_decl;_T4D= ctxt;_T4E= f;_T4F= _T4E->name;_T50= xd;_T51= _T50->name;
({__typeof__(Cyc_Toc_collapse_qvars(_T4D,_T4F,_T51))_T79=Cyc_Toc_collapse_qvars(_T4D,_T4F,_T51);_T4C->name= _T79;});_T52= ctxt;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_T7A->tag= 5;
_T7A->f1= strct_decl;_T54= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T7A;}_T55= (void*)_T54;({__typeof__(Cyc_Absyn_new_decl(_T55,0U))_T7A=Cyc_Absyn_new_decl(_T55,0U);_T79->hd= _T7A;});_T56= ctxt;_T79->tl= _T56->result_decls;_T53= (struct Cyc_List_List*)_T79;}_T52->result_decls= _T53;goto _LL6;}}}}_TL55A: _T57= (long*)_T78;_T58= *_T57;if(_T58!=0)goto _TL562;_T59= f;_T5A= _T59->sc;_T5B= (int)_T5A;
# 5214
if(_T5B==3)goto _TL564;_T5C= fn;_T5D= *_T5C;{
struct Cyc_Absyn_Exp*initopt=Cyc_Absyn_string_exp(_T5D,0U);_T5E= f;_T5F= _T5E->name;_T60= tag_typ;_T61= initopt;{
struct Cyc_Absyn_Vardecl*tag_decl=Cyc_Absyn_new_vardecl(0U,_T5F,_T60,_T61,0);_T62= tag_decl;_T63= f;
_T62->sc= _T63->sc;_T64= ctxt;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T7A->tag= 0;
_T7A->f1= tag_decl;_T66= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T7A;}_T67= (void*)_T66;({__typeof__(Cyc_Absyn_new_decl(_T67,0U))_T7A=Cyc_Absyn_new_decl(_T67,0U);_T79->hd= _T7A;});_T68= _check_null(ctxt);_T79->tl= _T68->result_decls;_T65= (struct Cyc_List_List*)_T79;}_T64->result_decls= _T65;_T69= xdatatypes_so_far;_T6A= xdatatypes_so_far;_T6B= *_T6A;_T6C= f;_T6D= _T6C->name;_T6E= (void*)_T6D;_T6F= (long)1;_T70= (void*)_T6F;
({__typeof__(Cyc_Dict_insert(_T6B,_T6E,_T70))_T79=Cyc_Dict_insert(_T6B,_T6E,_T70);*_T69= _T79;});}}goto _TL565;_TL564: _TL565: goto _LL6;_TL562: goto _LL6;_LL6:;}}}}_T71= fs;
# 5183
fs= _T71->tl;goto _TL559;_TL558:;}
# 5226
return 0;}}}}}}static int Cyc_Toc_xdatatypedecl_to_c_body(struct _RegionHandle*,struct _tuple56*);static void*Cyc_Toc_xdatatypedecl_to_c_body__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_xdatatypedecl_to_c_body((struct _RegionHandle*)a0,(struct _tuple56*)a1));}static const struct _CycFn Cyc_Toc_xdatatypedecl_to_c_body__fn={(void(*)(void))Cyc_Toc_xdatatypedecl_to_c_body__entry,(void(*)(void))Cyc_Toc_xdatatypedecl_to_c_body};
# 5229
static void Cyc_Toc_trans_xdatatypedecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Datatypedecl*xd){struct Cyc_Toc_TocContext*_T0;struct _tuple55*_T1;void*_T2;const struct _CycFn*_T3;_T0= ctxt;{struct _tuple55*_T4=_cycalloc(sizeof(struct _tuple55));_T4->f0= ctxt;_T4->f1= xd;_T1= (struct _tuple55*)_T4;}_T2= (void*)_T1;_T3= & Cyc_Toc_xdatatypedecl_to_c_body__fn;Cyc_Toc_use_toc_state(_T0,_T2,_T3);}
# 5231
static void Cyc_Toc_trans_enumdecl(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Enumdecl*ed){struct Cyc_Absyn_Enumdecl*_T0;struct Cyc_Absyn_Enumdecl*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Absyn_Enumdecl*_T3;struct Cyc_Core_Opt*_T4;void*_T5;struct Cyc_List_List*_T6;_T0= ed;
_T0->sc= 2U;_T1= ed;_T2= _T1->fields;
if(_T2==0)goto _TL566;_T3= ed;_T4= _T3->fields;_T5= _T4->v;_T6= (struct Cyc_List_List*)_T5;
Cyc_Toc_enumfields_to_c(_T6);goto _TL567;_TL566: _TL567:;}
# 5237
static void Cyc_Toc_local_decl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Vardecl*vd,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Vardecl*_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Toc_Env*_T2;struct Cyc_Toc_TocContext*_T3;void*_T4;struct Cyc_Absyn_Vardecl*_T5;enum Cyc_Absyn_Scope _T6;int _T7;long _T8;struct Cyc_Absyn_Vardecl*_T9;struct Cyc_Absyn_Vardecl*_TA;struct Cyc_Absyn_Exp*_TB;struct Cyc_Absyn_Vardecl*_TC;struct Cyc_Absyn_Vardecl*_TD;enum Cyc_Absyn_Scope _TE;int _TF;int*_T10;int _T11;struct Cyc_Absyn_ArrayInfo _T12;struct Cyc_Absyn_ArrayInfo _T13;struct Cyc_Absyn_ArrayInfo _T14;long _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct _fat_ptr _T17;struct Cyc_Absyn_Vardecl*_T18;struct _tuple1*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Toc_Env*_T1B;struct Cyc_Toc_TocContext*_T1C;void*_T1D;void*_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Exp*_T20;int _T21;struct Cyc_Absyn_Exp*_T22;void*_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_Absyn_Exp*_T25;void*_T26;struct Cyc_Absyn_Exp*_T27;struct Cyc_Absyn_Exp*_T28;void*_T29;struct Cyc_Absyn_Stmt*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Absyn_Stmt*_T2C;struct Cyc_Absyn_Stmt*_T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;_T0= vd;{
void*old_typ=_T0->type;_T1= vd;_T2= nv;_T3= _T2->ctxt;_T4= old_typ;
({__typeof__(Cyc_Toc_typ_to_c(_T3,_T4))_T30=Cyc_Toc_typ_to_c(_T3,_T4);_T1->type= _T30;});_T5= vd;_T6= _T5->sc;_T7= (int)_T6;
# 5241
if(_T7!=5)goto _TL568;_T8= Cyc_Tcutil_is_fat_pointer_type(old_typ);if(!_T8)goto _TL568;_T9= vd;
_T9->sc= 2U;goto _TL569;_TL568: _TL569:
 Cyc_Toc_stmt_to_c(nv,s);_TA= vd;_TB= _TA->initializer;
if(_TB==0)goto _TL56A;_TC= vd;{
struct Cyc_Absyn_Exp*init=_TC->initializer;_TD= vd;_TE= _TD->sc;_TF= (int)_TE;
if(_TF!=0)goto _TL56C;{struct _RegionHandle _T30=_new_region(0U,"temp");struct _RegionHandle*temp=& _T30;_push_region(temp);{
# 5251
struct Cyc_Toc_Env*nv2=Cyc_Toc_set_toplevel(temp,nv);
Cyc_Toc_exp_to_c(nv2,init);}_pop_region();}goto _TL56D;
# 5255
_TL56C: Cyc_Toc_exp_to_c(nv,init);_TL56D:;}goto _TL56B;
# 5258
_TL56A:{void*_T30=Cyc_Absyn_compress(old_typ);void*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;_T10= (int*)_T30;_T11= *_T10;if(_T11!=5)goto _TL56E;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T34=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T30;_T12= _T34->f1;_T33= _T12.elt_type;_T13= _T34->f1;_T32= _T13.num_elts;_T14= _T34->f1;_T31= _T14.zero_term;}{void*et=_T33;struct Cyc_Absyn_Exp*num_elts_opt=_T32;void*zt=_T31;_T15= 
# 5260
Cyc_Tcutil_force_type2bool(0,zt);if(!_T15)goto _TL570;
if(num_elts_opt!=0)goto _TL572;{struct Cyc_Warn_String_Warn_Warg_struct _T34;_T34.tag= 0;
({__typeof__(_tag_fat("can't initialize zero-terminated array -- size unknown",sizeof(char),55U))_T35=_tag_fat("can't initialize zero-terminated array -- size unknown",sizeof(char),55U);_T34.f1= _T35;});_T16= _T34;}{struct Cyc_Warn_String_Warn_Warg_struct _T34=_T16;void*_T35[1];_T35[0]= & _T34;_T17= _tag_fat(_T35,sizeof(void*),1);Cyc_Toc_toc_impos(_T17);}goto _TL573;_TL572: _TL573: _T18= vd;_T19= _T18->name;_T1A= 
# 5264
Cyc_Absyn_var_exp(_T19,0U);_T1B= nv;_T1C= _T1B->ctxt;_T1D= old_typ;_T1E= Cyc_Toc_typ_to_c_array(_T1C,_T1D);_T1F= Cyc_Absyn_set_type(_T1A,_T1E);_T20= num_elts_opt;_T21= - 1;_T22= 
Cyc_Absyn_signed_int_exp(_T21,0U);_T23= Cyc_Absyn_sint_type;_T24= Cyc_Absyn_set_type(_T22,_T23);_T25= Cyc_Absyn_add_exp(_T20,_T24,0U);_T26= Cyc_Absyn_sint_type;_T27= Cyc_Absyn_set_type(_T25,_T26);{
# 5263
struct Cyc_Absyn_Exp*lhs=Cyc_Absyn_subscript_exp(_T1F,_T27,0U);_T28= 
# 5268
Cyc_Absyn_signed_int_exp(0,0U);_T29= Cyc_Absyn_sint_type;{struct Cyc_Absyn_Exp*rhs=Cyc_Absyn_set_type(_T28,_T29);_T2A= s;_T2B= 
Cyc_Absyn_assign_exp(lhs,rhs,0U);_T2C= Cyc_Absyn_exp_stmt(_T2B,0U);_T2D= s;_T2E= _T2D->r;_T2F= Cyc_Absyn_new_stmt(_T2E,0U);({__typeof__(Cyc_Toc_seq_stmt_r(_T2C,_T2F))_T34=Cyc_Toc_seq_stmt_r(_T2C,_T2F);_T2A->r= _T34;});}}goto _TL571;_TL570: _TL571: goto _LL0;}_TL56E: goto _LL0;_LL0:;}_TL56B:;}}
# 5279
static void*Cyc_Toc_rewrite_decision(void*d,struct Cyc_Absyn_Stmt*success){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct Cyc_Tcpat_Rhs*_T5;void*_T6;void*_T7;void*_T8;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T9;void**_TA;void**_TB;void**_TC;void*_TD;struct Cyc_Absyn_Stmt*_TE;struct Cyc_List_List*_TF;void*_T10;void**_T11;void**_T12;void**_T13;void*_T14;struct Cyc_Absyn_Stmt*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;void*_T1A;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= d;
# 5282
return _T3;case 1: _T4= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T1B=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T4;_T1A= _T1B->f1;}{struct Cyc_Tcpat_Rhs*rhs=_T1A;_T5= rhs;
# 5284
_T5->rhs= success;_T6= d;
return _T6;}default: _T7= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T1B=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T7;_T19= _T1B->f1;_T18= _T1B->f2;_T8= d;_T9= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T8;_TA= & _T9->f3;_T1A= (void**)_TA;}{struct Cyc_List_List*path=_T19;struct Cyc_List_List*sws=_T18;void**d2=(void**)_T1A;_TB= d2;_TC= d2;_TD= *_TC;_TE= success;
# 5287
({__typeof__(Cyc_Toc_rewrite_decision(_TD,_TE))_T1B=Cyc_Toc_rewrite_decision(_TD,_TE);*_TB= _T1B;});
_TL578: if(sws!=0)goto _TL576;else{goto _TL577;}
_TL576: _TF= sws;_T10= _TF->hd;{struct _tuple42*_T1B=(struct _tuple42*)_T10;void*_T1C;{struct _tuple42 _T1D=*_T1B;_T11= & _T1B->f1;_T1C= (void**)_T11;}{void**d2=(void**)_T1C;_T12= d2;_T13= d2;_T14= *_T13;_T15= success;
({__typeof__(Cyc_Toc_rewrite_decision(_T14,_T15))_T1D=Cyc_Toc_rewrite_decision(_T14,_T15);*_T12= _T1D;});}}_T16= sws;
# 5288
sws= _T16->tl;goto _TL578;_TL577: _T17= d;
# 5292
return _T17;}};}
# 5303
static struct Cyc_Absyn_Stmt*Cyc_Toc_letdecl_to_c(struct Cyc_Toc_Env*nv,struct Cyc_Absyn_Pat*p,void*dopt,void*t,struct Cyc_Absyn_Exp*e,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;int _T4;void*_T5;struct Cyc_Toc_Env*_T6;struct Cyc_Toc_TocContext*_T7;struct _tuple1*_T8;struct Cyc_Toc_Env*_T9;struct Cyc_Toc_TocContext*_TA;void*_TB;void*_TC;struct Cyc_Absyn_Exp*_TD;struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_TE;void*_TF;struct Cyc_Absyn_Exp*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;struct Cyc_Toc_Env*_T13;struct Cyc_Toc_TocContext*_T14;struct Cyc_Absyn_Switch_clause*_T15;struct Cyc_Absyn_Switch_clause*_T16;struct Cyc_Absyn_Switch_clause*_T17;struct Cyc_Absyn_Switch_clause*_T18;struct Cyc_Absyn_Switch_clause*_T19;struct _RegionHandle*_T1A;const struct _CycFn*_T1B;struct _tuple46*_T1C;struct Cyc_Toc_Env*_T1D;void*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Absyn_Switch_clause*_T20;struct _RegionHandle*_T21;struct _fat_ptr _T22;struct Cyc_Toc_Env*_T23;struct Cyc_Toc_TocContext*_T24;struct _RegionHandle*_T25;struct Cyc_Toc_Env*_T26;struct Cyc_List_List**_T27;struct Cyc_List_List**_T28;void*_T29;struct Cyc_List_List*_T2A;struct Cyc_Absyn_Exp*_T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct _fat_ptr _T2D;struct Cyc_List_List*_T2E;void*_T2F;struct Cyc_List_List*_T30;struct Cyc_List_List*_T31;void*_T32;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T33;void*_T34;struct Cyc_Absyn_Decl*_T35;struct Cyc_Absyn_Stmt*_T36;struct Cyc_List_List*_T37;struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T38;void*_T39;struct Cyc_Absyn_Decl*_T3A;struct Cyc_Absyn_Stmt*_T3B;struct _RegionHandle _T3C=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T3C;_push_region(rgn);{
# 5306
struct Cyc_Toc_Env*_T3D=Cyc_Toc_share_env(rgn,nv);struct Cyc_Toc_Env*nv=_T3D;_T0= e;_T1= _T0->topt;{
void*t=_check_null(_T1);
Cyc_Toc_exp_to_c(nv,e);{
# 5310
struct Cyc_Absyn_Vardecl*v=0;
struct Cyc_Absyn_Exp*vexp=e;_T2= e;{
void*_T3E=_T2->r;void*_T3F;_T3= (int*)_T3E;_T4= *_T3;if(_T4!=1)goto _TL579;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T40=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T3E;_T5= _T40->f1;_T3F= (void*)_T5;}{void*b=_T3F;goto _LL0;}_TL579: _T6= nv;_T7= _T6->ctxt;{
# 5316
struct _tuple1*x=Cyc_Toc_temp_var(_T7);_T8= x;_T9= nv;_TA= _T9->ctxt;_TB= t;_TC= 
Cyc_Toc_typ_to_c(_TA,_TB);_TD= e;v= Cyc_Absyn_new_vardecl(0U,_T8,_TC,_TD,0);{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T40=_cycalloc(sizeof(struct Cyc_Absyn_Local_b_Absyn_Binding_struct));_T40->tag= 4;
_T40->f1= v;_TE= (struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_T40;}_TF= (void*)_TE;_T10= Cyc_Absyn_varb_exp(_TF,0U);_T11= v;_T12= _T11->type;vexp= Cyc_Absyn_set_type(_T10,_T12);goto _LL0;}_LL0:;}{
# 5321
struct Cyc_Absyn_Exp*path=Cyc_Toc_deep_copy(vexp);_T13= nv;_T14= _T13->ctxt;{
struct _fat_ptr*end_l=Cyc_Toc_fresh_label(_T14);
# 5326
struct Cyc_Absyn_Stmt*succ_stmt=s;
if(dopt==0)goto _TL57B;
# 5330
dopt= Cyc_Toc_rewrite_decision(dopt,succ_stmt);goto _TL57C;_TL57B: _TL57C: {
# 5332
struct Cyc_Absyn_Switch_clause*c1;c1= _cycalloc(sizeof(struct Cyc_Absyn_Switch_clause));_T15= c1;_T15->pattern= p;_T16= c1;_T16->pat_vars= 0;_T17= c1;_T17->where_clause= 0;_T18= c1;_T18->body= succ_stmt;_T19= c1;_T19->loc= 0U;_T1A= rgn;_T1B= & Cyc_Toc_gen_labels__fn;{struct _tuple46*_T3E=_cycalloc(sizeof(struct _tuple46));_T1D= nv;
_T3E->f0= _T1D->ctxt;_T3E->f1= rgn;_T1C= (struct _tuple46*)_T3E;}_T1E= (void*)_T1C;{void*_T3E[1];_T20= c1;_T3E[0]= (void*)_T20;_T21= rgn;_T22= _tag_fat(_T3E,sizeof(void*),1);_T1F= Cyc_List_rlist(_T21,_T22);}{struct Cyc_List_List*lscs=Cyc_List_rmap_c(_T1A,_T1B,_T1E,_T1F);
# 5337
struct Cyc_List_List*mydecls=0;
struct Cyc_List_List*mybodies=0;_T23= nv;_T24= _T23->ctxt;_T25= rgn;_T26= nv;_T27= & mydecls;_T28= & mybodies;_T29= dopt;_T2A= lscs;_T2B= vexp;{
# 5344
struct Cyc_Absyn_Stmt*test_tree=
Cyc_Toc_compile_decision_tree(_T24,_T25,_T26,_T27,_T28,_T29,_T2A,_T2B);_TL580:
# 5348
 if(1)goto _TL57E;else{goto _TL57F;}
_TL57E: if(mybodies!=0)goto _TL581;{struct Cyc_Warn_String_Warn_Warg_struct _T3E;_T3E.tag= 0;
({__typeof__(_tag_fat("letdecl_to_c: couldn't find env!",sizeof(char),33U))_T3F=_tag_fat("letdecl_to_c: couldn't find env!",sizeof(char),33U);_T3E.f1= _T3F;});_T2C= _T3E;}{struct Cyc_Warn_String_Warn_Warg_struct _T3E=_T2C;void*_T3F[1];_T3F[0]= & _T3E;_T2D= _tag_fat(_T3F,sizeof(void*),1);Cyc_Toc_toc_impos(_T2D);}goto _TL582;_TL581: _TL582: _T2E= mybodies;_T2F= _T2E->hd;{
struct _tuple51*_T3E=(struct _tuple51*)_T2F;struct Cyc_Absyn_Stmt*_T3F;struct Cyc_Toc_Env*_T40;{struct _tuple51 _T41=*_T3E;_T40= _T41.f0;_T3F= _T41.f2;}{struct Cyc_Toc_Env*env=_T40;struct Cyc_Absyn_Stmt*st=_T3F;
if(st!=succ_stmt)goto _TL583;
Cyc_Toc_stmt_to_c(env,s);goto _TL57F;_TL583:;}}_T30= mybodies;
# 5348
mybodies= _T30->tl;goto _TL580;_TL57F: {
# 5358
struct Cyc_Absyn_Stmt*res=test_tree;
# 5360
_TL588: if(mydecls!=0)goto _TL586;else{goto _TL587;}
_TL586: _T31= mydecls;_T32= _T31->hd;{struct _tuple49*_T3E=(struct _tuple49*)_T32;struct Cyc_Absyn_Vardecl*_T3F;{struct _tuple49 _T40=*_T3E;_T3F= _T40.f1;}{struct Cyc_Absyn_Vardecl*vd=_T3F;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T40=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T40->tag= 0;
_T40->f1= vd;_T33= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T40;}_T34= (void*)_T33;_T35= Cyc_Absyn_new_decl(_T34,0U);_T36= res;res= Cyc_Absyn_decl_stmt(_T35,_T36,0U);}}_T37= 
# 5360
_check_null(mydecls);mydecls= _T37->tl;goto _TL588;_TL587:
# 5364
 if(v==0)goto _TL589;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T3E=_cycalloc(sizeof(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct));_T3E->tag= 0;
_T3E->f1= v;_T38= (struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T3E;}_T39= (void*)_T38;_T3A= Cyc_Absyn_new_decl(_T39,0U);_T3B= res;res= Cyc_Absyn_decl_stmt(_T3A,_T3B,0U);goto _TL58A;_TL589: _TL58A: {struct Cyc_Absyn_Stmt*_T3E=res;_npop_handler(0);return _T3E;}}}}}}}}}}_pop_region();}
# 5371
static long Cyc_Toc_types_to_c_f1(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple9*_T3;struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T4;struct _tuple9*_T5;void**_T6;struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T7;void**_T8;struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T9;void**_TA;struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_TB;void**_TC;void**_TD;struct Cyc_Toc_TocContext*_TE;void**_TF;void*_T10;struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T11;struct Cyc_Absyn_MallocInfo*_T12;struct Cyc_Absyn_MallocInfo*_T13;void**_T14;struct Cyc_Absyn_MallocInfo*_T15;void**_T16;struct Cyc_Toc_TocContext*_T17;struct Cyc_Absyn_MallocInfo*_T18;void**_T19;void*_T1A;_T0= e;{
void*_T1B=_T0->r;void*_T1C;_T1= (int*)_T1B;_T2= *_T1;switch(_T2){case 24:{struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1B;_T3= _T1D->f1;{struct _tuple9 _T1E=*_T3;_T4= (struct Cyc_Absyn_CompoundLit_e_Absyn_Raw_exp_struct*)_T1B;_T5= _T4->f1;_T6= & _T5->f2;_T1C= (void**)_T6;}}{void**t=_T1C;_T1C= t;goto _LL4;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1B;_T7= (struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1B;_T8= & _T7->f1;_T1C= (void**)_T8;}_LL4: {void**t=_T1C;_T1C= t;goto _LL6;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1B;_T9= (struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1B;_TA= & _T9->f1;_T1C= (void**)_TA;}_LL6: {void**t=_T1C;_T1C= t;goto _LL8;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1B;_TB= (struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1B;_TC= & _TB->f1;_T1C= (void**)_TC;}_LL8: {void**t=_T1C;_TD= t;_TE= ctxt;_TF= t;_T10= *_TF;
# 5380
({__typeof__(Cyc_Toc_typ_to_c(_TE,_T10))_T1D=Cyc_Toc_typ_to_c(_TE,_T10);*_TD= _T1D;});goto _LL0;}case 33:{struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*_T1D=(struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1B;_T11= (struct Cyc_Absyn_Malloc_e_Absyn_Raw_exp_struct*)_T1B;_T12= & _T11->f1;_T1C= (struct Cyc_Absyn_MallocInfo*)_T12;}{struct Cyc_Absyn_MallocInfo*m=(struct Cyc_Absyn_MallocInfo*)_T1C;_T13= m;_T14= _T13->elt_type;
# 5383
if(_T14==0)goto _TL58C;_T15= m;{void**_T1D=_cycalloc(sizeof(void*));_T17= ctxt;_T18= m;_T19= _T18->elt_type;_T1A= *_T19;
({__typeof__(Cyc_Toc_typ_to_c(_T17,_T1A))_T1E=Cyc_Toc_typ_to_c(_T17,_T1A);*_T1D= _T1E;});_T16= (void**)_T1D;}_T15->elt_type= _T16;goto _TL58D;_TL58C: _TL58D: goto _LL0;}default: goto _LL0;}_LL0:;}
# 5389
return 1;}
# 5391
static long Cyc_Toc_types_to_c_f2(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Decl*_T3;int*_T4;unsigned _T5;struct Cyc_Absyn_Vardecl*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Absyn_Fndecl*_TC;struct Cyc_Absyn_FnInfo _TD;void*_TE;struct Cyc_Absyn_Fndecl*_TF;struct Cyc_Absyn_FnInfo _T10;struct Cyc_List_List*_T11;void*_T12;struct _tuple9*_T13;struct Cyc_Toc_TocContext*_T14;struct Cyc_List_List*_T15;void*_T16;struct _tuple9*_T17;struct _tuple9 _T18;void*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Enumdecl*_T1B;struct Cyc_Core_Opt*_T1C;struct Cyc_Absyn_Enumdecl*_T1D;struct Cyc_Core_Opt*_T1E;void*_T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Enumfield*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Enumfield*_T27;struct Cyc_Absyn_Exp*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Typedefdecl*_T2A;struct Cyc_Toc_TocContext*_T2B;struct Cyc_Absyn_Typedefdecl*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T30;_T0= s;{
void*_T31=_T0->r;struct Cyc_Absyn_Decl*_T32;_T1= (int*)_T31;_T2= *_T1;switch(_T2){case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T33=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T31;_T32= _T33->f1;}{struct Cyc_Absyn_Decl*d=_T32;_T3= d;{
# 5394
void*_T33=_T3->r;struct Cyc_Absyn_Typedefdecl*_T34;struct Cyc_Absyn_Enumdecl*_T35;struct Cyc_Absyn_Aggrdecl*_T36;struct Cyc_Absyn_Fndecl*_T37;struct Cyc_Absyn_Vardecl*_T38;_T4= (int*)_T33;_T5= *_T4;switch(_T5){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T39=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T33;_T38= _T39->f1;}{struct Cyc_Absyn_Vardecl*vd=_T38;_T6= vd;_T7= ctxt;_T8= vd;_T9= _T8->type;
# 5396
({__typeof__(Cyc_Toc_typ_to_c(_T7,_T9))_T39=Cyc_Toc_typ_to_c(_T7,_T9);_T6->type= _T39;});goto _LL7;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T39=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T33;_T37= _T39->f1;}{struct Cyc_Absyn_Fndecl*fd=_T37;_TA= fd;_TB= ctxt;_TC= fd;_TD= _TC->i;_TE= _TD.ret_type;
# 5399
({__typeof__(Cyc_Toc_typ_to_c(_TB,_TE))_T39=Cyc_Toc_typ_to_c(_TB,_TE);_TA->i.ret_type= _T39;});_TF= fd;_T10= _TF->i;{
struct Cyc_List_List*args=_T10.args;_TL593: if(args!=0)goto _TL591;else{goto _TL592;}
_TL591: _T11= args;_T12= _T11->hd;_T13= (struct _tuple9*)_T12;_T14= ctxt;_T15= args;_T16= _T15->hd;_T17= (struct _tuple9*)_T16;_T18= *_T17;_T19= _T18.f2;({__typeof__(Cyc_Toc_typ_to_c(_T14,_T19))_T39=Cyc_Toc_typ_to_c(_T14,_T19);(*_T13).f2= _T39;});_T1A= args;
# 5400
args= _T1A->tl;goto _TL593;_TL592:;}goto _LL7;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T39=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T33;_T36= _T39->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T36;
# 5404
Cyc_Toc_trans_aggrdecl(ctxt,ad);goto _LL7;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T39=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T33;_T35= _T39->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T35;_T1B= ed;_T1C= _T1B->fields;
# 5407
if(_T1C==0)goto _TL594;_T1D= ed;_T1E= _T1D->fields;_T1F= _T1E->v;{
struct Cyc_List_List*fs=(struct Cyc_List_List*)_T1F;_TL599: if(fs!=0)goto _TL597;else{goto _TL598;}
_TL597: _T20= fs;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Enumfield*)_T21;_T23= _T22->tag;if(_T23==0)goto _TL59A;_T24= ctxt;_T25= fs;_T26= _T25->hd;_T27= (struct Cyc_Absyn_Enumfield*)_T26;_T28= _T27->tag;
Cyc_Toc_trans_exptypes(_T24,_T28);goto _TL59B;_TL59A: _TL59B: _T29= fs;
# 5408
fs= _T29->tl;goto _TL599;_TL598:;}goto _TL595;_TL594: _TL595: goto _LL7;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T39=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T33;_T34= _T39->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T34;_T2A= td;_T2B= ctxt;_T2C= td;_T2D= _T2C->defn;_T2E= 
# 5413
_check_null(_T2D);({__typeof__(Cyc_Toc_typ_to_c(_T2B,_T2E))_T39=Cyc_Toc_typ_to_c(_T2B,_T2E);_T2A->defn= _T39;});goto _LL7;}default: goto _LL7;}_LL7:;}goto _LL0;}case 11: _T2F= s;{struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*_T33=_cycalloc(sizeof(struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct));
# 5421
_T33->tag= 0;_T30= (struct Cyc_Absyn_Skip_s_Absyn_Raw_stmt_struct*)_T33;}_T2F->r= (void*)_T30;goto _LL0;default: goto _LL0;}_LL0:;}
# 5426
return 1;}static long Cyc_Toc_types_to_c_f1(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Exp*);static void*Cyc_Toc_types_to_c_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_types_to_c_f1((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Toc_types_to_c_f1__fn={(void(*)(void))Cyc_Toc_types_to_c_f1__entry,(void(*)(void))Cyc_Toc_types_to_c_f1};static long Cyc_Toc_types_to_c_f2(struct Cyc_Toc_TocContext*,struct Cyc_Absyn_Stmt*);static void*Cyc_Toc_types_to_c_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Toc_types_to_c_f2((struct Cyc_Toc_TocContext*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Toc_types_to_c_f2__fn={(void(*)(void))Cyc_Toc_types_to_c_f2__entry,(void(*)(void))Cyc_Toc_types_to_c_f2};
# 5429
static void Cyc_Toc_trans_exptypes(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_T0= & Cyc_Toc_types_to_c_f1__fn;_T1= & Cyc_Toc_types_to_c_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= e;Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);}
static void Cyc_Toc_trans_stmttypes(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Absyn_Stmt*s){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Toc_TocContext*_T2;void*_T3;struct Cyc_Absyn_Stmt*_T4;_T0= & Cyc_Toc_types_to_c_f1__fn;_T1= & Cyc_Toc_types_to_c_f2__fn;_T2= ctxt;_T3= (void*)_T2;_T4= s;Cyc_Absyn_visit_stmt(_T0,_T1,_T3,_T4);}
# 5433
static void Cyc_Toc_decls_to_c(struct Cyc_Toc_Env*nv,struct Cyc_List_List*ds,long cinclude){struct Cyc_Toc_Env*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;int _T8;struct Cyc_Absyn_Vardecl*_T9;enum Cyc_Absyn_Scope _TA;int _TB;struct Cyc_Absyn_Vardecl*_TC;enum Cyc_Absyn_Scope _TD;int _TE;struct _tuple1*_TF;struct _tuple1*_T10;struct _tuple1 _T11;struct Cyc_Absyn_Vardecl*_T12;struct Cyc_Absyn_Exp*_T13;struct Cyc_Absyn_Vardecl*_T14;enum Cyc_Absyn_Scope _T15;int _T16;struct Cyc_Absyn_Vardecl*_T17;long _T18;struct Cyc_Toc_TocContext*_T19;struct Cyc_Absyn_Vardecl*_T1A;struct Cyc_Absyn_Exp*_T1B;struct Cyc_Toc_Env*_T1C;struct Cyc_Absyn_Vardecl*_T1D;struct Cyc_Absyn_Exp*_T1E;struct Cyc_Absyn_Vardecl*_T1F;struct Cyc_Absyn_Vardecl*_T20;struct Cyc_Absyn_Vardecl*_T21;enum Cyc_Absyn_Scope _T22;struct Cyc_Absyn_Vardecl*_T23;void*_T24;int _T25;struct Cyc_Toc_TocContext*_T26;struct Cyc_Absyn_Vardecl*_T27;void*_T28;struct Cyc_Toc_TocContext*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_Toc_TocContext*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Toc_TocContext*_T2E;struct Cyc_Absyn_Fndecl*_T2F;enum Cyc_Absyn_Scope _T30;int _T31;struct Cyc_Absyn_Fndecl*_T32;struct _tuple1*_T33;struct Cyc_Absyn_Fndecl*_T34;struct _tuple1*_T35;struct _tuple1 _T36;struct Cyc_Absyn_Fndecl*_T37;struct Cyc_Toc_TocContext*_T38;struct Cyc_List_List*_T39;struct Cyc_Toc_TocContext*_T3A;struct Cyc_Warn_String_Warn_Warg_struct _T3B;struct _fat_ptr _T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct _fat_ptr _T3E;struct Cyc_Absyn_Datatypedecl*_T3F;long _T40;struct Cyc_Toc_TocContext*_T41;struct Cyc_List_List*_T42;struct Cyc_Toc_TocContext*_T43;struct Cyc_Absyn_Typedefdecl*_T44;struct Cyc_Absyn_Typedefdecl*_T45;void*_T46;struct Cyc_Absyn_Typedefdecl*_T47;struct Cyc_Toc_TocContext*_T48;struct Cyc_Absyn_Typedefdecl*_T49;void*_T4A;struct Cyc_Absyn_Typedefdecl*_T4B;int*_T4C;int _T4D;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T4E;struct Cyc_Absyn_TypeDecl*_T4F;struct Cyc_Absyn_TypeDecl*_T50;void*_T51;int*_T52;int _T53;struct Cyc_Absyn_TypeDecl*_T54;void*_T55;struct Cyc_Absyn_Decl*_T56;struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T57;struct Cyc_Absyn_Decl*_T58;struct Cyc_Toc_TocContext*_T59;struct Cyc_List_List*_T5A;struct Cyc_Toc_TocContext*_T5B;struct Cyc_Absyn_Typedefdecl*_T5C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5D;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T5E;struct Cyc_Absyn_Enumdecl*_T5F;struct Cyc_Absyn_Typedefdecl*_T60;void*_T61;struct Cyc_Absyn_Typedefdecl*_T62;struct Cyc_Core_Opt*_T63;struct Cyc_Core_Opt*_T64;void*_T65;struct Cyc_Absyn_Kind*_T66;enum Cyc_Absyn_KindQual _T67;int _T68;long _T69;struct Cyc_Toc_TocContext*_T6A;struct Cyc_List_List*_T6B;struct Cyc_Toc_TocContext*_T6C;struct Cyc_List_List*_T6D;_T0= nv;{
struct Cyc_Toc_TocContext*ctxt=_T0->ctxt;
_TL59F: if(ds!=0)goto _TL59D;else{goto _TL59E;}
_TL59D: _T1= _check_null(ctxt);_T1->fresh_label_counter= 0;_T2= ds;_T3= _T2->hd;{
struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T3;_T4= d;{
void*_T6E=_T4->r;struct Cyc_List_List*_T6F;struct Cyc_Absyn_Typedefdecl*_T70;struct Cyc_Absyn_Enumdecl*_T71;struct Cyc_Absyn_Datatypedecl*_T72;struct Cyc_Absyn_Aggrdecl*_T73;struct Cyc_Absyn_Fndecl*_T74;struct Cyc_Absyn_Vardecl*_T75;_T5= (int*)_T6E;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T6E;_T75= _T76->f1;}{struct Cyc_Absyn_Vardecl*vd=_T75;_T7= vd;{
# 5440
struct _tuple1*c_name=_T7->name;_T9= vd;_TA= _T9->sc;_TB= (int)_TA;
# 5442
if(_TB!=4)goto _TL5A1;_T8= 1;goto _TL5A2;_TL5A1: _T8= cinclude;_TL5A2: {int c_decl=_T8;_TC= vd;_TD= _TC->sc;_TE= (int)_TD;
# 5444
if(_TE!=4)goto _TL5A3;{struct _tuple1*_T76=_cycalloc(sizeof(struct _tuple1));
({__typeof__(Cyc_Absyn_Abs_n(0,1))_T77=Cyc_Absyn_Abs_n(0,1);_T76->f0= _T77;});_T10= c_name;_T11= *_T10;_T76->f1= _T11.f1;_TF= (struct _tuple1*)_T76;}c_name= _TF;goto _TL5A4;_TL5A3: _TL5A4: _T12= vd;_T13= _T12->initializer;
if(_T13==0)goto _TL5A5;_T14= vd;_T15= _T14->sc;_T16= (int)_T15;
if(_T16!=4)goto _TL5A7;_T17= vd;
_T17->sc= 2U;goto _TL5A8;_TL5A7: _TL5A8: _T18= cinclude;
if(!_T18)goto _TL5A9;_T19= ctxt;_T1A= vd;_T1B= _T1A->initializer;
Cyc_Toc_trans_exptypes(_T19,_T1B);goto _TL5AA;
# 5452
_TL5A9: _T1C= nv;_T1D= vd;_T1E= _T1D->initializer;Cyc_Toc_exp_to_c(_T1C,_T1E);_TL5AA: goto _TL5A6;_TL5A5: _TL5A6: _T1F= vd;
# 5454
_T1F->name= c_name;_T20= vd;_T21= vd;_T22= _T21->sc;
({__typeof__(Cyc_Toc_scope_to_c(_T22))_T76=Cyc_Toc_scope_to_c(_T22);_T20->sc= _T76;});_T23= vd;_T25= c_decl;
if(!_T25)goto _TL5AB;_T26= ctxt;_T27= vd;_T28= _T27->type;_T24= Cyc_Toc_typ_to_c_raw(_T26,_T28);goto _TL5AC;_TL5AB: _T29= ctxt;_T2A= vd;_T2B= _T2A->type;_T24= Cyc_Toc_trans_type(_T29,_T2B);_TL5AC: _T23->type= _T24;_T2C= ctxt;{struct Cyc_List_List*_T76=_cycalloc(sizeof(struct Cyc_List_List));
_T76->hd= d;_T2E= ctxt;_T76->tl= _T2E->result_decls;_T2D= (struct Cyc_List_List*)_T76;}_T2C->result_decls= _T2D;goto _LL0;}}}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T6E;_T74= _T76->f1;}{struct Cyc_Absyn_Fndecl*fd=_T74;_T2F= fd;_T30= _T2F->sc;_T31= (int)_T30;
# 5461
if(_T31!=4)goto _TL5AD;_T32= fd;{struct _tuple1*_T76=_cycalloc(sizeof(struct _tuple1));
# 5463
({__typeof__(Cyc_Absyn_Abs_n(0,1))_T77=Cyc_Absyn_Abs_n(0,1);_T76->f0= _T77;});_T34= fd;_T35= _T34->name;_T36= *_T35;_T76->f1= _T36.f1;_T33= (struct _tuple1*)_T76;}_T32->name= _T33;_T37= fd;
_T37->sc= 2U;goto _TL5AE;_TL5AD: _TL5AE:
# 5466
 Cyc_Toc_fndecl_to_c(nv,fd,cinclude);_T38= ctxt;{struct Cyc_List_List*_T76=_cycalloc(sizeof(struct Cyc_List_List));
_T76->hd= d;_T3A= ctxt;_T76->tl= _T3A->result_decls;_T39= (struct Cyc_List_List*)_T76;}_T38->result_decls= _T39;goto _LL0;}case 2: goto _LL8;case 3: _LL8:{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;
# 5471
({__typeof__(_tag_fat("letdecl at toplevel",sizeof(char),20U))_T77=_tag_fat("letdecl at toplevel",sizeof(char),20U);_T76.f1= _T77;});_T3B= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T3B;void*_T77[1];_T77[0]= & _T76;_T3C= _tag_fat(_T77,sizeof(void*),1);Cyc_Toc_toc_impos(_T3C);}case 4:{struct Cyc_Warn_String_Warn_Warg_struct _T76;_T76.tag= 0;
# 5473
({__typeof__(_tag_fat("region decl at toplevel",sizeof(char),24U))_T77=_tag_fat("region decl at toplevel",sizeof(char),24U);_T76.f1= _T77;});_T3D= _T76;}{struct Cyc_Warn_String_Warn_Warg_struct _T76=_T3D;void*_T77[1];_T77[0]= & _T76;_T3E= _tag_fat(_T77,sizeof(void*),1);Cyc_Toc_toc_impos(_T3E);}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T6E;_T73= _T76->f1;}{struct Cyc_Absyn_Aggrdecl*sd=_T73;
# 5475
Cyc_Toc_trans_aggrdecl(ctxt,sd);goto _LL0;}case 6:{struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Datatype_d_Absyn_Raw_decl_struct*)_T6E;_T72= _T76->f1;}{struct Cyc_Absyn_Datatypedecl*tud=_T72;_T3F= tud;_T40= _T3F->is_extensible;
# 5478
if(!_T40)goto _TL5AF;Cyc_Toc_trans_xdatatypedecl(ctxt,tud);goto _TL5B0;_TL5AF: Cyc_Toc_trans_datatypedecl(ctxt,tud);_TL5B0: goto _LL0;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T6E;_T71= _T76->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T71;
# 5481
Cyc_Toc_trans_enumdecl(ctxt,ed);_T41= ctxt;{struct Cyc_List_List*_T76=_cycalloc(sizeof(struct Cyc_List_List));
_T76->hd= d;_T43= ctxt;_T76->tl= _T43->result_decls;_T42= (struct Cyc_List_List*)_T76;}_T41->result_decls= _T42;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T6E;_T70= _T76->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T70;_T44= td;
# 5485
_T44->tvs= 0;_T45= td;_T46= _T45->defn;
if(_T46==0)goto _TL5B1;_T47= td;_T48= ctxt;_T49= td;_T4A= _T49->defn;
({__typeof__(Cyc_Toc_trans_type(_T48,_T4A))_T76=Cyc_Toc_trans_type(_T48,_T4A);_T47->defn= _T76;});_T4B= td;{
# 5490
void*_T76=_T4B->defn;unsigned _T77;struct Cyc_Absyn_Enumdecl*_T78;if(_T76==0)goto _TL5B3;_T4C= (int*)_T76;_T4D= *_T4C;if(_T4D!=10)goto _TL5B5;_T4E= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T76;_T4F= _T4E->f1;_T50= (struct Cyc_Absyn_TypeDecl*)_T4F;_T51= _T50->r;_T52= (int*)_T51;_T53= *_T52;if(_T53!=1)goto _TL5B7;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T79=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T76;_T54= _T79->f1;{struct Cyc_Absyn_TypeDecl _T7A=*_T54;_T55= _T7A.r;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T7B=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T55;_T78= _T7B->f1;}_T77= _T7A.loc;}}{struct Cyc_Absyn_Enumdecl*ed2=_T78;unsigned loc=_T77;
# 5492
struct Cyc_Absyn_Decl*ed;ed= _cycalloc(sizeof(struct Cyc_Absyn_Decl));_T56= ed;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T79=_cycalloc(sizeof(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct));_T79->tag= 7;_T79->f1= ed2;_T57= (struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T79;}_T56->r= (void*)_T57;_T58= ed;_T58->loc= loc;_T59= ctxt;{struct Cyc_List_List*_T79=_cycalloc(sizeof(struct Cyc_List_List));
_T79->hd= ed;_T5B= ctxt;_T79->tl= _T5B->result_decls;_T5A= (struct Cyc_List_List*)_T79;}_T59->result_decls= _T5A;_T5C= td;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T79=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_T79->tag= 0;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct));_T7A->tag= 19;_T5F= ed2;
_T7A->f1= _T5F->name;_T7A->f2= ed2;_T5E= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T7A;}_T79->f1= (void*)_T5E;_T79->f2= 0;_T5D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T79;}_T5C->defn= (void*)_T5D;goto _LL23;}_TL5B7: goto _LL26;_TL5B5: goto _LL26;_TL5B3: _LL26: goto _LL23;_LL23:;}goto _TL5B2;
# 5500
_TL5B1: _T60= td;_T62= td;_T63= _T62->kind;_T64= _check_null(_T63);_T65= _T64->v;_T66= (struct Cyc_Absyn_Kind*)_T65;_T67= _T66->kind;_T68= (int)_T67;if(_T68!=2)goto _TL5B9;_T61= Cyc_Toc_void_star_type(ctxt);goto _TL5BA;_TL5B9: _T61= Cyc_Absyn_void_type;_TL5BA: _T60->defn= _T61;_TL5B2: _T69= Cyc_Flags_noexpand_r;
# 5504
if(!_T69)goto _TL5BB;_T6A= ctxt;{struct Cyc_List_List*_T76=_cycalloc(sizeof(struct Cyc_List_List));
_T76->hd= d;_T6C= ctxt;_T76->tl= _T6C->result_decls;_T6B= (struct Cyc_List_List*)_T76;}_T6A->result_decls= _T6B;goto _TL5BC;_TL5BB: _TL5BC: goto _LL0;}case 13: goto _LL16;case 14: _LL16: goto _LL18;case 15: _LL18: goto _LL1A;case 16: _LL1A: goto _LL0;case 9:{struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Namespace_d_Absyn_Raw_decl_struct*)_T6E;_T6F= _T76->f2;}{struct Cyc_List_List*ds2=_T6F;_T6F= ds2;goto _LL1E;}case 10:{struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_Using_d_Absyn_Raw_decl_struct*)_T6E;_T6F= _T76->f2;}_LL1E: {struct Cyc_List_List*ds2=_T6F;_T6F= ds2;goto _LL20;}case 11:{struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_ExternC_d_Absyn_Raw_decl_struct*)_T6E;_T6F= _T76->f1;}_LL20: {struct Cyc_List_List*ds2=_T6F;
# 5517
Cyc_Toc_decls_to_c(nv,ds2,cinclude);goto _LL0;}default:{struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*_T76=(struct Cyc_Absyn_ExternCinclude_d_Absyn_Raw_decl_struct*)_T6E;_T6F= _T76->f1;}{struct Cyc_List_List*ds2=_T6F;
# 5520
Cyc_Toc_decls_to_c(nv,ds2,1);goto _LL0;}}_LL0:;}}_T6D= ds;
# 5435
ds= _T6D->tl;goto _TL59F;_TL59E:;}}
# 5528
struct Cyc_Toc_TocContext*Cyc_Toc_Toc_Ctx_create (void){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocContext*_T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Toc_TocContext*_T4;struct Cyc_Toc_TocContext*_T5;struct Cyc_Toc_TocContext*_T6;struct Cyc_Toc_TocContext*_T7;struct Cyc_Toc_TocContext*_T8;struct Cyc_Toc_TocContext*_T9;struct Cyc_Toc_TocContext*_TA;struct Cyc_Toc_TocContext*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Toc_TocContext*_TD;struct Cyc_Toc_TocContext*_TE;struct Cyc_Toc_TocContext*_TF;struct Cyc_Toc_TocContext*_T10;struct Cyc_Toc_TocContext*_T11;struct Cyc_Core_DynamicRegion*_T12;struct Cyc_Toc_TocContext*_T13;struct Cyc_Toc_TocStateWrap*_T14;unsigned _T15;struct Cyc_Toc_TocContext*_T16;struct _fat_ptr**_T17;struct _fat_ptr**_T18;unsigned _T19;struct _fat_ptr*_T1A;struct _fat_ptr*_T1B;struct _fat_ptr*_T1C;struct _fat_ptr*_T1D;struct _fat_ptr*_T1E;struct _fat_ptr*_T1F;struct _fat_ptr*_T20;struct _fat_ptr*_T21;struct _fat_ptr*_T22;struct _fat_ptr*_T23;struct _fat_ptr*_T24;struct _fat_ptr*_T25;struct _fat_ptr*_T26;struct _fat_ptr*_T27;struct _fat_ptr*_T28;struct _fat_ptr*_T29;struct _fat_ptr*_T2A;struct _fat_ptr*_T2B;struct _fat_ptr*_T2C;struct _fat_ptr*_T2D;struct _fat_ptr*_T2E;struct _fat_ptr*_T2F;struct _fat_ptr*_T30;struct _fat_ptr*_T31;struct _fat_ptr*_T32;struct _fat_ptr*_T33;struct _fat_ptr*_T34;struct _fat_ptr*_T35;struct _fat_ptr*_T36;struct _fat_ptr*_T37;struct _fat_ptr*_T38;struct _fat_ptr*_T39;struct _fat_ptr*_T3A;struct _fat_ptr*_T3B;struct _fat_ptr*_T3C;struct _fat_ptr*_T3D;struct _fat_ptr*_T3E;struct _fat_ptr*_T3F;struct _fat_ptr*_T40;struct _fat_ptr*_T41;struct _fat_ptr*_T42;struct _fat_ptr*_T43;struct _fat_ptr*_T44;struct _fat_ptr*_T45;struct _fat_ptr*_T46;struct Cyc_Toc_TocContext*_T47;
struct Cyc_Toc_TocContext*ctxt;ctxt= _cycalloc(sizeof(struct Cyc_Toc_TocContext));_T0= ctxt;
_T0->result_decls= 0;_T1= ctxt;
_T1->pop_tables= 0;_T2= ctxt;
_T2->fn_pop_table= 0;_T3= ctxt;
_T3->tuple_type_counter= 0;_T4= ctxt;
_T4->temp_var_counter= 0;_T5= ctxt;
_T5->fresh_label_counter= 0;_T6= ctxt;
_T6->toc_state= 0;_T7= ctxt;
_T7->tagged_union_cache= 0;_T8= ctxt;
_T8->void_star_type_cache= 0;_T9= ctxt;
_T9->fat_ptr_type_cache= 0;_TA= ctxt;
_TA->rgn_type_cache= 0;_TB= ctxt;
_TB->aqualt_type_cache= 0;_TC= ctxt;
_TC->aliasable_qual_exp_cache= 0;_TD= ctxt;
_TD->get_exn_thrown_exp_cache= 0;_TE= ctxt;
({__typeof__(_tag_fat(0,0,0))_T48=_tag_fat(0,0,0);_TE->globals= _T48;});_TF= ctxt;
_TF->fn_values= 0;_T10= ctxt;
_T10->c_fn_ptrs= 0;_T11= ctxt;
_T11->fn_value_type_cache= 0;{
# 5551
struct Cyc_Core_NewDynamicRegion _T48=Cyc_Core__new_rckey(0U,"internal-error","internal-error",0);struct Cyc_Core_DynamicRegion*_T49;_T49= _T48.key;{struct Cyc_Core_DynamicRegion*dyn=_T49;
struct Cyc_Toc_TocState*ts;_T12= dyn;{struct _RegionHandle*h=& _T12->h;
# 5555
ts= Cyc_Toc_empty_toc_state(h);}_T13= ctxt;_T15= Cyc_Core_unique_qual;{struct Cyc_Toc_TocStateWrap*_T4A=_aqual_malloc(_T15,sizeof(struct Cyc_Toc_TocStateWrap));
# 5557
_T4A->dyn= dyn;_T4A->state= ts;_T14= (struct Cyc_Toc_TocStateWrap*)_T4A;}_T13->toc_state= _T14;{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__throw_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc_setjmp_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__push_handler_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__pop_handler_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__exn_thrown_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__npop_handler_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__check_null_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__check_known_subscript_null_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__check_known_subscript_notnull_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__check_fat_subscript_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__fat_ptr_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__tag_fat_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__untag_fat_ptr_check_bound_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__untag_fat_ptr_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__check_fat_at_base_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__get_fat_size_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__fat_ptr_decrease_size_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__get_zero_arr_size_char_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__get_zero_arr_size_other_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__fat_ptr_plus_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__zero_arr_plus_char_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__zero_arr_plus_other_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__fat_ptr_inplace_plus_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__zero_arr_inplace_plus_char_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__zero_arr_inplace_plus_other_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__fat_ptr_inplace_plus_post_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__zero_arr_inplace_plus_post_char_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__zero_arr_inplace_plus_post_other_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__cycalloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__cyccalloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__cycalloc_atomic_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__cyccalloc_atomic_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__region_malloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__region_calloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__region_vmalloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__aqual_malloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__aqual_calloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__fast_region_malloc_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__check_times_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__new_region_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__push_region_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__pop_region_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__throw_arraybounds_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__throw_match_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__rethrow_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}{struct _union_Nmspace_C_n*_T4A=& Cyc_Toc__throw_assert_pr.f0.C_n;_T4A->tag= 3;_T4A->val= 0;}_T16= ctxt;{unsigned _T4A=45;_T19= _check_times(_T4A,sizeof(struct _fat_ptr*));{struct _fat_ptr**_T4B=_cycalloc(_T19);_T1A= & Cyc_Toc__throw_str;
# 5606
_T4B[0]= (struct _fat_ptr*)_T1A;_T1B= & Cyc_Toc_setjmp_str;
_T4B[1]= (struct _fat_ptr*)_T1B;_T1C= & Cyc_Toc__push_handler_str;
_T4B[2]= (struct _fat_ptr*)_T1C;_T1D= & Cyc_Toc__pop_handler_str;
_T4B[3]= (struct _fat_ptr*)_T1D;_T1E= & Cyc_Toc__exn_thrown_str;
_T4B[4]= (struct _fat_ptr*)_T1E;_T1F= & Cyc_Toc__npop_handler_str;
_T4B[5]= (struct _fat_ptr*)_T1F;_T20= & Cyc_Toc__check_null_str;
_T4B[6]= (struct _fat_ptr*)_T20;_T21= & Cyc_Toc__check_known_subscript_null_str;
_T4B[7]= (struct _fat_ptr*)_T21;_T22= & Cyc_Toc__check_known_subscript_notnull_str;
_T4B[8]= (struct _fat_ptr*)_T22;_T23= & Cyc_Toc__check_fat_subscript_str;
_T4B[9]= (struct _fat_ptr*)_T23;_T24= & Cyc_Toc__tag_fat_str;
_T4B[10]= (struct _fat_ptr*)_T24;_T25= & Cyc_Toc__untag_fat_ptr_check_bound_str;
_T4B[11]= (struct _fat_ptr*)_T25;_T26= & Cyc_Toc__untag_fat_ptr_str;
_T4B[12]= (struct _fat_ptr*)_T26;_T27= & Cyc_Toc__check_fat_at_base_str;
_T4B[13]= (struct _fat_ptr*)_T27;_T28= & Cyc_Toc__get_fat_size_str;
_T4B[14]= (struct _fat_ptr*)_T28;_T29= & Cyc_Toc__get_zero_arr_size_char_str;
_T4B[15]= (struct _fat_ptr*)_T29;_T2A= & Cyc_Toc__get_zero_arr_size_other_str;
_T4B[16]= (struct _fat_ptr*)_T2A;_T2B= & Cyc_Toc__fat_ptr_plus_str;
_T4B[17]= (struct _fat_ptr*)_T2B;_T2C= & Cyc_Toc__zero_arr_plus_char_str;
_T4B[18]= (struct _fat_ptr*)_T2C;_T2D= & Cyc_Toc__zero_arr_plus_other_str;
_T4B[19]= (struct _fat_ptr*)_T2D;_T2E= & Cyc_Toc__fat_ptr_inplace_plus_str;
_T4B[20]= (struct _fat_ptr*)_T2E;_T2F= & Cyc_Toc__zero_arr_inplace_plus_char_str;
_T4B[21]= (struct _fat_ptr*)_T2F;_T30= & Cyc_Toc__zero_arr_inplace_plus_other_str;
_T4B[22]= (struct _fat_ptr*)_T30;_T31= & Cyc_Toc__fat_ptr_inplace_plus_post_str;
_T4B[23]= (struct _fat_ptr*)_T31;_T32= & Cyc_Toc__zero_arr_inplace_plus_post_char_str;
_T4B[24]= (struct _fat_ptr*)_T32;_T33= & Cyc_Toc__zero_arr_inplace_plus_post_other_str;
_T4B[25]= (struct _fat_ptr*)_T33;_T34= & Cyc_Toc__cycalloc_str;
_T4B[26]= (struct _fat_ptr*)_T34;_T35= & Cyc_Toc__cyccalloc_str;
_T4B[27]= (struct _fat_ptr*)_T35;_T36= & Cyc_Toc__cycalloc_atomic_str;
_T4B[28]= (struct _fat_ptr*)_T36;_T37= & Cyc_Toc__cyccalloc_atomic_str;
_T4B[29]= (struct _fat_ptr*)_T37;_T38= & Cyc_Toc__region_malloc_str;
_T4B[30]= (struct _fat_ptr*)_T38;_T39= & Cyc_Toc__region_calloc_str;
_T4B[31]= (struct _fat_ptr*)_T39;_T3A= & Cyc_Toc__check_times_str;
_T4B[32]= (struct _fat_ptr*)_T3A;_T3B= & Cyc_Toc__new_region_str;
_T4B[33]= (struct _fat_ptr*)_T3B;_T3C= & Cyc_Toc__push_region_str;
_T4B[34]= (struct _fat_ptr*)_T3C;_T3D= & Cyc_Toc__pop_region_str;
_T4B[35]= (struct _fat_ptr*)_T3D;_T3E= & Cyc_Toc__throw_arraybounds_str;
_T4B[36]= (struct _fat_ptr*)_T3E;_T3F= & Cyc_Toc__fat_ptr_decrease_size_str;
_T4B[37]= (struct _fat_ptr*)_T3F;_T40= & Cyc_Toc__throw_match_str;
_T4B[38]= (struct _fat_ptr*)_T40;_T41= & Cyc_Toc__fast_region_malloc_str;
_T4B[39]= (struct _fat_ptr*)_T41;_T42= & Cyc_Toc__region_vmalloc_str;
_T4B[40]= (struct _fat_ptr*)_T42;_T43= & Cyc_Toc__aqual_malloc_str;
_T4B[41]= (struct _fat_ptr*)_T43;_T44= & Cyc_Toc__aqual_calloc_str;
_T4B[42]= (struct _fat_ptr*)_T44;_T45= & Cyc_Toc__throw_assert_str;
_T4B[43]= (struct _fat_ptr*)_T45;_T46= & Cyc_Toc__rethrow_str;
_T4B[44]= (struct _fat_ptr*)_T46;_T18= (struct _fat_ptr**)_T4B;}_T17= _T18;}
# 5606
({__typeof__(_tag_fat(_T17,sizeof(struct _fat_ptr*),45U))_T4A=_tag_fat(_T17,sizeof(struct _fat_ptr*),45U);_T16->globals= _T4A;});_T47= ctxt;
# 5651
return _T47;}}}
# 5654
void Cyc_Toc_Toc_Ctx_destroy(struct Cyc_Toc_TocContext*ctxt){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Toc_TocStateWrap*_T2;struct Cyc_Core_DynamicRegion*_T3;struct Cyc_Toc_TocState*_T4;struct Cyc_Toc_TocStateWrap*_T5;void*_T6;
struct Cyc_Toc_TocStateWrap*ts=0;{
struct Cyc_Toc_TocStateWrap*_T7=ts;_T0= ctxt;{struct Cyc_Toc_TocStateWrap*_T8=_T0->toc_state;ts= _T8;_T1= ctxt;_T1->toc_state= _T7;}}_T2= 
_check_null(ts);{struct Cyc_Toc_TocStateWrap _T7=*_T2;struct Cyc_Toc_TocState*_T8;struct Cyc_Core_DynamicRegion*_T9;_T9= _T7.dyn;_T8= _T7.state;{struct Cyc_Core_DynamicRegion*dyn=_T9;struct Cyc_Toc_TocState*s=_T8;_T3= dyn;{struct _RegionHandle*h=& _T3->h;_T4= s;{
# 5661
struct Cyc_Toc_TocState _TA=*_T4;struct Cyc_Xarray_Xarray*_TB;_TB= _TA.temp_labels;{struct Cyc_Xarray_Xarray*tls=_TB;
Cyc_Xarray_reuse(tls);}}}
# 5666
Cyc_Core_free_rckey(dyn);_T5= ts;_T6= (void*)_T5;
Cyc_Core_ufree(_T6);}}}
# 5673
struct Cyc_List_List*Cyc_Toc_toc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_Hashtable_Table*pop_tables,struct Cyc_List_List*ds){struct Cyc_Toc_TocContext*_T0;struct Cyc_Toc_TocContext*_T1;struct Cyc_Hashtable_Table**_T2;struct Cyc_Toc_TocContext*_T3;struct Cyc_Toc_Env*_T4;struct Cyc_List_List*_T5;struct Cyc_Toc_TocContext*_T6;struct Cyc_List_List*_T7;_T0= 
_check_null(ctxt);_T0->result_decls= 0;_T1= ctxt;{struct Cyc_Hashtable_Table**_T8=_cycalloc(sizeof(struct Cyc_Hashtable_Table*));
*_T8= pop_tables;_T2= (struct Cyc_Hashtable_Table**)_T8;}_T1->pop_tables= _T2;_T3= ctxt;
_T3->fn_pop_table= 0;{struct _RegionHandle _T8=_new_region(0U,"start");struct _RegionHandle*start=& _T8;_push_region(start);_T4= 
# 5679
Cyc_Toc_empty_env(start,ctxt);_T5= ds;Cyc_Toc_decls_to_c(_T4,_T5,0);_T6= ctxt;_T7= _T6->result_decls;{struct Cyc_List_List*_T9=
Cyc_List_imp_rev(_T7);_npop_handler(0);return _T9;}_pop_region();}}
