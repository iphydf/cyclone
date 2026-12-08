#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct _tuple0{void*f0;void*f1;};
# 123 "./cyclone/library/std/core.h"
void*Cyc_Core_snd(struct _tuple0*);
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
# 173
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 191
extern struct Cyc_List_List*Cyc_List_rappend(struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);
# 196
extern struct Cyc_List_List*Cyc_List_imp_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 273
extern struct Cyc_List_List*Cyc_List_rzip(struct _RegionHandle*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple1{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 291
extern struct _tuple1 Cyc_List_split(struct Cyc_List_List*);
# 374
extern struct Cyc_List_List*Cyc_List_tabulate_c(int,const struct _CycFn*,void*);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 66
extern struct _fat_ptr Cyc_strconcat_l(struct Cyc_List_List*);struct Cyc_Session_Session;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple2{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_Kind;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_PtrAtts;struct Cyc_Absyn_PtrInfo;union Cyc_Absyn_DatatypeInfo;union Cyc_Absyn_DatatypeFieldInfo;union Cyc_Absyn_AggrInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Pat;struct Cyc_Absyn_Switch_clause;struct Cyc_Absyn_Aggrdecl;struct Cyc_Absyn_Datatypefield;struct Cyc_Absyn_Datatypedecl;struct Cyc_Absyn_Enumfield;struct Cyc_Absyn_Enumdecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Aggrfield;struct Cyc_Absyn_PtrLoc;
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
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_WordKind =3U,Cyc_Absyn_EffKind =4U,Cyc_Absyn_IntKind =5U,Cyc_Absyn_BoolKind =6U,Cyc_Absyn_PtrBndKind =7U,Cyc_Absyn_AqualKind =8U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_UnknownDatatypeInfo{struct _tuple2*name;_Bool is_extensible;};struct _union_DatatypeInfo_UnknownDatatype{int tag;struct Cyc_Absyn_UnknownDatatypeInfo val;};struct _union_DatatypeInfo_KnownDatatype{int tag;struct Cyc_Absyn_Datatypedecl**val;};union Cyc_Absyn_DatatypeInfo{struct _union_DatatypeInfo_UnknownDatatype UnknownDatatype;struct _union_DatatypeInfo_KnownDatatype KnownDatatype;};
# 362
union Cyc_Absyn_DatatypeInfo Cyc_Absyn_KnownDatatype(struct Cyc_Absyn_Datatypedecl**);struct Cyc_Absyn_UnknownDatatypeFieldInfo{struct _tuple2*datatype_name;struct _tuple2*field_name;_Bool is_extensible;};struct _union_DatatypeFieldInfo_UnknownDatatypefield{int tag;struct Cyc_Absyn_UnknownDatatypeFieldInfo val;};struct _tuple3{struct Cyc_Absyn_Datatypedecl*f0;struct Cyc_Absyn_Datatypefield*f1;};struct _union_DatatypeFieldInfo_KnownDatatypefield{int tag;struct _tuple3 val;};union Cyc_Absyn_DatatypeFieldInfo{struct _union_DatatypeFieldInfo_UnknownDatatypefield UnknownDatatypefield;struct _union_DatatypeFieldInfo_KnownDatatypefield KnownDatatypefield;};
# 377
union Cyc_Absyn_DatatypeFieldInfo Cyc_Absyn_KnownDatatypefield(struct Cyc_Absyn_Datatypedecl*,struct Cyc_Absyn_Datatypefield*);struct _tuple4{enum Cyc_Absyn_AggrKind f0;struct _tuple2*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple4 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};
# 385
union Cyc_Absyn_AggrInfo Cyc_Absyn_KnownAggr(struct Cyc_Absyn_Aggrdecl**);struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeInfo f1;};struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_DatatypeFieldInfo f1;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;_Bool f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_FieldName_Absyn_Designator_struct{int tag;struct _fat_ptr*f1;};struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct{int tag;};struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Pat*f2;};struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Tvar*f1;struct Cyc_Absyn_Vardecl*f2;};struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Pat*f1;};struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct{int tag;void*f1;_Bool f2;struct Cyc_List_List*f3;struct Cyc_List_List*f4;_Bool f5;};struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;struct Cyc_List_List*f3;_Bool f4;};struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct{int tag;enum Cyc_Absyn_Sign f1;int f2;};struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct{int tag;char f1;};struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct{int tag;struct Cyc_Absyn_Exp*f1;};
# 871
extern struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct Cyc_Absyn_Wild_p_val;struct Cyc_Absyn_Pat{void*r;void*topt;unsigned loc;};struct Cyc_Absyn_Switch_clause{struct Cyc_Absyn_Pat*pattern;struct Cyc_Core_Opt*pat_vars;struct Cyc_Absyn_Exp*where_clause;struct Cyc_Absyn_Stmt*body;unsigned loc;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;_Bool tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;_Bool expected_mem_kind;};struct Cyc_Absyn_Datatypefield{struct _tuple2*name;struct Cyc_List_List*typs;unsigned loc;enum Cyc_Absyn_Scope sc;};struct Cyc_Absyn_Datatypedecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*fields;_Bool is_extensible;};struct Cyc_Absyn_Enumfield{struct _tuple2*name;struct Cyc_Absyn_Exp*tag;unsigned loc;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple2*name;struct Cyc_Core_Opt*fields;};
# 1066
int Cyc_Absyn_qvar_cmp(struct _tuple2*,struct _tuple2*);
# 1080
struct Cyc_Absyn_Tqual Cyc_Absyn_const_tqual(unsigned);
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1087
void*Cyc_Absyn_compress(void*);
# 1100
void*Cyc_Absyn_new_evar(struct Cyc_Session_Session*,struct Cyc_Core_Opt*,struct Cyc_Core_Opt*);
# 1102
void*Cyc_Absyn_wildtyp(struct Cyc_Session_Session*,struct Cyc_Core_Opt*);
# 1105
extern void*Cyc_Absyn_char_type;extern void*Cyc_Absyn_uint_type;extern void*Cyc_Absyn_size_type;
# 1108
extern void*Cyc_Absyn_sint_type;
# 1112
void*Cyc_Absyn_gen_float_type(unsigned);
# 1118
extern void*Cyc_Absyn_al_qual_type;
# 1122
extern void*Cyc_Absyn_true_type;extern void*Cyc_Absyn_false_type;
# 1124
extern void*Cyc_Absyn_void_type;extern void*Cyc_Absyn_var_type(struct Cyc_Absyn_Tvar*);extern void*Cyc_Absyn_enum_type(struct _tuple2*,struct Cyc_Absyn_Enumdecl*);
# 1136
struct Cyc_Absyn_FieldName_Absyn_Designator_struct*Cyc_Absyn_tuple_field_designator(int);
# 1152
void*Cyc_Absyn_bounds_one (void);
# 1157
void*Cyc_Absyn_pointer_type(struct Cyc_Absyn_PtrInfo);
# 1182
void*Cyc_Absyn_datatype_type(union Cyc_Absyn_DatatypeInfo,struct Cyc_List_List*);
void*Cyc_Absyn_datatype_field_type(union Cyc_Absyn_DatatypeFieldInfo,struct Cyc_List_List*);
void*Cyc_Absyn_aggr_type(union Cyc_Absyn_AggrInfo,struct Cyc_List_List*);
# 1254
struct Cyc_Absyn_Exp*Cyc_Absyn_address_exp(struct Cyc_Absyn_Exp*,unsigned);
# 1258
struct Cyc_Absyn_Exp*Cyc_Absyn_deref_exp(struct Cyc_Absyn_Exp*,unsigned);
struct Cyc_Absyn_Exp*Cyc_Absyn_aggrmember_exp(struct Cyc_Absyn_Exp*,struct _fat_ptr*,unsigned);
# 1282
struct Cyc_Absyn_Stmt*Cyc_Absyn_skip_stmt(unsigned);
# 1367
struct Cyc_Absyn_Aggrdecl*Cyc_Absyn_get_known_aggrdecl(union Cyc_Absyn_AggrInfo);
# 92 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_exp2string(struct Cyc_Absyn_Exp*);
struct _fat_ptr Cyc_Absynpp_stmt2string(struct Cyc_Absyn_Stmt*);
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple2*);
# 98
struct _fat_ptr Cyc_Absynpp_pat2string(struct Cyc_Absyn_Pat*);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Hashtable_Table;struct Cyc_Set_Set;
# 53 "./cyclone/library/std/set.h"
extern struct Cyc_Set_Set*Cyc_Set_rempty(struct _RegionHandle*,const struct _CycFn*);
# 64
extern struct Cyc_Set_Set*Cyc_Set_insert(struct Cyc_Set_Set*,void*);
# 95
extern int Cyc_Set_cardinality(struct Cyc_Set_Set*);
# 98
extern _Bool Cyc_Set_is_empty(struct Cyc_Set_Set*);
# 101
extern _Bool Cyc_Set_member(struct Cyc_Set_Set*,void*);
# 138
extern void*Cyc_Set_choose(struct Cyc_Set_Set*);struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 72 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_WarningName{Cyc_Warn_WNullCheck =0U,Cyc_Warn_WAllNullChecks =1U,Cyc_Warn_WBoundsCheck =2U,Cyc_Warn_WOutOfBounds =3U,Cyc_Warn_WImplicitCast =4U,Cyc_Warn_WSizeMismatch =5U,Cyc_Warn_WAliasCoercion =6U,Cyc_Warn_WOverride =7U,Cyc_Warn_WAliasFree =8U,Cyc_Warn_WLoseUnique =9U,Cyc_Warn_WReturnValue =10U,Cyc_Warn_WFallthru =11U,Cyc_Warn_WShiftCount =12U,Cyc_Warn_WDeprecated =13U,Cyc_Warn_WIgnored =14U,Cyc_Warn_WSpecifiers =15U,Cyc_Warn_WStorageClass =16U,Cyc_Warn_WExternC =17U,Cyc_Warn_WMainReturn =18U,Cyc_Warn_WTypeVariable =19U,Cyc_Warn_WUnionMember =20U,Cyc_Warn_WExport =21U,Cyc_Warn_WPragma =22U,Cyc_Warn_WAbstractStruct =23U,Cyc_Warn_WAssignInTest =24U,Cyc_Warn_WFunctionDeref =25U,Cyc_Warn_WZeroterm =26U,Cyc_Warn_WLoseSize =27U,Cyc_Warn_WPattern =28U,Cyc_Warn_WNotExhaustive =29U,Cyc_Warn_WAqual =30U,Cyc_Warn_WArrayBound =31U,Cyc_Warn_WBitfield =32U,Cyc_Warn_WQualifier =33U,Cyc_Warn_WCInclude =34U,Cyc_Warn_WAssert =35U,Cyc_Warn_WInternal =36U,Cyc_Warn_NumWarnings =37U};struct Cyc_Warn_Context;
# 151
void Cyc_Warn_error(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr,struct _fat_ptr);
# 153
void Cyc_Warn_warning(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr,struct _fat_ptr);
# 164
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple2*f1;};struct Cyc_Warn_Typ_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Aggrdecl_Warn_Warg_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Warn_Tvar_Warn_Warg_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Warn_KindBound_Warn_Warg_struct{int tag;void*f1;};struct Cyc_Warn_Kind_Warn_Warg_struct{int tag;struct Cyc_Absyn_Kind*f1;};
# 194
void Cyc_Warn_error2(struct Cyc_Warn_Context*,unsigned,struct _fat_ptr);
void Cyc_Warn_warning2(struct Cyc_Warn_Context*,enum Cyc_Warn_WarningName,unsigned,struct _fat_ptr);
# 199
void*Cyc_Warn_impos2(struct _fat_ptr);struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple0 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct _tuple15{unsigned f0;_Bool f1;};
# 31 "cyclone/library/compiler/evexp.h"
extern struct _tuple15 Cyc_Evexp_eval_const_uint_exp(struct Cyc_Session_Session*,struct Cyc_Absyn_Exp*);
# 31 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Absyn_Kind Cyc_Kinds_ak;
# 34
extern struct Cyc_Absyn_Kind Cyc_Kinds_mk;
# 63 "cyclone/library/compiler/kinds.h"
extern struct Cyc_Core_Opt Cyc_Kinds_mko;
# 65
extern struct Cyc_Core_Opt Cyc_Kinds_eko;
# 68
extern struct Cyc_Core_Opt Cyc_Kinds_aqko;
# 99 "cyclone/library/compiler/kinds.h"
void*Cyc_Kinds_compress_kb(void*);
# 103
_Bool Cyc_Kinds_kind_leq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 14 "cyclone/library/compiler/subtype.h"
_Bool Cyc_Subtype_subtype(struct Cyc_Session_Session*,unsigned,struct Cyc_List_List*,void*,void*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 104 "cyclone/library/compiler/tcenv.h"
struct Cyc_List_List*Cyc_Tcenv_lookup_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Core_Opt*Cyc_Tcenv_lookup_opt_type_vars(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_type_vars(unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 147
struct Cyc_List_List*Cyc_Tcenv_curr_aquals_bounds(struct Cyc_Tcenv_Tenv*);
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_aquals_bound(struct Cyc_Tcenv_Tenv*,void*,void*);
# 150
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_add_region(struct Cyc_Tcenv_Tenv*,void*,_Bool,_Bool);
# 153
void Cyc_Tcenv_check_effect_accessible_nodelay(struct Cyc_Tcenv_Tenv*,unsigned,void*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 27 "cyclone/library/compiler/tcexp.h"
void*Cyc_Tcexp_tcExp(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,void**,struct Cyc_Absyn_Exp*);
# 34
struct Cyc_Absyn_PtrInfo Cyc_Tcexp_fresh_pointer_type(struct Cyc_Tcenv_Tenv*);struct Cyc_Tcpat_TcPatResult{struct _tuple1*tvars_and_effconstr_opt;struct Cyc_List_List*patvars;struct Cyc_List_List*aquals_bounds;};struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct{int tag;};struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct{int tag;};struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct{int tag;void*f1;struct Cyc_Absyn_Enumfield*f2;};struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct{int tag;struct _fat_ptr f1;int f2;};struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct{int tag;unsigned f1;};struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct{int tag;int f1;struct Cyc_Absyn_Datatypedecl*f2;struct Cyc_Absyn_Datatypefield*f3;};struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct{int tag;void*f1;struct _fat_ptr*f2;int f3;};struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;};struct Cyc_Tcpat_Dummy_Tcpat_Access_struct{int tag;};struct Cyc_Tcpat_Deref_Tcpat_Access_struct{int tag;void*f1;};struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct{int tag;struct Cyc_Absyn_Datatypedecl*f1;struct Cyc_Absyn_Datatypefield*f2;unsigned f3;void*f4;};struct Cyc_Tcpat_AggrField_Tcpat_Access_struct{int tag;void*f1;_Bool f2;struct _fat_ptr*f3;void*f4;};struct _union_PatOrWhere_pattern{int tag;struct Cyc_Absyn_Pat*val;};struct _union_PatOrWhere_where_clause{int tag;struct Cyc_Absyn_Exp*val;};union Cyc_Tcpat_PatOrWhere{struct _union_PatOrWhere_pattern pattern;struct _union_PatOrWhere_where_clause where_clause;};struct Cyc_Tcpat_PathNode{union Cyc_Tcpat_PatOrWhere orig_pat;void*access;};struct Cyc_Tcpat_Rhs{_Bool used;unsigned pat_loc;struct Cyc_Absyn_Stmt*rhs;};struct Cyc_Tcpat_Failure_Tcpat_Decision_struct{int tag;void*f1;};struct Cyc_Tcpat_Success_Tcpat_Decision_struct{int tag;struct Cyc_Tcpat_Rhs*f1;};struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct{int tag;struct Cyc_List_List*f1;struct Cyc_List_List*f2;void*f3;};
# 56 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*,struct Cyc_Absyn_Kind*,_Bool,_Bool,void*);
# 35 "cyclone/library/compiler/tcutil.h"
_Bool Cyc_Tcutil_is_arithmetic_type(void*);
# 41
_Bool Cyc_Tcutil_is_pointer_type(void*);
_Bool Cyc_Tcutil_is_array_type(void*);
# 50
_Bool Cyc_Tcutil_is_nullable_pointer_type(struct Cyc_Session_Session*,void*,_Bool);
# 98
struct Cyc_Absyn_Exp*Cyc_Tcutil_deep_copy_exp(_Bool,struct Cyc_Absyn_Exp*);
# 102
struct Cyc_Absyn_Kind*Cyc_Tcutil_type_kind(struct Cyc_Session_Session*,void*);
# 109
_Bool Cyc_Tcutil_coerce_assign(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_Absyn_Exp*,void*);
# 134
void*Cyc_Tcutil_substitute(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 137
void*Cyc_Tcutil_rsubstitute(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,void*);
# 142
struct Cyc_List_List*Cyc_Tcutil_rsubst_effconstr(struct Cyc_Session_Session*,struct _RegionHandle*,struct Cyc_List_List*,struct Cyc_List_List*);struct _tuple16{struct Cyc_Session_Session*f0;struct Cyc_List_List*f1;struct _RegionHandle*f2;};struct _tuple17{struct Cyc_Absyn_Tvar*f0;void*f1;};
# 166
struct _tuple17*Cyc_Tcutil_r_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);
# 174
void Cyc_Tcutil_check_unique_vars(struct Cyc_Session_Session*,struct Cyc_List_List*,unsigned,struct _fat_ptr);
# 182
struct Cyc_List_List*Cyc_Tcutil_resolve_aggregate_designators(struct Cyc_Session_Session*,struct _RegionHandle*,unsigned,struct Cyc_List_List*,enum Cyc_Absyn_AggrKind,struct Cyc_List_List*);
# 193
_Bool Cyc_Tcutil_is_noalias_qual(void*,_Bool);
# 201
_Bool Cyc_Tcutil_is_noalias_path(struct Cyc_List_List*,struct Cyc_Absyn_Exp*);
# 206
_Bool Cyc_Tcutil_is_noalias_pointer_or_aggr(struct Cyc_Session_Session*,struct Cyc_List_List*,void*);
# 216
struct Cyc_Absyn_Tvar*Cyc_Tcutil_new_tvar(struct Cyc_Session_Session*,void*);
# 227
_Bool Cyc_Tcutil_is_const_exp(struct Cyc_Absyn_Exp*);
# 247
void*Cyc_Tcutil_promote_array(void*,void*,void*,_Bool);
# 254
_Bool Cyc_Tcutil_force_type2bool(struct Cyc_Session_Session*,_Bool,void*);
# 257
void*Cyc_Tcutil_any_bool(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 29 "cyclone/library/compiler/unify.h"
_Bool Cyc_Unify_unify(struct Cyc_Session_Session*,void*,void*);
# 33
_Bool Cyc_Unify_unify_and_constrain(struct Cyc_Session_Session*,unsigned,void*,void*);
# 49 "cyclone/library/compiler/tcpat.cyc"
static void Cyc_Tcpat_resolve_pat(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,void**topt,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T3;void*_T4;_Bool _T5;_Bool _T6;int _T7;int _T8;unsigned _T9;unsigned _TA;struct Cyc_Absyn_Aggrfield*_TB;struct Cyc_Absyn_Aggrfield*_TC;struct Cyc_Absyn_Aggrfield*_TD;struct Cyc_Tc_TcContext*_TE;struct Cyc_Session_Session*_TF;struct Cyc_Core_Opt*_T10;struct Cyc_Core_Opt*_T11;struct Cyc_Core_Opt*_T12;struct Cyc_Absyn_Aggrfield*_T13;struct Cyc_Absyn_Aggrfield*_T14;struct Cyc_Absyn_Aggrfield*_T15;struct Cyc_List_List*_T16;struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T17;struct Cyc_Absyn_Pat*_T18;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T19;struct Cyc_Warn_String_Warn_Warg_struct _T1A;struct Cyc_Tc_TcContext*_T1B;struct Cyc_Session_Session*_T1C;struct Cyc_Warn_Context*_T1D;struct Cyc_Absyn_Pat*_T1E;unsigned _T1F;struct _fat_ptr _T20;void**_T21;void*_T22;void*_T23;int*_T24;unsigned _T25;void*_T26;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T27;void*_T28;int*_T29;int _T2A;struct Cyc_Absyn_Pat*_T2B;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T2C;struct Cyc_Absyn_Pat*_T2D;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T2E;struct Cyc_Warn_String_Warn_Warg_struct _T2F;struct Cyc_Warn_Typ_Warn_Warg_struct _T30;void**_T31;struct Cyc_Tc_TcContext*_T32;struct Cyc_Session_Session*_T33;struct Cyc_Warn_Context*_T34;struct Cyc_Absyn_Pat*_T35;unsigned _T36;struct _fat_ptr _T37;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T38;struct Cyc_List_List**_T39;int*_T3A;unsigned _T3B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3C;void*_T3D;int*_T3E;int _T3F;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T40;void*_T41;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T42;union Cyc_Absyn_AggrInfo _T43;struct _union_AggrInfo_KnownAggr _T44;unsigned _T45;void*_T46;union Cyc_Absyn_AggrInfo _T47;struct _union_AggrInfo_KnownAggr _T48;struct Cyc_Absyn_Aggrdecl**_T49;struct Cyc_Absyn_Aggrdecl*_T4A;struct Cyc_Absyn_AggrdeclImpl*_T4B;struct Cyc_Warn_String_Warn_Warg_struct _T4C;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T4D;struct Cyc_Tc_TcContext*_T4E;struct Cyc_Session_Session*_T4F;struct Cyc_Warn_Context*_T50;struct Cyc_Absyn_Pat*_T51;unsigned _T52;struct _fat_ptr _T53;struct Cyc_Absyn_Pat*_T54;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T55;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T56;struct Cyc_Absyn_Aggrdecl*_T57;struct Cyc_Absyn_AggrdeclImpl*_T58;struct Cyc_List_List*_T59;int _T5A;struct Cyc_List_List**_T5B;struct Cyc_List_List*_T5C;int _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct Cyc_Tc_TcContext*_T5F;struct Cyc_Session_Session*_T60;struct Cyc_Warn_Context*_T61;struct Cyc_Absyn_Pat*_T62;unsigned _T63;struct _fat_ptr _T64;struct Cyc_Absyn_Aggrdecl*_T65;struct Cyc_Absyn_AggrdeclImpl*_T66;struct Cyc_Absyn_AggrdeclImpl*_T67;struct Cyc_List_List*_T68;struct Cyc_List_List**_T69;struct Cyc_List_List*_T6A;struct Cyc_List_List*_T6B;struct Cyc_List_List**_T6C;struct Cyc_List_List*_T6D;struct Cyc_Tc_TcContext*_T6E;struct Cyc_Session_Session*_T6F;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T70;void*_T71;struct Cyc_List_List**_T72;struct Cyc_List_List**_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct Cyc_Warn_String_Warn_Warg_struct _T76;struct Cyc_Warn_Typ_Warn_Warg_struct _T77;struct _fat_ptr _T78;_Bool _T79;struct Cyc_Warn_String_Warn_Warg_struct _T7A;struct Cyc_Tc_TcContext*_T7B;struct Cyc_Session_Session*_T7C;struct Cyc_Warn_Context*_T7D;struct Cyc_Absyn_Pat*_T7E;unsigned _T7F;struct _fat_ptr _T80;struct Cyc_Absyn_Pat*_T81;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T82;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T83;struct Cyc_Tc_TcContext*_T84;struct Cyc_Session_Session*_T85;struct Cyc_Absyn_Exp*_T86;_Bool _T87;struct Cyc_String_pa_PrintArg_struct _T88;struct Cyc_Tc_TcContext*_T89;struct Cyc_Session_Session*_T8A;struct Cyc_Warn_Context*_T8B;struct Cyc_Absyn_Pat*_T8C;unsigned _T8D;struct _fat_ptr _T8E;struct _fat_ptr _T8F;struct Cyc_Absyn_Pat*_T90;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T91;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T92;struct Cyc_Absyn_Pat*_T93;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T94;unsigned _T95;struct Cyc_Warn_String_Warn_Warg_struct _T96;struct _fat_ptr _T97;struct Cyc_Warn_String_Warn_Warg_struct _T98;struct _fat_ptr _T99;_T0= p;{
void*_T9A=_T0->r;struct Cyc_Absyn_Exp*_T9B;struct Cyc_List_List*_T9C;_Bool _T9D;void*_T9E;void*_T9F;_Bool _TA0;_T1= (int*)_T9A;_T2= *_T1;switch(_T2){case 6: _T3= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T9A;_T4= _T3->f1;if(_T4!=0)goto _TL1;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T9A;_TA0= _TA1->f2;_T9F= _TA1->f3;_T9E= _TA1->f4;_T9D= _TA1->f5;}{_Bool is_tuple=_TA0;struct Cyc_List_List*exist_ts=_T9F;struct Cyc_List_List*dps=_T9E;_Bool dots=_T9D;
# 52
if(topt!=0)goto _TL3;_T5= is_tuple;
if(!_T5)goto _TL5;_T6= dots;if(_T6)goto _TL5;else{goto _TL7;}
_TL7:{struct Cyc_List_List*fields=0;_T7= 
Cyc_List_length(dps);{unsigned n=(unsigned)_T7;{
int i=0;_TLB: _T8= i;_T9= (unsigned)_T8;_TA= n;if(_T9 < _TA)goto _TL9;else{goto _TLA;}
_TL9:{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA1=Cyc_Absyn_tuple_field_designator(i);struct _fat_ptr*_TA2;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TA3=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_TA1;_TA2= _TA3->f1;}{struct _fat_ptr*n=_TA2;
struct Cyc_Absyn_Aggrfield*f;f= _cycalloc(sizeof(struct Cyc_Absyn_Aggrfield));_TB= f;
_TB->name= n;_TC= f;
({__typeof__(Cyc_Absyn_empty_tqual(0U))_TA3=Cyc_Absyn_empty_tqual(0U);_TC->tq= _TA3;});_TD= f;_TE= 
_check_null(ctx);_TF= _TE->sess;_T10= & Cyc_Kinds_mko;_T11= (struct Cyc_Core_Opt*)_T10;_T12= Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_TF,_T11,_T12))_TA3=Cyc_Absyn_new_evar(_TF,_T11,_T12);_TD->type= _TA3;});_T13= f;
_T13->width= 0;_T14= f;
_T14->attributes= 0;_T15= f;
_T15->requires_clause= 0;{struct Cyc_List_List*_TA3=_cycalloc(sizeof(struct Cyc_List_List));
_TA3->hd= f;_TA3->tl= fields;_T16= (struct Cyc_List_List*)_TA3;}fields= _T16;}}
# 56
i= i + 1;goto _TLB;_TLA:;}
# 67
fields= Cyc_List_imp_rev(fields);{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TA1=_cycalloc(sizeof(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct));_TA1->tag= 7;
_TA1->f1= 0U;_TA1->f2= is_tuple;_TA1->f3= fields;_T17= (struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA1;}{void*t=(void*)_T17;_T18= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA1=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_TA1->tag= 6;
_TA1->f1= t;_TA1->f2= is_tuple;_TA1->f3= exist_ts;_TA1->f4= dps;_TA1->f5= dots;_T19= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_TA1;}_T18->r= (void*)_T19;}}}goto _TL6;
# 71
_TL5:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;({__typeof__(_tag_fat("cannot determine pattern type",sizeof(char),30U))_TA2=_tag_fat("cannot determine pattern type",sizeof(char),30U);_TA1.f1= _TA2;});_T1A= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T1A;void*_TA2[1];_TA2[0]= & _TA1;_T1B= _check_null(ctx);_T1C= _T1B->sess;_T1D= _T1C->diag;_T1E= p;_T1F= _T1E->loc;_T20= _tag_fat(_TA2,sizeof(void*),1);Cyc_Warn_error2(_T1D,_T1F,_T20);}_TL6: goto _TL4;
# 73
_TL3: _T21= topt;_T22= *_T21;{void*type=Cyc_Absyn_compress(_T22);_T23= type;_T24= (int*)_T23;_T25= *_T24;switch(_T25){case 0: _T26= type;_T27= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T26;_T28= _T27->f1;_T29= (int*)_T28;_T2A= *_T29;if(_T2A!=24)goto _TLD;_T2B= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA1=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_TA1->tag= 6;
# 76
_TA1->f1= type;_TA1->f2= is_tuple;_TA1->f3= exist_ts;_TA1->f4= dps;_TA1->f5= dots;_T2C= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_TA1;}_T2B->r= (void*)_T2C;
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);goto _LL10;_TLD: goto _LL15;case 7: _T2D= p;{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA1=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct));_TA1->tag= 6;
# 80
_TA1->f1= type;_TA1->f2= is_tuple;_TA1->f3= exist_ts;_TA1->f4= dps;_TA1->f5= dots;_T2E= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_TA1;}_T2D->r= (void*)_T2E;
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);goto _LL10;default: _LL15:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;
# 84
({__typeof__(_tag_fat("pattern expects aggregate type instead of ",sizeof(char),43U))_TA2=_tag_fat("pattern expects aggregate type instead of ",sizeof(char),43U);_TA1.f1= _TA2;});_T2F= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T2F;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2;_TA2.tag= 2;_T31= topt;
_TA2.f1= *_T31;_T30= _TA2;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA2=_T30;void*_TA3[2];_TA3[0]= & _TA1;_TA3[1]= & _TA2;_T32= 
# 84
_check_null(ctx);_T33= _T32->sess;_T34= _T33->diag;_T35= p;_T36= _T35->loc;_T37= _tag_fat(_TA3,sizeof(void*),2);Cyc_Warn_error2(_T34,_T36,_T37);}}goto _LL10;}_LL10:;}_TL4:
# 89
 return;}_TL1:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T9A;_T9F= _TA1->f1;_TA0= _TA1->f2;_T38= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T9A;_T39= & _T38->f3;_T9E= (struct Cyc_List_List**)_T39;_T9C= _TA1->f4;_T9D= _TA1->f5;}{void*topt=_T9F;_Bool is_tuple=_TA0;struct Cyc_List_List**exist_ts=(struct Cyc_List_List**)_T9E;struct Cyc_List_List*dps=_T9C;_Bool dots=_T9D;
# 92
void*_TA1=Cyc_Absyn_compress(topt);struct Cyc_Absyn_Aggrdecl**_TA2;_T3A= (int*)_TA1;_T3B= *_T3A;switch(_T3B){case 0: _T3C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_T3D= _T3C->f1;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=24)goto _TL10;_T40= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_T41= _T40->f1;_T42= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T41;_T43= _T42->f1;_T44= _T43.KnownAggr;_T45= _T44.tag;if(_T45!=2)goto _TL12;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA3=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA1;_T46= _TA3->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TA4=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T46;_T47= _TA4->f1;_T48= _T47.KnownAggr;_TA2= _T48.val;}}{struct Cyc_Absyn_Aggrdecl**adp=_TA2;_T49= adp;{
# 94
struct Cyc_Absyn_Aggrdecl*ad=*_T49;_T4A= ad;_T4B= _T4A->impl;
if(_T4B!=0)goto _TL14;{struct Cyc_Warn_String_Warn_Warg_struct _TA3;_TA3.tag= 0;
({__typeof__(_tag_fat("can't destructure an abstract ",sizeof(char),31U))_TA4=_tag_fat("can't destructure an abstract ",sizeof(char),31U);_TA3.f1= _TA4;});_T4C= _TA3;}{struct Cyc_Warn_String_Warn_Warg_struct _TA3=_T4C;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TA4;_TA4.tag= 6;_TA4.f1= ad;_T4D= _TA4;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _TA4=_T4D;void*_TA5[2];_TA5[0]= & _TA3;_TA5[1]= & _TA4;_T4E= _check_null(ctx);_T4F= _T4E->sess;_T50= _T4F->diag;_T51= p;_T52= _T51->loc;_T53= _tag_fat(_TA5,sizeof(void*),2);Cyc_Warn_error2(_T50,_T52,_T53);}}_T54= p;_T55= & Cyc_Absyn_Wild_p_val;_T56= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T55;
_T54->r= (void*)_T56;
return;_TL14: _T57= ad;_T58= _T57->impl;_T59= _T58->exist_vars;_T5A= 
# 100
Cyc_List_length(_T59);_T5B= exist_ts;_T5C= *_T5B;_T5D= Cyc_List_length(_T5C);{int more_exists=_T5A - _T5D;
if(more_exists >= 0)goto _TL16;{struct Cyc_Warn_String_Warn_Warg_struct _TA3;_TA3.tag= 0;
({__typeof__(_tag_fat("too many existential type variables in pattern",sizeof(char),47U))_TA4=_tag_fat("too many existential type variables in pattern",sizeof(char),47U);_TA3.f1= _TA4;});_T5E= _TA3;}{struct Cyc_Warn_String_Warn_Warg_struct _TA3=_T5E;void*_TA4[1];_TA4[0]= & _TA3;_T5F= _check_null(ctx);_T60= _T5F->sess;_T61= _T60->diag;_T62= p;_T63= _T62->loc;_T64= _tag_fat(_TA4,sizeof(void*),1);Cyc_Warn_error2(_T61,_T63,_T64);}{
struct Cyc_List_List**ts=exist_ts;_T65= ad;_T66= _T65->impl;_T67= 
_check_null(_T66);_T68= _T67->exist_vars;{int n=Cyc_List_length(_T68);_TL1B: if(n!=0)goto _TL19;else{goto _TL1A;}
_TL19: _T69= ts;_T6A= *_T69;_T6B= _check_null(_T6A);ts= & _T6B->tl;
# 104
n= n + -1;goto _TL1B;_TL1A:;}_T6C= ts;
# 106
*_T6C= 0;}goto _TL17;
_TL16: if(more_exists <= 0)goto _TL1C;{
# 109
struct Cyc_List_List*new_ts=0;
_TL21: if(more_exists!=0)goto _TL1F;else{goto _TL20;}
_TL1F:{struct Cyc_List_List*_TA3=_cycalloc(sizeof(struct Cyc_List_List));_T6E= _check_null(ctx);_T6F= _T6E->sess;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_TA4=_cycalloc(sizeof(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct));_TA4->tag= 1;_TA4->f1= 0;_T70= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TA4;}_T71= (void*)_T70;({__typeof__(Cyc_Tcutil_new_tvar(_T6F,_T71))_TA4=Cyc_Tcutil_new_tvar(_T6F,_T71);_TA3->hd= _TA4;});_TA3->tl= new_ts;_T6D= (struct Cyc_List_List*)_TA3;}new_ts= _T6D;
# 110
more_exists= more_exists + -1;goto _TL21;_TL20: _T72= exist_ts;_T73= exist_ts;_T74= *_T73;_T75= new_ts;
# 112
({__typeof__(Cyc_List_imp_append(_T74,_T75))_TA3=Cyc_List_imp_append(_T74,_T75);*_T72= _TA3;});}goto _TL1D;_TL1C: _TL1D: _TL17:
# 114
 return;}}}_TL12: goto _LL1C;_TL10: goto _LL1C;case 7:
# 116
 return;default: _LL1C:{struct Cyc_Warn_String_Warn_Warg_struct _TA3;_TA3.tag= 0;
# 118
({__typeof__(_tag_fat("resolve_pat unknown aggrtype ",sizeof(char),30U))_TA4=_tag_fat("resolve_pat unknown aggrtype ",sizeof(char),30U);_TA3.f1= _TA4;});_T76= _TA3;}{struct Cyc_Warn_String_Warn_Warg_struct _TA3=_T76;{struct Cyc_Warn_Typ_Warn_Warg_struct _TA4;_TA4.tag= 2;_TA4.f1= topt;_T77= _TA4;}{struct Cyc_Warn_Typ_Warn_Warg_struct _TA4=_T77;void*_TA5[2];_TA5[0]= & _TA3;_TA5[1]= & _TA4;_T78= _tag_fat(_TA5,sizeof(void*),2);Cyc_Warn_impos2(_T78);}}};};case 16:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_TA1=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T9A;_T9B= _TA1->f1;}{struct Cyc_Absyn_Exp*e=_T9B;
# 121
Cyc_Tcexp_tcExp(ctx,te,0,e);_T79= 
Cyc_Tcutil_is_const_exp(e);if(_T79)goto _TL22;else{goto _TL24;}
_TL24:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;({__typeof__(_tag_fat("non-constant expression in case pattern",sizeof(char),40U))_TA2=_tag_fat("non-constant expression in case pattern",sizeof(char),40U);_TA1.f1= _TA2;});_T7A= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T7A;void*_TA2[1];_TA2[0]= & _TA1;_T7B= _check_null(ctx);_T7C= _T7B->sess;_T7D= _T7C->diag;_T7E= p;_T7F= _T7E->loc;_T80= _tag_fat(_TA2,sizeof(void*),1);Cyc_Warn_error2(_T7D,_T7F,_T80);}_T81= p;_T82= & Cyc_Absyn_Wild_p_val;_T83= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T82;
_T81->r= (void*)_T83;
return;_TL22: _T84= 
# 127
_check_null(ctx);_T85= _T84->sess;_T86= e;{struct _tuple15 _TA1=Cyc_Evexp_eval_const_uint_exp(_T85,_T86);_Bool _TA2;unsigned _TA3;_TA3= _TA1.f0;_TA2= _TA1.f1;{unsigned i=_TA3;_Bool known=_TA2;_T87= known;
if(_T87)goto _TL25;else{goto _TL27;}
_TL27:{struct Cyc_String_pa_PrintArg_struct _TA4;_TA4.tag= 0;
# 132
({__typeof__(Cyc_Absynpp_exp2string(e))_TA5=Cyc_Absynpp_exp2string(e);_TA4.f1= _TA5;});_T88= _TA4;}{struct Cyc_String_pa_PrintArg_struct _TA4=_T88;void*_TA5[1];_TA5[0]= & _TA4;_T89= ctx;_T8A= _T89->sess;_T8B= _T8A->diag;_T8C= p;_T8D= _T8C->loc;_T8E= 
# 131
_tag_fat("cannot evaluate expression at compile time\nWe suggest using x && x == %s instead",sizeof(char),81U);_T8F= _tag_fat(_TA5,sizeof(void*),1);Cyc_Warn_error(_T8B,_T8D,_T8E,_T8F);}_T90= p;_T91= & Cyc_Absyn_Wild_p_val;_T92= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T91;
# 133
_T90->r= (void*)_T92;
return;_TL25: _T93= p;{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TA4=_cycalloc(sizeof(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct));_TA4->tag= 9;
# 136
_TA4->f1= 2U;_T95= i;_TA4->f2= (int)_T95;_T94= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_TA4;}_T93->r= (void*)_T94;
return;}}}case 14:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;
# 140
({__typeof__(_tag_fat("resolve_pat UnknownId_p",sizeof(char),24U))_TA2=_tag_fat("resolve_pat UnknownId_p",sizeof(char),24U);_TA1.f1= _TA2;});_T96= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T96;void*_TA2[1];_TA2[0]= & _TA1;_T97= _tag_fat(_TA2,sizeof(void*),1);Cyc_Warn_impos2(_T97);}case 15:{struct Cyc_Warn_String_Warn_Warg_struct _TA1;_TA1.tag= 0;
# 142
({__typeof__(_tag_fat("resolve_pat UnknownCall_p",sizeof(char),26U))_TA2=_tag_fat("resolve_pat UnknownCall_p",sizeof(char),26U);_TA1.f1= _TA2;});_T98= _TA1;}{struct Cyc_Warn_String_Warn_Warg_struct _TA1=_T98;void*_TA2[1];_TA2[0]= & _TA1;_T99= _tag_fat(_TA2,sizeof(void*),1);Cyc_Warn_impos2(_T99);}default:
# 145
 return;};}}
# 149
static struct Cyc_Absyn_Pat*Cyc_Tcpat_wild_pat(unsigned loc){struct Cyc_Absyn_Pat*_T0;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T1;struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*_T2;{struct Cyc_Absyn_Pat*_T3=_cycalloc(sizeof(struct Cyc_Absyn_Pat));_T3->loc= loc;_T3->topt= 0;_T1= & Cyc_Absyn_Wild_p_val;_T2= (struct Cyc_Absyn_Wild_p_Absyn_Raw_pat_struct*)_T1;_T3->r= (void*)_T2;_T0= (struct Cyc_Absyn_Pat*)_T3;}return _T0;}struct _tuple18{struct Cyc_List_List*f0;struct Cyc_Absyn_Pat*f1;};struct _tuple18;
static struct _tuple18*Cyc_Tcpat_wild_dlp(unsigned loc){struct _tuple18*_T0;{struct _tuple18*_T1=_cycalloc(sizeof(struct _tuple18));_T1->f0= 0;({__typeof__(Cyc_Tcpat_wild_pat(loc))_T2=Cyc_Tcpat_wild_pat(loc);_T1->f1= _T2;});_T0= (struct _tuple18*)_T1;}return _T0;}
# 152
static struct Cyc_List_List*Cyc_Tcpat_remove_dots(struct Cyc_Session_Session*sess,struct Cyc_List_List*earlier,int num_pats,int num_fields,const struct _CycFn*f,unsigned loc,struct _fat_ptr msg_str){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct Cyc_Warn_String_Warn_Warg_struct _T1;struct Cyc_Warn_String_Warn_Warg_struct _T2;struct Cyc_Session_Session*_T3;struct Cyc_Warn_Context*_T4;unsigned _T5;struct _fat_ptr _T6;int _T7;int _T8;struct Cyc_List_List*_T9;void*_TA;void(*_TB)(void);void*(*_TC)(const struct _CycFn*self,void*);unsigned _TD;intptr_t _TE;void*_TF;struct Cyc_List_List*_T10;
# 155
if(num_pats < num_fields)goto _TL28;{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
({__typeof__(_tag_fat("unnecessary ... in ",sizeof(char),20U))_T12=_tag_fat("unnecessary ... in ",sizeof(char),20U);_T11.f1= _T12;});_T0= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T0;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;_T12.f1= msg_str;_T1= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_T1;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;({__typeof__(_tag_fat(" pattern",sizeof(char),9U))_T14=_tag_fat(" pattern",sizeof(char),9U);_T13.f1= _T14;});_T2= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T2;void*_T14[3];_T14[0]= & _T11;_T14[1]= & _T12;_T14[2]= & _T13;_T3= sess;_T4= _T3->diag;_T5= loc;_T6= _tag_fat(_T14,sizeof(void*),3);Cyc_Warn_warning2(_T4,28U,_T5,_T6);}}}goto _TL29;_TL28: _TL29: {
struct Cyc_List_List*new_ps=0;{
int i=0;_TL2D: _T7= i;_T8= num_fields - num_pats;if(_T7 < _T8)goto _TL2B;else{goto _TL2C;}
_TL2B:{struct Cyc_List_List*_T11=_cycalloc(sizeof(struct Cyc_List_List));{const struct _CycFn*_T12=f;_TB= _T12->call;_TC= (void*(*)(const struct _CycFn*self,void*))_TB;_TD= loc;_TE= (intptr_t)_TD;_TF= (void*)_TE;_TA= _TC(_T12,_TF);}_T11->hd= _TA;_T11->tl= new_ps;_T9= (struct Cyc_List_List*)_T11;}new_ps= _T9;
# 158
i= i + 1;goto _TL2D;_TL2C:;}_T10= 
# 160
Cyc_List_imp_append(earlier,new_ps);return _T10;}}
# 162
static struct _fat_ptr*Cyc_Tcpat_get_name(struct Cyc_Absyn_Vardecl*vd){struct Cyc_Absyn_Vardecl*_T0;struct _tuple2*_T1;struct _tuple2 _T2;struct _fat_ptr*_T3;_T0= vd;_T1= _T0->name;_T2= *_T1;_T3= _T2.f1;return _T3;}
static void*Cyc_Tcpat_any_type(struct Cyc_Session_Session*sess,struct Cyc_List_List*s,void**topt){void*_T0;struct Cyc_Session_Session*_T1;struct Cyc_Core_Opt*_T2;struct Cyc_Core_Opt*_T3;struct Cyc_Core_Opt*_T4;void**_T5;
if(topt!=0)goto _TL2E;_T1= sess;_T2= & Cyc_Kinds_mko;_T3= (struct Cyc_Core_Opt*)_T2;{struct Cyc_Core_Opt*_T6=_cycalloc(sizeof(struct Cyc_Core_Opt));_T6->v= s;_T4= (struct Cyc_Core_Opt*)_T6;}_T0= Cyc_Absyn_new_evar(_T1,_T3,_T4);goto _TL2F;_TL2E: _T5= topt;_T0= *_T5;_TL2F: return _T0;}
# 166
static void*Cyc_Tcpat_num_type(void**topt,void*numt){void*_T0;void**_T1;void*_T2;_Bool _T3;void**_T4;void*_T5;int*_T6;int _T7;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8;void*_T9;int*_TA;unsigned _TB;void**_TC;void*_TD;void*_TE;
# 170
if(topt!=0)goto _TL30;_T0= numt;
return _T0;_TL30: _T1= topt;_T2= *_T1;_T3= 
Cyc_Tcutil_is_arithmetic_type(_T2);if(!_T3)goto _TL32;_T4= topt;_T5= *_T4;
return _T5;_TL32: {
void*_TF=Cyc_Absyn_compress(numt);_T6= (int*)_TF;_T7= *_T6;if(_T7!=0)goto _TL34;_T8= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TF;_T9= _T8->f1;_TA= (int*)_T9;_TB= *_TA;switch(_TB){case 19: goto _LL4;case 20: _LL4: _TC= topt;_TD= *_TC;
# 177
return _TD;default: goto _LL5;}goto _TL35;_TL34: _LL5: _TE= numt;
# 179
return _TE;_TL35:;}}struct _tuple19{struct Cyc_Absyn_Vardecl**f0;struct Cyc_Absyn_Exp*f1;};struct _tuple19;
# 183
static void Cyc_Tcpat_set_vd(struct Cyc_Absyn_Vardecl**vd,struct Cyc_Absyn_Exp*e,struct Cyc_List_List**v_result_ptr,void*t){struct Cyc_Absyn_Vardecl**_T0;struct Cyc_Absyn_Vardecl*_T1;struct Cyc_Absyn_Vardecl**_T2;struct Cyc_Absyn_Vardecl*_T3;struct Cyc_List_List**_T4;struct Cyc_List_List*_T5;struct _tuple19*_T6;struct Cyc_List_List**_T7;
# 185
if(vd==0)goto _TL37;_T0= vd;_T1= *_T0;
_T1->type= t;_T2= vd;_T3= *_T2;
({__typeof__(Cyc_Absyn_empty_tqual(0U))_T8=Cyc_Absyn_empty_tqual(0U);_T3->tq= _T8;});goto _TL38;_TL37: _TL38: _T4= v_result_ptr;{struct Cyc_List_List*_T8=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple19*_T9=_cycalloc(sizeof(struct _tuple19));
# 189
_T9->f0= vd;_T9->f1= e;_T6= (struct _tuple19*)_T9;}_T8->hd= _T6;_T7= v_result_ptr;_T8->tl= *_T7;_T5= (struct Cyc_List_List*)_T8;}*_T4= _T5;}struct _tuple1;
# 191
static struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_combine_results(struct Cyc_Tcpat_TcPatResult res1,struct Cyc_Tcpat_TcPatResult res2){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Tcpat_TcPatResult _T1;struct Cyc_Tcpat_TcPatResult _T2;struct Cyc_Tcpat_TcPatResult _T3;struct Cyc_Tcpat_TcPatResult _T4;struct Cyc_Tcpat_TcPatResult _T5;struct Cyc_Tcpat_TcPatResult _T6;struct _tuple1*_T7;struct _tuple1*_T8;struct Cyc_Tcpat_TcPatResult _T9;struct _tuple1*_TA;struct _tuple1*_TB;struct _tuple1 _TC;struct Cyc_List_List*_TD;struct _tuple1*_TE;struct _tuple1 _TF;struct Cyc_List_List*_T10;struct _tuple1*_T11;struct _tuple1 _T12;struct Cyc_List_List*_T13;struct _tuple1*_T14;struct _tuple1 _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _tuple1*_T19;_T0= res1;_T19= _T0.tvars_and_effconstr_opt;_T1= res1;_T18= _T1.patvars;_T2= res1;_T17= _T2.aquals_bounds;{struct _tuple1*p1=_T19;struct Cyc_List_List*vs1=_T18;struct Cyc_List_List*aq1=_T17;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct _tuple1*_T1C;_T3= res2;_T1C= _T3.tvars_and_effconstr_opt;_T4= res2;_T1B= _T4.patvars;_T5= res2;_T1A= _T5.aquals_bounds;{struct _tuple1*p2=_T1C;struct Cyc_List_List*vs2=_T1B;struct Cyc_List_List*aq2=_T1A;
# 195
struct Cyc_List_List*aq=Cyc_List_append(aq1,aq2);
if(p1!=0)goto _TL39;if(p2!=0)goto _TL39;{struct Cyc_Tcpat_TcPatResult _T1D;
_T1D.tvars_and_effconstr_opt= 0;({__typeof__(Cyc_List_append(vs1,vs2))_T1E=Cyc_List_append(vs1,vs2);_T1D.patvars= _T1E;});_T1D.aquals_bounds= aq;_T6= _T1D;}return _T6;_TL39:
 if(p1!=0)goto _TL3B;{struct _tuple1*_T1D=_cycalloc(sizeof(struct _tuple1));
_T1D->f0= 0;_T1D->f1= 0;_T7= (struct _tuple1*)_T1D;}p1= _T7;goto _TL3C;_TL3B: _TL3C:
 if(p2!=0)goto _TL3D;{struct _tuple1*_T1D=_cycalloc(sizeof(struct _tuple1));
_T1D->f0= 0;_T1D->f1= 0;_T8= (struct _tuple1*)_T1D;}p2= _T8;goto _TL3E;_TL3D: _TL3E:{struct Cyc_Tcpat_TcPatResult _T1D;{struct _tuple1*_T1E=_cycalloc(sizeof(struct _tuple1));_TB= p1;_TC= *_TB;_TD= _TC.f0;_TE= p2;_TF= *_TE;_T10= _TF.f0;
# 203
({__typeof__(Cyc_List_append(_TD,_T10))_T1F=Cyc_List_append(_TD,_T10);_T1E->f0= _T1F;});_T11= p1;_T12= *_T11;_T13= _T12.f1;_T14= p2;_T15= *_T14;_T16= _T15.f1;({__typeof__(Cyc_List_append(_T13,_T16))_T1F=Cyc_List_append(_T13,_T16);_T1E->f1= _T1F;});_TA= (struct _tuple1*)_T1E;}_T1D.tvars_and_effconstr_opt= _TA;
({__typeof__(Cyc_List_append(vs1,vs2))_T1E=Cyc_List_append(vs1,vs2);_T1D.patvars= _T1E;});_T1D.aquals_bounds= aq;_T9= _T1D;}
# 203
return _T9;}}}
# 208
static void*Cyc_Tcpat_pat_promote_array(struct Cyc_Tcenv_Tenv*te,void*t,void*rgn_opt){void*_T0;_Bool _T1;void*_T2;void*_T3;struct Cyc_Tcenv_Tenv*_T4;struct Cyc_Session_Session*_T5;struct Cyc_Core_Opt*_T6;struct Cyc_Core_Opt*_T7;struct Cyc_Core_Opt*_T8;void*_T9;_Bool _TA;_T1= 
Cyc_Tcutil_is_array_type(t);if(!_T1)goto _TL3F;_T2= t;
# 211
if(rgn_opt!=0)goto _TL41;_T4= te;_T5= _T4->sess;_T6= & Cyc_Kinds_eko;_T7= (struct Cyc_Core_Opt*)_T6;{struct Cyc_Core_Opt*_TB=_cycalloc(sizeof(struct Cyc_Core_Opt));
({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_TC=Cyc_Tcenv_lookup_type_vars(te);_TB->v= _TC;});_T8= (struct Cyc_Core_Opt*)_TB;}_T3= 
# 211
Cyc_Absyn_new_evar(_T5,_T7,_T8);goto _TL42;_TL41: _T3= rgn_opt;_TL42: _T9= Cyc_Absyn_al_qual_type;_TA= (_Bool)0;_T0= 
# 210
Cyc_Tcutil_promote_array(_T2,_T3,_T9,_TA);goto _TL40;_TL3F: _T0= t;_TL40:
# 209
 return _T0;}struct _tuple20{struct Cyc_Absyn_Tvar*f0;_Bool f1;};struct _tuple20;
# 220
static struct _tuple20*Cyc_Tcpat_add_false(struct Cyc_Absyn_Tvar*tv){struct _tuple20*_T0;{struct _tuple20*_T1=_cycalloc(sizeof(struct _tuple20));_T1->f0= tv;_T1->f1= (_Bool)0;_T0= (struct _tuple20*)_T1;}return _T0;}static struct _tuple20*Cyc_Tcpat_add_false(struct Cyc_Absyn_Tvar*);static void*Cyc_Tcpat_add_false__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_add_false((struct Cyc_Absyn_Tvar*)a0);}static const struct _CycFn Cyc_Tcpat_add_false__fn={(void(*)(void))Cyc_Tcpat_add_false__entry,(void(*)(void))Cyc_Tcpat_add_false};struct _tuple0;static struct _tuple18*Cyc_Tcpat_wild_dlp(unsigned);static void*Cyc_Tcpat_wild_dlp__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_wild_dlp((unsigned)((intptr_t)a0));}static const struct _CycFn Cyc_Tcpat_wild_dlp__fn={(void(*)(void))Cyc_Tcpat_wild_dlp__entry,(void(*)(void))Cyc_Tcpat_wild_dlp};struct _tuple21{struct Cyc_Absyn_Aggrfield*f0;struct Cyc_Absyn_Pat*f1;};extern void*Cyc_Core_snd(struct _tuple0*);void* __attribute__((weak )) Cyc_Core_snd__entry(const struct _CycFn*self,void*a0){return Cyc_Core_snd((struct _tuple0*)a0);}const struct _CycFn Cyc_Core_snd__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Core_snd__entry,(void(*)(void))Cyc_Core_snd};extern struct _tuple17*Cyc_Tcutil_r_make_inst_var(struct _tuple16*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Tcutil_r_make_inst_var__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcutil_r_make_inst_var((struct _tuple16*)a0,(struct Cyc_Absyn_Tvar*)a1);}const struct _CycFn Cyc_Tcutil_r_make_inst_var__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Tcutil_r_make_inst_var__entry,(void(*)(void))Cyc_Tcutil_r_make_inst_var};static struct Cyc_Absyn_Pat*Cyc_Tcpat_wild_pat(unsigned);static void*Cyc_Tcpat_wild_pat__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_wild_pat((unsigned)((intptr_t)a0));}static const struct _CycFn Cyc_Tcpat_wild_pat__fn={(void(*)(void))Cyc_Tcpat_wild_pat__entry,(void(*)(void))Cyc_Tcpat_wild_pat};struct _tuple22{struct Cyc_Absyn_Tqual f0;void*f1;};
# 222
static struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPatRec(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**topt,void*rgn_pat,_Bool allow_ref_pat,struct Cyc_Absyn_Exp*access_exp){struct Cyc_Tcpat_TcPatResult _T0;struct Cyc_Absyn_Pat*_T1;int*_T2;unsigned _T3;struct Cyc_Tc_TcContext*_T4;struct Cyc_Session_Session*_T5;struct Cyc_List_List*_T6;void**_T7;struct Cyc_Absyn_Vardecl*_T8;struct _fat_ptr*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;int _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;int _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_String_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Tc_TcContext*_T13;struct Cyc_Session_Session*_T14;struct Cyc_Warn_Context*_T15;struct Cyc_Absyn_Pat*_T16;unsigned _T17;struct _fat_ptr _T18;struct Cyc_Absyn_Pat*_T19;void*_T1A;int*_T1B;int _T1C;_Bool _T1D;struct Cyc_Warn_String_Warn_Warg_struct _T1E;struct Cyc_Tc_TcContext*_T1F;struct Cyc_Session_Session*_T20;struct Cyc_Warn_Context*_T21;struct Cyc_Absyn_Pat*_T22;unsigned _T23;struct _fat_ptr _T24;struct Cyc_Tc_TcContext*_T25;struct Cyc_Session_Session*_T26;void*_T27;struct Cyc_Absyn_Kind*_T28;struct Cyc_Absyn_Kind*_T29;struct Cyc_Absyn_Kind*_T2A;_Bool _T2B;struct Cyc_Warn_String_Warn_Warg_struct _T2C;struct Cyc_Tc_TcContext*_T2D;struct Cyc_Session_Session*_T2E;struct Cyc_Warn_Context*_T2F;struct Cyc_Absyn_Pat*_T30;unsigned _T31;struct _fat_ptr _T32;struct Cyc_Absyn_Vardecl**_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_List_List**_T35;void*_T36;struct Cyc_Absyn_Pat*_T37;unsigned _T38;struct Cyc_Tcenv_Tenv*_T39;struct Cyc_List_List*_T3A;struct Cyc_Absyn_Tvar*_T3B;struct _fat_ptr _T3C;struct Cyc_Tcpat_TcPatResult _T3D;struct _tuple1*_T3E;struct _tuple1*_T3F;struct Cyc_Tcpat_TcPatResult _T40;struct _tuple1*_T41;struct Cyc_Tcpat_TcPatResult _T42;struct _tuple1*_T43;struct _tuple1 _T44;struct Cyc_List_List*_T45;struct Cyc_List_List*_T46;struct _tuple20*_T47;struct Cyc_Tc_TcContext*_T48;struct Cyc_Absyn_Pat*_T49;unsigned _T4A;struct Cyc_Tcenv_Tenv*_T4B;struct Cyc_List_List*_T4C;struct Cyc_Absyn_Kind*_T4D;struct Cyc_Absyn_Kind*_T4E;_Bool _T4F;_Bool _T50;struct Cyc_Absyn_Vardecl*_T51;void*_T52;struct Cyc_Absyn_Vardecl*_T53;int*_T54;int _T55;struct Cyc_Absyn_PtrInfo _T56;struct Cyc_Absyn_PtrAtts _T57;struct Cyc_Tc_TcContext*_T58;struct Cyc_Session_Session*_T59;void*_T5A;void*_T5B;_Bool _T5C;struct Cyc_Warn_String_Warn_Warg_struct _T5D;struct Cyc_Warn_Typ_Warn_Warg_struct _T5E;struct Cyc_Warn_String_Warn_Warg_struct _T5F;struct Cyc_Warn_Typ_Warn_Warg_struct _T60;struct Cyc_Tc_TcContext*_T61;struct Cyc_Session_Session*_T62;struct Cyc_Warn_Context*_T63;struct Cyc_Absyn_Pat*_T64;unsigned _T65;struct _fat_ptr _T66;struct Cyc_Tc_TcContext*_T67;struct Cyc_Session_Session*_T68;struct Cyc_List_List*_T69;void**_T6A;int*_T6B;int _T6C;_Bool _T6D;struct Cyc_Warn_String_Warn_Warg_struct _T6E;struct Cyc_Tc_TcContext*_T6F;struct Cyc_Session_Session*_T70;struct Cyc_Warn_Context*_T71;struct Cyc_Absyn_Pat*_T72;unsigned _T73;struct _fat_ptr _T74;struct Cyc_Tc_TcContext*_T75;struct Cyc_Session_Session*_T76;void*_T77;struct Cyc_Absyn_Kind*_T78;struct Cyc_Absyn_Kind*_T79;struct Cyc_Absyn_Kind*_T7A;_Bool _T7B;struct Cyc_Warn_String_Warn_Warg_struct _T7C;struct Cyc_Tc_TcContext*_T7D;struct Cyc_Session_Session*_T7E;struct Cyc_Warn_Context*_T7F;struct Cyc_Absyn_Pat*_T80;unsigned _T81;struct _fat_ptr _T82;struct Cyc_Absyn_Vardecl**_T83;struct Cyc_Absyn_Exp*_T84;struct Cyc_List_List**_T85;struct Cyc_Absyn_Vardecl*_T86;void*_T87;struct Cyc_Absyn_Pat*_T88;void*_T89;_Bool _T8A;struct Cyc_Warn_String_Warn_Warg_struct _T8B;struct Cyc_Tc_TcContext*_T8C;struct Cyc_Session_Session*_T8D;struct Cyc_Warn_Context*_T8E;struct Cyc_Absyn_Pat*_T8F;unsigned _T90;struct _fat_ptr _T91;struct Cyc_Tc_TcContext*_T92;struct Cyc_Session_Session*_T93;struct Cyc_List_List*_T94;void*_T95;_Bool _T96;struct Cyc_Warn_String_Warn_Warg_struct _T97;struct Cyc_Tc_TcContext*_T98;struct Cyc_Session_Session*_T99;struct Cyc_Warn_Context*_T9A;struct Cyc_Absyn_Pat*_T9B;unsigned _T9C;struct _fat_ptr _T9D;struct Cyc_Absyn_Exp*_T9E;uintptr_t _T9F;struct Cyc_Absyn_Exp*_TA0;struct Cyc_Absyn_Vardecl**_TA1;struct Cyc_Absyn_Exp*_TA2;struct Cyc_List_List**_TA3;void*_TA4;struct Cyc_Absyn_Vardecl**_TA5;struct Cyc_Absyn_Exp*_TA6;struct Cyc_List_List**_TA7;struct Cyc_Absyn_Vardecl*_TA8;void*_TA9;struct Cyc_Absyn_Pat*_TAA;unsigned _TAB;struct Cyc_Tcenv_Tenv*_TAC;struct Cyc_List_List*_TAD;struct Cyc_Absyn_Tvar*_TAE;struct _fat_ptr _TAF;struct Cyc_Tcpat_TcPatResult _TB0;struct _tuple1*_TB1;struct _tuple1*_TB2;struct Cyc_Tcpat_TcPatResult _TB3;struct _tuple1*_TB4;struct Cyc_List_List*_TB5;struct _tuple20*_TB6;struct Cyc_Tcpat_TcPatResult _TB7;struct _tuple1*_TB8;struct _tuple1 _TB9;struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TBA;enum Cyc_Absyn_Sign _TBB;void**_TBC;int _TBD;unsigned _TBE;void*_TBF;void**_TC0;struct Cyc_Absyn_Enumdecl*_TC1;struct _tuple2*_TC2;struct Cyc_Absyn_Enumdecl*_TC3;void*_TC4;void**_TC5;void*_TC6;int*_TC7;int _TC8;void**_TC9;void**_TCA;void*_TCB;int*_TCC;int _TCD;struct Cyc_Absyn_PtrInfo _TCE;struct Cyc_Absyn_PtrInfo _TCF;struct Cyc_Absyn_Tqual _TD0;struct Cyc_Tc_TcContext*_TD1;struct Cyc_Session_Session*_TD2;struct Cyc_Core_Opt*_TD3;struct Cyc_Core_Opt*_TD4;struct Cyc_Core_Opt*_TD5;struct Cyc_Absyn_Exp*_TD6;uintptr_t _TD7;struct Cyc_Tcpat_TcPatResult _TD8;struct Cyc_Tc_TcContext*_TD9;struct Cyc_Tcenv_Tenv*_TDA;struct Cyc_Absyn_Pat*_TDB;void**_TDC;void*_TDD;_Bool _TDE;struct Cyc_Absyn_Exp*_TDF;struct Cyc_Tcpat_TcPatResult _TE0;struct Cyc_Absyn_Pat*_TE1;void*_TE2;void*_TE3;int*_TE4;int _TE5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TE6;void*_TE7;int*_TE8;int _TE9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TEA;void*_TEB;struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_TEC;union Cyc_Absyn_DatatypeFieldInfo _TED;struct _union_DatatypeFieldInfo_KnownDatatypefield _TEE;unsigned _TEF;void*_TF0;union Cyc_Absyn_DatatypeFieldInfo _TF1;struct _union_DatatypeFieldInfo_KnownDatatypefield _TF2;struct _tuple3 _TF3;union Cyc_Absyn_DatatypeFieldInfo _TF4;struct _union_DatatypeFieldInfo_KnownDatatypefield _TF5;struct _tuple3 _TF6;int*_TF7;int _TF8;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF9;void*_TFA;int*_TFB;int _TFC;struct Cyc_Absyn_Datatypedecl**_TFD;union Cyc_Absyn_DatatypeInfo _TFE;struct Cyc_List_List*_TFF;struct Cyc_Absyn_Pat*_T100;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T101;_Bool _T102;struct Cyc_Tc_TcContext*_T103;struct Cyc_Session_Session*_T104;struct Cyc_List_List*_T105;struct Cyc_Tc_TcContext*_T106;struct Cyc_Session_Session*_T107;struct Cyc_List_List*_T108;struct Cyc_Tc_TcContext*_T109;struct Cyc_Session_Session*_T10A;struct Cyc_Core_Opt*_T10B;struct Cyc_Core_Opt*_T10C;struct Cyc_Core_Opt*_T10D;struct Cyc_Absyn_Pat*_T10E;void*_T10F;struct Cyc_Absyn_Tqual _T110;_Bool _T111;struct Cyc_Absyn_Exp*_T112;uintptr_t _T113;struct Cyc_Absyn_Exp*_T114;struct Cyc_Absyn_Pat*_T115;struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T116;struct Cyc_List_List**_T117;struct Cyc_List_List**_T118;struct Cyc_Tc_TcContext*_T119;struct Cyc_Session_Session*_T11A;struct Cyc_Core_Opt*_T11B;int*_T11C;unsigned _T11D;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11E;void*_T11F;int*_T120;int _T121;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T122;void*_T123;struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T124;union Cyc_Absyn_AggrInfo _T125;struct _union_AggrInfo_KnownAggr _T126;unsigned _T127;void*_T128;struct _union_AggrInfo_KnownAggr _T129;struct Cyc_Absyn_Aggrdecl**_T12A;struct Cyc_Absyn_Aggrdecl*_T12B;struct Cyc_Absyn_AggrdeclImpl*_T12C;struct Cyc_Warn_String_Warn_Warg_struct _T12D;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T12E;struct Cyc_Tc_TcContext*_T12F;struct Cyc_Session_Session*_T130;struct Cyc_Warn_Context*_T131;struct Cyc_Absyn_Pat*_T132;unsigned _T133;struct _fat_ptr _T134;struct Cyc_Tc_TcContext*_T135;struct Cyc_Session_Session*_T136;struct Cyc_Core_Opt*_T137;struct Cyc_Absyn_Aggrdecl*_T138;enum Cyc_Absyn_AggrKind _T139;int _T13A;struct Cyc_Absyn_Aggrdecl*_T13B;struct Cyc_Absyn_AggrdeclImpl*_T13C;_Bool _T13D;struct Cyc_Tc_TcContext*_T13E;struct Cyc_Session_Session*_T13F;void**_T140;void*_T141;struct Cyc_Absyn_Kind*_T142;struct Cyc_Absyn_Kind*_T143;struct Cyc_Absyn_Kind*_T144;struct Cyc_Absyn_Aggrdecl*_T145;struct Cyc_Absyn_AggrdeclImpl*_T146;struct Cyc_Absyn_AggrdeclImpl*_T147;struct Cyc_List_List*_T148;void*_T149;struct Cyc_List_List*_T14A;void*_T14B;struct Cyc_List_List*_T14C;struct Cyc_Absyn_Tvar*_T14D;void*_T14E;struct Cyc_Absyn_Tvar*_T14F;void*_T150;void*_T151;int*_T152;unsigned _T153;void*_T154;void*_T155;struct Cyc_Warn_String_Warn_Warg_struct _T156;struct _fat_ptr _T157;void*_T158;int*_T159;unsigned _T15A;void*_T15B;_Bool _T15C;struct Cyc_Warn_String_Warn_Warg_struct _T15D;struct Cyc_Warn_Tvar_Warn_Warg_struct _T15E;struct Cyc_Warn_String_Warn_Warg_struct _T15F;struct Cyc_Warn_KindBound_Warn_Warg_struct _T160;struct Cyc_Warn_String_Warn_Warg_struct _T161;struct Cyc_Warn_Kind_Warn_Warg_struct _T162;struct Cyc_Tc_TcContext*_T163;struct Cyc_Session_Session*_T164;struct Cyc_Warn_Context*_T165;struct Cyc_Absyn_Pat*_T166;unsigned _T167;struct _fat_ptr _T168;void*_T169;void*_T16A;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T16B;struct Cyc_Core_Opt**_T16C;void*_T16D;void*_T16E;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T16F;struct Cyc_Core_Opt**_T170;struct Cyc_Core_Opt**_T171;struct Cyc_Core_Opt*_T172;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T173;struct Cyc_List_List*_T174;struct _RegionHandle*_T175;struct Cyc_List_List*_T176;struct Cyc_Absyn_Pat*_T177;unsigned _T178;struct Cyc_Tcenv_Tenv*_T179;struct Cyc_List_List*_T17A;struct _tuple16 _T17B;struct Cyc_Tcenv_Tenv*_T17C;struct _RegionHandle*_T17D;const struct _CycFn*_T17E;struct _tuple16*_T17F;void*_T180;struct Cyc_Absyn_Aggrdecl*_T181;struct Cyc_List_List*_T182;struct _RegionHandle*_T183;struct _RegionHandle*_T184;struct Cyc_Absyn_Aggrdecl*_T185;struct Cyc_Absyn_AggrdeclImpl*_T186;struct Cyc_Absyn_AggrdeclImpl*_T187;struct Cyc_List_List*_T188;struct Cyc_List_List*_T189;const struct _CycFn*_T18A;struct Cyc_List_List*_T18B;const struct _CycFn*_T18C;struct Cyc_List_List*_T18D;struct Cyc_Absyn_Aggrdecl*_T18E;struct Cyc_Absyn_AggrdeclImpl*_T18F;struct Cyc_Absyn_AggrdeclImpl*_T190;struct Cyc_List_List*_T191;struct Cyc_Tcpat_TcPatResult _T192;struct _tuple1*_T193;struct _tuple1*_T194;struct Cyc_Tcpat_TcPatResult _T195;struct _tuple1*_T196;struct Cyc_Tcpat_TcPatResult _T197;struct _tuple1*_T198;struct _tuple1 _T199;struct Cyc_List_List*_T19A;const struct _CycFn*_T19B;struct Cyc_List_List*_T19C;struct Cyc_List_List*_T19D;struct Cyc_Tc_TcContext*_T19E;struct Cyc_Session_Session*_T19F;struct _RegionHandle*_T1A0;struct Cyc_List_List*_T1A1;struct Cyc_Absyn_Aggrdecl*_T1A2;struct Cyc_Absyn_AggrdeclImpl*_T1A3;struct Cyc_Absyn_AggrdeclImpl*_T1A4;struct Cyc_List_List*_T1A5;struct Cyc_Tcpat_TcPatResult _T1A6;struct _tuple1*_T1A7;struct Cyc_Tcpat_TcPatResult _T1A8;struct _tuple1*_T1A9;struct _tuple1 _T1AA;struct Cyc_List_List*_T1AB;struct Cyc_List_List*_T1AC;struct Cyc_Absyn_Aggrdecl*_T1AD;struct Cyc_Absyn_AggrdeclImpl*_T1AE;struct Cyc_Absyn_AggrdeclImpl*_T1AF;struct _tuple0 _T1B0;struct Cyc_Tc_TcContext*_T1B1;struct Cyc_Session_Session*_T1B2;struct _RegionHandle*_T1B3;struct Cyc_List_List*_T1B4;struct Cyc_List_List*_T1B5;void*_T1B6;struct _tuple0*_T1B7;struct _tuple0 _T1B8;void*_T1B9;struct Cyc_Tc_TcContext*_T1BA;struct Cyc_Session_Session*_T1BB;struct _RegionHandle*_T1BC;struct Cyc_List_List*_T1BD;struct Cyc_List_List*_T1BE;void*_T1BF;struct _tuple0*_T1C0;struct _tuple0 _T1C1;void*_T1C2;struct Cyc_List_List*_T1C3;struct _tuple0*_T1C4;struct Cyc_List_List*_T1C5;struct Cyc_Absyn_Aggrdecl**_T1C6;union Cyc_Absyn_AggrInfo _T1C7;struct Cyc_List_List*_T1C8;_Bool _T1C9;struct Cyc_Absyn_Aggrdecl*_T1CA;enum Cyc_Absyn_AggrKind _T1CB;int _T1CC;struct Cyc_Tc_TcContext*_T1CD;struct Cyc_Session_Session*_T1CE;struct Cyc_Warn_Context*_T1CF;struct Cyc_Absyn_Pat*_T1D0;unsigned _T1D1;struct _fat_ptr _T1D2;struct _fat_ptr _T1D3;_Bool _T1D4;struct Cyc_List_List**_T1D5;struct Cyc_Tc_TcContext*_T1D6;struct Cyc_Session_Session*_T1D7;struct Cyc_List_List*_T1D8;int _T1D9;struct Cyc_Absyn_Aggrdecl*_T1DA;struct Cyc_Absyn_AggrdeclImpl*_T1DB;struct Cyc_Absyn_AggrdeclImpl*_T1DC;struct Cyc_List_List*_T1DD;int _T1DE;const struct _CycFn*_T1DF;struct Cyc_Absyn_Pat*_T1E0;unsigned _T1E1;struct _fat_ptr _T1E2;struct Cyc_List_List**_T1E3;struct Cyc_Tc_TcContext*_T1E4;struct Cyc_Session_Session*_T1E5;struct _RegionHandle*_T1E6;struct Cyc_Absyn_Pat*_T1E7;unsigned _T1E8;struct Cyc_List_List*_T1E9;struct Cyc_Absyn_Aggrdecl*_T1EA;enum Cyc_Absyn_AggrKind _T1EB;struct Cyc_Absyn_Aggrdecl*_T1EC;struct Cyc_Absyn_AggrdeclImpl*_T1ED;struct Cyc_Absyn_AggrdeclImpl*_T1EE;struct Cyc_List_List*_T1EF;struct Cyc_List_List*_T1F0;void*_T1F1;struct Cyc_Tc_TcContext*_T1F2;struct Cyc_Session_Session*_T1F3;struct _RegionHandle*_T1F4;struct Cyc_List_List*_T1F5;struct Cyc_Absyn_Aggrfield*_T1F6;void*_T1F7;struct Cyc_Absyn_Exp*_T1F8;uintptr_t _T1F9;struct Cyc_Absyn_Exp*_T1FA;struct Cyc_Absyn_Aggrfield*_T1FB;struct _fat_ptr*_T1FC;struct Cyc_Tcpat_TcPatResult _T1FD;struct Cyc_Tc_TcContext*_T1FE;struct Cyc_Tcenv_Tenv*_T1FF;struct Cyc_Absyn_Pat*_T200;void**_T201;void*_T202;_Bool _T203;struct Cyc_Absyn_Exp*_T204;struct Cyc_Tcpat_TcPatResult _T205;struct Cyc_Tc_TcContext*_T206;struct Cyc_Session_Session*_T207;struct Cyc_Absyn_Pat*_T208;unsigned _T209;struct Cyc_Absyn_Pat*_T20A;void*_T20B;void*_T20C;void*_T20D;_Bool _T20E;struct Cyc_Warn_String_Warn_Warg_struct _T20F;struct Cyc_Warn_String_Warn_Warg_struct _T210;struct Cyc_Absyn_Aggrfield*_T211;struct _fat_ptr*_T212;struct Cyc_Warn_String_Warn_Warg_struct _T213;struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T214;struct Cyc_Warn_String_Warn_Warg_struct _T215;struct Cyc_Warn_Typ_Warn_Warg_struct _T216;struct Cyc_Warn_String_Warn_Warg_struct _T217;struct Cyc_Warn_Typ_Warn_Warg_struct _T218;struct Cyc_Absyn_Pat*_T219;void*_T21A;struct Cyc_Tc_TcContext*_T21B;struct Cyc_Session_Session*_T21C;struct Cyc_Warn_Context*_T21D;struct Cyc_Absyn_Pat*_T21E;unsigned _T21F;struct _fat_ptr _T220;struct Cyc_Absyn_Exp*_T221;uintptr_t _T222;struct Cyc_Absyn_Exp*_T223;struct Cyc_Absyn_Pat*_T224;struct Cyc_List_List*_T225;struct Cyc_Warn_String_Warn_Warg_struct _T226;struct Cyc_Tc_TcContext*_T227;struct Cyc_Session_Session*_T228;struct Cyc_Warn_Context*_T229;struct Cyc_Absyn_Pat*_T22A;unsigned _T22B;struct _fat_ptr _T22C;_Bool _T22D;enum Cyc_Absyn_AggrKind _T22E;int _T22F;struct Cyc_Tc_TcContext*_T230;struct Cyc_Session_Session*_T231;struct Cyc_Warn_Context*_T232;struct Cyc_Absyn_Pat*_T233;unsigned _T234;struct _fat_ptr _T235;struct _fat_ptr _T236;_Bool _T237;struct Cyc_List_List**_T238;struct Cyc_Tc_TcContext*_T239;struct Cyc_Session_Session*_T23A;struct Cyc_List_List*_T23B;int _T23C;int _T23D;const struct _CycFn*_T23E;struct Cyc_Absyn_Pat*_T23F;unsigned _T240;struct _fat_ptr _T241;_Bool _T242;struct Cyc_List_List**_T243;struct Cyc_Tc_TcContext*_T244;struct Cyc_Session_Session*_T245;struct _RegionHandle*_T246;struct Cyc_Absyn_Pat*_T247;unsigned _T248;struct Cyc_List_List*_T249;enum Cyc_Absyn_AggrKind _T24A;struct Cyc_List_List*_T24B;struct Cyc_List_List*_T24C;void*_T24D;struct Cyc_Absyn_Aggrfield*_T24E;struct Cyc_Absyn_Exp*_T24F;uintptr_t _T250;struct Cyc_Absyn_Exp*_T251;struct Cyc_Absyn_Aggrfield*_T252;struct _fat_ptr*_T253;struct Cyc_Tcpat_TcPatResult _T254;struct Cyc_Tc_TcContext*_T255;struct Cyc_Tcenv_Tenv*_T256;struct Cyc_Absyn_Pat*_T257;void**_T258;void*_T259;_Bool _T25A;struct Cyc_Absyn_Exp*_T25B;struct Cyc_Tcpat_TcPatResult _T25C;struct Cyc_Tc_TcContext*_T25D;struct Cyc_Session_Session*_T25E;struct Cyc_Absyn_Pat*_T25F;unsigned _T260;struct Cyc_Absyn_Pat*_T261;void*_T262;void*_T263;void*_T264;_Bool _T265;struct Cyc_Warn_String_Warn_Warg_struct _T266;struct Cyc_Warn_String_Warn_Warg_struct _T267;struct Cyc_Absyn_Aggrfield*_T268;struct _fat_ptr*_T269;struct Cyc_Warn_String_Warn_Warg_struct _T26A;struct Cyc_Warn_Typ_Warn_Warg_struct _T26B;struct Cyc_Warn_String_Warn_Warg_struct _T26C;struct Cyc_Warn_Typ_Warn_Warg_struct _T26D;struct Cyc_Absyn_Pat*_T26E;void*_T26F;struct Cyc_Tc_TcContext*_T270;struct Cyc_Session_Session*_T271;struct Cyc_Warn_Context*_T272;struct Cyc_Absyn_Pat*_T273;unsigned _T274;struct _fat_ptr _T275;struct Cyc_Absyn_Exp*_T276;uintptr_t _T277;struct Cyc_Absyn_Exp*_T278;struct Cyc_Absyn_Pat*_T279;struct Cyc_List_List*_T27A;struct Cyc_Warn_String_Warn_Warg_struct _T27B;struct _fat_ptr _T27C;struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T27D;struct Cyc_List_List**_T27E;struct Cyc_List_List**_T27F;struct Cyc_Absyn_Datatypefield*_T280;struct _tuple16 _T281;struct Cyc_Tcenv_Tenv*_T282;const struct _CycFn*_T283;struct _tuple16*_T284;void*_T285;struct Cyc_Absyn_Datatypedecl*_T286;struct Cyc_List_List*_T287;const struct _CycFn*_T288;struct Cyc_List_List*_T289;union Cyc_Absyn_DatatypeFieldInfo _T28A;struct Cyc_List_List*_T28B;_Bool _T28C;struct Cyc_List_List**_T28D;struct Cyc_Tc_TcContext*_T28E;struct Cyc_Session_Session*_T28F;struct Cyc_List_List*_T290;int _T291;int _T292;const struct _CycFn*_T293;struct Cyc_Absyn_Pat*_T294;unsigned _T295;struct _fat_ptr _T296;struct Cyc_List_List**_T297;struct Cyc_List_List*_T298;void*_T299;struct Cyc_Tc_TcContext*_T29A;struct Cyc_Session_Session*_T29B;struct Cyc_List_List*_T29C;struct Cyc_List_List*_T29D;void*_T29E;struct _tuple22*_T29F;struct _tuple22 _T2A0;void*_T2A1;struct Cyc_Absyn_Exp*_T2A2;uintptr_t _T2A3;struct Cyc_Absyn_Exp*_T2A4;struct Cyc_List_List**_T2A5;void*_T2A6;struct Cyc_Tcpat_TcPatResult _T2A7;struct Cyc_Tc_TcContext*_T2A8;struct Cyc_Tcenv_Tenv*_T2A9;struct Cyc_Absyn_Pat*_T2AA;void**_T2AB;void*_T2AC;_Bool _T2AD;struct Cyc_Tcpat_TcPatResult _T2AE;struct Cyc_Tc_TcContext*_T2AF;struct Cyc_Session_Session*_T2B0;struct Cyc_Absyn_Pat*_T2B1;unsigned _T2B2;struct Cyc_Absyn_Pat*_T2B3;void*_T2B4;void*_T2B5;void*_T2B6;_Bool _T2B7;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2B8;struct Cyc_Absyn_Datatypefield*_T2B9;struct Cyc_Warn_String_Warn_Warg_struct _T2BA;struct Cyc_Warn_Typ_Warn_Warg_struct _T2BB;struct Cyc_Warn_String_Warn_Warg_struct _T2BC;struct Cyc_Warn_Typ_Warn_Warg_struct _T2BD;struct Cyc_Absyn_Pat*_T2BE;void*_T2BF;struct Cyc_Tc_TcContext*_T2C0;struct Cyc_Session_Session*_T2C1;struct Cyc_Warn_Context*_T2C2;struct Cyc_Absyn_Pat*_T2C3;unsigned _T2C4;struct _fat_ptr _T2C5;struct Cyc_List_List*_T2C6;struct Cyc_List_List*_T2C7;struct Cyc_Warn_String_Warn_Warg_struct _T2C8;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2C9;struct Cyc_Absyn_Datatypefield*_T2CA;struct Cyc_Tc_TcContext*_T2CB;struct Cyc_Session_Session*_T2CC;struct Cyc_Warn_Context*_T2CD;struct Cyc_Absyn_Pat*_T2CE;unsigned _T2CF;struct _fat_ptr _T2D0;struct Cyc_Warn_String_Warn_Warg_struct _T2D1;struct Cyc_Warn_Qvar_Warn_Warg_struct _T2D2;struct Cyc_Absyn_Datatypefield*_T2D3;struct Cyc_Tc_TcContext*_T2D4;struct Cyc_Session_Session*_T2D5;struct Cyc_Warn_Context*_T2D6;struct Cyc_Absyn_Pat*_T2D7;unsigned _T2D8;struct _fat_ptr _T2D9;struct Cyc_Tc_TcContext*_T2DA;struct Cyc_Session_Session*_T2DB;struct Cyc_Core_Opt*_T2DC;struct Cyc_Absyn_Pat*_T2DD;struct Cyc_Tcpat_TcPatResult _T2DE;
# 224
Cyc_Tcpat_resolve_pat(ctx,te,topt,p);{
void*t;{struct Cyc_Tcpat_TcPatResult _T2DF;
_T2DF.tvars_and_effconstr_opt= 0;_T2DF.patvars= 0;_T2DF.aquals_bounds= 0;_T0= _T2DF;}{struct Cyc_Tcpat_TcPatResult res=_T0;_T1= p;{
# 229
void*_T2DF=_T1->r;struct Cyc_Absyn_Datatypefield*_T2E0;struct Cyc_Absyn_Datatypedecl*_T2E1;_Bool _T2E2;struct Cyc_List_List*_T2E3;_Bool _T2E4;int _T2E5;void*_T2E6;void*_T2E7;_T2= (int*)_T2DF;_T3= *_T2;switch(_T3){case 0: _T4= 
# 231
_check_null(ctx);_T5= _T4->sess;_T6= Cyc_Tcenv_lookup_type_vars(te);_T7= topt;t= Cyc_Tcpat_any_type(_T5,_T6,_T7);goto _LL0;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;_T2E6= _T2E8->f2;}{struct Cyc_Absyn_Vardecl*vd=_T2E7;struct Cyc_Absyn_Pat*p2=_T2E6;_T8= vd;{
# 236
struct _tuple2*_T2E8=_T8->name;struct _fat_ptr _T2E9;{struct _tuple2 _T2EA=*_T2E8;_T9= _T2EA.f1;{struct _fat_ptr _T2EB=*_T9;_T2E9= _T2EB;}}{struct _fat_ptr v=_T2E9;_TA= v;_TB= 
_tag_fat("true",sizeof(char),5U);_TC= Cyc_strcmp(_TA,_TB);if(_TC==0)goto _TL46;else{goto _TL47;}_TL47: _TD= v;_TE= _tag_fat("false",sizeof(char),6U);_TF= Cyc_strcmp(_TD,_TE);if(_TF==0)goto _TL46;else{goto _TL44;}
_TL46:{struct Cyc_Warn_String_Warn_Warg_struct _T2EA;_T2EA.tag= 0;({__typeof__(_tag_fat("you probably do not want to use ",sizeof(char),33U))_T2EB=_tag_fat("you probably do not want to use ",sizeof(char),33U);_T2EA.f1= _T2EB;});_T10= _T2EA;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EA=_T10;{struct Cyc_Warn_String_Warn_Warg_struct _T2EB;_T2EB.tag= 0;
_T2EB.f1= v;_T11= _T2EB;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EB=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T2EC;_T2EC.tag= 0;({__typeof__(_tag_fat(" as a local variable",sizeof(char),21U))_T2ED=_tag_fat(" as a local variable",sizeof(char),21U);_T2EC.f1= _T2ED;});_T12= _T2EC;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EC=_T12;void*_T2ED[3];_T2ED[0]= & _T2EA;_T2ED[1]= & _T2EB;_T2ED[2]= & _T2EC;_T13= 
# 238
_check_null(ctx);_T14= _T13->sess;_T15= _T14->diag;_T16= p;_T17= _T16->loc;_T18= _tag_fat(_T2ED,sizeof(void*),3);Cyc_Warn_warning2(_T15,28U,_T17,_T18);}}}goto _TL45;_TL44: _TL45:
# 240
 res= Cyc_Tcpat_tcPatRec(ctx,te,p2,topt,rgn_pat,allow_ref_pat,access_exp);_T19= p2;_T1A= _T19->topt;
t= _check_null(_T1A);{
# 244
void*_T2EA=Cyc_Absyn_compress(t);_T1B= (int*)_T2EA;_T1C= *_T1B;if(_T1C!=5)goto _TL48;
# 246
if(rgn_pat==0)goto _TL4C;else{goto _TL4D;}_TL4D: _T1D= allow_ref_pat;if(_T1D)goto _TL4A;else{goto _TL4C;}
_TL4C:{struct Cyc_Warn_String_Warn_Warg_struct _T2EB;_T2EB.tag= 0;
({__typeof__(_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U))_T2EC=_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U);_T2EB.f1= _T2EC;});_T1E= _T2EB;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EB=_T1E;void*_T2EC[1];_T2EC[0]= & _T2EB;_T1F= 
# 247
_check_null(ctx);_T20= _T1F->sess;_T21= _T20->diag;_T22= p;_T23= _T22->loc;_T24= _tag_fat(_T2EC,sizeof(void*),1);Cyc_Warn_error2(_T21,_T23,_T24);}goto _TL4B;_TL4A: _TL4B: goto _LL28;_TL48: _T25= 
# 251
_check_null(ctx);_T26= _T25->sess;_T27= t;_T28= Cyc_Tcutil_type_kind(_T26,_T27);_T29= & Cyc_Kinds_mk;_T2A= (struct Cyc_Absyn_Kind*)_T29;_T2B= Cyc_Kinds_kind_leq(_T28,_T2A);if(_T2B)goto _TL4E;else{goto _TL50;}
_TL50:{struct Cyc_Warn_String_Warn_Warg_struct _T2EB;_T2EB.tag= 0;({__typeof__(_tag_fat("pattern would point to an abstract member",sizeof(char),42U))_T2EC=_tag_fat("pattern would point to an abstract member",sizeof(char),42U);_T2EB.f1= _T2EC;});_T2C= _T2EB;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EB=_T2C;void*_T2EC[1];_T2EC[0]= & _T2EB;_T2D= ctx;_T2E= _T2D->sess;_T2F= _T2E->diag;_T30= p;_T31= _T30->loc;_T32= _tag_fat(_T2EC,sizeof(void*),1);Cyc_Warn_error2(_T2F,_T31,_T32);}goto _TL4F;_TL4E: _TL4F: goto _LL28;_LL28:;}{struct Cyc_Absyn_Vardecl**_T2EA=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 255
*_T2EA= vd;_T33= (struct Cyc_Absyn_Vardecl**)_T2EA;}_T34= access_exp;_T35= & res.patvars;_T36= Cyc_Tcpat_pat_promote_array(te,t,rgn_pat);Cyc_Tcpat_set_vd(_T33,_T34,_T35,_T36);goto _LL0;}}}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;_T2E6= _T2E8->f2;}{struct Cyc_Absyn_Tvar*tv=_T2E7;struct Cyc_Absyn_Vardecl*vd=_T2E6;_T37= p;_T38= _T37->loc;_T39= te;{void*_T2E8[1];_T3B= tv;_T2E8[0]= (void*)_T3B;_T3C= _tag_fat(_T2E8,sizeof(void*),1);_T3A= Cyc_List_list(_T3C);}{
# 258
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T38,_T39,_T3A);_T3D= res;_T3E= _T3D.tvars_and_effconstr_opt;
if(_T3E!=0)goto _TL51;{struct _tuple1*_T2E8=_cycalloc(sizeof(struct _tuple1));
_T2E8->f0= 0;_T2E8->f1= 0;_T3F= (struct _tuple1*)_T2E8;}res.tvars_and_effconstr_opt= _T3F;goto _TL52;_TL51: _TL52: _T40= res;_T41= _T40.tvars_and_effconstr_opt;_T42= res;_T43= _T42.tvars_and_effconstr_opt;_T44= *_T43;_T45= _T44.f0;{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple20*_T2E9=_cycalloc(sizeof(struct _tuple20));
# 262
_T2E9->f0= tv;_T2E9->f1= (_Bool)1;_T47= (struct _tuple20*)_T2E9;}_T2E8->hd= _T47;_T2E8->tl= 0;_T46= (struct Cyc_List_List*)_T2E8;}
# 261
({__typeof__(
Cyc_List_append(_T45,_T46))_T2E8=Cyc_List_append(_T45,_T46);
# 261
(*_T41).f0= _T2E8;});_T48= ctx;_T49= p;_T4A= _T49->loc;_T4B= te2;_T4C= 
# 263
Cyc_Tcenv_lookup_type_vars(te2);_T4D= & Cyc_Kinds_mk;_T4E= (struct Cyc_Absyn_Kind*)_T4D;_T4F= (_Bool)1;_T50= (_Bool)0;_T51= vd;_T52= _T51->type;Cyc_Tctyp_check_type(_T48,_T4A,_T4B,_T4C,_T4E,_T4F,_T50,_T52);_T53= vd;{
void*_T2E8=_T53->type;void*_T2E9;_T54= (int*)_T2E8;_T55= *_T54;if(_T55!=4)goto _TL53;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2EA=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2E8;_T56= _T2EA->f1;_T57= _T56.ptr_atts;_T2E9= _T57.eff;}{void*eff=_T2E9;
# 267
void*atv=Cyc_Absyn_var_type(tv);_T58= 
_check_null(ctx);_T59= _T58->sess;_T5A= eff;_T5B= Cyc_Absyn_var_type(tv);_T5C= Cyc_Unify_unify(_T59,_T5A,_T5B);if(_T5C)goto _TL55;else{goto _TL57;}
_TL57:{struct Cyc_Warn_String_Warn_Warg_struct _T2EA;_T2EA.tag= 0;
({__typeof__(_tag_fat("Mismatched effect variables in alias pattern:",sizeof(char),46U))_T2EB=_tag_fat("Mismatched effect variables in alias pattern:",sizeof(char),46U);_T2EA.f1= _T2EB;});_T5D= _T2EA;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EA=_T5D;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2EB;_T2EB.tag= 2;_T2EB.f1= eff;_T5E= _T2EB;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2EB=_T5E;{struct Cyc_Warn_String_Warn_Warg_struct _T2EC;_T2EC.tag= 0;({__typeof__(_tag_fat(", ",sizeof(char),3U))_T2ED=_tag_fat(", ",sizeof(char),3U);_T2EC.f1= _T2ED;});_T5F= _T2EC;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EC=_T5F;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2ED;_T2ED.tag= 2;_T2ED.f1= atv;_T60= _T2ED;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2ED=_T60;void*_T2EE[4];_T2EE[0]= & _T2EA;_T2EE[1]= & _T2EB;_T2EE[2]= & _T2EC;_T2EE[3]= & _T2ED;_T61= ctx;_T62= _T61->sess;_T63= _T62->diag;_T64= p;_T65= _T64->loc;_T66= _tag_fat(_T2EE,sizeof(void*),4);Cyc_Warn_error2(_T63,_T65,_T66);}}}}goto _TL56;_TL55: _TL56: goto _LL2D;}_TL53: goto _LL2D;_LL2D:;}_T67= 
# 277
_check_null(ctx);_T68= _T67->sess;_T69= Cyc_Tcenv_lookup_type_vars(te);_T6A= topt;t= Cyc_Tcpat_any_type(_T68,_T69,_T6A);{
void*_T2E8=Cyc_Absyn_compress(t);_T6B= (int*)_T2E8;_T6C= *_T6B;if(_T6C!=5)goto _TL58;
# 280
if(rgn_pat==0)goto _TL5C;else{goto _TL5D;}_TL5D: _T6D= allow_ref_pat;if(_T6D)goto _TL5A;else{goto _TL5C;}
_TL5C:{struct Cyc_Warn_String_Warn_Warg_struct _T2E9;_T2E9.tag= 0;
({__typeof__(_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U))_T2EA=_tag_fat("array reference would point into unknown/unallowed region",sizeof(char),58U);_T2E9.f1= _T2EA;});_T6E= _T2E9;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E9=_T6E;void*_T2EA[1];_T2EA[0]= & _T2E9;_T6F= ctx;_T70= _T6F->sess;_T71= _T70->diag;_T72= p;_T73= _T72->loc;_T74= _tag_fat(_T2EA,sizeof(void*),1);Cyc_Warn_error2(_T71,_T73,_T74);}goto _TL5B;_TL5A: _TL5B: goto _LL32;_TL58: _T75= ctx;_T76= _T75->sess;_T77= t;_T78= 
# 285
Cyc_Tcutil_type_kind(_T76,_T77);_T79= & Cyc_Kinds_mk;_T7A= (struct Cyc_Absyn_Kind*)_T79;_T7B= Cyc_Kinds_kind_leq(_T78,_T7A);if(_T7B)goto _TL5E;else{goto _TL60;}
_TL60:{struct Cyc_Warn_String_Warn_Warg_struct _T2E9;_T2E9.tag= 0;({__typeof__(_tag_fat("pattern would point to an abstract member",sizeof(char),42U))_T2EA=_tag_fat("pattern would point to an abstract member",sizeof(char),42U);_T2E9.f1= _T2EA;});_T7C= _T2E9;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E9=_T7C;void*_T2EA[1];_T2EA[0]= & _T2E9;_T7D= ctx;_T7E= _T7D->sess;_T7F= _T7E->diag;_T80= p;_T81= _T80->loc;_T82= _tag_fat(_T2EA,sizeof(void*),1);Cyc_Warn_error2(_T7F,_T81,_T82);}goto _TL5F;_TL5E: _TL5F: goto _LL32;_LL32:;}{struct Cyc_Absyn_Vardecl**_T2E8=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 289
*_T2E8= vd;_T83= (struct Cyc_Absyn_Vardecl**)_T2E8;}_T84= access_exp;_T85= & res.patvars;_T86= vd;_T87= _T86->type;Cyc_Tcpat_set_vd(_T83,_T84,_T85,_T87);goto _LL0;}}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;_T2E6= _T2E8->f2;}{struct Cyc_Absyn_Vardecl*vd=_T2E7;struct Cyc_Absyn_Pat*p2=_T2E6;
# 293
res= Cyc_Tcpat_tcPatRec(ctx,te,p2,topt,rgn_pat,allow_ref_pat,access_exp);_T88= p2;_T89= _T88->topt;
t= _check_null(_T89);_T8A= allow_ref_pat;
if(_T8A)goto _TL64;else{goto _TL63;}_TL64: if(rgn_pat==0)goto _TL63;else{goto _TL61;}
_TL63:{struct Cyc_Warn_String_Warn_Warg_struct _T2E8;_T2E8.tag= 0;
({__typeof__(_tag_fat("* pattern would point into an unknown/unallowed region",sizeof(char),55U))_T2E9=_tag_fat("* pattern would point into an unknown/unallowed region",sizeof(char),55U);_T2E8.f1= _T2E9;});_T8B= _T2E8;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E8=_T8B;void*_T2E9[1];_T2E9[0]= & _T2E8;_T8C= 
# 296
_check_null(ctx);_T8D= _T8C->sess;_T8E= _T8D->diag;_T8F= p;_T90= _T8F->loc;_T91= _tag_fat(_T2E9,sizeof(void*),1);Cyc_Warn_error2(_T8E,_T90,_T91);}goto _LL0;
# 299
_TL61: _T92= _check_null(ctx);_T93= _T92->sess;_T94= Cyc_Tcenv_curr_aquals_bounds(te);_T95= t;_T96= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T93,_T94,_T95);if(!_T96)goto _TL65;{struct Cyc_Warn_String_Warn_Warg_struct _T2E8;_T2E8.tag= 0;
# 301
({__typeof__(_tag_fat("* pattern cannot take the address of an alias-free path",sizeof(char),56U))_T2E9=_tag_fat("* pattern cannot take the address of an alias-free path",sizeof(char),56U);_T2E8.f1= _T2E9;});_T97= _T2E8;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E8=_T97;void*_T2E9[1];_T2E9[0]= & _T2E8;_T98= ctx;_T99= _T98->sess;_T9A= _T99->diag;_T9B= p;_T9C= _T9B->loc;_T9D= _tag_fat(_T2E9,sizeof(void*),1);Cyc_Warn_error2(_T9A,_T9C,_T9D);}goto _TL66;_TL65: _TL66: {
struct Cyc_Absyn_Exp*new_access_exp=0;
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.elt_type= t;
pi.ptr_atts.eff= rgn_pat;
pi.ptr_atts.nullable= Cyc_Absyn_false_type;{
void*t2=Cyc_Absyn_pointer_type(pi);_T9E= access_exp;_T9F= (uintptr_t)_T9E;
if(!_T9F)goto _TL67;
new_access_exp= Cyc_Absyn_address_exp(access_exp,0U);_TA0= new_access_exp;
_TA0->topt= t2;goto _TL68;_TL67: _TL68:{struct Cyc_Absyn_Vardecl**_T2E8=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 312
*_T2E8= vd;_TA1= (struct Cyc_Absyn_Vardecl**)_T2E8;}_TA2= new_access_exp;_TA3= & res.patvars;_TA4= t2;Cyc_Tcpat_set_vd(_TA1,_TA2,_TA3,_TA4);goto _LL0;}}}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;_T2E6= _T2E8->f2;}{struct Cyc_Absyn_Tvar*tv=_T2E7;struct Cyc_Absyn_Vardecl*vd=_T2E6;{struct Cyc_Absyn_Vardecl**_T2E8=_cycalloc(sizeof(struct Cyc_Absyn_Vardecl*));
# 318
*_T2E8= vd;_TA5= (struct Cyc_Absyn_Vardecl**)_T2E8;}_TA6= access_exp;_TA7= & res.patvars;_TA8= vd;_TA9= _TA8->type;Cyc_Tcpat_set_vd(_TA5,_TA6,_TA7,_TA9);_TAA= p;_TAB= _TAA->loc;_TAC= te;{void*_T2E8[1];_TAE= tv;_T2E8[0]= (void*)_TAE;_TAF= _tag_fat(_T2E8,sizeof(void*),1);_TAD= Cyc_List_list(_TAF);}
# 322
Cyc_Tcenv_add_type_vars(_TAB,_TAC,_TAD);_TB0= res;_TB1= _TB0.tvars_and_effconstr_opt;
if(_TB1!=0)goto _TL69;{struct _tuple1*_T2E8=_cycalloc(sizeof(struct _tuple1));
_T2E8->f0= 0;_T2E8->f1= 0;_TB2= (struct _tuple1*)_T2E8;}res.tvars_and_effconstr_opt= _TB2;goto _TL6A;_TL69: _TL6A: _TB3= res;_TB4= _TB3.tvars_and_effconstr_opt;{struct Cyc_List_List*_T2E8=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple20*_T2E9=_cycalloc(sizeof(struct _tuple20));
# 326
_T2E9->f0= tv;_T2E9->f1= (_Bool)0;_TB6= (struct _tuple20*)_T2E9;}_T2E8->hd= _TB6;_TB7= res;_TB8= _TB7.tvars_and_effconstr_opt;_TB9= *_TB8;_T2E8->tl= _TB9.f0;_TB5= (struct Cyc_List_List*)_T2E8;}
# 325
(*_TB4).f0= _TB5;
# 327
t= Cyc_Absyn_size_type;goto _LL0;}case 9: _TBA= (struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T2DF;_TBB= _TBA->f1;if(_TBB!=Cyc_Absyn_Unsigned)goto _TL6B;
# 331
t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_uint_type);goto _LL0;_TL6B:
# 334
 t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_sint_type);goto _LL0;case 10:
# 337
 t= Cyc_Tcpat_num_type(topt,Cyc_Absyn_char_type);goto _LL0;case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T2DF;_T2E5= _T2E8->f2;}{int i=_T2E5;_TBC= topt;_TBD= i;_TBE= (unsigned)_TBD;_TBF= 
# 340
Cyc_Absyn_gen_float_type(_TBE);t= Cyc_Tcpat_num_type(_TBC,_TBF);goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;}{struct Cyc_Absyn_Enumdecl*ed=_T2E7;_TC0= topt;_TC1= ed;_TC2= _TC1->name;_TC3= ed;_TC4= 
# 343
Cyc_Absyn_enum_type(_TC2,_TC3);t= Cyc_Tcpat_num_type(_TC0,_TC4);goto _LL0;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;}{void*tenum=_T2E7;
# 346
t= Cyc_Tcpat_num_type(topt,tenum);goto _LL0;}case 8:
# 349
 if(topt==0)goto _TL6D;_TC5= topt;_TC6= *_TC5;{
void*_T2E8=Cyc_Absyn_compress(_TC6);_TC7= (int*)_T2E8;_TC8= *_TC7;if(_TC8!=4)goto _TL6F;_TC9= topt;
# 352
t= *_TC9;goto tcpat_end;_TL6F: goto _LL37;_LL37:;}goto _TL6E;_TL6D: _TL6E: {
# 357
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);
pi.ptr_atts.nullable= Cyc_Absyn_true_type;
t= Cyc_Absyn_pointer_type(pi);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;}{struct Cyc_Absyn_Pat*p2=_T2E7;
# 365
void*inner_typ=Cyc_Absyn_void_type;
void**inner_topt=0;
_Bool elt_const=(_Bool)0;
if(topt==0)goto _TL71;_TCA= topt;_TCB= *_TCA;{
void*_T2E8=Cyc_Absyn_compress(_TCB);struct Cyc_Absyn_Tqual _T2E9;void*_T2EA;_TCC= (int*)_T2E8;_TCD= *_TCC;if(_TCD!=4)goto _TL73;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2EB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2E8;_TCE= _T2EB->f1;_T2EA= _TCE.elt_type;_TCF= _T2EB->f1;_T2E9= _TCF.elt_tq;}{void*elt_typ=_T2EA;struct Cyc_Absyn_Tqual elt_tq=_T2E9;
# 371
inner_typ= elt_typ;
inner_topt= & inner_typ;_TD0= elt_tq;
elt_const= _TD0.real_const;goto _LL3C;}_TL73: goto _LL3C;_LL3C:;}goto _TL72;_TL71: _TL72: _TD1= 
# 382
_check_null(ctx);_TD2= _TD1->sess;_TD3= & Cyc_Kinds_eko;_TD4= (struct Cyc_Core_Opt*)_TD3;_TD5= Cyc_Tcenv_lookup_opt_type_vars(te);{void*ptr_rgn=Cyc_Absyn_new_evar(_TD2,_TD4,_TD5);
struct Cyc_Absyn_Exp*new_access_exp=0;_TD6= access_exp;_TD7= (uintptr_t)_TD6;
if(!_TD7)goto _TL75;
new_access_exp= Cyc_Absyn_deref_exp(access_exp,0U);goto _TL76;_TL75: _TL76: _TD8= res;_TD9= ctx;_TDA= te;_TDB= p2;_TDC= inner_topt;_TDD= ptr_rgn;_TDE= (_Bool)1;_TDF= new_access_exp;_TE0= 
Cyc_Tcpat_tcPatRec(_TD9,_TDA,_TDB,_TDC,_TDD,_TDE,_TDF);res= Cyc_Tcpat_combine_results(_TD8,_TE0);_TE1= p2;_TE2= _TE1->topt;_TE3= 
# 391
_check_null(_TE2);{void*_T2E8=Cyc_Absyn_compress(_TE3);struct Cyc_List_List*_T2E9;struct Cyc_Absyn_Datatypefield*_T2EA;struct Cyc_Absyn_Datatypedecl*_T2EB;_TE4= (int*)_T2E8;_TE5= *_TE4;if(_TE5!=0)goto _TL77;_TE6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E8;_TE7= _TE6->f1;_TE8= (int*)_TE7;_TE9= *_TE8;if(_TE9!=23)goto _TL79;_TEA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E8;_TEB= _TEA->f1;_TEC= (struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TEB;_TED= _TEC->f1;_TEE= _TED.KnownDatatypefield;_TEF= _TEE.tag;if(_TEF!=2)goto _TL7B;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2EC=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E8;_TF0= _T2EC->f1;{struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*_T2ED=(struct Cyc_Absyn_DatatypeFieldCon_Absyn_TyCon_struct*)_TF0;_TF1= _T2ED->f1;_TF2= _TF1.KnownDatatypefield;_TF3= _TF2.val;_T2EB= _TF3.f0;_TF4= _T2ED->f1;_TF5= _TF4.KnownDatatypefield;_TF6= _TF5.val;_T2EA= _TF6.f1;}_T2E9= _T2EC->f2;}{struct Cyc_Absyn_Datatypedecl*tud=_T2EB;struct Cyc_Absyn_Datatypefield*tuf=_T2EA;struct Cyc_List_List*targs=_T2E9;{
# 395
void*_T2EC=Cyc_Absyn_compress(inner_typ);_TF7= (int*)_T2EC;_TF8= *_TF7;if(_TF8!=0)goto _TL7D;_TF9= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2EC;_TFA= _TF9->f1;_TFB= (int*)_TFA;_TFC= *_TFB;if(_TFC!=23)goto _TL7F;goto DONT_PROMOTE;_TL7F: goto _LL49;_TL7D: _LL49: goto _LL46;_LL46:;}{struct Cyc_Absyn_Datatypedecl**_T2EC=_cycalloc(sizeof(struct Cyc_Absyn_Datatypedecl*));
# 402
*_T2EC= tud;_TFD= (struct Cyc_Absyn_Datatypedecl**)_T2EC;}_TFE= Cyc_Absyn_KnownDatatype(_TFD);_TFF= targs;{void*new_type=Cyc_Absyn_datatype_type(_TFE,_TFF);_T100= p2;
# 404
_T100->topt= new_type;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2EC=_cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T2EC->tag= 4;
# 406
_T2EC->f1.elt_type= new_type;_T102= elt_const;if(!_T102)goto _TL81;({__typeof__(Cyc_Absyn_const_tqual(0U))_T2ED=Cyc_Absyn_const_tqual(0U);_T2EC->f1.elt_tq= _T2ED;});goto _TL82;_TL81:({__typeof__(Cyc_Absyn_empty_tqual(0U))_T2ED=Cyc_Absyn_empty_tqual(0U);_T2EC->f1.elt_tq= _T2ED;});_TL82:
 _T2EC->f1.ptr_atts.eff= ptr_rgn;_T103= ctx;_T104= _T103->sess;_T105= Cyc_Tcenv_lookup_type_vars(te);({__typeof__(Cyc_Tcutil_any_bool(_T104,_T105))_T2ED=Cyc_Tcutil_any_bool(_T104,_T105);_T2EC->f1.ptr_atts.nullable= _T2ED;});({__typeof__(Cyc_Absyn_bounds_one())_T2ED=Cyc_Absyn_bounds_one();_T2EC->f1.ptr_atts.bounds= _T2ED;});
_T2EC->f1.ptr_atts.zero_term= Cyc_Absyn_false_type;_T2EC->f1.ptr_atts.ptrloc= 0;_T106= ctx;_T107= _T106->sess;_T108= Cyc_Tcenv_lookup_type_vars(te);({__typeof__(Cyc_Tcutil_any_bool(_T107,_T108))_T2ED=Cyc_Tcutil_any_bool(_T107,_T108);_T2EC->f1.ptr_atts.autoreleased= _T2ED;});_T109= ctx;_T10A= _T109->sess;_T10B= & Cyc_Kinds_aqko;_T10C= (struct Cyc_Core_Opt*)_T10B;_T10D= 
Cyc_Tcenv_lookup_opt_type_vars(te);({__typeof__(Cyc_Absyn_new_evar(_T10A,_T10C,_T10D))_T2ED=Cyc_Absyn_new_evar(_T10A,_T10C,_T10D);_T2EC->f1.ptr_atts.aqual= _T2ED;});_T101= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2EC;}
# 405
t= (void*)_T101;goto _LL41;}}_TL7B: goto _LL44;_TL79: goto _LL44;_TL77: _LL44:
# 412
 DONT_PROMOTE:{
struct Cyc_Absyn_PtrInfo pi=Cyc_Tcexp_fresh_pointer_type(te);_T10E= p2;_T10F= _T10E->topt;
({__typeof__(_check_null(_T10F))_T2EC=_check_null(_T10F);pi.elt_type= _T2EC;});_T111= elt_const;
if(!_T111)goto _TL83;_T110= Cyc_Absyn_const_tqual(0U);goto _TL84;_TL83: _T110= Cyc_Absyn_empty_tqual(0U);_TL84: pi.elt_tq= _T110;
pi.ptr_atts.eff= ptr_rgn;
t= Cyc_Absyn_pointer_type(pi);}_LL41:;}_T112= new_access_exp;_T113= (uintptr_t)_T112;
# 419
if(!_T113)goto _TL85;_T114= new_access_exp;_T115= p2;
_T114->topt= _T115->topt;goto _TL86;_TL85: _TL86: goto _LL0;}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T2DF;_T2E7= _T2E8->f1;_T2E4= _T2E8->f2;_T2E3= _T2E8->f3;_T116= (struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T2DF;_T117= & _T116->f4;_T2E6= (struct Cyc_List_List**)_T117;_T2E2= _T2E8->f5;}{void*atype=_T2E7;_Bool is_tuple=_T2E4;struct Cyc_List_List*exist_ts=_T2E3;struct Cyc_List_List**dps_p=(struct Cyc_List_List**)_T2E6;_Bool dots=_T2E2;_T118= dps_p;{
# 424
struct Cyc_List_List*dps=*_T118;
if(atype!=0)goto _TL87;_T119= 
# 427
_check_null(ctx);_T11A= _T119->sess;_T11B= Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_T11A,_T11B);goto _LL0;_TL87:
# 430
 t= atype;{
void*_T2E8=Cyc_Absyn_compress(t);struct Cyc_List_List*_T2E9;_Bool _T2EA;enum Cyc_Absyn_AggrKind _T2EB;struct Cyc_Absyn_Aggrdecl*_T2EC;union Cyc_Absyn_AggrInfo _T2ED;_T11C= (int*)_T2E8;_T11D= *_T11C;switch(_T11D){case 0: _T11E= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E8;_T11F= _T11E->f1;_T120= (int*)_T11F;_T121= *_T120;if(_T121!=24)goto _TL8A;_T122= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E8;_T123= _T122->f1;_T124= (struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T123;_T125= _T124->f1;_T126= _T125.KnownAggr;_T127= _T126.tag;if(_T127!=2)goto _TL8C;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2EE=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2E8;_T128= _T2EE->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T2EF=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T128;_T2ED= _T2EF->f1;_T129= _T2ED.KnownAggr;_T12A= _T129.val;{struct Cyc_Absyn_Aggrdecl*_T2F0=*_T12A;_T2EC= _T2F0;}}}{union Cyc_Absyn_AggrInfo ainfo=_T2ED;struct Cyc_Absyn_Aggrdecl*ad=_T2EC;_T12B= ad;_T12C= _T12B->impl;
# 433
if(_T12C!=0)goto _TL8E;{struct Cyc_Warn_String_Warn_Warg_struct _T2EE;_T2EE.tag= 0;
({__typeof__(_tag_fat("can't destructure abstract ",sizeof(char),28U))_T2EF=_tag_fat("can't destructure abstract ",sizeof(char),28U);_T2EE.f1= _T2EF;});_T12D= _T2EE;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EE=_T12D;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T2EF;_T2EF.tag= 6;_T2EF.f1= ad;_T12E= _T2EF;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T2EF=_T12E;void*_T2F0[2];_T2F0[0]= & _T2EE;_T2F0[1]= & _T2EF;_T12F= _check_null(ctx);_T130= _T12F->sess;_T131= _T130->diag;_T132= p;_T133= _T132->loc;_T134= _tag_fat(_T2F0,sizeof(void*),2);Cyc_Warn_error2(_T131,_T133,_T134);}}_T135= ctx;_T136= _T135->sess;_T137= 
Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_T136,_T137);goto _LL4B;_TL8E: _T138= ad;_T139= _T138->kind;_T13A= (int)_T139;
# 440
if(_T13A!=1)goto _TL90;_T13B= ad;_T13C= _T13B->impl;_T13D= _T13C->tagged;if(!_T13D)goto _TL90;
allow_ref_pat= (_Bool)0;goto _TL91;_TL90: _TL91:
 if(exist_ts==0)goto _TL92;
# 446
if(topt==0)goto _TL96;else{goto _TL97;}_TL97: _T13E= _check_null(ctx);_T13F= _T13E->sess;_T140= topt;_T141= *_T140;_T142= Cyc_Tcutil_type_kind(_T13F,_T141);_T143= & Cyc_Kinds_ak;_T144= (struct Cyc_Absyn_Kind*)_T143;if(_T142!=_T144)goto _TL96;else{goto _TL94;}
_TL96: allow_ref_pat= (_Bool)0;goto _TL95;_TL94: _TL95: goto _TL93;_TL92: _TL93:{struct _RegionHandle _T2EE=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T2EE;_push_region(rgn);{
# 453
struct Cyc_List_List*var_tvs=0;_T145= ad;_T146= _T145->impl;_T147= 
_check_null(_T146);{struct Cyc_List_List*u=_T147->exist_vars;{
struct Cyc_List_List*t=exist_ts;_TL9B: if(t!=0)goto _TL99;else{goto _TL9A;}
_TL99: _T148= t;_T149= _T148->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T149;_T14A= 
_check_null(u);_T14B= _T14A->hd;{struct Cyc_Absyn_Tvar*uv=(struct Cyc_Absyn_Tvar*)_T14B;_T14C= u;
u= _T14C->tl;_T14D= tv;_T14E= _T14D->kind;{
void*kb1=Cyc_Kinds_compress_kb(_T14E);_T14F= uv;_T150= _T14F->kind;{
void*kb2=Cyc_Kinds_compress_kb(_T150);
struct Cyc_Absyn_Kind*k2;{struct Cyc_Absyn_Kind*_T2EF;_T151= kb2;_T152= (int*)_T151;_T153= *_T152;switch(_T153){case 2: _T154= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2F0=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T154;_T2EF= _T2F0->f2;}{struct Cyc_Absyn_Kind*k=_T2EF;_T2EF= k;goto _LL56;}case 0: _T155= kb2;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2F0=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T155;_T2EF= _T2F0->f1;}_LL56: {struct Cyc_Absyn_Kind*k=_T2EF;
# 466
k2= k;goto _LL52;}default:{struct Cyc_Warn_String_Warn_Warg_struct _T2F0;_T2F0.tag= 0;
# 469
({__typeof__(_tag_fat("unconstrained existential tyvar in aggregate",sizeof(char),45U))_T2F1=_tag_fat("unconstrained existential tyvar in aggregate",sizeof(char),45U);_T2F0.f1= _T2F1;});_T156= _T2F0;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F0=_T156;void*_T2F1[1];_T2F1[0]= & _T2F0;_T157= _tag_fat(_T2F1,sizeof(void*),1);Cyc_Warn_impos2(_T157);}}_LL52:;}{struct Cyc_Absyn_Kind*_T2EF;void*_T2F0;_T158= kb1;_T159= (int*)_T158;_T15A= *_T159;switch(_T15A){case 0: _T15B= kb1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T2F1=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T15B;_T2F0= _T2F1->f1;}{struct Cyc_Absyn_Kind*k1=_T2F0;_T15C= 
# 474
Cyc_Kinds_kind_leq(k2,k1);if(_T15C)goto _TL9E;else{goto _TLA0;}
_TLA0:{struct Cyc_Warn_String_Warn_Warg_struct _T2F1;_T2F1.tag= 0;({__typeof__(_tag_fat("type variable ",sizeof(char),15U))_T2F2=_tag_fat("type variable ",sizeof(char),15U);_T2F1.f1= _T2F2;});_T15D= _T2F1;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F1=_T15D;{struct Cyc_Warn_Tvar_Warn_Warg_struct _T2F2;_T2F2.tag= 7;_T2F2.f1= tv;_T15E= _T2F2;}{struct Cyc_Warn_Tvar_Warn_Warg_struct _T2F2=_T15E;{struct Cyc_Warn_String_Warn_Warg_struct _T2F3;_T2F3.tag= 0;({__typeof__(_tag_fat(" has kind ",sizeof(char),11U))_T2F4=_tag_fat(" has kind ",sizeof(char),11U);_T2F3.f1= _T2F4;});_T15F= _T2F3;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F3=_T15F;{struct Cyc_Warn_KindBound_Warn_Warg_struct _T2F4;_T2F4.tag= 8;_T2F4.f1= kb1;_T160= _T2F4;}{struct Cyc_Warn_KindBound_Warn_Warg_struct _T2F4=_T160;{struct Cyc_Warn_String_Warn_Warg_struct _T2F5;_T2F5.tag= 0;
({__typeof__(_tag_fat(" but must have at least kind ",sizeof(char),30U))_T2F6=_tag_fat(" but must have at least kind ",sizeof(char),30U);_T2F5.f1= _T2F6;});_T161= _T2F5;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F5=_T161;{struct Cyc_Warn_Kind_Warn_Warg_struct _T2F6;_T2F6.tag= 9;_T2F6.f1= k2;_T162= _T2F6;}{struct Cyc_Warn_Kind_Warn_Warg_struct _T2F6=_T162;void*_T2F7[6];_T2F7[0]= & _T2F1;_T2F7[1]= & _T2F2;_T2F7[2]= & _T2F3;_T2F7[3]= & _T2F4;_T2F7[4]= & _T2F5;_T2F7[5]= & _T2F6;_T163= 
# 475
_check_null(ctx);_T164= _T163->sess;_T165= _T164->diag;_T166= p;_T167= _T166->loc;_T168= _tag_fat(_T2F7,sizeof(void*),6);Cyc_Warn_error2(_T165,_T167,_T168);}}}}}}goto _TL9F;_TL9E: _TL9F: goto _LL59;}case 2: _T169= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2F1=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T169;_T16A= kb1;_T16B= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T16A;_T16C= & _T16B->f1;_T2F0= (struct Cyc_Core_Opt**)_T16C;_T2EF= _T2F1->f2;}{struct Cyc_Core_Opt**f=_T2F0;struct Cyc_Absyn_Kind*k=_T2EF;_T2F0= f;goto _LL5F;}default: _T16D= kb1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T2F1=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T16D;_T16E= kb1;_T16F= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T16E;_T170= & _T16F->f1;_T2F0= (struct Cyc_Core_Opt**)_T170;}_LL5F: {struct Cyc_Core_Opt**f=(struct Cyc_Core_Opt**)_T2F0;_T171= f;{struct Cyc_Core_Opt*_T2F1=_cycalloc(sizeof(struct Cyc_Core_Opt));
# 481
_T2F1->v= kb2;_T172= (struct Cyc_Core_Opt*)_T2F1;}*_T171= _T172;goto _LL59;}}_LL59:;}{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T2EF=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T2EF->tag= 2;
# 484
_T2EF->f1= tv;_T173= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T2EF;}{void*vartype=(void*)_T173;_T175= rgn;{struct Cyc_List_List*_T2EF=_region_malloc(_T175,0U,sizeof(struct Cyc_List_List));
_T2EF->hd= vartype;_T2EF->tl= var_tvs;_T174= (struct Cyc_List_List*)_T2EF;}var_tvs= _T174;}}}}}_T176= t;
# 455
t= _T176->tl;goto _TL9B;_TL9A:;}
# 501
var_tvs= Cyc_List_imp_rev(var_tvs);_T177= p;_T178= _T177->loc;_T179= te;_T17A= exist_ts;{
# 503
struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T178,_T179,_T17A);{struct _tuple16 _T2EF;_T17C= te2;
# 505
_T2EF.f0= _T17C->sess;({__typeof__(Cyc_Tcenv_lookup_type_vars(te2))_T2F0=Cyc_Tcenv_lookup_type_vars(te2);_T2EF.f1= _T2F0;});_T2EF.f2= rgn;_T17B= _T2EF;}{struct _tuple16 env=_T17B;_T17D= rgn;_T17E= & Cyc_Tcutil_r_make_inst_var__fn;_T17F= & env;_T180= (void*)_T17F;_T181= ad;_T182= _T181->tvs;{
struct Cyc_List_List*all_inst=Cyc_List_rmap_c(_T17D,_T17E,_T180,_T182);_T183= rgn;_T184= rgn;_T185= ad;_T186= _T185->impl;_T187= 
_check_null(_T186);_T188= _T187->exist_vars;_T189= var_tvs;{struct Cyc_List_List*exist_inst=Cyc_List_rzip(_T183,_T184,_T188,_T189);_T18A= & Cyc_Core_snd__fn;_T18B= all_inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T18A,_T18B);_T18C= & Cyc_Core_snd__fn;_T18D= exist_inst;{
struct Cyc_List_List*exist_typs=Cyc_List_map(_T18C,_T18D);
struct Cyc_List_List*inst=Cyc_List_rappend(rgn,all_inst,exist_inst);
# 512
if(exist_ts!=0)goto _TLA3;else{goto _TLA4;}_TLA4: _T18E= ad;_T18F= _T18E->impl;_T190= 
_check_null(_T18F);_T191= _T190->effconstr;
# 512
if(_T191!=0)goto _TLA3;else{goto _TLA1;}
# 514
_TLA3: _T192= res;_T193= _T192.tvars_and_effconstr_opt;if(_T193!=0)goto _TLA5;{struct _tuple1*_T2EF=_cycalloc(sizeof(struct _tuple1));
_T2EF->f0= 0;_T2EF->f1= 0;_T194= (struct _tuple1*)_T2EF;}res.tvars_and_effconstr_opt= _T194;goto _TLA6;_TLA5: _TLA6: _T195= res;_T196= _T195.tvars_and_effconstr_opt;_T197= res;_T198= _T197.tvars_and_effconstr_opt;_T199= *_T198;_T19A= _T199.f0;_T19B= & Cyc_Tcpat_add_false__fn;_T19C= exist_ts;_T19D= 
# 517
Cyc_List_map(_T19B,_T19C);
# 516
({__typeof__(
Cyc_List_append(_T19A,_T19D))_T2EF=Cyc_List_append(_T19A,_T19D);
# 516
(*_T196).f0= _T2EF;});_T19E= 
# 521
_check_null(ctx);_T19F= _T19E->sess;_T1A0= rgn;_T1A1= inst;_T1A2= ad;_T1A3= _T1A2->impl;_T1A4= _check_null(_T1A3);_T1A5= _T1A4->effconstr;{struct Cyc_List_List*ec_inst=Cyc_Tcutil_rsubst_effconstr(_T19F,_T1A0,_T1A1,_T1A5);_T1A6= res;_T1A7= _T1A6.tvars_and_effconstr_opt;_T1A8= res;_T1A9= _T1A8.tvars_and_effconstr_opt;_T1AA= *_T1A9;_T1AB= _T1AA.f1;_T1AC= ec_inst;
# 523
({__typeof__(
Cyc_List_append(_T1AB,_T1AC))_T2EF=Cyc_List_append(_T1AB,_T1AC);
# 523
(*_T1A7).f1= _T2EF;});{
# 525
struct Cyc_List_List*aqb_inst=0;_T1AD= ad;_T1AE= _T1AD->impl;_T1AF= 
_check_null(_T1AE);{struct Cyc_List_List*aqb=_T1AF->qual_bnd;_TLAA: if(aqb!=0)goto _TLA8;else{goto _TLA9;}
_TLA8:{struct _tuple0 _T2EF;_T1B1= ctx;_T1B2= _T1B1->sess;_T1B3= rgn;_T1B4= inst;_T1B5= aqb;_T1B6= _T1B5->hd;_T1B7= (struct _tuple0*)_T1B6;_T1B8= *_T1B7;_T1B9= _T1B8.f0;({__typeof__(Cyc_Tcutil_rsubstitute(_T1B2,_T1B3,_T1B4,_T1B9))_T2F0=Cyc_Tcutil_rsubstitute(_T1B2,_T1B3,_T1B4,_T1B9);_T2EF.f0= _T2F0;});_T1BA= ctx;_T1BB= _T1BA->sess;_T1BC= rgn;_T1BD= inst;_T1BE= aqb;_T1BF= _T1BE->hd;_T1C0= (struct _tuple0*)_T1BF;_T1C1= *_T1C0;_T1C2= _T1C1.f1;
({__typeof__(Cyc_Tcutil_rsubstitute(_T1BB,_T1BC,_T1BD,_T1C2))_T2F0=Cyc_Tcutil_rsubstitute(_T1BB,_T1BC,_T1BD,_T1C2);_T2EF.f1= _T2F0;});_T1B0= _T2EF;}{
# 527
struct _tuple0 _T2EF=_T1B0;void*_T2F0;void*_T2F1;_T2F1= _T2EF.f0;_T2F0= _T2EF.f1;{void*tv=_T2F1;void*b=_T2F0;{struct Cyc_List_List*_T2F2=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T2F3=_cycalloc(sizeof(struct _tuple0));
# 529
_T2F3->f0= tv;_T2F3->f1= b;_T1C4= (struct _tuple0*)_T2F3;}_T2F2->hd= _T1C4;_T2F2->tl= aqb_inst;_T1C3= (struct Cyc_List_List*)_T2F2;}aqb_inst= _T1C3;}}_T1C5= aqb;
# 526
aqb= _T1C5->tl;goto _TLAA;_TLA9:;}
# 531
aqb_inst= Cyc_List_imp_rev(aqb_inst);
res.aquals_bounds= aqb_inst;}}goto _TLA2;_TLA1: _TLA2:{struct Cyc_Absyn_Aggrdecl**_T2EF=_cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl*));
# 536
*_T2EF= ad;_T1C6= (struct Cyc_Absyn_Aggrdecl**)_T2EF;}_T1C7= Cyc_Absyn_KnownAggr(_T1C6);_T1C8= all_typs;t= Cyc_Absyn_aggr_type(_T1C7,_T1C8);_T1C9= dots;
if(!_T1C9)goto _TLAB;_T1CA= ad;_T1CB= _T1CA->kind;_T1CC= (int)_T1CB;if(_T1CC!=1)goto _TLAB;_T1CD= 
_check_null(ctx);_T1CE= _T1CD->sess;_T1CF= _T1CE->diag;_T1D0= p;_T1D1= _T1D0->loc;_T1D2= 
_tag_fat("`...' pattern not allowed in union pattern",sizeof(char),43U);_T1D3= _tag_fat(0U,sizeof(void*),0);
# 538
Cyc_Warn_warning(_T1CF,28U,_T1D1,_T1D2,_T1D3);goto _TLAC;
# 540
_TLAB: _T1D4= dots;if(!_T1D4)goto _TLAD;_T1D5= dps_p;_T1D6= 
_check_null(ctx);_T1D7= _T1D6->sess;_T1D8= dps;_T1D9= Cyc_List_length(dps);_T1DA= ad;_T1DB= _T1DA->impl;_T1DC= _check_null(_T1DB);_T1DD= _T1DC->fields;_T1DE= Cyc_List_length(_T1DD);_T1DF= & Cyc_Tcpat_wild_dlp__fn;_T1E0= p;_T1E1= _T1E0->loc;_T1E2= 
_tag_fat("struct",sizeof(char),7U);
# 541
({__typeof__(Cyc_Tcpat_remove_dots(_T1D7,_T1D8,_T1D9,_T1DE,_T1DF,_T1E1,_T1E2))_T2EF=Cyc_Tcpat_remove_dots(_T1D7,_T1D8,_T1D9,_T1DE,_T1DF,_T1E1,_T1E2);*_T1D5= _T2EF;});_T1E3= dps_p;
# 543
dps= *_T1E3;goto _TLAE;_TLAD: _TLAE: _TLAC: _T1E4= 
# 546
_check_null(ctx);_T1E5= _T1E4->sess;_T1E6= rgn;_T1E7= p;_T1E8= _T1E7->loc;_T1E9= dps;_T1EA= ad;_T1EB= _T1EA->kind;_T1EC= ad;_T1ED= _T1EC->impl;_T1EE= _check_null(_T1ED);_T1EF= _T1EE->fields;{
# 545
struct Cyc_List_List*fields=Cyc_Tcutil_resolve_aggregate_designators(_T1E5,_T1E6,_T1E8,_T1E9,_T1EB,_T1EF);
# 547
_TLB2: if(fields!=0)goto _TLB0;else{goto _TLB1;}
_TLB0: _T1F0= fields;_T1F1= _T1F0->hd;{struct _tuple21*_T2EF=(struct _tuple21*)_T1F1;struct Cyc_Absyn_Pat*_T2F0;struct Cyc_Absyn_Aggrfield*_T2F1;{struct _tuple21 _T2F2=*_T2EF;_T2F1= _T2F2.f0;_T2F0= _T2F2.f1;}{struct Cyc_Absyn_Aggrfield*field=_T2F1;struct Cyc_Absyn_Pat*pat=_T2F0;_T1F2= ctx;_T1F3= _T1F2->sess;_T1F4= rgn;_T1F5= inst;_T1F6= field;_T1F7= _T1F6->type;{
void*inst_fieldtyp=Cyc_Tcutil_rsubstitute(_T1F3,_T1F4,_T1F5,_T1F7);
# 551
struct Cyc_Absyn_Exp*new_access_exp=0;_T1F8= access_exp;_T1F9= (uintptr_t)_T1F8;
if(!_T1F9)goto _TLB3;_T1FA= access_exp;_T1FB= field;_T1FC= _T1FB->name;
new_access_exp= Cyc_Absyn_aggrmember_exp(_T1FA,_T1FC,0U);goto _TLB4;_TLB3: _TLB4: _T1FD= res;_T1FE= ctx;_T1FF= te2;_T200= pat;_T201= & inst_fieldtyp;_T202= rgn_pat;_T203= allow_ref_pat;_T204= new_access_exp;_T205= 
# 555
Cyc_Tcpat_tcPatRec(_T1FE,_T1FF,_T200,_T201,_T202,_T203,_T204);
# 554
res= Cyc_Tcpat_combine_results(_T1FD,_T205);_T206= ctx;_T207= _T206->sess;_T208= p;_T209= _T208->loc;_T20A= pat;_T20B= _T20A->topt;_T20C= 
# 559
_check_null(_T20B);_T20D= inst_fieldtyp;_T20E= Cyc_Unify_unify_and_constrain(_T207,_T209,_T20C,_T20D);if(_T20E)goto _TLB5;else{goto _TLB7;}
_TLB7:{struct Cyc_Warn_String_Warn_Warg_struct _T2F2;_T2F2.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T2F3=_tag_fat("field ",sizeof(char),7U);_T2F2.f1= _T2F3;});_T20F= _T2F2;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F2=_T20F;{struct Cyc_Warn_String_Warn_Warg_struct _T2F3;_T2F3.tag= 0;_T211= field;_T212= _T211->name;_T2F3.f1= *_T212;_T210= _T2F3;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F3=_T210;{struct Cyc_Warn_String_Warn_Warg_struct _T2F4;_T2F4.tag= 0;({__typeof__(_tag_fat(" of ",sizeof(char),5U))_T2F5=_tag_fat(" of ",sizeof(char),5U);_T2F4.f1= _T2F5;});_T213= _T2F4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F4=_T213;{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T2F5;_T2F5.tag= 6;_T2F5.f1= ad;_T214= _T2F5;}{struct Cyc_Warn_Aggrdecl_Warn_Warg_struct _T2F5=_T214;{struct Cyc_Warn_String_Warn_Warg_struct _T2F6;_T2F6.tag= 0;
({__typeof__(_tag_fat(" pattern expects type ",sizeof(char),23U))_T2F7=_tag_fat(" pattern expects type ",sizeof(char),23U);_T2F6.f1= _T2F7;});_T215= _T2F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F6=_T215;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F7;_T2F7.tag= 2;_T2F7.f1= inst_fieldtyp;_T216= _T2F7;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F7=_T216;{struct Cyc_Warn_String_Warn_Warg_struct _T2F8;_T2F8.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T2F9=_tag_fat(" != ",sizeof(char),5U);_T2F8.f1= _T2F9;});_T217= _T2F8;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F8=_T217;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F9;_T2F9.tag= 2;_T219= pat;_T21A= _T219->topt;({__typeof__(_check_null(_T21A))_T2FA=_check_null(_T21A);_T2F9.f1= _T2FA;});_T218= _T2F9;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F9=_T218;void*_T2FA[8];_T2FA[0]= & _T2F2;_T2FA[1]= & _T2F3;_T2FA[2]= & _T2F4;_T2FA[3]= & _T2F5;_T2FA[4]= & _T2F6;_T2FA[5]= & _T2F7;_T2FA[6]= & _T2F8;_T2FA[7]= & _T2F9;_T21B= ctx;_T21C= _T21B->sess;_T21D= _T21C->diag;_T21E= p;_T21F= _T21E->loc;_T220= _tag_fat(_T2FA,sizeof(void*),8);Cyc_Warn_error2(_T21D,_T21F,_T220);}}}}}}}}goto _TLB6;_TLB5: _TLB6: _T221= new_access_exp;_T222= (uintptr_t)_T221;
if(!_T222)goto _TLB8;_T223= new_access_exp;_T224= pat;
_T223->topt= _T224->topt;goto _TLB9;_TLB8: _TLB9:;}}}_T225= fields;
# 547
fields= _T225->tl;goto _TLB2;_TLB1:;}}}}}}}}}_pop_region();}goto _LL4B;}_TL8C: goto _LL50;_TL8A: goto _LL50;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T2EE=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T2E8;_T2EB= _T2EE->f1;_T2EA= _T2EE->f2;_T2E9= _T2EE->f3;}{enum Cyc_Absyn_AggrKind ak=_T2EB;_Bool is_tuple=_T2EA;struct Cyc_List_List*afs=_T2E9;
# 569
if(exist_ts==0)goto _TLBA;{struct Cyc_Warn_String_Warn_Warg_struct _T2EE;_T2EE.tag= 0;
({__typeof__(_tag_fat("bad existentially-bound type variables",sizeof(char),39U))_T2EF=_tag_fat("bad existentially-bound type variables",sizeof(char),39U);_T2EE.f1= _T2EF;});_T226= _T2EE;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EE=_T226;void*_T2EF[1];_T2EF[0]= & _T2EE;_T227= _check_null(ctx);_T228= _T227->sess;_T229= _T228->diag;_T22A= p;_T22B= _T22A->loc;_T22C= _tag_fat(_T2EF,sizeof(void*),1);Cyc_Warn_error2(_T229,_T22B,_T22C);}goto _TLBB;_TLBA: _TLBB: _T22D= dots;
if(!_T22D)goto _TLBC;_T22E= ak;_T22F= (int)_T22E;if(_T22F!=1)goto _TLBC;_T230= 
_check_null(ctx);_T231= _T230->sess;_T232= _T231->diag;_T233= p;_T234= _T233->loc;_T235= 
_tag_fat("`...' patterns not allowed in union pattern",sizeof(char),44U);_T236= _tag_fat(0U,sizeof(void*),0);
# 572
Cyc_Warn_warning(_T232,28U,_T234,_T235,_T236);goto _TLBD;
# 574
_TLBC: _T237= dots;if(!_T237)goto _TLBE;_T238= dps_p;_T239= 
_check_null(ctx);_T23A= _T239->sess;_T23B= dps;_T23C= Cyc_List_length(dps);_T23D= Cyc_List_length(afs);_T23E= & Cyc_Tcpat_wild_dlp__fn;_T23F= p;_T240= _T23F->loc;_T242= is_tuple;
if(!_T242)goto _TLC0;_T241= _tag_fat("tuple",sizeof(char),6U);goto _TLC1;_TLC0: _T241= _tag_fat("struct",sizeof(char),7U);_TLC1:
# 575
({__typeof__(Cyc_Tcpat_remove_dots(_T23A,_T23B,_T23C,_T23D,_T23E,_T240,_T241))_T2EE=Cyc_Tcpat_remove_dots(_T23A,_T23B,_T23C,_T23D,_T23E,_T240,_T241);*_T238= _T2EE;});_T243= dps_p;
# 577
dps= *_T243;goto _TLBF;_TLBE: _TLBF: _TLBD:{struct _RegionHandle _T2EE=_new_region(0U,"rgn");struct _RegionHandle*rgn=& _T2EE;_push_region(rgn);_T244= 
# 582
_check_null(ctx);_T245= _T244->sess;_T246= rgn;_T247= p;_T248= _T247->loc;_T249= dps;_T24A= ak;_T24B= afs;{
# 581
struct Cyc_List_List*fields=
Cyc_Tcutil_resolve_aggregate_designators(_T245,_T246,_T248,_T249,_T24A,_T24B);
_TLC5: if(fields!=0)goto _TLC3;else{goto _TLC4;}
_TLC3: _T24C= fields;_T24D= _T24C->hd;{struct _tuple21*_T2EF=(struct _tuple21*)_T24D;struct Cyc_Absyn_Pat*_T2F0;struct Cyc_Absyn_Aggrfield*_T2F1;{struct _tuple21 _T2F2=*_T2EF;_T2F1= _T2F2.f0;_T2F0= _T2F2.f1;}{struct Cyc_Absyn_Aggrfield*field=_T2F1;struct Cyc_Absyn_Pat*pat=_T2F0;_T24E= field;{
void*fieldtyp=_T24E->type;
struct Cyc_Absyn_Exp*new_access_exp=0;_T24F= access_exp;_T250= (uintptr_t)_T24F;
if(!_T250)goto _TLC6;_T251= access_exp;_T252= field;_T253= _T252->name;
new_access_exp= Cyc_Absyn_aggrmember_exp(_T251,_T253,0U);goto _TLC7;_TLC6: _TLC7: _T254= res;_T255= ctx;_T256= te;_T257= pat;_T258= & fieldtyp;_T259= rgn_pat;_T25A= allow_ref_pat;_T25B= new_access_exp;_T25C= 
# 590
Cyc_Tcpat_tcPatRec(_T255,_T256,_T257,_T258,_T259,_T25A,_T25B);
# 589
res= Cyc_Tcpat_combine_results(_T254,_T25C);_T25D= ctx;_T25E= _T25D->sess;_T25F= p;_T260= _T25F->loc;_T261= pat;_T262= _T261->topt;_T263= 
# 594
_check_null(_T262);_T264= fieldtyp;_T265= Cyc_Unify_unify_and_constrain(_T25E,_T260,_T263,_T264);if(_T265)goto _TLC8;else{goto _TLCA;}
_TLCA:{struct Cyc_Warn_String_Warn_Warg_struct _T2F2;_T2F2.tag= 0;({__typeof__(_tag_fat("field ",sizeof(char),7U))_T2F3=_tag_fat("field ",sizeof(char),7U);_T2F2.f1= _T2F3;});_T266= _T2F2;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F2=_T266;{struct Cyc_Warn_String_Warn_Warg_struct _T2F3;_T2F3.tag= 0;_T268= field;_T269= _T268->name;_T2F3.f1= *_T269;_T267= _T2F3;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F3=_T267;{struct Cyc_Warn_String_Warn_Warg_struct _T2F4;_T2F4.tag= 0;
({__typeof__(_tag_fat(" pattern expects type ",sizeof(char),23U))_T2F5=_tag_fat(" pattern expects type ",sizeof(char),23U);_T2F4.f1= _T2F5;});_T26A= _T2F4;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F4=_T26A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F5;_T2F5.tag= 2;_T2F5.f1= fieldtyp;_T26B= _T2F5;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F5=_T26B;{struct Cyc_Warn_String_Warn_Warg_struct _T2F6;_T2F6.tag= 0;({__typeof__(_tag_fat(" != ",sizeof(char),5U))_T2F7=_tag_fat(" != ",sizeof(char),5U);_T2F6.f1= _T2F7;});_T26C= _T2F6;}{struct Cyc_Warn_String_Warn_Warg_struct _T2F6=_T26C;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F7;_T2F7.tag= 2;_T26E= pat;_T26F= _T26E->topt;({__typeof__(_check_null(_T26F))_T2F8=_check_null(_T26F);_T2F7.f1= _T2F8;});_T26D= _T2F7;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2F7=_T26D;void*_T2F8[6];_T2F8[0]= & _T2F2;_T2F8[1]= & _T2F3;_T2F8[2]= & _T2F4;_T2F8[3]= & _T2F5;_T2F8[4]= & _T2F6;_T2F8[5]= & _T2F7;_T270= ctx;_T271= _T270->sess;_T272= _T271->diag;_T273= p;_T274= _T273->loc;_T275= _tag_fat(_T2F8,sizeof(void*),6);Cyc_Warn_error2(_T272,_T274,_T275);}}}}}}goto _TLC9;_TLC8: _TLC9: _T276= new_access_exp;_T277= (uintptr_t)_T276;
if(!_T277)goto _TLCB;_T278= new_access_exp;_T279= pat;
_T278->topt= _T279->topt;goto _TLCC;_TLCB: _TLCC:;}}}_T27A= fields;
# 583
fields= _T27A->tl;goto _TLC5;_TLC4:;}_pop_region();}goto _LL4B;}default: _LL50:{struct Cyc_Warn_String_Warn_Warg_struct _T2EE;_T2EE.tag= 0;
# 603
({__typeof__(_tag_fat("bad type in tcpat",sizeof(char),18U))_T2EF=_tag_fat("bad type in tcpat",sizeof(char),18U);_T2EE.f1= _T2EF;});_T27B= _T2EE;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EE=_T27B;void*_T2EF[1];_T2EF[0]= & _T2EE;_T27C= _tag_fat(_T2EF,sizeof(void*),1);Cyc_Warn_impos2(_T27C);}}_LL4B:;}goto _LL0;}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T2E8=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T2DF;_T2E1= _T2E8->f1;_T2E0= _T2E8->f2;_T27D= (struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T2DF;_T27E= & _T27D->f3;_T2E7= (struct Cyc_List_List**)_T27E;_T2E4= _T2E8->f4;}{struct Cyc_Absyn_Datatypedecl*tud=_T2E1;struct Cyc_Absyn_Datatypefield*tuf=_T2E0;struct Cyc_List_List**ps_p=(struct Cyc_List_List**)_T2E7;_Bool dots=_T2E4;_T27F= ps_p;{
# 608
struct Cyc_List_List*ps=*_T27F;_T280= tuf;{
struct Cyc_List_List*tqts=_T280->typs;{struct _tuple16 _T2E8;_T282= te;
# 611
_T2E8.f0= _T282->sess;({__typeof__(Cyc_Tcenv_lookup_type_vars(te))_T2E9=Cyc_Tcenv_lookup_type_vars(te);_T2E8.f1= _T2E9;});_T2E8.f2= Cyc_Core_heap_region;_T281= _T2E8;}{struct _tuple16 env=_T281;_T283= & Cyc_Tcutil_r_make_inst_var__fn;_T284= & env;_T285= (void*)_T284;_T286= tud;_T287= _T286->tvs;{
struct Cyc_List_List*inst=Cyc_List_map_c(_T283,_T285,_T287);_T288= & Cyc_Core_snd__fn;_T289= inst;{
struct Cyc_List_List*all_typs=Cyc_List_map(_T288,_T289);_T28A= 
Cyc_Absyn_KnownDatatypefield(tud,tuf);_T28B= all_typs;t= Cyc_Absyn_datatype_field_type(_T28A,_T28B);_T28C= dots;
if(!_T28C)goto _TLCD;_T28D= ps_p;_T28E= 
_check_null(ctx);_T28F= _T28E->sess;_T290= ps;_T291= Cyc_List_length(ps);_T292= Cyc_List_length(tqts);_T293= & Cyc_Tcpat_wild_pat__fn;_T294= p;_T295= _T294->loc;_T296= 
_tag_fat("datatype field",sizeof(char),15U);
# 616
({__typeof__(Cyc_Tcpat_remove_dots(_T28F,_T290,_T291,_T292,_T293,_T295,_T296))_T2E8=Cyc_Tcpat_remove_dots(_T28F,_T290,_T291,_T292,_T293,_T295,_T296);*_T28D= _T2E8;});_T297= ps_p;
# 618
ps= *_T297;goto _TLCE;_TLCD: _TLCE:
# 620
 _TLD2: if(ps!=0)goto _TLD3;else{goto _TLD1;}_TLD3: if(tqts!=0)goto _TLD0;else{goto _TLD1;}
_TLD0: _T298= ps;_T299= _T298->hd;{struct Cyc_Absyn_Pat*p2=(struct Cyc_Absyn_Pat*)_T299;_T29A= 
# 624
_check_null(ctx);_T29B= _T29A->sess;_T29C= inst;_T29D= tqts;_T29E= _T29D->hd;_T29F= (struct _tuple22*)_T29E;_T2A0= *_T29F;_T2A1= _T2A0.f1;{void*field_typ=Cyc_Tcutil_substitute(_T29B,_T29C,_T2A1);_T2A2= access_exp;_T2A3= (uintptr_t)_T2A2;
# 627
if(!_T2A3)goto _TLD4;_T2A4= access_exp;_T2A5= & res.patvars;_T2A6= Cyc_Absyn_char_type;
Cyc_Tcpat_set_vd(0,_T2A4,_T2A5,_T2A6);goto _TLD5;_TLD4: _TLD5: _T2A7= res;_T2A8= ctx;_T2A9= te;_T2AA= p2;_T2AB= & field_typ;_T2AC= rgn_pat;_T2AD= allow_ref_pat;_T2AE= 
Cyc_Tcpat_tcPatRec(_T2A8,_T2A9,_T2AA,_T2AB,_T2AC,_T2AD,0);res= Cyc_Tcpat_combine_results(_T2A7,_T2AE);_T2AF= ctx;_T2B0= _T2AF->sess;_T2B1= p2;_T2B2= _T2B1->loc;_T2B3= p2;_T2B4= _T2B3->topt;_T2B5= 
# 633
_check_null(_T2B4);_T2B6= field_typ;_T2B7= Cyc_Unify_unify_and_constrain(_T2B0,_T2B2,_T2B5,_T2B6);if(_T2B7)goto _TLD6;else{goto _TLD8;}
_TLD8:{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2E8;_T2E8.tag= 1;_T2B9= tuf;_T2E8.f1= _T2B9->name;_T2B8= _T2E8;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2E8=_T2B8;{struct Cyc_Warn_String_Warn_Warg_struct _T2E9;_T2E9.tag= 0;({__typeof__(_tag_fat(" expects argument type ",sizeof(char),24U))_T2EA=_tag_fat(" expects argument type ",sizeof(char),24U);_T2E9.f1= _T2EA;});_T2BA= _T2E9;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E9=_T2BA;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2EA;_T2EA.tag= 2;_T2EA.f1= field_typ;_T2BB= _T2EA;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2EA=_T2BB;{struct Cyc_Warn_String_Warn_Warg_struct _T2EB;_T2EB.tag= 0;
({__typeof__(_tag_fat(" not ",sizeof(char),6U))_T2EC=_tag_fat(" not ",sizeof(char),6U);_T2EB.f1= _T2EC;});_T2BC= _T2EB;}{struct Cyc_Warn_String_Warn_Warg_struct _T2EB=_T2BC;{struct Cyc_Warn_Typ_Warn_Warg_struct _T2EC;_T2EC.tag= 2;_T2BE= p2;_T2BF= _T2BE->topt;({__typeof__(_check_null(_T2BF))_T2ED=_check_null(_T2BF);_T2EC.f1= _T2ED;});_T2BD= _T2EC;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T2EC=_T2BD;void*_T2ED[5];_T2ED[0]= & _T2E8;_T2ED[1]= & _T2E9;_T2ED[2]= & _T2EA;_T2ED[3]= & _T2EB;_T2ED[4]= & _T2EC;_T2C0= ctx;_T2C1= _T2C0->sess;_T2C2= _T2C1->diag;_T2C3= p2;_T2C4= _T2C3->loc;_T2C5= _tag_fat(_T2ED,sizeof(void*),5);Cyc_Warn_error2(_T2C2,_T2C4,_T2C5);}}}}}goto _TLD7;_TLD6: _TLD7:;}}_T2C6= ps;
# 620
ps= _T2C6->tl;_T2C7= tqts;tqts= _T2C7->tl;goto _TLD2;_TLD1:
# 637
 if(ps==0)goto _TLD9;{struct Cyc_Warn_String_Warn_Warg_struct _T2E8;_T2E8.tag= 0;
({__typeof__(_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U))_T2E9=_tag_fat("too many arguments for datatype constructor ",sizeof(char),45U);_T2E8.f1= _T2E9;});_T2C8= _T2E8;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E8=_T2C8;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2E9;_T2E9.tag= 1;_T2CA= tuf;
_T2E9.f1= _T2CA->name;_T2C9= _T2E9;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2E9=_T2C9;void*_T2EA[2];_T2EA[0]= & _T2E8;_T2EA[1]= & _T2E9;_T2CB= 
# 638
_check_null(ctx);_T2CC= _T2CB->sess;_T2CD= _T2CC->diag;_T2CE= p;_T2CF= _T2CE->loc;_T2D0= _tag_fat(_T2EA,sizeof(void*),2);Cyc_Warn_error2(_T2CD,_T2CF,_T2D0);}}goto _TLDA;_TLD9: _TLDA:
# 640
 if(tqts==0)goto _TLDB;{struct Cyc_Warn_String_Warn_Warg_struct _T2E8;_T2E8.tag= 0;
({__typeof__(_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U))_T2E9=_tag_fat("too few arguments for datatype constructor ",sizeof(char),44U);_T2E8.f1= _T2E9;});_T2D1= _T2E8;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E8=_T2D1;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2E9;_T2E9.tag= 1;_T2D3= tuf;
_T2E9.f1= _T2D3->name;_T2D2= _T2E9;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T2E9=_T2D2;void*_T2EA[2];_T2EA[0]= & _T2E8;_T2EA[1]= & _T2E9;_T2D4= 
# 641
_check_null(ctx);_T2D5= _T2D4->sess;_T2D6= _T2D5->diag;_T2D7= p;_T2D8= _T2D7->loc;_T2D9= _tag_fat(_T2EA,sizeof(void*),2);Cyc_Warn_error2(_T2D6,_T2D8,_T2D9);}}goto _TLDC;_TLDB: _TLDC: goto _LL0;}}}}}}case 14: goto _LL22;case 16: _LL22: goto _LL24;default: _LL24: _T2DA= 
# 648
_check_null(ctx);_T2DB= _T2DA->sess;_T2DC= Cyc_Tcenv_lookup_opt_type_vars(te);t= Cyc_Absyn_wildtyp(_T2DB,_T2DC);goto _LL0;}_LL0:;}
# 651
tcpat_end: _T2DD= p;
_T2DD->topt= t;_T2DE= res;
return _T2DE;}}}static struct _fat_ptr*Cyc_Tcpat_get_name(struct Cyc_Absyn_Vardecl*);static void*Cyc_Tcpat_get_name__entry(const struct _CycFn*self,void*a0){return(void*)Cyc_Tcpat_get_name((struct Cyc_Absyn_Vardecl*)a0);}static const struct _CycFn Cyc_Tcpat_get_name__fn={(void(*)(void))Cyc_Tcpat_get_name__entry,(void(*)(void))Cyc_Tcpat_get_name};
# 656
struct Cyc_Tcpat_TcPatResult Cyc_Tcpat_tcPat(struct Cyc_Tc_TcContext*ctx,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**topt,struct Cyc_Absyn_Exp*pat_var_exp){struct Cyc_Tc_TcContext*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Pat*_T2;void**_T3;_Bool _T4;struct Cyc_Absyn_Exp*_T5;struct Cyc_Tcpat_TcPatResult _T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_Absyn_Vardecl**_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;void*_TD;struct Cyc_Absyn_Vardecl**_TE;struct Cyc_List_List*_TF;struct Cyc_Tc_TcContext*_T10;struct Cyc_Session_Session*_T11;const struct _CycFn*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Pat*_T15;unsigned _T16;struct _fat_ptr _T17;struct Cyc_Tcpat_TcPatResult _T18;struct Cyc_List_List*_T19;void*_T1A;struct Cyc_Absyn_Exp**_T1B;struct Cyc_Absyn_Exp**_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_Absyn_Exp**_T1E;struct Cyc_Absyn_Exp*_T1F;struct Cyc_Absyn_Exp*_T20;struct Cyc_Absyn_Exp**_T21;_Bool _T22;struct Cyc_Absyn_Exp**_T23;struct Cyc_Absyn_Exp*_T24;struct Cyc_List_List*_T25;struct Cyc_Tcpat_TcPatResult _T26;_T0= ctx;_T1= te;_T2= p;_T3= topt;_T4= (_Bool)0;_T5= pat_var_exp;{
struct Cyc_Tcpat_TcPatResult ans=Cyc_Tcpat_tcPatRec(_T0,_T1,_T2,_T3,0,_T4,_T5);_T6= ans;_T7= _T6.patvars;{
# 659
struct _tuple1 _T27=Cyc_List_split(_T7);struct Cyc_List_List*_T28;_T28= _T27.f0;{struct Cyc_List_List*vs1=_T28;
struct Cyc_List_List*vs=0;{
struct Cyc_List_List*x=vs1;_TLE0: if(x!=0)goto _TLDE;else{goto _TLDF;}
_TLDE: _T8= x;_T9= _T8->hd;_TA= (struct Cyc_Absyn_Vardecl**)_T9;if(_TA==0)goto _TLE1;{struct Cyc_List_List*_T29=_cycalloc(sizeof(struct Cyc_List_List));_TC= x;_TD= _TC->hd;_TE= (struct Cyc_Absyn_Vardecl**)_TD;
_T29->hd= *_TE;_T29->tl= vs;_TB= (struct Cyc_List_List*)_T29;}vs= _TB;goto _TLE2;_TLE1: _TLE2: _TF= x;
# 661
x= _TF->tl;goto _TLE0;_TLDF:;}_T10= 
# 664
_check_null(ctx);_T11= _T10->sess;_T12= & Cyc_Tcpat_get_name__fn;_T13= vs;_T14= Cyc_List_map(_T12,_T13);_T15= p;_T16= _T15->loc;_T17= 
_tag_fat("pattern contains a repeated variable",sizeof(char),37U);
# 664
Cyc_Tcutil_check_unique_vars(_T11,_T14,_T16,_T17);_T18= ans;{
# 669
struct Cyc_List_List*x=_T18.patvars;_TLE6: if(x!=0)goto _TLE4;else{goto _TLE5;}
_TLE4: _T19= x;_T1A= _T19->hd;{struct _tuple19*_T29=(struct _tuple19*)_T1A;void*_T2A;struct Cyc_Absyn_Vardecl**_T2B;{struct _tuple19 _T2C=*_T29;_T2B= _T2C.f0;_T1B= & _T29->f1;_T2A= (struct Cyc_Absyn_Exp**)_T1B;}{struct Cyc_Absyn_Vardecl**vdopt=_T2B;struct Cyc_Absyn_Exp**expopt=(struct Cyc_Absyn_Exp**)_T2A;_T1C= expopt;_T1D= *_T1C;
if(_T1D==0)goto _TLE7;_T1E= expopt;_T1F= *_T1E;_T20= pat_var_exp;if(_T1F==_T20)goto _TLE7;_T21= expopt;_T22= (_Bool)1;_T23= expopt;_T24= *_T23;
({__typeof__(Cyc_Tcutil_deep_copy_exp(_T22,_T24))_T2C=Cyc_Tcutil_deep_copy_exp(_T22,_T24);*_T21= _T2C;});goto _TLE8;_TLE7: _TLE8:;}}_T25= x;
# 669
x= _T25->tl;goto _TLE6;_TLE5:;}_T26= ans;
# 674
return _T26;}}}}
# 680
static _Bool Cyc_Tcpat_try_alias_coerce(struct Cyc_Session_Session*sess,struct Cyc_Tcenv_Tenv*tenv,void*old_type,void*new_type,struct Cyc_Absyn_Exp*initializer,struct Cyc_List_List*assump){struct _tuple0 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T9;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TC;struct Cyc_Absyn_PtrInfo _TD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE;struct Cyc_Absyn_PtrInfo _TF;struct Cyc_Absyn_PtrAtts _T10;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T11;struct Cyc_Absyn_PtrInfo _T12;struct Cyc_Absyn_PtrAtts _T13;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T14;struct Cyc_Absyn_PtrInfo _T15;struct Cyc_Absyn_PtrAtts _T16;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T17;struct Cyc_Absyn_PtrInfo _T18;struct Cyc_Absyn_PtrAtts _T19;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1A;struct Cyc_Absyn_PtrInfo _T1B;struct Cyc_Absyn_PtrAtts _T1C;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T1D;struct Cyc_Absyn_PtrInfo _T1E;struct Cyc_Absyn_PtrAtts _T1F;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T20;struct Cyc_Absyn_PtrInfo _T21;struct Cyc_Absyn_PtrAtts _T22;int _T23;struct Cyc_Session_Session*_T24;struct Cyc_Absyn_Exp*_T25;unsigned _T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T28;void*_T29;void*_T2A;_Bool _T2B;struct Cyc_Session_Session*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Exp*_T2E;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2F;void*_T30;_Bool _T31;_Bool _T32;{struct _tuple0 _T33;
# 682
({__typeof__(Cyc_Absyn_compress(old_type))_T34=Cyc_Absyn_compress(old_type);_T33.f0= _T34;});({__typeof__(Cyc_Absyn_compress(new_type))_T34=Cyc_Absyn_compress(new_type);_T33.f1= _T34;});_T0= _T33;}{struct _tuple0 _T33=_T0;struct Cyc_Absyn_PtrInfo _T34;struct Cyc_Absyn_PtrInfo _T35;_T1= _T33.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TLE9;_T4= _T33.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=4)goto _TLEB;_T7= _T33.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T35= _T36->f1;}_T8= _T33.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T36=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8;_T34= _T36->f1;}{struct Cyc_Absyn_PtrInfo pold=_T35;struct Cyc_Absyn_PtrInfo pnew=_T34;
# 684
struct Cyc_Absyn_PointerType_Absyn_Type_struct*ptry;ptry= _cycalloc(sizeof(struct Cyc_Absyn_PointerType_Absyn_Type_struct));_T9= ptry;_T9->tag= 4;_TA= ptry;_TB= pold;
_TA->f1.elt_type= _TB.elt_type;_TC= ptry;_TD= pnew;_TC->f1.elt_tq= _TD.elt_tq;_TE= ptry;_TF= pold;_T10= _TF.ptr_atts;
_TE->f1.ptr_atts.eff= _T10.eff;_T11= ptry;_T12= pnew;_T13= _T12.ptr_atts;_T11->f1.ptr_atts.nullable= _T13.nullable;_T14= ptry;_T15= pnew;_T16= _T15.ptr_atts;_T14->f1.ptr_atts.bounds= _T16.bounds;_T17= ptry;_T18= pnew;_T19= _T18.ptr_atts;
_T17->f1.ptr_atts.zero_term= _T19.zero_term;_T1A= ptry;_T1B= pold;_T1C= _T1B.ptr_atts;_T1A->f1.ptr_atts.ptrloc= _T1C.ptrloc;_T1D= ptry;_T1E= pnew;_T1F= _T1E.ptr_atts;_T1D->f1.ptr_atts.autoreleased= _T1F.autoreleased;_T20= ptry;_T21= pold;_T22= _T21.ptr_atts;
_T20->f1.ptr_atts.aqual= _T22.aqual;_T24= sess;_T25= initializer;_T26= _T25->loc;_T27= assump;_T28= ptry;_T29= (void*)_T28;_T2A= new_type;_T2B= 
Cyc_Subtype_subtype(_T24,_T26,_T27,_T29,_T2A);if(!_T2B)goto _TLED;_T2C= sess;_T2D= 
Cyc_Tcenv_curr_aquals_bounds(tenv);_T2E= initializer;_T2F= ptry;_T30= (void*)_T2F;_T23= Cyc_Tcutil_coerce_assign(_T2C,_T2D,_T2E,_T30);goto _TLEE;_TLED: _T23= 0;_TLEE: _T31= (_Bool)_T23;
# 689
return _T31;}_TLEB: goto _LL3;_TLE9: _LL3: _T32= (_Bool)0;
# 692
return _T32;;}}
# 700
static void Cyc_Tcpat_check_alias_coercion(struct Cyc_Session_Session*sess,struct Cyc_Tcenv_Tenv*tenv,unsigned loc,void*old_type,struct Cyc_Absyn_Tvar*tv,void*new_type,struct Cyc_Absyn_Exp*initializer){struct _tuple0 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_PtrInfo _T8;struct Cyc_Absyn_PtrAtts _T9;struct Cyc_Absyn_PtrInfo _TA;struct Cyc_Absyn_PtrAtts _TB;void*_TC;void*_TD;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TE;void**_TF;struct Cyc_List_List*_T10;struct _tuple0*_T11;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T12;void**_T13;int*_T14;int _T15;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T16;void*_T17;int*_T18;int _T19;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;void*_T1F;int*_T20;int _T21;struct Cyc_List_List*_T22;void**_T23;struct Cyc_Warn_String_Warn_Warg_struct _T24;struct Cyc_Session_Session*_T25;struct Cyc_Warn_Context*_T26;unsigned _T27;struct _fat_ptr _T28;_Bool _T29;struct _tuple0 _T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;int*_T2F;int _T30;void*_T31;void*_T32;struct Cyc_Warn_String_Warn_Warg_struct _T33;struct Cyc_Session_Session*_T34;struct Cyc_Warn_Context*_T35;unsigned _T36;struct _fat_ptr _T37;struct Cyc_Warn_String_Warn_Warg_struct _T38;struct Cyc_Warn_Typ_Warn_Warg_struct _T39;struct Cyc_Warn_String_Warn_Warg_struct _T3A;struct Cyc_Warn_Typ_Warn_Warg_struct _T3B;struct Cyc_Session_Session*_T3C;struct Cyc_Warn_Context*_T3D;unsigned _T3E;struct _fat_ptr _T3F;
# 702
struct Cyc_List_List*assump=0;{struct _tuple0 _T40;
({__typeof__(Cyc_Absyn_compress(old_type))_T41=Cyc_Absyn_compress(old_type);_T40.f0= _T41;});({__typeof__(Cyc_Absyn_compress(new_type))_T41=Cyc_Absyn_compress(new_type);_T40.f1= _T41;});_T0= _T40;}{struct _tuple0 _T40=_T0;void*_T41;void*_T42;void*_T43;_T1= _T40.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=4)goto _TLEF;_T4= _T40.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=4)goto _TLF1;_T7= _T40.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T8= _T44->f1;_T9= _T8.ptr_atts;_T43= _T9.eff;_TA= _T44->f1;_TB= _TA.ptr_atts;_T42= _TB.aqual;}_TC= _T40.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T44=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TC;_TD= _T40.f1;_TE= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TD;_TF= & _TE->f1.ptr_atts.aqual;_T41= (void**)_TF;}{void*oldrgn=_T43;void*aq_old=_T42;void**aq_new=(void**)_T41;{struct Cyc_List_List*_T44=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T45=_cycalloc(sizeof(struct _tuple0));
# 706
_T45->f0= oldrgn;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T46=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T46->tag= 2;_T46->f1= tv;_T12= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T46;}_T45->f1= (void*)_T12;_T11= (struct _tuple0*)_T45;}_T44->hd= _T11;_T44->tl= 0;_T10= (struct Cyc_List_List*)_T44;}assump= _T10;_T13= aq_new;{
void*_T44=*_T13;struct Cyc_List_List*_T45;_T14= (int*)_T44;_T15= *_T14;if(_T15!=0)goto _TLF3;_T16= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T17= _T16->f1;_T18= (int*)_T17;_T19= *_T18;if(_T19!=17)goto _TLF5;_T1A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T1B= _T1A->f2;if(_T1B==0)goto _TLF7;_T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T1D= _T1C->f2;_T1E= (struct Cyc_List_List*)_T1D;_T1F= _T1E->hd;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=1)goto _TLF9;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T46=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T44;_T22= _T46->f2;{struct Cyc_List_List _T47=*_T22;_T45= _T47.tl;}}{struct Cyc_List_List*bnd=_T45;_T23= aq_new;
# 709
*_T23= Cyc_Absyn_al_qual_type;goto _LL5;}_TLF9: goto _LL8;_TLF7: goto _LL8;_TLF5: goto _LL8;_TLF3: _LL8: goto _LL5;_LL5:;}goto _LL0;}_TLF1: goto _LL3;_TLEF: _LL3:{struct Cyc_Warn_String_Warn_Warg_struct _T44;_T44.tag= 0;
# 717
({__typeof__(_tag_fat("alias requires pointer type",sizeof(char),28U))_T45=_tag_fat("alias requires pointer type",sizeof(char),28U);_T44.f1= _T45;});_T24= _T44;}{struct Cyc_Warn_String_Warn_Warg_struct _T44=_T24;void*_T45[1];_T45[0]= & _T44;_T25= sess;_T26= _T25->diag;_T27= loc;_T28= _tag_fat(_T45,sizeof(void*),1);Cyc_Warn_error2(_T26,_T27,_T28);}goto _LL0;_LL0:;}_T29= 
# 721
Cyc_Subtype_subtype(sess,loc,assump,old_type,new_type);if(!_T29)goto _TLFB;{struct _tuple0 _T40;
# 738
({__typeof__(Cyc_Absyn_compress(old_type))_T41=Cyc_Absyn_compress(old_type);_T40.f0= _T41;});({__typeof__(Cyc_Absyn_compress(new_type))_T41=Cyc_Absyn_compress(new_type);_T40.f1= _T41;});_T2A= _T40;}{struct _tuple0 _T40=_T2A;struct Cyc_Absyn_PtrInfo _T41;struct Cyc_Absyn_PtrInfo _T42;_T2B= _T40.f0;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=4)goto _TLFD;_T2E= _T40.f1;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=4)goto _TLFF;_T31= _T40.f0;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T31;_T42= _T43->f1;}_T32= _T40.f1;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T43=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T32;_T41= _T43->f1;}{struct Cyc_Absyn_PtrInfo pold=_T42;struct Cyc_Absyn_PtrInfo pnew=_T41;goto _LLA;}_TLFF: goto _LLD;_TLFD: _LLD:{struct Cyc_Warn_String_Warn_Warg_struct _T43;_T43.tag= 0;
# 742
({__typeof__(_tag_fat("alias requires pointer type",sizeof(char),28U))_T44=_tag_fat("alias requires pointer type",sizeof(char),28U);_T43.f1= _T44;});_T33= _T43;}{struct Cyc_Warn_String_Warn_Warg_struct _T43=_T33;void*_T44[1];_T44[0]= & _T43;_T34= sess;_T35= _T34->diag;_T36= loc;_T37= _tag_fat(_T44,sizeof(void*),1);Cyc_Warn_error2(_T35,_T36,_T37);}goto _LLA;_LLA:;}goto _TLFC;
# 746
_TLFB:{struct Cyc_Warn_String_Warn_Warg_struct _T40;_T40.tag= 0;({__typeof__(_tag_fat("cannot alias value of type ",sizeof(char),28U))_T41=_tag_fat("cannot alias value of type ",sizeof(char),28U);_T40.f1= _T41;});_T38= _T40;}{struct Cyc_Warn_String_Warn_Warg_struct _T40=_T38;{struct Cyc_Warn_Typ_Warn_Warg_struct _T41;_T41.tag= 2;_T41.f1= old_type;_T39= _T41;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T41=_T39;{struct Cyc_Warn_String_Warn_Warg_struct _T42;_T42.tag= 0;({__typeof__(_tag_fat(" to type ",sizeof(char),10U))_T43=_tag_fat(" to type ",sizeof(char),10U);_T42.f1= _T43;});_T3A= _T42;}{struct Cyc_Warn_String_Warn_Warg_struct _T42=_T3A;{struct Cyc_Warn_Typ_Warn_Warg_struct _T43;_T43.tag= 2;_T43.f1= new_type;_T3B= _T43;}{struct Cyc_Warn_Typ_Warn_Warg_struct _T43=_T3B;void*_T44[4];_T44[0]= & _T40;_T44[1]= & _T41;_T44[2]= & _T42;_T44[3]= & _T43;_T3C= sess;_T3D= _T3C->diag;_T3E= loc;_T3F= _tag_fat(_T44,sizeof(void*),4);Cyc_Warn_error2(_T3D,_T3E,_T3F);}}}}_TLFC:;}
# 752
void Cyc_Tcpat_check_pat_regions_rec(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,_Bool did_noalias_deref,struct Cyc_List_List*patvars){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Pat*_T3;void*_T4;int*_T5;int _T6;struct Cyc_Absyn_PtrInfo _T7;struct Cyc_Absyn_PtrAtts _T8;struct Cyc_Absyn_PtrInfo _T9;struct Cyc_Absyn_PtrAtts _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Absyn_Pat*_TC;unsigned _TD;void*_TE;struct Cyc_Tcenv_Tenv*_TF;struct Cyc_Absyn_Pat*_T10;void*_T11;_Bool _T12;_Bool _T13;struct Cyc_List_List*_T14;struct Cyc_Warn_String_Warn_Warg_struct _T15;struct _fat_ptr _T16;struct Cyc_Tcenv_Tenv*_T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple18*_T1A;struct _tuple18 _T1B;struct Cyc_Absyn_Pat*_T1C;_Bool _T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Tcenv_Tenv*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_Absyn_Pat*_T23;_Bool _T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_List_List*_T27;void*_T28;struct Cyc_Absyn_Vardecl**_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_Absyn_Vardecl*_T2B;struct Cyc_Absyn_Exp*_T2C;int*_T2D;int _T2E;struct Cyc_Tcenv_Tenv*_T2F;struct Cyc_Session_Session*_T30;struct Cyc_List_List*_T31;struct Cyc_Absyn_Exp*_T32;void*_T33;void*_T34;_Bool _T35;struct Cyc_Warn_String_Warn_Warg_struct _T36;struct Cyc_Tcenv_Tenv*_T37;struct Cyc_Session_Session*_T38;struct Cyc_Warn_Context*_T39;struct Cyc_Absyn_Pat*_T3A;unsigned _T3B;struct _fat_ptr _T3C;struct Cyc_Warn_String_Warn_Warg_struct _T3D;struct _fat_ptr _T3E;struct Cyc_List_List*_T3F;struct Cyc_Absyn_Pat*_T40;int*_T41;int _T42;_Bool _T43;struct Cyc_Warn_String_Warn_Warg_struct _T44;struct Cyc_Tcenv_Tenv*_T45;struct Cyc_Session_Session*_T46;struct Cyc_Warn_Context*_T47;struct Cyc_Absyn_Pat*_T48;unsigned _T49;struct _fat_ptr _T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_Absyn_Vardecl**_T4D;struct Cyc_Absyn_Vardecl*_T4E;struct Cyc_Absyn_Vardecl*_T4F;struct Cyc_Warn_String_Warn_Warg_struct _T50;struct Cyc_Tcenv_Tenv*_T51;struct Cyc_Session_Session*_T52;struct Cyc_Warn_Context*_T53;struct Cyc_Absyn_Pat*_T54;unsigned _T55;struct _fat_ptr _T56;struct Cyc_Absyn_Pat*_T57;unsigned _T58;struct Cyc_Tcenv_Tenv*_T59;struct Cyc_List_List*_T5A;struct Cyc_Absyn_Tvar*_T5B;struct _fat_ptr _T5C;struct Cyc_Tcenv_Tenv*_T5D;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T5E;void*_T5F;_Bool _T60;_Bool _T61;struct Cyc_Tcenv_Tenv*_T62;struct Cyc_Session_Session*_T63;struct Cyc_Tcenv_Tenv*_T64;struct Cyc_Absyn_Pat*_T65;unsigned _T66;struct Cyc_Absyn_Exp*_T67;void*_T68;void*_T69;struct Cyc_Absyn_Tvar*_T6A;struct Cyc_Absyn_Vardecl*_T6B;void*_T6C;struct Cyc_Absyn_Exp*_T6D;struct Cyc_List_List*_T6E;_T0= p;{
# 754
void*_T6F=_T0->r;struct Cyc_Absyn_Tvar*_T70;struct Cyc_Absyn_Pat*_T71;struct Cyc_Absyn_Vardecl*_T72;struct Cyc_List_List*_T73;struct Cyc_List_List*_T74;_Bool _T75;void*_T76;_T1= (int*)_T6F;_T2= *_T1;switch(_T2){case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T77=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T6F;_T76= _T77->f1;}{struct Cyc_Absyn_Pat*p2=_T76;_T3= p;_T4= _T3->topt;{
# 756
void*_T77=_check_null(_T4);void*_T78;void*_T79;_T5= (int*)_T77;_T6= *_T5;if(_T6!=4)goto _TL102;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T7A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T77;_T7= _T7A->f1;_T8= _T7.ptr_atts;_T79= _T8.eff;_T9= _T7A->f1;_TA= _T9.ptr_atts;_T78= _TA.aqual;}{void*rt=_T79;void*aq=_T78;_TB= te;_TC= p;_TD= _TC->loc;_TE= rt;
# 758
Cyc_Tcenv_check_effect_accessible_nodelay(_TB,_TD,_TE);_TF= te;_T10= p2;_T11= aq;_T12= (_Bool)0;_T13= 
Cyc_Tcutil_is_noalias_qual(_T11,_T12);_T14= patvars;Cyc_Tcpat_check_pat_regions_rec(_TF,_T10,_T13,_T14);
return;}_TL102:{struct Cyc_Warn_String_Warn_Warg_struct _T7A;_T7A.tag= 0;
# 762
({__typeof__(_tag_fat("check_pat_regions: bad pointer type",sizeof(char),36U))_T7B=_tag_fat("check_pat_regions: bad pointer type",sizeof(char),36U);_T7A.f1= _T7B;});_T15= _T7A;}{struct Cyc_Warn_String_Warn_Warg_struct _T7A=_T15;void*_T7B[1];_T7B[0]= & _T7A;_T16= _tag_fat(_T7B,sizeof(void*),1);Cyc_Warn_impos2(_T16);};}}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T77=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T6F;_T76= _T77->f1;_T75= _T77->f2;_T74= _T77->f3;_T73= _T77->f4;}{void*ai=_T76;_Bool is_tuple=_T75;struct Cyc_List_List*exist_ts=_T74;struct Cyc_List_List*dps=_T73;
# 765
_TL107: if(dps!=0)goto _TL105;else{goto _TL106;}
_TL105: _T17= te;_T18= dps;_T19= _T18->hd;_T1A= (struct _tuple18*)_T19;_T1B= *_T1A;_T1C= _T1B.f1;_T1D= did_noalias_deref;_T1E= patvars;Cyc_Tcpat_check_pat_regions_rec(_T17,_T1C,_T1D,_T1E);_T1F= dps;
# 765
dps= _T1F->tl;goto _TL107;_TL106:
# 767
 return;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T77=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T6F;_T74= _T77->f3;}{struct Cyc_List_List*ps=_T74;
# 770
did_noalias_deref= (_Bool)0;
_TL10B: if(ps!=0)goto _TL109;else{goto _TL10A;}
_TL109: _T20= te;_T21= ps;_T22= _T21->hd;_T23= (struct Cyc_Absyn_Pat*)_T22;_T24= did_noalias_deref;_T25= patvars;Cyc_Tcpat_check_pat_regions_rec(_T20,_T23,_T24,_T25);_T26= ps;
# 771
ps= _T26->tl;goto _TL10B;_TL10A:
# 773
 return;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T77=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T6F;_T72= _T77->f1;_T71= _T77->f2;}{struct Cyc_Absyn_Vardecl*vd=_T72;struct Cyc_Absyn_Pat*p2=_T71;{
# 775
struct Cyc_List_List*x=patvars;_TL10F: if(x!=0)goto _TL10D;else{goto _TL10E;}
_TL10D: _T27= x;_T28= _T27->hd;{struct _tuple19*_T77=(struct _tuple19*)_T28;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Vardecl**_T79;{struct _tuple19 _T7A=*_T77;_T79= _T7A.f0;_T78= _T7A.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T79;struct Cyc_Absyn_Exp*eopt=_T78;
# 781
if(vdopt==0)goto _TL110;_T29= vdopt;_T2A= *_T29;_T2B= vd;if(_T2A!=_T2B)goto _TL110;if(eopt==0)goto _TL110;_T2C= eopt;{
void*_T7A=_T2C->r;struct Cyc_Absyn_Exp*_T7B;_T2D= (int*)_T7A;_T2E= *_T2D;if(_T2E!=15)goto _TL112;{struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*_T7C=(struct Cyc_Absyn_Address_e_Absyn_Raw_exp_struct*)_T7A;_T7B= _T7C->f1;}{struct Cyc_Absyn_Exp*e=_T7B;_T2F= te;_T30= _T2F->sess;_T31= 
# 784
Cyc_Tcenv_curr_aquals_bounds(te);_T32= e;_T33= _T32->topt;_T34= _check_null(_T33);_T35= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T30,_T31,_T34);if(!_T35)goto _TL114;{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
# 786
({__typeof__(_tag_fat("reference pattern not allowed on alias-free pointers",sizeof(char),53U))_T7D=_tag_fat("reference pattern not allowed on alias-free pointers",sizeof(char),53U);_T7C.f1= _T7D;});_T36= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T36;void*_T7D[1];_T7D[0]= & _T7C;_T37= te;_T38= _T37->sess;_T39= _T38->diag;_T3A= p;_T3B= _T3A->loc;_T3C= _tag_fat(_T7D,sizeof(void*),1);Cyc_Warn_error2(_T39,_T3B,_T3C);}goto _TL115;_TL114: _TL115: goto _LL17;}_TL112:{struct Cyc_Warn_String_Warn_Warg_struct _T7C;_T7C.tag= 0;
# 789
({__typeof__(_tag_fat("check_pat_regions: bad reference access exp",sizeof(char),44U))_T7D=_tag_fat("check_pat_regions: bad reference access exp",sizeof(char),44U);_T7C.f1= _T7D;});_T3D= _T7C;}{struct Cyc_Warn_String_Warn_Warg_struct _T7C=_T3D;void*_T7D[1];_T7D[0]= & _T7C;_T3E= _tag_fat(_T7D,sizeof(void*),1);Cyc_Warn_impos2(_T3E);}_LL17:;}goto _TL10E;_TL110:;}}_T3F= x;
# 775
x= _T3F->tl;goto _TL10F;_TL10E:;}
# 794
Cyc_Tcpat_check_pat_regions_rec(te,p2,did_noalias_deref,patvars);
return;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T77=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T6F;_T72= _T77->f1;_T71= _T77->f2;}{struct Cyc_Absyn_Vardecl*vd=_T72;struct Cyc_Absyn_Pat*p2=_T71;_T40= p;{
# 797
void*_T77=_T40->topt;if(_T77==0)goto _TL116;_T41= (int*)_T77;_T42= *_T41;if(_T42!=5)goto _TL118;_T43= did_noalias_deref;
# 799
if(_T43)goto _TL11A;else{goto _TL11C;}
_TL11C: goto _LL1C;_TL11A:{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;
# 802
({__typeof__(_tag_fat("pattern to array would create alias of no-alias pointer",sizeof(char),56U))_T79=_tag_fat("pattern to array would create alias of no-alias pointer",sizeof(char),56U);_T78.f1= _T79;});_T44= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T44;void*_T79[1];_T79[0]= & _T78;_T45= te;_T46= _T45->sess;_T47= _T46->diag;_T48= p;_T49= _T48->loc;_T4A= _tag_fat(_T79,sizeof(void*),1);Cyc_Warn_error2(_T47,_T49,_T4A);}
return;_TL118: goto _LL1F;_TL116: _LL1F: goto _LL1C;_LL1C:;}
# 807
Cyc_Tcpat_check_pat_regions_rec(te,p2,did_noalias_deref,patvars);
return;}case 2:{struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*_T77=(struct Cyc_Absyn_AliasVar_p_Absyn_Raw_pat_struct*)_T6F;_T70= _T77->f1;_T72= _T77->f2;}{struct Cyc_Absyn_Tvar*tv=_T70;struct Cyc_Absyn_Vardecl*vd=_T72;{
# 810
struct Cyc_List_List*x=patvars;_TL120: if(x!=0)goto _TL11E;else{goto _TL11F;}
_TL11E: _T4B= x;_T4C= _T4B->hd;{struct _tuple19*_T77=(struct _tuple19*)_T4C;struct Cyc_Absyn_Exp*_T78;struct Cyc_Absyn_Vardecl**_T79;{struct _tuple19 _T7A=*_T77;_T79= _T7A.f0;_T78= _T7A.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T79;struct Cyc_Absyn_Exp*eopt=_T78;
# 814
if(vdopt==0)goto _TL121;_T4D= vdopt;_T4E= *_T4D;_T4F= vd;if(_T4E!=_T4F)goto _TL121;
if(eopt!=0)goto _TL123;{struct Cyc_Warn_String_Warn_Warg_struct _T7A;_T7A.tag= 0;
({__typeof__(_tag_fat("cannot alias pattern expression in datatype",sizeof(char),44U))_T7B=_tag_fat("cannot alias pattern expression in datatype",sizeof(char),44U);_T7A.f1= _T7B;});_T50= _T7A;}{struct Cyc_Warn_String_Warn_Warg_struct _T7A=_T50;void*_T7B[1];_T7B[0]= & _T7A;_T51= te;_T52= _T51->sess;_T53= _T52->diag;_T54= p;_T55= _T54->loc;_T56= _tag_fat(_T7B,sizeof(void*),1);Cyc_Warn_error2(_T53,_T55,_T56);}goto _TL124;
# 818
_TL123: _T57= p;_T58= _T57->loc;_T59= te;{void*_T7A[1];_T5B= tv;_T7A[0]= (void*)_T5B;_T5C= _tag_fat(_T7A,sizeof(void*),1);_T5A= Cyc_List_list(_T5C);}{struct Cyc_Tcenv_Tenv*te2=Cyc_Tcenv_add_type_vars(_T58,_T59,_T5A);_T5D= te2;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T7A=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T7A->tag= 2;
_T7A->f1= tv;_T5E= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7A;}_T5F= (void*)_T5E;_T60= (_Bool)0;_T61= (_Bool)0;te2= Cyc_Tcenv_add_region(_T5D,_T5F,_T60,_T61);_T62= te;_T63= _T62->sess;_T64= te2;_T65= p;_T66= _T65->loc;_T67= eopt;_T68= _T67->topt;_T69= 
# 821
_check_null(_T68);_T6A= tv;_T6B= vd;_T6C= _T6B->type;_T6D= eopt;Cyc_Tcpat_check_alias_coercion(_T63,_T64,_T66,_T69,_T6A,_T6C,_T6D);}_TL124: goto _TL11F;_TL121:;}}_T6E= x;
# 810
x= _T6E->tl;goto _TL120;_TL11F:;}goto _LL0;}default:
# 828
 return;}_LL0:;}}
# 843
void Cyc_Tcpat_check_pat_regions(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,struct Cyc_Tcpat_TcPatResult*pat_res){struct Cyc_Tcpat_TcPatResult*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Absyn_Pat*_T2;_Bool _T3;struct Cyc_List_List*_T4;struct Cyc_Tcpat_TcPatResult*_T5;struct Cyc_List_List*_T6;void*_T7;int*_T8;int _T9;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TA;void*_TB;int*_TC;int _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;void*_T10;struct Cyc_Tcenv_Tenv*_T11;struct Cyc_Session_Session*_T12;struct Cyc_List_List*_T13;struct Cyc_Absyn_Exp*_T14;void*_T15;void*_T16;_Bool _T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Exp*_T19;_Bool _T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct Cyc_Warn_String_Warn_Warg_struct _T1C;struct Cyc_Tcenv_Tenv*_T1D;struct Cyc_Session_Session*_T1E;struct Cyc_Warn_Context*_T1F;struct Cyc_Absyn_Pat*_T20;unsigned _T21;struct _fat_ptr _T22;struct Cyc_Warn_String_Warn_Warg_struct _T23;struct Cyc_Warn_Qvar_Warn_Warg_struct _T24;struct Cyc_Absyn_Vardecl**_T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_Warn_String_Warn_Warg_struct _T27;struct Cyc_Tcenv_Tenv*_T28;struct Cyc_Session_Session*_T29;struct Cyc_Warn_Context*_T2A;struct Cyc_Absyn_Pat*_T2B;unsigned _T2C;struct _fat_ptr _T2D;struct Cyc_List_List*_T2E;_T0= pat_res;{
struct Cyc_List_List*patvars=_T0->patvars;_T1= te;_T2= p;_T3= (_Bool)0;_T4= patvars;
Cyc_Tcpat_check_pat_regions_rec(_T1,_T2,_T3,_T4);{struct Cyc_List_List*_T2F;_T5= pat_res;{struct Cyc_Tcpat_TcPatResult _T30=*_T5;_T2F= _T30.aquals_bounds;}{struct Cyc_List_List*aqb=_T2F;
# 848
_TL128: if(aqb!=0)goto _TL126;else{goto _TL127;}
_TL126: _T6= aqb;_T7= _T6->hd;{struct _tuple0*_T30=(struct _tuple0*)_T7;void*_T31;void*_T32;{struct _tuple0 _T33=*_T30;_T32= _T33.f0;_T31= _T33.f1;}{void*tv=_T32;void*b=_T31;
void*_T33=Cyc_Absyn_compress(tv);_T8= (int*)_T33;_T9= *_T8;if(_T9!=0)goto _TL129;_TA= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T33;_TB= _TA->f1;_TC= (int*)_TB;_TD= *_TC;if(_TD!=15)goto _TL12B;
# 852
te= Cyc_Tcenv_add_aquals_bound(te,tv,b);goto _LL6;_TL12B: goto _LL9;_TL129: _LL9: goto _LL6;_LL6:;}}_TE= aqb;
# 848
aqb= _TE->tl;goto _TL128;_TL127: {
# 858
struct Cyc_List_List*x=patvars;_TL130: if(x!=0)goto _TL12E;else{goto _TL12F;}
_TL12E: _TF= x;_T10= _TF->hd;{struct _tuple19*_T30=(struct _tuple19*)_T10;struct Cyc_Absyn_Exp*_T31;struct Cyc_Absyn_Vardecl**_T32;{struct _tuple19 _T33=*_T30;_T32= _T33.f0;_T31= _T33.f1;}{struct Cyc_Absyn_Vardecl**vdopt=_T32;struct Cyc_Absyn_Exp*eopt=_T31;
if(eopt==0)goto _TL131;{
struct Cyc_Absyn_Exp*e=eopt;_T11= te;_T12= _T11->sess;_T13= 
Cyc_Tcenv_curr_aquals_bounds(te);_T14= e;_T15= _T14->topt;_T16= _check_null(_T15);_T17= Cyc_Tcutil_is_noalias_pointer_or_aggr(_T12,_T13,_T16);if(!_T17)goto _TL133;_T18= 
Cyc_Tcenv_curr_aquals_bounds(te);_T19= e;_T1A= Cyc_Tcutil_is_noalias_path(_T18,_T19);
# 862
if(_T1A)goto _TL133;else{goto _TL135;}
# 865
_TL135: if(vdopt!=0)goto _TL136;{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;
({__typeof__(_tag_fat("pattern dereferences an alias-free-pointer ",sizeof(char),44U))_T34=_tag_fat("pattern dereferences an alias-free-pointer ",sizeof(char),44U);_T33.f1= _T34;});_T1B= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T1B;{struct Cyc_Warn_String_Warn_Warg_struct _T34;_T34.tag= 0;
({__typeof__(_tag_fat("from a non-unique path",sizeof(char),23U))_T35=_tag_fat("from a non-unique path",sizeof(char),23U);_T34.f1= _T35;});_T1C= _T34;}{struct Cyc_Warn_String_Warn_Warg_struct _T34=_T1C;void*_T35[2];_T35[0]= & _T33;_T35[1]= & _T34;_T1D= te;_T1E= _T1D->sess;_T1F= _T1E->diag;_T20= p;_T21= _T20->loc;_T22= _tag_fat(_T35,sizeof(void*),2);Cyc_Warn_error2(_T1F,_T21,_T22);}}goto _TL137;
# 869
_TL136:{struct Cyc_Warn_String_Warn_Warg_struct _T33;_T33.tag= 0;({__typeof__(_tag_fat("pattern for variable ",sizeof(char),22U))_T34=_tag_fat("pattern for variable ",sizeof(char),22U);_T33.f1= _T34;});_T23= _T33;}{struct Cyc_Warn_String_Warn_Warg_struct _T33=_T23;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T34;_T34.tag= 1;_T25= vdopt;_T26= *_T25;_T34.f1= _T26->name;_T24= _T34;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T34=_T24;{struct Cyc_Warn_String_Warn_Warg_struct _T35;_T35.tag= 0;
({__typeof__(_tag_fat(" dereferences an alias-free-pointer from a non-unique path",sizeof(char),59U))_T36=_tag_fat(" dereferences an alias-free-pointer from a non-unique path",sizeof(char),59U);_T35.f1= _T36;});_T27= _T35;}{struct Cyc_Warn_String_Warn_Warg_struct _T35=_T27;void*_T36[3];_T36[0]= & _T33;_T36[1]= & _T34;_T36[2]= & _T35;_T28= te;_T29= _T28->sess;_T2A= _T29->diag;_T2B= p;_T2C= _T2B->loc;_T2D= _tag_fat(_T36,sizeof(void*),3);Cyc_Warn_error2(_T2A,_T2C,_T2D);}}}_TL137: goto _TL134;_TL133: _TL134:;}goto _TL132;_TL131: _TL132:;}}_T2E= x;
# 858
x= _T2E->tl;goto _TL130;_TL12F:;}}}}}
# 916
struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct Cyc_Tcpat_EqNull_val={1};
struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct Cyc_Tcpat_NeqNull_val={2};
# 925
struct Cyc_Tcpat_Dummy_Tcpat_Access_struct Cyc_Tcpat_Dummy_val={0};struct _union_Name_value_Name_v{int tag;struct _fat_ptr val;};struct _union_Name_value_Int_v{int tag;int val;};union Cyc_Tcpat_Name_value{struct _union_Name_value_Name_v Name_v;struct _union_Name_value_Int_v Int_v;};
# 932
union Cyc_Tcpat_Name_value Cyc_Tcpat_Name_v(struct _fat_ptr s){union Cyc_Tcpat_Name_value _T0;{union Cyc_Tcpat_Name_value _T1;_T1.Name_v.tag= 1U;_T1.Name_v.val= s;_T0= _T1;}return _T0;}
union Cyc_Tcpat_Name_value Cyc_Tcpat_Int_v(int i){union Cyc_Tcpat_Name_value _T0;{union Cyc_Tcpat_Name_value _T1;_T1.Int_v.tag= 2U;_T1.Int_v.val= i;_T0= _T1;}return _T0;}struct Cyc_Tcpat_Con_s{union Cyc_Tcpat_Name_value name;int arity;int*span;union Cyc_Tcpat_PatOrWhere orig_pat;};struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct{int tag;};struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct{int tag;struct Cyc_Tcpat_Con_s*f1;struct Cyc_List_List*f2;};
# 949
static int Cyc_Tcpat_compare_con(struct Cyc_Tcpat_Con_s*c1,struct Cyc_Tcpat_Con_s*c2){struct Cyc_Tcpat_Con_s*_T0;struct _union_Name_value_Name_v _T1;unsigned _T2;struct _union_Name_value_Name_v _T3;struct Cyc_Tcpat_Con_s*_T4;struct _union_Name_value_Name_v _T5;unsigned _T6;struct _union_Name_value_Name_v _T7;int _T8;int _T9;struct _union_Name_value_Int_v _TA;struct Cyc_Tcpat_Con_s*_TB;struct _union_Name_value_Name_v _TC;unsigned _TD;struct _union_Name_value_Int_v _TE;int _TF;_T0= c1;{
union Cyc_Tcpat_Name_value _T10=_T0->name;int _T11;struct _fat_ptr _T12;_T1= _T10.Name_v;_T2= _T1.tag;if(_T2!=1)goto _TL138;_T3= _T10.Name_v;_T12= _T3.val;{struct _fat_ptr n1=_T12;_T4= c2;{
# 952
union Cyc_Tcpat_Name_value _T13=_T4->name;struct _fat_ptr _T14;_T5= _T13.Name_v;_T6= _T5.tag;if(_T6!=1)goto _TL13A;_T7= _T13.Name_v;_T14= _T7.val;{struct _fat_ptr n2=_T14;_T8= 
# 954
Cyc_strcmp(n1,n2);return _T8;}_TL13A: _T9= - 1;
# 956
return _T9;;}}goto _TL139;_TL138: _TA= _T10.Int_v;_T11= _TA.val;{int i1=_T11;_TB= c2;{
# 959
union Cyc_Tcpat_Name_value _T13=_TB->name;int _T14;_TC= _T13.Name_v;_TD= _TC.tag;if(_TD!=1)goto _TL13C;
# 961
return 1;_TL13C: _TE= _T13.Int_v;_T14= _TE.val;{int i2=_T14;_TF= i1 - i2;
# 963
return _TF;};}}_TL139:;}}static int Cyc_Tcpat_compare_con(struct Cyc_Tcpat_Con_s*,struct Cyc_Tcpat_Con_s*);static void*Cyc_Tcpat_compare_con__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Tcpat_compare_con((struct Cyc_Tcpat_Con_s*)a0,(struct Cyc_Tcpat_Con_s*)a1));}static const struct _CycFn Cyc_Tcpat_compare_con__fn={(void(*)(void))Cyc_Tcpat_compare_con__entry,(void(*)(void))Cyc_Tcpat_compare_con};
# 969
static struct Cyc_Set_Set*Cyc_Tcpat_empty_con_set (void){struct _RegionHandle*_T0;const struct _CycFn*_T1;struct Cyc_Set_Set*_T2;_T0= Cyc_Core_heap_region;_T1= & Cyc_Tcpat_compare_con__fn;_T2= Cyc_Set_rempty(_T0,_T1);return _T2;}
# 971
static int Cyc_Tcpat_one_opt=1;
static int Cyc_Tcpat_two_opt=2;
static int Cyc_Tcpat_twofiftysix_opt=256;
# 975
static unsigned Cyc_Tcpat_datatype_tag_number(struct Cyc_Absyn_Datatypedecl*td,struct _tuple2*name){struct Cyc_Absyn_Datatypedecl*_T0;struct Cyc_Core_Opt*_T1;struct Cyc_Core_Opt*_T2;void*_T3;struct _tuple2*_T4;struct Cyc_List_List*_T5;void*_T6;struct Cyc_Absyn_Datatypefield*_T7;struct _tuple2*_T8;int _T9;struct Cyc_List_List*_TA;unsigned _TB;
unsigned ans=0U;_T0= td;_T1= _T0->fields;_T2= 
_check_null(_T1);_T3= _T2->v;{struct Cyc_List_List*fs=(struct Cyc_List_List*)_T3;
_TL13E: _T4= name;_T5= _check_null(fs);_T6= _T5->hd;_T7= (struct Cyc_Absyn_Datatypefield*)_T6;_T8= _T7->name;_T9= Cyc_Absyn_qvar_cmp(_T4,_T8);if(_T9!=0)goto _TL13F;else{goto _TL140;}
_TL13F: ans= ans + 1;_TA= fs;
fs= _TA->tl;goto _TL13E;_TL140: _TB= ans;
# 982
return _TB;}}
# 985
static int Cyc_Tcpat_get_member_offset(struct Cyc_Absyn_Aggrdecl*ad,struct _fat_ptr*f){struct Cyc_Absyn_Aggrdecl*_T0;struct Cyc_Absyn_AggrdeclImpl*_T1;struct Cyc_Absyn_AggrdeclImpl*_T2;struct Cyc_List_List*_T3;void*_T4;struct Cyc_Absyn_Aggrfield*_T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;struct _fat_ptr*_T8;struct _fat_ptr _T9;int _TA;int _TB;struct Cyc_List_List*_TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;struct Cyc_Warn_String_Warn_Warg_struct _TE;struct _fat_ptr*_TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct _fat_ptr _T11;
int i=1;_T0= ad;_T1= _T0->impl;_T2= 
_check_null(_T1);{struct Cyc_List_List*fields=_T2->fields;_TL144: if(fields!=0)goto _TL142;else{goto _TL143;}
_TL142: _T3= fields;_T4= _T3->hd;_T5= (struct Cyc_Absyn_Aggrfield*)_T4;_T6= _T5->name;_T7= *_T6;_T8= f;_T9= *_T8;_TA= Cyc_strcmp(_T7,_T9);if(_TA!=0)goto _TL145;_TB= i;
return _TB;_TL145: _TC= fields;
# 987
fields= _TC->tl;i= i + 1;goto _TL144;_TL143:;}{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
# 990
({__typeof__(_tag_fat("get_member_offset ",sizeof(char),19U))_T13=_tag_fat("get_member_offset ",sizeof(char),19U);_T12.f1= _T13;});_TD= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_TD;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;_TF= f;_T13.f1= *_TF;_TE= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_TE;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;({__typeof__(_tag_fat(" failed",sizeof(char),8U))_T15=_tag_fat(" failed",sizeof(char),8U);_T14.f1= _T15;});_T10= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T10;void*_T15[3];_T15[0]= & _T12;_T15[1]= & _T13;_T15[2]= & _T14;_T11= _tag_fat(_T15,sizeof(void*),3);Cyc_Warn_impos2(_T11);}}}}struct _tuple2;
# 993
static void*Cyc_Tcpat_get_pat_test(struct Cyc_Session_Session*sess,union Cyc_Tcpat_PatOrWhere pw){union Cyc_Tcpat_PatOrWhere _T0;struct _union_PatOrWhere_where_clause _T1;unsigned _T2;union Cyc_Tcpat_PatOrWhere _T3;struct _union_PatOrWhere_where_clause _T4;struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T5;void*_T6;union Cyc_Tcpat_PatOrWhere _T7;struct _union_PatOrWhere_pattern _T8;struct Cyc_Absyn_Pat*_T9;int*_TA;unsigned _TB;struct Cyc_Session_Session*_TC;union Cyc_Tcpat_PatOrWhere _TD;void*_TE;struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*_TF;struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*_T10;void*_T11;struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T12;int _T13;void*_T14;struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T15;char _T16;void*_T17;struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T18;void*_T19;struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T1A;void*_T1B;struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T1C;void*_T1D;struct Cyc_Absyn_Pat*_T1E;void*_T1F;void*_T20;_Bool _T21;struct Cyc_Session_Session*_T22;struct Cyc_Absyn_Pat*_T23;void*_T24;void*_T25;_Bool _T26;_Bool _T27;struct Cyc_Warn_String_Warn_Warg_struct _T28;struct _fat_ptr _T29;struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*_T2A;struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*_T2B;void*_T2C;struct Cyc_Absyn_Datatypedecl*_T2D;_Bool _T2E;struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T2F;void*_T30;struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T31;struct Cyc_Absyn_Datatypedecl*_T32;struct Cyc_Absyn_Datatypefield*_T33;struct _tuple2*_T34;unsigned _T35;void*_T36;void*_T37;int*_T38;int _T39;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T3A;void*_T3B;int*_T3C;int _T3D;void*_T3E;struct Cyc_Absyn_Aggrdecl*_T3F;struct Cyc_Absyn_AggrdeclImpl*_T40;struct Cyc_Absyn_AggrdeclImpl*_T41;_Bool _T42;struct Cyc_Warn_String_Warn_Warg_struct _T43;struct _fat_ptr _T44;struct Cyc_List_List*_T45;void*_T46;struct _tuple18*_T47;struct _tuple18 _T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;int*_T4B;int _T4C;struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T4D;void*_T4E;struct Cyc_Warn_String_Warn_Warg_struct _T4F;struct _fat_ptr _T50;struct Cyc_Warn_String_Warn_Warg_struct _T51;struct _fat_ptr _T52;struct Cyc_Warn_String_Warn_Warg_struct _T53;struct _fat_ptr _T54;struct Cyc_Absyn_Pat*_T55;struct Cyc_Absyn_Exp*_T56;_T0= pw;_T1= _T0.where_clause;_T2= _T1.tag;if(_T2!=2)goto _TL147;_T3= pw;_T4= _T3.where_clause;_T56= _T4.val;{struct Cyc_Absyn_Exp*e=_T56;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T57=_cycalloc(sizeof(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct));_T57->tag= 0;
# 996
_T57->f1= e;_T5= (struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T57;}_T6= (void*)_T5;return _T6;}_TL147: _T7= pw;_T8= _T7.pattern;_T55= _T8.val;{struct Cyc_Absyn_Pat*p=_T55;_T9= p;{
# 998
void*_T57=_T9->r;struct Cyc_List_List*_T58;struct Cyc_Absyn_Datatypefield*_T59;struct Cyc_Absyn_Enumfield*_T5A;struct _fat_ptr _T5B;char _T5C;int _T5D;enum Cyc_Absyn_Sign _T5E;void*_T5F;_TA= (int*)_T57;_TB= *_TA;switch(_TB){case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f2;}{struct Cyc_Absyn_Pat*p1=_T5F;_T5F= p1;goto _LL9;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f2;}_LL9: {struct Cyc_Absyn_Pat*p1=_T5F;_TC= sess;{union Cyc_Tcpat_PatOrWhere _T60;_T60.pattern.tag= 1U;
# 1002
_T60.pattern.val= p1;_TD= _T60;}_TE= Cyc_Tcpat_get_pat_test(_TC,_TD);return _TE;}case 8: _TF= & Cyc_Tcpat_EqNull_val;_T10= (struct Cyc_Tcpat_EqNull_Tcpat_PatTest_struct*)_TF;_T11= (void*)_T10;
# 1004
return _T11;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T57;_T5E= _T60->f1;_T5D= _T60->f2;}{enum Cyc_Absyn_Sign s=_T5E;int i=_T5D;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct));_T60->tag= 6;_T13= i;
# 1006
_T60->f1= (unsigned)_T13;_T12= (struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T60;}_T14= (void*)_T12;return _T14;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T57;_T5C= _T60->f1;}{char c=_T5C;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct));_T60->tag= 6;_T16= c;
# 1008
_T60->f1= (unsigned)_T16;_T15= (struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T60;}_T17= (void*)_T15;return _T17;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T57;_T5B= _T60->f1;_T5D= _T60->f2;}{struct _fat_ptr f=_T5B;int i=_T5D;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct));_T60->tag= 5;
# 1010
_T60->f1= f;_T60->f2= i;_T18= (struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T60;}_T19= (void*)_T18;return _T19;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f1;_T5A= _T60->f2;}{struct Cyc_Absyn_Enumdecl*ed=_T5F;struct Cyc_Absyn_Enumfield*ef=_T5A;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct));_T60->tag= 3;
# 1012
_T60->f1= ed;_T60->f2= ef;_T1A= (struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T60;}_T1B= (void*)_T1A;return _T1B;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f1;_T5A= _T60->f2;}{void*t=_T5F;struct Cyc_Absyn_Enumfield*ef=_T5A;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct));_T60->tag= 4;
# 1014
_T60->f1= t;_T60->f2= ef;_T1C= (struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T60;}_T1D= (void*)_T1C;return _T1D;}case 5: _T1E= p;_T1F= _T1E->topt;_T20= 
# 1016
_check_null(_T1F);_T21= Cyc_Tcutil_is_pointer_type(_T20);if(_T21)goto _TL14D;else{goto _TL14C;}_TL14D: _T22= sess;_T23= p;_T24= _T23->topt;_T25= 
_check_null(_T24);_T26= (_Bool)0;_T27= Cyc_Tcutil_is_nullable_pointer_type(_T22,_T25,_T26);
# 1016
if(_T27)goto _TL14A;else{goto _TL14C;}
# 1018
_TL14C:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;({__typeof__(_tag_fat("non-null pointer type or non-pointer type in pointer pattern",sizeof(char),61U))_T61=_tag_fat("non-null pointer type or non-pointer type in pointer pattern",sizeof(char),61U);_T60.f1= _T61;});_T28= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T28;void*_T61[1];_T61[0]= & _T60;_T29= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_impos2(_T29);}goto _TL14B;_TL14A: _TL14B: _T2A= & Cyc_Tcpat_NeqNull_val;_T2B= (struct Cyc_Tcpat_NeqNull_Tcpat_PatTest_struct*)_T2A;_T2C= (void*)_T2B;
return _T2C;case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f1;_T59= _T60->f2;}{struct Cyc_Absyn_Datatypedecl*ddecl=_T5F;struct Cyc_Absyn_Datatypefield*df=_T59;_T2D= ddecl;_T2E= _T2D->is_extensible;
# 1021
if(!_T2E)goto _TL14E;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct));_T60->tag= 9;
_T60->f1= ddecl;_T60->f2= df;_T2F= (struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T60;}_T30= (void*)_T2F;return _T30;_TL14E:{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T60=_cycalloc(sizeof(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct));_T60->tag= 7;_T32= ddecl;_T33= df;_T34= _T33->name;_T35= 
Cyc_Tcpat_datatype_tag_number(_T32,_T34);_T60->f1= (int)_T35;_T60->f2= ddecl;_T60->f3= df;_T31= (struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T60;}_T36= (void*)_T31;return _T36;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T60=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T57;_T5F= _T60->f1;_T58= _T60->f4;}_T37= (void*)_T5F;if(_T37==0)goto _TL150;{void*atype=_T5F;struct Cyc_List_List*dlps=_T58;
# 1025
void*_T60=Cyc_Absyn_compress(atype);union Cyc_Absyn_AggrInfo _T61;_T38= (int*)_T60;_T39= *_T38;if(_T39!=0)goto _TL152;_T3A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T3B= _T3A->f1;_T3C= (int*)_T3B;_T3D= *_T3C;if(_T3D!=24)goto _TL154;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T62=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T60;_T3E= _T62->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T63=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3E;_T61= _T63->f1;}}{union Cyc_Absyn_AggrInfo info=_T61;
# 1027
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(info);_T3F= ad;_T40= _T3F->impl;_T41= 
_check_null(_T40);_T42= _T41->tagged;if(_T42)goto _TL156;else{goto _TL158;}
_TL158:{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;({__typeof__(_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U))_T63=_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U);_T62.f1= _T63;});_T43= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_T43;void*_T63[1];_T63[0]= & _T62;_T44= _tag_fat(_T63,sizeof(void*),1);Cyc_Warn_impos2(_T44);}goto _TL157;_TL156: _TL157: _T45= 
_check_null(dlps);_T46= _T45->hd;_T47= (struct _tuple18*)_T46;_T48= *_T47;_T49= _T48.f0;_T4A= _check_null(_T49);{void*_T62=_T4A->hd;struct _fat_ptr*_T63;_T4B= (int*)_T62;_T4C= *_T4B;if(_T4C!=1)goto _TL159;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T64=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T62;_T63= _T64->f1;}{struct _fat_ptr*f=_T63;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T64=_cycalloc(sizeof(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct));_T64->tag= 8;
# 1032
_T64->f1= atype;_T64->f2= f;({__typeof__(Cyc_Tcpat_get_member_offset(ad,f))_T65=Cyc_Tcpat_get_member_offset(ad,f);_T64->f3= _T65;});_T4D= (struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T64;}_T4E= (void*)_T4D;return _T4E;}_TL159:{struct Cyc_Warn_String_Warn_Warg_struct _T64;_T64.tag= 0;
# 1034
({__typeof__(_tag_fat("no field name in tagged union pattern",sizeof(char),38U))_T65=_tag_fat("no field name in tagged union pattern",sizeof(char),38U);_T64.f1= _T65;});_T4F= _T64;}{struct Cyc_Warn_String_Warn_Warg_struct _T64=_T4F;void*_T65[1];_T65[0]= & _T64;_T50= _tag_fat(_T65,sizeof(void*),1);Cyc_Warn_impos2(_T50);};}}goto _TL155;_TL154: goto _LL21;_TL155: goto _TL153;_TL152: _LL21:{struct Cyc_Warn_String_Warn_Warg_struct _T62;_T62.tag= 0;
# 1037
({__typeof__(_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U))_T63=_tag_fat("non-tagged aggregate in pattern test",sizeof(char),37U);_T62.f1= _T63;});_T51= _T62;}{struct Cyc_Warn_String_Warn_Warg_struct _T62=_T51;void*_T63[1];_T63[0]= & _T62;_T52= _tag_fat(_T63,sizeof(void*),1);Cyc_Warn_impos2(_T52);}_TL153:;}goto _TL151;_TL150: goto _LL1C;_TL151:;default: _LL1C:{struct Cyc_Warn_String_Warn_Warg_struct _T60;_T60.tag= 0;
# 1040
({__typeof__(_tag_fat("non-test pattern in pattern test",sizeof(char),33U))_T61=_tag_fat("non-test pattern in pattern test",sizeof(char),33U);_T60.f1= _T61;});_T53= _T60;}{struct Cyc_Warn_String_Warn_Warg_struct _T60=_T53;void*_T61[1];_T61[0]= & _T60;_T54= _tag_fat(_T61,sizeof(void*),1);Cyc_Warn_impos2(_T54);}};}};}
# 1045
static union Cyc_Tcpat_PatOrWhere Cyc_Tcpat_pw(struct Cyc_Absyn_Pat*p){union Cyc_Tcpat_PatOrWhere _T0;{union Cyc_Tcpat_PatOrWhere _T1;_T1.pattern.tag= 1U;_T1.pattern.val= p;_T0= _T1;}return _T0;}
# 1047
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_null_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("NULL",sizeof(char),5U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 0;_T2->span= & Cyc_Tcpat_two_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_null_ptr_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 1;_T2->span= & Cyc_Tcpat_two_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_ptr_con(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("&",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= 1;_T2->span= & Cyc_Tcpat_one_opt;({__typeof__(Cyc_Tcpat_pw(p))_T3=Cyc_Tcpat_pw(p);_T2->orig_pat= _T3;});_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_int_con(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_s*_T0;{struct Cyc_Tcpat_Con_s*_T1=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));({__typeof__(Cyc_Tcpat_Int_v(i))_T2=Cyc_Tcpat_Int_v(i);_T1->name= _T2;});_T1->arity= 0;_T1->span= 0;_T1->orig_pat= p;_T0= (struct Cyc_Tcpat_Con_s*)_T1;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_float_con(struct _fat_ptr f,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;{struct Cyc_Tcpat_Con_s*_T1=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));({__typeof__(Cyc_Tcpat_Name_v(f))_T2=Cyc_Tcpat_Name_v(f);_T1->name= _T2;});_T1->arity= 0;_T1->span= 0;({__typeof__(Cyc_Tcpat_pw(p))_T2=Cyc_Tcpat_pw(p);_T1->orig_pat= _T2;});_T0= (struct Cyc_Tcpat_Con_s*)_T1;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_char_con(char c,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;char _T1;int _T2;{struct Cyc_Tcpat_Con_s*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= c;_T2= (int)_T1;({__typeof__(Cyc_Tcpat_Int_v(_T2))_T4=Cyc_Tcpat_Int_v(_T2);_T3->name= _T4;});_T3->arity= 0;_T3->span= & Cyc_Tcpat_twofiftysix_opt;({__typeof__(Cyc_Tcpat_pw(p))_T4=Cyc_Tcpat_pw(p);_T3->orig_pat= _T4;});_T0= (struct Cyc_Tcpat_Con_s*)_T3;}return _T0;}
static struct Cyc_Tcpat_Con_s*Cyc_Tcpat_tuple_con(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_s*_T0;struct _fat_ptr _T1;{struct Cyc_Tcpat_Con_s*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T1= _tag_fat("$",sizeof(char),2U);({__typeof__(Cyc_Tcpat_Name_v(_T1))_T3=Cyc_Tcpat_Name_v(_T1);_T2->name= _T3;});_T2->arity= i;_T2->span= & Cyc_Tcpat_one_opt;_T2->orig_pat= p;_T0= (struct Cyc_Tcpat_Con_s*)_T2;}return _T0;}
# 1056
static void*Cyc_Tcpat_null_pat(struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_null_con(p))_T3=Cyc_Tcpat_null_con(p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_int_pat(int i,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_int_con(i,p))_T3=Cyc_Tcpat_int_con(i,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_char_pat(char c,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_char_con(c,p))_T3=Cyc_Tcpat_char_con(c,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_float_pat(struct _fat_ptr f,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;void*_T1;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T2=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T2->tag= 1;({__typeof__(Cyc_Tcpat_float_con(f,p))_T3=Cyc_Tcpat_float_con(f,p);_T2->f1= _T3;});_T2->f2= 0;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T2;}_T1= (void*)_T0;return _T1;}
static void*Cyc_Tcpat_null_ptr_pat(void*p,struct Cyc_Absyn_Pat*p0){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;struct Cyc_List_List*_T1;void*_T2;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T3->tag= 1;
({__typeof__(Cyc_Tcpat_null_ptr_con(p0))_T4=Cyc_Tcpat_null_ptr_con(p0);_T3->f1= _T4;});{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T4->hd= p;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f2= _T1;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 1063
static void*Cyc_Tcpat_ptr_pat(void*p,struct Cyc_Absyn_Pat*p0){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;struct Cyc_List_List*_T1;void*_T2;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T3=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T3->tag= 1;
({__typeof__(Cyc_Tcpat_ptr_con(p0))_T4=Cyc_Tcpat_ptr_con(p0);_T3->f1= _T4;});{struct Cyc_List_List*_T4=_cycalloc(sizeof(struct Cyc_List_List));_T4->hd= p;_T4->tl= 0;_T1= (struct Cyc_List_List*)_T4;}_T3->f2= _T1;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T3;}_T2= (void*)_T0;return _T2;}
# 1066
static void*Cyc_Tcpat_tuple_pat(struct Cyc_List_List*ss,union Cyc_Tcpat_PatOrWhere p){struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T0;int _T1;union Cyc_Tcpat_PatOrWhere _T2;void*_T3;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T4=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T4->tag= 1;_T1= 
Cyc_List_length(ss);_T2= p;({__typeof__(Cyc_Tcpat_tuple_con(_T1,_T2))_T5=Cyc_Tcpat_tuple_con(_T1,_T2);_T4->f1= _T5;});_T4->f2= ss;_T0= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T4;}_T3= (void*)_T0;return _T3;}
# 1069
static void*Cyc_Tcpat_con_pat(struct _fat_ptr con_name,int*span,struct Cyc_List_List*ps,struct Cyc_Absyn_Pat*p){struct Cyc_Tcpat_Con_s*_T0;struct Cyc_Tcpat_Con_s*_T1;struct Cyc_Tcpat_Con_s*_T2;struct Cyc_Tcpat_Con_s*_T3;struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T4;void*_T5;
# 1071
struct Cyc_Tcpat_Con_s*c;c= _cycalloc(sizeof(struct Cyc_Tcpat_Con_s));_T0= c;({__typeof__(Cyc_Tcpat_Name_v(con_name))_T6=Cyc_Tcpat_Name_v(con_name);_T0->name= _T6;});_T1= c;({__typeof__(Cyc_List_length(ps))_T6=Cyc_List_length(ps);_T1->arity= _T6;});_T2= c;_T2->span= span;_T3= c;({__typeof__(Cyc_Tcpat_pw(p))_T6=Cyc_Tcpat_pw(p);_T3->orig_pat= _T6;});{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T6=_cycalloc(sizeof(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct));_T6->tag= 1;
_T6->f1= c;_T6->f2= ps;_T4= (struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T6;}_T5= (void*)_T4;return _T5;}static void*Cyc_Tcpat_compile_pat(struct Cyc_Session_Session*,struct Cyc_Absyn_Pat*);static void*Cyc_Tcpat_compile_pat__entry(const struct _CycFn*self,void*a0,void*a1){return Cyc_Tcpat_compile_pat((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Pat*)a1);}static const struct _CycFn Cyc_Tcpat_compile_pat__fn={(void(*)(void))Cyc_Tcpat_compile_pat__entry,(void(*)(void))Cyc_Tcpat_compile_pat};
# 1076
static void*Cyc_Tcpat_compile_pat(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Pat*p){struct Cyc_Absyn_Pat*_T0;int*_T1;unsigned _T2;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T3;int _T4;union Cyc_Tcpat_PatOrWhere _T5;struct Cyc_Absyn_Pat*_T6;void*_T7;void*_T8;int*_T9;int _TA;struct Cyc_Absyn_PtrInfo _TB;struct Cyc_Absyn_PtrAtts _TC;struct Cyc_Session_Session*_TD;_Bool _TE;void*_TF;void*_T10;_Bool _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct _fat_ptr _T13;struct Cyc_Absyn_Pat*_T14;void*_T15;void*_T16;int*_T17;int _T18;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T19;void*_T1A;int*_T1B;unsigned _T1C;int*_T1D;struct Cyc_Absyn_Datatypedecl*_T1E;_Bool _T1F;int*_T20;struct Cyc_Absyn_Datatypedecl*_T21;struct Cyc_Core_Opt*_T22;struct Cyc_Core_Opt*_T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_Warn_String_Warn_Warg_struct _T26;struct _fat_ptr _T27;struct Cyc_Absyn_Datatypefield*_T28;struct _tuple2*_T29;struct _tuple2 _T2A;struct _fat_ptr*_T2B;struct _fat_ptr _T2C;int*_T2D;const struct _CycFn*_T2E;struct Cyc_Session_Session*_T2F;void*_T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;struct Cyc_Absyn_Pat*_T33;void*_T34;int*_T35;unsigned _T36;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T37;void*_T38;int*_T39;int _T3A;void*_T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct Cyc_Absyn_Aggrdecl*_T3D;struct Cyc_Absyn_AggrdeclImpl*_T3E;struct Cyc_Absyn_AggrdeclImpl*_T3F;struct Cyc_Absyn_Aggrdecl*_T40;struct Cyc_Absyn_AggrdeclImpl*_T41;struct Cyc_Warn_String_Warn_Warg_struct _T42;struct _fat_ptr _T43;enum Cyc_Absyn_AggrKind _T44;int _T45;struct Cyc_List_List*_T46;void*_T47;struct Cyc_Absyn_Aggrfield*_T48;struct _fat_ptr*_T49;struct _fat_ptr _T4A;struct _fat_ptr _T4B;int _T4C;int _T4D;_Bool _T4E;struct Cyc_List_List*_T4F;void*_T50;struct Cyc_List_List*_T51;struct Cyc_List_List*_T52;void*_T53;int*_T54;int _T55;struct Cyc_List_List*_T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;struct Cyc_List_List*_T59;void*_T5A;struct _fat_ptr*_T5B;struct Cyc_List_List*_T5C;void*_T5D;struct Cyc_Absyn_Aggrfield*_T5E;struct _fat_ptr*_T5F;int _T60;struct Cyc_List_List*_T61;struct Cyc_Warn_String_Warn_Warg_struct _T62;struct _fat_ptr _T63;struct Cyc_List_List*_T64;_Bool _T65;struct Cyc_Warn_String_Warn_Warg_struct _T66;struct _fat_ptr _T67;struct Cyc_List_List*_T68;struct Cyc_List_List*_T69;union Cyc_Tcpat_PatOrWhere _T6A;_Bool _T6B;struct Cyc_Warn_String_Warn_Warg_struct _T6C;struct Cyc_Session_Session*_T6D;struct Cyc_Warn_Context*_T6E;struct Cyc_Absyn_Pat*_T6F;unsigned _T70;struct _fat_ptr _T71;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T72;int*_T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct _tuple18*_T76;struct _tuple18*_T77;struct Cyc_List_List*_T78;struct Cyc_List_List*_T79;struct Cyc_List_List*_T7A;struct _tuple18*_T7B;struct _tuple18*_T7C;struct Cyc_List_List*_T7D;struct Cyc_List_List*_T7E;void*_T7F;int*_T80;int _T81;struct Cyc_List_List*_T82;struct Cyc_List_List*_T83;struct _tuple18*_T84;struct _tuple18*_T85;struct Cyc_List_List*_T86;struct Cyc_List_List*_T87;struct Cyc_List_List*_T88;struct Cyc_List_List*_T89;struct Cyc_List_List*_T8A;struct Cyc_List_List*_T8B;struct Cyc_List_List*_T8C;void*_T8D;struct _tuple18*_T8E;struct Cyc_List_List*_T8F;void*_T90;struct _fat_ptr*_T91;struct _fat_ptr _T92;int*_T93;struct Cyc_List_List*_T94;struct Cyc_Absyn_Pat*_T95;struct Cyc_Warn_String_Warn_Warg_struct _T96;struct _fat_ptr _T97;struct Cyc_Absyn_Enumfield*_T98;struct _tuple2*_T99;struct _tuple2 _T9A;struct _fat_ptr*_T9B;struct _fat_ptr _T9C;struct Cyc_Absyn_Pat*_T9D;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T9E;void*_T9F;
void*s;_T0= p;{
void*_TA0=_T0->r;struct Cyc_Absyn_Enumfield*_TA1;struct Cyc_List_List*_TA2;struct Cyc_Absyn_Datatypefield*_TA3;void*_TA4;struct _fat_ptr _TA5;char _TA6;int _TA7;enum Cyc_Absyn_Sign _TA8;_T1= (int*)_TA0;_T2= *_T1;switch(_T2){case 0: goto _LL4;case 2: _LL4: goto _LL6;case 4: _LL6:{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_TA9=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));
# 1082
_TA9->tag= 0;_T3= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_TA9;}s= (void*)_T3;goto _LL0;case 8:
# 1085
 s= Cyc_Tcpat_null_pat(p);goto _LL0;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_TA0;_TA8= _TA9->f1;_TA7= _TA9->f2;}{enum Cyc_Absyn_Sign sn=_TA8;int i=_TA7;_T4= i;_T5= 
# 1088
Cyc_Tcpat_pw(p);s= Cyc_Tcpat_int_pat(_T4,_T5);goto _LL0;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_TA0;_TA6= _TA9->f1;}{char c=_TA6;
# 1091
s= Cyc_Tcpat_char_pat(c,p);goto _LL0;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_TA0;_TA5= _TA9->f1;}{struct _fat_ptr f=_TA5;
# 1094
s= Cyc_Tcpat_float_pat(f,p);goto _LL0;}case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_TA0;_TA4= _TA9->f2;}{struct Cyc_Absyn_Pat*p2=_TA4;
# 1097
s= Cyc_Tcpat_compile_pat(sess,p2);goto _LL0;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_TA0;_TA4= _TA9->f2;}{struct Cyc_Absyn_Pat*p2=_TA4;
# 1100
s= Cyc_Tcpat_compile_pat(sess,p2);goto _LL0;}case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_TA0;_TA4= _TA9->f1;}{struct Cyc_Absyn_Pat*pp=_TA4;_T6= p;_T7= _T6->topt;_T8= 
# 1103
_check_null(_T7);{void*_TA9=Cyc_Absyn_compress(_T8);void*_TAA;_T9= (int*)_TA9;_TA= *_T9;if(_TA!=4)goto _TL15C;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_TAB=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TA9;_TB= _TAB->f1;_TC= _TB.ptr_atts;_TAA= _TC.nullable;}{void*n=_TAA;_TD= sess;_TE= (_Bool)0;_TF= n;{
# 1105
_Bool is_nullable=Cyc_Tcutil_force_type2bool(_TD,_TE,_TF);
void*ss=Cyc_Tcpat_compile_pat(sess,pp);_T11= is_nullable;
if(!_T11)goto _TL15E;_T10= Cyc_Tcpat_null_ptr_pat(ss,p);goto _TL15F;_TL15E: _T10= Cyc_Tcpat_ptr_pat(ss,p);_TL15F: s= _T10;goto _LL23;}}_TL15C:{struct Cyc_Warn_String_Warn_Warg_struct _TAB;_TAB.tag= 0;
# 1110
({__typeof__(_tag_fat("expecting pointertype for pattern!",sizeof(char),35U))_TAC=_tag_fat("expecting pointertype for pattern!",sizeof(char),35U);_TAB.f1= _TAC;});_T12= _TAB;}{struct Cyc_Warn_String_Warn_Warg_struct _TAB=_T12;void*_TAC[1];_TAC[0]= & _TAB;_T13= _tag_fat(_TAC,sizeof(void*),1);Cyc_Warn_impos2(_T13);}_LL23:;}goto _LL0;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_TA0;_TA4= _TA9->f1;_TA3= _TA9->f2;_TA2= _TA9->f3;}{struct Cyc_Absyn_Datatypedecl*tud=_TA4;struct Cyc_Absyn_Datatypefield*tuf=_TA3;struct Cyc_List_List*ps=_TA2;
# 1114
int*span;_T14= p;_T15= _T14->topt;_T16= 
_check_null(_T15);{void*_TA9=Cyc_Absyn_compress(_T16);_T17= (int*)_TA9;_T18= *_T17;if(_T18!=0)goto _TL160;_T19= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA9;_T1A= _T19->f1;_T1B= (int*)_T1A;_T1C= *_T1B;switch(_T1C){case 22: _T1E= tud;_T1F= _T1E->is_extensible;
# 1117
if(!_T1F)goto _TL163;_T1D= 0;goto _TL164;_TL163:{int*_TAA=_cycalloc_atomic(sizeof(int));_T21= tud;_T22= _T21->fields;_T23= _check_null(_T22);_T24= _T23->v;_T25= (struct Cyc_List_List*)_T24;({__typeof__(Cyc_List_length(_T25))_TAB=Cyc_List_length(_T25);*_TAA= _TAB;});_T20= (int*)_TAA;}_T1D= _T20;_TL164: span= _T1D;goto _LL28;case 23:
# 1120
 span= & Cyc_Tcpat_one_opt;goto _LL28;default: goto _LL2D;}goto _TL161;_TL160: _LL2D:{struct Cyc_Warn_String_Warn_Warg_struct _TAA;_TAA.tag= 0;
# 1123
({__typeof__(_tag_fat("void datatype pattern has bad type",sizeof(char),35U))_TAB=_tag_fat("void datatype pattern has bad type",sizeof(char),35U);_TAA.f1= _TAB;});_T26= _TAA;}{struct Cyc_Warn_String_Warn_Warg_struct _TAA=_T26;void*_TAB[1];_TAB[0]= & _TAA;_T27= _tag_fat(_TAB,sizeof(void*),1);Cyc_Warn_impos2(_T27);}_TL161: _LL28:;}_T28= tuf;_T29= _T28->name;_T2A= *_T29;_T2B= _T2A.f1;_T2C= *_T2B;_T2D= span;_T2E= & Cyc_Tcpat_compile_pat__fn;_T2F= sess;_T30= (void*)_T2F;_T31= ps;_T32= 
# 1125
Cyc_List_map_c(_T2E,_T30,_T31);_T33= p;s= Cyc_Tcpat_con_pat(_T2C,_T2D,_T32,_T33);goto _LL0;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_TA0;_TA4= _TA9->f1;_TA2= _TA9->f4;}{void*atype=_TA4;struct Cyc_List_List*dlps=_TA2;
# 1129
struct Cyc_List_List*fields;
enum Cyc_Absyn_AggrKind aggr_kind;
_Bool is_tagged=(_Bool)0;_T34= 
_check_null(atype);{void*_TA9=Cyc_Absyn_compress(_T34);struct Cyc_List_List*_TAA;enum Cyc_Absyn_AggrKind _TAB;union Cyc_Absyn_AggrInfo _TAC;_T35= (int*)_TA9;_T36= *_T35;switch(_T36){case 0: _T37= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA9;_T38= _T37->f1;_T39= (int*)_T38;_T3A= *_T39;if(_T3A!=24)goto _TL166;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_TAD=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_TA9;_T3B= _TAD->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_TAE=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T3B;_TAC= _TAE->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_TAC;
# 1134
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T3C= ad;
aggr_kind= _T3C->kind;_T3D= ad;_T3E= _T3D->impl;_T3F= 
_check_null(_T3E);fields= _T3F->fields;_T40= ad;_T41= _T40->impl;
is_tagged= _T41->tagged;goto _LL2F;}_TL166: goto _LL34;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_TAD=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_TA9;_TAB= _TAD->f1;_TAA= _TAD->f3;}{enum Cyc_Absyn_AggrKind ak=_TAB;struct Cyc_List_List*fs=_TAA;
# 1140
aggr_kind= ak;
fields= fs;goto _LL2F;}default: _LL34:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;
# 1144
({__typeof__(_tag_fat("bad type on aggr pattern",sizeof(char),25U))_TAE=_tag_fat("bad type on aggr pattern",sizeof(char),25U);_TAD.f1= _TAE;});_T42= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_T42;void*_TAE[1];_TAE[0]= & _TAD;_T43= _tag_fat(_TAE,sizeof(void*),1);Cyc_Warn_impos2(_T43);}}_LL2F:;}_T44= aggr_kind;_T45= (int)_T44;
# 1148
if(_T45!=0)goto _TL168;{
struct Cyc_List_List*ps=0;
_TL16D: if(fields!=0)goto _TL16B;else{goto _TL16C;}
# 1152
_TL16B: _T46= fields;_T47= _T46->hd;_T48= (struct Cyc_Absyn_Aggrfield*)_T47;_T49= _T48->name;_T4A= *_T49;_T4B= _tag_fat("",sizeof(char),1U);_T4C= Cyc_strcmp(_T4A,_T4B);_T4D= _T4C==0;{_Bool found=(_Bool)_T4D;{
struct Cyc_List_List*dlps0=dlps;_TL171: _T4E= found;if(_T4E)goto _TL170;else{goto _TL172;}_TL172: if(dlps0!=0)goto _TL16F;else{goto _TL170;}
_TL16F: _T4F= dlps0;_T50= _T4F->hd;{struct _tuple18*_TA9=(struct _tuple18*)_T50;struct Cyc_Absyn_Pat*_TAA;struct Cyc_List_List*_TAB;{struct _tuple18 _TAC=*_TA9;_TAB= _TAC.f0;_TAA= _TAC.f1;}{struct Cyc_List_List*dl=_TAB;struct Cyc_Absyn_Pat*sub_pat=_TAA;struct _fat_ptr*_TAC;if(dl==0)goto _TL173;_T51= dl;_T52= (struct Cyc_List_List*)_T51;_T53= _T52->hd;_T54= (int*)_T53;_T55= *_T54;if(_T55!=1)goto _TL175;_T56= dl;_T57= (struct Cyc_List_List*)_T56;_T58= _T57->tl;if(_T58!=0)goto _TL177;_T59= dl;{struct Cyc_List_List _TAD=*_T59;_T5A= _TAD.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TAE=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T5A;_TAC= _TAE->f1;}}{struct _fat_ptr*f=_TAC;_T5B= f;_T5C= fields;_T5D= _T5C->hd;_T5E= (struct Cyc_Absyn_Aggrfield*)_T5D;_T5F= _T5E->name;_T60= 
# 1157
Cyc_strptrcmp(_T5B,_T5F);if(_T60!=0)goto _TL179;{struct Cyc_List_List*_TAD=_cycalloc(sizeof(struct Cyc_List_List));
({__typeof__(Cyc_Tcpat_compile_pat(sess,sub_pat))_TAE=Cyc_Tcpat_compile_pat(sess,sub_pat);_TAD->hd= _TAE;});_TAD->tl= ps;_T61= (struct Cyc_List_List*)_TAD;}ps= _T61;
found= (_Bool)1;goto _TL17A;_TL179: _TL17A: goto _LL39;}_TL177: goto _LL3C;_TL175: goto _LL3C;_TL173: _LL3C:{struct Cyc_Warn_String_Warn_Warg_struct _TAD;_TAD.tag= 0;
# 1163
({__typeof__(_tag_fat("bad designator(s)",sizeof(char),18U))_TAE=_tag_fat("bad designator(s)",sizeof(char),18U);_TAD.f1= _TAE;});_T62= _TAD;}{struct Cyc_Warn_String_Warn_Warg_struct _TAD=_T62;void*_TAE[1];_TAE[0]= & _TAD;_T63= _tag_fat(_TAE,sizeof(void*),1);Cyc_Warn_impos2(_T63);}_LL39:;}}_T64= dlps0;
# 1153
dlps0= _T64->tl;goto _TL171;_TL170:;}_T65= found;
# 1166
if(_T65)goto _TL17B;else{goto _TL17D;}
_TL17D:{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;({__typeof__(_tag_fat("bad designator",sizeof(char),15U))_TAA=_tag_fat("bad designator",sizeof(char),15U);_TA9.f1= _TAA;});_T66= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T66;void*_TAA[1];_TAA[0]= & _TA9;_T67= _tag_fat(_TAA,sizeof(void*),1);Cyc_Warn_impos2(_T67);}goto _TL17C;_TL17B: _TL17C:;}_T68= fields;
# 1150
fields= _T68->tl;goto _TL16D;_TL16C: _T69= 
# 1169
Cyc_List_imp_rev(ps);_T6A= Cyc_Tcpat_pw(p);s= Cyc_Tcpat_tuple_pat(_T69,_T6A);}goto _TL169;
# 1172
_TL168: _T6B= is_tagged;if(_T6B)goto _TL17E;else{goto _TL180;}
# 1175
_TL180:{struct Cyc_Warn_String_Warn_Warg_struct _TA9;_TA9.tag= 0;({__typeof__(_tag_fat("patterns on untagged unions not yet supported.",sizeof(char),47U))_TAA=_tag_fat("patterns on untagged unions not yet supported.",sizeof(char),47U);_TA9.f1= _TAA;});_T6C= _TA9;}{struct Cyc_Warn_String_Warn_Warg_struct _TA9=_T6C;void*_TAA[1];_TAA[0]= & _TA9;_T6D= sess;_T6E= _T6D->diag;_T6F= p;_T70= _T6F->loc;_T71= _tag_fat(_TAA,sizeof(void*),1);Cyc_Warn_error2(_T6E,_T70,_T71);}{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_TA9=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));
_TA9->tag= 0;_T72= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_TA9;}s= (void*)_T72;goto _LL0;_TL17E:{
# 1179
int*span;span= _cycalloc_atomic(sizeof(int));_T73= span;({__typeof__(Cyc_List_length(fields))_TA9=Cyc_List_length(fields);*_T73= _TA9;});{struct Cyc_Absyn_Pat*_TA9;struct _fat_ptr*_TAA;if(dlps==0)goto _TL181;_T74= dlps;_T75= (struct Cyc_List_List*)_T74;_T76= _T75->hd;_T77= (struct _tuple18*)_T76;_T78= _T77->f0;if(_T78==0)goto _TL183;_T79= dlps;_T7A= (struct Cyc_List_List*)_T79;_T7B= _T7A->hd;_T7C= (struct _tuple18*)_T7B;_T7D= _T7C->f0;_T7E= (struct Cyc_List_List*)_T7D;_T7F= _T7E->hd;_T80= (int*)_T7F;_T81= *_T80;if(_T81!=1)goto _TL185;_T82= dlps;_T83= (struct Cyc_List_List*)_T82;_T84= _T83->hd;_T85= (struct _tuple18*)_T84;_T86= _T85->f0;_T87= (struct Cyc_List_List*)_T86;_T88= _T87->tl;if(_T88!=0)goto _TL187;_T89= dlps;_T8A= (struct Cyc_List_List*)_T89;_T8B= _T8A->tl;if(_T8B!=0)goto _TL189;_T8C= dlps;{struct Cyc_List_List _TAB=*_T8C;_T8D= _TAB.hd;_T8E= (struct _tuple18*)_T8D;{struct _tuple18 _TAC=*_T8E;_T8F= _TAC.f0;{struct Cyc_List_List _TAD=*_T8F;_T90= _TAD.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_TAE=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T90;_TAA= _TAE->f1;}}_TA9= _TAC.f1;}}{struct _fat_ptr*f=_TAA;struct Cyc_Absyn_Pat*p2=_TA9;_T91= f;_T92= *_T91;_T93= span;{struct Cyc_List_List*_TAB=_cycalloc(sizeof(struct Cyc_List_List));
# 1182
({__typeof__(Cyc_Tcpat_compile_pat(sess,p2))_TAC=Cyc_Tcpat_compile_pat(sess,p2);_TAB->hd= _TAC;});_TAB->tl= 0;_T94= (struct Cyc_List_List*)_TAB;}_T95= p;s= Cyc_Tcpat_con_pat(_T92,_T93,_T94,_T95);goto _LL3E;}_TL189: goto _LL41;_TL187: goto _LL41;_TL185: goto _LL41;_TL183: goto _LL41;_TL181: _LL41:{struct Cyc_Warn_String_Warn_Warg_struct _TAB;_TAB.tag= 0;
# 1185
({__typeof__(_tag_fat("bad union pattern",sizeof(char),18U))_TAC=_tag_fat("bad union pattern",sizeof(char),18U);_TAB.f1= _TAC;});_T96= _TAB;}{struct Cyc_Warn_String_Warn_Warg_struct _TAB=_T96;void*_TAC[1];_TAC[0]= & _TAB;_T97= _tag_fat(_TAC,sizeof(void*),1);Cyc_Warn_impos2(_T97);}_LL3E:;}}_TL169: goto _LL0;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_TA0;_TA1= _TA9->f2;}{struct Cyc_Absyn_Enumfield*ef=_TA1;_TA1= ef;goto _LL1C;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_TA9=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_TA0;_TA1= _TA9->f2;}_LL1C: {struct Cyc_Absyn_Enumfield*ef=_TA1;_T98= ef;_T99= _T98->name;_T9A= *_T99;_T9B= _T9A.f1;_T9C= *_T9B;_T9D= p;
# 1198
s= Cyc_Tcpat_con_pat(_T9C,0,0,_T9D);goto _LL0;}case 14: goto _LL20;case 15: _LL20: goto _LL22;default: _LL22:{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_TA9=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));
# 1204
_TA9->tag= 0;_T9E= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_TA9;}s= (void*)_T9E;}_LL0:;}_T9F= s;
# 1206
return _T9F;}struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct{int tag;struct Cyc_Tcpat_Con_s*f1;struct Cyc_List_List*f2;};struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct{int tag;struct Cyc_Set_Set*f1;};
# 1231
static _Bool Cyc_Tcpat_same_access(void*a1,void*a2){struct _tuple0 _T0;void*_T1;int*_T2;unsigned _T3;void*_T4;int*_T5;int _T6;_Bool _T7;void*_T8;int*_T9;int _TA;_Bool _TB;void*_TC;int*_TD;int _TE;void*_TF;void*_T10;int _T11;_Bool _T12;void*_T13;int*_T14;int _T15;void*_T16;void*_T17;int _T18;_Bool _T19;int _T1A;_Bool _T1B;int _T1C;int _T1D;_Bool _T1E;_Bool _T1F;{struct _tuple0 _T20;
_T20.f0= a1;_T20.f1= a2;_T0= _T20;}{struct _tuple0 _T20=_T0;struct _fat_ptr*_T21;_Bool _T22;struct _fat_ptr*_T23;_Bool _T24;unsigned _T25;struct Cyc_Absyn_Datatypefield*_T26;unsigned _T27;struct Cyc_Absyn_Datatypefield*_T28;_T1= _T20.f0;_T2= (int*)_T1;_T3= *_T2;switch(_T3){case 0: _T4= _T20.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TL18C;_T7= (_Bool)1;
# 1234
return _T7;_TL18C: goto _LL9;case 1: _T8= _T20.f1;_T9= (int*)_T8;_TA= *_T9;if(_TA!=1)goto _TL18E;_TB= (_Bool)1;
# 1236
return _TB;_TL18E: goto _LL9;case 2: _TC= _T20.f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=2)goto _TL190;_TF= _T20.f0;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T29=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_TF;_T28= _T29->f2;_T27= _T29->f3;}_T10= _T20.f1;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T29=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T10;_T26= _T29->f2;_T25= _T29->f3;}{struct Cyc_Absyn_Datatypefield*df1=_T28;unsigned i1=_T27;struct Cyc_Absyn_Datatypefield*df2=_T26;unsigned i2=_T25;
# 1238
if(df1!=df2)goto _TL192;_T11= i1==i2;goto _TL193;_TL192: _T11= 0;_TL193: _T12= (_Bool)_T11;return _T12;}_TL190: goto _LL9;default: _T13= _T20.f1;_T14= (int*)_T13;_T15= *_T14;if(_T15!=3)goto _TL194;_T16= _T20.f0;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T29=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T16;_T24= _T29->f2;_T23= _T29->f3;}_T17= _T20.f1;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T29=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T17;_T22= _T29->f2;_T21= _T29->f3;}{_Bool b1=_T24;struct _fat_ptr*f1=_T23;_Bool b2=_T22;struct _fat_ptr*f2=_T21;_T19= b1;_T1A= (int)_T19;_T1B= b2;_T1C= (int)_T1B;
# 1240
if(_T1A!=_T1C)goto _TL196;_T1D= Cyc_strptrcmp(f1,f2);_T18= _T1D==0;goto _TL197;_TL196: _T18= 0;_TL197: _T1E= (_Bool)_T18;return _T1E;}_TL194: _LL9: _T1F= (_Bool)0;
# 1242
return _T1F;};}}
# 1246
static _Bool Cyc_Tcpat_same_path(struct Cyc_List_List*p1,struct Cyc_List_List*p2){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Tcpat_PathNode*_T2;void*_T3;struct Cyc_List_List*_T4;void*_T5;struct Cyc_Tcpat_PathNode*_T6;void*_T7;_Bool _T8;_Bool _T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;_Bool _TC;_Bool _TD;
_TL19B: if(p1!=0)goto _TL19C;else{goto _TL19A;}_TL19C: if(p2!=0)goto _TL199;else{goto _TL19A;}
_TL199: _T0= p1;_T1= _T0->hd;_T2= (struct Cyc_Tcpat_PathNode*)_T1;_T3= _T2->access;_T4= p2;_T5= _T4->hd;_T6= (struct Cyc_Tcpat_PathNode*)_T5;_T7= _T6->access;_T8= Cyc_Tcpat_same_access(_T3,_T7);if(_T8)goto _TL19D;else{goto _TL19F;}
_TL19F: _T9= (_Bool)0;return _T9;_TL19D: _TA= p1;
# 1247
p1= _TA->tl;_TB= p2;p2= _TB->tl;goto _TL19B;_TL19A:
# 1250
 if(p1==p2)goto _TL1A0;_TC= (_Bool)0;
return _TC;_TL1A0: _TD= (_Bool)1;
return _TD;}
# 1255
static void*Cyc_Tcpat_ifeq(struct Cyc_Session_Session*sess,struct Cyc_List_List*access,struct Cyc_Tcpat_Con_s*con,void*d1,void*d2){struct Cyc_Session_Session*_T0;struct Cyc_Tcpat_Con_s*_T1;union Cyc_Tcpat_PatOrWhere _T2;void*_T3;int*_T4;int _T5;void*_T6;_Bool _T7;struct Cyc_Tcpat_Con_s*_T8;union Cyc_Tcpat_PatOrWhere _T9;struct _union_PatOrWhere_pattern _TA;unsigned _TB;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_TC;struct Cyc_List_List*_TD;struct _tuple0*_TE;void*_TF;struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T10;struct Cyc_List_List*_T11;struct _tuple0*_T12;void*_T13;_T0= sess;_T1= con;_T2= _T1->orig_pat;{
# 1257
void*test=Cyc_Tcpat_get_pat_test(_T0,_T2);void*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;_T3= d2;_T4= (int*)_T3;_T5= *_T4;if(_T5!=2)goto _TL1A2;_T6= d2;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T17=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T6;_T16= _T17->f1;_T15= _T17->f2;_T14= _T17->f3;}{struct Cyc_List_List*access2=_T16;struct Cyc_List_List*switch_clauses=_T15;void*default_decision=_T14;_T7= 
# 1260
Cyc_Tcpat_same_path(access,access2);if(!_T7)goto _TL1A4;_T8= con;_T9= _T8->orig_pat;_TA= _T9.pattern;_TB= _TA.tag;if(_TB!=1)goto _TL1A4;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T17=_cycalloc(sizeof(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct));_T17->tag= 2;
_T17->f1= access2;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T19=_cycalloc(sizeof(struct _tuple0));_T19->f0= test;_T19->f1= d1;_TE= (struct _tuple0*)_T19;}_T18->hd= _TE;_T18->tl= switch_clauses;_TD= (struct Cyc_List_List*)_T18;}_T17->f2= _TD;_T17->f3= default_decision;_TC= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T17;}_TF= (void*)_TC;return _TF;_TL1A4: goto _LL4;}_TL1A2: _LL4:{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T17=_cycalloc(sizeof(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct));_T17->tag= 2;
# 1264
_T17->f1= access;{struct Cyc_List_List*_T18=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple0*_T19=_cycalloc(sizeof(struct _tuple0));_T19->f0= test;_T19->f1= d1;_T12= (struct _tuple0*)_T19;}_T18->hd= _T12;_T18->tl= 0;_T11= (struct Cyc_List_List*)_T18;}_T17->f2= _T11;_T17->f3= d2;_T10= (struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_T17;}_T13= (void*)_T10;return _T13;;}}struct _tuple23{struct Cyc_List_List*f0;struct Cyc_List_List*f1;struct Cyc_List_List*f2;};
# 1275
enum Cyc_Tcpat_Answer{Cyc_Tcpat_Yes =0U,Cyc_Tcpat_No =1U,Cyc_Tcpat_Maybe =2U};
# 1278
static void Cyc_Tcpat_print_tab(int i){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;struct _fat_ptr _T2;
_TL1A9: if(i!=0)goto _TL1A7;else{goto _TL1A8;}
_TL1A7: _T0= Cyc_stderr;_T1= _tag_fat(" ",sizeof(char),2U);_T2= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T0,_T1,_T2);
# 1279
i= i + -1;goto _TL1A9;_TL1A8:;}
# 1282
static void Cyc_Tcpat_print_con(struct Cyc_Tcpat_Con_s*c){struct Cyc_Tcpat_Con_s*_T0;struct _union_Name_value_Name_v _T1;unsigned _T2;struct _union_Name_value_Name_v _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _union_Name_value_Int_v _T8;struct Cyc_Int_pa_PrintArg_struct _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= c;{
union Cyc_Tcpat_Name_value _TD=_T0->name;int _TE;struct _fat_ptr _TF;_T1= _TD.Name_v;_T2= _T1.tag;if(_T2!=1)goto _TL1AA;_T3= _TD.Name_v;_TF= _T3.val;{struct _fat_ptr s=_TF;{struct Cyc_String_pa_PrintArg_struct _T10;_T10.tag= 0;
# 1285
_T10.f1= s;_T4= _T10;}{struct Cyc_String_pa_PrintArg_struct _T10=_T4;void*_T11[1];_T11[0]= & _T10;_T5= Cyc_stderr;_T6= _tag_fat("%s",sizeof(char),3U);_T7= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}goto _LL0;}_TL1AA: _T8= _TD.Int_v;_TE= _T8.val;{int i=_TE;{struct Cyc_Int_pa_PrintArg_struct _T10;_T10.tag= 1;
# 1288
_T10.f1= i;_T9= _T10;}{struct Cyc_Int_pa_PrintArg_struct _T10=_T9;void*_T11[1];_T11[0]= & _T10;_TA= Cyc_stderr;_TB= _tag_fat("%d",sizeof(char),3U);_TC= _tag_fat(_T11,sizeof(void*),1);Cyc_fprintf(_TA,_TB,_TC);}goto _LL0;}_LL0:;}}
# 1293
static void Cyc_Tcpat_print_access(void*a){void*_T0;int*_T1;unsigned _T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc_Absyn_Datatypefield*_TB;struct _tuple2*_TC;struct Cyc_Int_pa_PrintArg_struct _TD;unsigned _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;void*_T12;_Bool _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_String_pa_PrintArg_struct _T17;struct _fat_ptr*_T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;struct _fat_ptr*_T1C;_Bool _T1D;unsigned _T1E;struct Cyc_Absyn_Datatypefield*_T1F;_T0= a;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= Cyc_stderr;_T4= 
# 1296
_tag_fat("DUMMY",sizeof(char),6U);_T5= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T3,_T4,_T5);goto _LL0;case 1: _T6= Cyc_stderr;_T7= 
# 1299
_tag_fat("*",sizeof(char),2U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;case 2: _T9= a;{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T9;_T1F= _T20->f2;_T1E= _T20->f3;}{struct Cyc_Absyn_Datatypefield*f=_T1F;unsigned i=_T1E;{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_TB= f;_TC= _TB->name;
# 1302
({__typeof__(Cyc_Absynpp_qvar2string(_TC))_T21=Cyc_Absynpp_qvar2string(_TC);_T20.f1= _T21;});_TA= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_TA;{struct Cyc_Int_pa_PrintArg_struct _T21;_T21.tag= 1;_TE= i;_T21.f1= (int)_TE;_TD= _T21;}{struct Cyc_Int_pa_PrintArg_struct _T21=_TD;void*_T22[2];_T22[0]= & _T20;_T22[1]= & _T21;_TF= Cyc_stderr;_T10= _tag_fat("%s[%d]",sizeof(char),7U);_T11= _tag_fat(_T22,sizeof(void*),2);Cyc_fprintf(_TF,_T10,_T11);}}goto _LL0;}default: _T12= a;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T20=(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T12;_T1D= _T20->f2;_T1C= _T20->f3;}{_Bool tagged=_T1D;struct _fat_ptr*f=_T1C;_T13= tagged;
# 1305
if(!_T13)goto _TL1AD;_T14= Cyc_stderr;_T15= 
_tag_fat(".tagunion",sizeof(char),10U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T14,_T15,_T16);goto _TL1AE;_TL1AD: _TL1AE:{struct Cyc_String_pa_PrintArg_struct _T20;_T20.tag= 0;_T18= f;
_T20.f1= *_T18;_T17= _T20;}{struct Cyc_String_pa_PrintArg_struct _T20=_T17;void*_T21[1];_T21[0]= & _T20;_T19= Cyc_stderr;_T1A= _tag_fat(".%s",sizeof(char),4U);_T1B= _tag_fat(_T21,sizeof(void*),1);Cyc_fprintf(_T19,_T1A,_T1B);}goto _LL0;}}_LL0:;}
# 1312
static void Cyc_Tcpat_print_pat_test(void*p){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T4;struct Cyc_Absyn_Exp*_T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;void*_T9;struct Cyc_String_pa_PrintArg_struct _TA;struct Cyc___cycFILE*_TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;void*_T14;void*_T15;struct Cyc_String_pa_PrintArg_struct _T16;struct Cyc_Absyn_Enumfield*_T17;struct _tuple2*_T18;struct Cyc___cycFILE*_T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_String_pa_PrintArg_struct _T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;void*_T21;struct Cyc_Int_pa_PrintArg_struct _T22;unsigned _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;void*_T27;struct Cyc_Int_pa_PrintArg_struct _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;void*_T2C;struct Cyc_String_pa_PrintArg_struct _T2D;struct _fat_ptr*_T2E;struct Cyc_Int_pa_PrintArg_struct _T2F;struct Cyc___cycFILE*_T30;struct _fat_ptr _T31;struct _fat_ptr _T32;void*_T33;struct Cyc_String_pa_PrintArg_struct _T34;struct Cyc_Absyn_Datatypefield*_T35;struct _tuple2*_T36;struct Cyc___cycFILE*_T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_Absyn_Datatypefield*_T3A;struct _fat_ptr*_T3B;int _T3C;unsigned _T3D;struct _fat_ptr _T3E;struct Cyc_Absyn_Enumfield*_T3F;struct Cyc_Absyn_Exp*_T40;_T0= p;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= p;_T4= (struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T3;_T5= _T4->f1;if(_T5!=0)goto _TL1B0;_T6= Cyc_stderr;_T7= 
# 1315
_tag_fat("where(NULL)",sizeof(char),12U);_T8= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T6,_T7,_T8);goto _LL0;_TL1B0: _T9= p;{struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_WhereTest_Tcpat_PatTest_struct*)_T9;_T40= _T41->f1;}{struct Cyc_Absyn_Exp*e=_T40;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;
# 1318
({__typeof__(Cyc_Absynpp_exp2string(e))_T42=Cyc_Absynpp_exp2string(e);_T41.f1= _T42;});_TA= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_TA;void*_T42[1];_T42[0]= & _T41;_TB= Cyc_stderr;_TC= _tag_fat("where(%s)",sizeof(char),10U);_TD= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_TB,_TC,_TD);}goto _LL0;}case 1: _TE= Cyc_stderr;_TF= 
# 1321
_tag_fat("NULL",sizeof(char),5U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);goto _LL0;case 2: _T11= Cyc_stderr;_T12= 
# 1324
_tag_fat("NOT-NULL:",sizeof(char),10U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);goto _LL0;case 4: _T14= p;{struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqAnonEnum_Tcpat_PatTest_struct*)_T14;_T3F= _T41->f2;}{struct Cyc_Absyn_Enumfield*ef=_T3F;_T3F= ef;goto _LLC;}case 3: _T15= p;{struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqEnum_Tcpat_PatTest_struct*)_T15;_T3F= _T41->f2;}_LLC: {struct Cyc_Absyn_Enumfield*ef=_T3F;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T17= ef;_T18= _T17->name;
# 1329
({__typeof__(Cyc_Absynpp_qvar2string(_T18))_T42=Cyc_Absynpp_qvar2string(_T18);_T41.f1= _T42;});_T16= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T16;void*_T42[1];_T42[0]= & _T41;_T19= Cyc_stderr;_T1A= _tag_fat("%s",sizeof(char),3U);_T1B= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T19,_T1A,_T1B);}goto _LL0;}case 5: _T1C= p;{struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqFloat_Tcpat_PatTest_struct*)_T1C;_T3E= _T41->f1;}{struct _fat_ptr s=_T3E;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;
# 1332
_T41.f1= s;_T1D= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T1D;void*_T42[1];_T42[0]= & _T41;_T1E= Cyc_stderr;_T1F= _tag_fat("%s",sizeof(char),3U);_T20= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T1E,_T1F,_T20);}goto _LL0;}case 6: _T21= p;{struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqConst_Tcpat_PatTest_struct*)_T21;_T3D= _T41->f1;}{unsigned i=_T3D;{struct Cyc_Int_pa_PrintArg_struct _T41;_T41.tag= 1;_T23= i;
# 1335
_T41.f1= (int)_T23;_T22= _T41;}{struct Cyc_Int_pa_PrintArg_struct _T41=_T22;void*_T42[1];_T42[0]= & _T41;_T24= Cyc_stderr;_T25= _tag_fat("%d",sizeof(char),3U);_T26= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T24,_T25,_T26);}goto _LL0;}case 7: _T27= p;{struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqDatatypeTag_Tcpat_PatTest_struct*)_T27;_T3C= _T41->f1;}{int i=_T3C;{struct Cyc_Int_pa_PrintArg_struct _T41;_T41.tag= 1;
# 1338
_T41.f1= i;_T28= _T41;}{struct Cyc_Int_pa_PrintArg_struct _T41=_T28;void*_T42[1];_T42[0]= & _T41;_T29= Cyc_stderr;_T2A= _tag_fat("datatypetag(%d)",sizeof(char),16U);_T2B= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T29,_T2A,_T2B);}goto _LL0;}case 8: _T2C= p;{struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqTaggedUnion_Tcpat_PatTest_struct*)_T2C;_T3B= _T41->f2;_T3C= _T41->f3;}{struct _fat_ptr*f=_T3B;int i=_T3C;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T2E= f;
# 1341
_T41.f1= *_T2E;_T2D= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T2D;{struct Cyc_Int_pa_PrintArg_struct _T42;_T42.tag= 1;_T42.f1= i;_T2F= _T42;}{struct Cyc_Int_pa_PrintArg_struct _T42=_T2F;void*_T43[2];_T43[0]= & _T41;_T43[1]= & _T42;_T30= Cyc_stderr;_T31= _tag_fat("uniontag[%s](%d)",sizeof(char),17U);_T32= _tag_fat(_T43,sizeof(void*),2);Cyc_fprintf(_T30,_T31,_T32);}}goto _LL0;}default: _T33= p;{struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*_T41=(struct Cyc_Tcpat_EqExtensibleDatatype_Tcpat_PatTest_struct*)_T33;_T3A= _T41->f2;}{struct Cyc_Absyn_Datatypefield*f=_T3A;{struct Cyc_String_pa_PrintArg_struct _T41;_T41.tag= 0;_T35= f;_T36= _T35->name;
# 1344
({__typeof__(Cyc_Absynpp_qvar2string(_T36))_T42=Cyc_Absynpp_qvar2string(_T36);_T41.f1= _T42;});_T34= _T41;}{struct Cyc_String_pa_PrintArg_struct _T41=_T34;void*_T42[1];_T42[0]= & _T41;_T37= Cyc_stderr;_T38= _tag_fat("datatypefield(%s)",sizeof(char),18U);_T39= _tag_fat(_T42,sizeof(void*),1);Cyc_fprintf(_T37,_T38,_T39);}}}_LL0:;}
# 1348
static void Cyc_Tcpat_print_rhs(struct Cyc_Tcpat_Rhs*r){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc_Tcpat_Rhs*_T1;struct Cyc_Absyn_Stmt*_T2;struct Cyc___cycFILE*_T3;struct _fat_ptr _T4;struct _fat_ptr _T5;{struct Cyc_String_pa_PrintArg_struct _T6;_T6.tag= 0;_T1= r;_T2= _T1->rhs;({__typeof__(Cyc_Absynpp_stmt2string(_T2))_T7=Cyc_Absynpp_stmt2string(_T2);_T6.f1= _T7;});_T0= _T6;}{struct Cyc_String_pa_PrintArg_struct _T6=_T0;void*_T7[1];_T7[0]= & _T6;_T3= Cyc_stderr;_T4= _tag_fat("%s",sizeof(char),3U);_T5= _tag_fat(_T7,sizeof(void*),1);Cyc_fprintf(_T3,_T4,_T5);}}
# 1350
static void Cyc_Tcpat_print_dec_tree(void*d,int tab){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc___cycFILE*_T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct Cyc___cycFILE*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;void*_TD;struct Cyc___cycFILE*_TE;struct _fat_ptr _TF;struct _fat_ptr _T10;struct Cyc_List_List*_T11;void*_T12;struct Cyc_Tcpat_PathNode*_T13;void*_T14;struct Cyc_List_List*_T15;struct Cyc_List_List*_T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct Cyc_List_List*_T1A;struct Cyc___cycFILE*_T1B;struct _fat_ptr _T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct _tuple0*_T20;struct Cyc___cycFILE*_T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;void*_T27;int _T28;struct Cyc_List_List*_T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;void*_T2D;int _T2E;struct Cyc___cycFILE*_T2F;struct _fat_ptr _T30;struct _fat_ptr _T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;void*_T34;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 1: _T3= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T35=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T3;_T34= _T35->f1;}{struct Cyc_Tcpat_Rhs*rhs=_T34;
# 1353
Cyc_Tcpat_print_tab(tab);_T4= Cyc_stderr;_T5= 
_tag_fat("Success(",sizeof(char),9U);_T6= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4,_T5,_T6);
Cyc_Tcpat_print_rhs(rhs);_T7= Cyc_stderr;_T8= 
_tag_fat(")\n",sizeof(char),3U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7,_T8,_T9);goto _LL0;}case 0: _TA= Cyc_stderr;_TB= 
# 1359
_tag_fat("Failure\n",sizeof(char),9U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TA,_TB,_TC);goto _LL0;default: _TD= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T35=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_TD;_T33= _T35->f1;_T32= _T35->f2;_T34= _T35->f3;}{struct Cyc_List_List*a=_T33;struct Cyc_List_List*cases=_T32;void*def=_T34;
# 1362
Cyc_Tcpat_print_tab(tab);_TE= Cyc_stderr;_TF= 
_tag_fat("Switch[",sizeof(char),8U);_T10= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TE,_TF,_T10);
_TL1B6: if(a!=0)goto _TL1B4;else{goto _TL1B5;}
_TL1B4: _T11= a;_T12= _T11->hd;_T13= (struct Cyc_Tcpat_PathNode*)_T12;_T14= _T13->access;Cyc_Tcpat_print_access(_T14);_T15= a;_T16= _T15->tl;
if(_T16==0)goto _TL1B7;_T17= Cyc_stderr;_T18= 
_tag_fat(",",sizeof(char),2U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T17,_T18,_T19);goto _TL1B8;_TL1B7: _TL1B8: _T1A= a;
# 1364
a= _T1A->tl;goto _TL1B6;_TL1B5: _T1B= Cyc_stderr;_T1C= 
# 1369
_tag_fat("] {\n",sizeof(char),5U);_T1D= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T1B,_T1C,_T1D);
_TL1BC: if(cases!=0)goto _TL1BA;else{goto _TL1BB;}
_TL1BA: _T1E= cases;_T1F= _T1E->hd;_T20= (struct _tuple0*)_T1F;{struct _tuple0 _T35=*_T20;void*_T36;void*_T37;_T37= _T35.f0;_T36= _T35.f1;{void*pt=_T37;void*d=_T36;
Cyc_Tcpat_print_tab(tab);_T21= Cyc_stderr;_T22= 
_tag_fat("case ",sizeof(char),6U);_T23= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T21,_T22,_T23);
Cyc_Tcpat_print_pat_test(pt);_T24= Cyc_stderr;_T25= 
_tag_fat(":\n",sizeof(char),3U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);_T27= d;_T28= tab + 7;
Cyc_Tcpat_print_dec_tree(_T27,_T28);}}_T29= cases;
# 1370
cases= _T29->tl;goto _TL1BC;_TL1BB:
# 1378
 Cyc_Tcpat_print_tab(tab);_T2A= Cyc_stderr;_T2B= 
_tag_fat("default:\n",sizeof(char),10U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);_T2D= def;_T2E= tab + 7;
Cyc_Tcpat_print_dec_tree(_T2D,_T2E);
Cyc_Tcpat_print_tab(tab);_T2F= Cyc_stderr;_T30= 
_tag_fat("}\n",sizeof(char),3U);_T31= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2F,_T30,_T31);}}_LL0:;}
# 1386
void Cyc_Tcpat_print_decision_tree(void*d){Cyc_Tcpat_print_dec_tree(d,0);}
# 1392
static void*Cyc_Tcpat_add_neg(void*td,struct Cyc_Tcpat_Con_s*c){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4;struct Cyc_Set_Set*_T5;struct Cyc_Tcpat_Con_s*_T6;void*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;struct _fat_ptr _TA;struct Cyc_Set_Set*_TB;_T0= td;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL1BD;_T3= td;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TC=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T3;_TB= _TC->f1;}{struct Cyc_Set_Set*cs=_TB;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TC=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_TC->tag= 1;_T5= cs;_T6= c;_T7= (void*)_T6;
# 1402
({__typeof__(Cyc_Set_insert(_T5,_T7))_TD=Cyc_Set_insert(_T5,_T7);_TC->f1= _TD;});_T4= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_TC;}_T8= (void*)_T4;return _T8;}_TL1BD:{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 1404
({__typeof__(_tag_fat("add_neg called when td is Positive",sizeof(char),35U))_TD=_tag_fat("add_neg called when td is Positive",sizeof(char),35U);_TC.f1= _TD;});_T9= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T9;void*_TD[1];_TD[0]= & _TC;_TA= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos2(_TA);};}
# 1410
static enum Cyc_Tcpat_Answer Cyc_Tcpat_static_match(struct Cyc_Tcpat_Con_s*c,void*td){void*_T0;int*_T1;int _T2;void*_T3;enum Cyc_Tcpat_Answer _T4;int _T5;void*_T6;struct Cyc_Set_Set*_T7;struct Cyc_Tcpat_Con_s*_T8;void*_T9;_Bool _TA;struct Cyc_Tcpat_Con_s*_TB;int*_TC;struct Cyc_Tcpat_Con_s*_TD;int*_TE;int _TF;int _T10;int _T11;struct Cyc_Set_Set*_T12;struct Cyc_Tcpat_Con_s*_T13;_T0= td;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL1BF;_T3= td;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T14=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_T3;_T13= _T14->f1;}{struct Cyc_Tcpat_Con_s*c2=_T13;_T5= 
# 1414
Cyc_Tcpat_compare_con(c,c2);if(_T5!=0)goto _TL1C1;_T4= 0U;goto _TL1C2;_TL1C1: _T4= 1U;_TL1C2: return _T4;}_TL1BF: _T6= td;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T14=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T6;_T12= _T14->f1;}{struct Cyc_Set_Set*cs=_T12;_T7= cs;_T8= c;_T9= (void*)_T8;_TA= 
# 1418
Cyc_Set_member(_T7,_T9);if(!_TA)goto _TL1C3;
return 1U;_TL1C3: _TB= c;_TC= _TB->span;
# 1423
if(_TC==0)goto _TL1C5;_TD= c;_TE= _TD->span;_TF= *_TE;_T10= Cyc_Set_cardinality(cs);_T11= _T10 + 1;if(_TF!=_T11)goto _TL1C5;
return 0U;_TL1C5:
# 1426
 return 2U;};}struct _tuple24{struct Cyc_Tcpat_Con_s*f0;struct Cyc_List_List*f1;};struct _tuple24;
# 1434
static struct Cyc_List_List*Cyc_Tcpat_augment(struct Cyc_List_List*ctxt,void*dsc){struct Cyc_List_List*_T0;void*_T1;struct _tuple24*_T2;struct Cyc_List_List*_T3;struct _tuple24*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_Tcpat_Con_s*_T8;if(ctxt!=0)goto _TL1C7;
# 1437
return 0;_TL1C7: _T0= ctxt;{struct Cyc_List_List _T9=*_T0;_T1= _T9.hd;_T2= (struct _tuple24*)_T1;{struct _tuple24 _TA=*_T2;_T8= _TA.f0;_T7= _TA.f1;}_T6= _T9.tl;}{struct Cyc_Tcpat_Con_s*c=_T8;struct Cyc_List_List*args=_T7;struct Cyc_List_List*tl=_T6;{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct _tuple24*_TA=_cycalloc(sizeof(struct _tuple24));
# 1439
_TA->f0= c;{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_TB->hd= dsc;_TB->tl= args;_T5= (struct Cyc_List_List*)_TB;}_TA->f1= _T5;_T4= (struct _tuple24*)_TA;}_T9->hd= _T4;_T9->tl= tl;_T3= (struct Cyc_List_List*)_T9;}return _T3;};}
# 1446
static struct Cyc_List_List*Cyc_Tcpat_norm_context(struct Cyc_List_List*ctxt){struct Cyc_Warn_String_Warn_Warg_struct _T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple24*_T4;struct Cyc_List_List*_T5;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T6;void*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_Tcpat_Con_s*_TB;if(ctxt!=0)goto _TL1C9;{struct Cyc_Warn_String_Warn_Warg_struct _TC;_TC.tag= 0;
# 1449
({__typeof__(_tag_fat("norm_context: empty context",sizeof(char),28U))_TD=_tag_fat("norm_context: empty context",sizeof(char),28U);_TC.f1= _TD;});_T0= _TC;}{struct Cyc_Warn_String_Warn_Warg_struct _TC=_T0;void*_TD[1];_TD[0]= & _TC;_T1= _tag_fat(_TD,sizeof(void*),1);Cyc_Warn_impos2(_T1);}goto _TL1CA;_TL1C9: _T2= ctxt;{struct Cyc_List_List _TC=*_T2;_T3= _TC.hd;_T4= (struct _tuple24*)_T3;{struct _tuple24 _TD=*_T4;_TB= _TD.f0;_TA= _TD.f1;}_T9= _TC.tl;}{struct Cyc_Tcpat_Con_s*c=_TB;struct Cyc_List_List*args=_TA;struct Cyc_List_List*tl=_T9;_T5= tl;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TC=_cycalloc(sizeof(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct));_TC->tag= 0;
# 1451
_TC->f1= c;({__typeof__(Cyc_List_rev(args))_TD=Cyc_List_rev(args);_TC->f2= _TD;});_T6= (struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_TC;}_T7= (void*)_T6;_T8= Cyc_Tcpat_augment(_T5,_T7);return _T8;}_TL1CA:;}
# 1460
static void*Cyc_Tcpat_build_desc(struct Cyc_List_List*ctxt,void*dsc,struct Cyc_List_List*work){struct _tuple1 _T0;struct Cyc_List_List*_T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct _fat_ptr _T6;struct Cyc_List_List*_T7;void*_T8;struct _tuple24*_T9;struct Cyc_List_List*_TA;void*_TB;struct _tuple23*_TC;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TD;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TE;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T13;void*_T14;struct Cyc_List_List*_T15;void*_T16;{struct _tuple1 _T17;
_T17.f0= ctxt;_T17.f1= work;_T0= _T17;}{struct _tuple1 _T17=_T0;struct Cyc_List_List*_T18;struct Cyc_List_List*_T19;struct Cyc_List_List*_T1A;struct Cyc_List_List*_T1B;struct Cyc_Tcpat_Con_s*_T1C;_T1= _T17.f0;if(_T1!=0)goto _TL1CB;_T2= _T17.f1;if(_T2!=0)goto _TL1CD;_T3= dsc;
# 1463
return _T3;_TL1CD: goto _LL6;_TL1CB: _T4= _T17.f1;if(_T4!=0)goto _TL1CF;_LL6:{struct Cyc_Warn_String_Warn_Warg_struct _T1D;_T1D.tag= 0;
# 1466
({__typeof__(_tag_fat("build_desc: ctxt and work don't match",sizeof(char),38U))_T1E=_tag_fat("build_desc: ctxt and work don't match",sizeof(char),38U);_T1D.f1= _T1E;});_T5= _T1D;}{struct Cyc_Warn_String_Warn_Warg_struct _T1D=_T5;void*_T1E[1];_T1E[0]= & _T1D;_T6= _tag_fat(_T1E,sizeof(void*),1);Cyc_Warn_impos2(_T6);}goto _TL1D0;_TL1CF: _T7= _T17.f0;{struct Cyc_List_List _T1D=*_T7;_T8= _T1D.hd;_T9= (struct _tuple24*)_T8;{struct _tuple24 _T1E=*_T9;_T1C= _T1E.f0;_T1B= _T1E.f1;}_T1A= _T1D.tl;}_TA= _T17.f1;{struct Cyc_List_List _T1D=*_TA;_TB= _T1D.hd;_TC= (struct _tuple23*)_TB;{struct _tuple23 _T1E=*_TC;_T19= _T1E.f2;}_T18= _T1D.tl;}{struct Cyc_Tcpat_Con_s*c=_T1C;struct Cyc_List_List*args=_T1B;struct Cyc_List_List*rest=_T1A;struct Cyc_List_List*dargs=_T19;struct Cyc_List_List*work2=_T18;
# 1468
struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*td;td= _cycalloc(sizeof(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct));_TD= td;_TD->tag= 0;_TE= td;_TE->f1= c;_TF= td;_T10= Cyc_List_rev(args);{struct Cyc_List_List*_T1D=_cycalloc(sizeof(struct Cyc_List_List));_T1D->hd= dsc;_T1D->tl= dargs;_T11= (struct Cyc_List_List*)_T1D;}({__typeof__(Cyc_List_append(_T10,_T11))_T1D=Cyc_List_append(_T10,_T11);_TF->f2= _T1D;});_T12= rest;_T13= td;_T14= (void*)_T13;_T15= work2;_T16= 
Cyc_Tcpat_build_desc(_T12,_T14,_T15);return _T16;}_TL1D0:;}}
# 1473
static void*Cyc_Tcpat_match(struct Cyc_Session_Session*,void*,struct Cyc_List_List*,void*,struct Cyc_List_List*,struct Cyc_List_List*,struct Cyc_Tcpat_Rhs*,struct Cyc_List_List*);struct _tuple25{void*f0;struct Cyc_Tcpat_Rhs*f1;};
# 1478
static void*Cyc_Tcpat_or_match(struct Cyc_Session_Session*sess,void*dsc,struct Cyc_List_List*allmrules){struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple25*_T4;void*_T5;struct Cyc_List_List*_T6;struct Cyc_Tcpat_Rhs*_T7;void*_T8;if(allmrules!=0)goto _TL1D1;{struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T9=_cycalloc(sizeof(struct Cyc_Tcpat_Failure_Tcpat_Decision_struct));_T9->tag= 0;
# 1481
_T9->f1= dsc;_T0= (struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*)_T9;}_T1= (void*)_T0;return _T1;_TL1D1: _T2= allmrules;{struct Cyc_List_List _T9=*_T2;_T3= _T9.hd;_T4= (struct _tuple25*)_T3;{struct _tuple25 _TA=*_T4;_T8= _TA.f0;_T7= _TA.f1;}_T6= _T9.tl;}{void*pat1=_T8;struct Cyc_Tcpat_Rhs*rhs1=_T7;struct Cyc_List_List*rulerest=_T6;_T5= 
# 1483
Cyc_Tcpat_match(sess,pat1,0,dsc,0,0,rhs1,rulerest);return _T5;};}
# 1488
static void*Cyc_Tcpat_match_compile(struct Cyc_Session_Session*sess,struct Cyc_List_List*allmrules){struct Cyc_Session_Session*_T0;struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T1;void*_T2;struct Cyc_List_List*_T3;void*_T4;_T0= sess;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T5=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_T5->tag= 1;
({__typeof__(Cyc_Tcpat_empty_con_set())_T6=Cyc_Tcpat_empty_con_set();_T5->f1= _T6;});_T1= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T5;}_T2= (void*)_T1;_T3= allmrules;_T4= Cyc_Tcpat_or_match(_T0,_T2,_T3);return _T4;}struct _tuple23;
# 1495
static void*Cyc_Tcpat_and_match(struct Cyc_Session_Session*sess,struct Cyc_List_List*ctx,struct Cyc_List_List*work,struct Cyc_Tcpat_Rhs*right_hand_side,struct Cyc_List_List*rules){struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T0;void*_T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct _tuple23*_T4;struct _tuple23*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct _tuple23*_T9;struct _tuple23*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;struct _tuple23*_TE;struct _tuple23*_TF;struct Cyc_List_List*_T10;struct Cyc_List_List*_T11;struct Cyc_Session_Session*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;struct Cyc_Tcpat_Rhs*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;void*_T19;struct _tuple23*_T1A;struct Cyc_Warn_String_Warn_Warg_struct _T1B;struct _fat_ptr _T1C;void*_T1D;struct _tuple23*_T1E;struct _tuple23*_T1F;struct _tuple23*_T20;struct Cyc_Session_Session*_T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;struct Cyc_List_List*_T26;struct Cyc_Tcpat_Rhs*_T27;struct Cyc_List_List*_T28;void*_T29;struct Cyc_List_List*_T2A;struct Cyc_List_List*_T2B;struct Cyc_List_List*_T2C;struct Cyc_List_List*_T2D;if(work!=0)goto _TL1D3;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T2E=_cycalloc(sizeof(struct Cyc_Tcpat_Success_Tcpat_Decision_struct));_T2E->tag= 1;
# 1499
_T2E->f1= right_hand_side;_T0= (struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T2E;}_T1= (void*)_T0;return _T1;_TL1D3: _T2= work;_T3= (struct Cyc_List_List*)_T2;_T4= _T3->hd;_T5= (struct _tuple23*)_T4;_T6= _T5->f0;if(_T6!=0)goto _TL1D5;_T7= work;_T8= (struct Cyc_List_List*)_T7;_T9= _T8->hd;_TA= (struct _tuple23*)_T9;_TB= _TA->f1;if(_TB!=0)goto _TL1D7;_TC= work;_TD= (struct Cyc_List_List*)_TC;_TE= _TD->hd;_TF= (struct _tuple23*)_TE;_T10= _TF->f2;if(_T10!=0)goto _TL1D9;_T11= work;{struct Cyc_List_List _T2E=*_T11;_T2D= _T2E.tl;}{struct Cyc_List_List*workr=_T2D;_T12= sess;_T13= 
# 1501
Cyc_Tcpat_norm_context(ctx);_T14= workr;_T15= right_hand_side;_T16= rules;_T17= Cyc_Tcpat_and_match(_T12,_T13,_T14,_T15,_T16);return _T17;}_TL1D9: goto _LL5;_TL1D7: goto _LL5;_TL1D5: _LL5: _T18= work;{struct Cyc_List_List _T2E=*_T18;_T19= _T2E.hd;_T1A= (struct _tuple23*)_T19;{struct _tuple23 _T2F=*_T1A;_T2D= _T2F.f0;_T2C= _T2F.f1;_T2B= _T2F.f2;}_T2A= _T2E.tl;}{struct Cyc_List_List*pats=_T2D;struct Cyc_List_List*objs=_T2C;struct Cyc_List_List*dscs=_T2B;struct Cyc_List_List*workr=_T2A;
# 1503
if(pats==0)goto _TL1DD;else{goto _TL1DF;}_TL1DF: if(objs==0)goto _TL1DD;else{goto _TL1DE;}_TL1DE: if(dscs==0)goto _TL1DD;else{goto _TL1DB;}
_TL1DD:{struct Cyc_Warn_String_Warn_Warg_struct _T2E;_T2E.tag= 0;({__typeof__(_tag_fat("tcpat:and_match: malformed work frame",sizeof(char),38U))_T2F=_tag_fat("tcpat:and_match: malformed work frame",sizeof(char),38U);_T2E.f1= _T2F;});_T1B= _T2E;}{struct Cyc_Warn_String_Warn_Warg_struct _T2E=_T1B;void*_T2F[1];_T2F[0]= & _T2E;_T1C= _tag_fat(_T2F,sizeof(void*),1);Cyc_Warn_impos2(_T1C);}goto _TL1DC;_TL1DB: _TL1DC: {
struct Cyc_List_List*_T2E=pats;struct Cyc_List_List*_T2F;void*_T30;{struct Cyc_List_List _T31=*_T2E;_T30= _T31.hd;_T2F= _T31.tl;}{void*pat1=_T30;struct Cyc_List_List*patr=_T2F;
struct Cyc_List_List*_T31=objs;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;{struct Cyc_List_List _T34=*_T31;_T1D= _T34.hd;_T33= (struct Cyc_List_List*)_T1D;_T32= _T34.tl;}{struct Cyc_List_List*obj1=_T33;struct Cyc_List_List*objr=_T32;
struct Cyc_List_List*_T34=dscs;struct Cyc_List_List*_T35;void*_T36;{struct Cyc_List_List _T37=*_T34;_T36= _T37.hd;_T35= _T37.tl;}{void*dsc1=_T36;struct Cyc_List_List*dscr=_T35;
struct _tuple23*wf;wf= _cycalloc(sizeof(struct _tuple23));_T1E= wf;_T1E->f0= patr;_T1F= wf;_T1F->f1= objr;_T20= wf;_T20->f2= dscr;_T21= sess;_T22= pat1;_T23= obj1;_T24= dsc1;_T25= ctx;{struct Cyc_List_List*_T37=_cycalloc(sizeof(struct Cyc_List_List));
_T37->hd= wf;_T37->tl= workr;_T26= (struct Cyc_List_List*)_T37;}_T27= right_hand_side;_T28= rules;_T29= Cyc_Tcpat_match(_T21,_T22,_T23,_T24,_T25,_T26,_T27,_T28);return _T29;}}}}};}
# 1514
static struct Cyc_List_List*Cyc_Tcpat_getdargs(struct Cyc_Tcpat_Con_s*pcon,void*dsc){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T4;int _T5;struct Cyc_Tcpat_Con_s*_T6;int _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;void*_TA;struct Cyc_List_List*_TB;struct Cyc_List_List*_TC;struct Cyc_Set_Set*_TD;_T0= dsc;_T1= (int*)_T0;_T2= *_T1;if(_T2!=1)goto _TL1E0;_T3= dsc;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TE=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T3;_TD= _TE->f1;}{struct Cyc_Set_Set*ncs=_TD;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_TE=_cycalloc(sizeof(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct));_TE->tag= 1;
# 1520
({__typeof__(Cyc_Tcpat_empty_con_set())_TF=Cyc_Tcpat_empty_con_set();_TE->f1= _TF;});_T4= (struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_TE;}{void*any=(void*)_T4;
struct Cyc_List_List*res=0;{
int i=0;_TL1E5: _T5= i;_T6= pcon;_T7= _T6->arity;if(_T5 < _T7)goto _TL1E3;else{goto _TL1E4;}
_TL1E3:{struct Cyc_List_List*_TE=_cycalloc(sizeof(struct Cyc_List_List));_TE->hd= any;_TE->tl= res;_T8= (struct Cyc_List_List*)_TE;}res= _T8;
# 1522
i= i + 1;goto _TL1E5;_TL1E4:;}_T9= res;
# 1524
return _T9;}}_TL1E0: _TA= dsc;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_TE=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_TA;_TC= _TE->f2;}{struct Cyc_List_List*dargs=_TC;_TB= dargs;
# 1526
return _TB;};}
# 1530
static void*Cyc_Tcpat_get_access(union Cyc_Tcpat_PatOrWhere pw,int i){union Cyc_Tcpat_PatOrWhere _T0;struct _union_PatOrWhere_where_clause _T1;unsigned _T2;struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*_T3;struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*_T4;void*_T5;union Cyc_Tcpat_PatOrWhere _T6;struct _union_PatOrWhere_pattern _T7;struct Cyc_Absyn_Pat*_T8;int*_T9;unsigned _TA;struct Cyc_Int_pa_PrintArg_struct _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_TE;struct Cyc_Absyn_Pat*_TF;void*_T10;struct Cyc_List_List*_T11;struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T12;int _T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Absyn_Pat*_T16;void*_T17;void*_T18;void*_T19;int*_T1A;unsigned _T1B;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T1C;void*_T1D;int*_T1E;int _T1F;void*_T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_Absyn_AggrdeclImpl*_T22;struct Cyc_Absyn_AggrdeclImpl*_T23;struct Cyc_Absyn_Aggrdecl*_T24;struct Cyc_Absyn_AggrdeclImpl*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;_Bool _T28;struct Cyc_List_List*_T29;void*_T2A;struct _tuple18*_T2B;struct _tuple18 _T2C;struct Cyc_List_List*_T2D;void*_T2E;int*_T2F;int _T30;struct Cyc_List_List*_T31;struct Cyc_List_List*_T32;void*_T33;struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T34;struct Cyc_List_List*_T35;void*_T36;struct _tuple18*_T37;struct Cyc_Absyn_Pat*_T38;void*_T39;void*_T3A;struct Cyc_String_pa_PrintArg_struct _T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_List_List*_T3E;struct Cyc_List_List*_T3F;void*_T40;struct Cyc_Absyn_Aggrfield*_T41;struct Cyc_List_List*_T42;void*_T43;struct _tuple18*_T44;struct Cyc_List_List*_T45;void*_T46;int*_T47;int _T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;void*_T4B;int _T4C;struct Cyc_List_List*_T4D;void*_T4E;struct _tuple18*_T4F;struct Cyc_Absyn_Pat*_T50;void*_T51;struct _fat_ptr _T52;struct _fat_ptr _T53;struct Cyc_List_List*_T54;struct Cyc_String_pa_PrintArg_struct _T55;struct _fat_ptr*_T56;struct _fat_ptr _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T5A;struct Cyc_List_List*_T5B;void*_T5C;struct Cyc_Absyn_Aggrfield*_T5D;void*_T5E;struct Cyc_String_pa_PrintArg_struct _T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct Cyc_Absyn_Pat*_T62;_T0= pw;_T1= _T0.where_clause;_T2= _T1.tag;if(_T2!=2)goto _TL1E6;_T3= & Cyc_Tcpat_Dummy_val;_T4= (struct Cyc_Tcpat_Dummy_Tcpat_Access_struct*)_T3;_T5= (void*)_T4;
# 1533
return _T5;_TL1E6: _T6= pw;_T7= _T6.pattern;_T62= _T7.val;{struct Cyc_Absyn_Pat*p=_T62;_T8= p;{
# 1535
void*_T63=_T8->r;struct Cyc_List_List*_T64;struct Cyc_Absyn_Datatypefield*_T65;void*_T66;_T9= (int*)_T63;_TA= *_T9;switch(_TA){case 5:{struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Pointer_p_Absyn_Raw_pat_struct*)_T63;_T66= _T67->f1;}{struct Cyc_Absyn_Pat*p2=_T66;
# 1537
if(i==0)goto _TL1E9;{struct Cyc_Int_pa_PrintArg_struct _T67;_T67.tag= 1;
_T67.f1= i;_TB= _T67;}{struct Cyc_Int_pa_PrintArg_struct _T67=_TB;void*_T68[1];_T68[0]= & _T67;_TC= _tag_fat("get_access on pointer pattern with offset %d\n",sizeof(char),46U);_TD= _tag_fat(_T68,sizeof(void*),1);Cyc_Warn_impos(_TC,_TD);}goto _TL1EA;_TL1E9: _TL1EA:{struct Cyc_Tcpat_Deref_Tcpat_Access_struct*_T67=_cycalloc(sizeof(struct Cyc_Tcpat_Deref_Tcpat_Access_struct));_T67->tag= 1;_TF= p2;
_T67->f1= _TF->topt;_TE= (struct Cyc_Tcpat_Deref_Tcpat_Access_struct*)_T67;}_T10= (void*)_TE;return _T10;}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T63;_T66= _T67->f1;_T65= _T67->f2;_T64= _T67->f3;}{struct Cyc_Absyn_Datatypedecl*tud=_T66;struct Cyc_Absyn_Datatypefield*tuf=_T65;struct Cyc_List_List*args=_T64;
# 1541
int orig_i=i;
_TL1EE: if(i!=0)goto _TL1EC;else{goto _TL1ED;}
_TL1EC: _T11= 
# 1542
_check_null(args);args= _T11->tl;i= i + -1;goto _TL1EE;_TL1ED:{struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*_T67=_cycalloc(sizeof(struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct));_T67->tag= 2;
# 1544
_T67->f1= tud;_T67->f2= tuf;_T13= orig_i;_T67->f3= (unsigned)_T13;_T14= _check_null(args);_T15= _T14->hd;_T16= (struct Cyc_Absyn_Pat*)_T15;_T17= _T16->topt;({__typeof__(_check_null(_T17))_T68=_check_null(_T17);_T67->f4= _T68;});_T12= (struct Cyc_Tcpat_DatatypeField_Tcpat_Access_struct*)_T67;}_T18= (void*)_T12;return _T18;}case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T67=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T63;_T66= _T67->f1;_T64= _T67->f4;}{void*atype=_T66;struct Cyc_List_List*dlps=_T64;
# 1546
struct Cyc_List_List*fields;
_Bool is_tagged=(_Bool)0;_T19= 
_check_null(atype);{void*_T67=Cyc_Absyn_compress(_T19);struct Cyc_List_List*_T68;union Cyc_Absyn_AggrInfo _T69;_T1A= (int*)_T67;_T1B= *_T1A;switch(_T1B){case 0: _T1C= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T67;_T1D= _T1C->f1;_T1E= (int*)_T1D;_T1F= *_T1E;if(_T1F!=24)goto _TL1F0;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T67;_T20= _T6A->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T6B=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T20;_T69= _T6B->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T69;
# 1550
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T21= ad;_T22= _T21->impl;_T23= 
_check_null(_T22);is_tagged= _T23->tagged;_T24= ad;_T25= _T24->impl;
fields= _T25->fields;goto _LLE;}_TL1F0: goto _LL13;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T6A=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T67;_T68= _T6A->f3;}{struct Cyc_List_List*fs=_T68;
# 1555
fields= fs;goto _LLE;}default: _LL13: _T26= 
# 1558
_tag_fat("bad type in aggr pattern",sizeof(char),25U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T26,_T27);}_LLE:;}_T28= is_tagged;
# 1560
if(!_T28)goto _TL1F2;_T29= 
_check_null(dlps);_T2A= _T29->hd;_T2B= (struct _tuple18*)_T2A;_T2C= *_T2B;{struct Cyc_List_List*_T67=_T2C.f0;struct _fat_ptr*_T68;if(_T67==0)goto _TL1F4;_T2D= (struct Cyc_List_List*)_T67;_T2E= _T2D->hd;_T2F= (int*)_T2E;_T30= *_T2F;if(_T30!=1)goto _TL1F6;_T31= (struct Cyc_List_List*)_T67;_T32= _T31->tl;if(_T32!=0)goto _TL1F8;{struct Cyc_List_List _T69=*_T67;_T33= _T69.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T6A=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T33;_T68= _T6A->f1;}}{struct _fat_ptr*f=_T68;{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T69=_cycalloc(sizeof(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct));_T69->tag= 3;
# 1563
_T69->f1= atype;_T69->f2= is_tagged;_T69->f3= f;_T35= dlps;_T36= _T35->hd;_T37= (struct _tuple18*)_T36;_T38= _T37->f1;_T39= _T38->topt;({__typeof__(_check_null(_T39))_T6A=_check_null(_T39);_T69->f4= _T6A;});_T34= (struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T69;}_T3A= (void*)_T34;return _T3A;}_TL1F8: goto _LL18;_TL1F6: goto _LL18;_TL1F4: _LL18:{struct Cyc_String_pa_PrintArg_struct _T69;_T69.tag= 0;
# 1565
({__typeof__(Cyc_Absynpp_pat2string(p))_T6A=Cyc_Absynpp_pat2string(p);_T69.f1= _T6A;});_T3B= _T69;}{struct Cyc_String_pa_PrintArg_struct _T69=_T3B;void*_T6A[1];_T6A[0]= & _T69;_T3C= _tag_fat("get_access on bad aggr pattern: %s",sizeof(char),35U);_T3D= _tag_fat(_T6A,sizeof(void*),1);Cyc_Warn_impos(_T3C,_T3D);};}goto _TL1F3;_TL1F2: _TL1F3: {
# 1568
int orig_i=i;
_TL1FD: if(i!=0)goto _TL1FB;else{goto _TL1FC;}
_TL1FB: _T3E= _check_null(fields);fields= _T3E->tl;
# 1569
i= i + -1;goto _TL1FD;_TL1FC: _T3F= 
# 1571
_check_null(fields);_T40= _T3F->hd;_T41= (struct Cyc_Absyn_Aggrfield*)_T40;{struct _fat_ptr*name=_T41->name;
void*field_type=Cyc_Absyn_void_type;
_TL201: if(dlps!=0)goto _TL1FF;else{goto _TL200;}
_TL1FF: _T42= dlps;_T43= _T42->hd;_T44= (struct _tuple18*)_T43;{struct Cyc_List_List*_T67=_T44->f0;struct _fat_ptr*_T68;if(_T67==0)goto _TL202;_T45= (struct Cyc_List_List*)_T67;_T46= _T45->hd;_T47= (int*)_T46;_T48= *_T47;if(_T48!=1)goto _TL204;_T49= (struct Cyc_List_List*)_T67;_T4A= _T49->tl;if(_T4A!=0)goto _TL206;{struct Cyc_List_List _T69=*_T67;_T4B= _T69.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T6A=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T4B;_T68= _T6A->f1;}}{struct _fat_ptr*f=_T68;_T4C= 
# 1576
Cyc_strptrcmp(f,name);if(_T4C==0)goto _TL208;goto _TL1FE;_TL208: _T4D= dlps;_T4E= _T4D->hd;_T4F= (struct _tuple18*)_T4E;_T50= _T4F->f1;_T51= _T50->topt;
# 1578
field_type= _check_null(_T51);goto _LL1A;}_TL206: goto _LL1D;_TL204: goto _LL1D;_TL202: _LL1D: _T52= 
# 1581
_tag_fat("get_access bad designator list",sizeof(char),31U);_T53= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T52,_T53);_LL1A:;}goto _TL200;_TL1FE: _T54= dlps;
# 1573
dlps= _T54->tl;goto _TL201;_TL200:
# 1585
 if(dlps!=0)goto _TL20A;{struct Cyc_String_pa_PrintArg_struct _T67;_T67.tag= 0;_T56= name;_T57= *_T56;
_T67.f1= _T57;_T55= _T67;}{struct Cyc_String_pa_PrintArg_struct _T67=_T55;void*_T68[1];_T68[0]= & _T67;_T58= _tag_fat("get_access can't find field %s",sizeof(char),31U);_T59= _tag_fat(_T68,sizeof(void*),1);Cyc_Warn_impos(_T58,_T59);}goto _TL20B;_TL20A: _TL20B:{struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*_T67=_cycalloc(sizeof(struct Cyc_Tcpat_AggrField_Tcpat_Access_struct));_T67->tag= 3;
_T67->f1= atype;_T67->f2= is_tagged;_T5B= fields;_T5C= _T5B->hd;_T5D= (struct Cyc_Absyn_Aggrfield*)_T5C;_T67->f3= _T5D->name;_T67->f4= field_type;_T5A= (struct Cyc_Tcpat_AggrField_Tcpat_Access_struct*)_T67;}_T5E= (void*)_T5A;return _T5E;}}}default:{struct Cyc_String_pa_PrintArg_struct _T67;_T67.tag= 0;
# 1589
({__typeof__(Cyc_Absynpp_pat2string(p))_T68=Cyc_Absynpp_pat2string(p);_T67.f1= _T68;});_T5F= _T67;}{struct Cyc_String_pa_PrintArg_struct _T67=_T5F;void*_T68[1];_T68[0]= & _T67;_T60= _tag_fat("get_access on bad pattern: %s",sizeof(char),30U);_T61= _tag_fat(_T68,sizeof(void*),1);Cyc_Warn_impos(_T60,_T61);}};}};}struct _tuple26{struct Cyc_List_List*f0;struct Cyc_Tcpat_Con_s*f1;};
# 1595
static struct Cyc_List_List*Cyc_Tcpat_getoarg(struct _tuple26*env,int i){struct _tuple26*_T0;struct Cyc_Tcpat_Con_s*_T1;union Cyc_Tcpat_PatOrWhere _T2;int _T3;struct Cyc_List_List*_T4;struct Cyc_Tcpat_PathNode*_T5;struct Cyc_Tcpat_Con_s*_T6;struct Cyc_Tcpat_Con_s*_T7;struct Cyc_List_List*_T8;_T0= env;{struct _tuple26 _T9=*_T0;_T8= _T9.f0;_T7= _T9.f1;}{struct Cyc_List_List*obj=_T8;struct Cyc_Tcpat_Con_s*pcon=_T7;_T1= pcon;_T2= _T1->orig_pat;_T3= i;{
# 1597
void*acc=Cyc_Tcpat_get_access(_T2,_T3);{struct Cyc_List_List*_T9=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Tcpat_PathNode*_TA=_cycalloc(sizeof(struct Cyc_Tcpat_PathNode));_T6= pcon;
_TA->orig_pat= _T6->orig_pat;_TA->access= acc;_T5= (struct Cyc_Tcpat_PathNode*)_TA;}_T9->hd= _T5;_T9->tl= obj;_T4= (struct Cyc_List_List*)_T9;}return _T4;}}}struct _tuple26;static struct Cyc_List_List*Cyc_Tcpat_getoarg(struct _tuple26*,int);static void*Cyc_Tcpat_getoarg__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcpat_getoarg((struct _tuple26*)a0,(int)((intptr_t)a1));}static const struct _CycFn Cyc_Tcpat_getoarg__fn={(void(*)(void))Cyc_Tcpat_getoarg__entry,(void(*)(void))Cyc_Tcpat_getoarg};
# 1600
static struct Cyc_List_List*Cyc_Tcpat_getoargs(struct Cyc_Tcpat_Con_s*pcon,struct Cyc_List_List*obj){struct _tuple26 _T0;struct Cyc_Tcpat_Con_s*_T1;int _T2;const struct _CycFn*_T3;struct _tuple26*_T4;void*_T5;struct Cyc_List_List*_T6;{struct _tuple26 _T7;
_T7.f0= obj;_T7.f1= pcon;_T0= _T7;}{struct _tuple26 env=_T0;_T1= pcon;_T2= _T1->arity;_T3= & Cyc_Tcpat_getoarg__fn;_T4= & env;_T5= (void*)_T4;_T6= 
Cyc_List_tabulate_c(_T2,_T3,_T5);return _T6;}}
# 1608
static void*Cyc_Tcpat_match(struct Cyc_Session_Session*sess,void*p,struct Cyc_List_List*obj,void*dsc,struct Cyc_List_List*ctx,struct Cyc_List_List*work,struct Cyc_Tcpat_Rhs*right_hand_side,struct Cyc_List_List*rules){void*_T0;int*_T1;int _T2;struct Cyc_Session_Session*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_Tcpat_Rhs*_T6;struct Cyc_List_List*_T7;void*_T8;void*_T9;int _TA;struct Cyc_List_List*_TB;struct _tuple24*_TC;struct Cyc_List_List*_TD;struct _tuple23*_TE;struct _tuple23*_TF;struct _tuple23*_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;void*_T13;struct Cyc_Session_Session*_T14;void*_T15;struct Cyc_List_List*_T16;void*_T17;struct Cyc_List_List*_T18;struct _tuple24*_T19;struct Cyc_List_List*_T1A;struct _tuple23*_T1B;struct _tuple23*_T1C;struct _tuple23*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_Session_Session*_T20;struct Cyc_List_List*_T21;void*_T22;struct Cyc_List_List*_T23;void*_T24;struct Cyc_List_List*_T25;void*_T26;struct Cyc_List_List*_T27;struct Cyc_Tcpat_Con_s*_T28;_T0= p;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL20C;_T3= sess;_T4= 
# 1612
Cyc_Tcpat_augment(ctx,dsc);_T5= work;_T6= right_hand_side;_T7= rules;_T8= Cyc_Tcpat_and_match(_T3,_T4,_T5,_T6,_T7);return _T8;_TL20C: _T9= p;{struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*_T29=(struct Cyc_Tcpat_Con_Tcpat_Simple_pat_struct*)_T9;_T28= _T29->f1;_T27= _T29->f2;}{struct Cyc_Tcpat_Con_s*pcon=_T28;struct Cyc_List_List*pargs=_T27;
# 1614
enum Cyc_Tcpat_Answer _T29=Cyc_Tcpat_static_match(pcon,dsc);_TA= (int)_T29;switch(_TA){case Cyc_Tcpat_Yes:  {
# 1616
struct Cyc_List_List*ctx2;ctx2= _cycalloc(sizeof(struct Cyc_List_List));_TB= ctx2;{struct _tuple24*_T2A=_cycalloc(sizeof(struct _tuple24));_T2A->f0= pcon;_T2A->f1= 0;_TC= (struct _tuple24*)_T2A;}_TB->hd= _TC;_TD= ctx2;_TD->tl= ctx;{
struct _tuple23*work_frame;work_frame= _cycalloc(sizeof(struct _tuple23));_TE= work_frame;_TE->f0= pargs;_TF= work_frame;({__typeof__(Cyc_Tcpat_getoargs(pcon,obj))_T2A=Cyc_Tcpat_getoargs(pcon,obj);_TF->f1= _T2A;});_T10= work_frame;({__typeof__(Cyc_Tcpat_getdargs(pcon,dsc))_T2A=Cyc_Tcpat_getdargs(pcon,dsc);_T10->f2= _T2A;});{
struct Cyc_List_List*work2;work2= _cycalloc(sizeof(struct Cyc_List_List));_T11= work2;_T11->hd= work_frame;_T12= work2;_T12->tl= work;_T13= 
Cyc_Tcpat_and_match(sess,ctx2,work2,right_hand_side,rules);return _T13;}}}case Cyc_Tcpat_No: _T14= sess;_T15= 
# 1621
Cyc_Tcpat_build_desc(ctx,dsc,work);_T16= rules;_T17= Cyc_Tcpat_or_match(_T14,_T15,_T16);return _T17;default:  {
# 1623
struct Cyc_List_List*ctx2;ctx2= _cycalloc(sizeof(struct Cyc_List_List));_T18= ctx2;{struct _tuple24*_T2A=_cycalloc(sizeof(struct _tuple24));_T2A->f0= pcon;_T2A->f1= 0;_T19= (struct _tuple24*)_T2A;}_T18->hd= _T19;_T1A= ctx2;_T1A->tl= ctx;{
struct _tuple23*work_frame;work_frame= _cycalloc(sizeof(struct _tuple23));_T1B= work_frame;_T1B->f0= pargs;_T1C= work_frame;({__typeof__(Cyc_Tcpat_getoargs(pcon,obj))_T2A=Cyc_Tcpat_getoargs(pcon,obj);_T1C->f1= _T2A;});_T1D= work_frame;({__typeof__(Cyc_Tcpat_getdargs(pcon,dsc))_T2A=Cyc_Tcpat_getdargs(pcon,dsc);_T1D->f2= _T2A;});{
struct Cyc_List_List*work2;work2= _cycalloc(sizeof(struct Cyc_List_List));_T1E= work2;_T1E->hd= work_frame;_T1F= work2;_T1F->tl= work;{
void*s=Cyc_Tcpat_and_match(sess,ctx2,work2,right_hand_side,rules);_T20= sess;_T21= ctx;_T22= 
Cyc_Tcpat_add_neg(dsc,pcon);_T23= work;_T24= Cyc_Tcpat_build_desc(_T21,_T22,_T23);_T25= rules;{void*f=Cyc_Tcpat_or_match(_T20,_T24,_T25);_T26= 
Cyc_Tcpat_ifeq(sess,obj,pcon,s,f);return _T26;}}}}}};};}
# 1638
static void Cyc_Tcpat_check_exhaust_overlap(void*d,const struct _CycFn*not_exhaust,void*env1,const struct _CycFn*rhs_appears,void*env2,_Bool*exhaust_done){void*_T0;int*_T1;unsigned _T2;void*_T3;_Bool*_T4;_Bool _T5;void(*_T6)(void);void(*_T7)(const struct _CycFn*self,void*,void*);_Bool*_T8;void*_T9;void(*_TA)(void);void(*_TB)(const struct _CycFn*self,void*,void*);void*_TC;struct Cyc_Tcpat_Rhs*_TD;void*_TE;void*_TF;struct Cyc_List_List*_T10;void*_T11;struct _tuple0*_T12;void*_T13;const struct _CycFn*_T14;void*_T15;const struct _CycFn*_T16;void*_T17;_Bool*_T18;struct Cyc_List_List*_T19;void*_T1A;const struct _CycFn*_T1B;void*_T1C;const struct _CycFn*_T1D;void*_T1E;_Bool*_T1F;struct Cyc_List_List*_T20;void*_T21;_T0= d;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= d;{struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*_T22=(struct Cyc_Tcpat_Failure_Tcpat_Decision_struct*)_T3;_T21= _T22->f1;}{void*td=_T21;_T4= exhaust_done;_T5= *_T4;
# 1643
if(_T5)goto _TL210;else{goto _TL212;}
_TL212:{const struct _CycFn*_T22=not_exhaust;_T6= _T22->call;_T7= (void(*)(const struct _CycFn*self,void*,void*))_T6;_T7(_T22,env1,td);}_T8= exhaust_done;
*_T8= (_Bool)1;goto _TL211;_TL210: _TL211: goto _LL0;}case 1: _T9= d;{struct Cyc_Tcpat_Success_Tcpat_Decision_struct*_T22=(struct Cyc_Tcpat_Success_Tcpat_Decision_struct*)_T9;_T21= _T22->f1;}{struct Cyc_Tcpat_Rhs*r=_T21;{const struct _CycFn*_T22=rhs_appears;_TA= _T22->call;_TB= (void(*)(const struct _CycFn*self,void*,void*))_TA;_TC= env2;_TD= r;_TE= (void*)_TD;_TB(_T22,_TC,_TE);}goto _LL0;}default: _TF= d;{struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*_T22=(struct Cyc_Tcpat_SwitchDec_Tcpat_Decision_struct*)_TF;_T20= _T22->f2;_T21= _T22->f3;}{struct Cyc_List_List*cases=_T20;void*def=_T21;
# 1652
_TL216: if(cases!=0)goto _TL214;else{goto _TL215;}
_TL214: _T10= cases;_T11= _T10->hd;_T12= (struct _tuple0*)_T11;{struct _tuple0 _T22=*_T12;void*_T23;_T23= _T22.f1;{void*d=_T23;_T13= d;_T14= not_exhaust;_T15= env1;_T16= rhs_appears;_T17= env2;_T18= exhaust_done;
Cyc_Tcpat_check_exhaust_overlap(_T13,_T14,_T15,_T16,_T17,_T18);}}_T19= cases;
# 1652
cases= _T19->tl;goto _TL216;_TL215: _T1A= def;_T1B= not_exhaust;_T1C= env1;_T1D= rhs_appears;_T1E= env2;_T1F= exhaust_done;
# 1656
Cyc_Tcpat_check_exhaust_overlap(_T1A,_T1B,_T1C,_T1D,_T1E,_T1F);goto _LL0;}}_LL0:;}struct _tuple27{struct Cyc_Session_Session*f0;int f1;};struct _tuple25;
# 1665
static struct _tuple25*Cyc_Tcpat_get_match(struct _tuple27*env,struct Cyc_Absyn_Switch_clause*swc){struct _tuple27*_T0;struct _tuple27 _T1;struct _tuple27*_T2;struct Cyc_Session_Session*_T3;struct Cyc_Absyn_Switch_clause*_T4;struct Cyc_Absyn_Pat*_T5;struct Cyc_Tcpat_Rhs*_T6;struct Cyc_Tcpat_Rhs*_T7;struct Cyc_Absyn_Switch_clause*_T8;struct Cyc_Absyn_Pat*_T9;struct Cyc_Tcpat_Rhs*_TA;struct Cyc_Absyn_Switch_clause*_TB;struct Cyc_Absyn_Switch_clause*_TC;struct Cyc_Absyn_Exp*_TD;union Cyc_Tcpat_PatOrWhere _TE;struct Cyc_Absyn_Switch_clause*_TF;struct Cyc_List_List*_T10;int*_T11;int _T12;union Cyc_Tcpat_PatOrWhere _T13;struct _fat_ptr _T14;union Cyc_Tcpat_PatOrWhere _T15;int*_T16;int*_T17;int _T18;struct Cyc_List_List*_T19;struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T1A;struct _fat_ptr _T1B;union Cyc_Tcpat_PatOrWhere _T1C;struct _tuple25*_T1D;_T0= env;_T1= *_T0;{
struct Cyc_Session_Session*sess=_T1.f0;_T2= env;{
int*ctr=&(*_T2).f1;_T3= sess;_T4= swc;_T5= _T4->pattern;{
void*sp0=Cyc_Tcpat_compile_pat(_T3,_T5);
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T6= rhs;_T6->used= (_Bool)0;_T7= rhs;_T8= swc;_T9= _T8->pattern;_T7->pat_loc= _T9->loc;_TA= rhs;_TB= swc;_TA->rhs= _TB->body;{
void*sp;_TC= swc;_TD= _TC->where_clause;
if(_TD==0)goto _TL217;{union Cyc_Tcpat_PatOrWhere _T1E;_T1E.where_clause.tag= 2U;_TF= swc;
_T1E.where_clause.val= _TF->where_clause;_TE= _T1E;}{union Cyc_Tcpat_PatOrWhere w=_TE;{void*_T1E[2];
_T1E[0]= sp0;_T11= ctr;_T12= *_T11;_T13= w;({__typeof__(Cyc_Tcpat_int_pat(_T12,_T13))_T1F=Cyc_Tcpat_int_pat(_T12,_T13);_T1E[1]= _T1F;});_T14= _tag_fat(_T1E,sizeof(void*),2);_T10= Cyc_List_list(_T14);}_T15= w;sp= Cyc_Tcpat_tuple_pat(_T10,_T15);_T16= ctr;_T17= ctr;_T18= *_T17;
*_T16= _T18 + 1;}goto _TL218;
# 1676
_TL217:{void*_T1E[2];_T1E[0]= sp0;{struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*_T1F=_cycalloc(sizeof(struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct));_T1F->tag= 0;_T1A= (struct Cyc_Tcpat_Any_Tcpat_Simple_pat_struct*)_T1F;}_T1E[1]= (void*)_T1A;_T1B= _tag_fat(_T1E,sizeof(void*),2);_T19= Cyc_List_list(_T1B);}{union Cyc_Tcpat_PatOrWhere _T1E;_T1E.where_clause.tag= 2U;_T1E.where_clause.val= 0;_T1C= _T1E;}sp= Cyc_Tcpat_tuple_pat(_T19,_T1C);_TL218:{struct _tuple25*_T1E=_cycalloc(sizeof(struct _tuple25));
_T1E->f0= sp;_T1E->f1= rhs;_T1D= (struct _tuple25*)_T1E;}return _T1D;}}}}}char Cyc_Tcpat_Desc2string[12U]="Desc2string";struct Cyc_Tcpat_Desc2string_exn_struct{char*tag;};
# 1682
struct Cyc_Tcpat_Desc2string_exn_struct Cyc_Tcpat_Desc2string_val={Cyc_Tcpat_Desc2string};
# 1684
static struct _fat_ptr Cyc_Tcpat_descs2string(struct Cyc_Session_Session*,struct Cyc_List_List*);
static struct _fat_ptr Cyc_Tcpat_desc2string(struct Cyc_Session_Session*sess,void*d){void*_T0;int*_T1;int _T2;void*_T3;struct Cyc_Tcpat_Con_s*_T4;struct Cyc_Tcpat_Con_s*_T5;struct _union_PatOrWhere_where_clause _T6;unsigned _T7;struct Cyc_Session_Session*_T8;struct Cyc_List_List*_T9;void*_TA;struct _fat_ptr _TB;struct _union_PatOrWhere_pattern _TC;struct Cyc_Absyn_Pat*_TD;int*_TE;unsigned _TF;struct _fat_ptr _T10;struct Cyc_Absyn_Vardecl*_T11;struct _tuple2*_T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct Cyc_String_pa_PrintArg_struct _T15;struct Cyc_Absyn_Vardecl*_T16;struct _tuple2*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_Absyn_Vardecl*_T1C;struct _tuple2*_T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct Cyc_Absyn_Tvar*_T1F;struct _fat_ptr*_T20;struct _fat_ptr _T21;struct _fat_ptr _T22;struct _fat_ptr _T23;struct Cyc_String_pa_PrintArg_struct _T24;struct _fat_ptr _T25;struct _fat_ptr _T26;void*_T27;int*_T28;unsigned _T29;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_Aggrdecl*_T2F;enum Cyc_Absyn_AggrKind _T30;int _T31;struct Cyc_List_List*_T32;struct Cyc_List_List*_T33;struct _tuple18*_T34;struct _tuple18*_T35;struct Cyc_List_List*_T36;struct Cyc_List_List*_T37;struct Cyc_List_List*_T38;struct _tuple18*_T39;struct _tuple18*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List*_T3C;void*_T3D;int*_T3E;int _T3F;struct Cyc_List_List*_T40;void*_T41;struct _tuple18*_T42;struct Cyc_List_List*_T43;void*_T44;struct _fat_ptr _T45;struct Cyc_String_pa_PrintArg_struct _T46;struct Cyc_Absyn_Aggrdecl*_T47;struct _tuple2*_T48;struct Cyc_String_pa_PrintArg_struct _T49;struct _fat_ptr*_T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct _fat_ptr _T4C;struct _fat_ptr _T4D;struct _fat_ptr _T4E;struct Cyc_String_pa_PrintArg_struct _T4F;struct Cyc_Absyn_Aggrdecl*_T50;struct _tuple2*_T51;struct Cyc_String_pa_PrintArg_struct _T52;struct _fat_ptr _T53;struct _fat_ptr _T54;_Bool _T55;struct _fat_ptr _T56;struct Cyc_String_pa_PrintArg_struct _T57;struct _fat_ptr _T58;struct _fat_ptr _T59;struct _fat_ptr _T5A;struct Cyc_String_pa_PrintArg_struct _T5B;struct _fat_ptr _T5C;struct _fat_ptr _T5D;struct Cyc_Warn_String_Warn_Warg_struct _T5E;struct _fat_ptr _T5F;struct _fat_ptr _T60;struct Cyc_String_pa_PrintArg_struct _T61;struct Cyc_Absyn_Datatypefield*_T62;struct _tuple2*_T63;struct _fat_ptr _T64;struct _fat_ptr _T65;struct _fat_ptr _T66;struct Cyc_String_pa_PrintArg_struct _T67;struct Cyc_Absyn_Datatypefield*_T68;struct _tuple2*_T69;struct Cyc_String_pa_PrintArg_struct _T6A;struct _fat_ptr _T6B;struct _fat_ptr _T6C;struct _fat_ptr _T6D;struct _fat_ptr _T6E;struct Cyc_Int_pa_PrintArg_struct _T6F;struct _fat_ptr _T70;struct _fat_ptr _T71;struct _fat_ptr _T72;struct Cyc_Int_pa_PrintArg_struct _T73;char _T74;struct _fat_ptr _T75;struct _fat_ptr _T76;struct _fat_ptr _T77;struct Cyc_Absyn_Enumfield*_T78;struct _tuple2*_T79;struct _fat_ptr _T7A;struct _fat_ptr _T7B;struct Cyc_Tcpat_Desc2string_exn_struct*_T7C;struct Cyc_Tcpat_Desc2string_exn_struct*_T7D;void*_T7E;_Bool _T7F;struct _fat_ptr _T80;void*_T81;struct Cyc_Tcpat_Con_s*_T82;union Cyc_Tcpat_PatOrWhere _T83;struct _union_PatOrWhere_where_clause _T84;unsigned _T85;struct Cyc_Tcpat_Desc2string_exn_struct*_T86;struct Cyc_Tcpat_Desc2string_exn_struct*_T87;struct Cyc_Absyn_Pat*_T88;struct Cyc_Tcpat_Con_s*_T89;struct _union_PatOrWhere_pattern _T8A;unsigned _T8B;struct _union_PatOrWhere_pattern _T8C;struct Cyc_Absyn_Pat*_T8D;void*_T8E;void*_T8F;int*_T90;unsigned _T91;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T92;void*_T93;int*_T94;unsigned _T95;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T96;void*_T97;struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T98;enum Cyc_Absyn_Size_of _T99;struct Cyc_Set_Set*_T9A;int _T9B;char _T9C;struct Cyc_Absyn_Pat*_T9D;struct Cyc_Tcpat_Con_s*_T9E;void*_T9F;_Bool _TA0;struct _fat_ptr _TA1;struct Cyc_Int_pa_PrintArg_struct _TA2;struct _fat_ptr _TA3;struct _fat_ptr _TA4;struct Cyc_Tcpat_Desc2string_exn_struct*_TA5;struct Cyc_Tcpat_Desc2string_exn_struct*_TA6;struct Cyc_Set_Set*_TA7;unsigned _TA8;int _TA9;struct Cyc_Tcpat_Con_s*_TAA;union Cyc_Tcpat_PatOrWhere _TAB;struct Cyc_Tcpat_Con_s*_TAC;void*_TAD;_Bool _TAE;struct _fat_ptr _TAF;struct Cyc_Int_pa_PrintArg_struct _TB0;unsigned _TB1;struct _fat_ptr _TB2;struct _fat_ptr _TB3;struct Cyc_Tcpat_Desc2string_exn_struct*_TB4;struct Cyc_Tcpat_Desc2string_exn_struct*_TB5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB6;void*_TB7;struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_TB8;union Cyc_Absyn_DatatypeInfo _TB9;struct _union_DatatypeInfo_KnownDatatype _TBA;unsigned _TBB;void*_TBC;union Cyc_Absyn_DatatypeInfo _TBD;struct _union_DatatypeInfo_KnownDatatype _TBE;struct Cyc_Absyn_Datatypedecl**_TBF;struct Cyc_Absyn_Datatypedecl*_TC0;_Bool _TC1;struct Cyc_Tcpat_Desc2string_exn_struct*_TC2;struct Cyc_Tcpat_Desc2string_exn_struct*_TC3;struct Cyc_Absyn_Datatypedecl*_TC4;struct Cyc_Core_Opt*_TC5;struct Cyc_Core_Opt*_TC6;void*_TC7;struct Cyc_List_List*_TC8;uintptr_t _TC9;struct Cyc_List_List*_TCA;void*_TCB;struct Cyc_Absyn_Datatypefield*_TCC;struct _tuple2*_TCD;struct _tuple2 _TCE;struct _fat_ptr*_TCF;struct Cyc_List_List*_TD0;void*_TD1;struct Cyc_Absyn_Datatypefield*_TD2;struct Cyc_Set_Set*_TD3;struct Cyc_Tcpat_Con_s*_TD4;struct Cyc_Tcpat_Con_s*_TD5;void*_TD6;_Bool _TD7;struct _fat_ptr _TD8;int _TD9;struct _fat_ptr _TDA;struct Cyc_String_pa_PrintArg_struct _TDB;struct _fat_ptr _TDC;struct _fat_ptr _TDD;struct Cyc_List_List*_TDE;struct Cyc_Tcpat_Desc2string_exn_struct*_TDF;struct Cyc_Tcpat_Desc2string_exn_struct*_TE0;void*_TE1;struct Cyc_Absyn_Aggrdecl*_TE2;enum Cyc_Absyn_AggrKind _TE3;int _TE4;struct Cyc_Tcpat_Desc2string_exn_struct*_TE5;struct Cyc_Tcpat_Desc2string_exn_struct*_TE6;struct Cyc_Absyn_Aggrdecl*_TE7;struct Cyc_Absyn_AggrdeclImpl*_TE8;struct Cyc_Absyn_AggrdeclImpl*_TE9;struct Cyc_Absyn_Aggrdecl*_TEA;struct _fat_ptr*_TEB;struct Cyc_List_List*_TEC;uintptr_t _TED;struct Cyc_List_List*_TEE;void*_TEF;struct Cyc_Absyn_Aggrfield*_TF0;struct _fat_ptr*_TF1;struct Cyc_Set_Set*_TF2;struct Cyc_Tcpat_Con_s*_TF3;struct Cyc_Tcpat_Con_s*_TF4;void*_TF5;_Bool _TF6;struct _fat_ptr _TF7;struct Cyc_String_pa_PrintArg_struct _TF8;struct Cyc_String_pa_PrintArg_struct _TF9;struct _fat_ptr _TFA;struct _fat_ptr _TFB;struct Cyc_List_List*_TFC;struct Cyc_Tcpat_Desc2string_exn_struct*_TFD;struct Cyc_Tcpat_Desc2string_exn_struct*_TFE;struct Cyc_Absyn_PtrInfo _TFF;struct Cyc_Absyn_PtrAtts _T100;struct Cyc_Session_Session*_T101;_Bool _T102;void*_T103;_Bool _T104;struct Cyc_Set_Set*_T105;struct Cyc_Tcpat_Con_s*_T106;void*_T107;_Bool _T108;struct _fat_ptr _T109;struct _fat_ptr _T10A;struct Cyc_Tcpat_Desc2string_exn_struct*_T10B;struct Cyc_Tcpat_Desc2string_exn_struct*_T10C;struct Cyc_Set_Set*_T10D;struct Cyc_List_List*_T10E;struct Cyc_Tcpat_Con_s*_T10F;_T0= d;_T1= (int*)_T0;_T2= *_T1;if(_T2!=0)goto _TL219;_T3= d;{struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*_T110=(struct Cyc_Tcpat_Pos_Tcpat_Term_desc_struct*)_T3;_T10F= _T110->f1;_T10E= _T110->f2;}{struct Cyc_Tcpat_Con_s*c=_T10F;struct Cyc_List_List*ds=_T10E;_T4= c;{
# 1688
union Cyc_Tcpat_Name_value n=_T4->name;
struct Cyc_Absyn_Pat*p;_T5= c;{
union Cyc_Tcpat_PatOrWhere _T110=_T5->orig_pat;struct Cyc_Absyn_Pat*_T111;_T6= _T110.where_clause;_T7= _T6.tag;if(_T7!=2)goto _TL21B;_T8= sess;_T9= 
# 1692
_check_null(ds);_TA= _T9->hd;_TB= Cyc_Tcpat_desc2string(_T8,_TA);return _TB;_TL21B: _TC= _T110.pattern;_T111= _TC.val;{struct Cyc_Absyn_Pat*p2=_T111;
# 1694
p= p2;goto _LL5;}_LL5:;}_TD= p;{
# 1697
void*_T110=_TD->r;struct Cyc_Absyn_Exp*_T111;struct Cyc_Absyn_Enumfield*_T112;struct _fat_ptr _T113;char _T114;int _T115;struct Cyc_Absyn_Datatypefield*_T116;struct Cyc_List_List*_T117;struct Cyc_Absyn_Vardecl*_T118;void*_T119;_TE= (int*)_T110;_TF= *_TE;switch(_TF){case 0: _T10= 
# 1699
_tag_fat("_",sizeof(char),2U);return _T10;case 1:{struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Var_p_Absyn_Raw_pat_struct*)_T110;_T119= _T11A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T119;_T11= vd;_T12= _T11->name;_T13= 
# 1701
Cyc_Absynpp_qvar2string(_T12);return _T13;}case 3:{struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Reference_p_Absyn_Raw_pat_struct*)_T110;_T119= _T11A->f1;}{struct Cyc_Absyn_Vardecl*vd=_T119;{struct Cyc_String_pa_PrintArg_struct _T11A;_T11A.tag= 0;_T16= vd;_T17= _T16->name;
# 1703
({__typeof__(Cyc_Absynpp_qvar2string(_T17))_T11B=Cyc_Absynpp_qvar2string(_T17);_T11A.f1= _T11B;});_T15= _T11A;}{struct Cyc_String_pa_PrintArg_struct _T11A=_T15;void*_T11B[1];_T11B[0]= & _T11A;_T18= _tag_fat("*%s",sizeof(char),4U);_T19= _tag_fat(_T11B,sizeof(void*),1);_T14= Cyc_aprintf(_T18,_T19);}return _T14;}case 4:{struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_TagInt_p_Absyn_Raw_pat_struct*)_T110;_T119= _T11A->f1;_T118= _T11A->f2;}{struct Cyc_Absyn_Tvar*tv=_T119;struct Cyc_Absyn_Vardecl*vd=_T118;{struct Cyc_String_pa_PrintArg_struct _T11A;_T11A.tag= 0;_T1C= vd;_T1D= _T1C->name;
# 1705
({__typeof__(Cyc_Absynpp_qvar2string(_T1D))_T11B=Cyc_Absynpp_qvar2string(_T1D);_T11A.f1= _T11B;});_T1B= _T11A;}{struct Cyc_String_pa_PrintArg_struct _T11A=_T1B;{struct Cyc_String_pa_PrintArg_struct _T11B;_T11B.tag= 0;_T1F= tv;_T20= _T1F->name;_T11B.f1= *_T20;_T1E= _T11B;}{struct Cyc_String_pa_PrintArg_struct _T11B=_T1E;void*_T11C[2];_T11C[0]= & _T11A;_T11C[1]= & _T11B;_T21= _tag_fat("%s<`%s>",sizeof(char),8U);_T22= _tag_fat(_T11C,sizeof(void*),2);_T1A= Cyc_aprintf(_T21,_T22);}}return _T1A;}case 5:{struct Cyc_String_pa_PrintArg_struct _T11A;_T11A.tag= 0;
# 1707
({__typeof__(Cyc_Tcpat_descs2string(sess,ds))_T11B=Cyc_Tcpat_descs2string(sess,ds);_T11A.f1= _T11B;});_T24= _T11A;}{struct Cyc_String_pa_PrintArg_struct _T11A=_T24;void*_T11B[1];_T11B[0]= & _T11A;_T25= _tag_fat("&%s",sizeof(char),4U);_T26= _tag_fat(_T11B,sizeof(void*),1);_T23= Cyc_aprintf(_T25,_T26);}return _T23;case 6:{struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Aggr_p_Absyn_Raw_pat_struct*)_T110;_T119= _T11A->f1;_T117= _T11A->f4;}{void*atype=_T119;struct Cyc_List_List*dlps=_T117;_T27= 
# 1709
_check_null(atype);{void*_T11A=Cyc_Absyn_compress(_T27);_Bool _T11B;union Cyc_Absyn_AggrInfo _T11C;_T28= (int*)_T11A;_T29= *_T28;switch(_T29){case 0: _T2A= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11A;_T2B= _T2A->f1;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=24)goto _TL21F;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T11D=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T11A;_T2E= _T11D->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T11E=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_T2E;_T11C= _T11E->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T11C;
# 1711
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_T2F= ad;_T30= _T2F->kind;_T31= (int)_T30;
if(_T31!=1)goto _TL221;{struct _fat_ptr*_T11D;if(dlps==0)goto _TL223;_T32= dlps;_T33= (struct Cyc_List_List*)_T32;_T34= _T33->hd;_T35= (struct _tuple18*)_T34;_T36= _T35->f0;if(_T36==0)goto _TL225;_T37= dlps;_T38= (struct Cyc_List_List*)_T37;_T39= _T38->hd;_T3A= (struct _tuple18*)_T39;_T3B= _T3A->f0;_T3C= (struct Cyc_List_List*)_T3B;_T3D= _T3C->hd;_T3E= (int*)_T3D;_T3F= *_T3E;if(_T3F!=1)goto _TL227;_T40= dlps;{struct Cyc_List_List _T11E=*_T40;_T41= _T11E.hd;_T42= (struct _tuple18*)_T41;{struct _tuple18 _T11F=*_T42;_T43= _T11F.f0;{struct Cyc_List_List _T120=*_T43;_T44= _T120.hd;{struct Cyc_Absyn_FieldName_Absyn_Designator_struct*_T121=(struct Cyc_Absyn_FieldName_Absyn_Designator_struct*)_T44;_T11D= _T121->f1;}}}}{struct _fat_ptr*f=_T11D;{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;_T47= ad;_T48= _T47->name;
# 1715
({__typeof__(Cyc_Absynpp_qvar2string(_T48))_T11F=Cyc_Absynpp_qvar2string(_T48);_T11E.f1= _T11F;});_T46= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_T46;{struct Cyc_String_pa_PrintArg_struct _T11F;_T11F.tag= 0;_T4A= f;_T11F.f1= *_T4A;_T49= _T11F;}{struct Cyc_String_pa_PrintArg_struct _T11F=_T49;{struct Cyc_String_pa_PrintArg_struct _T120;_T120.tag= 0;
({__typeof__(Cyc_Tcpat_descs2string(sess,ds))_T121=Cyc_Tcpat_descs2string(sess,ds);_T120.f1= _T121;});_T4B= _T120;}{struct Cyc_String_pa_PrintArg_struct _T120=_T4B;void*_T121[3];_T121[0]= & _T11E;_T121[1]= & _T11F;_T121[2]= & _T120;_T4C= 
# 1715
_tag_fat("%s{.%s = %s}",sizeof(char),13U);_T4D= _tag_fat(_T121,sizeof(void*),3);_T45= Cyc_aprintf(_T4C,_T4D);}}}return _T45;}_TL227: goto _LL33;_TL225: goto _LL33;_TL223: _LL33: goto _LL30;_LL30:;}goto _TL222;_TL221: _TL222:{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;_T50= ad;_T51= _T50->name;
# 1720
({__typeof__(Cyc_Absynpp_qvar2string(_T51))_T11E=Cyc_Absynpp_qvar2string(_T51);_T11D.f1= _T11E;});_T4F= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T4F;{struct Cyc_String_pa_PrintArg_struct _T11E;_T11E.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(sess,ds))_T11F=Cyc_Tcpat_descs2string(sess,ds);_T11E.f1= _T11F;});_T52= _T11E;}{struct Cyc_String_pa_PrintArg_struct _T11E=_T52;void*_T11F[2];_T11F[0]= & _T11D;_T11F[1]= & _T11E;_T53= _tag_fat("%s{%s}",sizeof(char),7U);_T54= _tag_fat(_T11F,sizeof(void*),2);_T4E= Cyc_aprintf(_T53,_T54);}}return _T4E;}_TL21F: goto _LL2E;case 7:{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T11D=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T11A;_T11B= _T11D->f2;}{_Bool is_tuple=_T11B;_T55= is_tuple;
# 1722
if(!_T55)goto _TL229;{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;
({__typeof__(Cyc_Tcpat_descs2string(sess,ds))_T11E=Cyc_Tcpat_descs2string(sess,ds);_T11D.f1= _T11E;});_T57= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T57;void*_T11E[1];_T11E[0]= & _T11D;_T58= _tag_fat("$(%s)",sizeof(char),6U);_T59= _tag_fat(_T11E,sizeof(void*),1);_T56= Cyc_aprintf(_T58,_T59);}return _T56;
# 1725
_TL229:{struct Cyc_String_pa_PrintArg_struct _T11D;_T11D.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(sess,ds))_T11E=Cyc_Tcpat_descs2string(sess,ds);_T11D.f1= _T11E;});_T5B= _T11D;}{struct Cyc_String_pa_PrintArg_struct _T11D=_T5B;void*_T11E[1];_T11E[0]= & _T11D;_T5C= _tag_fat("{%s}",sizeof(char),5U);_T5D= _tag_fat(_T11E,sizeof(void*),1);_T5A= Cyc_aprintf(_T5C,_T5D);}return _T5A;}default: _LL2E:{struct Cyc_Warn_String_Warn_Warg_struct _T11D;_T11D.tag= 0;
# 1727
({__typeof__(_tag_fat("bad type in aggr_p",sizeof(char),19U))_T11E=_tag_fat("bad type in aggr_p",sizeof(char),19U);_T11D.f1= _T11E;});_T5E= _T11D;}{struct Cyc_Warn_String_Warn_Warg_struct _T11D=_T5E;void*_T11E[1];_T11E[0]= & _T11D;_T5F= _tag_fat(_T11E,sizeof(void*),1);Cyc_Warn_impos2(_T5F);}};}}case 7:{struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Datatype_p_Absyn_Raw_pat_struct*)_T110;_T116= _T11A->f2;}{struct Cyc_Absyn_Datatypefield*tuf=_T116;
# 1730
if(ds!=0)goto _TL22B;{struct Cyc_String_pa_PrintArg_struct _T11A;_T11A.tag= 0;_T62= tuf;_T63= _T62->name;
({__typeof__(Cyc_Absynpp_qvar2string(_T63))_T11B=Cyc_Absynpp_qvar2string(_T63);_T11A.f1= _T11B;});_T61= _T11A;}{struct Cyc_String_pa_PrintArg_struct _T11A=_T61;void*_T11B[1];_T11B[0]= & _T11A;_T64= _tag_fat("%s",sizeof(char),3U);_T65= _tag_fat(_T11B,sizeof(void*),1);_T60= Cyc_aprintf(_T64,_T65);}return _T60;
# 1733
_TL22B:{struct Cyc_String_pa_PrintArg_struct _T11A;_T11A.tag= 0;_T68= tuf;_T69= _T68->name;({__typeof__(Cyc_Absynpp_qvar2string(_T69))_T11B=Cyc_Absynpp_qvar2string(_T69);_T11A.f1= _T11B;});_T67= _T11A;}{struct Cyc_String_pa_PrintArg_struct _T11A=_T67;{struct Cyc_String_pa_PrintArg_struct _T11B;_T11B.tag= 0;({__typeof__(Cyc_Tcpat_descs2string(sess,ds))_T11C=Cyc_Tcpat_descs2string(sess,ds);_T11B.f1= _T11C;});_T6A= _T11B;}{struct Cyc_String_pa_PrintArg_struct _T11B=_T6A;void*_T11C[2];_T11C[0]= & _T11A;_T11C[1]= & _T11B;_T6B= _tag_fat("%s(%s)",sizeof(char),7U);_T6C= _tag_fat(_T11C,sizeof(void*),2);_T66= Cyc_aprintf(_T6B,_T6C);}}return _T66;}case 8: _T6D= 
# 1735
_tag_fat("NULL",sizeof(char),5U);return _T6D;case 9:{struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Int_p_Absyn_Raw_pat_struct*)_T110;_T115= _T11A->f2;}{int i=_T115;{struct Cyc_Int_pa_PrintArg_struct _T11A;_T11A.tag= 1;
# 1737
_T11A.f1= i;_T6F= _T11A;}{struct Cyc_Int_pa_PrintArg_struct _T11A=_T6F;void*_T11B[1];_T11B[0]= & _T11A;_T70= _tag_fat("%d",sizeof(char),3U);_T71= _tag_fat(_T11B,sizeof(void*),1);_T6E= Cyc_aprintf(_T70,_T71);}return _T6E;}case 10:{struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Char_p_Absyn_Raw_pat_struct*)_T110;_T114= _T11A->f1;}{char c=_T114;{struct Cyc_Int_pa_PrintArg_struct _T11A;_T11A.tag= 1;_T74= c;
# 1739
_T11A.f1= (int)_T74;_T73= _T11A;}{struct Cyc_Int_pa_PrintArg_struct _T11A=_T73;void*_T11B[1];_T11B[0]= & _T11A;_T75= _tag_fat("%d",sizeof(char),3U);_T76= _tag_fat(_T11B,sizeof(void*),1);_T72= Cyc_aprintf(_T75,_T76);}return _T72;}case 11:{struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Float_p_Absyn_Raw_pat_struct*)_T110;_T113= _T11A->f1;_T115= _T11A->f2;}{struct _fat_ptr f=_T113;int i=_T115;_T77= f;
# 1741
return _T77;}case 12:{struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Enum_p_Absyn_Raw_pat_struct*)_T110;_T112= _T11A->f2;}{struct Cyc_Absyn_Enumfield*ef=_T112;_T112= ef;goto _LL24;}case 13:{struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_AnonEnum_p_Absyn_Raw_pat_struct*)_T110;_T112= _T11A->f2;}_LL24: {struct Cyc_Absyn_Enumfield*ef=_T112;_T78= ef;_T79= _T78->name;_T7A= 
# 1745
Cyc_Absynpp_qvar2string(_T79);return _T7A;}case 16:{struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*_T11A=(struct Cyc_Absyn_Exp_p_Absyn_Raw_pat_struct*)_T110;_T111= _T11A->f1;}{struct Cyc_Absyn_Exp*e=_T111;_T7B= 
# 1747
Cyc_Absynpp_exp2string(e);return _T7B;}default: _T7C= & Cyc_Tcpat_Desc2string_val;_T7D= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T7C;_rethrow(_T7D);};}}}goto _TL21A;_TL219: _T7E= d;{struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*_T110=(struct Cyc_Tcpat_Neg_Tcpat_Term_desc_struct*)_T7E;_T10D= _T110->f1;}{struct Cyc_Set_Set*s=_T10D;_T7F= 
# 1752
Cyc_Set_is_empty(s);if(!_T7F)goto _TL22D;_T80= 
_tag_fat("_",sizeof(char),2U);return _T80;_TL22D: _T81= Cyc_Set_choose(s);{
struct Cyc_Tcpat_Con_s*c=(struct Cyc_Tcpat_Con_s*)_T81;_T82= c;_T83= _T82->orig_pat;_T84= _T83.where_clause;_T85= _T84.tag;
# 1757
if(_T85!=2)goto _TL22F;_T86= & Cyc_Tcpat_Desc2string_val;_T87= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T86;_rethrow(_T87);goto _TL230;_TL22F: _TL230: _T89= c;{union Cyc_Tcpat_PatOrWhere _T110=_T89->orig_pat;_T8A= _T110.pattern;_T8B= _T8A.tag;if(_T8B==1)goto _TL231;_throw_match();goto _TL232;_TL231: _TL232: _T8C= _T110.pattern;_T88= _T8C.val;}{
# 1759
struct Cyc_Absyn_Pat*orig_pat=_T88;_T8D= orig_pat;_T8E= _T8D->topt;_T8F= 
_check_null(_T8E);{void*_T110=Cyc_Absyn_compress(_T8F);union Cyc_Absyn_AggrInfo _T111;void*_T112;_T90= (int*)_T110;_T91= *_T90;switch(_T91){case 0: _T92= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T110;_T93= _T92->f1;_T94= (int*)_T93;_T95= *_T94;switch(_T95){case 1: _T96= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T110;_T97= _T96->f1;_T98= (struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T97;_T99= _T98->f2;if(_T99!=Cyc_Absyn_Char_sz)goto _TL235;{
# 1763
int i=0;_TL23A: if(i < 256)goto _TL238;else{goto _TL239;}
_TL238: _T9A= s;_T9B= i;_T9C= (char)_T9B;_T9D= orig_pat;_T9E= Cyc_Tcpat_char_con(_T9C,_T9D);_T9F= (void*)_T9E;_TA0= Cyc_Set_member(_T9A,_T9F);if(_TA0)goto _TL23B;else{goto _TL23D;}
_TL23D:{struct Cyc_Int_pa_PrintArg_struct _T113;_T113.tag= 1;_T113.f1= i;_TA2= _T113;}{struct Cyc_Int_pa_PrintArg_struct _T113=_TA2;void*_T114[1];_T114[0]= & _T113;_TA3= _tag_fat("%d",sizeof(char),3U);_TA4= _tag_fat(_T114,sizeof(void*),1);_TA1= Cyc_aprintf(_TA3,_TA4);}return _TA1;_TL23B:
# 1763
 i= i + 1;goto _TL23A;_TL239:;}_TA5= & Cyc_Tcpat_Desc2string_val;_TA6= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TA5;_rethrow(_TA6);goto _TL236;_TL235:{
# 1769
unsigned i=0U;_TL241: if(i < 4294967295U)goto _TL23F;else{goto _TL240;}
_TL23F: _TA7= s;_TA8= i;_TA9= (int)_TA8;_TAA= c;_TAB= _TAA->orig_pat;_TAC= Cyc_Tcpat_int_con(_TA9,_TAB);_TAD= (void*)_TAC;_TAE= Cyc_Set_member(_TA7,_TAD);if(_TAE)goto _TL242;else{goto _TL244;}
_TL244:{struct Cyc_Int_pa_PrintArg_struct _T113;_T113.tag= 1;_TB1= i;_T113.f1= (int)_TB1;_TB0= _T113;}{struct Cyc_Int_pa_PrintArg_struct _T113=_TB0;void*_T114[1];_T114[0]= & _T113;_TB2= _tag_fat("%d",sizeof(char),3U);_TB3= _tag_fat(_T114,sizeof(void*),1);_TAF= Cyc_aprintf(_TB2,_TB3);}return _TAF;_TL242:
# 1769
 i= i + 1;goto _TL241;_TL240:;}_TB4= & Cyc_Tcpat_Desc2string_val;_TB5= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TB4;_rethrow(_TB5);_TL236:;case 22: _TB6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T110;_TB7= _TB6->f1;_TB8= (struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TB7;_TB9= _TB8->f1;_TBA= _TB9.KnownDatatype;_TBB= _TBA.tag;if(_TBB!=2)goto _TL245;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T113=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T110;_TBC= _T113->f1;{struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*_T114=(struct Cyc_Absyn_DatatypeCon_Absyn_TyCon_struct*)_TBC;_TBD= _T114->f1;_TBE= _TBD.KnownDatatype;_TBF= _TBE.val;{struct Cyc_Absyn_Datatypedecl*_T115=*_TBF;_T112= _T115;}}}{struct Cyc_Absyn_Datatypedecl*tud=_T112;_TC0= tud;_TC1= _TC0->is_extensible;
# 1778
if(!_TC1)goto _TL247;_TC2= & Cyc_Tcpat_Desc2string_val;_TC3= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TC2;_rethrow(_TC3);goto _TL248;_TL247: _TL248: _TC4= tud;_TC5= _TC4->fields;_TC6= 
# 1780
_check_null(_TC5);_TC7= _TC6->v;{struct Cyc_List_List*fields=(struct Cyc_List_List*)_TC7;
int span=Cyc_List_length(fields);
_TL24C: _TC8= fields;_TC9= (uintptr_t)_TC8;if(_TC9)goto _TL24A;else{goto _TL24B;}
_TL24A: _TCA= fields;_TCB= _TCA->hd;_TCC= (struct Cyc_Absyn_Datatypefield*)_TCB;_TCD= _TCC->name;_TCE= *_TCD;_TCF= _TCE.f1;{struct _fat_ptr n=*_TCF;_TD0= fields;_TD1= _TD0->hd;_TD2= (struct Cyc_Absyn_Datatypefield*)_TD1;{
struct Cyc_List_List*args=_TD2->typs;_TD3= s;{struct Cyc_Tcpat_Con_s*_T113=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));
({__typeof__(Cyc_Tcpat_Name_v(n))_T114=Cyc_Tcpat_Name_v(n);_T113->name= _T114;});_T113->arity= 0;_T113->span= 0;_TD5= c;_T113->orig_pat= _TD5->orig_pat;_TD4= (struct Cyc_Tcpat_Con_s*)_T113;}_TD6= (void*)_TD4;_TD7= Cyc_Set_member(_TD3,_TD6);if(_TD7)goto _TL24D;else{goto _TL24F;}
_TL24F: _TD9= Cyc_List_length(args);if(_TD9!=0)goto _TL250;_TD8= n;goto _TL251;_TL250:{struct Cyc_String_pa_PrintArg_struct _T113;_T113.tag= 0;_T113.f1= n;_TDB= _T113;}{struct Cyc_String_pa_PrintArg_struct _T113=_TDB;void*_T114[1];_T114[0]= & _T113;_TDC= _tag_fat("%s(...)",sizeof(char),8U);_TDD= _tag_fat(_T114,sizeof(void*),1);_TDA= Cyc_aprintf(_TDC,_TDD);}_TD8= _TDA;_TL251: return _TD8;_TL24D:;}}_TDE= fields;
# 1782
fields= _TDE->tl;goto _TL24C;_TL24B: _TDF= & Cyc_Tcpat_Desc2string_val;_TE0= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TDF;_rethrow(_TE0);}}goto _TL246;_TL245: goto _LL40;_TL246:;case 24:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T113=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T110;_TE1= _T113->f1;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T114=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TE1;_T111= _T114->f1;}}{union Cyc_Absyn_AggrInfo ainfo=_T111;
# 1790
struct Cyc_Absyn_Aggrdecl*ad=Cyc_Absyn_get_known_aggrdecl(ainfo);_TE2= ad;_TE3= _TE2->kind;_TE4= (int)_TE3;
if(_TE4==1)goto _TL252;_TE5= & Cyc_Tcpat_Desc2string_val;_TE6= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TE5;_rethrow(_TE6);goto _TL253;_TL252: _TL253: _TE7= ad;_TE8= _TE7->impl;_TE9= 
# 1793
_check_null(_TE8);{struct Cyc_List_List*fields=_TE9->fields;
int span=Cyc_List_length(fields);_TEA= ad;{
struct _tuple2*_T113=_TEA->name;struct _fat_ptr _T114;{struct _tuple2 _T115=*_T113;_TEB= _T115.f1;{struct _fat_ptr _T116=*_TEB;_T114= _T116;}}{struct _fat_ptr union_name=_T114;
_TL257: _TEC= fields;_TED= (uintptr_t)_TEC;if(_TED)goto _TL255;else{goto _TL256;}
_TL255: _TEE= fields;_TEF= _TEE->hd;_TF0= (struct Cyc_Absyn_Aggrfield*)_TEF;_TF1= _TF0->name;{struct _fat_ptr n=*_TF1;_TF2= s;{struct Cyc_Tcpat_Con_s*_T115=_cycalloc(sizeof(struct Cyc_Tcpat_Con_s));
({__typeof__(Cyc_Tcpat_Name_v(n))_T116=Cyc_Tcpat_Name_v(n);_T115->name= _T116;});_T115->arity= 0;_T115->span= 0;_TF4= c;_T115->orig_pat= _TF4->orig_pat;_TF3= (struct Cyc_Tcpat_Con_s*)_T115;}_TF5= (void*)_TF3;_TF6= Cyc_Set_member(_TF2,_TF5);if(_TF6)goto _TL258;else{goto _TL25A;}
_TL25A:{struct Cyc_String_pa_PrintArg_struct _T115;_T115.tag= 0;_T115.f1= union_name;_TF8= _T115;}{struct Cyc_String_pa_PrintArg_struct _T115=_TF8;{struct Cyc_String_pa_PrintArg_struct _T116;_T116.tag= 0;_T116.f1= n;_TF9= _T116;}{struct Cyc_String_pa_PrintArg_struct _T116=_TF9;void*_T117[2];_T117[0]= & _T115;_T117[1]= & _T116;_TFA= _tag_fat("%s{.%s = _}",sizeof(char),12U);_TFB= _tag_fat(_T117,sizeof(void*),2);_TF7= Cyc_aprintf(_TFA,_TFB);}}return _TF7;_TL258:;}_TFC= fields;
# 1796
fields= _TFC->tl;goto _TL257;_TL256: _TFD= & Cyc_Tcpat_Desc2string_val;_TFE= (struct Cyc_Tcpat_Desc2string_exn_struct*)_TFD;_rethrow(_TFE);}}}}default: goto _LL40;};case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T113=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T110;_TFF= _T113->f1;_T100= _TFF.ptr_atts;_T112= _T100.nullable;}{void*n=_T112;_T101= sess;_T102= (_Bool)0;_T103= n;_T104= 
# 1774
Cyc_Tcutil_force_type2bool(_T101,_T102,_T103);if(!_T104)goto _TL25B;_T105= s;_T106= Cyc_Tcpat_null_con(orig_pat);_T107= (void*)_T106;_T108= Cyc_Set_member(_T105,_T107);if(_T108)goto _TL25B;else{goto _TL25D;}
_TL25D: _T109= _tag_fat("NULL",sizeof(char),5U);return _T109;_TL25B: _T10A= 
_tag_fat("&_",sizeof(char),3U);return _T10A;}default: _LL40: _T10B= & Cyc_Tcpat_Desc2string_val;_T10C= (struct Cyc_Tcpat_Desc2string_exn_struct*)_T10B;_rethrow(_T10C);};}}}}_TL21A:;}
# 1807
static struct _fat_ptr*Cyc_Tcpat_desc2stringptr(struct Cyc_Session_Session*sess,void*d){struct _fat_ptr*_T0;{struct _fat_ptr*_T1=_cycalloc(sizeof(struct _fat_ptr));
({__typeof__(Cyc_Tcpat_desc2string(sess,d))_T2=Cyc_Tcpat_desc2string(sess,d);*_T1= _T2;});_T0= (struct _fat_ptr*)_T1;}return _T0;}static struct _fat_ptr*Cyc_Tcpat_desc2stringptr(struct Cyc_Session_Session*,void*);static void*Cyc_Tcpat_desc2stringptr__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcpat_desc2stringptr((struct Cyc_Session_Session*)a0,a1);}static const struct _CycFn Cyc_Tcpat_desc2stringptr__fn={(void(*)(void))Cyc_Tcpat_desc2stringptr__entry,(void(*)(void))Cyc_Tcpat_desc2stringptr};
# 1810
static struct _fat_ptr Cyc_Tcpat_descs2string(struct Cyc_Session_Session*sess,struct Cyc_List_List*ds){const struct _CycFn*_T0;struct Cyc_Session_Session*_T1;void*_T2;struct Cyc_List_List*_T3;struct _fat_ptr*_T4;struct Cyc_List_List*_T5;struct Cyc_List_List*_T6;struct Cyc_List_List*_T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;struct _fat_ptr _TC;_T0= & Cyc_Tcpat_desc2stringptr__fn;_T1= sess;_T2= (void*)_T1;_T3= ds;{
struct Cyc_List_List*ss=Cyc_List_map_c(_T0,_T2,_T3);
struct _fat_ptr*comma;comma= _cycalloc(sizeof(struct _fat_ptr));_T4= comma;({__typeof__(_tag_fat(",",sizeof(char),2U))_TD=_tag_fat(",",sizeof(char),2U);*_T4= _TD;});{
struct Cyc_List_List*x=ss;_TL261: if(x!=0)goto _TL25F;else{goto _TL260;}
_TL25F: _T5= x;_T6= _T5->tl;if(_T6==0)goto _TL262;_T7= x;{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
_TD->hd= comma;_T9= x;_TD->tl= _T9->tl;_T8= (struct Cyc_List_List*)_TD;}_T7->tl= _T8;_TA= x;
x= _TA->tl;goto _TL263;_TL262: _TL263: _TB= x;
# 1813
x= _TB->tl;goto _TL261;_TL260:;}_TC= 
# 1818
Cyc_strconcat_l(ss);return _TC;}}struct _tuple28{struct Cyc_Session_Session*f0;unsigned f1;};struct _try_env338{int exit;struct Cyc_Session_Session**v0;void**v1;unsigned*v2;};static void _try_body338(void*env_void){void*_T0;struct _try_env338*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env338*_T4;void**_T5;void*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct _try_env338*_T9;struct Cyc_Session_Session**_TA;struct Cyc_Session_Session*_TB;struct Cyc_Warn_Context*_TC;struct _try_env338*_TD;unsigned*_TE;unsigned _TF;struct _fat_ptr _T10;_T0= env_void;{struct _try_env338*env=(struct _try_env338*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;{
# 1824
struct _fat_ptr s=Cyc_Tcpat_desc2string(_T3,_T6);{struct Cyc_Warn_String_Warn_Warg_struct _T11;_T11.tag= 0;
({__typeof__(_tag_fat("patterns may not be exhaustive.\n\tmissing case for ",sizeof(char),51U))_T12=_tag_fat("patterns may not be exhaustive.\n\tmissing case for ",sizeof(char),51U);_T11.f1= _T12;});_T7= _T11;}{struct Cyc_Warn_String_Warn_Warg_struct _T11=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;_T12.f1= s;_T8= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_T8;void*_T13[2];_T13[0]= & _T11;_T13[1]= & _T12;_T9= env;_TA= _T9->v0;_TB= *_TA;_TC= _TB->diag;_TD= env;_TE= _TD->v2;_TF= *_TE;_T10= _tag_fat(_T13,sizeof(void*),2);Cyc_Warn_error2(_TC,_TF,_T10);}}}_pop_handler();}}
# 1821
static void Cyc_Tcpat_not_exhaust_err(struct _tuple28*env,void*desc){struct _tuple28*_T0;void(*_T1)(void*env_void);struct _try_env338*_T2;int _T3;void*_T4;char**_T5;char*_T6;char*_T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct Cyc_Session_Session*_T9;struct Cyc_Warn_Context*_TA;unsigned _TB;struct _fat_ptr _TC;unsigned _TD;struct Cyc_Session_Session*_TE;_T0= env;{struct _tuple28 _TF=*_T0;_TE= _TF.f0;_TD= _TF.f1;}{struct Cyc_Session_Session*sess=_TE;unsigned loc=_TD;struct _try_env338 _TF;_TF.exit= 0;_TF.v0= & sess;_TF.v1= & desc;_TF.v2= & loc;_T1= _try_body338;_T2= & _TF;_T3= _cyc_try(_T1,_T2);if(!_T3)goto _TL264;_T4= Cyc_Core_get_exn_thrown();{void*_T10=(void*)_T4;void*_T11;_T5= (char**)_T10;_T6= *_T5;_T7= Cyc_Tcpat_Desc2string;if(_T6!=_T7)goto _TL266;{struct Cyc_Warn_String_Warn_Warg_struct _T12;_T12.tag= 0;
# 1828
({__typeof__(_tag_fat("patterns may not be exhaustive.",sizeof(char),32U))_T13=_tag_fat("patterns may not be exhaustive.",sizeof(char),32U);_T12.f1= _T13;});_T8= _T12;}{struct Cyc_Warn_String_Warn_Warg_struct _T12=_T8;void*_T13[1];_T13[0]= & _T12;_T9= sess;_TA= _T9->diag;_TB= loc;_TC= _tag_fat(_T13,sizeof(void*),1);Cyc_Warn_error2(_TA,_TB,_TC);}goto _LL3;_TL266: _T11= _T10;{void*exn=_T11;_rethrow(exn);}_LL3:;}goto _TL265;_TL264: _TL265:;}}
# 1832
static void Cyc_Tcpat_rule_occurs(int dummy,struct Cyc_Tcpat_Rhs*rhs){struct Cyc_Tcpat_Rhs*_T0;_T0= rhs;_T0->used= (_Bool)1;}struct _tuple28;static void Cyc_Tcpat_not_exhaust_err(struct _tuple28*,void*);static void Cyc_Tcpat_not_exhaust_err__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_err((struct _tuple28*)a0,a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_err__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_err__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_err};static void Cyc_Tcpat_rule_occurs(int,struct Cyc_Tcpat_Rhs*);static void Cyc_Tcpat_rule_occurs__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_rule_occurs((int)((intptr_t)a0),(struct Cyc_Tcpat_Rhs*)a1);}static const struct _CycFn Cyc_Tcpat_rule_occurs__fn={(void(*)(void))Cyc_Tcpat_rule_occurs__entry,(void(*)(void))Cyc_Tcpat_rule_occurs};struct _tuple27;static struct _tuple25*Cyc_Tcpat_get_match(struct _tuple27*,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcpat_get_match__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcpat_get_match((struct _tuple27*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Tcpat_get_match__fn={(void(*)(void))Cyc_Tcpat_get_match__entry,(void(*)(void))Cyc_Tcpat_get_match};
# 1834
void Cyc_Tcpat_check_switch_exhaustive(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*swcs,void**dopt){struct _tuple27 _T0;struct Cyc_Tcenv_Tenv*_T1;const struct _CycFn*_T2;struct _tuple27*_T3;void*_T4;struct Cyc_List_List*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Session_Session*_T7;struct Cyc_List_List*_T8;void**_T9;struct _tuple28 _TA;struct Cyc_Tcenv_Tenv*_TB;void*_TC;const struct _CycFn*_TD;struct _tuple28*_TE;void*_TF;const struct _CycFn*_T10;intptr_t _T11;void*_T12;_Bool*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Tcpat_Rhs*_T16;_Bool _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Tcenv_Tenv*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;{struct _tuple27 _T1F;_T1= te;
# 1840
_T1F.f0= _T1->sess;_T1F.f1= 0;_T0= _T1F;}{struct _tuple27 env=_T0;_T2= & Cyc_Tcpat_get_match__fn;_T3= & env;_T4= (void*)_T3;_T5= swcs;{
struct Cyc_List_List*match_rules=Cyc_List_map_c(_T2,_T4,_T5);_T6= te;_T7= _T6->sess;_T8= match_rules;{
void*dec_tree=Cyc_Tcpat_match_compile(_T7,_T8);_T9= dopt;
*_T9= dec_tree;{
# 1845
_Bool ex_done=(_Bool)0;{struct _tuple28 _T1F;_TB= te;
_T1F.f0= _TB->sess;_T1F.f1= loc;_TA= _T1F;}{struct _tuple28 err_env=_TA;_TC= dec_tree;_TD= & Cyc_Tcpat_not_exhaust_err__fn;_TE= & err_env;_TF= (void*)_TE;_T10= & Cyc_Tcpat_rule_occurs__fn;_T11= (intptr_t)0;_T12= (void*)_T11;_T13= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_TC,_TD,_TF,_T10,_T12,_T13);
_TL26B: if(match_rules!=0)goto _TL269;else{goto _TL26A;}
_TL269: _T14= match_rules;_T15= _T14->hd;{struct _tuple25*_T1F=(struct _tuple25*)_T15;unsigned _T20;_Bool _T21;{struct _tuple25 _T22=*_T1F;_T16= _T22.f1;{struct Cyc_Tcpat_Rhs _T23=*_T16;_T21= _T23.used;_T20= _T23.pat_loc;}}{_Bool b=_T21;unsigned loc2=_T20;_T17= b;
if(_T17)goto _TL26C;else{goto _TL26E;}
_TL26E:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 1853
({__typeof__(_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U))_T23=_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U);_T22.f1= _T23;});_T18= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T18;void*_T23[1];_T23[0]= & _T22;_T19= te;_T1A= _T19->sess;_T1B= _T1A->diag;_T1C= loc2;_T1D= _tag_fat(_T23,sizeof(void*),1);Cyc_Warn_error2(_T1B,_T1C,_T1D);}goto _TL26A;_TL26C:;}}_T1E= match_rules;
# 1848
match_rules= _T1E->tl;goto _TL26B;_TL26A:;}}}}}}struct _tuple29{struct Cyc_Session_Session*f0;unsigned f1;_Bool f2;};struct _try_env34A{int exit;struct Cyc_Session_Session**v0;void**v1;struct _tuple29**v2;};static void _try_body34A(void*env_void){void*_T0;struct _try_env34A*_T1;struct Cyc_Session_Session**_T2;struct Cyc_Session_Session*_T3;struct _try_env34A*_T4;void**_T5;void*_T6;struct Cyc_Warn_String_Warn_Warg_struct _T7;struct Cyc_Warn_String_Warn_Warg_struct _T8;struct _try_env34A*_T9;struct Cyc_Session_Session**_TA;struct Cyc_Session_Session*_TB;struct Cyc_Warn_Context*_TC;struct _try_env34A*_TD;struct _tuple29**_TE;struct _tuple29*_TF;struct _tuple29 _T10;unsigned _T11;struct _fat_ptr _T12;_T0= env_void;{struct _try_env34A*env=(struct _try_env34A*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;{
# 1868
struct _fat_ptr s=Cyc_Tcpat_desc2string(_T3,_T6);{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
# 1870
({__typeof__(_tag_fat("pattern not exhaustive.\n\tmissing case for ",sizeof(char),43U))_T14=_tag_fat("pattern not exhaustive.\n\tmissing case for ",sizeof(char),43U);_T13.f1= _T14;});_T7= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T7;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;_T14.f1= s;_T8= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_T8;void*_T15[2];_T15[0]= & _T13;_T15[1]= & _T14;_T9= env;_TA= _T9->v0;_TB= *_TA;_TC= _TB->diag;_TD= env;_TE= _TD->v2;_TF= *_TE;_T10= *_TF;_T11= _T10.f1;_T12= _tag_fat(_T15,sizeof(void*),2);Cyc_Warn_warning2(_TC,29U,_T11,_T12);}}}_pop_handler();}}
# 1864
static void Cyc_Tcpat_not_exhaust_warn(struct _tuple29*pr,void*desc){struct _tuple29*_T0;struct _tuple29 _T1;struct _tuple29*_T2;void(*_T3)(void*env_void);struct _try_env34A*_T4;int _T5;void*_T6;char**_T7;char*_T8;char*_T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Session_Session*_TB;struct Cyc_Warn_Context*_TC;struct _tuple29*_TD;struct _tuple29 _TE;unsigned _TF;struct _fat_ptr _T10;_T0= pr;_T1= *_T0;{
struct Cyc_Session_Session*sess=_T1.f0;_T2= pr;
(*_T2).f2= (_Bool)0;{struct _try_env34A _T11;_T11.exit= 0;_T11.v0= & sess;_T11.v1= & desc;_T11.v2= & pr;_T3= _try_body34A;_T4= & _T11;_T5= _cyc_try(_T3,_T4);if(!_T5)goto _TL26F;_T6= Cyc_Core_get_exn_thrown();{void*_T12=(void*)_T6;void*_T13;_T7= (char**)_T12;_T8= *_T7;_T9= Cyc_Tcpat_Desc2string;if(_T8!=_T9)goto _TL271;{struct Cyc_Warn_String_Warn_Warg_struct _T14;_T14.tag= 0;
# 1873
({__typeof__(_tag_fat("pattern not exhaustive.",sizeof(char),24U))_T15=_tag_fat("pattern not exhaustive.",sizeof(char),24U);_T14.f1= _T15;});_TA= _T14;}{struct Cyc_Warn_String_Warn_Warg_struct _T14=_TA;void*_T15[1];_T15[0]= & _T14;_TB= sess;_TC= _TB->diag;_TD= pr;_TE= *_TD;_TF= _TE.f1;_T10= _tag_fat(_T15,sizeof(void*),1);Cyc_Warn_warning2(_TC,29U,_TF,_T10);}goto _LL0;_TL271: _T13= _T12;{void*exn=_T13;_rethrow(exn);}_LL0:;}goto _TL270;_TL26F: _TL270:;}}}
# 1877
static void Cyc_Tcpat_dummy_fn(int i,struct Cyc_Tcpat_Rhs*rhs){return;}struct _tuple29;static void Cyc_Tcpat_not_exhaust_warn(struct _tuple29*,void*);static void Cyc_Tcpat_not_exhaust_warn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_warn((struct _tuple29*)a0,a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_warn__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_warn__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_warn};static void Cyc_Tcpat_dummy_fn(int,struct Cyc_Tcpat_Rhs*);static void Cyc_Tcpat_dummy_fn__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_dummy_fn((int)((intptr_t)a0),(struct Cyc_Tcpat_Rhs*)a1);}static const struct _CycFn Cyc_Tcpat_dummy_fn__fn={(void(*)(void))Cyc_Tcpat_dummy_fn__entry,(void(*)(void))Cyc_Tcpat_dummy_fn};
# 1879
_Bool Cyc_Tcpat_check_let_pat_exhaustive(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Pat*p,void**dopt){struct Cyc_Tcpat_Rhs*_T0;struct Cyc_Tcpat_Rhs*_T1;struct Cyc_Absyn_Pat*_T2;struct Cyc_Tcpat_Rhs*_T3;struct Cyc_List_List*_T4;struct _tuple25*_T5;struct Cyc_Tcenv_Tenv*_T6;struct Cyc_Session_Session*_T7;struct Cyc_Absyn_Pat*_T8;struct Cyc_List_List*_T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Session_Session*_TB;struct Cyc_List_List*_TC;struct _tuple29 _TD;struct Cyc_Tcenv_Tenv*_TE;void*_TF;const struct _CycFn*_T10;struct _tuple29*_T11;void*_T12;const struct _CycFn*_T13;intptr_t _T14;void*_T15;_Bool*_T16;void**_T17;struct _tuple29 _T18;_Bool _T19;
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_T0= rhs;_T0->used= (_Bool)0;_T1= rhs;_T2= p;_T1->pat_loc= _T2->loc;_T3= rhs;({__typeof__(Cyc_Absyn_skip_stmt(0U))_T1A=Cyc_Absyn_skip_stmt(0U);_T3->rhs= _T1A;});{
struct Cyc_List_List*match_rules;match_rules= _cycalloc(sizeof(struct Cyc_List_List));_T4= match_rules;{struct _tuple25*_T1A=_cycalloc(sizeof(struct _tuple25));_T6= te;_T7= _T6->sess;_T8= p;({__typeof__(Cyc_Tcpat_compile_pat(_T7,_T8))_T1B=Cyc_Tcpat_compile_pat(_T7,_T8);_T1A->f0= _T1B;});_T1A->f1= rhs;_T5= (struct _tuple25*)_T1A;}_T4->hd= _T5;_T9= match_rules;_T9->tl= 0;_TA= te;_TB= _TA->sess;_TC= match_rules;{
void*dec_tree=Cyc_Tcpat_match_compile(_TB,_TC);{struct _tuple29 _T1A;_TE= te;
_T1A.f0= _TE->sess;_T1A.f1= loc;_T1A.f2= (_Bool)1;_TD= _T1A;}{struct _tuple29 exhaust_env=_TD;
_Bool ex_done=(_Bool)0;_TF= dec_tree;_T10= & Cyc_Tcpat_not_exhaust_warn__fn;_T11= & exhaust_env;_T12= (void*)_T11;_T13= & Cyc_Tcpat_dummy_fn__fn;_T14= (intptr_t)0;_T15= (void*)_T14;_T16= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_TF,_T10,_T12,_T13,_T15,_T16);_T17= dopt;
*_T17= dec_tree;_T18= exhaust_env;_T19= _T18.f2;
return _T19;}}}}
# 1893
static struct _tuple25*Cyc_Tcpat_get_match2(struct Cyc_Session_Session*sess,struct Cyc_Absyn_Switch_clause*swc){struct Cyc_Session_Session*_T0;struct Cyc_Absyn_Switch_clause*_T1;struct Cyc_Absyn_Pat*_T2;struct Cyc_Absyn_Switch_clause*_T3;struct Cyc_Absyn_Exp*_T4;struct Cyc_Warn_String_Warn_Warg_struct _T5;struct Cyc_Session_Session*_T6;struct Cyc_Warn_Context*_T7;struct Cyc_Absyn_Switch_clause*_T8;struct Cyc_Absyn_Exp*_T9;unsigned _TA;struct _fat_ptr _TB;struct Cyc_Tcpat_Rhs*_TC;struct Cyc_Tcpat_Rhs*_TD;struct Cyc_Absyn_Switch_clause*_TE;struct Cyc_Absyn_Pat*_TF;struct Cyc_Tcpat_Rhs*_T10;struct Cyc_Absyn_Switch_clause*_T11;struct _tuple25*_T12;_T0= sess;_T1= swc;_T2= _T1->pattern;{
void*sp0=Cyc_Tcpat_compile_pat(_T0,_T2);_T3= swc;_T4= _T3->where_clause;
# 1897
if(_T4==0)goto _TL273;{struct Cyc_Warn_String_Warn_Warg_struct _T13;_T13.tag= 0;
# 1899
({__typeof__(_tag_fat("&&-clauses not supported in exception handlers.",sizeof(char),48U))_T14=_tag_fat("&&-clauses not supported in exception handlers.",sizeof(char),48U);_T13.f1= _T14;});_T5= _T13;}{struct Cyc_Warn_String_Warn_Warg_struct _T13=_T5;void*_T14[1];_T14[0]= & _T13;_T6= sess;_T7= _T6->diag;_T8= swc;_T9= _T8->where_clause;_TA= _T9->loc;_TB= _tag_fat(_T14,sizeof(void*),1);Cyc_Warn_error2(_T7,_TA,_TB);}goto _TL274;_TL273: _TL274: {
# 1901
struct Cyc_Tcpat_Rhs*rhs;rhs= _cycalloc(sizeof(struct Cyc_Tcpat_Rhs));_TC= rhs;_TC->used= (_Bool)0;_TD= rhs;_TE= swc;_TF= _TE->pattern;_TD->pat_loc= _TF->loc;_T10= rhs;_T11= swc;_T10->rhs= _T11->body;{struct _tuple25*_T13=_cycalloc(sizeof(struct _tuple25));
_T13->f0= sp0;_T13->f1= rhs;_T12= (struct _tuple25*)_T13;}return _T12;}}}
# 1904
static void Cyc_Tcpat_not_exhaust_err2(unsigned loc,void*d){;}static void Cyc_Tcpat_not_exhaust_err2(unsigned,void*);static void Cyc_Tcpat_not_exhaust_err2__entry(const struct _CycFn*self,void*a0,void*a1){Cyc_Tcpat_not_exhaust_err2((unsigned)((intptr_t)a0),a1);}static const struct _CycFn Cyc_Tcpat_not_exhaust_err2__fn={(void(*)(void))Cyc_Tcpat_not_exhaust_err2__entry,(void(*)(void))Cyc_Tcpat_not_exhaust_err2};static struct _tuple25*Cyc_Tcpat_get_match2(struct Cyc_Session_Session*,struct Cyc_Absyn_Switch_clause*);static void*Cyc_Tcpat_get_match2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Tcpat_get_match2((struct Cyc_Session_Session*)a0,(struct Cyc_Absyn_Switch_clause*)a1);}static const struct _CycFn Cyc_Tcpat_get_match2__fn={(void(*)(void))Cyc_Tcpat_get_match2__entry,(void(*)(void))Cyc_Tcpat_get_match2};
# 1907
void Cyc_Tcpat_check_catch_overlap(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*swcs,void**dopt){const struct _CycFn*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Session_Session*_T2;void*_T3;struct Cyc_List_List*_T4;struct Cyc_Tcenv_Tenv*_T5;struct Cyc_Session_Session*_T6;struct Cyc_List_List*_T7;void**_T8;void*_T9;const struct _CycFn*_TA;unsigned _TB;intptr_t _TC;void*_TD;const struct _CycFn*_TE;intptr_t _TF;void*_T10;_Bool*_T11;struct Cyc_List_List*_T12;struct Cyc_List_List*_T13;struct Cyc_List_List*_T14;void*_T15;struct Cyc_Tcpat_Rhs*_T16;_Bool _T17;struct Cyc_Warn_String_Warn_Warg_struct _T18;struct Cyc_Tcenv_Tenv*_T19;struct Cyc_Session_Session*_T1A;struct Cyc_Warn_Context*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct Cyc_List_List*_T1E;_T0= & Cyc_Tcpat_get_match2__fn;_T1= te;_T2= _T1->sess;_T3= (void*)_T2;_T4= swcs;{
# 1910
struct Cyc_List_List*match_rules=Cyc_List_map_c(_T0,_T3,_T4);_T5= te;_T6= _T5->sess;_T7= match_rules;{
void*dec_tree=Cyc_Tcpat_match_compile(_T6,_T7);_T8= dopt;
*_T8= dec_tree;{
_Bool ex_done=(_Bool)0;_T9= dec_tree;_TA= & Cyc_Tcpat_not_exhaust_err2__fn;_TB= loc;_TC= (intptr_t)_TB;_TD= (void*)_TC;_TE= & Cyc_Tcpat_rule_occurs__fn;_TF= (intptr_t)0;_T10= (void*)_TF;_T11= & ex_done;
Cyc_Tcpat_check_exhaust_overlap(_T9,_TA,_TD,_TE,_T10,_T11);
_TL278: if(match_rules!=0)goto _TL276;else{goto _TL277;}
# 1917
_TL276: _T12= match_rules;_T13= _T12->tl;if(_T13!=0)goto _TL279;goto _TL277;_TL279: _T14= match_rules;_T15= _T14->hd;{
# 1919
struct _tuple25*_T1F=(struct _tuple25*)_T15;unsigned _T20;_Bool _T21;{struct _tuple25 _T22=*_T1F;_T16= _T22.f1;{struct Cyc_Tcpat_Rhs _T23=*_T16;_T21= _T23.used;_T20= _T23.pat_loc;}}{_Bool b=_T21;unsigned loc2=_T20;_T17= b;
if(_T17)goto _TL27B;else{goto _TL27D;}
_TL27D:{struct Cyc_Warn_String_Warn_Warg_struct _T22;_T22.tag= 0;
# 1923
({__typeof__(_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U))_T23=_tag_fat("redundant pattern (check for misspelled constructors in earlier patterns)",sizeof(char),74U);_T22.f1= _T23;});_T18= _T22;}{struct Cyc_Warn_String_Warn_Warg_struct _T22=_T18;void*_T23[1];_T23[0]= & _T22;_T19= te;_T1A= _T19->sess;_T1B= _T1A->diag;_T1C= loc2;_T1D= _tag_fat(_T23,sizeof(void*),1);Cyc_Warn_error2(_T1B,_T1C,_T1D);}goto _TL277;_TL27B:;}}_T1E= match_rules;
# 1915
match_rules= _T1E->tl;goto _TL278;_TL277:;}}}}
# 1929
_Bool Cyc_Tcpat_has_vars(struct Cyc_Core_Opt*pat_vars){struct Cyc_Core_Opt*_T0;void*_T1;struct Cyc_List_List*_T2;void*_T3;struct _tuple19*_T4;struct _tuple19 _T5;struct Cyc_Absyn_Vardecl**_T6;_Bool _T7;struct Cyc_List_List*_T8;_Bool _T9;_T0= 
_check_null(pat_vars);_T1= _T0->v;{struct Cyc_List_List*l=(struct Cyc_List_List*)_T1;_TL281: if(l!=0)goto _TL27F;else{goto _TL280;}
_TL27F: _T2= l;_T3= _T2->hd;_T4= (struct _tuple19*)_T3;_T5= *_T4;_T6= _T5.f0;if(_T6==0)goto _TL282;_T7= (_Bool)1;
return _T7;_TL282: _T8= l;
# 1930
l= _T8->tl;goto _TL281;_TL280:;}_T9= (_Bool)0;
# 1933
return _T9;}
