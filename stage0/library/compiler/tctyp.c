#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};
# 127 "./cyclone/library/std/core.h"
void*Cyc_Core_identity(void*);extern char Cyc_Core_Not_found[10U];struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 64
extern int Cyc_List_length(struct Cyc_List_List*);
# 79
extern struct Cyc_List_List*Cyc_List_map(const struct _CycFn*,struct Cyc_List_List*);
# 86
extern struct Cyc_List_List*Cyc_List_map_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 239
extern void*Cyc_List_nth(struct Cyc_List_List*,int);
# 258
extern _Bool Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 317
extern _Bool Cyc_List_mem(const struct _CycFn*,struct Cyc_List_List*,void*);
# 331
extern void*Cyc_List_assoc_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 386
extern struct Cyc_List_List*Cyc_List_filter(const struct _CycFn*,struct Cyc_List_List*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);struct Cyc_AssnDef_ExistAssnFn;struct Cyc_Bounds_Node;struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_ArrayInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Typedefdecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};
# 197
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 221 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 228
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple0*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 362
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_KnownDatatype(struct Cyc_Absyn_Datatypedecl**);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple0*datatype_name;struct _tuple0*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple1{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple1 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 377
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 385
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct{int tag;struct _tuple0*f1;struct Cyc_Absyn_Enumdecl*f2;};struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct{int tag;struct Cyc_List_List*f1;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct{int tag;void*f1;};struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct{int tag;void*f1;void*f2;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_Evar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Core_Opt*f4;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_Cvar_Absyn_Type_struct{int tag;struct Cyc_Core_Opt*f1;void*f2;int f3;struct Cyc_Bounds_Node*f4;const char*f5;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};
# 505
enum Cyc_Absyn_Format_Type{Cyc_Absyn_Printf_ft =0U,Cyc_Absyn_Scanf_ft =1U,Cyc_Absyn_Strftime_ft =2U};struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Format_att_Absyn_Attribute_struct{int tag;enum Cyc_Absyn_Format_Type f1;int f2;int f3;};
# 677
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct{int tag;void*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple0*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple0*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;_Bool extern_c;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple0*,struct _tuple0*);
# 1069
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1087
void*Cyc_Absyn_compress(void*);
# 1091
_Bool Cyc_Absyn_type2bool(_Bool,void*);
# 1100
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*,struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1116
extern void*Cyc_Absyn_heap_rgn_type;
# 1118
extern void*Cyc_Absyn_al_qual_type;extern void*Cyc_Absyn_un_qual_type;extern void*Cyc_Absyn_rc_qual_type;extern void*Cyc_Absyn_rtd_qual_type;
# 1122
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_aqual_var_type(void*,void*);extern void*Cyc_Absyn_join_eff(struct Cyc_List_List*);extern void*Cyc_Absyn_regionsof_eff(void*);
# 1142
struct _tuple0*Cyc_Absyn_datatype_print_arg_qvar (void);
struct _tuple0*Cyc_Absyn_datatype_scanf_arg_qvar (void);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1154
void*Cyc_Absyn_fatconst (void);
void*Cyc_Absyn_thinconst (void);
# 1186
void*Cyc_Absyn_aqualsof_type(void*);
# 1211
struct Cyc_Absyn_Exp*Cyc_Absyn_uint_exp(unsigned,unsigned);
# 1380
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 86 "cyclone/library/compiler/attributes.h"
_Bool Cyc_Atts_fntype_att(void*);
# 90
void Cyc_Atts_check_field_atts(struct Cyc_Session_Session*,unsigned,struct _fat_ptr*,struct Cyc_List_List*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};extern char Cyc_Dict_Absent[7U];struct Cyc_Hashtable_Table;struct Cyc_Set_Set;
# 152 "cyclone/library/compiler/assndef.h"
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_memory;
extern struct Cyc_Absyn_Vardecl*Cyc_AssnDef_pre_memory;struct Cyc_AssnDef_AssnFn{struct Cyc_List_List*actuals;void*assn;};struct Cyc_AssnDef_ExistAssnFn{struct Cyc_AssnDef_AssnFn*af;struct Cyc_Set_Set*existvars;};struct Cyc_AssnDef_AssnMap{void*assn;struct Cyc_Dict_Dict map;};
# 298
extern struct Cyc_AssnDef_ExistAssnFn*Cyc_AssnDef_assnmap2existassnfn(struct Cyc_Session_Session*,struct Cyc_AssnDef_AssnMap,struct Cyc_List_List*);
# 311
extern struct Cyc_AssnDef_AssnMap Cyc_AssnDef_true_assnmap (void);struct Cyc_AssnDef_Tables;
# 15 "cyclone/library/compiler/bounds.h"
void*Cyc_Bounds_equality_constraint(void*,void*);
# 24
_Bool Cyc_Bounds_add_constraint(struct Cyc_Session_Session*,unsigned,void*);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 169
void*Cyc_Warn_impos_loc(unsigned,struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_TypOpt_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_KindBound_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Warn_Attribute_Warn_Warg_struct{int tag;void*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 77 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Fenv*Cyc_Tcenv_bogus_fenv(struct Cyc_Session_Session*,void*,struct Cyc_List_List*);
# 82
struct Cyc_Absyn_Aggrdecl**Cyc_Tcenv_lookup_aggrdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple0*);
struct Cyc_Absyn_Datatypedecl**Cyc_Tcenv_lookup_datatypedecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple0*);
# 85
struct Cyc_Absyn_Enumdecl**Cyc_Tcenv_lookup_enumdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple0*);
struct Cyc_Absyn_Typedefdecl*Cyc_Tcenv_lookup_typedefdecl(struct Cyc_Tcenv_Tenv*,unsigned,struct _tuple0*);
# 88
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_allow_valueof(struct Cyc_Tcenv_Tenv*);
# 104
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
# 147
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
# 29 "cyclone/library/compiler/currgn.h"
extern struct _fat_ptr Cyc_CurRgn_curr_rgn_name;
# 35
_Bool Cyc_CurRgn_is_curr_rgn(struct Cyc_Session_Session*,struct Cyc_Absyn_Tvar*);
_Bool Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Session_Session*,struct Cyc_Absyn_Tvar*);struct _tuple14{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple14 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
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
# 68 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 86 "cyclone/library/compiler/kinds.h"
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_opt(struct Cyc_Absyn_Kind*);
# 93
struct Cyc_Absyn_Kind*Cyc_Kinds_tvar_kind(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Kind*);
struct Cyc_Core_Opt Cyc_Kinds_tvar_kind_opt(struct Cyc_Absyn_Tvar*);
# 99
void*Cyc_Kinds_compress_kb(void*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
_Bool Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 107
struct Cyc_Core_Opt*Cyc_Kinds_kind_to_bound_opt(struct Cyc_Absyn_Kind*);
_Bool Cyc_Kinds_constrain_kinds(void*,void*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 49 "cyclone/library/compiler/tc.h"
void Cyc_Tc_tcAggrdecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_Absyn_Aggrdecl*);
void Cyc_Tc_tcDatatypedecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_Absyn_Datatypedecl*);
void Cyc_Tc_tcEnumdecl(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,unsigned,struct Cyc_Absyn_Enumdecl*);
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 44 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_aligned_atts(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 31 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_char_type(void*);
# 39
_Bool Cyc_Tcutil_is_function_type(void*);
# 41
_Bool Cyc_Tcutil_is_pointer_type(void*);
_Bool Cyc_Tcutil_is_array_type(void*);
# 62
void*Cyc_Tcutil_pointer_elt_type(void*);
# 72
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 85
struct Cyc_Absyn_Exp*Cyc_Tcutil_get_bounds_exp(struct Cyc_Session_Session*,void*,void*);
# 88
_Bool Cyc_Tcutil_is_integral(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 95
void*Cyc_Tcutil_copy_type(void*);
# 102
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
# 104
_Bool Cyc_Tcutil_coerce_size_type(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 131
int Cyc_Tcutil_typecmp(void*,void*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 161
void*Cyc_Tcutil_fndecl2type(struct Cyc_Absyn_Fndecl*);
# 171
void Cyc_Tcutil_check_bitfield(struct Cyc_Session_Session*,unsigned,void*,struct Cyc_Absyn_Exp*,struct _fat_ptr*);
# 174
void Cyc_Tcutil_check_unique_vars(struct Cyc_Session_Session*,struct Cyc_List_List*,unsigned,struct _fat_ptr);
void Cyc_Tcutil_check_unique_tvars(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*);
# 213
void*Cyc_Tcutil_normalize_effect(struct Cyc_Session_Session*,void*);
# 216
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(struct Cyc_Session_Session*,void*);
# 218
int Cyc_Tcutil_new_tvar_id(struct Cyc_Session_Session*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 233
_Bool Cyc_Tcutil_extract_const_from_typedef(struct Cyc_Session_Session*,unsigned,_Bool,void*);
# 236
void Cyc_Tcutil_check_no_qual(struct Cyc_Session_Session*,unsigned,void*);
# 247
void*Cyc_Tcutil_promote_array(void*,void*,void*,_Bool);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 262
_Bool Cyc_Tcutil_admits_zero(struct Cyc_Session_Session*,void*);
int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 270
void*Cyc_Tcutil_lookup_aquals_opt(struct Cyc_List_List*,void*);struct _tuple15{struct Cyc_Absyn_Tvar*f0;_Bool f1;};
# 274
struct _tuple15*Cyc_Tcutil_tvar_bool_pair(_Bool,struct Cyc_Absyn_Tvar*);
# 276
struct Cyc_Absyn_Tvar*Cyc_Tcutil_pair_tvar(struct _tuple15*);
# 280
_Bool Cyc_Tcutil_type_in_effect(struct Cyc_Session_Session*,_Bool,void*,void*);
# 282
_Bool Cyc_Tcutil_is_cvar_type(void*);
void*Cyc_Tcutil_ptrbnd_cvar_equivalent(void*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 40 "cyclone/library/compiler/vcgen.h"
extern struct Cyc_AssnDef_AssnMap Cyc_Vcgen_clause2assn(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);struct Cyc_Tctyp_CVTEnv{struct Cyc_Tc_TcContext*ctx;unsigned loc;struct Cyc_Tcenv_Tenv*te;struct Cyc_List_List*kind_env;_Bool fn_result;_Bool def_aliasable;_Bool inst_type_evar;_Bool generalize_evars;_Bool allow_aqual_bounds;struct Cyc_List_List*free_vars;struct Cyc_List_List*free_evars;struct Cyc_List_List*free_qualvars;};
# 99 "cyclone/library/compiler/tctyp.cyc"
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type(struct Cyc_Tctyp_CVTEnv,struct Cyc_Absyn_Kind*,void*,_Bool,_Bool);struct _tuple16{void*f0;_Bool f1;};struct _tuple16;
# 105
static struct Cyc_List_List*Cyc_Tctyp_add_free_evar(struct Cyc_List_List*es,void*e,_Bool b){int*_T0;int _T1;struct Cyc_List_List*_T2;void*_T3;_Bool*_T4;int*_T5;int _T6;_Bool _T7;int _T8;_Bool*_T9;_Bool _TA;int _TB;_Bool*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct _tuple16*_T10;struct Cyc_List_List*_T11;
void*_T12=Cyc_Absyn_compress(e);int _T13;_T0= (int*)_T12;_T1= *_T0;if(_T1!=1)goto _TL0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T14=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12;_T13= _T14->f3;}{int i=_T13;{
# 108
struct Cyc_List_List*es2=es;_TL5: if(es2!=0)goto _TL3;else{goto _TL4;}
_TL3: _T2= es2;_T3= _T2->hd;{struct _tuple16*_T14=(struct _tuple16*)_T3;void*_T15;void*_T16;{struct _tuple16 _T17=*_T14;_T16= _T17.f0;_T4= & _T14->f1;_T15= (_Bool*)_T4;}{void*t=_T16;_Bool*b2=(_Bool*)_T15;
void*_T17=Cyc_Absyn_compress(t);int _T18;_T5= (int*)_T17;_T6= *_T5;if(_T6!=1)goto _TL6;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T19=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T17;_T18= _T19->f3;}{int j=_T18;
# 112
if(i!=j)goto _TL8;_T7= b;_T8= (int)_T7;_T9= b2;_TA= *_T9;_TB= (int)_TA;
if(_T8==_TB)goto _TLA;_TC= b2;
*_TC= (_Bool)1;goto _TLB;_TLA: _TLB: _TD= es;
return _TD;_TL8: goto _LL8;}_TL6: goto _LL8;_LL8:;}}_TE= es2;
# 108
es2= _TE->tl;goto _TL5;_TL4:;}{struct Cyc_List_List*_T14=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_T15=_cycalloc(sizeof(struct _tuple16));
# 122
_T15->f0= e;_T15->f1= b;_T10= (struct _tuple16*)_T15;}_T14->hd= _T10;_T14->tl= es;_TF= (struct Cyc_List_List*)_T14;}return _TF;}_TL0: _T11= es;
# 124
return _T11;;}
# 129
static struct Cyc_List_List*Cyc_Tctyp_add_bound_tvar(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct Cyc_Warn_Tvar_Warn_Warg_struct _T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TLC;{struct Cyc_Warn_String_Warn_Warg_struct _T8;_T8.tag= 0;
({__typeof__(_tag_fat("bound tvar id for ",sizeof(char),19U))_T9=_tag_fat("bound tvar id for ",sizeof(char),19U);_T8.f1= _T9;});_T3= _T8;}{struct Cyc_Warn_String_Warn_Warg_struct _T8=_T3;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T9;_T9.tag= 7;_T9.f1= tv;_T4= _T9;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T9=_T4;{struct Cyc_Warn_String_Warn_Warg_struct _TA;_TA.tag= 0;({__typeof__(_tag_fat(" is NULL",sizeof(char),9U))_TB=_tag_fat(" is NULL",sizeof(char),9U);_TA.f1= _TB;});_T5= _TA;}{struct Cyc_Warn_String_Warn_Warg_struct _TA=_T5;void*_TB[3];_TB[0]= & _T8;_TB[1]= & _T9;_TB[2]= & _TA;_T6= _tag_fat(_TB,sizeof(void*),3);Cyc_Warn_impos2(_T6);}}}goto _TLD;_TLC: _TLD:{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));
_T8->hd= tv;_T8->tl= tvs;_T7= (struct Cyc_List_List*)_T8;}return _T7;}
# 134
static struct Cyc_List_List*Cyc_Tctyp_remove_bound_tvars(struct Cyc_List_List*tvs,struct Cyc_List_List*btvs,const struct _CycFn*get){struct Cyc_Absyn_Tvar*_T0;void(*_T1)(void);void*(*_T2)(const struct _CycFn*self,void*);struct Cyc_List_List*_T3;void*_T4;void*_T5;int _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;int _TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;
struct Cyc_List_List*r=0;
_TL11: if(tvs!=0)goto _TLF;else{goto _TL10;}
_TLF:{struct Cyc_List_List*b=btvs;
_TL15: if(b!=0)goto _TL13;else{goto _TL14;}
_TL13:{const struct _CycFn*_T10=get;_T1= _T10->call;_T2= (void*(*)(const struct _CycFn*self,void*))_T1;_T3= tvs;_T4= _T3->hd;_T5= _T2(_T10,_T4);_T0= (struct Cyc_Absyn_Tvar*)_T5;}_T6= _T0->identity;_T7= b;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Tvar*)_T8;_TA= _T9->identity;if(_T6!=_TA)goto _TL16;goto _TL14;_TL16: _TB= b;
# 138
b= _TB->tl;goto _TL15;_TL14:
# 141
 if(b!=0)goto _TL18;{struct Cyc_List_List*_T10=_cycalloc(sizeof(struct Cyc_List_List));_TD= tvs;
_T10->hd= _TD->hd;_T10->tl= r;_TC= (struct Cyc_List_List*)_T10;}r= _TC;goto _TL19;_TL18: _TL19:;}_TE= tvs;
# 136
tvs= _TE->tl;goto _TL11;_TL10:
# 144
 r= Cyc_List_imp_rev(r);_TF= r;
return _TF;}
# 152
static void Cyc_Tctyp_check_free_evars(struct Cyc_Session_Session*sess,struct Cyc_List_List*free_evars,void*in_typ,unsigned loc){struct Cyc_List_List*_T0;void*_T1;struct _tuple16*_T2;struct _tuple16 _T3;int*_T4;int _T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;int _T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct Cyc_Warn_Typ_Warn_Warg_struct _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Session_Session*_TD;struct Cyc_Warn_Context*_TE;unsigned _TF;struct _fat_ptr _T10;_Bool _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Typ_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct _fat_ptr _T17;struct Cyc_List_List*_T18;
# 154
_TL1D: if(free_evars!=0)goto _TL1B;else{goto _TL1C;}
_TL1B: _T0= free_evars;_T1= _T0->hd;_T2= (struct _tuple16*)_T1;_T3= *_T2;{void*e=_T3.f0;{
void*_T19=Cyc_Absyn_compress(e);_T4= (int*)_T19;_T5= *_T4;if(_T5!=1)goto _TL1E;goto _LL0;_TL1E: goto _TL1A;_LL0:;}{
# 162
void*t;
struct _fat_ptr s;{
struct Cyc_Absyn_Kind*_T19=Cyc_Tcutil_type_kind(sess,e);_T6= (struct Cyc_Absyn_Kind*)_T19;_T7= _T6->kind;_T8= (int)_T7;switch(_T8){case Cyc_Absyn_EffKind:
# 172
 t= Cyc_Absyn_heap_rgn_type;
s= _tag_fat("{`H}",sizeof(char),5U);goto _LL5;case Cyc_Absyn_BoolKind:
# 176
 t= Cyc_Absyn_false_type;
s= _tag_fat("@false",sizeof(char),7U);goto _LL5;case Cyc_Absyn_PtrBndKind:
# 180
 t= Cyc_Absyn_bounds_one();
s= _tag_fat("bounds_one",sizeof(char),11U);goto _LL5;case Cyc_Absyn_AqualKind:
# 184
 t= Cyc_Absyn_al_qual_type;
s= _tag_fat("aliasable",sizeof(char),10U);goto _LL5;default:{struct Cyc_Warn_String_Warn_Warg_struct _T1A;_T1A.tag= 0;
# 188
({__typeof__(_tag_fat("hidden type variable ",sizeof(char),22U))_T1B=_tag_fat("hidden type variable ",sizeof(char),22U);_T1A.f1= _T1B;});_T9= _T1A;}{struct Cyc_Warn_String_Warn_Warg_struct _T1A=_T9;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B;_T1B.tag= 2;_T1B.f1= e;_TA= _T1B;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1B=_TA;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;({__typeof__(_tag_fat(" isn't abstracted in type ",sizeof(char),27U))_T1D=_tag_fat(" isn't abstracted in type ",sizeof(char),27U);_T1C.f1= _T1D;});_TB= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D;_T1D.tag= 2;
_T1D.f1= in_typ;_TC= _T1D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1D=_TC;void*_T1E[4];_T1E[0]= & _T1A;_T1E[1]= & _T1B;_T1E[2]= & _T1C;_T1E[3]= & _T1D;_TD= sess;_TE= _TD->diag;_TF= loc;_T10= _tag_fat(_T1E,sizeof(void*),4);Cyc_Warn_error2(_TE,_TF,_T10);}}}}
return;}_LL5:;}_T11= 
# 192
Cyc_Unify_unify(sess,e,t);if(_T11)goto _TL21;else{goto _TL23;}
_TL23:{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(_tag_fat("can't unify evar ",sizeof(char),18U))_T1A=_tag_fat("can't unify evar ",sizeof(char),18U);_T19.f1= _T1A;});_T12= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T12;{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A;_T1A.tag= 2;_T1A.f1= e;_T13= _T1A;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T1A=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T1B;_T1B.tag= 0;({__typeof__(_tag_fat(" with ",sizeof(char),7U))_T1C=_tag_fat(" with ",sizeof(char),7U);_T1B.f1= _T1C;});_T14= _T1B;}{struct Cyc_Warn_String_Warn_Warg_struct _T1B=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;_T1C.f1= s;_T15= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;({__typeof__(_tag_fat("!",sizeof(char),2U))_T1E=_tag_fat("!",sizeof(char),2U);_T1D.f1= _T1E;});_T16= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T16;void*_T1E[5];_T1E[0]= & _T19;_T1E[1]= & _T1A;_T1E[2]= & _T1B;_T1E[3]= & _T1C;_T1E[4]= & _T1D;_T17= _tag_fat(_T1E,sizeof(void*),5);Cyc_Warn_impos2(_T17);}}}}}goto _TL22;_TL21: _TL22:;}}_TL1A: _T18= free_evars;
# 154
free_evars= _T18->tl;goto _TL1D;_TL1C:;}
# 202
static struct Cyc_List_List*Cyc_Tctyp_add_free_tvar(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv,_Bool allow_aqual_bounds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Tvar*_T2;struct _fat_ptr*_T3;struct Cyc_Absyn_Tvar*_T4;struct _fat_ptr*_T5;int _T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;struct Cyc_Absyn_Tvar*_TA;_Bool _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_Tvar_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_KindBound_Warn_Warg_struct _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_KindBound_Warn_Warg_struct _T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;unsigned _T14;struct _fat_ptr _T15;struct Cyc_Absyn_Tvar*_T16;void*_T17;_Bool _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Tvar_Warn_Warg_struct _T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;unsigned _T1E;struct _fat_ptr _T1F;struct Cyc_List_List*_T20;void*_T21;struct Cyc_Absyn_Tvar*_T22;void*_T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Absyn_Tvar*_T26;struct Cyc_Absyn_Tvar*_T27;struct Cyc_Absyn_Tvar*_T28;void*_T29;struct Cyc_Absyn_Tvar*_T2A;void*_T2B;struct Cyc_List_List*_T2C;void*_T2D;struct Cyc_Absyn_Tvar*_T2E;void*_T2F;int _T30;struct Cyc_Warn_String_Warn_Warg_struct _T31;struct Cyc_Warn_Tvar_Warn_Warg_struct _T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T34;struct Cyc_Absyn_Tvar*_T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Tvar*_T3A;struct Cyc_Session_Session*_T3B;struct Cyc_Warn_Context*_T3C;unsigned _T3D;struct _fat_ptr _T3E;struct Cyc_Absyn_Tvar*_T3F;int _T40;int _T41;struct Cyc_Absyn_Tvar*_T42;struct Cyc_List_List*_T43;void*_T44;struct Cyc_Absyn_Tvar*_T45;struct Cyc_Absyn_Tvar*_T46;int _T47;struct Cyc_List_List*_T48;void*_T49;struct Cyc_Absyn_Tvar*_T4A;int _T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct _fat_ptr _T4D;struct Cyc_List_List*_T4E;struct Cyc_List_List*_T4F;struct Cyc_Absyn_Tvar*_T50;struct Cyc_List_List*_T51;{
# 204
struct Cyc_List_List*tvs2=tvs;_TL27: if(tvs2!=0)goto _TL25;else{goto _TL26;}
_TL25: _T0= tvs2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Tvar*)_T1;_T3= _T2->name;_T4= tv;_T5= _T4->name;_T6= Cyc_strptrcmp(_T3,_T5);if(_T6!=0)goto _TL28;_T7= tvs2;_T8= _T7->hd;_T9= (struct Cyc_Absyn_Tvar*)_T8;{
void*k1=_T9->kind;_TA= tv;{
void*k2=_TA->kind;_TB= 
Cyc_Kinds_constrain_kinds(k1,k2);if(_TB)goto _TL2A;else{goto _TL2C;}
_TL2C:{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T53=_tag_fat("type variable ",sizeof(char),15U);_T52.f1= _T53;});_TC= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_TC;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T53;_T53.tag= 7;_T53.f1= tv;_TD= _T53;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T53=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;({__typeof__(_tag_fat(" used with inconsistent kinds ",sizeof(char),31U))_T55=_tag_fat(" used with inconsistent kinds ",sizeof(char),31U);_T54.f1= _T55;});_TE= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_TE;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T55;_T55.tag= 8;_T55.f1= k1;_TF= _T55;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T55=_TF;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;
({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T57=_tag_fat(" and ",sizeof(char),6U);_T56.f1= _T57;});_T10= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T10;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T57;_T57.tag= 8;_T57.f1= k2;_T11= _T57;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T57=_T11;void*_T58[6];_T58[0]= & _T52;_T58[1]= & _T53;_T58[2]= & _T54;_T58[3]= & _T55;_T58[4]= & _T56;_T58[5]= & _T57;_T12= sess;_T13= _T12->diag;_T14= loc;_T15= _tag_fat(_T58,sizeof(void*),6);Cyc_Warn_error2(_T13,_T14,_T15);}}}}}}goto _TL2B;_TL2A: _TL2B: _T16= tv;_T17= _T16->aquals_bound;
if(_T17==0)goto _TL2D;_T18= allow_aqual_bounds;if(_T18)goto _TL2D;else{goto _TL2F;}
_TL2F:{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;({__typeof__(_tag_fat("alias bound appears on type variable ",sizeof(char),38U))_T53=_tag_fat("alias bound appears on type variable ",sizeof(char),38U);_T52.f1= _T53;});_T19= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T19;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T53;_T53.tag= 7;_T53.f1= tv;_T1A= _T53;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T53=_T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;
({__typeof__(_tag_fat(" which is not in a function declaration or aggregate field",sizeof(char),59U))_T55=_tag_fat(" which is not in a function declaration or aggregate field",sizeof(char),59U);_T54.f1= _T55;});_T1B= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T1B;void*_T55[3];_T55[0]= & _T52;_T55[1]= & _T53;_T55[2]= & _T54;_T1C= sess;_T1D= _T1C->diag;_T1E= loc;_T1F= _tag_fat(_T55,sizeof(void*),3);Cyc_Warn_error2(_T1D,_T1E,_T1F);}}}goto _TL2E;_TL2D: _TL2E: _T20= tvs2;_T21= _T20->hd;_T22= (struct Cyc_Absyn_Tvar*)_T21;_T23= _T22->aquals_bound;
if(_T23!=0)goto _TL30;_T24= tvs2;_T25= _T24->hd;_T26= (struct Cyc_Absyn_Tvar*)_T25;_T27= tv;
_T26->aquals_bound= _T27->aquals_bound;goto _TL31;
_TL30: _T28= tv;_T29= _T28->aquals_bound;if(_T29==0)goto _TL32;_T2A= tv;_T2B= _T2A->aquals_bound;_T2C= tvs2;_T2D= _T2C->hd;_T2E= (struct Cyc_Absyn_Tvar*)_T2D;_T2F= _T2E->aquals_bound;_T30= 
Cyc_Tcutil_typecmp(_T2B,_T2F);
# 216
if(!_T30)goto _TL32;{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;
# 218
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T53=_tag_fat("type variable ",sizeof(char),15U);_T52.f1= _T53;});_T31= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T31;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T53;_T53.tag= 7;_T53.f1= tv;_T32= _T53;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T53=_T32;{struct Cyc_Warn_String_Warn_Warg_struct _T54;_T54.tag= 0;
({__typeof__(_tag_fat(" used with inconsistent alias qualifier bounds ",sizeof(char),48U))_T55=_tag_fat(" used with inconsistent alias qualifier bounds ",sizeof(char),48U);_T54.f1= _T55;});_T33= _T54;}{struct Cyc_Warn_String_Warn_Warg_struct _T54=_T33;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T55;_T55.tag= 3;_T35= tv;_T55.f1= _T35->aquals_bound;_T34= _T55;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T55=_T34;{struct Cyc_Warn_String_Warn_Warg_struct _T56;_T56.tag= 0;({__typeof__(_tag_fat(" and ",sizeof(char),6U))_T57=_tag_fat(" and ",sizeof(char),6U);_T56.f1= _T57;});_T36= _T56;}{struct Cyc_Warn_String_Warn_Warg_struct _T56=_T36;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T57;_T57.tag= 3;_T38= tvs2;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Tvar*)_T39;
_T57.f1= _T3A->aquals_bound;_T37= _T57;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T57=_T37;void*_T58[6];_T58[0]= & _T52;_T58[1]= & _T53;_T58[2]= & _T54;_T58[3]= & _T55;_T58[4]= & _T56;_T58[5]= & _T57;_T3B= sess;_T3C= _T3B->diag;_T3D= loc;_T3E= _tag_fat(_T58,sizeof(void*),6);Cyc_Warn_error2(_T3C,_T3D,_T3E);}}}}}}goto _TL33;_TL32: _TL33: _TL31: _T3F= tv;_T40= _T3F->identity;_T41= - 1;
if(_T40!=_T41)goto _TL34;_T42= tv;_T43= tvs2;_T44= _T43->hd;_T45= (struct Cyc_Absyn_Tvar*)_T44;
_T42->identity= _T45->identity;goto _TL35;
_TL34: _T46= tv;_T47= _T46->identity;_T48= tvs2;_T49= _T48->hd;_T4A= (struct Cyc_Absyn_Tvar*)_T49;_T4B= _T4A->identity;if(_T47==_T4B)goto _TL36;{struct Cyc_Warn_String_Warn_Warg_struct _T52;_T52.tag= 0;
({__typeof__(_tag_fat("same type variable has different identity!",sizeof(char),43U))_T53=_tag_fat("same type variable has different identity!",sizeof(char),43U);_T52.f1= _T53;});_T4C= _T52;}{struct Cyc_Warn_String_Warn_Warg_struct _T52=_T4C;void*_T53[1];_T53[0]= & _T52;_T4D= _tag_fat(_T53,sizeof(void*),1);Cyc_Warn_impos2(_T4D);}goto _TL37;_TL36: _TL37: _TL35: _T4E= tvs;
return _T4E;}}_TL28: _T4F= tvs2;
# 204
tvs2= _T4F->tl;goto _TL27;_TL26:;}_T50= tv;
# 227
({__typeof__(Cyc_Tcutil_new_tvar_id(sess))_T52=Cyc_Tcutil_new_tvar_id(sess);_T50->identity= _T52;});{struct Cyc_List_List*_T52=_cycalloc(sizeof(struct Cyc_List_List));
_T52->hd= tv;_T52->tl= tvs;_T51= (struct Cyc_List_List*)_T52;}return _T51;}
# 231
static _Bool Cyc_Tctyp_cmp_fqv(struct _tuple16*te1,struct _tuple16*te2){struct _tuple16*_T0;struct _tuple16 _T1;struct _tuple16*_T2;struct _tuple16 _T3;int _T4;int _T5;_Bool _T6;_T0= te1;_T1= *_T0;{
void*t1=_T1.f0;_T2= te2;_T3= *_T2;{
void*t2=_T3.f0;_T4= 
Cyc_Tcutil_typecmp(t1,t2);_T5= _T4==0;_T6= (_Bool)_T5;return _T6;}}}
# 238
static struct Cyc_List_List*Cyc_Tctyp_fast_add_free_tvar(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Tvar*_T7;int _T8;int _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct _fat_ptr _TB;struct Cyc_Absyn_Tvar*_TC;int _TD;struct Cyc_Absyn_Tvar*_TE;int _TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL38;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar: bad identity in tv",sizeof(char),39U))_T14=_tag_fat("fast_add_free_tvar: bad identity in tv",sizeof(char),39U);_T13.f1= _T14;});_T3= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T3;void*_T14[1];_T14[0]= & _T13;_T4= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos2(_T4);}goto _TL39;_TL38: _TL39:{
struct Cyc_List_List*tvs2=tvs;_TL3D: if(tvs2!=0)goto _TL3B;else{goto _TL3C;}
_TL3B: _T5= tvs2;_T6= _T5->hd;{struct Cyc_Absyn_Tvar*tv2=(struct Cyc_Absyn_Tvar*)_T6;_T7= tv2;_T8= _T7->identity;_T9= - 1;
if(_T8!=_T9)goto _TL3E;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar: bad identity in tvs2",sizeof(char),41U))_T14=_tag_fat("fast_add_free_tvar: bad identity in tvs2",sizeof(char),41U);_T13.f1= _T14;});_TA= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TA;void*_T14[1];_T14[0]= & _T13;_TB= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_impos2(_TB);}goto _TL3F;_TL3E: _TL3F: _TC= tv2;_TD= _TC->identity;_TE= tv;_TF= _TE->identity;
if(_TD!=_TF)goto _TL40;_T10= tvs;
return _T10;_TL40:;}_T11= tvs2;
# 241
tvs2= _T11->tl;goto _TL3D;_TL3C:;}{struct Cyc_List_List*_T13=_cycalloc(sizeof(struct Cyc_List_List));
# 248
_T13->hd= tv;_T13->tl= tvs;_T12= (struct Cyc_List_List*)_T13;}return _T12;}struct _tuple15;
# 254
static struct Cyc_List_List*Cyc_Tctyp_fast_add_free_tvar_bool(struct Cyc_List_List*tvs,struct Cyc_Absyn_Tvar*tv,_Bool b){struct Cyc_Absyn_Tvar*_T0;int _T1;int _T2;struct Cyc_Warn_String_Warn_Warg_struct _T3;struct _fat_ptr _T4;struct Cyc_List_List*_T5;void*_T6;_Bool*_T7;struct Cyc_Absyn_Tvar*_T8;int _T9;int _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct _fat_ptr _TC;struct Cyc_Absyn_Tvar*_TD;int _TE;struct Cyc_Absyn_Tvar*_TF;int _T10;_Bool*_T11;int _T12;_Bool*_T13;_Bool _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct _tuple15*_T18;_T0= tv;_T1= _T0->identity;_T2= - 1;
if(_T1!=_T2)goto _TL42;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar_bool: bad identity in tv",sizeof(char),44U))_T1A=_tag_fat("fast_add_free_tvar_bool: bad identity in tv",sizeof(char),44U);_T19.f1= _T1A;});_T3= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T3;void*_T1A[1];_T1A[0]= & _T19;_T4= _tag_fat(_T1A,sizeof(void*),1);Cyc_Warn_impos2(_T4);}goto _TL43;_TL42: _TL43:{
struct Cyc_List_List*tvs2=tvs;_TL47: if(tvs2!=0)goto _TL45;else{goto _TL46;}
_TL45: _T5= tvs2;_T6= _T5->hd;{struct _tuple15*_T19=(struct _tuple15*)_T6;void*_T1A;struct Cyc_Absyn_Tvar*_T1B;{struct _tuple15 _T1C=*_T19;_T1B= _T1C.f0;_T7= & _T19->f1;_T1A= (_Bool*)_T7;}{struct Cyc_Absyn_Tvar*tv2=_T1B;_Bool*b2=(_Bool*)_T1A;_T8= tv2;_T9= _T8->identity;_TA= - 1;
if(_T9!=_TA)goto _TL48;{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;
({__typeof__(_tag_fat("fast_add_free_tvar_bool: bad identity in tvs2",sizeof(char),46U))_T1D=_tag_fat("fast_add_free_tvar_bool: bad identity in tvs2",sizeof(char),46U);_T1C.f1= _T1D;});_TB= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TB;void*_T1D[1];_T1D[0]= & _T1C;_TC= _tag_fat(_T1D,sizeof(void*),1);Cyc_Warn_impos2(_TC);}goto _TL49;_TL48: _TL49: _TD= tv2;_TE= _TD->identity;_TF= tv;_T10= _TF->identity;
if(_TE!=_T10)goto _TL4A;_T11= b2;_T13= b2;_T14= *_T13;
if(!_T14)goto _TL4C;_T12= 1;goto _TL4D;_TL4C: _T12= b;_TL4D:*_T11= (_Bool)_T12;_T15= tvs;
return _T15;_TL4A:;}}_T16= tvs2;
# 257
tvs2= _T16->tl;goto _TL47;_TL46:;}{struct Cyc_List_List*_T19=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple15*_T1A=_cycalloc(sizeof(struct _tuple15));
# 266
_T1A->f0= tv;_T1A->f1= b;_T18= (struct _tuple15*)_T1A;}_T19->hd= _T18;_T19->tl= tvs;_T17= (struct Cyc_List_List*)_T19;}return _T17;}
# 273
static _Bool Cyc_Tctyp_check_type_visit_f1(struct Cyc_Tctyp_CVTEnv*env,struct Cyc_Absyn_Exp*e){struct Cyc_Tctyp_CVTEnv*_T0;struct Cyc_Absyn_Exp*_T1;struct Cyc_Absyn_Exp*_T2;int*_T3;unsigned _T4;struct Cyc_Tctyp_CVTEnv*_T5;struct Cyc_Tctyp_CVTEnv*_T6;struct Cyc_Tctyp_CVTEnv _T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;void*_TA;_Bool _TB;_Bool _TC;struct Cyc_Tctyp_CVTEnv*_TD;struct Cyc_Tctyp_CVTEnv*_TE;struct Cyc_Tctyp_CVTEnv _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;void*_T12;_Bool _T13;_Bool _T14;struct Cyc_Tctyp_CVTEnv*_T15;struct Cyc_Tctyp_CVTEnv*_T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_Absyn_Kind*_T18;struct Cyc_Absyn_Kind*_T19;void*_T1A;_Bool _T1B;_Bool _T1C;_Bool _T1D;_T0= env;_T1= e;
# 276
_T0->loc= _T1->loc;_T2= e;{
void*_T1E=_T2->r;void*_T1F;_T3= (int*)_T1E;_T4= *_T3;switch(_T4){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T1E;_T1F= _T20->f1;}{void*t=_T1F;_T5= env;_T6= env;_T7= *_T6;_T8= & Cyc_Kinds_ak;_T9= (struct Cyc_Absyn_Kind*)_T8;_TA= t;_TB= (_Bool)1;_TC= (_Bool)0;
# 279
({__typeof__(Cyc_Tctyp_i_check_type(_T7,_T9,_TA,_TB,_TC))_T20=Cyc_Tctyp_i_check_type(_T7,_T9,_TA,_TB,_TC);*_T5= _T20;});goto _LL0;}case 19:{struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_Offsetof_e_Absyn_Raw_exp_struct*)_T1E;_T1F= _T20->f1;}{void*t=_T1F;_T1F= t;goto _LL6;}case 17:{struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_Sizeoftype_e_Absyn_Raw_exp_struct*)_T1E;_T1F= _T20->f1;}_LL6: {void*t=_T1F;_TD= env;_TE= env;_TF= *_TE;_T10= & Cyc_Kinds_ak;_T11= (struct Cyc_Absyn_Kind*)_T10;_T12= t;_T13= (_Bool)1;_T14= (_Bool)0;
# 284
({__typeof__(Cyc_Tctyp_i_check_type(_TF,_T11,_T12,_T13,_T14))_T20=Cyc_Tctyp_i_check_type(_TF,_T11,_T12,_T13,_T14);*_TD= _T20;});goto _LL0;}case 38:{struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*_T20=(struct Cyc_Absyn_Valueof_e_Absyn_Raw_exp_struct*)_T1E;_T1F= _T20->f1;}{void*t=_T1F;_T15= env;_T16= env;_T17= *_T16;_T18= & Cyc_Kinds_ik;_T19= (struct Cyc_Absyn_Kind*)_T18;_T1A= t;_T1B= (_Bool)1;_T1C= (_Bool)0;
# 287
({__typeof__(Cyc_Tctyp_i_check_type(_T17,_T19,_T1A,_T1B,_T1C))_T20=Cyc_Tctyp_i_check_type(_T17,_T19,_T1A,_T1B,_T1C);*_T15= _T20;});goto _LL0;}default: goto _LL0;}_LL0:;}_T1D= (_Bool)1;
# 292
return _T1D;}
# 294
static _Bool Cyc_Tctyp_check_type_visit_f2(struct Cyc_Tctyp_CVTEnv*env,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;unsigned _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;_T0= s;_T1= _T0->loc;_T2= 
_tag_fat("statement inside expression inside type",sizeof(char),40U);_T3= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T1,_T2,_T3);}static _Bool Cyc_Tctyp_check_type_visit_f1(struct Cyc_Tctyp_CVTEnv*,struct Cyc_Absyn_Exp*);static void*Cyc_Tctyp_check_type_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tctyp_check_type_visit_f1((struct Cyc_Tctyp_CVTEnv*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tctyp_check_type_visit_f1__fn={(void(*)(void))Cyc_Tctyp_check_type_visit_f1__entry,(void(*)(void))Cyc_Tctyp_check_type_visit_f1};static _Bool Cyc_Tctyp_check_type_visit_f2(struct Cyc_Tctyp_CVTEnv*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tctyp_check_type_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tctyp_check_type_visit_f2((struct Cyc_Tctyp_CVTEnv*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tctyp_check_type_visit_f2__fn={(void(*)(void))Cyc_Tctyp_check_type_visit_f2__entry,(void(*)(void))Cyc_Tctyp_check_type_visit_f2};
# 297
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type_level_exp(struct Cyc_Absyn_Exp*e,struct Cyc_Tctyp_CVTEnv env){const struct _CycFn*_T0;const struct _CycFn*_T1;struct Cyc_Tctyp_CVTEnv*_T2;struct Cyc_Tctyp_CVTEnv*_T3;void*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Tctyp_CVTEnv _T6;_T0= & Cyc_Tctyp_check_type_visit_f1__fn;_T1= & Cyc_Tctyp_check_type_visit_f2__fn;_T2= & env;_T3= (struct Cyc_Tctyp_CVTEnv*)_T2;_T4= (void*)_T3;_T5= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T4,_T5);_T6= env;
return _T6;}
# 341
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_check_type_inst(struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List**targsp,struct Cyc_List_List*tvs,struct Cyc_Absyn_Kind*expected_kind,_Bool allow_abs_aggr,struct _tuple0*typname,struct Cyc_Absyn_Typedefdecl*td){struct Cyc_List_List**_T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;void*_T5;struct _tuple13 _T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;void*_T9;int*_TA;unsigned _TB;void*_TC;int*_TD;int _TE;void*_TF;struct Cyc_Tctyp_CVTEnv _T10;struct Cyc_Tcenv_Tenv*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Tctyp_CVTEnv _T13;unsigned _T14;struct Cyc_Tctyp_CVTEnv _T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_Tvar*_T17;struct Cyc_Tctyp_CVTEnv _T18;_Bool _T19;struct Cyc_Tctyp_CVTEnv _T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_Tvar*_T1C;_Bool _T1D;void*_T1E;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Kind*_T21;enum Cyc_Absyn_KindQual _T22;void*_T23;int*_T24;int _T25;void*_T26;struct Cyc_List_List*_T27;struct Cyc_Tctyp_CVTEnv _T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;struct Cyc_List_List*_T2B;void*_T2C;_Bool _T2D;_Bool _T2E;struct Cyc_Absyn_Tvar*_T2F;struct Cyc_Absyn_Kind*_T30;struct Cyc_Absyn_Kind*_T31;struct Cyc_Tctyp_CVTEnv _T32;struct Cyc_Absyn_Kind*_T33;void*_T34;_Bool _T35;_Bool _T36;struct Cyc_Tctyp_CVTEnv _T37;struct Cyc_Tcenv_Tenv*_T38;struct Cyc_Session_Session*_T39;struct Cyc_Tctyp_CVTEnv _T3A;unsigned _T3B;void*_T3C;struct Cyc_List_List*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T40;struct Cyc_Tctyp_CVTEnv _T41;struct Cyc_Tcenv_Tenv*_T42;struct Cyc_Session_Session*_T43;struct Cyc_Warn_Context*_T44;struct Cyc_Tctyp_CVTEnv _T45;unsigned _T46;struct _fat_ptr _T47;struct Cyc_Tctyp_CVTEnv _T48;struct Cyc_Tcenv_Tenv*_T49;struct Cyc_Session_Session*_T4A;struct Cyc_List_List*_T4B;struct Cyc_List_List*_T4C;void*_T4D;struct Cyc_Absyn_Tvar*_T4E;struct Cyc_Absyn_Kind*_T4F;struct Cyc_Absyn_Kind*_T50;struct Cyc_Tctyp_CVTEnv _T51;struct Cyc_Absyn_Kind*_T52;void*_T53;_Bool _T54;_Bool _T55;struct Cyc_List_List*_T56;struct Cyc_List_List**_T57;struct Cyc_List_List**_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_Tctyp_CVTEnv _T5B;_T0= targsp;{
# 345
struct Cyc_List_List*targs=*_T0;_T1= env;{
_Bool old_inst_evar=_T1.inst_type_evar;_T2= env;
env.inst_type_evar= _T2.generalize_evars;
_TL52: if(targs!=0)goto _TL53;else{goto _TL51;}_TL53: if(tvs!=0)goto _TL50;else{goto _TL51;}
_TL50: _T3= targs;{void*t=_T3->hd;_T4= tvs;_T5= _T4->hd;{
struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T5;{struct _tuple13 _T5C;_T7= tv;_T8= _T7->kind;
# 353
({__typeof__(Cyc_Kinds_compress_kb(_T8))_T5D=Cyc_Kinds_compress_kb(_T8);_T5C.f0= _T5D;});_T5C.f1= t;_T6= _T5C;}{struct _tuple13 _T5C=_T6;struct Cyc_Absyn_Tvar*_T5D;_T9= _T5C.f0;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 1: _TC= _T5C.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL55;_TF= _T5C.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_TF;_T5D= _T5E->f1;}{struct Cyc_Absyn_Tvar*tv2=_T5D;_T10= env;_T11= _T10.te;_T12= _T11->sess;_T13= env;_T14= _T13.loc;_T15= env;_T16= _T15.kind_env;_T17= tv2;_T18= env;_T19= _T18.allow_aqual_bounds;
# 355
({__typeof__(
Cyc_Tctyp_add_free_tvar(_T12,_T14,_T16,_T17,_T19))_T5E=Cyc_Tctyp_add_free_tvar(_T12,_T14,_T16,_T17,_T19);
# 355
env.kind_env= _T5E;});_T1A= env;_T1B= _T1A.free_vars;_T1C= tv2;_T1D= (_Bool)1;
# 357
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T1B,_T1C,_T1D))_T5E=Cyc_Tctyp_fast_add_free_tvar_bool(_T1B,_T1C,_T1D);env.free_vars= _T5E;});goto _TL4F;}_TL55: goto _LL5;case 0: _T1E= _T5C.f0;_T1F= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T1E;_T20= _T1F->f1;_T21= (struct Cyc_Absyn_Kind*)_T20;_T22= _T21->kind;if(_T22!=Cyc_Absyn_AqualKind)goto _TL57;_T23= _T5C.f1;_T24= (int*)_T23;_T25= *_T24;if(_T25!=2)goto _TL59;_T26= _T5C.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5E=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T26;_T5D= _T5E->f1;}{struct Cyc_Absyn_Tvar*tv2=_T5D;_T27= targs;
# 361
({__typeof__(Cyc_Absyn_aqual_var_type(t,Cyc_Absyn_al_qual_type))_T5E=Cyc_Absyn_aqual_var_type(t,Cyc_Absyn_al_qual_type);_T27->hd= _T5E;});_T28= env;_T29= & Cyc_Kinds_aqk;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= targs;_T2C= _T2B->hd;_T2D= (_Bool)1;_T2E= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T28,_T2A,_T2C,_T2D,_T2E);goto _TL4F;}_TL59: goto _LL5;_TL57: goto _LL5;default: _LL5: goto _LL0;}_LL0:;}_T2F= tv;_T30= & Cyc_Kinds_bk;_T31= (struct Cyc_Absyn_Kind*)_T30;{
# 367
struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_T2F,_T31);_T32= env;_T33= k;_T34= t;_T35= (_Bool)1;_T36= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T32,_T33,_T34,_T35,_T36);_T37= env;_T38= _T37.te;_T39= _T38->sess;_T3A= env;_T3B= _T3A.loc;_T3C= t;
Cyc_Tcutil_check_no_qual(_T39,_T3B,_T3C);}}}_TL4F: _T3D= targs;
# 348
targs= _T3D->tl;_T3E= tvs;tvs= _T3E->tl;goto _TL52;_TL51:
# 371
 if(targs==0)goto _TL5B;{struct Cyc_Warn_String_Warn_Warg_struct _T5C;_T5C.tag= 0;
({__typeof__(_tag_fat("too many type arguments for ",sizeof(char),29U))_T5D=_tag_fat("too many type arguments for ",sizeof(char),29U);_T5C.f1= _T5D;});_T3F= _T5C;}{struct Cyc_Warn_String_Warn_Warg_struct _T5C=_T3F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5D;_T5D.tag= 1;_T5D.f1= typname;_T40= _T5D;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T5D=_T40;void*_T5E[2];_T5E[0]= & _T5C;_T5E[1]= & _T5D;_T41= env;_T42= _T41.te;_T43= _T42->sess;_T44= _T43->diag;_T45= env;_T46= _T45.loc;_T47= _tag_fat(_T5E,sizeof(void*),2);Cyc_Warn_error2(_T44,_T46,_T47);}}goto _TL5C;_TL5B: _TL5C: {
# 374
struct Cyc_List_List*hidden_ts=0;
_TL60: if(tvs!=0)goto _TL5E;else{goto _TL5F;}
_TL5E: _T48= env;_T49= _T48.te;_T4A= _T49->sess;{void*e=Cyc_Absyn_new_evar(_T4A,0,0);{struct Cyc_List_List*_T5C=_cycalloc(sizeof(struct Cyc_List_List));
_T5C->hd= e;_T5C->tl= hidden_ts;_T4B= (struct Cyc_List_List*)_T5C;}hidden_ts= _T4B;_T4C= tvs;_T4D= _T4C->hd;_T4E= (struct Cyc_Absyn_Tvar*)_T4D;_T4F= & Cyc_Kinds_bk;_T50= (struct Cyc_Absyn_Kind*)_T4F;{
# 379
struct Cyc_Absyn_Kind*k=Cyc_Kinds_tvar_kind(_T4E,_T50);_T51= env;_T52= k;_T53= e;_T54= (_Bool)1;_T55= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T51,_T52,_T53,_T54,_T55);}}_T56= tvs;
# 375
tvs= _T56->tl;goto _TL60;_TL5F: _T57= targsp;_T58= targsp;_T59= *_T58;_T5A= 
# 382
Cyc_List_imp_rev(hidden_ts);({__typeof__(Cyc_List_imp_append(_T59,_T5A))_T5C=Cyc_List_imp_append(_T59,_T5A);*_T57= _T5C;});
env.inst_type_evar= old_inst_evar;_T5B= env;
return _T5B;}}}}struct _tuple17{struct Cyc_Tctyp_CVTEnv f0;struct Cyc_AssnDef_AssnMap f1;};
# 388
static struct _tuple17 Cyc_Tctyp_check_clause(struct Cyc_Tctyp_CVTEnv env,struct _fat_ptr clause_name,struct Cyc_Absyn_Exp*clause){struct _tuple17 _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tc_TcContext*_T2;struct Cyc_Tctyp_CVTEnv _T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Tctyp_CVTEnv _T6;struct Cyc_Tcenv_Tenv*_T7;struct Cyc_Session_Session*_T8;struct Cyc_Absyn_Exp*_T9;_Bool _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_TypOpt_Warn_Warg_struct _TD;struct Cyc_Absyn_Exp*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct Cyc_Tctyp_CVTEnv _T10;struct Cyc_Tcenv_Tenv*_T11;struct Cyc_Session_Session*_T12;struct Cyc_Warn_Context*_T13;struct Cyc_Tctyp_CVTEnv _T14;unsigned _T15;struct _fat_ptr _T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Absyn_Exp*_T1A;struct _tuple17 _T1B;
# 390
if(clause!=0)goto _TL61;{struct _tuple17 _T1C;
_T1C.f0= env;({__typeof__(Cyc_AssnDef_true_assnmap())_T1D=Cyc_AssnDef_true_assnmap();_T1C.f1= _T1D;});_T0= _T1C;}return _T0;_TL61: _T1= env;_T2= _T1.ctx;_T3= env;_T4= _T3.te;_T5= clause;
Cyc_Tcexp_tcExp(_T2,_T4,0,_T5);_T6= env;_T7= _T6.te;_T8= _T7->sess;_T9= clause;_TA= 
Cyc_Tcutil_is_integral(_T8,_T9);if(_TA)goto _TL63;else{goto _TL65;}
_TL65:{struct Cyc_Warn_String_Warn_Warg_struct _T1C;_T1C.tag= 0;_T1C.f1= clause_name;_TB= _T1C;}{struct Cyc_Warn_String_Warn_Warg_struct _T1C=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;({__typeof__(_tag_fat(" clause has type ",sizeof(char),18U))_T1E=_tag_fat(" clause has type ",sizeof(char),18U);_T1D.f1= _T1E;});_TC= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_TC;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1E;_T1E.tag= 3;_TE= clause;_T1E.f1= _TE->topt;_TD= _T1E;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T1E=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_T20=_tag_fat(" instead of integral type",sizeof(char),26U);_T1F.f1= _T20;});_TF= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TF;void*_T20[4];_T20[0]= & _T1C;_T20[1]= & _T1D;_T20[2]= & _T1E;_T20[3]= & _T1F;_T10= env;_T11= _T10.te;_T12= _T11->sess;_T13= _T12->diag;_T14= env;_T15= _T14.loc;_T16= _tag_fat(_T20,sizeof(void*),4);Cyc_Warn_error2(_T13,_T15,_T16);}}}}goto _TL64;_TL63: _TL64:
 env= Cyc_Tctyp_i_check_type_level_exp(clause,env);_T17= env;_T18= _T17.te;_T19= _T18->sess;_T1A= clause;{
struct Cyc_AssnDef_AssnMap assnmap=Cyc_Vcgen_clause2assn(_T19,_T1A);{struct _tuple17 _T1C;
_T1C.f0= env;_T1C.f1= assnmap;_T1B= _T1C;}return _T1B;}}struct _try_env8C{int exit;struct Cyc_Absyn_Aggrdecl***v0;struct Cyc_Tcenv_Tenv**v1;unsigned*v2;struct _tuple0**v3;enum Cyc_Absyn_AggrKind*v4;struct Cyc_Tctyp_CVTEnv*v5;struct Cyc_Core_Opt**v6;union Cyc_Absyn_AggrInfo**v7;};static void _try_body8C(void*env_void){void*_T0;struct _try_env8C*_T1;struct Cyc_Absyn_Aggrdecl***_T2;struct _try_env8C*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env8C*_T6;unsigned*_T7;unsigned _T8;struct _try_env8C*_T9;struct _tuple0**_TA;struct _tuple0*_TB;struct _try_env8C*_TC;struct Cyc_Absyn_Aggrdecl***_TD;struct Cyc_Absyn_Aggrdecl**_TE;struct Cyc_Absyn_Aggrdecl*_TF;enum Cyc_Absyn_AggrKind _T10;int _T11;struct _try_env8C*_T12;enum Cyc_Absyn_AggrKind*_T13;enum Cyc_Absyn_AggrKind _T14;int _T15;struct Cyc_Absyn_Aggrdecl*_T16;enum Cyc_Absyn_AggrKind _T17;int _T18;struct Cyc_Warn_String_Warn_Warg_struct _T19;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1A;struct _try_env8C*_T1B;struct _tuple0**_T1C;struct Cyc_Warn_String_Warn_Warg_struct _T1D;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1E;struct _try_env8C*_T1F;struct _tuple0**_T20;struct _try_env8C*_T21;struct Cyc_Tctyp_CVTEnv*_T22;struct Cyc_Tctyp_CVTEnv _T23;struct Cyc_Tcenv_Tenv*_T24;struct Cyc_Session_Session*_T25;struct Cyc_Warn_Context*_T26;struct _try_env8C*_T27;unsigned*_T28;unsigned _T29;struct _fat_ptr _T2A;struct Cyc_Warn_String_Warn_Warg_struct _T2B;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C;struct _try_env8C*_T2D;struct _tuple0**_T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_Qvar_Warn_Warg_struct _T30;struct _try_env8C*_T31;struct _tuple0**_T32;struct _try_env8C*_T33;struct Cyc_Tctyp_CVTEnv*_T34;struct Cyc_Tctyp_CVTEnv _T35;struct Cyc_Tcenv_Tenv*_T36;struct Cyc_Session_Session*_T37;struct Cyc_Warn_Context*_T38;struct _try_env8C*_T39;unsigned*_T3A;unsigned _T3B;struct _fat_ptr _T3C;struct _try_env8C*_T3D;struct Cyc_Core_Opt**_T3E;struct Cyc_Core_Opt*_T3F;uintptr_t _T40;struct _try_env8C*_T41;struct Cyc_Core_Opt**_T42;struct Cyc_Core_Opt*_T43;void*_T44;intptr_t _T45;_Bool _T46;struct Cyc_Absyn_Aggrdecl*_T47;struct Cyc_Absyn_AggrdeclImpl*_T48;uintptr_t _T49;struct Cyc_Absyn_Aggrdecl*_T4A;struct Cyc_Absyn_AggrdeclImpl*_T4B;_Bool _T4C;struct Cyc_Warn_String_Warn_Warg_struct _T4D;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4E;struct _try_env8C*_T4F;struct _tuple0**_T50;struct _try_env8C*_T51;struct Cyc_Tctyp_CVTEnv*_T52;struct Cyc_Tctyp_CVTEnv _T53;struct Cyc_Tcenv_Tenv*_T54;struct Cyc_Session_Session*_T55;struct Cyc_Warn_Context*_T56;struct _try_env8C*_T57;unsigned*_T58;unsigned _T59;struct _fat_ptr _T5A;struct _try_env8C*_T5B;union Cyc_Absyn_AggrInfo**_T5C;union Cyc_Absyn_AggrInfo*_T5D;struct _try_env8C*_T5E;struct Cyc_Absyn_Aggrdecl***_T5F;struct Cyc_Absyn_Aggrdecl**_T60;_T0= env_void;{struct _try_env8C*env=(struct _try_env8C*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;
# 409
({__typeof__(Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TB))_T61=Cyc_Tcenv_lookup_aggrdecl(_T5,_T8,_TB);*_T2= _T61;});_TC= env;_TD= _TC->v0;_TE= *_TD;{
struct Cyc_Absyn_Aggrdecl*ad=*_TE;_TF= ad;_T10= _TF->kind;_T11= (int)_T10;_T12= env;_T13= _T12->v4;_T14= *_T13;_T15= (int)_T14;
if(_T11==_T15)goto _TL66;_T16= ad;_T17= _T16->kind;_T18= (int)_T17;
if(_T18!=0)goto _TL68;{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;
({__typeof__(_tag_fat("expecting struct ",sizeof(char),18U))_T62=_tag_fat("expecting struct ",sizeof(char),18U);_T61.f1= _T62;});_T19= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T19;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T62;_T62.tag= 1;_T1B= env;_T1C= _T1B->v3;_T62.f1= *_T1C;_T1A= _T62;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T62=_T1A;{struct Cyc_Warn_String_Warn_Warg_struct _T63;_T63.tag= 0;({__typeof__(_tag_fat(" instead of union ",sizeof(char),19U))_T64=_tag_fat(" instead of union ",sizeof(char),19U);_T63.f1= _T64;});_T1D= _T63;}{struct Cyc_Warn_String_Warn_Warg_struct _T63=_T1D;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T64;_T64.tag= 1;_T1F= env;_T20= _T1F->v3;_T64.f1= *_T20;_T1E= _T64;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T64=_T1E;void*_T65[4];_T65[0]= & _T61;_T65[1]= & _T62;_T65[2]= & _T63;_T65[3]= & _T64;_T21= env;_T22= _T21->v5;_T23= *_T22;_T24= _T23.te;_T25= _T24->sess;_T26= _T25->diag;_T27= env;_T28= _T27->v2;_T29= *_T28;_T2A= _tag_fat(_T65,sizeof(void*),4);Cyc_Warn_error2(_T26,_T29,_T2A);}}}}goto _TL69;
# 415
_TL68:{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;({__typeof__(_tag_fat("expecting union ",sizeof(char),17U))_T62=_tag_fat("expecting union ",sizeof(char),17U);_T61.f1= _T62;});_T2B= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T2B;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T62;_T62.tag= 1;_T2D= env;_T2E= _T2D->v3;_T62.f1= *_T2E;_T2C= _T62;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T62=_T2C;{struct Cyc_Warn_String_Warn_Warg_struct _T63;_T63.tag= 0;({__typeof__(_tag_fat(" instead of struct ",sizeof(char),20U))_T64=_tag_fat(" instead of struct ",sizeof(char),20U);_T63.f1= _T64;});_T2F= _T63;}{struct Cyc_Warn_String_Warn_Warg_struct _T63=_T2F;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T64;_T64.tag= 1;_T31= env;_T32= _T31->v3;_T64.f1= *_T32;_T30= _T64;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T64=_T30;void*_T65[4];_T65[0]= & _T61;_T65[1]= & _T62;_T65[2]= & _T63;_T65[3]= & _T64;_T33= env;_T34= _T33->v5;_T35= *_T34;_T36= _T35.te;_T37= _T36->sess;_T38= _T37->diag;_T39= env;_T3A= _T39->v2;_T3B= *_T3A;_T3C= _tag_fat(_T65,sizeof(void*),4);Cyc_Warn_error2(_T38,_T3B,_T3C);}}}}_TL69: goto _TL67;_TL66: _TL67: _T3D= env;_T3E= _T3D->v6;_T3F= *_T3E;_T40= (uintptr_t)_T3F;
# 417
if(!_T40)goto _TL6A;_T41= env;_T42= _T41->v6;_T43= *_T42;_T44= _T43->v;_T45= (intptr_t)_T44;_T46= (_Bool)_T45;if(!_T46)goto _TL6A;_T47= ad;_T48= _T47->impl;_T49= (uintptr_t)_T48;if(_T49)goto _TL6D;else{goto _TL6C;}_TL6D: _T4A= ad;_T4B= _T4A->impl;_T4C= _T4B->tagged;if(_T4C)goto _TL6A;else{goto _TL6C;}
_TL6C:{struct Cyc_Warn_String_Warn_Warg_struct _T61;_T61.tag= 0;({__typeof__(_tag_fat("@tagged qualfiers don't agree on union ",sizeof(char),40U))_T62=_tag_fat("@tagged qualfiers don't agree on union ",sizeof(char),40U);_T61.f1= _T62;});_T4D= _T61;}{struct Cyc_Warn_String_Warn_Warg_struct _T61=_T4D;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T62;_T62.tag= 1;_T4F= env;_T50= _T4F->v3;_T62.f1= *_T50;_T4E= _T62;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T62=_T4E;void*_T63[2];_T63[0]= & _T61;_T63[1]= & _T62;_T51= env;_T52= _T51->v5;_T53= *_T52;_T54= _T53.te;_T55= _T54->sess;_T56= _T55->diag;_T57= env;_T58= _T57->v2;_T59= *_T58;_T5A= _tag_fat(_T63,sizeof(void*),2);Cyc_Warn_error2(_T56,_T59,_T5A);}}goto _TL6B;_TL6A: _TL6B: _T5B= env;_T5C= _T5B->v7;_T5D= *_T5C;_T5E= env;_T5F= _T5E->v0;_T60= *_T5F;
# 420
({__typeof__(Cyc_Absyn_KnownAggr(_T60))_T61=Cyc_Absyn_KnownAggr(_T60);*_T5D= _T61;});}_pop_handler();}}struct _tuple0;struct _tuple18{unsigned f0;struct Cyc_Absyn_Aggrdecl**f1;};struct _tuple18;
# 402
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_aggr(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_AggrInfo*info,struct Cyc_List_List**targs,_Bool allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;union Cyc_Absyn_AggrInfo*_T3;struct _union_AggrInfo_UnknownAggr _T4;unsigned _T5;struct _union_AggrInfo_UnknownAggr _T6;struct _tuple2 _T7;struct _union_AggrInfo_UnknownAggr _T8;struct _tuple2 _T9;struct _union_AggrInfo_UnknownAggr _TA;struct _tuple2 _TB;void(*_TC)(void*env_void);struct _try_env8C*_TD;int _TE;void*_TF;char**_T10;char*_T11;char*_T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Tcenv_Tenv*_T14;unsigned _T15;struct Cyc_Absyn_Aggrdecl*_T16;union Cyc_Absyn_AggrInfo*_T17;struct Cyc_List_List**_T18;struct Cyc_List_List*_T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Warn_Qvar_Warn_Warg_struct _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct Cyc_Tctyp_CVTEnv _T1D;struct Cyc_Tcenv_Tenv*_T1E;struct Cyc_Session_Session*_T1F;struct Cyc_Warn_Context*_T20;unsigned _T21;struct _fat_ptr _T22;struct Cyc_Tctyp_CVTEnv _T23;struct _union_AggrInfo_KnownAggr _T24;struct Cyc_Absyn_Aggrdecl**_T25;struct Cyc_Tctyp_CVTEnv _T26;struct Cyc_List_List**_T27;struct Cyc_Absyn_Aggrdecl*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_Kind*_T2A;_Bool _T2B;struct Cyc_Absyn_Aggrdecl*_T2C;struct _tuple0*_T2D;_Bool _T2E;struct Cyc_Absyn_Aggrdecl*_T2F;struct Cyc_Absyn_AggrdeclImpl*_T30;struct Cyc_Absyn_Kind*_T31;struct Cyc_Absyn_Kind*_T32;struct Cyc_Absyn_Kind*_T33;_Bool _T34;struct Cyc_Absyn_Aggrdecl*_T35;struct Cyc_Tcenv_Tenv*_T36;struct Cyc_Tcenv_Genv*_T37;struct Cyc_List_List*_T38;struct _tuple18*_T39;struct Cyc_Tcenv_Tenv*_T3A;struct Cyc_Tcenv_Genv*_T3B;struct Cyc_Tctyp_CVTEnv _T3C;struct Cyc_Tcenv_Tenv*_T3D;unsigned _T3E;struct Cyc_Tc_TcContext*_T3F;_T0= env;_T3F= _T0.ctx;_T1= env;_T3E= _T1.loc;_T2= env;_T3D= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T3F;unsigned loc=_T3E;struct Cyc_Tcenv_Tenv*te=_T3D;_T3= info;{
# 405
union Cyc_Absyn_AggrInfo _T40=*_T3;struct Cyc_Absyn_Aggrdecl**_T41;struct Cyc_Core_Opt*_T42;struct _tuple0*_T43;enum Cyc_Absyn_AggrKind _T44;_T4= _T40.UnknownAggr;_T5= _T4.tag;if(_T5!=1)goto _TL6E;_T6= _T40.UnknownAggr;_T7= _T6.val;_T44= _T7.f0;_T8= _T40.UnknownAggr;_T9= _T8.val;_T43= _T9.f1;_TA= _T40.UnknownAggr;_TB= _TA.val;_T42= _TB.f2;{enum Cyc_Absyn_AggrKind k=_T44;struct _tuple0*n=_T43;struct Cyc_Core_Opt*tgd=_T42;
# 407
struct Cyc_Absyn_Aggrdecl**adp;{struct _try_env8C _T45;_T45.exit= 0;_T45.v0= & adp;_T45.v1= & te;_T45.v2= & loc;_T45.v3= & n;_T45.v4= & k;_T45.v5= & env;_T45.v6= & tgd;_T45.v7= & info;_TC= _try_body8C;_TD= & _T45;_TE= _cyc_try(_TC,_TD);if(!_TE)goto _TL70;_TF= Cyc_Core_get_exn_thrown();{void*_T46=(void*)_TF;void*_T47;_T10= (char**)_T46;_T11= *_T10;_T12= Cyc_Dict_Absent;if(_T11!=_T12)goto _TL72;_T13= ctx;_T14= te;_T15= loc;{struct Cyc_Absyn_Aggrdecl*_T48=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));
# 425
_T48->kind= k;_T48->sc= 3U;_T48->name= n;_T48->tvs= 0;_T48->impl= 0;_T48->attributes= 0;_T48->expected_mem_kind= (_Bool)0;_T16= (struct Cyc_Absyn_Aggrdecl*)_T48;}Cyc_Tc_tcAggrdecl(_T13,_T14,_T15,_T16);
adp= Cyc_Tcenv_lookup_aggrdecl(te,loc,n);_T17= info;
({__typeof__(Cyc_Absyn_KnownAggr(adp))_T48=Cyc_Absyn_KnownAggr(adp);*_T17= _T48;});_T18= targs;_T19= *_T18;
# 429
if(_T19==0)goto _TL74;{struct Cyc_Warn_String_Warn_Warg_struct _T48;_T48.tag= 0;
({__typeof__(_tag_fat("declare parameterized type ",sizeof(char),28U))_T49=_tag_fat("declare parameterized type ",sizeof(char),28U);_T48.f1= _T49;});_T1A= _T48;}{struct Cyc_Warn_String_Warn_Warg_struct _T48=_T1A;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T49;_T49.tag= 1;_T49.f1= n;_T1B= _T49;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T49=_T1B;{struct Cyc_Warn_String_Warn_Warg_struct _T4A;_T4A.tag= 0;
({__typeof__(_tag_fat(" before using",sizeof(char),14U))_T4B=_tag_fat(" before using",sizeof(char),14U);_T4A.f1= _T4B;});_T1C= _T4A;}{struct Cyc_Warn_String_Warn_Warg_struct _T4A=_T1C;void*_T4B[3];_T4B[0]= & _T48;_T4B[1]= & _T49;_T4B[2]= & _T4A;_T1D= env;_T1E= _T1D.te;_T1F= _T1E->sess;_T20= _T1F->diag;_T21= loc;_T22= _tag_fat(_T4B,sizeof(void*),3);Cyc_Warn_error2(_T20,_T21,_T22);}}}_T23= env;
return _T23;_TL74: goto _LL8;_TL72: _T47= _T46;{void*exn=_T47;_rethrow(exn);}_LL8:;}goto _TL71;_TL70: _TL71:;}_T41= adp;goto _LL7;}_TL6E: _T24= _T40.KnownAggr;_T41= _T24.val;_LL7:{struct Cyc_Absyn_Aggrdecl**adp=_T41;_T25= adp;{
# 438
struct Cyc_Absyn_Aggrdecl*ad=*_T25;_T26= env;_T27= targs;_T28= ad;_T29= _T28->tvs;_T2A= expected_kind;_T2B= allow_abs_aggr;_T2C= ad;_T2D= _T2C->name;
env= Cyc_Tctyp_check_type_inst(_T26,_T27,_T29,_T2A,_T2B,_T2D,0);_T2E= allow_abs_aggr;
if(!_T2E)goto _TL76;_T2F= ad;_T30= _T2F->impl;if(_T30!=0)goto _TL76;_T31= & Cyc_Kinds_ak;_T32= (struct Cyc_Absyn_Kind*)_T31;_T33= expected_kind;_T34= Cyc_Kinds_kind_leq(_T32,_T33);if(_T34)goto _TL76;else{goto _TL78;}
# 444
_TL78: _T35= ad;_T35->expected_mem_kind= (_Bool)1;_T36= te;_T37= _T36->ae;{struct Cyc_List_List*_T45=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple18*_T46=_cycalloc(sizeof(struct _tuple18));
_T46->f0= loc;_T46->f1= adp;_T39= (struct _tuple18*)_T46;}_T45->hd= _T39;_T3A= te;_T3B= _T3A->ae;_T45->tl= _T3B->sized_uses;_T38= (struct Cyc_List_List*)_T45;}_T37->sized_uses= _T38;goto _TL77;_TL76: _TL77: _T3C= env;
# 447
return _T3C;}};}}}struct _try_env9D{int exit;struct Cyc_Absyn_Datatypedecl***v0;struct Cyc_Tcenv_Tenv**v1;unsigned*v2;struct _tuple0**v3;};static void _try_body9D(void*env_void){void*_T0;struct _try_env9D*_T1;struct Cyc_Absyn_Datatypedecl***_T2;struct _try_env9D*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env9D*_T6;unsigned*_T7;unsigned _T8;struct _try_env9D*_T9;struct _tuple0**_TA;struct _tuple0*_TB;_T0= env_void;{struct _try_env9D*env=(struct _try_env9D*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;
# 460
({__typeof__(Cyc_Tcenv_lookup_datatypedecl(_T5,_T8,_TB))_TC=Cyc_Tcenv_lookup_datatypedecl(_T5,_T8,_TB);*_T2= _TC;});_pop_handler();}}
# 452
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_datatype(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_DatatypeInfo*info,struct Cyc_List_List**targsp,_Bool allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List**_T3;union Cyc_Absyn_DatatypeInfo*_T4;struct _union_DatatypeInfo_UnknownDatatype _T5;unsigned _T6;struct _union_DatatypeInfo_UnknownDatatype _T7;struct Cyc_Absyn_UnknownDatatypeInfo _T8;struct _union_DatatypeInfo_UnknownDatatype _T9;struct Cyc_Absyn_UnknownDatatypeInfo _TA;void(*_TB)(void*env_void);struct _try_env9D*_TC;int _TD;void*_TE;char**_TF;char*_T10;char*_T11;struct Cyc_Tc_TcContext*_T12;struct Cyc_Tcenv_Tenv*_T13;unsigned _T14;struct Cyc_Absyn_Datatypedecl*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Qvar_Warn_Warg_struct _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Tctyp_CVTEnv _T19;struct Cyc_Tcenv_Tenv*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Warn_Context*_T1C;unsigned _T1D;struct _fat_ptr _T1E;struct Cyc_Tctyp_CVTEnv _T1F;_Bool _T20;struct Cyc_Absyn_Datatypedecl**_T21;struct Cyc_Absyn_Datatypedecl*_T22;_Bool _T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Warn_Qvar_Warn_Warg_struct _T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct Cyc_Tctyp_CVTEnv _T27;struct Cyc_Tcenv_Tenv*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;unsigned _T2B;struct _fat_ptr _T2C;union Cyc_Absyn_DatatypeInfo*_T2D;struct Cyc_Absyn_Datatypedecl**_T2E;struct _union_DatatypeInfo_KnownDatatype _T2F;struct Cyc_Absyn_Datatypedecl**_T30;struct Cyc_Tctyp_CVTEnv _T31;struct Cyc_List_List**_T32;struct Cyc_Absyn_Datatypedecl*_T33;struct Cyc_List_List*_T34;struct Cyc_Absyn_Kind*_T35;_Bool _T36;struct Cyc_Absyn_Datatypedecl*_T37;struct _tuple0*_T38;struct Cyc_Tctyp_CVTEnv _T39;struct Cyc_Tcenv_Tenv*_T3A;unsigned _T3B;struct Cyc_Tc_TcContext*_T3C;_T0= env;_T3C= _T0.ctx;_T1= env;_T3B= _T1.loc;_T2= env;_T3A= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T3C;unsigned loc=_T3B;struct Cyc_Tcenv_Tenv*te=_T3A;_T3= targsp;{
# 455
struct Cyc_List_List*targs=*_T3;_T4= info;{
union Cyc_Absyn_DatatypeInfo _T3D=*_T4;struct Cyc_Absyn_Datatypedecl*_T3E;_Bool _T3F;struct _tuple0*_T40;_T5= _T3D.UnknownDatatype;_T6= _T5.tag;if(_T6!=1)goto _TL79;_T7= _T3D.UnknownDatatype;_T8= _T7.val;_T40= _T8.name;_T9= _T3D.UnknownDatatype;_TA= _T9.val;_T3F= _TA.is_extensible;{struct _tuple0*n=_T40;_Bool is_x=_T3F;
# 458
struct Cyc_Absyn_Datatypedecl**tudp;{struct _try_env9D _T41;_T41.exit= 0;_T41.v0= & tudp;_T41.v1= & te;_T41.v2= & loc;_T41.v3= & n;_TB= _try_body9D;_TC= & _T41;_TD= _cyc_try(_TB,_TC);if(!_TD)goto _TL7B;_TE= Cyc_Core_get_exn_thrown();{void*_T42=(void*)_TE;void*_T43;_TF= (char**)_T42;_T10= *_TF;_T11= Cyc_Dict_Absent;if(_T10!=_T11)goto _TL7D;_T12= ctx;_T13= te;_T14= loc;{struct Cyc_Absyn_Datatypedecl*_T44=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl));
# 465
_T44->sc= 3U;_T44->name= n;_T44->tvs= 0;_T44->fields= 0;_T44->is_extensible= is_x;_T15= (struct Cyc_Absyn_Datatypedecl*)_T44;}Cyc_Tc_tcDatatypedecl(_T12,_T13,_T14,_T15);
tudp= Cyc_Tcenv_lookup_datatypedecl(te,loc,n);
# 468
if(targs==0)goto _TL7F;{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
({__typeof__(_tag_fat("declare parameterized datatype ",sizeof(char),32U))_T45=_tag_fat("declare parameterized datatype ",sizeof(char),32U);_T44.f1= _T45;});_T16= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T16;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T45;_T45.tag= 1;_T45.f1= n;_T17= _T45;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T45=_T17;{struct Cyc_Warn_String_Warn_Warg_struct _T46;_T46.tag= 0;
({__typeof__(_tag_fat(" before using",sizeof(char),14U))_T47=_tag_fat(" before using",sizeof(char),14U);_T46.f1= _T47;});_T18= _T46;}{struct Cyc_Warn_String_Warn_Warg_struct _T46=_T18;void*_T47[3];_T47[0]= & _T44;_T47[1]= & _T45;_T47[2]= & _T46;_T19= env;_T1A= _T19.te;_T1B= _T1A->sess;_T1C= _T1B->diag;_T1D= loc;_T1E= _tag_fat(_T47,sizeof(void*),3);Cyc_Warn_error2(_T1C,_T1D,_T1E);}}}_T1F= env;
return _T1F;_TL7F: goto _LL8;_TL7D: _T43= _T42;{void*exn=_T43;_rethrow(exn);}_LL8:;}goto _TL7C;_TL7B: _TL7C:;}_T20= is_x;
# 477
if(!_T20)goto _TL81;_T21= tudp;_T22= *_T21;_T23= _T22->is_extensible;if(_T23)goto _TL81;else{goto _TL83;}
_TL83:{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;({__typeof__(_tag_fat("datatype ",sizeof(char),10U))_T42=_tag_fat("datatype ",sizeof(char),10U);_T41.f1= _T42;});_T24= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T24;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42;_T42.tag= 1;_T42.f1= n;_T25= _T42;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T42=_T25;{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;({__typeof__(_tag_fat(" was not declared @extensible",sizeof(char),30U))_T44=_tag_fat(" was not declared @extensible",sizeof(char),30U);_T43.f1= _T44;});_T26= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T26;void*_T44[3];_T44[0]= & _T41;_T44[1]= & _T42;_T44[2]= & _T43;_T27= env;_T28= _T27.te;_T29= _T28->sess;_T2A= _T29->diag;_T2B= loc;_T2C= _tag_fat(_T44,sizeof(void*),3);Cyc_Warn_error2(_T2A,_T2B,_T2C);}}}goto _TL82;_TL81: _TL82: _T2D= info;
({__typeof__(Cyc_Absyn_KnownDatatype(tudp))_T41=Cyc_Absyn_KnownDatatype(tudp);*_T2D= _T41;});_T2E= tudp;_T3E= *_T2E;goto _LL7;}_TL79: _T2F= _T3D.KnownDatatype;_T30= _T2F.val;{struct Cyc_Absyn_Datatypedecl*_T41=*_T30;_T3E= _T41;}_LL7:{struct Cyc_Absyn_Datatypedecl*tud=_T3E;_T31= env;_T32= targsp;_T33= tud;_T34= _T33->tvs;_T35= expected_kind;_T36= allow_abs_aggr;_T37= tud;_T38= _T37->name;_T39= 
# 482
Cyc_Tctyp_check_type_inst(_T31,_T32,_T34,_T35,_T36,_T38,0);return _T39;};}}}}
# 487
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_datatype_field(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,union Cyc_Absyn_DatatypeFieldInfo*info,struct Cyc_List_List**targsp,_Bool allow_abs_aggr){union Cyc_Absyn_DatatypeFieldInfo*_T0;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T1;unsigned _T2;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T3;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T4;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T5;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T6;struct _union_DatatypeFieldInfo_UnknownDatatypefield _T7;struct Cyc_Absyn_UnknownDatatypeFieldInfo _T8;struct Cyc_Tctyp_CVTEnv _T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Tctyp_CVTEnv _TB;unsigned _TC;struct _tuple0*_TD;struct Cyc_Absyn_Datatypedecl**_TE;struct Cyc_Absyn_Datatypedecl*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;void*_T12;_Bool _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_Absyn_Datatypefield*_T18;struct _tuple0*_T19;struct _tuple0*_T1A;int _T1B;struct Cyc_List_List*_T1C;void*_T1D;struct Cyc_List_List*_T1E;union Cyc_Absyn_DatatypeFieldInfo*_T1F;struct _union_DatatypeFieldInfo_KnownDatatypefield _T20;struct _tuple1 _T21;struct _union_DatatypeFieldInfo_KnownDatatypefield _T22;struct _tuple1 _T23;struct Cyc_Tctyp_CVTEnv _T24;struct Cyc_List_List**_T25;struct Cyc_Absyn_Datatypedecl*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Kind*_T28;_Bool _T29;struct Cyc_Absyn_Datatypefield*_T2A;struct _tuple0*_T2B;struct Cyc_Tctyp_CVTEnv _T2C;_T0= info;{
# 490
union Cyc_Absyn_DatatypeFieldInfo _T2D=*_T0;struct Cyc_Absyn_Datatypefield*_T2E;struct Cyc_Absyn_Datatypedecl*_T2F;_Bool _T30;struct _tuple0*_T31;struct _tuple0*_T32;_T1= _T2D.UnknownDatatypefield;_T2= _T1.tag;if(_T2!=1)goto _TL84;_T3= _T2D.UnknownDatatypefield;_T4= _T3.val;_T32= _T4.datatype_name;_T5= _T2D.UnknownDatatypefield;_T6= _T5.val;_T31= _T6.field_name;_T7= _T2D.UnknownDatatypefield;_T8= _T7.val;_T30= _T8.is_extensible;{struct _tuple0*tname=_T32;struct _tuple0*fname=_T31;_Bool is_x=_T30;_T9= env;_TA= _T9.te;_TB= env;_TC= _TB.loc;_TD= tname;_TE= 
# 493
Cyc_Tcenv_lookup_datatypedecl(_TA,_TC,_TD);{struct Cyc_Absyn_Datatypedecl*tud=*_TE;
struct Cyc_Absyn_Datatypefield*tuf;_TF= tud;_T10= _TF->fields;_T11= 
# 498
_check_null(_T10);_T12= _T11->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T12;_TL89: _T13= (_Bool)1;if(_T13)goto _TL87;else{goto _TL88;}
_TL87: if(fs!=0)goto _TL8A;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
({__typeof__(_tag_fat("Tcutil found a bad datatypefield",sizeof(char),33U))_T34=_tag_fat("Tcutil found a bad datatypefield",sizeof(char),33U);_T33.f1= _T34;});_T14= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T14;void*_T34[1];_T34[0]= & _T33;_T15= _tag_fat(_T34,sizeof(void*),1);Cyc_Warn_impos2(_T15);}goto _TL8B;_TL8A: _TL8B: _T16= fs;_T17= _T16->hd;_T18= (struct Cyc_Absyn_Datatypefield*)_T17;_T19= _T18->name;_T1A= fname;_T1B= 
Cyc_Absyn_qvar_cmp(_T19,_T1A);if(_T1B!=0)goto _TL8C;_T1C= fs;_T1D= _T1C->hd;
tuf= (struct Cyc_Absyn_Datatypefield*)_T1D;goto _TL88;_TL8C: _T1E= fs;
# 498
fs= _T1E->tl;goto _TL89;_TL88:;}_T1F= info;
# 506
({__typeof__(Cyc_Absyn_KnownDatatypefield(tud,tuf))_T33=Cyc_Absyn_KnownDatatypefield(tud,tuf);*_T1F= _T33;});_T2F= tud;_T2E= tuf;goto _LL4;}}_TL84: _T20= _T2D.KnownDatatypefield;_T21= _T20.val;_T2F= _T21.f0;_T22= _T2D.KnownDatatypefield;_T23= _T22.val;_T2E= _T23.f1;_LL4:{struct Cyc_Absyn_Datatypedecl*tud=_T2F;struct Cyc_Absyn_Datatypefield*tuf=_T2E;_T24= env;_T25= targsp;_T26= tud;_T27= _T26->tvs;_T28= expected_kind;_T29= allow_abs_aggr;_T2A= tuf;_T2B= _T2A->name;_T2C= 
# 509
Cyc_Tctyp_check_type_inst(_T24,_T25,_T27,_T28,_T29,_T2B,0);return _T2C;};}}
# 514
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_unary_app(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*k,struct Cyc_List_List*ts,_Bool put_in_effect,struct _fat_ptr s){int _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct _fat_ptr _T3;struct Cyc_Tctyp_CVTEnv _T4;struct Cyc_Absyn_Kind*_T5;struct Cyc_List_List*_T6;void*_T7;_Bool _T8;_Bool _T9;struct Cyc_Tctyp_CVTEnv _TA;_T0= 
# 516
Cyc_List_length(ts);if(_T0==1)goto _TL8E;{struct Cyc_Warn_String_Warn_Warg_struct _TB;_TB.tag= 0;
_TB.f1= s;_T1= _TB;}{struct Cyc_Warn_String_Warn_Warg_struct _TB=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;({__typeof__(_tag_fat(" has wrong number of arguments",sizeof(char),31U))_TD=_tag_fat(" has wrong number of arguments",sizeof(char),31U);_TC.f1= _TD;});_T2= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T2;void*_TD[2];_TD[0]= & _TB;_TD[1]= & _TC;_T3= _tag_fat(_TD,sizeof(void*),2);Cyc_Warn_impos2(_T3);}}goto _TL8F;_TL8E: _TL8F: _T4= env;_T5= k;_T6= 
_check_null(ts);_T7= _T6->hd;_T8= put_in_effect;_T9= (_Bool)1;_TA= Cyc_Tctyp_i_check_type(_T4,_T5,_T7,_T8,_T9);return _TA;}struct _try_envD8{int exit;struct Cyc_Absyn_Enumdecl***v0;struct Cyc_Tcenv_Tenv**v1;unsigned*v2;struct _tuple0**v3;};static void _try_bodyD8(void*env_void){void*_T0;struct _try_envD8*_T1;struct Cyc_Absyn_Enumdecl***_T2;struct Cyc_Absyn_Enumdecl**_T3;struct _try_envD8*_T4;struct Cyc_Tcenv_Tenv**_T5;struct Cyc_Tcenv_Tenv*_T6;struct _try_envD8*_T7;unsigned*_T8;unsigned _T9;struct _try_envD8*_TA;struct _tuple0**_TB;struct _tuple0*_TC;struct Cyc_Absyn_Enumdecl**_TD;_T0= env_void;{struct _try_envD8*env=(struct _try_envD8*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;_T7= env;_T8= _T7->v2;_T9= *_T8;_TA= env;_TB= _TA->v3;_TC= *_TB;_TD= 
# 577
Cyc_Tcenv_lookup_enumdecl(_T6,_T9,_TC);*_T3= *_TD;_pop_handler();}}extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);void* __attribute__((weak )) Cyc_strptrcmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_strptrcmp((struct _fat_ptr*)a0,(struct _fat_ptr*)a1));}const struct _CycFn Cyc_strptrcmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_strptrcmp__entry,(void(*)(void))Cyc_strptrcmp};
# 521
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type_app(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,void*c,struct Cyc_List_List**targsp,_Bool put_in_effect,_Bool allow_abs_aggr,void*apptype){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_List_List**_T3;void*_T4;int*_T5;unsigned _T6;struct Cyc_Warn_Typ_Warn_Warg_struct _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Tctyp_CVTEnv _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr _TF;struct Cyc_Absyn_Kind*_T10;struct Cyc_Absyn_Kind*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_Kind_Warn_Warg_struct _T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct Cyc_Tctyp_CVTEnv _T16;struct Cyc_Tcenv_Tenv*_T17;struct Cyc_Session_Session*_T18;struct Cyc_Warn_Context*_T19;unsigned _T1A;struct _fat_ptr _T1B;struct Cyc_Tctyp_CVTEnv _T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_Warn_String_Warn_Warg_struct _T1F;struct _fat_ptr _T20;struct Cyc_Tctyp_CVTEnv _T21;struct Cyc_Absyn_Kind*_T22;struct Cyc_Absyn_Kind*_T23;struct Cyc_List_List*_T24;void*_T25;_Bool _T26;_Bool _T27;struct Cyc_Tctyp_CVTEnv _T28;int _T29;struct Cyc_Warn_String_Warn_Warg_struct _T2A;struct _fat_ptr _T2B;struct Cyc_Tctyp_CVTEnv _T2C;struct Cyc_Absyn_Kind*_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_List_List*_T2F;void*_T30;_Bool _T31;_Bool _T32;struct Cyc_Tctyp_CVTEnv _T33;struct Cyc_Tcenv_Tenv*_T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;void*_T37;void*_T38;uintptr_t _T39;struct Cyc_List_List*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Tctyp_CVTEnv _T3D;struct Cyc_Absyn_Kind*_T3E;struct Cyc_Absyn_Kind*_T3F;struct Cyc_List_List*_T40;struct Cyc_List_List*_T41;struct Cyc_List_List*_T42;void*_T43;_Bool _T44;_Bool _T45;struct Cyc_List_List*_T46;struct _tuple16*_T47;struct Cyc_Tctyp_CVTEnv _T48;struct Cyc_Tctyp_CVTEnv _T49;struct Cyc_Tctyp_CVTEnv _T4A;struct Cyc_Absyn_Kind*_T4B;struct Cyc_Absyn_Kind*_T4C;struct Cyc_List_List*_T4D;void*_T4E;_Bool _T4F;_Bool _T50;struct Cyc_List_List*_T51;struct Cyc_Tctyp_CVTEnv _T52;struct Cyc_Tctyp_CVTEnv _T53;struct Cyc_Absyn_Kind*_T54;struct Cyc_Absyn_Kind*_T55;struct Cyc_List_List*_T56;void*_T57;_Bool _T58;_Bool _T59;struct Cyc_List_List*_T5A;struct Cyc_Tctyp_CVTEnv _T5B;void*_T5C;void*_T5D;struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_T5E;struct Cyc_Absyn_Enumdecl**_T5F;struct Cyc_Warn_String_Warn_Warg_struct _T60;struct _fat_ptr _T61;struct Cyc_Absyn_Enumdecl**_T62;struct Cyc_Absyn_Enumdecl*_T63;struct Cyc_Absyn_Enumdecl**_T64;struct Cyc_Absyn_Enumdecl*_T65;struct Cyc_Core_Opt*_T66;void(*_T67)(void*env_void);struct _try_envD8*_T68;int _T69;void*_T6A;char**_T6B;char*_T6C;char*_T6D;struct Cyc_Tc_TcContext*_T6E;struct Cyc_Tcenv_Tenv*_T6F;unsigned _T70;struct Cyc_Absyn_Enumdecl*_T71;struct Cyc_Absyn_Enumdecl**_T72;struct Cyc_Absyn_Enumdecl**_T73;struct Cyc_Tctyp_CVTEnv _T74;void*_T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct _fat_ptr _T77;struct Cyc_List_List*_T78;void*_T79;const struct _CycFn*_T7A;struct Cyc_List_List*_T7B;struct Cyc_Absyn_Enumfield*_T7C;struct _tuple0*_T7D;struct _tuple0 _T7E;struct _fat_ptr*_T7F;void*_T80;_Bool _T81;struct Cyc_Warn_String_Warn_Warg_struct _T82;struct Cyc_Warn_Qvar_Warn_Warg_struct _T83;struct Cyc_Absyn_Enumfield*_T84;struct Cyc_Tctyp_CVTEnv _T85;struct Cyc_Tcenv_Tenv*_T86;struct Cyc_Session_Session*_T87;struct Cyc_Warn_Context*_T88;struct Cyc_Absyn_Enumfield*_T89;unsigned _T8A;struct _fat_ptr _T8B;struct Cyc_List_List*_T8C;struct Cyc_Absyn_Enumfield*_T8D;struct _tuple0*_T8E;struct _tuple0 _T8F;struct Cyc_Absyn_Enumfield*_T90;struct Cyc_Absyn_Exp*_T91;struct Cyc_Absyn_Enumfield*_T92;unsigned _T93;struct Cyc_Absyn_Enumfield*_T94;unsigned _T95;struct Cyc_Absyn_Enumfield*_T96;struct Cyc_Absyn_Exp*_T97;_Bool _T98;struct Cyc_Warn_String_Warn_Warg_struct _T99;struct Cyc_Warn_Qvar_Warn_Warg_struct _T9A;struct Cyc_Absyn_Enumfield*_T9B;struct Cyc_Warn_String_Warn_Warg_struct _T9C;struct Cyc_Tctyp_CVTEnv _T9D;struct Cyc_Tcenv_Tenv*_T9E;struct Cyc_Session_Session*_T9F;struct Cyc_Warn_Context*_TA0;unsigned _TA1;struct _fat_ptr _TA2;struct Cyc_Tctyp_CVTEnv _TA3;struct Cyc_Tcenv_Tenv*_TA4;struct Cyc_Session_Session*_TA5;struct Cyc_Absyn_Enumfield*_TA6;struct Cyc_Absyn_Exp*_TA7;struct Cyc_Absyn_Exp*_TA8;struct _tuple14 _TA9;unsigned _TAA;struct Cyc_List_List*_TAB;struct Cyc_Tctyp_CVTEnv _TAC;struct Cyc_Tctyp_CVTEnv _TAD;struct Cyc_Absyn_Kind*_TAE;struct Cyc_Absyn_Kind*_TAF;struct Cyc_List_List*_TB0;_Bool _TB1;struct _fat_ptr _TB2;struct Cyc_Tctyp_CVTEnv _TB3;struct Cyc_Tctyp_CVTEnv _TB4;struct Cyc_Absyn_Kind*_TB5;struct Cyc_Absyn_Kind*_TB6;struct Cyc_List_List*_TB7;_Bool _TB8;struct _fat_ptr _TB9;struct Cyc_Tctyp_CVTEnv _TBA;struct Cyc_Tctyp_CVTEnv _TBB;struct Cyc_Absyn_Kind*_TBC;struct Cyc_Absyn_Kind*_TBD;struct Cyc_List_List*_TBE;_Bool _TBF;struct _fat_ptr _TC0;struct Cyc_Tctyp_CVTEnv _TC1;struct Cyc_Tctyp_CVTEnv _TC2;struct Cyc_Absyn_Kind*_TC3;struct Cyc_Absyn_Kind*_TC4;struct Cyc_List_List*_TC5;_Bool _TC6;struct _fat_ptr _TC7;struct Cyc_Tctyp_CVTEnv _TC8;struct Cyc_Tctyp_CVTEnv _TC9;struct Cyc_Absyn_Kind*_TCA;struct Cyc_Absyn_Kind*_TCB;struct Cyc_List_List*_TCC;_Bool _TCD;struct _fat_ptr _TCE;struct Cyc_Tctyp_CVTEnv _TCF;void*_TD0;void*_TD1;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TD2;union Cyc_Absyn_AggrInfo*_TD3;struct Cyc_Tctyp_CVTEnv _TD4;void*_TD5;void*_TD6;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TD7;union Cyc_Absyn_DatatypeInfo*_TD8;struct Cyc_Tctyp_CVTEnv _TD9;void*_TDA;void*_TDB;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TDC;union Cyc_Absyn_DatatypeFieldInfo*_TDD;struct Cyc_Tctyp_CVTEnv _TDE;struct Cyc_Tcenv_Tenv*_TDF;unsigned _TE0;struct Cyc_Tc_TcContext*_TE1;_T0= env;_TE1= _T0.ctx;_T1= env;_TE0= _T1.loc;_T2= env;_TDF= _T2.te;{struct Cyc_Tc_TcContext*ctx=_TE1;unsigned loc=_TE0;struct Cyc_Tcenv_Tenv*te=_TDF;_T3= targsp;{
# 524
struct Cyc_List_List*ts=*_T3;void*_TE2;void*_TE3;_T4= c;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 1: goto _LL7;case 2: _LL7: goto _LL9;case 0: _LL9: goto _LLB;case 8: _LLB: goto _LLD;case 7: _LLD: goto _LLF;case 6: _LLF: goto _LL11;case 12: _LL11: goto _LL13;case 11: _LL13: goto _LL15;case 14: _LL15: goto _LL17;case 21: _LL17:
# 537
 if(ts==0)goto _TL91;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE4;_TE4.tag= 2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE5=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TE5->tag= 0;
_TE5->f1= c;_TE5->f2= ts;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE5;}_TE4.f1= (void*)_T8;_T7= _TE4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE4=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _TE5;_TE5.tag= 0;({__typeof__(_tag_fat(" applied to argument(s)",sizeof(char),24U))_TE6=_tag_fat(" applied to argument(s)",sizeof(char),24U);_TE5.f1= _TE6;});_T9= _TE5;}{struct Cyc_Warn_String_Warn_Warg_struct _TE5=_T9;void*_TE6[2];_TE6[0]= & _TE4;_TE6[1]= & _TE5;_TA= _tag_fat(_TE6,sizeof(void*),2);Cyc_Warn_impos2(_TA);}}goto _TL92;_TL91: _TL92: _TB= env;
return _TB;case 16:
# 541
 if(ts==0)goto _TL93;{struct Cyc_Warn_Typ_Warn_Warg_struct _TE4;_TE4.tag= 2;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE5=_cycalloc(sizeof(struct Cyc_Absyn_AppType_Absyn_Type_struct));_TE5->tag= 0;
_TE5->f1= c;_TE5->f2= ts;_TD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TE5;}_TE4.f1= (void*)_TD;_TC= _TE4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TE4=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _TE5;_TE5.tag= 0;({__typeof__(_tag_fat(" applied to argument(s)",sizeof(char),24U))_TE6=_tag_fat(" applied to argument(s)",sizeof(char),24U);_TE5.f1= _TE6;});_TE= _TE5;}{struct Cyc_Warn_String_Warn_Warg_struct _TE5=_TE;void*_TE6[2];_TE6[0]= & _TE4;_TE6[1]= & _TE5;_TF= _tag_fat(_TE6,sizeof(void*),2);Cyc_Warn_impos2(_TF);}}goto _TL94;_TL93: _TL94: _T10= expected_kind;_T11= & Cyc_Kinds_aqk;_T12= (struct Cyc_Absyn_Kind*)_T11;
if(_T10==_T12)goto _TL95;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;
({__typeof__(_tag_fat("Kind Q used where kind ",sizeof(char),24U))_TE5=_tag_fat("Kind Q used where kind ",sizeof(char),24U);_TE4.f1= _TE5;});_T13= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_T13;{struct Cyc_Warn_Kind_Warn_Warg_struct _TE5;_TE5.tag= 9;_TE5.f1= expected_kind;_T14= _TE5;}{struct Cyc_Warn_Kind_Warn_Warg_struct _TE5=_T14;{struct Cyc_Warn_String_Warn_Warg_struct _TE6;_TE6.tag= 0;
({__typeof__(_tag_fat(" was expected",sizeof(char),14U))_TE7=_tag_fat(" was expected",sizeof(char),14U);_TE6.f1= _TE7;});_T15= _TE6;}{struct Cyc_Warn_String_Warn_Warg_struct _TE6=_T15;void*_TE7[3];_TE7[0]= & _TE4;_TE7[1]= & _TE5;_TE7[2]= & _TE6;_T16= env;_T17= _T16.te;_T18= _T17->sess;_T19= _T18->diag;_T1A= loc;_T1B= _tag_fat(_TE7,sizeof(void*),3);Cyc_Warn_error2(_T19,_T1A,_T1B);}}}goto _TL96;_TL95: _TL96: _T1C= env;
return _T1C;case 15:
# 548
 if(ts==0)goto _TL99;else{goto _TL9A;}_TL9A: _T1D= ts;_T1E= _T1D->tl;if(_T1E!=0)goto _TL99;else{goto _TL97;}
_TL99:{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;({__typeof__(_tag_fat("aquals expects a single argument",sizeof(char),33U))_TE5=_tag_fat("aquals expects a single argument",sizeof(char),33U);_TE4.f1= _TE5;});_T1F= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_T1F;void*_TE5[1];_TE5[0]= & _TE4;_T20= _tag_fat(_TE5,sizeof(void*),1);Cyc_Warn_impos2(_T20);}goto _TL98;_TL97: _TL98: _T21= env;_T22= & Cyc_Kinds_ak;_T23= (struct Cyc_Absyn_Kind*)_T22;_T24= ts;_T25= _T24->hd;_T26= (_Bool)0;_T27= (_Bool)0;_T28= 
Cyc_Tctyp_i_check_type(_T21,_T23,_T25,_T26,_T27);return _T28;case 17: _T29= 
# 552
Cyc_List_length(ts);if(_T29==2)goto _TL9B;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;
({__typeof__(_tag_fat("aquals expects two arguments",sizeof(char),29U))_TE5=_tag_fat("aquals expects two arguments",sizeof(char),29U);_TE4.f1= _TE5;});_T2A= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_T2A;void*_TE5[1];_TE5[0]= & _TE4;_T2B= _tag_fat(_TE5,sizeof(void*),1);Cyc_Warn_impos2(_T2B);}goto _TL9C;_TL9B: _TL9C: _T2C= env;_T2D= & Cyc_Kinds_aqk;_T2E= (struct Cyc_Absyn_Kind*)_T2D;_T2F= 
_check_null(ts);_T30= _T2F->hd;_T31= (_Bool)0;_T32= (_Bool)0;env= Cyc_Tctyp_i_check_type(_T2C,_T2E,_T30,_T31,_T32);_T33= env;_T34= _T33.te;_T35= 
Cyc_Tcenv_curr_aquals_bounds(_T34);_T36= ts;_T37= _T36->hd;{void*ctx_bnd=Cyc_Tcutil_lookup_aquals_opt(_T35,_T37);_T38= ctx_bnd;_T39= (uintptr_t)_T38;
if(!_T39)goto _TL9D;_T3A= ts;_T3B= _T3A->tl;_T3C= 
_check_null(_T3B);_T3C->hd= ctx_bnd;goto _TL9E;
# 559
_TL9D: _T3D= env;_T3E= & Cyc_Kinds_aqk;_T3F= (struct Cyc_Absyn_Kind*)_T3E;_T40= ts;_T41= _T40->tl;_T42= _check_null(_T41);_T43= _T42->hd;_T44= (_Bool)0;_T45= (_Bool)0;env= Cyc_Tctyp_i_check_type(_T3D,_T3F,_T43,_T44,_T45);_TL9E:{struct Cyc_List_List*_TE4=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple16*_TE5=_cycalloc(sizeof(struct _tuple16));
# 561
_TE5->f0= apptype;_TE5->f1= (_Bool)0;_T47= (struct _tuple16*)_TE5;}_TE4->hd= _T47;_T48= env;
_TE4->tl= _T48.free_qualvars;_T46= (struct Cyc_List_List*)_TE4;}
# 561
env.free_qualvars= _T46;_T49= env;
# 563
return _T49;}case 3:
# 565
 _TLA2: if(ts!=0)goto _TLA0;else{goto _TLA1;}
_TLA0: _T4A= env;_T4B= & Cyc_Kinds_mk;_T4C= (struct Cyc_Absyn_Kind*)_T4B;_T4D= ts;_T4E= _T4D->hd;_T4F= (_Bool)1;_T50= (_Bool)1;env= Cyc_Tctyp_i_check_type(_T4A,_T4C,_T4E,_T4F,_T50);_T51= ts;
# 565
ts= _T51->tl;goto _TLA2;_TLA1: _T52= env;
# 567
return _T52;case 9:
# 569
 _TLA6: if(ts!=0)goto _TLA4;else{goto _TLA5;}
_TLA4: _T53= env;_T54= & Cyc_Kinds_ek;_T55= (struct Cyc_Absyn_Kind*)_T54;_T56= ts;_T57= _T56->hd;_T58= (_Bool)1;_T59= (_Bool)1;env= Cyc_Tctyp_i_check_type(_T53,_T55,_T57,_T58,_T59);_T5A= ts;
# 569
ts= _T5A->tl;goto _TLA6;_TLA5: _T5B= env;
# 571
return _T5B;case 19: _T5C= c;{struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*_TE4=(struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T5C;_TE3= _TE4->f1;_T5D= c;_T5E= (struct Cyc_Absyn_EnumCon_Absyn_TyCon_struct*)_T5D;_T5F= & _T5E->f2;_TE2= (struct Cyc_Absyn_Enumdecl**)_T5F;}{struct _tuple0*n=_TE3;struct Cyc_Absyn_Enumdecl**edp=(struct Cyc_Absyn_Enumdecl**)_TE2;
# 573
if(ts==0)goto _TLA7;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;
({__typeof__(_tag_fat("enum applied to argument(s)",sizeof(char),28U))_TE5=_tag_fat("enum applied to argument(s)",sizeof(char),28U);_TE4.f1= _TE5;});_T60= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_T60;void*_TE5[1];_TE5[0]= & _TE4;_T61= _tag_fat(_TE5,sizeof(void*),1);Cyc_Warn_impos2(_T61);}goto _TLA8;_TLA7: _TLA8: _T62= edp;_T63= *_T62;
if(_T63==0)goto _TLAB;else{goto _TLAC;}_TLAC: _T64= edp;_T65= *_T64;_T66= _T65->fields;if(_T66==0)goto _TLAB;else{goto _TLA9;}
_TLAB:{struct _try_envD8 _TE4;_TE4.exit= 0;_TE4.v0= & edp;_TE4.v1= & te;_TE4.v2= & loc;_TE4.v3= & n;_T67= _try_bodyD8;_T68= & _TE4;_T69= _cyc_try(_T67,_T68);if(!_T69)goto _TLAD;_T6A= Cyc_Core_get_exn_thrown();{void*_TE5=(void*)_T6A;void*_TE6;_T6B= (char**)_TE5;_T6C= *_T6B;_T6D= Cyc_Dict_Absent;if(_T6C!=_T6D)goto _TLAF;_T6E= ctx;_T6F= te;_T70= loc;{struct Cyc_Absyn_Enumdecl*_TE7=_cycalloc(sizeof(struct Cyc_Absyn_Enumdecl));
# 580
_TE7->sc= 3U;_TE7->name= n;_TE7->fields= 0;_T71= (struct Cyc_Absyn_Enumdecl*)_TE7;}Cyc_Tc_tcEnumdecl(_T6E,_T6F,_T70,_T71);_T72= edp;_T73= 
Cyc_Tcenv_lookup_enumdecl(te,loc,n);*_T72= *_T73;goto _LL36;_TLAF: _TE6= _TE5;{void*exn=_TE6;_rethrow(exn);}_LL36:;}goto _TLAE;_TLAD: _TLAE:;}goto _TLAA;_TLA9: _TLAA: _T74= env;
# 585
return _T74;}case 20: _T75= c;{struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*_TE4=(struct Cyc_Absyn_AnonEnumCon_Absyn_TyCon_struct*)_T75;_TE3= _TE4->f1;}{struct Cyc_List_List*fs=_TE3;
# 587
if(ts==0)goto _TLB1;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;
({__typeof__(_tag_fat("enum applied to argument(s)",sizeof(char),28U))_TE5=_tag_fat("enum applied to argument(s)",sizeof(char),28U);_TE4.f1= _TE5;});_T76= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_T76;void*_TE5[1];_TE5[0]= & _TE4;_T77= _tag_fat(_TE5,sizeof(void*),1);Cyc_Warn_impos2(_T77);}goto _TLB2;_TLB1: _TLB2: {
# 590
struct Cyc_List_List*prev_fields=0;
unsigned tag_count=0U;
_TLB6: if(fs!=0)goto _TLB4;else{goto _TLB5;}
_TLB4: _T78= fs;_T79= _T78->hd;{struct Cyc_Absyn_Enumfield*f=(struct Cyc_Absyn_Enumfield*)_T79;_T7A= & Cyc_strptrcmp__fn;_T7B= prev_fields;_T7C= f;_T7D= _T7C->name;_T7E= *_T7D;_T7F= _T7E.f1;_T80= (void*)_T7F;_T81= 
Cyc_List_mem(_T7A,_T7B,_T80);if(!_T81)goto _TLB7;{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;
({__typeof__(_tag_fat("duplicate enum field name ",sizeof(char),27U))_TE5=_tag_fat("duplicate enum field name ",sizeof(char),27U);_TE4.f1= _TE5;});_T82= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_T82;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE5;_TE5.tag= 1;_T84= f;_TE5.f1= _T84->name;_T83= _TE5;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE5=_T83;void*_TE6[2];_TE6[0]= & _TE4;_TE6[1]= & _TE5;_T85= env;_T86= _T85.te;_T87= _T86->sess;_T88= _T87->diag;_T89= f;_T8A= _T89->loc;_T8B= _tag_fat(_TE6,sizeof(void*),2);Cyc_Warn_error2(_T88,_T8A,_T8B);}}goto _TLB8;
# 597
_TLB7:{struct Cyc_List_List*_TE4=_cycalloc(sizeof(struct Cyc_List_List));_T8D= f;_T8E= _T8D->name;_T8F= *_T8E;_TE4->hd= _T8F.f1;_TE4->tl= prev_fields;_T8C= (struct Cyc_List_List*)_TE4;}prev_fields= _T8C;_TLB8: _T90= f;_T91= _T90->tag;
if(_T91!=0)goto _TLB9;_T92= f;_T93= tag_count;_T94= f;_T95= _T94->loc;
({__typeof__(Cyc_Absyn_uint_exp(_T93,_T95))_TE4=Cyc_Absyn_uint_exp(_T93,_T95);_T92->tag= _TE4;});goto _TLBA;
_TLB9: _T96= f;_T97= _T96->tag;_T98= Cyc_Tcutil_is_const_exp(_T97);if(_T98)goto _TLBB;else{goto _TLBD;}
_TLBD:{struct Cyc_Warn_String_Warn_Warg_struct _TE4;_TE4.tag= 0;({__typeof__(_tag_fat("enum field ",sizeof(char),12U))_TE5=_tag_fat("enum field ",sizeof(char),12U);_TE4.f1= _TE5;});_T99= _TE4;}{struct Cyc_Warn_String_Warn_Warg_struct _TE4=_T99;{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE5;_TE5.tag= 1;_T9B= f;_TE5.f1= _T9B->name;_T9A= _TE5;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _TE5=_T9A;{struct Cyc_Warn_String_Warn_Warg_struct _TE6;_TE6.tag= 0;
({__typeof__(_tag_fat(": expression is not constant",sizeof(char),29U))_TE7=_tag_fat(": expression is not constant",sizeof(char),29U);_TE6.f1= _TE7;});_T9C= _TE6;}{struct Cyc_Warn_String_Warn_Warg_struct _TE6=_T9C;void*_TE7[3];_TE7[0]= & _TE4;_TE7[1]= & _TE5;_TE7[2]= & _TE6;_T9D= env;_T9E= _T9D.te;_T9F= _T9E->sess;_TA0= _T9F->diag;_TA1= loc;_TA2= _tag_fat(_TE7,sizeof(void*),3);Cyc_Warn_error2(_TA0,_TA1,_TA2);}}}goto _TLBC;_TLBB: _TLBC: _TLBA: _TA3= env;_TA4= _TA3.te;_TA5= _TA4->sess;_TA6= f;_TA7= _TA6->tag;_TA8= 
_check_null(_TA7);_TA9= Cyc_Evexp_eval_const_uint_exp(_TA5,_TA8);_TAA= _TA9.f0;tag_count= 1U + _TAA;}_TAB= fs;
# 592
fs= _TAB->tl;goto _TLB6;_TLB5: _TAC= env;
# 605
return _TAC;}}case 10: _TAD= env;_TAE= & Cyc_Kinds_ak;_TAF= (struct Cyc_Absyn_Kind*)_TAE;_TB0= ts;_TB1= (_Bool)1;_TB2= 
# 607
_tag_fat("regions",sizeof(char),8U);_TB3= Cyc_Tctyp_i_check_unary_app(_TAD,_TAF,_TB0,_TB1,_TB2);return _TB3;case 4: _TB4= env;_TB5= & Cyc_Kinds_ek;_TB6= (struct Cyc_Absyn_Kind*)_TB5;_TB7= ts;_TB8= (_Bool)1;_TB9= 
# 609
_tag_fat("region_t",sizeof(char),9U);_TBA= Cyc_Tctyp_i_check_unary_app(_TB4,_TB6,_TB7,_TB8,_TB9);return _TBA;case 18: _TBB= env;_TBC= & Cyc_Kinds_aqk;_TBD= (struct Cyc_Absyn_Kind*)_TBC;_TBE= ts;_TBF= (_Bool)1;_TC0= 
# 612
_tag_fat("aqual_t",sizeof(char),8U);_TC1= Cyc_Tctyp_i_check_unary_app(_TBB,_TBD,_TBE,_TBF,_TC0);return _TC1;case 5: _TC2= env;_TC3= & Cyc_Kinds_ik;_TC4= (struct Cyc_Absyn_Kind*)_TC3;_TC5= ts;_TC6= (_Bool)0;_TC7= 
# 616
_tag_fat("tag_t",sizeof(char),6U);_TC8= Cyc_Tctyp_i_check_unary_app(_TC2,_TC4,_TC5,_TC6,_TC7);return _TC8;case 13: _TC9= env;_TCA= & Cyc_Kinds_ik;_TCB= (struct Cyc_Absyn_Kind*)_TCA;_TCC= ts;_TCD= (_Bool)0;_TCE= 
# 618
_tag_fat("@thin",sizeof(char),6U);_TCF= Cyc_Tctyp_i_check_unary_app(_TC9,_TCB,_TCC,_TCD,_TCE);return _TCF;case 24: _TD0= c;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TE4=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD0;_TD1= c;_TD2= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TD1;_TD3= & _TD2->f1;_TE3= (union Cyc_Absyn_AggrInfo*)_TD3;}{union Cyc_Absyn_AggrInfo*info=_TE3;_TD4= 
# 620
Cyc_Tctyp_i_check_aggr(env,expected_kind,info,targsp,allow_abs_aggr);return _TD4;}case 22: _TD5= c;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TE4=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TD5;_TD6= c;_TD7= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TD6;_TD8= & _TD7->f1;_TE3= (union Cyc_Absyn_DatatypeInfo*)_TD8;}{union Cyc_Absyn_DatatypeInfo*info=_TE3;_TD9= 
# 622
Cyc_Tctyp_i_check_datatype(env,expected_kind,info,targsp,allow_abs_aggr);return _TD9;}default: _TDA= c;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TE4=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TDA;_TDB= c;_TDC= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TDB;_TDD= & _TDC->f1;_TE3= (union Cyc_Absyn_DatatypeFieldInfo*)_TDD;}{union Cyc_Absyn_DatatypeFieldInfo*info=(union Cyc_Absyn_DatatypeFieldInfo*)_TE3;_TDE= 
# 624
Cyc_Tctyp_i_check_datatype_field(env,expected_kind,info,targsp,allow_abs_aggr);return _TDE;}};}}}
# 628
static int Cyc_Tctyp_bnd_qual_cmp(void*tvt1,void*tvt2){struct _tuple13 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;int _T9;void*_TA;int*_TB;unsigned _TC;void*_TD;void*_TE;int _TF;struct Cyc_Core_Opt*_T10;void*_T11;struct Cyc_Absyn_Kind*_T12;struct Cyc_Core_Opt*_T13;void*_T14;struct Cyc_Absyn_Kind*_T15;_Bool _T16;void*_T17;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T18;void*_T19;int*_T1A;int _T1B;void*_T1C;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1D;struct Cyc_List_List*_T1E;void*_T1F;int*_T20;unsigned _T21;void*_T22;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T23;void*_T24;int*_T25;int _T26;void*_T27;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28;struct Cyc_List_List*_T29;void*_T2A;struct Cyc_List_List*_T2B;void*_T2C;struct Cyc_List_List*_T2D;int _T2E;void*_T2F;int*_T30;unsigned _T31;void*_T32;int*_T33;unsigned _T34;struct Cyc_Warn_String_Warn_Warg_struct _T35;struct Cyc_Warn_Typ_Warn_Warg_struct _T36;struct Cyc_Warn_String_Warn_Warg_struct _T37;struct Cyc_Warn_Typ_Warn_Warg_struct _T38;struct _fat_ptr _T39;{struct _tuple13 _T3A;
({__typeof__(Cyc_Absyn_compress(tvt1))_T3B=Cyc_Absyn_compress(tvt1);_T3A.f0= _T3B;});({__typeof__(Cyc_Absyn_compress(tvt2))_T3B=Cyc_Absyn_compress(tvt2);_T3A.f1= _T3B;});_T0= _T3A;}{struct _tuple13 _T3A=_T0;int _T3B;int _T3C;void*_T3D;void*_T3E;_T1= _T3A.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 2: _T4= _T3A.f1;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 2: _T7= _T3A.f0;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T3E= _T3F->f1;}_T8= _T3A.f1;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T8;_T3D= _T3F->f1;}{struct Cyc_Absyn_Tvar*tv1=_T3E;struct Cyc_Absyn_Tvar*tv2=_T3D;_T9= 
# 631
Cyc_Absyn_tvar_cmp(tv1,tv2);return _T9;}case 1: goto _LLA;case 0: _LL10: goto _LL12;default: goto _LL13;};case 1: _TA= _T3A.f1;_TB= (int*)_TA;_TC= *_TB;switch(_TC){case 1: _TD= _T3A.f0;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TD;_T3E= _T3F->f1;_T3C= _T3F->f3;}_TE= _T3A.f1;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_TE;_T3D= _T3F->f1;_T3B= _T3F->f3;}{struct Cyc_Core_Opt*k1=_T3E;int i1=_T3C;struct Cyc_Core_Opt*k2=_T3D;int i2=_T3B;
# 633
if(i1!=i2)goto _TLC1;_T10= _check_null(k1);_T11= _T10->v;_T12= (struct Cyc_Absyn_Kind*)_T11;_T13= _check_null(k2);_T14= _T13->v;_T15= (struct Cyc_Absyn_Kind*)_T14;_T16= Cyc_Kinds_kind_eq(_T12,_T15);if(!_T16)goto _TLC1;_TF= 0;goto _TLC2;_TLC1: _TF= 1;_TLC2: return _TF;}case 2: _LLA: goto _LLC;case 0: _LLC: goto _LLE;default: goto _LL13;};case 0: _T17= _T3A.f0;_T18= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T17;_T19= _T18->f1;_T1A= (int*)_T19;_T1B= *_T1A;if(_T1B!=15)goto _TLC3;_T1C= _T3A.f0;_T1D= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T1C;_T1E= _T1D->f2;if(_T1E==0)goto _TLC5;_T1F= _T3A.f1;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 0: _T22= _T3A.f1;_T23= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T22;_T24= _T23->f1;_T25= (int*)_T24;_T26= *_T25;if(_T26!=15)goto _TLC8;_T27= _T3A.f1;_T28= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T27;_T29= _T28->f2;if(_T29==0)goto _TLCA;_T2A= _T3A.f0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2A;_T2B= _T3F->f2;{struct Cyc_List_List _T40=*_T2B;_T3E= _T40.hd;}}_T2C= _T3A.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2C;_T2D= _T3F->f2;{struct Cyc_List_List _T40=*_T2D;_T3D= _T40.hd;}}{void*tv11=_T3E;void*tv21=_T3D;_T2E= 
# 635
Cyc_Tctyp_bnd_qual_cmp(tv11,tv21);return _T2E;}_TLCA: goto _LL13;_TLC8: goto _LL13;case 1: goto _LLD;case 2: goto _LL11;default: goto _LL13;}goto _TLC6;_TLC5: _T2F= _T3A.f1;_T30= (int*)_T2F;_T31= *_T30;switch(_T31){case 1: goto _LLD;case 2: goto _LL11;default: goto _LL13;}_TLC6: goto _TLC4;_TLC3: _T32= _T3A.f1;_T33= (int*)_T32;_T34= *_T33;switch(_T34){case 1: _LLD: _LLE: goto _LL10;case 2: _LL11: _LL12:
# 642
 return 1;default: goto _LL13;}_TLC4:;default: _LL13:{struct Cyc_Warn_String_Warn_Warg_struct _T3F;_T3F.tag= 0;
# 644
({__typeof__(_tag_fat("Expect only tvars, evars or aquals in qualifier bounds: ",sizeof(char),57U))_T40=_tag_fat("Expect only tvars, evars or aquals in qualifier bounds: ",sizeof(char),57U);_T3F.f1= _T40;});_T35= _T3F;}{struct Cyc_Warn_String_Warn_Warg_struct _T3F=_T35;{struct Cyc_Warn_Typ_Warn_Warg_struct _T40;_T40.tag= 2;_T40.f1= tvt1;_T36= _T40;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T40=_T36;{struct Cyc_Warn_String_Warn_Warg_struct _T41;_T41.tag= 0;({__typeof__(_tag_fat(",",sizeof(char),2U))_T42=_tag_fat(",",sizeof(char),2U);_T41.f1= _T42;});_T37= _T41;}{struct Cyc_Warn_String_Warn_Warg_struct _T41=_T37;{struct Cyc_Warn_Typ_Warn_Warg_struct _T42;_T42.tag= 2;_T42.f1= tvt2;_T38= _T42;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T42=_T38;void*_T43[4];_T43[0]= & _T3F;_T43[1]= & _T40;_T43[2]= & _T41;_T43[3]= & _T42;_T39= _tag_fat(_T43,sizeof(void*),4);Cyc_Warn_impos2(_T39);}}}}};}}
# 649
static _Bool Cyc_Tctyp_aqualvar_unconstrained(struct _tuple16*t){struct _tuple16*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;void*_T6;int*_T7;unsigned _T8;_Bool _T9;_Bool _TA;struct Cyc_Warn_String_Warn_Warg_struct _TB;struct Cyc_Warn_Typ_Warn_Warg_struct _TC;struct _tuple16*_TD;struct _tuple16 _TE;struct _fat_ptr _TF;_T0= t;_T1= *_T0;_T2= _T1.f0;{
void*_T10=Cyc_Absyn_compress(_T2);_T3= (int*)_T10;_T4= *_T3;if(_T4!=0)goto _TLCE;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T10;_T6= _T5->f1;_T7= (int*)_T6;_T8= *_T7;switch(_T8){case 16: _T9= (_Bool)0;
# 652
return _T9;case 17: _TA= (_Bool)1;
# 654
return _TA;default: goto _LL5;}goto _TLCF;_TLCE: _LL5:{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
# 656
({__typeof__(_tag_fat("Expect only Aqual types -- got ",sizeof(char),32U))_T12=_tag_fat("Expect only Aqual types -- got ",sizeof(char),32U);_T11.f1= _T12;});_TB= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_TB;{struct Cyc_Warn_Typ_Warn_Warg_struct _T12;_T12.tag= 2;_TD= t;_TE= *_TD;_T12.f1= _TE.f0;_TC= _T12;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T12=_TC;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_TF= _tag_fat(_T13,sizeof(void*),2);Cyc_Warn_impos2(_TF);}}_TLCF:;}}
# 660
static int Cyc_Tctyp_aqualsof_var_bnd(void*bndv,void*var){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4;void*_T5;int*_T6;int _T7;void*_T8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_List_List*_TC;int _TD;void*_TE;_T0= bndv;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TLD1;_T3= bndv;_T4= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T5= _T4->f1;_T6= (int*)_T5;_T7= *_T6;if(_T7!=15)goto _TLD3;_T8= bndv;_T9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8;_TA= _T9->f2;if(_TA==0)goto _TLD5;_TB= bndv;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TB;_TC= _TF->f2;{struct Cyc_List_List _T10=*_TC;_TE= _T10.hd;}}{void*vv=_TE;_TD= 
# 663
Cyc_Tcutil_typecmp(var,vv);return _TD;}_TLD5: goto _LL3;_TLD3: goto _LL3;_TLD1: _LL3:
# 665
 return 1;;}static int Cyc_Tctyp_aqualsof_var_bnd(void*,void*);static void*Cyc_Tctyp_aqualsof_var_bnd__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tctyp_aqualsof_var_bnd(a0,a1));}static const struct _CycFn Cyc_Tctyp_aqualsof_var_bnd__fn={(void(*)(void))Cyc_Tctyp_aqualsof_var_bnd__entry,(void(*)(void))Cyc_Tctyp_aqualsof_var_bnd};struct _tuple13;struct _try_env125{int exit;struct Cyc_List_List***v0;void**v1;_Bool*v2;void**v3;struct Cyc_Tctyp_CVTEnv*v4;unsigned*v5;};static void _try_body125(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env125*_T2;struct Cyc_List_List***_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env125*_T6;void**_T7;void*_T8;struct _try_env125*_T9;_Bool*_TA;_Bool _TB;struct _try_env125*_TC;void**_TD;void*_TE;void*_TF;int _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_Typ_Warn_Warg_struct _T12;struct _try_env125*_T13;void**_T14;struct _try_env125*_T15;struct Cyc_Tctyp_CVTEnv*_T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Warn_Context*_T1A;struct _try_env125*_T1B;unsigned*_T1C;unsigned _T1D;struct _fat_ptr _T1E;_T0= env_void;{struct _try_env125*env=(struct _try_env125*)_T0;_T1= & Cyc_Tctyp_aqualsof_var_bnd__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= *_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;{
# 693
void*xbnd=Cyc_List_assoc_cmp(_T1,_T5,_T8);_T9= env;_TA= _T9->v2;_TB= *_TA;
if(!_TB)goto _TLD7;_TC= env;_TD= _TC->v3;_TE= *_TD;_TF= xbnd;_T10= Cyc_Tcutil_typecmp(_TE,_TF);if(!_T10)goto _TLD7;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
# 696
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_T20=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_T1F.f1= _T20;});_T11= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T11;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T13= env;_T14= _T13->v1;_T20.f1= *_T14;_T12= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T12;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T15= env;_T16= _T15->v4;_T17= *_T16;_T18= _T17.te;_T19= _T18->sess;_T1A= _T19->diag;_T1B= env;_T1C= _T1B->v5;_T1D= *_T1C;_T1E= _tag_fat(_T21,sizeof(void*),2);Cyc_Warn_warning2(_T1A,30U,_T1D,_T1E);}}goto _TLD8;_TLD7: _TLD8:;}_pop_handler();}}static int Cyc_Tctyp_bnd_qual_cmp(void*,void*);static void*Cyc_Tctyp_bnd_qual_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tctyp_bnd_qual_cmp(a0,a1));}static const struct _CycFn Cyc_Tctyp_bnd_qual_cmp__fn={(void(*)(void))Cyc_Tctyp_bnd_qual_cmp__entry,(void(*)(void))Cyc_Tctyp_bnd_qual_cmp};struct _try_env12D{int exit;struct Cyc_List_List***v0;void**v1;_Bool*v2;void**v3;struct Cyc_Tctyp_CVTEnv*v4;unsigned*v5;};static void _try_body12D(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env12D*_T2;struct Cyc_List_List***_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env12D*_T6;void**_T7;void*_T8;struct _try_env12D*_T9;_Bool*_TA;_Bool _TB;struct _try_env12D*_TC;void**_TD;void*_TE;void*_TF;int _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_Typ_Warn_Warg_struct _T12;struct _try_env12D*_T13;void**_T14;struct _try_env12D*_T15;struct Cyc_Tctyp_CVTEnv*_T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Warn_Context*_T1A;struct _try_env12D*_T1B;unsigned*_T1C;unsigned _T1D;struct _fat_ptr _T1E;_T0= env_void;{struct _try_env12D*env=(struct _try_env12D*)_T0;_T1= & Cyc_Tctyp_bnd_qual_cmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= *_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;{
# 708
void*xbnd=Cyc_List_assoc_cmp(_T1,_T5,_T8);_T9= env;_TA= _T9->v2;_TB= *_TA;
if(!_TB)goto _TLD9;_TC= env;_TD= _TC->v3;_TE= *_TD;_TF= xbnd;_T10= Cyc_Tcutil_typecmp(_TE,_TF);if(!_T10)goto _TLD9;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;
# 711
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_T20=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_T1F.f1= _T20;});_T11= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_T11;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;_T13= env;_T14= _T13->v1;_T20.f1= *_T14;_T12= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_T12;void*_T21[2];_T21[0]= & _T1F;_T21[1]= & _T20;_T15= env;_T16= _T15->v4;_T17= *_T16;_T18= _T17.te;_T19= _T18->sess;_T1A= _T19->diag;_T1B= env;_T1C= _T1B->v5;_T1D= *_T1C;_T1E= _tag_fat(_T21,sizeof(void*),2);Cyc_Warn_warning2(_T1A,30U,_T1D,_T1E);}}goto _TLDA;_TLD9: _TLDA:;}_pop_handler();}}struct _try_env13D{int exit;struct Cyc_List_List***v0;void**v1;_Bool*v2;void**v3;void**v4;struct Cyc_Tctyp_CVTEnv*v5;unsigned*v6;struct Cyc_List_List**v7;};static void _try_body13D(void*env_void){void*_T0;const struct _CycFn*_T1;struct _try_env13D*_T2;struct Cyc_List_List***_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _try_env13D*_T6;void**_T7;void*_T8;struct _try_env13D*_T9;_Bool*_TA;_Bool _TB;void*_TC;struct _try_env13D*_TD;void**_TE;void*_TF;int _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_Typ_Warn_Warg_struct _T12;struct _try_env13D*_T13;void**_T14;struct _try_env13D*_T15;struct Cyc_Tctyp_CVTEnv*_T16;struct Cyc_Tctyp_CVTEnv _T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Warn_Context*_T1A;struct _try_env13D*_T1B;unsigned*_T1C;unsigned _T1D;struct _fat_ptr _T1E;struct _try_env13D*_T1F;struct Cyc_List_List**_T20;struct Cyc_List_List*_T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;_T0= env_void;{struct _try_env13D*env=(struct _try_env13D*)_T0;_T1= & Cyc_Tctyp_bnd_qual_cmp__fn;_T2= env;_T3= _T2->v0;_T4= *_T3;_T5= *_T4;_T6= env;_T7= _T6->v1;_T8= *_T7;{
# 735
void*x_bnd=Cyc_List_assoc_cmp(_T1,_T5,_T8);_T9= env;_TA= _T9->v2;_TB= *_TA;
if(!_TB)goto _TLDB;_TC= x_bnd;_TD= env;_TE= _TD->v3;_TF= *_TE;_T10= Cyc_Tcutil_typecmp(_TC,_TF);if(!_T10)goto _TLDB;{struct Cyc_Warn_String_Warn_Warg_struct _T24;_T24.tag= 0;
# 738
({__typeof__(_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U))_T25=_tag_fat("Inconsistent aqual bounds on type ",sizeof(char),35U);_T24.f1= _T25;});_T11= _T24;}{struct Cyc_Warn_String_Warn_Warg_struct _T24=_T11;{struct Cyc_Warn_Typ_Warn_Warg_struct _T25;_T25.tag= 2;_T13= env;_T14= _T13->v4;_T25.f1= *_T14;_T12= _T25;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T25=_T12;void*_T26[2];_T26[0]= & _T24;_T26[1]= & _T25;_T15= env;_T16= _T15->v5;_T17= *_T16;_T18= _T17.te;_T19= _T18->sess;_T1A= _T19->diag;_T1B= env;_T1C= _T1B->v6;_T1D= *_T1C;_T1E= _tag_fat(_T26,sizeof(void*),2);Cyc_Warn_warning2(_T1A,30U,_T1D,_T1E);}}goto _TLDC;_TLDB: _TLDC: _T1F= env;_T20= _T1F->v7;_T21= *_T20;_T22= _T21->tl;_T23= 
_check_null(_T22);_T23->hd= x_bnd;}_pop_handler();}}
# 671
static void Cyc_Tctyp_constrain_vars(unsigned loc,struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List*vars,struct Cyc_List_List**qb,void*def,_Bool make_ex_aliasable){struct Cyc_List_List*_T0;void*_T1;_Bool _T2;void*_T3;int*_T4;unsigned _T5;void*_T6;struct Cyc_Absyn_Tvar*_T7;void*_T8;struct Cyc_Absyn_Tvar*_T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Core_Opt _TB;void*_TC;struct Cyc_Absyn_Kind*_TD;uintptr_t _TE;struct Cyc_Core_Opt _TF;void*_T10;struct Cyc_Absyn_Kind*_T11;void*_T12;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_Core_Opt*_T16;void*_T17;struct Cyc_Absyn_Kind*_T18;enum Cyc_Absyn_KindQual _T19;int _T1A;struct Cyc_Absyn_Kind*_T1B;enum Cyc_Absyn_KindQual _T1C;int _T1D;struct Cyc_Absyn_Kind*_T1E;enum Cyc_Absyn_KindQual _T1F;int _T20;struct Cyc_Absyn_Kind*_T21;enum Cyc_Absyn_KindQual _T22;int _T23;void(*_T24)(void*env_void);struct _try_env125*_T25;int _T26;void*_T27;char**_T28;char*_T29;char*_T2A;_Bool _T2B;_Bool _T2C;struct Cyc_List_List**_T2D;struct Cyc_List_List*_T2E;struct _tuple13*_T2F;struct Cyc_List_List**_T30;struct Cyc_List_List**_T31;struct Cyc_List_List*_T32;struct _tuple13*_T33;struct Cyc_List_List**_T34;struct Cyc_Absyn_Kind*_T35;enum Cyc_Absyn_KindQual _T36;int _T37;void(*_T38)(void*env_void);struct _try_env12D*_T39;int _T3A;void*_T3B;char**_T3C;char*_T3D;char*_T3E;_Bool _T3F;_Bool _T40;struct Cyc_List_List**_T41;struct Cyc_List_List*_T42;struct _tuple13*_T43;struct Cyc_List_List**_T44;struct Cyc_List_List**_T45;struct Cyc_List_List*_T46;struct _tuple13*_T47;struct Cyc_List_List**_T48;void*_T49;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T4A;void*_T4B;int*_T4C;int _T4D;void*_T4E;struct Cyc_List_List*_T4F;void*_T50;int*_T51;int _T52;void*_T53;struct Cyc_Absyn_Tvar*_T54;void*_T55;uintptr_t _T56;struct Cyc_Absyn_Tvar*_T57;void(*_T58)(void*env_void);struct _try_env13D*_T59;int _T5A;void*_T5B;char**_T5C;char*_T5D;char*_T5E;int*_T5F;unsigned _T60;_Bool _T61;_Bool _T62;struct Cyc_List_List**_T63;struct Cyc_List_List*_T64;struct _tuple13*_T65;struct Cyc_List_List**_T66;struct Cyc_List_List*_T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;struct Cyc_List_List**_T6A;struct Cyc_List_List*_T6B;struct _tuple13*_T6C;struct Cyc_List_List**_T6D;struct Cyc_List_List*_T6E;struct Cyc_List_List*_T6F;struct Cyc_List_List*_T70;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T71;void*_T72;int*_T73;int _T74;struct Cyc_Warn_String_Warn_Warg_struct _T75;struct _fat_ptr _T76;struct Cyc_Warn_String_Warn_Warg_struct _T77;struct Cyc_Warn_Typ_Warn_Warg_struct _T78;struct _fat_ptr _T79;struct Cyc_List_List*_T7A;
# 674
_TLE0: if(vars!=0)goto _TLDE;else{goto _TLDF;}
_TLDE: _T0= vars;_T1= _T0->hd;{struct _tuple16*_T7B=(struct _tuple16*)_T1;_Bool _T7C;void*_T7D;{struct _tuple16 _T7E=*_T7B;_T7D= _T7E.f0;_T7C= _T7E.f1;}{void*v=_T7D;_Bool existential=_T7C;_T2= make_ex_aliasable;
if(_T2)goto _TLE1;else{goto _TLE3;}
_TLE3: existential= (_Bool)0;goto _TLE2;_TLE1: _TLE2: {
void*adef=def;
_Bool explicit_bound_set=(_Bool)0;struct Cyc_List_List*_T7E;struct Cyc_Absyn_Kind*_T7F;struct Cyc_Absyn_Tvar*_T80;_T3= v;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 2: _T6= v;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T81=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6;_T80= _T81->f1;}{struct Cyc_Absyn_Tvar*tv=_T80;_T7= tv;_T8= _T7->aquals_bound;
# 682
if(_T8==0)goto _TLE5;_T9= tv;
adef= _T9->aquals_bound;
explicit_bound_set= (_Bool)1;goto _TLE6;_TLE5: _TLE6: {
# 686
struct Cyc_Core_Opt ko=Cyc_Kinds_tvar_kind_opt(tv);_TB= ko;_TC= _TB.v;_TD= (struct Cyc_Absyn_Kind*)_TC;_TE= (uintptr_t)_TD;
if(!_TE)goto _TLE7;_TF= ko;_T10= _TF.v;_TA= (struct Cyc_Absyn_Kind*)_T10;goto _TLE8;_TLE7: _T11= & Cyc_Kinds_ek;_TA= (struct Cyc_Absyn_Kind*)_T11;_TLE8: _T7F= _TA;goto _LL7;}}case 1: _T12= v;_T13= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T12;_T14= _T13->f1;if(_T14==0)goto _TLE9;_T15= v;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T81=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T15;_T16= _T81->f1;{struct Cyc_Core_Opt _T82=*_T16;_T17= _T82.v;_T7F= (struct Cyc_Absyn_Kind*)_T17;}}_LL7:{struct Cyc_Absyn_Kind*k=_T7F;_T18= k;_T19= _T18->kind;_T1A= (int)_T19;
# 690
if(_T1A==3)goto _TLED;else{goto _TLF0;}_TLF0: _T1B= k;_T1C= _T1B->kind;_T1D= (int)_T1C;if(_T1D==2)goto _TLED;else{goto _TLEF;}_TLEF: _T1E= k;_T1F= _T1E->kind;_T20= (int)_T1F;if(_T20==0)goto _TLED;else{goto _TLEE;}_TLEE: _T21= k;_T22= _T21->kind;_T23= (int)_T22;if(_T23==1)goto _TLED;else{goto _TLEB;}
# 692
_TLED:{struct _try_env125 _T81;_T81.exit= 0;_T81.v0= & qb;_T81.v1= & v;_T81.v2= & explicit_bound_set;_T81.v3= & adef;_T81.v4= & env;_T81.v5= & loc;_T24= _try_body125;_T25= & _T81;_T26= _cyc_try(_T24,_T25);if(!_T26)goto _TLF1;_T27= Cyc_Core_get_exn_thrown();{void*_T82=(void*)_T27;void*_T83;_T28= (char**)_T82;_T29= *_T28;_T2A= Cyc_Core_Not_found;if(_T29!=_T2A)goto _TLF3;{
# 699
void*aqt=Cyc_Absyn_aqualsof_type(v);_T2B= existential;
if(!_T2B)goto _TLF5;_T2C= explicit_bound_set;if(_T2C)goto _TLF5;else{goto _TLF7;}
_TLF7: _T2D= qb;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T85=_cycalloc(sizeof(struct _tuple13));_T85->f0= aqt;_T85->f1= Cyc_Absyn_al_qual_type;_T2F= (struct _tuple13*)_T85;}_T84->hd= _T2F;_T30= qb;_T84->tl= *_T30;_T2E= (struct Cyc_List_List*)_T84;}*_T2D= _T2E;goto _TLF6;
# 703
_TLF5: _T31= qb;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T85=_cycalloc(sizeof(struct _tuple13));_T85->f0= aqt;_T85->f1= adef;_T33= (struct _tuple13*)_T85;}_T84->hd= _T33;_T34= qb;_T84->tl= *_T34;_T32= (struct Cyc_List_List*)_T84;}*_T31= _T32;_TLF6: goto _LLC;}_TLF3: _T83= _T82;{void*exn=_T83;_rethrow(exn);}_LLC:;}goto _TLF2;_TLF1: _TLF2:;}goto _TLEC;
# 706
_TLEB: _T35= k;_T36= _T35->kind;_T37= (int)_T36;if(_T37!=8)goto _TLF8;{struct _try_env12D _T81;_T81.exit= 0;_T81.v0= & qb;_T81.v1= & v;_T81.v2= & explicit_bound_set;_T81.v3= & adef;_T81.v4= & env;_T81.v5= & loc;_T38= _try_body12D;_T39= & _T81;_T3A= _cyc_try(_T38,_T39);if(!_T3A)goto _TLFA;_T3B= Cyc_Core_get_exn_thrown();{void*_T82=(void*)_T3B;void*_T83;_T3C= (char**)_T82;_T3D= *_T3C;_T3E= Cyc_Core_Not_found;if(_T3D!=_T3E)goto _TLFC;_T3F= existential;
# 714
if(!_T3F)goto _TLFE;_T40= explicit_bound_set;if(_T40)goto _TLFE;else{goto _TL100;}
_TL100: _T41= qb;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T85=_cycalloc(sizeof(struct _tuple13));_T85->f0= v;_T85->f1= Cyc_Absyn_al_qual_type;_T43= (struct _tuple13*)_T85;}_T84->hd= _T43;_T44= qb;_T84->tl= *_T44;_T42= (struct Cyc_List_List*)_T84;}*_T41= _T42;goto _TLFF;
# 717
_TLFE: _T45= qb;{struct Cyc_List_List*_T84=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T85=_cycalloc(sizeof(struct _tuple13));_T85->f0= v;_T85->f1= adef;_T47= (struct _tuple13*)_T85;}_T84->hd= _T47;_T48= qb;_T84->tl= *_T48;_T46= (struct Cyc_List_List*)_T84;}*_T45= _T46;_TLFF: goto _LL11;_TLFC: _T83= _T82;{void*exn=_T83;_rethrow(exn);}_LL11:;}goto _TLFB;_TLFA: _TLFB:;}goto _TLF9;_TLF8: _TLF9: _TLEC: goto _LL3;}_TLE9: goto _LLA;case 0: _T49= v;_T4A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T49;_T4B= _T4A->f1;_T4C= (int*)_T4B;_T4D= *_T4C;if(_T4D!=17)goto _TL101;_T4E= v;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T81=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T4E;_T7E= _T81->f2;}{struct Cyc_List_List*tv_bnd=_T7E;_T4F= 
# 723
_check_null(tv_bnd);{void*tv=_T4F->hd;{struct Cyc_Absyn_Tvar*_T81;_T50= tv;_T51= (int*)_T50;_T52= *_T51;if(_T52!=2)goto _TL103;_T53= tv;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T82=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T53;_T81= _T82->f1;}{struct Cyc_Absyn_Tvar*tv=_T81;_T54= tv;_T55= _T54->aquals_bound;_T56= (uintptr_t)_T55;
# 726
if(!_T56)goto _TL105;_T57= tv;
adef= _T57->aquals_bound;
explicit_bound_set= (_Bool)1;goto _TL106;_TL105: _TL106: goto _LL16;}_TL103: goto _LL16;_LL16:;}{struct _try_env13D _T81;_T81.exit= 0;_T81.v0= & qb;_T81.v1= & tv;_T81.v2= & explicit_bound_set;_T81.v3= & adef;_T81.v4= & v;_T81.v5= & env;_T81.v6= & loc;_T81.v7= & tv_bnd;_T58= _try_body13D;_T59= & _T81;_T5A= _cyc_try(_T58,_T59);if(!_T5A)goto _TL107;_T5B= Cyc_Core_get_exn_thrown();{void*_T82=(void*)_T5B;void*_T83;_T5C= (char**)_T82;_T5D= *_T5C;_T5E= Cyc_Core_Not_found;if(_T5D!=_T5E)goto _TL109;{
# 743
void*_T84=Cyc_Absyn_compress(tv);_T5F= (int*)_T84;_T60= *_T5F;switch(_T60){case 1: goto _LL24;case 2: _LL24: _T61= existential;
# 746
if(!_T61)goto _TL10C;_T62= explicit_bound_set;if(_T62)goto _TL10C;else{goto _TL10E;}
_TL10E: _T63= qb;{struct Cyc_List_List*_T85=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T86=_cycalloc(sizeof(struct _tuple13));_T86->f0= tv;_T86->f1= Cyc_Absyn_al_qual_type;_T65= (struct _tuple13*)_T86;}_T85->hd= _T65;_T66= qb;_T85->tl= *_T66;_T64= (struct Cyc_List_List*)_T85;}*_T63= _T64;_T67= tv_bnd;_T68= _T67->tl;_T69= 
_check_null(_T68);_T69->hd= Cyc_Absyn_al_qual_type;goto _TL10D;
# 750
_TL10C: _T6A= qb;{struct Cyc_List_List*_T85=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple13*_T86=_cycalloc(sizeof(struct _tuple13));_T86->f0= tv;_T86->f1= adef;_T6C= (struct _tuple13*)_T86;}_T85->hd= _T6C;_T6D= qb;_T85->tl= *_T6D;_T6B= (struct Cyc_List_List*)_T85;}*_T6A= _T6B;_T6E= tv_bnd;_T6F= _T6E->tl;_T70= 
_check_null(_T6F);_T70->hd= adef;_TL10D: goto _LL20;case 0: _T71= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T84;_T72= _T71->f1;_T73= (int*)_T72;_T74= *_T73;if(_T74!=15)goto _TL10F;{struct Cyc_Warn_String_Warn_Warg_struct _T85;_T85.tag= 0;
# 755
({__typeof__(_tag_fat("aquals bounds must be present",sizeof(char),30U))_T86=_tag_fat("aquals bounds must be present",sizeof(char),30U);_T85.f1= _T86;});_T75= _T85;}{struct Cyc_Warn_String_Warn_Warg_struct _T85=_T75;void*_T86[1];_T86[0]= & _T85;_T76= _tag_fat(_T86,sizeof(void*),1);Cyc_Warn_impos2(_T76);}goto _TL110;_TL10F: goto _LL27;_TL110:;default: _LL27: goto _LL20;}_LL20:;}goto _LL1B;_TL109: _T83= _T82;{void*exn=_T83;_rethrow(exn);}_LL1B:;}goto _TL108;_TL107: _TL108:;}goto _LL3;}}_TL101: goto _LLA;default: _LLA:{struct Cyc_Warn_String_Warn_Warg_struct _T81;_T81.tag= 0;
# 764
({__typeof__(_tag_fat("Expect only tvars, evars and aqual_vars -- got ",sizeof(char),48U))_T82=_tag_fat("Expect only tvars, evars and aqual_vars -- got ",sizeof(char),48U);_T81.f1= _T82;});_T77= _T81;}{struct Cyc_Warn_String_Warn_Warg_struct _T81=_T77;{struct Cyc_Warn_Typ_Warn_Warg_struct _T82;_T82.tag= 2;_T82.f1= v;_T78= _T82;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T82=_T78;void*_T83[2];_T83[0]= & _T81;_T83[1]= & _T82;_T79= _tag_fat(_T83,sizeof(void*),2);Cyc_Warn_impos2(_T79);}}goto _LL3;}_LL3:;}}}_T7A= vars;
# 674
vars= _T7A->tl;goto _TLE0;_TLDF:;}
# 770
static struct _tuple16*Cyc_Tctyp_tvar2type(struct _tuple15*in){struct _tuple15*_T0;struct _tuple16*_T1;_Bool _T2;struct Cyc_Absyn_Tvar*_T3;_T0= in;{struct _tuple15 _T4=*_T0;_T3= _T4.f0;_T2= _T4.f1;}{struct Cyc_Absyn_Tvar*tv=_T3;_Bool b=_T2;
# 772
void*t=Cyc_Absyn_var_type(tv);{struct _tuple16*_T4=_cycalloc(sizeof(struct _tuple16));
_T4->f0= t;_T4->f1= b;_T1= (struct _tuple16*)_T4;}return _T1;}}
# 776
static _Bool Cyc_Tctyp_evar_unconstrained(struct _tuple16*evb){struct _tuple16*_T0;struct _tuple16 _T1;void*_T2;int*_T3;int _T4;_Bool _T5;_Bool _T6;_T0= evb;_T1= *_T0;_T2= _T1.f0;{
void*_T7=Cyc_Absyn_compress(_T2);_T3= (int*)_T7;_T4= *_T3;if(_T4!=1)goto _TL111;_T5= (_Bool)1;
# 779
return _T5;_TL111: _T6= (_Bool)0;
# 781
return _T6;;}}static struct _tuple16*Cyc_Tctyp_tvar2type(struct _tuple15*);static void*Cyc_Tctyp_tvar2type__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tctyp_tvar2type((struct _tuple15*)a0);}static const struct _CycFn Cyc_Tctyp_tvar2type__fn={(void(*)(void))Cyc_Tctyp_tvar2type__entry,(void(*)(void))Cyc_Tctyp_tvar2type};static _Bool Cyc_Tctyp_evar_unconstrained(struct _tuple16*);static void*Cyc_Tctyp_evar_unconstrained__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Tctyp_evar_unconstrained((struct _tuple16*)a0));}static const struct _CycFn Cyc_Tctyp_evar_unconstrained__fn={(void(*)(void))Cyc_Tctyp_evar_unconstrained__entry,(void(*)(void))Cyc_Tctyp_evar_unconstrained};static _Bool Cyc_Tctyp_aqualvar_unconstrained(struct _tuple16*);static void*Cyc_Tctyp_aqualvar_unconstrained__entry(const struct _CycFn*self,void*a0){return(void*)((intptr_t)Cyc_Tctyp_aqualvar_unconstrained((struct _tuple16*)a0));}static const struct _CycFn Cyc_Tctyp_aqualvar_unconstrained__fn={(void(*)(void))Cyc_Tctyp_aqualvar_unconstrained__entry,(void(*)(void))Cyc_Tctyp_aqualvar_unconstrained};
# 786
static void Cyc_Tctyp_update_qualifier_bounds(unsigned loc,struct Cyc_Tctyp_CVTEnv env,struct Cyc_List_List*flagged_tvars,struct Cyc_List_List**qb,void*def){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;unsigned _T2;struct Cyc_Tctyp_CVTEnv _T3;const struct _CycFn*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List**_T7;void*_T8;_Bool _T9;unsigned _TA;struct Cyc_Tctyp_CVTEnv _TB;const struct _CycFn*_TC;struct Cyc_Tctyp_CVTEnv _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List**_T10;void*_T11;_Bool _T12;unsigned _T13;struct Cyc_Tctyp_CVTEnv _T14;const struct _CycFn*_T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List**_T18;void*_T19;_Bool _T1A;unsigned _T1B;struct Cyc_Tctyp_CVTEnv _T1C;const struct _CycFn*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List**_T20;void*_T21;_Bool _T22;_T0= env;{
# 789
struct Cyc_List_List*freeqvs=_T0.free_qualvars;_T1= env;{
struct Cyc_List_List*freeevs=_T1.free_evars;_T2= loc;_T3= env;_T4= & Cyc_Tctyp_tvar2type__fn;_T5= flagged_tvars;_T6= 
Cyc_List_map(_T4,_T5);_T7= qb;_T8= def;_T9= (_Bool)1;Cyc_Tctyp_constrain_vars(_T2,_T3,_T6,_T7,_T8,_T9);_TA= loc;_TB= env;_TC= & Cyc_Tctyp_tvar2type__fn;_TD= env;_TE= _TD.free_vars;_TF= 
Cyc_List_map(_TC,_TE);_T10= qb;_T11= def;_T12= (_Bool)0;Cyc_Tctyp_constrain_vars(_TA,_TB,_TF,_T10,_T11,_T12);_T13= loc;_T14= env;_T15= & Cyc_Tctyp_evar_unconstrained__fn;_T16= freeevs;_T17= 
# 794
Cyc_List_filter(_T15,_T16);_T18= qb;_T19= def;_T1A= (_Bool)0;Cyc_Tctyp_constrain_vars(_T13,_T14,_T17,_T18,_T19,_T1A);_T1B= loc;_T1C= env;_T1D= & Cyc_Tctyp_aqualvar_unconstrained__fn;_T1E= freeqvs;_T1F= 
Cyc_List_filter(_T1D,_T1E);_T20= qb;_T21= def;_T22= (_Bool)0;Cyc_Tctyp_constrain_vars(_T1B,_T1C,_T1F,_T20,_T21,_T22);}}}
# 798
static _Bool Cyc_Tctyp_ok_as_assn_exp(_Bool*ok,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;_Bool*_T3;_Bool _T4;_Bool*_T5;_Bool _T6;_T0= e;{
void*_T7=_T0->r;_T1= (int*)_T7;_T2= *_T1;switch(_T2){case 4: goto _LL4;case 5: _LL4: goto _LL6;case 10: _LL6: goto _LL8;case 11: _LL8: goto _LLA;case 16: _LLA: goto _LLC;case 20: _LLC: goto _LLE;case 22: _LLE: goto _LL10;case 23: _LL10: goto _LL12;case 33: _LL12: goto _LL14;case 34: _LL14: goto _LL16;case 39: _LL16: _T3= ok;
# 811
*_T3= (_Bool)0;_T4= (_Bool)0;
return _T4;default: _T5= ok;_T6= *_T5;
# 814
return _T6;};}}
# 817
static _Bool Cyc_Tctyp_ok_as_assn_stmt(_Bool*ok,struct Cyc_Absyn_Stmt*s){_Bool*_T0;_Bool _T1;_T0= ok;
*_T0= (_Bool)0;_T1= (_Bool)0;
return _T1;}static _Bool Cyc_Tctyp_ok_as_assn_exp(_Bool*,struct Cyc_Absyn_Exp*);static void*Cyc_Tctyp_ok_as_assn_exp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tctyp_ok_as_assn_exp((_Bool*)a0,(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_Tctyp_ok_as_assn_exp__fn={(void(*)(void))Cyc_Tctyp_ok_as_assn_exp__entry,(void(*)(void))Cyc_Tctyp_ok_as_assn_exp};static _Bool Cyc_Tctyp_ok_as_assn_stmt(_Bool*,struct Cyc_Absyn_Stmt*);static void*Cyc_Tctyp_ok_as_assn_stmt__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tctyp_ok_as_assn_stmt((_Bool*)a0,(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_Tctyp_ok_as_assn_stmt__fn={(void(*)(void))Cyc_Tctyp_ok_as_assn_stmt__entry,(void(*)(void))Cyc_Tctyp_ok_as_assn_stmt};
# 823
static _Bool Cyc_Tctyp_ok_as_assn(struct Cyc_Absyn_Exp*e){const struct _CycFn*_T0;const struct _CycFn*_T1;_Bool*_T2;void*_T3;struct Cyc_Absyn_Exp*_T4;_Bool _T5;
_Bool ok=(_Bool)1;_T0= & Cyc_Tctyp_ok_as_assn_exp__fn;_T1= & Cyc_Tctyp_ok_as_assn_stmt__fn;_T2= & ok;_T3= (void*)_T2;_T4= e;
Cyc_Absyn_visit_exp(_T0,_T1,_T3,_T4);_T5= ok;
return _T5;}
# 833
static void Cyc_Tctyp_check_by_reference(struct Cyc_Session_Session*sess,void*t){int*_T0;int _T1;struct Cyc_Session_Session*_T2;struct Cyc_List_List*_T3;struct Cyc_Session_Session*_T4;
void*_T5=Cyc_Absyn_compress(t);struct Cyc_Absyn_Tvar*_T6;_T0= (int*)_T5;_T1= *_T0;if(_T1!=2)goto _TL114;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T7=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T5;_T6= _T7->f1;}{struct Cyc_Absyn_Tvar*tv=_T6;_T2= sess;{struct Cyc_List_List*_T7=_cycalloc(sizeof(struct Cyc_List_List));
# 836
_T7->hd= tv;_T4= sess;_T7->tl= _T4->by_ref_tvars;_T3= (struct Cyc_List_List*)_T7;}_T2->by_ref_tvars= _T3;goto _LL0;}_TL114: goto _LL0;_LL0:;}
# 843
void Cyc_Tctyp_clear_by_reference(struct Cyc_Session_Session*sess){struct Cyc_Session_Session*_T0;_T0= sess;_T0->by_ref_tvars= 0;}extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};
# 845
void Cyc_Tctyp_settle_by_reference(struct Cyc_Session_Session*sess,unsigned loc,struct Cyc_List_List*tvs){const struct _CycFn*_T0;struct Cyc_Session_Session*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Tvar*_T5;void*_T6;_Bool _T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Tvar*_TA;void*_TB;int*_TC;unsigned _TD;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;enum Cyc_Absyn_KindQual _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_Tvar_Warn_Warg_struct _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Session_Session*_T17;struct Cyc_Warn_Context*_T18;unsigned _T19;struct _fat_ptr _T1A;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T1B;struct Cyc_Core_Opt**_T1C;struct Cyc_Core_Opt**_T1D;struct Cyc_Core_Opt*_T1E;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1F;struct Cyc_Absyn_Kind*_T20;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T21;struct Cyc_Core_Opt**_T22;struct Cyc_Absyn_Kind*_T23;enum Cyc_Absyn_KindQual _T24;int _T25;struct Cyc_Absyn_Kind*_T26;enum Cyc_Absyn_KindQual _T27;int _T28;struct Cyc_Core_Opt**_T29;struct Cyc_Core_Opt*_T2A;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2B;struct Cyc_Absyn_Kind*_T2C;struct Cyc_List_List*_T2D;
_TL119: if(tvs!=0)goto _TL117;else{goto _TL118;}
_TL117: _T0= & Cyc_Absyn_tvar_cmp__fn;_T1= sess;_T2= _T1->by_ref_tvars;_T3= tvs;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Tvar*)_T4;_T6= (void*)_T5;_T7= Cyc_List_mem(_T0,_T2,_T6);if(_T7)goto _TL11A;else{goto _TL11C;}
_TL11C: goto _TL116;_TL11A: _T8= tvs;_T9= _T8->hd;_TA= (struct Cyc_Absyn_Tvar*)_T9;_TB= _TA->kind;{
void*_T2E=Cyc_Kinds_compress_kb(_TB);struct Cyc_Absyn_Kind*_T2F;void*_T30;_TC= (int*)_T2E;_TD= *_TC;switch(_TD){case 0: _TE= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T2E;_TF= _TE->f1;_T10= (struct Cyc_Absyn_Kind*)_TF;_T11= _T10->kind;if(_T11!=Cyc_Absyn_BoxKind)goto _TL11E;{struct Cyc_Warn_String_Warn_Warg_struct _T31;_T31.tag= 0;
# 851
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T32=_tag_fat("type variable ",sizeof(char),15U);_T31.f1= _T32;});_T12= _T31;}{struct Cyc_Warn_String_Warn_Warg_struct _T31=_T12;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T32;_T32.tag= 7;_T14= tvs;_T15= _T14->hd;_T32.f1= (struct Cyc_Absyn_Tvar*)_T15;_T13= _T32;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T32=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
({__typeof__(_tag_fat(" is used by reference, so it needs kind P",sizeof(char),42U))_T34=_tag_fat(" is used by reference, so it needs kind P",sizeof(char),42U);_T33.f1= _T34;});_T16= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T16;void*_T34[3];_T34[0]= & _T31;_T34[1]= & _T32;_T34[2]= & _T33;_T17= sess;_T18= _T17->diag;_T19= loc;_T1A= _tag_fat(_T34,sizeof(void*),3);Cyc_Warn_error2(_T18,_T19,_T1A);}}}goto _LL0;_TL11E: goto _LL0;case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T31=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2E;_T1B= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T2E;_T1C= & _T1B->f1;_T30= (struct Cyc_Core_Opt**)_T1C;}{struct Cyc_Core_Opt**f=_T30;_T1D= f;{struct Cyc_Core_Opt*_T31=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T32=_cycalloc(sizeof(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct));_T32->tag= 0;_T20= & Cyc_Kinds_wk;
# 855
_T32->f1= (struct Cyc_Absyn_Kind*)_T20;_T1F= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T32;}_T31->v= (void*)_T1F;_T1E= (struct Cyc_Core_Opt*)_T31;}*_T1D= _T1E;goto _LL0;}default:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T31=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T21= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T22= & _T21->f1;_T30= (struct Cyc_Core_Opt**)_T22;_T2F= _T31->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T30;struct Cyc_Absyn_Kind*k=_T2F;_T23= k;_T24= _T23->kind;_T25= (int)_T24;
# 859
if(_T25==2)goto _TL122;else{goto _TL123;}_TL123: _T26= k;_T27= _T26->kind;_T28= (int)_T27;if(_T28==1)goto _TL122;else{goto _TL120;}
_TL122: _T29= f;{struct Cyc_Core_Opt*_T31=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T32=_cycalloc(sizeof(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct));_T32->tag= 0;_T2C= & Cyc_Kinds_wk;_T32->f1= (struct Cyc_Absyn_Kind*)_T2C;_T2B= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T32;}_T31->v= (void*)_T2B;_T2A= (struct Cyc_Core_Opt*)_T31;}*_T29= _T2A;goto _TL121;_TL120: _TL121: goto _LL0;}}_LL0:;}_TL116: _T2D= tvs;
# 846
tvs= _T2D->tl;goto _TL119;_TL118:;}
# 870
static void Cyc_Tctyp_check_constrain_ptrbnd(struct Cyc_Session_Session*sess,unsigned loc,void*t,struct Cyc_Absyn_Kind*expected_kind){struct Cyc_Absyn_Kind*_T0;enum Cyc_Absyn_KindQual _T1;int _T2;struct Cyc_Absyn_Kind*_T3;enum Cyc_Absyn_KindQual _T4;int _T5;int*_T6;int _T7;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8;void**_T9;void**_TA;void*_TB;_Bool _TC;struct Cyc_Session_Session*_TD;unsigned _TE;void**_TF;void*_T10;void*_T11;void*_T12;_Bool _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;struct Cyc_Warn_Typ_Warn_Warg_struct _T15;struct Cyc_Warn_String_Warn_Warg_struct _T16;struct Cyc_Warn_Kind_Warn_Warg_struct _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Kind_Warn_Warg_struct _T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;unsigned _T1C;struct _fat_ptr _T1D;void**_T1E;void*_T1F;void*_T20;void*_T21;_T0= expected_kind;_T1= _T0->kind;_T2= (int)_T1;
# 872
if(_T2==2)goto _TL126;else{goto _TL127;}_TL127: _T3= expected_kind;_T4= _T3->kind;_T5= (int)_T4;if(_T5==3)goto _TL126;else{goto _TL124;}
_TL126:{void*_T22=Cyc_Absyn_compress(t);void*_T23;_T6= (int*)_T22;_T7= *_T6;if(_T7!=4)goto _TL128;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T24=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T22;_T8= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T22;_T9= & _T8->f1.ptr_atts.bounds;_T23= (void**)_T9;}{void**b=(void**)_T23;_TA= b;_TB= *_TA;_TC= 
# 877
Cyc_Tcutil_is_cvar_type(_TB);if(!_TC)goto _TL12A;_TD= sess;_TE= loc;_TF= b;_T10= *_TF;_T11= 
# 879
Cyc_Absyn_thinconst();_T12= Cyc_Bounds_equality_constraint(_T10,_T11);_T13= 
# 878
Cyc_Bounds_add_constraint(_TD,_TE,_T12);if(_T13)goto _TL12C;else{goto _TL12E;}
# 880
_TL12E:{struct Cyc_Warn_String_Warn_Warg_struct _T24;_T24.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T25=_tag_fat("type ",sizeof(char),6U);_T24.f1= _T25;});_T14= _T24;}{struct Cyc_Warn_String_Warn_Warg_struct _T24=_T14;{struct Cyc_Warn_Typ_Warn_Warg_struct _T25;_T25.tag= 2;_T25.f1= t;_T15= _T25;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T25=_T15;{struct Cyc_Warn_String_Warn_Warg_struct _T26;_T26.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T27=_tag_fat(" has kind ",sizeof(char),11U);_T26.f1= _T27;});_T16= _T26;}{struct Cyc_Warn_String_Warn_Warg_struct _T26=_T16;{struct Cyc_Warn_Kind_Warn_Warg_struct _T27;_T27.tag= 9;({__typeof__(Cyc_Tcutil_type_kind(sess,t))_T28=Cyc_Tcutil_type_kind(sess,t);_T27.f1= _T28;});_T17= _T27;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T27=_T17;{struct Cyc_Warn_String_Warn_Warg_struct _T28;_T28.tag= 0;
({__typeof__(_tag_fat(" but as used here needs kind ",sizeof(char),30U))_T29=_tag_fat(" but as used here needs kind ",sizeof(char),30U);_T28.f1= _T29;});_T18= _T28;}{struct Cyc_Warn_String_Warn_Warg_struct _T28=_T18;{struct Cyc_Warn_Kind_Warn_Warg_struct _T29;_T29.tag= 9;_T29.f1= expected_kind;_T19= _T29;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T29=_T19;void*_T2A[6];_T2A[0]= & _T24;_T2A[1]= & _T25;_T2A[2]= & _T26;_T2A[3]= & _T27;_T2A[4]= & _T28;_T2A[5]= & _T29;_T1A= sess;_T1B= _T1A->diag;_T1C= loc;_T1D= _tag_fat(_T2A,sizeof(void*),6);Cyc_Warn_error2(_T1B,_T1C,_T1D);}}}}}}goto _TL12D;
# 883
_TL12C: _T1E= b;_T1F= *_T1E;_T20= Cyc_Absyn_compress(_T1F);_T21= Cyc_Absyn_bounds_one();if(_T20!=_T21)goto _TL12F;goto _TL130;_TL12F: _throw_assert();_TL130: _TL12D: goto _TL12B;_TL12A: _TL12B: goto _LL0;}_TL128: goto _LL0;_LL0:;}goto _TL125;_TL124: _TL125:;}struct _tuple19{enum Cyc_Absyn_Format_Type f0;void*f1;};extern void*Cyc_Core_identity(void*);void* __attribute__((weak )) Cyc_Core_identity__entry(const struct _CycFn*self,void*a0){return Cyc_Core_identity(a0);}const struct _CycFn Cyc_Core_identity__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_identity__entry,(void(*)(void))Cyc_Core_identity};extern struct Cyc_Absyn_Tvar*Cyc_Tcutil_pair_tvar(struct _tuple15*);void* __attribute__((weak )) Cyc_Tcutil_pair_tvar__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcutil_pair_tvar((struct _tuple15*)a0);}const struct _CycFn Cyc_Tcutil_pair_tvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_pair_tvar__entry,(void(*)(void))Cyc_Tcutil_pair_tvar};static _Bool Cyc_Tctyp_cmp_fqv(struct _tuple16*,struct _tuple16*);static void*Cyc_Tctyp_cmp_fqv__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tctyp_cmp_fqv((struct _tuple16*)a0,(struct _tuple16*)a1));}static const struct _CycFn Cyc_Tctyp_cmp_fqv__fn={(void(*)(void))Cyc_Tctyp_cmp_fqv__entry,(void(*)(void))Cyc_Tctyp_cmp_fqv};struct _tuple8;struct _try_env288{int exit;struct Cyc_Absyn_Typedefdecl**v0;struct Cyc_Tcenv_Tenv**v1;unsigned*v2;struct _tuple0**v3;};static void _try_body288(void*env_void){void*_T0;struct _try_env288*_T1;struct Cyc_Absyn_Typedefdecl**_T2;struct _try_env288*_T3;struct Cyc_Tcenv_Tenv**_T4;struct Cyc_Tcenv_Tenv*_T5;struct _try_env288*_T6;unsigned*_T7;unsigned _T8;struct _try_env288*_T9;struct _tuple0**_TA;struct _tuple0*_TB;_T0= env_void;{struct _try_env288*env=(struct _try_env288*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= env;_T7= _T6->v2;_T8= *_T7;_T9= env;_TA= _T9->v3;_TB= *_TA;
# 1566
({__typeof__(Cyc_Tcenv_lookup_typedefdecl(_T5,_T8,_TB))_TC=Cyc_Tcenv_lookup_typedefdecl(_T5,_T8,_TB);*_T2= _TC;});_pop_handler();}}struct _tuple20{struct Cyc_Absyn_Tvar*f0;void*f1;};struct _tuple20;
# 893
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_i_check_type(struct Cyc_Tctyp_CVTEnv env,struct Cyc_Absyn_Kind*expected_kind,void*t,_Bool put_in_effect,_Bool allow_abs_aggr){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Tctyp_CVTEnv _T2;int*_T3;unsigned _T4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T5;struct Cyc_List_List**_T6;struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T7;struct Cyc_Core_Opt**_T8;struct Cyc_Core_Opt**_T9;struct Cyc_Core_Opt*_TA;struct Cyc_Absyn_Kind*_TB;struct Cyc_Core_Opt**_TC;struct Cyc_Core_Opt*_TD;void*_TE;struct Cyc_Absyn_Kind*_TF;_Bool _T10;struct Cyc_Core_Opt**_T11;struct Cyc_Core_Opt*_T12;struct Cyc_Core_Opt*_T13;void*_T14;struct Cyc_Absyn_Kind*_T15;struct Cyc_Absyn_Kind*_T16;_Bool _T17;struct Cyc_Core_Opt**_T18;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T19;struct Cyc_Core_Opt**_T1A;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T1B;void**_T1C;struct Cyc_Core_Opt**_T1D;struct Cyc_Core_Opt*_T1E;struct Cyc_Absyn_Kind*_T1F;struct Cyc_Core_Opt**_T20;struct Cyc_Core_Opt*_T21;void*_T22;struct Cyc_Absyn_Kind*_T23;_Bool _T24;struct Cyc_Core_Opt**_T25;struct Cyc_Core_Opt*_T26;struct Cyc_Core_Opt*_T27;void*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;_Bool _T2B;struct Cyc_Core_Opt**_T2C;struct Cyc_Tctyp_CVTEnv _T2D;_Bool _T2E;struct Cyc_Tctyp_CVTEnv _T2F;_Bool _T30;struct Cyc_Absyn_Kind*_T31;enum Cyc_Absyn_KindQual _T32;int _T33;struct Cyc_Tcenv_Tenv*_T34;_Bool _T35;void**_T36;struct Cyc_Absyn_Kind*_T37;enum Cyc_Absyn_KindQual _T38;int _T39;struct Cyc_Tcenv_Tenv*_T3A;_Bool _T3B;void**_T3C;struct Cyc_Tctyp_CVTEnv _T3D;_Bool _T3E;struct Cyc_Absyn_Kind*_T3F;enum Cyc_Absyn_KindQual _T40;int _T41;struct Cyc_Tcenv_Tenv*_T42;_Bool _T43;void**_T44;struct Cyc_Tctyp_CVTEnv _T45;_Bool _T46;struct Cyc_Absyn_Kind*_T47;enum Cyc_Absyn_KindQual _T48;int _T49;struct Cyc_Absyn_Kind*_T4A;enum Cyc_Absyn_KindQual _T4B;int _T4C;struct Cyc_Tctyp_CVTEnv _T4D;struct Cyc_Tcenv_Tenv*_T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T50;void*_T51;void**_T52;struct Cyc_Tctyp_CVTEnv _T53;struct Cyc_List_List*_T54;void*_T55;_Bool _T56;struct Cyc_Absyn_Kind*_T57;enum Cyc_Absyn_KindQual _T58;int _T59;struct Cyc_Absyn_Kind*_T5A;struct Cyc_Absyn_Tvar*_T5B;void*_T5C;int*_T5D;int _T5E;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T5F;struct Cyc_Core_Opt**_T60;struct Cyc_Core_Opt**_T61;struct Cyc_Core_Opt*_T62;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T63;struct Cyc_Tctyp_CVTEnv _T64;struct Cyc_Tcenv_Tenv*_T65;struct Cyc_Session_Session*_T66;unsigned _T67;struct Cyc_Tctyp_CVTEnv _T68;struct Cyc_List_List*_T69;struct Cyc_Absyn_Tvar*_T6A;struct Cyc_Tctyp_CVTEnv _T6B;_Bool _T6C;struct Cyc_Tctyp_CVTEnv _T6D;struct Cyc_List_List*_T6E;struct Cyc_Absyn_Tvar*_T6F;_Bool _T70;struct Cyc_Absyn_Tvar*_T71;void*_T72;int*_T73;int _T74;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T75;struct Cyc_Core_Opt**_T76;_Bool _T77;struct Cyc_Core_Opt**_T78;struct Cyc_Core_Opt*_T79;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T7A;struct Cyc_Absyn_TypeDecl*_T7B;struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T7C;void***_T7D;void*_T7E;void*_T7F;int*_T80;unsigned _T81;void*_T82;struct Cyc_Tctyp_CVTEnv _T83;struct Cyc_Tcenv_Tenv*_T84;_Bool _T85;struct Cyc_Absyn_Aggrdecl*_T86;void*_T87;struct Cyc_Tctyp_CVTEnv _T88;struct Cyc_Tcenv_Tenv*_T89;_Bool _T8A;struct Cyc_Absyn_Enumdecl*_T8B;void*_T8C;void***_T8D;void**_T8E;struct Cyc_Tctyp_CVTEnv _T8F;struct Cyc_Absyn_PtrInfo _T90;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T91;struct Cyc_Absyn_Tqual*_T92;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T93;void**_T94;struct Cyc_Absyn_PtrInfo _T95;struct Cyc_Absyn_PtrAtts _T96;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T97;void**_T98;struct Cyc_Absyn_PtrInfo _T99;struct Cyc_Absyn_PtrAtts _T9A;struct Cyc_Absyn_PtrInfo _T9B;struct Cyc_Absyn_PtrAtts _T9C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9D;void**_T9E;void**_T9F;void**_TA0;int*_TA1;int _TA2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA3;void*_TA4;int*_TA5;unsigned _TA6;void**_TA7;void**_TA8;void*_TA9;void**_TAA;void*_TAB;void**_TAC;int*_TAD;int _TAE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAF;void*_TB0;int*_TB1;int _TB2;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB3;struct Cyc_List_List*_TB4;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB5;struct Cyc_List_List*_TB6;struct Cyc_List_List*_TB7;void*_TB8;int*_TB9;int _TBA;struct Cyc_List_List*_TBB;struct Cyc_Warn_String_Warn_Warg_struct _TBC;struct Cyc_Tctyp_CVTEnv _TBD;struct Cyc_Tcenv_Tenv*_TBE;struct Cyc_Session_Session*_TBF;struct Cyc_Warn_Context*_TC0;unsigned _TC1;struct _fat_ptr _TC2;void**_TC3;struct Cyc_Tctyp_CVTEnv _TC4;struct Cyc_Tcenv_Tenv*_TC5;struct Cyc_Session_Session*_TC6;unsigned _TC7;void*_TC8;struct Cyc_Absyn_Kind*_TC9;struct Cyc_Tctyp_CVTEnv _TCA;struct Cyc_Absyn_Kind*_TCB;struct Cyc_Absyn_Kind*_TCC;void*_TCD;_Bool _TCE;_Bool _TCF;struct Cyc_Tctyp_CVTEnv _TD0;struct Cyc_Tcenv_Tenv*_TD1;struct Cyc_Session_Session*_TD2;void*_TD3;struct Cyc_Tctyp_CVTEnv _TD4;struct Cyc_Absyn_Kind*_TD5;struct Cyc_Absyn_Kind*_TD6;void**_TD7;void*_TD8;_Bool _TD9;_Bool _TDA;struct Cyc_Tctyp_CVTEnv _TDB;struct Cyc_Absyn_Kind*_TDC;struct Cyc_Absyn_Kind*_TDD;void*_TDE;_Bool _TDF;_Bool _TE0;struct Cyc_Tctyp_CVTEnv _TE1;struct Cyc_Absyn_Kind*_TE2;struct Cyc_Absyn_Kind*_TE3;void*_TE4;_Bool _TE5;_Bool _TE6;struct Cyc_Tctyp_CVTEnv _TE7;struct Cyc_Absyn_Kind*_TE8;struct Cyc_Absyn_Kind*_TE9;void**_TEA;void*_TEB;_Bool _TEC;_Bool _TED;struct Cyc_Tctyp_CVTEnv _TEE;struct Cyc_Absyn_Kind*_TEF;struct Cyc_Absyn_Kind*_TF0;void*_TF1;_Bool _TF2;_Bool _TF3;void**_TF4;int*_TF5;int _TF6;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF7;void*_TF8;int*_TF9;int _TFA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFB;struct Cyc_List_List*_TFC;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TFD;struct Cyc_List_List*_TFE;struct Cyc_List_List*_TFF;void*_T100;int*_T101;int _T102;struct Cyc_List_List*_T103;struct Cyc_Tctyp_CVTEnv _T104;_Bool _T105;void**_T106;struct Cyc_List_List*_T107;struct Cyc_Tctyp_CVTEnv _T108;struct Cyc_Absyn_Kind*_T109;struct Cyc_Absyn_Kind*_T10A;void**_T10B;void*_T10C;_Bool _T10D;_Bool _T10E;struct Cyc_Absyn_Tqual*_T10F;struct Cyc_Tctyp_CVTEnv _T110;struct Cyc_Tcenv_Tenv*_T111;struct Cyc_Session_Session*_T112;struct Cyc_Tctyp_CVTEnv _T113;unsigned _T114;struct Cyc_Absyn_Tqual*_T115;_Bool _T116;void*_T117;struct Cyc_Tctyp_CVTEnv _T118;struct Cyc_Tcenv_Tenv*_T119;struct Cyc_Session_Session*_T11A;void*_T11B;void*_T11C;_Bool _T11D;_Bool _T11E;void*_T11F;_Bool _T120;struct Cyc_Tctyp_CVTEnv _T121;struct Cyc_Tcenv_Tenv*_T122;struct Cyc_Session_Session*_T123;void*_T124;_Bool _T125;struct Cyc_Warn_String_Warn_Warg_struct _T126;struct Cyc_Warn_Typ_Warn_Warg_struct _T127;struct Cyc_Warn_String_Warn_Warg_struct _T128;struct Cyc_Tctyp_CVTEnv _T129;struct Cyc_Tcenv_Tenv*_T12A;struct Cyc_Session_Session*_T12B;struct Cyc_Warn_Context*_T12C;unsigned _T12D;struct _fat_ptr _T12E;void**_T12F;void*_T130;_Bool _T131;struct Cyc_Tctyp_CVTEnv _T132;struct Cyc_Tcenv_Tenv*_T133;struct Cyc_Session_Session*_T134;void*_T135;void**_T136;void*_T137;struct Cyc_Tctyp_CVTEnv _T138;struct Cyc_Tcenv_Tenv*_T139;struct Cyc_Session_Session*_T13A;struct Cyc_Absyn_Exp*_T13B;_Bool _T13C;_Bool _T13D;struct Cyc_Warn_String_Warn_Warg_struct _T13E;struct Cyc_Tctyp_CVTEnv _T13F;struct Cyc_Tcenv_Tenv*_T140;struct Cyc_Session_Session*_T141;struct Cyc_Warn_Context*_T142;unsigned _T143;struct _fat_ptr _T144;struct Cyc_Tc_TcContext*_T145;struct Cyc_Tcenv_Tenv*_T146;struct Cyc_Absyn_Exp*_T147;struct Cyc_Tctyp_CVTEnv _T148;struct Cyc_Tcenv_Tenv*_T149;struct Cyc_Session_Session*_T14A;struct Cyc_Absyn_Exp*_T14B;_Bool _T14C;struct Cyc_Warn_String_Warn_Warg_struct _T14D;struct Cyc_Tctyp_CVTEnv _T14E;struct Cyc_Tcenv_Tenv*_T14F;struct Cyc_Session_Session*_T150;struct Cyc_Warn_Context*_T151;unsigned _T152;struct _fat_ptr _T153;struct Cyc_Tc_TcContext*_T154;struct Cyc_Tcenv_Tenv*_T155;struct Cyc_Absyn_Exp*_T156;struct Cyc_Absyn_ArrayInfo _T157;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T158;struct Cyc_Absyn_Tqual*_T159;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T15A;struct Cyc_Absyn_Exp**_T15B;struct Cyc_Absyn_ArrayInfo _T15C;struct Cyc_Absyn_ArrayInfo _T15D;struct Cyc_Absyn_Exp**_T15E;struct Cyc_Tctyp_CVTEnv _T15F;struct Cyc_Absyn_Kind*_T160;struct Cyc_Absyn_Kind*_T161;void*_T162;_Bool _T163;_Bool _T164;struct Cyc_Tctyp_CVTEnv _T165;struct Cyc_Tcenv_Tenv*_T166;struct Cyc_Session_Session*_T167;void*_T168;struct Cyc_Absyn_Tqual*_T169;struct Cyc_Tctyp_CVTEnv _T16A;struct Cyc_Tcenv_Tenv*_T16B;struct Cyc_Session_Session*_T16C;unsigned _T16D;struct Cyc_Absyn_Tqual*_T16E;_Bool _T16F;void*_T170;struct Cyc_Tctyp_CVTEnv _T171;struct Cyc_Tcenv_Tenv*_T172;struct Cyc_Session_Session*_T173;_Bool _T174;void*_T175;_Bool _T176;struct Cyc_Tctyp_CVTEnv _T177;struct Cyc_Tcenv_Tenv*_T178;struct Cyc_Session_Session*_T179;void*_T17A;_Bool _T17B;struct Cyc_Warn_String_Warn_Warg_struct _T17C;struct Cyc_Warn_Typ_Warn_Warg_struct _T17D;struct Cyc_Warn_String_Warn_Warg_struct _T17E;struct Cyc_Tctyp_CVTEnv _T17F;struct Cyc_Tcenv_Tenv*_T180;struct Cyc_Session_Session*_T181;struct Cyc_Warn_Context*_T182;unsigned _T183;struct _fat_ptr _T184;_Bool _T185;struct Cyc_Warn_String_Warn_Warg_struct _T186;struct Cyc_Tctyp_CVTEnv _T187;struct Cyc_Tcenv_Tenv*_T188;struct Cyc_Session_Session*_T189;struct Cyc_Warn_Context*_T18A;unsigned _T18B;struct _fat_ptr _T18C;struct Cyc_Absyn_Exp**_T18D;struct Cyc_Tc_TcContext*_T18E;struct Cyc_Tcenv_Tenv*_T18F;struct Cyc_Absyn_Exp*_T190;struct Cyc_Tctyp_CVTEnv _T191;struct Cyc_Tcenv_Tenv*_T192;struct Cyc_Session_Session*_T193;struct Cyc_Absyn_Exp*_T194;_Bool _T195;struct Cyc_Warn_String_Warn_Warg_struct _T196;struct Cyc_Tctyp_CVTEnv _T197;struct Cyc_Tcenv_Tenv*_T198;struct Cyc_Session_Session*_T199;struct Cyc_Warn_Context*_T19A;unsigned _T19B;struct _fat_ptr _T19C;struct Cyc_Tctyp_CVTEnv _T19D;struct Cyc_Tcenv_Tenv*_T19E;struct Cyc_Session_Session*_T19F;struct Cyc_Absyn_Exp*_T1A0;_Bool _T1A1;_Bool _T1A2;struct Cyc_Warn_String_Warn_Warg_struct _T1A3;struct Cyc_Tctyp_CVTEnv _T1A4;struct Cyc_Tcenv_Tenv*_T1A5;struct Cyc_Session_Session*_T1A6;struct Cyc_Warn_Context*_T1A7;unsigned _T1A8;struct _fat_ptr _T1A9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1AA;struct Cyc_List_List**_T1AB;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1AC;void**_T1AD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1AE;struct Cyc_Absyn_Tqual*_T1AF;struct Cyc_Absyn_FnInfo _T1B0;struct Cyc_Absyn_FnInfo _T1B1;struct Cyc_Absyn_FnInfo _T1B2;struct Cyc_Absyn_FnInfo _T1B3;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1B4;struct Cyc_List_List**_T1B5;struct Cyc_Absyn_FnInfo _T1B6;struct Cyc_Absyn_FnInfo _T1B7;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1B8;struct Cyc_AssnDef_ExistAssnFn**_T1B9;struct Cyc_Absyn_FnInfo _T1BA;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1BB;struct Cyc_AssnDef_ExistAssnFn**_T1BC;struct Cyc_Absyn_FnInfo _T1BD;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1BE;struct Cyc_AssnDef_ExistAssnFn**_T1BF;struct Cyc_Absyn_FnInfo _T1C0;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T1C1;struct Cyc_AssnDef_ExistAssnFn**_T1C2;struct Cyc_Absyn_FnInfo _T1C3;struct Cyc_Absyn_FnInfo _T1C4;struct Cyc_Absyn_FnInfo _T1C5;struct Cyc_List_List*_T1C6;int*_T1C7;unsigned _T1C8;struct Cyc_List_List*_T1C9;void*_T1CA;_Bool _T1CB;struct Cyc_Warn_String_Warn_Warg_struct _T1CC;struct Cyc_Warn_Attribute_Warn_Warg_struct _T1CD;struct Cyc_List_List*_T1CE;struct Cyc_Tctyp_CVTEnv _T1CF;struct Cyc_Tcenv_Tenv*_T1D0;struct Cyc_Session_Session*_T1D1;struct Cyc_Warn_Context*_T1D2;unsigned _T1D3;struct _fat_ptr _T1D4;struct Cyc_List_List*_T1D5;int _T1D6;int _T1D7;int _T1D8;struct Cyc_Warn_String_Warn_Warg_struct _T1D9;struct Cyc_Tctyp_CVTEnv _T1DA;struct Cyc_Tcenv_Tenv*_T1DB;struct Cyc_Session_Session*_T1DC;struct Cyc_Warn_Context*_T1DD;unsigned _T1DE;struct _fat_ptr _T1DF;struct Cyc_Warn_String_Warn_Warg_struct _T1E0;struct Cyc_Tctyp_CVTEnv _T1E1;struct Cyc_Tcenv_Tenv*_T1E2;struct Cyc_Session_Session*_T1E3;struct Cyc_Warn_Context*_T1E4;unsigned _T1E5;struct _fat_ptr _T1E6;struct Cyc_Tctyp_CVTEnv _T1E7;struct Cyc_Tcenv_Tenv*_T1E8;struct Cyc_Session_Session*_T1E9;unsigned _T1EA;struct Cyc_List_List**_T1EB;struct Cyc_List_List*_T1EC;struct Cyc_List_List**_T1ED;struct Cyc_List_List*_T1EE;void*_T1EF;struct Cyc_Absyn_Tvar*_T1F0;struct Cyc_Tctyp_CVTEnv _T1F1;struct Cyc_Tcenv_Tenv*_T1F2;struct Cyc_Session_Session*_T1F3;struct Cyc_Tctyp_CVTEnv _T1F4;struct Cyc_List_List*_T1F5;struct Cyc_List_List*_T1F6;void*_T1F7;struct Cyc_Absyn_Tvar*_T1F8;struct Cyc_List_List*_T1F9;void*_T1FA;struct Cyc_Absyn_Tvar*_T1FB;void*_T1FC;int*_T1FD;int _T1FE;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1FF;struct Cyc_Absyn_Kind*_T200;struct Cyc_Absyn_Kind*_T201;enum Cyc_Absyn_KindQual _T202;struct Cyc_Warn_String_Warn_Warg_struct _T203;struct Cyc_Warn_Tvar_Warn_Warg_struct _T204;struct Cyc_List_List*_T205;void*_T206;struct Cyc_Tctyp_CVTEnv _T207;struct Cyc_Tcenv_Tenv*_T208;struct Cyc_Session_Session*_T209;struct Cyc_Warn_Context*_T20A;unsigned _T20B;struct _fat_ptr _T20C;struct Cyc_List_List*_T20D;struct Cyc_Tctyp_CVTEnv _T20E;struct Cyc_Tctyp_CVTEnv _T20F;struct Cyc_Tctyp_CVTEnv _T210;struct Cyc_Tctyp_CVTEnv _T211;struct Cyc_Tctyp_CVTEnv _T212;struct Cyc_Absyn_Kind*_T213;struct Cyc_Absyn_Kind*_T214;void*_T215;_Bool _T216;_Bool _T217;struct Cyc_Absyn_Tqual*_T218;struct Cyc_Tctyp_CVTEnv _T219;struct Cyc_Tcenv_Tenv*_T21A;struct Cyc_Session_Session*_T21B;unsigned _T21C;struct Cyc_Absyn_Tqual*_T21D;_Bool _T21E;void*_T21F;struct Cyc_List_List*_T220;void*_T221;struct _tuple8*_T222;struct _tuple8 _T223;struct Cyc_Tctyp_CVTEnv _T224;struct Cyc_Absyn_Kind*_T225;struct Cyc_Absyn_Kind*_T226;void*_T227;_Bool _T228;_Bool _T229;struct Cyc_Tctyp_CVTEnv _T22A;struct Cyc_Tcenv_Tenv*_T22B;struct Cyc_Session_Session*_T22C;unsigned _T22D;struct _tuple8*_T22E;struct _tuple8 _T22F;struct Cyc_Absyn_Tqual _T230;_Bool _T231;void*_T232;struct _tuple8*_T233;_Bool _T234;struct Cyc_Tctyp_CVTEnv _T235;struct Cyc_Tcenv_Tenv*_T236;struct Cyc_Session_Session*_T237;struct Cyc_Tctyp_CVTEnv _T238;struct Cyc_Absyn_Kind*_T239;struct Cyc_Absyn_Kind*_T23A;void*_T23B;_Bool _T23C;_Bool _T23D;struct Cyc_Tctyp_CVTEnv _T23E;struct Cyc_Tcenv_Tenv*_T23F;struct Cyc_Session_Session*_T240;struct Cyc_Core_Opt*_T241;struct Cyc_Core_Opt*_T242;void*_T243;void*_T244;struct Cyc_Tctyp_CVTEnv _T245;struct Cyc_Absyn_Kind*_T246;struct Cyc_Absyn_Kind*_T247;void*_T248;_Bool _T249;_Bool _T24A;struct _tuple8*_T24B;void*_T24C;void*_T24D;void*_T24E;_Bool _T24F;struct Cyc_List_List*_T250;_Bool _T251;struct Cyc_Warn_String_Warn_Warg_struct _T252;struct _fat_ptr _T253;struct Cyc_Absyn_VarargInfo*_T254;struct Cyc_Tctyp_CVTEnv _T255;struct Cyc_Absyn_Kind*_T256;struct Cyc_Absyn_Kind*_T257;void*_T258;_Bool _T259;_Bool _T25A;struct Cyc_Absyn_VarargInfo*_T25B;struct Cyc_Tctyp_CVTEnv _T25C;struct Cyc_Tcenv_Tenv*_T25D;struct Cyc_Session_Session*_T25E;unsigned _T25F;struct Cyc_Absyn_VarargInfo*_T260;struct Cyc_Absyn_Tqual _T261;_Bool _T262;void*_T263;_Bool _T264;int*_T265;int _T266;struct Cyc_Absyn_PtrInfo _T267;struct Cyc_Absyn_PtrInfo _T268;struct Cyc_Absyn_PtrAtts _T269;struct Cyc_Absyn_PtrInfo _T26A;struct Cyc_Absyn_PtrAtts _T26B;int*_T26C;int _T26D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26E;void*_T26F;int*_T270;int _T271;struct Cyc_Tctyp_CVTEnv _T272;struct Cyc_Tcenv_Tenv*_T273;struct Cyc_Session_Session*_T274;_Bool _T275;void*_T276;_Bool _T277;struct Cyc_Warn_String_Warn_Warg_struct _T278;struct Cyc_Tctyp_CVTEnv _T279;struct Cyc_Tcenv_Tenv*_T27A;struct Cyc_Session_Session*_T27B;struct Cyc_Warn_Context*_T27C;unsigned _T27D;struct _fat_ptr _T27E;struct Cyc_Tctyp_CVTEnv _T27F;struct Cyc_Tcenv_Tenv*_T280;struct Cyc_Session_Session*_T281;void*_T282;void*_T283;_Bool _T284;_Bool _T285;struct Cyc_Tctyp_CVTEnv _T286;struct Cyc_Tcenv_Tenv*_T287;struct Cyc_Session_Session*_T288;unsigned _T289;void*_T28A;void*_T28B;void*_T28C;_Bool _T28D;struct Cyc_Warn_String_Warn_Warg_struct _T28E;struct Cyc_Tctyp_CVTEnv _T28F;struct Cyc_Tcenv_Tenv*_T290;struct Cyc_Session_Session*_T291;struct Cyc_Warn_Context*_T292;unsigned _T293;struct _fat_ptr _T294;struct Cyc_Warn_String_Warn_Warg_struct _T295;struct Cyc_Tctyp_CVTEnv _T296;struct Cyc_Tcenv_Tenv*_T297;struct Cyc_Session_Session*_T298;struct Cyc_Warn_Context*_T299;unsigned _T29A;struct _fat_ptr _T29B;struct Cyc_Warn_String_Warn_Warg_struct _T29C;struct Cyc_Tctyp_CVTEnv _T29D;struct Cyc_Tcenv_Tenv*_T29E;struct Cyc_Session_Session*_T29F;struct Cyc_Warn_Context*_T2A0;unsigned _T2A1;struct _fat_ptr _T2A2;_Bool _T2A3;_Bool _T2A4;int _T2A5;int _T2A6;struct Cyc_Warn_String_Warn_Warg_struct _T2A7;struct Cyc_Tctyp_CVTEnv _T2A8;struct Cyc_Tcenv_Tenv*_T2A9;struct Cyc_Session_Session*_T2AA;struct Cyc_Warn_Context*_T2AB;unsigned _T2AC;struct _fat_ptr _T2AD;struct Cyc_List_List*_T2AE;int _T2AF;void*_T2B0;struct _tuple8*_T2B1;int*_T2B2;int _T2B3;struct Cyc_Absyn_PtrInfo _T2B4;struct Cyc_Absyn_PtrInfo _T2B5;struct Cyc_Absyn_PtrAtts _T2B6;_Bool _T2B7;struct Cyc_Warn_String_Warn_Warg_struct _T2B8;struct Cyc_Tctyp_CVTEnv _T2B9;struct Cyc_Tcenv_Tenv*_T2BA;struct Cyc_Session_Session*_T2BB;struct Cyc_Warn_Context*_T2BC;unsigned _T2BD;struct _fat_ptr _T2BE;enum Cyc_Absyn_Format_Type _T2BF;int _T2C0;_Bool _T2C1;struct Cyc_Tctyp_CVTEnv _T2C2;struct Cyc_Tcenv_Tenv*_T2C3;struct Cyc_Session_Session*_T2C4;void*_T2C5;void*_T2C6;_Bool _T2C7;struct Cyc_Warn_String_Warn_Warg_struct _T2C8;struct Cyc_Tctyp_CVTEnv _T2C9;struct Cyc_Tcenv_Tenv*_T2CA;struct Cyc_Session_Session*_T2CB;struct Cyc_Warn_Context*_T2CC;unsigned _T2CD;struct _fat_ptr _T2CE;_Bool _T2CF;struct Cyc_Warn_String_Warn_Warg_struct _T2D0;struct Cyc_Tctyp_CVTEnv _T2D1;struct Cyc_Tcenv_Tenv*_T2D2;struct Cyc_Session_Session*_T2D3;struct Cyc_Warn_Context*_T2D4;unsigned _T2D5;struct _fat_ptr _T2D6;_Bool _T2D7;struct Cyc_Tctyp_CVTEnv _T2D8;struct Cyc_Tcenv_Tenv*_T2D9;struct Cyc_Session_Session*_T2DA;unsigned _T2DB;void*_T2DC;void*_T2DD;void*_T2DE;void*_T2DF;_Bool _T2E0;struct Cyc_Warn_String_Warn_Warg_struct _T2E1;struct Cyc_Tctyp_CVTEnv _T2E2;struct Cyc_Tcenv_Tenv*_T2E3;struct Cyc_Session_Session*_T2E4;struct Cyc_Warn_Context*_T2E5;unsigned _T2E6;struct _fat_ptr _T2E7;struct Cyc_Tctyp_CVTEnv _T2E8;struct Cyc_Tcenv_Tenv*_T2E9;struct Cyc_Session_Session*_T2EA;unsigned _T2EB;void*_T2EC;void*_T2ED;void*_T2EE;void*_T2EF;_Bool _T2F0;struct Cyc_Warn_String_Warn_Warg_struct _T2F1;struct Cyc_Tctyp_CVTEnv _T2F2;struct Cyc_Tcenv_Tenv*_T2F3;struct Cyc_Session_Session*_T2F4;struct Cyc_Warn_Context*_T2F5;unsigned _T2F6;struct _fat_ptr _T2F7;struct Cyc_Warn_String_Warn_Warg_struct _T2F8;struct Cyc_Tctyp_CVTEnv _T2F9;struct Cyc_Tcenv_Tenv*_T2FA;struct Cyc_Session_Session*_T2FB;struct Cyc_Warn_Context*_T2FC;unsigned _T2FD;struct _fat_ptr _T2FE;_Bool _T2FF;struct Cyc_Absyn_VarargInfo*_T300;void*_T301;_Bool _T302;void*_T303;struct _tuple19 _T304;enum Cyc_Absyn_Format_Type _T305;int _T306;void*_T307;int*_T308;int _T309;void*_T30A;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T30B;void*_T30C;int*_T30D;int _T30E;void*_T30F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T310;void*_T311;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T312;union Cyc_Absyn_DatatypeInfo _T313;struct _union_DatatypeInfo_KnownDatatype _T314;unsigned _T315;void*_T316;void*_T317;union Cyc_Absyn_DatatypeInfo _T318;struct _union_DatatypeInfo_KnownDatatype _T319;struct Cyc_Absyn_Datatypedecl**_T31A;struct Cyc_Absyn_Datatypedecl*_T31B;struct _tuple0*_T31C;struct _tuple0*_T31D;int _T31E;int _T31F;void*_T320;int*_T321;int _T322;void*_T323;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T324;void*_T325;int*_T326;int _T327;void*_T328;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T329;void*_T32A;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T32B;union Cyc_Absyn_DatatypeInfo _T32C;struct _union_DatatypeInfo_KnownDatatype _T32D;unsigned _T32E;void*_T32F;void*_T330;union Cyc_Absyn_DatatypeInfo _T331;struct _union_DatatypeInfo_KnownDatatype _T332;struct Cyc_Absyn_Datatypedecl**_T333;struct Cyc_Absyn_Datatypedecl*_T334;struct _tuple0*_T335;struct _tuple0*_T336;int _T337;int _T338;_Bool _T339;struct Cyc_Warn_String_Warn_Warg_struct _T33A;struct Cyc_Tctyp_CVTEnv _T33B;struct Cyc_Tcenv_Tenv*_T33C;struct Cyc_Session_Session*_T33D;struct Cyc_Warn_Context*_T33E;unsigned _T33F;struct _fat_ptr _T340;struct Cyc_List_List**_T341;struct Cyc_List_List*_T342;void*_T343;struct Cyc_Tctyp_CVTEnv _T344;struct Cyc_Absyn_Kind*_T345;struct Cyc_Absyn_Kind*_T346;void*_T347;_Bool _T348;_Bool _T349;struct Cyc_Tctyp_CVTEnv _T34A;struct Cyc_Absyn_Kind*_T34B;struct Cyc_Absyn_Kind*_T34C;void*_T34D;_Bool _T34E;_Bool _T34F;struct Cyc_List_List*_T350;struct Cyc_List_List*_T351;int*_T352;unsigned _T353;struct Cyc_Tctyp_CVTEnv _T354;struct Cyc_Absyn_Kind*_T355;struct Cyc_Absyn_Kind*_T356;void*_T357;_Bool _T358;_Bool _T359;struct Cyc_Tctyp_CVTEnv _T35A;struct Cyc_Absyn_Kind*_T35B;struct Cyc_Absyn_Kind*_T35C;void*_T35D;_Bool _T35E;_Bool _T35F;struct Cyc_Tctyp_CVTEnv _T360;struct Cyc_Absyn_Kind*_T361;struct Cyc_Absyn_Kind*_T362;void*_T363;_Bool _T364;_Bool _T365;struct Cyc_List_List*_T366;struct Cyc_Tctyp_CVTEnv _T367;struct Cyc_Tcenv_Tenv*_T368;struct Cyc_Session_Session*_T369;void*_T36A;struct Cyc_List_List*_T36B;struct Cyc_Tctyp_CVTEnv _T36C;struct Cyc_Tcenv_Tenv*_T36D;struct Cyc_Tcenv_Tenv*_T36E;struct Cyc_Tcenv_Tenv*_T36F;struct Cyc_Tcenv_Tenv*_T370;struct Cyc_Tcenv_Tenv*_T371;struct Cyc_Tcenv_Tenv*_T372;struct Cyc_Tcenv_Tenv*_T373;struct Cyc_Tcenv_Tenv*_T374;struct Cyc_List_List*_T375;struct Cyc_List_List*_T376;_Bool _T377;struct Cyc_Absyn_VarargInfo*_T378;uintptr_t _T379;struct Cyc_Warn_String_Warn_Warg_struct _T37A;struct Cyc_Tctyp_CVTEnv _T37B;struct Cyc_Tcenv_Tenv*_T37C;struct Cyc_Session_Session*_T37D;struct Cyc_Warn_Context*_T37E;unsigned _T37F;struct _fat_ptr _T380;struct Cyc_Tctyp_CVTEnv _T381;struct _fat_ptr _T382;struct Cyc_Absyn_Exp*_T383;struct Cyc_AssnDef_ExistAssnFn**_T384;struct Cyc_Tctyp_CVTEnv _T385;struct Cyc_Tcenv_Tenv*_T386;struct Cyc_Session_Session*_T387;struct Cyc_AssnDef_AssnMap _T388;struct Cyc_List_List*_T389;struct Cyc_Tctyp_CVTEnv _T38A;struct _fat_ptr _T38B;struct Cyc_Absyn_Exp*_T38C;struct Cyc_AssnDef_ExistAssnFn**_T38D;struct Cyc_Tctyp_CVTEnv _T38E;struct Cyc_Tcenv_Tenv*_T38F;struct Cyc_Session_Session*_T390;struct Cyc_AssnDef_AssnMap _T391;struct Cyc_List_List*_T392;struct Cyc_List_List*_T393;struct Cyc_List_List*_T394;struct Cyc_List_List*_T395;struct Cyc_Tctyp_CVTEnv _T396;struct _fat_ptr _T397;struct Cyc_Absyn_Exp*_T398;struct Cyc_AssnDef_ExistAssnFn**_T399;struct Cyc_Tctyp_CVTEnv _T39A;struct Cyc_Tcenv_Tenv*_T39B;struct Cyc_Session_Session*_T39C;struct Cyc_AssnDef_AssnMap _T39D;struct Cyc_List_List*_T39E;struct Cyc_Tctyp_CVTEnv _T39F;struct _fat_ptr _T3A0;struct Cyc_Absyn_Exp*_T3A1;struct Cyc_AssnDef_ExistAssnFn**_T3A2;struct Cyc_Tctyp_CVTEnv _T3A3;struct Cyc_Tcenv_Tenv*_T3A4;struct Cyc_Session_Session*_T3A5;struct Cyc_AssnDef_AssnMap _T3A6;struct Cyc_List_List*_T3A7;void**_T3A8;void*_T3A9;struct Cyc_Tctyp_CVTEnv _T3AA;struct Cyc_Absyn_Kind*_T3AB;struct Cyc_Absyn_Kind*_T3AC;void**_T3AD;void*_T3AE;_Bool _T3AF;_Bool _T3B0;struct Cyc_Tctyp_CVTEnv _T3B1;struct Cyc_Tcenv_Tenv*_T3B2;struct Cyc_Session_Session*_T3B3;_Bool _T3B4;void*_T3B5;void**_T3B6;void*_T3B7;void*_T3B8;_Bool _T3B9;void**_T3BA;struct Cyc_Tctyp_CVTEnv _T3BB;struct Cyc_Tcenv_Tenv*_T3BC;struct Cyc_Session_Session*_T3BD;struct Cyc_List_List*_T3BE;void**_T3BF;void*_T3C0;struct _fat_ptr _T3C1;void*_T3C2;struct Cyc_List_List*_T3C3;struct Cyc_List_List*_T3C4;struct Cyc_Tctyp_CVTEnv _T3C5;struct Cyc_List_List*_T3C6;void*_T3C7;struct _tuple15*_T3C8;_Bool _T3C9;struct Cyc_Absyn_Tvar*_T3CA;void*_T3CB;int*_T3CC;unsigned _T3CD;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3CE;struct Cyc_Absyn_Kind*_T3CF;struct Cyc_Absyn_Kind*_T3D0;enum Cyc_Absyn_KindQual _T3D1;int _T3D2;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3D3;struct Cyc_Core_Opt**_T3D4;struct Cyc_Core_Opt**_T3D5;struct Cyc_Absyn_Kind*_T3D6;struct Cyc_Absyn_Kind*_T3D7;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T3D8;struct Cyc_Absyn_Kind*_T3D9;struct Cyc_Absyn_Kind*_T3DA;enum Cyc_Absyn_KindQual _T3DB;int _T3DC;struct Cyc_List_List*_T3DD;struct Cyc_List_List*_T3DE;void*_T3DF;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T3E0;struct Cyc_Core_Opt**_T3E1;struct Cyc_Core_Opt**_T3E2;struct Cyc_Core_Opt*_T3E3;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T3E4;struct Cyc_Absyn_Kind*_T3E5;struct Cyc_List_List*_T3E6;struct Cyc_Tctyp_CVTEnv _T3E7;struct Cyc_List_List*_T3E8;void*_T3E9;struct _tuple16*_T3EA;_Bool _T3EB;struct Cyc_Tctyp_CVTEnv _T3EC;struct Cyc_Tcenv_Tenv*_T3ED;struct Cyc_Session_Session*_T3EE;void*_T3EF;struct Cyc_Absyn_Kind*_T3F0;enum Cyc_Absyn_KindQual _T3F1;int _T3F2;struct Cyc_List_List*_T3F3;struct Cyc_List_List*_T3F4;struct Cyc_List_List*_T3F5;void**_T3F6;struct Cyc_Tctyp_CVTEnv _T3F7;struct Cyc_Tcenv_Tenv*_T3F8;struct Cyc_Session_Session*_T3F9;unsigned _T3FA;struct Cyc_List_List**_T3FB;struct Cyc_List_List*_T3FC;struct Cyc_List_List**_T3FD;struct Cyc_List_List*_T3FE;struct Cyc_List_List**_T3FF;struct Cyc_List_List*_T400;void*_T401;struct Cyc_Absyn_Tvar*_T402;void*_T403;int*_T404;unsigned _T405;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T406;struct Cyc_Core_Opt**_T407;struct Cyc_Warn_String_Warn_Warg_struct _T408;struct Cyc_Warn_Tvar_Warn_Warg_struct _T409;struct Cyc_List_List*_T40A;void*_T40B;struct Cyc_Warn_String_Warn_Warg_struct _T40C;struct Cyc_Tctyp_CVTEnv _T40D;struct Cyc_Tcenv_Tenv*_T40E;struct Cyc_Session_Session*_T40F;struct Cyc_Warn_Context*_T410;unsigned _T411;struct _fat_ptr _T412;struct Cyc_Core_Opt**_T413;struct Cyc_Absyn_Kind*_T414;struct Cyc_Absyn_Kind*_T415;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T416;struct Cyc_Core_Opt**_T417;struct Cyc_Absyn_Kind*_T418;struct Cyc_Absyn_Kind*_T419;enum Cyc_Absyn_KindQual _T41A;int _T41B;struct Cyc_Core_Opt**_T41C;struct Cyc_Absyn_Kind*_T41D;struct Cyc_Absyn_Kind*_T41E;struct Cyc_Core_Opt**_T41F;struct Cyc_Absyn_Kind*_T420;struct Cyc_Absyn_Kind*_T421;struct Cyc_Core_Opt**_T422;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T423;struct Cyc_Absyn_Kind*_T424;struct Cyc_Absyn_Kind*_T425;enum Cyc_Absyn_KindQual _T426;struct Cyc_Warn_String_Warn_Warg_struct _T427;struct Cyc_Tctyp_CVTEnv _T428;struct Cyc_Tcenv_Tenv*_T429;struct Cyc_Session_Session*_T42A;struct Cyc_Warn_Context*_T42B;unsigned _T42C;struct _fat_ptr _T42D;struct Cyc_List_List*_T42E;struct Cyc_Tctyp_CVTEnv _T42F;struct Cyc_List_List*_T430;struct Cyc_List_List**_T431;struct Cyc_List_List*_T432;const struct _CycFn*_T433;struct Cyc_Tctyp_CVTEnv _T434;struct Cyc_List_List*_T435;struct Cyc_List_List**_T436;struct Cyc_List_List*_T437;const struct _CycFn*_T438;struct Cyc_Tctyp_CVTEnv _T439;struct Cyc_List_List*_T43A;void*_T43B;struct _tuple15*_T43C;struct Cyc_Tctyp_CVTEnv _T43D;struct Cyc_List_List*_T43E;struct Cyc_Absyn_Tvar*_T43F;_Bool _T440;struct Cyc_List_List*_T441;struct Cyc_Tctyp_CVTEnv _T442;struct Cyc_List_List*_T443;void*_T444;struct _tuple16*_T445;struct Cyc_Tctyp_CVTEnv _T446;struct Cyc_List_List*_T447;void*_T448;_Bool _T449;struct Cyc_List_List*_T44A;struct Cyc_Tctyp_CVTEnv _T44B;struct Cyc_List_List*_T44C;uintptr_t _T44D;struct Cyc_Tctyp_CVTEnv _T44E;const struct _CycFn*_T44F;struct Cyc_List_List*_T450;void*_T451;struct _tuple16*_T452;void*_T453;struct Cyc_Tctyp_CVTEnv _T454;struct Cyc_List_List*_T455;_Bool _T456;struct Cyc_List_List*_T457;struct Cyc_List_List*_T458;void*_T459;struct Cyc_Tctyp_CVTEnv _T45A;struct Cyc_List_List*_T45B;struct Cyc_Tctyp_CVTEnv _T45C;struct Cyc_List_List*_T45D;void*_T45E;struct Cyc_Absyn_Tqual*_T45F;const struct _CycFn*_T460;struct Cyc_List_List*_T461;struct _fat_ptr*_T462;void*_T463;_Bool _T464;struct Cyc_Warn_String_Warn_Warg_struct _T465;struct Cyc_Warn_String_Warn_Warg_struct _T466;struct _fat_ptr*_T467;struct Cyc_Tctyp_CVTEnv _T468;struct Cyc_Tcenv_Tenv*_T469;struct Cyc_Session_Session*_T46A;struct Cyc_Warn_Context*_T46B;unsigned _T46C;struct _fat_ptr _T46D;struct _fat_ptr*_T46E;struct _fat_ptr _T46F;struct _fat_ptr _T470;int _T471;struct Cyc_List_List*_T472;struct Cyc_Tctyp_CVTEnv _T473;struct Cyc_Absyn_Kind*_T474;struct Cyc_Absyn_Kind*_T475;void*_T476;_Bool _T477;_Bool _T478;struct Cyc_Tctyp_CVTEnv _T479;struct Cyc_Tcenv_Tenv*_T47A;struct Cyc_Session_Session*_T47B;void*_T47C;struct Cyc_Absyn_Tqual*_T47D;struct Cyc_Tctyp_CVTEnv _T47E;struct Cyc_Tcenv_Tenv*_T47F;struct Cyc_Session_Session*_T480;unsigned _T481;struct Cyc_Absyn_Tqual*_T482;_Bool _T483;void*_T484;struct Cyc_Tctyp_CVTEnv _T485;struct Cyc_Tc_TcContext*_T486;struct Cyc_Tctyp_CVTEnv _T487;struct Cyc_Tcenv_Tenv*_T488;struct Cyc_Absyn_Exp*_T489;struct Cyc_Tctyp_CVTEnv _T48A;struct Cyc_Tcenv_Tenv*_T48B;struct Cyc_Session_Session*_T48C;unsigned _T48D;void*_T48E;struct Cyc_Absyn_Exp*_T48F;struct _fat_ptr*_T490;struct Cyc_Tctyp_CVTEnv _T491;struct Cyc_Tcenv_Tenv*_T492;struct Cyc_Session_Session*_T493;unsigned _T494;struct _fat_ptr*_T495;struct Cyc_List_List*_T496;struct Cyc_Tctyp_CVTEnv _T497;struct Cyc_Tc_TcContext*_T498;struct Cyc_Tctyp_CVTEnv _T499;struct Cyc_Tcenv_Tenv*_T49A;struct Cyc_List_List*_T49B;enum Cyc_Absyn_AggrKind _T49C;int _T49D;struct Cyc_Warn_String_Warn_Warg_struct _T49E;struct Cyc_Tctyp_CVTEnv _T49F;struct Cyc_Tcenv_Tenv*_T4A0;struct Cyc_Session_Session*_T4A1;struct Cyc_Warn_Context*_T4A2;unsigned _T4A3;struct _fat_ptr _T4A4;struct Cyc_Tc_TcContext*_T4A5;struct Cyc_Tcenv_Tenv*_T4A6;struct Cyc_Absyn_Exp*_T4A7;struct Cyc_Tctyp_CVTEnv _T4A8;struct Cyc_Tcenv_Tenv*_T4A9;struct Cyc_Session_Session*_T4AA;struct Cyc_Absyn_Exp*_T4AB;_Bool _T4AC;struct Cyc_Warn_String_Warn_Warg_struct _T4AD;struct Cyc_Warn_TypOpt_Warn_Warg_struct _T4AE;struct Cyc_Absyn_Exp*_T4AF;struct Cyc_Warn_String_Warn_Warg_struct _T4B0;struct Cyc_Tctyp_CVTEnv _T4B1;struct Cyc_Tcenv_Tenv*_T4B2;struct Cyc_Session_Session*_T4B3;struct Cyc_Warn_Context*_T4B4;unsigned _T4B5;struct _fat_ptr _T4B6;struct Cyc_List_List*_T4B7;struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T4B8;struct Cyc_AssnDef_ExistAssnFn**_T4B9;struct Cyc_Tctyp_CVTEnv _T4BA;struct Cyc_Absyn_Kind*_T4BB;struct Cyc_Absyn_Vardecl*_T4BC;void*_T4BD;_Bool _T4BE;_Bool _T4BF;struct Cyc_List_List*_T4C0;struct _tuple8*_T4C1;struct Cyc_Absyn_Vardecl*_T4C2;struct _tuple0*_T4C3;struct Cyc_Absyn_Vardecl*_T4C4;struct Cyc_Absyn_Vardecl*_T4C5;struct Cyc_List_List*_T4C6;struct Cyc_Tctyp_CVTEnv _T4C7;struct Cyc_Tcenv_Tenv*_T4C8;struct Cyc_Session_Session*_T4C9;void*_T4CA;struct Cyc_List_List*_T4CB;struct Cyc_Tctyp_CVTEnv _T4CC;struct Cyc_Tcenv_Tenv*_T4CD;struct Cyc_Tcenv_Tenv*_T4CE;struct Cyc_Tcenv_Tenv*_T4CF;struct Cyc_Tcenv_Tenv*_T4D0;struct Cyc_Tcenv_Tenv*_T4D1;struct Cyc_Tcenv_Tenv*_T4D2;struct Cyc_Tcenv_Tenv*_T4D3;struct Cyc_Tcenv_Tenv*_T4D4;struct Cyc_List_List*_T4D5;struct Cyc_List_List*_T4D6;_Bool _T4D7;struct Cyc_Warn_String_Warn_Warg_struct _T4D8;struct Cyc_Tctyp_CVTEnv _T4D9;struct Cyc_Tcenv_Tenv*_T4DA;struct Cyc_Session_Session*_T4DB;struct Cyc_Warn_Context*_T4DC;struct Cyc_Absyn_Exp*_T4DD;unsigned _T4DE;struct _fat_ptr _T4DF;struct Cyc_Tctyp_CVTEnv _T4E0;struct _fat_ptr _T4E1;struct Cyc_Absyn_Exp*_T4E2;struct Cyc_AssnDef_ExistAssnFn**_T4E3;struct Cyc_Tctyp_CVTEnv _T4E4;struct Cyc_Tcenv_Tenv*_T4E5;struct Cyc_Session_Session*_T4E6;struct Cyc_AssnDef_AssnMap _T4E7;struct Cyc_List_List*_T4E8;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T4E9;struct Cyc_List_List**_T4EA;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T4EB;struct Cyc_Absyn_Typedefdecl**_T4EC;struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T4ED;void**_T4EE;void(*_T4EF)(void*env_void);struct _try_env288*_T4F0;int _T4F1;void*_T4F2;char**_T4F3;char*_T4F4;char*_T4F5;struct Cyc_Warn_String_Warn_Warg_struct _T4F6;struct Cyc_Warn_Qvar_Warn_Warg_struct _T4F7;struct Cyc_Tctyp_CVTEnv _T4F8;struct Cyc_Tcenv_Tenv*_T4F9;struct Cyc_Session_Session*_T4FA;struct Cyc_Warn_Context*_T4FB;unsigned _T4FC;struct _fat_ptr _T4FD;struct Cyc_Tctyp_CVTEnv _T4FE;struct Cyc_Absyn_Typedefdecl**_T4FF;struct Cyc_Tctyp_CVTEnv _T500;struct Cyc_List_List**_T501;struct Cyc_Absyn_Typedefdecl*_T502;struct Cyc_List_List*_T503;struct Cyc_Absyn_Kind*_T504;_Bool _T505;struct _tuple0*_T506;struct Cyc_Absyn_Typedefdecl*_T507;struct Cyc_Absyn_Typedefdecl*_T508;void*_T509;struct Cyc_Tctyp_CVTEnv _T50A;struct Cyc_Tcenv_Tenv*_T50B;struct Cyc_Session_Session*_T50C;unsigned _T50D;struct Cyc_Absyn_Typedefdecl*_T50E;void*_T50F;struct Cyc_Absyn_Kind*_T510;struct Cyc_Absyn_Typedefdecl*_T511;struct Cyc_List_List**_T512;struct Cyc_List_List*_T513;struct _tuple20*_T514;struct Cyc_List_List*_T515;void*_T516;struct Cyc_List_List*_T517;struct Cyc_List_List*_T518;struct Cyc_List_List*_T519;void**_T51A;struct Cyc_Tctyp_CVTEnv _T51B;struct Cyc_Tcenv_Tenv*_T51C;struct Cyc_Session_Session*_T51D;struct Cyc_List_List*_T51E;struct Cyc_Absyn_Typedefdecl*_T51F;void*_T520;void*_T521;struct Cyc_Tctyp_CVTEnv _T522;struct Cyc_Tcenv_Tenv*_T523;struct Cyc_Session_Session*_T524;void*_T525;struct Cyc_Absyn_Kind*_T526;struct Cyc_Absyn_Kind*_T527;_Bool _T528;struct Cyc_Warn_String_Warn_Warg_struct _T529;struct Cyc_Warn_Typ_Warn_Warg_struct _T52A;struct Cyc_Warn_String_Warn_Warg_struct _T52B;struct Cyc_Warn_Kind_Warn_Warg_struct _T52C;struct Cyc_Tctyp_CVTEnv _T52D;struct Cyc_Tcenv_Tenv*_T52E;struct Cyc_Session_Session*_T52F;void*_T530;struct Cyc_Warn_String_Warn_Warg_struct _T531;struct Cyc_Warn_Kind_Warn_Warg_struct _T532;struct Cyc_Tctyp_CVTEnv _T533;struct Cyc_Tcenv_Tenv*_T534;struct Cyc_Session_Session*_T535;struct Cyc_Warn_Context*_T536;unsigned _T537;struct _fat_ptr _T538;struct Cyc_Tctyp_CVTEnv _T539;struct Cyc_Tcenv_Tenv*_T53A;unsigned _T53B;struct Cyc_Tc_TcContext*_T53C;_T0= env;_T53C= _T0.ctx;_T1= env;_T53B= _T1.loc;_T2= env;_T53A= _T2.te;{struct Cyc_Tc_TcContext*ctx=_T53C;unsigned loc=_T53B;struct Cyc_Tcenv_Tenv*te=_T53A;{
# 896
void*_T53D=Cyc_Absyn_compress(t);struct _tuple0*_T53E;enum Cyc_Absyn_AggrKind _T53F;struct Cyc_List_List*_T540;struct Cyc_List_List*_T541;struct Cyc_Absyn_Vardecl*_T542;void*_T543;struct Cyc_Absyn_Exp*_T544;struct Cyc_Absyn_Exp*_T545;struct Cyc_Absyn_Exp*_T546;struct Cyc_Absyn_Exp*_T547;struct Cyc_List_List*_T548;struct Cyc_Absyn_VarargInfo*_T549;_Bool _T54A;struct Cyc_List_List*_T54B;unsigned _T54C;void*_T54D;void*_T54E;void*_T54F;void*_T550;void*_T551;void*_T552;void*_T553;void*_T554;_T3= (int*)_T53D;_T4= *_T3;switch(_T4){case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T53D;_T554= _T555->f1;_T5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T53D;_T6= & _T5->f2;_T553= (struct Cyc_List_List**)_T6;}{void*c=_T554;struct Cyc_List_List**targsp=_T553;
# 898
env= Cyc_Tctyp_i_check_type_app(env,expected_kind,c,targsp,put_in_effect,allow_abs_aggr,t);goto _LL3;}case 3:{struct Cyc_Absyn_Cvar_Absyn_Type_struct*_T555=(struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T53D;_T7= (struct Cyc_Absyn_Cvar_Absyn_Type_struct*)_T53D;_T8= & _T7->f1;_T554= (struct Cyc_Core_Opt**)_T8;}{struct Cyc_Core_Opt**k=_T554;_T9= k;_TA= *_T9;
# 902
if(_TA==0)goto _TL134;else{goto _TL135;}_TL135: _TB= expected_kind;_TC= k;_TD= *_TC;_TE= _TD->v;_TF= (struct Cyc_Absyn_Kind*)_TE;_T10= 
Cyc_Kinds_kind_leq(_TB,_TF);
# 902
if(_T10)goto _TL136;else{goto _TL132;}_TL136: _T11= k;_T12= *_T11;_T13= 
_check_null(_T12);_T14= _T13->v;_T15= (struct Cyc_Absyn_Kind*)_T14;_T16= expected_kind;_T17= Cyc_Kinds_kind_leq(_T15,_T16);
# 902
if(_T17)goto _TL132;else{goto _TL134;}
# 904
_TL134: _T18= k;({__typeof__(Cyc_Kinds_kind_to_opt(expected_kind))_T555=Cyc_Kinds_kind_to_opt(expected_kind);*_T18= _T555;});goto _TL133;_TL132: _TL133: goto _LL3;}case 1:{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T555=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T53D;_T19= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T53D;_T1A= & _T19->f1;_T554= (struct Cyc_Core_Opt**)_T1A;_T1B= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T53D;_T1C= & _T1B->f2;_T553= (void**)_T1C;}{struct Cyc_Core_Opt**k=_T554;void**ref=_T553;_T1D= k;_T1E= *_T1D;
# 908
if(_T1E==0)goto _TL139;else{goto _TL13A;}_TL13A: _T1F= expected_kind;_T20= k;_T21= *_T20;_T22= _T21->v;_T23= (struct Cyc_Absyn_Kind*)_T22;_T24= 
Cyc_Kinds_kind_leq(_T1F,_T23);
# 908
if(_T24)goto _TL13B;else{goto _TL137;}_TL13B: _T25= k;_T26= *_T25;_T27= 
_check_null(_T26);_T28= _T27->v;_T29= (struct Cyc_Absyn_Kind*)_T28;_T2A= expected_kind;_T2B= Cyc_Kinds_kind_leq(_T29,_T2A);
# 908
if(_T2B)goto _TL137;else{goto _TL139;}
# 910
_TL139: _T2C= k;({__typeof__(Cyc_Kinds_kind_to_opt(expected_kind))_T555=Cyc_Kinds_kind_to_opt(expected_kind);*_T2C= _T555;});goto _TL138;_TL137: _TL138: _T2D= env;_T2E= _T2D.fn_result;
# 912
if(!_T2E)goto _TL13C;_T2F= env;_T30= _T2F.generalize_evars;if(!_T30)goto _TL13C;_T31= expected_kind;_T32= _T31->kind;_T33= (int)_T32;
if(_T33!=4)goto _TL13E;_T34= te;_T35= _T34->tempest_generalize;if(_T35)goto _TL13E;else{goto _TL140;}
_TL140: _T36= ref;*_T36= Cyc_Absyn_heap_rgn_type;goto _LL3;
# 916
_TL13E: _T37= expected_kind;_T38= _T37->kind;_T39= (int)_T38;if(_T39!=8)goto _TL141;_T3A= te;_T3B= _T3A->tempest_generalize;if(_T3B)goto _TL141;else{goto _TL143;}
_TL143: _T3C= ref;*_T3C= Cyc_Absyn_al_qual_type;goto _LL3;_TL141: goto _TL13D;_TL13C: _TL13D: _T3D= env;_T3E= _T3D.inst_type_evar;
# 922
if(!_T3E)goto _TL144;_T3F= expected_kind;_T40= _T3F->kind;_T41= (int)_T40;if(_T41!=8)goto _TL144;_T42= te;_T43= _T42->tempest_generalize;if(_T43)goto _TL144;else{goto _TL146;}
_TL146: _T44= ref;*_T44= Cyc_Absyn_al_qual_type;goto _LL3;_TL144: _T45= env;_T46= _T45.generalize_evars;
# 927
if(!_T46)goto _TL147;_T47= expected_kind;_T48= _T47->kind;_T49= (int)_T48;if(_T49==6)goto _TL147;_T4A= expected_kind;_T4B= _T4A->kind;_T4C= (int)_T4B;if(_T4C==7)goto _TL147;_T4D= env;_T4E= _T4D.te;_T4F= _T4E->sess;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T555=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T555->tag= 2;
# 930
_T555->f1= 0;_T555->f2= expected_kind;_T50= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T555;}_T51= (void*)_T50;{struct Cyc_Absyn_Tvar*v=Cyc_Tcutil_new_tvar(_T4F,_T51);_T52= ref;
({__typeof__(Cyc_Absyn_var_type(v))_T555=Cyc_Absyn_var_type(v);*_T52= _T555;});_T554= v;goto _LLB;}_TL147: _T53= env;_T54= _T53.free_evars;_T55= t;_T56= put_in_effect;
# 934
({__typeof__(Cyc_Tctyp_add_free_evar(_T54,_T55,_T56))_T555=Cyc_Tctyp_add_free_evar(_T54,_T55,_T56);env.free_evars= _T555;});goto _LL3;}case 2:{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T53D;_T554= _T555->f1;}_LLB: {struct Cyc_Absyn_Tvar*v=_T554;_T57= expected_kind;_T58= _T57->kind;_T59= (int)_T58;
# 939
if(_T59!=3)goto _TL149;_T5A= & Cyc_Kinds_bk;
expected_kind= (struct Cyc_Absyn_Kind*)_T5A;goto _TL14A;_TL149: _TL14A: _T5B= v;_T5C= _T5B->kind;{
void*_T555=Cyc_Kinds_compress_kb(_T5C);void*_T556;_T5D= (int*)_T555;_T5E= *_T5D;if(_T5E!=1)goto _TL14B;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T557=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T555;_T5F= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T555;_T60= & _T5F->f1;_T556= (struct Cyc_Core_Opt**)_T60;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T556;_T61= f;{struct Cyc_Core_Opt*_T557=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T558=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T558->tag= 2;
# 943
_T558->f1= 0;_T558->f2= expected_kind;_T63= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T558;}_T557->v= (void*)_T63;_T62= (struct Cyc_Core_Opt*)_T557;}*_T61= _T62;goto _LL1E;}_TL14B: goto _LL1E;_LL1E:;}_T64= env;_T65= _T64.te;_T66= _T65->sess;_T67= loc;_T68= env;_T69= _T68.kind_env;_T6A= v;_T6B= env;_T6C= _T6B.allow_aqual_bounds;
# 950
({__typeof__(Cyc_Tctyp_add_free_tvar(_T66,_T67,_T69,_T6A,_T6C))_T555=Cyc_Tctyp_add_free_tvar(_T66,_T67,_T69,_T6A,_T6C);env.kind_env= _T555;});_T6D= env;_T6E= _T6D.free_vars;_T6F= v;_T70= put_in_effect;
# 953
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T6E,_T6F,_T70))_T555=Cyc_Tctyp_fast_add_free_tvar_bool(_T6E,_T6F,_T70);env.free_vars= _T555;});_T71= v;_T72= _T71->kind;{
# 955
void*_T555=Cyc_Kinds_compress_kb(_T72);struct Cyc_Absyn_Kind*_T556;void*_T557;_T73= (int*)_T555;_T74= *_T73;if(_T74!=2)goto _TL14D;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T558=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T555;_T75= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T555;_T76= & _T75->f1;_T557= (struct Cyc_Core_Opt**)_T76;_T556= _T558->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T557;struct Cyc_Absyn_Kind*k=_T556;_T77= 
# 957
Cyc_Kinds_kind_leq(expected_kind,k);if(!_T77)goto _TL14F;_T78= f;{struct Cyc_Core_Opt*_T558=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T559=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T559->tag= 2;
_T559->f1= 0;_T559->f2= expected_kind;_T7A= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T559;}_T558->v= (void*)_T7A;_T79= (struct Cyc_Core_Opt*)_T558;}*_T78= _T79;goto _TL150;_TL14F: _TL150: goto _LL23;}_TL14D: goto _LL23;_LL23:;}goto _LL3;}case 10:{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T53D;_T7B= _T555->f1;{struct Cyc_Absyn_TypeDecl _T556=*_T7B;_T554= _T556.r;}_T7C= (struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T53D;_T7D= & _T7C->f2;_T553= (void***)_T7D;}{void*td=_T554;void***topt=_T553;_T7E= 
# 968
Cyc_Absyn_compress(t);{void*new_typ=Cyc_Tcutil_copy_type(_T7E);{struct Cyc_Absyn_Datatypedecl*_T555;struct Cyc_Absyn_Enumdecl*_T556;struct Cyc_Absyn_Aggrdecl*_T557;_T7F= td;_T80= (int*)_T7F;_T81= *_T80;switch(_T81){case 0: _T82= td;{struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*_T558=(struct Cyc_Absyn_Aggr_td_Absyn_Raw_typedecl_struct*)_T82;_T557= _T558->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T557;_T83= env;_T84= _T83.te;_T85= _T84->in_extern_c_include;
# 971
if(!_T85)goto _TL152;_T86= ad;
_T86->sc= 4U;goto _TL153;_TL152: _TL153:
 Cyc_Tc_tcAggrdecl(ctx,te,loc,ad);goto _LL28;}case 1: _T87= td;{struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*_T558=(struct Cyc_Absyn_Enum_td_Absyn_Raw_typedecl_struct*)_T87;_T556= _T558->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T556;_T88= env;_T89= _T88.te;_T8A= _T89->in_extern_c_include;
# 976
if(!_T8A)goto _TL154;_T8B= ed;
_T8B->sc= 4U;goto _TL155;_TL154: _TL155:
 Cyc_Tc_tcEnumdecl(ctx,te,loc,ed);goto _LL28;}default: _T8C= td;{struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*_T558=(struct Cyc_Absyn_Datatype_td_Absyn_Raw_typedecl_struct*)_T8C;_T555= _T558->f1;}{struct Cyc_Absyn_Datatypedecl*dd=_T555;
# 981
Cyc_Tc_tcDatatypedecl(ctx,te,loc,dd);goto _LL28;}}_LL28:;}_T8D= topt;{void**_T555=_cycalloc(sizeof(void*));
# 984
*_T555= new_typ;_T8E= (void**)_T555;}*_T8D= _T8E;_T8F= 
Cyc_Tctyp_i_check_type(env,expected_kind,new_typ,put_in_effect,allow_abs_aggr);return _T8F;}}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T53D;_T90= _T555->f1;_T554= _T90.elt_type;_T91= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T53D;_T92= & _T91->f1.elt_tq;_T553= (struct Cyc_Absyn_Tqual*)_T92;_T93= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T53D;_T94= & _T93->f1.ptr_atts.eff;_T552= (void**)_T94;_T95= _T555->f1;_T96= _T95.ptr_atts;_T551= _T96.nullable;_T97= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T53D;_T98= & _T97->f1.ptr_atts.bounds;_T550= (void**)_T98;_T99= _T555->f1;_T9A= _T99.ptr_atts;_T54F= _T9A.zero_term;_T9B= _T555->f1;_T9C= _T9B.ptr_atts;_T54E= _T9C.autoreleased;_T9D= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T53D;_T9E= & _T9D->f1.ptr_atts.aqual;_T54D= (void**)_T9E;}{void*t1=_T554;struct Cyc_Absyn_Tqual*tqp=_T553;void**eff_type=_T552;void*nullable=_T551;void**b=_T550;void*zt=_T54F;void*rel=_T54E;void**aq=_T54D;_T9F= aq;{
# 991
void*override_aq=*_T9F;_TA0= eff_type;{
void*_T555=*_TA0;_TA1= (int*)_T555;_TA2= *_TA1;if(_TA2!=0)goto _TL156;_TA3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TA4= _TA3->f1;_TA5= (int*)_TA4;_TA6= *_TA5;switch(_TA6){case 7: _TA7= eff_type;
# 994
*_TA7= Cyc_Absyn_heap_rgn_type;
override_aq= Cyc_Absyn_un_qual_type;goto _LL2F;case 8: _TA8= eff_type;
# 998
*_TA8= Cyc_Absyn_heap_rgn_type;
override_aq= Cyc_Absyn_rc_qual_type;goto _LL2F;default: goto _LL34;}goto _TL157;_TL156: _LL34: goto _LL2F;_TL157: _LL2F:;}_TA9= override_aq;_TAA= aq;_TAB= *_TAA;
# 1004
if(_TA9==_TAB)goto _TL159;_TAC= aq;{
void*_T555=*_TAC;struct Cyc_List_List*_T556;_TAD= (int*)_T555;_TAE= *_TAD;if(_TAE!=0)goto _TL15B;_TAF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TB0= _TAF->f1;_TB1= (int*)_TB0;_TB2= *_TB1;if(_TB2!=17)goto _TL15D;_TB3= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TB4= _TB3->f2;if(_TB4==0)goto _TL15F;_TB5= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TB6= _TB5->f2;_TB7= (struct Cyc_List_List*)_TB6;_TB8= _TB7->hd;_TB9= (int*)_TB8;_TBA= *_TB9;if(_TBA!=1)goto _TL161;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T557=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TBB= _T557->f2;{struct Cyc_List_List _T558=*_TBB;_T556= _T558.tl;}}{struct Cyc_List_List*bnd=_T556;goto _LL36;}_TL161: goto _LL39;_TL15F: goto _LL39;_TL15D: goto _LL39;_TL15B: _LL39:{struct Cyc_Warn_String_Warn_Warg_struct _T557;_T557.tag= 0;
# 1010
({__typeof__(_tag_fat("`U and `RC shorthands override explicit aqual",sizeof(char),46U))_T558=_tag_fat("`U and `RC shorthands override explicit aqual",sizeof(char),46U);_T557.f1= _T558;});_TBC= _T557;}{struct Cyc_Warn_String_Warn_Warg_struct _T557=_TBC;void*_T558[1];_T558[0]= & _T557;_TBD= env;_TBE= _TBD.te;_TBF= _TBE->sess;_TC0= _TBF->diag;_TC1= loc;_TC2= _tag_fat(_T558,sizeof(void*),1);Cyc_Warn_warning2(_TC0,30U,_TC1,_TC2);}_LL36:;}_TC3= aq;
# 1012
*_TC3= override_aq;goto _TL15A;_TL159: _TL15A: _TC4= env;_TC5= _TC4.te;_TC6= _TC5->sess;_TC7= loc;_TC8= t;_TC9= expected_kind;
# 1014
Cyc_Tctyp_check_constrain_ptrbnd(_TC6,_TC7,_TC8,_TC9);_TCA= env;_TCB= & Cyc_Kinds_ak;_TCC= (struct Cyc_Absyn_Kind*)_TCB;_TCD= t1;_TCE= (_Bool)1;_TCF= (_Bool)1;
env= Cyc_Tctyp_i_check_type(_TCA,_TCC,_TCD,_TCE,_TCF);_TD0= env;_TD1= _TD0.te;_TD2= _TD1->sess;_TD3= t1;
# 1017
Cyc_Tctyp_check_by_reference(_TD2,_TD3);_TD4= env;_TD5= & Cyc_Kinds_ek;_TD6= (struct Cyc_Absyn_Kind*)_TD5;_TD7= eff_type;_TD8= *_TD7;_TD9= (_Bool)1;_TDA= (_Bool)1;
env= Cyc_Tctyp_i_check_type(_TD4,_TD6,_TD8,_TD9,_TDA);_TDB= env;_TDC= & Cyc_Kinds_boolk;_TDD= (struct Cyc_Absyn_Kind*)_TDC;_TDE= zt;_TDF= (_Bool)0;_TE0= (_Bool)1;
env= Cyc_Tctyp_i_check_type(_TDB,_TDD,_TDE,_TDF,_TE0);_TE1= env;_TE2= & Cyc_Kinds_boolk;_TE3= (struct Cyc_Absyn_Kind*)_TE2;_TE4= nullable;_TE5= (_Bool)0;_TE6= (_Bool)1;
env= Cyc_Tctyp_i_check_type(_TE1,_TE3,_TE4,_TE5,_TE6);_TE7= env;_TE8= & Cyc_Kinds_ptrbk;_TE9= (struct Cyc_Absyn_Kind*)_TE8;_TEA= b;_TEB= *_TEA;_TEC= (_Bool)0;_TED= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_TE7,_TE9,_TEB,_TEC,_TED);_TEE= env;_TEF= & Cyc_Kinds_boolk;_TF0= (struct Cyc_Absyn_Kind*)_TEF;_TF1= rel;_TF2= (_Bool)0;_TF3= (_Bool)1;
env= Cyc_Tctyp_i_check_type(_TEE,_TF0,_TF1,_TF2,_TF3);_TF4= aq;{
void*_T555=*_TF4;struct Cyc_List_List*_T556;_TF5= (int*)_T555;_TF6= *_TF5;if(_TF6!=0)goto _TL163;_TF7= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TF8= _TF7->f1;_TF9= (int*)_TF8;_TFA= *_TF9;if(_TFA!=17)goto _TL165;_TFB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TFC= _TFB->f2;if(_TFC==0)goto _TL167;_TFD= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_TFE= _TFD->f2;_TFF= (struct Cyc_List_List*)_TFE;_T100= _TFF->hd;_T101= (int*)_T100;_T102= *_T101;if(_T102!=1)goto _TL169;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T557=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T555;_T103= _T557->f2;{struct Cyc_List_List _T558=*_T103;_T556= _T558.tl;}}{struct Cyc_List_List*bnd=_T556;_T104= env;_T105= _T104.def_aliasable;
# 1027
if(!_T105)goto _TL16B;_T106= aq;
*_T106= Cyc_Absyn_al_qual_type;goto _TL16C;
# 1030
_TL16B: _T107= _check_null(bnd);_T107->hd= Cyc_Absyn_rtd_qual_type;_TL16C: goto _LL3B;}_TL169: goto _LL3E;_TL167: goto _LL3E;_TL165: goto _LL3E;_TL163: _LL3E: goto _LL3B;_LL3B:;}_T108= env;_T109= & Cyc_Kinds_aqk;_T10A= (struct Cyc_Absyn_Kind*)_T109;_T10B= aq;_T10C= *_T10B;_T10D= (_Bool)0;_T10E= (_Bool)1;
# 1037
env= Cyc_Tctyp_i_check_type(_T108,_T10A,_T10C,_T10D,_T10E);_T10F= tqp;_T110= env;_T111= _T110.te;_T112= _T111->sess;_T113= env;_T114= _T113.loc;_T115= tqp;_T116= _T115->print_const;_T117= t1;
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T112,_T114,_T116,_T117))_T555=Cyc_Tcutil_extract_const_from_typedef(_T112,_T114,_T116,_T117);
# 1038
_T10F->real_const= _T555;});_T118= env;_T119= _T118.te;_T11A= _T119->sess;_T11B= zt;_T11D= 
# 1043
Cyc_Tcutil_is_char_type(t1);if(!_T11D)goto _TL16D;_T11C= Cyc_Absyn_true_type;goto _TL16E;_TL16D: _T11C= Cyc_Absyn_false_type;_TL16E: Cyc_Unify_unify(_T11A,_T11B,_T11C);_T11E= (_Bool)0;_T11F= zt;{
_Bool is_zero_terminated=Cyc_Absyn_type2bool(_T11E,_T11F);_T120= is_zero_terminated;
if(!_T120)goto _TL16F;_T121= env;_T122= _T121.te;_T123= _T122->sess;_T124= t1;_T125= Cyc_Tcutil_admits_zero(_T123,_T124);if(_T125)goto _TL16F;else{goto _TL171;}
_TL171:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;({__typeof__(_tag_fat("cannot have a pointer to zero-terminated ",sizeof(char),42U))_T556=_tag_fat("cannot have a pointer to zero-terminated ",sizeof(char),42U);_T555.f1= _T556;});_T126= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T126;{struct Cyc_Warn_Typ_Warn_Warg_struct _T556;_T556.tag= 2;_T556.f1= t1;_T127= _T556;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T556=_T127;{struct Cyc_Warn_String_Warn_Warg_struct _T557;_T557.tag= 0;
({__typeof__(_tag_fat(" elements",sizeof(char),10U))_T558=_tag_fat(" elements",sizeof(char),10U);_T557.f1= _T558;});_T128= _T557;}{struct Cyc_Warn_String_Warn_Warg_struct _T557=_T128;void*_T558[3];_T558[0]= & _T555;_T558[1]= & _T556;_T558[2]= & _T557;_T129= env;_T12A= _T129.te;_T12B= _T12A->sess;_T12C= _T12B->diag;_T12D= loc;_T12E= _tag_fat(_T558,sizeof(void*),3);Cyc_Warn_error2(_T12C,_T12D,_T12E);}}}goto _TL170;_TL16F: _TL170: _T12F= b;_T130= *_T12F;_T131= 
# 1050
Cyc_Tcutil_is_cvar_type(_T130);if(_T131)goto _TL172;else{goto _TL174;}
_TL174: _T132= env;_T133= _T132.te;_T134= _T133->sess;_T135= Cyc_Absyn_bounds_one();_T136= b;_T137= *_T136;{struct Cyc_Absyn_Exp*e=Cyc_Tcutil_get_bounds_exp(_T134,_T135,_T137);
if(e==0)goto _TL175;_T138= env;_T139= _T138.te;_T13A= _T139->sess;_T13B= e;{
struct _tuple14 _T555=Cyc_Evexp_eval_const_uint_exp(_T13A,_T13B);_Bool _T556;unsigned _T557;_T557= _T555.f0;_T556= _T555.f1;{unsigned sz=_T557;_Bool known=_T556;_T13C= is_zero_terminated;
if(!_T13C)goto _TL177;_T13D= known;if(_T13D)goto _TL17A;else{goto _TL179;}_TL17A: if(sz < 1U)goto _TL179;else{goto _TL177;}
_TL179:{struct Cyc_Warn_String_Warn_Warg_struct _T558;_T558.tag= 0;
({__typeof__(_tag_fat("zero-terminated pointer cannot point to empty sequence",sizeof(char),55U))_T559=_tag_fat("zero-terminated pointer cannot point to empty sequence",sizeof(char),55U);_T558.f1= _T559;});_T13E= _T558;}{struct Cyc_Warn_String_Warn_Warg_struct _T558=_T13E;void*_T559[1];_T559[0]= & _T558;_T13F= env;_T140= _T13F.te;_T141= _T140->sess;_T142= _T141->diag;_T143= loc;_T144= _tag_fat(_T559,sizeof(void*),1);Cyc_Warn_error2(_T142,_T143,_T144);}goto _TL178;_TL177: _TL178:;}}goto _TL176;_TL175: _TL176:;}goto _TL173;_TL172: _TL173: goto _LL3;}}}case 9:{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T53D;_T554= _T555->f1;}{struct Cyc_Absyn_Exp*e=_T554;_T145= ctx;_T146= 
# 1064
Cyc_Tcenv_allow_valueof(te);_T147= e;Cyc_Tcexp_tcExp(_T145,_T146,0,_T147);_T148= env;_T149= _T148.te;_T14A= _T149->sess;_T14B= e;_T14C= 
Cyc_Tcutil_coerce_size_type(_T14A,_T14B);if(_T14C)goto _TL17B;else{goto _TL17D;}
_TL17D:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;({__typeof__(_tag_fat("valueof_t requires an int expression",sizeof(char),37U))_T556=_tag_fat("valueof_t requires an int expression",sizeof(char),37U);_T555.f1= _T556;});_T14D= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T14D;void*_T556[1];_T556[0]= & _T555;_T14E= env;_T14F= _T14E.te;_T150= _T14F->sess;_T151= _T150->diag;_T152= loc;_T153= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_error2(_T151,_T152,_T153);}goto _TL17C;_TL17B: _TL17C:
 env= Cyc_Tctyp_i_check_type_level_exp(e,env);goto _LL3;}case 11:{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T53D;_T554= _T555->f1;}{struct Cyc_Absyn_Exp*e=_T554;_T154= ctx;_T155= 
# 1073
Cyc_Tcenv_allow_valueof(te);_T156= e;Cyc_Tcexp_tcExp(_T154,_T155,0,_T156);goto _LL3;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T53D;_T157= _T555->f1;_T554= _T157.elt_type;_T158= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T53D;_T159= & _T158->f1.tq;_T553= (struct Cyc_Absyn_Tqual*)_T159;_T15A= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T53D;_T15B= & _T15A->f1.num_elts;_T552= (struct Cyc_Absyn_Exp**)_T15B;_T15C= _T555->f1;_T551= _T15C.zero_term;_T15D= _T555->f1;_T54C= _T15D.zt_loc;}{void*t1=_T554;struct Cyc_Absyn_Tqual*tqp=_T553;struct Cyc_Absyn_Exp**eptr=_T552;void*zt=_T551;unsigned ztl=_T54C;_T15E= eptr;{
# 1078
struct Cyc_Absyn_Exp*e=*_T15E;_T15F= env;_T160= & Cyc_Kinds_mk;_T161= (struct Cyc_Absyn_Kind*)_T160;_T162= t1;_T163= (_Bool)1;_T164= allow_abs_aggr;
env= Cyc_Tctyp_i_check_type(_T15F,_T161,_T162,_T163,_T164);_T165= env;_T166= _T165.te;_T167= _T166->sess;_T168= t1;
Cyc_Tctyp_check_by_reference(_T167,_T168);_T169= tqp;_T16A= env;_T16B= _T16A.te;_T16C= _T16B->sess;_T16D= loc;_T16E= tqp;_T16F= _T16E->print_const;_T170= t1;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T16C,_T16D,_T16F,_T170))_T555=Cyc_Tcutil_extract_const_from_typedef(_T16C,_T16D,_T16F,_T170);_T169->real_const= _T555;});_T171= env;_T172= _T171.te;_T173= _T172->sess;_T174= (_Bool)0;_T175= zt;{
# 1083
_Bool is_zero_terminated=Cyc_Tcutil_force_type2bool(_T173,_T174,_T175);_T176= is_zero_terminated;
if(!_T176)goto _TL17E;_T177= env;_T178= _T177.te;_T179= _T178->sess;_T17A= t1;_T17B= 
# 1086
Cyc_Tcutil_admits_zero(_T179,_T17A);if(_T17B)goto _TL180;else{goto _TL182;}
_TL182:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;({__typeof__(_tag_fat("cannot have a zero-terminated array of ",sizeof(char),40U))_T556=_tag_fat("cannot have a zero-terminated array of ",sizeof(char),40U);_T555.f1= _T556;});_T17C= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T17C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T556;_T556.tag= 2;_T556.f1= t1;_T17D= _T556;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T556=_T17D;{struct Cyc_Warn_String_Warn_Warg_struct _T557;_T557.tag= 0;
({__typeof__(_tag_fat(" elements",sizeof(char),10U))_T558=_tag_fat(" elements",sizeof(char),10U);_T557.f1= _T558;});_T17E= _T557;}{struct Cyc_Warn_String_Warn_Warg_struct _T557=_T17E;void*_T558[3];_T558[0]= & _T555;_T558[1]= & _T556;_T558[2]= & _T557;_T17F= env;_T180= _T17F.te;_T181= _T180->sess;_T182= _T181->diag;_T183= loc;_T184= _tag_fat(_T558,sizeof(void*),3);Cyc_Warn_error2(_T182,_T183,_T184);}}}goto _TL181;_TL180: _TL181: goto _TL17F;_TL17E: _TL17F:
# 1092
 if(e!=0)goto _TL183;_T185= is_zero_terminated;
# 1095
if(_T185)goto _TL185;else{goto _TL187;}
# 1097
_TL187:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;
({__typeof__(_tag_fat("array bound defaults to 1 here",sizeof(char),31U))_T556=_tag_fat("array bound defaults to 1 here",sizeof(char),31U);_T555.f1= _T556;});_T186= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T186;void*_T556[1];_T556[0]= & _T555;_T187= env;_T188= _T187.te;_T189= _T188->sess;_T18A= _T189->diag;_T18B= loc;_T18C= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_warning2(_T18A,31U,_T18B,_T18C);}goto _TL186;_TL185: _TL186: _T18D= eptr;
e= Cyc_Absyn_uint_exp(1U,0U);*_T18D= e;goto _TL184;_TL183: _TL184: _T18E= ctx;_T18F= 
# 1101
Cyc_Tcenv_allow_valueof(te);_T190= e;Cyc_Tcexp_tcExp(_T18E,_T18F,0,_T190);_T191= env;_T192= _T191.te;_T193= _T192->sess;_T194= e;_T195= 
Cyc_Tcutil_coerce_size_type(_T193,_T194);if(_T195)goto _TL188;else{goto _TL18A;}
_TL18A:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;({__typeof__(_tag_fat("array bounds expression is not a size_t",sizeof(char),40U))_T556=_tag_fat("array bounds expression is not a size_t",sizeof(char),40U);_T555.f1= _T556;});_T196= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T196;void*_T556[1];_T556[0]= & _T555;_T197= env;_T198= _T197.te;_T199= _T198->sess;_T19A= _T199->diag;_T19B= loc;_T19C= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_error2(_T19A,_T19B,_T19C);}goto _TL189;_TL188: _TL189:
 env= Cyc_Tctyp_i_check_type_level_exp(e,env);_T19D= env;_T19E= _T19D.te;_T19F= _T19E->sess;_T1A0= e;{
struct _tuple14 _T555=Cyc_Evexp_eval_const_uint_exp(_T19F,_T1A0);_Bool _T556;unsigned _T557;_T557= _T555.f0;_T556= _T555.f1;{unsigned sz=_T557;_Bool known=_T556;_T1A1= is_zero_terminated;
# 1107
if(!_T1A1)goto _TL18B;_T1A2= known;if(!_T1A2)goto _TL18B;if(sz >= 1U)goto _TL18B;{struct Cyc_Warn_String_Warn_Warg_struct _T558;_T558.tag= 0;
# 1109
({__typeof__(_tag_fat("zero terminated array cannot have zero elements",sizeof(char),48U))_T559=_tag_fat("zero terminated array cannot have zero elements",sizeof(char),48U);_T558.f1= _T559;});_T1A3= _T558;}{struct Cyc_Warn_String_Warn_Warg_struct _T558=_T1A3;void*_T559[1];_T559[0]= & _T558;_T1A4= env;_T1A5= _T1A4.te;_T1A6= _T1A5->sess;_T1A7= _T1A6->diag;_T1A8= loc;_T1A9= _tag_fat(_T559,sizeof(void*),1);Cyc_Warn_warning2(_T1A7,26U,_T1A8,_T1A9);}goto _TL18C;_TL18B: _TL18C: goto _LL3;}}}}}case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1AA= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1AB= & _T1AA->f1.tvars;_T554= (struct Cyc_List_List**)_T1AB;_T1AC= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1AD= & _T1AC->f1.effect;_T553= (void**)_T1AD;_T1AE= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1AF= & _T1AE->f1.ret_tqual;_T552= (struct Cyc_Absyn_Tqual*)_T1AF;_T1B0= _T555->f1;_T551= _T1B0.ret_type;_T1B1= _T555->f1;_T54B= _T1B1.args;_T1B2= _T555->f1;_T54A= _T1B2.c_varargs;_T1B3= _T555->f1;_T549= _T1B3.cyc_varargs;_T1B4= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1B5= & _T1B4->f1.qual_bnd;_T550= (struct Cyc_List_List**)_T1B5;_T1B6= _T555->f1;_T548= _T1B6.attributes;_T1B7= _T555->f1;_T547= _T1B7.checks_clause;_T1B8= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1B9= & _T1B8->f1.checks_assn;_T54F= (struct Cyc_AssnDef_ExistAssnFn**)_T1B9;_T1BA= _T555->f1;_T546= _T1BA.requires_clause;_T1BB= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1BC= & _T1BB->f1.requires_assn;_T54E= (struct Cyc_AssnDef_ExistAssnFn**)_T1BC;_T1BD= _T555->f1;_T545= _T1BD.ensures_clause;_T1BE= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1BF= & _T1BE->f1.ensures_assn;_T54D= (struct Cyc_AssnDef_ExistAssnFn**)_T1BF;_T1C0= _T555->f1;_T544= _T1C0.throws_clause;_T1C1= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T53D;_T1C2= & _T1C1->f1.throws_assn;_T543= (struct Cyc_AssnDef_ExistAssnFn**)_T1C2;_T1C3= _T555->f1;_T542= _T1C3.return_value;_T1C4= _T555->f1;_T541= _T1C4.arg_vardecls;_T1C5= _T555->f1;_T540= _T1C5.effconstr;}{struct Cyc_List_List**btvs=_T554;void**eff=_T553;struct Cyc_Absyn_Tqual*rtq=_T552;void*tr=_T551;struct Cyc_List_List*args=_T54B;_Bool c_vararg=_T54A;struct Cyc_Absyn_VarargInfo*cyc_vararg=_T549;struct Cyc_List_List**qb=(struct Cyc_List_List**)_T550;struct Cyc_List_List*atts=_T548;struct Cyc_Absyn_Exp*chk=_T547;struct Cyc_AssnDef_ExistAssnFn**chk_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T54F;struct Cyc_Absyn_Exp*req=_T546;struct Cyc_AssnDef_ExistAssnFn**req_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T54E;struct Cyc_Absyn_Exp*ens=_T545;struct Cyc_AssnDef_ExistAssnFn**ens_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T54D;struct Cyc_Absyn_Exp*thrws=_T544;struct Cyc_AssnDef_ExistAssnFn**thrws_relns=(struct Cyc_AssnDef_ExistAssnFn**)_T543;struct Cyc_Absyn_Vardecl*return_vd=_T542;struct Cyc_List_List*arg_vds=_T541;struct Cyc_List_List*effc=_T540;
# 1122
int num_formats=0;
int is_cdecl=0;
int is_stdcall=0;
int is_fastcall=0;
enum Cyc_Absyn_Format_Type ft=0U;
int fmt_desc_arg=- 1;
int fmt_arg_start=- 1;
_TL190: if(atts!=0)goto _TL18E;else{goto _TL18F;}
_TL18E: _T1C6= atts;{void*_T555=_T1C6->hd;int _T556;int _T557;enum Cyc_Absyn_Format_Type _T558;_T1C7= (int*)_T555;_T1C8= *_T1C7;switch(_T1C8){case 1:
# 1132
 is_stdcall= 1;goto _LL46;case 2:
# 1135
 is_cdecl= 1;goto _LL46;case 3:
# 1138
 is_fastcall= 1;goto _LL46;case 20:{struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*_T559=(struct Cyc_Absyn_Format_att_Absyn_Attribute_struct*)_T555;_T558= _T559->f1;_T557= _T559->f2;_T556= _T559->f3;}{enum Cyc_Absyn_Format_Type fmttype=_T558;int i=_T557;int j=_T556;
# 1141
num_formats= num_formats + 1;
ft= fmttype;
fmt_desc_arg= i;
fmt_arg_start= j;goto _LL46;}default: _T1C9= atts;_T1CA= _T1C9->hd;_T1CB= 
# 1147
Cyc_Atts_fntype_att(_T1CA);if(_T1CB)goto _TL192;else{goto _TL194;}
_TL194:{struct Cyc_Warn_String_Warn_Warg_struct _T559;_T559.tag= 0;({__typeof__(_tag_fat("bad function type attribute ",sizeof(char),29U))_T55A=_tag_fat("bad function type attribute ",sizeof(char),29U);_T559.f1= _T55A;});_T1CC= _T559;}{struct Cyc_Warn_String_Warn_Warg_struct _T559=_T1CC;{struct Cyc_Warn_Attribute_Warn_Warg_struct _T55A;_T55A.tag= 10;_T1CE= atts;_T55A.f1= _T1CE->hd;_T1CD= _T55A;}{struct Cyc_Warn_Attribute_Warn_Warg_struct _T55A=_T1CD;void*_T55B[2];_T55B[0]= & _T559;_T55B[1]= & _T55A;_T1CF= env;_T1D0= _T1CF.te;_T1D1= _T1D0->sess;_T1D2= _T1D1->diag;_T1D3= loc;_T1D4= _tag_fat(_T55B,sizeof(void*),2);Cyc_Warn_error2(_T1D2,_T1D3,_T1D4);}}goto _TL193;_TL192: _TL193:;}_LL46:;}_T1D5= atts;
# 1129
atts= _T1D5->tl;goto _TL190;_TL18F: _T1D6= is_stdcall + is_cdecl;_T1D7= is_fastcall;_T1D8= _T1D6 + _T1D7;
# 1150
if(_T1D8 <= 1)goto _TL195;{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;
({__typeof__(_tag_fat("function can't have multiple calling conventions",sizeof(char),49U))_T556=_tag_fat("function can't have multiple calling conventions",sizeof(char),49U);_T555.f1= _T556;});_T1D9= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T1D9;void*_T556[1];_T556[0]= & _T555;_T1DA= env;_T1DB= _T1DA.te;_T1DC= _T1DB->sess;_T1DD= _T1DC->diag;_T1DE= loc;_T1DF= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_error2(_T1DD,_T1DE,_T1DF);}goto _TL196;_TL195: _TL196:
 if(num_formats <= 1)goto _TL197;{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;
({__typeof__(_tag_fat("function can't have multiple format attributes",sizeof(char),47U))_T556=_tag_fat("function can't have multiple format attributes",sizeof(char),47U);_T555.f1= _T556;});_T1E0= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T1E0;void*_T556[1];_T556[0]= & _T555;_T1E1= env;_T1E2= _T1E1.te;_T1E3= _T1E2->sess;_T1E4= _T1E3->diag;_T1E5= loc;_T1E6= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_error2(_T1E4,_T1E5,_T1E6);}goto _TL198;_TL197: _TL198: _T1E7= env;_T1E8= _T1E7.te;_T1E9= _T1E8->sess;_T1EA= loc;_T1EB= btvs;_T1EC= *_T1EB;
# 1157
Cyc_Tcutil_check_unique_tvars(_T1E9,_T1EA,_T1EC);_T1ED= btvs;{
struct Cyc_List_List*b=*_T1ED;_TL19C: if(b!=0)goto _TL19A;else{goto _TL19B;}
_TL19A: _T1EE= b;_T1EF= _T1EE->hd;_T1F0= (struct Cyc_Absyn_Tvar*)_T1EF;_T1F1= env;_T1F2= _T1F1.te;_T1F3= _T1F2->sess;({__typeof__(Cyc_Tcutil_new_tvar_id(_T1F3))_T555=Cyc_Tcutil_new_tvar_id(_T1F3);_T1F0->identity= _T555;});_T1F4= env;_T1F5= _T1F4.kind_env;_T1F6= b;_T1F7= _T1F6->hd;_T1F8= (struct Cyc_Absyn_Tvar*)_T1F7;
({__typeof__(Cyc_Tctyp_add_bound_tvar(_T1F5,_T1F8))_T555=Cyc_Tctyp_add_bound_tvar(_T1F5,_T1F8);env.kind_env= _T555;});_T1F9= b;_T1FA= _T1F9->hd;_T1FB= (struct Cyc_Absyn_Tvar*)_T1FA;_T1FC= _T1FB->kind;{
void*_T555=Cyc_Kinds_compress_kb(_T1FC);_T1FD= (int*)_T555;_T1FE= *_T1FD;if(_T1FE!=0)goto _TL19D;_T1FF= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T555;_T200= _T1FF->f1;_T201= (struct Cyc_Absyn_Kind*)_T200;_T202= _T201->kind;if(_T202!=Cyc_Absyn_MemKind)goto _TL19F;{struct Cyc_Warn_String_Warn_Warg_struct _T556;_T556.tag= 0;
# 1163
({__typeof__(_tag_fat("function abstracts Mem type variable ",sizeof(char),38U))_T557=_tag_fat("function abstracts Mem type variable ",sizeof(char),38U);_T556.f1= _T557;});_T203= _T556;}{struct Cyc_Warn_String_Warn_Warg_struct _T556=_T203;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T557;_T557.tag= 7;_T205= b;_T206= _T205->hd;_T557.f1= (struct Cyc_Absyn_Tvar*)_T206;_T204= _T557;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T557=_T204;void*_T558[2];_T558[0]= & _T556;_T558[1]= & _T557;_T207= env;_T208= _T207.te;_T209= _T208->sess;_T20A= _T209->diag;_T20B= loc;_T20C= _tag_fat(_T558,sizeof(void*),2);Cyc_Warn_error2(_T20A,_T20B,_T20C);}}goto _LL51;_TL19F: goto _LL54;_TL19D: _LL54: goto _LL51;_LL51:;}_T20D= b;
# 1158
b= _T20D->tl;goto _TL19C;_TL19B:;}{struct Cyc_Tctyp_CVTEnv _T555;_T20F= env;
# 1171
_T555.ctx= _T20F.ctx;_T555.loc= loc;_T555.te= te;_T210= env;_T555.kind_env= _T210.kind_env;_T555.fn_result= (_Bool)1;_T555.def_aliasable= (_Bool)1;_T555.inst_type_evar= (_Bool)0;_T211= env;_T555.generalize_evars= _T211.generalize_evars;
_T555.allow_aqual_bounds= (_Bool)1;_T555.free_vars= 0;_T555.free_evars= 0;_T555.free_qualvars= 0;_T20E= _T555;}{
# 1171
struct Cyc_Tctyp_CVTEnv new_env=_T20E;_T212= new_env;_T213= & Cyc_Kinds_mk;_T214= (struct Cyc_Absyn_Kind*)_T213;_T215= tr;_T216= (_Bool)1;_T217= (_Bool)1;
# 1173
new_env= Cyc_Tctyp_i_check_type(_T212,_T214,_T215,_T216,_T217);_T218= rtq;_T219= env;_T21A= _T219.te;_T21B= _T21A->sess;_T21C= loc;_T21D= rtq;_T21E= _T21D->print_const;_T21F= tr;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T21B,_T21C,_T21E,_T21F))_T555=Cyc_Tcutil_extract_const_from_typedef(_T21B,_T21C,_T21E,_T21F);_T218->real_const= _T555;});
new_env.fn_result= (_Bool)0;{
# 1180
struct Cyc_List_List*a=args;_TL1A4: if(a!=0)goto _TL1A2;else{goto _TL1A3;}
_TL1A2: _T220= a;_T221= _T220->hd;{struct _tuple8*trip=(struct _tuple8*)_T221;_T222= trip;_T223= *_T222;{
void*t=_T223.f2;_T224= new_env;_T225= & Cyc_Kinds_mk;_T226= (struct Cyc_Absyn_Kind*)_T225;_T227= t;_T228= (_Bool)1;_T229= (_Bool)1;
new_env= Cyc_Tctyp_i_check_type(_T224,_T226,_T227,_T228,_T229);_T22A= env;_T22B= _T22A.te;_T22C= _T22B->sess;_T22D= loc;_T22E= trip;_T22F= *_T22E;_T230= _T22F.f1;_T231= _T230.print_const;_T232= t;{
_Bool ec=Cyc_Tcutil_extract_const_from_typedef(_T22C,_T22D,_T231,_T232);_T233= trip;
(*_T233).f1.real_const= ec;_T234= 
# 1188
Cyc_Tcutil_is_array_type(t);if(!_T234)goto _TL1A5;_T235= env;_T236= _T235.te;_T237= _T236->sess;{
# 1190
void*ptr_rgn=Cyc_Absyn_new_evar(_T237,0,0);_T238= new_env;_T239= & Cyc_Kinds_ek;_T23A= (struct Cyc_Absyn_Kind*)_T239;_T23B= ptr_rgn;_T23C= (_Bool)1;_T23D= (_Bool)1;
new_env= Cyc_Tctyp_i_check_type(_T238,_T23A,_T23B,_T23C,_T23D);_T23E= env;_T23F= _T23E.te;_T240= _T23F->sess;_T241= & Cyc_Kinds_aqko;_T242= (struct Cyc_Core_Opt*)_T241;_T243= 
Cyc_Absyn_new_evar(_T240,_T242,0);_T244= Cyc_Absyn_al_qual_type;{void*aqt=Cyc_Absyn_aqual_var_type(_T243,_T244);_T245= new_env;_T246= & Cyc_Kinds_aqk;_T247= (struct Cyc_Absyn_Kind*)_T246;_T248= aqt;_T249= (_Bool)1;_T24A= (_Bool)1;
# 1194
new_env= Cyc_Tctyp_i_check_type(_T245,_T247,_T248,_T249,_T24A);_T24B= trip;_T24C= t;_T24D= ptr_rgn;_T24E= aqt;_T24F= (_Bool)0;
({__typeof__(Cyc_Tcutil_promote_array(_T24C,_T24D,_T24E,_T24F))_T555=Cyc_Tcutil_promote_array(_T24C,_T24D,_T24E,_T24F);(*_T24B).f2= _T555;});}}goto _TL1A6;_TL1A5: _TL1A6:;}}}_T250= a;
# 1180
a= _T250->tl;goto _TL1A4;_TL1A3:;}
# 1199
if(cyc_vararg==0)goto _TL1A7;_T251= c_vararg;
if(!_T251)goto _TL1A9;{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;
({__typeof__(_tag_fat("both c_vararg and cyc_vararg",sizeof(char),29U))_T556=_tag_fat("both c_vararg and cyc_vararg",sizeof(char),29U);_T555.f1= _T556;});_T252= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T252;void*_T556[1];_T556[0]= & _T555;_T253= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_impos2(_T253);}goto _TL1AA;_TL1A9: _TL1AA: _T254= cyc_vararg;{
struct Cyc_Absyn_VarargInfo _T555=*_T254;_Bool _T556;void*_T557;_T557= _T555.type;_T556= _T555.inject;{void*vt=_T557;_Bool vi=_T556;_T255= new_env;_T256= & Cyc_Kinds_mk;_T257= (struct Cyc_Absyn_Kind*)_T256;_T258= vt;_T259= (_Bool)1;_T25A= (_Bool)1;
new_env= Cyc_Tctyp_i_check_type(_T255,_T257,_T258,_T259,_T25A);_T25B= cyc_vararg;_T25C= env;_T25D= _T25C.te;_T25E= _T25D->sess;_T25F= loc;_T260= cyc_vararg;_T261= _T260->tq;_T262= _T261.print_const;_T263= vt;
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T25E,_T25F,_T262,_T263))_T558=Cyc_Tcutil_extract_const_from_typedef(_T25E,_T25F,_T262,_T263);
# 1204
_T25B->tq.real_const= _T558;});_T264= vi;
# 1207
if(!_T264)goto _TL1AB;{
void*_T558=Cyc_Absyn_compress(vt);void*_T559;void*_T55A;void*_T55B;_T265= (int*)_T558;_T266= *_T265;if(_T266!=4)goto _TL1AD;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T55C=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T558;_T267= _T55C->f1;_T55B= _T267.elt_type;_T268= _T55C->f1;_T269= _T268.ptr_atts;_T55A= _T269.bounds;_T26A= _T55C->f1;_T26B= _T26A.ptr_atts;_T559= _T26B.zero_term;}{void*et=_T55B;void*bs=_T55A;void*zt=_T559;{
# 1210
void*_T55C=Cyc_Absyn_compress(et);_T26C= (int*)_T55C;_T26D= *_T26C;if(_T26D!=0)goto _TL1AF;_T26E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T55C;_T26F= _T26E->f1;_T270= (int*)_T26F;_T271= *_T270;if(_T271!=22)goto _TL1B1;_T272= env;_T273= _T272.te;_T274= _T273->sess;_T275= (_Bool)0;_T276= zt;_T277= 
# 1212
Cyc_Tcutil_force_type2bool(_T274,_T275,_T276);if(!_T277)goto _TL1B3;{struct Cyc_Warn_String_Warn_Warg_struct _T55D;_T55D.tag= 0;
({__typeof__(_tag_fat("can't inject into a zeroterm pointer",sizeof(char),37U))_T55E=_tag_fat("can't inject into a zeroterm pointer",sizeof(char),37U);_T55D.f1= _T55E;});_T278= _T55D;}{struct Cyc_Warn_String_Warn_Warg_struct _T55D=_T278;void*_T55E[1];_T55E[0]= & _T55D;_T279= env;_T27A= _T279.te;_T27B= _T27A->sess;_T27C= _T27B->diag;_T27D= loc;_T27E= _tag_fat(_T55E,sizeof(void*),1);Cyc_Warn_error2(_T27C,_T27D,_T27E);}goto _TL1B4;_TL1B3: _TL1B4: _T27F= env;_T280= _T27F.te;_T281= _T280->sess;_T282= 
Cyc_Absyn_bounds_one();_T283= bs;_T284= Cyc_Unify_unify(_T281,_T282,_T283);if(_T284)goto _TL1B5;else{goto _TL1B7;}
_TL1B7: _T285= Cyc_Tcutil_is_cvar_type(bs);if(_T285)goto _TL1BB;else{goto _TL1BA;}_TL1BB: _T286= env;_T287= _T286.te;_T288= _T287->sess;_T289= loc;_T28A= bs;_T28B= 
# 1217
Cyc_Absyn_thinconst();_T28C= Cyc_Bounds_equality_constraint(_T28A,_T28B);_T28D= 
# 1216
Cyc_Bounds_add_constraint(_T288,_T289,_T28C);
# 1215
if(_T28D)goto _TL1B8;else{goto _TL1BA;}
# 1218
_TL1BA:{struct Cyc_Warn_String_Warn_Warg_struct _T55D;_T55D.tag= 0;
({__typeof__(_tag_fat("can't inject into a fat pointer to datatype",sizeof(char),44U))_T55E=_tag_fat("can't inject into a fat pointer to datatype",sizeof(char),44U);_T55D.f1= _T55E;});_T28E= _T55D;}{struct Cyc_Warn_String_Warn_Warg_struct _T55D=_T28E;void*_T55E[1];_T55E[0]= & _T55D;_T28F= env;_T290= _T28F.te;_T291= _T290->sess;_T292= _T291->diag;_T293= loc;_T294= _tag_fat(_T55E,sizeof(void*),1);Cyc_Warn_error2(_T292,_T293,_T294);}goto _TL1B9;_TL1B8: _TL1B9: goto _TL1B6;_TL1B5: _TL1B6: goto _LL5E;_TL1B1: goto _LL61;_TL1AF: _LL61:{struct Cyc_Warn_String_Warn_Warg_struct _T55D;_T55D.tag= 0;
# 1224
({__typeof__(_tag_fat("can't inject a non-datatype type",sizeof(char),33U))_T55E=_tag_fat("can't inject a non-datatype type",sizeof(char),33U);_T55D.f1= _T55E;});_T295= _T55D;}{struct Cyc_Warn_String_Warn_Warg_struct _T55D=_T295;void*_T55E[1];_T55E[0]= & _T55D;_T296= env;_T297= _T296.te;_T298= _T297->sess;_T299= _T298->diag;_T29A= loc;_T29B= _tag_fat(_T55E,sizeof(void*),1);Cyc_Warn_error2(_T299,_T29A,_T29B);}goto _LL5E;_LL5E:;}goto _LL59;}_TL1AD:{struct Cyc_Warn_String_Warn_Warg_struct _T55C;_T55C.tag= 0;
# 1229
({__typeof__(_tag_fat("expecting a datatype pointer type",sizeof(char),34U))_T55D=_tag_fat("expecting a datatype pointer type",sizeof(char),34U);_T55C.f1= _T55D;});_T29C= _T55C;}{struct Cyc_Warn_String_Warn_Warg_struct _T55C=_T29C;void*_T55D[1];_T55D[0]= & _T55C;_T29D= env;_T29E= _T29D.te;_T29F= _T29E->sess;_T2A0= _T29F->diag;_T2A1= loc;_T2A2= _tag_fat(_T55D,sizeof(void*),1);Cyc_Warn_error2(_T2A0,_T2A1,_T2A2);}goto _LL59;_LL59:;}goto _TL1AC;_TL1AB: _TL1AC:;}}goto _TL1A8;_TL1A7: _TL1A8:
# 1234
 if(num_formats <= 0)goto _TL1BC;{
int num_args=Cyc_List_length(args);
if(fmt_desc_arg < 0)goto _TL1C0;else{goto _TL1C4;}_TL1C4: if(fmt_desc_arg > num_args)goto _TL1C0;else{goto _TL1C3;}_TL1C3: if(fmt_arg_start < 0)goto _TL1C0;else{goto _TL1C2;}_TL1C2: if(cyc_vararg==0)goto _TL1C6;else{goto _TL1C1;}_TL1C6: _T2A3= c_vararg;if(_T2A3)goto _TL1C1;else{goto _TL1C5;}_TL1C5: if(fmt_arg_start!=0)goto _TL1C0;else{goto _TL1C1;}_TL1C1: if(cyc_vararg!=0)goto _TL1C7;else{goto _TL1C8;}_TL1C8: _T2A4= c_vararg;if(_T2A4)goto _TL1C7;else{goto _TL1BE;}_TL1C7: _T2A5= fmt_arg_start;_T2A6= num_args + 1;if(_T2A5!=_T2A6)goto _TL1C0;else{goto _TL1BE;}
# 1240
_TL1C0:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;({__typeof__(_tag_fat("bad format descriptor",sizeof(char),22U))_T556=_tag_fat("bad format descriptor",sizeof(char),22U);_T555.f1= _T556;});_T2A7= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T2A7;void*_T556[1];_T556[0]= & _T555;_T2A8= env;_T2A9= _T2A8.te;_T2AA= _T2A9->sess;_T2AB= _T2AA->diag;_T2AC= loc;_T2AD= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_error2(_T2AB,_T2AC,_T2AD);}goto _TL1BF;
# 1243
_TL1BE: _T2AE= args;_T2AF= fmt_desc_arg - 1;_T2B0= Cyc_List_nth(_T2AE,_T2AF);_T2B1= (struct _tuple8*)_T2B0;{struct _tuple8 _T555=*_T2B1;void*_T556;_T556= _T555.f2;{void*t=_T556;{
# 1246
void*_T557=Cyc_Absyn_compress(t);void*_T558;void*_T559;_T2B2= (int*)_T557;_T2B3= *_T2B2;if(_T2B3!=4)goto _TL1C9;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T55A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T557;_T2B4= _T55A->f1;_T559= _T2B4.elt_type;_T2B5= _T55A->f1;_T2B6= _T2B5.ptr_atts;_T558= _T2B6.bounds;}{void*et=_T559;void*b=_T558;_T2B7= 
# 1249
Cyc_Tcutil_is_char_type(et);if(_T2B7)goto _TL1CB;else{goto _TL1CD;}
_TL1CD:{struct Cyc_Warn_String_Warn_Warg_struct _T55A;_T55A.tag= 0;({__typeof__(_tag_fat("format descriptor is not a string",sizeof(char),34U))_T55B=_tag_fat("format descriptor is not a string",sizeof(char),34U);_T55A.f1= _T55B;});_T2B8= _T55A;}{struct Cyc_Warn_String_Warn_Warg_struct _T55A=_T2B8;void*_T55B[1];_T55B[0]= & _T55A;_T2B9= env;_T2BA= _T2B9.te;_T2BB= _T2BA->sess;_T2BC= _T2BB->diag;_T2BD= loc;_T2BE= _tag_fat(_T55B,sizeof(void*),1);Cyc_Warn_error2(_T2BC,_T2BD,_T2BE);}goto _TL1CC;
# 1253
_TL1CB: _T2BF= ft;_T2C0= (int)_T2BF;if(_T2C0==2)goto _TL1CE;_T2C1= 
Cyc_Tcutil_is_cvar_type(b);if(_T2C1)goto _TL1D0;else{goto _TL1D2;}
_TL1D2: _T2C2= env;_T2C3= _T2C2.te;_T2C4= _T2C3->sess;_T2C5= Cyc_Absyn_bounds_one();_T2C6= b;{struct Cyc_Absyn_Exp*e=Cyc_Tcutil_get_bounds_exp(_T2C4,_T2C5,_T2C6);
if(e!=0)goto _TL1D3;_T2C7= c_vararg;if(!_T2C7)goto _TL1D3;{struct Cyc_Warn_String_Warn_Warg_struct _T55A;_T55A.tag= 0;
({__typeof__(_tag_fat("format descriptor is not a char * type",sizeof(char),39U))_T55B=_tag_fat("format descriptor is not a char * type",sizeof(char),39U);_T55A.f1= _T55B;});_T2C8= _T55A;}{struct Cyc_Warn_String_Warn_Warg_struct _T55A=_T2C8;void*_T55B[1];_T55B[0]= & _T55A;_T2C9= env;_T2CA= _T2C9.te;_T2CB= _T2CA->sess;_T2CC= _T2CB->diag;_T2CD= loc;_T2CE= _tag_fat(_T55B,sizeof(void*),1);Cyc_Warn_error2(_T2CC,_T2CD,_T2CE);}goto _TL1D4;
_TL1D3: if(e==0)goto _TL1D5;_T2CF= c_vararg;if(_T2CF)goto _TL1D5;else{goto _TL1D7;}
_TL1D7:{struct Cyc_Warn_String_Warn_Warg_struct _T55A;_T55A.tag= 0;({__typeof__(_tag_fat("format descriptor is not a char ? type",sizeof(char),39U))_T55B=_tag_fat("format descriptor is not a char ? type",sizeof(char),39U);_T55A.f1= _T55B;});_T2D0= _T55A;}{struct Cyc_Warn_String_Warn_Warg_struct _T55A=_T2D0;void*_T55B[1];_T55B[0]= & _T55A;_T2D1= env;_T2D2= _T2D1.te;_T2D3= _T2D2->sess;_T2D4= _T2D3->diag;_T2D5= loc;_T2D6= _tag_fat(_T55B,sizeof(void*),1);Cyc_Warn_error2(_T2D4,_T2D5,_T2D6);}goto _TL1D6;_TL1D5: _TL1D6: _TL1D4:;}goto _TL1D1;
# 1261
_TL1D0: _T2D7= c_vararg;if(!_T2D7)goto _TL1D8;_T2D8= env;_T2D9= _T2D8.te;_T2DA= _T2D9->sess;_T2DB= loc;_T2DC= 
# 1264
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T2DD= _check_null(_T2DC);_T2DE= Cyc_Absyn_thinconst();_T2DF= Cyc_Bounds_equality_constraint(_T2DD,_T2DE);_T2E0= 
# 1262
Cyc_Bounds_add_constraint(_T2DA,_T2DB,_T2DF);if(_T2E0)goto _TL1DA;else{goto _TL1DC;}
# 1265
_TL1DC:{struct Cyc_Warn_String_Warn_Warg_struct _T55A;_T55A.tag= 0;
({__typeof__(_tag_fat("format descriptor is not a char ? type",sizeof(char),39U))_T55B=_tag_fat("format descriptor is not a char ? type",sizeof(char),39U);_T55A.f1= _T55B;});_T2E1= _T55A;}{struct Cyc_Warn_String_Warn_Warg_struct _T55A=_T2E1;void*_T55B[1];_T55B[0]= & _T55A;_T2E2= env;_T2E3= _T2E2.te;_T2E4= _T2E3->sess;_T2E5= _T2E4->diag;_T2E6= loc;_T2E7= _tag_fat(_T55B,sizeof(void*),1);Cyc_Warn_error2(_T2E5,_T2E6,_T2E7);}goto _TL1DB;_TL1DA: _TL1DB: goto _TL1D9;
# 1269
_TL1D8: _T2E8= env;_T2E9= _T2E8.te;_T2EA= _T2E9->sess;_T2EB= loc;_T2EC= 
# 1271
Cyc_Tcutil_ptrbnd_cvar_equivalent(b);_T2ED= _check_null(_T2EC);_T2EE= Cyc_Absyn_fatconst();_T2EF= Cyc_Bounds_equality_constraint(_T2ED,_T2EE);_T2F0= 
# 1269
Cyc_Bounds_add_constraint(_T2EA,_T2EB,_T2EF);if(_T2F0)goto _TL1DD;else{goto _TL1DF;}
# 1272
_TL1DF:{struct Cyc_Warn_String_Warn_Warg_struct _T55A;_T55A.tag= 0;
({__typeof__(_tag_fat("format descriptor is not a char * type",sizeof(char),39U))_T55B=_tag_fat("format descriptor is not a char * type",sizeof(char),39U);_T55A.f1= _T55B;});_T2F1= _T55A;}{struct Cyc_Warn_String_Warn_Warg_struct _T55A=_T2F1;void*_T55B[1];_T55B[0]= & _T55A;_T2F2= env;_T2F3= _T2F2.te;_T2F4= _T2F3->sess;_T2F5= _T2F4->diag;_T2F6= loc;_T2F7= _tag_fat(_T55B,sizeof(void*),1);Cyc_Warn_error2(_T2F5,_T2F6,_T2F7);}goto _TL1DE;_TL1DD: _TL1DE: _TL1D9: _TL1D1: goto _TL1CF;_TL1CE: _TL1CF: _TL1CC: goto _LL66;}_TL1C9:{struct Cyc_Warn_String_Warn_Warg_struct _T55A;_T55A.tag= 0;
# 1280
({__typeof__(_tag_fat("format descriptor is not a string type",sizeof(char),39U))_T55B=_tag_fat("format descriptor is not a string type",sizeof(char),39U);_T55A.f1= _T55B;});_T2F8= _T55A;}{struct Cyc_Warn_String_Warn_Warg_struct _T55A=_T2F8;void*_T55B[1];_T55B[0]= & _T55A;_T2F9= env;_T2FA= _T2F9.te;_T2FB= _T2FA->sess;_T2FC= _T2FB->diag;_T2FD= loc;_T2FE= _tag_fat(_T55B,sizeof(void*),1);Cyc_Warn_error2(_T2FC,_T2FD,_T2FE);}goto _LL66;_LL66:;}
# 1283
if(fmt_arg_start==0)goto _TL1E0;_T2FF= c_vararg;if(_T2FF)goto _TL1E0;else{goto _TL1E2;}
# 1287
_TL1E2:{_Bool problem;_T300= 
# 1290
_check_null(cyc_vararg);_T301= _T300->type;{void*arg_type=Cyc_Absyn_compress(_T301);_T302= 
Cyc_Tcutil_is_pointer_type(arg_type);if(!_T302)goto _TL1E3;_T303= 
Cyc_Tcutil_pointer_elt_type(arg_type);arg_type= Cyc_Absyn_compress(_T303);goto _TL1E4;_TL1E3: _TL1E4:{struct _tuple19 _T557;
_T557.f0= ft;_T557.f1= arg_type;_T304= _T557;}{struct _tuple19 _T557=_T304;struct Cyc_Absyn_Datatypedecl*_T558;_T305= _T557.f0;_T306= (int)_T305;switch(_T306){case Cyc_Absyn_Printf_ft: _T307= _T557.f1;_T308= (int*)_T307;_T309= *_T308;if(_T309!=0)goto _TL1E6;_T30A= _T557.f1;_T30B= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30A;_T30C= _T30B->f1;_T30D= (int*)_T30C;_T30E= *_T30D;if(_T30E!=22)goto _TL1E8;_T30F= _T557.f1;_T310= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T30F;_T311= _T310->f1;_T312= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T311;_T313= _T312->f1;_T314= _T313.KnownDatatype;_T315= _T314.tag;if(_T315!=2)goto _TL1EA;_T316= _T557.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T559=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T316;_T317= _T559->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T55A=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T317;_T318= _T55A->f1;_T319= _T318.KnownDatatype;_T31A= _T319.val;{struct Cyc_Absyn_Datatypedecl*_T55B=*_T31A;_T558= _T55B;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T558;_T31B= tud;_T31C= _T31B->name;_T31D= 
# 1295
Cyc_Absyn_datatype_print_arg_qvar();_T31E= Cyc_Absyn_qvar_cmp(_T31C,_T31D);_T31F= _T31E!=0;problem= (_Bool)_T31F;goto _LL6B;}_TL1EA: goto _LL70;_TL1E8: goto _LL70;_TL1E6: goto _LL70;case Cyc_Absyn_Scanf_ft: _T320= _T557.f1;_T321= (int*)_T320;_T322= *_T321;if(_T322!=0)goto _TL1EC;_T323= _T557.f1;_T324= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T323;_T325= _T324->f1;_T326= (int*)_T325;_T327= *_T326;if(_T327!=22)goto _TL1EE;_T328= _T557.f1;_T329= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T328;_T32A= _T329->f1;_T32B= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T32A;_T32C= _T32B->f1;_T32D= _T32C.KnownDatatype;_T32E= _T32D.tag;if(_T32E!=2)goto _TL1F0;_T32F= _T557.f1;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T559=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T32F;_T330= _T559->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T55A=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_T330;_T331= _T55A->f1;_T332= _T331.KnownDatatype;_T333= _T332.val;{struct Cyc_Absyn_Datatypedecl*_T55B=*_T333;_T558= _T55B;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T558;_T334= tud;_T335= _T334->name;_T336= 
# 1298
Cyc_Absyn_datatype_scanf_arg_qvar();_T337= Cyc_Absyn_qvar_cmp(_T335,_T336);_T338= _T337!=0;problem= (_Bool)_T338;goto _LL6B;}_TL1F0: goto _LL70;_TL1EE: goto _LL70;_TL1EC: goto _LL70;default: _LL70:
# 1301
 problem= (_Bool)1;goto _LL6B;}_LL6B:;}_T339= problem;
# 1304
if(!_T339)goto _TL1F2;{struct Cyc_Warn_String_Warn_Warg_struct _T557;_T557.tag= 0;
# 1306
({__typeof__(_tag_fat("format attribute and vararg types don't match",sizeof(char),46U))_T558=_tag_fat("format attribute and vararg types don't match",sizeof(char),46U);_T557.f1= _T558;});_T33A= _T557;}{struct Cyc_Warn_String_Warn_Warg_struct _T557=_T33A;void*_T558[1];_T558[0]= & _T557;_T33B= env;_T33C= _T33B.te;_T33D= _T33C->sess;_T33E= _T33D->diag;_T33F= loc;_T340= _tag_fat(_T558,sizeof(void*),1);Cyc_Warn_error2(_T33E,_T33F,_T340);}goto _TL1F3;_TL1F2: _TL1F3:;}}goto _TL1E1;_TL1E0: _TL1E1:;}}_TL1BF:;}goto _TL1BD;_TL1BC: _TL1BD: _T341= qb;{
# 1311
struct Cyc_List_List*qbit=*_T341;_TL1F7: if(qbit!=0)goto _TL1F5;else{goto _TL1F6;}
# 1314
_TL1F5: _T342= qbit;_T343= _T342->hd;{struct _tuple13*_T555=(struct _tuple13*)_T343;void*_T556;void*_T557;{struct _tuple13 _T558=*_T555;_T557= _T558.f0;_T556= _T558.f1;}{void*tv=_T557;void*bnd=_T556;_T344= new_env;_T345= & Cyc_Kinds_aqk;_T346= (struct Cyc_Absyn_Kind*)_T345;_T347= bnd;_T348= (_Bool)0;_T349= (_Bool)0;
new_env= Cyc_Tctyp_i_check_type(_T344,_T346,_T347,_T348,_T349);_T34A= new_env;_T34B= & Cyc_Kinds_aqk;_T34C= (struct Cyc_Absyn_Kind*)_T34B;_T34D= tv;_T34E= (_Bool)0;_T34F= (_Bool)0;
# 1318
new_env= Cyc_Tctyp_i_check_type(_T34A,_T34C,_T34D,_T34E,_T34F);}}_T350= qbit;
# 1312
qbit= _T350->tl;goto _TL1F7;_TL1F6:;}{
# 1322
struct Cyc_List_List*ec=effc;_TL1FB: if(ec!=0)goto _TL1F9;else{goto _TL1FA;}
_TL1F9: _T351= ec;{void*_T555=_T351->hd;void*_T556;void*_T557;_T352= (int*)_T555;_T353= *_T352;switch(_T353){case 0:{struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*_T558=(struct Cyc_Absyn_SingleConstraint_Absyn_EffConstraint_struct*)_T555;_T557= _T558->f1;}{void*t=_T557;_T354= new_env;_T355= & Cyc_Kinds_ek;_T356= (struct Cyc_Absyn_Kind*)_T355;_T357= t;_T358= (_Bool)1;_T359= (_Bool)1;
# 1325
new_env= Cyc_Tctyp_i_check_type(_T354,_T356,_T357,_T358,_T359);goto _LL75;}case 1:{struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*_T558=(struct Cyc_Absyn_DisjointConstraint_Absyn_EffConstraint_struct*)_T555;_T557= _T558->f1;_T556= _T558->f2;}{void*t1=_T557;void*t2=_T556;_T557= t1;_T556= t2;goto _LL7B;}default:{struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*_T558=(struct Cyc_Absyn_SubsetConstraint_Absyn_EffConstraint_struct*)_T555;_T557= _T558->f1;_T556= _T558->f2;}_LL7B: {void*t1=_T557;void*t2=_T556;_T35A= new_env;_T35B= & Cyc_Kinds_ek;_T35C= (struct Cyc_Absyn_Kind*)_T35B;_T35D= t1;_T35E= (_Bool)1;_T35F= (_Bool)1;
# 1330
new_env= Cyc_Tctyp_i_check_type(_T35A,_T35C,_T35D,_T35E,_T35F);_T360= new_env;_T361= & Cyc_Kinds_ek;_T362= (struct Cyc_Absyn_Kind*)_T361;_T363= t2;_T364= (_Bool)1;_T365= (_Bool)1;
new_env= Cyc_Tctyp_i_check_type(_T360,_T362,_T363,_T364,_T365);goto _LL75;}}_LL75:;}_T366= ec;
# 1322
ec= _T366->tl;goto _TL1FB;_TL1FA:;}_T367= env;_T368= _T367.te;_T369= _T368->sess;_T36A= tr;_T36B= args;{
# 1339
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_bogus_fenv(_T369,_T36A,_T36B);_T36C= new_env;{
struct Cyc_Tcenv_Tenv*old_te=_T36C.te;{struct Cyc_Tcenv_Tenv*_T555=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T36E= te;
_T555->sess= _T36E->sess;_T36F= te;
_T555->ns= _T36F->ns;_T370= te;
_T555->ae= _T370->ae;
_T555->le= fenv;
_T555->allow_valueof= (_Bool)1;_T371= te;
_T555->in_extern_c_include= _T371->in_extern_c_include;_T372= te;
_T555->in_tempest= _T372->in_tempest;_T373= te;
_T555->tempest_generalize= _T373->tempest_generalize;_T374= te;
_T555->in_extern_c_inc_repeat= _T374->in_extern_c_inc_repeat;_T36D= (struct Cyc_Tcenv_Tenv*)_T555;}
# 1341
new_env.te= _T36D;{
# 1350
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T375= vds;_T375->hd= Cyc_AssnDef_memory;_T376= vds;_T376->tl= arg_vds;
if(chk==0)goto _TL1FD;_T377= c_vararg;
if(_T377)goto _TL201;else{goto _TL202;}_TL202: _T378= cyc_vararg;_T379= (uintptr_t)_T378;if(_T379)goto _TL201;else{goto _TL1FF;}
_TL201:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;
({__typeof__(_tag_fat("we do not yet support @checks on vararg functions",sizeof(char),50U))_T556=_tag_fat("we do not yet support @checks on vararg functions",sizeof(char),50U);_T555.f1= _T556;});_T37A= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T37A;void*_T556[1];_T556[0]= & _T555;_T37B= env;_T37C= _T37B.te;_T37D= _T37C->sess;_T37E= _T37D->diag;_T37F= loc;_T380= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_error2(_T37E,_T37F,_T380);}goto _TL200;_TL1FF: _TL200: _T381= new_env;_T382= 
_tag_fat("@checks",sizeof(char),8U);_T383= chk;{struct _tuple17 _T555=Cyc_Tctyp_check_clause(_T381,_T382,_T383);struct Cyc_AssnDef_AssnMap _T556;struct Cyc_Tctyp_CVTEnv _T557;_T557= _T555.f0;_T556= _T555.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T557;struct Cyc_AssnDef_AssnMap chk_assn=_T556;
new_env= nenv;_T384= chk_relns;_T385= env;_T386= _T385.te;_T387= _T386->sess;_T388= chk_assn;_T389= vds;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(_T387,_T388,_T389))_T558=Cyc_AssnDef_assnmap2existassnfn(_T387,_T388,_T389);*_T384= _T558;});}}goto _TL1FE;_TL1FD: _TL1FE:
# 1359
 if(req==0)goto _TL203;_T38A= new_env;_T38B= 
_tag_fat("@requires",sizeof(char),10U);_T38C= req;{struct _tuple17 _T555=Cyc_Tctyp_check_clause(_T38A,_T38B,_T38C);struct Cyc_AssnDef_AssnMap _T556;struct Cyc_Tctyp_CVTEnv _T557;_T557= _T555.f0;_T556= _T555.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T557;struct Cyc_AssnDef_AssnMap req_assn=_T556;
new_env= nenv;_T38D= req_relns;_T38E= env;_T38F= _T38E.te;_T390= _T38F->sess;_T391= req_assn;_T392= vds;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(_T390,_T391,_T392))_T558=Cyc_AssnDef_assnmap2existassnfn(_T390,_T391,_T392);*_T38D= _T558;});}}goto _TL204;_TL203: _TL204: {
# 1365
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T393= vds;_T393->hd= Cyc_AssnDef_memory;_T394= vds;{struct Cyc_List_List*_T555=_cycalloc(sizeof(struct Cyc_List_List));
_T555->hd= Cyc_AssnDef_pre_memory;_T555->tl= arg_vds;_T395= (struct Cyc_List_List*)_T555;}_T394->tl= _T395;
if(ens==0)goto _TL205;_T396= new_env;_T397= 
_tag_fat("@ensures",sizeof(char),9U);_T398= ens;{struct _tuple17 _T555=Cyc_Tctyp_check_clause(_T396,_T397,_T398);struct Cyc_AssnDef_AssnMap _T556;struct Cyc_Tctyp_CVTEnv _T557;_T557= _T555.f0;_T556= _T555.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T557;struct Cyc_AssnDef_AssnMap ens_assn=_T556;
new_env= nenv;_T399= ens_relns;_T39A= env;_T39B= _T39A.te;_T39C= _T39B->sess;_T39D= ens_assn;{struct Cyc_List_List*_T558=_cycalloc(sizeof(struct Cyc_List_List));
# 1371
_T558->hd= return_vd;_T558->tl= vds;_T39E= (struct Cyc_List_List*)_T558;}
# 1370
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(_T39C,_T39D,_T39E))_T558=Cyc_AssnDef_assnmap2existassnfn(_T39C,_T39D,_T39E);*_T399= _T558;});}}goto _TL206;_TL205: _TL206:
# 1373
 if(thrws==0)goto _TL207;_T39F= new_env;_T3A0= 
_tag_fat("@throws",sizeof(char),8U);_T3A1= thrws;{struct _tuple17 _T555=Cyc_Tctyp_check_clause(_T39F,_T3A0,_T3A1);struct Cyc_AssnDef_AssnMap _T556;struct Cyc_Tctyp_CVTEnv _T557;_T557= _T555.f0;_T556= _T555.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T557;struct Cyc_AssnDef_AssnMap thrws_assn=_T556;
new_env= nenv;_T3A2= thrws_relns;_T3A3= env;_T3A4= _T3A3.te;_T3A5= _T3A4->sess;_T3A6= thrws_assn;_T3A7= vds;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(_T3A5,_T3A6,_T3A7))_T558=Cyc_AssnDef_assnmap2existassnfn(_T3A5,_T3A6,_T3A7);*_T3A2= _T558;});}}goto _TL208;_TL207: _TL208:
# 1378
 new_env.te= old_te;_T3A8= eff;_T3A9= *_T3A8;
# 1380
if(_T3A9==0)goto _TL209;_T3AA= new_env;_T3AB= & Cyc_Kinds_ek;_T3AC= (struct Cyc_Absyn_Kind*)_T3AB;_T3AD= eff;_T3AE= *_T3AD;_T3AF= (_Bool)1;_T3B0= (_Bool)1;
new_env= Cyc_Tctyp_i_check_type(_T3AA,_T3AC,_T3AE,_T3AF,_T3B0);_T3B1= env;_T3B2= _T3B1.te;_T3B3= _T3B2->sess;_T3B4= (_Bool)0;_T3B5= Cyc_Absyn_heap_rgn_type;_T3B6= eff;_T3B7= *_T3B6;_T3B8= 
_check_null(_T3B7);_T3B9= Cyc_Tcutil_type_in_effect(_T3B3,_T3B4,_T3B5,_T3B8);if(_T3B9)goto _TL20B;else{goto _TL20D;}
_TL20D: _T3BA= eff;_T3BB= env;_T3BC= _T3BB.te;_T3BD= _T3BC->sess;{void*_T555[2];_T555[0]= Cyc_Absyn_heap_rgn_type;_T3BF= eff;_T3C0= *_T3BF;({__typeof__(_check_null(_T3C0))_T556=_check_null(_T3C0);_T555[1]= _T556;});_T3C1= _tag_fat(_T555,sizeof(void*),2);_T3BE= Cyc_List_list(_T3C1);}_T3C2= Cyc_Absyn_join_eff(_T3BE);({__typeof__(Cyc_Tcutil_normalize_effect(_T3BD,_T3C2))_T555=Cyc_Tcutil_normalize_effect(_T3BD,_T3C2);*_T3BA= _T555;});goto _TL20C;_TL20B: _TL20C: goto _TL20A;
# 1386
_TL209:{struct Cyc_List_List*effect;effect= _cycalloc(sizeof(struct Cyc_List_List));_T3C3= effect;_T3C3->hd= Cyc_Absyn_heap_rgn_type;_T3C4= effect;_T3C4->tl= 0;_T3C5= new_env;{
# 1391
struct Cyc_List_List*tvs=_T3C5.free_vars;_TL211: if(tvs!=0)goto _TL20F;else{goto _TL210;}
_TL20F: _T3C6= tvs;_T3C7= _T3C6->hd;_T3C8= (struct _tuple15*)_T3C7;{struct _tuple15 _T555=*_T3C8;_Bool _T556;struct Cyc_Absyn_Tvar*_T557;_T557= _T555.f0;_T556= _T555.f1;{struct Cyc_Absyn_Tvar*tv=_T557;_Bool put_in_eff=_T556;_T3C9= put_in_eff;
if(_T3C9)goto _TL212;else{goto _TL214;}
_TL214: goto _TL20E;_TL212: _T3CA= tv;_T3CB= _T3CA->kind;{
void*_T558=Cyc_Kinds_compress_kb(_T3CB);void*_T559;_T3CC= (int*)_T558;_T3CD= *_T3CC;switch(_T3CD){case 2: _T3CE= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T558;_T3CF= _T3CE->f2;_T3D0= (struct Cyc_Absyn_Kind*)_T3CF;_T3D1= _T3D0->kind;_T3D2= (int)_T3D1;switch(_T3D2){case Cyc_Absyn_BoolKind: goto _LL8F;case Cyc_Absyn_PtrBndKind: _LL8F: goto _LL91;case Cyc_Absyn_IntKind: _LL91: goto _LL93;case Cyc_Absyn_AqualKind: _LL93: goto _LL95;case Cyc_Absyn_EffKind:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T55A=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T558;_T3D3= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T558;_T3D4= & _T3D3->f1;_T559= (struct Cyc_Core_Opt**)_T3D4;}{struct Cyc_Core_Opt**f=_T559;_T3D5= f;_T3D6= & Cyc_Kinds_ek;_T3D7= (struct Cyc_Absyn_Kind*)_T3D6;
# 1406
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T3D7))_T55A=Cyc_Kinds_kind_to_bound_opt(_T3D7);*_T3D5= _T55A;});goto _LL9F;}default: goto _LLA2;};case 0: _T3D8= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T558;_T3D9= _T3D8->f1;_T3DA= (struct Cyc_Absyn_Kind*)_T3D9;_T3DB= _T3DA->kind;_T3DC= (int)_T3DB;switch(_T3DC){case Cyc_Absyn_BoolKind: _LL95: goto _LL97;case Cyc_Absyn_PtrBndKind: _LL97: goto _LL99;case Cyc_Absyn_IntKind: _LL99: goto _LL9B;case Cyc_Absyn_AqualKind: _LL9B: goto _LL8B;case Cyc_Absyn_EffKind: _LL9F:{struct Cyc_List_List*_T55A=_cycalloc(sizeof(struct Cyc_List_List));
# 1409
({__typeof__(Cyc_Absyn_var_type(tv))_T55B=Cyc_Absyn_var_type(tv);_T55A->hd= _T55B;});_T55A->tl= effect;_T3DD= (struct Cyc_List_List*)_T55A;}effect= _T3DD;goto _LL8B;default: _LLA2: _LLA3:{struct Cyc_List_List*_T55A=_cycalloc(sizeof(struct Cyc_List_List));_T3DF= 
# 1417
Cyc_Absyn_var_type(tv);({__typeof__(Cyc_Absyn_regionsof_eff(_T3DF))_T55B=Cyc_Absyn_regionsof_eff(_T3DF);_T55A->hd= _T55B;});_T55A->tl= effect;_T3DE= (struct Cyc_List_List*)_T55A;}effect= _T3DE;goto _LL8B;};default:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T55A=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T558;_T3E0= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T558;_T3E1= & _T3E0->f1;_T559= (struct Cyc_Core_Opt**)_T3E1;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T559;_T3E2= f;{struct Cyc_Core_Opt*_T55A=_cycalloc(sizeof(struct Cyc_Core_Opt));{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T55B=_cycalloc(sizeof(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct));_T55B->tag= 2;
# 1412
_T55B->f1= 0;_T3E5= & Cyc_Kinds_ak;_T55B->f2= (struct Cyc_Absyn_Kind*)_T3E5;_T3E4= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T55B;}_T55A->v= (void*)_T3E4;_T3E3= (struct Cyc_Core_Opt*)_T55A;}*_T3E2= _T3E3;goto _LLA3;}}_LL8B:;}}}_TL20E: _T3E6= tvs;
# 1391
tvs= _T3E6->tl;goto _TL211;_TL210:;}_T3E7= new_env;{
# 1422
struct Cyc_List_List*ts=_T3E7.free_evars;_TL21B: if(ts!=0)goto _TL219;else{goto _TL21A;}
_TL219: _T3E8= ts;_T3E9= _T3E8->hd;_T3EA= (struct _tuple16*)_T3E9;{struct _tuple16 _T555=*_T3EA;_Bool _T556;void*_T557;_T557= _T555.f0;_T556= _T555.f1;{void*tv=_T557;_Bool put_in_eff=_T556;_T3EB= put_in_eff;
if(_T3EB)goto _TL21C;else{goto _TL21E;}
_TL21E: goto _TL218;_TL21C: _T3EC= env;_T3ED= _T3EC.te;_T3EE= _T3ED->sess;_T3EF= tv;{
struct Cyc_Absyn_Kind*_T558=Cyc_Tcutil_type_kind(_T3EE,_T3EF);_T3F0= (struct Cyc_Absyn_Kind*)_T558;_T3F1= _T3F0->kind;_T3F2= (int)_T3F1;switch(_T3F2){case Cyc_Absyn_IntKind: goto _LLAB;case Cyc_Absyn_BoolKind: _LLAB: goto _LLAD;case Cyc_Absyn_PtrBndKind: _LLAD: goto _LLAF;case Cyc_Absyn_AqualKind: _LLAF: goto _LLA7;case Cyc_Absyn_EffKind:{struct Cyc_List_List*_T559=_cycalloc(sizeof(struct Cyc_List_List));
# 1435
_T559->hd= tv;_T559->tl= effect;_T3F3= (struct Cyc_List_List*)_T559;}effect= _T3F3;goto _LLA7;default:{struct Cyc_List_List*_T559=_cycalloc(sizeof(struct Cyc_List_List));
# 1438
({__typeof__(Cyc_Absyn_regionsof_eff(tv))_T55A=Cyc_Absyn_regionsof_eff(tv);_T559->hd= _T55A;});_T559->tl= effect;_T3F4= (struct Cyc_List_List*)_T559;}effect= _T3F4;goto _LLA7;}_LLA7:;}}}_TL218: _T3F5= ts;
# 1422
ts= _T3F5->tl;goto _TL21B;_TL21A:;}_T3F6= eff;
# 1442
({__typeof__(Cyc_Absyn_join_eff(effect))_T555=Cyc_Absyn_join_eff(effect);*_T3F6= _T555;});}_TL20A: _T3F7= env;_T3F8= _T3F7.te;_T3F9= _T3F8->sess;_T3FA= loc;_T3FB= btvs;_T3FC= *_T3FB;
# 1448
Cyc_Tctyp_settle_by_reference(_T3F9,_T3FA,_T3FC);_T3FD= btvs;_T3FE= *_T3FD;
if(_T3FE==0)goto _TL220;_T3FF= btvs;{
struct Cyc_List_List*bs=*_T3FF;_TL225: if(bs!=0)goto _TL223;else{goto _TL224;}
_TL223: _T400= bs;_T401= _T400->hd;_T402= (struct Cyc_Absyn_Tvar*)_T401;_T403= _T402->kind;{void*_T555=Cyc_Kinds_compress_kb(_T403);struct Cyc_Absyn_Kind*_T556;void*_T557;_T404= (int*)_T555;_T405= *_T404;switch(_T405){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T558=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T555;_T406= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T555;_T407= & _T406->f1;_T557= (struct Cyc_Core_Opt**)_T407;}{struct Cyc_Core_Opt**f=_T557;{struct Cyc_Warn_String_Warn_Warg_struct _T558;_T558.tag= 0;
# 1453
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T559=_tag_fat("type variable ",sizeof(char),15U);_T558.f1= _T559;});_T408= _T558;}{struct Cyc_Warn_String_Warn_Warg_struct _T558=_T408;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T559;_T559.tag= 7;_T40A= bs;_T40B= _T40A->hd;_T559.f1= (struct Cyc_Absyn_Tvar*)_T40B;_T409= _T559;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T559=_T409;{struct Cyc_Warn_String_Warn_Warg_struct _T55A;_T55A.tag= 0;
({__typeof__(_tag_fat(" unconstrained, assuming boxed",sizeof(char),31U))_T55B=_tag_fat(" unconstrained, assuming boxed",sizeof(char),31U);_T55A.f1= _T55B;});_T40C= _T55A;}{struct Cyc_Warn_String_Warn_Warg_struct _T55A=_T40C;void*_T55B[3];_T55B[0]= & _T558;_T55B[1]= & _T559;_T55B[2]= & _T55A;_T40D= env;_T40E= _T40D.te;_T40F= _T40E->sess;_T410= _T40F->diag;_T411= loc;_T412= _tag_fat(_T55B,sizeof(void*),3);Cyc_Warn_warning2(_T410,19U,_T411,_T412);}}}_T413= f;_T414= & Cyc_Kinds_bk;_T415= (struct Cyc_Absyn_Kind*)_T414;
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T415))_T558=Cyc_Kinds_kind_to_bound_opt(_T415);*_T413= _T558;});goto _LLB4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T558=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T555;_T416= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T555;_T417= & _T416->f1;_T557= (struct Cyc_Core_Opt**)_T417;_T556= _T558->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T557;struct Cyc_Absyn_Kind*k=_T556;_T418= k;_T419= (struct Cyc_Absyn_Kind*)_T418;_T41A= _T419->kind;_T41B= (int)_T41A;switch(_T41B){case Cyc_Absyn_BoxKind: goto _LLC1;case Cyc_Absyn_MemKind: _LLC1: goto _LLC3;case Cyc_Absyn_AnyKind: _LLC3: _T41C= f;_T41D= & Cyc_Kinds_bk;_T41E= (struct Cyc_Absyn_Kind*)_T41D;
# 1462
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T41E))_T558=Cyc_Kinds_kind_to_bound_opt(_T41E);*_T41C= _T558;});goto _LLBD;case Cyc_Absyn_EffKind: _T41F= f;_T420= & Cyc_Kinds_ek;_T421= (struct Cyc_Absyn_Kind*)_T420;
# 1465
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T421))_T558=Cyc_Kinds_kind_to_bound_opt(_T421);*_T41F= _T558;});goto _LLBD;default: _T422= f;
# 1468
({__typeof__(Cyc_Kinds_kind_to_bound_opt(k))_T558=Cyc_Kinds_kind_to_bound_opt(k);*_T422= _T558;});goto _LLBD;}_LLBD: goto _LLB4;}default: _T423= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T555;_T424= _T423->f1;_T425= (struct Cyc_Absyn_Kind*)_T424;_T426= _T425->kind;if(_T426!=Cyc_Absyn_MemKind)goto _TL228;{struct Cyc_Warn_String_Warn_Warg_struct _T558;_T558.tag= 0;
# 1473
({__typeof__(_tag_fat("functions can't abstract M types",sizeof(char),33U))_T559=_tag_fat("functions can't abstract M types",sizeof(char),33U);_T558.f1= _T559;});_T427= _T558;}{struct Cyc_Warn_String_Warn_Warg_struct _T558=_T427;void*_T559[1];_T559[0]= & _T558;_T428= env;_T429= _T428.te;_T42A= _T429->sess;_T42B= _T42A->diag;_T42C= loc;_T42D= _tag_fat(_T559,sizeof(void*),1);Cyc_Warn_error2(_T42B,_T42C,_T42D);}goto _LLB4;_TL228: goto _LLB4;}_LLB4:;}_T42E= bs;
# 1450
bs= _T42E->tl;goto _TL225;_TL224:;}goto _TL221;_TL220: _TL221: _T42F= new_env;_T430= _T42F.kind_env;_T431= btvs;_T432= *_T431;_T433= & Cyc_Core_identity__fn;
# 1480
({__typeof__(Cyc_Tctyp_remove_bound_tvars(_T430,_T432,_T433))_T555=Cyc_Tctyp_remove_bound_tvars(_T430,_T432,_T433);env.kind_env= _T555;});_T434= new_env;_T435= _T434.free_vars;_T436= btvs;_T437= *_T436;_T438= & Cyc_Tcutil_pair_tvar__fn;
({__typeof__(Cyc_Tctyp_remove_bound_tvars(_T435,_T437,_T438))_T555=Cyc_Tctyp_remove_bound_tvars(_T435,_T437,_T438);new_env.free_vars= _T555;});_T439= new_env;{
# 1483
struct Cyc_List_List*tvs=_T439.free_vars;_TL22D: if(tvs!=0)goto _TL22B;else{goto _TL22C;}
_TL22B: _T43A= tvs;_T43B= _T43A->hd;_T43C= (struct _tuple15*)_T43B;{struct _tuple15 _T555=*_T43C;_Bool _T556;struct Cyc_Absyn_Tvar*_T557;_T557= _T555.f0;_T556= _T555.f1;{struct Cyc_Absyn_Tvar*t=_T557;_Bool b=_T556;_T43D= env;_T43E= _T43D.free_vars;_T43F= t;_T440= b;
({__typeof__(Cyc_Tctyp_fast_add_free_tvar_bool(_T43E,_T43F,_T440))_T558=Cyc_Tctyp_fast_add_free_tvar_bool(_T43E,_T43F,_T440);env.free_vars= _T558;});}}_T441= tvs;
# 1483
tvs= _T441->tl;goto _TL22D;_TL22C:;}_T442= new_env;{
# 1488
struct Cyc_List_List*evs=_T442.free_evars;_TL231: if(evs!=0)goto _TL22F;else{goto _TL230;}
_TL22F: _T443= evs;_T444= _T443->hd;_T445= (struct _tuple16*)_T444;{struct _tuple16 _T555=*_T445;_Bool _T556;void*_T557;_T557= _T555.f0;_T556= _T555.f1;{void*e=_T557;_Bool b=_T556;_T446= env;_T447= _T446.free_evars;_T448= e;_T449= b;
({__typeof__(Cyc_Tctyp_add_free_evar(_T447,_T448,_T449))_T558=Cyc_Tctyp_add_free_evar(_T447,_T448,_T449);env.free_evars= _T558;});}}_T44A= evs;
# 1488
evs= _T44A->tl;goto _TL231;_TL230:;}_T44B= env;_T44C= _T44B.free_qualvars;_T44D= (uintptr_t)_T44C;
# 1492
if(!_T44D)goto _TL232;_T44E= new_env;{
# 1495
struct Cyc_List_List*it=_T44E.free_qualvars;_TL237: if(it!=0)goto _TL235;else{goto _TL236;}
_TL235: _T44F= & Cyc_Tctyp_cmp_fqv__fn;_T450= it;_T451= _T450->hd;_T452= (struct _tuple16*)_T451;_T453= (void*)_T452;_T454= env;_T455= _T454.free_qualvars;_T456= Cyc_List_exists_c(_T44F,_T453,_T455);if(_T456)goto _TL238;else{goto _TL23A;}
_TL23A:{struct Cyc_List_List*_T555=_cycalloc(sizeof(struct Cyc_List_List));_T458= it;_T459= _T458->hd;_T555->hd= (struct _tuple16*)_T459;_T45A= env;_T555->tl= _T45A.free_qualvars;_T457= (struct Cyc_List_List*)_T555;}env.free_qualvars= _T457;goto _TL239;_TL238: _TL239: _T45B= it;
# 1495
it= _T45B->tl;goto _TL237;_TL236:;}goto _TL233;
# 1500
_TL232: _T45C= new_env;env.free_qualvars= _T45C.free_qualvars;_TL233: goto _LL3;}}}}}}case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T53D;_T53F= _T555->f1;_T54A= _T555->f2;_T554= _T555->f3;}{enum Cyc_Absyn_AggrKind k=_T53F;_Bool is_tuple=_T54A;struct Cyc_List_List*fs=_T554;
# 1505
struct Cyc_List_List*prev_fields=0;
_TL23E: if(fs!=0)goto _TL23C;else{goto _TL23D;}
_TL23C: _T45D= fs;_T45E= _T45D->hd;{struct Cyc_Absyn_Aggrfield*_T555=(struct Cyc_Absyn_Aggrfield*)_T45E;struct Cyc_Absyn_Exp*_T556;struct Cyc_List_List*_T557;struct Cyc_Absyn_Exp*_T558;void*_T559;void*_T55A;struct _fat_ptr*_T55B;{struct Cyc_Absyn_Aggrfield _T55C=*_T555;_T55B= _T55C.name;_T45F= & _T555->tq;_T55A= (struct Cyc_Absyn_Tqual*)_T45F;_T559= _T55C.type;_T558= _T55C.width;_T557= _T55C.attributes;_T556= _T55C.requires_clause;}{struct _fat_ptr*fn=_T55B;struct Cyc_Absyn_Tqual*tqp=(struct Cyc_Absyn_Tqual*)_T55A;void*t=_T559;struct Cyc_Absyn_Exp*width=_T558;struct Cyc_List_List*atts=_T557;struct Cyc_Absyn_Exp*requires_clause=_T556;_T460= & Cyc_strptrcmp__fn;_T461= prev_fields;_T462= fn;_T463= (void*)_T462;_T464= 
Cyc_List_mem(_T460,_T461,_T463);if(!_T464)goto _TL23F;{struct Cyc_Warn_String_Warn_Warg_struct _T55C;_T55C.tag= 0;
({__typeof__(_tag_fat("duplicate field ",sizeof(char),17U))_T55D=_tag_fat("duplicate field ",sizeof(char),17U);_T55C.f1= _T55D;});_T465= _T55C;}{struct Cyc_Warn_String_Warn_Warg_struct _T55C=_T465;{struct Cyc_Warn_String_Warn_Warg_struct _T55D;_T55D.tag= 0;_T467= fn;_T55D.f1= *_T467;_T466= _T55D;}{struct Cyc_Warn_String_Warn_Warg_struct _T55D=_T466;void*_T55E[2];_T55E[0]= & _T55C;_T55E[1]= & _T55D;_T468= env;_T469= _T468.te;_T46A= _T469->sess;_T46B= _T46A->diag;_T46C= loc;_T46D= _tag_fat(_T55E,sizeof(void*),2);Cyc_Warn_error2(_T46B,_T46C,_T46D);}}goto _TL240;_TL23F: _TL240: _T46E= fn;_T46F= *_T46E;_T470= 
_tag_fat("",sizeof(char),1U);_T471= Cyc_strcmp(_T46F,_T470);if(_T471==0)goto _TL241;{struct Cyc_List_List*_T55C=_cycalloc(sizeof(struct Cyc_List_List));
_T55C->hd= fn;_T55C->tl= prev_fields;_T472= (struct Cyc_List_List*)_T55C;}prev_fields= _T472;goto _TL242;_TL241: _TL242: _T473= env;_T474= & Cyc_Kinds_mk;_T475= (struct Cyc_Absyn_Kind*)_T474;_T476= t;_T477= (_Bool)1;_T478= (_Bool)0;
env= Cyc_Tctyp_i_check_type(_T473,_T475,_T476,_T477,_T478);_T479= env;_T47A= _T479.te;_T47B= _T47A->sess;_T47C= t;
Cyc_Tctyp_check_by_reference(_T47B,_T47C);_T47D= tqp;_T47E= env;_T47F= _T47E.te;_T480= _T47F->sess;_T481= loc;_T482= tqp;_T483= _T482->print_const;_T484= t;
({__typeof__(Cyc_Tcutil_extract_const_from_typedef(_T480,_T481,_T483,_T484))_T55C=Cyc_Tcutil_extract_const_from_typedef(_T480,_T481,_T483,_T484);_T47D->real_const= _T55C;});
# 1517
if(width==0)goto _TL243;_T485= env;_T486= _T485.ctx;_T487= env;_T488= _T487.te;_T489= width;
Cyc_Tcexp_tcExp(_T486,_T488,0,_T489);goto _TL244;_TL243: _TL244: _T48A= env;_T48B= _T48A.te;_T48C= _T48B->sess;_T48D= loc;_T48E= t;_T48F= width;_T490= fn;
Cyc_Tcutil_check_bitfield(_T48C,_T48D,_T48E,_T48F,_T490);_T491= env;_T492= _T491.te;_T493= _T492->sess;_T494= loc;_T495= fn;_T496= atts;
Cyc_Atts_check_field_atts(_T493,_T494,_T495,_T496);_T497= env;_T498= _T497.ctx;_T499= env;_T49A= _T499.te;_T49B= atts;
Cyc_Tctyp_check_aligned_atts(_T498,_T49A,_T49B);
if(requires_clause==0)goto _TL245;_T49C= k;_T49D= (int)_T49C;
# 1524
if(_T49D==1)goto _TL247;{struct Cyc_Warn_String_Warn_Warg_struct _T55C;_T55C.tag= 0;
# 1526
({__typeof__(_tag_fat("@requires clause is only allowed on union members",sizeof(char),50U))_T55D=_tag_fat("@requires clause is only allowed on union members",sizeof(char),50U);_T55C.f1= _T55D;});_T49E= _T55C;}{struct Cyc_Warn_String_Warn_Warg_struct _T55C=_T49E;void*_T55D[1];_T55D[0]= & _T55C;_T49F= env;_T4A0= _T49F.te;_T4A1= _T4A0->sess;_T4A2= _T4A1->diag;_T4A3= loc;_T4A4= _tag_fat(_T55D,sizeof(void*),1);Cyc_Warn_error2(_T4A2,_T4A3,_T4A4);}goto _TL248;_TL247: _TL248: _T4A5= ctx;_T4A6= 
Cyc_Tcenv_allow_valueof(te);_T4A7= requires_clause;Cyc_Tcexp_tcExp(_T4A5,_T4A6,0,_T4A7);_T4A8= env;_T4A9= _T4A8.te;_T4AA= _T4A9->sess;_T4AB= requires_clause;_T4AC= 
Cyc_Tcutil_is_integral(_T4AA,_T4AB);if(_T4AC)goto _TL249;else{goto _TL24B;}
_TL24B:{struct Cyc_Warn_String_Warn_Warg_struct _T55C;_T55C.tag= 0;({__typeof__(_tag_fat("@requires clause has type ",sizeof(char),27U))_T55D=_tag_fat("@requires clause has type ",sizeof(char),27U);_T55C.f1= _T55D;});_T4AD= _T55C;}{struct Cyc_Warn_String_Warn_Warg_struct _T55C=_T4AD;{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T55D;_T55D.tag= 3;_T4AF= requires_clause;
_T55D.f1= _T4AF->topt;_T4AE= _T55D;}{struct Cyc_Warn_TypOpt_Warn_Warg_struct _T55D=_T4AE;{struct Cyc_Warn_String_Warn_Warg_struct _T55E;_T55E.tag= 0;({__typeof__(_tag_fat(" instead of integral type",sizeof(char),26U))_T55F=_tag_fat(" instead of integral type",sizeof(char),26U);_T55E.f1= _T55F;});_T4B0= _T55E;}{struct Cyc_Warn_String_Warn_Warg_struct _T55E=_T4B0;void*_T55F[3];_T55F[0]= & _T55C;_T55F[1]= & _T55D;_T55F[2]= & _T55E;_T4B1= env;_T4B2= _T4B1.te;_T4B3= _T4B2->sess;_T4B4= _T4B3->diag;_T4B5= loc;_T4B6= _tag_fat(_T55F,sizeof(void*),3);Cyc_Warn_error2(_T4B4,_T4B5,_T4B6);}}}goto _TL24A;_TL249: _TL24A:
 env= Cyc_Tctyp_i_check_type_level_exp(requires_clause,env);goto _TL246;_TL245: _TL246:;}}_T4B7= fs;
# 1506
fs= _T4B7->tl;goto _TL23E;_TL23D: goto _LL3;}case 12:{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T53D;_T554= _T555->f1;_T553= _T555->f2;_T4B8= (struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T53D;_T4B9= & _T4B8->f3;_T552= (struct Cyc_AssnDef_ExistAssnFn**)_T4B9;}{struct Cyc_Absyn_Vardecl*vd=_T554;struct Cyc_Absyn_Exp*e=_T553;struct Cyc_AssnDef_ExistAssnFn**a=_T552;_T4BA= env;_T4BB= expected_kind;_T4BC= vd;_T4BD= _T4BC->type;_T4BE= put_in_effect;_T4BF= allow_abs_aggr;
# 1537
env= Cyc_Tctyp_i_check_type(_T4BA,_T4BB,_T4BD,_T4BE,_T4BF);{
struct Cyc_List_List*args;args= _cycalloc(sizeof(struct Cyc_List_List));_T4C0= args;{struct _tuple8*_T555=_cycalloc(sizeof(struct _tuple8));_T4C2= vd;_T4C3= _T4C2->name;
_T555->f0= _T4C3->f1;_T4C4= vd;_T555->f1= _T4C4->tq;_T4C5= vd;_T555->f2= _T4C5->type;_T4C1= (struct _tuple8*)_T555;}_T4C0->hd= _T4C1;_T4C6= args;_T4C6->tl= 0;_T4C7= env;_T4C8= _T4C7.te;_T4C9= _T4C8->sess;_T4CA= Cyc_Absyn_void_type;_T4CB= args;{
struct Cyc_Tcenv_Fenv*fenv=Cyc_Tcenv_bogus_fenv(_T4C9,_T4CA,_T4CB);_T4CC= env;{
struct Cyc_Tcenv_Tenv*old_te=_T4CC.te;{struct Cyc_Tcenv_Tenv*_T555=_cycalloc(sizeof(struct Cyc_Tcenv_Tenv));_T4CE= te;
_T555->sess= _T4CE->sess;_T4CF= te;
_T555->ns= _T4CF->ns;_T4D0= te;
_T555->ae= _T4D0->ae;
_T555->le= fenv;
_T555->allow_valueof= (_Bool)1;_T4D1= te;
_T555->in_extern_c_include= _T4D1->in_extern_c_include;_T4D2= te;
_T555->in_tempest= _T4D2->in_tempest;_T4D3= te;
_T555->tempest_generalize= _T4D3->tempest_generalize;_T4D4= te;
_T555->in_extern_c_inc_repeat= _T4D4->in_extern_c_inc_repeat;_T4CD= (struct Cyc_Tcenv_Tenv*)_T555;}
# 1542
env.te= _T4CD;{
# 1551
struct Cyc_List_List*vds;vds= _cycalloc(sizeof(struct Cyc_List_List));_T4D5= vds;_T4D5->hd= vd;_T4D6= vds;_T4D6->tl= 0;_T4D7= 
Cyc_Tctyp_ok_as_assn(e);if(_T4D7)goto _TL24C;else{goto _TL24E;}
_TL24E:{struct Cyc_Warn_String_Warn_Warg_struct _T555;_T555.tag= 0;
# 1555
({__typeof__(_tag_fat("@subset predicate is not a valid assertion\n\t[may access memory or throw exception]",sizeof(char),83U))_T556=_tag_fat("@subset predicate is not a valid assertion\n\t[may access memory or throw exception]",sizeof(char),83U);_T555.f1= _T556;});_T4D8= _T555;}{struct Cyc_Warn_String_Warn_Warg_struct _T555=_T4D8;void*_T556[1];_T556[0]= & _T555;_T4D9= env;_T4DA= _T4D9.te;_T4DB= _T4DA->sess;_T4DC= _T4DB->diag;_T4DD= e;_T4DE= _T4DD->loc;_T4DF= _tag_fat(_T556,sizeof(void*),1);Cyc_Warn_error2(_T4DC,_T4DE,_T4DF);}goto _TL24D;_TL24C: _TL24D: _T4E0= env;_T4E1= 
_tag_fat("@subset",sizeof(char),8U);_T4E2= e;{struct _tuple17 _T555=Cyc_Tctyp_check_clause(_T4E0,_T4E1,_T4E2);struct Cyc_AssnDef_AssnMap _T556;struct Cyc_Tctyp_CVTEnv _T557;_T557= _T555.f0;_T556= _T555.f1;{struct Cyc_Tctyp_CVTEnv nenv=_T557;struct Cyc_AssnDef_AssnMap assn=_T556;
env= nenv;_T4E3= a;_T4E4= env;_T4E5= _T4E4.te;_T4E6= _T4E5->sess;_T4E7= assn;_T4E8= vds;
({__typeof__(Cyc_AssnDef_assnmap2existassnfn(_T4E6,_T4E7,_T4E8))_T558=Cyc_AssnDef_assnmap2existassnfn(_T4E6,_T4E7,_T4E8);*_T4E3= _T558;});
env.te= old_te;goto _LL3;}}}}}}}default:{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T555=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T53D;_T53E= _T555->f1;_T4E9= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T53D;_T4EA= & _T4E9->f2;_T554= (struct Cyc_List_List**)_T4EA;_T4EB= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T53D;_T4EC= & _T4EB->f3;_T553= (struct Cyc_Absyn_Typedefdecl**)_T4EC;_T4ED= (struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T53D;_T4EE= & _T4ED->f4;_T552= (void**)_T4EE;}{struct _tuple0*tdn=_T53E;struct Cyc_List_List**targs_ref=(struct Cyc_List_List**)_T554;struct Cyc_Absyn_Typedefdecl**tdopt=(struct Cyc_Absyn_Typedefdecl**)_T553;void**toptp=(void**)_T552;
# 1564
struct Cyc_Absyn_Typedefdecl*td;{struct _try_env288 _T555;_T555.exit= 0;_T555.v0= & td;_T555.v1= & te;_T555.v2= & loc;_T555.v3= & tdn;_T4EF= _try_body288;_T4F0= & _T555;_T4F1= _cyc_try(_T4EF,_T4F0);if(!_T4F1)goto _TL24F;_T4F2= Cyc_Core_get_exn_thrown();{void*_T556=(void*)_T4F2;void*_T557;_T4F3= (char**)_T556;_T4F4= *_T4F3;_T4F5= Cyc_Dict_Absent;if(_T4F4!=_T4F5)goto _TL251;{struct Cyc_Warn_String_Warn_Warg_struct _T558;_T558.tag= 0;
# 1569
({__typeof__(_tag_fat("unbound typedef name ",sizeof(char),22U))_T559=_tag_fat("unbound typedef name ",sizeof(char),22U);_T558.f1= _T559;});_T4F6= _T558;}{struct Cyc_Warn_String_Warn_Warg_struct _T558=_T4F6;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T559;_T559.tag= 1;_T559.f1= tdn;_T4F7= _T559;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T559=_T4F7;void*_T55A[2];_T55A[0]= & _T558;_T55A[1]= & _T559;_T4F8= env;_T4F9= _T4F8.te;_T4FA= _T4F9->sess;_T4FB= _T4FA->diag;_T4FC= loc;_T4FD= _tag_fat(_T55A,sizeof(void*),2);Cyc_Warn_error2(_T4FB,_T4FC,_T4FD);}}_T4FE= env;
return _T4FE;_TL251: _T557= _T556;{void*exn=_T557;_rethrow(exn);};}goto _TL250;_TL24F: _TL250:;}_T4FF= tdopt;
# 1572
*_T4FF= td;_T500= env;_T501= targs_ref;_T502= td;_T503= _T502->tvs;_T504= expected_kind;_T505= allow_abs_aggr;_T506= tdn;_T507= td;
env= Cyc_Tctyp_check_type_inst(_T500,_T501,_T503,_T504,_T505,_T506,_T507);_T508= td;_T509= _T508->defn;
if(_T509==0)goto _TL253;_T50A= env;_T50B= _T50A.te;_T50C= _T50B->sess;_T50D= loc;_T50E= td;_T50F= _T50E->defn;_T510= expected_kind;
Cyc_Tctyp_check_constrain_ptrbnd(_T50C,_T50D,_T50F,_T510);{
struct Cyc_List_List*inst=0;_T511= td;{
struct Cyc_List_List*tvs=_T511->tvs;_T512= targs_ref;{
struct Cyc_List_List*ts=*_T512;
_TL258: if(tvs!=0)goto _TL256;else{goto _TL257;}
_TL256:{struct Cyc_List_List*_T555=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple20*_T556=_cycalloc(sizeof(struct _tuple20));_T515= tvs;_T516= _T515->hd;_T556->f0= (struct Cyc_Absyn_Tvar*)_T516;_T517= _check_null(ts);_T556->f1= _T517->hd;_T514= (struct _tuple20*)_T556;}_T555->hd= _T514;_T555->tl= inst;_T513= (struct Cyc_List_List*)_T555;}inst= _T513;_T518= tvs;
# 1579
tvs= _T518->tl;_T519= ts;ts= _T519->tl;goto _TL258;_TL257: _T51A= toptp;_T51B= env;_T51C= _T51B.te;_T51D= _T51C->sess;_T51E= inst;_T51F= td;_T520= _T51F->defn;_T521= 
# 1581
_check_null(_T520);({__typeof__(Cyc_Tcutil_substitute(_T51D,_T51E,_T521))_T555=Cyc_Tcutil_substitute(_T51D,_T51E,_T521);*_T51A= _T555;});}}}goto _TL254;_TL253: _TL254: goto _LL3;}}_LL3:;}_T522= env;_T523= _T522.te;_T524= _T523->sess;_T525= t;_T526= 
# 1585
Cyc_Tcutil_type_kind(_T524,_T525);_T527= expected_kind;_T528= Cyc_Kinds_kind_leq(_T526,_T527);if(_T528)goto _TL259;else{goto _TL25B;}
_TL25B:{struct Cyc_Warn_String_Warn_Warg_struct _T53D;_T53D.tag= 0;({__typeof__(_tag_fat("type ",sizeof(char),6U))_T53E=_tag_fat("type ",sizeof(char),6U);_T53D.f1= _T53E;});_T529= _T53D;}{struct Cyc_Warn_String_Warn_Warg_struct _T53D=_T529;{struct Cyc_Warn_Typ_Warn_Warg_struct _T53E;_T53E.tag= 2;_T53E.f1= t;_T52A= _T53E;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T53E=_T52A;{struct Cyc_Warn_String_Warn_Warg_struct _T53F;_T53F.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T540=_tag_fat(" has kind ",sizeof(char),11U);_T53F.f1= _T540;});_T52B= _T53F;}{struct Cyc_Warn_String_Warn_Warg_struct _T53F=_T52B;{struct Cyc_Warn_Kind_Warn_Warg_struct _T540;_T540.tag= 9;_T52D= env;_T52E= _T52D.te;_T52F= _T52E->sess;_T530= t;({__typeof__(Cyc_Tcutil_type_kind(_T52F,_T530))_T541=Cyc_Tcutil_type_kind(_T52F,_T530);_T540.f1= _T541;});_T52C= _T540;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T540=_T52C;{struct Cyc_Warn_String_Warn_Warg_struct _T541;_T541.tag= 0;
({__typeof__(_tag_fat(" but as used here needs kind ",sizeof(char),30U))_T542=_tag_fat(" but as used here needs kind ",sizeof(char),30U);_T541.f1= _T542;});_T531= _T541;}{struct Cyc_Warn_String_Warn_Warg_struct _T541=_T531;{struct Cyc_Warn_Kind_Warn_Warg_struct _T542;_T542.tag= 9;_T542.f1= expected_kind;_T532= _T542;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T542=_T532;void*_T543[6];_T543[0]= & _T53D;_T543[1]= & _T53E;_T543[2]= & _T53F;_T543[3]= & _T540;_T543[4]= & _T541;_T543[5]= & _T542;_T533= env;_T534= _T533.te;_T535= _T534->sess;_T536= _T535->diag;_T537= loc;_T538= _tag_fat(_T543,sizeof(void*),6);Cyc_Warn_error2(_T536,_T537,_T538);}}}}}}goto _TL25A;_TL259: _TL25A: _T539= env;
# 1589
return _T539;}}extern int Cyc_Tcutil_fast_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_fast_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcutil_fast_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Tcutil_fast_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_fast_tvar_cmp__entry,(void(*)(void))Cyc_Tcutil_fast_tvar_cmp};
# 1592
static struct Cyc_Tctyp_CVTEnv Cyc_Tctyp_check_valid_type(struct Cyc_Tctyp_CVTEnv cvt,struct Cyc_Absyn_Kind*expected_kind,_Bool allow_abs_aggr,void*t){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Tctyp_CVTEnv _T1;struct Cyc_Absyn_Kind*_T2;void*_T3;_Bool _T4;_Bool _T5;struct Cyc_Tctyp_CVTEnv _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct _tuple15*_TA;struct _tuple15 _TB;struct Cyc_Absyn_Tvar*_TC;struct Cyc_List_List*_TD;struct Cyc_Tctyp_CVTEnv _TE;struct Cyc_List_List*_TF;void*_T10;struct _tuple16*_T11;int*_T12;int _T13;struct Cyc_Absyn_Evar_Absyn_Type_struct*_T14;struct Cyc_Core_Opt**_T15;struct Cyc_Core_Opt**_T16;struct Cyc_Core_Opt*_T17;struct Cyc_Core_Opt**_T18;struct Cyc_Core_Opt*_T19;struct Cyc_Core_Opt**_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;const struct _CycFn*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;void*_T20;struct Cyc_Absyn_Tvar*_T21;void*_T22;_Bool _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_List_List*_T27;struct Cyc_Core_Opt**_T28;struct Cyc_Core_Opt*_T29;struct Cyc_List_List*_T2A;struct Cyc_Tctyp_CVTEnv _T2B;_T0= cvt;{
# 1594
struct Cyc_List_List*kind_env=_T0.kind_env;_T1= cvt;_T2= expected_kind;_T3= t;_T4= (_Bool)1;_T5= allow_abs_aggr;
cvt= Cyc_Tctyp_i_check_type(_T1,_T2,_T3,_T4,_T5);_T6= cvt;{
# 1597
struct Cyc_List_List*vs=_T6.free_vars;_TL25F: if(vs!=0)goto _TL25D;else{goto _TL25E;}
_TL25D: _T7= kind_env;_T8= vs;_T9= _T8->hd;_TA= (struct _tuple15*)_T9;_TB= *_TA;_TC= _TB.f0;({__typeof__(Cyc_Tctyp_fast_add_free_tvar(_T7,_TC))_T2C=Cyc_Tctyp_fast_add_free_tvar(_T7,_TC);cvt.kind_env= _T2C;});_TD= vs;
# 1597
vs= _TD->tl;goto _TL25F;_TL25E:;}_TE= cvt;{
# 1603
struct Cyc_List_List*evs=_TE.free_evars;_TL263: if(evs!=0)goto _TL261;else{goto _TL262;}
_TL261: _TF= evs;_T10= _TF->hd;_T11= (struct _tuple16*)_T10;{struct _tuple16 _T2C=*_T11;void*_T2D;_T2D= _T2C.f0;{void*e=_T2D;
void*_T2E=Cyc_Absyn_compress(e);void*_T2F;_T12= (int*)_T2E;_T13= *_T12;if(_T13!=1)goto _TL264;{struct Cyc_Absyn_Evar_Absyn_Type_struct*_T30=(struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2E;_T14= (struct Cyc_Absyn_Evar_Absyn_Type_struct*)_T2E;_T15= & _T14->f4;_T2F= (struct Cyc_Core_Opt**)_T15;}{struct Cyc_Core_Opt**s=(struct Cyc_Core_Opt**)_T2F;_T16= s;_T17= *_T16;
# 1607
if(_T17!=0)goto _TL266;_T18= s;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
_T30->v= kind_env;_T19= (struct Cyc_Core_Opt*)_T30;}*_T18= _T19;goto _TL267;
# 1611
_TL266:{struct Cyc_List_List*result=0;_T1A= s;_T1B= *_T1A;_T1C= _T1B->v;{
struct Cyc_List_List*tvs=(struct Cyc_List_List*)_T1C;_TL26B: if(tvs!=0)goto _TL269;else{goto _TL26A;}
_TL269: _T1D= & Cyc_Tcutil_fast_tvar_cmp__fn;_T1E= kind_env;_T1F= tvs;_T20= _T1F->hd;_T21= (struct Cyc_Absyn_Tvar*)_T20;_T22= (void*)_T21;_T23= Cyc_List_mem(_T1D,_T1E,_T22);if(!_T23)goto _TL26C;{struct Cyc_List_List*_T30=_cycalloc(sizeof(struct Cyc_List_List));_T25= tvs;_T26= _T25->hd;
_T30->hd= (struct Cyc_Absyn_Tvar*)_T26;_T30->tl= result;_T24= (struct Cyc_List_List*)_T30;}result= _T24;goto _TL26D;_TL26C: _TL26D: _T27= tvs;
# 1612
tvs= _T27->tl;goto _TL26B;_TL26A:;}_T28= s;{struct Cyc_Core_Opt*_T30=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 1615
_T30->v= result;_T29= (struct Cyc_Core_Opt*)_T30;}*_T28= _T29;}_TL267: goto _LL3;}_TL264: goto _LL3;_LL3:;}}_T2A= evs;
# 1603
evs= _T2A->tl;goto _TL263;_TL262:;}_T2B= cvt;
# 1622
return _T2B;}}
# 1629
void Cyc_Tctyp_check_aligned_atts(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*atts){struct Cyc_List_List*_T0;int*_T1;int _T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Session_Session*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_List_List*_T6;
_TL271: if(atts!=0)goto _TL26F;else{goto _TL270;}
_TL26F: _T0= atts;{void*_T7=_T0->hd;struct Cyc_Absyn_Exp*_T8;_T1= (int*)_T7;_T2= *_T1;if(_T2!=7)goto _TL272;{struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*_T9=(struct Cyc_Absyn_Aligned_att_Absyn_Attribute_struct*)_T7;_T8= _T9->f1;}{struct Cyc_Absyn_Exp*e=_T8;
# 1633
if(e==0)goto _TL274;
Cyc_Tcexp_tcExp(ctx,te,0,e);_T3= 
_check_null(ctx);_T4= _T3->sess;_T5= e;Cyc_Evexp_eval_const_uint_exp(_T4,_T5);goto _TL275;_TL274: _TL275: goto _LL0;}_TL272: goto _LL0;_LL0:;}_T6= atts;
# 1630
atts= _T6->tl;goto _TL271;_TL270:;}extern struct _tuple15*Cyc_Tcutil_tvar_bool_pair(_Bool,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_tvar_bool_pair__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_tvar_bool_pair((_Bool)((intptr_t)a0),(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_tvar_bool_pair__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_tvar_bool_pair__entry,(void(*)(void))Cyc_Tcutil_tvar_bool_pair};extern _Bool Cyc_CurRgn_is_not_curr_rgn(struct Cyc_Session_Session*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_CurRgn_is_not_curr_rgn__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_CurRgn_is_not_curr_rgn((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_CurRgn_is_not_curr_rgn__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CurRgn_is_not_curr_rgn__entry,(void(*)(void))Cyc_CurRgn_is_not_curr_rgn};extern _Bool Cyc_CurRgn_is_curr_rgn(struct Cyc_Session_Session*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_CurRgn_is_curr_rgn__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_CurRgn_is_curr_rgn((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_CurRgn_is_curr_rgn__fn  __attribute__((weak )) ={(void(*)(void))Cyc_CurRgn_is_curr_rgn__entry,(void(*)(void))Cyc_CurRgn_is_curr_rgn};
# 1643
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,void*t){int _T0;_Bool _T1;int _T2;struct Cyc_Tcenv_Tenv*_T3;_Bool _T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Absyn_Kind*_T6;_Bool _T7;struct Cyc_Absyn_Kind*_T8;struct Cyc_Absyn_Kind*_T9;struct Cyc_Tctyp_CVTEnv _TA;struct Cyc_Absyn_Kind*_TB;_Bool _TC;void*_TD;const struct _CycFn*_TE;struct Cyc_Tctyp_CVTEnv _TF;struct Cyc_List_List*_T10;struct Cyc_Tctyp_CVTEnv _T11;struct Cyc_Tctyp_CVTEnv _T12;struct Cyc_List_List*_T13;uintptr_t _T14;struct Cyc_List_List*_T15;void*_T16;struct Cyc_Absyn_Tvar*_T17;struct Cyc_List_List*_T18;void*_T19;struct Cyc_Absyn_Tvar*_T1A;int _T1B;struct Cyc_List_List*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_Tc_TcContext*_T21;struct Cyc_Session_Session*_T22;unsigned _T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_Absyn_Tvar*_T27;void*_T28;int*_T29;unsigned _T2A;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2B;struct Cyc_Core_Opt**_T2C;struct Cyc_Core_Opt**_T2D;struct Cyc_Absyn_Kind*_T2E;struct Cyc_Absyn_Kind*_T2F;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T30;struct Cyc_Core_Opt**_T31;struct Cyc_Absyn_Kind*_T32;struct Cyc_Absyn_Kind*_T33;enum Cyc_Absyn_KindQual _T34;int _T35;struct Cyc_Core_Opt**_T36;struct Cyc_Absyn_Kind*_T37;struct Cyc_Absyn_Kind*_T38;struct Cyc_Core_Opt**_T39;struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T3A;struct Cyc_Absyn_Kind*_T3B;struct Cyc_Absyn_Kind*_T3C;enum Cyc_Absyn_KindQual _T3D;struct Cyc_Absyn_Kind*_T3E;struct Cyc_Warn_String_Warn_Warg_struct _T3F;struct Cyc_Warn_Tvar_Warn_Warg_struct _T40;struct Cyc_List_List*_T41;void*_T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct Cyc_Warn_Kind_Warn_Warg_struct _T44;struct Cyc_Absyn_Kind*_T45;struct Cyc_Tc_TcContext*_T46;struct Cyc_Session_Session*_T47;struct Cyc_Warn_Context*_T48;unsigned _T49;struct _fat_ptr _T4A;struct Cyc_List_List*_T4B;int*_T4C;int _T4D;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T4E;struct Cyc_List_List**_T4F;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T50;struct Cyc_List_List**_T51;unsigned _T52;struct Cyc_Tctyp_CVTEnv _T53;const struct _CycFn*_T54;_Bool _T55;intptr_t _T56;void*_T57;struct Cyc_List_List**_T58;struct Cyc_List_List*_T59;struct Cyc_List_List*_T5A;struct Cyc_List_List**_T5B;void*_T5C;struct Cyc_List_List**_T5D;struct Cyc_List_List*_T5E;struct Cyc_List_List**_T5F;const struct _CycFn*_T60;struct Cyc_Tc_TcContext*_T61;struct Cyc_Session_Session*_T62;void*_T63;struct Cyc_List_List*_T64;struct Cyc_Warn_String_Warn_Warg_struct _T65;struct Cyc_Warn_Tvar_Warn_Warg_struct _T66;struct Cyc_List_List*_T67;void*_T68;struct Cyc_Warn_String_Warn_Warg_struct _T69;struct Cyc_Warn_Typ_Warn_Warg_struct _T6A;struct Cyc_Tc_TcContext*_T6B;struct Cyc_Session_Session*_T6C;struct Cyc_Warn_Context*_T6D;unsigned _T6E;struct _fat_ptr _T6F;_Bool _T70;struct Cyc_Tcenv_Tenv*_T71;_Bool _T72;struct Cyc_Tc_TcContext*_T73;struct Cyc_Session_Session*_T74;struct Cyc_List_List*_T75;void*_T76;unsigned _T77;int*_T78;int _T79;struct Cyc_Absyn_FnInfo _T7A;const struct _CycFn*_T7B;struct Cyc_Tc_TcContext*_T7C;struct Cyc_Session_Session*_T7D;void*_T7E;struct Cyc_List_List*_T7F;_Bool _T80;struct Cyc_Warn_String_Warn_Warg_struct _T81;struct Cyc_Warn_String_Warn_Warg_struct _T82;struct Cyc_Warn_String_Warn_Warg_struct _T83;struct Cyc_Warn_Typ_Warn_Warg_struct _T84;struct Cyc_Tc_TcContext*_T85;struct Cyc_Session_Session*_T86;struct Cyc_Warn_Context*_T87;unsigned _T88;struct _fat_ptr _T89;_T1= 
Cyc_Tcutil_is_function_type(t);if(!_T1)goto _TL276;_T3= te;_T4= _T3->in_tempest;if(_T4)goto _TL278;else{goto _TL27A;}_TL27A: _T2= 1;goto _TL279;_TL278: _T5= te;_T2= _T5->tempest_generalize;_TL279: _T0= _T2;goto _TL277;_TL276: _T0= 0;_TL277: {_Bool generalize_evars=(_Bool)_T0;_T7= 
Cyc_Tcutil_is_function_type(t);if(!_T7)goto _TL27B;_T8= & Cyc_Kinds_ak;_T6= (struct Cyc_Absyn_Kind*)_T8;goto _TL27C;_TL27B: _T9= & Cyc_Kinds_mk;_T6= (struct Cyc_Absyn_Kind*)_T9;_TL27C: {struct Cyc_Absyn_Kind*expected_kind=_T6;
struct Cyc_List_List*te_vars=Cyc_Tcenv_lookup_type_vars(te);{struct Cyc_Tctyp_CVTEnv _T8A;
# 1648
_T8A.ctx= ctx;_T8A.loc= loc;_T8A.te= te;_T8A.kind_env= te_vars;_T8A.fn_result= (_Bool)0;_T8A.def_aliasable= (_Bool)0;_T8A.inst_type_evar= (_Bool)0;_T8A.generalize_evars= generalize_evars;_T8A.allow_aqual_bounds= (_Bool)1;_T8A.free_vars= 0;_T8A.free_evars= 0;_T8A.free_qualvars= 0;_TA= _T8A;}_TB= expected_kind;_TC= (_Bool)1;_TD= t;{
# 1647
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_TA,_TB,_TC,_TD);_TE= & Cyc_Tcutil_pair_tvar__fn;_TF= cvt;_T10= _TF.free_vars;{
# 1650
struct Cyc_List_List*free_tvars=Cyc_List_map(_TE,_T10);_T11= cvt;{
struct Cyc_List_List*free_evars=_T11.free_evars;_T12= cvt;{
struct Cyc_List_List*free_qualvars=_T12.free_qualvars;
# 1654
if(te_vars==0)goto _TL27D;{
struct Cyc_List_List*res=0;{
struct Cyc_List_List*fs=free_tvars;_TL282: _T13= fs;_T14= (uintptr_t)_T13;if(_T14)goto _TL280;else{goto _TL281;}
_TL280:{struct Cyc_List_List*ts=te_vars;
_TL286: if(ts!=0)goto _TL284;else{goto _TL285;}
_TL284: _T15= fs;_T16= _T15->hd;_T17= (struct Cyc_Absyn_Tvar*)_T16;_T18= ts;_T19= _T18->hd;_T1A= (struct Cyc_Absyn_Tvar*)_T19;_T1B= Cyc_Absyn_tvar_cmp(_T17,_T1A);if(_T1B!=0)goto _TL287;goto _TL285;_TL287: _T1C= ts;
# 1658
ts= _T1C->tl;goto _TL286;_TL285:
# 1661
 if(ts!=0)goto _TL289;{struct Cyc_List_List*_T8A=_cycalloc(sizeof(struct Cyc_List_List));_T1E= fs;_T1F= _T1E->hd;
_T8A->hd= (struct Cyc_Absyn_Tvar*)_T1F;_T8A->tl= res;_T1D= (struct Cyc_List_List*)_T8A;}res= _T1D;goto _TL28A;_TL289: _TL28A:;}_T20= fs;
# 1656
fs= _T20->tl;goto _TL282;_TL281:;}
# 1664
free_tvars= Cyc_List_imp_rev(res);}goto _TL27E;_TL27D: _TL27E: _T21= 
# 1669
_check_null(ctx);_T22= _T21->sess;_T23= loc;_T24= free_tvars;Cyc_Tctyp_settle_by_reference(_T22,_T23,_T24);{
struct Cyc_List_List*x=free_tvars;_TL28E: if(x!=0)goto _TL28C;else{goto _TL28D;}
_TL28C: _T25= x;_T26= _T25->hd;_T27= (struct Cyc_Absyn_Tvar*)_T26;_T28= _T27->kind;{void*_T8A=Cyc_Kinds_compress_kb(_T28);enum Cyc_Absyn_AliasHint _T8B;struct Cyc_Absyn_Kind*_T8C;void*_T8D;_T29= (int*)_T8A;_T2A= *_T29;switch(_T2A){case 1:{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T8E=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T8A;_T2B= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T8A;_T2C= & _T2B->f1;_T8D= (struct Cyc_Core_Opt**)_T2C;}{struct Cyc_Core_Opt**f=_T8D;_T2D= f;_T2E= & Cyc_Kinds_bk;_T2F= (struct Cyc_Absyn_Kind*)_T2E;
# 1673
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T2F))_T8E=Cyc_Kinds_kind_to_bound_opt(_T2F);*_T2D= _T8E;});goto _LL0;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T8E=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T8A;_T30= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T8A;_T31= & _T30->f1;_T8D= (struct Cyc_Core_Opt**)_T31;_T8C= _T8E->f2;}{struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T8D;struct Cyc_Absyn_Kind*k=_T8C;_T32= k;_T33= (struct Cyc_Absyn_Kind*)_T32;_T34= _T33->kind;_T35= (int)_T34;switch(_T35){case Cyc_Absyn_BoxKind: goto _LLD;case Cyc_Absyn_MemKind: _LLD: _T36= f;_T37= & Cyc_Kinds_bk;_T38= (struct Cyc_Absyn_Kind*)_T37;
# 1679
({__typeof__(Cyc_Kinds_kind_to_bound_opt(_T38))_T8E=Cyc_Kinds_kind_to_bound_opt(_T38);*_T36= _T8E;});goto _LL9;default: _T39= f;
# 1682
({__typeof__(Cyc_Kinds_kind_to_bound_opt(k))_T8E=Cyc_Kinds_kind_to_bound_opt(k);*_T39= _T8E;});goto _LL9;}_LL9: goto _LL0;}default: _T3A= (struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8A;_T3B= _T3A->f1;_T3C= (struct Cyc_Absyn_Kind*)_T3B;_T3D= _T3C->kind;if(_T3D!=Cyc_Absyn_MemKind)goto _TL291;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T8E=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T8A;_T3E= _T8E->f1;{struct Cyc_Absyn_Kind _T8F=*_T3E;_T8B= _T8F.aliashint;}}{enum Cyc_Absyn_AliasHint a=_T8B;{struct Cyc_Warn_String_Warn_Warg_struct _T8E;_T8E.tag= 0;
# 1687
({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T8F=_tag_fat("type variable ",sizeof(char),15U);_T8E.f1= _T8F;});_T3F= _T8E;}{struct Cyc_Warn_String_Warn_Warg_struct _T8E=_T3F;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T8F;_T8F.tag= 7;_T41= x;_T42= _T41->hd;_T8F.f1= (struct Cyc_Absyn_Tvar*)_T42;_T40= _T8F;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T8F=_T40;{struct Cyc_Warn_String_Warn_Warg_struct _T90;_T90.tag= 0;({__typeof__(_tag_fat(" cannot have kind ",sizeof(char),19U))_T91=_tag_fat(" cannot have kind ",sizeof(char),19U);_T90.f1= _T91;});_T43= _T90;}{struct Cyc_Warn_String_Warn_Warg_struct _T90=_T43;{struct Cyc_Warn_Kind_Warn_Warg_struct _T91;_T91.tag= 9;{struct Cyc_Absyn_Kind*_T92=_cycalloc(sizeof(struct Cyc_Absyn_Kind));
_T92->kind= 1U;_T92->aliashint= a;_T45= (struct Cyc_Absyn_Kind*)_T92;}_T91.f1= _T45;_T44= _T91;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T91=_T44;void*_T92[4];_T92[0]= & _T8E;_T92[1]= & _T8F;_T92[2]= & _T90;_T92[3]= & _T91;_T46= ctx;_T47= _T46->sess;_T48= _T47->diag;_T49= loc;_T4A= _tag_fat(_T92,sizeof(void*),4);Cyc_Warn_error2(_T48,_T49,_T4A);}}}}goto _LL0;}_TL291: goto _LL0;}_LL0:;}_T4B= x;
# 1670
x= _T4B->tl;goto _TL28E;_TL28D:;}
# 1695
if(free_tvars!=0)goto _TL295;else{goto _TL297;}_TL297: if(free_evars!=0)goto _TL295;else{goto _TL296;}_TL296: if(free_qualvars!=0)goto _TL295;else{goto _TL293;}
_TL295:{void*_T8A=Cyc_Absyn_compress(t);void*_T8B;void*_T8C;_T4C= (int*)_T8A;_T4D= *_T4C;if(_T4D!=6)goto _TL298;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8A;_T4E= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8A;_T4F= & _T4E->f1.tvars;_T8C= (struct Cyc_List_List**)_T4F;_T50= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8A;_T51= & _T50->f1.qual_bnd;_T8B= (struct Cyc_List_List**)_T51;}{struct Cyc_List_List**btvs=(struct Cyc_List_List**)_T8C;struct Cyc_List_List**qb=(struct Cyc_List_List**)_T8B;_T52= loc;_T53= cvt;_T54= & Cyc_Tcutil_tvar_bool_pair__fn;_T55= (_Bool)0;_T56= (intptr_t)_T55;_T57= (void*)_T56;_T58= btvs;_T59= *_T58;_T5A= 
# 1699
Cyc_List_map_c(_T54,_T57,_T59);_T5B= qb;_T5C= Cyc_Absyn_al_qual_type;Cyc_Tctyp_update_qualifier_bounds(_T52,_T53,_T5A,_T5B,_T5C);_T5D= btvs;_T5E= *_T5D;
# 1701
if(_T5E!=0)goto _TL29A;_T5F= btvs;_T60= & Cyc_CurRgn_is_not_curr_rgn__fn;_T61= ctx;_T62= _T61->sess;_T63= (void*)_T62;_T64= free_tvars;
# 1703
({__typeof__(Cyc_List_filter_c(_T60,_T63,_T64))_T8D=Cyc_List_filter_c(_T60,_T63,_T64);*_T5F= _T8D;});
free_tvars= 0;goto _TL29B;_TL29A: _TL29B: goto _LL10;}_TL298: goto _LL10;_LL10:;}
# 1710
if(free_tvars==0)goto _TL29C;{struct Cyc_Warn_String_Warn_Warg_struct _T8A;_T8A.tag= 0;
({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T8B=_tag_fat("unbound type variable ",sizeof(char),23U);_T8A.f1= _T8B;});_T65= _T8A;}{struct Cyc_Warn_String_Warn_Warg_struct _T8A=_T65;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T8B;_T8B.tag= 7;_T67= free_tvars;_T68= _T67->hd;_T8B.f1= (struct Cyc_Absyn_Tvar*)_T68;_T66= _T8B;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T8B=_T66;{struct Cyc_Warn_String_Warn_Warg_struct _T8C;_T8C.tag= 0;
({__typeof__(_tag_fat(" when checking ",sizeof(char),16U))_T8D=_tag_fat(" when checking ",sizeof(char),16U);_T8C.f1= _T8D;});_T69= _T8C;}{struct Cyc_Warn_String_Warn_Warg_struct _T8C=_T69;{struct Cyc_Warn_Typ_Warn_Warg_struct _T8D;_T8D.tag= 2;_T8D.f1= t;_T6A= _T8D;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T8D=_T6A;void*_T8E[4];_T8E[0]= & _T8A;_T8E[1]= & _T8B;_T8E[2]= & _T8C;_T8E[3]= & _T8D;_T6B= ctx;_T6C= _T6B->sess;_T6D= _T6C->diag;_T6E= loc;_T6F= _tag_fat(_T8E,sizeof(void*),4);Cyc_Warn_error2(_T6D,_T6E,_T6F);}}}}goto _TL29D;_TL29C: _TL29D: _T70= 
Cyc_Tcutil_is_function_type(t);if(_T70)goto _TL2A1;else{goto _TL2A0;}_TL2A1: _T71= te;_T72= _T71->in_tempest;if(_T72)goto _TL29E;else{goto _TL2A0;}
_TL2A0: _T73= ctx;_T74= _T73->sess;_T75= free_evars;_T76= t;_T77= loc;Cyc_Tctyp_check_free_evars(_T74,_T75,_T76,_T77);goto _TL29F;_TL29E: _TL29F: goto _TL294;_TL293: _TL294: {
# 1717
void*_T8A=Cyc_Absyn_compress(t);struct Cyc_List_List*_T8B;_T78= (int*)_T8A;_T79= *_T78;if(_T79!=6)goto _TL2A2;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8C=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8A;_T7A= _T8C->f1;_T8B= _T7A.tvars;}{struct Cyc_List_List*btvs=_T8B;_T7B= & Cyc_CurRgn_is_curr_rgn__fn;_T7C= ctx;_T7D= _T7C->sess;_T7E= (void*)_T7D;_T7F= btvs;_T80= 
# 1719
Cyc_List_exists_c(_T7B,_T7E,_T7F);if(!_T80)goto _TL2A4;{struct Cyc_Warn_String_Warn_Warg_struct _T8C;_T8C.tag= 0;
# 1721
({__typeof__(_tag_fat("cannot abstract current region ",sizeof(char),32U))_T8D=_tag_fat("cannot abstract current region ",sizeof(char),32U);_T8C.f1= _T8D;});_T81= _T8C;}{struct Cyc_Warn_String_Warn_Warg_struct _T8C=_T81;{struct Cyc_Warn_String_Warn_Warg_struct _T8D;_T8D.tag= 0;_T8D.f1= Cyc_CurRgn_curr_rgn_name;_T82= _T8D;}{struct Cyc_Warn_String_Warn_Warg_struct _T8D=_T82;{struct Cyc_Warn_String_Warn_Warg_struct _T8E;_T8E.tag= 0;
({__typeof__(_tag_fat(" in ",sizeof(char),5U))_T8F=_tag_fat(" in ",sizeof(char),5U);_T8E.f1= _T8F;});_T83= _T8E;}{struct Cyc_Warn_String_Warn_Warg_struct _T8E=_T83;{struct Cyc_Warn_Typ_Warn_Warg_struct _T8F;_T8F.tag= 2;_T8F.f1= t;_T84= _T8F;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T8F=_T84;void*_T90[4];_T90[0]= & _T8C;_T90[1]= & _T8D;_T90[2]= & _T8E;_T90[3]= & _T8F;_T85= ctx;_T86= _T85->sess;_T87= _T86->diag;_T88= loc;_T89= _tag_fat(_T90,sizeof(void*),4);Cyc_Warn_error2(_T87,_T88,_T89);}}}}goto _TL2A5;_TL2A4: _TL2A5: goto _LL15;}_TL2A2: goto _LL15;_LL15:;}}}}}}}}
# 1733
void Cyc_Tctyp_check_fndecl_valid_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Fndecl*fd){int*_T0;int _T1;struct Cyc_Absyn_Fndecl*_T2;struct Cyc_Absyn_FnInfo _T3;struct Cyc_Absyn_Fndecl*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_Fndecl*_T6;struct Cyc_Tc_TcContext*_T7;struct Cyc_Session_Session*_T8;unsigned _T9;struct Cyc_Absyn_FnInfo _TA;struct Cyc_Absyn_Tqual _TB;_Bool _TC;struct Cyc_Absyn_FnInfo _TD;void*_TE;struct Cyc_Warn_String_Warn_Warg_struct _TF;struct _fat_ptr _T10;struct Cyc_Absyn_Fndecl*_T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct _tuple8*_T16;struct _tuple8 _T17;struct _fat_ptr*_T18;struct Cyc_List_List*_T19;struct Cyc_Tc_TcContext*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_List_List*_T1C;unsigned _T1D;struct _fat_ptr _T1E;struct Cyc_Absyn_Fndecl*_T1F;
void*t=Cyc_Tcutil_fndecl2type(fd);
# 1736
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,t);{
void*_T20=Cyc_Absyn_compress(t);struct Cyc_Absyn_FnInfo _T21;_T0= (int*)_T20;_T1= *_T0;if(_T1!=6)goto _TL2A6;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T20;_T21= _T22->f1;}{struct Cyc_Absyn_FnInfo i=_T21;_T2= fd;_T3= _T2->i;{
# 1739
struct Cyc_List_List*atts=_T3.attributes;_T4= fd;
_T4->i= i;_T5= fd;
_T5->i.attributes= atts;_T6= fd;_T7= 
# 1743
_check_null(ctx);_T8= _T7->sess;_T9= loc;_TA= i;_TB= _TA.ret_tqual;_TC= _TB.print_const;_TD= i;_TE= _TD.ret_type;
# 1742
({__typeof__(
Cyc_Tcutil_extract_const_from_typedef(_T8,_T9,_TC,_TE))_T22=Cyc_Tcutil_extract_const_from_typedef(_T8,_T9,_TC,_TE);
# 1742
_T6->i.ret_tqual.real_const= _T22;});goto _LL0;}}_TL2A6:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 1746
({__typeof__(_tag_fat("check_fndecl_valid_type: not a FnType",sizeof(char),38U))_T23=_tag_fat("check_fndecl_valid_type: not a FnType",sizeof(char),38U);_T22.f1= _T23;});_TF= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_TF;void*_T23[1];_T23[0]= & _T22;_T10= _tag_fat(_T23,sizeof(void*),1);Cyc_Warn_impos2(_T10);}_LL0:;}{
# 1748
struct Cyc_List_List*argnames=0;_T11= fd;_T12= _T11->i;{
struct Cyc_List_List*args=_T12.args;_TL2AB: if(args!=0)goto _TL2A9;else{goto _TL2AA;}
_TL2A9:{struct Cyc_List_List*_T20=_cycalloc(sizeof(struct Cyc_List_List));_T14= args;_T15= _T14->hd;_T16= (struct _tuple8*)_T15;_T17= *_T16;_T18= _T17.f0;({__typeof__(_check_null(_T18))_T21=_check_null(_T18);_T20->hd= _T21;});_T20->tl= argnames;_T13= (struct Cyc_List_List*)_T20;}argnames= _T13;_T19= args;
# 1749
args= _T19->tl;goto _TL2AB;_TL2AA:;}_T1A= ctx;_T1B= _T1A->sess;_T1C= argnames;_T1D= loc;_T1E= 
# 1752
_tag_fat("function declaration has repeated parameter",sizeof(char),44U);
# 1751
Cyc_Tcutil_check_unique_vars(_T1B,_T1C,_T1D,_T1E);_T1F= fd;
# 1754
_T1F->cached_type= t;}}
# 1763
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*bound_tvars,struct Cyc_Absyn_Kind*expected_kind,_Bool allow_evars,_Bool allow_abs_aggr,void*t){struct Cyc_Tctyp_CVTEnv _T0;struct Cyc_Absyn_Kind*_T1;_Bool _T2;void*_T3;struct Cyc_Tctyp_CVTEnv _T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Warn_Tvar_Warn_Warg_struct _T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple15*_TC;struct _tuple15 _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct Cyc_Warn_Typ_Warn_Warg_struct _TF;struct Cyc_Tc_TcContext*_T10;struct Cyc_Session_Session*_T11;struct Cyc_Warn_Context*_T12;unsigned _T13;struct _fat_ptr _T14;struct Cyc_List_List*_T15;_Bool _T16;struct Cyc_Tc_TcContext*_T17;struct Cyc_Session_Session*_T18;struct Cyc_Tctyp_CVTEnv _T19;struct Cyc_List_List*_T1A;void*_T1B;unsigned _T1C;{struct Cyc_Tctyp_CVTEnv _T1D;
# 1766
_T1D.ctx= ctx;_T1D.loc= loc;_T1D.te= te;_T1D.kind_env= bound_tvars;_T1D.fn_result= (_Bool)0;_T1D.def_aliasable= (_Bool)0;_T1D.inst_type_evar= (_Bool)0;_T1D.generalize_evars= (_Bool)0;_T1D.allow_aqual_bounds= (_Bool)0;_T1D.free_vars= 0;_T1D.free_evars= 0;_T1D.free_qualvars= 0;_T0= _T1D;}_T1= expected_kind;_T2= allow_abs_aggr;_T3= t;{
# 1765
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_T0,_T1,_T2,_T3);_T4= cvt;_T5= _T4.free_vars;_T6= bound_tvars;_T7= & Cyc_Tcutil_pair_tvar__fn;{
# 1768
struct Cyc_List_List*free_tvs=Cyc_Tctyp_remove_bound_tvars(_T5,_T6,_T7);
_TL2AF: if(free_tvs!=0)goto _TL2AD;else{goto _TL2AE;}
_TL2AD:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T1E=_tag_fat("unbound type variable ",sizeof(char),23U);_T1D.f1= _T1E;});_T8= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T8;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T1E;_T1E.tag= 7;_TA= free_tvs;_TB= _TA->hd;_TC= (struct _tuple15*)_TB;_TD= *_TC;_T1E.f1= _TD.f0;_T9= _T1E;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T1E=_T9;{struct Cyc_Warn_String_Warn_Warg_struct _T1F;_T1F.tag= 0;({__typeof__(_tag_fat(" in type ",sizeof(char),10U))_T20=_tag_fat(" in type ",sizeof(char),10U);_T1F.f1= _T20;});_TE= _T1F;}{struct Cyc_Warn_String_Warn_Warg_struct _T1F=_TE;{struct Cyc_Warn_Typ_Warn_Warg_struct _T20;_T20.tag= 2;
_T20.f1= t;_TF= _T20;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T20=_TF;void*_T21[4];_T21[0]= & _T1D;_T21[1]= & _T1E;_T21[2]= & _T1F;_T21[3]= & _T20;_T10= 
# 1770
_check_null(ctx);_T11= _T10->sess;_T12= _T11->diag;_T13= loc;_T14= _tag_fat(_T21,sizeof(void*),4);Cyc_Warn_error2(_T12,_T13,_T14);}}}}_T15= free_tvs;
# 1769
free_tvs= _T15->tl;goto _TL2AF;_TL2AE: _T16= allow_evars;
# 1772
if(_T16)goto _TL2B0;else{goto _TL2B2;}
_TL2B2: _T17= _check_null(ctx);_T18= _T17->sess;_T19= cvt;_T1A= _T19.free_evars;_T1B= t;_T1C= loc;Cyc_Tctyp_check_free_evars(_T18,_T1A,_T1B,_T1C);goto _TL2B1;_TL2B0: _TL2B1:;}}}
# 1777
void Cyc_Tctyp_check_type_with_bounds(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*flagged_tvars,struct Cyc_List_List**qual_bnd,struct Cyc_Absyn_Kind*expected_kind,_Bool allow_evars,_Bool allow_abs_aggr,void*t){const struct _CycFn*_T0;struct Cyc_List_List*_T1;struct Cyc_Tctyp_CVTEnv _T2;struct Cyc_Absyn_Kind*_T3;_Bool _T4;void*_T5;struct Cyc_List_List**_T6;struct Cyc_List_List*_T7;void*_T8;struct Cyc_Tctyp_CVTEnv _T9;struct Cyc_Absyn_Kind*_TA;struct Cyc_Absyn_Kind*_TB;_Bool _TC;void*_TD;struct Cyc_Tctyp_CVTEnv _TE;struct Cyc_Absyn_Kind*_TF;struct Cyc_Absyn_Kind*_T10;_Bool _T11;void*_T12;struct Cyc_List_List*_T13;struct Cyc_Tctyp_CVTEnv _T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;const struct _CycFn*_T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Warn_Tvar_Warn_Warg_struct _T19;struct Cyc_List_List*_T1A;void*_T1B;struct _tuple15*_T1C;struct _tuple15 _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Warn_Typ_Warn_Warg_struct _T1F;struct Cyc_Tc_TcContext*_T20;struct Cyc_Session_Session*_T21;struct Cyc_Warn_Context*_T22;unsigned _T23;struct _fat_ptr _T24;struct Cyc_List_List*_T25;_Bool _T26;struct Cyc_Tc_TcContext*_T27;struct Cyc_Session_Session*_T28;struct Cyc_Tctyp_CVTEnv _T29;struct Cyc_List_List*_T2A;void*_T2B;unsigned _T2C;_T0= & Cyc_Tcutil_pair_tvar__fn;_T1= flagged_tvars;{
# 1780
struct Cyc_List_List*bound_tvars=Cyc_List_map(_T0,_T1);{struct Cyc_Tctyp_CVTEnv _T2D;
# 1782
_T2D.ctx= ctx;_T2D.loc= loc;_T2D.te= te;_T2D.kind_env= bound_tvars;_T2D.fn_result= (_Bool)0;_T2D.def_aliasable= (_Bool)0;_T2D.inst_type_evar= (_Bool)0;_T2D.generalize_evars= (_Bool)0;_T2D.allow_aqual_bounds= (_Bool)1;_T2D.free_vars= 0;_T2D.free_evars= 0;_T2D.free_qualvars= 0;_T2= _T2D;}_T3= expected_kind;_T4= allow_abs_aggr;_T5= t;{
# 1781
struct Cyc_Tctyp_CVTEnv cvt=Cyc_Tctyp_check_valid_type(_T2,_T3,_T4,_T5);_T6= qual_bnd;{
# 1786
struct Cyc_List_List*qbit=*_T6;_TL2B6: if(qbit!=0)goto _TL2B4;else{goto _TL2B5;}
_TL2B4: _T7= qbit;_T8= _T7->hd;{struct _tuple13*_T2D=(struct _tuple13*)_T8;void*_T2E;void*_T2F;{struct _tuple13 _T30=*_T2D;_T2F= _T30.f0;_T2E= _T30.f1;}{void*tv=_T2F;void*bnd=_T2E;_T9= cvt;_TA= & Cyc_Kinds_aqk;_TB= (struct Cyc_Absyn_Kind*)_TA;_TC= allow_abs_aggr;_TD= tv;
cvt= Cyc_Tctyp_check_valid_type(_T9,_TB,_TC,_TD);_TE= cvt;_TF= & Cyc_Kinds_aqk;_T10= (struct Cyc_Absyn_Kind*)_TF;_T11= allow_abs_aggr;_T12= bnd;
cvt= Cyc_Tctyp_check_valid_type(_TE,_T10,_T11,_T12);}}_T13= qbit;
# 1786
qbit= _T13->tl;goto _TL2B6;_TL2B5:;}_T14= cvt;_T15= _T14.free_vars;_T16= bound_tvars;_T17= & Cyc_Tcutil_pair_tvar__fn;{
# 1792
struct Cyc_List_List*free_tvs=Cyc_Tctyp_remove_bound_tvars(_T15,_T16,_T17);
_TL2BA: if(free_tvs!=0)goto _TL2B8;else{goto _TL2B9;}
_TL2B8:{struct Cyc_Warn_String_Warn_Warg_struct _T2D;_T2D.tag= 0;({__typeof__(_tag_fat("unbound type variable ",sizeof(char),23U))_T2E=_tag_fat("unbound type variable ",sizeof(char),23U);_T2D.f1= _T2E;});_T18= _T2D;}{struct Cyc_Warn_String_Warn_Warg_struct _T2D=_T18;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T2E;_T2E.tag= 7;_T1A= free_tvs;_T1B= _T1A->hd;_T1C= (struct _tuple15*)_T1B;_T1D= *_T1C;_T2E.f1= _T1D.f0;_T19= _T2E;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T2E=_T19;{struct Cyc_Warn_String_Warn_Warg_struct _T2F;_T2F.tag= 0;({__typeof__(_tag_fat(" in type ",sizeof(char),10U))_T30=_tag_fat(" in type ",sizeof(char),10U);_T2F.f1= _T30;});_T1E= _T2F;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F=_T1E;{struct Cyc_Warn_Typ_Warn_Warg_struct _T30;_T30.tag= 2;
_T30.f1= t;_T1F= _T30;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T30=_T1F;void*_T31[4];_T31[0]= & _T2D;_T31[1]= & _T2E;_T31[2]= & _T2F;_T31[3]= & _T30;_T20= 
# 1794
_check_null(ctx);_T21= _T20->sess;_T22= _T21->diag;_T23= loc;_T24= _tag_fat(_T31,sizeof(void*),4);Cyc_Warn_error2(_T22,_T23,_T24);}}}}_T25= free_tvs;
# 1793
free_tvs= _T25->tl;goto _TL2BA;_TL2B9: _T26= allow_evars;
# 1796
if(_T26)goto _TL2BB;else{goto _TL2BD;}
_TL2BD: _T27= _check_null(ctx);_T28= _T27->sess;_T29= cvt;_T2A= _T29.free_evars;_T2B= t;_T2C= loc;Cyc_Tctyp_check_free_evars(_T28,_T2A,_T2B,_T2C);goto _TL2BC;_TL2BB: _TL2BC:
 Cyc_Tctyp_update_qualifier_bounds(loc,cvt,flagged_tvars,qual_bnd,Cyc_Absyn_rtd_qual_type);}}}}
