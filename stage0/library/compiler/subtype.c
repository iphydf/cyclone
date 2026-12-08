#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Not_found[10U];
# 183 "./cyclone/library/std/core.h"
extern struct _RegionHandle*Cyc_Core_heap_region;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 64 "./cyclone/library/std/list.h"
extern int Cyc_List_length(struct Cyc_List_List*);
# 89
extern struct Cyc_List_List*Cyc_List_rmap_c(struct _RegionHandle*,const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 206
extern struct Cyc_List_List*Cyc_List_rflatten(struct _RegionHandle*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple0*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_AliasQualVal f1;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1081
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1091
_Bool Cyc_Absyn_type2bool(_Bool,void*);
# 1124
extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1154
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);struct Cyc_Hashtable_Table;struct Cyc_Set_Set;
# 194 "cyclone/library/compiler/assndef.h"
extern void*Cyc_AssnDef_fresh_var(struct Cyc_Session_Session*,struct Cyc_Absyn_Vardecl*,void*);struct Cyc_AssnDef_True_AssnDef_Assn_struct{int tag;};
# 255
extern struct Cyc_AssnDef_True_AssnDef_Assn_struct Cyc_AssnDef_true_assn;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};
# 306
extern void*Cyc_AssnDef_existassnfn2assn(struct Cyc_Session_Session*,struct Cyc_AssnDef_ExistAssnFn*,struct Cyc_List_List*);
# 341
extern _Bool Cyc_AssnDef_simple_prove(struct Cyc_Session_Session*,void*,void*);struct Cyc_AssnDef_Tables;
# 15 "cyclone/library/compiler/bounds.h"
void*Cyc_Bounds_equality_constraint(void*,void*);
# 18
void*Cyc_Bounds_flow_constraint(void*,void*);
# 20
void*Cyc_Bounds_many_constraint(void*);
# 25
_Bool Cyc_Bounds_add_constraints(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};
# 195
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 83 "cyclone/library/compiler/attributes.h"
_Bool Cyc_Atts_sub_attributes(struct Cyc_List_List*,struct Cyc_List_List*);
# 44 "cyclone/library/compiler/evexp.h"
extern _Bool Cyc_Evexp_same_uint_const_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
extern _Bool Cyc_Evexp_lte_const_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*,struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
extern struct Cyc_Absyn_Kind Cyc_Kinds_bk;
# 103 "cyclone/library/compiler/kinds.h"
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 7 "cyclone/library/compiler/pratt_prover.h"
_Bool Cyc_PrattProver_constraint_prove(struct Cyc_Session_Session*,void*,void*);
# 17 "cyclone/library/compiler/subtype.h"
_Bool Cyc_Subtype_check_aqual_bounds(struct Cyc_List_List*,void*,void*);
# 31 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_char_type(void*);
# 34
_Bool Cyc_Tcutil_is_integral_type(void*);
_Bool Cyc_Tcutil_is_arithmetic_type(void*);
_Bool Cyc_Tcutil_is_strict_arithmetic_type(void*);
# 41
_Bool Cyc_Tcutil_is_pointer_type(void*);
# 57
_Bool Cyc_Tcutil_is_bits_only_type(struct Cyc_Session_Session*,void*);
# 72
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 85
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 102
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 150
_Bool Cyc_Tcutil_subset_effect(struct Cyc_Session_Session*,_Bool,void*,void*);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 278
int Cyc_Tcutil_cmp_effect_constraints(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_List_List*);
# 282
_Bool Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
void*Cyc_Tcutil_get_pointer_bounds(void*);
# 287
_Bool Cyc_Tcutil_will_lose_precision(void*,void*);
# 28 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify_kindbound(void*,void*);
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
_Bool Cyc_Unify_unify_c(struct Cyc_Session_Session*,void*,void*,const struct _CycFn*,void*);struct _tuple14{enum Cyc_Absyn_Coercion f0;enum Cyc_Absyn_Coercion f1;};
# 42 "cyclone/library/compiler/subtype.cyc"
static enum Cyc_Absyn_Coercion Cyc_Subtype_join_coercion(enum Cyc_Absyn_Coercion c1,enum Cyc_Absyn_Coercion c2){enum Cyc_Absyn_Coercion _T0;int _T1;enum Cyc_Absyn_Coercion _T2;int _T3;enum Cyc_Absyn_Coercion _T4;struct _tuple14 _T5;enum Cyc_Absyn_Coercion _T6;enum Cyc_Absyn_Coercion _T7;enum Cyc_Absyn_Coercion _T8;enum Cyc_Absyn_Coercion _T9;enum Cyc_Absyn_Coercion _TA;enum Cyc_Absyn_Coercion _TB;int _TC;enum Cyc_Absyn_Coercion _TD;enum Cyc_Absyn_Coercion _TE;_T0= c1;_T1= (int)_T0;_T2= c2;_T3= (int)_T2;
if(_T1!=_T3)goto _TL0;_T4= c1;
return _T4;_TL0:{struct _tuple14 _TF;
_TF.f0= c1;_TF.f1= c2;_T5= _TF;}{struct _tuple14 _TF=_T5;enum Cyc_Absyn_Coercion _T10;_T6= _TF.f0;if(_T6!=Cyc_Absyn_Unknown_coercion)goto _TL2;goto _LL4;_TL2: _T7= _TF.f1;if(_T7!=Cyc_Absyn_Unknown_coercion)goto _TL4;_LL4:
# 48
 return 0U;_TL4: _T8= _TF.f0;if(_T8!=Cyc_Absyn_No_coercion)goto _TL6;_T10= _TF.f1;{enum Cyc_Absyn_Coercion o=_T10;_T10= o;goto _LL8;}_TL6: _T9= _TF.f1;if(_T9!=Cyc_Absyn_No_coercion)goto _TL8;_T10= _TF.f0;_LL8:{enum Cyc_Absyn_Coercion o=_T10;_TA= o;
# 52
return _TA;}_TL8: _TB= _TF.f0;_TC= (int)_TB;switch(_TC){case Cyc_Absyn_Null_to_NonNull: _TD= _TF.f1;if(_TD!=Cyc_Absyn_Other_coercion)goto _TLB;goto _LLC;_TLB: goto _LLD;case Cyc_Absyn_Other_coercion: _TE= _TF.f1;if(_TE!=Cyc_Absyn_Null_to_NonNull)goto _TLD;_LLC:
# 55
 return 2U;_TLD: goto _LLD;default: _LLD:
# 57
 return 0U;};}}
