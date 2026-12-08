#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 140 "./cyclone/library/std/core.h"
int Cyc_Core_nptrcmp(void*,void*);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;union Cyc_Absyn_Cnst;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _union_Cnst_Null_c{int tag;int val;};struct _tuple3{enum Cyc_Absyn_Sign f0;char f1;};struct _union_Cnst_Char_c{int tag;struct _tuple3 val;};struct _union_Cnst_Wchar_c{int tag;struct _fat_ptr val;};struct _tuple4{enum Cyc_Absyn_Sign f0;short f1;};struct _union_Cnst_Short_c{int tag;struct _tuple4 val;};struct _tuple5{enum Cyc_Absyn_Sign f0;int f1;};struct _union_Cnst_Int_c{int tag;struct _tuple5 val;};struct _tuple6{enum Cyc_Absyn_Sign f0;long long f1;};struct _union_Cnst_Long_c{int tag;struct _tuple6 val;};struct _union_Cnst_LongLong_c{int tag;struct _tuple6 val;};struct _union_Cnst_Int128_c{int tag;struct _tuple6 val;};struct _tuple7{struct _fat_ptr f0;int f1;};struct _union_Cnst_Float_c{int tag;struct _tuple7 val;};struct _union_Cnst_String_c{int tag;struct _fat_ptr val;};struct _union_Cnst_Wstring_c{int tag;struct _fat_ptr val;};union Cyc_Absyn_Cnst{struct _union_Cnst_Null_c Null_c;struct _union_Cnst_Char_c Char_c;struct _union_Cnst_Wchar_c Wchar_c;struct _union_Cnst_Short_c Short_c;struct _union_Cnst_Int_c Int_c;struct _union_Cnst_Long_c Long_c;struct _union_Cnst_LongLong_c LongLong_c;struct _union_Cnst_Int128_c Int128_c;struct _union_Cnst_Float_c Float_c;struct _union_Cnst_String_c String_c;struct _union_Cnst_Wstring_c Wstring_c;};
# 617
enum Cyc_Absyn_Primop{Cyc_Absyn_Plus =0U,Cyc_Absyn_Times =1U,Cyc_Absyn_Minus =2U,Cyc_Absyn_Div =3U,Cyc_Absyn_Mod =4U,Cyc_Absyn_Eq =5U,Cyc_Absyn_Neq =6U,Cyc_Absyn_Gt =7U,Cyc_Absyn_Lt =8U,Cyc_Absyn_Gte =9U,Cyc_Absyn_Lte =10U,Cyc_Absyn_Not =11U,Cyc_Absyn_Bitnot =12U,Cyc_Absyn_Bitand =13U,Cyc_Absyn_Bitor =14U,Cyc_Absyn_Bitxor =15U,Cyc_Absyn_Bitlshift =16U,Cyc_Absyn_Bitlrshift =17U,Cyc_Absyn_Numelts =18U,Cyc_Absyn_Tagof =19U,Cyc_Absyn_UDiv =20U,Cyc_Absyn_UMod =21U,Cyc_Absyn_UGt =22U,Cyc_Absyn_ULt =23U,Cyc_Absyn_UGte =24U,Cyc_Absyn_ULte =25U};struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct{int tag;struct _fat_ptr*f1;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct{int tag;union Cyc_Absyn_Cnst f1;};struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct{int tag;struct _fat_ptr f1;};struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct{int tag;enum Cyc_Absyn_Primop f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;};struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;_Bool f4;};struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;void*f2;_Bool f3;};struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_List_List*f3;struct Cyc_Absyn_Aggrdecl*f4;};struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct{int tag;struct Cyc_List_List*f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Global_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Funname_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Param_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Local_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Pat_b_Absyn_Binding_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1087
void*Cyc_Absyn_compress(void*);
# 1105
extern void*Cyc_Absyn_size_type;
# 1189
union Cyc_Absyn_Cnst Cyc_Absyn_Char_c(enum Cyc_Absyn_Sign,char);
# 1191
union Cyc_Absyn_Cnst Cyc_Absyn_Short_c(enum Cyc_Absyn_Sign,short);
union Cyc_Absyn_Cnst Cyc_Absyn_Int_c(enum Cyc_Absyn_Sign,int);
union Cyc_Absyn_Cnst Cyc_Absyn_Long_c(enum Cyc_Absyn_Sign,long long);
union Cyc_Absyn_Cnst Cyc_Absyn_LongLong_c(enum Cyc_Absyn_Sign,long long);
# 1204
struct Cyc_Absyn_Exp*Cyc_Absyn_const_exp(union Cyc_Absyn_Cnst,unsigned);
# 1373
struct _tuple0*Cyc_Absyn_binding2qvar(void*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_Tables;
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Exp_Warn_Warg_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Warn_Int_Warn_Warg_struct{int tag;int f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple14{unsigned f0;_Bool f1;};
# 32 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 93 "cyclone/library/compiler/kinds.h"
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 76 "cyclone/library/compiler/tcutil.h"
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_type_bound(struct Cyc_Session_Session*,void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);struct _tuple15{union Cyc_Absyn_Cnst f0;_Bool f1;};
# 38 "cyclone/library/compiler/evexp.cyc"
static struct _tuple15 Cyc_Evexp_eval_const_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 41
static union Cyc_Absyn_Cnst Cyc_Evexp_promote_const(union Cyc_Absyn_Cnst cn){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_Short_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Char_c _T7;struct _tuple3 _T8;enum Cyc_Absyn_Sign _T9;char _TA;int _TB;union Cyc_Absyn_Cnst _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Short_c _TE;struct _tuple4 _TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Short_c _T11;struct _tuple4 _T12;enum Cyc_Absyn_Sign _T13;short _T14;int _T15;union Cyc_Absyn_Cnst _T16;union Cyc_Absyn_Cnst _T17;short _T18;char _T19;enum Cyc_Absyn_Sign _T1A;_T0= cn;_T1= _T0.Short_c;_T2= _T1.tag;switch(_T2){case 2: _T3= cn;_T4= _T3.Char_c;_T5= _T4.val;_T1A= _T5.f0;_T6= cn;_T7= _T6.Char_c;_T8= _T7.val;_T19= _T8.f1;{enum Cyc_Absyn_Sign sn=_T1A;char c=_T19;_T9= sn;_TA= c;_TB= (int)_TA;_TC= 
# 44
Cyc_Absyn_Int_c(_T9,_TB);return _TC;}case 4: _TD= cn;_TE= _TD.Short_c;_TF= _TE.val;_T1A= _TF.f0;_T10= cn;_T11= _T10.Short_c;_T12= _T11.val;_T18= _T12.f1;{enum Cyc_Absyn_Sign sn=_T1A;short s=_T18;_T13= sn;_T14= s;_T15= (int)_T14;_T16= 
# 47
Cyc_Absyn_Int_c(_T13,_T15);return _T16;}default: _T17= cn;
# 49
return _T17;};}
# 54
static _Bool Cyc_Evexp_wider_than_int(void*t){_Bool _T0;int*_T1;int _T2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3;void*_T4;int*_T5;int _T6;void*_T7;int _T8;enum Cyc_Absyn_Size_of _T9;int _TA;enum Cyc_Absyn_Size_of _TB;int _TC;enum Cyc_Absyn_Size_of _TD;int _TE;_Bool _TF;_Bool _T10;
if(t!=0)goto _TL1;_T0= (_Bool)0;
return _T0;_TL1: {
void*_T11=Cyc_Absyn_compress(t);enum Cyc_Absyn_Size_of _T12;_T1= (int*)_T11;_T2= *_T1;if(_T2!=0)goto _TL3;_T3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T4= _T3->f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=1)goto _TL5;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T7= _T13->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T14=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T7;_T12= _T14->f2;}}{enum Cyc_Absyn_Size_of sz=_T12;_T9= sz;_TA= (int)_T9;
# 59
if(_TA==0)goto _TL7;_TB= sz;_TC= (int)_TB;if(_TC==1)goto _TL7;_TD= sz;_TE= (int)_TD;_T8= _TE!=2;goto _TL8;_TL7: _T8= 0;_TL8: _TF= (_Bool)_T8;return _TF;}_TL5: goto _LL3;_TL3: _LL3: _T10= (_Bool)0;
# 61
return _T10;;}}
# 65
struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple14 _T1;struct _union_Cnst_Null_c _T2;unsigned _T3;struct _union_Cnst_Long_c _T4;struct _tuple6 _T5;struct _union_Cnst_LongLong_c _T6;struct _tuple6 _T7;long long _T8;long long _T9;int _TA;long long _TB;struct _tuple14 _TC;struct _tuple14 _TD;long long _TE;struct _union_Cnst_Int_c _TF;struct _tuple5 _T10;struct _tuple14 _T11;int _T12;struct _tuple14 _T13;struct _tuple14 _T14;struct _tuple14 _T15;
struct _tuple15 _T16=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T17;union Cyc_Absyn_Cnst _T18;_T18= _T16.f0;_T17= _T16.f1;{union Cyc_Absyn_Cnst cn=_T18;_Bool known=_T17;_T0= known;
if(_T0)goto _TL9;else{goto _TLB;}
_TLB:{struct _tuple14 _T19;_T19.f0= 0U;_T19.f1= (_Bool)0;_T1= _T19;}return _T1;_TL9: {
# 70
union Cyc_Absyn_Cnst _T19=Cyc_Evexp_promote_const(cn);int _T1A;long long _T1B;_T2= _T19.Null_c;_T3= _T2.tag;switch(_T3){case 6: _T4= _T19.Long_c;_T5= _T4.val;_T1B= _T5.f1;{long long x=_T1B;_T1B= x;goto _LL7;}case 7: _T6= _T19.LongLong_c;_T7= _T6.val;_T1B= _T7.f1;_LL7: {long long x=_T1B;_T8= x;_T9= x;_TA= (int)_T9;_TB= (long long)_TA;
# 76
if(_T8==_TB)goto _TLD;{struct _tuple14 _T1C;
_T1C.f0= 0U;_T1C.f1= (_Bool)0;_TC= _T1C;}return _TC;_TLD:{struct _tuple14 _T1C;_TE= x;
_T1C.f0= (unsigned)_TE;_T1C.f1= (_Bool)1;_TD= _T1C;}return _TD;}case 5: _TF= _T19.Int_c;_T10= _TF.val;_T1A= _T10.f1;{int i=_T1A;{struct _tuple14 _T1C;_T12= i;
# 81
_T1C.f0= (unsigned)_T12;_T1C.f1= (_Bool)1;_T11= _T1C;}return _T11;}case 9:{struct _tuple14 _T1C;
# 83
_T1C.f0= 0U;_T1C.f1= (_Bool)0;_T13= _T1C;}return _T13;case 1:{struct _tuple14 _T1C;
# 85
_T1C.f0= 0U;_T1C.f1= (_Bool)1;_T14= _T1C;}return _T14;default:{struct _tuple14 _T1C;
# 87
_T1C.f0= 0U;_T1C.f1= (_Bool)0;_T15= _T1C;}return _T15;};}}}struct _tuple16{long long f0;_Bool f1;};
# 93
static struct _tuple16 Cyc_Evexp_eval_const_small_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple16 _T1;struct _union_Cnst_LongLong_c _T2;unsigned _T3;struct _union_Cnst_Int_c _T4;struct _tuple5 _T5;struct _union_Cnst_Int_c _T6;struct _tuple5 _T7;long long _T8;enum Cyc_Absyn_Sign _T9;int _TA;int _TB;unsigned _TC;int _TD;struct _union_Cnst_Long_c _TE;struct _tuple6 _TF;struct _union_Cnst_LongLong_c _T10;struct _tuple6 _T11;struct _tuple16 _T12;struct _tuple16 _T13;int _T14;long long _T15;long long _T16;int _T17;long long _T18;
struct _tuple15 _T19=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T1A;union Cyc_Absyn_Cnst _T1B;_T1B= _T19.f0;_T1A= _T19.f1;{union Cyc_Absyn_Cnst cn=_T1B;_Bool known=_T1A;_T0= known;
if(_T0)goto _TLF;else{goto _TL11;}
_TL11:{struct _tuple16 _T1C;_T1C.f0= 0LL;_T1C.f1= (_Bool)0;_T1= _T1C;}return _T1;_TLF: {
long long x;{
union Cyc_Absyn_Cnst _T1C=Cyc_Evexp_promote_const(cn);long long _T1D;int _T1E;enum Cyc_Absyn_Sign _T1F;_T2= _T1C.LongLong_c;_T3= _T2.tag;switch(_T3){case 5: _T4= _T1C.Int_c;_T5= _T4.val;_T1F= _T5.f0;_T6= _T1C.Int_c;_T7= _T6.val;_T1E= _T7.f1;{enum Cyc_Absyn_Sign s=_T1F;int i=_T1E;_T9= s;_TA= (int)_T9;
# 100
if(_TA!=1)goto _TL13;_TB= i;_TC= (unsigned)_TB;_T8= (long long)_TC;goto _TL14;_TL13: _TD= i;_T8= (long long)_TD;_TL14: x= _T8;goto _LL3;}case 6: _TE= _T1C.Long_c;_TF= _TE.val;_T1D= _TF.f1;{long long i=_T1D;_T1D= i;goto _LL9;}case 7: _T10= _T1C.LongLong_c;_T11= _T10.val;_T1D= _T11.f1;_LL9: {long long i=_T1D;
# 105
x= i;goto _LL3;}default:{struct _tuple16 _T20;
# 108
_T20.f0= 0LL;_T20.f1= (_Bool)0;_T12= _T20;}return _T12;}_LL3:;}{struct _tuple16 _T1C;
# 110
_T1C.f0= x;if(x < 0LL)goto _TL15;_T15= x;_T16= x;_T17= (int)_T16;_T18= (long long)_T17;_T14= _T15==_T18;goto _TL16;_TL15: _T14= 0;_TL16: _T1C.f1= (_Bool)_T14;_T13= _T1C;}return _T13;}}}
# 115
static struct _tuple15 Cyc_Evexp_eval_const_wide_primop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,struct Cyc_List_List*es){struct Cyc_List_List*_T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct _tuple15 _T5;struct Cyc_Session_Session*_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Exp*_T9;struct Cyc_Session_Session*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Absyn_Exp*_TF;_Bool _T10;_Bool _T11;struct _tuple15 _T12;enum Cyc_Absyn_Primop _T13;int _T14;struct _tuple15 _T15;long long _T16;enum Cyc_Absyn_Primop _T17;int _T18;enum Cyc_Absyn_Primop _T19;int _T1A;struct _tuple15 _T1B;struct _tuple15 _T1C;long long _T1D;int _T1E;int _T1F;long long _T20;long long _T21;int _T22;long long _T23;
# 117
if(es==0)goto _TL19;else{goto _TL1B;}_TL1B: _T0= es;_T1= _T0->tl;if(_T1==0)goto _TL19;else{goto _TL1A;}_TL1A: _T2= es;_T3= _T2->tl;_T4= _T3->tl;if(_T4!=0)goto _TL19;else{goto _TL17;}
_TL19:{struct _tuple15 _T24;({__typeof__(Cyc_Absyn_Int_c(0U,0))_T25=Cyc_Absyn_Int_c(0U,0);_T24.f0= _T25;});_T24.f1= (_Bool)0;_T5= _T24;}return _T5;_TL17: _T6= sess;_T7= es;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Exp*)_T8;{
struct _tuple16 _T24=Cyc_Evexp_eval_const_small_exp(_T6,_T9);_Bool _T25;long long _T26;_T26= _T24.f0;_T25= _T24.f1;{long long x=_T26;_Bool known1=_T25;_TA= sess;_TB= es;_TC= _TB->tl;_TD= 
_check_null(_TC);_TE= _TD->hd;_TF= (struct Cyc_Absyn_Exp*)_TE;{struct _tuple16 _T27=Cyc_Evexp_eval_const_small_exp(_TA,_TF);_Bool _T28;long long _T29;_T29= _T27.f0;_T28= _T27.f1;{long long y=_T29;_Bool known2=_T28;_T10= known1;
if(_T10)goto _TL1F;else{goto _TL1E;}_TL1F: _T11= known2;if(_T11)goto _TL1C;else{goto _TL1E;}
_TL1E:{struct _tuple15 _T2A;({__typeof__(Cyc_Absyn_Int_c(0U,0))_T2B=Cyc_Absyn_Int_c(0U,0);_T2A.f0= _T2B;});_T2A.f1= (_Bool)0;_T12= _T2A;}return _T12;_TL1C: {
long long r;_T13= p;_T14= (int)_T13;switch(_T14){case Cyc_Absyn_Plus:
# 126
 r= x + y;goto _LL6;case Cyc_Absyn_Minus:
# 129
 r= x - y;goto _LL6;case Cyc_Absyn_Times:
# 132
 r= x * y;goto _LL6;case Cyc_Absyn_Div: goto _LL10;case Cyc_Absyn_UDiv: _LL10: goto _LL12;case Cyc_Absyn_Mod: _LL12: goto _LL14;case Cyc_Absyn_UMod: _LL14:
# 138
 if(y!=0LL)goto _TL21;{struct _tuple15 _T2A;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_T2B=Cyc_Absyn_Int_c(0U,0);_T2A.f0= _T2B;});_T2A.f1= (_Bool)0;_T15= _T2A;}return _T15;_TL21: _T17= p;_T18= (int)_T17;
if(_T18==3)goto _TL25;else{goto _TL26;}_TL26: _T19= p;_T1A= (int)_T19;if(_T1A==20)goto _TL25;else{goto _TL23;}_TL25: _T16= x / y;goto _TL24;_TL23: _T16= x % y;_TL24: r= _T16;goto _LL6;default:{struct _tuple15 _T2A;
# 143
({__typeof__(Cyc_Absyn_Int_c(0U,0))_T2B=Cyc_Absyn_Int_c(0U,0);_T2A.f0= _T2B;});_T2A.f1= (_Bool)0;_T1B= _T2A;}return _T1B;}_LL6:{struct _tuple15 _T2A;_T1D= r;_T1E= (int)_T1D;
# 145
({__typeof__(Cyc_Absyn_Int_c(0U,_T1E))_T2B=Cyc_Absyn_Int_c(0U,_T1E);_T2A.f0= _T2B;});if(r < 0LL)goto _TL27;_T20= r;_T21= r;_T22= (int)_T21;_T23= (long long)_T22;_T1F= _T20==_T23;goto _TL28;_TL27: _T1F= 0;_TL28: _T2A.f1= (_Bool)_T1F;_T1C= _T2A;}return _T1C;}}}}}}struct _tuple17{_Bool f0;_Bool f1;};
# 148
static struct _tuple17 Cyc_Evexp_eval_const_bool_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple17 _T1;struct _union_Cnst_Float_c _T2;unsigned _T3;struct _union_Cnst_Int_c _T4;struct _tuple5 _T5;struct _tuple17 _T6;int _T7;struct _union_Cnst_Long_c _T8;struct _tuple6 _T9;struct _tuple17 _TA;int _TB;struct _union_Cnst_LongLong_c _TC;struct _tuple6 _TD;struct _tuple17 _TE;int _TF;struct _tuple17 _T10;struct _tuple17 _T11;struct _tuple17 _T12;
struct _tuple15 _T13=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T14;union Cyc_Absyn_Cnst _T15;_T15= _T13.f0;_T14= _T13.f1;{union Cyc_Absyn_Cnst cn=_T15;_Bool known=_T14;_T0= known;
if(_T0)goto _TL29;else{goto _TL2B;}
_TL2B:{struct _tuple17 _T16;_T16.f0= (_Bool)0;_T16.f1= (_Bool)0;_T1= _T16;}return _T1;_TL29: {
# 153
union Cyc_Absyn_Cnst _T16=Cyc_Evexp_promote_const(cn);long long _T17;int _T18;_T2= _T16.Float_c;_T3= _T2.tag;switch(_T3){case 5: _T4= _T16.Int_c;_T5= _T4.val;_T18= _T5.f1;{int b=_T18;{struct _tuple17 _T19;_T7= b!=0;
# 155
_T19.f0= (_Bool)_T7;_T19.f1= (_Bool)1;_T6= _T19;}return _T6;}case 6: _T8= _T16.Long_c;_T9= _T8.val;_T17= _T9.f1;{long long b=_T17;{struct _tuple17 _T19;_TB= b!=0LL;
# 157
_T19.f0= (_Bool)_TB;_T19.f1= (_Bool)1;_TA= _T19;}return _TA;}case 7: _TC= _T16.LongLong_c;_TD= _TC.val;_T17= _TD.f1;{long long b=_T17;{struct _tuple17 _T19;_TF= b!=0LL;
# 159
_T19.f0= (_Bool)_TF;_T19.f1= (_Bool)1;_TE= _T19;}return _TE;}case 1:{struct _tuple17 _T19;
# 161
_T19.f0= (_Bool)0;_T19.f1= (_Bool)0;_T10= _T19;}return _T10;case 9:{struct _tuple17 _T19;
# 163
_T19.f0= (_Bool)0;_T19.f1= (_Bool)1;_T11= _T19;}return _T11;default:{struct _tuple17 _T19;
# 165
_T19.f0= (_Bool)0;_T19.f1= (_Bool)0;_T12= _T19;}return _T12;};}}}struct _tuple18{enum Cyc_Absyn_Primop f0;union Cyc_Absyn_Cnst f1;};
# 169
static struct _tuple15 Cyc_Evexp_eval_const_unprimop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e){_Bool _T0;struct _tuple15 _T1;struct _tuple18 _T2;enum Cyc_Absyn_Primop _T3;int _T4;union Cyc_Absyn_Cnst _T5;struct _union_Cnst_LongLong_c _T6;unsigned _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Int_c _T9;struct _tuple5 _TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_Int_c _TC;struct _tuple5 _TD;int _TE;union Cyc_Absyn_Cnst _TF;struct _union_Cnst_Short_c _T10;struct _tuple4 _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Short_c _T13;struct _tuple4 _T14;short _T15;union Cyc_Absyn_Cnst _T16;struct _union_Cnst_Char_c _T17;struct _tuple3 _T18;union Cyc_Absyn_Cnst _T19;struct _union_Cnst_Char_c _T1A;struct _tuple3 _T1B;char _T1C;union Cyc_Absyn_Cnst _T1D;struct _union_Cnst_Long_c _T1E;struct _tuple6 _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_Long_c _T21;struct _tuple6 _T22;enum Cyc_Absyn_Sign _T23;int _T24;long long _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_LongLong_c _T27;struct _tuple6 _T28;union Cyc_Absyn_Cnst _T29;struct _union_Cnst_LongLong_c _T2A;struct _tuple6 _T2B;long long _T2C;union Cyc_Absyn_Cnst _T2D;struct _union_Cnst_LongLong_c _T2E;unsigned _T2F;union Cyc_Absyn_Cnst _T30;struct _union_Cnst_Int_c _T31;struct _tuple5 _T32;union Cyc_Absyn_Cnst _T33;struct _union_Cnst_Int_c _T34;struct _tuple5 _T35;int _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Short_c _T38;struct _tuple4 _T39;union Cyc_Absyn_Cnst _T3A;struct _union_Cnst_Short_c _T3B;struct _tuple4 _T3C;short _T3D;union Cyc_Absyn_Cnst _T3E;struct _union_Cnst_Char_c _T3F;struct _tuple3 _T40;union Cyc_Absyn_Cnst _T41;struct _union_Cnst_Char_c _T42;struct _tuple3 _T43;char _T44;union Cyc_Absyn_Cnst _T45;struct _union_Cnst_LongLong_c _T46;struct _tuple6 _T47;union Cyc_Absyn_Cnst _T48;struct _union_Cnst_LongLong_c _T49;struct _tuple6 _T4A;long long _T4B;union Cyc_Absyn_Cnst _T4C;struct _union_Cnst_LongLong_c _T4D;unsigned _T4E;union Cyc_Absyn_Cnst _T4F;struct _union_Cnst_Int_c _T50;struct _tuple5 _T51;int _T52;union Cyc_Absyn_Cnst _T53;struct _union_Cnst_Short_c _T54;struct _tuple4 _T55;short _T56;short _T57;int _T58;union Cyc_Absyn_Cnst _T59;struct _union_Cnst_Char_c _T5A;struct _tuple3 _T5B;char _T5C;char _T5D;int _T5E;union Cyc_Absyn_Cnst _T5F;struct _union_Cnst_Long_c _T60;struct _tuple6 _T61;int _T62;union Cyc_Absyn_Cnst _T63;struct _union_Cnst_LongLong_c _T64;struct _tuple6 _T65;int _T66;long long _T67;struct _tuple15 _T68;struct _tuple15 _T69;
struct _tuple15 _T6A=Cyc_Evexp_eval_const_exp(sess,e);_Bool _T6B;union Cyc_Absyn_Cnst _T6C;_T6C= _T6A.f0;_T6B= _T6A.f1;{union Cyc_Absyn_Cnst cn=_T6C;_Bool known=_T6B;_T0= known;
if(_T0)goto _TL2D;else{goto _TL2F;}
_TL2F:{struct _tuple15 _T6D;_T6D.f0= cn;_T6D.f1= (_Bool)0;_T1= _T6D;}return _T1;_TL2D:{struct _tuple18 _T6D;
# 174
_T6D.f0= p;_T6D.f1= cn;_T2= _T6D;}{struct _tuple18 _T6D=_T2;long long _T6E;char _T6F;short _T70;int _T71;enum Cyc_Absyn_Sign _T72;_T3= _T6D.f0;_T4= (int)_T3;switch(_T4){case Cyc_Absyn_Plus: goto _LL3;case Cyc_Absyn_Minus: _T5= _T6D.f1;_T6= _T5.LongLong_c;_T7= _T6.tag;switch(_T7){case 5: _T8= _T6D.f1;_T9= _T8.Int_c;_TA= _T9.val;_T72= _TA.f0;_TB= _T6D.f1;_TC= _TB.Int_c;_TD= _TC.val;_T71= _TD.f1;{enum Cyc_Absyn_Sign s=_T72;int i=_T71;_TE= - i;
# 178
cn= Cyc_Absyn_Int_c(0U,_TE);goto _LL3;}case 4: _TF= _T6D.f1;_T10= _TF.Short_c;_T11= _T10.val;_T72= _T11.f0;_T12= _T6D.f1;_T13= _T12.Short_c;_T14= _T13.val;_T70= _T14.f1;{enum Cyc_Absyn_Sign s=_T72;short i=_T70;_T15= - i;
# 181
cn= Cyc_Absyn_Short_c(0U,_T15);goto _LL3;}case 2: _T16= _T6D.f1;_T17= _T16.Char_c;_T18= _T17.val;_T72= _T18.f0;_T19= _T6D.f1;_T1A= _T19.Char_c;_T1B= _T1A.val;_T6F= _T1B.f1;{enum Cyc_Absyn_Sign s=_T72;char i=_T6F;_T1C= - i;
# 184
cn= Cyc_Absyn_Char_c(0U,_T1C);goto _LL3;}case 6: _T1D= _T6D.f1;_T1E= _T1D.Long_c;_T1F= _T1E.val;_T72= _T1F.f0;_T20= _T6D.f1;_T21= _T20.Long_c;_T22= _T21.val;_T6E= _T22.f1;_T23= (enum Cyc_Absyn_Sign)_T72;_T24= (int)_T23;if(_T24==1)goto _TL32;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T25= - i;
# 187
cn= Cyc_Absyn_Long_c(0U,_T25);goto _LL3;}_TL32: goto _LL24;case 7: _T26= _T6D.f1;_T27= _T26.LongLong_c;_T28= _T27.val;_T72= _T28.f0;_T29= _T6D.f1;_T2A= _T29.LongLong_c;_T2B= _T2A.val;_T6E= _T2B.f1;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T2C= - i;
# 190
cn= Cyc_Absyn_LongLong_c(0U,_T2C);goto _LL3;}default: goto _LL24;};case Cyc_Absyn_Bitnot: _T2D= _T6D.f1;_T2E= _T2D.LongLong_c;_T2F= _T2E.tag;switch(_T2F){case 5: _T30= _T6D.f1;_T31= _T30.Int_c;_T32= _T31.val;_T72= _T32.f0;_T33= _T6D.f1;_T34= _T33.Int_c;_T35= _T34.val;_T71= _T35.f1;{enum Cyc_Absyn_Sign s=_T72;int i=_T71;_T36= ~ i;
# 193
cn= Cyc_Absyn_Int_c(1U,_T36);goto _LL3;}case 4: _T37= _T6D.f1;_T38= _T37.Short_c;_T39= _T38.val;_T72= _T39.f0;_T3A= _T6D.f1;_T3B= _T3A.Short_c;_T3C= _T3B.val;_T70= _T3C.f1;{enum Cyc_Absyn_Sign s=_T72;short i=_T70;_T3D= ~ i;
# 196
cn= Cyc_Absyn_Short_c(1U,_T3D);goto _LL3;}case 2: _T3E= _T6D.f1;_T3F= _T3E.Char_c;_T40= _T3F.val;_T72= _T40.f0;_T41= _T6D.f1;_T42= _T41.Char_c;_T43= _T42.val;_T6F= _T43.f1;{enum Cyc_Absyn_Sign s=_T72;char i=_T6F;_T44= ~ i;
# 199
cn= Cyc_Absyn_Char_c(1U,_T44);goto _LL3;}case 7: _T45= _T6D.f1;_T46= _T45.LongLong_c;_T47= _T46.val;_T72= _T47.f0;_T48= _T6D.f1;_T49= _T48.LongLong_c;_T4A= _T49.val;_T6E= _T4A.f1;{enum Cyc_Absyn_Sign s=_T72;long long i=_T6E;_T4B= ~ i;
# 202
cn= Cyc_Absyn_LongLong_c(1U,_T4B);goto _LL3;}default: goto _LL24;};case Cyc_Absyn_Not: _T4C= _T6D.f1;_T4D= _T4C.LongLong_c;_T4E= _T4D.tag;switch(_T4E){case 5: _T4F= _T6D.f1;_T50= _T4F.Int_c;_T51= _T50.val;_T71= _T51.f1;{int i=_T71;
# 205
if(i!=0)goto _TL36;_T52= 1;goto _TL37;_TL36: _T52= 0;_TL37: cn= Cyc_Absyn_Int_c(0U,_T52);goto _LL3;}case 4: _T53= _T6D.f1;_T54= _T53.Short_c;_T55= _T54.val;_T70= _T55.f1;{short i=_T70;_T57= i;_T58= (int)_T57;
# 208
if(_T58!=0)goto _TL38;_T56= 1;goto _TL39;_TL38: _T56= 0;_TL39: cn= Cyc_Absyn_Short_c(0U,_T56);goto _LL3;}case 2: _T59= _T6D.f1;_T5A= _T59.Char_c;_T5B= _T5A.val;_T6F= _T5B.f1;{char i=_T6F;_T5D= i;_T5E= (int)_T5D;
# 211
if(_T5E!=0)goto _TL3A;_T5C= '\001';goto _TL3B;_TL3A: _T5C= '\000';_TL3B: cn= Cyc_Absyn_Char_c(0U,_T5C);goto _LL3;}case 1:
# 214
 cn= Cyc_Absyn_Int_c(0U,1);goto _LL3;case 6: _T5F= _T6D.f1;_T60= _T5F.Long_c;_T61= _T60.val;_T6E= _T61.f1;{long long i=_T6E;
# 217
if(i!=0LL)goto _TL3C;_T62= 1;goto _TL3D;_TL3C: _T62= 0;_TL3D: cn= Cyc_Absyn_Int_c(0U,_T62);goto _LL3;}case 7: _T63= _T6D.f1;_T64= _T63.LongLong_c;_T65= _T64.val;_T6E= _T65.f1;{long long i=_T6E;
# 220
if(i!=0LL)goto _TL3E;_T66= 1;goto _TL3F;_TL3E: _T66= 0;_TL3F: _T67= (long long)_T66;cn= Cyc_Absyn_LongLong_c(0U,_T67);goto _LL3;}default: goto _LL24;};default: _LL24:{struct _tuple15 _T73;
# 223
_T73.f0= cn;_T73.f1= (_Bool)0;_T68= _T73;}return _T68;}_LL3:;}{struct _tuple15 _T6D;
# 226
_T6D.f0= cn;_T6D.f1= (_Bool)1;_T69= _T6D;}return _T69;}}struct _tuple19{enum Cyc_Absyn_Primop f0;_Bool f1;};
# 230
static struct _tuple15 Cyc_Evexp_eval_const_binprimop(struct Cyc_Session_Session*sess,enum Cyc_Absyn_Primop p,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;struct _tuple15 _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Int_c _T4;unsigned _T5;union Cyc_Absyn_Cnst _T6;struct _union_Cnst_Int_c _T7;struct _tuple5 _T8;union Cyc_Absyn_Cnst _T9;struct _union_Cnst_Int_c _TA;struct _tuple5 _TB;struct _tuple15 _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;unsigned _TF;union Cyc_Absyn_Cnst _T10;struct _union_Cnst_Int_c _T11;struct _tuple5 _T12;union Cyc_Absyn_Cnst _T13;struct _union_Cnst_Int_c _T14;struct _tuple5 _T15;struct _tuple15 _T16;enum Cyc_Absyn_Primop _T17;int _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;struct Cyc_Absyn_Exp*_T1C;unsigned _T1D;struct _fat_ptr _T1E;struct _tuple15 _T1F;int _T20;enum Cyc_Absyn_Sign _T21;int _T22;enum Cyc_Absyn_Sign _T23;int _T24;int _T25;int _T26;struct _tuple19 _T27;enum Cyc_Absyn_Primop _T28;int _T29;_Bool _T2A;int _T2B;_Bool _T2C;int _T2D;_Bool _T2E;int _T2F;_Bool _T30;struct _fat_ptr _T31;struct _fat_ptr _T32;_Bool _T33;struct _fat_ptr _T34;struct _fat_ptr _T35;_Bool _T36;struct _fat_ptr _T37;struct _fat_ptr _T38;_Bool _T39;struct _fat_ptr _T3A;struct _fat_ptr _T3B;int _T3C;int _T3D;_Bool _T3E;int _T3F;_Bool _T40;int _T41;_Bool _T42;int _T43;_Bool _T44;int _T45;struct _fat_ptr _T46;struct _fat_ptr _T47;_Bool _T48;int _T49;_Bool _T4A;int _T4B;_Bool _T4C;int _T4D;_Bool _T4E;int _T4F;struct _fat_ptr _T50;struct _fat_ptr _T51;enum Cyc_Absyn_Sign _T52;int _T53;struct Cyc_Session_Session*_T54;struct Cyc_Warn_Context*_T55;struct Cyc_Absyn_Exp*_T56;unsigned _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;enum Cyc_Absyn_Sign _T5A;int _T5B;struct Cyc_Session_Session*_T5C;struct Cyc_Warn_Context*_T5D;struct Cyc_Absyn_Exp*_T5E;unsigned _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;enum Cyc_Absyn_Sign _T62;struct Cyc_Warn_String_Warn_Warg_struct _T63;struct Cyc_Session_Session*_T64;struct Cyc_Warn_Context*_T65;struct Cyc_Absyn_Exp*_T66;unsigned _T67;struct _fat_ptr _T68;struct _tuple15 _T69;_Bool _T6A;struct _tuple15 _T6B;_Bool _T6C;struct _tuple15 _T6D;unsigned _T6E;int _T6F;_Bool _T70;struct _tuple15 _T71;int _T72;_Bool _T73;struct Cyc_Warn_String_Warn_Warg_struct _T74;struct _fat_ptr _T75;
# 232
struct _tuple15 _T76=Cyc_Evexp_eval_const_exp(sess,e1);_Bool _T77;union Cyc_Absyn_Cnst _T78;_T78= _T76.f0;_T77= _T76.f1;{union Cyc_Absyn_Cnst cn1=_T78;_Bool known1=_T77;
struct _tuple15 _T79=Cyc_Evexp_eval_const_exp(sess,e2);_Bool _T7A;union Cyc_Absyn_Cnst _T7B;_T7B= _T79.f0;_T7A= _T79.f1;{union Cyc_Absyn_Cnst cn2=_T7B;_Bool known2=_T7A;_T0= known1;
if(_T0)goto _TL43;else{goto _TL42;}_TL43: _T1= known2;if(_T1)goto _TL40;else{goto _TL42;}
_TL42:{struct _tuple15 _T7C;_T7C.f0= cn1;_T7C.f1= (_Bool)0;_T2= _T7C;}return _T2;_TL40:
# 237
 cn1= Cyc_Evexp_promote_const(cn1);
cn2= Cyc_Evexp_promote_const(cn2);{
# 240
enum Cyc_Absyn_Sign s1;enum Cyc_Absyn_Sign s2;
int i1;int i2;{int _T7C;enum Cyc_Absyn_Sign _T7D;_T3= cn1;_T4= _T3.Int_c;_T5= _T4.tag;if(_T5!=5)goto _TL44;_T6= cn1;_T7= _T6.Int_c;_T8= _T7.val;_T7D= _T8.f0;_T9= cn1;_TA= _T9.Int_c;_TB= _TA.val;_T7C= _TB.f1;{enum Cyc_Absyn_Sign x=_T7D;int y=_T7C;
# 245
s1= x;
i1= y;goto _LL6;}_TL44:{struct _tuple15 _T7E;
# 249
_T7E.f0= cn1;_T7E.f1= (_Bool)0;_TC= _T7E;}return _TC;_LL6:;}{int _T7C;enum Cyc_Absyn_Sign _T7D;_TD= cn2;_TE= _TD.Int_c;_TF= _TE.tag;if(_TF!=5)goto _TL46;_T10= cn2;_T11= _T10.Int_c;_T12= _T11.val;_T7D= _T12.f0;_T13= cn2;_T14= _T13.Int_c;_T15= _T14.val;_T7C= _T15.f1;{enum Cyc_Absyn_Sign x=_T7D;int y=_T7C;
# 254
s2= x;
i2= y;goto _LLB;}_TL46:{struct _tuple15 _T7E;
# 258
_T7E.f0= cn1;_T7E.f1= (_Bool)0;_T16= _T7E;}return _T16;_LLB:;}_T17= p;_T18= (int)_T17;switch(_T18){case Cyc_Absyn_UDiv: goto _LL14;case Cyc_Absyn_Div: _LL14: goto _LL16;case Cyc_Absyn_UMod: _LL16: goto _LL18;case Cyc_Absyn_Mod: _LL18:
# 266
 if(i2==0)goto _TL49;goto _LL10;_TL49:
# 268
 if(sess==0)goto _TL4B;{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
({__typeof__(_tag_fat("division by zero in constant expression",sizeof(char),40U))_T7D=_tag_fat("division by zero in constant expression",sizeof(char),40U);_T7C.f1= _T7D;});_T19= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T19;void*_T7D[1];_T7D[0]= & _T7C;_T1A= sess;_T1B= _T1A->diag;_T1C= e2;_T1D= _T1C->loc;_T1E= _tag_fat(_T7D,sizeof(void*),1);Cyc_Warn_error2(_T1B,_T1D,_T1E);}goto _TL4C;_TL4B: _TL4C:{struct _tuple15 _T7C;
_T7C.f0= cn1;_T7C.f1= (_Bool)1;_T1F= _T7C;}return _T1F;default: goto _LL10;}_LL10: _T21= s1;_T22= (int)_T21;
# 275
if(_T22!=1)goto _TL4D;_T20= 1;goto _TL4E;_TL4D: _T23= s2;_T24= (int)_T23;_T20= _T24==1;_TL4E: {_Bool has_u_arg=(_Bool)_T20;_T25= i1;{
# 277
unsigned u1=(unsigned)_T25;_T26= i2;{
unsigned u2=(unsigned)_T26;
int i3=0;
unsigned u3=0U;
_Bool b3=(_Bool)1;
# 283
_Bool use_i3=(_Bool)0;
_Bool use_u3=(_Bool)0;
_Bool use_b3=(_Bool)0;{struct _tuple19 _T7C;
# 287
_T7C.f0= p;_T7C.f1= has_u_arg;_T27= _T7C;}{struct _tuple19 _T7C=_T27;_T28= _T7C.f0;_T29= (int)_T28;switch(_T29){case Cyc_Absyn_Plus: _T2A= _T7C.f1;_T2B= (int)_T2A;switch(_T2B){case 0:
# 289
 i3= i1 + i2;
use_i3= (_Bool)1;goto _LL1B;case 1:
# 313
 u3= u1 + u2;
use_u3= (_Bool)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Times: _T2C= _T7C.f1;_T2D= (int)_T2C;switch(_T2D){case 0:
# 293
 i3= i1 * i2;
use_i3= (_Bool)1;goto _LL1B;case 1:
# 317
 u3= u1 * u2;
use_u3= (_Bool)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Minus: _T2E= _T7C.f1;_T2F= (int)_T2E;switch(_T2F){case 0:
# 297
 i3= i1 - i2;
use_i3= (_Bool)1;goto _LL1B;case 1:
# 321
 u3= u1 - u2;
use_u3= (_Bool)1;goto _LL1B;default: goto _LL66;};case Cyc_Absyn_Div: _T30= _T7C.f1;if(_T30!=0)goto _TL53;
# 301
i3= i1 / i2;
use_i3= (_Bool)1;goto _LL1B;_TL53: _T31= 
# 309
_tag_fat("evexp: signed division on unsigned args!",sizeof(char),41U);_T32= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T31,_T32);;case Cyc_Absyn_Mod: _T33= _T7C.f1;if(_T33!=0)goto _TL55;
# 305
i3= i1 % i2;
use_i3= (_Bool)1;goto _LL1B;_TL55: _T34= 
# 311
_tag_fat("evexp: signed mod on unsigned args!",sizeof(char),36U);_T35= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T34,_T35);;case Cyc_Absyn_UDiv: _T36= _T7C.f1;if(_T36!=1)goto _TL57;
# 325
u3= u1 / u2;
use_u3= (_Bool)1;goto _LL1B;_TL57: _T37= 
# 333
_tag_fat("evexp: unsigned division on signed args!",sizeof(char),41U);_T38= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T37,_T38);;case Cyc_Absyn_UMod: _T39= _T7C.f1;if(_T39!=1)goto _TL59;
# 329
u3= u1 % u2;
use_u3= (_Bool)1;goto _LL1B;_TL59: _T3A= 
# 335
_tag_fat("evexp: unsigned mod on signed args!",sizeof(char),36U);_T3B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T3A,_T3B);;case Cyc_Absyn_Eq: _T3C= i1==i2;
# 337
b3= (_Bool)_T3C;
use_b3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Neq: _T3D= i1!=i2;
# 341
b3= (_Bool)_T3D;
use_b3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Gt: _T3E= _T7C.f1;if(_T3E!=0)goto _TL5B;_T3F= i1 > i2;
# 345
b3= (_Bool)_T3F;
use_b3= (_Bool)1;goto _LL1B;_TL5B: goto _LL47;case Cyc_Absyn_Lt: _T40= _T7C.f1;if(_T40!=0)goto _TL5D;_T41= i1 < i2;
# 349
b3= (_Bool)_T41;
use_b3= (_Bool)1;goto _LL1B;_TL5D: _LL47: goto _LL49;case Cyc_Absyn_Gte: _T42= _T7C.f1;if(_T42!=0)goto _TL5F;_T43= i1 >= i2;
# 353
b3= (_Bool)_T43;
use_b3= (_Bool)1;goto _LL1B;_TL5F: _LL49: goto _LL4B;case Cyc_Absyn_Lte: _T44= _T7C.f1;if(_T44!=0)goto _TL61;_T45= i1 <= i2;
# 357
b3= (_Bool)_T45;
use_b3= (_Bool)1;goto _LL1B;_TL61: _LL4B: _T46= 
# 364
_tag_fat("evexp: signed comparison on unsigned args!",sizeof(char),43U);_T47= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T46,_T47);;case Cyc_Absyn_UGt: _T48= _T7C.f1;if(_T48!=1)goto _TL63;_T49= u1 > u2;
# 366
b3= (_Bool)_T49;
use_b3= (_Bool)1;goto _LL1B;_TL63: goto _LL57;case Cyc_Absyn_ULt: _T4A= _T7C.f1;if(_T4A!=1)goto _TL65;_T4B= u1 < u2;
# 370
b3= (_Bool)_T4B;
use_b3= (_Bool)1;goto _LL1B;_TL65: _LL57: goto _LL59;case Cyc_Absyn_UGte: _T4C= _T7C.f1;if(_T4C!=1)goto _TL67;_T4D= u1 >= u2;
# 374
b3= (_Bool)_T4D;
use_b3= (_Bool)1;goto _LL1B;_TL67: _LL59: goto _LL5B;case Cyc_Absyn_ULte: _T4E= _T7C.f1;if(_T4E!=1)goto _TL69;_T4F= u1 <= u2;
# 378
b3= (_Bool)_T4F;
use_b3= (_Bool)1;goto _LL1B;_TL69: _LL5B: _T50= 
# 385
_tag_fat("evexp: unsigned comparison on signed args!",sizeof(char),43U);_T51= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T50,_T51);;case Cyc_Absyn_Bitand:
# 387
 u3= u1 & u2;
use_u3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitor:
# 391
 u3= u1 | u2;
use_u3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitxor:
# 395
 u3= u1 ^ u2;
use_u3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitlshift:
# 399
 if(sess==0)goto _TL6B;_T52= s2;_T53= (int)_T52;if(_T53!=0)goto _TL6B;if(i2 >= 0)goto _TL6B;_T54= sess;_T55= _T54->diag;_T56= e2;_T57= _T56->loc;_T58= 
_tag_fat("left shift count is negative",sizeof(char),29U);_T59= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warning(_T55,12U,_T57,_T58,_T59);goto _TL6C;_TL6B: _TL6C:
# 403
 i3= i1 << i2;
use_i3= (_Bool)1;goto _LL1B;case Cyc_Absyn_Bitlrshift:
# 407
 if(sess==0)goto _TL6D;_T5A= s2;_T5B= (int)_T5A;if(_T5B!=0)goto _TL6D;if(i2 >= 0)goto _TL6D;_T5C= sess;_T5D= _T5C->diag;_T5E= e2;_T5F= _T5E->loc;_T60= 
_tag_fat("right shift count is negative",sizeof(char),30U);_T61= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warning(_T5D,12U,_T5F,_T60,_T61);goto _TL6E;_TL6D: _TL6E: _T62= s1;if(_T62!=Cyc_Absyn_Signed)goto _TL6F;
# 412
i3= i1 >> i2;
use_i3= (_Bool)1;goto _LL68;_TL6F:
# 416
 u3= u1 >> i2;
use_u3= (_Bool)1;goto _LL68;_LL68: goto _LL1B;default: _LL66:
# 422
 if(sess==0)goto _TL71;{struct Cyc_Warn_String_Warn_Warg_struct _T7D;_T7D.tag= 0;
({__typeof__(_tag_fat("bad constant expression",sizeof(char),24U))_T7E=_tag_fat("bad constant expression",sizeof(char),24U);_T7D.f1= _T7E;});_T63= _T7D;}{struct Cyc_Warn_String_Warn_Warg_struct _T7D=_T63;void*_T7E[1];_T7E[0]= & _T7D;_T64= sess;_T65= _T64->diag;_T66= e1;_T67= _T66->loc;_T68= _tag_fat(_T7E,sizeof(void*),1);Cyc_Warn_error2(_T65,_T67,_T68);}goto _TL72;_TL71: _TL72:{struct _tuple15 _T7D;
_T7D.f0= cn1;_T7D.f1= (_Bool)1;_T69= _T7D;}return _T69;}_LL1B:;}_T6A= use_i3;
# 427
if(!_T6A)goto _TL73;{struct _tuple15 _T7C;
({__typeof__(Cyc_Absyn_Int_c(0U,i3))_T7D=Cyc_Absyn_Int_c(0U,i3);_T7C.f0= _T7D;});_T7C.f1= (_Bool)1;_T6B= _T7C;}return _T6B;_TL73: _T6C= use_u3;
if(!_T6C)goto _TL75;{struct _tuple15 _T7C;_T6E= u3;_T6F= (int)_T6E;
({__typeof__(Cyc_Absyn_Int_c(1U,_T6F))_T7D=Cyc_Absyn_Int_c(1U,_T6F);_T7C.f0= _T7D;});_T7C.f1= (_Bool)1;_T6D= _T7C;}return _T6D;_TL75: _T70= use_b3;
if(!_T70)goto _TL77;{struct _tuple15 _T7C;_T73= b3;
if(!_T73)goto _TL79;_T72= 1;goto _TL7A;_TL79: _T72= 0;_TL7A:({__typeof__(Cyc_Absyn_Int_c(0U,_T72))_T7D=Cyc_Absyn_Int_c(0U,_T72);_T7C.f0= _T7D;});_T7C.f1= (_Bool)1;_T71= _T7C;}return _T71;_TL77:{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
# 434
({__typeof__(_tag_fat("Evexp::eval_const_binop",sizeof(char),24U))_T7D=_tag_fat("Evexp::eval_const_binop",sizeof(char),24U);_T7C.f1= _T7D;});_T74= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T74;void*_T7D[1];_T7D[0]= & _T7C;_T75= _tag_fat(_T7D,sizeof(void*),1);Cyc_Warn_impos2(_T75);}}}}}}}}struct _tuple20{void*f0;union Cyc_Absyn_Cnst f1;};
# 439
static struct _tuple15 Cyc_Evexp_eval_const_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;struct _tuple15 _T3;struct _tuple15 _T4;struct _tuple15 _T5;_Bool _T6;struct _tuple15 _T7;struct _tuple15 _T8;_Bool _T9;_Bool _TA;struct _tuple15 _TB;struct _tuple15 _TC;_Bool _TD;struct _tuple15 _TE;_Bool _TF;struct _tuple15 _T10;struct _tuple15 _T11;_Bool _T12;struct _tuple15 _T13;struct Cyc_Absyn_Exp*_T14;void*_T15;_Bool _T16;struct _tuple15 _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Session_Session*_T19;struct Cyc_Warn_Context*_T1A;struct Cyc_Absyn_Exp*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct _tuple15 _T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct Cyc_Session_Session*_T21;enum Cyc_Absyn_Primop _T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_Absyn_Exp*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct Cyc_Session_Session*_T29;enum Cyc_Absyn_Primop _T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_Absyn_Exp*_T2D;struct Cyc_List_List*_T2E;struct Cyc_List_List*_T2F;void*_T30;struct Cyc_Absyn_Exp*_T31;struct Cyc_Warn_String_Warn_Warg_struct _T32;struct Cyc_Session_Session*_T33;struct Cyc_Warn_Context*_T34;struct Cyc_Absyn_Exp*_T35;unsigned _T36;struct _fat_ptr _T37;struct _tuple15 _T38;int*_T39;int _T3A;struct Cyc_Absyn_Exp*_T3B;struct Cyc_Absyn_Exp*_T3C;struct _tuple15 _T3D;struct _tuple15 _T3E;struct _tuple15 _T3F;_Bool _T40;struct _tuple20 _T41;struct _tuple15 _T42;void*_T43;int*_T44;int _T45;void*_T46;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T47;void*_T48;int*_T49;unsigned _T4A;union Cyc_Absyn_Cnst _T4B;struct _union_Cnst_Int_c _T4C;unsigned _T4D;void*_T4E;void*_T4F;union Cyc_Absyn_Cnst _T50;struct _union_Cnst_Char_c _T51;struct _tuple3 _T52;union Cyc_Absyn_Cnst _T53;struct _union_Cnst_Char_c _T54;struct _tuple3 _T55;char _T56;void*_T57;void*_T58;union Cyc_Absyn_Cnst _T59;struct _union_Cnst_Short_c _T5A;struct _tuple4 _T5B;union Cyc_Absyn_Cnst _T5C;struct _union_Cnst_Short_c _T5D;struct _tuple4 _T5E;short _T5F;void*_T60;void*_T61;union Cyc_Absyn_Cnst _T62;struct _union_Cnst_Int_c _T63;struct _tuple5 _T64;union Cyc_Absyn_Cnst _T65;struct _union_Cnst_Int_c _T66;struct _tuple5 _T67;long long _T68;enum Cyc_Absyn_Sign _T69;int _T6A;int _T6B;unsigned _T6C;int _T6D;enum Cyc_Absyn_Size_of _T6E;int _T6F;enum Cyc_Absyn_Sign _T70;int _T71;enum Cyc_Absyn_Sign _T72;int _T73;enum Cyc_Absyn_Sign _T74;int _T75;struct _tuple15 _T76;struct _tuple15 _T77;int _T78;enum Cyc_Absyn_Sign _T79;int _T7A;struct _tuple15 _T7B;struct _tuple15 _T7C;void*_T7D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7E;struct Cyc_List_List*_T7F;union Cyc_Absyn_Cnst _T80;struct _union_Cnst_Int_c _T81;unsigned _T82;void*_T83;struct Cyc_List_List*_T84;union Cyc_Absyn_Cnst _T85;struct _union_Cnst_Char_c _T86;struct _tuple3 _T87;union Cyc_Absyn_Cnst _T88;struct _union_Cnst_Char_c _T89;struct _tuple3 _T8A;char _T8B;void*_T8C;struct Cyc_List_List*_T8D;union Cyc_Absyn_Cnst _T8E;struct _union_Cnst_Short_c _T8F;struct _tuple4 _T90;union Cyc_Absyn_Cnst _T91;struct _union_Cnst_Short_c _T92;struct _tuple4 _T93;short _T94;void*_T95;struct Cyc_List_List*_T96;union Cyc_Absyn_Cnst _T97;struct _union_Cnst_Int_c _T98;struct _tuple5 _T99;union Cyc_Absyn_Cnst _T9A;struct _union_Cnst_Int_c _T9B;struct _tuple5 _T9C;struct _tuple15 _T9D;struct Cyc_Session_Session*_T9E;void*_T9F;struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TA0;struct _tuple15 _TA1;union Cyc_Absyn_Cnst _TA2;void*_TA3;struct _tuple15 _TA4;struct Cyc_Session_Session*_TA5;struct Cyc_Absyn_Enumfield*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Absyn_Exp*_TA8;struct _tuple15 _TA9;struct _tuple15 _TAA;_Bool _TAB;struct _tuple15 _TAC;struct Cyc_Absyn_Exp*_TAD;struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TAE;struct _tuple15 _TAF;
struct _tuple15 ans;_T0= e;{
# 442
void*_TB0=_T0->r;struct Cyc_Absyn_Enumfield*_TB1;enum Cyc_Absyn_Primop _TB2;struct Cyc_Absyn_Exp*_TB3;struct Cyc_Absyn_Exp*_TB4;void*_TB5;union Cyc_Absyn_Cnst _TB6;_T1= (int*)_TB0;_T2= *_T1;switch(_T2){case 1:{struct _tuple15 _TB7;
# 445
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)0;_T3= _TB7;}return _T3;case 0:{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TB0;_TB6= _TB7->f1;}{union Cyc_Absyn_Cnst c=_TB6;{struct _tuple15 _TB7;
# 447
_TB7.f0= c;_TB7.f1= (_Bool)1;_T4= _TB7;}return _T4;}case 2:{struct _tuple15 _TB7;
# 449
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)1;_T5= _TB7;}return _T5;case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;_TB3= _TB7->f3;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;struct Cyc_Absyn_Exp*e3=_TB3;
# 452
struct _tuple17 _TB7=Cyc_Evexp_eval_const_bool_exp(sess,e1);_Bool _TB8;_Bool _TB9;_TB9= _TB7.f0;_TB8= _TB7.f1;{_Bool bool1=_TB9;_Bool known1=_TB8;_T6= known1;
if(_T6)goto _TL7C;else{goto _TL7E;}
_TL7E: Cyc_Evexp_eval_const_exp(sess,e2);
Cyc_Evexp_eval_const_exp(sess,e3);{struct _tuple15 _TBA;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)0;_T7= _TBA;}return _T7;_TL7C: _T9= bool1;
# 458
if(!_T9)goto _TL7F;_T8= Cyc_Evexp_eval_const_exp(sess,e2);goto _TL80;_TL7F: _T8= Cyc_Evexp_eval_const_exp(sess,e3);_TL80: ans= _T8;goto _LL0;}}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;
# 462
struct _tuple17 _TB7=Cyc_Evexp_eval_const_bool_exp(sess,e1);_Bool _TB8;_Bool _TB9;_TB9= _TB7.f0;_TB8= _TB7.f1;{_Bool bool1=_TB9;_Bool known1=_TB8;_TA= known1;
if(_TA)goto _TL81;else{goto _TL83;}
_TL83: Cyc_Evexp_eval_const_exp(sess,e2);{struct _tuple15 _TBA;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)0;_TB= _TBA;}return _TB;_TL81: _TD= bool1;
# 467
if(!_TD)goto _TL84;_TC= Cyc_Evexp_eval_const_exp(sess,e2);goto _TL85;_TL84:{struct _tuple15 _TBA;({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)1;_TE= _TBA;}_TC= _TE;_TL85: ans= _TC;goto _LL0;}}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;}{struct Cyc_Absyn_Exp*e1=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;
# 471
struct _tuple17 _TB7=Cyc_Evexp_eval_const_bool_exp(sess,e1);_Bool _TB8;_Bool _TB9;_TB9= _TB7.f0;_TB8= _TB7.f1;{_Bool bool1=_TB9;_Bool known1=_TB8;_TF= known1;
if(_TF)goto _TL86;else{goto _TL88;}
_TL88: Cyc_Evexp_eval_const_exp(sess,e2);{struct _tuple15 _TBA;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TBB=Cyc_Absyn_Int_c(0U,0);_TBA.f0= _TBB;});_TBA.f1= (_Bool)0;_T10= _TBA;}return _T10;_TL86: _T12= bool1;
# 476
if(!_T12)goto _TL89;{struct _tuple15 _TBA;({__typeof__(Cyc_Absyn_Int_c(0U,1))_TBB=Cyc_Absyn_Int_c(0U,1);_TBA.f0= _TBB;});_TBA.f1= (_Bool)1;_T13= _TBA;}_T11= _T13;goto _TL8A;_TL89: _T11= Cyc_Evexp_eval_const_exp(sess,e2);_TL8A: ans= _T11;goto _LL0;}}case 3:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_TB0;_TB2= _TB7->f1;_TB5= _TB7->f2;}{enum Cyc_Absyn_Primop p=_TB2;struct Cyc_List_List*es=_TB5;_T14= e;_T15= _T14->topt;_T16= 
# 482
Cyc_Evexp_wider_than_int(_T15);if(!_T16)goto _TL8B;_T17= 
Cyc_Evexp_eval_const_wide_primop(sess,p,es);return _T17;_TL8B:
 if(es!=0)goto _TL8D;
if(sess==0)goto _TL8F;{struct Cyc_Warn_String_Warn_Warg_struct _TB7;_TB7.tag= 0;
({__typeof__(_tag_fat("bad static expression (no args to primop)",sizeof(char),42U))_TB8=_tag_fat("bad static expression (no args to primop)",sizeof(char),42U);_TB7.f1= _TB8;});_T18= _TB7;}{struct Cyc_Warn_String_Warn_Warg_struct _TB7=_T18;void*_TB8[1];_TB8[0]= & _TB7;_T19= sess;_T1A= _T19->diag;_T1B= e;_T1C= _T1B->loc;_T1D= _tag_fat(_TB8,sizeof(void*),1);Cyc_Warn_error2(_T1A,_T1C,_T1D);}goto _TL90;_TL8F: _TL90:{struct _tuple15 _TB7;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)1;_T1E= _TB7;}return _T1E;
_TL8D: _T1F= es;_T20= _T1F->tl;if(_T20!=0)goto _TL91;_T21= sess;_T22= p;_T23= es;_T24= _T23->hd;_T25= (struct Cyc_Absyn_Exp*)_T24;
ans= Cyc_Evexp_eval_const_unprimop(_T21,_T22,_T25);goto _TL92;
_TL91: _T26= es;_T27= _T26->tl;_T28= _T27->tl;if(_T28!=0)goto _TL93;_T29= sess;_T2A= p;_T2B= es;_T2C= _T2B->hd;_T2D= (struct Cyc_Absyn_Exp*)_T2C;_T2E= es;_T2F= _T2E->tl;_T30= _T2F->hd;_T31= (struct Cyc_Absyn_Exp*)_T30;
ans= Cyc_Evexp_eval_const_binprimop(_T29,_T2A,_T2D,_T31);goto _TL94;
# 493
_TL93: if(sess==0)goto _TL95;{struct Cyc_Warn_String_Warn_Warg_struct _TB7;_TB7.tag= 0;
({__typeof__(_tag_fat("bad static expression (too many args to primop)",sizeof(char),48U))_TB8=_tag_fat("bad static expression (too many args to primop)",sizeof(char),48U);_TB7.f1= _TB8;});_T32= _TB7;}{struct Cyc_Warn_String_Warn_Warg_struct _TB7=_T32;void*_TB8[1];_TB8[0]= & _TB7;_T33= sess;_T34= _T33->diag;_T35= e;_T36= _T35->loc;_T37= _tag_fat(_TB8,sizeof(void*),1);Cyc_Warn_error2(_T34,_T36,_T37);}goto _TL96;_TL95: _TL96:{struct _tuple15 _TB7;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)1;_T38= _TB7;}return _T38;_TL94: _TL92: goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;}{void*t=_TB5;{
# 501
void*_TB7=Cyc_Absyn_compress(t);struct Cyc_Absyn_Exp*_TB8;_T39= (int*)_TB7;_T3A= *_T39;if(_T3A!=9)goto _TL97;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TB9=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TB7;_TB8= _TB9->f1;}{struct Cyc_Absyn_Exp*e2=_TB8;_T3B= e;_T3C= e2;
# 503
_T3B->r= _T3C->r;_T3D= 
Cyc_Evexp_eval_const_exp(sess,e2);return _T3D;}_TL97: goto _LL28;_LL28:;}goto _LL12;}case 17: _LL12: goto _LL14;case 18: _LL14: goto _LL16;case 19: _LL16:{struct _tuple15 _TB7;
# 512
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)0;_T3E= _TB7;}ans= _T3E;goto _LL0;case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TB0;_TB5= _TB7->f1;_TB4= _TB7->f2;}{void*t=_TB5;struct Cyc_Absyn_Exp*e2=_TB4;
# 517
ans= Cyc_Evexp_eval_const_exp(sess,e2);_T3F= ans;_T40= _T3F.f1;
if(!_T40)goto _TL99;{struct _tuple20 _TB7;
({__typeof__(Cyc_Absyn_compress(t))_TB8=Cyc_Absyn_compress(t);_TB7.f0= _TB8;});_T42= ans;_TB7.f1= _T42.f0;_T41= _TB7;}{struct _tuple20 _TB7=_T41;void*_TB8;int _TB9;short _TBA;char _TBB;enum Cyc_Absyn_Sign _TBC;enum Cyc_Absyn_Size_of _TBD;enum Cyc_Absyn_Sign _TBE;_T43= _TB7.f0;_T44= (int*)_T43;_T45= *_T44;if(_T45!=0)goto _TL9B;_T46= _TB7.f0;_T47= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T46;_T48= _T47->f1;_T49= (int*)_T48;_T4A= *_T49;switch(_T4A){case 1: _T4B= _TB7.f1;_T4C= _T4B.Int_c;_T4D= _T4C.tag;switch(_T4D){case 2: _T4E= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4E;_T4F= _TBF->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC0=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T4F;_TBE= _TC0->f1;_TBD= _TC0->f2;}}_T50= _TB7.f1;_T51= _T50.Char_c;_T52= _T51.val;_TBC= _T52.f0;_T53= _TB7.f1;_T54= _T53.Char_c;_T55= _T54.val;_TBB= _T55.f1;{enum Cyc_Absyn_Sign sn=_TBE;enum Cyc_Absyn_Size_of sz=_TBD;enum Cyc_Absyn_Sign sn2=_TBC;char x=_TBB;_TBE= sn;_TBD= sz;_TBC= sn2;_T56= x;_TBA= (short)_T56;goto _LL31;}case 4: _T57= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T57;_T58= _TBF->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC0=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T58;_TBE= _TC0->f1;_TBD= _TC0->f2;}}_T59= _TB7.f1;_T5A= _T59.Short_c;_T5B= _T5A.val;_TBC= _T5B.f0;_T5C= _TB7.f1;_T5D= _T5C.Short_c;_T5E= _T5D.val;_TBA= _T5E.f1;_LL31: {enum Cyc_Absyn_Sign sn=_TBE;enum Cyc_Absyn_Size_of sz=_TBD;enum Cyc_Absyn_Sign sn2=_TBC;short x=_TBA;_TBE= sn;_TBD= sz;_TBC= sn2;_T5F= x;_TB9= (int)_T5F;goto _LL33;}case 5: _T60= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T61= _TBF->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_TC0=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T61;_TBE= _TC0->f1;_TBD= _TC0->f2;}}_T62= _TB7.f1;_T63= _T62.Int_c;_T64= _T63.val;_TBC= _T64.f0;_T65= _TB7.f1;_T66= _T65.Int_c;_T67= _T66.val;_TB9= _T67.f1;_LL33: {enum Cyc_Absyn_Sign sn=_TBE;enum Cyc_Absyn_Size_of sz=_TBD;enum Cyc_Absyn_Sign sn2=_TBC;int x=_TB9;_T69= sn2;_T6A= (int)_T69;
# 527
if(_T6A!=1)goto _TL9F;_T6B= x;_T6C= (unsigned)_T6B;_T68= (long long)_T6C;goto _TLA0;_TL9F: _T6D= x;_T68= (long long)_T6D;_TLA0: {long long v=_T68;_T6E= sz;_T6F= (int)_T6E;switch(_T6F){case Cyc_Absyn_Char_sz: goto _LL40;case Cyc_Absyn_Short_sz: _LL40: goto _LL42;case Cyc_Absyn_Int_sz: _LL42: _T70= sn;_T71= (int)_T70;_T72= sn2;_T73= (int)_T72;
# 532
if(_T71==_T73)goto _TLA2;
({__typeof__(Cyc_Absyn_Int_c(sn,x))_TBF=Cyc_Absyn_Int_c(sn,x);ans.f0= _TBF;});goto _TLA3;_TLA2: _TLA3: goto _LL3C;case Cyc_Absyn_Long_sz: _T74= sn;_T75= (int)_T74;
# 537
if(_T75!=1)goto _TLA4;if(v >= 0LL)goto _TLA4;{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_T76= _TBF;}return _T76;_TLA4:
({__typeof__(Cyc_Absyn_Long_c(sn,v))_TBF=Cyc_Absyn_Long_c(sn,v);ans.f0= _TBF;});goto _LL3C;case Cyc_Absyn_LongLong_sz:
# 542
({__typeof__(Cyc_Absyn_LongLong_c(sn,v))_TBF=Cyc_Absyn_LongLong_c(sn,v);ans.f0= _TBF;});goto _LL3C;case Cyc_Absyn_Bool_sz:{struct _tuple15 _TBF;
# 546
if(x==0)goto _TLA6;_T78= 1;goto _TLA7;_TLA6: _T78= 0;_TLA7:({__typeof__(Cyc_Absyn_Int_c(1U,_T78))_TC0=Cyc_Absyn_Int_c(1U,_T78);_TBF.f0= _TC0;});_TBF.f1= (_Bool)1;_T77= _TBF;}return _T77;default: _T79= sn;_T7A= (int)_T79;
# 550
if(_T7A!=1)goto _TLA8;if(v >= 0LL)goto _TLA8;{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_T7B= _TBF;}return _T7B;_TLA8:{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(sn,x))_TC0=Cyc_Absyn_Int_c(sn,x);_TBF.f0= _TC0;});_TBF.f1= (_Bool)1;_T7C= _TBF;}return _T7C;}_LL3C: goto _LL2D;}}default: goto _LL3A;};case 5: _T7D= _TB7.f0;_T7E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7D;_T7F= _T7E->f2;if(_T7F==0)goto _TLAA;_T80= _TB7.f1;_T81= _T80.Int_c;_T82= _T81.tag;switch(_T82){case 2: _T83= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T83;_T84= _TBF->f2;{struct Cyc_List_List _TC0=*_T84;_TB8= _TC0.hd;}}_T85= _TB7.f1;_T86= _T85.Char_c;_T87= _T86.val;_TBE= _T87.f0;_T88= _TB7.f1;_T89= _T88.Char_c;_T8A= _T89.val;_TBB= _T8A.f1;{void*it=_TB8;enum Cyc_Absyn_Sign sn2=_TBE;char x=_TBB;_TB8= it;_TBE= sn2;_T8B= x;_TBA= (short)_T8B;goto _LL37;}case 4: _T8C= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8C;_T8D= _TBF->f2;{struct Cyc_List_List _TC0=*_T8D;_TB8= _TC0.hd;}}_T8E= _TB7.f1;_T8F= _T8E.Short_c;_T90= _T8F.val;_TBE= _T90.f0;_T91= _TB7.f1;_T92= _T91.Short_c;_T93= _T92.val;_TBA= _T93.f1;_LL37: {void*it=_TB8;enum Cyc_Absyn_Sign sn2=_TBE;short x=_TBA;_TB8= it;_TBE= sn2;_T94= x;_TB9= (int)_T94;goto _LL39;}case 5: _T95= _TB7.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TBF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T95;_T96= _TBF->f2;{struct Cyc_List_List _TC0=*_T96;_TB8= _TC0.hd;}}_T97= _TB7.f1;_T98= _T97.Int_c;_T99= _T98.val;_TBE= _T99.f0;_T9A= _TB7.f1;_T9B= _T9A.Int_c;_T9C= _T9B.val;_TB9= _T9C.f1;_LL39: {void*it=_TB8;enum Cyc_Absyn_Sign sn2=_TBE;int x=_TB9;
# 562
if(x >= 0)goto _TLAD;{struct _tuple15 _TBF;
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_T9D= _TBF;}return _T9D;_TLAD:
# 566
 if(sess==0)goto _TLAF;_T9E= sess;_T9F= it;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_TBF=_cycalloc(sizeof(struct Cyc_Absyn_ValueofType_Absyn_Type_struct));_TBF->tag= 9;_TA1= ans;_TA2= _TA1.f0;
({__typeof__(Cyc_Absyn_const_exp(_TA2,0U))_TC0=Cyc_Absyn_const_exp(_TA2,0U);_TBF->f1= _TC0;});_TA0= (struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_TBF;}_TA3= (void*)_TA0;Cyc_Unify_unify(_T9E,_T9F,_TA3);goto _TLB0;_TLAF: _TLB0:
({__typeof__(Cyc_Absyn_Int_c(1U,x))_TBF=Cyc_Absyn_Int_c(1U,x);ans.f0= _TBF;});goto _LL2D;}default: goto _LL3A;}goto _TLAB;_TLAA: goto _LL3A;_TLAB:;default: goto _LL3A;}goto _TL9C;_TL9B: _LL3A:{struct _tuple15 _TBF;
# 572
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TC0=Cyc_Absyn_Int_c(0U,0);_TBF.f0= _TC0;});_TBF.f1= (_Bool)0;_TA4= _TBF;}return _TA4;_TL9C: _LL2D:;}goto _TL9A;_TL99: _TL9A: goto _LL0;}case 32:{struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_AnonEnum_e_Absyn_Raw_exp_struct*)_TB0;_TB1= _TB7->f2;}{struct Cyc_Absyn_Enumfield*ef=_TB1;_TB1= ef;goto _LL1C;}case 31:{struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*_TB7=(struct Cyc_Absyn_Enum_e_Absyn_Raw_exp_struct*)_TB0;_TB1= _TB7->f2;}_LL1C: {struct Cyc_Absyn_Enumfield*ef=_TB1;_TA5= sess;_TA6= ef;_TA7= _TA6->tag;_TA8= 
# 579
_check_null(_TA7);ans= Cyc_Evexp_eval_const_exp(_TA5,_TA8);goto _LL0;}default:{struct _tuple15 _TB7;
# 583
({__typeof__(Cyc_Absyn_Int_c(0U,0))_TB8=Cyc_Absyn_Int_c(0U,0);_TB7.f0= _TB8;});_TB7.f1= (_Bool)0;_TA9= _TB7;}return _TA9;}_LL0:;}_TAA= ans;_TAB= _TAA.f1;
# 586
if(!_TAB)goto _TLB1;{
void*c;_TAC= ans;{
union Cyc_Absyn_Cnst c=_TAC.f0;_TAD= e;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_TB0=_cycalloc(sizeof(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct));_TB0->tag= 0;
_TB0->f1= c;_TAE= (struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TB0;}_TAD->r= (void*)_TAE;}}goto _TLB2;_TLB1: _TLB2: _TAF= ans;
# 592
return _TAF;}
# 597
_Bool Cyc_Evexp_c_can_eval(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_Bool _T3;int _T4;_Bool _T5;_Bool _T6;_Bool _T7;int _T8;_Bool _T9;_Bool _TA;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TB;enum Cyc_Absyn_Primop _TC;struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Absyn_Exp*_T11;_Bool _T12;_Bool _T13;struct Cyc_Session_Session*_T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Exp*_T17;_Bool _T18;_Bool _T19;struct Cyc_List_List*_T1A;_Bool _T1B;_Bool _T1C;_Bool _T1D;_Bool _T1E;_T0= e;{
void*_T1F=_T0->r;struct Cyc_List_List*_T20;enum Cyc_Absyn_Primop _T21;struct Cyc_Absyn_Exp*_T22;struct Cyc_Absyn_Exp*_T23;struct Cyc_Absyn_Exp*_T24;_T1= (int*)_T1F;_T2= *_T1;switch(_T2){case 32: goto _LL4;case 31: _LL4: goto _LL6;case 17: _LL6: goto _LL8;case 18: _LL8: goto _LLA;case 19: _LLA: goto _LLC;case 0: _LLC: _T3= (_Bool)1;
# 605
return _T3;case 6:{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f1;_T23= _T25->f2;_T22= _T25->f3;}{struct Cyc_Absyn_Exp*e1=_T24;struct Cyc_Absyn_Exp*e2=_T23;struct Cyc_Absyn_Exp*e3=_T22;_T5= 
# 608
Cyc_Evexp_c_can_eval(sess,e1);if(!_T5)goto _TLB4;_T6= Cyc_Evexp_c_can_eval(sess,e2);if(!_T6)goto _TLB4;_T4= Cyc_Evexp_c_can_eval(sess,e3);goto _TLB5;_TLB4: _T4= 0;_TLB5: _T7= (_Bool)_T4;return _T7;}case 7:{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f1;_T23= _T25->f2;}{struct Cyc_Absyn_Exp*e1=_T24;struct Cyc_Absyn_Exp*e2=_T23;_T24= e1;_T23= e2;goto _LL12;}case 8:{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f1;_T23= _T25->f2;}_LL12: {struct Cyc_Absyn_Exp*e1=_T24;struct Cyc_Absyn_Exp*e2=_T23;_T9= 
# 613
Cyc_Evexp_c_can_eval(sess,e1);if(!_T9)goto _TLB6;_T8= Cyc_Evexp_c_can_eval(sess,e2);goto _TLB7;_TLB6: _T8= 0;_TLB7: _TA= (_Bool)_T8;return _TA;}case 3: _TB= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_TC= _TB->f1;if(_TC!=Cyc_Absyn_Numelts)goto _TLB8;_TD= (struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_TE= _TD->f2;if(_TE==0)goto _TLBA;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_TF= _T25->f2;{struct Cyc_List_List _T26=*_TF;_T10= _T26.hd;_T24= (struct Cyc_Absyn_Exp*)_T10;}}{struct Cyc_Absyn_Exp*e1=_T24;_T11= e1;{
# 616
void*topt=_T11->topt;
if(topt==0)goto _TLBC;{
struct Cyc_Absyn_Exp*eopt=Cyc_Tcutil_get_type_bound(sess,topt);
if(eopt==0)goto _TLBE;_T12= 
Cyc_Evexp_c_can_eval(sess,eopt);return _T12;_TLBE:;}goto _TLBD;_TLBC: _TLBD: _T13= (_Bool)0;
# 622
return _T13;}}_TLBA: goto _LL15;_TLB8: _LL15:{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T1F;_T21= _T25->f1;_T20= _T25->f2;}{enum Cyc_Absyn_Primop p=_T21;struct Cyc_List_List*es=_T20;
# 625
_TLC3: if(es!=0)goto _TLC1;else{goto _TLC2;}
_TLC1: _T14= sess;_T15= es;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Exp*)_T16;_T18= Cyc_Evexp_c_can_eval(_T14,_T17);if(_T18)goto _TLC4;else{goto _TLC6;}
_TLC6: _T19= (_Bool)0;return _T19;_TLC4: _T1A= es;
# 625
es= _T1A->tl;goto _TLC3;_TLC2: _T1B= (_Bool)1;
# 628
return _T1B;}case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T25=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1F;_T24= _T25->f2;}{struct Cyc_Absyn_Exp*e=_T24;_T1C= 
# 631
Cyc_Evexp_c_can_eval(sess,e);return _T1C;}case 38: _T1D= (_Bool)0;
# 634
return _T1D;default: _T1E= (_Bool)0;
# 636
return _T1E;};}}
# 643
static _Bool Cyc_Evexp_same_type(struct Cyc_Session_Session*sess,void*t1,void*t2){_Bool _T0;int _T1;int _T2;_Bool _T3;
if(sess==0)goto _TLC7;_T0= 
Cyc_Unify_unify(sess,t1,t2);return _T0;_TLC7: _T1= 
Cyc_Tcutil_typecmp(t1,t2);_T2= _T1==0;_T3= (_Bool)_T2;return _T3;}
# 650
static struct Cyc_Absyn_Exp*Cyc_Evexp_strip_cast(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;int _T2;_Bool _T3;struct Cyc_Absyn_Exp*_T4;int*_T5;int _T6;struct Cyc_Absyn_Exp*_T7;struct Cyc_Absyn_Exp*_T8;struct Cyc_Absyn_Exp*_T9;_T0= e;{
void*_TA=_T0->r;struct Cyc_Absyn_Exp*_TB;void*_TC;_T1= (int*)_TA;_T2= *_T1;if(_T2!=14)goto _TLC9;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_TD=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_TA;_TC= _TD->f1;_TB= _TD->f2;}{void*t=_TC;struct Cyc_Absyn_Exp*e2=_TB;_T3= 
# 653
Cyc_Evexp_same_type(sess,t,Cyc_Absyn_size_type);if(!_T3)goto _TLCB;_T4= e2;{
void*_TD=_T4->r;_T5= (int*)_TD;_T6= *_T5;if(_T6!=38)goto _TLCD;_T7= e2;
# 656
return _T7;_TLCD: goto _LL5;_LL5:;}goto _TLCC;_TLCB: _TLCC: _T8= e;
# 660
return _T8;}_TLC9: _T9= e;
# 662
return _T9;;}}
# 666
static unsigned long long Cyc_Evexp_integral_const_to_long_long(union Cyc_Absyn_Cnst c){union Cyc_Absyn_Cnst _T0;struct _union_Cnst_LongLong_c _T1;unsigned _T2;union Cyc_Absyn_Cnst _T3;struct _union_Cnst_Char_c _T4;struct _tuple3 _T5;char _T6;unsigned long long _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Short_c _T9;struct _tuple4 _TA;short _TB;unsigned long long _TC;union Cyc_Absyn_Cnst _TD;struct _union_Cnst_Int_c _TE;struct _tuple5 _TF;int _T10;unsigned long long _T11;union Cyc_Absyn_Cnst _T12;struct _union_Cnst_Long_c _T13;struct _tuple6 _T14;long long _T15;unsigned long long _T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_LongLong_c _T18;struct _tuple6 _T19;long long _T1A;unsigned long long _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct _fat_ptr _T1D;long long _T1E;int _T1F;short _T20;char _T21;_T0= c;_T1= _T0.LongLong_c;_T2= _T1.tag;switch(_T2){case 2: _T3= c;_T4= _T3.Char_c;_T5= _T4.val;_T21= _T5.f1;{char c=_T21;_T6= c;_T7= (unsigned long long)_T6;
# 669
return _T7;}case 4: _T8= c;_T9= _T8.Short_c;_TA= _T9.val;_T20= _TA.f1;{short s=_T20;_TB= s;_TC= (unsigned long long)_TB;
# 671
return _TC;}case 5: _TD= c;_TE= _TD.Int_c;_TF= _TE.val;_T1F= _TF.f1;{int i=_T1F;_T10= i;_T11= (unsigned long long)_T10;
# 673
return _T11;}case 6: _T12= c;_T13= _T12.Long_c;_T14= _T13.val;_T1E= _T14.f1;{long long x=_T1E;_T15= x;_T16= (unsigned long long)_T15;
# 675
return _T16;}case 7: _T17= c;_T18= _T17.LongLong_c;_T19= _T18.val;_T1E= _T19.f1;{long long x=_T1E;_T1A= x;_T1B= (unsigned long long)_T1A;
# 677
return _T1B;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 679
({__typeof__(_tag_fat("Evexp::integral_const_to_long_long",sizeof(char),35U))_T23=_tag_fat("Evexp::integral_const_to_long_long",sizeof(char),35U);_T22.f1= _T23;});_T1C= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T1C;void*_T23[1];_T23[0]= & _T22;_T1D= _tag_fat(_T23,sizeof(void*),1);Cyc_Warn_impos2(_T1D);}};}struct _tuple21{union Cyc_Absyn_Cnst f0;union Cyc_Absyn_Cnst f1;};
# 683
static int Cyc_Evexp_cmp_cnst(union Cyc_Absyn_Cnst c1,union Cyc_Absyn_Cnst c2){struct _tuple21 _T0;union Cyc_Absyn_Cnst _T1;struct _union_Cnst_Null_c _T2;unsigned _T3;union Cyc_Absyn_Cnst _T4;struct _union_Cnst_Null_c _T5;unsigned _T6;int _T7;union Cyc_Absyn_Cnst _T8;struct _union_Cnst_Null_c _T9;unsigned _TA;union Cyc_Absyn_Cnst _TB;struct _union_Cnst_Wchar_c _TC;unsigned _TD;union Cyc_Absyn_Cnst _TE;struct _union_Cnst_Wchar_c _TF;unsigned _T10;union Cyc_Absyn_Cnst _T11;struct _union_Cnst_Wchar_c _T12;union Cyc_Absyn_Cnst _T13;struct _union_Cnst_Wchar_c _T14;int _T15;int _T16;union Cyc_Absyn_Cnst _T17;struct _union_Cnst_Wchar_c _T18;unsigned _T19;union Cyc_Absyn_Cnst _T1A;struct _union_Cnst_String_c _T1B;unsigned _T1C;union Cyc_Absyn_Cnst _T1D;struct _union_Cnst_String_c _T1E;unsigned _T1F;union Cyc_Absyn_Cnst _T20;struct _union_Cnst_String_c _T21;union Cyc_Absyn_Cnst _T22;struct _union_Cnst_String_c _T23;int _T24;int _T25;union Cyc_Absyn_Cnst _T26;struct _union_Cnst_String_c _T27;unsigned _T28;union Cyc_Absyn_Cnst _T29;struct _union_Cnst_Wstring_c _T2A;unsigned _T2B;union Cyc_Absyn_Cnst _T2C;struct _union_Cnst_Wstring_c _T2D;unsigned _T2E;union Cyc_Absyn_Cnst _T2F;struct _union_Cnst_Wstring_c _T30;union Cyc_Absyn_Cnst _T31;struct _union_Cnst_Wstring_c _T32;int _T33;union Cyc_Absyn_Cnst _T34;struct _union_Cnst_Wstring_c _T35;int _T36;union Cyc_Absyn_Cnst _T37;struct _union_Cnst_Wstring_c _T38;unsigned _T39;union Cyc_Absyn_Cnst _T3A;struct _union_Cnst_Wstring_c _T3B;union Cyc_Absyn_Cnst _T3C;struct _union_Cnst_Float_c _T3D;unsigned _T3E;union Cyc_Absyn_Cnst _T3F;struct _union_Cnst_Float_c _T40;unsigned _T41;union Cyc_Absyn_Cnst _T42;struct _union_Cnst_Float_c _T43;struct _tuple7 _T44;union Cyc_Absyn_Cnst _T45;struct _union_Cnst_Float_c _T46;struct _tuple7 _T47;union Cyc_Absyn_Cnst _T48;struct _union_Cnst_Float_c _T49;struct _tuple7 _T4A;union Cyc_Absyn_Cnst _T4B;struct _union_Cnst_Float_c _T4C;struct _tuple7 _T4D;int _T4E;int _T4F;int _T50;union Cyc_Absyn_Cnst _T51;struct _union_Cnst_Float_c _T52;unsigned _T53;unsigned long long _T54;int _T55;int _T56;{struct _tuple21 _T57;
_T57.f0= c1;_T57.f1= c2;_T0= _T57;}{struct _tuple21 _T57=_T0;int _T58;int _T59;struct _fat_ptr _T5A;struct _fat_ptr _T5B;_T1= _T57.f0;_T2= _T1.Null_c;_T3= _T2.tag;if(_T3!=1)goto _TLD0;_T4= _T57.f1;_T5= _T4.Null_c;_T6= _T5.tag;if(_T6!=1)goto _TLD2;
# 686
return 0;_TLD2: _T7= - 1;
# 688
return _T7;_TLD0: _T8= _T57.f1;_T9= _T8.Null_c;_TA= _T9.tag;if(_TA!=1)goto _TLD4;
# 690
return 1;_TLD4: _TB= _T57.f0;_TC= _TB.Wchar_c;_TD= _TC.tag;if(_TD!=3)goto _TLD6;_TE= _T57.f1;_TF= _TE.Wchar_c;_T10= _TF.tag;if(_T10!=3)goto _TLD8;_T11= _T57.f0;_T12= _T11.Wchar_c;_T5B= _T12.val;_T13= _T57.f1;_T14= _T13.Wchar_c;_T5A= _T14.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T15= 
# 692
Cyc_strcmp(s1,s2);return _T15;}_TLD8: _T16= - 1;
# 694
return _T16;_TLD6: _T17= _T57.f1;_T18= _T17.Wchar_c;_T19= _T18.tag;if(_T19!=3)goto _TLDA;
# 696
return 1;_TLDA: _T1A= _T57.f0;_T1B= _T1A.String_c;_T1C= _T1B.tag;if(_T1C!=10)goto _TLDC;_T1D= _T57.f1;_T1E= _T1D.String_c;_T1F= _T1E.tag;if(_T1F!=10)goto _TLDE;_T20= _T57.f0;_T21= _T20.String_c;_T5B= _T21.val;_T22= _T57.f1;_T23= _T22.String_c;_T5A= _T23.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T24= 
# 698
Cyc_strcmp(s1,s2);return _T24;}_TLDE: _T25= - 1;
# 700
return _T25;_TLDC: _T26= _T57.f1;_T27= _T26.String_c;_T28= _T27.tag;if(_T28!=10)goto _TLE0;
# 702
return 1;_TLE0: _T29= _T57.f0;_T2A= _T29.Wstring_c;_T2B= _T2A.tag;if(_T2B!=11)goto _TLE2;_T2C= _T57.f1;_T2D= _T2C.Wstring_c;_T2E= _T2D.tag;if(_T2E!=11)goto _TLE4;_T2F= _T57.f0;_T30= _T2F.Wstring_c;_T5B= _T30.val;_T31= _T57.f1;_T32= _T31.Wstring_c;_T5A= _T32.val;{struct _fat_ptr s1=_T5B;struct _fat_ptr s2=_T5A;_T33= 
# 704
Cyc_strcmp(s1,s2);return _T33;}_TLE4: _T34= _T57.f0;_T35= _T34.Wstring_c;_T5B= _T35.val;{struct _fat_ptr s1=_T5B;_T36= - 1;
# 706
return _T36;}_TLE2: _T37= _T57.f1;_T38= _T37.Wstring_c;_T39= _T38.tag;if(_T39!=11)goto _TLE6;_T3A= _T57.f1;_T3B= _T3A.Wstring_c;_T5B= _T3B.val;{struct _fat_ptr s1=_T5B;
# 708
return 1;}_TLE6: _T3C= _T57.f0;_T3D= _T3C.Float_c;_T3E= _T3D.tag;if(_T3E!=9)goto _TLE8;_T3F= _T57.f1;_T40= _T3F.Float_c;_T41= _T40.tag;if(_T41!=9)goto _TLEA;_T42= _T57.f0;_T43= _T42.Float_c;_T44= _T43.val;_T5B= _T44.f0;_T45= _T57.f0;_T46= _T45.Float_c;_T47= _T46.val;_T59= _T47.f1;_T48= _T57.f1;_T49= _T48.Float_c;_T4A= _T49.val;_T5A= _T4A.f0;_T4B= _T57.f1;_T4C= _T4B.Float_c;_T4D= _T4C.val;_T58= _T4D.f1;{struct _fat_ptr s1=_T5B;int i1=_T59;struct _fat_ptr s2=_T5A;int i2=_T58;
# 711
if(i1==i2)goto _TLEC;_T4E= i1 - i2;
return _T4E;_TLEC: _T4F= 
Cyc_strcmp(s1,s2);return _T4F;}_TLEA: _T50= - 1;
# 715
return _T50;_TLE8: _T51= _T57.f1;_T52= _T51.Float_c;_T53= _T52.tag;if(_T53!=9)goto _TLEE;
# 717
return 1;_TLEE:{
# 720
unsigned long long i1=Cyc_Evexp_integral_const_to_long_long(c1);
unsigned long long i2=Cyc_Evexp_integral_const_to_long_long(c2);_T54= i1 - i2;{
long long diff=(long long)_T54;
if(diff!=0LL)goto _TLF0;_T55= 0;goto _TLF1;_TLF0: if(diff >= 0LL)goto _TLF2;_T56= - 1;goto _TLF3;_TLF2: _T56= 1;_TLF3: _T55= _T56;_TLF1: return _T55;}};}}
# 733
static int Cyc_Evexp_cmp_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 736
static int Cyc_Evexp_list_cmp_c(const struct _CycFn*cmp,void*env,struct Cyc_List_List*l1,struct Cyc_List_List*l2){int _T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*,void*,void*);void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_List_List*_T6;void*_T7;void*_T8;intptr_t _T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;int _TD;
_TLF7: if(l1!=0)goto _TLF8;else{goto _TLF6;}_TLF8: if(l2!=0)goto _TLF5;else{goto _TLF6;}
_TLF5:{const struct _CycFn*_TE=cmp;_T1= _TE->call;_T2= (void*(*)(const struct _CycFn*self,void*,void*,void*))_T1;_T3= env;_T4= l1;_T5= _T4->hd;_T6= l2;_T7= _T6->hd;_T8= _T2(_TE,_T3,_T5,_T7);_T9= (intptr_t)_T8;_T0= (int)_T9;}{int c=_T0;
if(c==0)goto _TLF9;_TA= c;
return _TA;_TLF9:;}_TB= l1;
# 737
l1= _TB->tl;_TC= l2;l2= _TC->tl;goto _TLF7;_TLF6:
# 742
 if(l1==0)goto _TLFB;