# 64
static _Bool Cyc_Subtype_unify_cvar(struct Cyc_List_List**env,void*t1,void*t2){_Bool _T0;_Bool _T1;void*_T2;uintptr_t _T3;void*_T4;uintptr_t _T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;struct Cyc_List_List**_T8;_Bool _T9;_Bool _TA;_T0= 
Cyc_Tcutil_is_cvar_type(t1);if(_T0)goto _TL11;else{goto _TL12;}_TL12: _T1= Cyc_Tcutil_is_cvar_type(t2);if(_T1)goto _TL11;else{goto _TLF;}
_TL11:{void*cv1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*cv2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);_T2= cv1;_T3= (uintptr_t)_T2;
if(!_T3)goto _TL13;_T4= cv2;_T5= (uintptr_t)_T4;if(!_T5)goto _TL13;_T6= env;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Bounds_equality_constraint(cv1,cv2))_TC=Cyc_Bounds_equality_constraint(cv1,cv2);_TB->hd= _TC;});_T8= _check_null(env);_TB->tl= *_T8;_T7= (struct Cyc_List_List*)_TB;}*_T6= _T7;_T9= (_Bool)1;
return _T9;_TL13:;}goto _TL10;_TLF: _TL10: _TA= (_Bool)0;
# 73
return _TA;}struct _tuple15{enum Cyc_Absyn_Coercion f0;struct Cyc_List_List*f1;};static _Bool Cyc_Subtype_unify_cvar(struct Cyc_List_List**,void*,void*);static void*Cyc_Subtype_unify_cvar__entry(const struct _CycFn*self,void*a0,void*a1,void*a2){return(void*)((intptr_t)Cyc_Subtype_unify_cvar((struct Cyc_List_List**)a0,a1,a2));}static const struct _CycFn Cyc_Subtype_unify_cvar__fn={(void(*)(void))Cyc_Subtype_unify_cvar__entry,(void(*)(void))Cyc_Subtype_unify_cvar};
# 77
static struct _tuple15 Cyc_Subtype_force_equivalence(struct Cyc_Session_Session*sess,void*t1,void*t2){struct Cyc_Session_Session*_T0;void*_T1;void*_T2;const struct _CycFn*_T3;struct Cyc_List_List**_T4;void*_T5;_Bool _T6;struct _tuple15 _T7;struct _tuple15 _T8;
# 79
struct Cyc_List_List*retc=0;_T0= sess;_T1= t1;_T2= t2;_T3= & Cyc_Subtype_unify_cvar__fn;_T4= & retc;_T5= (void*)_T4;_T6= 
Cyc_Unify_unify_c(_T0,_T1,_T2,_T3,_T5);if(!_T6)goto _TL15;{struct _tuple15 _T9;
_T9.f0= 1U;_T9.f1= retc;_T7= _T9;}return _T7;_TL15:{struct _tuple15 _T9;
# 83
_T9.f0= 0U;_T9.f1= 0;_T8= _T9;}return _T8;}
# 86
static struct _tuple15 Cyc_Subtype_ptrsubtype(struct Cyc_Session_Session*,struct Cyc_List_List*,void*,void*);
# 89
static struct Cyc_List_List*Cyc_Subtype_flatten_type(struct Cyc_Session_Session*,struct _RegionHandle*,_Bool,void*);struct _tuple16{struct Cyc_Session_Session*f0;struct Cyc_List_List*f1;struct _RegionHandle*f2;_Bool f3;};struct _tuple17{struct Cyc_Absyn_Tqual f0;void*f1;};struct _tuple17;
# 92
static struct Cyc_List_List*Cyc_Subtype_flatten_type_f(struct _tuple16*env,struct Cyc_Absyn_Aggrfield*x){struct _tuple16*_T0;void*_T1;struct Cyc_Absyn_Aggrfield*_T2;struct Cyc_Session_Session*_T3;struct _RegionHandle*_T4;struct Cyc_List_List*_T5;struct Cyc_Absyn_Aggrfield*_T6;void*_T7;int _T8;struct Cyc_List_List*_T9;struct _RegionHandle*_TA;struct _tuple17*_TB;struct _RegionHandle*_TC;struct Cyc_Absyn_Aggrfield*_TD;struct Cyc_List_List*_TE;_T0= env;{
# 95
struct _tuple16 _TF=*_T0;_Bool _T10;struct _RegionHandle*_T11;struct Cyc_List_List*_T12;struct Cyc_Session_Session*_T13;_T13= _TF.f0;_T12= _TF.f1;_T11= _TF.f2;_T10= _TF.f3;{struct Cyc_Session_Session*sess=_T13;struct Cyc_List_List*inst=_T12;struct _RegionHandle*r=_T11;_Bool flatten=_T10;
if(inst!=0)goto _TL17;_T2= x;_T1= _T2->type;goto _TL18;_TL17: _T3= sess;_T4= r;_T5= inst;_T6= x;_T7= _T6->type;_T1= Cyc_Tcutil_rsubstitute(_T3,_T4,_T5,_T7);_TL18: {void*t=_T1;
struct Cyc_List_List*ts=Cyc_Subtype_flatten_type(sess,r,flatten,t);_T8= 
Cyc_List_length(ts);if(_T8!=1)goto _TL19;_TA= r;{struct Cyc_List_List*_T14=_region_malloc(_TA,0U,sizeof(struct Cyc_List_List));_TC= r;{struct _tuple17*_T15=_region_malloc(_TC,0U,sizeof(struct _tuple17));_TD= x;
_T15->f0= _TD->tq;_T15->f1= t;_TB= (struct _tuple17*)_T15;}_T14->hd= _TB;_T14->tl= 0;_T9= (struct Cyc_List_List*)_T14;}return _T9;_TL19: _TE= ts;
return _TE;}}}}struct _tuple16;static struct Cyc_List_List*Cyc_Subtype_flatten_type_f(struct _tuple16*,struct Cyc_Absyn_Aggrfield*);static void*Cyc_Subtype_flatten_type_f__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Subtype_flatten_type_f((struct _tuple16*)a0,(struct Cyc_Absyn_Aggrfield*)a1);}static const struct _CycFn Cyc_Subtype_flatten_type_f__fn={(void(*)(void))Cyc_Subtype_flatten_type_f__entry,(void(*)(void))Cyc_Subtype_flatten_type_f};
# 103
static struct Cyc_List_List*Cyc_Subtype_flatten_type(struct Cyc_Session_Session*sess,struct _RegionHandle*r,_Bool flatten,void*t1){_Bool _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TC;union Cyc_Absyn_AggrInfo _TD;struct _union_AggrInfo_KnownAggr _TE;unsigned _TF;void*_T10;void*_T11;union Cyc_Absyn_AggrInfo _T12;struct _union_AggrInfo_KnownAggr _T13;struct Cyc_Absyn_Aggrdecl**_T14;struct Cyc_Absyn_Aggrdecl*_T15;enum Cyc_Absyn_AggrKind _T16;int _T17;struct Cyc_Absyn_Aggrdecl*_T18;struct Cyc_Absyn_AggrdeclImpl*_T19;struct Cyc_Absyn_Aggrdecl*_T1A;struct Cyc_Absyn_AggrdeclImpl*_T1B;struct Cyc_List_List*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct _RegionHandle*_T21;struct _tuple17*_T22;struct _RegionHandle*_T23;struct _RegionHandle*_T24;struct _RegionHandle*_T25;struct Cyc_Absyn_Aggrdecl*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;struct _tuple16 _T29;struct Cyc_Absyn_Aggrdecl*_T2A;struct Cyc_Absyn_AggrdeclImpl*_T2B;struct Cyc_Absyn_AggrdeclImpl*_T2C;void*_T2D;struct _tuple16*_T2E;struct Cyc_Absyn_Aggrfield*_T2F;struct _RegionHandle*_T30;const struct _CycFn*_T31;struct _tuple16*_T32;void*_T33;struct Cyc_List_List*_T34;struct _RegionHandle*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T3A;enum Cyc_Absyn_AggrKind _T3B;void*_T3C;struct _tuple16 _T3D;struct Cyc_List_List*_T3E;void*_T3F;struct _tuple16*_T40;struct Cyc_Absyn_Aggrfield*_T41;struct _RegionHandle*_T42;const struct _CycFn*_T43;struct _tuple16*_T44;void*_T45;struct Cyc_List_List*_T46;struct _RegionHandle*_T47;struct Cyc_List_List*_T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;struct Cyc_List_List*_T4B;struct _RegionHandle*_T4C;struct _tuple17*_T4D;struct _RegionHandle*_T4E;_T0= flatten;
# 105
if(!_T0)goto _TL1B;
t1= Cyc_Absyn_compress(t1);{struct Cyc_List_List*_T4F;struct Cyc_Absyn_Aggrdecl*_T50;_T1= t1;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= t1;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 0:
# 109
 return 0;case 24: _T9= t1;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9;_TB= _TA->f1;_TC= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB;_TD= _TC->f1;_TE= _TD.KnownAggr;_TF= _TE.tag;if(_TF!=2)goto _TL1F;_T10= t1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T11= _T51->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T52=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T11;_T12= _T52->f1;_T13= _T12.KnownAggr;_T14= _T13.val;{struct Cyc_Absyn_Aggrdecl*_T53=*_T14;_T50= _T53;}}_T4F= _T51->f2;}{struct Cyc_Absyn_Aggrdecl*ad=_T50;struct Cyc_List_List*ts=_T4F;_T15= ad;_T16= _T15->kind;_T17= (int)_T16;
# 112
if(_T17==1)goto _TL23;else{goto _TL26;}_TL26: _T18= ad;_T19= _T18->impl;if(_T19==0)goto _TL23;else{goto _TL25;}_TL25: _T1A= ad;_T1B= _T1A->impl;_T1C= _T1B->exist_vars;if(_T1C!=0)goto _TL23;else{goto _TL24;}_TL24: _T1D= ad;_T1E= _T1D->impl;_T1F= _T1E->effconstr;if(_T1F!=0)goto _TL23;else{goto _TL21;}
# 114
_TL23: _T21= r;{struct Cyc_List_List*_T51=_region_malloc(_T21,0U,sizeof(struct Cyc_List_List));_T23= r;{struct _tuple17*_T52=_region_malloc(_T23,0U,sizeof(struct _tuple17));({__typeof__(Cyc_Absyn_empty_tqual(0U))_T53=Cyc_Absyn_empty_tqual(0U);_T52->f0= _T53;});_T52->f1= t1;_T22= (struct _tuple17*)_T52;}_T51->hd= _T22;_T51->tl= 0;_T20= (struct Cyc_List_List*)_T51;}return _T20;_TL21: _T24= r;_T25= r;_T26= ad;_T27= _T26->tvs;_T28= ts;{
struct Cyc_List_List*inst=Cyc_List_rzip(_T24,_T25,_T27,_T28);{struct _tuple16 _T51;
_T51.f0= sess;_T51.f1= inst;_T51.f2= r;_T51.f3= flatten;_T29= _T51;}{struct _tuple16 env=_T29;_T2A= ad;_T2B= _T2A->impl;_T2C= 
_check_null(_T2B);{struct Cyc_List_List*_T51=_T2C->fields;struct Cyc_List_List*_T52;struct Cyc_Absyn_Aggrfield*_T53;if(_T51!=0)goto _TL27;
# 119
return 0;_TL27:{struct Cyc_List_List _T54=*_T51;_T2D= _T54.hd;_T53= (struct Cyc_Absyn_Aggrfield*)_T2D;_T52= _T54.tl;}{struct Cyc_Absyn_Aggrfield*hd=_T53;struct Cyc_List_List*tl=_T52;_T2E= & env;_T2F= hd;{
# 121
struct Cyc_List_List*hd2=Cyc_Subtype_flatten_type_f(_T2E,_T2F);
env.f3= (_Bool)0;_T30= r;_T31= & Cyc_Subtype_flatten_type_f__fn;_T32= & env;_T33= (void*)_T32;_T34= tl;{
struct Cyc_List_List*tl2=Cyc_List_rmap_c(_T30,_T31,_T33,_T34);
struct Cyc_List_List*tts;_T35= r;tts= _region_malloc(_T35,0U,sizeof(struct Cyc_List_List));_T36= tts;_T36->hd= hd2;_T37= tts;_T37->tl= tl2;_T38= 
Cyc_List_rflatten(r,tts);return _T38;}}};}}}}goto _TL20;_TL1F: goto _LL7;_TL20:;default: goto _LL7;};case 7: _T39= t1;_T3A= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T39;_T3B= _T3A->f1;if(_T3B!=Cyc_Absyn_StructA)goto _TL29;_T3C= t1;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T51=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T3C;_T4F= _T51->f3;}{struct Cyc_List_List*fs=_T4F;{struct _tuple16 _T51;
# 128
_T51.f0= sess;_T51.f1= 0;_T51.f2= r;_T51.f3= flatten;_T3D= _T51;}{struct _tuple16 env=_T3D;struct Cyc_List_List*_T51;struct Cyc_Absyn_Aggrfield*_T52;if(fs!=0)goto _TL2B;
# 131
return 0;_TL2B: _T3E= fs;{struct Cyc_List_List _T53=*_T3E;_T3F= _T53.hd;_T52= (struct Cyc_Absyn_Aggrfield*)_T3F;_T51= _T53.tl;}{struct Cyc_Absyn_Aggrfield*hd=_T52;struct Cyc_List_List*tl=_T51;_T40= & env;_T41= hd;{
# 133
struct Cyc_List_List*hd2=Cyc_Subtype_flatten_type_f(_T40,_T41);
env.f3= (_Bool)0;_T42= r;_T43= & Cyc_Subtype_flatten_type_f__fn;_T44= & env;_T45= (void*)_T44;_T46= tl;{
struct Cyc_List_List*tl2=Cyc_List_rmap_c(_T42,_T43,_T45,_T46);
struct Cyc_List_List*tts;_T47= r;tts= _region_malloc(_T47,0U,sizeof(struct Cyc_List_List));_T48= tts;_T48->hd= hd2;_T49= tts;_T49->tl= tl2;_T4A= 
Cyc_List_rflatten(r,tts);return _T4A;}}};}}goto _TL2A;_TL29: goto _LL7;_TL2A:;default: _LL7: goto _LL0;}_LL0:;}goto _TL1C;_TL1B: _TL1C: _T4C= r;{struct Cyc_List_List*_T4F=_region_malloc(_T4C,0U,sizeof(struct Cyc_List_List));_T4E= r;{struct _tuple17*_T50=_region_malloc(_T4E,0U,sizeof(struct _tuple17));
# 143
({__typeof__(Cyc_Absyn_empty_tqual(0U))_T51=Cyc_Absyn_empty_tqual(0U);_T50->f0= _T51;});_T50->f1= t1;_T4D= (struct _tuple17*)_T50;}_T4F->hd= _T4D;_T4F->tl= 0;_T4B= (struct Cyc_List_List*)_T4F;}return _T4B;}extern int Cyc_Tcutil_typecmp(void*,void*);void* __attribute__((weak )) Cyc_Tcutil_typecmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_typecmp(a0,a1));}const struct _CycFn Cyc_Tcutil_typecmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_typecmp__entry,(void(*)(void))Cyc_Tcutil_typecmp};struct _try_env22{int exit;_Bool ret;struct Cyc_List_List**v0;void**v1;void**v2;};static void _try_body22(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env22*_T2;struct Cyc_List_List**_T3;struct Cyc_List_List*_T4;struct _try_env22*_T5;void**_T6;void*_T7;struct _try_env22*_T8;struct Cyc_List_List**_T9;struct Cyc_List_List*_TA;void*_TB;struct _try_env22*_TC;void**_TD;void*_TE;struct _try_env22*_TF;struct _try_env22*_T10;_T0= env_void;{struct _try_env22*env=(struct _try_env22*)_T0;_T1= & Cyc_Tcutil_typecmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= env;_T6= _T5->v1;_T7= *_T6;{
# 156
void*aq_bound=Cyc_List_assoc_cmp(_T1,_T4,_T7);_T8= env;_T9= _T8->v0;_TA= *_T9;_TB= aq_bound;_TC= env;_TD= _TC->v2;_TE= *_TD;{_Bool _T11=
Cyc_Subtype_check_aqual_bounds(_TA,_TB,_TE);_npop_handler(0);_TF= env;_TF->ret= _T11;_T10= env;_T10->exit= 1;return;}}_pop_handler();}}
# 148
_Bool Cyc_Subtype_check_aqual_bounds(struct Cyc_List_List*aquals_bnd,void*aq,void*bnd){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;void*_T13;void*_T14;int _T15;enum Cyc_Absyn_AliasQualVal _T16;int _T17;enum Cyc_Absyn_AliasQualVal _T18;int _T19;enum Cyc_Absyn_AliasQualVal _T1A;int _T1B;_Bool _T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T21;void*_T22;int*_T23;int _T24;void*_T25;void*_T26;void*_T27;struct Cyc_List_List*_T28;struct Cyc_List_List*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;void*_T2C;void*_T2D;_Bool _T2E;void*_T2F;int*_T30;int _T31;void*_T32;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T33;void*_T34;int*_T35;int _T36;void*_T37;void*_T38;void(*_T39)(void*env_void);struct _try_env22*_T3A;int _T3B;void*_T3C;char**_T3D;char*_T3E;char*_T3F;_Bool _T40;int _T41;_Bool _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_Typ_Warn_Warg_struct _T44;struct Cyc_Warn_String_Warn_Warg_struct _T45;struct Cyc_Warn_Typ_Warn_Warg_struct _T46;struct _fat_ptr _T47;{struct _tuple13 _T48;
({__typeof__(Cyc_Absyn_compress(aq))_T49=Cyc_Absyn_compress(aq);_T48.f0= _T49;});({__typeof__(Cyc_Absyn_compress(bnd))_T49=Cyc_Absyn_compress(bnd);_T48.f1= _T49;});_T0= _T48;}{struct _tuple13 _T48=_T0;struct Cyc_List_List*_T49;enum Cyc_Absyn_AliasQualVal _T4A;enum Cyc_Absyn_AliasQualVal _T4B;_T1= _T48.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL2D;_T4= _T48.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 16: _T9= _T48.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL30;_TC= _T48.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=16)goto _TL32;_T11= _T48.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T12;_T4B= _T4D->f1;}}_T13= _T48.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T14;_T4A= _T4D->f1;}}{enum Cyc_Absyn_AliasQualVal v_sub=_T4B;enum Cyc_Absyn_AliasQualVal v_sup=_T4A;_T16= v_sup;_T17= (int)_T16;_T18= v_sub;_T19= (int)_T18;
# 151
if(_T17!=_T19)goto _TL34;_T15= 1;goto _TL35;_TL34: _T1A= v_sup;_T1B= (int)_T1A;_T15= _T1B==3;_TL35: _T1C= (_Bool)_T15;return _T1C;}_TL32: goto _LL7;_TL30: goto _LL7;case 17: _T1D= _T48.f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=0)goto _TL36;_T20= _T48.f1;_T21= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T22= _T21->f1;_T23= (int*)_T22;_T24= *_T23;if(_T24!=16)goto _TL38;_T25= _T48.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T25;_T49= _T4C->f2;}_T26= _T48.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T27= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T27;_T4B= _T4D->f1;}}{struct Cyc_List_List*tv_sub=_T49;enum Cyc_Absyn_AliasQualVal v_sup=_T4B;_T28= aquals_bnd;_T29= 
# 153
_check_null(tv_sub);_T2A= _T29->tl;_T2B= _check_null(_T2A);_T2C= _T2B->hd;_T2D= bnd;_T2E= Cyc_Subtype_check_aqual_bounds(_T28,_T2C,_T2D);return _T2E;}_TL38: goto _LL7;_TL36: goto _LL7;case 15: _T2F= _T48.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=0)goto _TL3A;_T32= _T48.f1;_T33= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32;_T34= _T33->f1;_T35= (int*)_T34;_T36= *_T35;if(_T36!=16)goto _TL3C;_T37= _T48.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4C=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T37;_T38= _T4C->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_T4D=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T38;_T4B= _T4D->f1;}}{enum Cyc_Absyn_AliasQualVal v_sup=_T4B;struct _try_env22 _T4C;_T4C.exit= 0;_T4C.v0= & aquals_bnd;_T4C.v1= & aq;_T4C.v2= & bnd;_T39= _try_body22;_T3A= & _T4C;_T3B= _cyc_try(_T39,_T3A);if(!_T3B)goto _TL3E;_T3C= Cyc_Core_get_exn_thrown();{void*_T4D=(void*)_T3C;void*_T4E;_T3D= (char**)_T4D;_T3E= *_T3D;_T3F= Cyc_Core_Not_found;if(_T3E!=_T3F)goto _TL40;_T40= (_Bool)0;
# 160
return _T40;_TL40: _T4E= _T4D;{void*exn=_T4E;_rethrow(exn);};}goto _TL3F;_TL3E: _T41= _T4C.exit;if(_T41!=1)goto _TL42;_T42= _T4C.ret;return _T42;_TL42: _TL3F:;}goto _TL3D;_TL3C: goto _LL7;_TL3D: goto _TL3B;_TL3A: goto _LL7;_TL3B:;default: goto _LL7;}goto _TL2E;_TL2D: _LL7:{struct Cyc_Warn_String_Warn_Warg_struct _T4C;_T4C.tag= 0;
# 163
({__typeof__(_tag_fat("check_aqual_bounds expects a constant bound; got ",sizeof(char),50U))_T4D=_tag_fat("check_aqual_bounds expects a constant bound; got ",sizeof(char),50U);_T4C.f1= _T4D;});_T43= _T4C;}{struct Cyc_Warn_String_Warn_Warg_struct _T4C=_T43;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4D;_T4D.tag= 2;_T4D.f1= aq;_T44= _T4D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4D=_T44;{struct Cyc_Warn_String_Warn_Warg_struct _T4E;_T4E.tag= 0;({__typeof__(_tag_fat(",",sizeof(char),2U))_T4F=_tag_fat(",",sizeof(char),2U);_T4E.f1= _T4F;});_T45= _T4E;}{struct Cyc_Warn_String_Warn_Warg_struct _T4E=_T45;{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F;_T4F.tag= 2;_T4F.f1= bnd;_T46= _T4F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T4F=_T46;void*_T50[4];_T50[0]= & _T4C;_T50[1]= & _T4D;_T50[2]= & _T4E;_T50[3]= & _T4F;_T47= _tag_fat(_T50,sizeof(void*),4);Cyc_Warn_impos2(_T47);}}}}_TL2E:;}}
# 178
static _Bool Cyc_Subtype_alias_qual_subtype(void*aq_sub,void*aq_sup,int mode){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;void*_T13;void*_T14;enum Cyc_Absyn_AliasQualVal _T15;int _T16;enum Cyc_Absyn_AliasQualVal _T17;int _T18;int _T19;_Bool _T1A;int _T1B;enum Cyc_Absyn_AliasQualVal _T1C;int _T1D;enum Cyc_Absyn_AliasQualVal _T1E;int _T1F;enum Cyc_Absyn_AliasQualVal _T20;int _T21;_Bool _T22;int _T23;enum Cyc_Absyn_AliasQualVal _T24;int _T25;enum Cyc_Absyn_AliasQualVal _T26;int _T27;enum Cyc_Absyn_AliasQualVal _T28;int _T29;int _T2A;enum Cyc_Absyn_AliasQualVal _T2B;int _T2C;int _T2D;enum Cyc_Absyn_AliasQualVal _T2E;int _T2F;enum Cyc_Absyn_AliasQualVal _T30;int _T31;enum Cyc_Absyn_AliasQualVal _T32;int _T33;_Bool _T34;void*_T35;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T36;struct Cyc_List_List*_T37;void*_T38;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;void*_T3C;int*_T3D;unsigned _T3E;void*_T3F;int*_T40;int _T41;void*_T42;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T43;void*_T44;int*_T45;unsigned _T46;void*_T47;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T48;struct Cyc_List_List*_T49;void*_T4A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4B;struct Cyc_List_List*_T4C;struct Cyc_List_List*_T4D;void*_T4E;int*_T4F;unsigned _T50;void*_T51;struct Cyc_List_List*_T52;void*_T53;void*_T54;struct Cyc_List_List*_T55;void*_T56;struct Cyc_Absyn_Tvar*_T57;int _T58;struct Cyc_Absyn_Tvar*_T59;int _T5A;int _T5B;_Bool _T5C;void*_T5D;struct Cyc_List_List*_T5E;void*_T5F;void*_T60;struct Cyc_List_List*_T61;void*_T62;struct Cyc_List_List*_T63;void*_T64;struct Cyc_List_List*_T65;void*_T66;_Bool _T67;void*_T68;struct Cyc_List_List*_T69;void*_T6A;void*_T6B;void*_T6C;struct Cyc_List_List*_T6D;void*_T6E;void*_T6F;int _T70;_Bool _T71;void*_T72;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;void*_T76;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T77;void*_T78;int*_T79;int _T7A;void*_T7B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;void*_T7F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T80;struct Cyc_List_List*_T81;void*_T82;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T83;struct Cyc_List_List*_T84;struct Cyc_List_List*_T85;void*_T86;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;struct Cyc_List_List*_T8A;void*_T8B;int*_T8C;int _T8D;void*_T8E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8F;void*_T90;int*_T91;int _T92;void*_T93;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T94;struct Cyc_List_List*_T95;void*_T96;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T97;struct Cyc_List_List*_T98;struct Cyc_List_List*_T99;void*_T9A;int*_T9B;int _T9C;void*_T9D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9E;struct Cyc_List_List*_T9F;struct Cyc_List_List*_TA0;void*_TA1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA2;void*_TA3;int*_TA4;int _TA5;void*_TA6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA7;struct Cyc_List_List*_TA8;struct Cyc_List_List*_TA9;void*_TAA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAB;struct Cyc_List_List*_TAC;void*_TAD;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAE;struct Cyc_List_List*_TAF;struct Cyc_List_List*_TB0;void*_TB1;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB2;struct Cyc_List_List*_TB3;struct Cyc_List_List*_TB4;struct Cyc_List_List*_TB5;void*_TB6;struct Cyc_List_List*_TB7;void*_TB8;struct Cyc_List_List*_TB9;void*_TBA;struct Cyc_List_List*_TBB;void*_TBC;struct Cyc_List_List*_TBD;int _TBE;int _TBF;_Bool _TC0;void*_TC1;int*_TC2;int _TC3;void*_TC4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TC5;void*_TC6;int*_TC7;unsigned _TC8;void*_TC9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCA;struct Cyc_List_List*_TCB;void*_TCC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TCD;struct Cyc_List_List*_TCE;struct Cyc_List_List*_TCF;void*_TD0;int*_TD1;unsigned _TD2;void*_TD3;struct Cyc_List_List*_TD4;void*_TD5;void*_TD6;struct Cyc_List_List*_TD7;void*_TD8;struct Cyc_List_List*_TD9;void*_TDA;struct Cyc_List_List*_TDB;void*_TDC;_Bool _TDD;void*_TDE;struct Cyc_List_List*_TDF;void*_TE0;void*_TE1;struct Cyc_List_List*_TE2;void*_TE3;struct Cyc_List_List*_TE4;void*_TE5;struct Cyc_List_List*_TE6;void*_TE7;_Bool _TE8;void*_TE9;struct Cyc_List_List*_TEA;void*_TEB;void*_TEC;void*_TED;struct Cyc_List_List*_TEE;void*_TEF;void*_TF0;int _TF1;_Bool _TF2;_Bool _TF3;{struct _tuple13 _TF4;
({__typeof__(Cyc_Absyn_compress(aq_sub))_TF5=Cyc_Absyn_compress(aq_sub);_TF4.f0= _TF5;});({__typeof__(Cyc_Absyn_compress(aq_sup))_TF5=Cyc_Absyn_compress(aq_sup);_TF4.f1= _TF5;});_T0= _TF4;}{struct _tuple13 _TF4=_T0;struct Cyc_Absyn_Tvar*_TF5;struct Cyc_List_List*_TF6;struct Cyc_Core_Opt*_TF7;struct Cyc_List_List*_TF8;struct Cyc_Core_Opt*_TF9;void*_TFA;void*_TFB;enum Cyc_Absyn_AliasQualVal _TFC;enum Cyc_Absyn_AliasQualVal _TFD;_T1= _TF4.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL44;_T4= _TF4.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 16: _T9= _TF4.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL47;_TC= _TF4.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=16)goto _TL49;_T11= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _TFE->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TFF=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T12;_TFD= _TFF->f1;}}_T13= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _TFE->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TFF=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T14;_TFC= _TFF->f1;}}{enum Cyc_Absyn_AliasQualVal v_sub=_TFD;enum Cyc_Absyn_AliasQualVal v_sup=_TFC;
# 181
if(mode!=1)goto _TL4B;_T15= v_sub;_T16= (int)_T15;_T17= v_sup;_T18= (int)_T17;_T19= _T16==_T18;_T1A= (_Bool)_T19;
return _T1A;_TL4B:
 if(mode!=2)goto _TL4D;_T1C= v_sub;_T1D= (int)_T1C;_T1E= v_sup;_T1F= (int)_T1E;
if(_T1D!=_T1F)goto _TL4F;_T20= v_sub;_T21= (int)_T20;_T1B= _T21!=3;goto _TL50;_TL4F: _T1B= 0;_TL50: _T22= (_Bool)_T1B;return _T22;_TL4D: _T24= v_sub;_T25= (int)_T24;_T26= v_sup;_T27= (int)_T26;
if(_T25==_T27)goto _TL53;else{goto _TL54;}_TL54: _T28= v_sup;_T29= (int)_T28;if(_T29==3)goto _TL53;else{goto _TL51;}_TL53: _T23= 1;goto _TL52;_TL51: _T2B= v_sup;_T2C= (int)_T2B;
if(_T2C!=0)goto _TL55;_T2E= v_sub;_T2F= (int)_T2E;if(_T2F==1)goto _TL59;else{goto _TL5A;}_TL5A: _T30= v_sub;_T31= (int)_T30;if(_T31==2)goto _TL59;else{goto _TL57;}_TL59: _T2D= 1;goto _TL58;_TL57: _T32= v_sub;_T33= (int)_T32;_T2D= _T33==3;_TL58: _T2A= _T2D;goto _TL56;_TL55: _T2A= 0;_TL56: _T23= _T2A;_TL52: _T34= (_Bool)_T23;
# 185
return _T34;}_TL49: goto _LL11;_TL47: goto _LL11;case 17: _T35= _TF4.f0;_T36= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T35;_T37= _T36->f2;if(_T37==0)goto _TL5B;_T38= _TF4.f0;_T39= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T38;_T3A= _T39->f2;_T3B= (struct Cyc_List_List*)_T3A;_T3C= _T3B->hd;_T3D= (int*)_T3C;_T3E= *_T3D;switch(_T3E){case 2: _T3F= _TF4.f1;_T40= (int*)_T3F;_T41= *_T40;if(_T41!=0)goto _TL5E;_T42= _TF4.f1;_T43= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T42;_T44= _T43->f1;_T45= (int*)_T44;_T46= *_T45;switch(_T46){case 17: _T47= _TF4.f1;_T48= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T47;_T49= _T48->f2;if(_T49==0)goto _TL61;_T4A= _TF4.f1;_T4B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4A;_T4C= _T4B->f2;_T4D= (struct Cyc_List_List*)_T4C;_T4E= _T4D->hd;_T4F= (int*)_T4E;_T50= *_T4F;switch(_T50){case 2: _T51= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T51;_T52= _TFE->f2;{struct Cyc_List_List _TFF=*_T52;_T53= _TFF.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T53;_TFB= _T100->f1;}}}_T54= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T54;_T55= _TFE->f2;{struct Cyc_List_List _TFF=*_T55;_T56= _TFF.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T56;_TFA= _T100->f1;}}}{struct Cyc_Absyn_Tvar*tv1=_TFB;struct Cyc_Absyn_Tvar*tv2=_TFA;_T57= tv2;_T58= _T57->identity;_T59= tv1;_T5A= _T59->identity;_T5B= _T58==_T5A;_T5C= (_Bool)_T5B;
# 191
return _T5C;}case 1: _T5D= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5D;_T5E= _TFE->f2;{struct Cyc_List_List _TFF=*_T5E;_T5F= _TFF.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5F;_TFB= _T100->f1;}_TFA= _TFF.tl;}}_T60= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T61= _TFE->f2;{struct Cyc_List_List _TFF=*_T61;_T62= _TFF.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T100=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T62;_TF9= _T100->f1;}_TF8= _TFF.tl;}}{struct Cyc_Absyn_Tvar*tv1=_TFB;struct Cyc_List_List*bnd1=_TFA;struct Cyc_Core_Opt*k=_TF9;struct Cyc_List_List*bnd2=_TF8;_T63= 
# 213
_check_null(bnd1);_T64= _T63->hd;_T65= _check_null(bnd2);_T66= _T65->hd;_T67= Cyc_Subtype_alias_qual_subtype(_T64,_T66,2);return _T67;}default: goto _LL11;}goto _TL62;_TL61: goto _LL11;_TL62:;case 16: _T68= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T68;_T69= _TFE->f2;{struct Cyc_List_List _TFF=*_T69;_T6A= _TFF.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6A;_TFB= _T100->f1;}_TFA= _TFF.tl;}}_T6B= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6B;_T6C= _TFE->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TFF=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_T6C;_TFD= _TFF->f1;}}{struct Cyc_Absyn_Tvar*tv=_TFB;struct Cyc_List_List*bnd=_TFA;enum Cyc_Absyn_AliasQualVal v_sup=_TFD;_T6D= 
# 203
_check_null(bnd);_T6E= _T6D->hd;_T6F= aq_sup;_T70= mode;_T71= Cyc_Subtype_alias_qual_subtype(_T6E,_T6F,_T70);return _T71;}default: goto _LL11;}goto _TL5F;_TL5E: goto _LL11;_TL5F:;case 0: _T72= _TF4.f0;_T73= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T72;_T74= _T73->f2;_T75= (struct Cyc_List_List*)_T74;_T76= _T75->hd;_T77= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T76;_T78= _T77->f1;_T79= (int*)_T78;_T7A= *_T79;if(_T7A!=15)goto _TL64;_T7B= _TF4.f0;_T7C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7B;_T7D= _T7C->f2;_T7E= (struct Cyc_List_List*)_T7D;_T7F= _T7E->hd;_T80= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7F;_T81= _T80->f2;if(_T81==0)goto _TL66;_T82= _TF4.f0;_T83= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T82;_T84= _T83->f2;_T85= (struct Cyc_List_List*)_T84;_T86= _T85->hd;_T87= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T86;_T88= _T87->f2;_T89= (struct Cyc_List_List*)_T88;_T8A= _T89->tl;if(_T8A!=0)goto _TL68;_T8B= _TF4.f1;_T8C= (int*)_T8B;_T8D= *_T8C;if(_T8D!=0)goto _TL6A;_T8E= _TF4.f1;_T8F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8E;_T90= _T8F->f1;_T91= (int*)_T90;_T92= *_T91;if(_T92!=17)goto _TL6C;_T93= _TF4.f1;_T94= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T93;_T95= _T94->f2;if(_T95==0)goto _TL6E;_T96= _TF4.f1;_T97= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T96;_T98= _T97->f2;_T99= (struct Cyc_List_List*)_T98;_T9A= _T99->hd;_T9B= (int*)_T9A;_T9C= *_T9B;if(_T9C!=0)goto _TL70;_T9D= _TF4.f1;_T9E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9D;_T9F= _T9E->f2;_TA0= (struct Cyc_List_List*)_T9F;_TA1= _TA0->hd;_TA2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_TA3= _TA2->f1;_TA4= (int*)_TA3;_TA5= *_TA4;if(_TA5!=15)goto _TL72;_TA6= _TF4.f1;_TA7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA6;_TA8= _TA7->f2;_TA9= (struct Cyc_List_List*)_TA8;_TAA= _TA9->hd;_TAB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAA;_TAC= _TAB->f2;if(_TAC==0)goto _TL74;_TAD= _TF4.f1;_TAE= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAD;_TAF= _TAE->f2;_TB0= (struct Cyc_List_List*)_TAF;_TB1= _TB0->hd;_TB2= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB1;_TB3= _TB2->f2;_TB4= (struct Cyc_List_List*)_TB3;_TB5= _TB4->tl;if(_TB5!=0)goto _TL76;_TB6= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_TB7= _TFE->f2;{struct Cyc_List_List _TFF=*_TB7;_TB8= _TFF.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB8;_TB9= _T100->f2;{struct Cyc_List_List _T101=*_TB9;_TFB= _T101.hd;}}}}_TBA= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBA;_TBB= _TFE->f2;{struct Cyc_List_List _TFF=*_TBB;_TBC= _TFF.hd;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBC;_TBD= _T100->f2;{struct Cyc_List_List _T101=*_TBD;_TFA= _T101.hd;}}}}{void*tv1=_TFB;void*tv2=_TFA;_TBE= 
# 195
Cyc_Tcutil_typecmp(tv1,tv2);_TBF= _TBE==0;_TC0= (_Bool)_TBF;return _TC0;}_TL76: goto _LL11;_TL74: goto _LL11;_TL72: goto _LL11;_TL70: goto _LL11;_TL6E: goto _LL11;_TL6C: goto _LL11;_TL6A: goto _LL11;_TL68: goto _LL11;_TL66: goto _LL11;_TL64: goto _LL11;case 1: _TC1= _TF4.f1;_TC2= (int*)_TC1;_TC3= *_TC2;if(_TC3!=0)goto _TL78;_TC4= _TF4.f1;_TC5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC4;_TC6= _TC5->f1;_TC7= (int*)_TC6;_TC8= *_TC7;switch(_TC8){case 17: _TC9= _TF4.f1;_TCA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC9;_TCB= _TCA->f2;if(_TCB==0)goto _TL7B;_TCC= _TF4.f1;_TCD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TCC;_TCE= _TCD->f2;_TCF= (struct Cyc_List_List*)_TCE;_TD0= _TCF->hd;_TD1= (int*)_TD0;_TD2= *_TD1;switch(_TD2){case 1: _TD3= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD3;_TD4= _TFE->f2;{struct Cyc_List_List _TFF=*_TD4;_TD5= _TFF.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T100=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD5;_TF9= _T100->f1;}_TF8= _TFF.tl;}}_TD6= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TD6;_TD7= _TFE->f2;{struct Cyc_List_List _TFF=*_TD7;_TD8= _TFF.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T100=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD8;_TF7= _T100->f1;}_TF6= _TFF.tl;}}{struct Cyc_Core_Opt*k1=_TF9;struct Cyc_List_List*bnd1=_TF8;struct Cyc_Core_Opt*k2=_TF7;struct Cyc_List_List*bnd2=_TF6;_TD9= 
# 199
_check_null(bnd1);_TDA= _TD9->hd;_TDB= _check_null(bnd2);_TDC= _TDB->hd;_TDD= Cyc_Subtype_alias_qual_subtype(_TDA,_TDC,1);return _TDD;}case 2: _TDE= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TDE;_TDF= _TFE->f2;{struct Cyc_List_List _TFF=*_TDF;_TE0= _TFF.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T100=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TE0;_TF9= _T100->f1;}_TF8= _TFF.tl;}}_TE1= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE1;_TE2= _TFE->f2;{struct Cyc_List_List _TFF=*_TE2;_TE3= _TFF.hd;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T100=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TE3;_TF5= _T100->f1;}_TF6= _TFF.tl;}}{struct Cyc_Core_Opt*k1=_TF9;struct Cyc_List_List*bnd1=_TF8;struct Cyc_Absyn_Tvar*tv2=_TF5;struct Cyc_List_List*bnd2=_TF6;_TE4= 
# 219
_check_null(bnd1);_TE5= _TE4->hd;_TE6= _check_null(bnd2);_TE7= _TE6->hd;_TE8= Cyc_Subtype_alias_qual_subtype(_TE5,_TE7,2);return _TE8;}default: goto _LL11;}goto _TL7C;_TL7B: goto _LL11;_TL7C:;case 16: _TE9= _TF4.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE9;_TEA= _TFE->f2;{struct Cyc_List_List _TFF=*_TEA;_TEB= _TFF.hd;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T100=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TEB;_TF9= _T100->f1;}_TF8= _TFF.tl;}}_TEC= _TF4.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TEC;_TED= _TFE->f1;{struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*_TFF=(struct Cyc_Absyn_AqualConstCon_Absyn_TyCon_struct*)_TED;_TFD= _TFF->f1;}}{struct Cyc_Core_Opt*k=_TF9;struct Cyc_List_List*bnd=_TF8;enum Cyc_Absyn_AliasQualVal v_sup=_TFD;_TEE= 
# 207
_check_null(bnd);_TEF= _TEE->hd;_TF0= aq_sup;_TF1= mode;_TF2= Cyc_Subtype_alias_qual_subtype(_TEF,_TF0,_TF1);return _TF2;}default: goto _LL11;}goto _TL79;_TL78: goto _LL11;_TL79:;default: goto _LL11;}goto _TL5C;_TL5B: goto _LL11;_TL5C:;default: goto _LL11;}goto _TL45;_TL44: _LL11: _TF3= (_Bool)0;
# 224
return _TF3;_TL45:;}}
# 228
static _Bool Cyc_Subtype_isomorphic(void*t1,void*t2){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;int _T8;void*_T9;int*_TA;int _TB;void*_TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;void*_TE;int*_TF;int _T10;void*_T11;void*_T12;void*_T13;void*_T14;enum Cyc_Absyn_Size_of _T15;int _T16;enum Cyc_Absyn_Size_of _T17;int _T18;int _T19;_Bool _T1A;_Bool _T1B;{struct _tuple13 _T1C;
({__typeof__(Cyc_Absyn_compress(t1))_T1D=Cyc_Absyn_compress(t1);_T1C.f0= _T1D;});({__typeof__(Cyc_Absyn_compress(t2))_T1D=Cyc_Absyn_compress(t2);_T1C.f1= _T1D;});_T0= _T1C;}{struct _tuple13 _T1C=_T0;enum Cyc_Absyn_Size_of _T1D;enum Cyc_Absyn_Size_of _T1E;_T1= _T1C.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=0)goto _TL7E;_T4= _T1C.f0;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=1)goto _TL80;_T9= _T1C.f1;_TA= (int*)_T9;_TB= *_TA;if(_TB!=0)goto _TL82;_TC= _T1C.f1;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TC;_TE= _TD->f1;_TF= (int*)_TE;_T10= *_TF;if(_T10!=1)goto _TL84;_T11= _T1C.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11;_T12= _T1F->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T20=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T12;_T1E= _T20->f2;}}_T13= _T1C.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13;_T14= _T1F->f1;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T20=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T14;_T1D= _T20->f2;}}{enum Cyc_Absyn_Size_of b1=_T1E;enum Cyc_Absyn_Size_of b2=_T1D;_T15= b1;_T16= (int)_T15;_T17= b2;_T18= (int)_T17;_T19= _T16==_T18;_T1A= (_Bool)_T19;
# 231
return _T1A;}_TL84: goto _LL3;_TL82: goto _LL3;_TL80: goto _LL3;_TL7E: _LL3: _T1B= (_Bool)0;
# 233
return _T1B;;}}struct _tuple13;struct _tuple18{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple18;
# 241
static struct _tuple15 Cyc_Subtype_subtype_impl(struct Cyc_Session_Session*sess,struct Cyc_List_List*assume,void*t1,void*t2){_Bool _T0;struct _tuple15 _T1;struct Cyc_Session_Session*_T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct _tuple13*_T6;struct _tuple13 _T7;void*_T8;_Bool _T9;struct Cyc_Session_Session*_TA;void*_TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple13*_TE;struct _tuple13 _TF;void*_T10;_Bool _T11;struct _tuple15 _T12;struct Cyc_List_List*_T13;struct _tuple13 _T14;void*_T15;int*_T16;unsigned _T17;void*_T18;int*_T19;int _T1A;void*_T1B;struct Cyc_Absyn_PtrInfo _T1C;struct Cyc_Absyn_PtrInfo _T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PtrInfo _T20;struct Cyc_Absyn_PtrAtts _T21;struct Cyc_Absyn_PtrInfo _T22;struct Cyc_Absyn_PtrAtts _T23;struct Cyc_Absyn_PtrInfo _T24;struct Cyc_Absyn_PtrAtts _T25;struct Cyc_Absyn_PtrInfo _T26;struct Cyc_Absyn_PtrAtts _T27;struct Cyc_Absyn_PtrInfo _T28;struct Cyc_Absyn_PtrAtts _T29;void*_T2A;struct Cyc_Absyn_PtrInfo _T2B;struct Cyc_Absyn_PtrInfo _T2C;struct Cyc_Absyn_PtrInfo _T2D;struct Cyc_Absyn_PtrAtts _T2E;struct Cyc_Absyn_PtrInfo _T2F;struct Cyc_Absyn_PtrAtts _T30;struct Cyc_Absyn_PtrInfo _T31;struct Cyc_Absyn_PtrAtts _T32;struct Cyc_Absyn_PtrInfo _T33;struct Cyc_Absyn_PtrAtts _T34;struct Cyc_Absyn_PtrInfo _T35;struct Cyc_Absyn_PtrAtts _T36;struct Cyc_Absyn_PtrInfo _T37;struct Cyc_Absyn_PtrAtts _T38;struct Cyc_Absyn_Tqual _T39;_Bool _T3A;struct Cyc_Absyn_Tqual _T3B;_Bool _T3C;struct _tuple15 _T3D;_Bool _T3E;_Bool _T3F;void*_T40;_Bool _T41;_Bool _T42;void*_T43;_Bool _T44;struct _tuple15 _T45;_Bool _T46;_Bool _T47;void*_T48;_Bool _T49;_Bool _T4A;void*_T4B;_Bool _T4C;struct _tuple15 _T4D;_Bool _T4E;_Bool _T4F;void*_T50;_Bool _T51;_Bool _T52;void*_T53;_Bool _T54;struct _tuple15 _T55;_Bool _T56;struct _tuple15 _T57;enum Cyc_Absyn_Coercion _T58;struct Cyc_Session_Session*_T59;_Bool _T5A;void*_T5B;void*_T5C;_Bool _T5D;struct _tuple15 _T5E;_Bool _T5F;_Bool _T60;struct _tuple15 _T61;enum Cyc_Absyn_Coercion _T62;struct _tuple15 _T63;_Bool _T64;_Bool _T65;_Bool _T66;struct Cyc_Session_Session*_T67;void*_T68;void*_T69;struct Cyc_Session_Session*_T6A;void*_T6B;void*_T6C;_Bool _T6D;struct _tuple15 _T6E;void*_T6F;uintptr_t _T70;void*_T71;uintptr_t _T72;struct Cyc_List_List*_T73;struct _tuple15 _T74;struct Cyc_Absyn_Tqual _T75;_Bool _T76;struct Cyc_Absyn_Tqual _T77;_Bool _T78;struct Cyc_Absyn_Kind*_T79;struct Cyc_Absyn_Kind*_T7A;struct Cyc_Absyn_Kind*_T7B;_Bool _T7C;struct _tuple15 _T7D;_Bool _T7E;struct _tuple15 _T7F;enum Cyc_Absyn_Coercion _T80;int _T81;struct _tuple15 _T82;struct Cyc_Session_Session*_T83;_Bool _T84;void*_T85;_Bool _T86;int _T87;struct Cyc_Session_Session*_T88;void*_T89;void*_T8A;_Bool _T8B;void*_T8C;uintptr_t _T8D;struct Cyc_List_List*_T8E;void*_T8F;void*_T90;int _T91;struct Cyc_Session_Session*_T92;struct Cyc_List_List*_T93;struct _tuple13*_T94;void*_T95;void*_T96;enum Cyc_Absyn_Coercion _T97;int _T98;struct _tuple15 _T99;struct _tuple15 _T9A;void*_T9B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9C;void*_T9D;int*_T9E;int _T9F;void*_TA0;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA1;void*_TA2;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TA3;union Cyc_Absyn_DatatypeFieldInfo _TA4;struct _union_DatatypeFieldInfo_KnownDatatypefield _TA5;unsigned _TA6;void*_TA7;int*_TA8;int _TA9;void*_TAA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAB;void*_TAC;int*_TAD;int _TAE;void*_TAF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB0;void*_TB1;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TB2;union Cyc_Absyn_DatatypeInfo _TB3;struct _union_DatatypeInfo_KnownDatatype _TB4;unsigned _TB5;void*_TB6;void*_TB7;union Cyc_Absyn_DatatypeFieldInfo _TB8;struct _union_DatatypeFieldInfo_KnownDatatypefield _TB9;struct _tuple1 _TBA;union Cyc_Absyn_DatatypeFieldInfo _TBB;struct _union_DatatypeFieldInfo_KnownDatatypefield _TBC;struct _tuple1 _TBD;void*_TBE;void*_TBF;union Cyc_Absyn_DatatypeInfo _TC0;struct _union_DatatypeInfo_KnownDatatype _TC1;struct Cyc_Absyn_Datatypedecl**_TC2;struct Cyc_Absyn_Datatypedecl*_TC3;struct _tuple0*_TC4;struct Cyc_Absyn_Datatypedecl*_TC5;struct _tuple0*_TC6;int _TC7;struct _tuple15 _TC8;int _TC9;int _TCA;struct _tuple15 _TCB;struct Cyc_Session_Session*_TCC;struct Cyc_List_List*_TCD;void*_TCE;struct Cyc_List_List*_TCF;void*_TD0;enum Cyc_Absyn_Coercion _TD1;int _TD2;struct Cyc_List_List*_TD3;struct Cyc_List_List*_TD4;struct _tuple15 _TD5;void*_TD6;int*_TD7;int _TD8;void*_TD9;void*_TDA;struct Cyc_Session_Session*_TDB;struct Cyc_Absyn_Vardecl*_TDC;void*_TDD;struct Cyc_Absyn_Vardecl*_TDE;void*_TDF;_Bool _TE0;struct _tuple15 _TE1;struct Cyc_List_List*_TE2;struct Cyc_Session_Session*_TE3;struct Cyc_Absyn_Vardecl*_TE4;struct Cyc_Absyn_Vardecl*_TE5;void*_TE6;struct Cyc_List_List*_TE7;struct Cyc_Session_Session*_TE8;struct Cyc_AssnDef_ExistAssnFn*_TE9;struct Cyc_List_List*_TEA;struct Cyc_Session_Session*_TEB;struct Cyc_AssnDef_ExistAssnFn*_TEC;struct Cyc_List_List*_TED;_Bool _TEE;_Bool _TEF;struct _tuple15 _TF0;struct _tuple15 _TF1;void*_TF2;struct Cyc_Session_Session*_TF3;struct Cyc_List_List*_TF4;struct Cyc_Absyn_Vardecl*_TF5;void*_TF6;void*_TF7;struct _tuple15 _TF8;void*_TF9;int*_TFA;int _TFB;void*_TFC;void*_TFD;struct Cyc_Absyn_FnInfo _TFE;struct Cyc_List_List*_TFF;struct Cyc_Absyn_FnInfo _T100;struct Cyc_List_List*_T101;struct Cyc_Absyn_FnInfo _T102;struct Cyc_Absyn_FnInfo _T103;int _T104;int _T105;struct _tuple15 _T106;struct Cyc_List_List*_T107;void*_T108;struct Cyc_Absyn_Tvar*_T109;void*_T10A;struct Cyc_List_List*_T10B;void*_T10C;struct Cyc_Absyn_Tvar*_T10D;void*_T10E;_Bool _T10F;struct _tuple15 _T110;struct Cyc_List_List*_T111;struct _tuple18*_T112;struct Cyc_List_List*_T113;void*_T114;struct Cyc_List_List*_T115;void*_T116;struct Cyc_Absyn_Tvar*_T117;struct Cyc_List_List*_T118;struct Cyc_List_List*_T119;struct _tuple15 _T11A;struct Cyc_Session_Session*_T11B;struct _RegionHandle*_T11C;struct Cyc_List_List*_T11D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T11E;void*_T11F;struct Cyc_Session_Session*_T120;struct Cyc_List_List*_T121;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T122;void*_T123;void*_T124;struct _tuple15 _T125;struct Cyc_Session_Session*_T126;struct Cyc_List_List*_T127;struct Cyc_Absyn_FnInfo _T128;void*_T129;struct Cyc_Absyn_FnInfo _T12A;void*_T12B;enum Cyc_Absyn_Coercion _T12C;struct _tuple15 _T12D;struct Cyc_Absyn_FnInfo _T12E;struct Cyc_Absyn_FnInfo _T12F;int _T130;int _T131;struct _tuple15 _T132;struct Cyc_List_List*_T133;void*_T134;struct _tuple8*_T135;struct Cyc_List_List*_T136;void*_T137;struct _tuple8*_T138;struct Cyc_Absyn_Tqual _T139;_Bool _T13A;struct Cyc_Absyn_Tqual _T13B;_Bool _T13C;struct _tuple15 _T13D;enum Cyc_Absyn_Coercion _T13E;int _T13F;struct _tuple15 _T140;struct Cyc_List_List*_T141;struct Cyc_List_List*_T142;struct Cyc_Absyn_FnInfo _T143;_Bool _T144;int _T145;struct Cyc_Absyn_FnInfo _T146;_Bool _T147;int _T148;struct _tuple15 _T149;struct Cyc_Absyn_FnInfo _T14A;struct Cyc_Absyn_VarargInfo*_T14B;struct Cyc_Absyn_FnInfo _T14C;struct Cyc_Absyn_VarargInfo*_T14D;struct Cyc_Absyn_FnInfo _T14E;struct Cyc_Absyn_VarargInfo*_T14F;struct Cyc_Absyn_FnInfo _T150;struct Cyc_Absyn_VarargInfo*_T151;struct Cyc_Absyn_VarargInfo _T152;struct Cyc_Absyn_Tqual _T153;_Bool _T154;struct Cyc_Absyn_VarargInfo _T155;struct Cyc_Absyn_Tqual _T156;_Bool _T157;struct _tuple15 _T158;struct Cyc_Session_Session*_T159;struct Cyc_List_List*_T15A;struct Cyc_Absyn_VarargInfo _T15B;void*_T15C;struct Cyc_Absyn_VarargInfo _T15D;void*_T15E;enum Cyc_Absyn_Coercion _T15F;int _T160;struct _tuple15 _T161;struct Cyc_Absyn_FnInfo _T162;struct Cyc_Absyn_VarargInfo*_T163;struct Cyc_Absyn_FnInfo _T164;struct Cyc_Absyn_VarargInfo*_T165;struct _tuple15 _T166;struct Cyc_Session_Session*_T167;_Bool _T168;struct Cyc_Absyn_FnInfo _T169;void*_T16A;void*_T16B;struct Cyc_Absyn_FnInfo _T16C;void*_T16D;void*_T16E;_Bool _T16F;struct _tuple15 _T170;struct Cyc_Session_Session*_T171;struct Cyc_Absyn_FnInfo _T172;struct Cyc_List_List*_T173;struct Cyc_Absyn_FnInfo _T174;struct Cyc_List_List*_T175;int _T176;struct _tuple15 _T177;struct Cyc_Absyn_FnInfo _T178;struct Cyc_List_List*_T179;struct Cyc_Absyn_FnInfo _T17A;struct Cyc_List_List*_T17B;_Bool _T17C;struct _tuple15 _T17D;struct Cyc_Absyn_FnInfo _T17E;struct Cyc_List_List*_T17F;struct Cyc_Session_Session*_T180;struct Cyc_List_List*_T181;void*_T182;struct Cyc_Absyn_Vardecl*_T183;void*_T184;struct Cyc_List_List*_T185;void*_T186;struct Cyc_Absyn_Vardecl*_T187;struct Cyc_List_List*_T188;void*_T189;struct Cyc_Absyn_Vardecl*_T18A;struct Cyc_List_List*_T18B;struct Cyc_List_List*_T18C;struct Cyc_Absyn_FnInfo _T18D;struct Cyc_AssnDef_ExistAssnFn*_T18E;struct Cyc_Session_Session*_T18F;struct Cyc_Absyn_FnInfo _T190;struct Cyc_AssnDef_ExistAssnFn*_T191;struct Cyc_List_List*_T192;void*_T193;struct Cyc_Absyn_FnInfo _T194;struct Cyc_AssnDef_ExistAssnFn*_T195;uintptr_t _T196;struct Cyc_Session_Session*_T197;struct Cyc_Absyn_FnInfo _T198;struct Cyc_AssnDef_ExistAssnFn*_T199;struct Cyc_List_List*_T19A;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T19B;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T19C;_Bool _T19D;_Bool _T19E;struct _tuple15 _T19F;struct Cyc_Absyn_FnInfo _T1A0;struct Cyc_AssnDef_ExistAssnFn*_T1A1;struct Cyc_Session_Session*_T1A2;struct Cyc_Absyn_FnInfo _T1A3;struct Cyc_AssnDef_ExistAssnFn*_T1A4;struct Cyc_List_List*_T1A5;void*_T1A6;struct Cyc_Absyn_FnInfo _T1A7;struct Cyc_AssnDef_ExistAssnFn*_T1A8;uintptr_t _T1A9;struct Cyc_Session_Session*_T1AA;struct Cyc_Absyn_FnInfo _T1AB;struct Cyc_AssnDef_ExistAssnFn*_T1AC;struct Cyc_List_List*_T1AD;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1AE;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1AF;_Bool _T1B0;_Bool _T1B1;struct _tuple15 _T1B2;struct Cyc_Absyn_FnInfo _T1B3;struct Cyc_AssnDef_ExistAssnFn*_T1B4;struct Cyc_Session_Session*_T1B5;struct Cyc_Absyn_FnInfo _T1B6;struct Cyc_Absyn_Vardecl*_T1B7;struct Cyc_Absyn_FnInfo _T1B8;struct Cyc_Absyn_Vardecl*_T1B9;struct Cyc_Absyn_Vardecl*_T1BA;void*_T1BB;struct Cyc_Session_Session*_T1BC;struct Cyc_Absyn_FnInfo _T1BD;struct Cyc_AssnDef_ExistAssnFn*_T1BE;struct Cyc_List_List*_T1BF;void*_T1C0;struct Cyc_Absyn_FnInfo _T1C1;struct Cyc_AssnDef_ExistAssnFn*_T1C2;uintptr_t _T1C3;struct Cyc_Session_Session*_T1C4;struct Cyc_Absyn_FnInfo _T1C5;struct Cyc_AssnDef_ExistAssnFn*_T1C6;struct Cyc_List_List*_T1C7;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1C8;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1C9;_Bool _T1CA;_Bool _T1CB;struct _tuple15 _T1CC;struct Cyc_Absyn_FnInfo _T1CD;struct Cyc_AssnDef_ExistAssnFn*_T1CE;struct Cyc_Session_Session*_T1CF;struct Cyc_Absyn_FnInfo _T1D0;struct Cyc_AssnDef_ExistAssnFn*_T1D1;struct Cyc_List_List*_T1D2;void*_T1D3;struct Cyc_Absyn_FnInfo _T1D4;struct Cyc_AssnDef_ExistAssnFn*_T1D5;uintptr_t _T1D6;struct Cyc_Session_Session*_T1D7;struct Cyc_Absyn_FnInfo _T1D8;struct Cyc_AssnDef_ExistAssnFn*_T1D9;struct Cyc_List_List*_T1DA;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1DB;struct Cyc_AssnDef_True_AssnDef_Assn_struct*_T1DC;_Bool _T1DD;_Bool _T1DE;struct _tuple15 _T1DF;struct _tuple15 _T1E0;struct _tuple15 _T1E1;
# 244
struct Cyc_List_List*retc=0;_T0= 
Cyc_Unify_unify(sess,t1,t2);if(!_T0)goto _TL86;{struct _tuple15 _T1E2;
_T1E2.f0= 1U;_T1E2.f1= 0;_T1= _T1E2;}return _T1;_TL86:{
struct Cyc_List_List*a=assume;_TL8B: if(a!=0)goto _TL89;else{goto _TL8A;}
_TL89: _T2= sess;_T3= t1;_T4= a;_T5= _T4->hd;_T6= (struct _tuple13*)_T5;_T7= *_T6;_T8= _T7.f0;_T9= Cyc_Unify_unify(_T2,_T3,_T8);if(!_T9)goto _TL8C;_TA= sess;_TB= t2;_TC= a;_TD= _TC->hd;_TE= (struct _tuple13*)_TD;_TF= *_TE;_T10= _TF.f1;_T11= Cyc_Unify_unify(_TA,_TB,_T10);if(!_T11)goto _TL8C;{struct _tuple15 _T1E2;
_T1E2.f0= 1U;_T1E2.f1= 0;_T12= _T1E2;}return _T12;_TL8C: _T13= a;
# 247
a= _T13->tl;goto _TL8B;_TL8A:;}
# 250
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);{struct _tuple13 _T1E2;
_T1E2.f0= t1;_T1E2.f1= t2;_T14= _T1E2;}{struct _tuple13 _T1E2=_T14;struct Cyc_Absyn_FnInfo _T1E3;struct Cyc_Absyn_FnInfo _T1E4;struct Cyc_AssnDef_ExistAssnFn*_T1E5;struct Cyc_AssnDef_ExistAssnFn*_T1E6;struct Cyc_Absyn_Vardecl*_T1E7;struct Cyc_List_List*_T1E8;struct Cyc_Absyn_Datatypedecl*_T1E9;struct Cyc_List_List*_T1EA;struct Cyc_Absyn_Datatypefield*_T1EB;void*_T1EC;void*_T1ED;void*_T1EE;void*_T1EF;void*_T1F0;void*_T1F1;struct Cyc_Absyn_Tqual _T1F2;void*_T1F3;void*_T1F4;void*_T1F5;void*_T1F6;void*_T1F7;void*_T1F8;void*_T1F9;struct Cyc_Absyn_Tqual _T1FA;void*_T1FB;_T15= _T1E2.f0;_T16= (int*)_T15;_T17= *_T16;switch(_T17){case 4: _T18= _T1E2.f1;_T19= (int*)_T18;_T1A= *_T19;if(_T1A!=4)goto _TL8F;_T1B= _T1E2.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T1B;_T1C= _T1FC->f1;_T1FB= _T1C.elt_type;_T1D= _T1FC->f1;_T1FA= _T1D.elt_tq;_T1E= _T1FC->f1;_T1F= _T1E.ptr_atts;_T1F9= _T1F.eff;_T20= _T1FC->f1;_T21= _T20.ptr_atts;_T1F8= _T21.nullable;_T22= _T1FC->f1;_T23= _T22.ptr_atts;_T1F7= _T23.bounds;_T24= _T1FC->f1;_T25= _T24.ptr_atts;_T1F6= _T25.zero_term;_T26= _T1FC->f1;_T27= _T26.ptr_atts;_T1F5= _T27.autoreleased;_T28= _T1FC->f1;_T29= _T28.ptr_atts;_T1F4= _T29.aqual;}_T2A= _T1E2.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2A;_T2B= _T1FC->f1;_T1F3= _T2B.elt_type;_T2C= _T1FC->f1;_T1F2= _T2C.elt_tq;_T2D= _T1FC->f1;_T2E= _T2D.ptr_atts;_T1F1= _T2E.eff;_T2F= _T1FC->f1;_T30= _T2F.ptr_atts;_T1F0= _T30.nullable;_T31= _T1FC->f1;_T32= _T31.ptr_atts;_T1EF= _T32.bounds;_T33= _T1FC->f1;_T34= _T33.ptr_atts;_T1EE= _T34.zero_term;_T35= _T1FC->f1;_T36= _T35.ptr_atts;_T1ED= _T36.autoreleased;_T37= _T1FC->f1;_T38= _T37.ptr_atts;_T1EC= _T38.aqual;}{void*t_a=_T1FB;struct Cyc_Absyn_Tqual q_a=_T1FA;void*eff_a=_T1F9;void*null_a=_T1F8;void*b_a=_T1F7;void*zt_a=_T1F6;void*rel_a=_T1F5;void*aq_a=_T1F4;void*t_b=_T1F3;struct Cyc_Absyn_Tqual q_b=_T1F2;void*eff_b=_T1F1;void*null_b=_T1F0;void*b_b=_T1EF;void*zt_b=_T1EE;void*rel_b=_T1ED;void*aq_b=_T1EC;
# 257
enum Cyc_Absyn_Coercion coerce=1U;_T39= q_a;_T3A= _T39.real_const;
# 259
if(!_T3A)goto _TL91;_T3B= q_b;_T3C= _T3B.real_const;if(_T3C)goto _TL91;else{goto _TL93;}
_TL93:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T3D= _T1FC;}return _T3D;_TL91: _T3E= 
# 262
Cyc_Unify_unify(sess,null_a,null_b);if(_T3E)goto _TL94;else{goto _TL96;}
_TL96: _T3F= (_Bool)0;_T40= null_a;_T41= Cyc_Absyn_type2bool(_T3F,_T40);if(!_T41)goto _TL97;_T42= (_Bool)0;_T43= null_b;_T44= Cyc_Absyn_type2bool(_T42,_T43);if(_T44)goto _TL97;else{goto _TL99;}
_TL99:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T45= _T1FC;}return _T45;_TL97: goto _TL95;_TL94: _TL95: _T46= 
# 268
Cyc_Unify_unify(sess,zt_a,zt_b);if(_T46)goto _TL9A;else{goto _TL9C;}_TL9C: _T47= (_Bool)0;_T48= zt_a;_T49= Cyc_Absyn_type2bool(_T47,_T48);if(_T49)goto _TL9A;else{goto _TL9D;}_TL9D: _T4A= (_Bool)0;_T4B= zt_b;_T4C= Cyc_Absyn_type2bool(_T4A,_T4B);if(!_T4C)goto _TL9A;{struct _tuple15 _T1FC;
_T1FC.f0= 0U;_T1FC.f1= 0;_T4D= _T1FC;}return _T4D;_TL9A: _T4E= 
# 271
Cyc_Unify_unify(sess,rel_a,rel_b);if(!_T4E)goto _TL9E;_T4F= (_Bool)0;_T50= rel_a;_T51= Cyc_Absyn_type2bool(_T4F,_T50);if(_T51)goto _TL9E;else{goto _TLA0;}_TLA0: _T52= (_Bool)0;_T53= rel_b;_T54= Cyc_Absyn_type2bool(_T52,_T53);if(!_T54)goto _TL9E;{struct _tuple15 _T1FC;
_T1FC.f0= 0U;_T1FC.f1= 0;_T55= _T1FC;}return _T55;_TL9E: _T56= 
# 274
Cyc_Unify_unify(sess,eff_a,eff_b);if(_T56)goto _TLA1;else{goto _TLA3;}_TLA3: _T57= 
Cyc_Subtype_subtype_impl(sess,assume,eff_a,eff_b);_T58= _T57.f0;
# 274
if(_T58)goto _TLA1;else{goto _TLA4;}_TLA4: _T59= sess;_T5A= (_Bool)0;_T5B= eff_a;_T5C= eff_b;_T5D= 
# 277
Cyc_Tcutil_subset_effect(_T59,_T5A,_T5B,_T5C);
# 274
if(_T5D)goto _TLA1;else{goto _TLA5;}
# 278
_TLA5:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T5E= _T1FC;}return _T5E;_TLA1: _T5F= 
# 280
Cyc_Unify_unify(sess,aq_a,aq_b);if(_T5F)goto _TLA6;else{goto _TLA8;}_TLA8: _T60= Cyc_Subtype_alias_qual_subtype(aq_a,aq_b,3);if(_T60)goto _TLA6;else{goto _TLA9;}_TLA9: _T61= 
Cyc_Subtype_subtype_impl(sess,assume,aq_a,aq_b);_T62= _T61.f0;
# 280
if(_T62)goto _TLA6;else{goto _TLAA;}
# 282
_TLAA:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T63= _T1FC;}return _T63;_TLA6: _T64= 
# 285
Cyc_Unify_unify(sess,b_a,b_b);if(_T64)goto _TLAB;else{goto _TLAD;}
_TLAD: _T65= Cyc_Tcutil_is_cvar_type(b_a);if(_T65)goto _TLAE;else{goto _TLB0;}_TLB0: _T66= Cyc_Tcutil_is_cvar_type(b_b);if(_T66)goto _TLAE;else{goto _TLB1;}
_TLB1: _T67= sess;_T68= Cyc_Absyn_bounds_one();_T69= b_a;{struct Cyc_Absyn_Exp*e1=Cyc_Tcutil_get_bounds_exp(_T67,_T68,_T69);_T6A= sess;_T6B= 
Cyc_Absyn_bounds_one();_T6C= b_b;{struct Cyc_Absyn_Exp*e2=Cyc_Tcutil_get_bounds_exp(_T6A,_T6B,_T6C);
if(e1==e2)goto _TLB2;
if(e1==0)goto _TLB6;else{goto _TLB8;}_TLB8: if(e2==0)goto _TLB6;else{goto _TLB7;}_TLB7: _T6D= Cyc_Evexp_lte_const_exp(sess,e2,e1);if(_T6D)goto _TLB4;else{goto _TLB6;}
_TLB6:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T6E= _T1FC;}return _T6E;_TLB4: goto _TLB3;_TLB2: _TLB3:;}}goto _TLAF;
# 296
_TLAE:{void*cva=Cyc_Tcutil_ptrbnd_cvar_equivalent(b_a);
void*cvb=Cyc_Tcutil_ptrbnd_cvar_equivalent(b_b);_T6F= cva;_T70= (uintptr_t)_T6F;
if(!_T70)goto _TLB9;_T71= cvb;_T72= (uintptr_t)_T71;if(!_T72)goto _TLB9;{struct Cyc_List_List*_T1FC=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Bounds_equality_constraint(cva,cvb))_T1FD=Cyc_Bounds_equality_constraint(cva,cvb);_T1FC->hd= _T1FD;});_T1FC->tl= retc;_T73= (struct Cyc_List_List*)_T1FC;}retc= _T73;goto _TLBA;
# 301
_TLB9:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T74= _T1FC;}return _T74;_TLBA:;}_TLAF: goto _TLAC;_TLAB: _TLAC: _T75= q_b;_T76= _T75.real_const;
# 306
if(_T76)goto _TLBB;else{goto _TLBD;}_TLBD: _T77= q_a;_T78= _T77.real_const;if(!_T78)goto _TLBB;_T79= & Cyc_Kinds_ak;_T7A= (struct Cyc_Absyn_Kind*)_T79;_T7B= 
Cyc_Tcutil_type_kind(sess,t_b);_T7C= Cyc_Kinds_kind_leq(_T7A,_T7B);if(_T7C)goto _TLBE;else{goto _TLC0;}
_TLC0:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T7D= _T1FC;}return _T7D;_TLBE: goto _TLBC;_TLBB: _TLBC: _T7E= 
# 311
Cyc_Subtype_isomorphic(t_a,t_b);if(!_T7E)goto _TLC1;{struct _tuple15 _T1FC;
_T1FC.f0= coerce;_T1FC.f1= retc;_T7F= _T1FC;}return _T7F;_TLC1:{
# 315
struct _tuple15 _T1FC=Cyc_Subtype_force_equivalence(sess,t_a,t_b);struct Cyc_List_List*_T1FD;enum Cyc_Absyn_Coercion _T1FE;_T1FE= _T1FC.f0;_T1FD= _T1FC.f1;{enum Cyc_Absyn_Coercion s=_T1FE;struct Cyc_List_List*c=_T1FD;_T80= s;_T81= (int)_T80;
if(_T81!=1)goto _TLC3;
# 318
retc= Cyc_List_imp_append(retc,c);{struct _tuple15 _T1FF;
_T1FF.f0= 1U;_T1FF.f1= retc;_T82= _T1FF;}return _T82;_TLC3:;}}_T83= sess;_T84= (_Bool)0;_T85= zt_b;_T86= 
# 324
Cyc_Tcutil_force_type2bool(_T83,_T84,_T85);{int deep_subtype=!_T86;_T87= deep_subtype;
if(!_T87)goto _TLC5;_T88= sess;_T89= b_b;_T8A= Cyc_Absyn_bounds_one();_T8B= Cyc_Unify_unify(_T88,_T89,_T8A);if(_T8B)goto _TLC5;else{goto _TLC7;}
# 328
_TLC7:{void*cbb=Cyc_Tcutil_ptrbnd_cvar_equivalent(b_b);_T8C= cbb;_T8D= (uintptr_t)_T8C;
if(!_T8D)goto _TLC8;{struct Cyc_List_List*_T1FC=_cycalloc(sizeof(struct Cyc_List_List));_T8F= cbb;_T90= 
Cyc_Absyn_thinconst();({__typeof__(Cyc_Bounds_equality_constraint(_T8F,_T90))_T1FD=Cyc_Bounds_equality_constraint(_T8F,_T90);_T1FC->hd= _T1FD;});_T1FC->tl= retc;_T8E= (struct Cyc_List_List*)_T1FC;}retc= _T8E;goto _TLC9;
# 332
_TLC8: deep_subtype= 0;_TLC9:;}goto _TLC6;_TLC5: _TLC6: _T91= deep_subtype;
# 334
if(!_T91)goto _TLCA;_T92= sess;{struct Cyc_List_List*_T1FC=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T1FD=_cycalloc(sizeof(struct _tuple13));
_T1FD->f0= t1;_T1FD->f1= t2;_T94= (struct _tuple13*)_T1FD;}_T1FC->hd= _T94;_T1FC->tl= assume;_T93= (struct Cyc_List_List*)_T1FC;}_T95= t_a;_T96= t_b;{struct _tuple15 _T1FC=Cyc_Subtype_ptrsubtype(_T92,_T93,_T95,_T96);struct Cyc_List_List*_T1FD;enum Cyc_Absyn_Coercion _T1FE;_T1FE= _T1FC.f0;_T1FD= _T1FC.f1;{enum Cyc_Absyn_Coercion s=_T1FE;struct Cyc_List_List*c=_T1FD;_T97= s;_T98= (int)_T97;
if(_T98!=1)goto _TLCC;{struct _tuple15 _T1FF;
_T1FF.f0= 1U;({__typeof__(Cyc_List_imp_append(retc,c))_T200=Cyc_List_imp_append(retc,c);_T1FF.f1= _T200;});_T99= _T1FF;}return _T99;_TLCC:;}}goto _TLCB;_TLCA: _TLCB:{struct _tuple15 _T1FC;
# 340
_T1FC.f0= 0U;_T1FC.f1= 0;_T9A= _T1FC;}return _T9A;}}_TL8F: goto _LLB;case 0: _T9B= _T1E2.f0;_T9C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T9B;_T9D= _T9C->f1;_T9E= (int*)_T9D;_T9F= *_T9E;if(_T9F!=23)goto _TLCE;_TA0= _T1E2.f0;_TA1= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA0;_TA2= _TA1->f1;_TA3= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TA2;_TA4= _TA3->f1;_TA5= _TA4.KnownDatatypefield;_TA6= _TA5.tag;if(_TA6!=2)goto _TLD0;_TA7= _T1E2.f1;_TA8= (int*)_TA7;_TA9= *_TA8;if(_TA9!=0)goto _TLD2;_TAA= _T1E2.f1;_TAB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAA;_TAC= _TAB->f1;_TAD= (int*)_TAC;_TAE= *_TAD;if(_TAE!=22)goto _TLD4;_TAF= _T1E2.f1;_TB0= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TAF;_TB1= _TB0->f1;_TB2= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TB1;_TB3= _TB2->f1;_TB4= _TB3.KnownDatatype;_TB5= _TB4.tag;if(_TB5!=2)goto _TLD6;_TB6= _T1E2.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB6;_TB7= _T1FC->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T1FD=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TB7;_TB8= _T1FD->f1;_TB9= _TB8.KnownDatatypefield;_TBA= _TB9.val;_T1FB= _TBA.f0;_TBB= _T1FD->f1;_TBC= _TBB.KnownDatatypefield;_TBD= _TBC.val;_T1EB= _TBD.f1;}_T1EA= _T1FC->f2;}_TBE= _T1E2.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TBE;_TBF= _T1FC->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T1FD=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TBF;_TC0= _T1FD->f1;_TC1= _TC0.KnownDatatype;_TC2= _TC1.val;{struct Cyc_Absyn_Datatypedecl*_T1FE=*_TC2;_T1E9= _T1FE;}}_T1E8= _T1FC->f2;}{struct Cyc_Absyn_Datatypedecl*dd1=_T1FB;struct Cyc_Absyn_Datatypefield*df=_T1EB;struct Cyc_List_List*ts1=_T1EA;struct Cyc_Absyn_Datatypedecl*dd2=_T1E9;struct Cyc_List_List*ts2=_T1E8;
# 346
if(dd1==dd2)goto _TLD8;_TC3= dd1;_TC4= _TC3->name;_TC5= dd2;_TC6= _TC5->name;_TC7= Cyc_Absyn_qvar_cmp(_TC4,_TC6);if(_TC7==0)goto _TLD8;{struct _tuple15 _T1FC;
_T1FC.f0= 0U;_T1FC.f1= 0;_TC8= _T1FC;}return _TC8;_TLD8: _TC9= 
# 349
Cyc_List_length(ts1);_TCA= Cyc_List_length(ts2);if(_TC9==_TCA)goto _TLDA;{struct _tuple15 _T1FC;
_T1FC.f0= 0U;_T1FC.f1= 0;_TCB= _T1FC;}return _TCB;_TLDA:
 _TLDF: if(ts1!=0)goto _TLDD;else{goto _TLDE;}
_TLDD: _TCC= sess;_TCD= ts1;_TCE= _TCD->hd;_TCF= _check_null(ts2);_TD0= _TCF->hd;{struct _tuple15 _T1FC=Cyc_Subtype_force_equivalence(_TCC,_TCE,_TD0);struct Cyc_List_List*_T1FD;enum Cyc_Absyn_Coercion _T1FE;_T1FE= _T1FC.f0;_T1FD= _T1FC.f1;{enum Cyc_Absyn_Coercion s=_T1FE;struct Cyc_List_List*c=_T1FD;_TD1= s;_TD2= (int)_TD1;
if(_TD2==0)goto _TLE0;
retc= Cyc_List_imp_append(retc,c);goto _TLE1;_TLE0: _TLE1:;}}_TD3= ts1;
# 351
ts1= _TD3->tl;_TD4= ts2;ts2= _TD4->tl;goto _TLDF;_TLDE:{struct _tuple15 _T1FC;
# 357
_T1FC.f0= 4U;_T1FC.f1= retc;_TD5= _T1FC;}return _TD5;}_TLD6: goto _LLB;_TLD4: goto _LLB;_TLD2: goto _LLB;_TLD0: goto _LLB;_TLCE: goto _LLB;case 12: _TD6= _T1E2.f1;_TD7= (int*)_TD6;_TD8= *_TD7;if(_TD8!=12)goto _TLE2;_TD9= _T1E2.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TD9;_T1E7= _T1FC->f1;_T1E6= _T1FC->f3;}_TDA= _T1E2.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TDA;_T1FB= _T1FC->f1;_T1E5= _T1FC->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T1E7;struct Cyc_AssnDef_ExistAssnFn*a1=_T1E6;struct Cyc_Absyn_Vardecl*vd2=_T1FB;struct Cyc_AssnDef_ExistAssnFn*a2=_T1E5;_TDB= sess;_TDC= vd1;_TDD= _TDC->type;_TDE= vd2;_TDF= _TDE->type;_TE0= 
# 359
Cyc_Unify_unify(_TDB,_TDD,_TDF);if(_TE0)goto _TLE4;else{goto _TLE6;}
_TLE6:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_TE1= _T1FC;}return _TE1;_TLE4: {
struct Cyc_List_List*terms;terms= _cycalloc(sizeof(struct Cyc_List_List));_TE2= terms;_TE3= sess;_TE4= vd1;_TE5= vd1;_TE6= _TE5->type;({__typeof__(Cyc_AssnDef_fresh_var(_TE3,_TE4,_TE6))_T1FC=Cyc_AssnDef_fresh_var(_TE3,_TE4,_TE6);_TE2->hd= _T1FC;});_TE7= terms;_TE7->tl= 0;_TE8= sess;_TE9= 
_check_null(a1);_TEA= terms;{void*assn1=Cyc_AssnDef_existassnfn2assn(_TE8,_TE9,_TEA);_TEB= sess;_TEC= 
_check_null(a2);_TED= terms;{void*assn2=Cyc_AssnDef_existassnfn2assn(_TEB,_TEC,_TED);_TEE= 
Cyc_AssnDef_simple_prove(sess,assn1,assn2);if(_TEE)goto _TLE9;else{goto _TLEA;}_TLEA: _TEF= 
Cyc_PrattProver_constraint_prove(sess,assn1,assn2);
# 364
if(_TEF)goto _TLE9;else{goto _TLE7;}
# 366
_TLE9:{struct _tuple15 _T1FC;_T1FC.f0= 1U;_T1FC.f1= retc;_TF0= _T1FC;}return _TF0;_TLE7:{struct _tuple15 _T1FC;
_T1FC.f0= 0U;_T1FC.f1= 0;_TF1= _T1FC;}return _TF1;}}}}_TLE2: _TF2= _T1E2.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_TF2;_T1E7= _T1FC->f1;_T1E6= _T1FC->f3;}_T1FB= _T1E2.f1;{struct Cyc_Absyn_Vardecl*vd1=_T1E7;struct Cyc_AssnDef_ExistAssnFn*a1=_T1E6;void*t2=_T1FB;_TF3= sess;_TF4= assume;_TF5= vd1;_TF6= _TF5->type;_TF7= t2;_TF8= 
# 369
Cyc_Subtype_subtype_impl(_TF3,_TF4,_TF6,_TF7);return _TF8;}case 6: _TF9= _T1E2.f1;_TFA= (int*)_TF9;_TFB= *_TFA;if(_TFB!=6)goto _TLEB;_TFC= _T1E2.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TFC;_T1E4= _T1FC->f1;}_TFD= _T1E2.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1FC=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TFD;_T1E3= _T1FC->f1;}{struct Cyc_Absyn_FnInfo f1=_T1E4;struct Cyc_Absyn_FnInfo f2=_T1E3;_TFE= f1;_TFF= _TFE.tvars;
# 371
if(_TFF!=0)goto _TLEF;else{goto _TLF0;}_TLF0: _T100= f2;_T101= _T100.tvars;if(_T101!=0)goto _TLEF;else{goto _TLED;}
_TLEF: _T102= f1;{struct Cyc_List_List*tvs1=_T102.tvars;_T103= f2;{
struct Cyc_List_List*tvs2=_T103.tvars;_T104= 
Cyc_List_length(tvs1);_T105= Cyc_List_length(tvs2);if(_T104==_T105)goto _TLF1;{struct _tuple15 _T1FC;
_T1FC.f0= 0U;_T1FC.f1= 0;_T106= _T1FC;}return _T106;_TLF1: {
struct Cyc_List_List*inst=0;
_TLF3: if(tvs1!=0)goto _TLF4;else{goto _TLF5;}
_TLF4: _T107= tvs1;_T108= _T107->hd;_T109= (struct Cyc_Absyn_Tvar*)_T108;_T10A= _T109->kind;_T10B= _check_null(tvs2);_T10C= _T10B->hd;_T10D= (struct Cyc_Absyn_Tvar*)_T10C;_T10E= _T10D->kind;_T10F= Cyc_Unify_unify_kindbound(_T10A,_T10E);if(_T10F)goto _TLF6;else{goto _TLF8;}
_TLF8:{struct _tuple15 _T1FC;_T1FC.f0= 0U;_T1FC.f1= 0;_T110= _T1FC;}return _T110;_TLF6:{struct Cyc_List_List*_T1FC=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T1FD=_cycalloc(sizeof(struct _tuple18));_T113= tvs2;_T114= _T113->hd;
_T1FD->f0= (struct Cyc_Absyn_Tvar*)_T114;_T115= tvs1;_T116= _T115->hd;_T117= (struct Cyc_Absyn_Tvar*)_T116;({__typeof__(Cyc_Absyn_var_type(_T117))_T1FE=Cyc_Absyn_var_type(_T117);_T1FD->f1= _T1FE;});_T112= (struct _tuple18*)_T1FD;}_T1FC->hd= _T112;_T1FC->tl= inst;_T111= (struct Cyc_List_List*)_T1FC;}inst= _T111;_T118= tvs1;
tvs1= _T118->tl;_T119= tvs2;
tvs2= _T119->tl;goto _TLF3;_TLF5:
# 384
 if(tvs2==0)goto _TLF9;{struct _tuple15 _T1FC;
_T1FC.f0= 0U;_T1FC.f1= 0;_T11A= _T1FC;}return _T11A;_TLF9:
 if(inst==0)goto _TLFB;
f1.tvars= 0;
f2.tvars= 0;_T11B= sess;_T11C= Cyc_Core_heap_region;_T11D= inst;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1FC=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T1FC->tag= 6;
_T1FC->f1= f2;_T11E= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1FC;}_T11F= (void*)_T11E;{void*newftype2=Cyc_Tcutil_rsubstitute(_T11B,_T11C,_T11D,_T11F);_T120= sess;_T121= assume;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1FC=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T1FC->tag= 6;
_T1FC->f1= f1;_T122= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T1FC;}_T123= (void*)_T122;_T124= newftype2;_T125= Cyc_Subtype_subtype_impl(_T120,_T121,_T123,_T124);return _T125;}_TLFB:;}}}goto _TLEE;_TLED: _TLEE: _T126= sess;_T127= assume;_T128= f1;_T129= _T128.ret_type;_T12A= f2;_T12B= _T12A.ret_type;{
# 394
struct _tuple15 _T1FC=Cyc_Subtype_subtype_impl(_T126,_T127,_T129,_T12B);struct Cyc_List_List*_T1FD;enum Cyc_Absyn_Coercion _T1FE;_T1FE= _T1FC.f0;_T1FD= _T1FC.f1;{enum Cyc_Absyn_Coercion s=_T1FE;struct Cyc_List_List*c=_T1FD;_T12C= s;
if(_T12C)goto _TLFD;else{goto _TLFF;}
_TLFF:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T12D= _T1FF;}return _T12D;_TLFD:
 retc= Cyc_List_imp_append(retc,c);_T12E= f1;{
struct Cyc_List_List*args1=_T12E.args;_T12F= f2;{
struct Cyc_List_List*args2=_T12F.args;_T130= 
# 402
Cyc_List_length(args1);_T131= Cyc_List_length(args2);if(_T130==_T131)goto _TL100;{struct _tuple15 _T1FF;
_T1FF.f0= 0U;_T1FF.f1= 0;_T132= _T1FF;}return _T132;_TL100:
# 405
 _TL105: if(args1!=0)goto _TL103;else{goto _TL104;}
_TL103: _T133= args1;_T134= _T133->hd;_T135= (struct _tuple8*)_T134;{struct _tuple8 _T1FF=*_T135;void*_T200;struct Cyc_Absyn_Tqual _T201;_T201= _T1FF.f1;_T200= _T1FF.f2;{struct Cyc_Absyn_Tqual tq1=_T201;void*t1=_T200;_T136= 
_check_null(args2);_T137= _T136->hd;_T138= (struct _tuple8*)_T137;{struct _tuple8 _T202=*_T138;void*_T203;struct Cyc_Absyn_Tqual _T204;_T204= _T202.f1;_T203= _T202.f2;{struct Cyc_Absyn_Tqual tq2=_T204;void*t2=_T203;_T139= tq2;_T13A= _T139.real_const;
# 409
if(!_T13A)goto _TL106;_T13B= tq1;_T13C= _T13B.real_const;if(_T13C)goto _TL106;else{goto _TL108;}
_TL108:{struct _tuple15 _T205;_T205.f0= 0U;_T205.f1= 0;_T13D= _T205;}return _T13D;_TL106: {
# 413
struct _tuple15 _T205=Cyc_Subtype_subtype_impl(sess,0,t2,t1);struct Cyc_List_List*_T206;enum Cyc_Absyn_Coercion _T207;_T207= _T205.f0;_T206= _T205.f1;{enum Cyc_Absyn_Coercion s=_T207;struct Cyc_List_List*c=_T206;_T13E= s;_T13F= (int)_T13E;
if(_T13F!=0)goto _TL109;{struct _tuple15 _T208;
_T208.f0= 0U;_T208.f1= 0;_T140= _T208;}return _T140;_TL109:
 retc= Cyc_List_imp_append(retc,c);}}}}}}_T141= args1;
# 405
args1= _T141->tl;_T142= args2;args2= _T142->tl;goto _TL105;_TL104: _T143= f1;_T144= _T143.c_varargs;_T145= (int)_T144;_T146= f2;_T147= _T146.c_varargs;_T148= (int)_T147;
# 419
if(_T145==_T148)goto _TL10B;{struct _tuple15 _T1FF;
_T1FF.f0= 0U;_T1FF.f1= 0;_T149= _T1FF;}return _T149;_TL10B: _T14A= f1;_T14B= _T14A.cyc_varargs;
if(_T14B==0)goto _TL10D;_T14C= f2;_T14D= _T14C.cyc_varargs;if(_T14D==0)goto _TL10D;_T14E= f1;_T14F= _T14E.cyc_varargs;{
struct Cyc_Absyn_VarargInfo v1=*_T14F;_T150= f2;_T151= _T150.cyc_varargs;{
struct Cyc_Absyn_VarargInfo v2=*_T151;_T152= v2;_T153= _T152.tq;_T154= _T153.real_const;
# 425
if(!_T154)goto _TL10F;_T155= v1;_T156= _T155.tq;_T157= _T156.real_const;if(_T157)goto _TL10F;else{goto _TL111;}
_TL111:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T158= _T1FF;}return _T158;_TL10F: _T159= sess;_T15A= assume;_T15B= v2;_T15C= _T15B.type;_T15D= v1;_T15E= _T15D.type;{
struct _tuple15 _T1FF=Cyc_Subtype_subtype_impl(_T159,_T15A,_T15C,_T15E);struct Cyc_List_List*_T200;enum Cyc_Absyn_Coercion _T201;_T201= _T1FF.f0;_T200= _T1FF.f1;{enum Cyc_Absyn_Coercion s=_T201;struct Cyc_List_List*c=_T200;_T15F= s;_T160= (int)_T15F;
if(_T160!=0)goto _TL112;{struct _tuple15 _T202;
_T202.f0= 0U;_T202.f1= 0;_T161= _T202;}return _T161;_TL112:
 retc= Cyc_List_imp_append(retc,c);}}}}goto _TL10E;
_TL10D: _T162= f1;_T163= _T162.cyc_varargs;if(_T163!=0)goto _TL116;else{goto _TL117;}_TL117: _T164= f2;_T165= _T164.cyc_varargs;if(_T165!=0)goto _TL116;else{goto _TL114;}
_TL116:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T166= _T1FF;}return _T166;_TL114: _TL10E: _T167= sess;_T168= (_Bool)0;_T169= f1;_T16A= _T169.effect;_T16B= 
# 434
_check_null(_T16A);_T16C= f2;_T16D= _T16C.effect;_T16E= _check_null(_T16D);_T16F= Cyc_Tcutil_subset_effect(_T167,_T168,_T16B,_T16E);if(_T16F)goto _TL118;else{goto _TL11A;}
_TL11A:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T170= _T1FF;}return _T170;_TL118: _T171= sess;_T172= f1;_T173= _T172.effconstr;_T174= f2;_T175= _T174.effconstr;_T176= 
# 437
Cyc_Tcutil_cmp_effect_constraints(_T171,_T173,_T175);if(!_T176)goto _TL11B;{struct _tuple15 _T1FF;
_T1FF.f0= 0U;_T1FF.f1= 0;_T177= _T1FF;}return _T177;_TL11B: _T178= f1;_T179= _T178.attributes;_T17A= f2;_T17B= _T17A.attributes;_T17C= 
# 440
Cyc_Atts_sub_attributes(_T179,_T17B);if(_T17C)goto _TL11D;else{goto _TL11F;}
_TL11F:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T17D= _T1FF;}return _T17D;_TL11D: {
# 443
struct Cyc_List_List*terms=0;_T17E= f1;{
# 445
struct Cyc_List_List*vds=_T17E.arg_vardecls;_TL123: if(vds!=0)goto _TL121;else{goto _TL122;}
_TL121:{struct Cyc_List_List*_T1FF=_cycalloc(sizeof(struct Cyc_List_List));_T180= sess;_T181= vds;_T182= _T181->hd;_T183= (struct Cyc_Absyn_Vardecl*)_T182;_T185= vds;_T186= _T185->hd;_T187= (struct Cyc_Absyn_Vardecl*)_T186;if(_T187!=0)goto _TL124;_T184= 0;goto _TL125;_TL124: _T188= vds;_T189= _T188->hd;_T18A= (struct Cyc_Absyn_Vardecl*)_T189;_T184= _T18A->type;_TL125:({__typeof__(Cyc_AssnDef_fresh_var(_T180,_T183,_T184))_T200=Cyc_AssnDef_fresh_var(_T180,_T183,_T184);_T1FF->hd= _T200;});
_T1FF->tl= terms;_T17F= (struct Cyc_List_List*)_T1FF;}
# 446
terms= _T17F;_T18B= vds;
# 445
vds= _T18B->tl;goto _TL123;_TL122:;}
# 449
terms= Cyc_List_imp_rev(terms);{struct Cyc_List_List*_T1FF=_cycalloc(sizeof(struct Cyc_List_List));
# 451
({__typeof__(Cyc_AssnDef_fresh_var(sess,0,0))_T200=Cyc_AssnDef_fresh_var(sess,0,0);_T1FF->hd= _T200;});_T1FF->tl= terms;_T18C= (struct Cyc_List_List*)_T1FF;}terms= _T18C;_T18D= f1;_T18E= _T18D.checks_assn;
# 454
if(_T18E==0)goto _TL126;_T18F= sess;_T190= f1;_T191= _T190.checks_assn;_T192= terms;{
void*chk1=Cyc_AssnDef_existassnfn2assn(_T18F,_T191,_T192);_T194= f2;_T195= _T194.checks_assn;_T196= (uintptr_t)_T195;
if(!_T196)goto _TL128;_T197= sess;_T198= f2;_T199= _T198.checks_assn;_T19A= terms;_T193= Cyc_AssnDef_existassnfn2assn(_T197,_T199,_T19A);goto _TL129;_TL128: _T19B= & Cyc_AssnDef_true_assn;_T19C= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T19B;_T193= (void*)_T19C;_TL129: {void*chk2=_T193;_T19D= 
# 458
Cyc_AssnDef_simple_prove(sess,chk2,chk1);if(_T19D)goto _TL12A;else{goto _TL12C;}_TL12C: _T19E= 
Cyc_PrattProver_constraint_prove(sess,chk2,chk1);
# 458
if(_T19E)goto _TL12A;else{goto _TL12D;}
# 460
_TL12D:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T19F= _T1FF;}return _T19F;_TL12A:;}}goto _TL127;_TL126: _TL127: _T1A0= f1;_T1A1= _T1A0.requires_assn;
# 465
if(_T1A1==0)goto _TL12E;_T1A2= sess;_T1A3= f1;_T1A4= _T1A3.requires_assn;_T1A5= terms;{
void*req1=Cyc_AssnDef_existassnfn2assn(_T1A2,_T1A4,_T1A5);_T1A7= f2;_T1A8= _T1A7.requires_assn;_T1A9= (uintptr_t)_T1A8;
if(!_T1A9)goto _TL130;_T1AA= sess;_T1AB= f2;_T1AC= _T1AB.requires_assn;_T1AD= terms;_T1A6= Cyc_AssnDef_existassnfn2assn(_T1AA,_T1AC,_T1AD);goto _TL131;_TL130: _T1AE= & Cyc_AssnDef_true_assn;_T1AF= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1AE;_T1A6= (void*)_T1AF;_TL131: {void*req2=_T1A6;_T1B0= 
# 469
Cyc_AssnDef_simple_prove(sess,req2,req1);if(_T1B0)goto _TL132;else{goto _TL134;}_TL134: _T1B1= 
Cyc_PrattProver_constraint_prove(sess,req2,req1);
# 469
if(_T1B1)goto _TL132;else{goto _TL135;}
# 471
_TL135:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T1B2= _T1FF;}return _T1B2;_TL132:;}}goto _TL12F;_TL12E: _TL12F: _T1B3= f2;_T1B4= _T1B3.ensures_assn;
# 476
if(_T1B4==0)goto _TL136;_T1B5= sess;_T1B6= f1;_T1B7= _T1B6.return_value;_T1B8= f1;_T1B9= _T1B8.return_value;_T1BA= 
_check_null(_T1B9);_T1BB= _T1BA->type;{void*ret_value=Cyc_AssnDef_fresh_var(_T1B5,_T1B7,_T1BB);
# 479
struct Cyc_List_List*_T1FF;_T1FF= _cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_AssnDef_fresh_var(sess,0,0))_T200=Cyc_AssnDef_fresh_var(sess,0,0);_T1FF->hd= _T200;});_T1FF->tl= terms;{struct Cyc_List_List*terms=_T1FF;
struct Cyc_List_List*_T200;_T200= _cycalloc(sizeof(struct Cyc_List_List));_T200->hd= ret_value;_T200->tl= terms;{struct Cyc_List_List*terms=_T200;_T1BC= sess;_T1BD= f2;_T1BE= _T1BD.ensures_assn;_T1BF= terms;{
void*ens2=Cyc_AssnDef_existassnfn2assn(_T1BC,_T1BE,_T1BF);_T1C1= f1;_T1C2= _T1C1.ensures_assn;_T1C3= (uintptr_t)_T1C2;
if(!_T1C3)goto _TL138;_T1C4= sess;_T1C5= f1;_T1C6= _T1C5.ensures_assn;_T1C7= terms;_T1C0= Cyc_AssnDef_existassnfn2assn(_T1C4,_T1C6,_T1C7);goto _TL139;_TL138: _T1C8= & Cyc_AssnDef_true_assn;_T1C9= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1C8;_T1C0= (void*)_T1C9;_TL139: {void*ens1=_T1C0;_T1CA= 
# 484
Cyc_AssnDef_simple_prove(sess,ens1,ens2);if(_T1CA)goto _TL13A;else{goto _TL13C;}_TL13C: _T1CB= 
Cyc_PrattProver_constraint_prove(sess,ens1,ens2);
# 484
if(_T1CB)goto _TL13A;else{goto _TL13D;}
# 486
_TL13D:{struct _tuple15 _T201;_T201.f0= 0U;_T201.f1= 0;_T1CC= _T201;}return _T1CC;_TL13A:;}}}}}goto _TL137;_TL136: _TL137: _T1CD= f2;_T1CE= _T1CD.throws_assn;
# 489
if(_T1CE==0)goto _TL13E;_T1CF= sess;_T1D0= f2;_T1D1= _T1D0.throws_assn;_T1D2= terms;{
void*thrws2=Cyc_AssnDef_existassnfn2assn(_T1CF,_T1D1,_T1D2);_T1D4= f1;_T1D5= _T1D4.throws_assn;_T1D6= (uintptr_t)_T1D5;
if(!_T1D6)goto _TL140;_T1D7= sess;_T1D8= f1;_T1D9= _T1D8.throws_assn;_T1DA= terms;_T1D3= Cyc_AssnDef_existassnfn2assn(_T1D7,_T1D9,_T1DA);goto _TL141;_TL140: _T1DB= & Cyc_AssnDef_true_assn;_T1DC= (struct Cyc_AssnDef_True_AssnDef_Assn_struct*)_T1DB;_T1D3= (void*)_T1DC;_TL141: {void*thrws1=_T1D3;_T1DD= 
# 493
Cyc_AssnDef_simple_prove(sess,thrws1,thrws2);if(_T1DD)goto _TL142;else{goto _TL144;}_TL144: _T1DE= 
Cyc_PrattProver_constraint_prove(sess,thrws1,thrws2);
# 493
if(_T1DE)goto _TL142;else{goto _TL145;}
# 495
_TL145:{struct _tuple15 _T1FF;_T1FF.f0= 0U;_T1FF.f1= 0;_T1DF= _T1FF;}return _T1DF;_TL142:;}}goto _TL13F;_TL13E: _TL13F:{struct _tuple15 _T1FF;
# 498
_T1FF.f0= 1U;_T1FF.f1= retc;_T1E0= _T1FF;}return _T1E0;}}}}}}_TLEB: goto _LLB;default: _LLB: _T1E1= 
# 500
Cyc_Subtype_force_equivalence(sess,t1,t2);return _T1E1;};}}
# 504
_Bool Cyc_Subtype_subtype(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*assume,void*t1,void*t2){enum Cyc_Absyn_Coercion _T0;int _T1;_Bool _T2;_Bool _T3;
# 506
struct _tuple15 _T4=Cyc_Subtype_subtype_impl(sess,assume,t1,t2);struct Cyc_List_List*_T5;enum Cyc_Absyn_Coercion _T6;_T6= _T4.f0;_T5= _T4.f1;{enum Cyc_Absyn_Coercion r=_T6;struct Cyc_List_List*c=_T5;_T0= r;_T1= (int)_T0;
if(_T1!=1)goto _TL146;_T2= 
Cyc_Bounds_add_constraints(sess,loc,c);return _T2;_TL146: _T3= (_Bool)0;
# 510
return _T3;}}
# 519
static struct _tuple15 Cyc_Subtype_ptrsubtype(struct Cyc_Session_Session*sess,struct Cyc_List_List*assume,void*t1,void*t2){struct Cyc_Session_Session*_T0;struct _RegionHandle*_T1;_Bool _T2;void*_T3;struct Cyc_Session_Session*_T4;struct _RegionHandle*_T5;_Bool _T6;void*_T7;struct _tuple15 _T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;void*_TC;struct Cyc_Absyn_Tqual _TD;_Bool _TE;struct Cyc_Absyn_Tqual _TF;_Bool _T10;struct _tuple15 _T11;_Bool _T12;_Bool _T13;struct Cyc_Absyn_Tqual _T14;_Bool _T15;struct Cyc_Absyn_Kind*_T16;struct Cyc_Absyn_Kind*_T17;struct Cyc_Absyn_Kind*_T18;_Bool _T19;enum Cyc_Absyn_Coercion _T1A;int _T1B;enum Cyc_Absyn_Coercion _T1C;int _T1D;struct _tuple15 _T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;struct _tuple15 _T21;_T0= sess;_T1= Cyc_Core_heap_region;_T2= (_Bool)1;_T3= t1;{
# 522
struct Cyc_List_List*tqs1=Cyc_Subtype_flatten_type(_T0,_T1,_T2,_T3);_T4= sess;_T5= Cyc_Core_heap_region;_T6= (_Bool)1;_T7= t2;{
struct Cyc_List_List*tqs2=Cyc_Subtype_flatten_type(_T4,_T5,_T6,_T7);
struct Cyc_List_List*retc=0;
enum Cyc_Absyn_Coercion coerce=1U;
_TL14B: if(tqs2!=0)goto _TL149;else{goto _TL14A;}
_TL149: if(tqs1!=0)goto _TL14C;{struct _tuple15 _T22;
_T22.f0= 0U;_T22.f1= 0;_T8= _T22;}return _T8;_TL14C: _T9= tqs1;_TA= _T9->hd;{
struct _tuple17*_T22=(struct _tuple17*)_TA;void*_T23;struct Cyc_Absyn_Tqual _T24;{struct _tuple17 _T25=*_T22;_T24= _T25.f0;_T23= _T25.f1;}{struct Cyc_Absyn_Tqual tq1=_T24;void*t1a=_T23;_TB= tqs2;_TC= _TB->hd;{
struct _tuple17*_T25=(struct _tuple17*)_TC;void*_T26;struct Cyc_Absyn_Tqual _T27;{struct _tuple17 _T28=*_T25;_T27= _T28.f0;_T26= _T28.f1;}{struct Cyc_Absyn_Tqual tq2=_T27;void*t2a=_T26;_TD= tq1;_TE= _TD.real_const;
if(!_TE)goto _TL14E;_TF= tq2;_T10= _TF.real_const;if(_T10)goto _TL14E;else{goto _TL150;}
_TL150:{struct _tuple15 _T28;_T28.f0= 0U;_T28.f1= 0;_T11= _T28;}return _T11;_TL14E: _T12= 
Cyc_Unify_unify(sess,t1a,t2a);if(_T12)goto _TL153;else{goto _TL154;}_TL154: _T13= Cyc_Subtype_isomorphic(t1a,t2a);if(_T13)goto _TL153;else{goto _TL151;}
# 535
_TL153: goto _TL148;_TL151: _T14= tq2;_T15= _T14.real_const;
if(_T15)goto _TL157;else{goto _TL158;}_TL158: _T16= & Cyc_Kinds_ak;_T17= (struct Cyc_Absyn_Kind*)_T16;_T18= Cyc_Tcutil_type_kind(sess,t2a);_T19= Cyc_Kinds_kind_leq(_T17,_T18);if(_T19)goto _TL157;else{goto _TL155;}
_TL157:{struct _tuple15 _T28=Cyc_Subtype_subtype_impl(sess,assume,t1a,t2a);struct Cyc_List_List*_T29;enum Cyc_Absyn_Coercion _T2A;_T2A= _T28.f0;_T29= _T28.f1;{enum Cyc_Absyn_Coercion s=_T2A;struct Cyc_List_List*c=_T29;
coerce= Cyc_Subtype_join_coercion(s,coerce);_T1A= coerce;_T1B= (int)_T1A;
if(_T1B==0)goto _TL159;
retc= Cyc_List_imp_append(retc,c);goto _TL148;_TL159:;}}goto _TL156;
# 544
_TL155:{struct _tuple15 _T28=Cyc_Subtype_force_equivalence(sess,t1a,t2a);struct Cyc_List_List*_T29;enum Cyc_Absyn_Coercion _T2A;_T2A= _T28.f0;_T29= _T28.f1;{enum Cyc_Absyn_Coercion s=_T2A;struct Cyc_List_List*c=_T29;
coerce= Cyc_Subtype_join_coercion(s,coerce);_T1C= coerce;_T1D= (int)_T1C;
if(_T1D==0)goto _TL15B;
retc= Cyc_List_imp_append(retc,c);goto _TL148;_TL15B:;}}_TL156:{struct _tuple15 _T28;
# 551
_T28.f0= 0U;_T28.f1= 0;_T1E= _T28;}return _T1E;}}}}_TL148: _T1F= tqs2;
# 526
tqs2= _T1F->tl;_T20= tqs1;tqs1= _T20->tl;goto _TL14B;_TL14A:{struct _tuple15 _T22;
# 553
_T22.f0= coerce;_T22.f1= retc;_T21= _T22;}return _T21;}}}
# 558
static _Bool Cyc_Subtype_gen_default_constraint(struct Cyc_List_List**retc,enum Cyc_Absyn_KindQual k,void*_t1,void*_t2){enum Cyc_Absyn_KindQual _T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;struct Cyc_Absyn_PtrInfo _TE;struct Cyc_Absyn_PtrAtts _TF;_Bool _T10;_Bool _T11;_Bool _T12;void*_T13;uintptr_t _T14;void*_T15;uintptr_t _T16;void*_T17;void*_T18;void*_T19;void*_T1A;void*_T1B;uintptr_t _T1C;void*_T1D;void*_T1E;void*_T1F;uintptr_t _T20;void*_T21;uintptr_t _T22;struct Cyc_List_List**_T23;struct Cyc_List_List*_T24;struct Cyc_List_List**_T25;_Bool _T26;struct _fat_ptr _T27;struct _fat_ptr _T28;_Bool _T29;_T0= k;if(_T0!=Cyc_Absyn_PtrBndKind)goto _TL15D;{struct _tuple13 _T2A;
# 562
({__typeof__(Cyc_Absyn_compress(_t1))_T2B=Cyc_Absyn_compress(_t1);_T2A.f0= _T2B;});({__typeof__(Cyc_Absyn_compress(_t2))_T2B=Cyc_Absyn_compress(_t2);_T2A.f1= _T2B;});_T1= _T2A;}{struct _tuple13 _T2A=_T1;void*_T2B;void*_T2C;void*_T2D;_T2= _T2A.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=4)goto _TL15F;_T5= _T2A.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=4)goto _TL161;_T8= _T2A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T9= _T2E->f1;_TA= _T9.ptr_atts;_T2D= _TA.bounds;}_TB= _T2A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= _T2E->f1;_TD= _TC.ptr_atts;_T2C= _TD.bounds;_TE= _T2E->f1;_TF= _TE.ptr_atts;_T2B= _TF.zero_term;}{void*t1=_T2D;void*t2=_T2C;void*z2=_T2B;
# 565
t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);_T10= 
Cyc_Tcutil_is_cvar_type(t1);if(_T10)goto _TL163;else{goto _TL165;}_TL165: _T11= Cyc_Tcutil_is_cvar_type(t2);if(_T11)goto _TL163;else{goto _TL166;}
_TL166: _T12= (_Bool)0;return _T12;_TL163: {
void*ct1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*ct2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);
# 578
void*c=0;_T13= ct1;_T14= (uintptr_t)_T13;
if(!_T14)goto _TL167;_T15= ct2;_T16= (uintptr_t)_T15;if(!_T16)goto _TL167;_T17= ct2;_T18= Cyc_Absyn_thinconst();if(_T17==_T18)goto _TL167;_T19= ct1;_T1A= 
# 582
Cyc_Absyn_thinconst();if(_T19==_T1A)goto _TL169;
c= Cyc_Bounds_flow_constraint(ct1,ct2);goto _TL16A;_TL169: _TL16A: goto _TL168;
# 590
_TL167: _T1B= ct2;_T1C= (uintptr_t)_T1B;if(_T1C)goto _TL16B;else{goto _TL16D;}
_TL16D: _T1D= _check_null(ct1);_T1E= Cyc_Absyn_fatconst();c= Cyc_Bounds_equality_constraint(_T1D,_T1E);goto _TL16C;
_TL16B: _T1F= ct1;_T20= (uintptr_t)_T1F;if(_T20)goto _TL16E;else{goto _TL170;}
# 595
_TL170: c= Cyc_Bounds_many_constraint(ct2);goto _TL16F;_TL16E: _TL16F: _TL16C: _TL168: _T21= c;_T22= (uintptr_t)_T21;
# 597
if(!_T22)goto _TL171;_T23= retc;{struct Cyc_List_List*_T2E=_cycalloc(sizeof(struct Cyc_List_List));
_T2E->hd= c;_T25= retc;_T2E->tl= *_T25;_T24= (struct Cyc_List_List*)_T2E;}*_T23= _T24;goto _TL172;_TL171: _TL172: _T26= (_Bool)1;
# 602
return _T26;}}_TL161: goto _LL8;_TL15F: _LL8: _T27= 
# 604
_tag_fat("Non pointer type in gen constraint",sizeof(char),35U);_T28= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T27,_T28);;}goto _TL15E;_TL15D: _T29= (_Bool)0;
# 607
return _T29;_TL15E:;}
# 611
static _Bool Cyc_Subtype_gen_equality_constraint(struct Cyc_List_List**retc,enum Cyc_Absyn_KindQual k,void*_t1,void*_t2){enum Cyc_Absyn_KindQual _T0;struct _tuple13 _T1;void*_T2;int*_T3;int _T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;struct Cyc_Absyn_PtrAtts _TD;void*_TE;uintptr_t _TF;void*_T10;uintptr_t _T11;struct Cyc_List_List**_T12;struct Cyc_List_List*_T13;struct Cyc_List_List**_T14;_Bool _T15;_Bool _T16;struct _fat_ptr _T17;struct _fat_ptr _T18;_Bool _T19;_T0= k;if(_T0!=Cyc_Absyn_PtrBndKind)goto _TL173;{struct _tuple13 _T1A;
# 615
_T1A.f0= _t1;_T1A.f1= _t2;_T1= _T1A;}{struct _tuple13 _T1A=_T1;void*_T1B;void*_T1C;_T2= _T1A.f0;_T3= (int*)_T2;_T4= *_T3;if(_T4!=4)goto _TL175;_T5= _T1A.f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=4)goto _TL177;_T8= _T1A.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T9= _T1D->f1;_TA= _T9.ptr_atts;_T1C= _TA.bounds;}_TB= _T1A.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_TC= _T1D->f1;_TD= _TC.ptr_atts;_T1B= _TD.bounds;}{void*t1=_T1C;void*t2=_T1B;
# 618
void*cv1=Cyc_Tcutil_ptrbnd_cvar_equivalent(t1);
void*cv2=Cyc_Tcutil_ptrbnd_cvar_equivalent(t2);_TE= cv1;_TF= (uintptr_t)_TE;
if(!_TF)goto _TL179;_T10= cv2;_T11= (uintptr_t)_T10;if(!_T11)goto _TL179;_T12= retc;{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Bounds_equality_constraint(cv1,cv2))_T1E=Cyc_Bounds_equality_constraint(cv1,cv2);_T1D->hd= _T1E;});_T14= retc;_T1D->tl= *_T14;_T13= (struct Cyc_List_List*)_T1D;}*_T12= _T13;_T15= (_Bool)1;
return _T15;_TL179: _T16= (_Bool)0;
# 624
return _T16;}_TL177: goto _LL8;_TL175: _LL8: _T17= 
# 626
_tag_fat("Non pointer type in gen constraint",sizeof(char),35U);_T18= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T17,_T18);;}goto _TL174;_TL173: _T19= (_Bool)0;
# 629
return _T19;_TL174:;}struct _tuple19{enum Cyc_Absyn_Coercion f0;struct Cyc_List_List*f1;_Bool f2;};
# 640
static struct _tuple19 Cyc_Subtype_constraint_subtype(struct Cyc_Session_Session*sess,void*t1,void*t2,const struct _CycFn*genconstr,_Bool allow_coercion){_Bool _T0;struct _tuple19 _T1;struct _tuple13 _T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T7;void*_T8;int*_T9;int _TA;struct _tuple19 _TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T10;void*_T11;int*_T12;int _T13;void*_T14;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T15;void*_T16;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T17;enum Cyc_Absyn_Size_of _T18;int _T19;_Bool _T1A;struct Cyc_Absyn_Kind*_T1B;struct Cyc_Absyn_Kind*_T1C;struct Cyc_Absyn_Kind*_T1D;_Bool _T1E;struct _tuple19 _T1F;_Bool _T20;void*_T21;_Bool _T22;struct _tuple19 _T23;struct Cyc_List_List*_T24;void*_T25;void*_T26;void*_T27;void*_T28;int*_T29;int _T2A;struct _tuple13 _T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;int*_T30;int _T31;void*_T32;void*_T33;struct Cyc_Session_Session*_T34;struct Cyc_Absyn_Vardecl*_T35;void*_T36;struct Cyc_Absyn_Vardecl*_T37;void*_T38;_Bool _T39;struct _tuple19 _T3A;struct Cyc_List_List*_T3B;struct Cyc_Session_Session*_T3C;struct Cyc_Absyn_Vardecl*_T3D;struct Cyc_Absyn_Vardecl*_T3E;void*_T3F;struct Cyc_List_List*_T40;struct Cyc_Session_Session*_T41;struct Cyc_AssnDef_ExistAssnFn*_T42;struct Cyc_List_List*_T43;struct Cyc_Session_Session*_T44;struct Cyc_AssnDef_ExistAssnFn*_T45;struct Cyc_List_List*_T46;_Bool _T47;_Bool _T48;struct _tuple19 _T49;struct _tuple19 _T4A;void*_T4B;struct Cyc_Session_Session*_T4C;struct Cyc_Absyn_Vardecl*_T4D;void*_T4E;void*_T4F;_Bool _T50;struct _tuple19 _T51;struct _tuple19 _T52;void*_T53;int*_T54;int _T55;void*_T56;struct Cyc_Session_Session*_T57;void*_T58;struct Cyc_Absyn_Vardecl*_T59;void*_T5A;_Bool _T5B;struct _tuple19 _T5C;struct _tuple19 _T5D;void*_T5E;int*_T5F;unsigned _T60;void*_T61;int*_T62;int _T63;void*_T64;struct Cyc_Absyn_PtrInfo _T65;struct Cyc_Absyn_PtrInfo _T66;struct Cyc_Absyn_PtrInfo _T67;struct Cyc_Absyn_PtrAtts _T68;struct Cyc_Absyn_PtrInfo _T69;struct Cyc_Absyn_PtrAtts _T6A;struct Cyc_Absyn_PtrInfo _T6B;struct Cyc_Absyn_PtrAtts _T6C;struct Cyc_Absyn_PtrInfo _T6D;struct Cyc_Absyn_PtrAtts _T6E;struct Cyc_Absyn_PtrInfo _T6F;struct Cyc_Absyn_PtrAtts _T70;struct Cyc_Absyn_PtrInfo _T71;struct Cyc_Absyn_PtrAtts _T72;void*_T73;struct Cyc_Absyn_PtrInfo _T74;struct Cyc_Absyn_PtrInfo _T75;struct Cyc_Absyn_PtrInfo _T76;struct Cyc_Absyn_PtrAtts _T77;struct Cyc_Absyn_PtrInfo _T78;struct Cyc_Absyn_PtrAtts _T79;struct Cyc_Absyn_PtrInfo _T7A;struct Cyc_Absyn_PtrAtts _T7B;struct Cyc_Absyn_PtrInfo _T7C;struct Cyc_Absyn_PtrAtts _T7D;struct Cyc_Absyn_PtrInfo _T7E;struct Cyc_Absyn_PtrAtts _T7F;struct Cyc_Absyn_PtrInfo _T80;struct Cyc_Absyn_PtrAtts _T81;_Bool _T82;struct Cyc_Session_Session*_T83;_Bool _T84;void*_T85;_Bool _T86;struct Cyc_Session_Session*_T87;_Bool _T88;void*_T89;_Bool _T8A;_Bool _T8B;struct _tuple19 _T8C;struct Cyc_Absyn_Tqual _T8D;_Bool _T8E;struct Cyc_Absyn_Tqual _T8F;_Bool _T90;struct _tuple19 _T91;_Bool _T92;struct Cyc_Session_Session*_T93;_Bool _T94;void*_T95;void*_T96;_Bool _T97;struct _tuple19 _T98;_Bool _T99;_Bool _T9A;_Bool _T9B;void(*_T9C)(void);void*(*_T9D)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*);struct Cyc_List_List**_T9E;void*_T9F;void*_TA0;void*_TA1;void*_TA2;intptr_t _TA3;struct _tuple19 _TA4;_Bool _TA5;_Bool _TA6;void*_TA7;_Bool _TA8;struct _tuple19 _TA9;_Bool _TAA;_Bool _TAB;void*_TAC;_Bool _TAD;_Bool _TAE;void(*_TAF)(void);void*(*_TB0)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*);struct Cyc_List_List**_TB1;void*_TB2;void*_TB3;void*_TB4;void*_TB5;intptr_t _TB6;struct _tuple19 _TB7;_Bool _TB8;_Bool _TB9;_Bool _TBA;struct Cyc_Session_Session*_TBB;void*_TBC;void*_TBD;struct Cyc_Session_Session*_TBE;void*_TBF;void*_TC0;struct Cyc_Absyn_Exp*_TC1;uintptr_t _TC2;struct Cyc_Absyn_Exp*_TC3;uintptr_t _TC4;_Bool _TC5;struct _tuple19 _TC6;struct Cyc_Absyn_Exp*_TC7;uintptr_t _TC8;_Bool _TC9;void(*_TCA)(void);void*(*_TCB)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*);struct Cyc_List_List**_TCC;void*_TCD;void*_TCE;void*_TCF;void*_TD0;intptr_t _TD1;struct _tuple19 _TD2;_Bool _TD3;_Bool _TD4;struct _tuple19 _TD5;enum Cyc_Absyn_Coercion _TD6;int _TD7;struct _tuple19 _TD8;_Bool _TD9;_Bool _TDA;struct Cyc_Session_Session*_TDB;_Bool _TDC;void*_TDD;_Bool _TDE;struct Cyc_Absyn_Tqual _TDF;_Bool _TE0;struct Cyc_Absyn_Tqual _TE1;_Bool _TE2;struct _tuple19 _TE3;struct Cyc_Session_Session*_TE4;_Bool _TE5;void*_TE6;_Bool _TE7;int _TE8;struct Cyc_Session_Session*_TE9;void*_TEA;void*_TEB;_Bool _TEC;void*_TED;uintptr_t _TEE;struct Cyc_List_List*_TEF;void*_TF0;void*_TF1;int _TF2;enum Cyc_Absyn_Coercion _TF3;int _TF4;struct _tuple19 _TF5;struct _tuple19 _TF6;void*_TF7;int*_TF8;int _TF9;void*_TFA;struct Cyc_Absyn_ArrayInfo _TFB;struct Cyc_Absyn_ArrayInfo _TFC;struct Cyc_Absyn_ArrayInfo _TFD;struct Cyc_Absyn_ArrayInfo _TFE;void*_TFF;struct Cyc_Absyn_ArrayInfo _T100;struct Cyc_Absyn_ArrayInfo _T101;struct Cyc_Absyn_ArrayInfo _T102;struct Cyc_Absyn_ArrayInfo _T103;_Bool _T104;struct _tuple19 _T105;struct _tuple19 _T106;_Bool _T107;struct _tuple19 _T108;enum Cyc_Absyn_Coercion _T109;int _T10A;struct _tuple19 _T10B;struct _tuple19 _T10C;struct Cyc_Absyn_Tqual _T10D;_Bool _T10E;struct Cyc_Absyn_Tqual _T10F;_Bool _T110;struct _tuple19 _T111;struct _tuple19 _T112;void*_T113;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T114;void*_T115;int*_T116;unsigned _T117;void*_T118;void*_T119;void*_T11A;int*_T11B;int _T11C;void*_T11D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11E;void*_T11F;int*_T120;int _T121;void*_T122;void*_T123;struct Cyc_Absyn_Enumdecl*_T124;struct Cyc_Core_Opt*_T125;struct Cyc_Absyn_Enumdecl*_T126;struct Cyc_Core_Opt*_T127;struct Cyc_Absyn_Enumdecl*_T128;struct Cyc_Core_Opt*_T129;void*_T12A;struct Cyc_List_List*_T12B;int _T12C;struct Cyc_Absyn_Enumdecl*_T12D;struct Cyc_Core_Opt*_T12E;struct Cyc_Core_Opt*_T12F;void*_T130;struct Cyc_List_List*_T131;int _T132;struct _tuple19 _T133;struct _tuple19 _T134;_Bool _T135;struct _tuple19 _T136;struct _tuple19 _T137;void*_T138;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T139;struct Cyc_List_List*_T13A;void*_T13B;int*_T13C;int _T13D;void*_T13E;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T13F;void*_T140;int*_T141;int _T142;void*_T143;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T144;struct Cyc_List_List*_T145;void*_T146;struct Cyc_List_List*_T147;void*_T148;struct Cyc_List_List*_T149;struct Cyc_Session_Session*_T14A;_Bool _T14B;void*_T14C;void*_T14D;_Bool _T14E;struct _tuple19 _T14F;struct _tuple19 _T150;_T0= 
# 646
Cyc_Unify_unify(sess,t1,t2);if(!_T0)goto _TL17B;{struct _tuple19 _T151;
# 648
_T151.f0= 1U;_T151.f1= 0;
_T151.f2= (_Bool)1;_T1= _T151;}
# 648
return _T1;_TL17B:
# 651
 t1= Cyc_Absyn_compress(t1);