return 1;_TLFB:
 if(l2==0)goto _TLFD;_TD= - 1;
return _TD;_TLFD:
 return 0;}
# 749
static int Cyc_Evexp_designator_cmp(struct Cyc_Session_Session*sess,void*d1,void*d2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;int _T9;void*_TA;int _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;void*_T11;struct _fat_ptr*_T12;struct _fat_ptr _T13;struct _fat_ptr*_T14;struct _fat_ptr _T15;int _T16;{struct _tuple13 _T17;
_T17.f0= d1;_T17.f1= d2;_T0= _T17;}{struct _tuple13 _T17=_T0;struct _fat_ptr*_T18;struct _fat_ptr*_T19;struct Cyc_Absyn_Exp*_T1A;struct Cyc_Absyn_Exp*_T1B;_T1= _T17.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TLFF;_T4= _T17.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL101;_T7= _T17.f0;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T7;_T1B= _T1C->f1;}_T8= _T17.f1;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_T8;_T1A= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;struct Cyc_Absyn_Exp*e2=_T1A;_T9= 
# 752
Cyc_Evexp_cmp_exp(sess,e1,e2);return _T9;}_TL101: _TA= _T17.f0;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_TA;_T1B= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;_TB= - 1;
# 754
return _TB;}_TLFF: _TC= _T17.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=0)goto _TL103;_TF= _T17.f1;{struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_ArrayElement_Absyn_Designator_struct*)_TF;_T1B= _T1C->f1;}{struct Cyc_Absyn_Exp*e1=_T1B;
# 756
return 1;}_TL103: _T10= _T17.f0;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T10;_T19= _T1C->f1;}_T11= _T17.f1;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T1C=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T11;_T18= _T1C->f1;}{struct _fat_ptr*v1=_T19;struct _fat_ptr*v2=_T18;_T12= v1;_T13= *_T12;_T14= v2;_T15= *_T14;_T16= 
# 758
Cyc_strcmp(_T13,_T15);return _T16;};}}struct _tuple22{struct Cyc_List_List*f0;struct Cyc_Absyn_Exp*f1;};static int Cyc_Evexp_designator_cmp(struct Cyc_Session_Session*,void*,void*);static void*Cyc_Evexp_designator_cmp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_designator_cmp((struct Cyc_Session_Session*)a0,a1,a2));}static const struct _CycFn Cyc_Evexp_designator_cmp__fn={(void(*)(void))Cyc_Evexp_designator_cmp__entry,(void(*)(void))Cyc_Evexp_designator_cmp};
# 762
static int Cyc_Evexp_designator_exp_cmp(struct Cyc_Session_Session*sess,struct _tuple22*d1,struct _tuple22*d2){struct _tuple22*_T0;struct _tuple22*_T1;int _T2;const struct _CycFn*_T3;struct Cyc_Session_Session*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;int _T8;_T0= d1;{
# 764
struct _tuple22 _T9=*_T0;struct Cyc_Absyn_Exp*_TA;struct Cyc_List_List*_TB;_TB= _T9.f0;_TA= _T9.f1;{struct Cyc_List_List*des1=_TB;struct Cyc_Absyn_Exp*e1=_TA;_T1= d2;{
struct _tuple22 _TC=*_T1;struct Cyc_Absyn_Exp*_TD;struct Cyc_List_List*_TE;_TE= _TC.f0;_TD= _TC.f1;{struct Cyc_List_List*des2=_TE;struct Cyc_Absyn_Exp*e2=_TD;
int c1=Cyc_Evexp_cmp_exp(sess,e1,e2);
if(c1==0)goto _TL105;_T2= c1;
return _T2;_TL105: _T3= & Cyc_Evexp_designator_cmp__fn;_T4= sess;_T5= (void*)_T4;_T6= des1;_T7= des2;_T8= 
Cyc_Evexp_list_cmp_c(_T3,_T5,_T6,_T7);return _T8;}}}}}
# 772
static struct Cyc_Absyn_Vardecl*Cyc_Evexp_binding2vardecl(void*b){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Vardecl*_T5;void*_T6;struct Cyc_Absyn_Vardecl*_T7;void*_T8;struct Cyc_Absyn_Vardecl*_T9;void*_TA;struct Cyc_Absyn_Vardecl*_TB;void*_TC;struct Cyc_Absyn_Vardecl*_TD;struct Cyc_Absyn_Vardecl*_TE;struct Cyc_Absyn_Fndecl*_TF;_T0= b;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0:
# 775
 return 0;case 2: _T3= b;{struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Funname_b_Absyn_Binding_struct*)_T3;_TF= _T10->f1;}{struct Cyc_Absyn_Fndecl*fd=_TF;_T4= fd;_T5= _T4->fn_vardecl;
# 777
return _T5;}case 1: _T6= b;{struct Cyc_Absyn_Global_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Global_b_Absyn_Binding_struct*)_T6;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_T7= vd;
# 779
return _T7;}case 3: _T8= b;{struct Cyc_Absyn_Param_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Param_b_Absyn_Binding_struct*)_T8;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_T9= vd;
# 781
return _T9;}case 4: _TA= b;{struct Cyc_Absyn_Local_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Local_b_Absyn_Binding_struct*)_TA;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_TB= vd;
# 783
return _TB;}default: _TC= b;{struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*_T10=(struct Cyc_Absyn_Pat_b_Absyn_Binding_struct*)_TC;_TE= _T10->f1;}{struct Cyc_Absyn_Vardecl*vd=_TE;_TD= vd;
# 785
return _TD;}};}struct _tuple23{struct Cyc_Absyn_Vardecl*f0;struct Cyc_Absyn_Vardecl*f1;};
# 789
static int Cyc_Evexp_cmp_binding(void*b1,void*b2){struct _tuple23 _T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl*_T2;struct _tuple0*_T3;struct _tuple0*_T4;int _T5;int _T6;struct Cyc_Absyn_Vardecl*_T7;struct Cyc_Absyn_Vardecl*_T8;void*_T9;struct Cyc_Absyn_Vardecl*_TA;void*_TB;int _TC;
struct Cyc_Absyn_Vardecl*vdopt1=Cyc_Evexp_binding2vardecl(b1);
struct Cyc_Absyn_Vardecl*vdopt2=Cyc_Evexp_binding2vardecl(b2);{struct _tuple23 _TD;
# 793
_TD.f0= vdopt1;_TD.f1= vdopt2;_T0= _TD;}{struct _tuple23 _TD=_T0;_T1= _TD.f0;if(_T1!=0)goto _TL108;_T2= _TD.f1;if(_T2!=0)goto _TL10A;_T3= 
# 795
Cyc_Absyn_binding2qvar(b1);_T4= Cyc_Absyn_binding2qvar(b2);_T5= Cyc_Absyn_qvar_cmp(_T3,_T4);return _T5;_TL10A: _T6= - 1;
# 797
return _T6;_TL108: _T7= _TD.f1;if(_T7!=0)goto _TL10C;
# 799
return 1;_TL10C: _T8= vdopt1;_T9= (void*)_T8;_TA= vdopt2;_TB= (void*)_TA;_TC= 
# 801
Cyc_Core_nptrcmp(_T9,_TB);return _TC;;}}
# 807
inline static unsigned Cyc_Evexp_exp_case_number(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;const unsigned*_T2;unsigned _T3;_T0= e;_T1= _T0->r;_T2= (const unsigned*)_T1;_T3= *_T2;return _T3;}
# 809
static int Cyc_Evexp_unify_and_cmp(struct Cyc_Session_Session*sess,void*t1,void*t2){_Bool _T0;int _T1;_T0= 
Cyc_Evexp_same_type(sess,t1,t2);if(!_T0)goto _TL10E;
return 0;_TL10E: _T1= 
Cyc_Tcutil_typecmp(t1,t2);return _T1;}
# 817
static void*Cyc_Evexp_sizeof_type(struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;void*_T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Absyn_Exp*_T4;void*_T5;_T0= e;_T1= _T0->topt;
if(_T1!=0)goto _TL110;{struct Cyc_Warn_String_Warn_Warg_struct _T6;_T6.tag= 0;
({__typeof__(_tag_fat("Evexp::exp_cmp: sizeof of an expression without a type",sizeof(char),55U))_T7=_tag_fat("Evexp::exp_cmp: sizeof of an expression without a type",sizeof(char),55U);_T6.f1= _T7;});_T2= _T6;}{struct Cyc_Warn_String_Warn_Warg_struct _T6=_T2;void*_T7[1];_T7[0]= & _T6;_T3= _tag_fat(_T7,sizeof(void*),1);Cyc_Warn_impos2(_T3);}goto _TL111;_TL110: _TL111: _T4= e;_T5= _T4->topt;
return _T5;}static int Cyc_Evexp_unify_and_cmp(struct Cyc_Session_Session*,void*,void*);static void*Cyc_Evexp_unify_and_cmp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_unify_and_cmp((struct Cyc_Session_Session*)a0,a1,a2));}static const struct _CycFn Cyc_Evexp_unify_and_cmp__fn={(void(*)(void))Cyc_Evexp_unify_and_cmp__entry,(void(*)(void))Cyc_Evexp_unify_and_cmp};struct _tuple22;static int Cyc_Evexp_designator_exp_cmp(struct Cyc_Session_Session*,struct _tuple22*,struct _tuple22*);static void*Cyc_Evexp_designator_exp_cmp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_designator_exp_cmp((struct Cyc_Session_Session*)a0,(struct _tuple22*)a1,(struct _tuple22*)a2));}static const struct _CycFn Cyc_Evexp_designator_exp_cmp__fn={(void(*)(void))Cyc_Evexp_designator_exp_cmp__entry,(void(*)(void))Cyc_Evexp_designator_exp_cmp};static int Cyc_Evexp_cmp_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);static void*Cyc_Evexp_cmp_exp__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Evexp_cmp_exp((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Exp*)a1,(struct Cyc_Absyn_Exp*)a2));}static const struct _CycFn Cyc_Evexp_cmp_exp__fn={(void(*)(void))Cyc_Evexp_cmp_exp__entry,(void(*)(void))Cyc_Evexp_cmp_exp};
# 825
static int Cyc_Evexp_cmp_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;int _T2;unsigned _T3;int _T4;struct _tuple13 _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;void*_T8;int*_T9;unsigned _TA;void*_TB;int*_TC;int _TD;void*_TE;void*_TF;int _T10;void*_T11;int*_T12;int _T13;void*_T14;void*_T15;int _T16;void*_T17;int*_T18;int _T19;void*_T1A;void*_T1B;int _T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;void*_T21;int _T22;int _T23;int _T24;void*_T25;int*_T26;int _T27;void*_T28;void*_T29;struct Cyc_Absyn_Vardecl*_T2A;void*_T2B;struct Cyc_Absyn_Vardecl*_T2C;void*_T2D;int _T2E;void*_T2F;int*_T30;int _T31;void*_T32;void*_T33;void*_T34;int*_T35;int _T36;void*_T37;void*_T38;void*_T39;int*_T3A;int _T3B;void*_T3C;void*_T3D;int _T3E;int _T3F;void*_T40;int*_T41;int _T42;void*_T43;void*_T44;enum Cyc_Absyn_Primop _T45;int _T46;enum Cyc_Absyn_Primop _T47;int _T48;int _T49;struct Cyc_Session_Session*_T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_Absyn_Exp*_T4D;struct Cyc_List_List*_T4E;void*_T4F;struct Cyc_Absyn_Exp*_T50;int _T51;struct Cyc_List_List*_T52;struct Cyc_List_List*_T53;void*_T54;int*_T55;unsigned _T56;void*_T57;void*_T58;int _T59;void*_T5A;void*_T5B;struct Cyc_Session_Session*_T5C;void*_T5D;void*_T5E;int _T5F;void*_T60;int*_T61;unsigned _T62;void*_T63;void*_T64;struct Cyc_Session_Session*_T65;void*_T66;void*_T67;int _T68;void*_T69;void*_T6A;struct Cyc_Session_Session*_T6B;void*_T6C;void*_T6D;int _T6E;void*_T6F;int*_T70;int _T71;void*_T72;void*_T73;int _T74;int _T75;struct _tuple13 _T76;struct Cyc_List_List*_T77;struct Cyc_List_List*_T78;void*_T79;void*_T7A;int _T7B;struct Cyc_List_List*_T7C;struct Cyc_List_List*_T7D;void*_T7E;int*_T7F;int _T80;void*_T81;void*_T82;int _T83;int _T84;void*_T85;int*_T86;int _T87;void*_T88;void*_T89;int _T8A;void*_T8B;int*_T8C;int _T8D;void*_T8E;void*_T8F;void*_T90;int*_T91;int _T92;void*_T93;void*_T94;int _T95;void*_T96;int*_T97;int _T98;void*_T99;void*_T9A;int _T9B;const struct _CycFn*_T9C;struct Cyc_Session_Session*_T9D;void*_T9E;struct Cyc_List_List*_T9F;struct Cyc_List_List*_TA0;int _TA1;void*_TA2;int*_TA3;int _TA4;void*_TA5;void*_TA6;int _TA7;void*_TA8;int*_TA9;int _TAA;void*_TAB;void*_TAC;_Bool _TAD;int _TAE;_Bool _TAF;int _TB0;int _TB1;int _TB2;int _TB3;void*_TB4;int*_TB5;int _TB6;void*_TB7;void*_TB8;int _TB9;void*_TBA;int*_TBB;int _TBC;void*_TBD;void*_TBE;const struct _CycFn*_TBF;struct Cyc_Session_Session*_TC0;void*_TC1;struct Cyc_List_List*_TC2;struct Cyc_List_List*_TC3;int _TC4;void*_TC5;int*_TC6;int _TC7;void*_TC8;void*_TC9;struct Cyc_Absyn_Aggrdecl*_TCA;int _TCB;struct Cyc_Absyn_Aggrdecl*_TCC;int _TCD;int _TCE;const struct _CycFn*_TCF;struct Cyc_Session_Session*_TD0;void*_TD1;struct Cyc_List_List*_TD2;struct Cyc_List_List*_TD3;int _TD4;const struct _CycFn*_TD5;struct Cyc_Session_Session*_TD6;void*_TD7;struct Cyc_List_List*_TD8;struct Cyc_List_List*_TD9;int _TDA;void*_TDB;int*_TDC;int _TDD;void*_TDE;void*_TDF;struct Cyc_Absyn_Datatypedecl*_TE0;int _TE1;struct Cyc_Absyn_Datatypedecl*_TE2;int _TE3;int _TE4;struct Cyc_Absyn_Datatypefield*_TE5;int _TE6;struct Cyc_Absyn_Datatypefield*_TE7;int _TE8;int _TE9;const struct _CycFn*_TEA;struct Cyc_Session_Session*_TEB;void*_TEC;struct Cyc_List_List*_TED;struct Cyc_List_List*_TEE;int _TEF;void*_TF0;int*_TF1;int _TF2;void*_TF3;int*_TF4;int _TF5;struct Cyc_Absyn_Exp*_TF6;void*_TF7;struct Cyc_Absyn_Exp*_TF8;void*_TF9;int _TFA;struct Cyc_Warn_String_Warn_Warg_struct _TFB;struct Cyc_Warn_Int_Warn_Warg_struct _TFC;struct Cyc_Warn_String_Warn_Warg_struct _TFD;struct Cyc_Warn_Exp_Warn_Warg_struct _TFE;struct Cyc_Warn_String_Warn_Warg_struct _TFF;struct Cyc_Warn_Int_Warn_Warg_struct _T100;struct Cyc_Warn_String_Warn_Warg_struct _T101;struct Cyc_Warn_Exp_Warn_Warg_struct _T102;struct Cyc_Warn_String_Warn_Warg_struct _T103;struct _fat_ptr _T104;
struct _tuple15 _T105=Cyc_Evexp_eval_const_exp(0,e1);_Bool _T106;union Cyc_Absyn_Cnst _T107;_T107= _T105.f0;_T106= _T105.f1;{union Cyc_Absyn_Cnst c1=_T107;_Bool known1=_T106;
struct _tuple15 _T108=Cyc_Evexp_eval_const_exp(0,e2);_Bool _T109;union Cyc_Absyn_Cnst _T10A;_T10A= _T108.f0;_T109= _T108.f1;{union Cyc_Absyn_Cnst c2=_T10A;_Bool known2=_T109;_T0= known1;
# 829
if(!_T0)goto _TL112;_T1= known2;if(!_T1)goto _TL112;_T2= 
Cyc_Evexp_cmp_cnst(c1,c2);return _T2;_TL112: {
# 832
unsigned e1case=Cyc_Evexp_exp_case_number(e1);
unsigned e2case=Cyc_Evexp_exp_case_number(e2);
# 835
if(e1case==e2case)goto _TL114;_T3= e1case - e2case;_T4= (int)_T3;
return _T4;_TL114:{struct _tuple13 _T10B;_T6= e1;
# 838
_T10B.f0= _T6->r;_T7= e2;_T10B.f1= _T7->r;_T5= _T10B;}{struct _tuple13 _T10B=_T5;struct Cyc_Absyn_Datatypefield*_T10C;struct Cyc_Absyn_Datatypedecl*_T10D;struct Cyc_Absyn_Datatypefield*_T10E;struct Cyc_Absyn_Datatypedecl*_T10F;struct Cyc_Absyn_Aggrdecl*_T110;struct Cyc_List_List*_T111;struct Cyc_List_List*_T112;struct Cyc_Absyn_Aggrdecl*_T113;struct Cyc_List_List*_T114;_Bool _T115;_Bool _T116;struct Cyc_List_List*_T117;enum Cyc_Absyn_Primop _T118;enum Cyc_Absyn_Primop _T119;struct Cyc_Absyn_Vardecl*_T11A;struct Cyc_Absyn_Exp*_T11B;struct Cyc_Absyn_Exp*_T11C;struct Cyc_Absyn_Exp*_T11D;void*_T11E;struct _fat_ptr _T11F;struct _fat_ptr _T120;void*_T121;void*_T122;union Cyc_Absyn_Cnst _T123;union Cyc_Absyn_Cnst _T124;_T8= _T10B.f0;_T9= (int*)_T8;_TA= *_T9;switch(_TA){case 0: _TB= _T10B.f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=0)goto _TL117;_TE= _T10B.f0;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TE;_T124= _T125->f1;}_TF= _T10B.f1;{struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Const_e_Absyn_Raw_exp_struct*)_TF;_T123= _T125->f1;}{union Cyc_Absyn_Cnst c1=_T124;union Cyc_Absyn_Cnst c2=_T123;_T10= 
# 841
Cyc_Evexp_cmp_cnst(c1,c2);return _T10;}_TL117: goto _LL3D;case 1: _T11= _T10B.f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=1)goto _TL119;_T14= _T10B.f0;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T14;_T122= _T125->f1;}_T15= _T10B.f1;{struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Var_e_Absyn_Raw_exp_struct*)_T15;_T121= _T125->f1;}{void*b1=_T122;void*b2=_T121;_T16= 
# 844
Cyc_Evexp_cmp_binding(b1,b2);return _T16;}_TL119: goto _LL3D;case 2: _T17= _T10B.f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=2)goto _TL11B;_T1A= _T10B.f0;{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1A;_T120= _T125->f1;}_T1B= _T10B.f1;{struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Pragma_e_Absyn_Raw_exp_struct*)_T1B;_T11F= _T125->f1;}{struct _fat_ptr s1=_T120;struct _fat_ptr s2=_T11F;_T1C= 
# 847
Cyc_strcmp(s1,s2);return _T1C;}_TL11B: goto _LL3D;case 6: _T1D= _T10B.f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=6)goto _TL11D;_T20= _T10B.f0;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T20;_T122= _T125->f1;_T121= _T125->f2;_T11E= _T125->f3;}_T21= _T10B.f1;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T21;_T11D= _T125->f1;_T11C= _T125->f2;_T11B= _T125->f3;}{struct Cyc_Absyn_Exp*e11=_T122;struct Cyc_Absyn_Exp*e12=_T121;struct Cyc_Absyn_Exp*e13=_T11E;struct Cyc_Absyn_Exp*e21=_T11D;struct Cyc_Absyn_Exp*e22=_T11C;struct Cyc_Absyn_Exp*e23=_T11B;
# 852
int c1=Cyc_Evexp_cmp_exp(sess,e11,e21);
if(c1==0)goto _TL11F;_T22= c1;
return _T22;_TL11F:
 c1= Cyc_Evexp_cmp_exp(sess,e12,e22);
if(c1==0)goto _TL121;_T23= c1;
return _T23;_TL121: _T24= 
Cyc_Evexp_cmp_exp(sess,e13,e23);return _T24;}_TL11D: goto _LL3D;case 26: _T25= _T10B.f1;_T26= (int*)_T25;_T27= *_T26;if(_T27!=26)goto _TL123;_T28= _T10B.f0;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T28;_T122= _T125->f1;_T121= _T125->f2;_T11E= _T125->f3;}_T29= _T10B.f1;{struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Comprehension_e_Absyn_Raw_exp_struct*)_T29;_T11A= _T125->f1;_T11D= _T125->f2;_T11C= _T125->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T122;struct Cyc_Absyn_Exp*e11=_T121;struct Cyc_Absyn_Exp*e12=_T11E;struct Cyc_Absyn_Vardecl*vd2=_T11A;struct Cyc_Absyn_Exp*e21=_T11D;struct Cyc_Absyn_Exp*e22=_T11C;
# 861
if(vd1==vd2)goto _TL125;_T2A= vd1;_T2B= (void*)_T2A;_T2C= vd2;_T2D= (void*)_T2C;_T2E= 
Cyc_Core_nptrcmp(_T2B,_T2D);return _T2E;_TL125: _T122= e11;_T121= e12;_T11E= e21;_T11D= e22;goto _LL12;}_TL123: goto _LL3D;case 7: _T2F= _T10B.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=7)goto _TL127;_T32= _T10B.f0;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T32;_T122= _T125->f1;_T121= _T125->f2;}_T33= _T10B.f1;{struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_And_e_Absyn_Raw_exp_struct*)_T33;_T11E= _T125->f1;_T11D= _T125->f2;}_LL12:{struct Cyc_Absyn_Exp*e11=_T122;struct Cyc_Absyn_Exp*e12=_T121;struct Cyc_Absyn_Exp*e21=_T11E;struct Cyc_Absyn_Exp*e22=_T11D;_T122= e11;_T121= e12;_T11E= e21;_T11D= e22;goto _LL14;}_TL127: goto _LL3D;case 8: _T34= _T10B.f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=8)goto _TL129;_T37= _T10B.f0;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T37;_T122= _T125->f1;_T121= _T125->f2;}_T38= _T10B.f1;{struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Or_e_Absyn_Raw_exp_struct*)_T38;_T11E= _T125->f1;_T11D= _T125->f2;}_LL14:{struct Cyc_Absyn_Exp*e11=_T122;struct Cyc_Absyn_Exp*e12=_T121;struct Cyc_Absyn_Exp*e21=_T11E;struct Cyc_Absyn_Exp*e22=_T11D;_T122= e11;_T121= e12;_T11E= e21;_T11D= e22;goto _LL16;}_TL129: goto _LL3D;case 9: _T39= _T10B.f1;_T3A= (int*)_T39;_T3B= *_T3A;if(_T3B!=9)goto _TL12B;_T3C= _T10B.f0;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3C;_T122= _T125->f1;_T121= _T125->f2;}_T3D= _T10B.f1;{struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_SeqExp_e_Absyn_Raw_exp_struct*)_T3D;_T11E= _T125->f1;_T11D= _T125->f2;}_LL16:{struct Cyc_Absyn_Exp*e11=_T122;struct Cyc_Absyn_Exp*e12=_T121;struct Cyc_Absyn_Exp*e21=_T11E;struct Cyc_Absyn_Exp*e22=_T11D;
# 869
int c1=Cyc_Evexp_cmp_exp(sess,e11,e21);
if(c1==0)goto _TL12D;_T3E= c1;
return _T3E;_TL12D: _T3F= 
Cyc_Evexp_cmp_exp(sess,e12,e22);return _T3F;}_TL12B: goto _LL3D;case 3: _T40= _T10B.f1;_T41= (int*)_T40;_T42= *_T41;if(_T42!=3)goto _TL12F;_T43= _T10B.f0;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T43;_T119= _T125->f1;_T122= _T125->f2;}_T44= _T10B.f1;{struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Primop_e_Absyn_Raw_exp_struct*)_T44;_T118= _T125->f1;_T121= _T125->f2;}{enum Cyc_Absyn_Primop p1=_T119;struct Cyc_List_List*es1=_T122;enum Cyc_Absyn_Primop p2=_T118;struct Cyc_List_List*es2=_T121;_T45= p1;_T46= (int)_T45;_T47= p2;_T48= (int)_T47;{
# 875
int c1=_T46 - _T48;
if(c1==0)goto _TL131;_T49= c1;
return _T49;_TL131:
 _TL136: if(es1!=0)goto _TL137;else{goto _TL135;}_TL137: if(es2!=0)goto _TL134;else{goto _TL135;}
_TL134: _T4A= sess;_T4B= es1;_T4C= _T4B->hd;_T4D= (struct Cyc_Absyn_Exp*)_T4C;_T4E= es2;_T4F= _T4E->hd;_T50= (struct Cyc_Absyn_Exp*)_T4F;{int c2=Cyc_Evexp_cmp_exp(_T4A,_T4D,_T50);
if(c2==0)goto _TL138;_T51= c2;
return _T51;_TL138:;}_T52= es1;
# 878
es1= _T52->tl;_T53= es2;es2= _T53->tl;goto _TL136;_TL135:
# 883
 return 0;}}_TL12F: goto _LL3D;case 17: _T54= _T10B.f1;_T55= (int*)_T54;_T56= *_T55;switch(_T56){case 17: _T57= _T10B.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T57;_T122= _T125->f1;}_T58= _T10B.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T58;_T121= _T125->f1;}{void*t1=_T122;void*t2=_T121;_T59= 
# 886
Cyc_Evexp_unify_and_cmp(sess,t1,t2);return _T59;}case 18: _T5A= _T10B.f0;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T5A;_T122= _T125->f1;}_T5B= _T10B.f1;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T5B;_T121= _T125->f1;}{void*t1=_T122;struct Cyc_Absyn_Exp*e2a=_T121;_T5C= sess;_T5D= t1;_T5E= 
# 889
Cyc_Evexp_sizeof_type(e2a);_T5F= Cyc_Evexp_unify_and_cmp(_T5C,_T5D,_T5E);return _T5F;}default: goto _LL3D;};case 18: _T60= _T10B.f1;_T61= (int*)_T60;_T62= *_T61;switch(_T62){case 17: _T63= _T10B.f0;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T63;_T122= _T125->f1;}_T64= _T10B.f1;{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T64;_T121= _T125->f1;}{struct Cyc_Absyn_Exp*e1a=_T122;void*t2=_T121;_T65= sess;_T66= 
# 892
Cyc_Evexp_sizeof_type(e1a);_T67= t2;_T68= Cyc_Evexp_unify_and_cmp(_T65,_T66,_T67);return _T68;}case 18: _T69= _T10B.f0;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T69;_T122= _T125->f1;}_T6A= _T10B.f1;{struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Sizeofexp_e_Absyn_Raw_exp_struct*)_T6A;_T121= _T125->f1;}{struct Cyc_Absyn_Exp*e1a=_T122;struct Cyc_Absyn_Exp*e2a=_T121;_T6B= sess;_T6C= 
# 895
Cyc_Evexp_sizeof_type(e1a);_T6D= Cyc_Evexp_sizeof_type(e2a);_T6E= Cyc_Evexp_unify_and_cmp(_T6B,_T6C,_T6D);return _T6E;}default: goto _LL3D;};case 19: _T6F= _T10B.f1;_T70= (int*)_T6F;_T71= *_T70;if(_T71!=19)goto _TL13C;_T72= _T10B.f0;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T72;_T122= _T125->f1;_T121= _T125->f2;}_T73= _T10B.f1;{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T73;_T11E= _T125->f1;_T117= _T125->f2;}{void*t1=_T122;struct Cyc_List_List*f1=_T121;void*t2=_T11E;struct Cyc_List_List*f2=_T117;
# 898
int c1=Cyc_Evexp_unify_and_cmp(sess,t1,t2);
if(c1==0)goto _TL13E;_T74= c1;
return _T74;_TL13E: {
int l1=Cyc_List_length(f1);
int l2=Cyc_List_length(f2);
if(l1 >= l2)goto _TL140;_T75= - 1;
return _T75;_TL140:
 if(l2 >= l1)goto _TL142;
return 1;_TL142:
 _TL147: if(f1!=0)goto _TL148;else{goto _TL146;}_TL148: if(f2!=0)goto _TL145;else{goto _TL146;}
_TL145:{struct _tuple13 _T125;_T77= f1;_T125.f0= _T77->hd;_T78= f2;_T125.f1= _T78->hd;_T76= _T125;}{struct _tuple13 _T125=_T76;struct _fat_ptr*_T126;struct _fat_ptr*_T127;_T79= _T125.f0;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T128=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T79;_T127= _T128->f1;}_T7A= _T125.f1;{struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*_T128=(struct Cyc_Absyn_StructField_Absyn_OffsetofField_struct*)_T7A;_T126= _T128->f1;}{struct _fat_ptr*fn1=_T127;struct _fat_ptr*fn2=_T126;
# 910
int c=Cyc_strptrcmp(fn1,fn2);
if(c==0)goto _TL149;_T7B= c;
return _T7B;_TL149: goto _LL3F;}_LL3F:;}_T7C= f1;
# 907
f1= _T7C->tl;_T7D= f2;f2= _T7D->tl;goto _TL147;_TL146:
# 915
 return 0;}}_TL13C: goto _LL3D;case 14: _T7E= _T10B.f1;_T7F= (int*)_T7E;_T80= *_T7F;if(_T80!=14)goto _TL14B;_T81= _T10B.f0;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T81;_T122= _T125->f1;_T121= _T125->f2;}_T82= _T10B.f1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T82;_T11E= _T125->f1;_T11D= _T125->f2;}{void*t1=_T122;struct Cyc_Absyn_Exp*e1a=_T121;void*t2=_T11E;struct Cyc_Absyn_Exp*e2a=_T11D;
# 918
int c1=Cyc_Evexp_unify_and_cmp(sess,t1,t2);
if(c1==0)goto _TL14D;_T83= c1;
return _T83;_TL14D: _T84= 
Cyc_Evexp_cmp_exp(sess,e1a,e2a);return _T84;}_TL14B: goto _LL3D;case 38: _T85= _T10B.f1;_T86= (int*)_T85;_T87= *_T86;if(_T87!=38)goto _TL14F;_T88= _T10B.f0;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T88;_T122= _T125->f1;}_T89= _T10B.f1;{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T89;_T121= _T125->f1;}{void*t1=_T122;void*t2=_T121;_T8A= 
# 924
Cyc_Evexp_unify_and_cmp(sess,t1,t2);return _T8A;}_TL14F: goto _LL3D;case 40: _T8B= _T10B.f1;_T8C= (int*)_T8B;_T8D= *_T8C;if(_T8D!=40)goto _TL151;_T8E= _T10B.f0;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T8E;_T122= _T125->f1;}_T8F= _T10B.f1;{struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Extension_e_Absyn_Raw_exp_struct*)_T8F;_T121= _T125->f1;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_Exp*e2=_T121;_T122= e1;_T121= e2;goto _LL2A;}_TL151: goto _LL3D;case 12: _T90= _T10B.f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=12)goto _TL153;_T93= _T10B.f0;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T93;_T122= _T125->f1;}_T94= _T10B.f1;{struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_NoInstantiate_e_Absyn_Raw_exp_struct*)_T94;_T121= _T125->f1;}_LL2A:{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_Exp*e2=_T121;_T95= 
# 929
Cyc_Evexp_cmp_exp(sess,e1,e2);return _T95;}_TL153: goto _LL3D;case 13: _T96= _T10B.f1;_T97= (int*)_T96;_T98= *_T97;if(_T98!=13)goto _TL155;_T99= _T10B.f0;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T99;_T122= _T125->f1;_T121= _T125->f2;}_T9A= _T10B.f1;{struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Instantiate_e_Absyn_Raw_exp_struct*)_T9A;_T11D= _T125->f1;_T11E= _T125->f2;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_List_List*t1=_T121;struct Cyc_Absyn_Exp*e2=_T11D;struct Cyc_List_List*t2=_T11E;
# 932
int c1=Cyc_Evexp_cmp_exp(sess,e1,e2);
if(c1==0)goto _TL157;_T9B= c1;
return _T9B;_TL157: _T9C= & Cyc_Evexp_unify_and_cmp__fn;_T9D= sess;_T9E= (void*)_T9D;_T9F= t1;_TA0= t2;_TA1= 
Cyc_Evexp_list_cmp_c(_T9C,_T9E,_T9F,_TA0);return _TA1;}_TL155: goto _LL3D;case 15: _TA2= _T10B.f1;_TA3= (int*)_TA2;_TA4= *_TA3;if(_TA4!=15)goto _TL159;_TA5= _T10B.f0;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TA5;_T122= _T125->f1;}_TA6= _T10B.f1;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_TA6;_T121= _T125->f1;}{struct Cyc_Absyn_Exp*e1=_T122;struct Cyc_Absyn_Exp*e2=_T121;_TA7= 
# 938
Cyc_Evexp_cmp_exp(sess,e1,e2);return _TA7;}_TL159: goto _LL3D;case 27: _TA8= _T10B.f1;_TA9= (int*)_TA8;_TAA= *_TA9;if(_TAA!=27)goto _TL15B;_TAB= _T10B.f0;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TAB;_T122= _T125->f1;_T121= _T125->f2;_T116= _T125->f3;}_TAC= _T10B.f1;{struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_ComprehensionNoinit_e_Absyn_Raw_exp_struct*)_TAC;_T11D= _T125->f1;_T11E= _T125->f2;_T115= _T125->f3;}{struct Cyc_Absyn_Exp*e1=_T122;void*t1=_T121;_Bool b1=_T116;struct Cyc_Absyn_Exp*e2=_T11D;void*t2=_T11E;_Bool b2=_T115;_TAD= b1;_TAE= (int)_TAD;_TAF= b2;_TB0= (int)_TAF;{
# 941
int c1=_TAE - _TB0;
if(c1==0)goto _TL15D;_TB1= c1;
return _TB1;_TL15D:
 c1= Cyc_Evexp_unify_and_cmp(sess,t1,t2);
if(c1==0)goto _TL15F;_TB2= c1;
return _TB2;_TL15F: _TB3= 
Cyc_Evexp_cmp_exp(sess,e1,e2);return _TB3;}}_TL15B: goto _LL3D;case 29: _TB4= _T10B.f1;_TB5= (int*)_TB4;_TB6= *_TB5;if(_TB6!=29)goto _TL161;_TB7= _T10B.f0;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TB7;_T122= _T125->f1;_T117= _T125->f3;}_TB8= _T10B.f1;{struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_AnonStruct_e_Absyn_Raw_exp_struct*)_TB8;_T121= _T125->f1;_T114= _T125->f3;}{void*t1=_T122;struct Cyc_List_List*des1=_T117;void*t2=_T121;struct Cyc_List_List*des2=_T114;
# 950
int c1=0;
if(t1==0)goto _TL163;if(t2==0)goto _TL163;
c1= Cyc_Evexp_unify_and_cmp(sess,t1,t2);goto _TL164;
_TL163: if(t1!=0)goto _TL165;
c1= - 1;goto _TL166;
_TL165: if(t2!=0)goto _TL167;
c1= 1;goto _TL168;_TL167: _TL168: _TL166: _TL164:
 if(c1==0)goto _TL169;_TB9= c1;
return _TB9;_TL169: _T117= des1;_T114= des2;goto _LL34;}_TL161: goto _LL3D;case 25: _TBA= _T10B.f1;_TBB= (int*)_TBA;_TBC= *_TBB;if(_TBC!=25)goto _TL16B;_TBD= _T10B.f0;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TBD;_T117= _T125->f1;}_TBE= _T10B.f1;{struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Array_e_Absyn_Raw_exp_struct*)_TBE;_T114= _T125->f1;}_LL34:{struct Cyc_List_List*des1=_T117;struct Cyc_List_List*des2=_T114;_TBF= & Cyc_Evexp_designator_exp_cmp__fn;_TC0= sess;_TC1= (void*)_TC0;_TC2= des1;_TC3= des2;_TC4= 
# 961
Cyc_Evexp_list_cmp_c(_TBF,_TC1,_TC2,_TC3);return _TC4;}_TL16B: goto _LL3D;case 28: _TC5= _T10B.f1;_TC6= (int*)_TC5;_TC7= *_TC6;if(_TC7!=28)goto _TL16D;_TC8= _T10B.f0;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TC8;_T117= _T125->f2;_T114= _T125->f3;_T113= _T125->f4;}_TC9= _T10B.f1;{struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Aggregate_e_Absyn_Raw_exp_struct*)_TC9;_T112= _T125->f2;_T111= _T125->f3;_T110= _T125->f4;}{struct Cyc_List_List*ts1=_T117;struct Cyc_List_List*des1=_T114;struct Cyc_Absyn_Aggrdecl*ad1=_T113;struct Cyc_List_List*ts2=_T112;struct Cyc_List_List*des2=_T111;struct Cyc_Absyn_Aggrdecl*ad2=_T110;_TCA= ad1;_TCB= (int)_TCA;_TCC= ad2;_TCD= (int)_TCC;{
# 964
int c1=_TCB - _TCD;
if(c1==0)goto _TL16F;_TCE= c1;
return _TCE;_TL16F: _TCF= & Cyc_Evexp_unify_and_cmp__fn;_TD0= sess;_TD1= (void*)_TD0;_TD2= ts1;_TD3= ts2;
c1= Cyc_Evexp_list_cmp_c(_TCF,_TD1,_TD2,_TD3);
if(c1==0)goto _TL171;_TD4= c1;
return _TD4;_TL171: _TD5= & Cyc_Evexp_designator_exp_cmp__fn;_TD6= sess;_TD7= (void*)_TD6;_TD8= des1;_TD9= des2;_TDA= 
Cyc_Evexp_list_cmp_c(_TD5,_TD7,_TD8,_TD9);return _TDA;}}_TL16D: goto _LL3D;case 30: _TDB= _T10B.f1;_TDC= (int*)_TDB;_TDD= *_TDC;if(_TDD!=30)goto _TL173;_TDE= _T10B.f0;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TDE;_T117= _T125->f1;_T10F= _T125->f2;_T10E= _T125->f3;}_TDF= _T10B.f1;{struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*_T125=(struct Cyc_Absyn_Datatype_e_Absyn_Raw_exp_struct*)_TDF;_T114= _T125->f1;_T10D= _T125->f2;_T10C= _T125->f3;}{struct Cyc_List_List*es1=_T117;struct Cyc_Absyn_Datatypedecl*dd1=_T10F;struct Cyc_Absyn_Datatypefield*df1=_T10E;struct Cyc_List_List*es2=_T114;struct Cyc_Absyn_Datatypedecl*dd2=_T10D;struct Cyc_Absyn_Datatypefield*df2=_T10C;_TE0= dd1;_TE1= (int)_TE0;_TE2= dd2;_TE3= (int)_TE2;{
# 973
int c1=_TE1 - _TE3;
if(c1==0)goto _TL175;_TE4= c1;
return _TE4;_TL175: _TE5= df1;_TE6= (int)_TE5;_TE7= df2;_TE8= (int)_TE7;
c1= _TE6 - _TE8;
if(c1==0)goto _TL177;_TE9= c1;
return _TE9;_TL177: _TEA= & Cyc_Evexp_cmp_exp__fn;_TEB= sess;_TEC= (void*)_TEB;_TED= es1;_TEE= es2;_TEF= 
Cyc_Evexp_list_cmp_c(_TEA,_TEC,_TED,_TEE);return _TEF;}}_TL173: goto _LL3D;case 31: _TF0= _T10B.f1;_TF1= (int*)_TF0;_TF2= *_TF1;if(_TF2!=31)goto _TL179;goto _LL3C;_TL179: goto _LL3D;case 32: _TF3= _T10B.f1;_TF4= (int*)_TF3;_TF5= *_TF4;if(_TF5!=32)goto _TL17B;_LL3C: _TF6= e1;_TF7= (void*)_TF6;_TF8= e2;_TF9= (void*)_TF8;_TFA= 
# 984
Cyc_Core_nptrcmp(_TF7,_TF9);return _TFA;_TL17B: goto _LL3D;default: _LL3D:{struct Cyc_Warn_String_Warn_Warg_struct _T125;_T125.tag= 0;
# 987
({__typeof__(_tag_fat("Evexp::exp_cmp, unexpected case $([",sizeof(char),36U))_T126=_tag_fat("Evexp::exp_cmp, unexpected case $([",sizeof(char),36U);_T125.f1= _T126;});_TFB= _T125;}{struct Cyc_Warn_String_Warn_Warg_struct _T125=_TFB;{struct Cyc_Warn_Int_Warn_Warg_struct _T126;_T126.tag= 12;_T126.f1= e1case;_TFC= _T126;}{struct Cyc_Warn_Int_Warn_Warg_struct _T126=_TFC;{struct Cyc_Warn_String_Warn_Warg_struct _T127;_T127.tag= 0;({__typeof__(_tag_fat("]",sizeof(char),2U))_T128=_tag_fat("]",sizeof(char),2U);_T127.f1= _T128;});_TFD= _T127;}{struct Cyc_Warn_String_Warn_Warg_struct _T127=_TFD;{struct Cyc_Warn_Exp_Warn_Warg_struct _T128;_T128.tag= 4;_T128.f1= e1;_TFE= _T128;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T128=_TFE;{struct Cyc_Warn_String_Warn_Warg_struct _T129;_T129.tag= 0;({__typeof__(_tag_fat(",[",sizeof(char),3U))_T12A=_tag_fat(",[",sizeof(char),3U);_T129.f1= _T12A;});_TFF= _T129;}{struct Cyc_Warn_String_Warn_Warg_struct _T129=_TFF;{struct Cyc_Warn_Int_Warn_Warg_struct _T12A;_T12A.tag= 12;_T12A.f1= e2case;_T100= _T12A;}{struct Cyc_Warn_Int_Warn_Warg_struct _T12A=_T100;{struct Cyc_Warn_String_Warn_Warg_struct _T12B;_T12B.tag= 0;({__typeof__(_tag_fat("]",sizeof(char),2U))_T12C=_tag_fat("]",sizeof(char),2U);_T12B.f1= _T12C;});_T101= _T12B;}{struct Cyc_Warn_String_Warn_Warg_struct _T12B=_T101;{struct Cyc_Warn_Exp_Warn_Warg_struct _T12C;_T12C.tag= 4;_T12C.f1= e2;_T102= _T12C;}{struct Cyc_Warn_Exp_Warn_Warg_struct _T12C=_T102;{struct Cyc_Warn_String_Warn_Warg_struct _T12D;_T12D.tag= 0;
({__typeof__(_tag_fat(")",sizeof(char),2U))_T12E=_tag_fat(")",sizeof(char),2U);_T12D.f1= _T12E;});_T103= _T12D;}{struct Cyc_Warn_String_Warn_Warg_struct _T12D=_T103;void*_T12E[9];_T12E[0]= & _T125;_T12E[1]= & _T126;_T12E[2]= & _T127;_T12E[3]= & _T128;_T12E[4]= & _T129;_T12E[5]= & _T12A;_T12E[6]= & _T12B;_T12E[7]= & _T12C;_T12E[8]= & _T12D;_T104= _tag_fat(_T12E,sizeof(void*),9);Cyc_Warn_impos2(_T104);}}}}}}}}}};}}}}}
# 992
int Cyc_Evexp_exp_cmp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){int _T0;_T0= Cyc_Evexp_cmp_exp(0,e1,e2);return _T0;}
# 994
static int Cyc_Evexp_cmp_uint_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;unsigned _T2;int _T3;int _T4;
# 996
e1= Cyc_Evexp_strip_cast(sess,e1);
e2= Cyc_Evexp_strip_cast(sess,e2);{
struct _tuple15 _T5=Cyc_Evexp_eval_const_exp(0,e1);_Bool _T6;union Cyc_Absyn_Cnst _T7;_T7= _T5.f0;_T6= _T5.f1;{union Cyc_Absyn_Cnst c1=_T7;_Bool known1=_T6;
struct _tuple15 _T8=Cyc_Evexp_eval_const_exp(0,e2);_Bool _T9;union Cyc_Absyn_Cnst _TA;_TA= _T8.f0;_T9= _T8.f1;{union Cyc_Absyn_Cnst c2=_TA;_Bool known2=_T9;_T0= known1;
if(!_T0)goto _TL17D;_T1= known2;if(!_T1)goto _TL17D;{
struct _tuple14 _TB=Cyc_Evexp_eval_const_uint_exp(0,e1);unsigned _TC;_TC= _TB.f0;{unsigned i1=_TC;
struct _tuple14 _TD=Cyc_Evexp_eval_const_uint_exp(0,e2);unsigned _TE;_TE= _TD.f0;{unsigned i2=_TE;_T2= i1 - i2;_T3= (int)_T2;
return _T3;}}}_TL17D: _T4= 
# 1005
Cyc_Evexp_cmp_exp(sess,e1,e2);return _T4;}}}}
# 1008
int Cyc_Evexp_uint_exp_cmp(struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){int _T0;_T0= Cyc_Evexp_cmp_uint_exp(0,e1,e2);return _T0;}
# 1010
_Bool Cyc_Evexp_same_uint_const_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){int _T0;int _T1;_Bool _T2;_T0= 
Cyc_Evexp_cmp_uint_exp(sess,e1,e2);_T1= _T0==0;_T2= (_Bool)_T1;return _T2;}
# 1014
_Bool Cyc_Evexp_lte_const_exp(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Exp*e1,struct Cyc_Absyn_Exp*e2){_Bool _T0;_Bool _T1;int _T2;_Bool _T3;_Bool _T4;
struct _tuple14 _T5=Cyc_Evexp_eval_const_uint_exp(sess,e1);_Bool _T6;unsigned _T7;_T7= _T5.f0;_T6= _T5.f1;{unsigned i1=_T7;_Bool known1=_T6;
struct _tuple14 _T8=Cyc_Evexp_eval_const_uint_exp(sess,e2);_Bool _T9;unsigned _TA;_TA= _T8.f0;_T9= _T8.f1;{unsigned i2=_TA;_Bool known2=_T9;_T0= known1;
if(!_T0)goto _TL17F;_T1= known2;if(!_T1)goto _TL17F;_T2= i1 <= i2;_T3= (_Bool)_T2;
return _T3;_TL17F: _T4= 
Cyc_Evexp_same_uint_const_exp(sess,e1,e2);return _T4;}}}
# 1024
_Bool Cyc_Evexp_okay_szofarg(struct Cyc_Session_Session*sess,void*t){int*_T0;unsigned _T1;void*_T2;int*_T3;unsigned _T4;_Bool _T5;_Bool _T6;_Bool _T7;void*_T8;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T9;union Cyc_Absyn_AggrInfo _TA;struct _union_AggrInfo_UnknownAggr _TB;unsigned _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct _fat_ptr _TE;void*_TF;union Cyc_Absyn_AggrInfo _T10;struct _union_AggrInfo_KnownAggr _T11;struct Cyc_Absyn_Aggrdecl**_T12;struct Cyc_Absyn_Aggrdecl*_T13;struct Cyc_Absyn_AggrdeclImpl*_T14;_Bool _T15;struct _RegionHandle*_T16;struct _RegionHandle*_T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_Absyn_Aggrdecl*_T1B;struct Cyc_Absyn_AggrdeclImpl*_T1C;struct Cyc_Absyn_AggrdeclImpl*_T1D;struct Cyc_Session_Session*_T1E;struct Cyc_Session_Session*_T1F;struct _RegionHandle*_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;void*_T23;struct Cyc_Absyn_Aggrfield*_T24;void*_T25;void*_T26;_Bool _T27;struct Cyc_List_List*_T28;struct Cyc_Absyn_Tvar*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_Absyn_Kind*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Absyn_Kind*_T2E;_Bool _T2F;struct Cyc_Session_Session*_T30;struct Cyc_Absyn_Vardecl*_T31;void*_T32;_Bool _T33;_Bool _T34;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T35;struct Cyc_Core_Opt*_T36;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T37;struct Cyc_Core_Opt*_T38;struct Cyc_Core_Opt*_T39;struct Cyc_Absyn_Kind*_T3A;struct Cyc_Absyn_Kind*_T3B;enum Cyc_Absyn_KindQual _T3C;int _T3D;_Bool _T3E;_Bool _T3F;_Bool _T40;struct Cyc_Absyn_ArrayInfo _T41;struct Cyc_Absyn_ArrayInfo _T42;int _T43;_Bool _T44;_Bool _T45;struct Cyc_Session_Session*_T46;struct Cyc_List_List*_T47;void*_T48;struct Cyc_Absyn_Aggrfield*_T49;void*_T4A;_Bool _T4B;_Bool _T4C;struct Cyc_List_List*_T4D;_Bool _T4E;_Bool _T4F;struct Cyc_Absyn_Typedefdecl*_T50;struct Cyc_Core_Opt*_T51;struct Cyc_Warn_String_Warn_Warg_struct _T52;struct Cyc_Warn_Typ_Warn_Warg_struct _T53;struct _fat_ptr _T54;struct Cyc_Absyn_Typedefdecl*_T55;struct Cyc_Core_Opt*_T56;void*_T57;struct Cyc_Absyn_Kind*_T58;struct Cyc_Absyn_Kind*_T59;struct Cyc_Absyn_Kind*_T5A;_Bool _T5B;
void*_T5C=Cyc_Absyn_compress(t);struct Cyc_Absyn_Typedefdecl*_T5D;struct Cyc_Absyn_Exp*_T5E;struct Cyc_List_List*_T5F;void*_T60;_T0= (int*)_T5C;_T1= *_T0;switch(_T1){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5C;_T60= _T61->f1;_T5F= _T61->f2;}{void*c=_T60;struct Cyc_List_List*ts=_T5F;struct Cyc_Absyn_Aggrdecl*_T61;_T2= c;_T3= (int*)_T2;_T4= *_T3;switch(_T4){case 23: _T5= (_Bool)0;
# 1029
return _T5;case 5: goto _LL25;case 1: _LL25: goto _LL27;case 2: _LL27: goto _LL29;case 3: _LL29: goto _LL2B;case 21: _LL2B: goto _LL2D;case 19: _LL2D: goto _LL2F;case 4: _LL2F: goto _LL31;case 18: _LL31: goto _LL33;case 22: _LL33: goto _LL35;case 20: _LL35: _T6= (_Bool)1;
# 1040
return _T6;case 0: goto _LL39;case 6: _LL39: goto _LL3B;case 8: _LL3B: goto _LL3D;case 7: _LL3D: goto _LL3F;case 9: _LL3F: goto _LL41;case 11: _LL41: goto _LL43;case 12: _LL43: goto _LL45;case 13: _LL45: goto _LL47;case 14: _LL47: goto _LL49;case 10: _LL49: goto _LL4B;case 15: _LL4B: goto _LL4D;case 16: _LL4D: goto _LL4F;case 17: _LL4F: _T7= (_Bool)0;
# 1056
return _T7;default: _T8= c;_T9= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T8;_TA= _T9->f1;_TB= _TA.UnknownAggr;_TC= _TB.tag;if(_TC!=1)goto _TL183;{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;
# 1058
({__typeof__(_tag_fat("szof on unchecked StructType",sizeof(char),29U))_T63=_tag_fat("szof on unchecked StructType",sizeof(char),29U);_T62.f1= _T63;});_TD= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_TD;void*_T63[1];_T63[0]= & _T62;_TE= _tag_fat(_T63,sizeof(void*),1);Cyc_Warn_impos2(_TE);}goto _TL184;_TL183: _TF= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T62=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TF;_T10= _T62->f1;_T11= _T10.KnownAggr;_T12= _T11.val;{struct Cyc_Absyn_Aggrdecl*_T63=*_T12;_T61= _T63;}}{struct Cyc_Absyn_Aggrdecl*ad=_T61;_T13= ad;_T14= _T13->impl;
# 1060
if(_T14!=0)goto _TL185;_T15= (_Bool)0;
return _T15;_TL185: {struct _RegionHandle _T62=_new_region(0U,"temp");struct _RegionHandle*temp=& _T62;_push_region(temp);_T16= temp;_T17= temp;_T18= ad;_T19= _T18->tvs;_T1A= ts;{
# 1063
struct Cyc_List_List*inst=Cyc_List_rzip(_T16,_T17,_T19,_T1A);_T1B= ad;_T1C= _T1B->impl;_T1D= 
_check_null(_T1C);{struct Cyc_List_List*fs=_T1D->fields;_TL18A: if(fs!=0)goto _TL188;else{goto _TL189;}
_TL188: _T1E= sess;_T1F= sess;_T20= temp;_T21= inst;_T22= fs;_T23= _T22->hd;_T24= (struct Cyc_Absyn_Aggrfield*)_T23;_T25= _T24->type;_T26= Cyc_Tcutil_rsubstitute(_T1F,_T20,_T21,_T25);_T27= Cyc_Evexp_okay_szofarg(_T1E,_T26);if(_T27)goto _TL18B;else{goto _TL18D;}
_TL18D:{_Bool _T63=(_Bool)0;_npop_handler(0);return _T63;}_TL18B: _T28= fs;
# 1064
fs= _T28->tl;goto _TL18A;_TL189:;}{_Bool _T63=(_Bool)1;_npop_handler(0);return _T63;}}_pop_region();}}_TL184:;};}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5C;_T60= _T61->f1;}{struct Cyc_Absyn_Tvar*tv=_T60;_T29= tv;_T2A= & Cyc_Kinds_bk;_T2B= (struct Cyc_Absyn_Kind*)_T2A;_T2C= 
# 1070
Cyc_Kinds_tvar_kind(_T29,_T2B);_T2D= & Cyc_Kinds_bk;_T2E= (struct Cyc_Absyn_Kind*)_T2D;_T2F= Cyc_Kinds_kind_leq(_T2C,_T2E);return _T2F;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T5C;_T60= _T61->f1;}{struct Cyc_Absyn_Vardecl*vd=_T60;_T30= sess;_T31= vd;_T32= _T31->type;_T33= 
# 1072
Cyc_Evexp_okay_szofarg(_T30,_T32);return _T33;}case 3: _T34= (_Bool)0;
# 1074
return _T34;case 1: _T35= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5C;_T36= _T35->f1;if(_T36==0)goto _TL18E;_T37= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T5C;_T38= _T37->f1;_T39= (struct Cyc_Core_Opt*)_T38;_T3A= _T39->v;_T3B= (struct Cyc_Absyn_Kind*)_T3A;_T3C= _T3B->kind;_T3D= (int)_T3C;switch(_T3D){case Cyc_Absyn_BoxKind: goto _LLC;case Cyc_Absyn_WordKind: _LLC: _T3E= (_Bool)1;
# 1077
return _T3E;default: goto _LLD;}goto _TL18F;_TL18E: _LLD: _T3F= (_Bool)0;
# 1079
return _T3F;_TL18F:;case 4: _T40= (_Bool)1;
# 1083
return _T40;case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T5C;_T41= _T61->f1;_T60= _T41.elt_type;_T42= _T61->f1;_T5E= _T42.num_elts;}{void*t2=_T60;struct Cyc_Absyn_Exp*e=_T5E;_T43= e!=0;_T44= (_Bool)_T43;
# 1086
return _T44;}case 6: _T45= (_Bool)0;
# 1088
return _T45;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T5C;_T5F= _T61->f3;}{struct Cyc_List_List*fs=_T5F;
# 1090
_TL194: if(fs!=0)goto _TL192;else{goto _TL193;}
_TL192: _T46= sess;_T47= fs;_T48= _T47->hd;_T49= (struct Cyc_Absyn_Aggrfield*)_T48;_T4A= _T49->type;_T4B= Cyc_Evexp_okay_szofarg(_T46,_T4A);if(_T4B)goto _TL195;else{goto _TL197;}
_TL197: _T4C= (_Bool)0;return _T4C;_TL195: _T4D= fs;
# 1090
fs= _T4D->tl;goto _TL194;_TL193: _T4E= (_Bool)1;
# 1093
return _T4E;}case 10: goto _LL1A;case 9: _LL1A: goto _LL1C;case 11: _LL1C: _T4F= (_Bool)0;
# 1097
return _T4F;default:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T61=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T5C;_T5D= _T61->f3;}{struct Cyc_Absyn_Typedefdecl*td=_T5D;
# 1100
if(td==0)goto _TL19A;else{goto _TL19B;}_TL19B: _T50= td;_T51= _T50->kind;if(_T51==0)goto _TL19A;else{goto _TL198;}
_TL19A:{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;({__typeof__(_tag_fat("szof typedeftype ",sizeof(char),18U))_T62=_tag_fat("szof typedeftype ",sizeof(char),18U);_T61.f1= _T62;});_T52= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T52;{struct Cyc_Warn_Typ_Warn_Warg_struct _T62;_T62.tag= 2;_T62.f1= t;_T53= _T62;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T62=_T53;void*_T63[2];_T63[0]= & _T61;_T63[1]= & _T62;_T54= _tag_fat(_T63,sizeof(void*),2);Cyc_Warn_impos2(_T54);}}goto _TL199;_TL198: _TL199: _T55= td;_T56= _T55->kind;_T57= _T56->v;_T58= (struct Cyc_Absyn_Kind*)_T57;_T59= & Cyc_Kinds_bk;_T5A= (struct Cyc_Absyn_Kind*)_T59;_T5B= 
Cyc_Kinds_kind_leq(_T58,_T5A);return _T5B;}};}