t2= Cyc_Absyn_compress(t2);{struct _tuple13 _T151;
_T151.f0= t1;_T151.f1= t2;_T2= _T151;}{struct _tuple13 _T151=_T2;_T3= _T151.f1;_T4= (int*)_T3;_T5= *_T4;if(_T5!=0)goto _TL17D;_T6= _T151.f1;_T7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T6;_T8= _T7->f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=0)goto _TL17F;{struct _tuple19 _T152;
# 655
_T152.f0= 1U;_T152.f1= 0;_T152.f2= (_Bool)1;_TB= _T152;}return _TB;_TL17F: _TC= _T151.f0;_TD= (int*)_TC;_TE= *_TD;if(_TE!=12)goto _TL181;goto _LL3;_TL181: _TF= _T151.f1;_T10= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T11= _T10->f1;_T12= (int*)_T11;_T13= *_T12;if(_T13!=1)goto _TL183;_T14= _T151.f1;_T15= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T14;_T16= _T15->f1;_T17= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T16;_T18= _T17->f2;_T19= (int)_T18;switch(_T19){case Cyc_Absyn_Int_sz: goto _LL8;case Cyc_Absyn_Long_sz: _LL8: goto _LLA;case Cyc_Absyn_IntPtr_sz: _LLA: goto _LLC;case Cyc_Absyn_Size_sz: _LLC: _T1A= 
# 665
Cyc_Tcutil_is_integral_type(t1);if(_T1A)goto _TL186;else{goto _TL188;}_TL188: _T1B= Cyc_Tcutil_type_kind(sess,t1);_T1C= & Cyc_Kinds_bk;_T1D= (struct Cyc_Absyn_Kind*)_T1C;_T1E= Cyc_Kinds_kind_leq(_T1B,_T1D);if(!_T1E)goto _TL186;{struct _tuple19 _T152;
_T152.f0= 4U;_T152.f1= 0;_T152.f2= (_Bool)0;_T1F= _T152;}return _T1F;_TL186: _T20= 
Cyc_Tcutil_is_pointer_type(t1);if(!_T20)goto _TL189;_T21= 
Cyc_Tcutil_get_pointer_bounds(t1);{void*cv1=_check_null(_T21);_T22= 
Cyc_Tcutil_is_cvar_type(cv1);if(!_T22)goto _TL18B;{struct _tuple19 _T152;
# 671
_T152.f0= 4U;{struct Cyc_List_List*_T153=_cycalloc(sizeof(struct Cyc_List_List));_T25= 
Cyc_Tcutil_ptrbnd_cvar_equivalent(cv1);_T26= _check_null(_T25);_T27= Cyc_Absyn_thinconst();({__typeof__(Cyc_Bounds_equality_constraint(_T26,_T27))_T154=Cyc_Bounds_equality_constraint(_T26,_T27);_T153->hd= _T154;});
_T153->tl= 0;_T24= (struct Cyc_List_List*)_T153;}
# 672
_T152.f1= _T24;
# 674
_T152.f2= (_Bool)0;_T23= _T152;}
# 670
return _T23;_TL18B:;}goto _TL18A;_TL189: _TL18A: goto _LL0;default: goto _LLD;}goto _TL184;_TL183: goto _LLD;_TL184: goto _TL17E;_TL17D: _T28= _T151.f0;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=12)goto _TL18D;_LL3: goto _LL0;_TL18D: _LLD: goto _LL0;_TL17E: _LL0:;}{
# 682
struct Cyc_List_List*retc=0;
enum Cyc_Absyn_Coercion coerce=1U;{struct _tuple13 _T151;
_T151.f0= t1;_T151.f1= t2;_T2B= _T151;}{struct _tuple13 _T151=_T2B;struct Cyc_Absyn_Exp*_T152;void*_T153;void*_T154;void*_T155;void*_T156;void*_T157;void*_T158;struct Cyc_Absyn_Tqual _T159;void*_T15A;void*_T15B;void*_T15C;void*_T15D;struct Cyc_Absyn_Tqual _T15E;void*_T15F;void*_T160;void*_T161;void*_T162;_T2C= _T151.f0;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=12)goto _TL18F;_T2F= _T151.f1;_T30= (int*)_T2F;_T31= *_T30;if(_T31!=12)goto _TL191;_T32= _T151.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T32;_T162= _T163->f1;_T161= _T163->f3;}_T33= _T151.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T33;_T160= _T163->f1;_T15F= _T163->f3;}{struct Cyc_Absyn_Vardecl*vd1=_T162;struct Cyc_AssnDef_ExistAssnFn*a1=_T161;struct Cyc_Absyn_Vardecl*vd2=_T160;struct Cyc_AssnDef_ExistAssnFn*a2=_T15F;_T34= sess;_T35= vd1;_T36= _T35->type;_T37= vd2;_T38= _T37->type;_T39= 
# 688
Cyc_Unify_unify(_T34,_T36,_T38);if(_T39)goto _TL193;else{goto _TL195;}
_TL195:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T3A= _T163;}return _T3A;_TL193: {
struct Cyc_List_List*terms;terms= _cycalloc(sizeof(struct Cyc_List_List));_T3B= terms;_T3C= sess;_T3D= vd1;_T3E= vd1;_T3F= _T3E->type;({__typeof__(Cyc_AssnDef_fresh_var(_T3C,_T3D,_T3F))_T163=Cyc_AssnDef_fresh_var(_T3C,_T3D,_T3F);_T3B->hd= _T163;});_T40= terms;_T40->tl= 0;_T41= sess;_T42= 
_check_null(a1);_T43= terms;{void*assn1=Cyc_AssnDef_existassnfn2assn(_T41,_T42,_T43);_T44= sess;_T45= 
_check_null(a2);_T46= terms;{void*assn2=Cyc_AssnDef_existassnfn2assn(_T44,_T45,_T46);_T47= 
# 694
Cyc_AssnDef_simple_prove(sess,assn1,assn2);if(_T47)goto _TL198;else{goto _TL199;}_TL199: _T48= 
Cyc_PrattProver_constraint_prove(sess,assn1,assn2);
# 694
if(_T48)goto _TL198;else{goto _TL196;}
# 696
_TL198:{struct _tuple19 _T163;_T163.f0= 1U;_T163.f1= 0;_T163.f2= (_Bool)1;_T49= _T163;}return _T49;
# 699
_TL196:{struct _tuple19 _T163;_T163.f0= 3U;_T163.f1= 0;_T163.f2= (_Bool)1;_T4A= _T163;}return _T4A;}}}}_TL191: _T4B= _T151.f0;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T4B;_T162= _T163->f1;_T161= _T163->f3;}_T160= _T151.f1;{struct Cyc_Absyn_Vardecl*vd1=_T162;struct Cyc_AssnDef_ExistAssnFn*a1=_T161;void*t2=_T160;_T4C= sess;_T4D= vd1;_T4E= _T4D->type;_T4F= t2;_T50= 
# 702
Cyc_Unify_unify(_T4C,_T4E,_T4F);if(_T50)goto _TL19A;else{goto _TL19C;}
_TL19C:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T51= _T163;}return _T51;_TL19A:{struct _tuple19 _T163;
_T163.f0= 1U;_T163.f1= 0;_T163.f2= (_Bool)1;_T52= _T163;}return _T52;}_TL18F: _T53= _T151.f1;_T54= (int*)_T53;_T55= *_T54;if(_T55!=12)goto _TL19D;_T56= _T151.f1;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T56;_T162= _T163->f1;_T161= _T163->f3;}{struct Cyc_Absyn_Vardecl*vd2=_T162;struct Cyc_AssnDef_ExistAssnFn*a2=_T161;_T57= sess;_T58= t1;_T59= vd2;_T5A= _T59->type;_T5B= 
# 707
Cyc_Unify_unify(_T57,_T58,_T5A);if(_T5B)goto _TL19F;else{goto _TL1A1;}
_TL1A1:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T5C= _T163;}return _T5C;_TL19F:{struct _tuple19 _T163;
_T163.f0= 3U;_T163.f1= 0;_T163.f2= (_Bool)1;_T5D= _T163;}return _T5D;}_TL19D: _T5E= _T151.f0;_T5F= (int*)_T5E;_T60= *_T5F;switch(_T60){case 4: _T61= _T151.f1;_T62= (int*)_T61;_T63= *_T62;if(_T63!=4)goto _TL1A3;_T64= _T151.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T64;_T65= _T163->f1;_T162= _T65.elt_type;_T66= _T163->f1;_T15E= _T66.elt_tq;_T67= _T163->f1;_T68= _T67.ptr_atts;_T161= _T68.eff;_T69= _T163->f1;_T6A= _T69.ptr_atts;_T160= _T6A.nullable;_T6B= _T163->f1;_T6C= _T6B.ptr_atts;_T15F= _T6C.bounds;_T6D= _T163->f1;_T6E= _T6D.ptr_atts;_T15D= _T6E.zero_term;_T6F= _T163->f1;_T70= _T6F.ptr_atts;_T15C= _T70.autoreleased;_T71= _T163->f1;_T72= _T71.ptr_atts;_T15B= _T72.aqual;}_T73= _T151.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T73;_T74= _T163->f1;_T15A= _T74.elt_type;_T75= _T163->f1;_T159= _T75.elt_tq;_T76= _T163->f1;_T77= _T76.ptr_atts;_T158= _T77.eff;_T78= _T163->f1;_T79= _T78.ptr_atts;_T157= _T79.nullable;_T7A= _T163->f1;_T7B= _T7A.ptr_atts;_T156= _T7B.bounds;_T7C= _T163->f1;_T7D= _T7C.ptr_atts;_T155= _T7D.zero_term;_T7E= _T163->f1;_T7F= _T7E.ptr_atts;_T154= _T7F.autoreleased;_T80= _T163->f1;_T81= _T80.ptr_atts;_T153= _T81.aqual;}{void*t1a=_T162;struct Cyc_Absyn_Tqual tqual1a=_T15E;void*eff1=_T161;void*null1a=_T160;void*b1=_T15F;void*zt1=_T15D;void*rel1=_T15C;void*aq1=_T15B;void*t2a=_T15A;struct Cyc_Absyn_Tqual tqual2a=_T159;void*eff2=_T158;void*null2a=_T157;void*b2=_T156;void*zt2=_T155;void*rel2=_T154;void*aq2=_T153;_T82= 
# 712
Cyc_Unify_unify(sess,null1a,null2a);if(_T82)goto _TL1A5;else{goto _TL1A7;}_TL1A7: _T83= sess;_T84= (_Bool)0;_T85= null1a;_T86= Cyc_Tcutil_force_type2bool(_T83,_T84,_T85);if(!_T86)goto _TL1A5;_T87= sess;_T88= (_Bool)0;_T89= null2a;_T8A= 
Cyc_Tcutil_force_type2bool(_T87,_T88,_T89);
# 712
if(_T8A)goto _TL1A5;else{goto _TL1A8;}
# 714
_TL1A8: _T8B= allow_coercion;if(!_T8B)goto _TL1A9;
coerce= 2U;goto _TL1AA;
# 717
_TL1A9:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T8C= _T163;}return _T8C;_TL1AA: goto _TL1A6;_TL1A5: _TL1A6: _T8D= tqual2a;_T8E= _T8D.real_const;
# 719
if(_T8E)goto _TL1AB;else{goto _TL1AD;}_TL1AD: _T8F= tqual1a;_T90= _T8F.real_const;if(!_T90)goto _TL1AB;{struct _tuple19 _T163;
_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T91= _T163;}return _T91;_TL1AB: _T92= 
# 722
Cyc_Unify_unify(sess,eff1,eff2);if(_T92)goto _TL1AE;else{goto _TL1B0;}_TL1B0: _T93= sess;_T94= (_Bool)1;_T95= eff1;_T96= eff2;_T97= Cyc_Tcutil_subset_effect(_T93,_T94,_T95,_T96);if(_T97)goto _TL1AE;else{goto _TL1B1;}
_TL1B1:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T98= _T163;}return _T98;_TL1AE: _T99= 
# 726
Cyc_Unify_unify(sess,aq1,aq2);if(_T99)goto _TL1B2;else{goto _TL1B4;}_TL1B4: _T9A= Cyc_Subtype_alias_qual_subtype(aq1,aq2,3);if(_T9A)goto _TL1B2;else{goto _TL1B5;}_TL1B5:{const struct _CycFn*_T163=genconstr;_T9C= _T163->call;_T9D= (void*(*)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*))_T9C;_T9E= & retc;_T9F= (void*)_T9E;_TA0= t1;_TA1= t2;_TA2= _T9D(_T163,_T9F,8U,_TA0,_TA1);_TA3= (intptr_t)_TA2;_T9B= (_Bool)_TA3;}if(_T9B)goto _TL1B2;else{goto _TL1B6;}
# 728
_TL1B6:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_TA4= _T163;}return _TA4;_TL1B2: _TA5= 
# 730
Cyc_Unify_unify(sess,rel1,rel2);if(_TA5)goto _TL1B7;else{goto _TL1B9;}_TL1B9: _TA6= (_Bool)0;_TA7= rel2;_TA8= Cyc_Absyn_type2bool(_TA6,_TA7);if(_TA8)goto _TL1B7;else{goto _TL1BA;}
_TL1BA:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_TA9= _T163;}return _TA9;_TL1B7: _TAA= 
# 738
Cyc_Unify_unify(sess,zt1,zt2);if(_TAA)goto _TL1BB;else{goto _TL1BD;}_TL1BD: _TAB= (_Bool)1;_TAC= zt2;_TAD= Cyc_Absyn_type2bool(_TAB,_TAC);if(!_TAD)goto _TL1BB;{const struct _CycFn*_T163=genconstr;_TAF= _T163->call;_TB0= (void*(*)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*))_TAF;_TB1= & retc;_TB2= (void*)_TB1;_TB3= t1;_TB4= t2;_TB5= _TB0(_T163,_TB2,6U,_TB3,_TB4);_TB6= (intptr_t)_TB5;_TAE= (_Bool)_TB6;}if(_TAE)goto _TL1BB;else{goto _TL1BE;}
# 753
_TL1BE:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_TB7= _T163;}return _TB7;_TL1BB: {
# 755
_Bool silent=(_Bool)1;_TB8= 
Cyc_Unify_unify(sess,b1,b2);if(_TB8)goto _TL1BF;else{goto _TL1C1;}
_TL1C1: _TB9= Cyc_Tcutil_is_cvar_type(b1);if(_TB9)goto _TL1C2;else{goto _TL1C4;}_TL1C4: _TBA= Cyc_Tcutil_is_cvar_type(b2);if(_TBA)goto _TL1C2;else{goto _TL1C5;}
_TL1C5: _TBB= sess;_TBC= Cyc_Absyn_bounds_one();_TBD= b1;{struct Cyc_Absyn_Exp*e1=Cyc_Tcutil_get_bounds_exp(_TBB,_TBC,_TBD);_TBE= sess;_TBF= 
Cyc_Absyn_bounds_one();_TC0= b2;{struct Cyc_Absyn_Exp*e2=Cyc_Tcutil_get_bounds_exp(_TBE,_TBF,_TC0);_TC1= e1;_TC2= (uintptr_t)_TC1;
if(!_TC2)goto _TL1C6;_TC3= e2;_TC4= (uintptr_t)_TC3;if(!_TC4)goto _TL1C6;_TC5= 
Cyc_Evexp_lte_const_exp(sess,e2,e1);if(_TC5)goto _TL1C8;else{goto _TL1CA;}
_TL1CA:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_TC6= _T163;}return _TC6;_TL1C8:
 silent= (_Bool)1;goto _TL1C7;
_TL1C6: _TC7= e2;_TC8= (uintptr_t)_TC7;if(!_TC8)goto _TL1CB;
# 766
silent= (_Bool)0;goto _TL1CC;_TL1CB: _TL1CC: _TL1C7:;}}goto _TL1C3;
# 769
_TL1C2:{const struct _CycFn*_T163=genconstr;_TCA= _T163->call;_TCB= (void*(*)(const struct _CycFn*self,void*,enum Cyc_Absyn_KindQual,void*,void*))_TCA;_TCC= & retc;_TCD= (void*)_TCC;_TCE= t1;_TCF= t2;_TD0= _TCB(_T163,_TCD,7U,_TCE,_TCF);_TD1= (intptr_t)_TD0;_TC9= (_Bool)_TD1;}if(_TC9)goto _TL1CD;else{goto _TL1CF;}
_TL1CF:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_TD2= _T163;}return _TD2;_TL1CD: _TL1C3:
# 773
 coerce= Cyc_Subtype_join_coercion(coerce,4U);goto _TL1C0;_TL1BF: _TL1C0: _TD3= 
# 775
Cyc_Subtype_isomorphic(t1a,t2a);if(_TD3)goto _TL1D2;else{goto _TL1D3;}_TL1D3: _TD4= Cyc_Unify_unify(sess,t1a,t2a);if(_TD4)goto _TL1D2;else{goto _TL1D0;}
_TL1D2:{struct _tuple19 _T163;_T163.f0= coerce;_T163.f1= retc;_T163.f2= silent;_TD5= _T163;}return _TD5;
# 778
_TL1D0:{struct _tuple15 _T163=Cyc_Subtype_force_equivalence(sess,t1a,t2a);struct Cyc_List_List*_T164;enum Cyc_Absyn_Coercion _T165;_T165= _T163.f0;_T164= _T163.f1;{enum Cyc_Absyn_Coercion s=_T165;struct Cyc_List_List*c=_T164;_TD6= s;_TD7= (int)_TD6;
if(_TD7==0)goto _TL1D4;{struct _tuple19 _T166;
({__typeof__(Cyc_Subtype_join_coercion(coerce,s))_T167=Cyc_Subtype_join_coercion(coerce,s);_T166.f0= _T167;});({__typeof__(Cyc_List_imp_append(retc,c))_T167=Cyc_List_imp_append(retc,c);_T166.f1= _T167;});_T166.f2= silent;_TD8= _T166;}return _TD8;_TL1D4:;}}_TD9= 
# 783
Cyc_Tcutil_is_bits_only_type(sess,t1a);if(!_TD9)goto _TL1D6;_TDA= Cyc_Tcutil_is_char_type(t2a);if(!_TDA)goto _TL1D6;_TDB= sess;_TDC= (_Bool)0;_TDD= zt2;_TDE= 
Cyc_Tcutil_force_type2bool(_TDB,_TDC,_TDD);
# 783
if(_TDE)goto _TL1D6;else{goto _TL1D8;}_TL1D8: _TDF= tqual2a;_TE0= _TDF.real_const;if(_TE0)goto _TL1D9;else{goto _TL1DA;}_TL1DA: _TE1= tqual1a;_TE2= _TE1.real_const;if(_TE2)goto _TL1D6;else{goto _TL1D9;}
# 785
_TL1D9:{struct _tuple19 _T163;_T163.f0= coerce;_T163.f1= retc;_T163.f2= silent;_TE3= _T163;}return _TE3;_TL1D6: _TE4= sess;_TE5= (_Bool)0;_TE6= zt2;_TE7= 
# 787
Cyc_Tcutil_force_type2bool(_TE4,_TE5,_TE6);{int deep_subtype=!_TE7;_TE8= deep_subtype;
# 789
if(!_TE8)goto _TL1DB;_TE9= sess;_TEA= b2;_TEB= Cyc_Absyn_bounds_one();_TEC= Cyc_Unify_unify(_TE9,_TEA,_TEB);if(_TEC)goto _TL1DB;else{goto _TL1DD;}
_TL1DD:{void*cb2=Cyc_Tcutil_ptrbnd_cvar_equivalent(b2);_TED= cb2;_TEE= (uintptr_t)_TED;
if(!_TEE)goto _TL1DE;{struct Cyc_List_List*_T163=_cycalloc(sizeof(struct Cyc_List_List));_TF0= cb2;_TF1= 
Cyc_Absyn_thinconst();({__typeof__(Cyc_Bounds_equality_constraint(_TF0,_TF1))_T164=Cyc_Bounds_equality_constraint(_TF0,_TF1);_T163->hd= _T164;});_T163->tl= retc;_TEF= (struct Cyc_List_List*)_T163;}retc= _TEF;goto _TL1DF;
# 794
_TL1DE: deep_subtype= 0;_TL1DF:;}goto _TL1DC;_TL1DB: _TL1DC: _TF2= deep_subtype;
# 797
if(!_TF2)goto _TL1E0;{
struct _tuple15 _T163=Cyc_Subtype_ptrsubtype(sess,0,t1a,t2a);struct Cyc_List_List*_T164;enum Cyc_Absyn_Coercion _T165;_T165= _T163.f0;_T164= _T163.f1;{enum Cyc_Absyn_Coercion s=_T165;struct Cyc_List_List*c=_T164;_TF3= s;_TF4= (int)_TF3;
# 800
if(_TF4==0)goto _TL1E2;{struct _tuple19 _T166;
({__typeof__(Cyc_Subtype_join_coercion(coerce,4U))_T167=Cyc_Subtype_join_coercion(coerce,4U);_T166.f0= _T167;});({__typeof__(Cyc_List_imp_append(retc,c))_T167=Cyc_List_imp_append(retc,c);_T166.f1= _T167;});_T166.f2= silent;_TF5= _T166;}return _TF5;_TL1E2:;}}goto _TL1E1;_TL1E0: _TL1E1:{struct _tuple19 _T163;
# 804
_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_TF6= _T163;}return _TF6;}}}_TL1A3: goto _LL24;case 5: _TF7= _T151.f1;_TF8= (int*)_TF7;_TF9= *_TF8;if(_TF9!=5)goto _TL1E4;_TFA= _T151.f0;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TFA;_TFB= _T163->f1;_T162= _TFB.elt_type;_TFC= _T163->f1;_T15E= _TFC.tq;_TFD= _T163->f1;_T161= _TFD.num_elts;_TFE= _T163->f1;_T160= _TFE.zero_term;}_TFF= _T151.f1;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TFF;_T100= _T163->f1;_T15F= _T100.elt_type;_T101= _T163->f1;_T159= _T101.tq;_T102= _T163->f1;_T152= _T102.num_elts;_T103= _T163->f1;_T15D= _T103.zero_term;}{void*t1a=_T162;struct Cyc_Absyn_Tqual tq1a=_T15E;struct Cyc_Absyn_Exp*e1=_T161;void*zt1=_T160;void*t2a=_T15F;struct Cyc_Absyn_Tqual tq2a=_T159;struct Cyc_Absyn_Exp*e2=_T152;void*zt2=_T15D;_T104= 
# 807
Cyc_Unify_unify(sess,zt1,zt2);if(_T104)goto _TL1E6;else{goto _TL1E8;}
_TL1E8:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T105= _T163;}return _T105;_TL1E6:
 if(e1==0)goto _TL1EB;else{goto _TL1EC;}_TL1EC: if(e2==0)goto _TL1EB;else{goto _TL1E9;}
_TL1EB:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T106= _T163;}return _T106;_TL1E9: _T107= 
Cyc_Evexp_same_uint_const_exp(sess,e1,e2);if(_T107)goto _TL1ED;else{goto _TL1EF;}
_TL1EF:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T108= _T163;}return _T108;_TL1ED: {
struct _tuple15 _T163=Cyc_Subtype_force_equivalence(sess,t1a,t2a);struct Cyc_List_List*_T164;enum Cyc_Absyn_Coercion _T165;_T165= _T163.f0;_T164= _T163.f1;{enum Cyc_Absyn_Coercion s=_T165;struct Cyc_List_List*c=_T164;_T109= s;_T10A= (int)_T109;
if(_T10A!=0)goto _TL1F0;{struct _tuple19 _T166;
_T166.f0= 0U;_T166.f1= 0;_T166.f2= (_Bool)0;_T10B= _T166;}return _T10B;_TL1F0: _T10D= tq1a;_T10E= _T10D.real_const;
if(_T10E)goto _TL1F5;else{goto _TL1F4;}_TL1F5: _T10F= tq2a;_T110= _T10F.real_const;if(_T110)goto _TL1F4;else{goto _TL1F2;}_TL1F4:{struct _tuple19 _T166;_T166.f0= 1U;_T166.f1= c;_T166.f2= (_Bool)1;_T111= _T166;}_T10C= _T111;goto _TL1F3;_TL1F2:{struct _tuple19 _T166;_T166.f0= 0U;_T166.f1= 0;_T166.f2= (_Bool)0;_T112= _T166;}_T10C= _T112;_TL1F3: return _T10C;}}}_TL1E4: goto _LL24;case 0: _T113= _T151.f0;_T114= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T113;_T115= _T114->f1;_T116= (int*)_T115;_T117= *_T116;switch(_T117){case 19: _T118= _T151.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T118;_T119= _T163->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T164=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T119;_T162= _T164->f2;}}{struct Cyc_Absyn_Enumdecl*ed1=_T162;{struct Cyc_Absyn_Enumdecl*_T163;_T11A= t2;_T11B= (int*)_T11A;_T11C= *_T11B;if(_T11C!=0)goto _TL1F7;_T11D= t2;_T11E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11D;_T11F= _T11E->f1;_T120= (int*)_T11F;_T121= *_T120;if(_T121!=19)goto _TL1F9;_T122= t2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T164=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T122;_T123= _T164->f1;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T165=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T123;_T163= _T165->f2;}}{struct Cyc_Absyn_Enumdecl*ed2=_T163;_T124= 
# 822
_check_null(ed1);_T125= _T124->fields;if(_T125==0)goto _TL1FB;_T126= _check_null(ed2);_T127= _T126->fields;if(_T127==0)goto _TL1FB;_T128= ed1;_T129= _T128->fields;_T12A= _T129->v;_T12B= (struct Cyc_List_List*)_T12A;_T12C= 
Cyc_List_length(_T12B);_T12D= ed2;_T12E= _T12D->fields;_T12F= _check_null(_T12E);_T130= _T12F->v;_T131= (struct Cyc_List_List*)_T130;_T132= Cyc_List_length(_T131);
# 822
if(_T12C < _T132)goto _TL1FB;{struct _tuple19 _T164;
# 824
_T164.f0= 1U;_T164.f1= 0;_T164.f2= (_Bool)1;_T133= _T164;}return _T133;_TL1FB: goto _LL2F;}_TL1F9: goto _LL32;_TL1F7: _LL32: goto _LL2F;_LL2F:;}goto _LL1D;}case 5: _LL1D: goto _LL1F;case 1: _LL1F: goto _LL21;case 2: _LL21: _T135= 
# 833
Cyc_Tcutil_is_strict_arithmetic_type(t2);if(!_T135)goto _TL1FD;{struct _tuple19 _T163;_T163.f0= 1U;_T163.f1= 0;_T163.f2= (_Bool)1;_T136= _T163;}_T134= _T136;goto _TL1FE;_TL1FD:{struct _tuple19 _T163;_T163.f0= 0U;_T163.f1= 0;_T163.f2= (_Bool)0;_T137= _T163;}_T134= _T137;_TL1FE: return _T134;case 4: _T138= _T151.f0;_T139= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T138;_T13A= _T139->f2;if(_T13A==0)goto _TL1FF;_T13B= _T151.f1;_T13C= (int*)_T13B;_T13D= *_T13C;if(_T13D!=0)goto _TL201;_T13E= _T151.f1;_T13F= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T13E;_T140= _T13F->f1;_T141= (int*)_T140;_T142= *_T141;if(_T142!=4)goto _TL203;_T143= _T151.f1;_T144= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T143;_T145= _T144->f2;if(_T145==0)goto _TL205;_T146= _T151.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T146;_T147= _T163->f2;{struct Cyc_List_List _T164=*_T147;_T162= _T164.hd;}}_T148= _T151.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T163=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T148;_T149= _T163->f2;{struct Cyc_List_List _T164=*_T149;_T161= _T164.hd;}}{void*r1=_T162;void*r2=_T161;_T14A= sess;_T14B= (_Bool)1;_T14C= r1;_T14D= r2;_T14E= 
# 836
Cyc_Tcutil_subset_effect(_T14A,_T14B,_T14C,_T14D);if(!_T14E)goto _TL207;{struct _tuple19 _T163;
_T163.f0= 1U;_T163.f1= 0;_T163.f2= (_Bool)1;_T14F= _T163;}return _T14F;_TL207: goto _LL25;}_TL205: goto _LL24;_TL203: goto _LL24;_TL201: goto _LL24;_TL1FF: goto _LL24;default: goto _LL24;};default: _LL24: _LL25: {
# 843
struct _tuple15 _T163=Cyc_Subtype_force_equivalence(sess,t1,t2);struct Cyc_List_List*_T164;enum Cyc_Absyn_Coercion _T165;_T165= _T163.f0;_T164= _T163.f1;{enum Cyc_Absyn_Coercion s=_T165;struct Cyc_List_List*c=_T164;{struct _tuple19 _T166;
_T166.f0= s;_T166.f1= c;_T166.f2= (_Bool)1;_T150= _T166;}return _T150;}}};}}}
# 848
static enum Cyc_Absyn_Coercion Cyc_Subtype_internal_coercible_c(struct Cyc_Session_Session*sess,unsigned loc,_Bool warn,void*t1,void*t2,const struct _CycFn*genconstr,_Bool allow_coercion){enum Cyc_Absyn_Coercion _T0;int _T1;enum Cyc_Absyn_Coercion _T2;_Bool _T3;_Bool _T4;_Bool _T5;_Bool _T6;_Bool _T7;_Bool _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Session_Session*_TE;struct Cyc_Warn_Context*_TF;unsigned _T10;struct _fat_ptr _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Typ_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;struct Cyc_Session_Session*_T16;struct Cyc_Warn_Context*_T17;unsigned _T18;struct _fat_ptr _T19;enum Cyc_Absyn_Coercion _T1A;
# 853
struct _tuple19 _T1B=Cyc_Subtype_constraint_subtype(sess,t1,t2,genconstr,allow_coercion);_Bool _T1C;struct Cyc_List_List*_T1D;enum Cyc_Absyn_Coercion _T1E;_T1E= _T1B.f0;_T1D= _T1B.f1;_T1C= _T1B.f2;{enum Cyc_Absyn_Coercion s=_T1E;struct Cyc_List_List*c=_T1D;_Bool b=_T1C;_T0= s;_T1= (int)_T0;
if(_T1!=0)goto _TL209;_T2= s;
return _T2;_TL209: _T3= 
Cyc_Bounds_add_constraints(sess,loc,c);if(!_T3)goto _TL20B;_T4= b;
if(_T4)goto _TL20D;else{goto _TL20F;}_TL20F: _T5= warn;if(!_T5)goto _TL20D;_T6= 
Cyc_Tcutil_is_arithmetic_type(t1);if(!_T6)goto _TL210;_T7= Cyc_Tcutil_is_arithmetic_type(t2);if(!_T7)goto _TL210;_T8= 
Cyc_Tcutil_will_lose_precision(t1,t2);if(!_T8)goto _TL212;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat("integral size mismatch; ",sizeof(char),25U))_T20=_tag_fat("integral size mismatch; ",sizeof(char),25U);_T1F.f1= _T20;});_T9= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T20.f1= t1;_TA= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;
({__typeof__(_tag_fat(" -> ",sizeof(char),5U))_T22=_tag_fat(" -> ",sizeof(char),5U);_T21.f1= _T22;});_TB= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T22;_T22.tag= 2;_T22.f1= t2;_TC= _T22;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T22=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T23;_T23.tag= 0;({__typeof__(_tag_fat(" conversion supplied",sizeof(char),21U))_T24=_tag_fat(" conversion supplied",sizeof(char),21U);_T23.f1= _T24;});_TD= _T23;}{struct Cyc_Warn_String_Warn_Warg_struct _T23=_TD;void*_T24[5];_T24[0]= & _T1F;_T24[1]= & _T20;_T24[2]= & _T21;_T24[3]= & _T22;_T24[4]= & _T23;_TE= sess;_TF= _TE->diag;_T10= loc;_T11= _tag_fat(_T24,sizeof(void*),5);Cyc_Warn_warning2(_TF,5U,_T10,_T11);}}}}}goto _TL213;_TL212: _TL213: goto _TL211;
# 864
_TL210:{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat("implicit cast from ",sizeof(char),20U))_T20=_tag_fat("implicit cast from ",sizeof(char),20U);_T1F.f1= _T20;});_T12= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T12;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T20.f1= t1;_T13= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T21;_T21.tag= 0;({__typeof__(_tag_fat(" to ",sizeof(char),5U))_T22=_tag_fat(" to ",sizeof(char),5U);_T21.f1= _T22;});_T14= _T21;}{struct Cyc_Warn_String_Warn_Warg_struct _T21=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T22;_T22.tag= 2;_T22.f1= t2;_T15= _T22;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T22=_T15;void*_T23[4];_T23[0]= & _T1F;_T23[1]= & _T20;_T23[2]= & _T21;_T23[3]= & _T22;_T16= sess;_T17= _T16->diag;_T18= loc;_T19= _tag_fat(_T23,sizeof(void*),4);Cyc_Warn_warning2(_T17,4U,_T18,_T19);}}}}_TL211: goto _TL20E;_TL20D: _TL20E: _T1A= s;
# 866
return _T1A;_TL20B:
# 868
 return 0U;}}static _Bool Cyc_Subtype_gen_default_constraint(struct Cyc_List_List**,enum Cyc_Absyn_KindQual,void*,void*);static void*Cyc_Subtype_gen_default_constraint__entry(const struct _CycFn*self,void*a0,enum Cyc_Absyn_KindQual a1,void*a2,void*a3){return(void*)((intptr_t)Cyc_Subtype_gen_default_constraint((struct Cyc_List_List**)a0,a1,a2,a3));}static const struct _CycFn Cyc_Subtype_gen_default_constraint__fn={(void(*)(void))Cyc_Subtype_gen_default_constraint__entry,(void(*)(void))Cyc_Subtype_gen_default_constraint};
# 871
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible(struct Cyc_Session_Session*sess,unsigned loc,void*t1,void*t2){struct Cyc_Session_Session*_T0;unsigned _T1;_Bool _T2;void*_T3;void*_T4;const struct _CycFn*_T5;_Bool _T6;enum Cyc_Absyn_Coercion _T7;_T0= sess;_T1= loc;_T2= (_Bool)0;_T3= t1;_T4= t2;_T5= & Cyc_Subtype_gen_default_constraint__fn;_T6= (_Bool)1;_T7= 
Cyc_Subtype_internal_coercible_c(_T0,_T1,_T2,_T3,_T4,_T5,_T6);return _T7;}
# 875
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_warn(struct Cyc_Session_Session*sess,unsigned loc,void*t1,void*t2){struct Cyc_Session_Session*_T0;unsigned _T1;_Bool _T2;void*_T3;void*_T4;const struct _CycFn*_T5;_Bool _T6;enum Cyc_Absyn_Coercion _T7;_T0= sess;_T1= loc;_T2= (_Bool)1;_T3= t1;_T4= t2;_T5= & Cyc_Subtype_gen_default_constraint__fn;_T6= (_Bool)1;_T7= 
Cyc_Subtype_internal_coercible_c(_T0,_T1,_T2,_T3,_T4,_T5,_T6);return _T7;}static _Bool Cyc_Subtype_gen_equality_constraint(struct Cyc_List_List**,enum Cyc_Absyn_KindQual,void*,void*);static void*Cyc_Subtype_gen_equality_constraint__entry(const struct _CycFn*self,void*a0,enum Cyc_Absyn_KindQual a1,void*a2,void*a3){return(void*)((intptr_t)Cyc_Subtype_gen_equality_constraint((struct Cyc_List_List**)a0,a1,a2,a3));}static const struct _CycFn Cyc_Subtype_gen_equality_constraint__fn={(void(*)(void))Cyc_Subtype_gen_equality_constraint__entry,(void(*)(void))Cyc_Subtype_gen_equality_constraint};
# 879
enum Cyc_Absyn_Coercion Cyc_Subtype_coercible_exact(struct Cyc_Session_Session*sess,unsigned loc,void*t1,void*t2){struct Cyc_Session_Session*_T0;unsigned _T1;_Bool _T2;void*_T3;void*_T4;const struct _CycFn*_T5;_Bool _T6;enum Cyc_Absyn_Coercion _T7;_T0= sess;_T1= loc;_T2= (_Bool)0;_T3= t1;_T4= t2;_T5= & Cyc_Subtype_gen_equality_constraint__fn;_T6= (_Bool)0;_T7= 
Cyc_Subtype_internal_coercible_c(_T0,_T1,_T2,_T3,_T4,_T5,_T6);return _T7;}
